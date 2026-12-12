# Game script inventory

All 424 script objects across the three releases rebuild byte-for-byte from local `.ss` files. GitHub contains only the inventories and tools. The [ByteMatch Scripts report](../../progress/components/Scripts/report.json) covers the US release.

| Release | Verified objects | Archives |
| --- | ---: | ---: |
| [US](#us-archives) | 139/139 | 40 |
| [PAL](SCES_520.33/) | 143/143 | 44 |
| [Korea](SCKA_200.32/) | 142/142 | 43 |

From the repository root with Python 3.11 or later, run once per owned retail disc image:

```powershell
python -m tools.recover_component_sources "PATH\TO\GAME.iso" --gamedata
python -m tools.recover_component_sources "PATH\TO\GAME.iso" --gamedata --check
```

The first command creates missing scripts and verifies each rebuild against the complete disc object. It never replaces edits. The second checks existing files only. Missing files in check mode, compilation errors and byte differences fail verification.

For example, `GAMEDATA/BELARUS1/SCRIPTS.HOG/INIT.SO` becomes `src/gamedata/BELARUS1/SCRIPTS.HOG/INIT.ss`. Archive names remain directories so scripts with the same name stay distinct.

The disc hash selects the release automatically. PAL and Korean files go under `SCES_520.33/` and `SCKA_200.32/` respectively. See [component progress](../../docs/component_progress.md) for the code/data split and the separate VU workflow.

## US archives

| Group | Archive | Scripts | Code bytes | Data bytes |
| --- | --- | ---: | ---: | ---: |
| BELARUS1 | [LOADING.HOG](BELARUS1/LOADING.HOG/) | 1 | 12 | 38,532 |
| BELARUS1 | [SCRIPTS.HOG](BELARUS1/SCRIPTS.HOG/) | 6 | 85,536 | 364,052 |
| BELARUS2 | [LOADING.HOG](BELARUS2/LOADING.HOG/) | 1 | 12 | 38,532 |
| BELARUS2 | [SCRIPTS.HOG](BELARUS2/SCRIPTS.HOG/) | 6 | 95,192 | 369,152 |
| CHECHNYA | [LOADING.HOG](CHECHNYA/LOADING.HOG/) | 1 | 12 | 38,532 |
| CHECHNYA | [SCRIPTS.HOG](CHECHNYA/SCRIPTS.HOG/) | 7 | 65,396 | 412,424 |
| COMMON | [IALOBBYN.HOG](COMMON/IALOBBYN.HOG/) | 1 | 576 | 33,680 |
| COMMON | [IARCADEN.HOG](COMMON/IARCADEN.HOG/) | 1 | 1,332 | 49,468 |
| COMMON | [LOADING.HOG](COMMON/LOADING.HOG/) | 1 | 64 | 33,296 |
| COMMON | [SCRIPTS.HOG](COMMON/SCRIPTS.HOG/) | 2 | 52,132 | 112,612 |
| ITALY | [LOADING.HOG](ITALY/LOADING.HOG/) | 1 | 12 | 38,532 |
| ITALY | [SCRIPTS.HOG](ITALY/SCRIPTS.HOG/) | 6 | 47,492 | 345,452 |
| KYRGSTAN | [LOADING.HOG](KYRGSTAN/LOADING.HOG/) | 1 | 12 | 38,532 |
| KYRGSTAN | [SCRIPTS.HOG](KYRGSTAN/SCRIPTS.HOG/) | 6 | 80,756 | 406,912 |
| LORELEI | [LOADING.HOG](LORELEI/LOADING.HOG/) | 1 | 12 | 38,532 |
| LORELEI | [SCRIPTS.HOG](LORELEI/SCRIPTS.HOG/) | 6 | 158,228 | 403,688 |
| MINSK | [LOADING.HOG](MINSK/LOADING.HOG/) | 1 | 12 | 38,532 |
| MINSK | [SCRIPTS.HOG](MINSK/SCRIPTS.HOG/) | 6 | 186,812 | 454,056 |
| MNTNEGR1 | [LOADING.HOG](MNTNEGR1/LOADING.HOG/) | 1 | 12 | 38,532 |
| MNTNEGR1 | [SCRIPTS.HOG](MNTNEGR1/SCRIPTS.HOG/) | 7 | 47,212 | 402,456 |
| MYANMAR | [LOADING.HOG](MYANMAR/LOADING.HOG/) | 1 | 12 | 38,532 |
| MYANMAR | [SCRIPTS.HOG](MYANMAR/SCRIPTS.HOG/) | 6 | 61,300 | 346,448 |
| TOKYO | [LOADING.HOG](TOKYO/LOADING.HOG/) | 1 | 12 | 38,532 |
| TOKYO | [SCRIPTS.HOG](TOKYO/SCRIPTS.HOG/) | 8 | 123,856 | 594,076 |
| TORONTO1 | [LOADING.HOG](TORONTO1/LOADING.HOG/) | 1 | 12 | 44,164 |
| TORONTO1 | [SCRIPTS.HOG](TORONTO1/SCRIPTS.HOG/) | 7 | 119,652 | 499,108 |
| TORONTO2 | [LOADING.HOG](TORONTO2/LOADING.HOG/) | 1 | 12 | 44,164 |
| TORONTO2 | [SCRIPTS.HOG](TORONTO2/SCRIPTS.HOG/) | 5 | 89,328 | 335,492 |
| TORONTO3 | [LOADING.HOG](TORONTO3/LOADING.HOG/) | 1 | 12 | 44,164 |
| TORONTO3 | [SCRIPTS.HOG](TORONTO3/SCRIPTS.HOG/) | 5 | 63,480 | 307,084 |
| TRAINING | [LOADING.HOG](TRAINING/LOADING.HOG/) | 1 | 12 | 45,220 |
| TRAINING | [SCRIPTS.HOG](TRAINING/SCRIPTS.HOG/) | 6 | 32,964 | 329,864 |
| UKRAINE | [LOADING.HOG](UKRAINE/LOADING.HOG/) | 1 | 12 | 38,532 |
| UKRAINE | [SCRIPTS.HOG](UKRAINE/SCRIPTS.HOG/) | 7 | 112,964 | 457,664 |
| YEMEN1 | [LOADING.HOG](YEMEN1/LOADING.HOG/) | 1 | 12 | 38,532 |
| YEMEN1 | [SCRIPTS.HOG](YEMEN1/SCRIPTS.HOG/) | 7 | 134,212 | 428,712 |
| YEMEN2 | [LOADING.HOG](YEMEN2/LOADING.HOG/) | 1 | 12 | 38,532 |
| YEMEN2 | [SCRIPTS.HOG](YEMEN2/SCRIPTS.HOG/) | 9 | 130,392 | 537,128 |
| ZURICH | [LOADING.HOG](ZURICH/LOADING.HOG/) | 1 | 12 | 38,532 |
| ZURICH | [SCRIPTS.HOG](ZURICH/SCRIPTS.HOG/) | 6 | 95,088 | 386,812 |
| **Total** | **40 archives** | **139** | **1,784,180** | **8,326,796** |
