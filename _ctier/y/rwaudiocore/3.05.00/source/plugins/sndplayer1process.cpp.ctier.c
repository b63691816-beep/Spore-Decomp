/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0114bce0 @ 0x0114bce0 (SporeApp(V2).c:2120297) [frame]
undefined4 FUN_0114bce0(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  ushort uVar3;
  void *this;
  void *pvVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar4 = param_1;
  if ((*(char *)((int)param_1 + 0x1cc) != '\0') && (*(char *)((int)param_1 + 0x1cb) != '\0')) {
    uVar6 = rw_audio_core_SndPlayer1_Declick(param_1,param_2);
    return uVar6;
  }
  local_8 = 0;
  pdVar13 = (double *)
            ((int)param_1 +
            (uint)*(ushort *)((int)param_1 + 0x1c4) + (uint)*(byte *)((int)param_1 + 0x1c9) * 0x30);
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  local_4 = 0;
  local_10 = 0;
  param_1 = (void *)0x0;
  if ((*(char *)((int)pdVar13 + 0x2a) != '\x04') && (*(char *)((int)pdVar13 + 0x2a) != '\0')) {
    iVar8 = *(int *)((int)pdVar13 + 0x14);
    while (iVar8 == 0) {
      *(undefined1 *)((int)pdVar13 + 0x2a) = 4;
      FUN_0115d3f0((int)pvVar4);
      cVar2 = *(char *)((int)pvVar4 +
                       *(ushort *)((int)pvVar4 + 0x1c4) + 0x2a +
                       (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30);
      pdVar13 = (double *)
                ((int)pvVar4 +
                (uint)*(ushort *)((int)pvVar4 + 0x1c4) + (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30
                );
      if ((cVar2 == '\x04') || (cVar2 == '\0')) goto LAB_0114c152;
      iVar8 = *(int *)((int)pdVar13 + 0x14);
    }
    if ((*(float *)(pdVar13 + 2) != *(float *)((int)pvVar4 + 0x1bc)) ||
       (*(char *)((int)pdVar13 + 0x2b) != *(char *)((int)pvVar4 + 0x21))) {
      *(undefined4 *)(param_2 + 0x30020) = 0;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1bc) = *(undefined4 *)(pdVar13 + 2);
      *(undefined1 *)((int)pvVar4 + 0x21) = *(undefined1 *)((int)pdVar13 + 0x2b);
      return 1;
    }
    if (*(char *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x69 + (int)pvVar4) == '\0') {
      do {
        if (*(char *)((int)pvVar4 + 0x1ce) == *(char *)((int)pvVar4 + 0x1cd)) break;
        bVar5 = *(char *)((int)pvVar4 + 0x1ce) + 1;
        bVar5 = (bVar5 == 0x14) - 1U & bVar5;
        *(byte *)((int)pvVar4 + 0x1ce) = bVar5;
      } while (*(char *)((uint)bVar5 * 0x10 + 0x69 + (int)pvVar4) == '\0');
    }
    if (*(char *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x69 + (int)pvVar4) == '\x01') {
      if (*pdVar13 != 0.0) {
        uVar6 = MixChunkTime(param_2,*pdVar13,(int *)&local_14);
        if ((char)uVar6 == '\0') {
          *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
          goto LAB_0114c152;
        }
        if (local_14 != 0) {
          if (*(ushort *)((int)pvVar4 + 0x1c0) <= local_14) {
            local_14 = (uint)*(ushort *)((int)pvVar4 + 0x1c0);
          }
          iVar8 = *(int *)(param_2 + 0x30010);
          uVar9 = 0;
          if (*(char *)((int)pdVar13 + 0x2b) != '\0') {
            do {
              memset((void *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar9 * 4),0,
                     local_14 * 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(byte *)((int)pdVar13 + 0x2b));
          }
          uVar6 = *(undefined4 *)(param_2 + 0x3000c);
          *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
          *(uint *)(param_2 + 0x30020) = local_14;
          *(undefined4 *)(param_2 + 0x30010) = uVar6;
          *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
          *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
          *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
          return 1;
        }
        *pdVar13 = 0.0;
      }
      local_4 = *(int *)(**(int **)((int)pvVar4 + 4) + 0xc);
      local_8 = local_4 - (*(ushort *)(pdVar13 + 5) + 0x7f & 0xffffff80);
      *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_8;
      this = *(void **)(pdVar13 + 1);
      *(void **)((int)pvVar4 + 0x19c) = this;
      local_14 = FUN_011378a0(this,*(byte *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x68 +
                                            (int)pvVar4));
      uVar9 = *(uint *)((int)pdVar13 + 0x1c);
      if ((int)local_14 < (int)*(uint *)((int)pdVar13 + 0x1c)) {
        uVar9 = local_14;
      }
      param_1 = (void *)(uint)*(ushort *)((int)pvVar4 + 0x1c0);
      if ((int)(local_14 - uVar9) <= (int)(uint)*(ushort *)((int)pvVar4 + 0x1c0)) {
        param_1 = (void *)(local_14 - uVar9);
      }
      local_c = *(int *)(param_2 + 0x30010);
      for (; uVar9 != 0; uVar9 = uVar9 - uVar12) {
        uVar12 = uVar9;
        if (0xff < (int)uVar9) {
          uVar12 = 0x100;
        }
        uVar7 = FUN_0115d180(*(void **)((int)pvVar4 + 0x19c),local_c,uVar12);
        local_10 = local_10 + uVar7;
      }
      param_1 = (void *)FUN_0115d180(*(void **)((int)pvVar4 + 0x19c),local_c,(uint)param_1);
      uVar9 = local_14;
      uVar6 = *(undefined4 *)(param_2 + 0x30010);
      *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
      *(undefined4 *)(param_2 + 0x3000c) = uVar6;
      *(void **)(param_2 + 0x30020) = param_1;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1a0) = *(undefined4 *)((int)pdVar13 + 0xc);
      if (*(int *)((int)pvVar4 + 0x1a8) == 0) {
        *(int *)((int)pvVar4 + 0x1a8) = *(int *)((int)pdVar13 + 0x24) + *(int *)(pdVar13 + 4);
      }
      *(int *)((int)pvVar4 + 0x1a8) = (int)param_1 + *(int *)((int)pvVar4 + 0x1a8) + local_10;
      *(undefined4 *)((int)pvVar4 + 0x1a4) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1ac) = *(undefined4 *)((int)pdVar13 + 0x14);
      piVar1 = (int *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 100 + (int)pvVar4);
      *piVar1 = (int)param_1 + *piVar1 + local_10;
      uVar12 = (int)param_1 + local_10;
      if (*(int *)((int)pvVar4 + 0x1a8) == *(int *)((int)pdVar13 + 0x14)) {
        if (*(int *)(pdVar13 + 3) < 0) {
          *(undefined1 *)((int)pdVar13 + 0x2a) = 4;
          if (*(int *)((int)pvVar4 + 0x19c) != 0) {
            *(undefined4 *)((int)pvVar4 + 0x19c) = 0;
            *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_4;
          }
          FUN_0115d3f0((int)pvVar4);
          iVar8 = (uint)*(ushort *)((int)pvVar4 + 0x1c4) +
                  (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30;
          uVar6 = IsPlaying(*(char *)((int)pvVar4 +
                                        *(ushort *)((int)pvVar4 + 0x1c4) + 0x2a +
                                        (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30));
          if (((char)uVar6 != '\0') && (*(int *)((int)pvVar4 + iVar8 + 8) != 0)) {
            local_4 = *(int *)(**(int **)((int)pvVar4 + 4) + 0xc);
            local_8 = local_4 - (*(ushort *)((int)pvVar4 + iVar8 + 0x28) + 0x7f & 0xffffff80);
            *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_8;
            *(undefined4 *)((int)pvVar4 + 0x19c) = *(undefined4 *)((int)pvVar4 + iVar8 + 8);
          }
        }
        else {
          *(int *)((int)pvVar4 + 0x1a8) = *(int *)(pdVar13 + 3);
        }
      }
      if (uVar9 == uVar12) {
        uVar9 = 0;
        do {
          iVar8 = (uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10;
          if (*(char *)(iVar8 + 0x69 + (int)pvVar4) != '\x01') break;
          *(undefined1 *)(iVar8 + 0x69 + (int)pvVar4) = 2;
          bVar5 = *(char *)((int)pvVar4 + 0x1ce) + 1;
          bVar5 = (bVar5 == 0x14) - 1U & bVar5;
          *(byte *)((int)pvVar4 + 0x1ce) = bVar5;
          if ((*(void **)((int)pvVar4 + 0x19c) != (void *)0x0) &&
             (iVar8 = (uint)bVar5 * 0x10, *(char *)(iVar8 + 0x69 + (int)pvVar4) == '\x01')) {
            uVar9 = FUN_011378a0(*(void **)((int)pvVar4 + 0x19c),
                                 *(byte *)((int)pvVar4 + iVar8 + 0x68));
            local_14 = uVar9;
          }
        } while (uVar9 == 0);
      }
    }
  }
LAB_0114c152: ;
  if ((*(int *)((int)pvVar4 + 0x19c) != 0) &&
     (*(undefined4 *)((int)pvVar4 + 0x19c) = 0, local_8 != 0)) {
    *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_4;
  }
  bVar5 = *(byte *)((int)pvVar4 + 0x21);
  *(byte *)(param_2 + 0x3002c) = bVar5;
  *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)pvVar4 + 0x1bc);
  if (param_1 != (void *)0x0) {
    iVar8 = *(int *)(param_2 + 0x3000c);
    if (*(byte *)((int)pvVar4 + 0x1c6) <= bVar5) {
      bVar5 = *(byte *)((int)pvVar4 + 0x1c6);
    }
    uVar3 = *(ushort *)((int)pvVar4 + 0x1c2);
    uVar12 = (uint)bVar5;
    uVar9 = 0;
    if (3 < uVar12) {
      iVar14 = 2;
      puVar10 = (undefined4 *)((int)pvVar4 + uVar3 + 8);
      do {
        iVar11 = *(ushort *)(iVar8 + 0xe) * uVar9;
        uVar9 = uVar9 + 4;
        puVar10[-2] = *(undefined4 *)(*(int *)(iVar8 + 4) + -4 + (int)(iVar11 + (int)param_1) * 4);
        puVar10[-1] = *(undefined4 *)
                       (*(int *)(iVar8 + 4) + -4 +
                       (int)((iVar14 + -1) * (uint)*(ushort *)(iVar8 + 0xe) + (int)param_1) * 4);
        iVar11 = iVar14 + 1;
        *puVar10 = *(undefined4 *)
                    (*(int *)(iVar8 + 4) + -4 +
                    (int)((uint)*(ushort *)(iVar8 + 0xe) * iVar14 + (int)param_1) * 4);
        iVar14 = iVar14 + 4;
        puVar10[1] = *(undefined4 *)
                      (*(int *)(iVar8 + 4) + -4 +
                      (int)(iVar11 * (uint)*(ushort *)(iVar8 + 0xe) + (int)param_1) * 4);
        puVar10 = puVar10 + 4;
      } while (uVar9 < uVar12 - 3);
    }
    while (uVar9 < uVar12) {
      iVar14 = *(ushort *)(iVar8 + 0xe) * uVar9;
      uVar9 = uVar9 + 1;
      *(undefined4 *)((int)pvVar4 + uVar9 * 4 + (uVar3 - 4)) =
           *(undefined4 *)(*(int *)(iVar8 + 4) + -4 + (int)(iVar14 + (int)param_1) * 4);
    }
    *(undefined1 *)((int)pvVar4 + 0x1cb) = 1;
    return 1;
  }
  if ((local_10 == 0) && (*(short *)((int)pvVar4 + 0x1c0) != 0)) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0x30020) = 0;
  return 1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
