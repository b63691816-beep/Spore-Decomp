/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_HELPER_CEALayer3DecF_Feed @ 0x01148eb0 (SporeApp(V2).c:2118240)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 rw_audio_core_HELPER_CEALayer3DecF_Feed(void *this, undefined4 param_1, undefined4 param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (0 < *(int *)((int)this + 4)) {
    return 0xffffffff;
  }
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  if (*(int *)((int)this + 0xc) == 0) {
    uVar3 = param_3 & 0x80000001;
    *(uint *)((int)this + 8) = param_3;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 == 0) {
      *(uint *)((int)this + 0x10) = param_3;
    }
    else {
      *(uint *)((int)this + 0x10) = param_3 + 1;
    }
    if ((param_3 == 1) || (param_3 == 2)) {
      *(undefined4 *)((int)this + 0x18) = 1;
    }
    else {
      iVar1 = (int)param_3 / 2;
      if (uVar3 != 0) {
        iVar1 = iVar1 + 1;
      }
      *(int *)((int)this + 0x18) = iVar1;
    }
    iVar1 = FUN_0112c820(DAT_016e61a8,
                         *(int *)((int)this + 0x10) * 0x1b04 + *(int *)((int)this + 0x18) * 500,
                         "CEALayer3DecF-Arrays",0x10,(int *)0x0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)((int)this + 0xc) = iVar1;
    iVar1 = iVar1 + *(int *)((int)this + 0x10) * 4;
    iVar2 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        *(int *)(*(int *)((int)this + 0xc) + iVar2 * 4) = iVar1;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x1b00;
      } while (iVar2 < *(int *)((int)this + 0x10));
    }
    iVar2 = 0;
    *(int *)((int)this + 0x14) = iVar1;
    if (0 < *(int *)((int)this + 0x18)) {
      iVar1 = 0;
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 0x14) + iVar1);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_01159900(puVar4);
        }
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1dc + iVar1) = 0x451;
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1d4 + iVar1) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1e4 + iVar1) = 0;
        *(undefined1 *)(*(int *)((int)this + 0x14) + 0x1e0 + iVar1) = 1;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 500;
      } while (iVar2 < *(int *)((int)this + 0x18));
    }
  }
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01148fd0 @ 0x01148fd0 (SporeApp(V2).c:2118314)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01148fd0(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      iVar1 = 0;
      do {
        FUN_01159920((undefined4 *)(*(int *)(param_1 + 0x14) + iVar1));
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 500;
      } while (iVar2 < *(int *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0xc),(int *)0x0);
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01149020 @ 0x01149020 (SporeApp(V2).c:2118339) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int FUN_01149020_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_1c = 0;
  *param_5 = 0;
  local_8[0] = param_1;
  local_8[1] = param_2;
  param_2 = 0;
  if (param_4 != 0) {
    iVar11 = param_3 * 500;
    do {
      cVar3 = **(char **)this;
      pcVar4 = *(char **)this + 1;
      *(char **)this = pcVar4;
      iVar5 = *(int *)(iVar11 + *(int *)((int)this + 0x14));
      if (*(char *)(iVar11 + 0x1e0 + *(int *)((int)this + 0x14)) == '\0') {
        (**(code **)(iVar5 + 0xc))(pcVar4);
      }
      else {
        iVar5 = (**(code **)(iVar5 + 8))(pcVar4,0);
        if (iVar5 < 0) {
          *(int *)this = *(int *)this + -1;
          return -1;
        }
        *(undefined1 *)(iVar11 + 0x1e0 + *(int *)((int)this + 0x14)) = 0;
      }
      iVar5 = (**(code **)(*(int *)(*(int *)((int)this + 0x14) + iVar11) + 0x14))((void *)(*(int *)((int)this + 0x14) + iVar11));
      if (iVar5 < 0) {
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        if (*(void **)(iVar5 + 0x1d0) != (void *)0x0) {
          memset(*(void **)(iVar5 + 0x1d0),0,
                 (uint)*(byte *)(iVar5 + 0x3c) * (uint)*(ushort *)(iVar5 + 0x14) * 4);
        }
      }
      iVar5 = iVar11 + *(int *)((int)this + 0x14);
      iVar9 = *(int *)(iVar5 + 0x10);
      *(int *)this = *(int *)this + iVar9;
      local_1c = local_1c + 1 + iVar9;
      *(undefined4 *)(iVar5 + 0x1d4) = 0x240;
      *(undefined4 *)(iVar11 + 0x1d8 + *(int *)((int)this + 0x14)) = 0;
      if (cVar3 != '\0') {
        puVar7 = *(undefined4 **)this;
        uVar6 = *puVar7;
        puVar1 = (undefined1 *)(iVar11 + 0x1e8 + *(int *)((int)this + 0x14));
        *puVar1 = (char)((uint)uVar6 >> 0x18);
        puVar1[3] = (char)uVar6;
        puVar1[1] = (char)((uint)uVar6 >> 0x10);
        puVar1[2] = (char)((uint)uVar6 >> 8);
        uVar6 = puVar7[1];
        puVar1 = (undefined1 *)(iVar11 + 0x1ec + *(int *)((int)this + 0x14));
        *puVar1 = (char)((uint)uVar6 >> 0x18);
        puVar1[1] = (char)((uint)uVar6 >> 0x10);
        puVar1[3] = (char)uVar6;
        puVar1[2] = (char)((uint)uVar6 >> 8);
        uVar6 = FUN_0112c820(DAT_016e61a8,
                             (uint)*(byte *)(*(int *)((int)this + 0x14) + 0x3c + iVar11) *
                             *(int *)(*(int *)((int)this + 0x14) + 0x1e8 + iVar11) * 4,
                             "CEALayer3DecF-rawSamples",0x10,(int *)0x0);
        *(undefined4 *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14)) = uVar6;
        iVar5 = *(int *)((int)this + 0x14) + iVar11;
        if (*(int *)(iVar5 + 0x1e4) == 0) {
          return -1;
        }
        *(undefined4 *)(iVar5 + 0x1f0) = 0;
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        pfVar8 = *(float **)(iVar5 + 0x1e4);
        puVar7 = puVar7 + 2;
        iVar9 = 0;
        if (0 < *(int *)(iVar5 + 0x1e8)) {
          iVar10 = *(int *)((int)this + 0x14);
          do {
            *pfVar8 = (float)(int)CONCAT11((char)*(undefined2 *)puVar7,
                                           (char)((ushort)*(undefined2 *)puVar7 >> 8));
            iVar9 = iVar9 + 1;
            puVar7 = (undefined4 *)((int)puVar7 + 2);
            pfVar8 = pfVar8 + 1;
          } while (iVar9 < *(int *)(iVar11 + 0x1e8 + iVar10));
        }
        if ((1 < *(byte *)(iVar5 + 0x3c)) && (iVar9 = 0, 0 < *(int *)(iVar5 + 0x1e8))) {
          iVar10 = *(int *)((int)this + 0x14);
          do {
            uStack_10 = (undefined1)*(undefined2 *)puVar7;
            uStack_18 = CONCAT11(uStack_10,(char)((ushort)*(undefined2 *)puVar7 >> 8));
            *pfVar8 = (float)(int)uStack_18;
            iVar9 = iVar9 + 1;
            puVar7 = (undefined4 *)((int)puVar7 + 2);
            pfVar8 = pfVar8 + 1;
          } while (iVar9 < *(int *)(iVar11 + 0x1e8 + iVar10));
        }
        iVar5 = (uint)*(byte *)(iVar5 + 0x3c) * *(int *)(iVar5 + 0x1e8) * 2 + 8;
        *(int *)this = *(int *)this + iVar5;
        local_1c = local_1c + iVar5;
      }
      iVar10 = 0;
      iVar5 = *(int *)(*(int *)((int)this + 0x14) + 0x1dc + iVar11);
      iVar9 = *(int *)((int)this + 0x14) + iVar11;
      if (iVar5 < 1) {
        *param_5 = *param_5 + *(int *)(iVar9 + 0x1d4);
      }
      else if (iVar5 < *(int *)(iVar9 + 0x1d4)) {
        *(int *)(iVar9 + 0x1d8) = *(int *)(iVar9 + 0x1d8) + iVar5;
        piVar2 = (int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 - *(int *)(iVar11 + 0x1dc + *(int *)((int)this + 0x14));
        *(undefined4 *)(iVar11 + 0x1dc + *(int *)((int)this + 0x14)) = 0;
        *param_5 = *param_5 + *(int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
      }
      else {
        *(int *)(iVar9 + 0x1dc) = *(int *)(iVar9 + 0x1dc) - *(int *)(iVar9 + 0x1d4);
        *(undefined4 *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14)) = 0;
      }
      param_1 = *(int *)(*(int *)((int)this + 0x14) + 0x1d4 + iVar11);
      if (0 < param_1) {
        if (0x240 < param_1) {
          param_1 = 0x240;
        }
        if (*(char *)(*(int *)((int)this + 0x14) + iVar11 + 0x3c) != '\0') {
          iVar5 = 0;
          do {
            memcpy((void *)(local_8[iVar10] + param_2 * 4),
                   (void *)(*(int *)(*(int *)((int)this + 0x14) + 0x1d0 + iVar11) +
                           (*(int *)(*(int *)((int)this + 0x14) + iVar11 + 0x1d8) + iVar5) * 4),
                   param_1 * 4);
            iVar10 = iVar10 + 1;
            iVar5 = iVar5 + 0x240;
          } while (iVar10 < (int)(uint)*(byte *)(iVar11 + 0x3c + *(int *)((int)this + 0x14)));
        }
        iVar9 = *(int *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14));
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        if (iVar9 != 0) {
          iVar10 = *(int *)(iVar5 + 0x1e8) - *(int *)(iVar5 + 0x1f0);
          param_3 = param_1;
          if (iVar10 <= param_1) {
            param_3 = iVar10;
          }
          iVar10 = 0;
          if (*(char *)(iVar5 + 0x3c) != '\0') {
            do {
              memcpy((void *)(local_8[iVar10] + (*(int *)(iVar5 + 0x1ec) + param_2) * 4),
                     (void *)(iVar9 + *(int *)(iVar5 + 0x1f0) * 4),param_3 * 4);
              iVar5 = *(int *)((int)this + 0x14) + iVar11;
              iVar9 = iVar9 + *(int *)(*(int *)((int)this + 0x14) + 0x1e8 + iVar11) * 4;
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)(uint)*(byte *)(iVar11 + 0x3c + *(int *)((int)this + 0x14)));
          }
          piVar2 = (int *)(iVar11 + 0x1f0 + *(int *)((int)this + 0x14));
          *piVar2 = *piVar2 + param_3;
          iVar5 = *(int *)((int)this + 0x14);
          if ((*(int *)(iVar11 + 0x1f0 + iVar5) == *(int *)(iVar11 + 0x1e8 + iVar5)) &&
             (iVar5 = *(int *)(iVar11 + iVar5 + 0x1e4), iVar5 != 0)) {
            FUN_0112c850(DAT_016e61a8,iVar5,(int *)0x0);
            *(undefined4 *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14)) = 0;
          }
        }
        piVar2 = (int *)(iVar11 + 0x1d8 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 + param_1;
        param_2 = param_2 + param_1;
        piVar2 = (int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 - param_1;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return local_1c;
}
#undef local_1c
#undef uStack_18
#undef uStack_10
#undef local_8
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01149490 @ 0x01149490 (SporeApp(V2).c:2118522)
int FUN_01149490(void *this, int param_1, int *param_2)
{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte local_15;
  int local_14;
  int local_10;
  
  iVar5 = 0;
  *param_2 = 0;
  uVar1 = *(undefined4 *)this;
  local_14 = 0;
  bVar2 = false;
  local_10 = 0;
  local_15 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      if (bVar2) {
        *(int *)this = *(int *)this + 1;
      }
      else {
        local_15 = **(byte **)this;
        *(byte **)this = *(byte **)this + 1;
        bVar2 = true;
      }
      iVar3 = FUN_01149020(this,*(int *)(*(int *)((int)this + 0xc) + iVar5 * 4),
                           *(int *)(*(int *)((int)this + 0xc) + 4 + iVar5 * 4),local_10,
                           (uint)local_15,param_2);
      iVar4 = 2;
      if (iVar5 == *(int *)((int)this + 8) + -1) {
        iVar4 = 1;
      }
      for (iVar6 = iVar5; iVar6 < iVar4 + iVar5; iVar6 = iVar6 + 1) {
        memcpy((void *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * iVar6 * 4),
               *(void **)(*(int *)((int)this + 0xc) + iVar6 * 4),*param_2 * 4);
      }
      if (iVar3 < 0) {
        *(undefined4 *)this = uVar1;
        return -1;
      }
      local_14 = local_14 + 1 + iVar3;
      local_10 = local_10 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar5 < *(int *)((int)this + 0x10));
  }
  if (*(int *)((int)this + 4) < *param_2) {
    *param_2 = *(int *)((int)this + 4);
  }
  if (-1 < *(int *)((int)this + 4)) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) - *param_2;
  }
  return local_14;
}
