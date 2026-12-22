/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e91c30 @ 0x00e91c30 (SporeApp(V2).c:1680086) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e91c30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01486b14;
  (**(code **)(**(int **)param_1[5] + 0x16c))((undefined4 *)param_1[5],0);
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[5] = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

// SP_cRotationRingView_GetRingAnimationPercentage @ 0x00e91ce0 (SporeApp(V2).c:1680124) [ci_lift, vcall_this]
float10 SP_cRotationRingView_GetRingAnimationPercentage_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  float10 fVar6;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
      return fVar6 * (float10)0.01;
    }
  }
  else {
    piVar5 = *(int **)(param_1 + 0xc);
    if ((param_2 != 0.0) && (*(int **)((int)param_2 + 0xc) != (int *)0x0)) {
      piVar5 = *(int **)((int)param_2 + 0xc);
    }
    if (piVar5 != (int *)0x0) {
      EA_Hash_FNV1_String8((byte *)GIMG(0x1486b84),0x811c9dc5,1);
      fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
      param_2 = (float)fVar6;
      piVar2 = (int *)(**(code **)(*piVar5 + 0x70))((void *)(piVar5));
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4f396a66);
        if (iVar3 != 0) {
          EA_Hash_FNV1_String8((byte *)GIMG(0x1486b58),0x811c9dc5,1);
          fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
          param_2 = (float)fVar6;
        }
      }
      fVar6 = (float10)(**(code **)(*piVar5 + 0x68))((void *)(piVar5));
      return fVar6 * (float10)param_2;
    }
  }
  EA_Hash_FNV1_String8((byte *)"RotationHandleRadiusDefault",0x811c9dc5,1);
  fVar4 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
  fVar6 = FUN_00bcea30(fVar4,(int *)0x0);
  return fVar6;
}
