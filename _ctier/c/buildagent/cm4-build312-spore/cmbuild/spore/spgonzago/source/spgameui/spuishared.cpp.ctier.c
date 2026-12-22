/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSPUIRelationshipStrip_Init @ 0x00e2ec60 (SporeApp(V2).c:1617628) [vcall_this]
void SP_cSPUIRelationshipStrip_Init(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  
  if (*(int *)((int)this + 8) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIRelationshipStripLayout",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = *(int **)((int)this + 8);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 8) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)((int)this + 8),L"RelationshipStrip",0x40464100,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 8),param_1,'\x01',0x5b598fa);
    (**(code **)(*param_1 + 0x94))((void *)(param_1));
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),-0x6a928b0a,'\x01');
    if (piVar3 != (int *)0x0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 != &DAT_01654c02) {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
        return;
      }
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xff372829);
    }
  }
  return;
}

// FUN_00e2ed70 @ 0x00e2ed70 (SporeApp(V2).c:1617694) [vcall_this]
void FUN_00e2ed70(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),uVar2 + 0x4b47d01,'\x01');
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  switch(param_1) {
  case 1: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d05,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    iVar3 = 0x4b47d01;
    break;
  case 2: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d01,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    iVar3 = 0x4b47d05;
    break;
  case 3: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d02,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2eedd. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 4: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d03,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ef1c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 5: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d06,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ee06. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 6: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x4b47d04,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2ef5b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  default: ;
    goto switchD_00e2edc2_default;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),iVar3,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
switchD_00e2edc2_default: ;
  return;
}

// FUN_00e2ef80 @ 0x00e2ef80 (SporeApp(V2).c:1617768) [ci_lift, regvars, vcall_this]
void FUN_00e2ef80_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  float unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),uVar3 + 0x4b47d01,'\x01');
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d05,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  this = (void *)FUN_00b3d2c0();
  uVar2 = FUN_00d00780(this,unaff_ESI);
  switch(uVar2) {
  case 0: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d06,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f041. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 1: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d01,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f080. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 2: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d02,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f0bf. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 3: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d03,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f0fe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  case 4: ;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x4b47d04,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d);
                    // WARNING: Could not recover jumptable at 0x00e2f13d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
    return;
  default: ;
    return;
  }
}

// FUN_00e2f5c0 @ 0x00e2f5c0 (SporeApp(V2).c:1618113) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e2f5c0_ghidra(int *param_1, float *param_2)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    param_1 = (int *)0x0;
    iVar4 = (**(code **)(iVar4 + 0xa8))();
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xef3c47cf);
      }
      pfVar3 = param_2;
      piVar2 = param_1;
      if (*param_2 == 0.0) {
        pcVar6 = *(code **)(*piVar5 + 0x14);
        piVar5 = (int *)0x0;
      }
      else {
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        FUN_00806230(pfVar3,(int *)&param_1,'\0',-ghidra_nanf,-ghidra_nanf);
        pcVar6 = *(code **)(*piVar5 + 0x14);
        piVar5 = param_1;
      }
      (*pcVar6)(piVar5);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
    if (param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e2f672. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return;
    }
  }
  return;
}

// FUN_00e2f6e0 @ 0x00e2f6e0 (SporeApp(V2).c:1618194) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e2f6e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e2f861();
  extern uint LAB_00e2f88a();
  undefined4 stack0xffffffdc;
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  void *this;
  int unaff_retaddr;
  uint uVar8;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/AssetDiscovery_Layout",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
    }
    piVar5 = *(int **)(param_1 + 8);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 8) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 8),L"AssetDiscovery",0x40464100,'\x01',0x2edd95ca);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),-0x4b51f6e3,'\x01');
  piVar4 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),-0x2b1e916c,'\x01');
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  iVar6 = **(int **)(param_1 + 0x14);
  puVar3 = GetMainWindowArea(auStack_10);
  (**(code **)(iVar6 + 0x6c))(puVar3);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar6 = *(int *)(*(int *)(unaff_retaddr + 0xc) + 0x18);
    if (iVar6 == 0) {
  LAB_00e2f861: ;
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/AssetDiscovery_Data",0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_00e2f88a;
      puVar3 = FUN_00dd0da0(puVar3);
    }
    else {
      if (iVar6 == 1) {
        iVar6 = FUN_00b5b800();
        if (iVar6 + 0xfe9ab3fcU < 2) goto LAB_00e2f861;
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"UI/AssetDiscovery_Data",0);
      if (puVar3 == (undefined4 *)0x0) {
  LAB_00e2f88a: ;
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00dd0ca0(puVar3);
      }
    }
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != puVar1) {
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)puVar3[4])((void *)(puVar3 + 4));
      }
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[4] + 4))((void *)(puVar1 + 4));
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)), &stack0xffffffdc);
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar2 != '\0') {
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c04) {
      uVar8 = 0xbde3bf2f;
      this = (void *)FUN_00675250();
      FUN_00676710(this,uVar8);
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/AssetDiscovery_View",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00657f70(puVar3);
    }
    piVar5 = *(int **)(param_1 + 0x10);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x10) = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))
            ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),0,0);
  FUN_00659270(*(int *)(param_1 + 0x10));
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))((void *)(*(int *)(param_1 + 0x10)), 0);
  return;
}
#undef auStack_10

// FUN_00e2f980 @ 0x00e2f980 (SporeApp(V2).c:1618325) [ci_lift, frame, regvars, vcall_this]
void FUN_00e2f980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  float fVar5;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define lStack_18 GHIDRA_FVAR(longlong, 0x18)
  
  local_1c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&local_1c);
  if (cVar2 != '\0') {
    if (unaff_ESI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2b12f9ec,&puStack_20);
      if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(puStack_20);
        *(undefined4 *)(param_1 + 0x68) = *puVar4;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xa6f83fb3,&puStack_20);
        if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(puStack_20);
          *(undefined4 *)(param_1 + 0x6c) = *puVar4;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x907d189d,&puStack_20);
          if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(puStack_20);
            *(undefined4 *)(param_1 + 0x70) = *puVar4;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xfd338528,&puStack_20);
            if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(puStack_20);
              local_1c = (int *)*puVar4;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x56e50a98,&puStack_20);
              if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(puStack_20);
                *(undefined4 *)(param_1 + 0x74) = *puVar4;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x74cff359,&puStack_20);
                if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                  puVar4 = FUN_0041ea70(puStack_20);
                  *(undefined4 *)(param_1 + 0xa0) = *puVar4;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x7a927f57,&puStack_20);
                  if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
                    puVar4 = FUN_0041ea70(puStack_20);
                    *(undefined4 *)(param_1 + 0x20) = *puVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(longlong *)(param_1 + 0x78) = (longlong)ROUND(*(float *)(param_1 + 0x68) * 1000.0);
    puStack_20 = (undefined4 *)ghidra_f2p((*(float *)(param_1 + 0x70) * 1000.0));
    *(longlong *)(param_1 + 0x80) = (longlong)ROUND(*(float *)(param_1 + 0x6c) * 1000.0);
    fVar5 = ghidra_p2f((void *)(local_1c)) * 1000.0;
    *(longlong *)(param_1 + 0x88) = (longlong)ROUND(ghidra_p2f((void *)(puStack_20)));
    local_1c = (int *)ghidra_f2p((*(float *)(param_1 + 0x74) * 1000.0));
    *(longlong *)(param_1 + 0x90) = (longlong)ROUND(fVar5);
    lStack_18 = (longlong)ROUND(ghidra_p2f((void *)(local_1c)));
    *(longlong *)(param_1 + 0x98) = lStack_18;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef puStack_20
#undef local_1c
#undef lStack_18

// FUN_00ec6a00 @ 0x00ec6a00 (SporeApp(V2).c:1711398)
undefined4 FUN_00ec6a00(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0xaaa0016;
  case 1: ;
    return 0xaaa0010;
  case 2: ;
    return 0xaaa0020;
  case 3: ;
    return 0xaaa0013;
  case 4: ;
    return 0xaaa0012;
  case 5: ;
    return 0xaaa0017;
  case 6: ;
    return 0xaaa0021;
  case 7: ;
    return 0xaaa0023;
  case 8: ;
    return 0xaaa0018;
  case 9: ;
    return 0xaaa0019;
  case 10: ;
    return 0xaaa0022;
  case 0xb: ;
    return 0xaaa0015;
  case 0xc: ;
    return 0xaaa0014;
  case 0xd: ;
    return 0xaaa0011;
  case 0xe: ;
    return 0xaaa0070;
  default: ;
    return 0;
  }
}
