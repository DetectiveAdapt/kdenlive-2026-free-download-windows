<p align="center"><img src="screenshots/logo.png" alt="Kdenlive 2026 logo" width="96"></p>
<h1 align="center">Kdenlive 2026</h1>
<p align="center">Free open-source video editor for Windows with a multi-track timeline, proxy editing and keyframe effects</p>
<p align="center"><b>Kdenlive 2026 26.12.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-26.12.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_kdenlive-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Kdenlive 2026 is the KDE Foundation's open-source video editor, and version 26.12.0 published on 15 December 2026 is the last release of the year. The project spent 2026 on stability: this build closes 32 crashes and a long list of bugs, and much of the work sits under the hood in project handling, audio processing and monitor overlays. It is a non-linear editor with a multi-track timeline, so clips, transitions and effects are arranged across as many video and audio tracks as the project needs.

Timeline reliability got the most attention this time: grouping of clips, mixes, ripple editing, clip insertion and resizing, subtitles and undo/redo all received edge-case fixes for positions and relationships that previously drifted after many operations. The release also closes two security issues that appeared when opening a malicious project file, and ships a refactored action and file management layer with better memory and CPU behaviour.

The interface side brings new Audio Mixer and render button icons, full-text selection when clicking a number field, an option to replace a timeline clip when a new title is added, better scaling on low-resolution screens and a shorter effects and compositions stack. On the tools side there is an initial audio ducking implementation that lowers a background track under narration, improved automatic keyframing for the Corners and Transform effects, a frame-per-second column in the project bin, a multicam view that packs more than nine frames, and new frei0r effects including camera shake, whirl and pinch. The same download also runs on macOS and Linux, and the button above leads to our own download page.

## Screenshots

![Kdenlive 26.12.0 with a Shadertoy GLSL script running in the clip monitor](screenshots/kdenlive-2026-1.png)

![Kdenlive project bin showing the new frame per second column next to clip durations](screenshots/kdenlive-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_kdenlive-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Multi-track timeline:** Video and audio tracks are stacked freely, with nested sequences, clip groups, mixes, markers, ripple and roll editing, and multiple undo steps backed by a project history.
- **Stability release:** 26.12.0 closes 32 crashes and fixes edge cases in clip grouping, mixes, ripple editing, insertion, resizing, subtitles and undo/redo, along with two security issues when opening malicious project files.
- **Audio ducking and mixer fixes:** An initial audio ducking implementation lowers a background track whenever narration or dialogue plays, and 5.1 surround playback and mixer levels were corrected.
- **Keyframe effects:** Automatic keyframing was improved and expanded for the Corners and Transform effects alongside Rotoscoping, with a keyframe panel that now moves clip markers by mouse.
- **Proxy editing:** Heavy footage can be edited through smaller proxy clips, so a 4K or camera-original timeline stays responsive on ordinary hardware and the final render switches back to the source files.
- **Built-in effects and transitions:** Colour correction, chroma key, masks, speed changes and hundreds of FFmpeg, MLT and frei0r effects ship with the editor; 26.12 adds camera shake, whirl and pinch.
- **Project bin with FPS column:** The bin now shows a frame-rate column next to resolution and duration, double-clicking an empty folder row imports clips into that folder, and dropping a file on a tab opens the bin.
- **Titles, subtitles and export:** Titles and subtitles are edited on the timeline with their own tracks, and the render dialog exports to MP4, MKV, WebM, ProRes and dozens of presets, with the option to render a section or a single timeline range.

## What's new in 26.12.0

- **Multi-track timeline**
- **Stability release**
- **Audio ducking and mixer fixes**
- **Keyframe effects**

## How to install

1. Press the download button on this page and save the Kdenlive installer for Windows from the official site.
2. Run the setup and finish the wizard; the installer bundles its own FFmpeg and MLT libraries, so nothing else needs to be installed.
3. Create a new project, pick a frame rate and resolution, and drag footage into the project bin or straight onto the timeline.
4. Cut with the razor tool, add transitions and effects from the effect stack, and keyframe position, scale or colour from the keyframe panel.
5. Open the Render button, choose a profile such as MP4 at 1080p, and export the whole timeline or just the selected section.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit | Windows 11 64-bit |
| Processor | x64 CPU with SSE4.2 | Quad-core with AVX2 for HD and 4K projects |
| Memory (RAM) | 4 GB free | 8 GB or more for multi-track 4K timelines |
| Graphics | OpenGL 3.3 capable GPU | Dedicated GPU with hardware video decoding |
| Disk Space | About 1 GB for the application | SSD with room for proxies and rendered files |
| Input | Mouse and keyboard; optional audio capture card | Second monitor for the monitor and bin panels |

## Compatibility

- Windows 10 and Windows 11, 64-bit; Windows ARM64 builds are published separately
- Timeline video and audio codecs that FFmpeg supports, including H.264, HEVC, AV1, ProRes, DNxHD, MKV, MP4 and MOV containers
- GPU acceleration through NVENC, QuickSync and VMAF-capable VA-API hardware when the driver exposes it
- Hardware capture, screen capture and external monitors through desktop capture modules
- The same project files open on macOS and Linux editions of Kdenlive, version 26.12 and later

## FAQ

<details>
<summary>Is Kdenlive really free?</summary>

Yes. It is developed by the KDE community and licensed under the GPL, with no ads, no account and no paid tier. The code is public on invent.kde.org.

</details>

<details>
<summary>What is new in Kdenlive 26.12.0?</summary>

Published 15 December 2026, it fixes 32 crashes and dozens of timeline bugs, closes two security issues in malicious project files, adds audio ducking, improved automatic keyframing, new Audio Mixer and render icons, an FPS column in the bin and new frei0r effects.

</details>

<details>
<summary>Does it run on Windows 10?</summary>

Yes, the current Windows build targets Windows 10 and Windows 11, 64-bit. Older Windows releases need an older Kdenlive version.

</details>

<details>
<summary>Do I need a fast machine for 4K footage?</summary>

Not necessarily. Proxy editing lets you cut through lower-resolution copies and swap to the originals at render time, which keeps the timeline usable on a modest laptop.

</details>

<details>
<summary>Can it open a project made on Linux or macOS?</summary>

Yes. Project files are portable across the three desktop platforms, and the project bin relocates missing clips through the missing clips dialog.

</details>

<details>
<summary>Where can I download Kdenlive 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Kdenlive 2026 26.12.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: kdenlive 2026 free download, kdenlive 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_kdenlive-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: kdenlive 2026 · kdenlive 2026 free download · kdenlive 2026 full version · kdenlive 2026 offline installer · kdenlive 2026 windows 11 · kdenlive 2026 windows 10 · kdenlive 2026 setup · kdenlive 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the BSD-3-Clause License. Copyright (c) 2026 Dmitri Sokolov.
