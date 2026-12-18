# Borrowed Skin

Recover the mask maker's face from Fang in the northern Maw and bring it back east.

Keep a moth alive as an escape. Exchange places as Fang locks on, then cut your old position just as the charge reaches the pack.

![Title screen](cabinet/screenshots/01.png) ![Gameplay](cabinet/screenshots/02.png) ![Later gameplay](cabinet/screenshots/03.png)

## How to play

- D-pad move and aim
- B mark nearest foe, B again swap
- A slash or cut your shadow after swapping
- A retry after defeat
- Start replay after ending

## Build and test

This Game Boy Color prototype targets the ModRetro Chromatic. Use [GBDK-2020 4.5.0](https://github.com/gbdk-2020/gbdk-2020/releases/tag/4.5.0), Make and Python 3.10 or newer. Set GBDK_HOME to the compiler root containing bin/lcc, or use the ModRetro toolchain on macOS.

Run the following from a fresh checkout. The build verifies the exact ROM digest before placing it under dist/development/. The tests use PyBoy with controller input and no battery files.

    make
    python3 -m venv .venv
    .venv/bin/python -m pip install -r requirements.txt
    make check PYTHON=.venv/bin/python

The source and original gameplay captures live here. Compiled ROMs and saves stay local. To use [The Cabinet](https://github.com/chrisbremmer/the-cabinet), build once and add the project folder to its watched folders. To check the manifest, set CABINET_VALIDATOR to the trusted cabinet-validate executable and run make validate.

[Verification](TESTING.md) · [Development status](STATUS.md) · [Changes](CHANGELOG.md)
