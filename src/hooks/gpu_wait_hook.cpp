// The render thread's wait for the GPU before each frame (as SwapForceRecomp-Android's).
//
// sub_823EE370 (igRenderContext's frame) spins before it presents until the GPU has finished every frame: the
// device's +16968 minus +16976, read in a loop without a sleep (loc_823EE484). On the Ayn Thor that was 73 % of the
// render thread's time (simpleperf, 2026-11-30) on the fastest core. The wait stays (skipping it breaks the picture
// in Swap Force), but its loop sleeps a little between its reads (GpuFrameWaitSpinHook).

#include <rex/cvar.h>
#include <rex/ppc/context.h>

#include <chrono>
#include <thread>

REXCVAR_DEFINE_BOOL(gpu_frame_wait_sleep, true, "Graphics",
                    "The render thread's wait for the GPU sleeps between its reads instead of spinning")
    .lifecycle(rex::cvar::Lifecycle::kHotReload);

// Before 0x823EE48C (cmplwi cr6,r8,1; bge loc_823EE484): r8 is the number of frames the GPU hasn't finished.
void GpuFrameWaitSpinHook(PPCRegister& r8) {
  if (r8.u32 >= 1 && REXCVAR_GET(gpu_frame_wait_sleep)) {
    std::this_thread::sleep_for(std::chrono::microseconds(250));
  }
}
