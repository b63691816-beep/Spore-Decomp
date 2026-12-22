/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011529d0 @ 0x011529d0 (SporeApp(V2).c:2124294)
undefined4 FUN_011529d0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 0x30010);
  pfVar5 = (float *)((uint)*(ushort *)((int)this + 0x162) + (int)this);
  uVar6 = (uint)*(byte *)((int)this + 0x166);
  if (*(ushort *)((int)this + 0x160) <= (ushort)*(byte *)((int)this + 0x166)) {
    uVar6 = (uint)*(ushort *)((int)this + 0x160);
  }
  local_8 = 0;
  if (*(char *)((int)this + 0x21) != '\0') {
    do {
      iVar1 = *(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * local_8 * 4;
      uVar8 = 0;
      fVar10 = *pfVar5 / (float)*(byte *)((int)this + 0x166);
      if (3 < uVar6) {
        iVar9 = (uVar6 - 4 >> 2) + 1;
        pfVar7 = (float *)(iVar1 + 8);
        uVar8 = iVar9 * 4;
        do {
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-2] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-1] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          *pfVar7 = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[1] = fVar2 - fVar10;
          pfVar7 = pfVar7 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      for (; uVar8 < uVar6; uVar8 = uVar8 + 1) {
        fVar2 = *pfVar5;
        *pfVar5 = fVar2 - fVar10;
        *(float *)(iVar1 + uVar8 * 4) = fVar2 - fVar10;
      }
      local_8 = local_8 + 1;
      pfVar5 = pfVar5 + 1;
    } while (local_8 < *(byte *)((int)this + 0x21));
  }
  *(char *)((int)this + 0x166) = *(char *)((int)this + 0x166) - (char)uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x3000c);
  *(undefined4 *)(param_1 + 0x3000c) = *(undefined4 *)(param_1 + 0x30010);
  *(undefined4 *)(param_1 + 0x30010) = uVar4;
  *(undefined1 *)(param_1 + 0x3002c) = *(undefined1 *)((int)this + 0x21);
  *(undefined4 *)(param_1 + 0x30024) = *(undefined4 *)((int)this + 0x15c);
  *(uint *)(param_1 + 0x30020) = uVar6;
  if (*(char *)((int)this + 0x166) == '\0') {
    *(undefined1 *)((int)this + 0x165) = 0;
  }
  return 1;
}

// FUN_01152b70 @ 0x01152b70 (SporeApp(V2).c:2124366)
undefined4 FUN_01152b70(void *param_1, int param_2)
{
  int *piVar1;
  ushort uVar2;
  void *this;
  void *pvVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_4;
  
  pvVar3 = param_1;
  if ((*(char *)((int)param_1 + 0x166) != '\0') && (*(char *)((int)param_1 + 0x165) != '\0')) {
    uVar5 = FUN_011529d0(param_1,param_2);
    return uVar5;
  }
  uVar11 = 0;
  iVar9 = 0;
  local_4 = 0;
  *(undefined4 *)((int)param_1 + 0x13c) = 0;
  if ((*(char *)((int)param_1 + 0x152) != '\x04') && (*(char *)((int)param_1 + 0x152) != '\0')) {
    if ((*(float *)((int)param_1 + 0x14c) != *(float *)((int)param_1 + 0x15c)) ||
       (*(char *)((int)param_1 + 0x153) != *(char *)((int)param_1 + 0x21))) {
      *(undefined4 *)(param_2 + 0x30020) = 0;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x153);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x14c);
      *(undefined4 *)((int)param_1 + 0x15c) = *(undefined4 *)((int)param_1 + 0x14c);
      *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)((int)param_1 + 0x153);
      return 1;
    }
    if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) == '\0') {
      do {
        if (*(char *)((int)param_1 + 0x168) == *(char *)((int)param_1 + 0x167)) break;
        bVar4 = *(char *)((int)param_1 + 0x168) + 1;
        bVar4 = (bVar4 == 0x14) - 1U & bVar4;
        *(byte *)((int)param_1 + 0x168) = bVar4;
      } while (*(char *)((int)param_1 + (uint)bVar4 * 0xc + 0x55) == '\0');
    }
    if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) == '\x01') {
      local_4 = *(int *)(**(int **)((int)param_1 + 4) + 0xc);
      iVar9 = local_4 - (*(ushort *)((int)param_1 + 0x150) + 0x7f & 0xffffff80);
      *(int *)(**(int **)((int)param_1 + 4) + 0xc) = iVar9;
      this = *(void **)((int)param_1 + 0x148);
      *(void **)((int)param_1 + 0x13c) = this;
      uVar6 = FUN_011378a0(this,*(byte *)((int)param_1 + (*(byte *)((int)param_1 + 0x168) + 7) * 0xc
                                         ));
      uVar11 = (uint)*(ushort *)((int)param_1 + 0x160);
      if ((int)uVar6 <= (int)(uint)*(ushort *)((int)param_1 + 0x160)) {
        uVar11 = uVar6;
      }
      uVar11 = FUN_0115d180(this,*(int *)(param_2 + 0x30010),uVar11);
      uVar5 = *(undefined4 *)(param_2 + 0x3000c);
      *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
      *(undefined4 *)(param_2 + 0x30010) = uVar5;
      *(uint *)(param_2 + 0x30020) = uVar11;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x153);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x14c);
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + uVar11;
      piVar1 = (int *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x50);
      *piVar1 = *piVar1 + uVar11;
      if (uVar6 == uVar11) {
        iVar7 = 0;
        do {
          if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) != '\x01'
             ) break;
          *(undefined1 *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) = 2;
          bVar4 = *(char *)((int)param_1 + 0x168) + 1;
          bVar4 = (bVar4 == 0x14) - 1U & bVar4;
          *(byte *)((int)param_1 + 0x168) = bVar4;
          if ((*(void **)((int)param_1 + 0x13c) != (void *)0x0) &&
             (*(char *)((int)param_1 + (uint)bVar4 * 0xc + 0x55) == '\x01')) {
            iVar7 = FUN_011378a0(*(void **)((int)param_1 + 0x13c),
                                 *(byte *)((int)param_1 + ((uint)bVar4 * 3 + 0x15) * 4));
          }
        } while (iVar7 == 0);
      }
    }
  }
  uVar6 = 0;
  if ((*(int *)((int)param_1 + 0x13c) != 0) &&
     (*(undefined4 *)((int)param_1 + 0x13c) = 0, iVar9 != 0)) {
    *(int *)(**(int **)((int)param_1 + 4) + 0xc) = local_4;
  }
  *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x21);
  *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x15c);
  if (uVar11 == 0) {
    if (*(short *)((int)param_1 + 0x160) != 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 0x30020) = 0;
    return 1;
  }
  iVar9 = *(int *)(param_2 + 0x3000c);
  bVar4 = *(byte *)(param_2 + 0x3002c);
  if (*(byte *)((int)param_1 + 0x164) <= *(byte *)(param_2 + 0x3002c)) {
    bVar4 = *(byte *)((int)param_1 + 0x164);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x162);
  uVar10 = (uint)bVar4;
  if (3 < uVar10) {
    param_1 = (void *)0x2;
    puVar8 = (undefined4 *)((int)pvVar3 + uVar2 + 8);
    do {
      iVar7 = *(ushort *)(iVar9 + 0xe) * uVar6;
      uVar6 = uVar6 + 4;
      puVar8[-2] = *(undefined4 *)(*(int *)(iVar9 + 4) + -4 + (iVar7 + uVar11) * 4);
      puVar8[-1] = *(undefined4 *)
                    (*(int *)(iVar9 + 4) + -4 +
                    (((int)param_1 + -1) * (uint)*(ushort *)(iVar9 + 0xe) + uVar11) * 4);
      *puVar8 = *(undefined4 *)
                 (*(int *)(iVar9 + 4) + -4 +
                 ((uint)*(ushort *)(iVar9 + 0xe) * (int)param_1 + uVar11) * 4);
      puVar8[1] = *(undefined4 *)
                   (*(int *)(iVar9 + 4) + -4 +
                   (((int)param_1 + 1) * (uint)*(ushort *)(iVar9 + 0xe) + uVar11) * 4);
      puVar8 = puVar8 + 4;
      param_1 = (void *)((int)param_1 + 4);
    } while (uVar6 < uVar10 - 3);
  }
  while (uVar6 < uVar10) {
    iVar7 = *(ushort *)(iVar9 + 0xe) * uVar6;
    uVar6 = uVar6 + 1;
    *(undefined4 *)((int)pvVar3 + uVar6 * 4 + (uVar2 - 4)) =
         *(undefined4 *)(*(int *)(iVar9 + 4) + -4 + (iVar7 + uVar11) * 4);
  }
  *(undefined1 *)((int)pvVar3 + 0x165) = 1;
  return 1;
}
