/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080a1a0 @ 0x0080a1a0 (SporeApp(V2).c:622213) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_0080a1a0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0080a220();
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  int *unaff_ESI;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_retaddr;
  int *piVar6;
  undefined4 uVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar6 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar7 = 0x5c770db7;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,&local_1c);
  if (cVar1 != '\0') {
    if (unaff_retaddr == 0x1b) {
      piVar6 = (int *)0x8ae332a;
    }
    else {
      if (unaff_retaddr != 0xd) goto LAB_0080a220;
      piVar6 = (int *)0x98051d6d;
    }
    FUN_006a0840(unaff_ESI,piVar6,(int)&local_1c,&stack0xffffffe0,uVar7);
  }
LAB_0080a220: ;
  piVar6 = (int *)FUN_00957f30();
  local_18 = (undefined4 *)(**(code **)(*piVar6 + 0x84))((void *)(piVar6));
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)((void *)(local_18));
  }
  piVar6 = (int *)FUN_00957f30();
  local_14 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  if ((undefined4 *)local_14 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)local_14)((void *)(local_14));
  }
  uVar3 = 0;
  do {
    if ((&local_18)[uVar3] != (int *)0x0) {
      piStack_c = local_1c;
      uVar7 = FUN_00807d30((&local_18)[uVar3],FindVisibleTextControlInRange,auStack_10);
      if ((char)uVar7 == '\0') {
        puVar4 = auStack_10;
        iVar5 = 1;
        do {
          piVar6 = (int *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return uVar3 == 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  puVar4 = auStack_10;
  iVar5 = 1;
  do {
    piVar6 = (int *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return false;
}
#undef local_1c
#undef local_18
#undef local_14
#undef auStack_10
#undef piStack_c

// FUN_008130c0 @ 0x008130c0 (SporeApp(V2).c:629412) [vcall_this]
void FUN_008130c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  if (param_1 == '\0') {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
      FUN_00959050(piVar1);
    }
  }
  else if (*(char *)((int)this + 0x2dc) == '\0') {
    *(undefined1 *)((int)this + 0x2dc) = 1;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x61205e6,0,0,0);
    return;
  }
  return;
}

// FUN_00813120 @ 0x00813120 (SporeApp(V2).c:629436) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00813120(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = DAT_015fd918;
  local_4 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xe30a842c,&local_4), param_1 = local_4,
      cVar2 != '\0')) && (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  FUN_0096e500((int)param_1,0);
  if (((piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xa5bbb508,&local_4), cVar2 != '\0')) &&
     (*(short *)((int)local_4 + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_4);
    param_1 = (undefined4 *)*puVar3;
  }
  FUN_0096e500((int)param_1,1);
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_008131b0 @ 0x008131b0 (SporeApp(V2).c:629465) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_008131b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *piVar1;
  float *pfVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar1 = (int *)FUN_0067dcf0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), local_10);
  DAT_015451e8 = (float)(piVar1[2] - *piVar1);
  if (0.0 < DAT_015451e8) {
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    DAT_015451e8 = (pfVar2[2] - *pfVar2) / DAT_015451e8;
  }
  piVar1 = (int *)FUN_0067dcf0();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &stack0xffffffec);
  DAT_015451ec = (float)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 4));
  if (0.0 < DAT_015451ec) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    DAT_015451ec = (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) / DAT_015451ec;
  }
  return;
}
#undef local_10
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// cSPUIMainWin_InitTitleScreen @ 0x00813980 (SporeApp(V2).c:629808) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 cSPUIMainWin_InitTitleScreen_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined1 uVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/TitleScreen",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x244);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x244) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x244),L"TitleScreen",0x40464100,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    GetMainWindowArea(&fStack_10);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362d0b0,'\x01');
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    fStack_18 = (pfVar4[2] - *pfVar4) / (fStack_c - fStack_14);
    pfVar5 = (float *)&stack0xffffffe4;
    if ((pfVar4[3] - pfVar4[1]) / (fStack_8 - fStack_10) <= fStack_18) {
      pfVar5 = &fStack_18;
    }
    (**(code **)(*piVar3 + 0x68))
              ((void *)(piVar3), (1.0 / *pfVar5) * (pfVar4[2] - *pfVar4),(1.0 / *pfVar5) * (pfVar4[3] - pfVar4[1]));
    FUN_00806d10(piVar3,(float *)&stack0xffffffe4);
    uVar7 = 1;
    uVar6 = 1;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x244),0x362c790,'\x01');
    FUN_0067cad0();
    uVar6 = FUN_0080d710(piVar3,uVar6,uVar7);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00813ca0 @ 0x00813ca0 (SporeApp(V2).c:629941) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00813ca0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_01418838;
  param_1[1] = &PTR_LAB_01418718;
  param_1[0x83] = &PTR_LAB_01418708;
  param_1[0x85] = &PTR_LAB_014186f8;
  FUN_0093a2e0(param_1 + 0x8a);
  if ((int *)param_1[0xb6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb6] + 4))();
  }
  if ((int *)param_1[0xb4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb4] + 0xc))();
  }
  FUN_008e2b20(param_1 + 0xaa);
  if ((int *)param_1[0xa9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa9] + 8))();
  }
  if ((int *)param_1[0xa8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa8] + 0xc))();
  }
  puVar1 = (undefined4 *)param_1[0xa7];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 8))();
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 8))();
  }
  if ((int *)param_1[0xa4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa4] + 8))();
  }
  if ((int *)param_1[0xa0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa0] + 4))();
  }
  if ((int *)param_1[0x9f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9f] + 8))();
  }
  if ((int *)param_1[0x9d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9d] + 8))();
  }
  if ((int *)param_1[0x9b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9b] + 0xc))();
  }
  if ((int *)param_1[0x9a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9a] + 4))();
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 8))();
  }
  param_1[0x85] = &PTR_FUN_013eb394;
  param_1[0x83] = &PTR_FUN_013ec458;
  FUN_00962740(param_1);
  return;
}

// FUN_00813e70 @ 0x00813e70 (SporeApp(V2).c:630006) [frame, vcall_this]
#undef DAT_01545184
#define DAT_01545184 (*(int *)GIMG(0x1545184))
void FUN_00813e70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *this_00;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar3 = param_1;
  lVar9 = FUN_0093a3a0((uint *)((int)this + 0x228));
  iVar4 = (int)((float)lVar9 * *(float *)((int)this + 0x23c));
  uVar7 = iVar4 - *(int *)((int)this + 0x248);
  *(int *)((int)this + 0x248) = iVar4;
  *(undefined4 *)((int)this + 0x24c) = 0;
  if (uVar7 < 0xf) {
    puVar1 = (uint *)((int)this + 0x250);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)((int)this + 0x254) = *(int *)((int)this + 0x254) + (uint)CARRY4(uVar2,uVar7);
  }
  else {
    puVar1 = (uint *)((int)this + 600);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)((int)this + 0x25c) = *(int *)((int)this + 0x25c) + (uint)CARRY4(uVar2,uVar7);
  }
  if (((param_1[2] == 0x287259f6) && (param_1[3] != 0)) && (*param_1 != 0)) {
    piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar4 = (**(code **)(*(int *)*param_1 + 0x20))((void *)(*param_1));
      piVar5[0xc] = iVar4;
      *piVar5 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar5[1] = 0;
      UNLOCK();
      *piVar5 = (int)&PTR_FUN_013eb844;
      piVar5[0xe] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    iVar4 = (**(code **)(*(int *)*param_1 + 0x1c))((void *)(*param_1));
    piVar5[2] = iVar4;
    iVar4 = (**(code **)(*(int *)*param_1 + 0x2c))((void *)(*param_1));
    piVar5[4] = iVar4;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), piVar5[0xc],piVar5,0,0);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  if (param_1[2] == 10) {
    if (param_1[3] == 1) {
      local_10 = 0x255abf5;
      LOCK();
      local_3c = 0;
      UNLOCK();
      bVar8 = param_1[6] == (int)this + 4;
      local_40 = &PTR_FUN_013eb844;
      uStack_38 = (uint)bVar8;
      uStack_8 = 0;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), local_10,&local_40,0);
      this_00 = (void *)FUN_0067cab0();
      if (this_00 != (void *)0x0) {
        FUN_00801410(this_00,bVar8);
      }
      FUN_00421cf0(&local_40);
    }
    if ((piVar3[2] == 10) && (piVar3[3] == 0)) {
      bVar8 = piVar3[6] == (int)this + 4;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
      if ((*(char *)((int)this + 0x220) != '\0') && ((bool)*(char *)((int)this + 0x223) != bVar8)) {
        FUN_00813300(this,param_1);
      }
      *(bool *)((int)this + 0x223) = bVar8;
    }
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)((int)this + 0x268) + 0x38))((void *)(*(int *)((int)this + 0x268)));
    if (((iVar4 != DAT_01545184) && (piVar3[2] == 0xb)) &&
       ((piVar3[6] != (int)this + 4 && (piVar3[3] == 1)))) {
      *(undefined4 *)((int)this + 0x287) = 0;
      *(undefined1 *)((int)this + 0x28b) = 0;
    }
  }
  FUN_00950bb0(this,piVar3);
  return;
}
#undef local_40
#undef local_3c
#undef uStack_38
#undef local_10
#undef uStack_8
#undef DAT_01545184
#define DAT_01545184 (*(uint *)GIMG(0x1545184))

// FUN_008143a0 @ 0x008143a0 (SporeApp(V2).c:630204) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008143a0_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  undefined *puVar7;
  undefined4 *unaff_ESI;
  undefined4 *puVar8;
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_34 = (undefined *)FUN_0067de00();
  if (local_34 != (undefined *)0x0) {
    piVar2 = (int *)SP_Renderer();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar2 = DAT_015fd918;
    puVar8 = auStack_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    piVar4 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x631621a);
    puVar7 = (undefined *)iStack_24;
    if (iVar6 == 0) {
      if (((piVar2 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x473b871,&stack0xffffffbc),
          puVar7 = (undefined *)iStack_24, cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
        piVar2 = FUN_0041e990(unaff_EBX);
        puVar7 = (undefined *)*piVar2;
      }
    }
    else if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x46441d2,&stack0xffffffbc);
      puVar7 = puStack_2c;
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar4 = FUN_0041e990(unaff_ESI);
        puVar7 = (undefined *)*piVar4;
      }
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x46441d3,&stack0xffffffb4);
    }
    piVar2 = (int *)FUN_006b1f90();
    if ((piVar2 != (int *)0x0) && (iVar5 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2)), iVar5 == 0x34728492)) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    local_34 = &_Src_01667bac;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &DAT_01667bad;
    if (*(int *)(aiStack_40[0] + 0x280) == 0) {
      FUN_0092e3d0(aiStack_40,2);
      FUN_0092df80(aiStack_40,10);
      FUN_0092df80(aiStack_40,9);
      FUN_0092df80(aiStack_40,8);
      FUN_0092df80(aiStack_40,6);
      FUN_0092df80(aiStack_40,2);
      FUN_0092df80(aiStack_40,1);
      FUN_00472fe0(&local_34,"%lsSpore_%04u-%02u-%02u_%02u-%02u-%02u");
    }
    else {
      FUN_006b5060(&iStack_24);
      FUN_00817cb0(*(int *)(aiStack_40[0] + 0x280));
      FUN_008175a0(&iStack_24);
      SP_cString_c_str((int)&iStack_24);
      FUN_00472fe0(&local_34,"%ls%ls");
      SP_cString_cString(&iStack_24);
    }
    (**(code **)(*piStack_38 + 0xa8))((void *)(piStack_38), local_34,0x7d62123,puVar7,1,iVar6 != 0,1);
    if ((1 < (int)unaff_EBX - (int)unaff_ESI) && (unaff_ESI != (undefined4 *)0x0)) {
      FUN_00f47380((int)unaff_ESI);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_40
#undef piStack_38
#undef local_34
#undef puStack_30
#undef puStack_2c
#undef iStack_24
#undef auStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00814a30 @ 0x00814a30 (SporeApp(V2).c:630503) [vcall_this]
void FUN_00814a30(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00814afc;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00814afc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00815a50 @ 0x00815a50 (SporeApp(V2).c:630709) [vcall_this]
void FUN_00815a50(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  piVar1 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1), *(undefined1 *)((int)this + 0xd8));
    FUN_006b5030(*(undefined1 *)((int)this + 0xd8));
  }
  return;
}

// FUN_00815bd0 @ 0x00815bd0 (SporeApp(V2).c:630794) [ci_lift, code_label, frame, vcall_this]
bool FUN_00815bd0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x3c0);
  extern uint LAB_00814b80();
  uint uVar1;
  int iVar2;
  uint uVar3;
#define local_3bd GHIDRA_FVAR(undefined1, 0x3bd)
#define local_3bc GHIDRA_FVAR(int *, 0x3bc)
#define local_3b8 GHIDRA_FVAR(undefined4, 0x3b8)
#define local_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define local_3b0 GHIDRA_FVAR(undefined4, 0x3b0)
#define uStack_3ac GHIDRA_FVAR(uint, 0x3ac)
#define uStack_3a8 GHIDRA_FVAR(uint, 0x3a8)
#define auStack_3a0 GHIDRA_FARR(uint, [224], 0x3a0)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  GetFontServer('\x01');
  uVar1 = FUN_00885bd0('\x01');
  local_3b8 = param_1;
  local_3b4 = 0x248f226;
  local_3b0 = 0x248e873;
  iVar2 = FUN_00808660(param_2,&local_3b8,&local_3bc);
  if (iVar2 != -1) {
    uVar3 = (**(code **)(*local_3bc + 0x1c))((void *)(local_3bc), &local_3bd);
    FUN_005e9f50(&uStack_3ac,uVar3);
    (**(code **)(*local_3bc + 0x30))((void *)(local_3bc), uStack_3ac,uStack_3a8 - uStack_3ac);
    FUN_006861d0();
    FUN_00897530(auStack_3a0,uVar1,uStack_3ac,uStack_3a8);
    puStack_20 = &LAB_00814b80;
    FUN_00897350(auStack_3a0);
    FUN_00815b50((int)auStack_3a0);
    if ((uStack_3ac != 0) && (*(int *)(uStack_3ac - 4) != 0)) {
      FUN_00f47380(uStack_3ac);
    }
    return iStack_10 == 0;
  }
  return true;
}
#undef local_3bd
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef uStack_3ac
#undef uStack_3a8
#undef auStack_3a0
#undef puStack_20
#undef iStack_10

// cSPUIMainWin_InitFonts @ 0x00815ce0 (SporeApp(V2).c:630836) [regvars, vcall_this]
undefined4 cSPUIMainWin_InitFonts(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x2fd0,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = FUN_00805510('\x01');
    piVar3 = EA_Text_FontServer_FontServer(pvVar1,iVar2);
  }
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 8))((void *)(piVar3), 2,1);
  FUN_00885b00(piVar3);
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), L"web-default",L"Palatino Sans Infl Com");
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), L"monospace",L"Lucida Console");
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x120,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar2 = FUN_00805510('\x01');
    puVar4 = FUN_00894be0(pvVar1,iVar2);
  }
  *(undefined4 **)(DAT_0164d348 + 0x10) = puVar4;
  FUN_00885af0(puVar4);
  FUN_00815bd0(0x94da47e5,(int *)0x0);
  FUN_00815bd0(0x94da47e5,(int *)&DAT_00000001);
  return CONCAT31(extraout_var,1);
}

// FUN_00815dd0 @ 0x00815dd0 (SporeApp(V2).c:630875) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015451e8
#undef DAT_015451ec
#undef DAT_015fd920
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
undefined4 FUN_00815dd0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00812d00();
  extern uint LAB_00813c60();
  char cVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *extraout_ECX;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  wchar_t *pwVar14;
  undefined4 *this;
  undefined4 uVar15;
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (*(char *)(param_1 + 0x218) == '\0') {
    *(undefined1 *)(param_1 + 0x218) = 1;
    FUN_00813b20();
    FUN_00813120(extraout_ECX);
    FUN_00956d90();
    FUN_0096ef80();
    FUN_008005f0();
    cSPUIMainWin_InitFonts();
    FUN_00813760(param_1);
    FUN_008137f0(param_1);
    EA_UTFWin_Init2DSystem();
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x838,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00958cf0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x260) = puVar2;
    piVar3 = (int *)SP_Renderer();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    piVar6 = aiStack_20;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x260) + 0xc))((void *)(*(int *)(param_1 + 0x260)), (float)aiStack_20[0],(float)aiStack_20[1]);
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))((void *)(*(int *)(param_1 + 0x260)));
    (**(code **)(*(int *)(param_1 + 4) + 0x50))((void *)(param_1 + 4), 0xfffffff0);
    (**(code **)(**(int **)(param_1 + 0x260) + 8))((void *)(*(int *)(param_1 + 0x260)), param_1 + 4,1);
    FUN_008131b0(param_1);
    if (DAT_015451e8 < 0.001) {
      DAT_015451e8 = 1.0;
    }
    if (DAT_015451ec < 0.001) {
      DAT_015451ec = 1.0;
    }
    FUN_00957f40(*(undefined4 *)(param_1 + 0x260));
    FUN_0067cba0(*(undefined4 *)(param_1 + 0x260));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"UI/LayerManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_0080edb0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x270) = puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    cSPUILayerManager_Init(*(int *)(param_1 + 0x270));
    FUN_0067cbd0(*(undefined4 *)(param_1 + 0x270));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UI/TooltipManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_008352d0(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x274);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x274) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    FUN_00835610(*(int *)(param_1 + 0x274));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/SerializationService",0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00999520(puVar2);
    }
    *(undefined4 *)(param_1 + 0x264) = uVar4;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00833790(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x214,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_008320d0(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00997b60(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), uVar4);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = &PTR_FUN_013ef094;
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_014188c4;
      puVar2[1] = &PTR_LAB_014188c0;
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), puVar2);
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
    if (pvVar5 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00998df0(pvVar5,*(undefined4 *)(param_1 + 0x260));
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))((void *)(*(int *)(param_1 + 0x264)), puVar2);
    piVar3 = (int *)SP_MessageServer();
    iVar9 = param_1 + 0x214;
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0xf62def);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1001);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1003);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee100d);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1006);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1007);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1010);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1011);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1008);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x1ee1002);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x546bbb8);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x61205e6);
    piVar6 = (int *)FUN_006895b0();
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), &DAT_01545188,1);
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,DAT_01545188);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,&DAT_013f6b3c,0);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00811f20(puVar2);
    }
    piVar6 = (int *)FUN_0080fee0();
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
    pvVar5 = (void *)FUN_0080fee0();
    FUN_008115a0(pvVar5);
    FUN_008129c0();
    puVar2 = FUN_00926020(8,"UI/SPUILayoutResourceFactory",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_FUN_013effa8;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_LAB_014186c4;
    }
    piVar6 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 1,puVar2,0);
    cVar1 = EA_COM_interface_cast();
    if (cVar1 != '\0') {
      FUN_0080a700();
    }
    puVar2 = FUN_00926020(0x5c,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_008025e0(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2a4);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2a4) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))((void *)(piVar10));
      }
    }
    FUN_0067cbb0(*(undefined4 *)(param_1 + 0x2a4));
    piVar6 = (int *)FUN_0067dcd0();
    iVar7 = *piVar6;
    uVar15 = 0;
    uVar4 = FUN_0067cab0();
    cVar1 = (**(code **)(iVar7 + 0x44))(1,uVar4,uVar15);
    FUN_00802160(*(void **)(param_1 + 0x2a4));
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x2a4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x2a4) + 8;
      }
      (**(code **)(**(int **)(param_1 + 0x260) + 0x38))((void *)(*(int *)(param_1 + 0x260)), iVar7);
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x78))((void *)(param_1 + 4), 0x1002);
    if (*(char *)(param_1 + 0x2d4) == '\0') {
      *(undefined1 *)(param_1 + 0x2d4) = 1;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"UI/PropertyEditor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_0081e2b0(puVar2);
      }
      piVar10 = *(int **)(param_1 + 0x2d0);
      if (piVar6 != piVar10) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
        *(int **)(param_1 + 0x2d0) = piVar6;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
        }
      }
      SP_cSPUIPropertyEditor_Init(*(int *)(param_1 + 0x2d0));
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00803020(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2d8);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2d8) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
    FUN_00802cd0(*(void **)(param_1 + 0x2d8));
    FUN_00802a20(*(void **)(param_1 + 0x2d8),50000);
    FUN_00802a30(*(void **)(param_1 + 0x2d8),0);
    piVar6 = (int *)FUN_0067de20();
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), *(undefined4 *)(param_1 + 0x2d8));
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_01418abc;
      FUN_0083a9f0(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"Show pause screen","<bool>");
    }
    FUN_0067de20();
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      *puVar2 = &PTR_LAB_014189e4;
      FUN_0083a9f0(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"toggles UI for image capture",(char *)0x0);
    }
    piVar6 = (int *)FUN_0067de20();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), PTR_s_toggleCaptureUI_0154519c,puVar2,0);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xdc,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
      this = puVar2 + 4;
      *puVar2 = &PTR_FUN_01418a80;
      FUN_0083a9f0(this,1);
      FUN_0083bcd0(this,"Enable localized text colorize","<bool>");
    }
    FUN_0067de20();
    if (DAT_015fd920 != (void *)0x0) {
      uVar8 = FUN_0092b300(DAT_015fd920,(ushort *)L"colorLocalized",'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar8 != 0xffffffff) {
        piVar6 = (int *)WindowManager();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x90))((void *)(piVar6), 1);
          FUN_006b5030(1);
        }
      }
    }
    if ((*(byte *)(param_1 + 0x21c) & 1) != 0) {
      cSPUIMainWin_InitTitleScreen(param_1);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x366b9aa);
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x27c);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x27c) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x27c),L"GlobalUIPause",0x40464100,'\x01',0xa01a43c8);
    FUN_00810590(*(void **)(param_1 + 0x27c),0);
    uVar13 = 0;
    uVar12 = 1;
    puVar11 = &LAB_00812d00;
    uVar8 = param_1;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x27c),0x3868d60,'\x01');
    AddWindowCallback(piVar3,(uint)puVar11,uVar12,uVar13,uVar8);
    FUN_007f4850();
    piVar3 = (int *)FUN_0067de40();
    pwVar14 = L"zh-cn";
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    uVar4 = IsTracing(puVar2,(int *)pwVar14);
    DAT_0164d211 = (undefined1)uVar4;
    FUN_00989650(&LAB_00813c60);
    piVar3 = (int *)FUN_0067dce0();
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 7,FUN_00812c90,0);
    if ((*(byte *)(param_1 + 0x21c) & 2) != 0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,&DAT_013f6b3c,0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00817a40(puVar2);
      }
      piVar6 = *(int **)(param_1 + 0x280);
      if (piVar3 != piVar6) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)(param_1 + 0x280) = piVar3;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      uVar4 = FUN_008178b0(*(int *)(param_1 + 0x280));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef aiStack_20
#undef DAT_015451e8
#undef DAT_015451ec
#undef DAT_015fd920
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))
