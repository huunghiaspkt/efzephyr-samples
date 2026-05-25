# EFZephyr Samples

Companion sample code for the EFZephyr training docs.
Each sample is a self-contained Zephyr application — copy it into your
workspace's `devzone/` folder, run `west build -b <your-board> .`, and flash.

## Layout

The repo mirrors the docs structure — one top-level folder per training
category, ordered from first build to production work.

| Folder | Level | What's inside |
|---|---|---|
| [`01_how-to-start/`](./01_how-to-start) | Beginner | Your first build — Hello World, environment sanity checks |
| [`02_basic/`](./02_basic) | Basic | Board bring-up, devicetree overlays, threads, WS2812 LEDs |
| [`03_intermediate/`](./03_intermediate) | Intermediate | Devicetree internals, BLE, I²C sensors, Kconfig, power, driver authoring |
| [`04_real-product/`](./04_real-product) | Advanced | Custom boards, watchdog, real-product concerns |

## Requirements

- Zephyr workspace set up via `west` (see the docs' [Environment Setup](https://docs.zephyrproject.org/latest/develop/getting_started/index.html) page)
- Zephyr SDK installed
- A supported board — ESP32 family, Nordic nRF, STM32, etc.

Tested primarily on the **ESP32-S3** family. Other boards may need an overlay.

## How to use a sample

```bash
# 1. Activate your Zephyr venv
source /your/workspace/path/.venv/bin/activate

# 2. Copy the sample into devzone (keeps it outside the Zephyr tree)
cp -r 01_how-to-start/hello_world /your/workspace/path/devzone/hello_world
cd /your/workspace/path/devzone/hello_world

# 3. Build and flash
west build -b <your-board> .
west flash
```

Replace `<your-board>` with your board ID — for example
`esp32s3_devkitc/esp32s3/procpu` or `nrf52840dk/nrf52840`.

## Conventions

Every sample follows the same minimal layout:

```
<sample_name>/
├── CMakeLists.txt
├── prj.conf
├── boards/                  # optional, per-board overlays
│   └── <board>.overlay
└── src/
    └── main.c
```

- `CMakeLists.txt` — wires the app to Zephyr via `find_package(Zephyr ...)`
- `prj.conf` — `CONFIG_*` symbols to enable drivers and subsystems
- `boards/*.overlay` — devicetree overrides that only apply when building
  for that board

## Community

Questions, show-and-tell, or just want to follow along? Join the Facebook
group: [EmbeddedFun](https://web.facebook.com/groups/1284448006528960).

## License

Samples derived from Zephyr's own `samples/` tree retain their original
Apache-2.0 license. New samples in this repo are Apache-2.0 unless noted.
