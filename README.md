# gimzzy-gta-6

Swapchain configuration and memory-cap diagnostics for **GIMZZY Larp (`2.0.0`)** community builds—bundling native-sized swapchain output, placed-view memory-leak patches, texture streaming limits, and PC keyboard/mouse prompt adjustments.

> [!NOTE]
> Diagnostic scripts and INI presets only. No copyrighted game binaries or console assets are distributed.

<p align="center">
  
  <img width="739" height="415" alt="image" src="https://github.com/user-attachments/assets/b31805d2-7df1-44bc-814d-36b06ad2b7dc" />
<img width="598" height="299" alt="image" src="https://github.com/user-attachments/assets/f023998d-a9c9-4df7-a04a-ed596607fbee" />

<img width="1280" height="719" alt="images1" src="https://github.com/user-attachments/assets/088ce4fc-ffc2-4f2e-8546-bbee11d445da" />
<img width="1280" height="719" alt="images2" src="https://github.com/user-attachments/assets/8b97641e-3e2a-466b-91ef-b5e7e0fb8979" />


## Swapchain & Streaming Cap Check (C11)

- **Native Swapchain Guard (`src/swapchain_guard.c`)** — verifies output resolution matches desktop backbuffer dimensions and bounds texture-pool commit.
- **Input & Leak Fix Config (`configs/gimzzy_v2.ini`)** — enables placed-view leak mitigation and keyboard prompt overrides (`I/J/K/L` dial mapping).

<img width="1280" height="719" alt="images3" src="https://github.com/user-attachments/assets/fbe87cae-2b08-4c15-a11d-094e3c14cdb3" />

```bash
cc -O2 -Wall src/swapchain_guard.c -o swapchain_guard
./swapchain_guard --width 2560 --height 1440 --pool-mb 6144
```

<p align="center">
<img width="650" height="472" alt="image" src="https://github.com/user-attachments/assets/1dbe0f0f-c302-4770-814f-d8a501e2fa3a" />
