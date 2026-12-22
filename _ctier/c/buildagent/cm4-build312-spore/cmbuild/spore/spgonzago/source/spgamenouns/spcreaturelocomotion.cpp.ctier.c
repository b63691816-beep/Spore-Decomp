/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c0c630 @ 0x00c0c630 (SporeApp(V2).c:1296623) [frame, vcall_this]
#undef _DAT_01572040
#define _DAT_01572040 (*(undefined4 *)GIMG(0x1572040))
void FUN_00c0c630(void *this, int param_1_, int *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int *piVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  float10 fVar12;
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar1 = (int *)((int)this + 0xc0);
  cVar3 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if ((*(int *)((int)this + 0xe84) == 0) ||
     (bVar2 = true, *(char *)(*(int *)((int)this + 0xe84) + 0x388) == '\0')) {
    bVar2 = false;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this));
  *param_4 = 0xffffffff;
  *param_3 = 0x2481de5;
  iVar5 = *(int *)((int)this + 0xe3c);
  if (iVar5 != -1) {
LAB_00c0c77e: ;
    *param_3 = iVar5;
    return;
  }
  if (*(char *)((int)this + 0x137) == '\0') {
    iVar5 = (**(code **)(*(int *)((int)this + 0x58) + 0x20))((void *)((int)this + 0x58));
    if (iVar5 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)((int)this + 0x58) + 0x20))((void *)((int)this + 0x58));
      iVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      if (iVar5 == 0x114242e6) {
        *param_3 = 0x3cc7eb4;
        return;
      }
    }
    if ((*(uint *)((int)this + 0x110) & 0x1000) == 0) {
      if (*(char *)((int)this + 0xe62) != '\0') {
        *param_3 = 0x7982f7e;
        return;
      }
      iVar5 = *(int *)((int)this + 0xb20);
      if (*(int *)(iVar5 + 0x61c) == 0) {
        *param_3 = (-(uint)(*(int *)(iVar5 + 0x6a0) != 0) & 0xe019ea) + 0x692e6a9;
        return;
      }
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        *param_3 = (-(uint)(*(int *)(iVar5 + 0x698) != 0) & 0x24ce383) + 0x5261d78;
        return;
      }
      iVar5 = (-(uint)(*(int *)(iVar5 + 0x698) != 0) & 0xe01b3c) + 0x692e5bf;
      goto LAB_00c0c77e;
    }
    if (!bVar2) {
      fVar12 = (float10)(**(code **)(*piVar1 + 200))((void *)(piVar1));
      if (fVar12 <= (float10)1.5258789e-05) {
        *param_3 = 0x2e6ea7d;
        return;
      }
      *param_3 = 0x293bb70;
      return;
    }
  }
  else {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    nSPCreatureAnim_dynamics_walking_GetMotionState((void *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x15b8),aiStack_14,
                 aiStack_14 + 1);
    iVar5 = *(int *)((int)this + 0xf98);
    if ((aiStack_14[0] == 2) && (iVar5 == 0)) {
      pfVar7 = (float *)FUN_00d20610((int)piVar1);
      pfVar8 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
      if (_DAT_01572040 < pfVar8[2] * pfVar7[2] + pfVar8[1] * pfVar7[1] + *pfVar8 * *pfVar7)
      goto LAB_00c0c8b6;
    }
    uVar9 = SP_cAnimatingCreature_IsOrientStopAnim(*param_2);
    if (((((char)uVar9 != '\0') && (param_1 == '\0')) &&
        (bVar4 = FUN_00a04940(*(void **)((int)this + 0xb54),
                              *(uint *)((int)*(void **)((int)this + 0xb54) + 0x188)), !bVar4)) &&
       (iVar5 == 0)) {
LAB_00c0c8b6: ;
      uVar9 = SP_cAnimatingCreature_IsOrientStopAnim(*param_2);
      if ((char)uVar9 != '\0') {
        *param_3 = *param_2;
        return;
      }
      iVar5 = FUN_00a68fb0(&DAT_01601760,3);
      if (iVar5 == 1) {
        *param_3 = 0x4866dcb;
        return;
      }
      if (iVar5 == 2) {
        *param_3 = 0x4866dd4;
        return;
      }
      *param_3 = 0x4866dc3;
      return;
    }
    if (!bVar2) {
      uVar9 = FUN_00c0bb90((int)this);
      if ((char)uVar9 != '\0') {
        *param_3 = 0x2481deb;
        return;
      }
      uVar10 = FUN_00bca0c0(*(void **)((int)this + 0xb48),0,0,(int)this,0);
      if (uVar10 != 0xffffffff) {
        *param_3 = 0x4adc8db;
        return;
      }
    }
    if ((cVar3 != '\0') &&
       (*(float *)((int)this + 0xbbc) <= DAT_01687a10 &&
        DAT_01687a10 != *(float *)((int)this + 0xbbc))) {
      *param_3 = 0x54ac987;
      return;
    }
    puVar11 = FUN_00d2e340();
    if (((aiStack_14[0] != 0) && (iVar5 != 0)) ||
       ((((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0 &&
         ((puVar11 != (undefined4 *)0x0 && (*(char *)((int)puVar11 + 0x11) != '\0')))) &&
        ((*(char *)((int)puVar11 + 0xf) != '\0' || (*(char *)(puVar11 + 4) != '\0')))))) {
      if (*param_2 == 0x4866dab) {
        *param_3 = 0x4866dab;
        return;
      }
      *param_3 = 0x4866d8e;
      *param_4 = 0x4866dab;
    }
  }
  return;
}
#undef aiStack_14
#undef auStack_c
#undef _DAT_01572040
