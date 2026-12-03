/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e49360 @ 0x00e49360 (SporeApp(V2).c:1635997) [vcall_this]
void FUN_00e49360(void *this, int *param_1)
{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined1 *)((int)this + 0xc) = 1;
    return;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (param_1 != piVar1) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x18) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return;
}

// FUN_00e493c0 @ 0x00e493c0 (SporeApp(V2).c:1636027) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_00e493c0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff74;
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  int *unaff_EBP;
  int *unaff_ESI;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define aiStack_70 GHIDRA_FARR(int, [5], 0x70)
#define awStack_5c GHIDRA_FARR(wchar_t, [40], 0x5c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_008333b0(pvVar4,*(int *)((int)this + 0x1c));
  }
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
  if (pvVar4 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    uVar16 = 0;
    uVar15 = 0x3f800000;
    uVar14 = 0x3f800000;
    uVar13 = 0;
    uVar12 = 0;
    uVar3 = FUN_008332d0((int)puVar5);
    uVar8 = CONCAT22(extraout_var,uVar3);
    uVar3 = FUN_008332a0((int)puVar5);
    piVar6 = FUN_009579f0(pvVar4,puVar5,CONCAT22(extraout_var_00,uVar3),uVar8,uVar12,uVar13,uVar14,
                          uVar15,uVar16);
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
  }
  FUN_008068d0(*(int **)((int)this + 0x2c),(int)piVar6,0xffffffff);
  piStack_80 = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar9 = piStack_80;
  if (piStack_80 != (int *)0x0) {
    piStack_80 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_1,param_3,&piStack_80);
  if (unaff_EBP != (int *)0x0) {
    if (*(int *)((int)this + 0x24) != 0) {
      FUN_006b5060(aiStack_70);
      FUN_006a1360(unaff_EBP,0x8f6fc401,aiStack_70,param_1,param_3);
      iVar1 = **(int **)((int)this + 0x24);
      uVar8 = SP_cString_c_str((int)aiStack_70);
      (**(code **)(iVar1 + 0x80))(uVar8);
      SP_cString_cString(aiStack_70);
      piVar6 = unaff_ESI;
    }
    if (*(int *)((int)this + 0x28) != 0) {
      local_84 = 0;
      if (((unaff_EBP != (int *)0x0) &&
          (cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x2166464,&stack0xffffff70), cVar2 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 9)) {
        piVar9 = FUN_0041e990(unaff_ESI);
        local_84 = *piVar9;
      }
      awStack_5c[0] = L'\0';
      if (local_84 != 0) {
        FUN_008822e0((double)local_84,awStack_5c,0x28,((int)GIMG(0x13ec5a0)),(int *)&stack0xffffff70);
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x80))((void *)(*(int *)((int)this + 0x28)), awStack_5c);
    }
    (**(code **)(**(int **)((int)this + 0x30) + 0x6c))((void *)(*(int *)((int)this + 0x30)), (int)this + 100);
    FUN_0059ece0(*(void **)((int)this + 0x14),uStack_c,uStack_8,uStack_4,0);
    FUN_005a1920(*(void **)((int)this + 0x14),*(int **)((int)this + 0x30),'\0',
                 (undefined4 *)&stack0xffffff74);
    (**(code **)(**(int **)((int)this + 0x34) + 0x7c))((void *)(*(int *)((int)this + 0x34)), 1,0);
    pfVar10 = (float *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
    fStack_78 = *(float *)((int)this + 0x7c);
    piStack_80 = *(int **)((int)this + 0x74);
    fStack_7c = *(float *)((int)this + 0x78);
    fVar11 = (pfVar10[2] - *pfVar10) + *(float *)((int)this + 0x84);
    if (*(float *)((int)this + 0x7c) - ghidra_p2f((void *)(piStack_80)) < fVar11) {
      fStack_78 = fVar11 + ghidra_p2f((void *)(piStack_80));
    }
    fStack_74 = ((pfVar10[3] - pfVar10[1]) -
                (*(float *)((int)this + 0x70) - *(float *)((int)this + 0x68))) +
                (*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78)) + fStack_7c;
    if (*(int **)((int)this + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x6c))((void *)(*(int *)((int)this + 0x20)), &piStack_80);
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef local_84
#undef piStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef aiStack_70
#undef awStack_5c
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00e496d0 @ 0x00e496d0 (SporeApp(V2).c:1636148) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e496d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,local_8);
  if (cVar2 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x332d8d35,&stack0xfffffff4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_ESI);
        *(undefined4 *)(param_1 + 0x94) = *puVar4;
      }
      if (unaff_EDI != (int *)0x0) {
        cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xe451b420,&stack0xfffffff4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_ESI);
          *(undefined4 *)(param_1 + 0x98) = *puVar4;
        }
        if (unaff_EDI != (int *)0x0) {
          cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xdc26347c,&stack0xfffffff4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_ESI);
            *(undefined4 *)(param_1 + 0x9c) = *puVar4;
          }
          if (((unaff_EDI != (int *)0x0) &&
              (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x925d9d2,&stack0xfffffff4), cVar2 != '\0'))
             && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
            puVar4 = FUN_0041ea00(unaff_ESI);
            *(undefined4 *)(param_1 + 0xa0) = *puVar4;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 100) = *(undefined4 *)(param_1 + 0xa0);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_8

// FUN_00e49820 @ 0x00e49820 (SporeApp(V2).c:1636207) [regvars]
void FUN_00e49820(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Simulator",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xc0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xc0;
  return;
}

// FUN_00e49950 @ 0x00e49950 (SporeApp(V2).c:1636265) [frame]
void FUN_00e49950(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 4) + 1;
  local_8 = (param_1 >> 4) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Simulator",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xc0,"Simulator",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0xf) * 0xc;
  return;
}
#undef local_8
#undef local_4

// SP_cSpaceRelationshipTuning_HandleMessage @ 0x00e49a40 (SporeApp(V2).c:1636310) [ci_lift, frame, vcall_this]
void FUN_00e49a40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = *(int **)((int)this + 0x18);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x18) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(bool *)((int)this + 0xc) = *(int *)((int)this + 0x18) == 0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (*(int *)((int)this + 0x10) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar5 = *(int **)((int)this + 0x10);
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
    aiStack_c[0] = 0x2d2eb184;
    aiStack_c[1] = 0x510a95b;
    aiStack_c[2] = 0x40464100;
    cSPUILayout_Init(*(void **)((int)this + 0x10),aiStack_c,'\x01',0xec2fd2c3);
  }
  if (*(int *)((int)this + 0x14) == 0) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x70,&DAT_013f6b3c,0);
    if (this_00 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_0059f9e0(this_00,(-(uint)(puVar1 == &DAT_01654c00) & 0x410a9c37) + 0x9ea3031a);
    }
    piVar5 = *(int **)((int)this + 0x14);
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x14) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  if (*(int *)((int)this + 0x90) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/UnlockCardAnimator",0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_007f83e0(puVar2);
    }
    *(undefined4 *)((int)this + 0x90) = uVar4;
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6aabb782,'\x01');
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0xaabb763,'\x01');
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x24) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x3554489e,'\x01');
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x28) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6aabb761,'\x01');
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x2c) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x755448a0,'\x01');
  piVar3 = *(int **)((int)this + 0x30);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x30) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x755ab697,'\x01');
  piVar3 = *(int **)((int)this + 0x34);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x34) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,0);
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
  *(undefined4 *)((int)this + 100) = *puVar2;
  *(undefined4 *)((int)this + 0x68) = puVar2[1];
  *(undefined4 *)((int)this + 0x6c) = puVar2[2];
  *(undefined4 *)((int)this + 0x70) = puVar2[3];
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
  *(undefined4 *)((int)this + 0x74) = *puVar2;
  *(undefined4 *)((int)this + 0x78) = puVar2[1];
  *(undefined4 *)((int)this + 0x7c) = puVar2[2];
  *(undefined4 *)((int)this + 0x80) = puVar2[3];
  *(float *)((int)this + 0x84) =
       (*(float *)((int)this + 0x7c) - *(float *)((int)this + 0x74)) -
       (*(float *)((int)this + 0x6c) - *(float *)((int)this + 100));
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,0xf62def);
  FUN_00e496d0((int)this);
  return;
}
#undef aiStack_c

// FUN_00e49db0 @ 0x00e49db0 (SporeApp(V2).c:1636473)
void FUN_00e49db0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 8) + 0xc;
  if (iVar1 == *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0xc));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *(int **)(param_1 + 0x14) = piVar2;
    iVar1 = *piVar2;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar1 + 0xc0;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 8) = iVar1;
  return;
}

// FUN_00e49df0 @ 0x00e49df0 (SporeApp(V2).c:1636497)
void FUN_00e49df0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00e49820(this,1,1);
  }
  uVar6 = DoAllocateBuckets_e68c90(0xc0,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar6;
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
  }
  piVar7 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar7;
  iVar5 = *piVar7;
  *(int *)((int)this + 0x1c) = iVar5;
  *(int *)((int)this + 0x20) = iVar5 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00e49e80 @ 0x00e49e80 (SporeApp(V2).c:1636533) [ci_lift, vcall_unknown_this]
void FUN_00e49e80_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01482470;
  param_1[1] = &PTR_LAB_01482460;
  FUN_00996640(param_1 + 0xe);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e49f80 @ 0x00e49f80 (SporeApp(V2).c:1636598) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e230
#undef _DAT_015a5b58
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
#define _DAT_015a5b58 (*(undefined4 *)GIMG(0x15a5b58))
void FUN_00e49f80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x2a8);
  undefined4 stack0xfffffd4c;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  float10 fVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
#define afStack_2a4 GHIDRA_FARR(float, [5], 0x2a4)
#define uStack_290 GHIDRA_FVAR(undefined4, 0x290)
#define uStack_28c GHIDRA_FVAR(undefined4, 0x28c)
#define auStack_288 GHIDRA_FARR(undefined4, [32], 0x288)
#define auStack_208 GHIDRA_FARR(undefined4, [32], 0x208)
#define auStack_188 GHIDRA_FARR(undefined4, [32], 0x188)
#define auStack_108 GHIDRA_FARR(undefined4, [32], 0x108)
#define auStack_88 GHIDRA_FARR(undefined4, [33], 0x88)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = (int *)0x0;
  (**(code **)(**(int **)((int)param_1 + 0x20) + 0x70))((void *)(*(int *)((int)param_1 + 0x20)), 0x40800000,0x41200000);
  if ((*(int *)((int)param_1 + 0x18) != 0) &&
     (piVar5 = (int *)FUN_00ff35d0(*(int *)((int)param_1 + 0x18)), piVar5 != (int *)0x0)) {
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0x70))((void *)(*(int *)((int)param_1 + 0x20)), *puVar2,puVar2[1]);
  }
  *(float *)((int)param_1 + 0x8c) = fStack_4 + *(float *)((int)param_1 + 0x8c);
  switch(*(undefined4 *)((int)param_1 + 0x88)) {
  case 0: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    }
    if (*(char *)((int)param_1 + 0xc) != '\0') {
      piVar5 = *(int **)((int)param_1 + 0x18);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x18) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(undefined1 *)((int)param_1 + 0xc) = 1;
    }
    if (*(int *)((int)param_1 + 0x40) != *(int *)((int)param_1 + 0x50)) {
      if (*(char *)((int)param_1 + 0xc) != '\x01') {
        piVar5 = (int *)FUN_00c45ce0(*(int *)((int)param_1 + 0x18));
        iVar3 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
        if (iVar3 == 5) break;
      }
      puVar2 = *(undefined4 **)((int)param_1 + 0x40);
      uStack_290 = puVar2[1];
      uStack_28c = puVar2[2];
      uVar1 = *puVar2;
      puVar4 = (undefined *)FUN_00b5b800();
      piVar5 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar5 + 0x1c))
                        ((void *)(piVar5), uVar1,0x2f7d0004,
                         (-(uint)(puVar4 != &DAT_01654c00) & 0x5072285d) + 0xb1b0f42e,0);
      FUN_00576650((int *)((int)param_1 + 0x1c),iVar3);
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        FUN_00e49db0((int)param_1 + 0x38);
      }
      else {
        *(undefined4 *)((int)param_1 + 0x88) = 1;
      }
    }
    break;
  case 1: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    }
    if ((*(byte *)(*(int *)((int)param_1 + 0x1c) + 4) & 1) == 0) break;
    if (*(char *)((int)param_1 + 0xc) == '\0') {
      FUN_007f6210(*(void **)((int)param_1 + 0x90),(int)piVar5,-1);
      ppuVar7 = *(undefined ***)((int)param_1 + 0x94);
      iVar9 = 0;
      iVar3 = 1;
      piVar8 = piVar5;
      fVar6 = FUN_00805080();
      puVar2 = FUN_007f8140(auStack_108,piVar5,0,0x3f800000,0,(int)DAT_015a5b54,(float)fVar6,ppuVar7
                            ,iVar3);
      FUN_007f8d10(*(void **)((int)param_1 + 0x90),(int)puVar2,piVar8,iVar9);
      FUN_0059a1e0(auStack_108);
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      *(undefined4 *)((int)param_1 + 0x88) = 2;
      break;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 0x40);
    FUN_00e493c0(param_1,*puVar2,puVar2[1],puVar2[2]);
    FUN_00e49db0((int)param_1 + 0x38);
    FUN_007f6210(*(void **)((int)param_1 + 0x90),*(int *)((int)param_1 + 0x20),-1);
    afStack_2a4[3] = DAT_015a5b54 + _DAT_015a5b58;
    afStack_2a4[0] = 0.0;
    afStack_2a4[1] = 1.0;
    afStack_2a4[2] = 0.0;
    FUN_00808230(*(int **)((int)param_1 + 0x20),afStack_2a4);
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0x7c))((void *)(*(int *)((int)param_1 + 0x20)), 1,1);
    ppuVar7 = *(undefined ***)((int)param_1 + 0x94);
    piVar5 = *(int **)((int)param_1 + 0x20);
    iVar9 = 0;
    iVar3 = 2;
    fVar6 = FUN_00805080();
    puVar2 = FUN_007f8140(auStack_288,*(int **)((int)param_1 + 0x20),0,0x3f800000,0,
                          (int)DAT_015a5b54,(float)fVar6,ppuVar7,iVar3);
    FUN_007f8d10(*(void **)((int)param_1 + 0x90),(int)puVar2,piVar5,iVar9);
    puVar2 = auStack_288;
    goto LAB_00e4a203;
  case 2: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    }
    if (*(float *)((int)param_1 + 0x8c) < *(float *)((int)param_1 + 0x94) ||
        *(float *)((int)param_1 + 0x8c) == *(float *)((int)param_1 + 0x94)) break;
    puVar2 = *(undefined4 **)((int)param_1 + 0x40);
    FUN_00e493c0(param_1,*puVar2,puVar2[1],puVar2[2]);
    FUN_00e49db0((int)param_1 + 0x38);
    FUN_007f6210(*(void **)((int)param_1 + 0x90),*(int *)((int)param_1 + 0x20),-1);
    FUN_00808230(*(int **)((int)param_1 + 0x20),(float *)&stack0xfffffd4c);
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0x7c))((void *)(*(int *)((int)param_1 + 0x20)), 1,1);
    ppuVar7 = *(undefined ***)((int)param_1 + 0x94);
    piVar5 = *(int **)((int)param_1 + 0x20);
    iVar9 = 0;
    iVar3 = 2;
    fVar6 = FUN_00805080();
    puVar2 = FUN_007f8140(auStack_208,*(int **)((int)param_1 + 0x20),0,0x3f800000,0,
                          (int)DAT_015a5b54,(float)fVar6,ppuVar7,iVar3);
    FUN_007f8d10(*(void **)((int)param_1 + 0x90),(int)puVar2,piVar5,iVar9);
    puVar2 = auStack_208;
LAB_00e4a203: ;
    FUN_0059a1e0(puVar2);
    *(undefined4 *)((int)param_1 + 0x8c) = 0;
    *(undefined4 *)((int)param_1 + 0x88) = 3;
    break;
  case 3: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    if (*(float *)((int)param_1 + 0x94) <= *(float *)((int)param_1 + 0x8c) &&
        *(float *)((int)param_1 + 0x8c) != *(float *)((int)param_1 + 0x94)) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      *(undefined4 *)((int)param_1 + 0x88) = 4;
    }
    break;
  case 4: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    if (*(float *)((int)param_1 + 0x98) <= *(float *)((int)param_1 + 0x8c) &&
        *(float *)((int)param_1 + 0x8c) != *(float *)((int)param_1 + 0x98)) {
      FUN_007f6210(*(void **)((int)param_1 + 0x90),*(int *)((int)param_1 + 0x20),-1);
      ppuVar7 = *(undefined ***)((int)param_1 + 0x94);
      piVar5 = *(int **)((int)param_1 + 0x20);
      iVar9 = 0;
      iVar3 = 1;
      fVar6 = FUN_00805080();
      puVar2 = FUN_007f8140(auStack_188,*(int **)((int)param_1 + 0x20),0,0x3f800000,0,
                            (int)-DAT_015a5b54,(float)fVar6,ppuVar7,iVar3);
      FUN_007f8d10(*(void **)((int)param_1 + 0x90),(int)puVar2,piVar5,iVar9);
      FUN_0059a1e0(auStack_188);
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      *(undefined4 *)((int)param_1 + 0x88) = 5;
    }
    break;
  case 5: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    if (*(float *)((int)param_1 + 0x94) <= *(float *)((int)param_1 + 0x8c) &&
        *(float *)((int)param_1 + 0x8c) != *(float *)((int)param_1 + 0x94)) {
      if (*(char *)((int)param_1 + 0xc) == '\0') {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x7c))((void *)(*(int *)((int)param_1 + 0x20)), 1,0);
        FUN_007f6210(*(void **)((int)param_1 + 0x90),(int)piVar5,-1);
        ppuVar7 = *(undefined ***)((int)param_1 + 0x94);
        iVar9 = 0;
        iVar3 = 2;
        piVar8 = piVar5;
        fVar6 = FUN_00805080();
        puVar2 = FUN_007f8140(auStack_88,piVar5,0,0x3f800000,0,(int)-DAT_015a5b54,(float)fVar6,
                              ppuVar7,iVar3);
        FUN_007f8d10(*(void **)((int)param_1 + 0x90),(int)puVar2,piVar8,iVar9);
        FUN_0059a1e0(auStack_88);
        *(undefined4 *)((int)param_1 + 0x8c) = 0;
        *(undefined4 *)((int)param_1 + 0x88) = 6;
      }
      else {
        *(undefined4 *)((int)param_1 + 0x88) = 0;
      }
    }
    break;
  case 6: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    }
    if (*(float *)((int)param_1 + 0x94) <= *(float *)((int)param_1 + 0x8c) &&
        *(float *)((int)param_1 + 0x8c) != *(float *)((int)param_1 + 0x94)) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      *(undefined4 *)((int)param_1 + 0x88) = 7;
      piVar5 = (int *)FUN_00c45ce0(*(int *)((int)param_1 + 0x18));
      iVar3 = (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      if ((iVar3 == 4) && (piVar5 = (int *)FUN_00e19cf0(piVar5), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x78))((void *)(piVar5));
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 == &DAT_01654c01) {
          (**(code **)(*DAT_0169e230 + 0x28))((void *)(DAT_0169e230), 0);
        }
      }
    }
    break;
  case 7: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    }
    if (*(float *)((int)param_1 + 0x9c) <= *(float *)((int)param_1 + 0x8c) &&
        *(float *)((int)param_1 + 0x8c) != *(float *)((int)param_1 + 0x9c)) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      *(undefined4 *)((int)param_1 + 0x88) = 0;
      FUN_00576650((void *)((int)param_1 + 0x1c),0);
    }
  }
  FUN_007f63b0(*(int *)((int)param_1 + 0x90));
  return;
}
#undef afStack_2a4
#undef uStack_290
#undef uStack_28c
#undef auStack_288
#undef auStack_208
#undef auStack_188
#undef auStack_108
#undef auStack_88
#undef fStack_4
#undef DAT_0169e230
#undef _DAT_015a5b58
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00e4a6c0 @ 0x00e4a6c0 (SporeApp(V2).c:1636823)
undefined4 * FUN_00e4a6c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e49e80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e4a6e0 @ 0x00e4a6e0 (SporeApp(V2).c:1636835)
undefined4 * FUN_00e4a6e0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01482470;
  param_1[1] = &PTR_LAB_01482460;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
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
  FUN_00e49950(param_1 + 0xe,0);
  param_1[0x23] = 0;
  param_1[0x25] = 0x3f000000;
  param_1[0x26] = 0x40a00000;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0x40000000;
  return param_1;
}

// FUN_00e4a790 @ 0x00e4a790 (SporeApp(V2).c:1636875)
void FUN_00e4a790(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x50);
  if (puVar1 + 3 == *(undefined4 **)((int)this + 0x58)) {
    FUN_00e49df0((void *)((int)this + 0x38),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x50) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      return;
    }
  }
  return;
}

// FUN_00e4a860 @ 0x00e4a860 (SporeApp(V2).c:1636923)
undefined4 * FUN_00e4a860(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  code *pcVar1;
  
  *(undefined ***)this = &PTR_Reference_014824e4;
  if ((*(int *)((int)this + 0x1c) != 0) &&
     (pcVar1 = *(code **)(*(int *)((int)this + 0x1c) + 0x24), pcVar1 != (code *)0x0)) {
    (*pcVar1)(*(undefined4 *)((int)this + 0x14));
  }
  FUN_008dde10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_sTypeGetSize @ 0x00e4a8a0 (SporeApp(V2).c:1636942)
undefined4 SP_sTypeGetSize(int param_1)
{
  if (0xc < param_1) {
    return *(undefined4 *)(param_1 + 0xc);
  }
  switch(param_1) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 5: ;
  case 6: ;
  case 7: ;
    return 4;
  default: ;
    return 0;
  case 8: ;
    return 0xc;
  case 9: ;
    return 0x24;
  case 10: ;
    return 0xa0;
  case 0xb: ;
    return 8;
  }
}

// FUN_00e4a910 @ 0x00e4a910 (SporeApp(V2).c:1636971) [code_label, regvars]
uint FUN_00e4a910(int param_1)
{
  extern uint LAB_00e4a958();
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 < 0xd) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(int *)(uVar2 + 8) != -1) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(uVar2 + 0x10);
      if (iVar1 == 3) {
LAB_00e4a958: ;
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      iVar1 = FUN_00e4a910(iVar1);
      if ((char)iVar1 == '\x01') goto LAB_00e4a958;
      iVar3 = iVar3 + 0x28;
      uVar2 = *(int *)(param_1 + 4) + iVar3;
    } while (*(int *)(uVar2 + 8) != -1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00e4a960 @ 0x00e4a960 (SporeApp(V2).c:1637002) [code_label, regvars]
uint FUN_00e4a960(int param_1)
{
  extern uint LAB_00e4a9ae();
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  if (param_1 < 0xd) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (*(int *)(uVar1 + 8) != -1) {
    iVar2 = 0;
    do {
      if ((*(int *)(uVar1 + 0x10) == 3) || (*(int *)(uVar1 + 0x14) == 4)) {
LAB_00e4a9ae: ;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = FUN_00e4a960(*(int *)(uVar1 + 0x10));
      if ((char)uVar1 == '\x01') goto LAB_00e4a9ae;
      iVar2 = iVar2 + 0x28;
      uVar1 = *(int *)(param_1 + 4) + iVar2;
    } while (*(int *)(uVar1 + 8) != -1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e4a9c0 @ 0x00e4a9c0 (SporeApp(V2).c:1637031)
undefined4 FUN_00e4a9c0(undefined4 param_1)
{
  return param_1;
}

// FUN_00e4a9d0 @ 0x00e4a9d0 (SporeApp(V2).c:1637039) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e4a9d0_ghidra(byte *param_1)
{
  if (param_1 == (byte *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4a9f0 @ 0x00e4a9f0 (SporeApp(V2).c:1637051) [vcall_this]
int * FUN_00e4a9f0(short *param_1)
{
  undefined4 *this;
  int *piVar1;
  int *piVar2;
  
  this = FUN_00926020(0x168,"Simulator",0);
  if (this == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_008d7400(this,param_1,0);
  }
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 3,4,0);
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 1,piVar1,100);
  return piVar1;
}

// FUN_00e4aa60 @ 0x00e4aa60 (SporeApp(V2).c:1637074) [frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
int FUN_00e4aa60(ushort *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  local_4 = FUN_00e31100();
  iVar2 = FUN_00b72230((void *)(DAT_016ad060 + 4),&local_4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(uint *)(iVar2 + 4) == uVar1) break;
    iVar2 = FUN_00b72230((void *)(DAT_016ad060 + 4),&local_4);
  }
  return iVar2;
}
#undef local_4
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4aad0 @ 0x00e4aad0 (SporeApp(V2).c:1637098) [frame, vcall_this]
#undef DAT_016ad060
#undef _DAT_016ad0a0
#undef _DAT_016ad0a4
#undef _DAT_016ad0a8
#undef _DAT_016ad0ac
#undef _DAT_016ad0b0
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define _DAT_016ad0a0 (*(undefined4 *)GIMG(0x16ad0a0))
#define _DAT_016ad0a4 (*(undefined4 *)GIMG(0x16ad0a4))
#define _DAT_016ad0a8 (*(undefined4 *)GIMG(0x16ad0a8))
#define _DAT_016ad0ac (*(undefined4 *)GIMG(0x16ad0ac))
#define _DAT_016ad0b0 (*(undefined4 *)GIMG(0x16ad0b0))
char * FUN_00e4aad0(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  pcVar1 = (char *)0x0;
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 1: ;
    pcVar1 = (char *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x9c))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return pcVar1;
  case 2: ;
    fVar6 = (float10)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x98))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return (char *)ghidra_f2p((float)fVar6);
  case 3: ;
  case 7: ;
  case 10: ;
    return param_1;
  case 5: ;
    pcVar1 = (char *)EA_ArgScript_ParseEnum(param_1,*(undefined4 **)(param_2 + 0x24));
    return pcVar1;
  case 6: ;
    uVar2 = (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x94))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return (char *)(uVar2 & 0xff);
  case 8: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa8))((void *)(*(int *)(DAT_016ad060 + 0x20)), local_3c,param_1);
    _DAT_016ad0a8 = *puVar3;
    _DAT_016ad0ac = puVar3[1];
    _DAT_016ad0b0 = puVar3[2];
    return &DAT_016ad0a8;
  case 9: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa8))((void *)(*(int *)(DAT_016ad060 + 0x20)), local_30,param_1);
    local_50 = *puVar3;
    uStack_4c = puVar3[1];
    uStack_48 = puVar3[2];
    puVar3 = FUN_005f4e80(auStack_2c);
    puVar5 = &DAT_016ad0b4;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    return (char *)&DAT_016ad0b4;
  case 0xb: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa4))((void *)(*(int *)(DAT_016ad060 + 0x20)), &local_50,param_1);
    _DAT_016ad0a0 = *puVar3;
    _DAT_016ad0a4 = puVar3[1];
    pcVar1 = &DAT_016ad0a0;
  }
  return pcVar1;
}
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef local_3c
#undef local_30
#undef auStack_2c
#undef DAT_016ad060
#undef _DAT_016ad0a0
#undef _DAT_016ad0a4
#undef _DAT_016ad0a8
#undef _DAT_016ad0ac
#undef _DAT_016ad0b0
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4ace0 @ 0x00e4ace0 (SporeApp(V2).c:1637162) [ci_lift, regvars]
void FUN_00e4ace0_ghidra(undefined4 param_1, int param_2, int param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  iVar6 = *(int *)(param_3 + 4);
  iVar7 = *(int *)(iVar6 + 8);
  if (iVar7 != -1) {
    local_4 = 0;
    do {
      iVar5 = *(int *)(iVar6 + 0x10);
      piVar1 = (int *)(iVar7 + param_2);
      if (iVar5 == 3) {
        if (*piVar1 != 0) {
          puVar2 = FUN_00e82420(*piVar1,*(int *)(iVar6 + 0x14));
          *piVar1 = (int)puVar2;
        }
      }
      else if (*(int *)(iVar6 + 0x14) == 4) {
        if ((0xb < iVar5) && (uVar3 = FUN_00e4a910(iVar5), (char)uVar3 != '\0')) {
          iVar7 = *piVar1;
          iVar4 = SP_sTypeGetSize(extraout_ECX);
          iVar5 = *(int *)(extraout_EDX + *(int *)(iVar6 + 0xc));
          if (0 < iVar5) {
            do {
              FUN_00e4ace0(param_1,iVar7,*(int *)(iVar6 + 0x10));
              iVar7 = iVar7 + iVar4;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
        }
      }
      else if ((0xb < iVar5) && (uVar3 = FUN_00e4a910(iVar5), (char)uVar3 != '\0')) {
        FUN_00e4ace0(param_1,(int)piVar1,extraout_ECX_00);
      }
      local_4 = local_4 + 0x28;
      iVar6 = *(int *)(param_3 + 4) + local_4;
      iVar7 = *(int *)(iVar6 + 8);
    } while (iVar7 != -1);
  }
  return;
}

// FUN_00e4add0 @ 0x00e4add0 (SporeApp(V2).c:1637217) [ci_lift, regvars]
void FUN_00e4add0_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar4 = *(int *)(param_3 + 4);
  iVar3 = *(int *)(iVar4 + 8);
  if (iVar3 != -1) {
    local_8 = 0;
    do {
      if ((*(int *)(iVar4 + 0x14) == 4) && (*(uint *)(iVar3 + param_2) < 0x10000)) {
        iVar5 = *(uint *)(iVar3 + param_2) + param_1;
        *(int *)(iVar3 + param_2) = iVar5;
        if ((0xb < *(int *)(iVar4 + 0x10)) &&
           (uVar1 = FUN_00e4a960(*(int *)(iVar4 + 0x10)), (char)uVar1 != '\0')) {
          iVar2 = SP_sTypeGetSize(extraout_EDX);
          iVar3 = *(int *)(param_2 + *(int *)(iVar4 + 0xc));
          if (0 < iVar3) {
            do {
              FUN_00e4add0(param_1,iVar5,*(int *)(iVar4 + 0x10));
              iVar5 = iVar5 + iVar2;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
      }
      local_8 = local_8 + 0x28;
      iVar4 = *(int *)(param_3 + 4) + local_8;
      iVar3 = *(int *)(iVar4 + 8);
    } while (iVar3 != -1);
  }
  return;
}

// FUN_00e4ae80 @ 0x00e4ae80 (SporeApp(V2).c:1637259) [ci_lift, regvars, vcall_this]
void FUN_00e4ae80_ghidra(int *param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_retaddr;
  int local_c;
  undefined4 uStack_8;
  
  piVar1 = param_1;
  iVar6 = *(int *)(param_3 + 4);
  iVar4 = *(int *)(iVar6 + 8);
  if (iVar4 != -1) {
    local_c = 0;
    do {
      if (*(int *)(iVar6 + 0x14) == 4) {
        iVar2 = SP_sTypeGetSize(*(int *)(iVar6 + 0x10));
        param_1 = *(int **)(param_2 + *(int *)(iVar6 + 0xc));
        uVar5 = *(uint *)(iVar4 + param_2);
        if (0xfffe < uVar5) {
          local_c = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
          (**(code **)(*piVar1 + 0x38))((void *)(piVar1), unaff_EBX,unaff_retaddr * iVar2);
          *(undefined4 *)(iVar4 + param_2) = uStack_8;
          if (((0xb < *(int *)(iVar6 + 0x10)) &&
              (uVar3 = FUN_00e4a960(*(int *)(iVar6 + 0x10)), (char)uVar3 != '\0')) &&
             (0 < (int)param_1)) {
            do {
              FUN_00e4ae80(piVar1,uVar5,*(int *)(iVar6 + 0x10));
              uVar5 = uVar5 + iVar2;
              param_1 = (int *)((int)param_1 + -1);
            } while (param_1 != (int *)0x0);
          }
        }
      }
      local_c = local_c + 0x28;
      iVar4 = *(int *)(*(int *)(param_3 + 4) + 8 + local_c);
      iVar6 = *(int *)(param_3 + 4) + local_c;
    } while (iVar4 != -1);
  }
  return;
}

// FUN_00e4b170 @ 0x00e4b170 (SporeApp(V2).c:1637308) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined4 * *)GIMG(0x16ad064))
undefined4 FUN_00e4b170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e4b212();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = local_10;
  LOCK();
  local_10 = 0;
  UNLOCK();
  iVar5 = 0;
  local_14 = &PTR_LAB_014824f8;
  if (*(int *)(param_1 + 0x80) < 1) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    return uVar3;
  }
  do {
    piVar1 = *(int **)(param_1 + iVar5 * 4);
    local_c = piVar1[2];
    local_8 = piVar1[3];
    local_4 = piVar1[4];
    FUN_006acfe0(&local_c,piVar1);
    piVar1 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar1 + 0x20))
              ((void *)(piVar1), *(undefined4 *)(param_1 + iVar5 * 4),0,*(undefined4 *)(DAT_016ad060 + 0x24),&local_14
               ,0);
    FUN_006ad050(*(int *)(param_1 + iVar5 * 4));
    for (iVar4 = DAT_016ad064; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x28)) {
      if (*(int *)(iVar4 + 8) == unaff_EDI) goto LAB_00e4b212;
    }
    iVar4 = 0;
LAB_00e4b212: ;
    if (*(int *)(iVar4 + 0x20) != 0) {
      piVar1 = *(int **)(param_1 + iVar5 * 4);
      if (piVar1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2269ed1);
      }
      (**(code **)(iVar4 + 0x20))(*(undefined4 *)(iVar2 + 0x14));
    }
    uVar3 = (**(code **)(**(int **)(param_1 + iVar5 * 4) + 4))((void *)(*(int *)(param_1 + iVar5 * 4)));
    iVar5 = iVar5 + 1;
    if (*(int *)(param_1 + 0x80) <= iVar5) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      return uVar3;
    }
  } while( true );
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined * *)GIMG(0x16ad064))

// FUN_00e4b280 @ 0x00e4b280 (SporeApp(V2).c:1637370) [ci_lift, unknown_ret]
undefined4 FUN_00e4b280_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00b20b90(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4b300 @ 0x00e4b300 (SporeApp(V2).c:1637396) [code_label]
undefined4 * FUN_00e4b300(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00e4b355();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00e4b355;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e4b355: ;
  FUN_00e4b280(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e4b390 @ 0x00e4b390 (SporeApp(V2).c:1637439) [ci_lift, frame, regvars]
void FUN_00e4b390_ghidra(wchar_t *param_1)
{
  GHIDRA_FRAME(0x420);
  wchar_t *in_EAX;
  ushort *puVar1;
  wchar_t *_Source;
  wchar_t *unaff_ESI;
  __time64_t _Var2;
#define local_420 GHIDRA_FVAR(wchar_t *, 0x420)
#define local_41c GHIDRA_FVAR(undefined *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined2 *, 0x418)
#define local_410 GHIDRA_FARR(undefined1, [1040], 0x410)
  
  local_420 = (wchar_t *)&_Src_01667bac;
  local_41c = &_Src_01667bac;
  local_418 = &DAT_01667bae;
  FUN_0041e050(&local_420,L"%s%s");
  wcsncpy(unaff_ESI,in_EAX,0xff);
  unaff_ESI[0xff] = L'\0';
  wcsncpy(unaff_ESI + 0x100,param_1,0xff);
  unaff_ESI[0x1ff] = L'\0';
  puVar1 = FUN_00930f60(local_410,(wint_t *)local_420);
  _Source = (wchar_t *)FUN_00930c10((short *)puVar1);
  wcsncpy(unaff_ESI + 0x200,_Source,0xff);
  unaff_ESI[0x2ff] = L'\0';
  _Var2 = FUN_00932130(local_420,2);
  *(int *)(unaff_ESI + 0x300) = (int)_Var2;
  if ((2 < (int)((int)local_418 - (int)local_420 & 0xfffffffeU)) && (local_420 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_420);
  }
  return;
}
#undef local_420
#undef local_41c
#undef local_418
#undef local_410

// FUN_00e4b470 @ 0x00e4b470 (SporeApp(V2).c:1637474) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4b470_ghidra(void)
{
  GHIDRA_FRAME(0x260);
  int *piVar1;
#define local_25c GHIDRA_FVAR(char *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined *, 0x258)
#define local_254 GHIDRA_FVAR(undefined *, 0x254)
#define local_24c GHIDRA_FVAR(char *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined *, 0x248)
#define local_244 GHIDRA_FVAR(undefined *, 0x244)
#define local_23c GHIDRA_FVAR(wchar_t *, 0x23c)
#define local_238 GHIDRA_FVAR(undefined *, 0x238)
#define local_234 GHIDRA_FVAR(undefined2 *, 0x234)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  local_23c = (wchar_t *)&_Src_01667bac;
  local_238 = &_Src_01667bac;
  local_234 = &DAT_01667bae;
  FUN_0041e050(&local_23c,L"%s%s");
  FUN_00931da0(local_22c,(LPCSTR)0x0);
  EA_IO_FileStream_SetPath_931810(local_22c,local_23c);
  EA_IO_FileStream_Open(local_22c,2,2,1,0);
  local_25c = &_Src_01667bac;
  local_258 = &_Src_01667bac;
  local_254 = &DAT_01667bad;
  FUN_00472fe0(&local_25c,"%d version");
  FUN_0093abd0(local_22c,local_25c,(int)local_258 - (int)local_25c,1);
  piVar1 = *(int **)(DAT_016ad060 + 0x30);
  if (piVar1 != (int *)(DAT_016ad060 + 0x2c)) {
    do {
      local_24c = &_Src_01667bac;
      local_248 = &_Src_01667bac;
      local_244 = &DAT_01667bad;
      FUN_00472fe0(&local_24c,"%s %d");
      FUN_0093abd0(local_22c,local_24c,(int)local_248 - (int)local_24c,1);
      if ((1 < (int)local_244 - (int)local_24c) && (local_24c != (char *)0x0)) {
        FUN_00f47380((int)local_24c);
      }
      piVar1 = eastl_RBTreeIncrement(piVar1);
    } while (piVar1 != (int *)(DAT_016ad060 + 0x2c));
  }
  FUN_00931a70((int)local_22c);
  if ((1 < (int)local_254 - (int)local_25c) && (local_25c != (char *)0x0)) {
    FUN_00f47380((int)local_25c);
  }
  EA_IO_FileStream_FileStream(local_22c);
  if ((2 < (int)((int)local_234 - (int)local_23c & 0xfffffffeU)) && (local_23c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_23c);
  }
  return;
}
#undef local_25c
#undef local_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_23c
#undef local_238
#undef local_234
#undef local_22c
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4b6c0 @ 0x00e4b6c0 (SporeApp(V2).c:1637528) [code_label]
undefined4 * FUN_00e4b6c0(short *param_1, undefined4 param_2)
{
  extern uint LAB_00e4b5f0();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x240,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_0092f960(puVar1);
  }
  Init_083a40((int)puVar1);
  SetNotificationCallback(puVar1,&LAB_00e4b5f0,param_2);
  FUN_0092fa90(puVar1,8);
  FUN_0092fa50(puVar1,param_1);
  FUN_0092faf0((int)puVar1);
  return puVar1;
}

// FUN_00e4b730 @ 0x00e4b730 (SporeApp(V2).c:1637550) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 FUN_00e4b730_ghidra(byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  local_18 = *(int *)(param_2 + 8);
  local_14 = 0;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,L"%S.%S");
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &local_1c,local_10);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_008ddff0(puVar4);
    *puVar4 = &PTR_Reference_014824e4;
    puVar4[7] = 0;
  }
  (**(code **)*puVar4)((void *)(puVar4));
  puVar4[2] = unaff_ESI;
  puVar4[3] = unaff_EBX;
  puVar4[4] = local_1c;
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4[6] = uVar1;
  piVar3 = FUN_009289f0(DAT_016c8b44,uVar1,0);
  puVar4[5] = piVar3;
  puVar4[7] = param_2;
  memset(piVar3,0,puVar4[6]);
  *(undefined4 **)(param_1 + *(int *)(param_1 + 0x80) * 4) = puVar4;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  uVar2 = puVar4[5];
  if ((2 < (int)((int)local_10 - local_18 & 0xfffffffeU)) && (local_18 != 0)) {
    FUN_00f47380(local_18);
  }
  return uVar2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4b870 @ 0x00e4b870 (SporeApp(V2).c:1637608) [ci_lift, frame]
undefined4 FUN_00e4b870_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  short *psVar1;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00688cb0();
  FUN_0041e050(&local_10,L"%s%s");
  psVar1 = FUN_0092e730(local_10,L"*.cel",(short *)0x0,'\0');
  if (psVar1 != (short *)0x0) {
    FUN_0092e9b0((int)psVar1);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
      local_10 = (short *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    local_10 = (short *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00e4b910 @ 0x00e4b910 (SporeApp(V2).c:1637637) [vcall_this]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4b910(ushort *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  puVar3 = (uint *)FUN_00e4aa60(param_1);
  uVar4 = FUN_00e4b870();
  if ((char)uVar4 != '\0') {
    piVar1 = (int *)puVar3[3];
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar5 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0,piVar1,100);
    puVar3[3] = 0;
  }
  puVar2 = (undefined4 *)puVar3[2];
  FUN_0092f5f0((int)puVar2);
  FUN_0092f9e0((int)puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  FUN_00b72260((void *)(DAT_016ad060 + 4),*puVar3);
  return;
}
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4b990 @ 0x00e4b990 (SporeApp(V2).c:1637667)
void FUN_00e4b990(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e4b990((undefined4 *)*param_1);
    iVar1 = param_1[5];
    puVar2 = (undefined4 *)param_1[1];
    if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00e4b9f0 @ 0x00e4b9f0 (SporeApp(V2).c:1637688) [ci_lift]
void FUN_00e4b9f0_ghidra(int param_1)
{
  int iVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) == 4) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + -4) + 0x10);
    pcVar2 = *(code **)(iVar1 + 0x1c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x18));
    }
    pcVar2 = *(code **)(iVar1 + 0x20);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x18));
    }
    FUN_00e4b170(param_1 + 0x1c);
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  return;
}

// FUN_00e4bad0 @ 0x00e4bad0 (SporeApp(V2).c:1637713) [ci_lift]
undefined4 * FUN_00e4bad0_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01482564;
  FUN_00e4b170((int)this + 0x1c);
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e4bb10 @ 0x00e4bb10 (SporeApp(V2).c:1637732) [vcall_this]
#undef DAT_016ad100
#undef DAT_016ad104
#define DAT_016ad100 (*(undefined4 *)GIMG(0x16ad100))
#define DAT_016ad104 (*(undefined4 * *)GIMG(0x16ad104))
void FUN_00e4bb10(void)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = DAT_016ad100;
  if (DAT_016ad100 != DAT_016ad104) {
    do {
      piVar1 = (int *)*piVar2;
      piVar3 = (int *)piVar1[1];
      if (piVar3 != (int *)piVar1[2]) {
        do {
          FUN_00f47380(*piVar3);
          piVar3 = piVar3 + 1;
        } while (piVar3 != (int *)piVar1[2]);
      }
      piVar1[0x27] = 0;
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 1);
      piVar2 = piVar2 + 1;
    } while (piVar2 != DAT_016ad104);
  }
  piVar1 = DAT_016ad104;
  piVar2 = DAT_016ad100;
  memcpy(DAT_016ad100,DAT_016ad104,0);
  DAT_016ad104 = DAT_016ad104 + -((int)piVar1 - (int)piVar2 >> 2);
  return;
}
#undef DAT_016ad100
#undef DAT_016ad104
#define DAT_016ad100 (*(int * *)GIMG(0x16ad100))
#define DAT_016ad104 (*(int * *)GIMG(0x16ad104))

// FUN_00e4bba0 @ 0x00e4bba0 (SporeApp(V2).c:1637764) [frame]
undefined4 * FUN_00e4bba0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00e4b280(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e4b280(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e4b280(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e4b300(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e4bc70 @ 0x00e4bc70 (SporeApp(V2).c:1637795)
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4bc70(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_016ad060;
  FUN_00e84940(*(undefined4 **)(DAT_016ad060 + 0x34));
  iVar1 = iVar2 + 0x2c;
  *(int *)(iVar2 + 0x30) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  return;
}
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4bca0 @ 0x00e4bca0 (SporeApp(V2).c:1637814) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016ad100
#undef DAT_016ad104
#define DAT_016ad100 (*(undefined4 *)GIMG(0x16ad100))
#define DAT_016ad104 (*(undefined4 * *)GIMG(0x16ad104))
void FUN_00e4bca0_ghidra(int *param_1, undefined4 *param_2)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_01482564;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[0x27] = 0;
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  puVar2 = param_2;
  puVar4[4] = param_2;
  puVar4[5] = 0;
  puVar4[2] = 0;
  piVar1 = (int *)puVar3[2];
  param_2 = puVar4;
  if (piVar1 < (int *)puVar3[3]) {
    puVar3[2] = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)puVar4;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(puVar3 + 1,piVar1,&param_2);
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), *puVar2,puVar3);
  if (DAT_016ad104 < DAT_016ad108) {
    puVar2 = DAT_016ad104 + 1;
    if (DAT_016ad104 != (undefined4 *)0x0) {
      *DAT_016ad104 = puVar3;
      DAT_016ad104 = puVar2;
      return;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(&DAT_016ad100,DAT_016ad104,(undefined4 *)&stack0xfffffff4);
    puVar2 = DAT_016ad104;
  }
  DAT_016ad104 = puVar2;
  return;
}
#undef DAT_016ad100
#undef DAT_016ad104
#define DAT_016ad100 (*(int * *)GIMG(0x16ad100))
#define DAT_016ad104 (*(int * *)GIMG(0x16ad104))

// FUN_00e4bd70 @ 0x00e4bd70 (SporeApp(V2).c:1637868)
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined4 * *)GIMG(0x16ad064))
void FUN_00e4bd70(void)
{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_016ad064; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[10]) {
    FUN_00e4bca0(*(int **)(DAT_016ad060 + 0x20),puVar1);
  }
  return;
}
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined * *)GIMG(0x16ad064))

// FUN_00e4bda0 @ 0x00e4bda0 (SporeApp(V2).c:1637881) [frame]
int * FUN_00e4bda0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)((int)this + 4);
  piVar4 = piVar3;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xc);
    do {
      if (piVar1[4] < *param_1) {
        piVar2 = (int *)*piVar1;
      }
      else {
        piVar2 = (int *)piVar1[1];
        piVar4 = piVar1;
      }
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if ((piVar4 == piVar3) || (*param_1 < piVar4[4])) {
    local_24 = &_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
    piVar3 = FUN_00b209f0(local_14,param_1,&local_24);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_00e4bba0(this,&param_1,piVar4,piVar3);
    piVar4 = param_1;
    if ((1 < local_8 - local_10) && (local_10 != 0)) {
      FUN_00f47380(local_10);
    }
  }
  return piVar4 + 5;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_8

// FUN_00e4be50 @ 0x00e4be50 (SporeApp(V2).c:1637927) [frame]
uint FUN_00e4be50(byte *param_1)
{
  GHIDRA_FRAME(0x10);
  byte *_Src;
  byte *pbVar1;
  byte *pbVar2;
  undefined *_Dst;
  int *this;
  size_t _Size;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  _Src = param_1;
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  param_1 = (byte *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  pbVar1 = _Src;
  do {
    pbVar2 = pbVar1;
    pbVar1 = pbVar2 + 1;
  } while (*pbVar2 != 0);
  _Size = (int)pbVar2 - (int)_Src;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_8 = _Dst + _Size + 1;
  }
  memcpy(_Dst,_Src,_Size);
  pbVar1 = param_1;
  _Dst[(int)pbVar2 - (int)_Src] = 0;
  this = FUN_00e4bda0(&DAT_015a5cf0,(int *)&param_1);
  if (local_10 != this) {
    FUN_00454cb0(this,_Dst,_Dst + ((int)pbVar2 - (int)_Src));
  }
  if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return (uint)pbVar1;
}
#undef local_10
#undef local_8

// FUN_00e4bf30 @ 0x00e4bf30
/* GHIDRA-STUB: body failed to compile as C: 'DAT_016acf60_1' undeclared (first use in this function); did you mean 'DAT_016acf60'? @@ GHIDRA_PART(uchar, DAT_016acf60_1, 1) = 'u'; */
undefined1 * FUN_00e4bf30_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00e4bf30_ghidra");
  return (undefined1 *)0;
}
#if 0
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
  if (param_1 == 0) {
    DAT_016acf60 = '<';
    DAT_016acf61 = 'n';
    DAT_016acf60_1._1_1_ = 'u';
    DAT_016acf60_1._2_1_ = 'l';
    DAT_016acf64 = 'l';
    DAT_016acf64_1._0_1_ = ' ';
    DAT_016acf64_1._1_1_ = 'k';
    DAT_016acf64_1._2_1_ = 'e';
    _DAT_016acf68 = CONCAT13(DAT_016acf68_1._2_1_,0x3e79);
  }
  piVar2 = (int *)FUN_00e39fb0(&DAT_015a5cf0,&local_4,&param_1);
  if ((undefined **)*piVar2 == &PTR_LOOP_015a5cf4) {
    DAT_016acf60 = '<';
    DAT_016acf61 = 'u';
    DAT_016acf60_1._1_1_ = 'n';
    DAT_016acf60_1._2_1_ = 'k';
    _DAT_016acf6c = 0x3e;
    DAT_016acf64 = 'n';
    DAT_016acf64_1._0_1_ = 'o';
    DAT_016acf64_1._1_1_ = 'w';
    DAT_016acf64_1._2_1_ = 'n';
    DAT_016acf68 = ' ';
    DAT_016acf68_1._0_1_ = 'k';
    DAT_016acf6a = 'e';
    DAT_016acf68_1._2_1_ = 'y';
    return &DAT_016acf60;
  }
  piVar2 = FUN_00e4bda0(&DAT_015a5cf0,&param_1);
  pcVar3 = (char *)*piVar2;
  pcVar4 = &DAT_016acf60;
  do {
    cVar1 = *pcVar3;
    *pcVar4 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return &DAT_016acf60;
#endif

// FUN_00e4bff0 @ 0x00e4bff0 (SporeApp(V2).c:1638026) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4bff0_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  FUN_00472fe0(&local_10,&DAT_013fc850);
  piVar1 = FUN_00b1c220((void *)(DAT_016ad060 + 0x28),(int *)&local_10);
  *piVar1 = param_2;
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c060 @ 0x00e4c060 (SporeApp(V2).c:1638051) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
undefined4 FUN_00e4c060_ghidra(void)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  char cVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x10))((void *)(*(int *)(DAT_016ad060 + 0x20)));
  FUN_00472fe0((undefined4 *)&stack0xffffffec,&DAT_014825b0);
  puVar1 = (undefined4 *)(DAT_016ad060 + 0x20);
  *(undefined4 *)(DAT_016ad060 + 0x24) = unaff_retaddr;
  cVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), &_Src_01667bac);
  *(undefined4 *)(DAT_016ad060 + 0x24) = 0;
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_00e4bff0(unaff_ESI + 0x200,*(int *)(unaff_ESI + 0x600));
  return 1;
}
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c130 @ 0x00e4c130 (SporeApp(V2).c:1638074) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4c130_ghidra(int param_1)
{
  GHIDRA_FRAME(0x380);
  uint uVar1;
  int iVar2;
  char *_Str;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
#define local_380 GHIDRA_FVAR(wchar_t *, 0x380)
#define local_37c GHIDRA_FVAR(undefined *, 0x37c)
#define local_378 GHIDRA_FVAR(undefined2 *, 0x378)
#define local_370 GHIDRA_FVAR(undefined *, 0x370)
#define local_36c GHIDRA_FVAR(undefined *, 0x36c)
#define local_368 GHIDRA_FVAR(undefined *, 0x368)
#define local_360 GHIDRA_FARR(int, [13], 0x360)
#define local_32c GHIDRA_FARR(char, [256], 0x32c)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  local_380 = (wchar_t *)&_Src_01667bac;
  local_37c = &_Src_01667bac;
  local_378 = &DAT_01667bae;
  FUN_0041e050(&local_380,L"%s%s");
  FUN_00931da0(local_22c,(LPCSTR)0x0);
  EA_IO_FileStream_SetPath_931810(local_22c,local_380);
  EA_IO_FileStream_Open(local_22c,1,4,1,0);
  EA_IO_FileStream_AddRef((int)local_22c);
  sym_0StreamBuffer(local_360,0x2000,0,local_22c);
  uVar1 = ReadLine(local_360,local_32c);
  if ((uVar1 < 0xfffffffe) && (iVar2 = atoi(local_32c), iVar2 < param_1)) {
    FUN_00931a70((int)local_22c);
    sym_1StreamBuffer(local_360);
    EA_IO_FileStream_FileStream(local_22c);
    uVar1 = (int)local_378 - (int)local_380;
  }
  else {
    uVar1 = ReadLine(local_360,local_32c);
    while (uVar1 < 0xfffffffe) {
      local_370 = &_Src_01667bac;
      local_36c = &_Src_01667bac;
      local_368 = &DAT_01667bad;
      _Str = strchr(local_32c,0x20);
      puVar4 = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
      if (_Str != (char *)0x0) {
        FUN_00454cb0(&local_370,local_32c,_Str);
        iVar2 = atoi(_Str);
        piVar3 = FUN_00b1c220((void *)(DAT_016ad060 + 0x28),(int *)&local_370);
        *piVar3 = iVar2;
        puVar4 = local_370;
        puVar5 = local_368;
      }
      if ((1 < (int)puVar5 - (int)puVar4) && (puVar4 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar4);
      }
      uVar1 = ReadLine(local_360,local_32c);
    }
    FUN_00931a70((int)local_22c);
    sym_1StreamBuffer(local_360);
    EA_IO_FileStream_FileStream(local_22c);
    uVar1 = (int)local_378 - (int)local_380;
  }
  if ((2 < (int)(uVar1 & 0xfffffffe)) && (local_380 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_380);
  }
  return;
}
#undef local_380
#undef local_37c
#undef local_378
#undef local_370
#undef local_36c
#undef local_368
#undef local_360
#undef local_32c
#undef local_22c
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c370 @ 0x00e4c370 (SporeApp(V2).c:1638144) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
uint FUN_00e4c370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  iVar1 = param_1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  FUN_00472fe0(&local_10,&DAT_013fc850);
  iVar4 = DAT_016ad060;
  this = (void *)(DAT_016ad060 + 0x28);
  piVar2 = (int *)FUN_00b20930(this,&param_1,&local_10);
  if (*piVar2 == iVar4 + 0x2c) {
    iVar4 = (int)local_8 - (int)local_10;
  }
  else {
    puVar3 = (uint *)FUN_00b1c220(this,(int *)&local_10);
    if (*(uint *)(iVar1 + 0x600) <= *puVar3) {
      if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
        local_10 = (undefined *)FUN_00f47380((int)local_10);
      }
      return CONCAT31((int3)((uint)local_10 >> 8),1);
    }
    iVar4 = (int)local_8 - (int)local_10;
  }
  if ((1 < iVar4) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c440 @ 0x00e4c440 (SporeApp(V2).c:1638185) [ci_lift, code_label, frame]
void FUN_00e4c440_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x608);
  extern uint LAB_00e4c4c8();
  ushort uVar1;
  wchar_t *pwVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  ushort *puVar7;
  bool bVar8;
#define local_604 GHIDRA_FARR(undefined1, [1024], 0x604)
#define local_204 GHIDRA_FARR(ushort, [258], 0x204)
  
  pwVar2 = FUN_0092e730(param_1,L"*.cel",(short *)0x0,'\0');
  bVar8 = true;
  if (pwVar2 != (wchar_t *)0x0) {
    while (bVar8) {
      if ((char)pwVar2[0x104] == '\0') {
        FUN_00e4b390(pwVar2);
        puVar7 = &DAT_01482540;
        puVar3 = local_204;
        do {
          uVar1 = *puVar3;
          bVar8 = uVar1 < *puVar7;
          if (uVar1 != *puVar7) {
LAB_00e4c4c8: ;
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00e4c4cd;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar8 = uVar1 < puVar7[1];
          if (uVar1 != puVar7[1]) goto LAB_00e4c4c8;
          puVar3 = puVar3 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_00e4c4cd: ;
        if ((iVar4 == 0) && (uVar5 = FUN_00e4c370((int)local_604), (char)uVar5 == '\0')) {
          FUN_00e4c060();
        }
      }
      psVar6 = FUN_0092e8e0(pwVar2,'\0');
      bVar8 = psVar6 != (short *)0x0;
    }
    FUN_0092e9b0((int)pwVar2);
  }
  return;
}
#undef local_604
#undef local_204

// FUN_00e4c520 @ 0x00e4c520 (SporeApp(V2).c:1638240) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e4c520_ghidra(int param_1, LPCWSTR param_2, int param_3)
{
  extern undefined4 _DAT_00000000;
  uint uVar1;
  int iVar2;
  LPWSTR _Dst;
  
  iVar2 = *(int *)(param_3 + 0x10);
  _Dst = (LPWSTR)(*(int *)(param_3 + 8) + param_1);
  switch(iVar2) {
  case 0: ;
  case 4: ;
    return GHIDRA_UNKNOWN_RET;
  case 1: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    if (param_2 == (LPCWSTR)0x0) {
      _Dst[0] = L'\0';
      _Dst[1] = L'\0';
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 5: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 6: ;
    *(bool *)_Dst = param_2 != (LPCWSTR)0x0;
    return GHIDRA_UNKNOWN_RET;
  case 7: ;
    break;
  case 8: ;
    if (param_2 != (LPCWSTR)0x0) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      *(undefined4 *)(_Dst + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(_Dst + 4) = *(undefined4 *)(param_2 + 4);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)_Dst = DAT_016ad070;
    *(undefined4 *)(_Dst + 2) = DAT_016ad074;
    *(undefined4 *)(_Dst + 4) = DAT_016ad078;
    return GHIDRA_UNKNOWN_RET;
  case 9: ;
    iVar2 = 9;
    if (param_2 == (LPCWSTR)0x0) {
      param_2 = (LPCWSTR)&DAT_016ad174;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      param_2 = param_2 + 2;
      _Dst = _Dst + 2;
    }
    return GHIDRA_UNKNOWN_RET;
  case 10: ;
    if (param_2 != (LPCWSTR)0x0) {
      return (undefined4)FUN_006b8d60(param_2,_Dst,0x50);
    }
    _DAT_00000000 = 0;
    return GHIDRA_UNKNOWN_RET;
  case 0xb: ;
    if (param_2 != (LPCWSTR)0x0) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      *(undefined4 *)(_Dst + 2) = *(undefined4 *)(param_2 + 2);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)_Dst = DAT_016ad068;
    *(undefined4 *)(_Dst + 2) = DAT_016ad06c;
    return GHIDRA_UNKNOWN_RET;
  default: ;
    if (param_2 == (LPCWSTR)0x0) {
      return (undefined4)memset(_Dst,0,*(size_t *)(iVar2 + 0xc));
    }
    return (undefined4)memcpy(_Dst,param_2,*(size_t *)(iVar2 + 0xc));
  }
  uVar1 = FUN_00e4be50((byte *)param_2);
  *(uint *)_Dst = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4c670 @ 0x00e4c670 (SporeApp(V2).c:1638327) [code_label]
void FUN_00e4c670(undefined4 *param_1, void *param_2, int param_3)
{
  extern uint LAB_00e4c716();
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  LPCWSTR pWVar4;
  
  puVar2 = param_1;
  uVar1 = param_1[8];
  pWVar4 = (LPCWSTR)param_1[7];
  if (((uVar1 & 8) == 0) && (param_2 != (void *)0x0)) {
    param_1 = (undefined4 *)0xffffffff;
    if (((uVar1 & 2) == 0) || ((uVar1 & 4) != 0)) {
      iVar3 = EA_ArgScript_cArguments_MainArguments(param_2,(int *)&param_1,0,0x7fffffff);
    }
    else if (puVar2[4] == 6) {
      iVar3 = OptionArguments(param_2,(char *)*puVar2,(int *)&param_1,0,1);
      if (iVar3 == 0) goto LAB_00e4c716;
      if (param_1 == (undefined4 *)0x0) {
        FUN_00e4c520(param_3,(LPCWSTR)&DAT_00000001,(int)puVar2);
        return;
      }
    }
    else {
      iVar3 = OptionArguments(param_2,(char *)*puVar2,(int *)&param_1,0,0x7fffffff);
    }
    if ((iVar3 != 0) && ((int)puVar2[6] < (int)param_1)) {
      pWVar4 = (LPCWSTR)FUN_00e4aad0(*(char **)(iVar3 + puVar2[6] * 4),(int)puVar2);
    }
  }
LAB_00e4c716: ;
  FUN_00e4c520(param_3,pWVar4,(int)puVar2);
  return;
}

// FUN_00e4c730 @ 0x00e4c730 (SporeApp(V2).c:1638365) [ci_lift, frame, vcall_this]
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00e4c730_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t _Size;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar4 = *(undefined4 **)(*(int *)((int)this + 8) + -4);
  iVar5 = puVar4[4];
  local_8 = iVar5;
  if (iVar5 < 0xc) {
    FUN_00e4c670(puVar4,param_1,*(int *)((int)this + 0x18));
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    return;
  }
  if ((*(byte *)(iVar5 + 0x10) & 1) != 0) {
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,1,0x7fffffff);
    uVar3 = FUN_00e4b730((byte *)*puVar2,iVar5);
    *(undefined4 *)((int)this + 0x18) = uVar3;
  }
  if (puVar4[5] == 4) {
    _Size = SP_sTypeGetSize(puVar4[4]);
    piVar7 = (int *)(puVar4[3] + *(int *)((int)this + 0x18));
    piVar6 = (int *)(puVar4[2] + *(int *)((int)this + 0x18));
    if (*piVar7 == 0) {
      local_c = FUN_009289f0(DAT_016c8b44,_Size << 8,0);
      iVar5 = DAT_016ad060;
      *piVar6 = (int)local_c;
      puVar4 = *(undefined4 **)(iVar5 + 0x48);
      if (puVar4 < *(undefined4 **)(iVar5 + 0x4c)) {
        *(undefined4 **)(iVar5 + 0x48) = puVar4 + 1;
        piVar6 = local_c;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_c;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue((void *)(iVar5 + 0x44),puVar4,&local_c);
        piVar6 = local_c;
      }
    }
    else {
      piVar6 = (int *)(*piVar7 * _Size + *piVar6);
    }
    memset(piVar6,0,_Size);
    *piVar7 = *piVar7 + 1;
    iVar5 = local_8;
  }
  else {
    piVar6 = (int *)(puVar4[2] + *(int *)((int)this + 0x18));
  }
  puVar4 = *(undefined4 **)(iVar5 + 4);
  bVar1 = false;
  if (puVar4[2] != -1) {
    iVar8 = 0;
    do {
      if ((puVar4[8] & 4) == 0) {
        FUN_00e4c670(puVar4,param_1,(int)piVar6);
      }
      else {
        if ((puVar4[8] & 2) != 0) {
          FUN_00e4c520((int)piVar6,(LPCWSTR)puVar4[7],(int)puVar4);
        }
        bVar1 = true;
      }
      iVar8 = iVar8 + 0x28;
      puVar4 = (undefined4 *)(*(int *)(iVar5 + 4) + iVar8);
    } while (puVar4[2] != -1);
    if (bVar1) {
      (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x8c))((void *)(*(int *)(DAT_016ad060 + 0x20)), this);
      return;
    }
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4c8c0 @ 0x00e4c8c0 (SporeApp(V2).c:1638453) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4c8c0_ghidra(void)
{
  extern uint LAB_00e4c330();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00743b50(puVar2 + 1);
    puVar1 = puVar2 + 0xb;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    *puVar1 = puVar1;
    puVar2[0xc] = puVar1;
    puVar2[0xd] = 0;
    *(undefined1 *)(puVar2 + 0xe) = 0;
    puVar2[0xf] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
  }
  DAT_016ad060 = puVar2;
  FUN_00b72080(puVar2 + 1,0x10,2);
  puVar2 = FUN_00926020(8,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_013effa8;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_LAB_014824f8;
  }
  *DAT_016ad060 = puVar2;
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,*DAT_016ad060,0);
  DAT_016ad060[8] = 0;
  uVar4 = FUN_00e4b870();
  if ((char)uVar4 != '\0') {
    puVar2 = FUN_008408d0();
    DAT_016ad060[8] = puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    (**(code **)(*(int *)DAT_016ad060[8] + 8))();
    (**(code **)(*(int *)DAT_016ad060[8] + 0x10))(0);
    FUN_00e4bd70();
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), &LAB_00e4c330,0,0x4a4e97f,0,0);
  }
  FUN_00e82490();
  return;
}
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c9e0 @ 0x00e4c9e0 (SporeApp(V2).c:1638514) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00e4c9e0_ghidra(void)
{
  extern uint LAB_00e4c330();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_00e824d0();
  if (DAT_016ad060[8] != 0) {
    (**(code **)(*(int *)DAT_016ad060[8] + 0xc))();
    (**(code **)(*(int *)DAT_016ad060[8] + 4))();
    DAT_016ad060[8] = 0;
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), &LAB_00e4c330,0x4a4e97f,0xffffd8f1);
  FUN_00e4bb10();
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0,*DAT_016ad060,0);
  piVar3 = (int *)DAT_016ad060[0x11];
  if (piVar3 != (int *)DAT_016ad060[0x12]) {
    do {
      FUN_009276c0(DAT_016c8b44,*piVar3);
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)DAT_016ad060[0x12]);
  }
  FUN_00b720e0(DAT_016ad060 + 1);
  puVar2 = DAT_016ad060;
  if (DAT_016ad060 != (undefined4 *)0x0) {
    iVar1 = DAT_016ad060[0x11];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00e84940((undefined4 *)puVar2[0xd]);
    sys_gui();
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4cad0 @ 0x00e4cad0 (SporeApp(V2).c:1638555) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4cad0_ghidra(ushort *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar1 = FUN_00b72160((int *)(DAT_016ad060 + 4));
  puVar2 = (undefined4 *)FUN_00b72210((void *)(DAT_016ad060 + 4),uVar1);
  uVar1 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  puVar2[1] = uVar1;
  local_20 = (short *)&_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  FUN_00688cb0();
  FUN_0041e050(&local_20,L"%s%s");
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00688cb0();
  FUN_0041e050(&local_10,L"%s%sBinary/");
  uVar3 = FUN_00e4b870();
  if ((char)uVar3 == '\0') {
    puVar2[3] = 0;
  }
  else {
    piVar4 = FUN_00e4a9f0(local_10);
    puVar2[3] = piVar4;
    FUN_00e4c130(param_2);
    FUN_00e4c440(local_20);
    FUN_00e4b470();
  }
  puVar5 = FUN_00e4b6c0(local_20,*puVar2);
  puVar2[2] = puVar5;
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (short *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4cc10 @ 0x00e4cc10 (SporeApp(V2).c:1638608)
void FUN_00e4cc10(void *this, wchar_t *param_1)
{
  ulong uVar1;
  
  uVar1 = FUN_008d61e0(this,param_1);
  if (uVar1 == 0xffffffff) {
    if (*param_1 == L'.') {
      param_1 = param_1 + 1;
    }
    EA_Hash_FNV1_String16((ushort *)param_1,0x811c9dc5,1);
  }
  return;
}

// thunk_FUN_00e823a0 @ 0x00e4cc40
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000014' undeclared (first use in this function); did you mean 'UNK_00000014'? @@ return uRam00000014; */
undefined4 thunk_FUN_00e823a0_ghidra(uint *param_1, undefined4 *param_2)
{
  ghidra_unimplemented("thunk_FUN_00e823a0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  
  *param_2 = param_1;
  param_1[3] = param_1[3] + 1;
  if (param_1[2] == 0) {
    SP_LoadResource(param_1);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))(0x2269ed1);
    return *(undefined4 *)(iVar1 + 0x14);
  }
  return uRam00000014;
#endif

// FUN_00e4cc50 @ 0x00e4cc50 (SporeApp(V2).c:1638644) [ci_lift, frame, vcall_this]
void FUN_00e4cc50_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int *piVar2;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_10 = 0;
  local_14 = 0x4805684;
  local_18 = param_1;
  uStack_24 = 0xe4cc72;
  piVar2 = (int *)FUN_0067dcd0();
  uStack_24 = 0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_18,param_2,0,0,0);
  if (cVar1 == '\0') {
    FUN_00e84e40("invalid advection map (key:%X) using empty.advect instead");
    uStack_24 = 0xc7ee8594;
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &uStack_24,param_2,0,0,0,0);
  }
  return;
}
#undef uStack_24
#undef local_18
#undef local_14
#undef local_10

// SP_StaticResourceHandle @ 0x00e4cce0 (SporeApp(V2).c:1638672)
#undef DAT_015a758c
#define DAT_015a758c (*(uint * *)GIMG(0x15a758c))
undefined4 SP_StaticResourceHandle(int param_1)
{
  return (&DAT_015a758c)[param_1 * 4];
}
#undef DAT_015a758c
#define DAT_015a758c (*(undefined4 *)GIMG(0x15a758c))

// FUN_00e4ccf0 @ 0x00e4ccf0 (SporeApp(V2).c:1638682) [vcall_this]
#undef _DAT_016b3998
#undef _DAT_016b399c
#undef _DAT_016b39a0
#undef _DAT_016b39a4
#define _DAT_016b3998 (*(undefined4 *)GIMG(0x16b3998))
#define _DAT_016b399c (*(undefined4 *)GIMG(0x16b399c))
#define _DAT_016b39a0 (*(undefined4 *)GIMG(0x16b39a0))
#define _DAT_016b39a4 (*(undefined4 *)GIMG(0x16b39a4))
bool FUN_00e4ccf0(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dcd0();
  if ((_DAT_016b39a4 & 1) == 0) {
    _DAT_016b39a4 = _DAT_016b39a4 | 1;
    _DAT_016b3998 = 0xc7ee8594;
    _DAT_016b399c = 0x4805684;
    _DAT_016b39a0 = 0;
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1), &DAT_016b3998);
  iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  return iVar2 != 0x34728492;
}
#undef _DAT_016b3998
#undef _DAT_016b399c
#undef _DAT_016b39a0
#undef _DAT_016b39a4

// FUN_00e4cd50 @ 0x00e4cd50 (SporeApp(V2).c:1638702) [vcall_this]
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(undefined4 * *)GIMG(0x16ad1f0))
void FUN_00e4cd50(void)
{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,DAT_016ad1f0[1],0);
  if (*DAT_016ad1f0 != 0) {
    (**(code **)(*(int *)*DAT_016ad1f0 + 0x1c))((void *)(*DAT_016ad1f0));
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0,*DAT_016ad1f0,100);
  }
  bVar1 = FUN_00e4ccf0();
  if (!bVar1) {
    piVar2 = (int *)FUN_0067de20();
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_cell_import_advect_015a5dd4);
    piVar2 = (int *)FUN_0067de20();
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_015a5dd8);
  }
  FUN_00f47380((int)DAT_016ad1f0);
  return;
}
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(int * *)GIMG(0x16ad1f0))

// FUN_00e4cde0 @ 0x00e4cde0 (SporeApp(V2).c:1638728) [reloc_const]
void FUN_00e4cde0(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_00e4cad0((ushort *)L"CellGame/",0x96c);
  piVar2 = &DAT_015a7584;
  do {
    puVar1 = FUN_00e82420(*piVar2,piVar2[1]);
    piVar2[2] = (int)puVar1;
    piVar2 = piVar2 + 4;
  } while ((int)piVar2 < ((int)GIMG(0x15a7754)));
  return;
}

// FUN_00e4ce20 @ 0x00e4ce20 (SporeApp(V2).c:1638746)
void FUN_00e4ce20(void)
{
  FUN_00e4b910((ushort *)L"CellGame/");
  FUN_00e82280();
  return;
}

// FUN_00e4ce40 @ 0x00e4ce40 (SporeApp(V2).c:1638756) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015a758c
#define DAT_015a758c (*(uint * *)GIMG(0x15a758c))
undefined4 FUN_00e4ce40_ghidra(undefined4 *param_1)
{
  return (undefined4)FUN_00e823a0(DAT_015a758c,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015a758c
#define DAT_015a758c (*(undefined4 *)GIMG(0x15a758c))

// FUN_00e4ce60 @ 0x00e4ce60 (SporeApp(V2).c:1638765) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e4ce60_ghidra(undefined4 *param_1)
{
  return (undefined4)FUN_00e823a0(DAT_015a774c,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4ce80 @ 0x00e4ce80 (SporeApp(V2).c:1638774)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 * FUN_00e4ce80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01482de0;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_009276c0(DAT_016c8b44,*(int *)((int)this + 0x18));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4ced0 @ 0x00e4ced0 (SporeApp(V2).c:1638792) [ci_lift, frame, vcall_this, vcall_this_arr]
void FUN_00e4ced0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_8 = 0x4805684;
  local_c = param_1;
  local_10 = (int *)0x0;
  param_1 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiVar3 = &param_1;
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &local_c,&local_10,ppiVar3,0,0,0,0);
  if (ppiVar3 != (int **)0x0) {
    (*(code *)(*ppiVar3)[1])((void *)(ppiVar3));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4d1d0 @ 0x00e4d1d0 (SporeApp(V2).c:1638829)
void FUN_00e4d1d0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar2 = param_1[2];
  fVar4 = *param_1;
  fVar3 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  fVar4 = (fVar1 + fVar4) * 0.5;
  fVar5 = (fVar5 + fVar3) * 0.5;
  param_2[6] = fVar4;
  fVar6 = (fVar6 + fVar2) * 0.5;
  param_2[3] = fVar4;
  param_2[4] = fVar5;
  param_2[5] = fVar6;
  param_2[7] = param_1[1];
  param_2[8] = 0.0;
  fVar1 = param_1[3];
  param_2[10] = fVar5;
  param_2[9] = fVar1;
  param_2[0xb] = 0.0;
  fVar1 = *param_1;
  param_2[0xd] = fVar5;
  param_2[0xc] = fVar1;
  param_2[0xe] = 0.0;
  param_2[0xf] = fVar4;
  fVar1 = param_1[4];
  param_2[0x12] = fVar4;
  param_2[0x10] = fVar1;
  param_2[0x13] = fVar5;
  param_2[0x14] = fVar6;
  param_2[0x11] = 0.0;
  param_2[0x15] = param_1[3];
  param_2[0x16] = param_1[4];
  param_2[0x17] = param_1[5];
  return;
}

// FUN_00e4d550 @ 0x00e4d550 (SporeApp(V2).c:1638956) [frame]
uint FUN_00e4d550(undefined4 *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  puVar1 = param_1;
  local_18[3] = 1.0;
  param_1[8] = 0x3f800000;
  local_18[0] = -1.0;
  local_18[1] = -1.0;
  local_18[4] = 1.0;
  param_1[9] = 0x3f800000;
  param_1[5] = 0xbf800000;
  local_18[5] = 0.0;
  param_1[10] = 0;
  param_1[6] = 0xbf800000;
  local_18[2] = 0.0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1 = param_1 + 0xb;
  FUN_00e4d2b0(&param_1,puVar1,param_2,param_3,local_18,0);
  return (uint)((int)param_1 - (int)puVar1) / 0x2c;
}
#undef local_18

// FUN_00e4d600 @ 0x00e4d600 (SporeApp(V2).c:1638983)
void FUN_00e4d600(int *param_1, int *param_2, int param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  
  if (param_3 == param_4) {
    fVar1 = (float)param_1[9];
    fVar2 = (float)param_1[10];
    fVar3 = (float)param_1[6];
    fVar4 = (float)param_1[7];
    pfVar5 = (float *)*param_2;
    *pfVar5 = ((float)param_1[5] + (float)param_1[8]) * 0.5;
    pfVar5[1] = (fVar1 + fVar3) * 0.5;
    pfVar5[2] = (fVar2 + fVar4) * 0.5;
    *param_2 = *param_2 + 0xc;
    return;
  }
  iVar6 = 4;
  do {
    param_1 = param_1 + 1;
    if ((int *)*param_1 != (int *)0x0) {
      FUN_00e4d600((int *)*param_1,param_2,param_3,param_4 + 1);
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

// FUN_00e4d6c0 @ 0x00e4d6c0 (SporeApp(V2).c:1639018) [frame, reloc_const]
void FUN_00e4d6c0(int param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  local_4 = param_3 + 0x45a;
  FUN_00e4d550(local_4,param_1,param_2);
  iVar5 = 0;
  pfVar4 = param_3 + 10;
  pfVar3 = param_3 + 0x30a;
  pfVar2 = param_3 + 6;
  param_3 = param_3 + 0x44e;
  do {
    local_8 = pfVar4;
    FUN_00e4d600((int *)local_4,(int *)&local_8,iVar5,0);
    fVar1 = (float)((uint)((int)local_8 - (int)pfVar4) / 0xc);
    *pfVar2 = fVar1;
    FUN_00e85a60((int)fVar1,(int)pfVar4,((int)GIMG(0x1482c18)),(int)pfVar4,param_3,pfVar3);
    param_3 = param_3 + 3;
    iVar5 = iVar5 + 1;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 0x51;
    pfVar4 = pfVar4 + 0xc0;
  } while (iVar5 < 4);
  return;
}
#undef local_8
#undef local_4

// FUN_00e4d840 @ 0x00e4d840 (SporeApp(V2).c:1639053) [ci_lift, frame, vcall_this]
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(undefined4 * *)GIMG(0x16ad1f0))
void FUN_00e4d840_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 *this;
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00688cb0();
  FUN_0041e050(&local_10,L"%s%s");
  this = FUN_00926020(0x168,"Simulator/Cell/Data",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_008d7400(this,local_10,0);
    *this = &PTR_FUN_01482d30;
    this[1] = &PTR_FUN_01482d1c;
  }
  *DAT_016ad1f0 = this;
  (**(code **)(*(int *)*DAT_016ad1f0 + 4))((void *)(*DAT_016ad1f0));
  piVar1 = (int *)FUN_0067dcd0();
  iVar3 = 1;
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 1,*DAT_016ad1f0,100);
  iVar2 = 4;
  (**(code **)(*(int *)*DAT_016ad1f0 + 0x18))((void *)(*DAT_016ad1f0), 3,4,0);
  if ((2 < (int)(iVar3 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(int * *)GIMG(0x16ad1f0))

// FUN_00e4d920 @ 0x00e4d920 (SporeApp(V2).c:1639093) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_016ad1f0
#undef DAT_016c8b44
#define DAT_016ad1f0 (*(undefined4 * *)GIMG(0x16ad1f0))
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
uint FUN_00e4d920_ghidra(byte *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int unaff_retaddr;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_18 = 0x4805684;
  local_14 = 0;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,L"%S.advect");
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &local_1c,local_10);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator/Cell/Data",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)&PTR_Reference_013ebcdc;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    *piVar2 = (int)&PTR_FUN_01482de0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  piVar2[2] = iStack_24;
  piVar2[3] = iStack_20;
  uVar1 = unaff_retaddr * unaff_retaddr * 0xc;
  piVar2[4] = local_1c;
  piVar2[7] = uVar1;
  piVar3 = FUN_009289f0(DAT_016c8b44,uVar1,0);
  piVar2[6] = (int)piVar3;
  uVar4 = FUN_00e831d0(iStack_24);
  if ((char)uVar4 != '\0') {
    FUN_006acfe0((uint *)(piVar2 + 2),piVar2);
    LOCK();
    UNLOCK();
    piVar3 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar2,0,*DAT_016ad1f0,&stack0xffffffd4,0);
    ppuVar5 = &PTR_LAB_01482e5c;
    if (2 < (int)(iStack_24 + 0xfeb7d1a4U & 0xfffffffe)) {
      ppuVar5 = (undefined **)FUN_00f47380(((int)GIMG(0x1482e5c)));
    }
    return CONCAT31((int3)((uint)ppuVar5 >> 8),1);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if ((2 < (int)((int)local_10 - local_18 & 0xfffffffe)) && (local_18 != 0)) {
    local_18 = FUN_00f47380(local_18);
  }
  return local_18 & 0xffffff00;
}
#undef iStack_24
#undef iStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad1f0
#undef DAT_016c8b44
#define DAT_016ad1f0 (*(int * *)GIMG(0x16ad1f0))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4db10 @ 0x00e4db10 (SporeApp(V2).c:1639169) [vcall_this]
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(undefined4 * *)GIMG(0x16ad1f0))
void FUN_00e4db10(void)
{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_006adc60(7,2);
  FUN_00e4d6c0(0,(int *)0x0,(float *)&DAT_016ad698);
  DAT_016ad1f0 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Simulator/Cell/Data",0);
  bVar1 = FUN_00e4ccf0();
  if (bVar1) {
    *DAT_016ad1f0 = 0;
  }
  else {
    FUN_00e4d840();
    FUN_0067de20();
    FUN_0067de20();
  }
  puVar2 = FUN_00926020(8,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_013effa8;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_LAB_01482e5c;
  }
  DAT_016ad1f0[1] = puVar2;
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,DAT_016ad1f0[1],0);
  return;
}
#undef DAT_016ad1f0
#define DAT_016ad1f0 (*(int * *)GIMG(0x16ad1f0))

// thunk_FUN_00f47380 @ 0x? (SporeApp(V2).c:1639244)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void thunk_FUN_00f47380(int param_1)
{
  if (param_1 != 0) {
    FUN_009276c0(DAT_016c8b44,param_1);
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4dc90 @ 0x00e4dc90 (SporeApp(V2).c:1639257) [ci_lift, regvars]
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define _DAT_015a7b9c (*(undefined4 *)GIMG(0x15a7b9c))
#define _DAT_015a7ba0 (*(undefined4 *)GIMG(0x15a7ba0))
int FUN_00e4dc90_ghidra(void)
{
  uint uVar1;
  uint uVar2;
  float *unaff_ESI;
  float fVar3;
  
  fVar3 = (*unaff_ESI - DAT_016b3c88) * _DAT_015a7b9c;
  uVar1 = (uint)ROUND(fVar3);
  if (fVar3 < (float)(int)uVar1) {
    uVar1 = uVar1 - 1;
  }
  fVar3 = (unaff_ESI[1] - DAT_016b3c8c) * _DAT_015a7ba0;
  uVar2 = (uint)ROUND(fVar3);
  if (fVar3 < (float)(int)uVar2) {
    uVar2 = uVar2 - 1;
  }
  if ((uVar1 < 0x14) && (uVar2 < 0xf)) {
    return uVar1 + uVar2 * 0x14;
  }
  return -1;
}
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4dd20 @ 0x00e4dd20 (SporeApp(V2).c:1639285) [regvars]
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define _DAT_015a7b9c (*(undefined4 *)GIMG(0x15a7b9c))
#define _DAT_015a7ba0 (*(undefined4 *)GIMG(0x15a7ba0))
void FUN_00e4dd20(float *param_1)
{
  float *in_EAX;
  float fVar1;
  
  *in_EAX = (*param_1 - DAT_016b3c88) * _DAT_015a7b9c;
  in_EAX[1] = (param_1[1] - DAT_016b3c8c) * _DAT_015a7ba0;
  fVar1 = *in_EAX;
  if (*in_EAX <= 0.0) {
    fVar1 = 0.0;
  }
  if (19.999985 <= fVar1) {
    fVar1 = 19.999985;
  }
  *in_EAX = fVar1;
  fVar1 = in_EAX[1];
  if (in_EAX[1] <= 0.0) {
    fVar1 = 0.0;
  }
  if (14.999985 <= fVar1) {
    fVar1 = 14.999985;
  }
  in_EAX[1] = fVar1;
  return;
}
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// PlacementBuildCells @ 0x00e4dde0 (SporeApp(V2).c:1639316) [ci_lift, regvars]
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define _DAT_015a7b9c (*(undefined4 *)GIMG(0x15a7b9c))
#define _DAT_015a7ba0 (*(undefined4 *)GIMG(0x15a7ba0))
void FUN_00e4dde0_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *in_EAX;
  uint uVar4;
  uint uVar5;
  void *unaff_EBX;
  int iVar6;
  float fVar7;
  float fVar8;
  
  memset(unaff_EBX,0,0x4b0);
  fVar7 = 0.0;
  if (0 < param_3) {
    iVar6 = param_1 - (int)in_EAX;
    do {
      fVar8 = (*in_EAX - DAT_016b3c88) * _DAT_015a7b9c;
      uVar4 = (uint)ROUND(fVar8);
      if (fVar8 < (float)(int)uVar4) {
        uVar4 = uVar4 - 1;
      }
      fVar8 = (in_EAX[1] - DAT_016b3c8c) * _DAT_015a7ba0;
      uVar5 = (uint)ROUND(fVar8);
      if (fVar8 < (float)(int)uVar5) {
        uVar5 = uVar5 - 1;
      }
      if ((((uVar4 < 0x14) && (uVar5 < 0xf)) && (iVar1 = uVar4 + uVar5 * 0x14, iVar1 != -1)) &&
         (iVar3 = *(int *)((int)unaff_EBX + iVar1 * 4), iVar3 < 8)) {
        pfVar2 = (float *)((iVar3 + iVar1 * 8) * 0x20 + 0x4b0 + (int)unaff_EBX);
        *(int *)((int)unaff_EBX + iVar1 * 4) = iVar3 + 1;
        *pfVar2 = *in_EAX;
        pfVar2[1] = in_EAX[1];
        pfVar2[2] = in_EAX[2];
        pfVar2[3] = *(float *)((int)in_EAX + iVar6);
        pfVar2[4] = *(float *)((int)in_EAX + iVar6 + 4);
        pfVar2[5] = *(float *)((int)in_EAX + iVar6 + 8);
        fVar8 = *(float *)(param_2 + (int)fVar7 * 4);
        pfVar2[7] = fVar7;
        pfVar2[6] = fVar8;
      }
      fVar7 = (float)((int)fVar7 + 1);
      in_EAX = in_EAX + 3;
    } while ((int)fVar7 < param_3);
  }
  return;
}
#undef DAT_016b3c88
#undef _DAT_015a7b9c
#undef _DAT_015a7ba0
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4def0 @ 0x00e4def0 (SporeApp(V2).c:1639368) [ci_lift, regvars]
void FUN_00e4def0_ghidra(void *param_1, float *param_2, int param_3)
{
  float *pfVar1;
  float fVar2;
  int iVar3;
  void *in_EAX;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float *local_c;
  
  memset(param_1,0,0xe10);
  memset(param_2,0,0x4b0);
  memset(in_EAX,0,0x4b0);
  pfVar4 = (float *)((int)param_1 + 4);
  local_c = (float *)(param_3 + 0x4c4);
  iVar7 = 0;
  iVar8 = (int)in_EAX - (int)param_2;
  do {
    iVar3 = *(int *)((int)param_2 + (param_3 - (int)in_EAX) + iVar8);
    if (0 < iVar3) {
      iVar6 = 0;
      if (3 < iVar3) {
        iVar9 = (iVar3 - 4U >> 2) + 1;
        iVar6 = iVar9 * 4;
        pfVar5 = local_c;
        do {
          fVar10 = *pfVar5;
          fVar2 = pfVar5[-2];
          *pfVar4 = pfVar5[-1] + *pfVar4;
          pfVar4[-1] = fVar2 + pfVar4[-1];
          pfVar4[1] = fVar10 + pfVar4[1];
          *param_2 = 1.0 / pfVar5[1] + *param_2;
          fVar10 = pfVar5[8];
          fVar2 = pfVar5[6];
          *pfVar4 = pfVar5[7] + *pfVar4;
          pfVar4[-1] = fVar2 + pfVar4[-1];
          pfVar4[1] = fVar10 + pfVar4[1];
          *param_2 = 1.0 / pfVar5[9] + *param_2;
          fVar10 = pfVar5[0x10];
          fVar2 = pfVar5[0xe];
          *pfVar4 = pfVar5[0xf] + *pfVar4;
          pfVar4[-1] = fVar2 + pfVar4[-1];
          pfVar4[1] = fVar10 + pfVar4[1];
          *param_2 = 1.0 / pfVar5[0x11] + *param_2;
          fVar10 = pfVar5[0x18];
          fVar2 = pfVar5[0x16];
          *pfVar4 = pfVar5[0x17] + *pfVar4;
          pfVar4[-1] = fVar2 + pfVar4[-1];
          pfVar4[1] = fVar10 + pfVar4[1];
          pfVar1 = pfVar5 + 0x19;
          pfVar5 = pfVar5 + 0x20;
          iVar9 = iVar9 + -1;
          *param_2 = 1.0 / *pfVar1 + *param_2;
        } while (iVar9 != 0);
      }
      if (iVar6 < iVar3) {
        pfVar5 = (float *)((iVar6 + iVar7) * 0x20 + 0x4c4 + param_3);
        iVar6 = iVar3 - iVar6;
        do {
          fVar10 = *pfVar5;
          fVar2 = pfVar5[-2];
          *pfVar4 = pfVar5[-1] + *pfVar4;
          pfVar4[-1] = fVar2 + pfVar4[-1];
          pfVar4[1] = fVar10 + pfVar4[1];
          pfVar1 = pfVar5 + 1;
          pfVar5 = pfVar5 + 8;
          iVar6 = iVar6 + -1;
          *param_2 = 1.0 / *pfVar1 + *param_2;
        } while (iVar6 != 0);
      }
      fVar10 = 1.0 / (float)iVar3;
      pfVar4[-1] = pfVar4[-1] * fVar10;
      *pfVar4 = *pfVar4 * fVar10;
      pfVar4[1] = fVar10 * pfVar4[1];
      *(float *)((int)param_2 + iVar8) =
           SQRT(*pfVar4 * *pfVar4 + pfVar4[-1] * pfVar4[-1] + pfVar4[1] * pfVar4[1]);
      *param_2 = fVar10 * *param_2;
    }
    local_c = local_c + 0x40;
    iVar7 = iVar7 + 8;
    pfVar4 = pfVar4 + 3;
    param_2 = param_2 + 1;
  } while (iVar7 < 0x960);
  return;
}

// FUN_00e4e230 @ 0x00e4e230 (SporeApp(V2).c:1639499) [regvars]
#undef DAT_016b3c88
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
int FUN_00e4e230(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float in_XMM3_Da;
  
  fVar9 = (DAT_016b3c94 - DAT_016b3c88) * in_XMM3_Da * 0.05 - 1.5258789e-05;
  iVar1 = (int)ROUND(fVar9);
  if ((float)iVar1 < fVar9) {
    iVar1 = iVar1 + 1;
  }
  fVar9 = (DAT_016b3c98 - DAT_016b3c8c) * in_XMM3_Da * 0.06666667 - 1.5258789e-05;
  iVar2 = (int)ROUND(fVar9);
  if ((float)iVar2 < fVar9) {
    iVar2 = iVar2 + 1;
  }
  uVar4 = (int)this % 0x14 - iVar1;
  iVar1 = iVar1 + (int)this % 0x14;
  iVar6 = 0;
  if ((int)uVar4 <= iVar1) {
    uVar8 = (int)this / 0x14 - iVar2;
    iVar2 = iVar2 + (int)this / 0x14;
    do {
      if ((int)uVar8 <= iVar2) {
        iVar7 = uVar4 + uVar8 * 0x14;
        iVar3 = (iVar2 - uVar8) + 1;
        uVar5 = uVar8;
        do {
          if ((uVar4 < 0x14) && (uVar5 < 0xf)) {
            *(int *)(param_1 + iVar6 * 4) = iVar7;
            iVar6 = iVar6 + 1;
          }
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + 0x14;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 <= iVar1);
  }
  return iVar6;
}
#undef DAT_016b3c88
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4e340 @ 0x00e4e340 (SporeApp(V2).c:1639552) [ci_lift, frame, regvars]
int FUN_00e4e340_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  this = (void *)FUN_00e4dc90();
  if (this != (void *)0xffffffff) {
    iVar1 = FUN_00e4e230(this,(int)local_24);
    iVar3 = 0;
    if (0 < iVar1) {
      iVar4 = (int)local_24 - (int)param_1;
      iVar5 = param_2 - (int)param_1;
      iVar2 = iVar1;
      do {
        iVar3 = *(int *)(iVar4 + (int)param_1);
        *param_1 = unaff_EBX + 0x4b0 + iVar3 * 0x100;
        *(undefined4 *)(iVar5 + (int)param_1) = *(undefined4 *)(unaff_EBX + iVar3 * 4);
        param_1 = param_1 + 1;
        iVar2 = iVar2 + -1;
        iVar3 = iVar1;
      } while (iVar2 != 0);
    }
    return iVar3;
  }
  return 0;
}
#undef local_24

// FUN_00e4e3c0 @ 0x00e4e3c0 (SporeApp(V2).c:1639588) [ci_lift, frame, unknown_ret]
undefined4 FUN_00e4e3c0_ghidra(float *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00e4dd20(param_3);
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0;
  local_24 = 0.0;
  local_14 = 0.0;
  local_10 = 0;
  FUN_00e4e170(local_c,0,0x14,&local_4,&local_20,&local_1c,&local_18);
  FUN_00e4e170(local_8,0,0xf,(int *)&local_c,&local_24,&local_14,&local_10);
  iVar1 = local_4 + (int)local_c * 0x14;
  fVar4 = *(float *)(param_2 + 0x1c214 + iVar1 * 0xc);
  fVar5 = *(float *)(param_2 + 0x1c218 + iVar1 * 0xc);
  fVar12 = local_24 * local_20;
  local_24 = local_24 * local_1c;
  iVar2 = param_2 + 0x1c210 + (iVar1 + local_18) * 0xc;
  fVar6 = *(float *)(iVar2 + 4);
  fVar7 = *(float *)(iVar2 + 8);
  local_20 = local_14 * local_20;
  local_4 = local_4 + ((int)local_c + local_10) * 0x14;
  iVar2 = param_2 + 0x1c210 + local_4 * 0xc;
  fVar8 = *(float *)(iVar2 + 4);
  fVar9 = *(float *)(iVar2 + 8);
  pfVar3 = (float *)(param_2 + 0x1c210 + (local_4 + local_18) * 0xc);
  fVar10 = pfVar3[1];
  local_14 = local_14 * local_1c;
  fVar11 = pfVar3[2];
  *param_1 = local_14 * *pfVar3 +
             *(float *)(param_2 + 0x1c210 + local_4 * 0xc) * local_20 +
             *(float *)(param_2 + 0x1c210 + (iVar1 + local_18) * 0xc) * local_24 +
             *(float *)(param_2 + 0x1c210 + iVar1 * 0xc) * fVar12;
  param_1[1] = fVar10 * local_14 + fVar8 * local_20 + fVar6 * local_24 + fVar4 * fVar12;
  param_1[2] = fVar11 * local_14 + fVar9 * local_20 + fVar7 * local_24 + fVar5 * fVar12;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4e590 @ 0x00e4e590 (SporeApp(V2).c:1639650) [frame]
float10 FUN_00e4e590(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e4dd20(param_2);
  local_18 = 0.0;
  local_1c = 0;
  local_14 = 0.0;
  local_20 = 0;
  FUN_00e4e170(local_8,0,0x14,&local_10,&local_18,&local_c,&local_1c);
  FUN_00e4e170(local_4,0,0xf,(int *)&local_18,&local_14,&local_c,&local_20);
  iVar1 = local_10 + (int)local_18 * 0x14;
  local_10 = local_10 + ((int)local_18 + local_20) * 0x14;
  return (float10)*(float *)(param_1 + 0x1d020 + (iVar1 + local_1c) * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + iVar1 * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + local_10 * 4) +
         (float10)*(float *)(param_1 + 0x1d020 + (local_10 + local_1c) * 4);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4e660 @ 0x00e4e660 (SporeApp(V2).c:1639680) [ci_lift, frame]
void FUN_00e4e660_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_48 GHIDRA_FARR(int, [9], 0x48)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  iVar4 = param_1;
  fVar2 = *(float *)(param_1 + 0x17704 + param_2 * 4);
  iVar1 = param_1 + param_2 * 0xc;
  iVar5 = FUN_00e4e340(local_24,(int)local_48);
  fVar3 = DAT_016b39d4;
  param_1 = 0;
  if (0 < iVar5) {
    do {
      iVar6 = local_48[param_1];
      if (0 < iVar6) {
        pfVar8 = (float *)local_24[param_1];
        pfVar7 = pfVar8 + 5;
        do {
          fVar11 = DAT_016b39d8;
          fVar12 = *(float *)(iVar1 + 8) - pfVar7[-4];
          fVar9 = *(float *)(iVar1 + 0xc) - pfVar7[-3];
          fVar10 = *(float *)(iVar1 + 4) - *pfVar8;
          fVar9 = fVar9 * fVar9 + fVar12 * fVar12 + fVar10 * fVar10;
          if ((fVar9 <= DAT_015a7b94) && (DAT_015a7b8c <= fVar9)) {
            fVar10 = 1.0 - SQRT(fVar9);
            fVar9 = (*(float *)(iVar4 + 0x17704 + (int)pfVar7[2] * 4) + fVar2) *
                    (*(float *)(iVar4 + 0x15f94 + (int)pfVar7[2] * 4) / SQRT(fVar9)) * fVar3 *
                    fVar10 * fVar10 * 0.5;
            *(float *)(iVar1 + 0xd2f4) =
                 (*pfVar8 - *(float *)(iVar1 + 4)) * fVar9 + *(float *)(iVar1 + 0xd2f4);
            *(float *)(iVar1 + 0xd2f8) =
                 (pfVar7[-4] - *(float *)(iVar1 + 8)) * fVar9 + *(float *)(iVar1 + 0xd2f8);
            fVar9 = (pfVar7[-3] - *(float *)(iVar1 + 0xc)) * fVar9 + *(float *)(iVar1 + 0xd2fc);
            *(float *)(iVar1 + 0xd2fc) = fVar9;
            fVar11 = fVar11 * 0.03;
            *(float *)(iVar1 + 0xd2f4) =
                 (pfVar7[-2] - *(float *)(iVar1 + 0x4654)) * fVar11 + *(float *)(iVar1 + 0xd2f4);
            *(float *)(iVar1 + 0xd2f8) =
                 (pfVar7[-1] - *(float *)(iVar1 + 0x4658)) * fVar11 + *(float *)(iVar1 + 0xd2f8);
            *(float *)(iVar1 + 0xd2fc) = (*pfVar7 - *(float *)(iVar1 + 0x465c)) * fVar11 + fVar9;
          }
          pfVar8 = pfVar8 + 8;
          pfVar7 = pfVar7 + 8;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      param_1 = param_1 + 1;
    } while (param_1 < iVar5);
  }
  *(float *)(iVar1 + 0xd2f4) =
       *(float *)(iVar1 + 0xd2f4) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  *(float *)(iVar1 + 0xd2f8) =
       *(float *)(iVar1 + 0xd2f8) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  *(float *)(iVar1 + 0xd2fc) =
       *(float *)(iVar1 + 0xd2fc) * *(float *)(iVar4 + 0x15f94 + param_2 * 4);
  return;
}
#undef local_48
#undef local_24

// FUN_00e4e8d0 @ 0x00e4e8d0 (SporeApp(V2).c:1639755) [ci_lift, frame]
#undef _DAT_016b39d0
#define _DAT_016b39d0 (*(undefined4 *)GIMG(0x16b39d0))
void FUN_00e4e8d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *_Dst;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FARR(int, [9], 0x48)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  _Dst = (float *)(param_1 + 0x15f94);
  memset(_Dst,0,6000);
  pfVar6 = (float *)(param_1 + 4);
  local_50 = 0x5dc;
  do {
    iVar1 = FUN_00e4e340(local_48,(int)local_24);
    fVar8 = DAT_015a7b94;
    local_54 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = local_24[local_54];
        iVar5 = 0;
        if (3 < iVar2) {
          pfVar4 = (float *)(local_48[local_54] + 8);
          pfVar3 = (float *)(local_48[local_54] + 0x28);
          iVar7 = (iVar2 - 4U >> 2) + 1;
          iVar5 = iVar7 * 4;
          do {
            fVar9 = (pfVar6[2] - *pfVar4) * (pfVar6[2] - *pfVar4) +
                    (pfVar6[1] - pfVar4[-1]) * (pfVar6[1] - pfVar4[-1]) +
                    (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - *pfVar3) * (pfVar6[2] - *pfVar3) +
                    (pfVar6[1] - pfVar3[-1]) * (pfVar6[1] - pfVar3[-1]) +
                    (*pfVar6 - pfVar4[6]) * (*pfVar6 - pfVar4[6]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - pfVar3[8]) * (pfVar6[2] - pfVar3[8]) +
                    (pfVar6[1] - pfVar3[7]) * (pfVar6[1] - pfVar3[7]) +
                    (*pfVar6 - pfVar4[0xe]) * (*pfVar6 - pfVar4[0xe]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            fVar9 = (pfVar6[2] - pfVar3[0x10]) * (pfVar6[2] - pfVar3[0x10]) +
                    (pfVar6[1] - pfVar3[0xf]) * (pfVar6[1] - pfVar3[0xf]) +
                    (*pfVar6 - pfVar4[0x16]) * (*pfVar6 - pfVar4[0x16]);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            pfVar4 = pfVar4 + 0x20;
            pfVar3 = pfVar3 + 0x20;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (iVar5 < iVar2) {
          pfVar4 = (float *)(iVar5 * 0x20 + local_48[local_54]);
          iVar2 = iVar2 - iVar5;
          do {
            fVar9 = (pfVar6[2] - pfVar4[2]) * (pfVar6[2] - pfVar4[2]) +
                    (pfVar6[1] - pfVar4[1]) * (pfVar6[1] - pfVar4[1]) +
                    (*pfVar6 - *pfVar4) * (*pfVar6 - *pfVar4);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
              *_Dst = fVar9 * fVar9 * fVar9 + *_Dst;
            }
            pfVar4 = pfVar4 + 8;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar1);
    }
    fVar8 = *_Dst * _DAT_016b39d0;
    *_Dst = fVar8;
    _Dst[0x5dc] = fVar8 * 0.5;
    *_Dst = 1.0 / (*_Dst + 1.5258789e-05);
    _Dst = _Dst + 1;
    pfVar6 = pfVar6 + 3;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  iVar1 = 0;
  do {
    FUN_00e4e660(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x5dc);
  return;
}
#undef local_54
#undef local_50
#undef local_48
#undef local_24
#undef _DAT_016b39d0

// FUN_00e4ebe0 @ 0x00e4ebe0 (SporeApp(V2).c:1639860) [ci_lift]
void FUN_00e4ebe0_ghidra(int param_1)
{
  PlacementBuildCells(param_1 + 0x4654,param_1 + 0x15f94,0x5dc);
  FUN_00e4e8d0(param_1);
  FUN_00e4def0((void *)(param_1 + 0x1c210),(float *)(param_1 + 0x1bd60),param_1 + 0x1d4d0);
  return;
}

// FUN_00e4ec30 @ 0x00e4ec30 (SporeApp(V2).c:1639871) [frame]
#undef DAT_016b3c88
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
void FUN_00e4ec30(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar2 = FUN_00df5f50(local_c,(float *)&DAT_016b3c88);
  iVar1 = param_1 + param_2 * 0xc;
  *(float *)(iVar1 + 4) = *pfVar2;
  *(float *)(iVar1 + 8) = pfVar2[1];
  *(float *)(iVar1 + 0xc) = pfVar2[2];
  puVar3 = (undefined4 *)FUN_00e56d40(local_c,(float *)(iVar1 + 4));
  *(undefined4 *)(iVar1 + 0x4654) = *puVar3;
  *(undefined4 *)(iVar1 + 0x4658) = puVar3[1];
  *(undefined4 *)(iVar1 + 0x465c) = puVar3[2];
  *(int *)(param_1 + 0x1bd54) = *(int *)(param_1 + 0x1bd54) + -1;
  *(undefined4 *)(param_1 + 0x18e74 + param_2 * 4) = 0;
  *(undefined4 *)(param_1 + 0x1a5e4 + param_2 * 4) = *(undefined4 *)(param_1 + 0x1bd5c);
  *(int *)(param_1 + 0x1bd5c) = param_2;
  return;
}
#undef local_c
#undef DAT_016b3c88
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4ecc0 @ 0x00e4ecc0 (SporeApp(V2).c:1639897) [frame]
#undef DAT_016b3c88
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
int FUN_00e4ecc0(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = DoAllocateBuckets_e68c90(0x30580,"Simulator",0);
  local_10 = DAT_016b39b4;
  local_c = DAT_016b39b8;
  local_8 = 0;
  local_4 = 0;
  FUN_00a7c3d0(&local_10,2.8026e-45);
  pfVar4 = (float *)(iVar1 + 4);
  iVar3 = 0x5dc;
  do {
    FUN_00a7c350(&local_10);
    *pfVar4 = (DAT_016b3c94 - DAT_016b3c88) * local_10 + DAT_016b3c88;
    pfVar4[1] = (DAT_016b3c98 - DAT_016b3c8c) * local_c + DAT_016b3c8c;
    pfVar4[2] = 0.0;
    pfVar2 = (float *)FUN_00e56d40(local_1c,pfVar4);
    pfVar4[0x1194] = *pfVar2;
    pfVar4[0x1195] = pfVar2[1];
    pfVar4[0x1196] = pfVar2[2];
    pfVar4 = pfVar4 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  memset((void *)(iVar1 + 0x8ca4),0,18000);
  memset((void *)(iVar1 + 0x4654),0,18000);
  memset((void *)(iVar1 + 0x11944),0,18000);
  memset((void *)(iVar1 + 0xd2f4),0,18000);
  memset((void *)(iVar1 + 0x18e74),0,6000);
  *(undefined4 *)(iVar1 + 0x1bd54) = 0;
  *(undefined4 *)(iVar1 + 0x1bd58) = 0;
  *(undefined4 *)(iVar1 + 0x1bd5c) = 0xffffffff;
  return iVar1;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c88
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e4ee30 @ 0x00e4ee30 (SporeApp(V2).c:1639943)
int FUN_00e4ee30(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 1000) {
    return 0x14;
  }
  iVar2 = 0;
  if (-1 < param_1) {
    piVar1 = &DAT_01483c2c;
    iVar2 = 0;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_1);
  }
  return iVar2 + -1;
}

// FUN_00e4ee60 @ 0x00e4ee60 (SporeApp(V2).c:1639966)
undefined4 FUN_00e4ee60(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return 10;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return (&DAT_01483c0c)[iVar2 * 7];
}

// FUN_00e4eea0 @ 0x00e4eea0 (SporeApp(V2).c:1639988)
undefined4 * FUN_00e4eea0(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return &DAT_01483e58;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return &DAT_01483c0c + iVar2 * 7;
}

// FUN_00e4eef0 @ 0x00e4eef0 (SporeApp(V2).c:1640010)
undefined4 * FUN_00e4eef0(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return &DAT_01483e58;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return &DAT_01483c0c + iVar2 * 7;
}

// SP_sGetFoodProgressionByNumber @ 0x00e4ef60 (SporeApp(V2).c:1640032)
undefined4 SP_sGetFoodProgressionByNumber(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return 0;
  case 1: ;
    return 200;
  case 2: ;
    return 400;
  case 3: ;
    return 600;
  case 4: ;
    return 800;
  case 5: ;
    return 1000;
  }
}

// FUN_00e4efb0 @ 0x00e4efb0 (SporeApp(V2).c:1640053) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c28
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
void * FUN_00e4efb0_ghidra(undefined4 param_1)
{
  void *this;
  int *unaff_EDI;
  
  this = (void *)(**(code **)(*unaff_EDI + 0x30))((void *)(unaff_EDI), param_1,2,&DAT_016b3c28,&DAT_015a7c4c,1);
  if (this != (void *)0x0) {
    (**(code **)(*unaff_EDI + 0x40))((void *)(unaff_EDI), this,0);
    FUN_00a04ce0(this,1);
    FUN_00a04d00(this,1);
  }
  return this;
}
#undef DAT_016b3c28
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))

// FUN_00e4f000 @ 0x00e4f000 (SporeApp(V2).c:1640070) [ci_lift, regvars, vcall_this]
void FUN_00e4f000_ghidra(undefined4 param_1)
{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), param_1,0,0);
  if (iVar1 == 0) {
    FUN_00e84e40("Unable to create model");
    iVar1 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xcf571b4e,0xd94352ed,0);
  }
  *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  return;
}

// FUN_00e4f040 @ 0x00e4f040 (SporeApp(V2).c:1640087) [frame, vcall_this]
float10 FUN_00e4f040(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_00743b50(&local_4);
    iVar1 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x14),&local_4);
    iVar3 = 0;
    if (0 < *(int *)(iVar1 + 0x18)) {
      piVar4 = (int *)(param_1 + 0x2c);
      piVar2 = (int *)(*(int *)(iVar1 + 0x14) + 4);
      do {
        if ((*piVar2 == 3) && ((int *)*piVar4 != (int *)0x0)) {
          fVar5 = (float10)(**(code **)(*(int *)*piVar4 + 0x60))((void *)(*piVar4), param_2);
          if (fVar5 != (float10)0) {
            FUN_00e82130(&local_4);
            return (float10)(float)fVar5;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
        piVar2 = piVar2 + 10;
      } while (iVar3 < *(int *)(iVar1 + 0x18));
    }
    FUN_00e82130(&local_4);
    fVar5 = (float10)1;
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0x24) + 0x60))((void *)(*(int *)(param_1 + 0x24)), param_2);
    if (fVar5 == (float10)0) {
      return (float10)1;
    }
  }
  return fVar5;
}
#undef local_4

// FUN_00e4f100 @ 0x00e4f100 (SporeApp(V2).c:1640133) [ci_lift, frame, regvars, vcall_this]
void FUN_00e4f100_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  char cVar6;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)((int)this + 0x14),&local_4);
  local_8 = 0;
  if (0 < *(int *)(iVar2 + 0x18)) {
    local_10 = (undefined4 *)((int)this + 0x2c);
    local_c = 0;
    do {
      if (((*(int *)(*(int *)(iVar2 + 0x14) + 4 + local_c) == 3) &&
          (this_00 = (int *)*local_10, this_00 != (int *)0x0)) &&
         (uVar3 = FUN_00a02b40(this_00,param_1), (char)uVar3 == '\0')) {
        uVar4 = (**(code **)(*this_00 + 8))((void *)(this_00), param_1,0);
        uVar5 = uVar4;
        (**(code **)(*this_00 + 0xc))((void *)(this_00), uVar4,2);
        cVar6 = (char)uVar5;
        (**(code **)(*this_00 + 0x14))((void *)(this_00), uVar4,0);
        uVar5 = uVar4;
        (**(code **)(*this_00 + 0x18))((void *)(this_00), uVar4);
        (**(code **)(*this_00 + 0x34))((void *)(this_00), uVar4,unaff_EBX);
        (**(code **)(*this_00 + 0x28))((void *)(this_00), uVar4,0);
        (**(code **)(*this_00 + 0x2c))((void *)(this_00), uVar4,0);
        (**(code **)(*this_00 + 0x30))((void *)(this_00), uVar4,0);
        if (cVar6 == '\0') {
          uVar1 = 0x3f800000;
        }
        else {
          uVar1 = 0xbf800000;
        }
        (**(code **)(*this_00 + 0x24))((void *)(this_00), uVar4,uVar1);
        (**(code **)(*this_00 + 0x1c))((void *)(this_00), uVar4,0x447a0000);
        (**(code **)(*this_00 + 0x3c))((void *)(this_00), uVar4,uVar5);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x28;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar2 + 0x18));
  }
  if ((*(void **)((int)this + 0x24) != (void *)0x0) &&
     (uVar3 = FUN_00a02b40(*(void **)((int)this + 0x24),param_1), (char)uVar3 == '\0')) {
    uVar5 = (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)), param_1,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)), uVar5,2);
    cVar6 = '\0';
    (**(code **)(**(int **)((int)this + 0x24) + 0x14))((void *)(*(int *)((int)this + 0x24)), uVar5);
    (**(code **)(**(int **)((int)this + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x24)), uVar5);
    (**(code **)(**(int **)((int)this + 0x24) + 0x34))((void *)(*(int *)((int)this + 0x24)), uVar5,unaff_EBX);
    (**(code **)(**(int **)((int)this + 0x24) + 0x28))((void *)(*(int *)((int)this + 0x24)), uVar5,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0x2c))((void *)(*(int *)((int)this + 0x24)), uVar5,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0x30))((void *)(*(int *)((int)this + 0x24)), uVar5,0);
    if (cVar6 == '\0') {
      uVar4 = 0x3f800000;
    }
    else {
      uVar4 = 0xbf800000;
    }
    (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), uVar5,uVar4);
    (**(code **)(**(int **)((int)this + 0x24) + 0x1c))((void *)(*(int *)((int)this + 0x24)), uVar5,0x447a0000);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4f330 @ 0x00e4f330 (SporeApp(V2).c:1640211) [ci_lift, frame, regvars, vcall_this]
void FUN_00e4f330_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  int *in_stack_00000014;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = in_stack_00000014;
  FUN_00743b50(&local_4);
  iVar3 = thunk_FUN_00e823a0(*(uint **)((int)this + 0x14),&local_4);
  local_8 = 0;
  cVar6 = (char)in_stack_00000014;
  if (0 < *(int *)(iVar3 + 0x18)) {
    in_stack_00000014 = (int *)((int)this + 0x2c);
    local_10 = 0;
    do {
      if ((*(int *)(*(int *)(iVar3 + 0x14) + 4 + local_10) == 3) &&
         (piVar1 = (int *)*in_stack_00000014, piVar1 != (int *)0x0)) {
        uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1,0);
        uVar5 = uVar4;
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), uVar4,1);
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uVar4,unaff_retaddr);
        (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar4,uVar2);
        (**(code **)(*piVar1 + 0x18))((void *)(piVar1), uVar4);
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1), uVar4,unaff_EDI);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar4,0);
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), uVar4,0);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), uVar4,uVar5);
        if (cVar6 != '\0') {
          (**(code **)(*piVar1 + 0x20))((void *)(piVar1), uVar4,1);
          (**(code **)(*piVar1 + 0x24))((void *)(piVar1), uVar4,0xbf800000);
        }
      }
      in_stack_00000014 = in_stack_00000014 + 1;
      local_10 = local_10 + 0x28;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar3 + 0x18));
  }
  if (*(int *)((int)this + 0x24) != 0) {
    uVar5 = (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)), param_1,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)), uVar5,1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x14))((void *)(*(int *)((int)this + 0x24)), uVar5,unaff_retaddr);
    (**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)), uVar5,uVar2);
    (**(code **)(**(int **)((int)this + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x24)), uVar5);
    (**(code **)(**(int **)((int)this + 0x24) + 0x34))((void *)(*(int *)((int)this + 0x24)), uVar5,unaff_EDI);
    (**(code **)(**(int **)((int)this + 0x24) + 0x28))((void *)(*(int *)((int)this + 0x24)), uVar5,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0x2c))((void *)(*(int *)((int)this + 0x24)), uVar5,0);
    (**(code **)(**(int **)((int)this + 0x24) + 0x30))((void *)(*(int *)((int)this + 0x24)), uVar5,unaff_retaddr);
    if (cVar6 != '\0') {
      (**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)), uVar5,1);
      (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), uVar5,0xbf800000);
    }
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_00e4f550 @ 0x00e4f550 (SporeApp(V2).c:1640279)
#undef DAT_01550a84
#undef DAT_01550ad8
#undef DAT_01550adc
#undef DAT_01550ae0
#undef DAT_01550ae4
#undef DAT_01550aec
#undef DAT_01550af0
#undef DAT_0166c004
#define DAT_01550a84 (*(undefined4 *)GIMG(0x1550a84))
#define DAT_01550ad8 (*(undefined4 *)GIMG(0x1550ad8))
#define DAT_01550adc (*(undefined4 *)GIMG(0x1550adc))
#define DAT_01550ae0 (*(undefined4 *)GIMG(0x1550ae0))
#define DAT_01550ae4 (*(undefined4 *)GIMG(0x1550ae4))
#define DAT_01550aec (*(undefined4 *)GIMG(0x1550aec))
#define DAT_01550af0 (*(undefined4 *)GIMG(0x1550af0))
#define DAT_0166c004 (*(undefined4 *)GIMG(0x166c004))
void FUN_00e4f550(void)
{
  DAT_016b3bf0 = DAT_01550adc;
  DAT_016b3bec = DAT_01550af0;
  DAT_016b3be8 = DAT_01550aec;
  DAT_016b3be4 = DAT_01550ae0;
  DAT_016b3be0 = DAT_01550ae4;
  DAT_01550adc = 0x41200000;
  DAT_01550af0 = 0x41300000;
  DAT_01550aec = 0x42b40000;
  DAT_016b3bfc = DAT_0166c004;
  DAT_01550ae0 = 0x3f800000;
  DAT_016b3bf8 = DAT_01550a84;
  DAT_016b3bf4 = DAT_01550ad8;
  DAT_0166c004 = 1;
  DAT_01550a84 = 0;
  DAT_01550ad8 = 1;
  DAT_01550ae4 = 0x3fd9999a;
  return;
}
#undef DAT_01550a84
#undef DAT_01550ad8
#undef DAT_01550adc
#undef DAT_01550ae0
#undef DAT_01550ae4
#undef DAT_01550aec
#undef DAT_01550af0
#undef DAT_0166c004
#define DAT_01550a84 (*(int *)GIMG(0x1550a84))
#define DAT_01550ad8 (*(int *)GIMG(0x1550ad8))
#define DAT_01550adc (*(float *)GIMG(0x1550adc))
#define DAT_01550ae0 (*(float *)GIMG(0x1550ae0))
#define DAT_01550ae4 (*(float *)GIMG(0x1550ae4))
#define DAT_01550aec (*(float *)GIMG(0x1550aec))
#define DAT_01550af0 (*(float *)GIMG(0x1550af0))
#define DAT_0166c004 (*(int *)GIMG(0x166c004))

// FUN_00e4f660 @ 0x00e4f660 (SporeApp(V2).c:1640303)
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e4f660(undefined4 param_1)
{
  void *this;
  undefined4 uVar1;
  
  uVar1 = param_1;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  *(char *)(DAT_016b3c0c + 0x936) = (char)param_1;
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e4f680 @ 0x00e4f680 (SporeApp(V2).c:1640318) [ci_lift, regvars]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e4f680_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  iVar1 = *(int *)(DAT_016b3c08 + 0x16254);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(DAT_016b3c08 + 0x16214);
    while (*piVar3 != unaff_EDI) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    *(undefined4 *)(DAT_016b3c08 + 0x16214 + iVar2 * 4) =
         *(undefined4 *)(DAT_016b3c08 + 0x16214 + iVar1 * 4);
    *(int *)(DAT_016b3c08 + 0x16254) = *(int *)(DAT_016b3c08 + 0x16254) + -1;
  }
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e4f6d0 @ 0x00e4f6d0 (SporeApp(V2).c:1640346)
int FUN_00e4f6d0(int *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  int local_4;
  
  if (param_2 == param_3) {
    *(int *)*param_4 = *param_5;
    *param_4 = *param_4 + 4;
    *param_5 = *param_5 + 1;
    return 1;
  }
  iVar2 = 0;
  local_4 = 4;
  do {
    param_1 = param_1 + 1;
    if ((int *)*param_1 != (int *)0x0) {
      iVar1 = FUN_00e4f6d0((int *)*param_1,param_2,param_3 + 1,param_4,param_5);
      iVar2 = iVar2 + iVar1;
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return iVar2;
}

// FUN_00e4f860 @ 0x00e4f860 (SporeApp(V2).c:1640426) [code_label, frame, vcall_this, vcall_this_var]
void FUN_00e4f860(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e4f8b7();
  extern uint LAB_00e4f8c2();
  extern uint LAB_00e4f8fd();
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = param_1;
  FUN_00743b50(&local_4);
  iVar4 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x14),&local_4);
  iVar7 = 0;
  param_1 = 0;
  if (0 < *(int *)(iVar4 + 0x18)) {
    puVar8 = (undefined4 *)(iVar5 + 0x2c);
    do {
      iVar5 = *(int *)(iVar4 + 0x14) + iVar7;
      if (*(int *)(*(int *)(iVar4 + 0x14) + 4 + iVar7) == 1) {
        iVar1 = *(int *)(iVar5 + 0x18);
        iVar5 = *(int *)(iVar5 + 0x14);
        piVar2 = (int *)*puVar8;
        if (iVar5 < 0) {
          if (-1 < iVar1) {
joined_r0x00e4f8fb: ;
            if (iVar1 < param_2) goto LAB_00e4f8b7;
          }
LAB_00e4f8fd: ;
          cVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          if (cVar3 != '\0') goto LAB_00e4f8c2;
          pcVar6 = *(code **)(*piVar2 + 8);
        }
        else {
          if (iVar1 < 0) {
            if (iVar5 <= param_2) goto LAB_00e4f8fd;
          }
          else if (iVar5 < param_2) goto joined_r0x00e4f8fb;
LAB_00e4f8b7: ;
          pcVar6 = *(code **)(*piVar2 + 0xc);
        }
        (*pcVar6)((void *)(piVar2), 0);
      }
LAB_00e4f8c2: ;
      param_1 = param_1 + 1;
      puVar8 = puVar8 + 1;
      iVar7 = iVar7 + 0x28;
    } while (param_1 < *(int *)(iVar4 + 0x18));
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e4f920 @ 0x00e4f920 (SporeApp(V2).c:1640484) [regvars]
void FUN_00e4f920(undefined4 param_1, float *param_2)
{
  int iVar1;
  float fVar2;
  float in_XMM3_Da;
  
  fVar2 = 1.0 / in_XMM3_Da;
  iVar1 = (int)ROUND(*param_2 * fVar2);
  if (*param_2 * fVar2 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_2 = (float)iVar1 * in_XMM3_Da;
  iVar1 = (int)ROUND(param_2[1] * fVar2);
  if (param_2[1] * fVar2 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  param_2[1] = (float)iVar1 * in_XMM3_Da;
  iVar1 = (int)ROUND(fVar2 * param_2[2]);
  if (fVar2 * param_2[2] < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  param_2[2] = (float)iVar1 * in_XMM3_Da;
  return;
}

// FUN_00e4f9d0 @ 0x00e4f9d0 (SporeApp(V2).c:1640512) [frame]
void FUN_00e4f9d0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = thunk_FUN_00e823a0(param_1,&local_8);
  FUN_00743b50(&local_c);
  iVar2 = FUN_00e4ce40(&local_c);
  switch(*(undefined4 *)(iVar1 + 0xbc)) {
  case 0: ;
    switch(*(undefined4 *)(iVar1 + 0xb4)) {
    case 1: ;
      goto switchD_00e4fa12_caseD_4;
    case 2: ;
    case 6: ;
      goto switchD_00e4fa12_caseD_3;
    case 3: ;
    case 5: ;
    case 7: ;
      goto switchD_00e4fa12_caseD_1;
    case 4: ;
      goto switchD_00e4fa12_caseD_2;
    default: ;
      goto switchD_00e4fa12_default;
    }
  case 1: ;
switchD_00e4fa12_caseD_1: ;
    local_4 = *(undefined4 *)(iVar2 + 0x60);
    break;
  case 2: ;
switchD_00e4fa12_caseD_2: ;
    local_4 = *(undefined4 *)(iVar2 + 100);
    break;
  case 3: ;
switchD_00e4fa12_caseD_3: ;
    local_4 = *(undefined4 *)(iVar2 + 0x5c);
    break;
  case 4: ;
switchD_00e4fa12_caseD_4: ;
    local_4 = *(undefined4 *)(iVar2 + 0x58);
    break;
  default: ;
switchD_00e4fa12_default: ;
    FUN_00e82130(&local_c);
    FUN_00e82130(&local_8);
    return;
  }
  FUN_00e82130(&local_c);
  FUN_00e82130(&local_8);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e4fac0 @ 0x00e4fac0 (SporeApp(V2).c:1640571) [ci_lift, regvars, reloc_const]
void FUN_00e4fac0_ghidra(int param_1)
{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  void *unaff_EDI;
  undefined8 uVar4;
  int iVar5;
  
  FUN_00597a20((int)unaff_EDI);
  FUN_00599440(unaff_EDI,(int *)0x0,0,DAT_0150d6d8);
  *(undefined1 *)((int)unaff_EDI + 0xc) = 0;
  puVar2 = &DAT_01483e94;
  do {
    uVar1 = puVar2[-1];
    FUN_00598db0(unaff_EDI,*puVar2,0,0,0,0,0,0,0,0);
    iVar5 = *(int *)(param_1 + uVar1 * 4);
    if (iVar5 == 1) {
      iVar5 = 0;
      uVar4 = SP_MakeItemId(DAT_0150d6d8,*puVar2);
      FUN_00596da0(unaff_EDI,(uint)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar5);
    }
    else if (iVar5 == 0) {
      SP_MakeItemId(DAT_0150d6d8,*puVar2);
      FUN_00596e10((int)unaff_EDI);
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < ((int)GIMG(0x1483ef4)));
  SP_cCollectableItems_ClearNewFlags((int)unaff_EDI);
  puVar3 = &DAT_01483e94;
  do {
    if (*(int *)(param_1 + puVar3[-1] * 4) == 2) {
      iVar5 = 0;
      uVar4 = SP_MakeItemId(DAT_0150d6d8,*puVar3);
      FUN_00596da0(unaff_EDI,(uint)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar5);
    }
    puVar3 = puVar3 + 2;
  } while ((int)puVar3 < ((int)GIMG(0x1483ef4)));
  return;
}

// FUN_00e4fbb0 @ 0x00e4fbb0 (SporeApp(V2).c:1640615) [ci_lift, regvars, reloc_const]
void FUN_00e4fbb0_ghidra(void)
{
  int in_EAX;
  int *piVar1;
  
  piVar1 = &DAT_01483e98;
  do {
    if (*(int *)(in_EAX + piVar1[-2] * 4) == 2) {
      *(undefined4 *)(in_EAX + piVar1[-2] * 4) = 1;
    }
    if (*(int *)(in_EAX + *piVar1 * 4) == 2) {
      *(undefined4 *)(in_EAX + *piVar1 * 4) = 1;
    }
    if (*(int *)(in_EAX + piVar1[2] * 4) == 2) {
      *(undefined4 *)(in_EAX + piVar1[2] * 4) = 1;
    }
    if (*(int *)(in_EAX + piVar1[4] * 4) == 2) {
      *(undefined4 *)(in_EAX + piVar1[4] * 4) = 1;
    }
    if (*(int *)(in_EAX + piVar1[6] * 4) == 2) {
      *(undefined4 *)(in_EAX + piVar1[6] * 4) = 1;
    }
    if (*(int *)(in_EAX + piVar1[8] * 4) == 2) {
      *(undefined4 *)(in_EAX + piVar1[8] * 4) = 1;
    }
    piVar1 = piVar1 + 0xc;
  } while ((int)piVar1 < ((int)GIMG(0x1483ef8)));
  return;
}

// FUN_00e4fc20 @ 0x00e4fc20 (SporeApp(V2).c:1640648)
void FUN_00e4fc20(void *param_1, uint *param_2)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = param_2;
  if (param_2 != (uint *)0x0) {
    FUN_00743b50(&param_2);
    piVar3 = (int *)thunk_FUN_00e823a0(puVar2,&param_2);
    iVar5 = 0;
    if (0 < piVar3[1]) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)(*piVar3 + iVar6);
        iVar4 = *piVar3 + iVar6;
        if (iVar1 == 1) {
          FUN_00e663b0(param_1,*(uint **)(iVar4 + 4));
        }
        else if (iVar1 == 2) {
          FUN_00e4fc20(param_1,*(uint **)(iVar4 + 8));
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (iVar5 < piVar3[1]);
    }
    FUN_00e82130((int *)&param_2);
    return;
  }
  return;
}

// FUN_00e4fca0 @ 0x00e4fca0 (SporeApp(V2).c:1640686) [frame]
undefined4 FUN_00e4fca0(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = FUN_00e4ce40(&local_4);
  uVar1 = *(undefined4 *)(iVar2 + 0xdc);
  FUN_00e82130(&local_4);
  return uVar1;
}
#undef local_4

// FUN_00e4fcd0 @ 0x00e4fcd0 (SporeApp(V2).c:1640702) [reloc_const]
void FUN_00e4fcd0(void *param_1)
{
  undefined4 *puVar1;
  
  memset(param_1,0,0x34);
  *(undefined4 *)((int)param_1 + 0x2c) = 1;
  *(undefined4 *)((int)param_1 + 0x24) = 1;
  *(undefined4 *)((int)param_1 + 0xc) = 1;
  *(undefined4 *)((int)param_1 + 8) = 1;
  puVar1 = &DAT_01483e94;
  do {
    if (*(int *)((int)param_1 + puVar1[-1] * 4) == 1) {
      FUN_00e83430(*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < ((int)GIMG(0x1483ef4)));
  return;
}

// FUN_00e4fd30 @ 0x00e4fd30 (SporeApp(V2).c:1640724)
int FUN_00e4fd30(undefined1 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = -2 - (int)param_1;
  iVar3 = 0xd;
  do {
    iVar2 = iVar3;
    switch((int)(param_1 + iVar1)) {
    case 0x0: ;
    case 0x2: ;
    case 0x3: ;
    case 0x4: ;
    case 0x5: ;
    case 0x6: ;
    case 0x8: ;
      *param_1 = 1;
      break;
    default: ;
      *param_1 = 0;
    }
    param_1 = param_1 + 1;
    iVar3 = iVar2 + -1;
  } while (iVar3 != 0);
  return iVar2 + 0xc;
}

// FUN_00e4fdc0 @ 0x00e4fdc0 (SporeApp(V2).c:1640756)
undefined4 * FUN_00e4fdc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c2f3e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e4fde0 @ 0x00e4fde0 (SporeApp(V2).c:1640768)
uint FUN_00e4fde0(undefined4 param_1)
{
  uint uVar1;
  
  switch(param_1) {
  default: ;
    uVar1 = EA_Hash_FNV1_String8((byte *)"Cell_EatPlant",0x811c9dc5,1);
    return uVar1;
  case 1: ;
    return 0x77d5cbac;
  case 4: ;
    uVar1 = EA_Hash_FNV1_String8((byte *)"Cell_EatAnimal",0x811c9dc5,1);
    return uVar1;
  case 5: ;
    uVar1 = EA_Hash_FNV1_String8((byte *)"Cell_EatOmnivore",0x811c9dc5,1);
    return uVar1;
  }
}

// FUN_00e4fe50 @ 0x00e4fe50 (SporeApp(V2).c:1640790) [ci_lift, reloc_const]
void FUN_00e4fe50_ghidra(void)
{
  uint uVar1;
  undefined4 *this;
  int iVar2;
  
  iVar2 = 0;
  this = &DAT_016b3de8;
  do {
    this[0x24] = iVar2;
    uVar1 = FUN_00e4fde0(iVar2);
    FUN_00c2fd20(this,uVar1);
    this = this + 0x26;
    iVar2 = iVar2 + 1;
  } while ((int)this < ((int)GIMG(0x16b4178)));
  return;
}

// FUN_00e4fe90 @ 0x00e4fe90 (SporeApp(V2).c:1640811)
void FUN_00e4fe90(int param_1, int param_2)
{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  
  piVar4 = &DAT_016b3de8 + param_1 * 0x26;
  if ((param_2 == 1) || ((param_2 == 2 && (param_1 != 3)))) {
    piVar6 = piVar4;
    pvVar1 = (void *)FUN_00b3d400();
    uVar2 = FUN_00e15cd0(pvVar1,(int)piVar6);
    if ((char)uVar2 == '\0') {
      uVar3 = (uint)(param_1 == 1);
      uVar2 = 1;
      cVar5 = '\x01';
      pvVar1 = (void *)FUN_00b3d400();
      FUN_00e18200(pvVar1,piVar4,cVar5,uVar2,uVar3);
    }
  }
  else {
    piVar6 = piVar4;
    pvVar1 = (void *)FUN_00b3d400();
    uVar2 = FUN_00e15cd0(pvVar1,(int)piVar6);
    if ((char)uVar2 == '\x01') {
      pvVar1 = (void *)FUN_00b3d400();
      FUN_00e17fb0(pvVar1,(int)piVar4);
      return;
    }
  }
  return;
}

// FUN_00e4ff10 @ 0x00e4ff10 (SporeApp(V2).c:1640849) [frame]
undefined1 FUN_00e4ff10(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_4);
  uVar1 = *(undefined1 *)(iVar2 + 0x318);
  FUN_00e82130(&local_4);
  return uVar1;
}
#undef local_4

// FUN_00e4ff50 @ 0x00e4ff50 (SporeApp(V2).c:1640865)
char FUN_00e4ff50(int param_1)
{
  char cVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = SP_StaticResourceHandle(0x14);
  if (*(int *)(param_1 + 0x108) == iVar2) {
    cVar3 = *(char *)(param_1 + 0x390) == '\0';
    cVar1 = *(char *)(param_1 + 0x391);
  }
  else {
    iVar2 = SP_StaticResourceHandle(0x18);
    if (*(int *)(param_1 + 0x108) != iVar2) {
      return '\0';
    }
    cVar3 = *(char *)(param_1 + 0x392) == '\0';
    if (*(char *)(param_1 + 0x393) == '\0') {
      cVar3 = cVar3 + '\x01';
    }
    if (*(char *)(param_1 + 0x394) == '\0') {
      cVar3 = cVar3 + '\x01';
    }
    if (*(char *)(param_1 + 0x395) == '\0') {
      cVar3 = cVar3 + '\x01';
    }
    if (*(char *)(param_1 + 0x396) == '\0') {
      cVar3 = cVar3 + '\x01';
    }
    cVar1 = *(char *)(param_1 + 0x397);
  }
  if (cVar1 == '\0') {
    cVar3 = cVar3 + '\x01';
  }
  return cVar3;
}

// FUN_00e4ffe0 @ 0x00e4ffe0 (SporeApp(V2).c:1640905) [frame]
float10 FUN_00e4ffe0(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  local_4 = *(float *)(iVar1 + 0xec);
  FUN_00e82130(&local_8);
  return (float10)local_4;
}
#undef local_8
#undef local_4

// FUN_00e50020 @ 0x00e50020 (SporeApp(V2).c:1640921) [frame]
void FUN_00e50020(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = FUN_00e4ce40(&local_4);
  *param_1 = *(undefined4 *)(iVar1 + 0xf4);
  *param_2 = *(undefined4 *)(iVar1 + 0xf8);
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e50060 @ 0x00e50060 (SporeApp(V2).c:1640937) [frame]
float10 FUN_00e50060(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  local_4 = *(float *)(iVar1 + 0xf0);
  FUN_00e82130(&local_8);
  return (float10)local_4;
}
#undef local_8
#undef local_4

// FUN_00e501a0 @ 0x00e501a0 (SporeApp(V2).c:1640953) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e501a0(void)
{
  void *this;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar2);
  if (*(char *)(DAT_016b3c04 + 0x51da) == '\0') {
    thunk_FUN_00809db0(&PTR_PTR_015a83e8,(undefined4 *)&DAT_015a83d0);
    return;
  }
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &DAT_014137f8);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e501f0 @ 0x00e501f0 (SporeApp(V2).c:1640974) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e501f0(void)
{
  int *piVar1;
  
  if (*(char *)(DAT_016b3c04 + 0x51da) == '\0') {
    thunk_FUN_00809db0(&PTR_PTR_015a83f4,(undefined4 *)&DAT_015a83d0);
    return;
  }
  piVar1 = (int *)FUN_0067dd20();
                    // WARNING: Could not recover jumptable at 0x00e5021d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e50220 @ 0x00e50220 (SporeApp(V2).c:1640992) [code_label]
float10 FUN_00e50220(double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  if (fVar3 == -1.0) {
    if (param_2[3] != -1.0) {
      fVar2 = SP_ilerp(param_2[2],param_2[3],param_1);
      fVar3 = 0.0;
      if (0.0 <= (float)fVar2) {
        fVar3 = (float)fVar2;
      }
      if (1.0 <= fVar3) {
        fVar3 = 1.0;
      }
      return (float10)1 - (float10)fVar3;
    }
    return (float10)1;
  }
  fVar1 = param_2[3];
  if (fVar1 == -1.0) {
    fVar2 = SP_ilerp(fVar3,param_2[1],param_1);
    fVar3 = 0.0;
    if (0.0 <= (float)fVar2) {
      fVar3 = (float)fVar2;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    return (float10)fVar3;
  }
  if (fVar3 <= param_1) {
    if (param_1 < param_2[1]) {
      fVar2 = SP_ilerp(fVar3,param_2[1],param_1);
      return fVar2;
    }
    if (param_1 < param_2[2]) return (float10)1;
    if (param_1 < fVar1) {
      fVar2 = SP_ilerp(param_2[2],fVar1,param_1);
      return (float10)1 - fVar2;
    }
  }
  return (float10)0;
}

// FUN_00e503a0 @ 0x00e503a0 (SporeApp(V2).c:1641043) [frame]
float10 FUN_00e503a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = FUN_00e4ce40(&local_4);
  if (param_1 == 2) {
    fVar1 = *(float *)(iVar2 + 0x104);
    FUN_00e82130(&local_4);
    return (float10)fVar1;
  }
  if (param_1 != 4) {
    FUN_00e82130(&local_4);
    return (float10)10.0;
  }
  fVar1 = *(float *)(iVar2 + 0x108);
  FUN_00e82130(&local_4);
  return (float10)fVar1;
}
#undef local_4

// FUN_00e50400 @ 0x00e50400 (SporeApp(V2).c:1641068) [ci_lift, regvars, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e50400_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  int *unaff_ESI;
  undefined4 uVar1;
  
  uVar1 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51db) = 0;
  if (param_1 != '\0') {
    (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 1);
  }
                    // WARNING: Could not recover jumptable at 0x00e50440. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e50450 @ 0x00e50450 (SporeApp(V2).c:1641091) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e50450_ghidra(undefined4 *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  FUN_00e82d50((undefined4 *)&stack0xfffffff0,param_1);
  if ((iVar2 == 0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)((void *)(param_1));
  }
  return;
}

// FUN_00e504b0 @ 0x00e504b0 (SporeApp(V2).c:1641108) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00e504b0_ghidra(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float unaff_retaddr;
  
  if (param_2 == 0.0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffffff);
      (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), (int)ROUND(unaff_retaddr * 255.0) << 0x18 | 0xffffff);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e50540 @ 0x00e50540 (SporeApp(V2).c:1641129)
bool FUN_00e50540(int param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_EggkidSmall",0x811c9dc5,1);
  if (**(uint **)(param_1 + 0x108) == uVar1) {
    return true;
  }
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_Eggkid",0x811c9dc5,1);
  return **(uint **)(param_1 + 0x108) == uVar1;
}

// sIntersect @ 0x00e50590 (SporeApp(V2).c:1641144) [code_label]
void sIntersect(int param_1, int *param_2, int param_3, int param_4)
{
  extern uint LAB_00e505d7();
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_2) {
    do {
      iVar1 = 0;
      if (0 < param_4) {
        do {
          if (*(int *)(param_1 + iVar2 * 4) == *(int *)(param_3 + iVar1 * 4)) goto LAB_00e505d7;
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_4);
      }
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + -4 + *param_2 * 4);
      *param_2 = *param_2 + -1;
      iVar2 = iVar2 + -1;
LAB_00e505d7: ;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_2);
  }
  return;
}

// sFind @ 0x00e505f0 (SporeApp(V2).c:1641172)
uint sFind(int param_1, int param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < param_2) {
    do {
      if (*(int *)(param_1 + uVar1 * 4) == param_3) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < param_2);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e50620 @ 0x00e50620 (SporeApp(V2).c:1641191) [ci_lift, regvars]
uint FUN_00e50620_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint in_EAX;
  uint uVar3;
  int *piVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  uVar3 = 0;
  if (*(int *)(in_EAX + 0x14c) != 0) {
    piVar4 = (int *)(in_EAX + 0x8c);
    do {
      if (*piVar4 == unaff_ESI) {
        if (unaff_EDI != (int *)0x0) {
          *unaff_EDI = piVar4[2];
        }
        *(int *)(in_EAX + 0x14c) = *(int *)(in_EAX + 0x14c) + -1;
        puVar1 = (undefined4 *)(in_EAX + 0x8c + *(int *)(in_EAX + 0x14c) * 0xc);
        puVar2 = (undefined4 *)(in_EAX + 0x8c + uVar3 * 0xc);
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        return CONCAT31((int3)((uint)puVar2 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (uVar3 < *(uint *)(in_EAX + 0x14c));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e50680 @ 0x00e50680 (SporeApp(V2).c:1641227) [frame]
void FUN_00e50680(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  piVar1 = (int *)thunk_FUN_00e823a0(param_1,&local_4);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*piVar1 + iVar3);
      iVar5 = *piVar1 + iVar3;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          FUN_00743b50(&local_8);
          iVar2 = thunk_FUN_00e823a0(*(uint **)(iVar5 + 4),&local_8);
          if (0 < *(int *)(iVar2 + 0xb8)) {
            *(undefined1 *)(*(int *)(iVar2 + 0xb8) + param_2) = 1;
          }
          FUN_00e82130(&local_8);
        }
        else if (iVar2 == 2) {
          FUN_00e50680(*(uint **)(iVar5 + 8),param_2);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (iVar4 < piVar1[1]);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_8
#undef local_4

// FUN_00e50730 @ 0x00e50730 (SporeApp(V2).c:1641269) [vcall_this]
bool FUN_00e50730(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x679b833);
  return iVar2 != 0;
}

// FUN_00e50750 @ 0x00e50750 (SporeApp(V2).c:1641282) [frame, vcall_this]
void FUN_00e50750(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  float *pfVar2;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = &local_1c;
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  ProjectPoint(this,pfVar2,param_1);
  GetMainWindowArea(auStack_10);
  *param_2 = (local_1c + 1.0) * fStack_8 * 0.5;
  *param_3 = (1.0 - fStack_18) * fStack_4 * 0.5;
  return;
}
#undef local_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00e507d0 @ 0x00e507d0 (SporeApp(V2).c:1641306)
uint FUN_00e507d0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  float fVar2;
  
  fVar2 = (param_1 / param_2) * 2.0;
  uVar1 = (uint)ROUND(fVar2);
  if (fVar2 < (float)(int)uVar1) {
    uVar1 = uVar1 - 1;
  }
  return uVar1 & 0xffffff01;
}

// FUN_00e50810 @ 0x00e50810 (SporeApp(V2).c:1641322) [ci_lift, frame, regvars, reloc_const]
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e50810_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *unaff_ESI;
  float fVar2;
  float fVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  DAT_016b3c88 = *unaff_ESI - 10.0;
  DAT_016b3c94 = *unaff_ESI + 10.0;
  DAT_016b3c8c = unaff_ESI[1] - 7.5;
  DAT_016b3c98 = unaff_ESI[1] + 7.5;
  DAT_016b3c90 = 0;
  DAT_016b3c9c = 0;
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  local_4 = *(float *)(iVar1 + 0x68);
  FUN_00e82130(&local_8);
  fVar2 = local_4 * 0.06666667 + 1.0;
  fVar3 = fVar2 * 20.0 * 0.5;
  DAT_016b3ca0 = *unaff_ESI - fVar3;
  DAT_016b3cac = fVar3 + *unaff_ESI;
  fVar2 = fVar2 * 15.0 * 0.5;
  DAT_016b3ca4 = unaff_ESI[1] - fVar2;
  DAT_016b3cb0 = fVar2 + unaff_ESI[1];
  DAT_016b3ca8 = 0;
  DAT_016b3cb4 = 0;
  FUN_006ffe00(&DAT_016b3cb8,((int)GIMG(0x16b4378)));
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e50940 @ 0x00e50940 (SporeApp(V2).c:1641357)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e50940(undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  void *this;
  undefined4 uVar1;
  
  uVar1 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
  *(undefined4 *)(DAT_016b3c0c + 0xe0) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51d8) = 1;
  *(undefined1 *)(DAT_016b3c04 + 0x51d9) = param_2;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e50990 @ 0x00e50990 (SporeApp(V2).c:1641375) [frame]
undefined4 FUN_00e50990(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(param_1,&local_4);
  if (*(int *)(iVar2 + 0xb4) != 6) {
    FUN_00e82130(&local_4);
    return 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xb8);
  FUN_00e82130(&local_4);
  return uVar1;
}
#undef local_4

// FUN_00e509d0 @ 0x00e509d0 (SporeApp(V2).c:1641395) [code_label]
bool FUN_00e509d0(int param_1, int param_2)
{
  extern uint LAB_00e509fa();
  if (param_2 == 0) {
    return true;
  }
  if ((*(byte *)(param_2 + 0xb0) & 1) != 0) {
    if (param_1 != 2) {
      if (param_1 == 3) {
        return true;
      }
      if (param_1 != 4) goto LAB_00e509fa;
    }
    return false;
  }
LAB_00e509fa: ;
  return *(int *)(param_2 + 0xb4) == 3;
}

// FUN_00e50a10 @ 0x00e50a10 (SporeApp(V2).c:1641416)
undefined1 FUN_00e50a10(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = param_1;
  fVar3 = *param_1;
  if ((fVar3 != param_3) || (*param_2 != 0.0)) {
    fVar2 = 1.0;
    param_1 = (float *)0x3f800000;
    if (param_3 < fVar3) {
      fVar2 = -1.0;
      param_1 = (float *)0xbf800000;
    }
    fVar4 = *param_2;
    fVar3 = (param_3 - fVar3) * fVar2;
    if (fVar4 * param_5 <= fVar3) {
      fVar2 = fVar2 * param_4 * param_5;
      if (fVar3 < (ABS(fVar4) / param_4) * fVar4 * ghidra_p2f((void *)(param_1))) {
        fVar4 = fVar4 - fVar2;
        *param_2 = fVar4;
        *pfVar1 = fVar4 * param_5 + *pfVar1;
        return 0;
      }
      fVar2 = fVar2 + fVar4;
      *param_2 = fVar2;
      *pfVar1 = fVar2 * param_5 + *pfVar1;
      return 0;
    }
    *pfVar1 = param_3;
    *param_2 = 0.0;
  }
  return 1;
}

// FUN_00e50af0 @ 0x00e50af0 (SporeApp(V2).c:1641457) [frame]
int FUN_00e50af0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = FUN_00e4ce40(&local_4);
  FUN_00743b50(&local_8);
  puVar2 = (undefined4 *)thunk_FUN_00e823a0(*(uint **)(iVar1 + 0x84),&local_8);
  if (0 < (int)puVar2[1]) {
    piVar3 = (int *)*puVar2;
    iVar1 = 0;
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        iVar1 = piVar3[param_1 + 2];
        goto LAB_00e50b5d;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar1 < (int)puVar2[1]);
  }
  iVar1 = SP_StaticResourceHandle(9);
LAB_00e50b5d: ;
  FUN_00e82130(&local_8);
  FUN_00e82130(&local_4);
  return iVar1;
}
#undef local_8
#undef local_4

// FUN_00e50b80 @ 0x00e50b80 (SporeApp(V2).c:1641491)
void FUN_00e50b80(int param_1, int *param_2, float *param_3, int param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  if (*param_2 < param_4) {
    *(undefined4 *)(param_1 + *param_2 * 8) = 0;
    *param_2 = *param_2 + 1;
  }
  iVar2 = *param_2;
  fVar1 = *param_3;
  if (*(float *)(param_1 + -8 + iVar2 * 8) <= fVar1) {
    iVar3 = iVar2 + -1;
    if (-1 < iVar3) {
      if (3 < iVar2) {
        pfVar4 = (float *)(param_1 + -0x10 + iVar3 * 8);
        do {
          if (fVar1 < pfVar4[4]) goto LAB_00e50c22;
          if (fVar1 < pfVar4[2]) {
            iVar3 = iVar3 + -1;
            goto LAB_00e50c22;
          }
          if (fVar1 < *pfVar4) {
            iVar3 = iVar3 + -2;
            goto LAB_00e50c22;
          }
          if (fVar1 < pfVar4[-2]) {
            iVar3 = iVar3 + -3;
            goto LAB_00e50c22;
          }
          iVar3 = iVar3 + -4;
          pfVar4 = pfVar4 + -8;
        } while (2 < iVar3);
      }
      for (; (-1 < iVar3 && (*(float *)(param_1 + iVar3 * 8) <= fVar1)); iVar3 = iVar3 + -1) {
      }
    }
LAB_00e50c22: ;
    pfVar4 = (float *)(param_1 + (iVar3 + 1) * 8);
    memmove(pfVar4 + 2,pfVar4,(iVar2 - (iVar3 + 1)) * 8 - 8);
    *pfVar4 = *param_3;
    pfVar4[1] = param_3[1];
  }
  return;
}

// FUN_00e50c50 @ 0x00e50c50 (SporeApp(V2).c:1641542)
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
float10 FUN_00e50c50(double param_1_)
{
  float param_1 = (float)param_1_;
  for (; param_1 <= -DAT_015a7c24; param_1 = DAT_016b3dd0 + param_1) {
  }
  for (; DAT_015a7c24 < param_1; param_1 = param_1 - DAT_016b3dd0) {
  }
  return (float10)param_1;
}
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e50cb0 @ 0x00e50cb0 (SporeApp(V2).c:1641554)
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
float10 FUN_00e50cb0(double param_1_, double param_2_, float *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  for (fVar1 = param_2 - param_1; fVar1 <= -DAT_015a7c24; fVar1 = DAT_016b3dd0 + fVar1) {
  }
  for (; DAT_015a7c24 < fVar1; fVar1 = fVar1 - DAT_016b3dd0) {
  }
  *param_3 = ABS(fVar1);
  if (0.0 <= fVar1) {
    return (float10)1.0;
  }
  return (float10)-1.0;
}
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e50d50 @ 0x00e50d50 (SporeApp(V2).c:1641572) [ci_lift]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e50d50_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  float fVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((*(uint *)(DAT_016b3c0c + 0xc) >> 0xb & 1) != 0) ||
     ((*(uint *)(DAT_016b3c0c + 0x14) >> 0x1b & 1) != 0)) {
    uVar1 = thunk_FUN_00809970();
    if ((char)uVar1 == '\0') {
      *(float *)(DAT_016b3c0c + 0xf8) = param_1 * 1200.0 + *(float *)(DAT_016b3c0c + 0xf8);
      FUN_00e836f0();
      fVar2 = *(float *)(DAT_016b3c0c + 0xf8);
      if (*(float *)(DAT_016b3c0c + 0xf8) <= local_18) {
        fVar2 = local_18;
      }
      if (local_14 <= fVar2) {
        fVar2 = local_14;
      }
      *(float *)(DAT_016b3c0c + 0xf8) = fVar2;
      *(undefined4 *)(DAT_016b3c0c + 0x88) = 0;
    }
  }
  if (((*(uint *)(DAT_016b3c0c + 0xc) >> 0xd & 1) != 0) ||
     ((*(uint *)(DAT_016b3c0c + 0x14) >> 0x1d & 1) != 0)) {
    uVar1 = thunk_FUN_00809970();
    if ((char)uVar1 == '\0') {
      *(float *)(DAT_016b3c0c + 0xf8) = *(float *)(DAT_016b3c0c + 0xf8) - param_1 * 1200.0;
      FUN_00e836f0();
      fVar2 = *(float *)(DAT_016b3c0c + 0xf8);
      if (*(float *)(DAT_016b3c0c + 0xf8) <= local_14) {
        fVar2 = local_14;
      }
      if (local_18 <= fVar2) {
        fVar2 = local_18;
      }
      *(float *)(DAT_016b3c0c + 0xf8) = fVar2;
      *(undefined4 *)(DAT_016b3c0c + 0x88) = 0;
    }
  }
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e50ed0 @ 0x00e50ed0 (SporeApp(V2).c:1641619)
float10 FUN_00e50ed0(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)(param_1 * param_1 * param_1 * 2.0);
  fVar2 = (float10)(param_1 * param_1 * 3.0);
  return ((fVar1 - fVar2) + (float10)1.0) * (float10)0.3 + (fVar2 - fVar1);
}

// FUN_00e50f30 @ 0x00e50f30 (SporeApp(V2).c:1641632)
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
bool FUN_00e50f30(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d4d0();
  if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
    return *(char *)(DAT_016b3c0c + 0x936) != '\0';
  }
  return true;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e50f60 @ 0x00e50f60 (SporeApp(V2).c:1641646) [ci_lift, unknown_ret]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e50f60_ghidra(int param_1)
{
  float fVar1;
  
  *(float *)(DAT_016b3c0c + 0x80) = *(float *)(DAT_016b3c0c + 0x80) - (float)param_1 * 100.0;
  fVar1 = *(float *)(DAT_016b3c0c + 0x80);
  if (*(float *)(DAT_016b3c0c + 0x80) <= 20.0) {
    fVar1 = 20.0;
  }
  if (1000.0 <= fVar1) {
    fVar1 = 1000.0;
  }
  *(float *)(DAT_016b3c0c + 0x80) = fVar1;
  *(undefined4 *)(DAT_016b3c0c + 0x88) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e51060 @ 0x00e51060 (SporeApp(V2).c:1641666) [ci_lift]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e51060_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 local_14;
  
  *(float *)(DAT_016b3c0c + 0xf8) = (float)(int)param_1 + *(float *)(DAT_016b3c0c + 0xf8);
  FUN_00e836f0();
  fVar1 = *(float *)(DAT_016b3c0c + 0xf8);
  if (*(float *)(DAT_016b3c0c + 0xf8) <= param_1) {
    fVar1 = param_1;
  }
  if (local_14 <= fVar1) {
    fVar1 = local_14;
  }
  *(float *)(DAT_016b3c0c + 0xf8) = fVar1;
  *(undefined4 *)(DAT_016b3c0c + 0x88) = 0;
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
