/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01138d00 @ 0x01138d00 (SporeApp(V2).c:2107459)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01138d00(int param_1)
{
  if (*(char *)(param_1 + 0x68) == '\x01') {
    FUN_0112dad0(*(void **)(param_1 + 4),(int *)(param_1 + 0x24));
  }
  FUN_0113ef00();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0x3c),(int *)0x0);
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01138d40 @ 0x01138d40 (SporeApp(V2).c:2107474) [frame]
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
void FUN_01138d40(double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(char, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  FUN_01142690();
  local_3 = (char)DAT_016e7c00 + DAT_016e7bff;
  local_4 = GHIDRA_PART(uchar, DAT_016e7bf8, 2);
  local_c = (int)ROUND(param_1);
  local_8 = FUN_01141020;
  local_2 = 0;
  MIX_create(&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))

// FUN_01138d90 @ 0x01138d90 (SporeApp(V2).c:2107495) [frame]
void FUN_01138d90(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = *(int *)(param_1 + 0x40);
  local_14 = *(int *)(param_1 + 0x44);
  local_10 = *(int *)(param_1 + 0x48);
  local_c = *(int *)(param_1 + 0x4c);
  local_8 = *(int *)(param_1 + 0x50);
  local_4 = *(int *)(param_1 + 0x54);
  fVar1 = *(float *)(*(int *)(param_1 + 4) + 0xc0);
  if (fVar1 != *(float *)(param_1 + 0x58)) {
    FUN_01138d40(fVar1);
    *(float *)(param_1 + 0x58) = fVar1;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  SNDSYS_service();
  iVar4 = 0x100;
  do {
    if (*(int *)(param_1 + 100) < 1) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      FUN_011332c0();
      FUN_01133290();
      uVar3 = (*(int *)(param_1 + 0x5c) * (int)ROUND(fVar1)) / 100 - *(int *)(param_1 + 0x60) &
              0xffffff0;
      *(uint *)(param_1 + 100) = uVar3;
      *(uint *)(param_1 + 0x60) = uVar3 + *(int *)(param_1 + 0x60);
      if (30000 < *(int *)(param_1 + 0x5c)) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 100);
    iVar5 = iVar2;
    if (iVar4 <= iVar2) {
      iVar5 = iVar4;
    }
    iVar4 = iVar4 - iVar5;
    *(int *)(param_1 + 100) = iVar2 - iVar5;
    MIX_audioslice(&local_18,iVar5);
    FUN_0113f940();
    iVar5 = iVar5 * 4;
    local_18 = local_18 + iVar5;
    local_14 = local_14 + iVar5;
    local_10 = local_10 + iVar5;
    local_c = local_c + iVar5;
    local_8 = local_8 + iVar5;
    local_4 = local_4 + iVar5;
  } while (0 < iVar4);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
