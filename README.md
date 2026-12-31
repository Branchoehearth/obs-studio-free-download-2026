<p align="center"><img src="screenshots/logo.png" alt="OBS Studio 2026 logo" width="96"></p>
<h1 align="center">OBS Studio 33.0.3 for Windows 10 and 11 — Installer, Portable Mode and First Recording</h1>
<p align="center">Free open-source studio for video recording and live streaming with scene compositing, mixing, encoding and multi-platform output</p>
<p align="center"><b>OBS Studio 2026 33.0.3 — free download for Windows 10 and 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-33.0.3-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://obsproject.com/download">obsproject.com/download</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_obs-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

OBS Studio 2026 is the current Windows build of the OBS Project's open-source production suite. The stable line is 33.0, and 33.0.3 shipped on 22 November 2026 after two hotfixes to the 33.0.0 release of 23 October. It composites scenes from window, display, game, camera, browser and media sources, mixes each source's audio through filters, and encodes the result with NVENC, AMF, QuickSync or the x264 software encoder, either to disk or to an RTMP service.

Release 33.0 moved browser sources onto a newer Chromium Embedded Framework, reworked plugin discovery into a structured folder layout, cleaned up snapping and number inputs across the interface, and brought NVENC to Windows ARM64. Existing plugins keep loading from their old folders until 34.0, and OBS warns you when a profile points at an encoder that is no longer installed. Our download page is behind the button above.

## Screenshots

![OBS Studio main window with scenes, sources, audio mixer and program preview](screenshots/obs-studio-2026-2.png)

![OBS Studio 29.1.1 (earlier version) running on Windows 11 with a multi-source scene in the preview](screenshots/obs-studio-2026-4.png)

![OBS Studio 30.1.2 (earlier version) interface with scene collection and audio mixer visible](screenshots/obs-studio-2026-3.png)

![OBS Studio audio settings window with general and device configuration](screenshots/obs-studio-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_obs-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- Scenes are built from display, window, game, camera, image, browser and media sources. You can have as many as you like, arrange them in the preview and switch live.
- Encoding goes to the GPU through NVENC (ARM64 included in 33.0), AMD AMF or Intel QuickSync, with x264, x265 and AV1 software encoders as fallback when quality matters more than CPU load.
- The audio mixer runs per-source filters: noise suppression, noise gate, compressor, limiter and VST plugins. 33.0 adds hotkey-controlled audio monitoring.
- Recording writes MP4 with Hybrid MP4/MOV splitting that survives a crash, plus lossless or compressed output and a rolling replay buffer for instant clips.
- Streaming supports Twitch, YouTube, Facebook, Kick and any custom RTMP server, with configurable bitrate, keyframes and rescaling. Multistream comes from plugins.
- Studio Mode keeps a private preview of the next scene so you can check it before it goes live, with cut, fade, stinger and slide transitions.
- Browser sources and custom docks run on CEF 150, the September 2026 Chromium base, so overlays, alerts and web panels stay current and scriptable.
- Plugins load from the new structured core folder, and Lua and Python scripting, WebSocket remote control and the Auto-Configuration Wizard are all part of the install.

## What's new in 33.0.3

- **Scene and source compositing**
- **Hardware video encoding**
- **Professional audio mixing**
- **Recording and replay buffer**

## How to install

1. Save the Windows installer from the official download page and run it. The wizard installs OBS Studio and its components into the folder you choose. A portable ZIP is also published if you prefer not to install.
2. On first start the Auto-Configuration Wizard measures your hardware and network, then suggests resolution, FPS, encoder and bitrate. Accept the proposal or change it.
3. Build the first scene in the Sources panel: add a Display or Game Capture source, position and scale it in the preview, and add a camera or overlay if you need one.
4. Assign your microphone and desktop audio in the mixer, then apply noise suppression or a gate on the channels that need it.
5. Click Start Recording to capture to disk, or open Settings -> Stream, pick your service, paste the stream key and click Start Streaming. Studio Mode lets you rehearse the next scene first.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 (64-bit); ARM64 build available for Snapdragon devices | Windows 11 x64 |
| Processor | Intel i5 2500K / AMD Ryzen 1300X class CPU as a practical floor; demand rises with resolution, FPS and scene complexity | 6+ core desktop CPU for software x264 encoding |
| Graphics (GPU) | DirectX 10.1 compatible GPU required | NVIDIA GTX 900+/RTX, AMD RX 400+ or Intel UHD 6xx+ for hardware NVENC/AMF/QuickSync encoding |
| Memory (RAM) | 4 GB minimum for basic operation | 8-16 GB for 1080p60 scenes with cameras, browser sources and filters |
| Disk Space | Roughly 500 MB for the application and its browser-source runtime | Fast SSD with free space sized to your recording bitrate |
| Network | Stable broadband connection for streaming; upload speed should exceed your stream bitrate with headroom | Wired Ethernet for live broadcasts |

## Compatibility

- Windows 10 and Windows 11 x64, plus a native ARM64 build with NVENC support for Snapdragon laptops
- The same version line is published for macOS 11+ (Intel and Apple Silicon) and Linux (X11/Wayland, OpenGL 3.3 GPU)
- Stream output over RTMP, RTMPS and SRT; recording containers MP4, Hybrid MP4/MOV, MKV, FLV and TS
- The OBS virtual camera exposes program output as a system webcam for Zoom, Teams, Discord and other conferencing apps
- Third-party plugins still load from legacy locations until OBS Studio 34.0, so existing setups keep working

## FAQ

<details>
<summary>Is OBS Studio 2026 really free?</summary>

Yes. OBS Studio is free and open-source, developed by the OBS Project and its contributors. The program has no trial, no watermark and no paid tier.

</details>

<details>
<summary>Which version is current in 2026?</summary>

This guide covers the 33.0 line: 33.0.3, released 22 November 2026. OBS has since published 33.1.0 - check the OBS Project download page or GitHub releases for the current build before updating.

</details>

<details>
<summary>Will OBS work on a laptop without a dedicated GPU?</summary>

It will run, since the minimum is any DirectX 10.1 compatible GPU. For smooth streaming or recording a discrete NVIDIA or AMD card lets you use hardware encoding and frees the CPU. Without one, x264 encoding needs a strong processor.

</details>

<details>
<summary>Does OBS record without streaming?</summary>

Yes. Recording and streaming are separate outputs. Record locally to MP4 or MKV, use the replay buffer for instant clips, or run both at once with separate quality settings.

</details>

<details>
<summary>Will my plugins survive the upgrade to 33.0?</summary>

Existing third-party plugins continue to load from their legacy install locations until OBS Studio 34.0. New-style plugins use the updated folder structure, and OBS warns you when a profile references a missing encoder.

</details>

<details>
<summary>Where can I download OBS Studio 2026 for Windows 11/10?</summary>

The OBS Project download page and the GitHub releases page list the Windows installer and the portable ZIP for 33.0.3 (check both pages for a newer release before installing). Requirements, install steps and screenshots are in this guide.

</details>

<details>
<summary>How do I run OBS Studio in portable mode on Windows?</summary>

Extract the official ZIP to a writable folder and start obs64.exe from there - OBS keeps profiles, scenes and plugins inside that folder. Scene collections may still point to media outside the folder.

</details>

<details>
<summary>Why does my full-screen game appear black?</summary>

Test a short recording with the game in focus. Some games stop rendering when minimized. For games that do not work with Game Capture, try Window Capture in borderless mode.

</details>

## Notes

Unofficial package. This Windows build was assembled independently and is not published or endorsed by the OBS Project. Names and logos stay with their owners. Use it at your own risk; it comes without warranty.

<p align="center">
  <a href="https://software-expert.cv/download_obs-studio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Apache-2.0 License. Copyright (c) 2026 Ivan Rozhkov.
