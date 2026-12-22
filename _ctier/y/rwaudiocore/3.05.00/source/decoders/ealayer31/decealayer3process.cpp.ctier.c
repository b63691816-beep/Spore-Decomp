/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011369e0 @ 0x011369e0 (SporeApp(V2).c:2106027)
uint FUN_011369e0(void *param_1, int param_2)
{
  float *_Dst;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x2f24) < 1) {
    piVar1 = (int *)(*(int *)((int)param_1 + 0x24) + (uint)*(byte *)((int)param_1 + 0x30) * 0x14 +
                    (int)param_1);
    if (piVar1[3] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      *(char *)((int)param_1 + 0x30) = *(char *)((int)param_1 + 0x30) + '\x01';
      if (*(byte *)((int)param_1 + 0x32) <= *(byte *)((int)param_1 + 0x30)) {
        *(undefined1 *)((int)param_1 + 0x30) = 0;
      }
    }
    if ((char)piVar1[4] == '\0') {
      FUN_01148cb0((int)param_1 + 0x34);
    }
    iVar2 = *piVar1;
    *(int *)((int)param_1 + 0x2f20) = iVar2;
    *(int *)((int)param_1 + 0x2f24) = piVar1[3];
    FUN_01136980(param_1,iVar2);
  }
  else {
    FUN_01148a00((void *)((int)param_1 + 0x34),*(undefined4 *)((int)param_1 + 0x2f20));
  }
  iVar2 = FUN_01136460(param_1,(int)param_1 + 0x310);
  if (-1 < iVar2) {
    uVar3 = 0;
    if (*(char *)((int)param_1 + 0x2e) != '\0') {
      do {
        _Dst = (float *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar3 * 4);
        memcpy(_Dst,(void *)((int)param_1 + *(ushort *)((int)param_1 + 0x48) * uVar3 * 4 + 0x310),
               (uint)*(ushort *)((int)param_1 + 0x48) * 4);
        FUN_01148da0(_Dst,3.0517578e-05,(uint)*(ushort *)((int)param_1 + 0x48));
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(byte *)((int)param_1 + 0x2e));
    }
    *(int *)((int)param_1 + 0x2f24) =
         *(int *)((int)param_1 + 0x2f24) - (uint)*(ushort *)((int)param_1 + 0x48);
    *(int *)((int)param_1 + 0x2f20) =
         *(int *)((int)param_1 + 0x2f20) + *(int *)((int)param_1 + 0x44) + 4;
    return (uint)*(ushort *)((int)param_1 + 0x48);
  }
  return 0;
}

// FUN_011495b0 @ 0x011495b0 (SporeApp(V2).c:2118583)
void FUN_011495b0(int param_1)
{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 local_14;
  int local_10;
  int local_c;
  
  iVar4 = *(int *)(param_1 + 0x50);
  if (0 < iVar4) {
    if (((*(char *)(param_1 + 0x55) == '\0') || (0x2e < iVar4)) ||
       (*(char *)(param_1 + 0x54) == '\x01')) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -0x240;
    }
    iVar7 = 0;
    if ((*(char *)(param_1 + 0x55) == '\0') || (*(char *)(param_1 + 0x54) == '\x01')) {
      iVar6 = iVar4 / 0x240;
      iVar7 = iVar6 * 0x240;
    }
    else {
      iVar6 = (iVar4 + 0x451) / 0x240;
      if (1 < iVar6) {
        iVar7 = iVar6 * 0x240 + -0x451;
      }
    }
    *(int *)(param_1 + 0x50) = iVar4 - iVar7;
    iVar4 = *(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x31) * 0x14;
    iVar7 = (iVar6 + -1) / 10;
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar7 = iVar6;
    }
    puVar1 = *(undefined2 **)((-(uint)(*(int *)(iVar4 + 0xc + param_1) != 0) & iVar4 + param_1) + 4)
    ;
    iVar4 = 0;
    local_10 = 0;
    local_c = 0;
    if (1 < iVar7) {
      iVar3 = (iVar7 - 2U >> 1) + 1;
      iVar4 = iVar3 * 2;
      do {
        local_14 = CONCAT11((char)*puVar1,(char)((ushort)*puVar1 >> 8));
        local_10 = local_10 + local_14;
        local_14 = CONCAT11((char)puVar1[1],(char)((ushort)puVar1[1] >> 8));
        local_c = local_c + local_14;
        puVar1 = puVar1 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = 0;
    if (iVar4 < iVar7) {
      local_14 = CONCAT11((char)*puVar1,(char)((ushort)*puVar1 >> 8));
      iVar3 = (int)local_14;
    }
    iVar3 = iVar3 + local_10 + local_c;
    iVar6 = iVar6 + iVar7 * -10;
    if (0 < iVar6) {
      puVar5 = (undefined1 *)(*(int *)(param_1 + 0x38) + iVar3);
      do {
        if (0 < *(int *)(param_1 + 0x48)) {
          iVar4 = *(int *)(param_1 + 0x48);
          do {
            uVar2 = CONCAT11(*puVar5,puVar5[1]) & 0xfff;
            puVar5 = puVar5 + uVar2;
            iVar3 = iVar3 + uVar2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar3;
  }
  return;
}

// FUN_01149d60 @ 0x01149d60 (SporeApp(V2).c:2118938) [frame]
uint FUN_01149d60(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  ushort uVar1;
  void *pvVar2;
  void *this;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0x40) < 1) {
    puVar3 = (undefined4 *)
             (*(int *)((int)param_1 + 0x24) + (uint)*(byte *)((int)param_1 + 0x30) * 0x14 +
             (int)param_1);
    if (puVar3[3] == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(char *)((int)param_1 + 0x30) = *(char *)((int)param_1 + 0x30) + '\x01';
      if (*(byte *)((int)param_1 + 0x32) <= *(byte *)((int)param_1 + 0x30)) {
        *(undefined1 *)((int)param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar3 + 4) == '\0') {
      *(undefined1 *)((int)param_1 + 0x55) = 1;
      *(undefined4 *)((int)param_1 + 0x4c) = 0x451;
      *(undefined4 *)((int)param_1 + 0x50) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x38) = *puVar3;
    iVar8 = puVar3[2];
    *(int *)((int)param_1 + 0x50) = iVar8;
    *(int *)((int)param_1 + 0x40) = puVar3[3] - iVar8;
    if (0 < iVar8) {
      FUN_011495b0((int)param_1);
    }
  }
  local_18 = 0;
  local_14 = 0;
  param_1 = (void *)0x0;
  iVar8 = param_2;
  do {
    iVar9 = 0;
    local_c = *(undefined4 *)((int)this + 0x38);
    local_1c = 0;
    if (0 < *(int *)((int)this + 0x48)) {
      do {
        *(undefined4 *)((int)this + 0x34) =
             *(undefined4 *)(*(int *)((int)this + 0x3c) + local_1c * 4);
        local_10 = (local_1c != *(int *)((int)this + 0x44) / 2) + 1;
        if (iVar9 < (int)(iVar9 + local_10)) {
          uVar1 = *(ushort *)(iVar8 + 0xe);
          piVar6 = local_8;
          iVar7 = *(int *)(param_2 + 4) + iVar9 * (uint)uVar1 * 4;
          iVar4 = (iVar9 + local_10) - iVar9;
          do {
            *piVar6 = iVar7;
            piVar6 = piVar6 + 1;
            iVar7 = iVar7 + (uint)uVar1 * 4;
            iVar4 = iVar4 + -1;
            iVar8 = param_2;
          } while (iVar4 != 0);
        }
        uVar5 = rw_audio_core_EaLayer3DecBase_DecodeGranule(this,*(byte **)((int)this + 0x38),local_8,*(void **)((int)this + 0x34),
                             (int *)&param_1,&local_18,&local_14,local_10);
        if ((int)uVar5 < 0) {
          uVar5 = 0;
          if (*(char *)((int)this + 0x2e) != '\0') {
            do {
              memset((void *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar5 * 4),0,0x900);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(byte *)((int)this + 0x2e));
          }
          *(undefined4 *)((int)this + 0x38) = local_c;
          return 0xffffffff;
        }
        *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + uVar5;
        local_1c = local_1c + 1;
        iVar9 = iVar9 + 2;
      } while (local_1c < *(int *)((int)this + 0x48));
    }
    if (*(char *)((int)this + 0x55) != '\0') {
      *(undefined1 *)((int)this + 0x55) = 0;
    }
    if (0 < *(int *)((int)this + 0x4c)) {
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) - local_18;
    }
    if (0 < *(int *)((int)this + 0x50)) {
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) - local_14;
    }
    uVar5 = 0;
    if (*(char *)((int)this + 0x2e) != '\0') {
      do {
        FUN_01148da0((float *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar5 * 4),
                     3.0517578e-05,(uint)param_1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(byte *)((int)this + 0x2e));
    }
  } while ((int)param_1 < 1);
  pvVar2 = *(void **)((int)this + 0x40);
  if ((int)pvVar2 < (int)param_1) {
    param_1 = pvVar2;
  }
  if (-1 < (int)pvVar2) {
    *(int *)((int)this + 0x40) = (int)pvVar2 - (int)param_1;
  }
  return (uint)param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
