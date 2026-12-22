/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ef1f0 @ 0x005ef1f0 (SporeApp(V2).c:247395) [vcall_this]
void FUN_005ef1f0(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))((void *)(*(int *)(param_1 + 0x3c)));
    piVar1 = *(int **)(param_1 + 0x3c);
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x44),*(int *)(param_1 + 0x48),
                 *(uint *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  }
  return;
}

// FUN_005ef2d0 @ 0x005ef2d0 (SporeApp(V2).c:247457) [ci_lift, vcall_this]
void FUN_005ef2d0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *this;
  void *this_00;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar2 = FUN_00401020();
    this = (void *)EA_XML_XmlReader_SourcePath(iVar2);
    if (this != (void *)0x0) {
      cVar1 = *(char *)(param_1 + 0x68);
      this_00 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (this_00 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
        piVar3 = FUN_0059f030(this_00,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(*(int *)(param_1 + 100) + 0x2c)
                              ,0xa592740e,(uint)(cVar1 == '\0') * 2 + 0x4ecf388,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_005ee480(this,*(void **)(param_1 + 4),*(int **)(param_1 + 100),(char)piVar3);
      FUN_005ed320(this,2);
      piVar4 = (int *)WindowManager();
      piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      FUN_008283a0(this,*(float *)(*(int *)(param_1 + 0x3c) + 0x84),
                   *(float *)(*(int *)(param_1 + 0x3c) + 0x88),(pfVar5[2] - *pfVar5) * 0.1875,
                   (pfVar5[3] - pfVar5[1]) * 0.0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))((void *)(*(int *)(param_1 + 0x3c)), 1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)), 1);
    FUN_005f2d00(*(void **)(param_1 + 0x3c),0x5385a40f,'\x01');
  }
  FUN_005c6f00(param_1);
  return;
}

// FUN_005ef6b0 @ 0x005ef6b0 (SporeApp(V2).c:247579)
undefined4 * FUN_005ef6b0(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_013f9a2c;
  param_1[3] = &PTR_FUN_013f9a10;
  param_1[4] = &PTR_LAB_013f9a00;
  param_1[8] = &PTR_LAB_013f99f0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[2] = 0xb4e4f69b;
  return param_1;
}

// FUN_005ef850 @ 0x005ef850 (SporeApp(V2).c:247671) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005ef850_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005efc6b();
  extern uint LAB_005efc8c();
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_EBP;
  undefined4 uVar8;
  undefined4 uVar9;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)((int)this + 100);
  if (param_4 != piVar3) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 100) = param_4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x38);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x38) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  aiStack_20[0] = 0x4e39eb54;
  aiStack_20[1] = 0x510a95b;
  aiStack_20[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x38),aiStack_20,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x38),param_2,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),-1,'\x01');
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x28) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00806bf0(*(int **)((int)this + 0x28));
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5384f7b5,'\x01');
  piVar3 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x5384f7b6,'\x01');
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x24) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)0x0;
    puVar2 = (undefined4 *)((int)this + 0x3c);
    this_00 = (void *)FUN_00401020();
    piVar3 = FUN_005f0ca0(this_00,piVar3);
    FUN_00b5f950(puVar2,piVar3);
    if ((void *)*puVar2 != (void *)0x0) {
      aiStack_20[0] = 0;
      aiStack_20[1] = 0;
      aiStack_20[2] = 0;
      FUN_005f4f80((void *)*puVar2,aiStack_20,*(int **)((int)this + 0x24),1,0,2,0,-1);
      FUN_005f2270((void *)*puVar2,0xb0d43c20);
      if (DAT_0151b854 == '\0') {
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2));
        (**(code **)(*(int *)*puVar2 + 0x38))((void *)(*puVar2), 0);
      }
      else {
        FUN_005f2260((int *)*puVar2,0);
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), 1);
        (**(code **)(*(int *)*puVar2 + 0x38))((void *)(*puVar2), 1);
        FUN_005f21c0((void *)*puVar2,1);
      }
    }
  }
  piStack_28 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar3 = piStack_28;
  if (piStack_28 != (int *)0x0) {
    piStack_28 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar8,uVar9,&piStack_28);
  if (cVar1 != '\0') {
    FUN_004af210(unaff_EBP,0x4294750,(undefined4 *)((int)this + 0x70));
    FUN_006b5060(aiStack_20);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x33854f3f,'\x01');
    if ((piVar3 != (int *)0x0) &&
       (uVar5 = FUN_006a1360(unaff_EBP,0x33854b51,aiStack_20,uVar8,uVar9), (char)uVar5 != '\0')) {
      iVar7 = *piVar3;
      uVar5 = SP_cString_c_str((int)aiStack_20);
      (**(code **)(iVar7 + 0x80))(uVar5);
      param_1 = iStack_8;
    }
    piStack_28 = (int *)0x0;
    uStack_24 = 0;
    piVar3 = (int *)((int)this + 0x2c);
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),-0x2c7a9e36,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = FUN_006a1250(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      FUN_00807bb0((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    piVar3 = (int *)((int)this + 0x30);
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),0x73878078,'\x01');
    FUN_00b5f950(piVar3,piVar4);
    if ((*piVar3 != 0) &&
       (uVar6 = FUN_006a1250(unaff_EBP,0x4294753,&stack0xffffffd4,uVar8,uVar9), (char)uVar6 != '\0')
       ) {
      FUN_00807bb0((int *)*piVar3,(float *)&stack0xffffffd4,0xffffffff);
    }
    uVar5 = 0x4b8e99d;
    piVar3 = unaff_EBP;
    FUN_006a12a0(unaff_EBP,0x4b8e99d,(int)this + 0x60,uVar8,uVar9);
    FUN_006a12a0(unaff_EBP,0x5338876f,&stack0xffffffd0,piVar3,uVar5);
    SP_cString_cString(aiStack_20);
  }
  FUN_005c6ca0(this,param_1,piStack_4);
  iVar7 = (int)this + 0x20;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x40) = piVar3;
  *(int *)((int)this + 0x44) = iVar7;
  *(undefined **)((int)this + 0x48) = &DAT_013f9a5c;
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar7,0x53850baf);
  }
  iVar7 = *(int *)((int)this + 0x6c);
  if (iVar7 < 0x4178b8e9) {
    if (iVar7 == 0x4178b8e8) goto LAB_005efc6b;
    if (iVar7 == -0x333ca3ba) {
      iVar7 = 0x673a8f0;
    }
    else {
      if (iVar7 != 0x372e2c04) goto LAB_005efc8c;
      iVar7 = 0x673a8f1;
    }
  }
  else {
    if (iVar7 != 0x65672ade) goto LAB_005efc8c;
LAB_005efc6b: ;
    iVar7 = 0x673a8f2;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x38),iVar7,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_005efc8c: ;
  FUN_005ef470(this,'\x01');
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return;
}
#undef piStack_28
#undef uStack_24
#undef aiStack_20
#undef iStack_8
#undef piStack_4

// FUN_005efcb0 @ 0x005efcb0 (SporeApp(V2).c:247873) [frame, vcall_this]
void FUN_005efcb0(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (((*(int *)(param_2 + 8) == 0x287259f6) && (*(int *)(param_2 + 0xc) == 0x5384f7b5)) &&
     (*(int *)((int)this + 0x30) != 0)) {
    local_10 = *(undefined4 *)((int)this + 0x48);
    local_c = *(undefined4 *)((int)this + 0x4c);
    local_8 = *(undefined4 *)((int)this + 0x50);
    local_14 = *(undefined4 *)((int)this + 0x54);
    local_4 = *(undefined4 *)((int)this + 100);
    local_18 = 0;
    local_20 = &PTR_LAB_013ff7f0;
    local_1c = &PTR_LAB_013f6c9c;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x53850bae,&local_20,0);
  }
  FUN_005c6d70(this,param_1,param_2);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
