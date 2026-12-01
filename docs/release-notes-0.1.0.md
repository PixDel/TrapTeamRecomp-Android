**Skylanders: Trap Team for Android** – an Android port of [TrapTeamRecomp](https://github.com/tsapZ/TrapTeamRecomp), developed by tsapZ, built the same way as [SSARecomp-Android](https://github.com/PixDel/SSARecomp-Android). On PC, all six Skylanders games are in tsapZ's [Skylanders: Core of Light](https://github.com/tsapZ/SkylandersCoreOfLight).

This is the first **beta**: playable, tested on the Ayn Thor (Snapdragon 8 Gen 2). Expect things that don't work yet.

### What's in 0.1.0

- **Plays on the Ayn Thor**: a new install starts at the 3D picture size *Performance* (480x288), about 47-51 FPS with the native renderer; with frame generation 30 real frames shown as 60.
- **Native renderer (experimental)**: draws the game natively with [NativeXRenderer](https://github.com/Panchovix/NativeXRenderer) instead of emulating the Xbox 360's GPU. The stripes and the black zigzag shadows on the ground and the bands at the bottom of the picture are fixed.
- **Faster rendering on Adreno**: the Turnip driver renders without tiling by default, about 19 % faster here.
- **Clean sound**: no crackling (the music replayed parts of itself on Android; fixed).
- **Portal on the second screen** (Ayn Thor and other dual-screen devices): the figures by game and element on the lower screen, tap to put one on the portal; traps too.
- **Game files on the microSD card**: on the card they go into `skylanders-android/Trap Team`.
- **Frame generation (experimental, hardly tested)**: Menu → Graphics → Frame generation. Lossless Scaling's frame generation computes a frame between every two real ones, so 30 FPS look like 60; it sets the frame rate to 30, which it needs, and works with both renderers. Needs `Lossless.dll` from your own Lossless Scaling (Steam, a current version), imported on the setup screen.

### Install

1. Download `TrapTeamRecomp-Android-0.1.0-beta.apk` below and install it.
2. Open it and choose your own Xbox 360 ISO of Skylanders: Trap Team (USA/Europe). The game files are copied once, to the device or the microSD card; the ISO can be deleted afterwards.
3. Tap **Play**.

You need a Qualcomm Snapdragon device (Adreno GPU) with Android 11 or newer and about 8 GB of free storage. Nothing of the game comes with the app.

### Known problems

- Frame generation is new and has only been tried on the Ayn Thor.
- 60 FPS without frame generation isn't reached on the Ayn Thor yet.
- No real USB Portal of Power yet (the virtual portal menu works).
- GPUs other than Adreno aren't supported.

### Please help

Report problems as issues, and tell which frame rate your device reaches with which settings. See the [README](https://github.com/PixDel/TrapTeamRecomp-Android/blob/android/README.md) for details and credits.

🤖 Generated with [Claude Code](https://claude.com/claude-code)
