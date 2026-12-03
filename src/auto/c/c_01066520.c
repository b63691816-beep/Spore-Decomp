/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01066520 @ 0x01066520 (SporeApp(V2).c:1971532) [vcall_this]
uint FUN_01066520(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) == 0x5107b1a)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x238) + 0x78))((void *)(*(int *)(*(int *)(param_1 + 0x14) + 0x238)), *(int *)(param_1 + 8));
  }
  piVar1 = FUN_00e012b0(*(void **)(*(int *)(param_1 + 0x14) + 0x224),-0x4dfff000);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return uVar2 & 0xffffff00;
}

// FUN_01066570 @ 0x01066570 (SporeApp(V2).c:1971551) [regvars]
uint FUN_01066570(int param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      bVar2 = FUN_01066480(param_1);
      uVar3 = CONCAT31(extraout_var,bVar2);
    }
    else {
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          uVar4 = FUN_01066520(param_1);
          return uVar4 & 0xffffff00;
        }
        break;
      }
      if (*(undefined **)(param_1 + 0xc) == &DAT_01510d07) break;
      *(undefined4 *)(param_1 + 0x18) = 2;
    }
  } while ((char)uVar3 != '\0');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_010665c0 @ 0x010665c0 (SporeApp(V2).c:1971585) [ci_lift, unknown_ret]
undefined4 FUN_010665c0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)this = &PTR_LAB_0149c1e0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined **)((int)this + 0xc) = &DAT_01510d07;
  *(undefined4 *)((int)this + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01066630 @ 0x01066630 (SporeApp(V2).c:1971601)
#undef _DAT_016e2838
#undef _DAT_016e283c
#define _DAT_016e2838 (*(undefined4 *)GIMG(0x16e2838))
#define _DAT_016e283c (*(undefined4 *)GIMG(0x16e283c))
void FUN_01066630(float *param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  
  if ((_DAT_016e283c & 1) == 0) {
    _DAT_016e2838 = 180.0 / DAT_015b90e0;
    _DAT_016e283c = _DAT_016e283c | 1;
  }
  fVar1 = (float10)*param_1;
  fVar2 = (float10)param_1[1];
  *param_2 = (float)(SQRT(fVar1 * fVar1 + fVar2 * fVar2) * (float10)20.0);
  fVar1 = (float10)fpatan(fVar2,fVar1);
  *param_3 = (float)((fVar1 + (float10)DAT_015b90e0) * (float10)_DAT_016e2838);
  return;
}
#undef _DAT_016e2838
#undef _DAT_016e283c

// FUN_010666a0 @ 0x010666a0 (SporeApp(V2).c:1971621)
undefined4 FUN_010666a0(void)
{
  int iVar1;
  
  iVar1 = FUN_01002bd0();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x14);
  }
  return 0;
}

// FUN_010666b0 @ 0x010666b0 (SporeApp(V2).c:1971635) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_010666b0_ghidra(int param_1)
{
  bool bVar1;
  int *piVar2;
  void *this;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  do {
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),(&DAT_0149c168)[uVar3]);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar4 = uVar3;
    this = (void *)FUN_01046fc0();
    bVar1 = IsFilterOn(this,uVar4);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,bVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01066720 @ 0x01066720 (SporeApp(V2).c:1971664) [ci_lift, frame, regvars]
void FUN_01066720_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  float *in_EAX;
  int iVar1;
  void *this;
  int *piVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c[0] = *in_EAX;
  local_c[2] = in_EAX[2];
  local_c[1] = 2.3010222e-10;
  iVar1 = FUN_01002bd0();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) {
    this = (void *)0x0;
  }
  else {
    this = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(iVar1 + 0x14) + 0x224));
  }
  piVar2 = cSPUILayout_FindWindowByID(this,-0x4f500000,'\x01');
  FUN_00807bb0(piVar2,local_c,0xffffffff);
  return;
}
#undef local_c

// FUN_01066780 @ 0x01066780 (SporeApp(V2).c:1971690) [code_label, regvars, vcall_this]
undefined4 FUN_01066780(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_01066875();
  int in_EAX;
  undefined4 uVar1;
  void *pvVar2;
  
  if (*(int *)((int)this + 600) != 0) {
    in_EAX = param_2;
    if (*(int *)(param_2 + 8) == 0x1b) {
      if (*(int *)(param_2 + 0xc) == 1) {
        in_EAX = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18)));
        if (in_EAX == 0x7edb1e8) {
          if ((void *)**(undefined4 **)((int)this + 0x698) != (void *)0x0) {
            uVar1 = FUN_00834a00((void *)**(undefined4 **)((int)this + 0x698),0);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
        }
        else if (in_EAX == 0x7edb1e9) {
          pvVar2 = *(void **)(*(int *)((int)this + 0x698) + 4);
          if (pvVar2 != (void *)0x0) {
            uVar1 = FUN_00834a00(pvVar2,0);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
        }
        else if (in_EAX == 0x7edb1ea) {
          in_EAX = *(int *)((int)this + 0x698);
          if (*(void **)(in_EAX + 8) != (void *)0x0) {
            uVar1 = FUN_00834a00(*(void **)(in_EAX + 8),0);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
        }
      }
    }
    else if ((*(int *)(param_2 + 8) == 0x1c) && (*(int *)(param_2 + 0xc) == 1)) {
      in_EAX = (**(code **)(**(int **)(param_2 + 0x18) + 0x1c))((void *)(*(int *)(param_2 + 0x18)));
      if (in_EAX == 0x7edb1e8) {
        pvVar2 = (void *)**(undefined4 **)((int)this + 0x698);
      }
      else if (in_EAX == 0x7edb1e9) {
        pvVar2 = *(void **)(*(int *)((int)this + 0x698) + 4);
      }
      else {
        if (in_EAX != 0x7edb1ea) goto LAB_01066875;
        in_EAX = *(int *)((int)this + 0x698);
        pvVar2 = *(void **)(in_EAX + 8);
      }
      if (pvVar2 != (void *)0x0) {
        in_EAX = FUN_00834c60(pvVar2,'\0');
      }
    }
  }
LAB_01066875: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_01066880 @ 0x01066880 (SporeApp(V2).c:1971748) [frame, vcall_this]
undefined4 * FUN_01066880(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_008014a0(param_1);
  *param_1 = &PTR_FUN_0149c220;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar1 = (int *)param_1[3];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[3] = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cVar2 = cSPUILayout_Init_fb5740((void *)param_1[3],L"RolloverSpaceCityButton",0x40464100,'\x01',0xe9f70df9);
  if (cVar2 == '\0') {
    FUN_00811ad0((void *)param_1[3],'\x01');
    piVar4 = (int *)param_1[3];
    if (piVar4 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      return param_1;
    }
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x37ab944,'\x01');
    if (piVar4 != (int *)0x0) {
      iVar5 = FUN_01002bd0();
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4), *(undefined4 *)(iVar5 + 0x14));
      SP_cString_cString_df0910(aiStack_14,0xc0152a6d,0x6565205);
      uVar6 = SP_cString_c_str((int)aiStack_14);
      FUN_00806de0(piVar4,(char)uVar6);
      SP_cString_cString(aiStack_14);
    }
    FUN_00810590((void *)param_1[3],0);
  }
  return param_1;
}
#undef aiStack_14

// FUN_010669a0 @ 0x010669a0 (SporeApp(V2).c:1971807) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010669a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0149c220;
  if ((void *)param_1[3] != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)param_1[3],0x37ab944,'\x01');
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_01002bd0();
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(iVar2 + 0x14));
    }
    FUN_00811ad0((void *)param_1[3],'\x01');
    piVar1 = (int *)param_1[3];
    if (piVar1 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  FUN_008014b0(param_1);
  return;
}

// FUN_01066a20 @ 0x01066a20 (SporeApp(V2).c:1971836)
undefined4 * FUN_01066a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010669a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01066d60 @ 0x01066d60 (SporeApp(V2).c:1971848) [global_type_by_use, vcall_this]
void FUN_01066d60(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  char cVar3;
  
  uVar1 = FUN_00e01380(*(int *)(param_1 + 0x224));
  if ((char)uVar1 != '\0') {
    if (DAT_016e2234 != (int *)0x0) {
      (**(code **)(*DAT_016e2234 + 0x18))((void *)(DAT_016e2234));
    }
    piVar2 = (int *)FUN_00b3d230();
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), DAT_016e2234);
    FUN_00e01350(*(void **)(param_1 + 0x224),0);
    cVar3 = '\0';
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8da0(this,cVar3);
    if (*(int **)(param_1 + 0x5c4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 0);
    }
  }
  return;
}

// FUN_01066dd0 @ 0x01066dd0 (SporeApp(V2).c:1971876) [vcall_this]
#undef DAT_016e2234
#define DAT_016e2234 (*(undefined4 *)GIMG(0x16e2234))
void FUN_01066dd0(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  char cVar3;
  
  uVar1 = FUN_00e01380(*(int *)(param_1 + 0x224));
  if ((char)uVar1 == '\0') {
    piVar2 = (int *)FUN_00b3d230();
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), DAT_016e2234,1);
    FUN_00e01350(*(void **)(param_1 + 0x224),1);
    cVar3 = '\x01';
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8da0(this,cVar3);
    if (*(int **)(param_1 + 0x5c4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 1);
    }
  }
  return;
}
#undef DAT_016e2234
#define DAT_016e2234 (*(int * *)GIMG(0x16e2234))

// FUN_01066e30 @ 0x01066e30 (SporeApp(V2).c:1971901) [ci_lift, frame, regvars, vcall_this]
void FUN_01066e30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = 0.0;
  if (param_1 == 0) {
    param_1 = 0x30aa150;
    local_14 = -100.0;
  }
  else if (param_1 == 1) {
    param_1 = 0x30aa150;
    local_14 = 100.0;
  }
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  uStack_10 = *puVar2;
  uStack_8 = puVar2[2];
  fStack_c = (float)puVar2[1] + local_14;
  fStack_4 = (float)puVar2[3] + local_14;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &uStack_10);
  FUN_00e01350(*(void **)((int)this + 0x224),unaff_retaddr);
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef local_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

// FUN_01066f20 @ 0x01066f20 (SporeApp(V2).c:1971943) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_016e2230
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_01066f20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x108);
  undefined4 stack0xffffff14;
  undefined4 stack0xffffff24;
  bool bVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  int unaff_EBX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
  undefined **ppuVar15;
  int iVar16;
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  fVar11 = FUN_00805080();
  if ((float10)_DAT_016e2230 <= fVar11) {
    iVar16 = 0;
    FUN_00b3d430();
    fVar2 = (float)FUN_00bbc670(iVar16);
    local_cc = fVar2;
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-0x57f581bc);
    if (piVar3 != (int *)0x0) {
      if (fVar2 == -ghidra_nanf) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        return;
      }
      local_b8 = FUN_01021260();
      if (local_b8 != 0) {
        piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-0x57f581bb);
        local_84 = piVar4;
        piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x4d90456);
        if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
          local_b4 = piVar5;
          pfVar6 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
          fStack_c8 = *pfVar6;
          fStack_c4 = pfVar6[1];
          piStack_c0 = (int *)ghidra_f2p(pfVar6[2]);
          fStack_bc = pfVar6[3];
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
          fStack_b0 = *pfVar6;
          fStack_ac = pfVar6[1];
          fStack_a8 = pfVar6[2];
          fStack_a4 = pfVar6[3];
          puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          uStack_a0 = *puVar7;
          uStack_9c = puVar7[1];
          uStack_98 = puVar7[2];
          uStack_94 = puVar7[3];
          if ((int)local_cc < 1) {
            fVar2 = 0.6;
          }
          else {
            fVar2 = 1.0;
          }
          if (fVar2 != *(float *)((int)param_1 + 0x52c)) {
            iVar16 = 0;
            ppuVar15 = (undefined **)0x3f800000;
            fVar11 = FUN_00805080();
            fStack_100 = 2.469283e-38;
            SPUICreateWindowAnimationTargetScale(auStack_80,piVar3,(int)fVar2,(float)fVar11,ppuVar15,iVar16);
            FUN_007f8d10(*(void **)((int)param_1 + 0x568),(int)auStack_80,piVar3,0x5243cd6);
            *(float *)((int)param_1 + 0x52c) = fVar2;
            FUN_0059a1e0(auStack_80);
          }
          iVar16 = local_b8;
          fVar12 = FUN_00c70a20(local_b8);
          fVar13 = (float10)ghidra_p2f((void *)(piStack_c0));
          fVar11 = (float10)fStack_c8;
          fVar14 = FUN_00c709d0(iVar16);
          piVar3 = (int *)ghidra_f2p((float)(((float10)fStack_bc - (float10)fStack_c4) * ((float10)1 - fVar14)
                                 - ((float10)fStack_a4 - (float10)fStack_ac) * (float10)0.5));
          fVar2 = (float)((float10)(float)((fVar13 - fVar11) * fVar12) -
                         ((float10)fStack_a8 - (float10)fStack_b0) * (float10)0.5);
          (**(code **)(*piVar4 + 100))((void *)(piVar4));
          (**(code **)(*piVar5 + 100))((void *)(piVar5));
          piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x5233980);
          piVar4 = (int *)FUN_005ca960(piVar4);
          piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x52339a8);
          piVar5 = (int *)FUN_005ca960(piVar5);
          piVar8 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x52339c0);
          piVar8 = (int *)FUN_005ca960(piVar8);
          fStack_100 = 2.4693704e-38;
          (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          fStack_100 = (float)(uint)(1 < unaff_EBX);
          fStack_104 = 5.60519e-45;
          (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
          bVar1 = 2 < (int)fVar2;
          (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,1);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          piVar4 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,2);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          piVar4 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,3);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          iVar16 = EA_ArgScript_cParser_LineLocationInfo((int)fVar2);
          fStack_bc = 1.0;
          local_cc = 0.0;
          fStack_c4 = 0.0;
          piStack_c0 = (int *)0x0;
          fStack_104 = SQRT(-*(float *)(iVar16 + 0x1fd4) * -*(float *)(iVar16 + 0x1fd4) +
                            *(float *)(iVar16 + 0x1fd8) * *(float *)(iVar16 + 0x1fd8));
          if (fStack_104 <= 0.0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
          else {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
            pfVar6 = &local_cc;
            pfVar10 = FUN_00436ce0(&fStack_104,(float *)&stack0xffffff24);
            FUN_006994a0((float *)&stack0xffffff14,pfVar10,pfVar6);
            fStack_104 = local_cc;
            fStack_100 = fStack_c8;
            FUN_00808230(piVar3,&fStack_104);
            FUN_00e2f5c0(piVar3,(float *)&DAT_015b9390);
          }
          (**(code **)(*piStack_c0 + 0x5c))((void *)(piStack_c0), *(undefined4 *)((int)param_1 + (uint)bVar1 * 4 + 0x558))
          ;
        }
      }
    }
  }
  return;
}
#undef fStack_104
#undef fStack_100
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef piStack_c0
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_84
#undef auStack_80
#undef _DAT_016e2230

// FUN_010673f0 @ 0x010673f0 (SporeApp(V2).c:1972100) [vcall_this]
undefined4 FUN_010673f0(void *this, void *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  iVar2 = FUN_00b3d4a0();
  uVar3 = FUN_00ae9390(iVar2);
  pvVar1 = param_1;
  if (((char)uVar3 == '\0') && (param_1 != (void *)0x0)) {
    iVar2 = FUN_00b8dab0((int)param_1);
    if (iVar2 == 5) {
      param_1 = (void *)0xffffffff;
      fVar7 = FUN_00c8c7f0(pvVar1,(int *)&param_1);
      if (param_1 != (void *)0xffffffff) {
        pvVar4 = param_1;
        this_00 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(this_00,(uint)pvVar4);
        if (iVar2 == 0) {
          pvVar4 = param_1;
          iVar2 = FUN_00b8de30((int)pvVar1);
          FUN_00c8b820(iVar2,(int)pvVar4);
          goto LAB_01067465;
        }
      }
      if (0.0 < (float)fVar7) {
        piVar6 = (int *)((int)this + 0x5b4);
        if (*piVar6 == 0) {
          pvVar4 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
          if (pvVar4 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_00e06a10(pvVar4,0,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
          }
          FUN_00b5f950(piVar6,piVar5);
          FUN_00e066e0((void *)*piVar6,(int)pvVar1);
        }
        return 1;
      }
    }
  }
LAB_01067465: ;
  if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
    FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
    piVar6 = *(int **)((int)this + 0x5b4);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5b4) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  return 0;
}

// FUN_01067510 @ 0x01067510 (SporeApp(V2).c:1972162) [code_label, vcall_this]
int FUN_01067510(void *this, uint param_1)
{
  extern uint LAB_0106762c();
  extern uint LAB_010676d6();
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  uint uVar10;
  int local_8;
  
  iVar8 = 0;
  local_8 = 0;
  bVar2 = false;
  bVar1 = false;
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  iVar4 = FUN_00b3d2a0();
  pvVar6 = (void *)FUN_00ba6490(iVar4);
  uVar3 = param_1;
  if (((char)uVar5 == '\0') && (param_1 != 0)) {
    iVar4 = FUN_00bb9ae0(param_1);
    if (iVar4 == 5) {
      iVar8 = *(int *)(uVar3 + 0x70);
      iVar4 = FUN_00b1fdb0(uVar3);
      uVar5 = FUN_01037d30(pvVar6,iVar8,iVar4);
      if ((char)uVar5 != '\0') {
        if (*(int *)((int)this + 0x5ac) == 0) {
          pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
          if (pvVar6 == (void *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = FUN_00e06a10(pvVar6,2,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
          }
          FUN_00b5f950((undefined4 *)((int)this + 0x5ac),piVar7);
          FUN_00e066d0(*(void **)((int)this + 0x5ac),uVar3);
        }
        bVar1 = true;
        local_8 = 1;
      }
      param_1 = 0xffffffff;
      fVar9 = FUN_00c8c5d0(uVar3,(int *)&param_1);
      if (param_1 == 0xffffffff) {
LAB_0106762c: ;
        if (0.0 < (float)fVar9) {
          if (*(int *)((int)this + 0x5b0) == 0) {
            pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
            if (pvVar6 == (void *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00e06a10(pvVar6,0,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
            }
            FUN_00b5f950((undefined4 *)((int)this + 0x5b0),piVar7);
            FUN_00e066d0(*(void **)((int)this + 0x5b0),uVar3);
          }
          local_8 = local_8 + 1;
          bVar2 = true;
        }
      }
      else {
        uVar10 = param_1;
        pvVar6 = (void *)FUN_00b3d2a0();
        iVar8 = FUN_00ba9370(pvVar6,uVar10);
        if (iVar8 != 0) goto LAB_0106762c;
        FUN_00c8b820(uVar3,param_1);
      }
      iVar8 = local_8;
      if (bVar1) goto LAB_010676d6;
    }
  }
  if (*(void **)((int)this + 0x5ac) != (void *)0x0) {
    FUN_00e06940(*(void **)((int)this + 0x5ac),'\x01');
    piVar7 = *(int **)((int)this + 0x5ac);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5ac) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
LAB_010676d6: ;
  if ((!bVar2) && (*(void **)((int)this + 0x5b0) != (void *)0x0)) {
    FUN_00e06940(*(void **)((int)this + 0x5b0),'\x01');
    piVar7 = *(int **)((int)this + 0x5b0);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5b0) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  return iVar8;
}

// FUN_01067720 @ 0x01067720 (SporeApp(V2).c:1972260)
void FUN_01067720(void *this, void *param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  void *pvVar1;
  float10 fVar2;
  
  pvVar1 = param_1;
  if ((param_1 != (void *)0x0) && (*(int *)((int)this + 0x5b4) != 0)) {
    param_1 = (void *)0xffffffff;
    fVar2 = FUN_00c8c7f0(pvVar1,(int *)&param_1);
    FUN_00e06710(*(void **)((int)this + 0x5b4),(int)fVar2,(int)param_1);
    if (param_4 != '\0') {
      FUN_00e06d50(*(int *)((int)this + 0x5b4));
    }
    FUN_00e06730(*(void **)((int)this + 0x5b4),param_2,param_3);
  }
  return;
}

// FUN_010677b0 @ 0x010677b0 (SporeApp(V2).c:1972281)
void FUN_010677b0(void *this, double param_1_, int param_2, double param_3_, int param_4_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = param_1;
  if (param_1 != 0.0) {
    iVar4 = 0;
    if (*(int *)((int)this + 0x5ac) != 0) {
      iVar4 = FUN_00b3d2a0();
      iVar2 = FUN_00ba6490(iVar4);
      iVar4 = *(int *)((int)fVar1 + 0x70);
      iVar3 = FUN_00b1fdb0((int)fVar1);
      fVar5 = FUN_01037dd0(iVar2,iVar4,iVar3);
      param_1 = (float)fVar5;
      FUN_00e06710(*(void **)((int)this + 0x5ac),(int)fVar5,-1);
      FUN_00e06730(*(void **)((int)this + 0x5ac),param_2,(int)param_3);
      if (param_4 != '\0') {
        FUN_00e06d50(*(int *)((int)this + 0x5ac));
      }
      iVar4 = 1;
    }
    if (*(int *)((int)this + 0x5b0) != 0) {
      param_1 = -ghidra_nanf;
      fVar5 = FUN_00c8c5d0((int)fVar1,(int *)&param_1);
      FUN_00e06710(*(void **)((int)this + 0x5b0),(int)fVar5,(int)param_1);
      if (param_4 != '\0') {
        FUN_00e06d50(*(int *)((int)this + 0x5b0));
      }
      param_3 = (float)iVar4 * 25.0 + param_3;
      FUN_00e06730(*(void **)((int)this + 0x5b0),param_2,(int)param_3);
    }
  }
  return;
}

// FUN_010678e0 @ 0x010678e0 (SporeApp(V2).c:1972325) [frame]
#undef DAT_0169d3c8
#undef _DAT_015b9444
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
#define _DAT_015b9444 (*(undefined4 *)GIMG(0x15b9444))
void FUN_010678e0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_18 = -1.0;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    fVar5 = (float10)FUN_00c72030(piVar1);
    local_18 = (float)fVar5;
  }
  if (local_18 != _DAT_015b9444) {
    _DAT_015b9444 = local_18;
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),-0x5432efff);
    if (piVar2 != (int *)0x0) {
      if (_DAT_015b9444 < 0.0) {
        SP_cString_cString_df0910(local_14,0xc0152a6d,0x4cac3d8);
        uVar3 = SP_cString_c_str((int)local_14);
        FUN_00806de0(piVar2,(char)uVar3);
        SP_cString_cString(local_14);
        return;
      }
      uVar3 = FUN_00cfe780(DAT_0169d3c8,piVar1);
      SP_cString_cString_df0910(local_14,0xc0152a6d,0x65f79f1);
      uVar4 = SP_cString_c_str((int)local_14);
      FUN_00806de0(piVar2,(char)uVar4);
      FUN_00cfe780(DAT_0169d3c8,uVar3);
      SP_cString_cString(local_14);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef DAT_0169d3c8
#undef _DAT_015b9444
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_010679f0 @ 0x010679f0 (SporeApp(V2).c:1972367) [vcall_this]
void FUN_010679f0(int param_1)
{
  void *this;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00bfc5f0(iVar1);
  if (pvVar2 != (void *)0x0) {
    fVar6 = FUN_00fe67b0(pvVar2);
    this = *(void **)(param_1 + 0x228);
    iVar1 = FUN_01021300();
    iVar1 = FUN_00c30cb0(iVar1);
    FUN_00e29da0(this,(float)fVar6,iVar1);
    uVar3 = FUN_00fe42a0((int)pvVar2);
    uVar5 = *(uint *)(param_1 + 0x5c8);
    if (uVar5 < uVar3) {
      do {
        piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),uVar5 + 0x6161080);
        if ((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x106f146), iVar1 != 0))
        {
          (**(code **)(*(int *)(iVar1 + 0x20c) + 0x14))((void *)(iVar1 + 0x20c), 1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
      *(uint *)(param_1 + 0x5c8) = uVar3;
    }
  }
  return;
}

// FUN_01067aa0 @ 0x01067aa0 (SporeApp(V2).c:1972405) [vcall_this]
void FUN_01067aa0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  
  if (param_1 <= 0.15) {
    param_1 = 0.15;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x341ba47);
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x341ba3b);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), (pfVar3[2] - *pfVar3) * param_1,pfVar3[3] - pfVar3[1]);
  }
  return;
}

// FUN_01067b60 @ 0x01067b60 (SporeApp(V2).c:1972429) [code_label, regvars, vcall_this]
undefined4 FUN_01067b60(int param_1)
{
  extern uint LAB_01067c40();
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = FUN_01002bd0();
  uVar3 = *(uint *)(iVar2 + 0x50);
  iVar2 = 0;
  if (uVar3 != 0) {
    do {
      uVar8 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      iVar2 = iVar2 + (char)(&DAT_0145d1b4)[uVar8];
    } while (uVar3 != 0);
    uVar3 = 0;
    if (iVar2 != 0) goto LAB_01067c40;
  }
  uVar3 = FUN_00b3d380();
  if ((*(byte *)(uVar3 + 0x48) & 1) == 0) {
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x5d6aa28);
    uVar3 = 0;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      if ((uVar3 & 2) != 0) {
        FUN_01021260();
        iVar2 = FUN_01002bd0();
        cVar1 = FUN_01075500(*(int *)(iVar2 + 0x18));
        uVar3 = CONCAT31(extraout_var,cVar1);
        if (cVar1 == '\0') {
          iVar2 = 0;
          pvVar5 = (void *)FUN_00b3d3f0();
          uVar3 = FUN_00e18c70(pvVar5,iVar2);
          if ((char)uVar3 == '\0') {
            iVar2 = FUN_00b3d4a0();
            uVar6 = FUN_00ae9390(iVar2);
            if ((char)uVar6 != '\0') {
              iVar2 = FUN_00b3d4a0();
              uVar6 = FUN_00aea210(iVar2);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
            iVar2 = FUN_01021260();
            iVar7 = 0;
            if (iVar2 != 0) {
              iVar7 = FUN_00c71e30(iVar2);
            }
            piVar4 = *(int **)(iVar7 + 0x84);
            uVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar5 = (void *)FUN_00b3d4a0();
            uVar3 = FUN_00aed2c0(pvVar5,piVar4,uVar3);
          }
        }
      }
    }
  }
LAB_01067c40: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_01067e60 @ 0x01067e60 (SporeApp(V2).c:1972570)
undefined4 FUN_01067e60(int param_1)
{
  return *(undefined4 *)(param_1 + 0x31c);
}

// FUN_01067e70 @ 0x01067e70 (SporeApp(V2).c:1972578) [frame]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01067e70(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint *puVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  puVar6 = param_2;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar6);
  iVar2 = DAT_016e0d08;
  if (pvVar3 != (void *)0x0) {
    local_c[0] = *param_2;
    local_c[2] = param_2[2];
    puVar6 = local_c;
    local_c[1] = 0x2f7d0004;
    *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
    *(void **)(iVar2 + 0x24) = pvVar3;
    uVar1 = *(undefined4 *)((int)pvVar3 + 0x51c);
    uVar5 = 0;
    pfVar4 = (float *)SP_cString_c_str((int)this + 0x478);
    SP_cSPUISpace_SetToolTip(this,param_1,uVar1,pfVar4,uVar5,(int)puVar6);
  }
  return;
}
#undef local_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01067ef0 @ 0x01067ef0 (SporeApp(V2).c:1972610) [vcall_this]
int FUN_01067ef0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (*(int *)((int)this + 0x534) - *(int *)((int)this + 0x530)) / 0x28;
  iVar5 = 0;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x530) + iVar4);
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar3 == param_1) {
          return *(int *)((int)this + 0x530) + iVar5 * 0x28;
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x28;
    } while (iVar5 < iVar2);
  }
  return 0;
}

// FUN_01067f60 @ 0x01067f60 (SporeApp(V2).c:1972640) [vcall_this]
void FUN_01067f60(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d250();
  if (param_1 == '\0') {
    *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + -1;
  }
  else {
    *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + 1;
  }
  piVar2 = (int *)WindowManager();
  iVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if ((iVar1 != 0) && ((void *)(iVar1 + -4) != (void *)0x0)) {
    FUN_00812d80((void *)(iVar1 + -4),param_1);
  }
  FUN_01066230(this,param_1);
  return;
}

// FUN_01067fb0 @ 0x01067fb0 (SporeApp(V2).c:1972664) [vcall_this]
undefined1 FUN_01067fb0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x4359752);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x58d9b3e0);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x52c2948);
  uVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar4 & 4) != 0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    uVar4 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar4 & 2) != 0) {
      uVar6 = 1;
      goto LAB_0106802c;
    }
  }
  uVar6 = 0;
LAB_0106802c: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar6);
  iVar5 = FUN_010212a0();
  if ((iVar5 == 0) || (uVar7 = 1, (*(uint *)(iVar5 + 0x2c) & 0x800) == 0)) {
    uVar7 = 0;
  }
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar7);
  return uVar6;
}

// FUN_01068080 @ 0x01068080 (SporeApp(V2).c:1972706) [vcall_this]
char FUN_01068080(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x562a141);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x34c963f);
  uVar3 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar3 & 4) != 0) {
    piVar4 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if ((uVar3 & 1) != 0) {
      cVar7 = '\x01';
      goto LAB_010680ea;
    }
  }
  cVar7 = '\0';
LAB_010680ea: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,cVar7);
  iVar6 = param_1 + 0x210;
  if (cVar7 == '\0') {
    iVar6 = param_1 + 0x1fc;
  }
  uVar5 = SP_cString_c_str(iVar6);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar5,0xffffffff,1);
  FUN_00806de0(piVar1,(char)uVar5);
  return cVar7;
}

// FUN_01068140 @ 0x01068140 (SporeApp(V2).c:1972749) [vcall_this]
uint FUN_01068140(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uStack_4;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x453ef531);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x5d42af0);
  uVar3 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  uVar6 = (undefined1)(uVar3 >> 2);
  GHIDRA_PART(uint3, uStack_4, 1) = (undefined3)((uint)param_1 >> 8);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),uVar6) & 0xffffff01;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uStack_4);
  iVar5 = param_1 + 0x210;
  if ((uVar3 >> 2 & 1) == 0) {
    iVar5 = param_1 + 0x1fc;
  }
  uVar4 = SP_cString_c_str(iVar5);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar4,0xffffffff,1);
  uVar4 = FUN_00806de0(piVar1,(char)uVar4);
  return CONCAT31((int3)((uint)uVar4 >> 8),uVar6) & 0xffffff01;
}

// FUN_010681e0 @ 0x010681e0 (SporeApp(V2).c:1972785)
void FUN_010681e0(void *this, int param_1, int param_2)
{
  if ((0 < param_1) && (param_2 < param_1)) {
    FUN_00e31030(*(void **)((int)this + 0x61c),*(int *)(&DAT_0149c194 + param_1 * 4),0x622c8b6,1,0);
    return;
  }
  FUN_00e31030(*(void **)((int)this + 0x61c),*(int *)(&DAT_0149c1a0 + param_2 * 4),0x622c8b6,1,0);
  return;
}

// FUN_01068230 @ 0x01068230 (SporeApp(V2).c:1972798) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_01068230_ghidra(int param_1)
{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x5bc);
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), uVar1);
    if (cVar2 != '\0') {
      FUN_00572020();
    }
  }
  if (*(int **)(param_1 + 0x5c0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c0) + 0xc))((void *)(*(int *)(param_1 + 0x5c0)), 0);
    piVar3 = *(int **)(param_1 + 0x5c0);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c0) = 0;
                    // WARNING: Could not recover jumptable at 0x01068293. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010682a0 @ 0x010682a0 (SporeApp(V2).c:1972829) [vcall_this]
void FUN_010682a0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0x5c4) != (void *)0x0) {
    iVar2 = FUN_00e24c90(*(void **)((int)this + 0x5c4),param_1);
    if (iVar2 != 0) {
      (**(code **)(**(int **)((int)this + 0x5c4) + 0xa8))((void *)(*(int *)((int)this + 0x5c4)), iVar2,1);
      piVar1 = *(int **)((int)this + 0x5c4);
      if ((piVar1[0x2a] - piVar1[0x29] & 0xfffffff8U) == 0) {
                    // WARNING: Could not recover jumptable at 0x010682f9. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), 0);
        return;
      }
    }
  }
  return;
}

// FUN_01068300 @ 0x01068300 (SporeApp(V2).c:1972853) [vcall_this]
void FUN_01068300(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x5c4);
  if ((piVar1 != (int *)0x0) && ((piVar1[0x2a] - piVar1[0x29] & 0xfffffff8U) != 0)) {
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), 1);
  }
  return;
}

// FUN_01068330 @ 0x01068330 (SporeApp(V2).c:1972867) [vcall_this]
void FUN_01068330(int param_1)
{
  if (*(int **)(param_1 + 0x5c4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 0);
  }
  return;
}

// FUN_01068350 @ 0x01068350 (SporeApp(V2).c:1972878) [regvars, vcall_this]
uint FUN_01068350(int param_1)
{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  
  if (*(void **)(param_1 + 600) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 600),0x755f180,'\x01');
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      return uVar2 & 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_01068380 @ 0x01068380 (SporeApp(V2).c:1972898)
int * FUN_01068380(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 8);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_01068400 @ 0x01068400 (SporeApp(V2).c:1972930)
void FUN_01068400(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x14);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_01068450 @ 0x01068450 (SporeApp(V2).c:1972955) [vcall_this]
int * FUN_01068450(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(char *)((int)this + 0x1c) = (char)param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  return this;
}

// FUN_010684b0 @ 0x010684b0 (SporeApp(V2).c:1972979) [vcall_this]
int * FUN_010684b0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 10) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
      piVar1[4] = param_2[4];
      piVar1[5] = param_2[5];
      piVar1[6] = param_2[6];
      *(char *)(piVar1 + 7) = (char)param_2[7];
      piVar1[8] = param_2[8];
      piVar1[9] = param_2[9];
    }
    *param_1 = *param_1 + 0x28;
  }
  return param_1;
}

// FUN_01068530 @ 0x01068530 (SporeApp(V2).c:1973011) [vcall_this]
void FUN_01068530(int param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = (int *)(param_1 + 0x10);
    do {
      if (piVar2 != (int *)0x10) {
        puVar1 = (undefined4 *)*param_3;
        piVar2[-4] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        piVar2[-3] = param_3[1];
        piVar2[-2] = param_3[2];
        piVar2[-1] = param_3[3];
        *piVar2 = param_3[4];
        piVar2[1] = param_3[5];
        piVar2[2] = param_3[6];
        *(char *)(piVar2 + 3) = (char)param_3[7];
        piVar2[4] = param_3[8];
        piVar2[5] = param_3[9];
      }
      param_2 = param_2 + -1;
      piVar2 = piVar2 + 10;
    } while (param_2 != 0);
  }
  return;
}

// FUN_010685a0 @ 0x010685a0 (SporeApp(V2).c:1973045) [vcall_this]
int * FUN_010685a0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(char *)((int)this + 0x1c) = (char)param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  return this;
}

// FUN_01068610 @ 0x01068610 (SporeApp(V2).c:1973076) [vcall_this]
int * FUN_01068610(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(char *)(param_3 + 7) = (char)param_1[7];
      param_3[8] = param_1[8];
      param_3[9] = param_1[9];
    }
    param_1 = param_1 + 10;
    param_3 = param_3 + 10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01068690 @ 0x01068690 (SporeApp(V2).c:1973109) [vcall_this]
int FUN_01068690(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 10;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_010686d0 @ 0x010686d0 (SporeApp(V2).c:1973127)
void * FUN_010686d0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_010685a0(param_3,param_1);
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01068710 @ 0x01068710 (SporeApp(V2).c:1973143) [vcall_this]
int * FUN_01068710(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x28);
    piVar2 = (int *)param_3[-10];
    iVar4 = param_2 + -0x28;
    piVar3 = param_3 + -10;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-9] = *(int *)(param_2 + -0x24);
    param_3[-8] = *(int *)(param_2 + -0x20);
    param_3[-7] = *(int *)(param_2 + -0x1c);
    param_3[-6] = *(int *)(param_2 + -0x18);
    param_3[-5] = *(int *)(param_2 + -0x14);
    param_3[-4] = *(int *)(param_2 + -0x10);
    *(undefined1 *)(param_3 + -3) = *(undefined1 *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_010687d0 @ 0x010687d0 (SporeApp(V2).c:1973185) [vcall_this]
int FUN_010687d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_01068800 @ 0x01068800 (SporeApp(V2).c:1973199) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01068800_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffd8;
  int *piVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  int iVar4;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  iStack_38 = (param_2 + 0x1c2245) * 0x10;
  uStack_34 = 1;
  uStack_3c = 0x1068827;
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  uStack_3c = 1;
  puStack_40 = (undefined2 *)0x1;
  puStack_44 = (undefined *)0x1068834;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iVar4 = param_2 * 0x10;
  puStack_44 = (undefined *)0x1;
  puStack_48 = (undefined *)(iVar4 + 0x1c22451);
  puStack_4c = (undefined1 *)0x106884c;
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  puStack_4c = &stack0xffffffd8;
  uStack_50 = 0x1068878;
  (**(code **)(*piStack_c + 0xb8))((void *)(piStack_c));
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar4 + 0x1c22452,1);
  if (piVar1 != (int *)0x0) {
    puStack_48 = &_Src_01667bac;
    puStack_44 = &_Src_01667bac;
    puStack_40 = &DAT_01667bae;
    (**(code **)(*piStack_c + 200))((void *)(piStack_c), &puStack_48);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), puStack_4c);
    if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
       (puStack_48 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_48);
    }
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar4 + 0x1c22454,1);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)FUN_00c45ca0(piStack_c,&uStack_50);
    FUN_00e2f5c0(piVar1,pfVar2);
    this = (void *)FUN_00feb9f0();
    uVar3 = FUN_00febf80(this,(int)piStack_c);
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar3);
  }
  if ((2 < (int)(iStack_38 - (int)puStack_40 & 0xfffffffeU)) && (puStack_40 != (undefined2 *)0x0)) {
    FUN_00f47380((int)puStack_40);
  }
  return;
}
#undef uStack_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef uStack_3c
#undef iStack_38
#undef uStack_34
#undef piStack_c

// FUN_01068970 @ 0x01068970 (SporeApp(V2).c:1973262) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_01068970_ghidra(void *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *unaff_EBX;
  void *unaff_EBP;
  int iVar10;
  char cVar11;
#define pvStack_5c GHIDRA_FVAR(void *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
  int *piVar12;
  int *piVar13;
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
  void *pvVar14;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if (4 < param_2) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_00b8d970(param_3);
  if ((char)uVar1 == '\0') {
    uVar1 = *(uint *)(param_3 + 0x28);
    switch(uVar1) {
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
      iVar10 = param_3;
      FUN_00b3d430();
      FUN_00bbc670(iVar10);
      FUN_00b8dac0(param_3);
      piVar2 = cSPUILayout_FindWindowByID(param_1,(param_2 + 0x684bc0) * 0x10,'\x01');
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        iVar10 = param_2 * 0x10;
        uStack_3c = 0x1068a5c;
        piVar3 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc01,'\x01');
        uStack_3c = 0x1068a72;
        cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc02,'\x01');
        uStack_3c = 0x1068a86;
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc03,'\x01');
        uStack_3c = 0x1068a98;
        cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc07,'\x01');
        piVar13 = (int *)0x0;
        piVar12 = (int *)&DAT_00000001;
        uStack_3c = 0x1068aaa;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        uStack_3c = 0;
        iStack_40 = 1;
        iStack_44 = 0x1068ab9;
        (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
        iStack_44 = 0;
        uStack_48 = 1;
        uStack_4c = 0x1068ac6;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        uStack_4c = 0;
        piStack_50 = (int *)&DAT_00000001;
        uStack_54 = 0x1068ad5;
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13));
        if (((iStack_40 != 0) && (piVar2 = unaff_EBX, iStack_40 != 1)) &&
           (piVar2 = (int *)0x0, iStack_40 == 2)) {
          piVar2 = piVar12;
        }
        uStack_54 = 1;
        uStack_58 = 1;
        pvStack_5c = (void *)0x1068b05;
        pvVar14 = unaff_EBP;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        pvStack_5c = pvVar14;
        pvVar14 = pvStack_5c;
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc05,'\x01');
        iVar4 = FUN_00b8dab0((int)pvVar14);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0 < iVar4);
        pvVar5 = (void *)FUN_01021370();
        if (pvVar5 == pvVar14) {
          FUN_00e2f5c0(piVar2,(float *)&DAT_015b9124);
        }
        else {
          cVar11 = '\0';
          iVar4 = FUN_01021300();
          uVar6 = FUN_00c70150((int)pvVar14,iVar4,cVar11);
          if ((char)uVar6 == '\0') {
            pfVar8 = (float *)FUN_00e2eba0((int)pvVar14);
            FUN_00e2f5c0(piVar2,pfVar8);
          }
          else {
            FUN_00e2f5c0(piVar2,(float *)&DAT_015b9118);
          }
        }
        iVar4 = FUN_00b8dab0((int)pvVar14);
        if (iVar4 < 2) {
          pvStack_30 = (void *)0x0;
        }
        else {
          puVar7 = (uint *)FUN_00b8e090((int)pvVar14);
          pvVar5 = (void *)FUN_00401090();
          pvStack_30 = FUN_004df550(pvVar5,puVar7);
        }
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc04,'\x01');
        piVar3 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc06,'\x01');
        if (pvStack_30 != (void *)0x0) {
          pfVar8 = (float *)FUN_01065f00(&uStack_48,(int)pvVar14);
          FUN_00e2f5c0(piVar2,pfVar8);
        }
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,pvStack_30 != (void *)0x0);
        puVar9 = (undefined4 *)FUN_00ecdba0((int)pvVar14);
        piVar2 = (int *)*puVar9;
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar10 = FUN_00b8dab0((int)pvVar14);
        pvVar5 = (void *)CONCAT31((int3)((uint)iVar10 >> 8),0 < iVar10);
        if (((0 < iVar10) &&
            (FUN_00b8dd60(pvVar14,&pvStack_5c), pvVar5 = pvStack_5c,
            pvStack_5c != (void *)0x6334d0ad)) && (pvStack_5c != (void *)0x4f3d572f)) {
          iStack_44 = 0;
          uStack_48 = 0;
          piVar3 = (int *)PropertyManager();
          iVar10 = *piVar3;
          puVar9 = (undefined4 *)FUN_00b8dad0((int)pvVar14);
          piVar3 = FUN_00a16f40(&iStack_44);
          (**(code **)(iVar10 + 0x2c))(*puVar9,0x34d97fa,piVar3);
          pvVar5 = (void *)FUN_004af210(piStack_50,0x58cbb75,&uStack_54);
          if ((char)pvVar5 != '\0') {
            (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uStack_54 | 0xff000000);
            pvVar5 = (void *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
          }
          if (piStack_50 != (int *)0x0) {
            pvVar5 = (void *)(**(code **)(*piStack_50 + 4))((void *)(piStack_50));
          }
        }
        return CONCAT31((int3)((uint)pvVar5 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}
#undef pvStack_5c
#undef uStack_58
#undef uStack_54
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef pvStack_30
#undef piStack_c

// FUN_01068d30 @ 0x01068d30 (SporeApp(V2).c:1973419) [ci_lift, vcall_this]
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#define DAT_016e224c (*(uint *)GIMG(0x16e224c))
#define DAT_016e2250 (*(uint *)GIMG(0x16e2250))
#define DAT_016e2254 (*(uint *)GIMG(0x16e2254))
void FUN_01068d30_ghidra(void *this, int param_1, int *param_2, int param_3_, int param_4_, undefined4 param_5)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  
  puVar2 = (undefined4 *)FUN_01067ef0(this,param_1);
  if ((puVar2 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar2, piVar1 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    puVar2[1] = *param_2;
    puVar2[2] = param_2[1];
    puVar2[3] = param_2[2];
    if (param_4 == '\0') {
      if (((char)param_1 == '\0') &&
         (((*param_2 != DAT_016e224c || (param_2[1] != DAT_016e2250)) ||
          (param_2[2] != DAT_016e2254)))) {
        if ((puVar2[6] != 0) || (*(char *)(puVar2 + 7) != param_3)) {
          (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 2);
          if (param_3 == '\0') {
            FUN_00807cb0(piVar1,(float *)&DAT_015b9300,0);
            FUN_00807cb0(piVar1,(float *)&DAT_015b930c,2);
            FUN_00807cb0(piVar1,(float *)&DAT_015b9318,3);
            FUN_00807cb0(piVar1,(float *)&DAT_015b9324,4);
            FUN_00807cb0(piVar1,(float *)&DAT_015b9330,6);
            pfVar4 = (float *)&DAT_015b933c;
          }
          else {
            FUN_00807cb0(piVar1,(float *)&DAT_015b92b8,0);
            FUN_00807cb0(piVar1,(float *)&DAT_015b92c4,2);
            FUN_00807cb0(piVar1,(float *)&DAT_015b92d0,3);
            FUN_00807cb0(piVar1,(float *)&DAT_015b92dc,4);
            FUN_00807cb0(piVar1,(float *)&DAT_015b92e8,6);
            pfVar4 = (float *)&DAT_015b92f4;
          }
          FUN_00807cb0(piVar1,pfVar4,7);
        }
        (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,param_5);
        (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
        *(char *)(puVar2 + 7) = param_3;
        puVar2[6] = 0;
        return;
      }
    }
    else if ((char)param_1 == '\0') {
      if (puVar2[6] != 2) {
        (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 1);
        FUN_00807cb0(piVar1,(float *)&DAT_015b936c,0);
        FUN_00807cb0(piVar1,(float *)&DAT_015b9378,2);
        FUN_00807cb0(piVar1,(float *)&DAT_015b9384,3);
      }
      puVar2[6] = 2;
      return;
    }
    if (((*param_2 == DAT_016e224c) && (param_2[1] == DAT_016e2250)) &&
       ((param_2[2] == DAT_016e2254 && ((char)param_1 == '\0')))) {
      if (puVar2[6] != 3) {
        (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 1);
        FUN_00807cb0(piVar1,(float *)&DAT_015b9348,0);
        FUN_00807cb0(piVar1,(float *)&DAT_015b9354,2);
        FUN_00807cb0(piVar1,(float *)&DAT_015b9360,3);
      }
      puVar2[6] = 3;
      *(undefined1 *)(puVar2 + 7) = 0;
      return;
    }
    puVar2[6] = 1;
    *(undefined1 *)(puVar2 + 7) = 0;
  }
  return;
}
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#define DAT_016e224c (*(int *)GIMG(0x16e224c))
#define DAT_016e2250 (*(int *)GIMG(0x16e2250))
#define DAT_016e2254 (*(int *)GIMG(0x16e2254))

// FUN_01068f70 @ 0x01068f70 (SporeApp(V2).c:1973497) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01068f70_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern int iRam02ae0c7e;
  undefined4 stack0xfffffff0;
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
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xddb63e53);
  *(undefined4 *)((int)this + 0x544) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fae3,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x544) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x548) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fae4,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x548) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x54c) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fae5,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x54c) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x550) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fae6,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x550) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x554) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fae7,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x554) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x558) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fb1b,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x558) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x55c) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fb1c,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x55c) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x560) = 0xffffffff;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fb1d,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)((int)this + 0x560) = *puVar4;
  }
  *(undefined4 *)((int)this + 0x564) = 0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x680fb1e,&stack0xfffffff0);
    if ((cVar2 != '\0') && (GHIDRA_PART(ushort, param_2, 2) == 10)) {
      puVar4 = FUN_0041ea00(local_8);
      *(undefined4 *)((int)this + 0x564) = *puVar4;
    }
    (**(code **)(iRam02ae0c7e + 4))();
  }
  return;
}
#undef local_8

// FUN_010691e0 @ 0x010691e0 (SporeApp(V2).c:1973588) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010691e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000001;
  undefined4 stack0xffffffb4;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_ESI;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
  int *piVar12;
  
  iVar2 = FUN_00b3d4a0();
  uVar3 = FUN_00ae9390(iVar2);
  if ((char)uVar3 == '\0') {
    iVar2 = 0;
    this = (void *)FUN_00b3d3f0();
    uVar4 = FUN_00e18c70(this,iVar2);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d230();
      bVar1 = FUN_00b5ca60(iVar2);
      if (!bVar1) {
        iVar2 = FUN_00b3d4d0();
        if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
          piVar5 = (int *)WindowManager();
          iVar2 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
          if (iVar2 == 0) {
            iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
            if (iVar2 != 0) {
              FUN_00b3d470();
              iVar2 = FUN_01036e20();
              if (iVar2 == 0) {
                if ((*(int *)(param_1 + 0x588) != 0) && (*(int *)(param_1 + 0x590) != 0)) {
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
                  }
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
                  }
                  FUN_008074a0(*(int **)(param_1 + 0x590));
                  piVar5 = *(int **)(param_1 + 0x590);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(param_1 + 0x590) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                  piVar5 = *(int **)(param_1 + 0x588);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(param_1 + 0x588) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                }
                piVar5 = *(int **)(param_1 + 0x588);
                if (piVar5 != (int *)0x0) {
                  *(undefined4 *)(param_1 + 0x588) = 0;
                  (**(code **)(*piVar5 + 4))((void *)(piVar5));
                }
              }
              else {
                piVar5 = (int *)SP_Renderer();
                (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
                if ((int *)(iVar2 + 0xd4) == *(int **)(param_1 + 0x588)) {
                  puStack_60 = (undefined4 *)0x106961a;
                  FUN_00809370(*(int **)(param_1 + 0x590));
                }
                else {
                  FUN_00b5f950((undefined4 *)(param_1 + 0x588),(int *)(iVar2 + 0xd4));
                  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  piVar12 = (int *)0x1c22519;
                  puStack_60 = (undefined4 *)0x106931f;
                  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  puStack_60 = (undefined4 *)0x1;
                  uStack_64 = 0x4cad958;
                  uStack_68 = 0x1069338;
                  piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_68 = 1;
                  uStack_6c = 0x1c22518;
                  uStack_70 = 0x1069351;
                  piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_70 = 1;
                  uStack_74 = 0x5e62728;
                  uStack_78 = 0x106936c;
                  fVar9 = (float)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_78 = 1;
                  piStack_7c = (int *)0x6270638;
                  piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  if (piVar5 != (int *)0x0) {
                    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
                  }
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
                  }
                  if (piVar7 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1);
                  }
                  if (piVar12 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar12 + 0x7c))((void *)(piVar12), 1);
                  }
                  piStack_7c = (int *)0x0;
                  (**(code **)(_DAT_00000001 + 0x7c))(1);
                  if (piVar10 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1);
                  }
                  piStack_7c = (int *)0x1069402;
                  puVar11 = (undefined4 *)FUN_00c707e0((int)fVar9);
                  piStack_7c = (int *)*puVar11;
                  (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
                  (**(code **)(**(int **)(param_1 + 0x59c) + 0x34))((void *)(*(int *)(param_1 + 0x59c)));
                  (**(code **)(**(int **)(param_1 + 0x59c) + 0x60))((void *)(*(int *)(param_1 + 0x59c)), &stack0xffffffb4);
                  (**(code **)(**(int **)(param_1 + 0x59c) + 100))((void *)(*(int *)(param_1 + 0x59c)), 0,0);
                  piVar5 = (int *)(param_1 + 0x590);
                  if (*(int *)(param_1 + 0x590) != 0) {
                    iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    if (iVar2 != 0) {
                      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), *(undefined4 *)(param_1 + 0x59c));
                    }
                    iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                    if (iVar2 != 0) {
                      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), *(undefined4 *)(param_1 + 0x598));
                    }
                    FUN_008074a0((int *)*piVar5);
                    piVar6 = (int *)*piVar5;
                    if (piVar6 != (int *)0x0) {
                      *piVar5 = 0;
                      (**(code **)(*piVar6 + 4))((void *)(piVar6));
                    }
                  }
                  piStack_7c = (int *)0x0;
                  puStack_60 = (undefined4 *)ghidra_f2p((fVar9 - 1.4013e-45));
                  FUN_00a16f40((int *)&piStack_7c);
                  piVar6 = FUN_008093b0(L"RolloverFrameGeneric",uStack_74,uStack_78,puStack_60);
                  FUN_00b5f950(piVar5,piVar6);
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(param_1 + 0x59c));
                  }
                  (**(code **)(*piStack_7c + 0xd8))((void *)(piStack_7c), *(undefined4 *)(param_1 + 0x59c));
                  if (unaff_ESI != (int *)0x0) {
                    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
                  }
                }
              }
            }
            if (*(int **)(param_1 + 0x59c) == (int *)0x0) {
              return;
            }
            (**(code **)(**(int **)(param_1 + 0x59c) + 0x7c))((void *)(*(int *)(param_1 + 0x59c)));
            return;
          }
        }
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x59c) + 0x7c))((void *)(*(int *)(param_1 + 0x59c)));
  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
  }
  FUN_008074a0(*(int **)(param_1 + 0x590));
  piVar5 = *(int **)(param_1 + 0x590);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x590) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0x588);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x588) = 0;
                    // WARNING: Could not recover jumptable at 0x010697ac. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return;
}
#undef piStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef puStack_60

// FUN_010697b0 @ 0x010697b0 (SporeApp(V2).c:1973794) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(int * * *)GIMG(0x16e2824))
#define DAT_016e282c (*(int * *)GIMG(0x16e282c))
void FUN_010697b0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_01069913();
  undefined4 stack0xffffff7c;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  void *this;
  undefined4 uVar6;
  int unaff_EBX;
  ulonglong uVar7;
  float fVar8;
  float *pfVar9;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  iVar4 = FUN_00b3d470();
  piVar1 = *(int **)(iVar4 + 0x30);
  if (param_1 == 0.0) {
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
    return;
  }
  fVar5 = (float)FUN_01021240();
  if (param_1 == fVar5) {
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
    return;
  }
  FUN_005c65e0((int)param_1);
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  if (*(char *)(iVar4 + 0x74c) == '\x01') {
    iVar4 = FUN_00b3d470();
    if (param_1 == *(float *)(iVar4 + 0x38)) {
      return;
    }
    FUN_005c65e0((int)fVar5);
    iVar4 = FUN_00b3d470();
    *(float *)(iVar4 + 0x38) = param_1;
  }
  else {
    iVar4 = FUN_00ffbe50();
    iVar4 = FUN_00a1ad60(iVar4);
    (**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
  }
  local_60 = 0x3f2b851f;
  local_5c = 0x3d4ccccd;
  fVar8 = param_1;
  this = (void *)FUN_00ffbe50();
  uVar6 = FUN_00ffc8d0(this,fVar8);
  FUN_00ffbe50();
  uVar7 = FUN_00ffc4e0((int)fVar5,(int)param_1);
  if ((char)uVar6 != '\0') {
    iVar4 = FUN_01021300();
    iVar4 = FUN_00c30cb0(iVar4);
    if ((int)uVar7 <= iVar4) goto LAB_01069913;
  }
  local_58 = 0x3f2b851f;
  local_54 = 0x3d4ccccd;
  local_50 = 0x3dcccccd;
  local_60 = 0x3d4ccccd;
  local_5c = 0x3dcccccd;
LAB_01069913: ;
  pfVar9 = (float *)&DAT_00000001;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  iVar4 = FUN_00b3d470();
  piVar1 = *(int **)(iVar4 + 0x94);
  iVar4 = FUN_00b3d470();
  piVar2 = *(int **)(iVar4 + 0x30);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x840cea6,0,(undefined4 *)(iVar4 + 0x30));
  iVar4 = FUN_00b3d470();
  piVar1 = *(int **)(iVar4 + 0x30);
  cVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  if (cVar3 == '\0') {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  }
  uStack_44 = DAT_016e2824;
  uStack_40 = DAT_016e2828;
  uStack_48 = 0;
  uStack_3c = DAT_016e282c;
  sStack_46 = 0;
  uStack_38 = 0x3f800000;
  FUN_0041cb40(auStack_34,&DAT_016e2800);
  uStack_48 = uStack_48 | 4;
  sStack_46 = sStack_46 + 1;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &uStack_48);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  FUN_01043d10((float *)&stack0xffffff7c,pfVar9,0.1,&local_60);
  (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0xd,local_60,local_5c - local_60 >> 2);
  (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 5,&stack0xffffff7c,3);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
    return;
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(undefined4 *)GIMG(0x16e2824))
#define DAT_016e282c (*(undefined4 *)GIMG(0x16e282c))

// FUN_01069aa0 @ 0x01069aa0 (SporeApp(V2).c:1973913) [ci_lift, code_label, frame, reloc_const, unknown_ret, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01069aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01069def();
  void *pvVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  char cVar16;
  float fVar17;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  GetMainWindowArea(local_10);
  local_30 = (int *)ghidra_f2p(((local_8 - local_10[0]) * 0.5 + 5.0));
  uVar4 = FUN_01021240();
  iVar5 = FUN_01067510(param_1,uVar4);
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65680f8);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0 < iVar5);
    iStack_48 = 0;
    cVar2 = '\0';
    fVar17 = 10.0;
    if (0 < iVar5) {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      fStack_28 = *pfVar7;
      fStack_24 = pfVar7[1];
      fStack_20 = pfVar7[2];
      fStack_1c = pfVar7[3];
      local_30 = (int *)ghidra_f2p(((local_10[0] - fStack_18) * 0.5 - (fStack_20 - fStack_28) * 0.5));
      (**(code **)(*piVar6 + 100))((void *)(piVar6), local_30,0);
      puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      local_30 = (int *)*puVar8;
      uStack_2c = puVar8[1];
      fStack_28 = (float)puVar8[2];
      fStack_24 = (float)iVar5 * 25.0 + 49.0;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &local_30);
      cVar16 = '\0';
      fVar15 = 13.0;
      iVar5 = iStack_38;
      fVar9 = (float)FUN_01021240();
      FUN_010677b0(param_1,fVar9,iVar5,fVar15,cVar16);
      piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567050);
      if (piVar6 != (int *)0x0) {
        if ((*(int *)((int)param_1 + 0x5ac) == 0) ||
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5ac)), (char)uVar10 == '\0')) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar10);
        if ((*(int *)((int)param_1 + 0x5ac) != 0) &&
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5ac)), (char)uVar10 != '\0')) {
          puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,0x41200000);
          fVar17 = 35.0;
        }
      }
      piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567051);
      if (piVar6 != (int *)0x0) {
        if ((*(int *)((int)param_1 + 0x5b0) == 0) ||
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5b0)), (char)uVar10 == '\0')) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar10);
      }
      if ((*(int *)((int)param_1 + 0x5b0) != 0) &&
         (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5b0)), (char)uVar10 != '\0')) {
        if (piVar6 != (int *)0x0) {
          puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17);
          fVar17 = fVar17 + 25.0;
        }
        iVar5 = FUN_01021240();
        local_30 = FUN_00bba790(iVar5);
        iVar5 = local_30[1] - *local_30 >> 2;
        cVar2 = '\x01';
        iStack_38 = 0;
        if (0 < iVar5) {
          do {
            iVar12 = iStack_38;
            pvVar1 = *(void **)(*local_30 + iStack_38 * 4);
            if ((((*(int *)((int)pvVar1 + 0x28) != 1) && (*(int *)((int)pvVar1 + 0x28) != 0)) &&
                (uVar4 = FUN_00b8d970((int)pvVar1), (char)uVar4 == '\0')) &&
               (iVar11 = FUN_00b8dab0((int)pvVar1), iVar11 == 5)) {
              if (iStack_48 < 5) {
                piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),(&DAT_0149c148)[iStack_48]);
                iVar12 = FUN_00deced0(piVar6);
                if (piVar6 == (int *)0x0) {
LAB_01069def: ;
                  bVar3 = false;
                }
                else {
                  uVar4 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
                  bVar3 = true;
                  if ((uVar4 & 1) == 0) goto LAB_01069def;
                }
                if ((piVar6 != (int *)0x0) && (!bVar3)) {
                  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
                }
                iStack_3c = -1;
                fVar14 = FUN_00c8c7f0(pvVar1,&iStack_3c);
                if ((fVar14 < (float10)100.0) || (iVar11 = FUN_01021090(), iStack_3c != iVar11)) {
                  iVar11 = (**(code **)(*(int *)(iVar12 + 0x20c) + 0x18))((void *)(iVar12 + 0x20c));
                  if ((iVar11 != 0) || (!bVar3)) {
                    *(void **)(DAT_016e0d08 + 0xc) = pvVar1;
                    uVar10 = SP_cString_c_str((int)param_1 + 0xf8);
                    FUN_00806de0(piVar6,(char)uVar10);
                    (**(code **)(*(int *)(iVar12 + 0x20c) + 0x14))((void *)(iVar12 + 0x20c), 0);
                  }
                  cVar2 = '\0';
                }
                else {
                  iVar11 = (**(code **)(*(int *)(iVar12 + 0x20c) + 0x18))((void *)(iVar12 + 0x20c));
                  if ((iVar11 != 1) || (!bVar3)) {
                    *(void **)(DAT_016e0d08 + 0xc) = pvVar1;
                    uVar10 = SP_cString_c_str((int)param_1 + 0xe4);
                    FUN_00806de0(piVar6,(char)uVar10);
                    (**(code **)(*(int *)(iVar12 + 0x20c) + 0x14))((void *)(iVar12 + 0x20c), 1);
                  }
                }
              }
              iStack_48 = iStack_48 + 1;
              iVar12 = iStack_38;
            }
            iStack_38 = iVar12 + 1;
          } while (iStack_38 < iVar5);
        }
        piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65b9b00);
        if (piVar6 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))
                    ((void *)(piVar6), (float)(5 - iStack_48) * 16.5 + 27.0,*(undefined4 *)(iVar5 + 4));
        }
      }
    }
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65680e8);
    if ((piVar6 != (int *)0x0) && ((**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,cVar2), cVar2 != '\0')) {
      puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17 + 5.0);
    }
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65ce2da);
    if (piVar6 != (int *)0x0) {
      iVar5 = FUN_00b3d2a0();
      iVar12 = FUN_00ba6490(iVar5);
      iVar5 = FUN_01021240();
      iVar5 = *(int *)(iVar5 + 0x70);
      iVar11 = FUN_01021240();
      iVar11 = FUN_00b1fdb0(iVar11);
      fVar14 = FUN_01037dd0(iVar12,iVar5,iVar11);
      local_30 = (int *)ghidra_f2p((float)fVar14);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,(float10)100.0 <= fVar14);
      if (100.0 <= ghidra_p2f((void *)(local_30))) {
        puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17 + 5.0);
      }
    }
    if (iStack_48 < 5) {
      piVar6 = &DAT_0149c148 + iStack_48;
      do {
        piVar13 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*piVar6);
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
        }
        piVar6 = piVar6 + 1;
      } while ((int)piVar6 < ((int)GIMG(0x149c15c)));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_48
#undef iStack_3c
#undef iStack_38
#undef local_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_10
#undef local_8
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106a0a0 @ 0x0106a0a0 (SporeApp(V2).c:1974110) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0106a0a0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xffffffe0;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint unaff_EBP;
  char unaff_DI;
  int unaff_retaddr;
  uint uVar7;
  int iStack_4;
  
  iVar2 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar2);
  (**(code **)(**(int **)((int)this + 0x598) + 0xf0))((void *)(*(int *)((int)this + 0x598)), 0x1c22446,1);
  iVar2 = 0;
  uVar7 = unaff_EBP & 0xffffff00;
  if (!bVar1) {
    FUN_00feb9f0();
    piVar3 = (int *)FUN_00fedd50();
    piVar6 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar6 != piVar3) {
      do {
        iVar4 = *piVar6;
        bVar1 = FUN_00c44c80(iVar4);
        if ((((bVar1) && (*(int *)(iVar4 + 0x17c) == 0)) &&
            (iVar4 = FUN_00c45ce0(iVar4), iVar4 != 0)) &&
           ((((unaff_retaddr != 0 && (unaff_retaddr == iVar4)) ||
             ((iStack_4 != 0 && (iVar4 = FUN_00b8de30(*(int *)(iVar4 + 0x13c)), iStack_4 == iVar4)))
             ) && (iVar2 < 3)))) {
          uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
          FUN_01068800(*(int **)((int)this + 0x598),iVar2);
          iVar2 = iVar2 + 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar3);
      if ((char)uVar7 != '\0') {
        (**(code **)(**(int **)((int)this + 0x598) + 100))((void *)(*(int *)((int)this + 0x598)), param_1,0);
        puVar5 = (uint *)(**(code **)(**(int **)((int)this + 0x598) + 0x34))((void *)(*(int *)((int)this + 0x598)));
        uVar7 = *puVar5;
        (**(code **)(**(int **)((int)this + 0x598) + 0x60))((void *)(*(int *)((int)this + 0x598)), &stack0xffffffe0);
      }
    }
  }
  if (iVar2 < 3) {
    iVar4 = (iVar2 + 0x1c2245) * 0x10;
    iVar2 = 3 - iVar2;
    do {
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0xf0))((void *)(*(int *)((int)this + 0x598)), iVar4,1);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(**(int **)((int)this + 0x598) + 0x7c))((void *)(*(int *)((int)this + 0x598)), 1,uVar7);
  if (unaff_DI == '\0') {
    return 0;
  }
  return *(undefined4 *)((int)this + 0x598);
}

// FUN_0106a280 @ 0x0106a280 (SporeApp(V2).c:1974177) [ci_lift, frame, regvars, vcall_this]
void FUN_0106a280_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 unaff_ESI;
  float *pfVar9;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  iVar1 = FUN_01021370();
  fVar2 = (float)FUN_00b8de30(iVar1);
  local_20 = fVar2;
  local_1c = (float)FUN_01021240();
  if ((fVar2 != 0.0) && (local_1c != 0.0)) {
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x616ebc0);
    piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x616ebb8);
    piVar5 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x6174050);
    if ((piVar3 != (int *)0x0) && ((piVar4 != (int *)0x0 && (piVar5 != (int *)0x0)))) {
      pfVar8 = &local_20;
      pfVar9 = &local_18;
      pfVar6 = (float *)FUN_005c65e0((int)local_20);
      FUN_01066630(pfVar6,pfVar9,pfVar8);
      pfVar8 = &local_1c;
      pfVar9 = &local_20;
      pfVar6 = (float *)FUN_005c65e0((int)local_1c);
      FUN_01066630(pfVar6,pfVar9,pfVar8);
      SP_cString_cString_df0910(local_14,0xf5e156f8,0x66dde72);
      uVar7 = SP_cString_c_str((int)local_14);
      FUN_00806de0(piVar5,(char)uVar7);
      pfVar8 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      local_1c = pfVar8[2] - *pfVar8;
      pfVar8 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fVar2 = local_1c;
      local_1c = ((pfVar8[2] + *pfVar8) * 0.5) / local_1c;
      if (local_20 <= local_18) {
        local_20 = (1.0 - local_20 / local_18) * (1.0 - local_1c) + local_1c;
      }
      else {
        local_20 = (1.0 - (local_20 - local_18) / (10000.0 - local_18)) * local_1c;
      }
      local_1c = 0.0;
      local_18 = 1.0;
      if (local_20 <= 1.0) {
        pfVar8 = &local_20;
        if (local_20 < 0.0) {
          pfVar8 = &local_1c;
        }
      }
      else {
        pfVar8 = &local_18;
      }
      local_20 = *pfVar8 * fVar2;
      pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      (**(code **)(*piVar5 + 0x70))((void *)(piVar5), local_20 - (pfVar8[2] - *pfVar8) * 0.5,pfVar8[1]);
      piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x616ebc8);
      if (piVar3 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), unaff_ESI,*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4));
      }
      SP_cString_cString((int *)&local_1c);
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_0106a4e0 @ 0x0106a4e0 (SporeApp(V2).c:1974253) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106a4e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0106a517();
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  undefined3 extraout_var;
  void *unaff_ESI;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_24 = param_1;
  if (*(void **)((int)param_1 + 600) == (void *)0x0) {
LAB_0106a517: ;
    local_2c = local_2c & 0xffffff00;
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x755f180,'\x01');
    if (piVar4 == (int *)0x0) goto LAB_0106a517;
    uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    local_2c = CONCAT31(GHIDRA_PART(uint3, local_2c, 1),uVar1) & 0xffffff01;
  }
  FUN_01066230(param_1,(char)local_2c);
  piVar4 = (int *)FUN_01021260();
  uVar5 = FUN_010212a0();
  *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar5;
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x562a2da);
  if (piVar6 == (int *)0x0) {
LAB_0106a56d: ;
    if (piVar4 != (int *)0x0) {
      local_2c = FUN_00c70e00((int)piVar4);
      goto LAB_0106a5b9;
    }
  }
  else {
    if (piVar4 != (int *)0x0) {
      puVar7 = (undefined4 *)FUN_00c707e0((int)piVar4);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar7);
      goto LAB_0106a56d;
    }
    iVar8 = FUN_01021230();
    if (iVar8 == 0) {
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), &DAT_013ec468);
    }
    else {
      puVar7 = (undefined4 *)FUN_00c8b540(iVar8);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar7);
    }
  }
  local_2c = 0;
LAB_0106a5b9: ;
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x36fe7c1);
  if (piVar6 != (int *)0x0) {
    iStack_28 = CONCAT31(GHIDRA_PART(uint3, iStack_28, 1),0 < (int)local_2c);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iStack_28);
    if ((char)iStack_28 != '\0') {
      iVar8 = piVar4[0x4f];
      iVar9 = FUN_01021370();
      if (iVar8 == iVar9) {
        FUN_00e2f5c0(piVar6,(float *)&DAT_015b9124);
      }
      else {
        cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        if (cVar2 == '\0') {
          pfVar11 = (float *)FUN_00e2eba0(piVar4[0x4f]);
          FUN_00e2f5c0(piVar6,pfVar11);
          SP_cString_cString_df0910(aiStack_14,0x2db6dad3,0x473d0cf);
          uVar5 = SP_cString_c_str((int)aiStack_14);
          FUN_00806de0(piVar6,(char)uVar5);
          SP_cString_cString(aiStack_14);
        }
        else {
          FUN_00e2f5c0(piVar6,(float *)&DAT_015b9118);
        }
      }
    }
  }
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x36c0957);
  piVar10 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x44d94d1);
  if ((((int)local_2c < 2) || (piVar6 == (int *)0x0)) || (piVar10 == (int *)0x0)) {
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,0);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  }
  else {
    SP_cString_cString_df0910(aiStack_14,0x2db6dad3,0x3e81c64);
    iVar8 = *piVar10;
    uVar5 = SP_cString_c_str((int)aiStack_14);
    (**(code **)(iVar8 + 0x80))(uVar5);
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,1);
    uVar5 = SP_cString_c_str((int)auStack_20);
    FUN_00806de0(piVar10,(char)uVar5);
    pfVar11 = (float *)FUN_01065f00(&local_2c,piVar4[0x4f]);
    FUN_00e2f5c0(piVar6,pfVar11);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    SP_cString_cString(&iStack_28);
    param_1 = unaff_ESI;
  }
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6748980);
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6;
    if (piVar4 != (int *)0x0) {
      bVar3 = FUN_00c70b50((int)piVar4);
      piVar10 = (int *)CONCAT31(extraout_var,bVar3);
      if (bVar3) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,CONCAT31(extraout_var,1));
        return;
      }
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,(uint)piVar10 & 0xffffff00);
  }
  return;
}
#undef local_2c
#undef iStack_28
#undef local_24
#undef auStack_20
#undef aiStack_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106a7b0 @ 0x0106a7b0 (SporeApp(V2).c:1974379) [code_label, frame, vcall_this]
void FUN_0106a7b0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0106a846();
  extern uint LAB_0106a875();
  extern uint LAB_0106a8c7();
  extern uint LAB_0106a926();
  int iVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  void *this_00;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  void *this_01;
  float *pfVar13;
  int *piVar14;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  bVar4 = 0;
  bVar2 = 0;
  *param_2 = 0xffffffff;
  iVar8 = FUN_01021260();
  if (iVar8 != 0) {
    iVar1 = *(int *)(iVar8 + 0x13c);
    this_00 = (void *)FUN_00c71e30(iVar8);
    if ((this_00 != (void *)0x0) && (iVar1 != 0)) {
      iVar8 = FUN_01002bd0();
      iVar8 = FUN_00b1fdb0(iVar8);
      iVar9 = FUN_00b3d410();
      uVar10 = FUN_00e393b0(iVar9);
      if ((char)uVar10 == '\0') {
        uVar11 = FUN_01065b30((int)this);
        if ((char)uVar11 != '\0') goto LAB_0106a846;
        iVar9 = FUN_00b3d4d0();
        uVar10 = FUN_00ac80f0(iVar9);
        if ((char)uVar10 != '\0') goto LAB_0106a846;
        if (iVar8 != 0) {
          uVar10 = FUN_00ff6360(iVar8);
          if ((char)uVar10 != '\0') goto LAB_0106a846;
        }
        bVar6 = false;
      }
      else {
  LAB_0106a846: ;
        bVar6 = true;
      }
      iVar8 = FUN_01021080();
      if (iVar8 == 2) {
  LAB_0106a875: ;
        bVar3 = true;
      }
      else {
        iVar8 = FUN_01021080();
        if (iVar8 == 1) {
          iVar8 = FUN_00ffbe50();
          iVar8 = FUN_00a1ad60(iVar8);
          if (*(char *)(iVar8 + 0x74c) == '\0') goto LAB_0106a875;
        }
        bVar3 = false;
      }
      if ((bVar6) || (bVar3)) {
        bVar4 = 0;
  LAB_0106a8c7: ;
        bVar2 = 0;
      }
      else {
        bVar4 = 1;
        cVar5 = FUN_00c30910((int)this_00);
        if (cVar5 != '\0') {
          uVar11 = *(uint *)((int)this_00 + 0x84);
          uVar12 = XML_GetIdAttributeIndex_08d0e0(iVar1);
          this_01 = (void *)FUN_00b3d4a0();
          bVar6 = FUN_00ae9b90(this_01,uVar11,uVar12);
          if (!bVar6) goto LAB_0106a8c7;
        }
        iVar8 = FUN_0067caf0();
        uVar10 = FUN_00678ed0(iVar8);
        if ((char)uVar10 == '\0') goto LAB_0106a8c7;
        bVar2 = 1;
      }
      pfVar13 = FUN_00c32cd0(this_00,local_c);
      uVar11 = FUN_00458a40(pfVar13);
      *param_2 = uVar11;
    }
    iVar8 = FUN_00b3d4a0();
    uVar10 = FUN_00ae9390(iVar8);
    if ((char)uVar10 == '\0') {
      if (*(void **)((int)this + 600) != (void *)0x0) {
        piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x755f180,'\x01');
        if (piVar14 != (int *)0x0) {
          bVar7 = (**(code **)(*piVar14 + 0x28))((void *)(piVar14));
          if ((bVar7 & 1) != 0) goto LAB_0106a926;
        }
      }
      bVar6 = false;
    }
    else {
  LAB_0106a926: ;
      bVar6 = true;
    }
    if ((bool)(bVar2 & !bVar6)) {
      *param_1 = 1;
      return;
    }
    if ((bool)(bVar4 & !bVar6)) {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 2;
  return;
}
#undef local_c

// FUN_0106a970 @ 0x0106a970 (SporeApp(V2).c:1974497) [frame, vcall_this]
void FUN_0106a970(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)((int)param_1 + 0x5cc);
  local_4 = param_1;
  FUN_0106a7b0(param_1,piVar1,(uint *)&local_4);
  piVar2 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x5d6aa28);
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x17f29bf);
  piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x61b0530);
  if (((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) && (piVar4 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,*piVar1 != 2);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,*piVar1 != 2);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,*piVar1 == 1);
  }
  return;
}
#undef local_4

// FUN_0106aa10 @ 0x0106aa10 (SporeApp(V2).c:1974522) [vcall_this]
void FUN_0106aa10(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)((int)this + 0x5d0) != '\0') {
    *(byte *)((int)this + 0x5d1) = (byte)param_1;
    return;
  }
  iVar1 = FUN_00ff3f00(*(int *)((int)this + 0x238));
  if (iVar1 == 0) {
    piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if (((byte)(uVar3 >> 2) & 1) != (byte)param_1) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,param_1);
      FUN_01067fb0((int)this);
    }
    *(byte *)((int)this + 0x5d1) = (byte)param_1;
    return;
  }
  *(byte *)((int)this + 0x5d1) = (byte)param_1;
  return;
}

// FUN_0106aab0 @ 0x0106aab0 (SporeApp(V2).c:1974556) [vcall_this]
void FUN_0106aab0(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  if ((*(char *)((int)this + 0x5d0) == '\0') && (*(char *)((int)this + 0x5d1) == '\0')) {
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    }
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if (((byte)(uVar2 >> 2) & 1) != (byte)param_1) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,param_1);
      FUN_01067fb0((int)this);
    }
  }
  return;
}

// FUN_0106ab20 @ 0x0106ab20 (SporeApp(V2).c:1974581) [ci_lift, regvars, vcall_this]
void FUN_0106ab20_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint3 extraout_var;
  uint uVar4;
  uint3 uVar6;
  int iVar5;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar7;
  
  bVar7 = param_1 != 0;
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x562a141);
  piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x453ef531);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,bVar7);
  FUN_01067fb0((int)this);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,bVar7);
  FUN_01068080((int)this);
  piVar1 = unaff_EBX;
  if (bVar7) {
    uVar6 = extraout_var;
    if (*(char *)((int)this + 0x5d2) == '\0') {
      iVar5 = CONCAT31(extraout_var,1);
      goto LAB_0106abe6;
    }
  }
  else {
    uVar4 = (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
    uVar6 = (uint3)(uVar4 >> 10);
    *(byte *)((int)this + 0x5d2) = ~(byte)(uVar4 >> 2) & 1;
  }
  iVar5 = (uint)uVar6 << 8;
LAB_0106abe6: ;
  (**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), 4,iVar5);
  FUN_01068140((int)this);
  if ((unaff_EDI == 2) || (unaff_EDI == 3)) {
    piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
    if ((piVar2 != (int *)0x0) &&
       ((piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0 &&
        (uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), (bool)((byte)(uVar4 >> 2) & 1) != (unaff_EDI == 3)
        )))) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,piVar1);
      FUN_01067fb0((int)this);
    }
  }
  return;
}

// FUN_0106ac90 @ 0x0106ac90 (SporeApp(V2).c:1974644) [ci_lift, frame, vcall_this]
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(int * * *)GIMG(0x16e2824))
#define DAT_016e282c (*(int * *)GIMG(0x16e282c))
void FUN_0106ac90_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define uStack_48 GHIDRA_FVAR(int *, 0x48)
#define ppiStack_44 GHIDRA_FVAR(int **, 0x44)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [40], 0x34)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  iVar2 = FUN_01021080();
  if (iVar2 != 0) {
    local_3c = (int *)0x0;
    ppiStack_44 = (int **)0x106acae;
    piVar3 = (int *)FUN_0067ddd0();
    piVar4 = local_3c;
    if (local_3c != (int *)0x0) {
      local_3c = (int *)0x0;
      ppiStack_44 = (int **)0x106acc7;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiStack_44 = &local_3c;
    uStack_48 = (int *)0x0;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x3e2cc60);
    if (cVar1 != '\0') {
      piVar4 = (int *)0x0;
      (**(code **)(*uStack_48 + 8))((void *)(uStack_48));
      ppiStack_44 = DAT_016e2824;
      local_3c = DAT_016e282c;
      uStack_48 = (int *)0x0;
      uStack_38 = 0x3f800000;
      FUN_0041cb40(auStack_34,&DAT_016e2800);
      iVar2 = FUN_01021080();
      if (iVar2 == 2) {
        piVar3 = (int *)FUN_005c65e0(iStack_c);
        ppiStack_44 = (int **)*piVar3;
        local_3c = (int *)piVar3[2];
        uStack_48 = (int *)(CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,(short)uStack_48) | 4);
      }
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_48);
    }
    if (uStack_48 != (int *)0x0) {
      (**(code **)(*uStack_48 + 4))((void *)(uStack_48));
    }
  }
  return;
}
#undef uStack_48
#undef ppiStack_44
#undef local_3c
#undef uStack_38
#undef auStack_34
#undef iStack_c
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(undefined4 *)GIMG(0x16e2824))
#define DAT_016e282c (*(undefined4 *)GIMG(0x16e282c))

// FUN_0106ada0 @ 0x0106ada0 (SporeApp(V2).c:1974698) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0106ada0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 stack0xffffff04;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  char cVar11;
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
  int iVar12;
  int iVar13;
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define aiStack_cc GHIDRA_FARR(int, [2], 0xcc)
#define puStack_c4 GHIDRA_FVAR(undefined *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined2 *, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
  uint uVar14;
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  uVar3 = *(undefined4 *)(param_1 + 0x5b8);
  uVar14 = 0xfffffff4;
  pvVar1 = (void *)FUN_00b3d3f0();
  FUN_00e19350(pvVar1,uVar14,uVar3);
  iVar2 = FUN_01002bd0();
  pvVar1 = (void *)FUN_00bfc5f0(iVar2);
  iVar2 = FUN_00b3d3d0();
  uVar3 = FUN_0103a040(iVar2);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x664c270);
  if ((piVar4 != (int *)0x0) && ((char)uVar3 != '\0')) {
    uVar3 = sIsMasterBadge(*(int *)(param_1 + 0x5b8));
    if ((char)uVar3 == '\0') {
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      }
      FUN_00435ed0(0xed858785,uVar3);
      uStack_68 = 0x106ae41;
      GetMainWindowArea(auStack_24);
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
      (**(code **)(*piVar4 + 100))((void *)(piVar4));
      uStack_68 = 0x664a9d6;
      uStack_6c = 0x106aebe;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_6c = 0;
      uStack_70 = 1;
      uStack_74 = 0x106aecb;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_74 = 1;
      uStack_78 = 0x664a9d7;
      uStack_7c = 0x106aede;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_7c = 0;
      uStack_80 = 1;
      uStack_84 = 0x106aeeb;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_84 = 1;
      uStack_88 = 0x664a9d8;
      uStack_8c = 0x106aefe;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_8c = 0;
      uStack_90 = 1;
      uStack_94 = 0x106af0b;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_94 = 1;
      uStack_98 = 0x664a9d9;
      uStack_9c = 0x106af1e;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_9c = 0;
      uStack_a0 = 1;
      uStack_a4 = 0x106af2b;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_a4 = 1;
      uStack_a8 = 0x664a9da;
      uStack_ac = 0x106af3e;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_ac = 0;
      uStack_b0 = 1;
      uStack_b4 = 0x106af4b;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_b4 = 1;
      uStack_b8 = 0x664a9d0;
      puStack_bc = (undefined2 *)0x106af5e;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      puStack_bc = (undefined2 *)0x0;
      puStack_c0 = (undefined *)0x1;
      puStack_c4 = (undefined *)0x106af6b;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      puStack_c4 = (undefined *)0x1;
      aiStack_cc[1] = 1;
      aiStack_cc[0] = 0x106af78;
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      aiStack_cc[0] = 1;
      uStack_d0 = 0x674aa78;
      uStack_d4 = 0x106af8b;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      uStack_d4 = 1;
      piStack_d8 = (int *)&DAT_00000001;
      uStack_dc = 0x106af98;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uStack_dc = 1;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      uVar3 = 0;
      pfVar6 = (float *)FUN_00fe5520(pvVar1,&uStack_d4);
      FUN_00807cb0(piVar5,pfVar6,uVar3);
      puStack_c4 = &_Src_01667bac;
      puStack_c0 = &_Src_01667bac;
      puStack_bc = &DAT_01667bae;
      FUN_00fe4710(pvVar1,*(uint *)(param_1 + 0x5b8),&puStack_c4);
      iVar13 = 1;
      iVar2 = 0x664a9d3;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
      piStack_100 = (int *)0x106b038;
      FUN_00fe4830(pvVar1,*(uint *)(param_1 + 0x5b8),&uStack_d0);
      piStack_100 = (int *)0x106b04b;
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      piStack_100 = piStack_d8;
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
      FUN_00fe49a0(pvVar1,*(undefined4 *)(param_1 + 0x5b8),&uStack_dc);
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x678cd68,1);
      uVar3 = 1;
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
      FUN_008099a0(piVar4,0,'\0');
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
      cVar11 = '\x01';
      cVar10 = '\0';
      pvVar1 = (void *)FUN_0067cac0();
      FUN_0067c420(pvVar1,cVar10,cVar11);
      iVar9 = 0;
      do {
        iVar12 = iVar2;
        uVar7 = FUN_0103a040(iVar2);
        if ((char)uVar7 == '\0') break;
        uVar7 = FUN_0103a060(iVar2);
        piStack_100 = (int *)0x0;
        piVar8 = (int *)PropertyManager();
        piVar5 = piStack_100;
        iVar2 = iVar12;
        if (piStack_100 != (int *)0x0) {
          piStack_100 = (int *)0x0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          iVar2 = iVar12;
        }
        (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), uVar7,0x34d97fa,&piStack_100);
        if (piStack_100 != (int *)0x0) {
          FUN_006b5060(aiStack_cc);
          FUN_006a1360(piStack_100,0x3068d95d,aiStack_cc,param_1,uVar3);
          piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), iVar9 + 0x664a9d6,1);
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          iVar12 = *piVar5;
          uVar7 = SP_cString_c_str((int)&uStack_dc);
          (**(code **)(iVar12 + 0x80))(uVar7);
          uVar7 = 0;
          FUN_006a12a0(piStack_100,0x35d5cb4,&stack0xffffff04,param_1,uVar3);
          uVar14 = 0xfffffff5;
          pvVar1 = (void *)FUN_00b3d3f0();
          FUN_00e19350(pvVar1,uVar14,uVar7);
          SP_cString_cString(aiStack_cc);
          if (piStack_100 != (int *)0x0) {
            (**(code **)(*piStack_100 + 4))((void *)(piStack_100));
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 5);
      uVar7 = 0x131a9f54;
      uVar3 = 0x2e7b3501;
      pvVar1 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar1,uVar3,uVar7);
      if ((2 < (int)(1U - iVar13 & 0xfffffffe)) && (iVar13 != 0)) {
        FUN_00f47380(iVar13);
      }
    }
  }
  return;
}
#undef piStack_100
#undef uStack_dc
#undef piStack_d8
#undef uStack_d4
#undef uStack_d0
#undef aiStack_cc
#undef puStack_c4
#undef puStack_c0
#undef puStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef auStack_24

// FUN_0106b220 @ 0x0106b220 (SporeApp(V2).c:1974911) [ci_lift, vcall_this]
void FUN_0106b220_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  char cVar10;
  
  iVar3 = FUN_01002bd0();
  iVar3 = FUN_00bfc5f0(iVar3);
  uVar4 = sIsMasterBadge(param_1);
  iVar5 = FUN_00fe54d0(iVar3);
  if ((char)uVar4 == '\0') {
    if (iVar5 != 0) {
      piVar6 = (int *)FUN_0067ddd0();
      piVar2 = *(int **)((int)this + 0x594);
      piVar1 = (int *)((int)this + 0x594);
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar5,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
  }
  else {
    cVar10 = '\x01';
    uVar9 = 4;
    iVar7 = FUN_00ffbe50();
    pvVar8 = (void *)FUN_00a1ad60(iVar7);
    FUN_00c389c0(pvVar8,uVar9,cVar10);
  }
  cVar10 = '\x01';
  uVar9 = 6;
  iVar7 = FUN_00ffbe50();
  pvVar8 = (void *)FUN_00a1ad60(iVar7);
  FUN_00c389c0(pvVar8,uVar9,cVar10);
  *(int *)((int)this + 0x5b8) = param_1;
  if (((char)uVar4 == '\0') && (iVar5 == 0)) {
    FUN_0106ada0((int)this);
  }
  *(undefined1 *)(iVar3 + 0xa0) = 1;
  return;
}

// FUN_0106b310 @ 0x0106b310 (SporeApp(V2).c:1974966) [ci_lift, code_label, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_0106b310_ghidra(void *this, int param_1)
{
  extern uint LAB_0106b407();
  extern uint LAB_0106b487();
  extern uint LAB_0106b4ec();
  undefined4 stack0xffffffbc;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  
  iVar3 = FUN_01021080();
  if (iVar3 != 2) {
LAB_0106b4ec: ;
    return (undefined4)FUN_01068230((int)this);
  }
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  cVar2 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
  if (cVar2 == '\0') goto LAB_0106b4ec;
  iVar3 = FUN_00b3d380();
  if ((*(uint *)(iVar3 + 0x48) >> 1 & 1) != 0) goto LAB_0106b4ec;
  if (param_1 == 0) {
LAB_0106b487: ;
    uVar8 = *(undefined4 *)((int)this + 0x5bc);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar8);
      if (cVar2 != '\0') {
        FUN_00572020();
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0x17b6fd56,uVar8);
      }
    }
    return (undefined4)FUN_01068230((int)this);
  }
  pfVar5 = (float *)FUN_005c65e0(param_1);
  iVar3 = FUN_01021240();
  pfVar6 = (float *)FUN_005c65e0(iVar3);
  fVar11 = FUN_010434e0(pfVar6,pfVar5);
  iVar3 = FUN_00ffbe50();
  fVar12 = FUN_00ffbfd0(iVar3);
  if (fVar12 < (float10)(float)fVar11) goto LAB_0106b487;
  uVar7 = FUN_00bb9fb0(param_1);
  uVar8 = *(undefined4 *)((int)this + 0x5bc);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar8);
    if (cVar2 != '\0') goto LAB_0106b407;
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  *(undefined4 *)((int)this + 0x5bc) = uVar8;
  FUN_00435ed0((-(uint)((uVar7 & 0xff) != 0) & 0xdf02cb03) + 0x61fcea3d,uVar8);
LAB_0106b407: ;
  if (((char)uVar7 != '\0') &&
     (piVar4 = (int *)((int)this + 0x5c0), *(int *)((int)this + 0x5c0) == 0)) {
    piVar9 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x28115ab8,0,piVar4);
    if (*piVar4 != 0) {
      FUN_00434040((undefined2 *)&stack0xffffffbc);
      puVar10 = (undefined4 *)FUN_005c65e0(param_1);
      FUN_00571d40(&stack0xffffffbc,puVar10);
      (**(code **)(*(int *)*piVar4 + 0x14))((void *)(*piVar4), &stack0xffffffbc);
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106b500 @ 0x0106b500 (SporeApp(V2).c:1975064) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0106b500_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  uint *this_00;
  undefined4 *puVar3;
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if ((*(void **)((int)this + 0x5c4) != (void *)0x0) &&
     (iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),param_1), iVar1 == 0)) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),(int *)0x0);
    while (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x5c4) + 0xa8))((void *)(*(int *)((int)this + 0x5c4)), iVar1,1);
      iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),(int *)0x0);
    }
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar2);
    if (this_00 == (uint *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = sym_0cSPUIPosseItemSpace(this_00,param_1);
    }
    (**(code **)(**(int **)((int)this + 0x5c4) + 0xa4))((void *)(*(int *)((int)this + 0x5c4)), puVar3);
    (**(code **)(**(int **)((int)this + 0x5c4) + 0xc0))((void *)(*(int *)((int)this + 0x5c4)), 1);
    FUN_00c37230(param_1,(undefined4 *)&stack0xffffffec,auStack_4);
    FUN_00806230((float *)&stack0xffffffec,(int *)&stack0xffffffe8,'\0',-ghidra_nanf,-ghidra_nanf);
  }
  return;
}
#undef auStack_4

// FUN_0106b630 @ 0x0106b630 (SporeApp(V2).c:1975098) [ci_lift, regvars, stackref, vcall_this]
void FUN_0106b630_ghidra(int param_1)
{
  undefined4 stack0xffffffdc;
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  void *this;
  undefined4 uVar8;
  char cVar9;
  
  iVar3 = FUN_00b3d3d0();
  FUN_0103a040(iVar3);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x664c270);
  if ((*(int **)(param_1 + 0x594) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x594) + 0x10))((void *)(*(int *)(param_1 + 0x594))), cVar1 == '\0')) {
    iVar3 = FUN_01002bd0();
    bVar2 = FUN_00d09660(*(int *)(iVar3 + 0x20));
    if (!bVar2) {
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
        piVar5 = *(int **)(param_1 + 0x594);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x594) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        if (*(int *)(param_1 + 0x5b8) != 0) {
          FUN_0106ada0(param_1);
          *(undefined4 *)(param_1 + 0x5b8) = 0;
        }
      }
    }
  }
  iVar3 = FUN_01002bd0();
  iVar3 = FUN_00bfc5f0(iVar3);
  if (*(char *)(iVar3 + 0xa0) != '\0') {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x674aa78,1);
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
      (**(code **)(*piVar6 + 0x10))((void *)(piVar6), 0,piVar5,&stack0xffffffdc,0);
    }
    if ((*(int *)(param_1 + 0x594) == 0) &&
       (uVar7 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar7 & 1) == 0)) {
      iVar3 = FUN_01002bd0();
      iVar3 = FUN_00bfc5f0(iVar3);
      *(undefined1 *)(iVar3 + 0xa0) = 0;
      FUN_00809c50(piVar4,0);
      cVar9 = '\x01';
      cVar1 = '\x01';
      this = (void *)FUN_0067cac0();
      FUN_0067c420(this,cVar1,cVar9);
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3475365);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475381,0x67687b73);
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar8);
                    // WARNING: Could not recover jumptable at 0x0106b7cc. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        return;
      }
    }
  }
  return;
}

// FUN_0106b7e0 @ 0x0106b7e0 (SporeApp(V2).c:1975180) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0106b7e0_ghidra(float *param_1)
{
  undefined4 stack0x00000000;
  uint in_EAX;
  int *piVar1;
  int iVar2;
  
  if (param_1 != (float *)0x0) {
    piVar1 = (int *)(**(code **)((int)*param_1 + 0xa8))();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
      in_EAX = 0;
      if (iVar2 != 0) {
        FUN_00806230(param_1,(int *)&stack0x00000000,'\0',-ghidra_nanf,-ghidra_nanf);
        in_EAX = 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0106b860 @ 0x0106b860 (SporeApp(V2).c:1975206) [ci_lift, frame, regvars, vcall_this]
int FUN_0106b860_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  char *pcVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = 3;
  if (param_1 != (int *)0x0) {
    local_c = param_1;
    param_1 = (int *)0x0;
    local_8 = 0x366a930d;
    local_4 = DAT_015b9108;
    piVar2 = (int *)FUN_0067dcd0();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,&param_1,0,0,0);
    if ((unaff_ESI != (int *)0x0) &&
       (iVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xe742574a), iVar3 != 0)) {
      iVar4 = (*(int *)(iVar3 + 0x17c) - *(int *)(iVar3 + 0x178)) / 0x38;
      iVar5 = 0;
      if (0 < iVar4) {
        pcVar6 = (char *)(*(int *)(iVar3 + 0x178) + 0x20);
        do {
          if (*pcVar6 == '\0') {
            iVar5 = iVar5 + 1;
          }
          pcVar6 = pcVar6 + 0x38;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        if (2 < iVar5) {
          return 3;
        }
      }
    }
  }
  return iVar5;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0106b950 @ 0x0106b950 (SporeApp(V2).c:1975257)
void FUN_0106b950(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_0106b9b0 @ 0x0106b9b0 (SporeApp(V2).c:1975277) [frame]
undefined4 FUN_0106b9b0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)FUN_00a3b2c0((void *)((int)this + 0x2a0),local_8,&param_1);
  if (*(int *)(*(int *)((int)this + 0x2a4) + *(int *)((int)this + 0x2a8) * 4) != *piVar1) {
    return *(undefined4 *)(*piVar1 + 4 + param_2 * 4);
  }
  return 0x1002;
}
#undef local_8

// FUN_0106ba00 @ 0x0106ba00 (SporeApp(V2).c:1975292) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106ba00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0106c83f();
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff4c;
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  undefined **ppuVar17;
  undefined4 *puVar18;
  int unaff_EBP;
  undefined4 unaff_EDI;
  float10 extraout_ST0;
  float10 fVar19;
  float10 extraout_ST0_00;
  ulonglong uVar20;
  char cVar21;
  int iVar22;
  wchar_t *pwVar23;
  int **ppiVar24;
  int **ppiVar25;
  float fVar26;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define pvStack_74 GHIDRA_FVAR(void *, 0x74)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define awStack_58 GHIDRA_FARR(wchar_t, [4], 0x58)
#define wStack_50 GHIDRA_FVAR(wchar_t, 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  uStack_ac = 0;
  GHIDRA_PART(uchar, uStack_ac, 3) = '\0';
  iVar3 = FUN_00b3d4a0();
  uVar4 = FUN_00ae9390(iVar3);
  if ((char)uVar4 != '\0') {
LAB_0106c83f: ;
    (**(code **)(**(int **)((int)this + 0x5a0) + 0x7c))((void *)(*(int *)((int)this + 0x5a0)));
    iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
      FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
      piVar7 = *(int **)((int)this + 0x5b4);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x5b4) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    FUN_008074a0(*(int **)((int)this + 0x58c));
    piVar7 = *(int **)((int)this + 0x58c);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x58c) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = *(int **)((int)this + 0x584);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x584) = 0;
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
    return;
  }
  iVar3 = 0;
  pvVar5 = (void *)FUN_00b3d3f0();
  uVar6 = FUN_00e18c70(pvVar5,iVar3);
  if ((char)uVar6 != '\0') goto LAB_0106c83f;
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  if (bVar1) goto LAB_0106c83f;
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) goto LAB_0106c83f;
  piVar7 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar7 + 0x84))((void *)(piVar7));
  if (iVar3 != 0) goto LAB_0106c83f;
  if (param_1 == (int *)0x0) {
    pvStack_74 = (void *)0x0;
  }
  else {
    pvStack_74 = (void *)param_1[0x4f];
  }
  piStack_98 = (int *)FUN_010673f0(this,pvStack_74);
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  uStack_94 = (int *)CONCAT13(bVar1,(undefined3)uStack_94);
  cVar2 = '\x01';
  if (bVar1) {
LAB_0106c651: ;
    if (((param_1 != (int *)0x0) && (cVar2 == '\0')) &&
       (iVar3 = param_1[0x4f], iVar22 = FUN_010212a0(), iVar3 != iVar22)) {
      piVar7 = (int *)((int)this + 0x300);
      if (*(int *)((int)this + 0x300) == 0) {
        piStack_98 = (int *)FUN_0067ddd0();
        iVar3 = *piStack_98;
        FUN_00a16f40(piVar7);
        cVar2 = (**(code **)(iVar3 + 0x2c))();
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7));
        }
        if (*piVar7 == 0) goto LAB_0106c738;
      }
      FUN_00434040(&wStack_50);
      puVar18 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      FUN_00571d40(&wStack_50,puVar18);
      FUN_00c71470((int)param_1);
      fStack_40 = (float)extraout_ST0_00;
      sStack_4e = sStack_4e + 1;
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7));
      goto LAB_0106c738;
    }
  }
  else if (param_1 != (int *)0x0) {
    *(int *)(DAT_016e0d08 + 0xc) = param_1[0x4f];
    fStack_90 = 0.0;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)FUN_00c707e0((int)param_1);
      iVar22 = *piVar8;
      iVar3 = piVar8[1];
      piStack_a8 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_a8, 1),iVar22 != iVar3);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1);
      if (iVar22 != iVar3) {
        FUN_00c707e0((int)param_1);
        (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
        unaff_EBP = CONCAT13(1,(int3)unaff_EBP);
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x37c2c94);
    if (piVar7 != (int *)0x0) {
      iVar3 = FUN_00c70880((int)param_1);
      if (((iVar3 == 1) || (iVar3 = FUN_00c70880((int)param_1), iVar3 == 0)) ||
         (uVar6 = FUN_00b8d970(param_1[0x4f]), (char)uVar6 != '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      unaff_EBP = CONCAT31((int3)((uint)unaff_EBP >> 8),cVar2);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,unaff_EBP);
      if (cVar2 != '\0') {
        iVar3 = *piVar7;
        uVar4 = SP_cString_c_str((int)this + 0x4c8);
        (**(code **)(iVar3 + 0x80))(uVar4);
        unaff_EDI = CONCAT13(1,(int3)unaff_EDI);
      }
    }
    pvVar5 = (void *)FUN_00c71e30((int)param_1);
    uStack_ac = FUN_01021300();
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x5e62810,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
    }
    iVar22 = 1;
    iVar3 = 0x4bdc316;
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
    if (pvVar5 == (void *)0x0) {
      pcVar13 = *(code **)(*piVar8 + 0x5c);
      uVar4 = 0x8c79898d;
LAB_0106bce9: ;
      (*pcVar13)(uVar4);
    }
    else {
      pfVar9 = FUN_00c32cd0(pvVar5,(float *)&piStack_a8);
      fStack_90 = *pfVar9;
      iVar10 = *piVar8;
      piStack_8c = (int *)ghidra_f2p(pfVar9[1]);
      fStack_88 = pfVar9[2];
      puStack_84 = (undefined4 *)0x3f800000;
      uVar6 = FUN_004580c0(&fStack_90);
      (**(code **)(iVar10 + 0x5c))(uVar6);
      if (((piVar7 != (int *)0x0) && ((*(uint *)((int)pvVar5 + 0x50) >> 6 & 1) == 0)) &&
         (bVar1 = FUN_00c308b0((int)pvVar5), !bVar1)) {
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        iVar10 = FUN_00deced0(piVar7);
        iVar11 = (**(code **)(*(int *)(iVar10 + 0x20c) + 0x10))((void *)(iVar10 + 0x20c));
        iVar12 = FUN_00c317a0((int)pvVar5);
        puVar18 = (undefined4 *)&stack0xffffff3c;
        if (iVar12 + 1 <= iVar11 + -1) {
          puVar18 = (undefined4 *)&stack0xffffff38;
        }
        uVar4 = *puVar18;
        pcVar13 = *(code **)(*(int *)(iVar10 + 0x20c) + 0x14);
        goto LAB_0106bce9;
      }
    }
    cVar2 = '\x10';
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23510,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23512,1);
      pvVar5 = pvStack_38;
      iVar10 = FUN_00c70e00((int)pvStack_38);
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0 < iVar10);
      iVar10 = *(int *)((int)pvVar5 + 0x13c);
      iVar11 = FUN_01021370();
      if (iVar10 == iVar11) {
        FUN_00e2f5c0(piVar8,(float *)&DAT_015b9124);
      }
      else {
        cVar21 = '\0';
        iVar10 = FUN_01021300();
        uVar6 = FUN_00c70b20(pvVar5,iVar10,cVar21);
        if ((char)uVar6 == '\0') {
          if (cVar2 != '\0') {
            pfVar9 = (float *)FUN_00e2eba0(*(int *)((int)pvVar5 + 0x13c));
            FUN_00e2f5c0(piVar8,pfVar9);
          }
        }
        else {
          FUN_00e2f5c0(piVar8,(float *)&DAT_015b9118);
        }
      }
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23511,1);
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
      piVar14 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23513,1);
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,0);
      piVar15 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23515,1);
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,0);
      piVar15 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23514,1);
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,0);
      iVar10 = FUN_00c70e00(iStack_28);
      if ((1 < iVar10) && (iVar10 = FUN_00c70860(iStack_28), iVar10 != 0)) {
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        pfVar9 = (float *)FUN_01065f00((undefined4 *)&stack0xffffff3c,
                                       *(int *)((int)pvStack_38 + 0x13c));
        FUN_00e2f5c0(piVar8,pfVar9);
        iVar10 = FUN_00c70e00((int)pvStack_38);
        if ((iVar10 == 5) && (iVar3 != iVar22)) {
          FUN_00e2e6e0(*(uint *)(iVar3 + 0x84),piVar14);
        }
        (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,1);
        iVar3 = *piVar15;
        uVar4 = SP_cString_c_str((int)this + 0x3b0);
        (**(code **)(iVar3 + 0x80))(uVar4);
      }
    }
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23502,1);
    pvVar5 = pvStack_74;
    piVar7 = param_1;
    if (piVar8 != (int *)0x0) {
      FUN_00b8dd60(pvStack_74,&fStack_88);
      iVar3 = FUN_00c70e00((int)param_1);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      }
      else if ((fStack_88 == 3.3354506e+21) || (fStack_88 == 3.1766075e+09)) {
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      }
      else {
        puVar16 = (uint *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
        uVar6 = *puVar16;
        piVar14 = (int *)ghidra_f2p(((float)(int)fStack_90 * 25.0 + 26.0));
        (**(code **)(*piVar8 + 100))((void *)(piVar8));
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1);
        piStack_a0 = (int *)((int)piStack_a0 + 1);
        unaff_EBP = 0;
        uVar4 = 0xffffffff;
        piVar8 = (int *)PropertyManager();
        puVar18 = (undefined4 *)FUN_00b8dad0((int)pvVar5);
        iVar3 = *piVar8;
        piVar8 = FUN_00a16f40((int *)&stack0xffffff4c);
        (**(code **)(iVar3 + 0x2c))(*puVar18,0x34d97fa,piVar8);
        FUN_004af210(piVar14,0x58cbb75,(undefined4 *)&stack0xffffff3c);
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x63c0918,1);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar6 | 0xff000000);
        }
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23503,1);
        if (piVar8 != (int *)0x0) {
          piVar14 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
          uStack_94 = piVar14;
          if (piVar14 != (int *)0x0) {
            (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1);
          }
          iVar3 = FUN_00c705c0((void *)piStack_4[0x4f],0);
          piVar7 = piStack_4;
          if ((iVar3 == 0) && (piStack_a8 != piStack_a4)) {
            iVar22 = FUN_00c70e00((int)piStack_4);
            iVar3 = *piVar8;
            if (iVar22 < 2) {
              SP_cString_c_str((int)this + 0x3d8);
              (**(code **)(iVar3 + 0x80))();
            }
            else {
              SP_cString_c_str((int)this + 0x3ec);
              (**(code **)(iVar3 + 0x80))();
            }
          }
          else {
            awStack_58[0] = L'\0';
            FUN_00881ae0(iVar3,iVar3 >> 0x1f,awStack_58,0x28);
            (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
            if ((piVar14 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_4 + 0x58))((void *)(piStack_4)), cVar2 != '\0')) {
              iVar10 = 0;
              piStack_9c = (int *)0x0;
              piStack_a8 = (int *)0x0;
              piVar7 = (int *)FUN_00c71000((int)piStack_4);
              piStack_a0 = (int *)*piVar7;
              iVar22 = piVar7[1] - (int)piStack_a0 >> 2;
              iVar3 = 0;
              if (1 < iVar22) {
                iVar11 = (iVar22 - 2U >> 1) + 1;
                iVar3 = iVar11 * 2;
                piVar7 = piStack_a0;
                do {
                  piStack_9c = (int *)((int)piStack_9c +
                                      (*(int *)(*piVar7 + 0x40) - *(int *)(*piVar7 + 0x3c) >> 2));
                  piStack_a8 = (int *)((int)piStack_a8 +
                                      (*(int *)(piVar7[1] + 0x40) - *(int *)(piVar7[1] + 0x3c) >> 2)
                                      );
                  piVar7 = piVar7 + 2;
                  iVar11 = iVar11 + -1;
                  piVar14 = piStack_8c;
                  iStack_78 = iVar3;
                } while (iVar11 != 0);
              }
              if (iVar3 < iVar22) {
                iVar10 = *(int *)(piStack_a0[iVar3] + 0x40) - *(int *)(piStack_a0[iVar3] + 0x3c) >>
                         2;
              }
              piVar8 = (int *)(iVar10 + (int)piStack_a8 + (int)piStack_9c);
              piVar7 = param_1;
              if (piVar8 != (int *)0x0) {
                ppuVar17 = FUN_01029790();
                iVar3 = FUN_01029900(ppuVar17,unaff_EDI,uVar4,unaff_EBP);
                piStack_a0 = (int *)ghidra_f2p((float)iVar3);
                iVar3 = FUN_00b8e040((void *)param_1[0x4f],DAT_016e2524);
                if ((char)iVar3 != '\0') {
                  ppuVar17 = FUN_0102f810();
                  FUN_0102fb20((int)ppuVar17);
                }
                pwVar23 = &wStack_50;
                uVar6 = 0x28;
                wStack_50 = L'\0';
                piStack_8c = piVar8;
                uVar20 = FUN_011e0846();
                FUN_00881ae0((int)uVar20,(int)(uVar20 >> 0x20),pwVar23,uVar6);
                piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
                (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
                (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
                piVar7 = param_1;
              }
            }
          }
        }
        if (piStack_a4 != (int *)0x0) {
          (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
        }
      }
    }
    if (*(int *)((int)this + 0x5a0) != 0) {
      ppiVar25 = &piStack_a8;
      ppiVar24 = &piStack_a0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
      FUN_00e50750(pfVar9,(float *)ppiVar24,(float *)ppiVar25);
      piStack_a8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_a8)) - 15.0));
      FUN_00c71470((int)piVar7);
      fVar26 = (float)extraout_ST0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
      fVar19 = FUN_01066390(pfVar9,fVar26);
      piStack_8c = (int *)ghidra_f2p((float)fVar19);
      if (*(int **)((int)this + 0x584) == piVar7) {
        FUN_00809370(*(int **)((int)this + 0x58c));
      }
      else {
        piVar7 = (int *)((int)this + 0x58c);
        if (*(int *)((int)this + 0x58c) != 0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
          if (iVar3 != 0) {
            piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
          if (iVar3 != 0) {
            piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          FUN_008074a0((int *)*piVar7);
          piVar8 = (int *)*piVar7;
          if (piVar8 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        piStack_98 = (int *)ghidra_f2p(((float)((int)fStack_90 + (int)piStack_98) * 25.0 + 26.0));
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x34))((void *)(*(int *)((int)this + 0x5a0)));
        fStack_88 = *pfVar9;
        puStack_84 = (undefined4 *)ghidra_f2p(pfVar9[1]);
        fStack_80 = pfVar9[2];
        fStack_7c = ghidra_p2f((void *)(puStack_84)) + ghidra_p2f((void *)(piStack_98));
        (**(code **)(**(int **)((int)this + 0x5a0) + 0x60))((void *)(*(int *)((int)this + 0x5a0)));
        (**(code **)(**(int **)((int)this + 0x5a0) + 100))((void *)(*(int *)((int)this + 0x5a0)));
        piVar8 = (int *)FUN_0106a0a0(this,0);
        if (piVar8 != (int *)0x0) {
          pfVar9 = (float *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
          FUN_00805530(&uStack_94,(float *)&uStack_94,pfVar9);
          piVar14 = *(int **)((int)this + 0x5a0);
          iVar3 = (**(code **)(*piVar8 + 0x34))((void *)(piVar8));
          (**(code **)(*piVar14 + 100))((void *)(piVar14), 0,*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
          (**(code **)(*piVar8 + 100))((void *)(piVar8), 0,0);
        }
        piStack_a4 = (int *)ghidra_f2p((fStack_88 - fStack_90));
        piStack_a8 = (int *)0x0;
        puStack_84 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(piStack_8c)) - (float)uStack_94));
        FUN_00a16f40((int *)&piStack_a8);
        piVar14 = FUN_008093b0(L"RolloverFrameGeneric",uStack_ac,unaff_EBP,puStack_84);
        FUN_00b5f950(piVar7,piVar14);
        iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
        if (iVar3 != 0) {
          piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x5a0));
        }
        (**(code **)(*piStack_a8 + 0xd8))((void *)(piStack_a8), *(undefined4 *)((int)this + 0x5a0));
        if (piVar8 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (iVar3 != 0) {
            piVar7 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
          }
          (**(code **)(*piStack_9c + 0xd8))((void *)(piStack_9c));
        }
        if (piStack_9c != (int *)0x0) {
          (**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
        }
      }
    }
    FUN_00805fe0(&fStack_60,*(int **)((int)this + 0x5a0));
    FUN_01067720(this,pvStack_74,(int)(fStack_60 + 90.0),
                 (int)(fStack_5c + (((float)(int)fStack_90 * 25.0 + 26.0) - 4.0)),'\x01');
    cVar2 = GHIDRA_PART(uchar, uStack_94, 3);
    goto LAB_0106c651;
  }
  if (*(int *)((int)this + 0x300) != 0) {
    FUN_00b3d380();
    (**(code **)(**(int **)((int)this + 0x300) + 0xc))((void *)(*(int *)((int)this + 0x300)));
    piVar7 = *(int **)((int)this + 0x300);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x300) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
LAB_0106c738: ;
  if (((GHIDRA_PART(uchar, uStack_ac, 3) == '\0') && (*(int *)((int)this + 0x584) != 0)) &&
     (*(int *)((int)this + 0x58c) != 0)) {
    iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    FUN_008074a0(*(int **)((int)this + 0x58c));
    piVar7 = *(int **)((int)this + 0x58c);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x58c) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = *(int **)((int)this + 0x584);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x584) = 0;
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
  }
  FUN_00c70110((void *)((int)this + 0x584),param_1);
  (**(code **)(**(int **)((int)this + 0x5a0) + 0x7c))((void *)(*(int *)((int)this + 0x5a0)));
  return;
}
#undef uStack_ac
#undef piStack_a8
#undef piStack_a4
#undef piStack_a0
#undef piStack_9c
#undef piStack_98
#undef uStack_94
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef puStack_84
#undef fStack_80
#undef fStack_7c
#undef iStack_78
#undef pvStack_74
#undef fStack_60
#undef fStack_5c
#undef awStack_58
#undef wStack_50
#undef sStack_4e
#undef fStack_40
#undef pvStack_38
#undef iStack_28
#undef piStack_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106c930 @ 0x0106c930 (SporeApp(V2).c:1975800) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0106c930_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  code *pcVar12;
  uint uVar13;
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  FUN_00fd9c60();
  uVar3 = FUN_00fd9d00();
  if ((char)uVar3 == '\0') {
    uVar13 = 0x1002;
    iVar4 = FUN_00b3d230();
    bVar1 = FUN_00b5ca60(iVar4);
    if (!bVar1) {
      piVar5 = (int *)FUN_00ff3f00(*(int *)((int)param_1 + 0x238));
      if ((piVar5 != (int *)0x0) && (iVar4 = FUN_01021080(), iVar4 == 0)) {
        iVar4 = FUN_01002bd0();
        bVar1 = FUN_00d09660(*(int *)(iVar4 + 0x20));
        if (!bVar1) {
          piVar6 = (int *)FUN_0104f930((int)piVar5);
          (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), local_18);
          piVar7 = (int *)FUN_00ff3f10(*(int *)((int)param_1 + 0x238));
          uVar3 = FUN_0104ff10((int)piVar5);
          if ((char)uVar3 == '\0') {
            uVar3 = FUN_0104bd50((int)piVar5);
            if ((char)uVar3 == '\0') {
              cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar5,&stack0xffffffe4,0);
              uVar13 = (uint)(cVar2 == '\0');
            }
            else {
              uVar13 = 2;
            }
          }
          else {
            uVar13 = 3;
          }
          if (piVar7 == (int *)0x0) {
            pcVar12 = *(code **)(*piVar5 + 0x38);
          }
          else {
            pcVar12 = *(code **)(*piVar7 + 0x38);
          }
          puVar8 = (undefined4 *)(*pcVar12)(auStack_10);
          uVar13 = FUN_0106b9b0(param_1,*puVar8,uVar13);
        }
      }
      iVar4 = FUN_01021080();
      if (iVar4 == 2) {
        iVar4 = FUN_00ffbe50();
        iVar4 = FUN_00fff8e0(iVar4);
        if ((iVar4 != 0) && (iVar9 = FUN_00bb9ae0(iVar4), iVar9 == 5)) {
          uVar10 = FUN_00b1fdb0(iVar4);
          pvVar11 = (void *)FUN_00b3d2a0();
          iVar9 = FUN_00ba9370(pvVar11,uVar10);
          uVar10 = *(uint *)(iVar4 + 0x70);
          iVar4 = *(int *)(iVar9 + 0x84);
          pvVar11 = (void *)FUN_00b3d4a0();
          uVar10 = FUN_00ae9c10(pvVar11,iVar4,uVar10);
          if ((char)uVar10 != '\0') {
            uVar13 = 0x57f997d;
          }
        }
      }
    }
    pvVar11 = (void *)FUN_0067cab0();
    uVar10 = cSPUICursorManager_GetLocalCursor((int)pvVar11);
    if (uVar10 != uVar13) {
      FUN_00801bb0(pvVar11,uVar13);
    }
  }
  return;
}
#undef local_18
#undef auStack_10

// FUN_0106cab0 @ 0x0106cab0 (SporeApp(V2).c:1975887) [frame, regvars, vcall_this]
void FUN_0106cab0(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  undefined3 extraout_var;
  
  cVar1 = FUN_00ff3ce0(*(int *)(param_1 + 0x238));
  if (cVar1 != '\0') {
    FUN_009a6dd0((void *)(param_1 + 0x25c),&local_10,(uint *)(param_1 + 0x23c));
    while (local_10 != local_8) {
      (**(code **)(**(int **)(local_10 + 4) + 0x2c))((void *)(*(int *)(local_10 + 4)));
      local_10 = *(int *)(local_10 + 8);
      while (local_10 == 0) {
        piVar4 = (int *)(local_c + 4);
        local_c = local_c + 4;
        local_10 = *piVar4;
      }
    }
    if (*(int **)(param_1 + 0x298) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x298) + 0x2c))((void *)(*(int *)(param_1 + 0x298)));
    }
    if (*(int **)(param_1 + 0x29c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x29c) + 0x2c))((void *)(*(int *)(param_1 + 0x29c)));
    }
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x5d42af0);
  piVar4 = piVar2;
  if (cVar1 != '\0') {
    iVar3 = FUN_01015df0();
    cVar1 = FUN_00a98020(iVar3);
    piVar4 = (int *)CONCAT31(extraout_var,cVar1);
    if (cVar1 == '\0') {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,CONCAT31(extraout_var,1));
      return;
    }
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,(uint)piVar4 & 0xffffff00);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0106cb90 @ 0x0106cb90 (SporeApp(V2).c:1975935) [vcall_this]
void FUN_0106cb90(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 10) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0106cbd0 @ 0x0106cbd0 (SporeApp(V2).c:1975957)
int FUN_0106cbd0(void *this, undefined4 *param_1)
{
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  FUN_0106b950((int)this,(undefined4 *)*param_1,param_1);
  return (int)this;
}

// FUN_0106cc00 @ 0x0106cc00 (SporeApp(V2).c:1975968) [vcall_this]
void FUN_0106cc00(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0106cc40 @ 0x0106cc40 (SporeApp(V2).c:1975990)
void FUN_0106cc40(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x28)) {
    FUN_010685a0(param_1,param_3);
  }
  return;
}

// FUN_0106cc70 @ 0x0106cc70 (SporeApp(V2).c:1976003) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106cc70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0106cfee();
  extern uint LAB_0106d293();
  extern uint LAB_0106d87b();
  extern uint LAB_0106d924();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff18;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff58;
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char extraout_var;
  int *piVar13;
  int iVar14;
  int iVar15;
  int **ppiVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float fVar19;
  float *pfVar20;
  int *unaff_EDI;
  char cVar21;
  float10 fVar22;
  ulonglong uVar23;
  int *unaff_retaddr;
  uint uVar24;
  undefined4 uVar25;
#define puStack_ec GHIDRA_FVAR(undefined1 *, 0xec)
  int *piVar26;
  int *piVar27;
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
  int *piVar28;
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  if ((char)uVar5 != '\0') {
LAB_0106d924: ;
    (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
    iVar4 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
    if (iVar4 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
      (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
    }
    iVar4 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar4 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
    }
    if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
      FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
      piVar8 = *(int **)((int)this + 0x5b4);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x5b4) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      if (*(void **)((int)this + 0x5ac) != (void *)0x0) {
        FUN_00e06940(*(void **)((int)this + 0x5ac),'\x01');
        piVar8 = *(int **)((int)this + 0x5ac);
        if (piVar8 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x5ac) = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(void **)((int)this + 0x5b0) != (void *)0x0) {
        FUN_00e06940(*(void **)((int)this + 0x5b0),'\x01');
        piVar8 = *(int **)((int)this + 0x5b0);
        if (piVar8 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x5b0) = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
    }
    FUN_008074a0(*(int **)((int)this + 0x590));
    piVar8 = *(int **)((int)this + 0x590);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x590) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    piVar8 = *(int **)((int)this + 0x588);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x588) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') goto LAB_0106d924;
  iVar4 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar4);
  if (bVar2) goto LAB_0106d924;
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) == 1) || (*(int *)(iVar4 + 0x2c) == 2)) goto LAB_0106d924;
  piVar8 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar8 + 0x84))((void *)(piVar8));
  if (iVar4 != 0) goto LAB_0106d924;
  iVar4 = FUN_010662d0(param_1);
  iStack_5c = iVar4;
  fVar9 = (float)FUN_010662f0(param_1);
  fStack_98 = fVar9;
  if ((iVar4 == 0) && (fVar9 == 0.0)) {
    (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
    if (*(int **)((int)this + 0x590) != (int *)0x0) {
      iVar10 = (**(code **)(**(int **)((int)this + 0x590) + 0x10))((void *)(*(int *)((int)this + 0x590)));
      if (iVar10 != 0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
        (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
      }
      iVar10 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      if (iVar10 != 0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
        (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
      }
      FUN_008074a0(*(int **)((int)this + 0x590));
      piVar8 = *(int **)((int)this + 0x590);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x590) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      piVar8 = *(int **)((int)this + 0x588);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x588) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
  }
  fStack_48 = fVar9;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x34) == 0)) {
    fStack_48 = (float)FUN_01021240();
  }
  iVar4 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar4);
  uStack_7c = (float)CONCAT13(bVar2,(undefined3)uStack_7c);
  if (!bVar2) {
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    iVar10 = 1;
    iVar4 = 0x4cad958;
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar28 = (int *)&DAT_00000001;
    piStack_cc = (int *)0x5e62728;
    uStack_d0 = 0x106ce6f;
    (**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    uStack_d0 = 1;
    piStack_d4 = (int *)0x4bdc316;
    (**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar27 = (int *)&DAT_00000001;
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
    piVar26 = (int *)0x0;
    uVar5 = 1;
    (**(code **)(*piVar12 + 0x7c))((void *)(piVar12));
    puStack_ec = &DAT_00000001;
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    if (piVar28 != (int *)0x0) {
      (**(code **)(*piVar28 + 0x7c))((void *)(piVar28), 1,0);
    }
    uVar25 = 0x6270638;
    piVar13 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar12 = (int *)CONCAT13(1,(int3)uVar5);
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    (**(code **)(*piVar28 + 0x5c))((void *)(piVar28), 0x8c79898d);
    piStack_d4 = (int *)0x0;
    iVar14 = FUN_01021080();
    cVar3 = extraout_var;
    if (iVar14 == 2) {
      iVar14 = FUN_01021240();
      cVar21 = iVar14 == 1;
      piVar13 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)), 0x328e99b,1);
      if (cVar21 == '\0') {
        (**(code **)(*piVar28 + 0x7c))((void *)(piVar28), 1,1);
        *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar25;
        iVar14 = *piVar13;
        uVar5 = SP_cString_c_str((int)this + 0x414);
        (**(code **)(iVar14 + 0x80))(uVar5);
        uVar7 = PackARGB(0xff,0xff,0xff,0xff);
        fVar9 = 0.0;
        pvVar6 = (void *)FUN_00ffbe50();
        uVar5 = FUN_00ffc8d0(pvVar6,fVar9);
        iVar14 = 0;
        piVar28 = piVar12;
        FUN_00ffbe50();
        uVar23 = FUN_00ffc4e0((int)piVar12,iVar14);
        piVar12 = piVar28;
        piVar8 = piVar26;
        if ((char)uVar5 == '\0') {
LAB_0106cfee: ;
          uVar7 = PackARGB(0xff,0xff,0,0);
        }
        else {
          iVar14 = FUN_01021300();
          iVar14 = FUN_00c30cb0(iVar14);
          piVar12 = piVar28;
          piVar8 = piVar26;
          if (iVar14 < (int)uVar23) goto LAB_0106cfee;
        }
        piVar26 = piStack_d4;
        (**(code **)(*piStack_d4 + 0x5c))((void *)(piStack_d4), uVar7);
        (**(code **)(*piVar26 + 0x90))((void *)(piVar26));
      }
      uVar7 = 0;
      do {
        FUN_01065b60(*(void **)((int)this + 0x230),uVar7);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 5);
      bVar2 = FUN_00bb9af0(&DAT_00000001,2);
      if (bVar2) {
        iVar14 = FUN_01021300();
        iVar14 = FUN_00c30c60(iVar14);
        if (iVar14 != 1) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
          (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
          piStack_d4 = (int *)&DAT_00000001;
          goto LAB_0106d28a;
        }
      }
      uVar7 = FUN_00bb9c00(1);
      if (((char)uVar7 != '\0') || (DAT_015b7430 != '\0')) {
        FUN_01002bd0();
        FUN_01002bf0(puStack_ec);
        (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
        piVar11 = (int *)FUN_01021300();
        iVar14 = 0;
        iStack_d8 = 0;
        piVar8 = (int *)0x0;
        piVar26 = FUN_00bba790(1);
        FUN_00ba95a0(&stack0xffffff3c,piVar26);
        FUN_01022530((undefined4 *)&stack0xffffff3c);
        iVar10 = iVar10 - iVar4 >> 2;
        if (0 < iVar10) {
          do {
            iVar1 = *(int *)(iVar4 + iVar14 * 4);
            uVar5 = FUN_01068970(*(void **)((int)this + 0x230),(uint)piStack_d4,iVar1);
            if ((char)uVar5 != '\0') {
              piStack_d4 = (int *)((int)piStack_d4 + 1);
            }
            iVar15 = FUN_00b8dab0(iVar1);
            if (iVar15 == 5) {
              iVar15 = FUN_00b8de30(iVar1);
              uVar7 = FUN_00b1fdb0(iVar15);
              if (uVar7 != 0xffffffff) {
                pvVar6 = (void *)FUN_00b3d2a0();
                piVar26 = (int *)FUN_00ba9370(pvVar6,uVar7);
                if (((piVar26 != (int *)0x0) && (piVar8 = piVar26, piVar11 != (int *)0x0)) &&
                   (piVar26 != piVar11)) {
                  uVar7 = piVar11[0x21];
                  uVar24 = piVar26[0x21];
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00d01b50(pvVar6,uVar24,uVar7);
                  piVar8 = piVar26;
                  if (bVar2) {
                    iStack_d8 = iVar1;
                  }
                }
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar10);
          if (piVar8 != (int *)0x0) {
            pfVar17 = FUN_00c32cd0(piVar8,&fStack_98);
            unaff_EDI = (int *)ghidra_f2p(*pfVar17);
            iVar4 = *piStack_cc;
            cVar3 = (char)((uint)pfVar17[1] >> 0x18);
            uVar7 = FUN_004580c0((float *)&stack0xffffff54);
            (**(code **)(iVar4 + 0x5c))(uVar7);
            if (((piVar27 != (int *)0x0) && (((uint)piVar8[0x14] >> 6 & 1) == 0)) &&
               (bVar2 = FUN_00c308b0((int)piVar8), !bVar2)) {
              (**(code **)(*piVar27 + 0x7c))((void *)(piVar27), 1,1);
              iVar4 = FUN_00deced0(piVar27);
              iVar10 = (**(code **)(*(int *)(iVar4 + 0x20c) + 0x10))((void *)(iVar4 + 0x20c));
              piStack_d4 = (int *)(iVar10 + -1);
              iVar14 = FUN_00c317a0((int)piVar8);
              ppiVar16 = &piStack_d4;
              if (iVar14 + 1 <= iVar10 + -1) {
                ppiVar16 = (int **)&stack0xffffff18;
              }
              (**(code **)(*(int *)(iVar4 + 0x20c) + 0x14))((void *)(iVar4 + 0x20c), *ppiVar16);
            }
          }
          if (iStack_d8 != 0) {
            FUN_00e2e6e0(piVar8[0x21],piVar12);
          }
        }
        FUN_00ae6970((int *)&stack0xffffff3c);
        goto LAB_0106d28a;
      }
LAB_0106d293: ;
      FUN_0106b310(this,1);
    }
    else {
LAB_0106d28a: ;
      if (DAT_015b7430 == '\0') goto LAB_0106d293;
    }
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)), 0x1c22518,1);
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
    iVar10 = 0;
    iVar4 = FUN_01021080();
    fVar9 = fStack_98;
    if (iVar4 == 2) {
      iVar10 = FUN_01067510(this,(uint)fStack_98);
    }
    iVar4 = iStack_5c;
    if (iStack_5c == 0) {
      if (fVar9 != 0.0) {
        pfVar17 = (float *)FUN_005c65e0((int)fStack_98);
        fVar9 = fStack_98;
        goto LAB_0106d2ff;
      }
    }
    else {
      pfVar17 = (float *)(iStack_5c + 0xa0);
LAB_0106d2ff: ;
      fStack_44 = *pfVar17;
      fStack_40 = pfVar17[1];
      fStack_3c = pfVar17[2];
      FUN_00e50750(&fStack_44,&fStack_84,&fStack_88);
      fStack_88 = fStack_88 - 10.0;
      if (iVar4 == 0) {
        fVar19 = fVar9;
        iVar4 = FUN_00ffbe50();
        fVar22 = FUN_00ffd220(iVar4,(int)fVar19);
      }
      else {
        fStack_90 = *(float *)(iVar4 + 200);
        fVar22 = (float10)fStack_90;
      }
      fVar22 = FUN_01066390(&fStack_44,(float)fVar22);
      fStack_78 = (float)fVar22;
      if (*(int **)((int)this + 0x588) == param_1) {
        FUN_00809370(*(int **)((int)this + 0x590));
      }
      else {
        fStack_90 = (float)(iVar10 + (int)piStack_80) * 25.0 + 26.0;
        puVar18 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x59c) + 0x34))((void *)(*(int *)((int)this + 0x59c)));
        uStack_70 = *puVar18;
        fStack_6c = (float)puVar18[1];
        uStack_68 = puVar18[2];
        fStack_64 = fStack_6c + fStack_90;
        if (GHIDRA_PART(uchar, uStack_9c, 3) == '\0') {
          fStack_64 = fStack_64 + 25.0;
        }
        (**(code **)(**(int **)((int)this + 0x59c) + 0x60))((void *)(*(int *)((int)this + 0x59c)));
        iVar4 = 0;
        (**(code **)(**(int **)((int)this + 0x59c) + 100))((void *)(*(int *)((int)this + 0x59c)));
        piVar8 = piStack_80;
        if (cVar3 == '\0') {
          pfVar17 = (float *)(**(code **)(*piStack_80 + 0x38))((void *)(piStack_80));
          fStack_64 = *pfVar17;
          fStack_60 = pfVar17[1];
          fStack_58 = pfVar17[3];
          (**(code **)(**(int **)((int)this + 0x59c) + 0x38))((void *)(*(int *)((int)this + 0x59c)));
          (**(code **)(*piVar8 + 0x70))((void *)(piVar8));
        }
        piVar8 = (int *)0x0;
        iVar10 = FUN_01021080();
        if (iVar10 == 2) {
          piStack_cc = (int *)0x106d4cc;
          piVar8 = (int *)FUN_0106a0a0(this,fVar9);
          if (piVar8 != (int *)0x0) {
            pfVar17 = (float *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            FUN_00805530(&uStack_7c,(float *)&uStack_7c,pfVar17);
            piVar11 = *(int **)((int)this + 0x59c);
            (**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            (**(code **)(*piVar11 + 100))((void *)(piVar11));
            piStack_cc = (int *)0x106d530;
            (**(code **)(*piVar8 + 100))((void *)(piVar8));
          }
        }
        (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
        piVar11 = (int *)((int)this + 0x590);
        if (*(int *)((int)this + 0x590) != 0) {
          iVar10 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
          if (iVar10 != 0) {
            piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
            (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
          }
          iVar10 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
          if (iVar10 != 0) {
            piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
            (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
          }
          FUN_008074a0((int *)*piVar11);
          piVar12 = (int *)*piVar11;
          if (piVar12 != (int *)0x0) {
            *piVar11 = 0;
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
        }
        puVar18 = (undefined4 *)ghidra_f2p((uStack_7c - fStack_84));
        piStack_cc = (int *)0x1;
        uStack_d0 = 1;
        piStack_d4 = (int *)0x106d60e;
        piStack_d4 = FUN_00a16f40((int *)&stack0xffffff58);
        piVar12 = FUN_008093b0(L"RolloverFrameGeneric",fStack_98,uStack_9c,puVar18);
        FUN_00b5f950(piVar11,piVar12);
        iVar10 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
        if (iVar10 != 0) {
          piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
          (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
        }
        (**(code **)(_DAT_00000000 + 0xd8))();
        if (piVar8 != (int *)0x0) {
          iVar10 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (iVar10 != 0) {
            piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            piStack_cc = (int *)0x106d6b5;
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          piStack_cc = (int *)0x106d6c4;
          (**(code **)(*unaff_EDI + 0xd8))((void *)(unaff_EDI));
        }
        (**(code **)(*(int *)*piVar11 + 0x34))((void *)(*piVar11));
        (**(code **)(*(int *)*piVar11 + 0x34))((void *)(*piVar11));
        piStack_cc = (int *)0x1c22501;
        uStack_d0 = 0x106d6ef;
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
        if (iVar4 == 0) {
          uStack_d0 = *(undefined4 *)((int)uStack_7c + 0xb0);
        }
        else {
          uStack_d0 = 0x106d6fe;
          puVar18 = (undefined4 *)FUN_00bb9de0(iVar4);
          uStack_d0 = *puVar18;
        }
        piStack_d4 = (int *)0x106d719;
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
        if (piStack_94 != (int *)0x0) {
          (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
        }
      }
    }
    FUN_010697b0(fStack_98);
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      FUN_00805fe0(&fStack_58,*(int **)((int)this + 0x59c));
      FUN_010677b0(this,fStack_48,(int)(fStack_58 + 90.0),
                   fStack_54 + (((float)(int)piStack_80 * 25.0 + 26.0) - 4.0),'\x01');
    }
  }
  fVar9 = fStack_98;
  if (((fStack_98 != 0.0) && (GHIDRA_PART(uchar, uStack_7c, 3) == '\0')) &&
     (fVar19 = (float)FUN_01021240(), fVar9 != fVar19)) {
    pfVar17 = (float *)FUN_005c65e0((int)fVar9);
    iVar4 = FUN_01021240();
    pfVar20 = (float *)FUN_005c65e0(iVar4);
    fVar22 = FUN_010434e0(pfVar20,pfVar17);
    fStack_90 = (float)fVar22;
    iVar4 = FUN_00ffbe50();
    fVar22 = FUN_00ffbfc0(iVar4);
    if ((float10)fStack_90 <= fVar22) {
      piVar8 = (int *)((int)this + 0x2fc);
      if (*(int *)((int)this + 0x2fc) != 0) {
LAB_0106d87b: ;
        FUN_00434040(auStack_38);
        puVar18 = (undefined4 *)FUN_005c65e0((int)fVar9);
        FUN_00571d40(auStack_38,puVar18);
        (**(code **)(*(int *)*piVar8 + 0x14))((void *)(*piVar8));
        FUN_00b5f950((void *)((int)this + 0x588),unaff_retaddr);
        return;
      }
      piVar11 = (int *)FUN_0067ddd0();
      iVar4 = *piVar11;
      FUN_00a16f40(piVar8);
      cVar3 = (**(code **)(iVar4 + 0x2c))();
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8));
      }
      fVar9 = fStack_98;
      if (*piVar8 != 0) goto LAB_0106d87b;
      goto LAB_0106d904;
    }
  }
  if (*(int *)((int)this + 0x2fc) != 0) {
    FUN_00b3d380();
    (**(code **)(**(int **)((int)this + 0x2fc) + 0xc))((void *)(*(int *)((int)this + 0x2fc)));
    piVar8 = *(int **)((int)this + 0x2fc);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2fc) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
LAB_0106d904: ;
  FUN_00b5f950((void *)((int)this + 0x588),param_1);
  return;
}
#undef puStack_ec
#undef iStack_d8
#undef piStack_d4
#undef uStack_d0
#undef piStack_cc
#undef uStack_9c
#undef fStack_98
#undef piStack_94
#undef fStack_90
#undef fStack_88
#undef fStack_84
#undef piStack_80
#undef uStack_7c
#undef fStack_78
#undef uStack_70
#undef fStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60
#undef iStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106da70 @ 0x0106da70 (SporeApp(V2).c:1976523)
undefined4 * FUN_0106da70(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0149c2d0;
  param_1[1] = &PTR_LAB_0149c2c0;
  param_1[3] = &PTR_LAB_0149c2b8;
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
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_0093a560(param_1 + 0x32,0,'\0');
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  return param_1;
}

// cSPUIBase_dtor_cSPUIBase @ 0x0106db90 (SporeApp(V2).c:1976584) [ci_lift, vcall_unknown_this]
void FUN_0106db90_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x4a];
  if (piVar1 != (int *)0x0) {
    param_1[0x4a] = 0;
    FUN_00571db0(piVar1,param_1[0x4b],param_1[0x4c],param_1[0x4d],param_1[0x4e]);
  }
  piVar1 = (int *)param_1[0x45];
  if (piVar1 != (int *)0x0) {
    param_1[0x45] = 0;
    FUN_00571db0(piVar1,param_1[0x46],param_1[0x47],param_1[0x48],param_1[0x49]);
  }
  piVar1 = (int *)param_1[0x40];
  if (piVar1 != (int *)0x0) {
    param_1[0x40] = 0;
    FUN_00571db0(piVar1,param_1[0x41],param_1[0x42],param_1[0x43],param_1[0x44]);
  }
  piVar1 = (int *)param_1[0x3b];
  if (piVar1 != (int *)0x0) {
    param_1[0x3b] = 0;
    FUN_00571db0(piVar1,param_1[0x3c],param_1[0x3d],param_1[0x3e],param_1[0x3f]);
  }
  FUN_0106cc00(param_1 + 0xc);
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
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0106dcd0 @ 0x0106dcd0 (SporeApp(V2).c:1976633) [ci_lift, unknown_ret]
undefined4 FUN_0106dcd0_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x604);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0x60c)) {
    FUN_00502dd0((void *)((int)this + 0x5ec),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x604) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106dd10 @ 0x0106dd10 (SporeApp(V2).c:1976654) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0106dd10_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff3c;
  float fVar1;
  char cVar2;
  void *this_00;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  uint *puVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined4 *puVar8;
  float10 fVar9;
  uint uVar10;
  wchar_t *pwVar11;
#define awStack_88 GHIDRA_FARR(wchar_t, [2], 0x88)
#define awStack_84 GHIDRA_FARR(wchar_t, [2], 0x84)
#define awStack_80 GHIDRA_FARR(wchar_t, [56], 0x80)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  this_00 = (void *)FUN_00e09c90((void *)((int)this + 0x620),param_1);
  if (this_00 != (void *)0x0) {
    FUN_00810590(this_00,1);
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba9370(pvVar3,param_2);
    if ((pvVar3 != (void *)0x0) && (iVar4 = FUN_00c31730(pvVar3), iVar4 != 0)) {
      FUN_00b8e090(iVar4);
      pfVar5 = (float *)cSPUILayout_FindWindowByID(this_00,0x771ea68,'\x01');
      if (pfVar5 != (float *)0x0) {
        FUN_0106b7e0(pfVar5);
        (**(code **)((int)*pfVar5 + 0x90))();
        puVar6 = (uint *)FUN_00b8e090(iVar4);
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar6);
        piVar7 = cSPUILayout_FindWindowByID(this_00,0x7ce1c3e,'\x01');
        iVar4 = *(int *)((int)pvVar3 + 0x668) + *(int *)((int)pvVar3 + 0x664) +
                *(int *)((int)pvVar3 + 0x660) + *(int *)((int)pvVar3 + 0x648);
        FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_80,0x40);
        pwVar11 = awStack_80;
        (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
        piVar7 = cSPUILayout_FindWindowByID(this_00,0x76b8598,'\x01');
        FUN_00881ae0((int)ROUND(*(float *)((int)pvVar3 + 0x644)),
                     (int)ROUND(*(float *)((int)pvVar3 + 0x644)) >> 0x1f,awStack_84,0x40);
        (**(code **)(*piVar7 + 0x80))((void *)(piVar7), awStack_84);
        piVar7 = cSPUILayout_FindWindowByID(this_00,0x797c930,'\x01');
        cVar2 = FUN_00c028b0((int)pvVar3,'\x01');
        fVar9 = FUN_004d12a0(CONCAT31(extraout_var,cVar2));
        fVar1 = (float)(fVar9 + (float10)*(float *)((int)pvVar3 + 0x56c));
        iVar4 = (int)ROUND(fVar1);
        if ((float)iVar4 < fVar1) {
          iVar4 = iVar4 + 1;
        }
        FUN_00881ae0(iVar4,iVar4 >> 0x1f,awStack_88,0x40);
        (**(code **)(*piVar7 + 0x80))((void *)(piVar7), awStack_88);
        piVar7 = cSPUILayout_FindWindowByID(this_00,0x447b980,'\x01');
        if (piVar7 != (int *)0x0) {
          iVar4 = 1;
          (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
          (**(code **)(*piVar7 + 0x54))((void *)(piVar7), iStack_10 + 0x447b980);
          piVar7 = cSPUILayout_FindWindowByID(this_00,0x447b968,'\x01');
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
            (**(code **)(*piVar7 + 0x54))((void *)(piVar7), iStack_10 + 0x447b968);
            piVar7 = cSPUILayout_FindWindowByID(this_00,iStack_10 + 0x7edb1e8,'\x01');
            if ((piVar7 != (int *)0x0) ||
               (piVar7 = cSPUILayout_FindWindowByID(this_00,0x7edb1e8,'\x01'), piVar7 != (int *)0x0)) {
              puVar8 = (undefined4 *)FUN_005c65e0(iVar4);
              (**(code **)(*piVar7 + 0x80))((void *)(piVar7), *puVar8);
            }
            piVar7 = cSPUILayout_FindWindowByID(this_00,0x7eb2ea0,'\x01');
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
            }
            iVar4 = FUN_00ffbe50();
            puVar8 = (undefined4 *)FUN_0108db30(iVar4);
            FUN_0106cbd0(&stack0xffffff3c,puVar8);
            uVar10 = (uint)(pwVar11 != (wchar_t *)&stack0xffffff3c);
            piVar7 = cSPUILayout_FindWindowByID(this_00,0x447b968,'\x01');
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,uVar10);
            }
            piVar7 = cSPUILayout_FindWindowByID(this_00,0x447b980,'\x01');
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,uVar10);
            }
            FUN_00700f90((undefined4 *)&stack0xffffff3c);
          }
        }
      }
    }
  }
  return;
}
#undef awStack_88
#undef awStack_84
#undef awStack_80
#undef iStack_10

// FUN_0106e020 @ 0x0106e020 (SporeApp(V2).c:1976751) [ci_lift, frame, regvars]
void FUN_0106e020_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *this;
  uint **ppuVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  undefined4 unaff_EDI;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_38 GHIDRA_FARR(uint *, [3], 0x38)
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FARR(uint, [6], 0x1c)
  
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x57f997d,L"cursor-comm",'\x01',0,0);
  FUN_00802050(this,0x64e9c00,L"cur-planner",'\x01',0,0);
  local_54 = *(int **)(param_1 + 0x260);
  local_58 = *local_54;
  uVar8 = 0x682100e;
  if (local_58 == 0) {
    local_54 = local_54 + 1;
    iVar2 = *local_54;
    while (iVar2 == 0) {
      local_54 = local_54 + 1;
      iVar2 = *local_54;
    }
    local_58 = *local_54;
  }
  local_40 = *(int *)(*(int *)(param_1 + 0x260) + *(int *)(param_1 + 0x264) * 4);
  if (local_58 != local_40) {
    do {
      piVar3 = *(int **)(*(int *)(local_58 + 4) + 0x20);
      uVar4 = *(uint *)(param_1 + 0x2a8);
      uVar5 = *(uint *)(*(int *)(local_58 + 4) + 0x10);
      iVar2 = *(int *)(param_1 + 0x2a4);
      puVar1 = (undefined4 *)(iVar2 + (uVar5 % uVar4) * 4);
      for (puVar6 = (uint *)*puVar1; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[5]) {
        if (uVar5 == *puVar6) {
          local_50 = puVar6;
          local_4c = puVar1;
          ppuVar7 = &local_50;
          goto LAB_0106e104;
        }
      }
      local_48 = *(uint **)(iVar2 + uVar4 * 4);
      local_44 = iVar2 + uVar4 * 4;
      ppuVar7 = &local_48;
LAB_0106e104: ;
      puVar6 = *ppuVar7;
      if (puVar6 == *(uint **)(iVar2 + uVar4 * 4)) {
        local_1c[1] = 0;
        local_1c[2] = 0;
        local_1c[3] = 0;
        local_1c[4] = 0;
        local_1c[0] = uVar5;
        FUN_00fe4300((void *)(param_1 + 0x2a0),(int *)local_38,local_1c);
        puVar6 = local_38[0];
      }
      local_2c = (short *)&_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bae;
      FUN_006a1400(piVar3,0xd68ff7f9,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8,local_2c,'\x01',0,0);
      puVar6[1] = uVar8;
      FUN_006a1400(piVar3,0x13f757c6,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 1,local_2c,'\x01',0,0);
      puVar6[2] = uVar8 + 1;
      FUN_006a1400(piVar3,0xf9eff5f,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 2,local_2c,'\x01',0,0);
      puVar6[3] = uVar8 + 2;
      FUN_006a1400(piVar3,0x907f042a,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 3,local_2c,'\x01',0,0);
      puVar6[4] = uVar8 + 3;
      uVar8 = uVar8 + 4;
      if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (short *)0x0)) {
        FUN_00f47380((int)local_2c);
      }
      local_58 = *(int *)(local_58 + 8);
      while (local_58 == 0) {
        local_54 = local_54 + 1;
        local_58 = *local_54;
      }
    } while (local_58 != local_40);
  }
  return;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c

// FUN_0106e270 @ 0x0106e270 (SporeApp(V2).c:1976854) [ci_lift, vcall_this]
void FUN_0106e270_ghidra(void *param_1)
{
  int *piVar1;
  
  FUN_0106cc70(param_1,(int *)0x0);
  FUN_0106ba00(param_1,(int *)0x0);
  piVar1 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x2c38ab9);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0xc))((void *)(*(int *)((int)param_1 + 0x594)), 1);
  }
  return;
}

// FUN_0106e2d0 @ 0x0106e2d0 (SporeApp(V2).c:1976873)
undefined4 * FUN_0106e2d0(undefined4 *param_1)
{
  FUN_0106da70(param_1);
  *param_1 = &PTR_FUN_0149c380;
  param_1[1] = &PTR_LAB_0149c370;
  param_1[3] = &PTR_LAB_0149c368;
  param_1[0x54] = 0x3f800000;
  param_1[0x55] = 0x40000000;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x52] = 1;
  param_1[0x51] = &DAT_0154df28;
  return param_1;
}

// FUN_0106e360 @ 0x0106e360 (SporeApp(V2).c:1976891)
undefined4 * FUN_0106e360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cSPUIBase_dtor_cSPUIBase(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0106e380 @ 0x0106e380 (SporeApp(V2).c:1976903)
undefined4 * FUN_0106e380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006b6570(*(int *)((int)this + 0x144),*(uint *)((int)this + 0x148));
  *(undefined4 *)((int)this + 0x14c) = 0;
  if (1 < *(uint *)((int)this + 0x148)) {
    FUN_00f47380(*(int *)((int)this + 0x144));
  }
  cSPUIBase_dtor_cSPUIBase(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0106e3e0 @ 0x0106e3e0 (SporeApp(V2).c:1976920) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0106e3e0_ghidra(void *param_1)
{
  undefined4 stack0xffffffe8;
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_EDI;
  int iStack_10;
  uint uStack_4;
  
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x453ef531);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
  FUN_01068140((int)param_1);
  puVar1 = (uint *)((int)param_1 + 0x23c);
  if (uStack_4 != *(uint *)((int)param_1 + 0x23c)) {
    if (*(uint *)((int)param_1 + 0x23c) != 0) {
      FUN_009a6dd0((void *)((int)param_1 + 0x25c),(undefined4 *)&stack0xffffffe8,puVar1);
      iVar6 = unaff_EBP;
      iVar4 = unaff_EDI;
      while (iVar4 != iStack_10) {
        (**(code **)(**(int **)(iVar4 + 4) + 0x28))((void *)(*(int *)(iVar4 + 4)));
        iVar4 = *(int *)(iVar4 + 8);
        while (iVar4 == 0) {
          piVar3 = (int *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          iVar4 = *piVar3;
        }
      }
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1 - 0x10);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
    }
    *puVar1 = uStack_4;
    if (uStack_4 != 0) {
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),uStack_4);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1 - 0x10);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
      FUN_009a6dd0((void *)((int)param_1 + 0x25c),(undefined4 *)&stack0xffffffe8,puVar1);
      while (unaff_EDI != iStack_10) {
        (**(code **)(**(int **)(unaff_EDI + 4) + 0x24))((void *)(*(int *)(unaff_EDI + 4)));
        unaff_EDI = *(int *)(unaff_EDI + 8);
        while (unaff_EDI == 0) {
          piVar3 = (int *)(unaff_EBP + 4);
          unaff_EBP = unaff_EBP + 4;
          unaff_EDI = *piVar3;
        }
      }
    }
    puVar2 = *(uint **)((int)param_1 + 0x280);
    puVar5 = *(uint **)((int)param_1 + 0x27c);
    iVar4 = (int)puVar2 - (int)puVar5 >> 2;
    while (iVar6 = iVar4, 0 < iVar6) {
      iVar4 = iVar6 >> 1;
      if (puVar5[iVar4] < *puVar1) {
        puVar5 = puVar5 + iVar4 + 1;
        iVar4 = iVar6 + (-1 - iVar4);
      }
    }
    if (((puVar5 == puVar2) || (*puVar1 < *puVar5)) || (puVar5 == puVar5 + 1)) {
      puVar5 = puVar2;
    }
    FUN_0106aa10(param_1,(uint)(puVar2 != puVar5));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106e5e0 @ 0x0106e5e0 (SporeApp(V2).c:1977012) [ci_lift]
void FUN_0106e5e0_ghidra(void *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)((int)param_1 + 0x244) - *(int *)((int)param_1 + 0x240) >> 2;
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  FUN_0106e3e0(param_1);
  return;
}

// FUN_0106e630 @ 0x0106e630 (SporeApp(V2).c:1977031) [ci_lift]
void FUN_0106e630_ghidra(void *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)((int)param_1 + 0x244) - *(int *)((int)param_1 + 0x240) >> 2;
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  FUN_0106e3e0(param_1);
  return;
}

// FUN_0106e680 @ 0x0106e680 (SporeApp(V2).c:1977050) [ci_lift, vcall_this]
void FUN_0106e680_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)((int)this + 0x260);
  piVar5 = (int *)*piVar6;
  if (piVar5 == (int *)0x0) {
    piVar6 = piVar6 + 1;
    iVar1 = *piVar6;
    while (iVar1 == 0) {
      piVar6 = piVar6 + 1;
      iVar1 = *piVar6;
    }
    piVar5 = (int *)*piVar6;
  }
  piVar2 = *(int **)(*(int *)((int)this + 0x260) + *(int *)((int)this + 0x264) * 4);
  if (piVar5 != piVar2) {
    while( true ) {
      piVar3 = (int *)piVar5[1];
      cVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), param_1);
      if (cVar4 != '\0') break;
      for (piVar5 = (int *)piVar5[2]; piVar5 == (int *)0x0; piVar5 = (int *)*piVar5) {
        piVar5 = piVar6 + 1;
        piVar6 = piVar6 + 1;
      }
      if (piVar5 == piVar2) {
        return;
      }
    }
    if (*piVar5 != 0) {
      FUN_0106e3e0(this);
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_1);
    }
  }
  return;
}

// FUN_0106e720 @ 0x0106e720 (SporeApp(V2).c:1977095) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106e720_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  short *psVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    if (*(int *)((int)this + 0x5a8) == 0) {
      return;
    }
    FUN_00e36620(*(int *)((int)this + 0x5a8));
    return;
  }
  *(int **)(DAT_016e0d08 + 0x14) = param_2;
  switch(param_2[5]) {
  case 0: ;
  case 1: ;
  case 6: ;
    puVar5 = (uint *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
    pvVar6 = (void *)FUN_00401090();
    pvVar6 = FUN_004df550(pvVar6,puVar5);
    if (pvVar6 != (void *)0x0) {
      *(int **)(DAT_016e0d08 + 0x14) = piVar1;
      iVar11 = (int)this + 0x48c;
      if (piVar1[5] != 0) {
        iVar11 = (int)this + 0x478;
      }
      puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      local_1c = *puVar7;
      puVar12 = &local_1c;
      local_14 = puVar7[2];
      uVar10 = 0;
      local_18 = 0x2f7d0004;
      pfVar8 = (float *)SP_cString_c_str(iVar11);
      goto LAB_0106e8fa;
    }
    break;
  case 2: ;
    piVar1 = (int *)FUN_00c87070((int)param_2);
    if (piVar1 != (int *)0x0) {
      local_1c = FUN_00bf3a90((int)piVar1);
      local_18 = 0x2f7d0004;
      local_14 = 0x354663b;
      puVar12 = (undefined4 *)0x0;
      psVar2 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), &param_1);
      FUN_0041df50(aiStack_10,psVar2);
      pfVar8 = (float *)0x0;
      puVar3 = (undefined2 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if (puVar3 != &DAT_013ec468) {
        pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      }
      iVar11 = FUN_01050020((int)piVar1);
      if (iVar11 != 0) {
        uVar10 = SP_cString_c_str((int)this + 0x43c);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar10);
        FUN_0041e050(aiStack_10,L"%s %s");
      }
      iVar11 = FUN_00bf3a90((int)piVar1);
      if (iVar11 != 0) {
        puVar12 = &local_1c;
      }
      param_2 = (int *)0x0;
      iVar11 = FUN_0104f930((int)piVar1);
      if (iVar11 != 0) {
        piVar4 = (int *)FUN_0104f930((int)piVar1);
        (**(code **)(*piVar4 + 0x20))((void *)(piVar4), piVar1,0,&param_2);
      }
      SP_cSPUISpace_SetToolTip(this,param_1,aiStack_10[0],pfVar8,param_2,(int)puVar12);
      FUN_00933960(aiStack_10);
      return;
    }
    break;
  case 3: ;
    break;
  case 4: ;
    iVar11 = 0;
    uVar9 = 0;
    pfVar8 = (float *)0x0;
    uVar10 = (**(code **)(*param_2 + 0x28))((void *)(param_2));
    SP_cSPUISpace_SetToolTip(this,param_1,uVar10,pfVar8,uVar9,iVar11);
    return;
  case 5: ;
    puVar12 = (undefined4 *)0x0;
    uVar10 = 0;
    pfVar8 = (float *)0x0;
LAB_0106e8fa: ;
    uVar9 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    SP_cSPUISpace_SetToolTip(this,param_1,uVar9,pfVar8,uVar10,(int)puVar12);
    break;
  default: ;
    goto switchD_0106e75f_default;
  }
switchD_0106e75f_default: ;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef aiStack_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106e940 @ 0x0106e940 (SporeApp(V2).c:1977208) [ci_lift, frame, unknown_ret]
undefined4 FUN_0106e940_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int ****ppppiVar5;
#define local_c GHIDRA_FVAR(int ***, 0xc)
#define local_8 GHIDRA_FVAR(int ***, 0x8)
  
  uVar2 = param_1;
  if ((param_1 < 3) &&
     ((int)param_1 < *(int *)((int)this + 0x5dc) - *(int *)((int)this + 0x5d8) >> 2)) {
    puVar1 = (uint *)(*(int *)((int)this + 0x5d8) + param_1 * 4);
    iVar3 = FUN_00ffbe50();
    puVar4 = (undefined4 *)FUN_0108db30(iVar3);
    local_c = (int ***)&local_c;
    param_1 = param_1 & 0xffffff00;
    local_8 = local_c;
    FUN_0106b950((int)&local_c,(undefined4 *)*puVar4,puVar4);
    param_1 = FUN_01021090();
    FUN_00c58360(&local_c,(int *)&param_1);
    if ((int ****)local_c != &local_c) {
      ppppiVar5 = (int ****)local_c;
      while (ppppiVar5[2] != (int ***)*puVar1) {
        ppppiVar5 = (int ****)*ppppiVar5;
        if (ppppiVar5 == &local_c) {
          FUN_00700f90(&local_c);
          return GHIDRA_UNKNOWN_RET;
        }
      }
      if (ppppiVar5 != &local_c) {
        if (ppppiVar5[2] == (int ***)local_8[2]) {
          *puVar1 = (uint)local_c[2];
        }
        else {
          *puVar1 = (uint)(*ppppiVar5)[2];
        }
        FUN_0106dd10(this,uVar2,*puVar1);
      }
    }
    FUN_00700f90(&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8

// FUN_0106ea40 @ 0x0106ea40 (SporeApp(V2).c:1977257) [ci_lift, frame, unknown_ret]
undefined4 FUN_0106ea40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
#define local_c GHIDRA_FVAR(undefined4 ***, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 ***, 0x8)
  
  uVar2 = param_1;
  if ((param_1 < 3) &&
     ((int)param_1 < *(int *)((int)this + 0x5dc) - *(int *)((int)this + 0x5d8) >> 2)) {
    puVar1 = (uint *)(*(int *)((int)this + 0x5d8) + param_1 * 4);
    iVar3 = FUN_00ffbe50();
    puVar4 = (undefined4 *)FUN_0108db30(iVar3);
    local_c = &local_c;
    param_1 = param_1 & 0xffffff00;
    local_8 = local_c;
    FUN_0106b950((int)&local_c,(undefined4 *)*puVar4,puVar4);
    param_1 = FUN_01021090();
    FUN_00c58360(&local_c,(int *)&param_1);
    if ((undefined4 ****)local_c != &local_c) {
      ppppuVar5 = (undefined4 ****)local_c;
      while (ppppuVar5[2] != (undefined4 ***)*puVar1) {
        ppppuVar5 = (undefined4 ****)*ppppuVar5;
        if (ppppuVar5 == &local_c) {
          FUN_00700f90(&local_c);
          return GHIDRA_UNKNOWN_RET;
        }
      }
      if (ppppuVar5 != &local_c) {
        if (ppppuVar5[2] == (undefined4 ***)local_c[2]) {
          *puVar1 = (uint)local_8[2];
        }
        else {
          *puVar1 = (uint)ppppuVar5[1][2];
        }
        FUN_0106dd10(this,uVar2,*puVar1);
      }
    }
    FUN_00700f90(&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8

// FUN_0106eb40 @ 0x0106eb40 (SporeApp(V2).c:1977306) [vcall_this]
void * FUN_0106eb40(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_010686d0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 10) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_0106ebb0 @ 0x0106ebb0 (SporeApp(V2).c:1977327) [ci_lift, frame, vcall_unknown_this]
void FUN_0106ebb0_ghidra(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
#define local_28 GHIDRA_FARR(int *, [10], 0x28)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)DoAllocateBuckets_e68c90(param_2 * 0x28,"Simulator",0);
    }
    piVar3 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_01068610(piVar1,param_1,piVar5);
    FUN_01068690(piVar1,piVar3,(int)piVar5);
    FUN_01068530((int)param_1,uVar4,param_3);
    piVar1 = param_1 + uVar4 * 10;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_01068610(piVar3,param_1,piVar1);
    FUN_01068690(piVar3,param_1,(int)piVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(int **)this = piVar5;
    *(int **)((int)this + 4) = param_3;
    *(int **)((int)this + 8) = piVar5 + param_2 * 10;
  }
  else if (param_2 != 0) {
    FUN_01068450(local_28,param_3);
    piVar5 = *(int **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    if (uVar4 < uVar6) {
      FUN_010684b0((int *)&param_3,piVar5 + uVar4 * -10,piVar5,(int)piVar5);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x28;
      FUN_01068710((int)param_1,(int)(piVar5 + uVar4 * -10),piVar5);
      FUN_0106cc40(piVar1,piVar1 + uVar4 * 10,(int *)local_28);
    }
    else {
      FUN_01068530((int)piVar5,uVar4 - uVar6,(int *)local_28);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x28;
      FUN_010684b0((int *)&param_1,param_1,piVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
      FUN_0106cc40(piVar1,piVar5,(int *)local_28);
    }
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
      return;
    }
  }
  return;
}
#undef local_28

// FUN_0106edc0 @ 0x0106edc0 (SporeApp(V2).c:1977401) [ci_lift, frame, regvars, stackref]
int FUN_0106edc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000004;
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = (void *)(param_1 + 0x2d4);
  local_c = param_1;
  sym_1_find_082850(this,&local_14,(uint *)&stack0x00000004);
  if (*(int *)(*(int *)(param_1 + 0x2d8) + *(int *)(param_1 + 0x2dc) * 4) != local_14) {
    return *(int *)(local_14 + 4);
  }
  iVar3 = *(int *)(param_1 + 0x2f4);
  if (iVar3 != 0x68e0310) {
    *(int *)(param_1 + 0x2f4) = iVar3 + 1;
    piVar1 = (int *)FUN_00b474c0(this,(uint *)&stack0x00000004);
    *piVar1 = iVar3;
    return iVar3;
  }
  iVar3 = param_1;
  if ((*(int *)(param_1 + 0x2c0) == *(int *)(param_1 + 0x2c4)) &&
     (FUN_00594410(this,&local_14), iVar2 = local_14,
     local_14 != *(int *)(*(int *)(param_1 + 0x2d8) + *(int *)(param_1 + 0x2dc) * 4))) {
    do {
      local_14 = *(int *)(iVar2 + 4);
      piVar1 = FUN_00e012b0(*(void **)(local_c + 0x224),local_14);
      if (piVar1 == (int *)0x0) {
        piVar1 = FUN_01068380(this,local_8,iVar2,local_10);
        iVar2 = *piVar1;
        local_10 = (int *)piVar1[1];
        piVar1 = *(int **)(param_1 + 0x2c4);
        if (piVar1 < *(int **)(param_1 + 0x2c8)) {
          *(int **)(param_1 + 0x2c4) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_14;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((int *)(param_1 + 0x2c0),piVar1,&local_14);
        }
      }
      else {
        iVar2 = *(int *)(iVar2 + 8);
        while (iVar2 == 0) {
          piVar1 = local_10 + 1;
          local_10 = local_10 + 1;
          iVar2 = *piVar1;
        }
      }
      iVar3 = local_c;
    } while (iVar2 != *(int *)(*(int *)(param_1 + 0x2d8) + *(int *)(param_1 + 0x2dc) * 4));
  }
  if (*(int *)(param_1 + 0x2c0) != *(int *)(param_1 + 0x2c4)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x2c4) + -4);
    *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2c4) + -4;
    piVar1 = (int *)FUN_00b474c0(this,(uint *)&stack0x00000004);
    *piVar1 = iVar3;
    return iVar3;
  }
  return 0;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0106ef30 @ 0x0106ef30 (SporeApp(V2).c:1977471) [vcall_this]
void FUN_0106ef30(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(param_1 + 0x260);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x260) + *(int *)(param_1 + 0x264) * 4);
  while (iVar6 != iVar2) {
    (**(code **)(**(int **)(iVar6 + 4) + 0x20))((void *)(*(int *)(iVar6 + 4)));
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  }
  piVar5 = *(int **)(param_1 + 0x294);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x294) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if (*(int **)(param_1 + 0x298) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x298) + 0x20))((void *)(*(int *)(param_1 + 0x298)));
  }
  piVar5 = *(int **)(param_1 + 0x298);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x298) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if (*(int **)(param_1 + 0x29c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x29c) + 0x20))((void *)(*(int *)(param_1 + 0x29c)));
  }
  piVar5 = *(int **)(param_1 + 0x29c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0x238);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x238) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  *(undefined4 *)(param_1 + 0x23c) = 0;
  pvVar3 = *(void **)(param_1 + 0x244);
  pvVar4 = *(void **)(param_1 + 0x240);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + ((int)pvVar3 - (int)pvVar4 >> 2) * -4;
  FUN_00961d60(*(int *)(param_1 + 0x260),*(uint *)(param_1 + 0x264));
  *(undefined4 *)(param_1 + 0x268) = 0;
  pvVar3 = *(void **)(param_1 + 0x280);
  pvVar4 = *(void **)(param_1 + 0x27c);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + ((int)pvVar3 - (int)pvVar4 >> 2) * -4;
  pvVar3 = *(void **)(param_1 + 0x2c4);
  pvVar4 = *(void **)(param_1 + 0x2c0);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x2c4) = *(int *)(param_1 + 0x2c4) + ((int)pvVar3 - (int)pvVar4 >> 2) * -4;
  FUN_00693230(*(int *)(param_1 + 0x2d8),*(uint *)(param_1 + 0x2dc));
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0x68e0210;
  piVar5 = *(int **)(param_1 + 0x254);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x254) = 0;
                    // WARNING: Could not recover jumptable at 0x0106f10d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}

// FUN_0106f120 @ 0x0106f120 (SporeApp(V2).c:1977559) [ci_lift]
void FUN_0106f120_ghidra(void *this, undefined4 param_1)
{
  void *this_00;
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0x5d5) != '\0') {
    FUN_0106e680(this,param_1);
    this_00 = *(void **)((int)this + 0x61c);
    iVar4 = 0;
    uVar3 = 0;
    uVar2 = 0x622c8f6;
    iVar1 = FUN_0106edc0((int)this);
    FUN_00e31030(this_00,iVar1,uVar2,uVar3,iVar4);
  }
  return;
}

// FUN_0106f160 @ 0x0106f160 (SporeApp(V2).c:1977582) [ci_lift]
void FUN_0106f160_ghidra(void *this, undefined4 param_1)
{
  void *this_00;
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0x5d5) != '\0') {
    FUN_0106e680(this,param_1);
    this_00 = *(void **)((int)this + 0x61c);
    iVar4 = 0x5f72e19;
    uVar3 = 0;
    uVar2 = 0x651886d;
    iVar1 = FUN_0106edc0((int)this);
    FUN_00e31030(this_00,iVar1,uVar2,uVar3,iVar4);
  }
  return;
}

// FUN_0106f1a0 @ 0x0106f1a0 (SporeApp(V2).c:1977605) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_0106f1a0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_0106f2e9();
  void *pvVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  int local_c;
  
  if (param_2 != '\0') {
    FUN_0106e3e0(this);
  }
  if (*(int *)((int)this + 0x23c) == -0x4fffffea) {
    uVar11 = (uint)(*(int *)(param_1 + 0x10) != 0);
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar5 = (**(code **)(**(int **)((int)this + 0x238) + 100))((void *)(*(int *)((int)this + 0x238)), uVar11,param_1 + 4);
      if (0 < iVar5) {
        FUN_00e30ae0(*(void **)((int)this + 0x61c),0x622c9ce);
        uVar10 = (**(code **)(**(int **)((int)this + 0x238) + 0x60))((void *)(*(int *)((int)this + 0x238)), iVar5);
        (**(code **)(**(int **)((int)this + 0x294) + 0x34))((void *)(*(int *)((int)this + 0x294)), uVar10);
        pvVar1 = *(void **)((int)this + 0x61c);
        iVar9 = 0;
        uVar13 = 0;
        uVar11 = 0x622c9ce;
        iVar5 = FUN_0106edc0((int)this);
        FUN_00e31030(pvVar1,iVar5,uVar11,uVar13,iVar9);
      }
    }
    else if (*(int *)(param_1 + 0x18) == 3) {
      FUN_00e30ae0(*(void **)((int)this + 0x61c),0x622c9ce);
      bVar2 = true;
      local_c = 0;
      iVar5 = (**(code **)(**(int **)((int)this + 0x238) + 0x5c))((void *)(*(int *)((int)this + 0x238)));
      if (0 < iVar5) {
        do {
          piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x238) + 0x60))((void *)(*(int *)((int)this + 0x238)), local_c);
          if ((piVar6[5] == uVar11) && (cVar3 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6)), cVar3 == '\0')) {
            iVar7 = (**(code **)(piVar6[3] + 0xc))((void *)(piVar6 + 3), 0x70a2863c);
            iVar8 = (**(code **)(piVar6[3] + 0xc))((void *)(piVar6 + 3), 0x30fc270b);
            iVar9 = *(int *)(param_1 + 0x10);
            if (iVar9 == 0) {
              iVar9 = FUN_00b8f860(iVar7);
              bVar4 = iVar9 == *(int *)(param_1 + 0x14);
            }
            else if (iVar9 == 1) {
              bVar4 = FUN_00ac0c50(iVar8);
              bVar4 = !bVar4;
            }
            else {
              if (iVar9 != 2) goto LAB_0106f2e9;
              bVar4 = FUN_00ac0c50(iVar8);
            }
            if (bVar4 != false) {
              if (bVar2) {
                (**(code **)(**(int **)((int)this + 0x294) + 0x34))((void *)(*(int *)((int)this + 0x294)), piVar6);
                bVar2 = false;
              }
              pvVar1 = *(void **)((int)this + 0x61c);
              iVar7 = 0;
              uVar13 = 0;
              uVar12 = 0x622c9ce;
              iVar9 = FUN_0106edc0((int)this);
              FUN_00e31030(pvVar1,iVar9,uVar12,uVar13,iVar7);
            }
          }
LAB_0106f2e9: ;
          local_c = local_c + 1;
          if (iVar5 <= local_c) {
            return GHIDRA_UNKNOWN_RET;
          }
        } while( true );
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106f380 @ 0x0106f380 (SporeApp(V2).c:1977693) [vcall_this]
void FUN_0106f380(int param_1)
{
  int *this;
  uint uVar1;
  uint uVar2;
  
  this = (int *)(param_1 + 0x308);
  uVar1 = *(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308) >> 2;
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      (**(code **)(**(int **)(*this + uVar2 * 4) + 0xc))((void *)(*(int *)(*this + uVar2 * 4)), 1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  FUN_00533500(this,(int *)*this,*(int **)(param_1 + 0x30c));
  return;
}

// FUN_0106f3d0 @ 0x0106f3d0 (SporeApp(V2).c:1977715) [frame, vcall_this]
void FUN_0106f3d0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (int *)(param_1 + 0x698);
  iVar5 = *(int *)(param_1 + 0x69c) - *(int *)(param_1 + 0x698) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pvVar3 = *(void **)(*this + iVar4 * 4);
      if (pvVar3 != (void *)0x0) {
        FUN_00834e30(pvVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x69c));
  pvVar3 = (void *)(param_1 + 0x620);
  iVar4 = 0;
  local_c = pvVar3;
  local_4 = GetBlockCount((int)pvVar3);
  if (0 < local_4) {
    do {
      pvVar3 = (void *)FUN_00e09c90(pvVar3,iVar4);
      local_8 = pvVar3;
      if (pvVar3 != (void *)0x0) {
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
        if (puVar1 == (undefined4 *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_008345c0(puVar1);
        }
        local_10 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          pvVar3 = local_8;
        }
        piVar10 = *(int **)(param_1 + 0x69c);
        if (piVar10 < *(int **)(param_1 + 0x6a0)) {
          *(int **)(param_1 + 0x69c) = piVar10 + 1;
          if (piVar10 == (int *)0x0) goto LAB_0106f4c1;
          *piVar10 = (int)piVar2;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
            goto LAB_0106f4c1;
          }
        }
        else {
          FUN_00f14270(this,piVar10,(int *)&local_10);
          piVar2 = local_10;
LAB_0106f4c1: ;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))((void *)(piVar2));
          }
        }
        piVar2 = cSPUILayout_FindWindowByID(pvVar3,0x7edb1e8,'\x01');
        if (piVar2 != (int *)0x0) {
          piVar10 = (int *)(iVar4 + 0x7edb1e8);
          (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
          uVar8 = 0;
          uVar7 = 0;
          iVar5 = 0;
          piVar6 = (int *)0x0;
          piVar9 = (int *)0x0;
          piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd,0);
          FUN_00834fa0(*(void **)(*this + iVar4 * 4),piVar2,piVar6,uVar7,uVar8,iVar5,piVar9,piVar10)
          ;
        }
      }
      iVar4 = iVar4 + 1;
      pvVar3 = local_c;
    } while (iVar4 < local_4);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0106f540 @ 0x0106f540 (SporeApp(V2).c:1977809) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0106f540_ghidra(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  this = (int *)(param_1 + 0x698);
  iVar3 = *(int *)(param_1 + 0x69c) - *(int *)(param_1 + 0x698) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = iVar4 * 4;
      if (*(void **)(iVar1 + *this) != (void *)0x0) {
        FUN_00834e30(*(void **)(iVar1 + *this));
        piVar2 = *(int **)(*this + iVar1);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(*this + iVar1) = 0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x69c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106f5b0 @ 0x0106f5b0 (SporeApp(V2).c:1977841) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106f5b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0149c3dc;
  param_1[1] = &PTR_LAB_0149c3cc;
  param_1[3] = &PTR_LAB_0149c3bc;
  if ((undefined4 *)param_1[0x15a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x15a])(1);
  }
  param_1[0x15a] = 0;
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), DAT_016e0d08);
  DAT_016e0d08 = 0;
  FUN_005c7f10(param_1 + 0x1a6);
  if ((int *)param_1[0x1a5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a5] + 4))();
  }
  FUN_00e0a400(param_1 + 0x188);
  if ((int *)param_1[0x187] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x187] + 8))();
  }
  FUN_004aa120(param_1 + 0x17b);
  iVar1 = param_1[0x176];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x171] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x171] + 4))();
  }
  if ((int *)param_1[0x170] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x170] + 4))();
  }
  if ((int *)param_1[0x16d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16d] + 4))();
  }
  if ((int *)param_1[0x16c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16c] + 4))();
  }
  if ((int *)param_1[0x16b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16b] + 4))();
  }
  puVar2 = (undefined4 *)param_1[0x16a];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if ((int *)param_1[0x169] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x169] + 4))();
  }
  if ((int *)param_1[0x168] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x168] + 4))();
  }
  if ((int *)param_1[0x167] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x167] + 4))();
  }
  if ((int *)param_1[0x166] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x166] + 4))();
  }
  if ((int *)param_1[0x165] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x165] + 4))();
  }
  if ((int *)param_1[0x164] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x164] + 4))();
  }
  if ((int *)param_1[0x163] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x163] + 4))();
  }
  if ((int *)param_1[0x162] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x162] + 4))();
  }
  if ((int *)param_1[0x161] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x161] + 0xc0))();
  }
  if ((int *)param_1[0x160] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x160] + 4))();
  }
  piVar3 = (int *)param_1[0x15b];
  if (piVar3 != (int *)0x0) {
    param_1[0x15b] = 0;
    FUN_00571db0(piVar3,param_1[0x15c],param_1[0x15d],param_1[0x15e],param_1[0x15f]);
  }
  FUN_0106cb90(param_1 + 0x14c);
  piVar3 = (int *)param_1[0x147];
  for (piVar4 = (int *)param_1[0x146]; piVar4 < piVar3; piVar4 = piVar4 + 5) {
    SP_cString_cString(piVar4);
  }
  iVar1 = param_1[0x146];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0x142];
  for (piVar4 = (int *)param_1[0x141]; piVar4 < piVar3; piVar4 = piVar4 + 5) {
    SP_cString_cString(piVar4);
  }
  iVar1 = param_1[0x141];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 0x13c);
  SP_cString_cString(param_1 + 0x137);
  SP_cString_cString(param_1 + 0x132);
  SP_cString_cString(param_1 + 0x12d);
  SP_cString_cString(param_1 + 0x128);
  SP_cString_cString(param_1 + 0x123);
  SP_cString_cString(param_1 + 0x11e);
  SP_cString_cString(param_1 + 0x119);
  SP_cString_cString(param_1 + 0x114);
  SP_cString_cString(param_1 + 0x10f);
  SP_cString_cString(param_1 + 0x10a);
  SP_cString_cString(param_1 + 0x105);
  SP_cString_cString(param_1 + 0x100);
  SP_cString_cString(param_1 + 0xfb);
  SP_cString_cString(param_1 + 0xf6);
  SP_cString_cString(param_1 + 0xf1);
  SP_cString_cString(param_1 + 0xec);
  SP_cString_cString(param_1 + 0xe7);
  SP_cString_cString(param_1 + 0xe2);
  SP_cString_cString(param_1 + 0xdd);
  SP_cString_cString(param_1 + 0xd8);
  SP_cString_cString(param_1 + 0xd3);
  SP_cString_cString(param_1 + 0xce);
  SP_cString_cString(param_1 + 0xc9);
  if ((int *)param_1[199] != (int *)0x0) {
    (**(code **)(*(int *)param_1[199] + 4))();
  }
  FUN_004b5440(param_1 + 0xc2);
  if ((int *)param_1[0xc1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc1] + 4))();
  }
  if ((int *)param_1[0xc0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc0] + 4))();
  }
  if ((int *)param_1[0xbf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbf] + 4))();
  }
  FUN_00693230(param_1[0xb6],param_1[0xb7]);
  param_1[0xb8] = 0;
  if (1 < (uint)param_1[0xb7]) {
    FUN_00f47380(param_1[0xb6]);
  }
  iVar1 = param_1[0xb0];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_01068400(param_1[0xa9],param_1[0xaa]);
  param_1[0xab] = 0;
  if (1 < (uint)param_1[0xaa]) {
    FUN_00f47380(param_1[0xa9]);
  }
  if ((int *)param_1[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa7] + 4))();
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 4))();
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 4))();
  }
  if (param_1[0x9f] != 0) {
    FUN_00f47380(param_1[0x9f]);
  }
  FUN_00961d60(param_1[0x98],param_1[0x99]);
  param_1[0x9a] = 0;
  if (1 < (uint)param_1[0x99]) {
    FUN_00f47380(param_1[0x98]);
  }
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 8))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 8))();
  }
  iVar1 = param_1[0x90];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))();
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 8))();
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 8))();
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 8))();
  }
  puVar2 = (undefined4 *)param_1[0x8a];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  SP_cString_cString(param_1 + 0x84);
  SP_cString_cString(param_1 + 0x7f);
  SP_cString_cString(param_1 + 0x7a);
  SP_cString_cString(param_1 + 0x75);
  SP_cString_cString(param_1 + 0x70);
  SP_cString_cString(param_1 + 0x6b);
  SP_cString_cString(param_1 + 0x66);
  SP_cString_cString(param_1 + 0x61);
  SP_cString_cString(param_1 + 0x5c);
  SP_cString_cString(param_1 + 0x57);
  SP_cString_cString(param_1 + 0x52);
  SP_cString_cString(param_1 + 0x4d);
  SP_cString_cString(param_1 + 0x48);
  SP_cString_cString(param_1 + 0x43);
  SP_cString_cString(param_1 + 0x3e);
  SP_cString_cString(param_1 + 0x39);
  SP_cString_cString(param_1 + 0x34);
  SP_cString_cString(param_1 + 0x2f);
  SP_cString_cString(param_1 + 0x2a);
  SP_cString_cString(param_1 + 0x25);
  SP_cString_cString(param_1 + 0x20);
  SP_cString_cString(param_1 + 0x1b);
  SP_cString_cString(param_1 + 0x16);
  SP_cString_cString(param_1 + 0x11);
  SP_cString_cString(param_1 + 0xc);
  SP_cString_cString(param_1 + 7);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc0))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106fc90 @ 0x0106fc90 (SporeApp(V2).c:1978079) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
uint FUN_0106fc90_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01070090();
  undefined4 stack0xffffffe8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fVar13;
  uint *puVar14;
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar7 = param_1;
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    *(undefined4 *)(DAT_016e0d08 + 0xc) = *(undefined4 *)(iVar2 + 0x13c);
  }
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  bVar10 = param_1 == piVar1;
  param_1 = (int *)(uint)bVar10;
  if (*(int *)((int)this + 0x5a8) != 0) {
    FUN_00e36620(*(int *)((int)this + 0x5a8));
  }
  iVar2 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  piVar3 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
  if (piVar3 < (int *)0x5232c01) {
    if (piVar3 == (int *)0x5232c00) {
      if (iVar2 == 0x5233980) {
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51dec70);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243538);
        piVar7 = piVar3;
      }
      else if (iVar2 == 0x52339a8) {
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51decd0);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243548);
        piVar7 = piVar3;
      }
      else {
        piVar7 = piVar1;
        piVar6 = piVar1;
        if (iVar2 == 0x52339c0) {
          piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51decd8);
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243558);
          piVar7 = piVar3;
        }
      }
      if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,param_1);
        piVar3 = (int *)(**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,param_1);
      }
LAB_0106fd2c: ;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return uVar4 & 0xffffff00;
      }
      return (uint)piVar3 & 0xffffff00;
    }
    if (piVar3 == (int *)0x34ef68d) {
      *(bool *)((int)this + 0x5d3) = bVar10;
      if (bVar10) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7), auStack_14,0,0);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-0x4dfff000);
        piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        (**(code **)(*piVar6 + 0xc4))((void *)(piVar6), &stack0xffffffe8,unaff_ESI,unaff_EBP);
        (**(code **)(*piVar3 + 0x70))((void *)(piVar3), unaff_EDI,unaff_ESI);
        piVar3 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        *(int **)((int)this + 0x14) = piVar3;
        goto LAB_0106ff6a;
      }
      goto LAB_010701bf;
    }
    if (piVar3 != (int *)0x37e9018) {
      if (piVar3 != (int *)0x3e1a6a5) goto LAB_01070090;
      *(bool *)((int)this + 0x5d4) = bVar10;
      goto LAB_0106fd2c;
    }
    if (!bVar10) goto LAB_010701bf;
    iVar2 = FUN_01067ef0(this,iVar2);
    piVar3 = (int *)0x0;
    if (iVar2 == 0) goto LAB_010701bf;
    FUN_0106f1a0(this,iVar2,'\0');
    iVar8 = *(int *)(iVar2 + 0x18);
    if (iVar8 != 0) {
      if (iVar8 == 2) {
        FUN_00b3d430();
        iVar8 = FUN_010212a0();
        iVar8 = FUN_00bbce40(iVar8);
        puVar14 = (uint *)0x0;
        uVar12 = 0;
        pfVar11 = (float *)0x0;
        if (*(int *)(iVar2 + 0x20) == iVar8 + 1) {
          iVar2 = (int)this + 0x388;
        }
        else {
          iVar2 = (int)this + 0x39c;
        }
        goto LAB_010701b1;
      }
      piVar3 = (int *)(iVar8 - 3);
      if (piVar3 == (int *)0x0) {
        iVar8 = *(int *)(iVar2 + 0x10);
        if (iVar8 == 0) {
          iVar2 = *(int *)(iVar2 + 0x14);
          if (iVar2 == 0x29c388a) {
            iVar2 = (int)this + 0x338;
          }
          else if (iVar2 == 0x3a8be428) {
            iVar2 = (int)this + 0x34c;
          }
          else {
            piVar3 = (int *)0x0;
            if (iVar2 != 0x6d60a1cc) goto LAB_010701bf;
            iVar2 = (int)this + 0x324;
          }
        }
        else if (iVar8 == 1) {
          iVar2 = (int)this + 0x360;
        }
        else {
          piVar3 = (int *)(iVar8 - 2);
          if (piVar3 != (int *)0x0) goto LAB_010701bf;
          iVar2 = (int)this + 0x374;
        }
        goto LAB_010701ab;
      }
      goto LAB_010701bf;
    }
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0xd0840db7,uVar9);
    puVar14 = (uint *)(iVar2 + 4);
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar14);
    iVar8 = DAT_016e0d08;
    piVar3 = (int *)0x0;
    if (pvVar5 == (void *)0x0) goto LAB_010701bf;
    *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
    *(void **)(iVar8 + 0x24) = pvVar5;
    iVar8 = (int)this + 0x48c;
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar8 = (int)this + 0x478;
    }
    if (*(char *)(iVar2 + 0x1c) != '\0') {
      auStack_c[0] = *(uint *)(iVar2 + 4);
      uVar9 = *(undefined4 *)((int)pvVar5 + 0x51c);
      puVar14 = auStack_c;
      auStack_c[2] = *(undefined4 *)(iVar2 + 0xc);
      uVar12 = 0;
      auStack_c[1] = 0x2f7d0004;
      pfVar11 = (float *)SP_cString_c_str(iVar8);
      goto LAB_010701b7;
    }
    puVar14 = (uint *)0x0;
    uVar12 = 0;
    pfVar11 = (float *)SP_cString_c_str(iVar8);
    iVar2 = (int)this + 0x4a0;
LAB_010701b1: ;
    uVar9 = SP_cString_c_str(iVar2);
LAB_010701b7: ;
    piVar3 = (int *)SP_cSPUISpace_SetToolTip(this,piVar7,uVar9,pfVar11,uVar12,(int)puVar14);
  }
  else if (piVar3 == (int *)0x678fa20) {
    if (bVar10) {
      fVar13 = 0.0;
      iVar2 = iVar2 + -0x535cbd8;
      FUN_00b3d430();
      fVar13 = FUN_00bbe470(fVar13);
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((int)fVar13 <= iVar2) {
        iVar2 = (int)this + 0x4dc;
LAB_010701ab: ;
        puVar14 = (uint *)0x0;
        uVar12 = 0;
        pfVar11 = (float *)0x0;
        goto LAB_010701b1;
      }
      if ((piVar3 == (int *)0x0) || (iVar8 = FUN_00bf01e0((int)piVar3), iVar8 <= iVar2)) {
        iVar2 = (int)this + 0x4f0;
        goto LAB_010701ab;
      }
      piVar3 = (int *)FUN_00bef6c0((int)piVar3);
      puVar14 = (uint *)0x0;
      uVar12 = 0;
      pfVar11 = (float *)0x0;
      uVar9 = (**(code **)(*(int *)(*(int *)(*piVar3 + iVar2 * 4) + 0x34) + 4))((void *)(*(int *)(*piVar3 + iVar2 * 4) + 0x34));
      goto LAB_010701b7;
    }
  }
  else if (piVar3 == (int *)0x70648eae) {
LAB_0106ff6a: ;
    if (bVar10) {
      piVar3 = (int *)FUN_01066120(this,iVar2);
      FUN_0106e720(this,piVar7,piVar3);
      uVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
      if ((uVar4 & 2) == 0) {
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 == (int *)0x0) {
          piVar3 = (int *)FUN_00435ed0(0xb284b22,0);
        }
        else {
          uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          piVar3 = (int *)FUN_00435ed0(0xb284b22,uVar9);
        }
      }
      else {
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 == (int *)0x0) {
          piVar3 = (int *)FUN_00435ed0(0xe784e681,0);
        }
        else {
          uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          piVar3 = (int *)FUN_00435ed0(0xe784e681,uVar9);
        }
      }
    }
  }
  else {
LAB_01070090: ;
    if (iVar2 != 0x36c0957) goto LAB_0106fd2c;
    iVar2 = FUN_01021260();
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      iVar2 = FUN_00c71e30(iVar2);
      if (((iVar2 == 0) || (iVar8 = FUN_01021300(), iVar2 == iVar8)) || (!bVar10)) {
        piVar3 = (int *)FUN_00e2a6c0(*(int **)((int)this + 0x5a4));
      }
      else {
        piVar3 = (int *)FUN_00e2d6a0(*(void **)((int)this + 0x5a4),piVar7,*(float **)(iVar2 + 0x84),
                                     0);
      }
    }
  }
LAB_010701bf: ;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef auStack_14
#undef auStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010701e0 @ 0x010701e0 (SporeApp(V2).c:1978335) [ci_lift, frame, regvars, stackref]
int FUN_010701e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 unaff_EDI;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar4 = 0;
  uVar1 = FUN_006a12a0(param_1,0x678b59a,&stack0xfffffff0,unaff_EDI,0);
  if ((char)uVar1 == '\0') {
    return 0;
  }
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[0] = iVar4;
  iVar4 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00a1ad60(iVar4);
  iVar4 = FUN_00ff3d40(pvVar2,local_c);
  if (iVar4 != 0) {
    iVar3 = FUN_01002bd0();
    if (iVar3 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = *(void **)(iVar3 + 0x14);
    }
    FUN_0106e680(pvVar2,iVar4);
    iVar4 = FUN_01002bd0();
    if (iVar4 != 0) {
      iVar4 = FUN_0106edc0(*(int *)(iVar4 + 0x14));
      return iVar4;
    }
    iVar4 = FUN_0106edc0(0);
    return iVar4;
  }
  return 0;
}
#undef local_c

// FUN_01070290 @ 0x01070290 (SporeApp(V2).c:1978417) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01070290_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01070861();
  undefined4 stack0xffffff84;
  undefined4 stack0xfffffffc;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define aiStack_54 GHIDRA_FARR(int, [20], 0x54)
  
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x9073163b);
  }
  piVar10 = *(int **)((int)param_1 + 0x238);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x238) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar5);
  }
  piVar10 = *(int **)((int)param_1 + 0x254);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x254) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
  }
  cSPUILayout_Init(*(void **)((int)param_1 + 0x254),(int *)&DAT_015b92ac,'\0',0x5b598fa);
  piVar4 = (int *)PropertyManager();
  uVar11 = 0x22631cd0;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (((cVar2 != '\0') &&
      (uVar11 = FUN_006a0ae0((int *)&stack0xfffffffc,(int *)0x98f1dfd8,(int)&iStack_58,aiStack_54,
                             uVar11), (char)uVar11 != '\0')) && (iStack_5c = 0, 0 < iStack_58)) {
    iStack_70 = 0;
    do {
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x2c))
                ((void *)(piVar4), *(undefined4 *)(iStack_70 + aiStack_54[0]),0x30608f0c,&stack0xffffff84);
      iStack_70 = iStack_70 + 0xc;
      iStack_5c = iStack_5c + 1;
    } while (iStack_5c < iStack_58);
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x140,&DAT_013f6b3c,0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_0106da70(piVar4);
    *piVar4 = (int)&PTR_FUN_0149c32c;
    piVar4[1] = (int)&PTR_LAB_0149c2c0;
    piVar4[3] = (int)&PTR_LAB_0149c324;
  }
  piVar10 = *(int **)((int)param_1 + 0x298);
  if (piVar4 != piVar10) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x298) = piVar4;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  iVar3 = **(int **)((int)param_1 + 0x298);
  piVar10 = DAT_015b942c;
  uVar11 = DAT_015b9430;
  uVar9 = DAT_015b9434;
  uVar6 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
  cVar2 = (**(code **)(iVar3 + 0x1c))(uVar6,piVar10,uVar11,uVar9);
  piVar4 = *(int **)((int)param_1 + 0x298);
  if (cVar2 == '\0') {
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x298) = 0;
      pcVar8 = *(code **)(*piVar4 + 4);
      goto LAB_010707b1;
    }
  }
  else {
    pcVar8 = *(code **)(*piVar4 + 0x24);
LAB_010707b1: ;
    (*pcVar8)();
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x160,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0106e2d0(puVar5);
  }
  piVar1 = *(int **)((int)param_1 + 0x29c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 0x29c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar3 = **(int **)((int)param_1 + 0x29c);
  uVar11 = DAT_015b9438;
  uVar9 = DAT_015b943c;
  uVar6 = DAT_015b9440;
  uVar7 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
  cVar2 = (**(code **)(iVar3 + 0x1c))(uVar7,uVar11,uVar9,uVar6);
  piVar4 = *(int **)((int)param_1 + 0x29c);
  if (cVar2 == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_01070861;
    *(undefined4 *)((int)param_1 + 0x29c) = 0;
    pcVar8 = *(code **)(*piVar4 + 4);
  }
  else {
    pcVar8 = *(code **)(*piVar4 + 0x24);
  }
  (*pcVar8)();
LAB_01070861: ;
  FUN_0106e3e0(param_1);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  return;
}
#undef iStack_70
#undef iStack_5c
#undef iStack_58
#undef aiStack_54

// FUN_01070890 @ 0x01070890 (SporeApp(V2).c:1978569) [frame, vcall_this]
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(int * * *)GIMG(0x16e2824))
#define DAT_016e282c (*(int * *)GIMG(0x16e282c))
int * FUN_01070890(int param_1)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = param_1;
  FUN_0106f380(param_1);
  uVar7 = 0;
  iVar2 = FUN_00b3d2a0();
  piVar3 = (int *)(iVar2 + 0xf0);
  uVar6 = *(int *)(iVar2 + 0xf4) - *(int *)(iVar2 + 0xf0) >> 2;
  if (uVar6 != 0) {
    do {
      local_64 = (int *)0x0;
      iVar2 = FUN_00b3d2a0();
      piVar4 = *(int **)(*(int *)(iVar2 + 0xf0) + uVar7 * 4);
      iVar2 = FUN_01021370();
      piVar3 = (int *)FUN_00b8de30(iVar2);
      if (piVar4 == piVar3) {
LAB_01070ac1: ;
        if (local_64 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*local_64 + 4))((void *)(local_64));
        }
      }
      else {
        piVar4 = (int *)FUN_0067ddd0();
        piVar3 = local_64;
        if (local_64 != (int *)0x0) {
          local_64 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xf0eb627c,0,&local_64);
        if (cVar1 != '\0') {
          (**(code **)(*local_64 + 8))((void *)(local_64), 0);
        }
        if (local_64 != (int *)0x0) {
          uStack_34 = DAT_016e2824;
          uStack_30 = DAT_016e2828;
          uStack_2c = DAT_016e282c;
          uStack_28 = 0x3f800000;
          uStack_5c = DAT_016e2800;
          uStack_58 = DAT_016e2804;
          uStack_54 = DAT_016e2808;
          uStack_50 = DAT_016e280c;
          uStack_4c = DAT_016e2810;
          uStack_48 = DAT_016e2814;
          uStack_38 = 0;
          sStack_36 = 0;
          uStack_44 = DAT_016e2818;
          uStack_24 = DAT_016e2800;
          uStack_20 = DAT_016e2804;
          uStack_1c = DAT_016e2808;
          uStack_40 = DAT_016e281c;
          uStack_18 = DAT_016e280c;
          uStack_14 = DAT_016e2810;
          uStack_10 = DAT_016e2814;
          uStack_3c = DAT_016e2820;
          uStack_c = DAT_016e2818;
          uStack_8 = DAT_016e281c;
          uStack_4 = DAT_016e2820;
          iVar2 = FUN_00b3d2a0();
          puVar5 = (undefined4 *)FUN_005c65e0(*(int *)(*(int *)(iVar2 + 0xf0) + uVar7 * 4));
          uStack_34 = *puVar5;
          uStack_30 = puVar5[1];
          uStack_2c = puVar5[2];
          uStack_38 = uStack_38 | 4;
          sStack_36 = sStack_36 + 1;
          (**(code **)(*local_64 + 0x14))((void *)(local_64), &uStack_38);
        }
        piVar3 = *(int **)(local_60 + 0x30c);
        if (*(int **)(local_60 + 0x310) <= piVar3) {
          piVar3 = (int *)FUN_00a0a360((void *)(local_60 + 0x308),piVar3,(int *)&local_64);
          goto LAB_01070ac1;
        }
        *(int **)(local_60 + 0x30c) = piVar3 + 1;
        if (piVar3 == (int *)0x0) goto LAB_01070ac1;
        *piVar3 = (int)local_64;
        if (local_64 != (int *)0x0) {
          piVar3 = (int *)(**(code **)*local_64)((void *)(local_64));
          goto LAB_01070ac1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  return piVar3;
}
#undef local_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(undefined4 *)GIMG(0x16e2824))
#define DAT_016e282c (*(undefined4 *)GIMG(0x16e282c))

// FUN_01070af0 @ 0x01070af0 (SporeApp(V2).c:1978691) [frame]
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#define DAT_016e224c (*(uint *)GIMG(0x16e224c))
#define DAT_016e2250 (*(uint *)GIMG(0x16e2250))
#define DAT_016e2254 (*(uint *)GIMG(0x16e2254))
void FUN_01070af0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x28) < param_1) {
    local_24 = DAT_016e224c;
    local_20 = DAT_016e2250;
    local_28 = 0;
    local_18 = 0;
    local_c = 0;
    local_1c = DAT_016e2254;
    local_10 = 1;
    local_8 = 1;
    local_4 = 1;
    local_14 = 0x3a8be428;
    FUN_0106ebb0(this,piVar2,param_1 - ((int)piVar2 - iVar1) / 0x28,&local_28);
    return;
  }
  FUN_0106eb40(this,(void *)(iVar1 + param_1 * 0x28),piVar2);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#define DAT_016e224c (*(int *)GIMG(0x16e224c))
#define DAT_016e2250 (*(int *)GIMG(0x16e2250))
#define DAT_016e2254 (*(int *)GIMG(0x16e2254))

// FUN_01070ba0 @ 0x01070ba0 (SporeApp(V2).c:1978729) [vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 * FUN_01070ba0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0149c3dc;
  param_1[1] = &PTR_LAB_0149c3cc;
  param_1[3] = &PTR_LAB_0149c3bc;
  param_1[4] = 0;
  param_1[6] = 0;
  FUN_006b5060(param_1 + 7);
  FUN_006b5060(param_1 + 0xc);
  FUN_006b5060(param_1 + 0x11);
  FUN_006b5060(param_1 + 0x16);
  FUN_006b5060(param_1 + 0x1b);
  FUN_006b5060(param_1 + 0x20);
  FUN_006b5060(param_1 + 0x25);
  FUN_006b5060(param_1 + 0x2a);
  FUN_006b5060(param_1 + 0x2f);
  FUN_006b5060(param_1 + 0x34);
  FUN_006b5060(param_1 + 0x39);
  FUN_006b5060(param_1 + 0x3e);
  FUN_006b5060(param_1 + 0x43);
  FUN_006b5060(param_1 + 0x48);
  FUN_006b5060(param_1 + 0x4d);
  FUN_006b5060(param_1 + 0x52);
  FUN_006b5060(param_1 + 0x57);
  FUN_006b5060(param_1 + 0x5c);
  FUN_006b5060(param_1 + 0x61);
  FUN_006b5060(param_1 + 0x66);
  FUN_006b5060(param_1 + 0x6b);
  FUN_006b5060(param_1 + 0x70);
  FUN_006b5060(param_1 + 0x75);
  FUN_006b5060(param_1 + 0x7a);
  FUN_006b5060(param_1 + 0x7f);
  FUN_006b5060(param_1 + 0x84);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x9b] = 0x3f800000;
  param_1[0x9c] = 0x40000000;
  param_1[0x9a] = 0;
  param_1[0x9d] = 0;
  param_1[0x99] = 1;
  param_1[0x98] = &DAT_0154df28;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xac] = 0x3f800000;
  param_1[0xad] = 0x40000000;
  param_1[0xa9] = &DAT_0154df28;
  param_1[0xaa] = 1;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb9] = 0x3f800000;
  param_1[0xba] = 0x40000000;
  param_1[0xb6] = &DAT_0154df28;
  param_1[0xb7] = 1;
  param_1[0xb8] = 0;
  param_1[0xbb] = 0;
  param_1[0xbd] = 0x68e0210;
  param_1[0xbe] = 0xffffffff;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[199] = 0;
  FUN_006b5060(param_1 + 0xc9);
  FUN_006b5060(param_1 + 0xce);
  FUN_006b5060(param_1 + 0xd3);
  FUN_006b5060(param_1 + 0xd8);
  FUN_006b5060(param_1 + 0xdd);
  FUN_006b5060(param_1 + 0xe2);
  FUN_006b5060(param_1 + 0xe7);
  FUN_006b5060(param_1 + 0xec);
  FUN_006b5060(param_1 + 0xf1);
  FUN_006b5060(param_1 + 0xf6);
  FUN_006b5060(param_1 + 0xfb);
  FUN_006b5060(param_1 + 0x100);
  FUN_006b5060(param_1 + 0x105);
  FUN_006b5060(param_1 + 0x10a);
  FUN_006b5060(param_1 + 0x10f);
  FUN_006b5060(param_1 + 0x114);
  FUN_006b5060(param_1 + 0x119);
  FUN_006b5060(param_1 + 0x11e);
  FUN_006b5060(param_1 + 0x123);
  FUN_006b5060(param_1 + 0x128);
  FUN_006b5060(param_1 + 0x12d);
  FUN_006b5060(param_1 + 0x132);
  FUN_006b5060(param_1 + 0x137);
  FUN_006b5060(param_1 + 0x13c);
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x14b] = 0x3f800000;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 2;
  *(undefined1 *)(param_1 + 0x174) = 0;
  *(undefined1 *)((int)param_1 + 0x5d1) = 0;
  *(undefined1 *)((int)param_1 + 0x5d2) = 0;
  *(undefined1 *)((int)param_1 + 0x5d3) = 0;
  *(undefined1 *)(param_1 + 0x175) = 0;
  *(undefined1 *)((int)param_1 + 0x5d5) = 1;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  FUN_004ab350(param_1 + 0x17b,0);
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  FUN_00e0a390(param_1 + 0x188);
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f83e0(puVar1);
  }
  param_1[0x15a] = uVar2;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_016e0d08 = (undefined4 *)0x0;
  }
  else {
    DAT_016e0d08 = FUN_0104a020(puVar1);
  }
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), DAT_016e0d08);
  FUN_006b54b0(param_1 + 0xc9,0x2db6dad3,0x539aa94);
  FUN_006b54b0(param_1 + 0xce,0x2db6dad3,0x539aa95);
  FUN_006b54b0(param_1 + 0xd3,0x2db6dad3,0x539aa96);
  FUN_006b54b0(param_1 + 0xd8,0x2db6dad3,0x539aa97);
  FUN_006b54b0(param_1 + 0xdd,0x2db6dad3,0x539aa98);
  FUN_006b54b0(param_1 + 0xe2,0x2db6dad3,0x539aae8);
  FUN_006b54b0(param_1 + 0xe7,0x2db6dad3,0x61dfe83);
  FUN_006b54b0(param_1 + 0xec,0x2db6dad3,0x3e81c64);
  FUN_006b54b0(param_1 + 0xf1,0x2db6dad3,0x3e98b08);
  FUN_006b54b0(param_1 + 0xf6,0x2db6dad3,0x63c3d96);
  FUN_006b54b0(param_1 + 0xfb,0x2db6dad3,0x6748f94);
  FUN_006b54b0(param_1 + 0x100,0x2db6dad3,0x3e98b09);
  FUN_006b54b0(param_1 + 0x105,0x2db6dad3,0x3e98b0a);
  FUN_006b54b0(param_1 + 0x10f,0x2db6dad3,0x3eadfd0);
  FUN_006b54b0(param_1 + 0x114,0x2db6dad3,0x3eafdd3);
  FUN_006b54b0(param_1 + 0x119,0x2db6dad3,0x3ebf7a8);
  FUN_006b54b0(param_1 + 0x11e,0x2db6dad3,0x3edfdd4);
  FUN_006b54b0(param_1 + 0x128,0x2db6dad3,0x4729a65);
  FUN_006b54b0(param_1 + 0x123,0x2db6dad3,0x3edfdd5);
  FUN_006b54b0(param_1 + 0x132,0x2db6dad3,0x37c32cc);
  FUN_006b54b0(param_1 + 7,0x63bfe3fe,0x3ffe77b);
  FUN_006b54b0(param_1 + 0xc,0x63bfe3fe,0x3ffe7fb);
  FUN_006b54b0(param_1 + 0x11,0x63bfe3fe,0x3ffe7ff);
  FUN_006b54b0(param_1 + 0x16,0x63bfe3fe,0x3ffe803);
  FUN_006b54b0(param_1 + 0x1b,0x63bfe3fe,0x4374114);
  FUN_006b54b0(param_1 + 0x20,0x63bfe3fe,0x4374125);
  FUN_006b54b0(param_1 + 0x25,0x63bfe3fe,0x4377191);
  FUN_006b54b0(param_1 + 0x2a,0x63bfe3fe,0x4377196);
  FUN_006b54b0(param_1 + 0x2f,0x63bfe3fe,0x43ad9e0);
  FUN_006b54b0(param_1 + 0x34,0x63bfe3fe,0x43ad9f2);
  FUN_006b54b0(param_1 + 0x39,0x2db6dad3,0x654cb13);
  FUN_006b54b0(param_1 + 0x3e,0x2db6dad3,0x654cb16);
  FUN_006b54b0(param_1 + 0x43,0x2db6dad3,0x654cb0a);
  FUN_006b54b0(param_1 + 0x48,0x2db6dad3,0x654cb0f);
  FUN_006b54b0(param_1 + 0x4d,0x2db6dad3,0x43db6b2);
  FUN_006b54b0(param_1 + 0x52,0x2db6dad3,0x43db6b1);
  FUN_006b54b0(param_1 + 0x57,0x2db6dad3,0x43db6b3);
  FUN_006b54b0(param_1 + 0x5c,0x2db6dad3,0x43db6b4);
  FUN_006b54b0(param_1 + 0x61,0x2db6dad3,0x43db6b5);
  FUN_006b54b0(param_1 + 0x66,0x2db6dad3,0x43db6b7);
  FUN_006b54b0(param_1 + 0x6b,0x2db6dad3,0x43db6b8);
  FUN_006b54b0(param_1 + 0x7a,0x2db6dad3,0x43db6b9);
  FUN_006b54b0(param_1 + 0x70,0x2db6dad3,0x4c82968);
  FUN_006b54b0(param_1 + 0x75,0x2db6dad3,0x510b24f);
  FUN_006b54b0(param_1 + 0x12d,0x2db6dad3,0x473d0cf);
  FUN_006b54b0(param_1 + 0x7f,0xc0152a6d,0x615ffa7);
  FUN_006b54b0(param_1 + 0x84,0xc0152a6d,0x615ffa8);
  FUN_006b54b0(param_1 + 0x137,0x2db6dad3,0x678eecf);
  FUN_006b54b0(param_1 + 0x13c,0x2db6dad3,0x678eed0);
  return param_1;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01071550 @ 0x01071550 (SporeApp(V2).c:1978976)
undefined4 * FUN_01071550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0106f5b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01071570 @ 0x01071570 (SporeApp(V2).c:1978988) [global_type_by_use, vcall_this]
void FUN_01071570(void *param_1)
{
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  undefined *this_00;
  int *piVar4;
  int iVar5;
  
  this = (void *)FUN_0067cab0();
  FUN_00801bb0(this,0x1002);
  FUN_01068400(*(int *)((int)param_1 + 0x2a4),*(uint *)((int)param_1 + 0x2a8));
  *(undefined4 *)((int)param_1 + 0x2ac) = 0;
  uVar2 = FUN_00685520(2);
  if ((char)uVar2 != '\0') {
    if (*(int *)((int)param_1 + 0x694) != 0) {
      if (*(void **)((int)param_1 + 600) != (void *)0x0) {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x755f180,'\x01');
        uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar2 & 1) != 0) {
          FUN_00fe7e10(*(void **)((int)param_1 + 0x694));
        }
      }
      piVar3 = *(int **)((int)param_1 + 0x694);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x694) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(void **)((int)param_1 + 600) != (void *)0x0) {
      FUN_00811ad0(*(void **)((int)param_1 + 600),'\x01');
      piVar3 = *(int **)((int)param_1 + 600);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 600) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  FUN_0106f540((int)param_1);
  FUN_00996460((int)param_1 + 0x5ec);
  this_00 = FUN_00dd1ca0();
  if (this_00 != (undefined *)0x0) {
    FUN_00dd2800(this_00,(int *)0x0);
  }
  FUN_0106eb40((void *)((int)param_1 + 0x530),*(void **)((int)param_1 + 0x530),
               *(int **)((int)param_1 + 0x534));
  FUN_0106ef30((int)param_1);
  FUN_01068230((int)param_1);
  if (*(int *)((int)param_1 + 0x5a8) != 0) {
    FUN_00e36500(*(int *)((int)param_1 + 0x5a8));
    puVar1 = *(undefined4 **)((int)param_1 + 0x5a8);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5a8) = 0;
      iVar5 = puVar1[1];
      puVar1[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x59c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x59c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x598);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x598) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x5a0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x5a0) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00e28a80(*(int *)((int)param_1 + 0x228));
  puVar1 = *(undefined4 **)((int)param_1 + 0x228);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x228) = 0;
    iVar5 = puVar1[1];
    puVar1[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x580);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(**(int **)((int)param_1 + 0x5a4) + 0x24))((void *)(*(int *)((int)param_1 + 0x5a4)));
  piVar3 = *(int **)((int)param_1 + 0x5a4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x5a4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)((int)param_1 + 0x2f8) = 0xffffffff;
  if (*(int **)((int)param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x10) + 8))((void *)(*(int *)((int)param_1 + 0x10)), 1);
    *(undefined4 *)((int)param_1 + 0x10) = 0;
  }
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-1);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1);
  }
  piVar4 = (int *)FUN_00b3d230();
  (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
  if (DAT_016e2234 != (int *)0x0) {
    (**(code **)(*DAT_016e2234 + 8))((void *)(DAT_016e2234));
    DAT_016e2234 = (int *)0x0;
  }
  if (*(void **)((int)param_1 + 0x22c) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x22c),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x22c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x22c) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(void **)((int)param_1 + 0x230) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x230),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x230);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x230) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(void **)((int)param_1 + 0x234) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x234),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x234);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x234) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(int *)((int)param_1 + 0x31c) != 0) {
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x190722e);
    if (piVar4 != (int *)0x0) {
      if (*(int *)((int)param_1 + 0x31c) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)((int)param_1 + 0x31c) + 4;
      }
      (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), iVar5);
    }
    (**(code **)(**(int **)((int)param_1 + 0x31c) + 0x1c))((void *)(*(int *)((int)param_1 + 0x31c)));
    piVar4 = *(int **)((int)param_1 + 0x31c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x31c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x2fc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x2fc) + 0xc))((void *)(*(int *)((int)param_1 + 0x2fc)), 1);
    piVar4 = *(int **)((int)param_1 + 0x2fc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x2fc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x300) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x300) + 0xc))((void *)(*(int *)((int)param_1 + 0x300)), 1);
    piVar4 = *(int **)((int)param_1 + 0x300);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x300) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x304) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x304) + 0xc))((void *)(*(int *)((int)param_1 + 0x304)), 1);
    piVar4 = *(int **)((int)param_1 + 0x304);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x304) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x224) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x224) + 0xc))((void *)(*(int *)((int)param_1 + 0x224)));
    *(undefined4 *)((int)param_1 + 0x224) = 0;
  }
  piVar4 = *(int **)((int)param_1 + 0x56c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x56c) = 0;
    FUN_00571db0(piVar4,*(undefined4 *)((int)param_1 + 0x570),*(int *)((int)param_1 + 0x574),
                 *(uint *)((int)param_1 + 0x578),*(undefined4 *)((int)param_1 + 0x57c));
  }
  piVar4 = (int *)FUN_0067de20();
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_015b7330);
  if (*(int **)((int)param_1 + 0x5c4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0x88))((void *)(*(int *)((int)param_1 + 0x5c4)));
    piVar4 = *(int **)((int)param_1 + 0x5c4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5c4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_010673f0(param_1,(void *)0x0);
  FUN_01067510(param_1,0);
  piVar4 = *(int **)((int)param_1 + 0x588);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x588) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x584);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x584) = 0;
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
  }
  if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010719fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_01071a00 @ 0x01071a00 (SporeApp(V2).c:1979213) [vcall_this]
void FUN_01071a00(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  
  FUN_01070af0((void *)(param_1 + 0x530),0x12);
  uVar3 = 0;
  local_c = 0;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),uVar3 + 0x37e89d0);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[4] = 0;
    if (((uVar3 == 0) || (uVar3 == 3)) || (uVar3 == 6)) {
      piVar5[5] = 0x6d60a1cc;
    }
    else if (((uVar3 == 1) || (uVar3 == 4)) || (uVar3 == 7)) {
      piVar5[5] = 0x29c388a;
    }
    else {
      piVar5[5] = 0x3a8be428;
    }
    piVar5[8] = uVar3 / 3 + 1;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    uVar3 = uVar3 + 1;
  } while (local_c < 0x168);
  uVar3 = 0;
  local_c = 0x168;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),uVar3 + 0x37e89d9);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[8] = (uVar3 >> 1) + 1;
    piVar5[9] = uVar3 & 1;
    piVar5[4] = 1;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    uVar3 = uVar3 + 1;
  } while (local_c < 600);
  iVar4 = 1;
  local_c = 600;
  local_8 = 3;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),iVar4 + 0x37e89de);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[4] = 2;
    piVar5[8] = iVar4;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    iVar4 = iVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar4 = 0;
  do {
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),iVar4 + 0x535cbd8);
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return;
}

// FUN_01071c20 @ 0x01071c20 (SporeApp(V2).c:1979311) [ci_lift, frame, vcall_this]
void FUN_01071c20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *this_00;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = FUN_0106b860(param_1);
  pvVar1 = *(void **)((int)this + 0x5dc);
  pvVar5 = *(void **)((int)this + 0x5d8);
  this_00 = (int *)((int)this + 0x5d8);
  memcpy(pvVar5,pvVar1,0);
  *(int *)((int)this + 0x5dc) = *(int *)((int)this + 0x5dc) + ((int)pvVar1 - (int)pvVar5 >> 2) * -4;
  local_20 = (undefined4 *)FUN_01021090();
  FUN_004746c0(this_00,uVar2,&local_20);
  pvVar1 = (void *)((int)this + 0x620);
  FUN_00e0a5c0((int)pvVar1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x755f9b8,'\x01');
  iVar6 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_00e0a4c0(pvVar1,piVar3);
  local_c = 0x1879822f;
  local_8 = 0x510a95b;
  local_4 = 0x40464100;
  FUN_00e0a780(pvVar1,&local_c,3);
  iVar4 = FUN_00ffbe50();
  local_1c = (undefined4 *)FUN_0108db30(iVar4);
  local_20 = (undefined4 *)*local_1c;
  do {
    if (iVar6 < (int)uVar2) {
      if (local_20 != local_1c) {
        *(undefined4 *)(*this_00 + iVar6 * 4) = local_20[2];
        local_20 = (undefined4 *)*local_20;
      }
      FUN_0106dd10(this,iVar6,*(uint *)(*this_00 + iVar6 * 4));
    }
    else {
      pvVar5 = (void *)FUN_00e09c90(pvVar1,iVar6);
      if (pvVar5 == (void *)0x0) {
        return;
      }
      piVar3 = cSPUILayout_FindWindowByID(pvVar5,0x7eb2ea0,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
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

// FUN_01071d70 @ 0x01071d70 (SporeApp(V2).c:1979381) [ci_lift, code_label, frame, partial_var, vcall_this]
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#undef _DAT_016e2230
#define DAT_016e224c (*(uint *)GIMG(0x16e224c))
#define DAT_016e2250 (*(uint *)GIMG(0x16e2250))
#define DAT_016e2254 (*(uint *)GIMG(0x16e2254))
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_01071d70_ghidra(void)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b2d9d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_01071fe8();
  extern uint LAB_010720b0();
  extern uint LAB_01072172();
  extern uint LAB_01072233();
  extern uint LAB_010722f2();
  extern uint LAB_010723b0();
  undefined4 *this;
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  void *this_00;
  char *pcVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float *pfVar11;
#define uStack_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define cStack_d8 GHIDRA_FVAR(char, 0xd8)
#define uStack_d7 GHIDRA_FVAR(undefined3, 0xd7)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FARR(uint, [3], 0xc0)
#define local_b4 GHIDRA_FARR(uint, [3], 0xb4)
#define local_a8 GHIDRA_FVAR(int **, 0xa8)
#define local_a4 GHIDRA_FVAR(int ***, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define ppiStack_98 GHIDRA_FVAR(int **, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FARR(float, [2], 0x70)
#define local_68 GHIDRA_FARR(int, [11], 0x68)
#define auStack_3c GHIDRA_FARR(uint, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(uint, [3], 0x30)
#define auStack_24 GHIDRA_FARR(uint, [3], 0x24)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_68[4] = 0;
  local_68[5] = 0x36969ff;
  local_68[6] = 0x3696a10;
  local_68[7] = 0x3696a1a;
  local_a8 = (int **)0x0;
  local_a4 = (int ***)0x3693f49;
  local_a0 = (int *)0x3693f3e;
  local_9c = (undefined4 *)0x3693f23;
  local_68[0] = 0;
  local_68[1] = 0x535cbd8;
  local_68[2] = 0x535cbd9;
  local_68[3] = 0x535cbda;
  fVar10 = FUN_00805080();
  if ((float10)_DAT_016e2230 < fVar10) {
    pvVar3 = (void *)FUN_00b3d430();
    iVar4 = FUN_00bbc670(0);
    if (iVar4 == -1) {
      return;
    }
    this_00 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    local_74 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    local_70[0] = FUN_00bbe470(0.0);
    local_c8 = (undefined4 *)FUN_01021260();
    iVar4 = local_c8[0x4f];
    FUN_00bbc4f0(pvVar3,local_c0);
    FUN_00bbc510(pvVar3,local_b4);
    local_e8 = DAT_016e224c;
    local_e4 = DAT_016e2250;
    local_e0 = DAT_016e2254;
    iVar9 = 1;
    local_c4 = 0x37e89da;
    local_d0 = 0x37e89d2;
    do {
      piVar6 = FUN_00e012b0((void *)local_d4[0x89],local_68[iVar9]);
      if (piVar6 != (int *)0x0) {
        if (local_74 < iVar9) {
          if ((int)local_70[0] < iVar9) {
            FUN_00807cb0(piVar6,(float *)&DAT_015b93fc,0);
            FUN_00807cb0(piVar6,(float *)&DAT_015b9408,2);
            pfVar11 = (float *)&DAT_015b9414;
          }
          else {
            FUN_00807cb0(piVar6,(float *)&DAT_015b93d8,0);
            FUN_00807cb0(piVar6,(float *)&DAT_015b93e4,2);
            pfVar11 = (float *)&DAT_015b93f0;
          }
        }
        else {
          FUN_00807cb0(piVar6,(float *)&DAT_015b93b4,0);
          FUN_00807cb0(piVar6,(float *)&DAT_015b93c0,2);
          pfVar11 = (float *)&DAT_015b93cc;
        }
        FUN_00807cb0(piVar6,pfVar11,3);
      }
      bVar1 = FUN_00bbc6a0(iVar9,iVar4);
      local_dc = (int *)CONCAT31(GHIDRA_PART(uint3, local_dc, 1),!bVar1);
      piVar6 = FUN_00e012b0((void *)local_d4[0x89],local_68[iVar9 + 4]);
      local_cc = FUN_00e012b0((void *)local_d4[0x89],(int)(&local_a8)[iVar9]);
      if ((piVar6 != (int *)0x0) && (local_cc != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_dc);
        (**(code **)(*local_d4 + 0x7c))((void *)(local_d4), 1,(char)local_e4 == '\0');
      }
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,1,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01071fe8;
      }
      else {
LAB_01071fe8: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_30,iVar9,0x6d60a1cc,iVar4);
      this = local_c8;
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(local_c8,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0 + -2,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,2,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010720b0;
      }
      else {
LAB_010720b0: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_18,iVar9,0x29c388a,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0 + -1,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,3,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01072172;
      }
      else {
LAB_01072172: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_3c,iVar9,0x3a8be428,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,4,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01072233;
      }
      else {
LAB_01072233: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc950(auStack_24,iVar9,0,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_c4 + -1,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,5,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010722f2;
      }
      else {
LAB_010722f2: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc950(auStack_c,iVar9,1,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_c4,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,6,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010723b0;
      }
      else {
LAB_010723b0: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbca30((uint *)(local_68 + 8),iVar9,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      piVar6 = local_d4;
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,iVar9 + 0x37e89de,local_dc,(char)&local_e8,cVar2,uStack_ec);
      local_d0 = local_d0 + 3;
      local_c4 = local_c4 + 2;
      iVar9 = iVar9 + 1;
    } while (local_c4 < 0x37e89df);
    iVar4 = FUN_010212a0();
    local_cc = (int *)(CONCAT31(GHIDRA_PART(uint3, local_cc, 1),(char)(*(uint *)(iVar4 + 0x2c) >> 0xb)) & 0xffffff01)
    ;
    piVar8 = FUN_00e012b0((void *)piVar6[0x89],0x52c2948);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,local_cc);
    }
    if (((char)local_cc != '\0') &&
       (piVar6 = FUN_00e012b0((void *)piVar6[0x89],0x680d440), piVar6 != (int *)0x0)) {
      piVar8 = FUN_01049a10();
      if (((int *)*piVar8 != (int *)0x0) &&
         ((cVar2 = (**(code **)(*(int *)*piVar8 + 0x24))((void *)(*piVar8), 0x5469bf8,&local_c8), cVar2 != '\0' &&
          (*(short *)((int)local_c8 + 0x12) == 9)))) {
        FUN_0041e990(local_c8);
      }
      local_a8 = (int **)&uStack_94;
      local_a0 = &local_74;
      uStack_94 = (uint)GHIDRA_PART(ushort, uStack_94, 2) << 0x10;
      local_a4 = (int ***)local_a8;
      ppiStack_98 = local_a8;
      FUN_0068d0b0(&local_a8,L"%d/%d");
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_a8);
      if (((2 < (int)((int)local_a0 - (int)local_a8 & 0xfffffffeU)) && (local_a8 != (int **)0x0)) &&
         (local_a8 != ppiStack_98)) {
        FUN_00f47380((int)local_a8);
      }
    }
  }
  if (((DAT_016e06ee != '\0') && (DAT_016e06ec == '\0')) && (DAT_016e06ed == '\0')) {
    FUN_00b3d430();
    FUN_00b3d420();
    FUN_00b3d450();
    FUN_01021260();
    local_a4 = (int ***)&local_a4;
    iVar4 = 0;
    local_9c = (undefined4 *)0x0;
    ppiStack_98 = (int **)0x0;
    uStack_94 = 0;
    local_a0 = (int *)local_a4;
    pvVar3 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d9d0,&LAB_00b1e500,0x18c84a9);
    iVar9 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    if (0 < iVar9) {
      do {
        puVar7 = (uint *)FUN_00c3e1e0(*(void **)(*(int *)(pcVar5 + 4) + iVar4 * 4),local_68 + 8);
        local_c8 = (undefined4 *)((uint)local_c8 & 0xffffff00);
        FUN_004290c0(&local_a8,local_70,puVar7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar9);
    }
    FUN_004e8a30(local_9c);
  }
  return;
}
#undef uStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef cStack_d8
#undef uStack_d7
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef ppiStack_98
#undef uStack_94
#undef local_74
#undef local_70
#undef local_68
#undef auStack_3c
#undef auStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#undef _DAT_016e2230
#define DAT_016e224c (*(int *)GIMG(0x16e224c))
#define DAT_016e2250 (*(int *)GIMG(0x16e2250))
#define DAT_016e2254 (*(int *)GIMG(0x16e2254))

// FUN_01072680 @ 0x01072680 (SporeApp(V2).c:1979649) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01072680_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *this_00;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x5c4) != 0) {
    this = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    puVar1 = *(undefined4 **)(pcVar2 + 8);
    for (puVar6 = *(undefined4 **)(pcVar2 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
      piVar5 = (int *)*puVar6;
      if ((piVar5[0x1c5] == 3) &&
         (piVar3 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c4),piVar5), piVar3 != (int *)0x0)) {
        iVar4 = *piVar3;
        uVar10 = 1;
        uVar9 = 1;
        fVar8 = FUN_00bfc490(piVar5 + 0x142);
        (**(code **)(iVar4 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
      }
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = *(int *)(iVar4 + 0x124c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x5c4) + 0xa8) - *(int *)(*(int *)(param_1 + 0x5c4) + 0xa4);
    while (iVar7 >> 3 < iVar4) {
      piVar5 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar5);
      if (this_00 == (uint *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = sym_0cSPUIPosseItemSpace(this_00,(undefined4 *)0x0);
      }
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xa4))((void *)(*(int *)(param_1 + 0x5c4)), puVar6);
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x5c4) + 0xa8) -
              *(int *)(*(int *)(param_1 + 0x5c4) + 0xa4);
    }
  }
  return;
}

// FUN_010727e0 @ 0x010727e0 (SporeApp(V2).c:1979704) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_010727e0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int **ppiVar7;
  void *pvVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 unaff_retaddr;
  undefined4 uVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = FUN_01002bd0();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  piVar3 = FUN_00e012b0(*(void **)(iVar2 + 0x224),0x5e66e88);
  if (piVar3 != (int *)0x0) {
    FUN_008121b0(*(void **)((int)this + 600),(int *)0x0,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 600),piVar3,'\x01',0x5b598fa);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x755f180,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  iVar2 = FUN_01021300();
  puVar4 = (undefined4 *)FUN_00c30f90(iVar2);
  uStack_44 = *puVar4;
  uStack_40 = puVar4[1];
  uStack_3c = puVar4[2];
  piStack_48 = (int *)0x0;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(int *)(iVar2 + 0x75c) != 0) {
    piStack_48 = (int *)FUN_00b8d9b0();
  }
  piVar3 = piStack_48;
  uStack_24 = DAT_015b9108;
  piStack_2c = piStack_48;
  uStack_28 = 0x366a930d;
  FUN_01071c20(this,piStack_48);
  if ((char)param_1 == '\0') {
    cVar1 = FUN_00ffc0c0(*(int *)((int)this + 0x694));
    if (cVar1 == '\0') {
      piStack_38 = piVar3;
      uStack_34 = 0x30bdee3;
      uStack_30 = DAT_015b9108;
      param_1 = (int *)0x0;
      piVar5 = (int *)FUN_0067dcd0();
      piVar3 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &piStack_38,&param_1,0,0,0,0);
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x30bdee3);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          param_2 = (int *)FUN_00414e10((int)piVar3);
          uVar12 = FUN_005508c0((int)piVar3);
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x75608a4,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
            (**(code **)(*piVar5 + 0x80))((void *)(piVar5), uVar12);
          }
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x76b68d2,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
            (**(code **)(*piVar5 + 0x80))((void *)(piVar5), unaff_retaddr);
          }
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x7c7c590,'\x01');
      if (piVar5 != (int *)0x0) {
        cVar1 = FUN_00eed840(&uStack_44);
        if (cVar1 == '\0') {
          cVar1 = FUN_00eed970(&uStack_44,(int *)&piStack_2c);
          if (cVar1 == '\0') {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
            goto LAB_01072aa2;
          }
          iVar2 = 0x7ec9f8b;
        }
        else {
          iVar2 = 0x7ec9f8c;
        }
        SP_cString_cString_df0910(&fStack_14,0x3dade1bb,iVar2);
        iVar2 = *piVar5;
        uVar12 = SP_cString_c_str((int)&fStack_14);
        (**(code **)(iVar2 + 0x80))(uVar12);
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        SP_cString_cString((int *)&fStack_14);
      }
LAB_01072aa2: ;
      uStack_18 = DAT_015b9108;
      piStack_20 = piStack_48;
      uStack_1c = 0x2f7d0004;
      pfVar10 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x756083b,'\x01');
      if (pfVar10 != (float *)0x0) {
        FUN_0106b7e0(pfVar10);
        pfVar6 = (float *)(**(code **)((int)*pfVar10 + 0x38))();
        param_2 = (int *)ghidra_f2p((pfVar6[3] - pfVar6[1]));
        piStack_48 = (int *)ghidra_f2p((pfVar6[2] - *pfVar6));
        fStack_c = (*pfVar6 + pfVar6[2]) * 0.5;
        fStack_8 = (pfVar6[1] + pfVar6[3]) * 0.5;
        ppiVar7 = &param_2;
        if (ghidra_p2f((void *)(piStack_48)) <= ghidra_p2f((void *)(param_2))) {
          ppiVar7 = &piStack_48;
        }
        fVar13 = ghidra_p2f((void *)(*ppiVar7)) * 0.5;
        fStack_14 = fStack_c - fVar13;
        fStack_10 = fStack_8 - fVar13;
        fStack_c = fStack_c + fVar13;
        fStack_8 = fStack_8 + fVar13;
        (**(code **)((int)*pfVar10 + 0x6c))(&fStack_14);
      }
      FUN_00fe76d0(*(void **)((int)this + 0x694),1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      goto LAB_01072bb1;
    }
  }
  else if (param_2 != (int *)0x7ce1750) {
    if (param_2 == (int *)0x7ce3cb0) {
      FUN_00fe76d0(*(void **)((int)this + 0x694),2);
    }
    goto LAB_01072bb1;
  }
  FUN_00fe76d0(*(void **)((int)this + 0x694),0);
LAB_01072bb1: ;
  iVar2 = FUN_01002bd0();
  if (iVar2 == 0) {
    pvVar8 = (void *)0x0;
  }
  else {
    pvVar8 = *(void **)(iVar2 + 0x14);
  }
  iVar2 = FUN_00b3d250();
  *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + 1;
  piVar3 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if ((iVar2 != 0) && ((void *)(iVar2 + -4) != (void *)0x0)) {
    FUN_00812d80((void *)(iVar2 + -4),1);
  }
  FUN_01066230(pvVar8,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x7551618,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)0x0;
    fVar13 = 0.0;
    ppiVar7 = &piStack_20;
    puVar4 = &uStack_44;
    uVar12 = 0x4d594c50;
    piStack_20 = (int *)0x3f800000;
    uStack_1c = 0x3f800000;
    uStack_18 = 0x3f800000;
    pvVar8 = (void *)FUN_00b3d490();
    FUN_00ae8d00(pvVar8,puVar4,uVar12,ghidra_p2f((void *)(ppiVar7)),fVar13,piVar3);
    cVar1 = '\x01';
    iVar15 = 0;
    iVar14 = 0;
    iVar2 = 0;
    pvVar8 = (void *)FUN_00b3d490();
    FUN_00ae7e10(pvVar8,iVar2,iVar14,iVar15,cVar1);
  }
  iVar2 = FUN_01021300();
  puVar9 = (uint *)FUN_00c30f90(iVar2);
  pvVar8 = (void *)FUN_00401090();
  pvVar8 = FUN_004df550(pvVar8,puVar9);
  if (pvVar8 != (void *)0x0) {
    uVar11 = 0x7746f28;
    do {
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),uVar11,'\x01');
      if (piVar3 != (int *)0x0) {
        FUN_00806de0(piVar3,'h');
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x7746f34);
  }
  pvVar8 = (void *)FUN_01021300();
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x5edff88,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    pvVar16 = pvVar8;
    FUN_00dd1ca0();
    pfVar10 = (float *)FUN_00dd2320((int)pvVar16,iVar2);
    FUN_00e2f5c0(piVar3,pfVar10);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x6243260,'\x01');
  if (piVar3 != (int *)0x0) {
    pfVar10 = FUN_00c32cd0(pvVar8,(float *)&piStack_20);
    uVar11 = FUN_00458a40(pfVar10);
    (**(code **)(*piVar3 + 0xac))((void *)(piVar3), uVar11);
  }
  iVar2 = FUN_00b3d380();
  FUN_00b32220(iVar2);
  FUN_0106f3d0((int)this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_24
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_01072d40 @ 0x01072d40 (SporeApp(V2).c:1979942) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_01072d40_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01072ed8();
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar8 = param_2;
  piVar3 = (int *)param_2[3];
  if (piVar3 == DAT_015b90d8) return (uint)piVar3 & 0xffffff00;
  param_2 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (piVar8[2] == 10) {
    uVar2 = FUN_0106fc90(this,param_1,(int)piVar8);
    return uVar2;
  }
  if ((piVar8[2] == 7) && (uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1)), (uVar2 & 2) == 0)) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0x566853b1,uVar4);
  }
  if ((piVar8[2] == 2) && ((piVar8[4] == 0x1b || (piVar8[4] == 0xd)))) {
    piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x664c270);
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar2 & 1) != 0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      goto LAB_01072dfd;
    }
  }
  FUN_01066780(this,param_1,(int)piVar8);
  piVar3 = (int *)piVar8[3];
  if ((int)piVar3 < 0x3e1a6a6) {
    if (piVar3 == (int *)0x3e1a6a5) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0(0x399e11fb,uVar4);
      piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if ((piVar3 != (int *)0xffffffff) || (piVar8[2] != 0x287259f6)) return (uint)piVar3 & 0xffffff00;
      piVar3 = (int *)0xffffffff;
      if (*(int *)((int)this + 0x10) != 0) goto LAB_01073431;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (pvVar5 == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_010665c0(pvVar5,this,*(undefined4 *)((int)this + 0x14));
      }
      *(undefined4 *)((int)this + 0x10) = uVar4;
      piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-1);
      FUN_00572660(&param_2,piVar3);
      uStack_14 = 0x410812a;
      uStack_10 = 0x410812a;
      piVar3 = (int *)WindowManager();
      piVar8 = param_2;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_1,param_2,auStack_1c,0);
LAB_01073199: ;
      if (piVar8 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_01073431;
    }
    if ((int)piVar3 < 0x2e1b721) {
      if (piVar3 == (int *)0x2e1b720) {
LAB_01072ed8: ;
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0xb2a58920,uVar4);
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),piVar8[3]);
        piVar3 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          piVar6 = (int *)FUN_005ca960(piVar6);
          piVar3 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            uVar2 = FUN_010659c0(piVar8[3]);
            uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
            if ((uVar7 & 4) != 0) {
              iVar9 = 1;
              uVar7 = uVar2;
              pvVar5 = (void *)FUN_01046fc0();
              FUN_01048b40(pvVar5,uVar7,iVar9);
            }
            uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
            if ((uVar7 & 4) == 0) {
              iVar9 = 0;
              pvVar5 = (void *)FUN_01046fc0();
              FUN_01048b40(pvVar5,uVar2,iVar9);
            }
            uVar4 = FUN_010666b0((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
LAB_01073431: ;
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      if ((int)piVar3 < 0x2c38abb) {
        if (piVar3 == (int *)0x2c38aba) {
          uVar4 = 0;
          pvVar5 = (void *)FUN_01015df0();
          uVar4 = PreGetInUFO(pvVar5,uVar4);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (piVar3 == (int *)((int)&WORD_017f29be + 1)) {
          piVar3 = (int *)FUN_01065e20((int)this);
          if ((char)piVar3 == '\0') {
            uVar2 = FUN_01067b60(extraout_ECX);
            return uVar2;
          }
          return (uint)piVar3 & 0xffffff00;
        }
        if (piVar3 == (int *)0x2699440) {
          uVar4 = FUN_00e02c40();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if ((piVar3 == (int *)0x2e1b6f8) || (piVar3 == (int *)0x2e1b708)) goto LAB_01072ed8;
    }
    else if ((int)piVar3 < 0x2e1cbd8) {
      if (((piVar3 == (int *)0x2e1cbd7) || (piVar3 == (int *)0x2e1b72c)) ||
         (piVar3 == (int *)0x2e1b73c)) goto LAB_01072ed8;
    }
    else {
      if (piVar3 == (int *)0x37ab944) {
        iVar9 = 0x37ab944;
        if ((piVar8[2] == 0x287259f6) && (iVar9 = FUN_01021080(), iVar9 == 0)) {
          piVar3 = (int *)FUN_00b3d250();
          (**(code **)(*piVar3 + 100))((void *)(piVar3), 0x37ab944,1);
          piVar3 = (int *)FUN_00b30d70();
          iVar9 = (**(code **)(*piVar3 + 100))((void *)(piVar3));
        }
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
      if (piVar3 == (int *)0x37e9018) {
        if (piVar8[2] == 0x287259f6) {
          iVar9 = FUN_01067ef0(this,(int)param_2);
          piVar3 = *(int **)(iVar9 + 0x18);
          if (piVar3 == (int *)0x0) {
            bVar11 = *(int *)(iVar9 + 0x10) != 0;
            if (bVar11) {
              puVar14 = auStack_28;
              pvVar5 = (void *)FUN_00b3d430();
              piVar3 = (int *)FUN_00bbc510(pvVar5,puVar14);
            }
            else {
              puVar14 = auStack_34;
              pvVar5 = (void *)FUN_00b3d430();
              piVar3 = (int *)FUN_00bbc4f0(pvVar5,puVar14);
            }
            iStack_40 = *piVar3;
            iStack_3c = piVar3[1];
            iStack_38 = piVar3[2];
            piVar3 = (int *)(iVar9 + 4);
            cVar1 = FUN_004eb930(&iStack_40,piVar3);
            if (cVar1 == '\0') {
              if (bVar11) {
                iVar10 = *piVar3;
                uVar4 = *(undefined4 *)(iVar9 + 8);
                uVar15 = *(undefined4 *)(iVar9 + 0xc);
                pvVar5 = (void *)FUN_00b3d430();
                FUN_00bbc460(pvVar5,iVar10,uVar4,uVar15);
              }
              else {
                iVar10 = *piVar3;
                uVar4 = *(undefined4 *)(iVar9 + 8);
                uVar15 = *(undefined4 *)(iVar9 + 0xc);
                pvVar5 = (void *)FUN_00b3d430();
                FUN_00bbc410(pvVar5,iVar10,uVar4,uVar15);
              }
              uVar4 = FUN_00435e90();
              uVar4 = FUN_00435ed0(0x3c7c63bc,uVar4);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            iVar9 = FUN_00b3d430();
            FUN_00bbc4a0(iVar9);
            uVar4 = FUN_00435e90();
            uVar4 = FUN_00435ed0(0x53eca8bd,uVar4);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (piVar3 == (int *)0x3) {
            uVar4 = FUN_0106f1a0(this,iVar9,'\x01');
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_01073431;
      }
    }
LAB_01073675: ;
    if (piVar8[2] != 0x287259f6) return (uint)piVar3 & 0xffffff00;
    iVar9 = FUN_01066150((int)piVar3);
    piVar3 = (int *)0x0;
    if (iVar9 != 0) {
      FUN_0106e3e0(this);
LAB_0107320d: ;
      uVar4 = FUN_00435e90();
      uVar4 = FUN_00435ed0(0xefaaa0c7,uVar4);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    if ((int)piVar3 < 0x65680e9) {
      if (piVar3 == (int *)0x65680e8) {
        if (piVar8[2] != 0x287259f6) goto LAB_01073431;
        iVar9 = FUN_01002bd0();
        bVar11 = cNibbleHolder_HasBits(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var,bVar11);
        if (bVar11) {
LAB_01072dfd: ;
          return CONCAT31((int3)((uint)piVar3 >> 8),1);
        }
        iVar9 = FUN_00ffbe50();
        cVar1 = FUN_00ffc0c0(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_00,cVar1);
        if (cVar1 != '\0') goto LAB_01072dfd;
        iVar9 = FUN_01021240();
        piVar3 = FUN_00bba790(iVar9);
        iVar10 = 0;
        iVar9 = piVar3[1] - *piVar3 >> 2;
        if (iVar9 < 1) goto LAB_01073431;
        while( true ) {
          iVar12 = *(int *)(*piVar3 + iVar10 * 4);
          uVar2 = *(uint *)(iVar12 + 0x28);
          if ((((uVar2 != 1) && (uVar2 != 0)) && (uVar2 = FUN_00b8d970(iVar12), (char)uVar2 == '\0')
              ) && (uVar2 = FUN_00b8dab0(iVar12), uVar2 == 5)) break;
          iVar10 = iVar10 + 1;
          if (iVar9 <= iVar10) {
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
        }
        iVar9 = FUN_01021240();
        uVar2 = FUN_00b1fdb0(iVar9);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar9 = FUN_00ba9370(pvVar5,uVar2);
        piVar3 = *(int **)(iVar9 + 0x84);
        iVar9 = -0x6cb3822f;
LAB_01073412: ;
        iVar13 = 0;
        piVar8 = (int *)0x0;
        iVar12 = -0x37040829;
        iVar10 = FUN_010212a0();
        iVar10 = XML_GetIdAttributeIndex_08d0e0(iVar10);
        pvVar5 = (void *)FUN_00b3d4a0();
        piVar3 = (int *)FUN_00aeb720(pvVar5,piVar3,iVar10,iVar12,iVar9,piVar8,iVar13);
        goto LAB_01073431;
      }
      if ((int)piVar3 < 0x447060b) {
        if (piVar3 == (int *)0x447060a) {
          uVar4 = FUN_00e02200();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (piVar3 == (int *)0x410812a) {
          piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
          if (piVar3 != (int *)0xffffffff) return (uint)piVar3 & 0xffffff00;
          uVar2 = FUN_01066570(*(int *)((int)this + 0x10));
          if ((char)uVar2 == '\0') {
            if (*(int **)((int)this + 0x10) != (int *)0x0) {
              uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), 1);
            }
            *(undefined4 *)((int)this + 0x10) = 0;
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
          uStack_14 = 0x410812a;
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-1);
          FUN_00572660(&param_2,piVar3);
          uStack_10 = 0x410812a;
          piVar3 = (int *)WindowManager();
          piVar8 = param_2;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), param_1,param_2,auStack_1c);
          goto LAB_01073199;
        }
        if (piVar3 == (int *)0x4359752) {
          if (piVar8[2] != 0x287259f6) goto LAB_01072dfd;
          *(bool *)((int)this + 0x5d0) = piVar8[5] != 0;
          FUN_01067fb0((int)this);
          goto LAB_0107320d;
        }
      }
      else {
        if (piVar3 == (int *)0x5232c00) {
          if (piVar8[2] == 0x18) {
            piVar8 = (int *)FUN_005ca960((int *)*piVar8);
            piVar3 = (int *)0x0;
            if (piVar8 != (int *)0x0) {
              uVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
              uVar4 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 4,(uVar2 >> 2 & 1) == 0);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          goto LAB_01073431;
        }
        if (piVar3 == (int *)0x562a141) {
          if (piVar8[2] == 0x287259f6) {
            cVar1 = FUN_01068080((int)this);
            uVar4 = FUN_00435e90();
            uVar4 = FUN_00435ed0((-(uint)(cVar1 != '\0') & 0x6c491d1a) + 0x98b8139d,uVar4);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          return (uint)piVar3 & 0xffffff00;
        }
      }
      goto LAB_01073675;
    }
    if (0x7bb7790 < (int)piVar3) {
      if (piVar3 == (int *)0x453ef531) {
        if (piVar8[2] == 0x287259f6) {
          uVar2 = FUN_01068140((int)this);
          uVar4 = FUN_00435e90();
          uVar4 = FUN_00435ed0((-(uint)((uVar2 & 0xff) != 0) & 0x6c491d1a) + 0x98b8139d,uVar4);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        return (uint)piVar3 & 0xffffff00;
      }
      if (piVar3 == (int *)0x505a4528) goto LAB_01072dfd;
      goto LAB_01073675;
    }
    if (piVar3 != (int *)0x7bb7790) {
      if (piVar3 == (int *)0x65ce2da) {
        if (piVar8[2] != 0x287259f6) goto LAB_01073431;
        iVar9 = FUN_01002bd0();
        bVar11 = cNibbleHolder_HasBits(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_01,bVar11);
        if (bVar11) goto LAB_01072dfd;
        iVar9 = FUN_00ffbe50();
        cVar1 = FUN_00ffc0c0(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_02,cVar1);
        if (cVar1 != '\0') goto LAB_01072dfd;
        iVar9 = FUN_01021240();
        piVar3 = FUN_00bba790(iVar9);
        iVar10 = 0;
        iVar9 = piVar3[1] - *piVar3 >> 2;
        if (iVar9 < 1) goto LAB_01073431;
        while( true ) {
          iVar12 = *(int *)(*piVar3 + iVar10 * 4);
          uVar2 = *(uint *)(iVar12 + 0x28);
          if (((uVar2 != 1) && (uVar2 != 0)) &&
             ((uVar2 = FUN_00b8d970(iVar12), (char)uVar2 == '\0' &&
              (uVar2 = FUN_00b8dab0(iVar12), uVar2 == 5)))) break;
          iVar10 = iVar10 + 1;
          if (iVar9 <= iVar10) {
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
        }
        iVar9 = FUN_01021240();
        uVar2 = FUN_00b1fdb0(iVar9);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar10 = FUN_00ba9370(pvVar5,uVar2);
        iVar9 = *(int *)(iVar10 + 0x84);
        iVar16 = -0x22ccce64;
        iVar13 = -0x6a444404;
        iVar12 = FUN_010212a0();
        iVar12 = XML_GetIdAttributeIndex_08d0e0(iVar12);
        pvVar5 = (void *)FUN_00b3d4a0();
        FUN_00aeaa80(pvVar5,iVar9,iVar12,iVar13,iVar16);
        piVar3 = *(int **)(iVar10 + 0x84);
        iVar9 = 0xd2a61d3;
        goto LAB_01073412;
      }
      if (piVar3 == (int *)0x674c4d0) {
        uVar4 = 0x674c4d0;
        if (piVar8[2] == 0x287259f6) {
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x664c270);
          uVar4 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_01073675;
    }
    iVar9 = FUN_00b3d380();
    if (((*(byte *)(iVar9 + 0x48) & 1) == 0) ||
       (uVar2 = FUN_01068350((int)this), (char)uVar2 != '\0')) {
      iVar9 = 0;
      pvVar5 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18c70(pvVar5,iVar9);
      if ((char)uVar2 != '\0') {
        uVar2 = 0;
        pvVar5 = (void *)FUN_00b3d3f0();
        FUN_00e190c0(pvVar5,uVar2);
      }
      uVar2 = FUN_01068350((int)this);
      if ((char)uVar2 == '\0') {
        namespace_cSporeHavokErrorHandler_SetIgnoreAsserts(*(void **)((int)this + 0x694),1);
        piVar3 = (int *)FUN_010727e0(this,(int *)0x0,(int *)0x0);
      }
      else {
        FUN_00fe7e10(*(void **)((int)this + 0x694));
        piVar3 = (int *)FUN_0106f540((int)this);
      }
    }
    else {
      piVar3 = (int *)FUN_00fe7590(4);
    }
  }
  if ((piVar8[2] == 0x287259f6) && ((int *)*piVar8 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x20))((void *)(*piVar8));
    if ((piVar3 == (int *)0x447b980) ||
       ((piVar3 == (int *)0x447b981 || (piVar3 == (int *)0x447b982)))) {
      piVar3 = (int *)FUN_0106ea40(this,(uint)(piVar3 + -0x111ee60));
    }
    else if (((piVar3 == (int *)0x447b968) || (piVar3 == (int *)0x447b969)) ||
            (piVar3 == (int *)0x447b96a)) {
      uVar2 = FUN_0106e940(this,(uint)(piVar3 + -0x111ee5a));
      return uVar2 & 0xffffff00;
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef auStack_34
#undef auStack_28
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// FUN_01073044 @ 0x01073044 (SporeApp(V2).c:1980385) [ci_lift, regvars]
undefined4 FUN_01073044_ghidra(void)
{
  void *pvVar1;
  undefined4 uVar2;
  char unaff_BL;
  undefined4 *unaff_ESI;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (unaff_BL == '\0') {
    uVar2 = *unaff_ESI;
    uVar3 = unaff_ESI[1];
    uVar4 = unaff_ESI[2];
    pvVar1 = (void *)FUN_00b3d430();
    FUN_00bbc460(pvVar1,uVar2,uVar3,uVar4);
  }
  else {
    uVar2 = *unaff_ESI;
    uVar3 = unaff_ESI[1];
    uVar4 = unaff_ESI[2];
    pvVar1 = (void *)FUN_00b3d430();
    FUN_00bbc410(pvVar1,uVar2,uVar3,uVar4);
  }
  uVar2 = FUN_00435e90();
  uVar2 = FUN_00435ed0(0x3c7c63bc,uVar2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_01073700 @ 0x01073700 (SporeApp(V2).c:1980416) [ci_lift, code_label, frame, global_type_by_use, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_01073700_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  void *pvVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar15 = *(int **)((int)param_1 + 0x580);
  if (piVar15 != (int *)0x0) {
    *(int *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  FUN_00806320(0x2f7d0004,0x106c7116,L"fight-buton-1-2",(int *)((int)param_1 + 0x580),'\0',-ghidra_nanf,-ghidra_nanf
              );
  if (*(int *)((int)param_1 + 0x224) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00e03ab0(puVar4);
    }
    *(undefined4 **)((int)param_1 + 0x224) = puVar4;
  }
  piVar15 = &DAT_015b9294;
  (**(code **)(**(int **)((int)param_1 + 0x224) + 8))((void *)(*(int *)((int)param_1 + 0x224)));
  if (*(int *)((int)param_1 + 0x22c) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x22c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x22c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x22c),L"SpaceStarRollover",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x22c),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x22c),0x1c22440,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x598);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x598) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int *)((int)param_1 + 0x230) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x230);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x230) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x230),L"SpaceStarTooltip",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x230),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x230),0x1c22500,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x59c);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x59c) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"UI/CursorAttachment",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e2c920(puVar4);
  }
  piVar6 = *(int **)((int)param_1 + 0x5a4);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x5a4) = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (*(int *)((int)param_1 + 0x234) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x234);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x234) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x234),L"SpacePlanetTooltip",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x234),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x234),0x1c23500,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x5a0);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x5a0) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  *(undefined4 *)((int)param_1 + 0x2f8) = 0xffffffff;
  if (*(int *)((int)param_1 + 0x5a8) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"UI/cUITimedTooltip",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00e36480(puVar4);
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x5a8);
    if (puVar4 != puVar1) {
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      *(undefined4 **)((int)param_1 + 0x5a8) = puVar4;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00e36b30(*(void **)((int)param_1 + 0x5a8));
  }
  if ((*(int *)((int)param_1 + 0x31c) == 0) &&
     (piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x190722e), piVar5 != (int *)0x0)) {
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    iVar8 = (int)ROUND(pfVar7[2] - *pfVar7);
    if (pfVar7[2] - *pfVar7 < (float)iVar8) {
      iVar8 = iVar8 + -1;
    }
    fStack_3c = pfVar7[3] - pfVar7[1];
    iVar9 = (int)ROUND(fStack_3c);
    if (fStack_3c < (float)iVar9) {
      iVar9 = iVar9 + -1;
    }
    piVar6 = (int *)FUN_009512c0();
    puVar10 = FUN_009512d0(0x9a8,8,"UI/SpaceMinimap",piVar6);
    if (puVar10 == (uint *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      uStack_48 = 0;
      uStack_40 = 0;
      fStack_3c = 0.0;
      aiStack_38[0] = 0;
      uStack_44 = 0x3f800000;
      aiStack_38[1] = 0xbf800000;
      piVar6 = FUN_00e0fc90(puVar10,iVar8,iVar9,&fStack_3c,&uStack_48,0.0,0);
    }
    piVar2 = *(int **)((int)param_1 + 0x31c);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)param_1 + 0x31c) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    fStack_3c = 0.0;
    aiStack_38[0] = 0x3f800000;
    aiStack_38[1] = 0;
    FUN_00e0c1f0(*(void **)((int)param_1 + 0x31c),&fStack_3c);
    iVar8 = *(int *)((int)param_1 + 0x31c);
    uStack_48 = 0;
    uStack_44 = 0;
    *(undefined4 *)(iVar8 + 0x344) = 0;
    uStack_40 = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x348) = 0;
    *(undefined4 *)(iVar8 + 0x34c) = 0x3f800000;
    if (*(int *)((int)param_1 + 0x31c) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)((int)param_1 + 0x31c) + 4;
    }
    (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), iVar8);
  }
  pvVar11 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Space/UI",0);
  if (pvVar11 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)&DAT_0149c46c;
    piVar5 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
    puVar4 = FUN_00e28a10(pvVar11,piVar5,puVar4);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x228);
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)((int)param_1 + 0x228) = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_00e29c80(*(void **)((int)param_1 + 0x228));
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-1);
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
  }
  fStack_3c = 7.67483e-36;
  aiStack_38[0] = 0x52339a8;
  aiStack_38[1] = 0x5233980;
  aiStack_38[2] = 0xb2001000;
  aiStack_38[3] = 0x36c0957;
  iVar8 = 0;
  do {
    piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),aiStack_38[iVar8 + -1]);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 5);
  if (DAT_016e2234 == (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_016e2234 = (int *)0x0;
    }
    else {
      DAT_016e2234 = FUN_01066880(puVar4);
    }
    (**(code **)(*DAT_016e2234 + 4))((void *)(DAT_016e2234));
  }
  piVar6 = (int *)FUN_00b3d230();
  uVar14 = 1;
  piVar5 = DAT_016e2234;
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  iVar8 = SP_MessageServer();
  if (iVar8 != 0) {
    iVar8 = (int)param_1 + 0xc;
    piVar6 = (int *)SP_MessageServer();
    *(int **)((int)param_1 + 0x56c) = piVar6;
    *(int *)((int)param_1 + 0x570) = iVar8;
    *(undefined4 **)((int)param_1 + 0x574) = &DAT_0149c408;
    *(undefined4 *)((int)param_1 + 0x578) = 0x19;
    *(undefined4 *)((int)param_1 + 0x57c) = 0;
    if ((piVar6 != (int *)0x0) && (iVar8 != 0)) {
      uVar13 = 0;
      do {
        (**(code **)(*piVar6 + 0x24))((void *)(piVar6), iVar8,*(undefined4 *)((int)&DAT_0149c408 + uVar13));
        uVar13 = uVar13 + 4;
      } while (uVar13 < 100);
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0149c1c8;
  }
  FUN_0067de20();
  FUN_01068f70(param_1,piVar5,uVar14);
  FUN_01070290(param_1);
  FUN_01071a00((int)param_1);
  FUN_0106a280((int)param_1);
  FUN_010666b0((int)param_1);
  pvVar11 = (void *)FUN_01046fc0();
  FUN_01048ce0(pvVar11);
  FUN_0106a4e0(param_1);
  iVar8 = FUN_01021300();
  puVar4 = FUN_00c326b0(iVar8);
  uStack_48 = puVar4[2];
  iVar8 = FUN_01002bd0();
  if ((iVar8 == 0) || (*(int *)(iVar8 + 0x14) == 0)) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(iVar8 + 0x14) + 0x224));
  }
  piVar5 = cSPUILayout_FindWindowByID(pvVar11,-0x4f500000,'\x01');
  FUN_00807bb0(piVar5,(float *)&stack0xffffffb0,0xffffffff);
  piVar5 = (int *)FUN_009512c0();
  puVar10 = FUN_009512d0(0x20c,4,"UI/UIPosse",piVar5);
  if (puVar10 == (uint *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e25710(puVar10);
  }
  piVar6 = *(int **)((int)param_1 + 0x5c4);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x5c4) = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0x80))((void *)(*(int *)((int)param_1 + 0x5c4)), L"PosseBar",0x40464100);
  piVar5 = *(int **)((int)param_1 + 0x5c4);
  if (cVar3 == '\0') {
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5c4) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  else {
    (**(code **)(*piVar5 + 0x90))((void *)(piVar5), 0x41200000,0x437a0000,0,0);
    FUN_006b5060((undefined4 *)&stack0xffffffa4);
    FUN_006b54b0(&stack0xffffffa4,0x2db6dad3,0x5baafc0);
    iVar8 = **(int **)((int)param_1 + 0x5c4);
    uVar14 = SP_cString_c_str((int)&stack0xffffffa4);
    (**(code **)(iVar8 + 0xb8))(uVar14);
    pvVar11 = (void *)FUN_00b3d300();
    pcVar12 = FUN_00b21340(pvVar11,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc
                          );
    puVar1 = *(undefined4 **)(pcVar12 + 8);
    for (puVar4 = *(undefined4 **)(pcVar12 + 4); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (((int *)*puVar4)[0x1c5] == 3) {
        FUN_0106b500(param_1,(int *)*puVar4);
      }
    }
    FUN_01072680((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c4)), 0);
    piVar5 = *(int **)((int)param_1 + 0x5c4);
    if ((piVar5 != (int *)0x0) && ((piVar5[0x2a] - piVar5[0x29] & 0xfffffff8U) != 0)) {
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), 1);
    }
    SP_cString_cString((int *)&stack0xffffffb4);
  }
  piVar5 = &DAT_0149c148;
  do {
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*piVar5);
    if (piVar6 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x106f146);
      (**(code **)(*(int *)(iVar8 + 0x20c) + 0x14))((void *)(iVar8 + 0x20c), 0);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < ((int)GIMG(0x149c15c)));
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567050);
  if (piVar5 != (int *)0x0) {
    uVar14 = SP_cString_c_str((int)param_1 + 0x10c);
    FUN_00806de0(piVar5,(char)uVar14);
  }
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567051);
  if (piVar5 != (int *)0x0) {
    uVar14 = SP_cString_c_str((int)param_1 + 0x120);
    FUN_00806de0(piVar5,(char)uVar14);
  }
  FUN_0106e020((int)param_1);
  *(undefined1 *)((int)param_1 + 0x5d5) = 1;
  if (*(int *)((int)param_1 + 0x61c) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cUIFlashWindowManager",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00e31050(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x61c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x61c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    FUN_00e2f370(*(int *)((int)param_1 + 0x61c));
  }
  uVar13 = FUN_00685520(2);
  if ((char)uVar13 == '\0') {
    piVar5 = *(int **)((int)param_1 + 0x694);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x694) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    piVar5 = *(int **)((int)param_1 + 600);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 600) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  else {
    uStack_48 = 0x510a95b;
    uStack_44 = 0x40464100;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 600);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 600) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    cSPUILayout_Init(*(void **)((int)param_1 + 600),(int *)&stack0xffffffb4,'\x01',0x5b598fa);
    FUN_00810590(*(void **)((int)param_1 + 600),1);
    *(undefined4 *)((int)param_1 + 0x690) = 0;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x7cf8048,'\x01');
    if (piVar5 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      *(undefined4 *)((int)param_1 + 0x690) = *(undefined4 *)(iVar8 + 0xc);
    }
    aiStack_38[0] = 0x75dd108;
    aiStack_38[1] = 0x75dd100;
    aiStack_38[2] = 0x5e4f770;
    aiStack_38[3] = 0x770996a;
    aiStack_38[4] = 0x5e4f788;
    aiStack_38[5] = 0x7ce3cb0;
    aiStack_38[6] = 0x7ce1750;
    aiStack_38[7] = 0x7bb9fc8;
    aiStack_38[8] = 0x755e358;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc0,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00fe75d0(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x694);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x694) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    uVar13 = 0;
    do {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),aiStack_38[uVar13],'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x104))((void *)(piVar5), *(undefined4 *)((int)param_1 + 0x694));
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 9);
  }
  if (piVar15 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01074393. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
    return;
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef fStack_3c
#undef aiStack_38

// FUN_010743a0 @ 0x010743a0 (SporeApp(V2).c:1980928) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_016e2230
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_010743a0_ghidra(void *this, int param_1)
{
  extern uint LAB_0107440a();
  extern uint LAB_01074547();
  extern uint LAB_0107458e();
  extern uint LAB_01074932();
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  undefined **ppuVar11;
  uint extraout_ECX;
  float10 fVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  code *pcVar18;
  int local_8;
  
  FUN_01002bd0();
  iVar4 = FUN_01021080();
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x61f54b8);
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x6b821a8);
  if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    iVar7 = FUN_00b3d4a0();
    uVar8 = FUN_00ae9390(iVar7);
    if ((char)uVar8 == '\0') {
      iVar7 = 0;
      pvVar9 = (void *)FUN_00b3d3f0();
      uVar10 = FUN_00e18c70(pvVar9,iVar7);
      local_8 = 0;
      if ((char)uVar10 != '\0') goto LAB_0107440a;
    }
    else {
LAB_0107440a: ;
      local_8 = 1;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,local_8);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_8);
  }
  FUN_010678e0((int)this);
  FUN_010679f0((int)this);
  FUN_0106a970(this);
  FUN_01065fe0((int)this);
  FUN_0106c930(this);
  FUN_0106cab0((int)this);
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),-0x4dfff000);
  if (piVar5 != (int *)0x0) {
    if ((*(char *)((int)this + 0x5d3) == '\0') && (*(char *)((int)this + 0x5d4) == '\0')) {
      uVar10 = extraout_ECX & 0xffffff00;
    }
    else {
      uVar10 = 1;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,uVar10);
  }
  FUN_00e30990(*(void **)((int)this + 0x61c),param_1);
  FUN_01072680((int)this);
  FUN_007f63b0(*(int *)((int)this + 0x568));
  FUN_00e36540(*(int *)((int)this + 0x5a8));
  iVar7 = FUN_01021080();
  if ((iVar7 != 2) && (piVar5 = (int *)FUN_01021260(), piVar5 != (int *)0x0)) {
    iVar7 = piVar5[0x4f];
    piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x3fea475);
    iVar7 = FUN_00b8dab0(iVar7);
    if ((iVar7 == 5) && (cVar1 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5)), cVar1 == '\0')) {
      iVar7 = FUN_00c71e30((int)piVar5);
      FUN_00e2e6e0(*(uint *)(iVar7 + 0x84),piVar6);
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar8);
  }
  if (iVar4 == 0) {
    FUN_01071d70();
    FUN_01066f20(this);
LAB_01074547: ;
    FUN_01069aa0(this);
  }
  else {
    if (iVar4 == 1) goto LAB_01074547;
    piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x65680f8);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  }
  iVar4 = FUN_01021080();
  if (iVar4 == 2) {
    iVar4 = FUN_00ffbe50();
    piVar5 = (int *)FUN_00fff8e0(iVar4);
    if (piVar5 == (int *)0x0) goto LAB_0107458e;
  }
  else {
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))((void *)(*(int *)(iVar4 + 0x30)), 1);
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x34) + 0xc))((void *)(*(int *)(iVar4 + 0x34)), 1);
LAB_0107458e: ;
    piVar5 = (int *)FUN_00b3d240();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))((void *)(*(int *)(iVar4 + 0x30)), 1);
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
  }
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab570);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x14) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab571);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x15) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56e);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x16) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56f);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x17) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab570);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab571);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x15) = *(byte *)(iVar4 + 0x15) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56e);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56f);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x17) = *(byte *)(iVar4 + 0x17) | (byte)(uVar10 >> 1) & 1;
  iVar4 = FUN_01021080();
  if (iVar4 == 0) {
    FUN_010691e0((int)this);
    piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x2c38ab9);
    if (piVar5 != (int *)0x0) {
      iVar4 = *piVar5;
      iVar7 = FUN_01015df0();
      uVar2 = FUN_00a98020(iVar7);
      (**(code **)(iVar4 + 0x7c))(1,uVar2);
    }
  }
  else if (iVar4 == 1) {
    pvVar9 = (void *)FUN_01046fc0();
    FUN_01048f00(pvVar9);
    FUN_0106cc70(this,piVar5);
    if (piVar5 == (int *)0x0) {
      FUN_0106ba00(this,(int *)0x0);
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x3275872);
      FUN_0106ba00(this,piVar5);
    }
  }
  else if (iVar4 == 2) {
    FUN_0106cc70(this,piVar5);
    pvVar9 = (void *)FUN_01046fc0();
    FUN_01048f00(pvVar9);
  }
  iVar4 = FUN_00feb9f0();
  FUN_00fee8d0(iVar4);
  if ((DAT_016e06ec != '\0') || (DAT_016e06ed != '\0')) {
    sys_gui();
  }
  fVar12 = FUN_00805080();
  if ((float10)_DAT_016e2230 < fVar12) {
    fVar12 = FUN_00805080();
    _DAT_016e2230 = (float)(fVar12 + (float10)0.77);
  }
  iVar4 = FUN_00b3d4a0();
  uVar8 = FUN_00ae9390(iVar4);
  if ((char)uVar8 == '\0') {
    iVar4 = 0;
    pvVar9 = (void *)FUN_00b3d3f0();
    uVar10 = FUN_00e18c70(pvVar9,iVar4);
    if ((char)uVar10 != '\0') goto LAB_01074932;
    piVar5 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    if (iVar4 != 0) goto LAB_01074932;
    iVar4 = FUN_00b3d4d0();
    if ((*(int *)(iVar4 + 0x2c) == 1) || (*(int *)(iVar4 + 0x2c) == 2)) goto LAB_01074932;
    bVar3 = false;
  }
  else {
LAB_01074932: ;
    bVar3 = true;
  }
  FUN_0106b630((int)this);
  if ((*(int *)((int)this + 0x5f4) != *(int *)((int)this + 0x604)) && (!bVar3)) {
    iVar4 = FUN_00b3d380();
    FUN_00b32220(iVar4);
    local_8 = (*(int *)((int)this + 0x610) - *(int *)((int)this + 0x600) >> 2) * 0x40 +
              (*(int *)((int)this + 0x604) - *(int *)((int)this + 0x608) >> 2) + -0x41 +
              (*(int *)((int)this + 0x5fc) - *(int *)((int)this + 0x5f4) >> 2);
    if (0 < local_8) {
      do {
        iVar4 = **(int **)((int)this + 0x5f4);
        piVar5 = *(int **)((int)this + 0x5f4) + 1;
        if (piVar5 == *(int **)((int)this + 0x5fc)) {
          if (*(int *)((int)this + 0x5f8) != 0) {
            FUN_00f47380(*(int *)((int)this + 0x5f8));
          }
          piVar5 = (int *)(*(int *)((int)this + 0x600) + 4);
          *(int **)((int)this + 0x600) = piVar5;
          iVar7 = *piVar5;
          *(int *)((int)this + 0x5f8) = iVar7;
          *(int *)((int)this + 0x5fc) = iVar7 + 0x100;
          piVar5 = *(int **)((int)this + 0x5f8);
        }
        *(int **)((int)this + 0x5f4) = piVar5;
        if ((iVar4 == 0x3826c46f) || (iVar4 == -0x563c6785)) {
          bVar3 = true;
        }
        piVar6 = (int *)0x0;
        pcVar18 = FUN_010701e0;
        uVar17 = 0;
        uVar16 = 0xbf800000;
        uVar15 = 0xbf800000;
        piVar5 = (int *)0x0;
        uVar14 = 0;
        puVar13 = &DAT_00b1b104;
        uVar8 = 0x3629f036;
        pvVar9 = (void *)FUN_0067caf0();
        FUN_0067aaf0(pvVar9,iVar4,puVar13,uVar8,uVar14,piVar5,uVar15,uVar16,uVar17,pcVar18,piVar6);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    iVar4 = **(int **)((int)this + 0x5f4);
    piVar5 = *(int **)((int)this + 0x5f4) + 1;
    if (piVar5 == *(int **)((int)this + 0x5fc)) {
      if (*(int *)((int)this + 0x5f8) != 0) {
        FUN_00f47380(*(int *)((int)this + 0x5f8));
      }
      piVar5 = (int *)(*(int *)((int)this + 0x600) + 4);
      *(int **)((int)this + 0x600) = piVar5;
      iVar7 = *piVar5;
      *(int *)((int)this + 0x5f8) = iVar7;
      *(int *)((int)this + 0x5fc) = iVar7 + 0x100;
      *(undefined4 *)((int)this + 0x5f4) = *(undefined4 *)((int)this + 0x5f8);
    }
    else {
      *(int **)((int)this + 0x5f4) = piVar5;
    }
    if (((iVar4 == 0x3826c46f) || (iVar4 == -0x563c6785)) || (bVar3)) {
      ppuVar11 = &PTR_PTR_015b9278;
    }
    else {
      ppuVar11 = &PTR_PTR_015b9274;
    }
    piVar6 = (int *)0x0;
    pcVar18 = FUN_010701e0;
    uVar16 = 0;
    uVar15 = 0xbf800000;
    uVar14 = 0xbf800000;
    piVar5 = (int *)0x0;
    puVar13 = &DAT_00b1b104;
    uVar8 = 0x3629f036;
    pvVar9 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar9,iVar4,puVar13,uVar8,ppuVar11,piVar5,uVar14,uVar15,uVar16,pcVar18,piVar6);
  }
  if (*(int *)((int)this + 0x618) == 4) {
    iVar4 = 0;
    pvVar9 = (void *)FUN_00b3d3f0();
    uVar10 = FUN_00e18c70(pvVar9,iVar4);
    if ((char)uVar10 == '\0') {
      iVar4 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar4);
      if ((pvVar9 != (void *)0x0) && (bVar3 = FUN_00c772c0(pvVar9,0x65e5039), !bVar3))
      goto LAB_01074b5b;
      FUN_01065d20((int)this);
    }
    else {
      iVar4 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar4);
      if ((pvVar9 != (void *)0x0) && (bVar3 = FUN_00c772c0(pvVar9,0x65e5039), !bVar3)) {
LAB_01074b5b: ;
        uVar8 = 0;
        uVar10 = 0xfffffff4;
        pvVar9 = (void *)FUN_00b3d3f0();
        FUN_00e18dd0(pvVar9,uVar10,uVar8);
        return;
      }
    }
  }
  return;
}
#undef _DAT_016e2230

// FUN_01075450 @ 0x01075450 (SporeApp(V2).c:1981278)
undefined4 FUN_01075450(int param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x120);
  if (uVar3 == 0xffffffff) {
    return 0;
  }
  if (*(char *)(param_1 + 0x124) != '\0') {
    pvVar1 = (void *)FUN_00b3d3d0();
    uVar2 = FUN_01039ab0(pvVar1,uVar3);
    return uVar2;
  }
  pvVar1 = (void *)FUN_00b3d3d0();
  uVar2 = FUN_01039ad0(pvVar1,uVar3);
  return uVar2;
}

// FUN_01075490 @ 0x01075490 (SporeApp(V2).c:1981301)
void FUN_01075490(int param_1)
{
  *(undefined1 *)(param_1 + 0x11c) = 0;
  FUN_006b54b0((void *)(param_1 + 0xb4),0x2db6dad3,0x679ed24);
  FUN_006b54b0((void *)(param_1 + 200),0x2db6dad3,0x679eac6);
  FUN_006b54b0((void *)(param_1 + 0xdc),0x2db6dad3,0x679eac5);
  FUN_006b54b0((void *)(param_1 + 0xf0),0xba5c1bf,-0x5f448f67);
  return;
}

// FUN_01075500 @ 0x01075500 (SporeApp(V2).c:1981314)
undefined1 FUN_01075500(int param_1)
{
  return *(undefined1 *)(param_1 + 0x11c);
}

// FUN_01075510 @ 0x01075510 (SporeApp(V2).c:1981322) [vcall_this]
void FUN_01075510(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0xdc))((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x14));
    }
    FUN_008076f0(*(int **)(param_1 + 0x14));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x01075561. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01075570 @ 0x01075570 (SporeApp(V2).c:1981351) [vcall_this]
void FUN_01075570(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xdc))((void *)(*(int *)(param_1 + 0x1c)), *(int *)(param_1 + 0x20));
    }
    FUN_008076f0(*(int **)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x010755c1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_010755d0 @ 0x010755d0 (SporeApp(V2).c:1981380) [vcall_this]
void FUN_010755d0(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c19a88,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4d149a8,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1b588,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510e,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510a,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510c,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  return;
}

// FUN_01075690 @ 0x01075690 (SporeApp(V2).c:1981402) [ci_lift, vcall_this]
void FUN_01075690_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  
  iVar1 = *(int *)(param_1 + 0x120);
  if (iVar1 != -1) {
    if (*(char *)(param_1 + 0x124) == '\0') {
      iVar1 = iVar1 + 0x20000;
    }
    else {
      iVar1 = iVar1 + 0x10000;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),iVar1,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4c6f028,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
    }
    uVar4 = *(uint *)(param_1 + 0x120);
    if (uVar4 != 0xffffffff) {
      if (*(char *)(param_1 + 0x124) == '\0') {
        pvVar3 = (void *)FUN_00b3d3d0();
        piVar2 = (int *)FUN_01039ad0(pvVar3,uVar4);
      }
      else {
        pvVar3 = (void *)FUN_00b3d3d0();
        piVar2 = (int *)FUN_01039ab0(pvVar3,uVar4);
      }
      if (piVar2 != (int *)0x0) {
        iVar1 = piVar2[4];
        while (iVar1 != 0) {
          uVar4 = (uint)*(byte *)(param_1 + 0x124);
          cVar7 = '\x01';
          piVar5 = (int *)0x0;
          piVar6 = piVar2;
          pvVar3 = (void *)FUN_00b3d3d0();
          FUN_0103b950(pvVar3,piVar5,uVar4,piVar6,cVar7);
          iVar1 = piVar2[4];
        }
      }
    }
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  }
  return;
}

// FUN_01075760 @ 0x01075760 (SporeApp(V2).c:1981459) [vcall_this]
void FUN_01075760(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5e62a48,'\x01');
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = *(int **)(param_1 + 0x104);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x104) = 0;
                    // WARNING: Could not recover jumptable at 0x01075809. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01075810 @ 0x01075810 (SporeApp(V2).c:1981495) [ci_lift, vcall_this]
void FUN_01075810_ghidra(void *this, int param_1, int *param_2)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  
  piVar2 = param_2;
  pvVar1 = (void *)FUN_00b3d3d0();
  if ((char)param_1 == '\0') {
    iVar3 = FUN_01039b70(piVar2);
  }
  else {
    piVar2 = FUN_01039c00(pvVar1,piVar2);
    iVar3 = piVar2[4];
  }
  if ((param_2 != (int *)0x0) && (param_2[4] < iVar3)) {
    cVar6 = '\0';
    piVar4 = (int *)&DAT_00000001;
    iVar3 = param_1;
    piVar2 = param_2;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar3 = FUN_0103b950(pvVar1,piVar4,iVar3,piVar2,cVar6);
    if (iVar3 == 0) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x4c1510f,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x5db90d0,'\x01');
      uVar5 = 1;
      goto LAB_010758bf;
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x4c1510f,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x5db90d0,'\x01');
  uVar5 = 0;
LAB_010758bf: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uVar5);
  if ((param_2 != (int *)0x0) && (param_2[4] != 0)) {
    cVar6 = '\0';
    piVar2 = (int *)0x0;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar3 = FUN_0103b950(pvVar1,piVar2,param_1,param_2,cVar6);
    if (iVar3 == 0) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x4c1510d,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x5db90d1,'\x01');
                    // WARNING: Could not recover jumptable at 0x01075935. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      return;
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x4c1510d,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),0x5db90d1,'\x01');
                    // WARNING: Could not recover jumptable at 0x01075982. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
  return;
}

// FUN_01075990 @ 0x01075990 (SporeApp(V2).c:1981561)
void FUN_01075990(void)
{
  int iVar1;
  
  iVar1 = FUN_010666a0();
  FUN_00e31030(*(void **)(iVar1 + 0x61c),0x10000,0x144dbf9c,1,0x697075e);
  return;
}

// FUN_010759c0 @ 0x010759c0 (SporeApp(V2).c:1981573) [ci_lift, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_010759c0_ghidra(void *this, int *param_1, int *param_2, int param_3)
{
  undefined4 stack0xfffffff0;
  float fVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined2 *puVar7;
  code *pcVar8;
  float unaff_ESI;
  int iVar9;
  float unaff_EDI;
  undefined4 uVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  int iStack_4;
  
  uVar13 = *(uint *)((int)this + 0x120);
  if (uVar13 == 0xffffffff) {
    iVar9 = 0;
  }
  else if (*(char *)((int)this + 0x124) == '\0') {
    pvVar2 = (void *)FUN_00b3d3d0();
    iVar9 = FUN_01039ad0(pvVar2,uVar13);
  }
  else {
    pvVar2 = (void *)FUN_00b3d3d0();
    iVar9 = FUN_01039ab0(pvVar2,uVar13);
  }
  uVar10 = 0;
  if (iVar9 != 0) {
    uVar10 = *(undefined4 *)(iVar9 + 0x10);
    *(undefined4 *)(iVar9 + 0x10) = 0;
  }
  cVar12 = '\0';
  piVar11 = (int *)&DAT_00000001;
  piVar4 = param_2;
  pvVar2 = (void *)FUN_00b3d3d0();
  iVar3 = FUN_0103b950(pvVar2,piVar11,param_3,piVar4,cVar12);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 0x10) = uVar10;
  }
  pvVar2 = (void *)((int)this + 0x50);
  piVar4 = FUN_00e36650(pvVar2,0x51a37b8,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar11 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd), piVar11 != (int *)0x0)) {
    iVar9 = *piVar4;
    uVar10 = (**(code **)(*param_2 + 0x28))((void *)(param_2));
    (**(code **)(iVar9 + 0x80))(uVar10);
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0);
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    pfVar6 = (float *)((int)unaff_ESI + 0xb0);
    if (*pfVar6 <= pfVar5[2] - *pfVar5 && pfVar5[2] - *pfVar5 != *pfVar6) {
      pfVar6 = (float *)&stack0xfffffff0;
    }
    fVar1 = *pfVar6;
    iVar9 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x74))((void *)(piVar4), fVar1,*(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4));
    piVar4 = FUN_00e36650(pvVar2,0x5fd4ce0,'\x01');
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x74))
              ((void *)(piVar4), ((pfVar6[2] - *pfVar6) + unaff_EDI) - unaff_ESI,pfVar6[3] - pfVar6[1]);
  }
  piVar4 = FUN_00e36650(pvVar2,0x6565a88,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar3 == 4);
  }
  piVar4 = FUN_00e36650(pvVar2,0x6565a90,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar3 == 2);
  }
  piVar4 = FUN_00e36650(pvVar2,0x6567fa0,'\x01');
  if ((piVar4 == (int *)0x0) ||
     (piVar11 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd), piVar11 == (int *)0x0))
  goto LAB_01075c63;
  *(int *)(DAT_016e0d08 + 0x38) = param_2[0xc];
  switch(iVar3) {
  case 0: ;
    pcVar8 = *(code **)(*piVar4 + 0x80);
    puVar7 = &DAT_013ec468;
    goto LAB_01075c53;
  case 1: ;
    iVar9 = (int)this + 0xdc;
    break;
  case 2: ;
    iVar9 = (int)this + 0xb4;
    goto LAB_01075c45;
  case 3: ;
    iVar9 = (int)this + 200;
    break;
  case 4: ;
    iVar9 = (int)this + 0xf0;
LAB_01075c45: ;
    iVar3 = *piVar4;
    puVar7 = (undefined2 *)SP_cString_c_str(iVar9);
    pcVar8 = *(code **)(iVar3 + 0x80);
LAB_01075c53: ;
    (*pcVar8)(puVar7);
  default: ;
    goto switchD_01075bef_default;
  }
  iVar3 = *piVar4;
  uVar10 = SP_cString_c_str(iVar9);
  (**(code **)(iVar3 + 0x80))(uVar10);
switchD_01075bef_default: ;
  (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 1);
LAB_01075c63: ;
  piVar4 = FUN_00e36650(pvVar2,0x51a37b9,'\x01');
  if ((piVar4 != (int *)0x0) &&
     (piVar11 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd), piVar11 != (int *)0x0)) {
    iVar9 = *piVar4;
    uVar10 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
    (**(code **)(iVar9 + 0x80))(uVar10);
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 1);
  }
  piVar4 = FUN_00e36650(pvVar2,0x6567ff8,'\x01');
  piVar11 = FUN_00e36650(pvVar2,0x6568000,'\x01');
  if ((piVar4 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
    FUN_00e369f0((int)pvVar2);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iStack_4 == 4);
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,iStack_4 != 4);
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3475365);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475381,0x8821b509);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar10);
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  }
  FUN_00e365a0(pvVar2,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01075db0 @ 0x01075db0 (SporeApp(V2).c:1981721) [ci_lift, vcall_unknown_this]
void FUN_01075db0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0149c580;
  param_1[1] = &PTR_LAB_0149c570;
  param_1[3] = &PTR_LAB_0149c568;
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 8))();
  }
  SP_cString_cString(param_1 + 0x3c);
  SP_cString_cString(param_1 + 0x37);
  SP_cString_cString(param_1 + 0x32);
  SP_cString_cString(param_1 + 0x2d);
  FUN_00e364d0(param_1 + 0x14);
  iVar2 = param_1[0xf];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_005c7f10(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_01075ef0 @ 0x01075ef0 (SporeApp(V2).c:1981774) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01075ef0_ghidra(int param_1)
{
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  char cVar4;
  
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  piVar3 = *(int **)(param_1 + 0x108);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x110),
                 *(uint *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118));
  }
  cVar4 = '\x01';
  this = (void *)FUN_00b3d3d0();
  FUN_0103dbd0(this,cVar4);
  uVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  while ((uVar2 & 0xfffffffc) != 0) {
    FUN_00811ad0(*(void **)(*(int *)(param_1 + 0x2c) + -4),'\x01');
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -4;
    if ((int *)**(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x2c) + 8))();
    }
    uVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  }
  uVar2 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
  while ((uVar2 & 0xfffffffc) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x40) + -4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -4;
    uVar2 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
  }
  FUN_01075510(param_1);
  FUN_01075570(param_1);
  FUN_01075760(param_1);
  FUN_00e36500(param_1 + 0x50);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x4c70ce5,0,0,0);
  return;
}

// FUN_01075ff0 @ 0x01075ff0 (SporeApp(V2).c:1981823) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u___F__p_015b9448
#define PTR_u___F__p_015b9448 (*(undefined4 *)GIMG(0x15b9448))
void FUN_01075ff0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FARR(wchar_t, [10], 0x40)
#define awStack_2c GHIDRA_FARR(wchar_t, [5], 0x2c)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  uVar7 = *(uint *)((int)param_1 + 0x120);
  if (uVar7 != 0xffffffff) {
    if (*(char *)((int)param_1 + 0x124) == '\0') {
      pvVar1 = (void *)FUN_00b3d3d0();
      piVar2 = (int *)FUN_01039ad0(pvVar1,uVar7);
    }
    else {
      pvVar1 = (void *)FUN_00b3d3d0();
      piVar2 = (int *)FUN_01039ab0(pvVar1,uVar7);
    }
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_006c0200((int)piVar2);
      FUN_008822e0((double)(iVar3 * piVar2[4]),local_40,0x10,(int)PTR_u___F__p_015b9448,
                   (int *)&DAT_0149c560);
      local_22 = 0;
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1b588,'\x01');
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), auStack_48);
      FUN_01075810(param_1,(uint)*(byte *)((int)param_1 + 0x124),piVar2);
      FUN_00881ae0(piVar2[4],piVar2[4] >> 0x1f,(wchar_t *)&stack0xffffff94,0x10);
      wcsncat((wchar_t *)&stack0xffffff94,L"/",0xf);
      if (*(char *)((int)param_1 + 0x124) == '\0') {
        FUN_00b3d3d0();
        iVar3 = FUN_01039b70(piVar2);
      }
      else {
        pvVar1 = (void *)FUN_00b3d3d0();
        piVar2 = FUN_01039c00(pvVar1,piVar2);
        if (piVar2 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = piVar2[4];
        }
      }
      FUN_00881ae0(iVar3,iVar3 >> 0x1f,awStack_2c,0x10);
      uStack_e = 0;
      wcsncat((wchar_t *)&stack0xffffff94,awStack_2c,0xf);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1510e,'\x01');
      uVar6 = 1;
      uVar5 = 1;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &stack0xffffff8c,uVar5,uVar6);
    }
  }
  return;
}
#undef auStack_48
#undef local_40
#undef awStack_2c
#undef local_22
#undef uStack_e
#undef PTR_u___F__p_015b9448

// FUN_01076180 @ 0x01076180 (SporeApp(V2).c:1981889) [vcall_this]
void FUN_01076180(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = FUN_00dd1ca0();
  piVar2 = *(int **)(puVar1 + 0xc);
  piVar3 = *(int **)(param_1 + 0x104);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x104) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b8,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5e62a48,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b9,'\x01');
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b8,'\x01');
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5e3c090,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c19a88,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  return;
}

// FUN_010762d0 @ 0x010762d0 (SporeApp(V2).c:1981945)
void FUN_010762d0(int param_1)
{
  if (*(char *)(param_1 + 0x11c) != '\0') {
    FUN_01075ef0(param_1);
    return;
  }
  return;
}

// FUN_010762e0 @ 0x010762e0 (SporeApp(V2).c:1981957)
undefined4 * FUN_010762e0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0149c580;
  param_1[1] = &PTR_LAB_0149c570;
  param_1[3] = &PTR_LAB_0149c568;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00e36480(param_1 + 0x14);
  FUN_006b5060(param_1 + 0x2d);
  FUN_006b5060(param_1 + 0x32);
  FUN_006b5060(param_1 + 0x37);
  FUN_006b5060(param_1 + 0x3c);
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0xffffffff;
  return param_1;
}

// FUN_010763a0 @ 0x010763a0 (SporeApp(V2).c:1981996)
undefined4 * FUN_010763a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01075db0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_010763c0 @ 0x010763c0 (SporeApp(V2).c:1982008) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010763c0_ghidra(void *param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  char cVar11;
  
  uVar4 = *(uint *)((int)param_1 + 0x120);
  if (uVar4 != 0xffffffff) {
    if (*(char *)((int)param_1 + 0x124) == '\0') {
      pvVar2 = (void *)FUN_00b3d3d0();
      piVar3 = (int *)FUN_01039ad0(pvVar2,uVar4);
    }
    else {
      pvVar2 = (void *)FUN_00b3d3d0();
      piVar3 = (int *)FUN_01039ab0(pvVar2,uVar4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      uVar4 = (uint)*(byte *)((int)param_1 + 0x124);
      cVar11 = '\x01';
      piVar9 = (int *)&DAT_00000001;
      piVar5 = piVar3;
      pvVar2 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar2,piVar9,uVar4,piVar5,cVar11);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c19a88,'\x01');
      uVar10 = 1;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3), &stack0xffffffec);
      FUN_00e2f5c0(piVar5,pfVar6);
      FUN_01075ff0(param_1);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4d149a8,'\x01');
      uVar8 = 1;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      iVar1 = *piVar5;
      uVar7 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      (**(code **)(iVar1 + 0x80))(uVar7);
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1510a,'\x01');
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1510c,'\x01');
      if (*(char *)((int)param_1 + 0x124) != '\0') {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar10);
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,0);
        return;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,uVar8);
    }
  }
  return;
}

// SP_cSPUISpaceTrading_AddItem @ 0x01076540 (SporeApp(V2).c:1982069) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
#undef PTR_u___F__p_015b9448
#define PTR_u___F__p_015b9448 (*(undefined4 *)GIMG(0x15b9448))
void SP_cSPUISpaceTrading_AddItem_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern int * piRam03504c3c;
  extern int * piRam03504c40;
  undefined4 stack0xffffff30;
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff8c;
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define local_5c GHIDRA_FVAR(ulonglong, 0x5c)
#define lStack_54 GHIDRA_FVAR(longlong, 0x54)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
  
  iStack_8c = 0x107655f;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  local_5c = CONCAT44(GHIDRA_PART(uint, local_5c, 4),piVar4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  cSPUILayout_Init_fb5740(piVar4,L"tradingItem",0x40464100,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(piVar4,0x5da5f30,'\x01');
  iVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
  if (iVar5 != 0) {
    piVar6 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar6 + 0xdc))((void *)(piVar6));
  }
  (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  lStack_54 = CONCAT44(GHIDRA_PART(uint, lStack_54, 4),pfVar7[2] - *pfVar7);
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar1 = pfVar7[2];
  fVar2 = *pfVar7;
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  local_5c = (ulonglong)ROUND((fVar1 - fVar2) + 6.0);
  lStack_54 = (longlong)ROUND((float)lStack_54);
  (**(code **)(*piVar4 + 100))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  iStack_8c = 2;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  if (piStack_18 == (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  }
  else {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
    iStack_30 = FUN_006c0200((int)piStack_18);
    FUN_008822e0((double)iStack_30,(wchar_t *)&stack0xffffff8c,0x10,(int)PTR_u___F__p_015b9448,
                 (int *)&DAT_0149c560);
  }
  uVar15 = 0;
  uVar14 = 1;
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  local_5c = local_5c & 0xffffffffffff0000;
  if ((piStack_18 != (int *)0x0) && (iStack_30 != 0)) {
    iStack_8c = 0;
    FUN_006a1250((int *)piStack_18[0xc],0x34f1a4f,&iStack_8c,uVar14,uVar15);
    if ((iStack_8c != 0x4edcc2bf) && (iStack_8c != -0x14e57f9e)) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      FUN_00881ae0(iStack_30,0,(wchar_t *)&local_5c,0x10);
    }
  }
  uStack_40 = (uint)(ushort)uStack_40;
  piStack_38 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  iVar5 = iStack_3c + iStack_34;
  (**(code **)(*piStack_38 + 0x50))((void *)(piStack_38));
  uVar13 = CONCAT44(iVar5,&stack0xffffff78);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
  if (piStack_18 != (int *)0x0) {
    iVar5 = FUN_006c0200((int)piStack_18);
    if ((iVar5 == 0) && (uStack_40 == 0x20000)) {
      piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    }
    cVar12 = '\0';
    uVar10 = (uint)(uStack_40 == 0x10000);
    piVar11 = (int *)&DAT_00000001;
    piVar8 = piStack_18;
    pvVar9 = (void *)FUN_00b3d3d0();
    iVar5 = FUN_0103b950(pvVar9,piVar11,uVar10,piVar8,cVar12);
    piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    if (iVar5 == 2) {
      piVar8 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
      (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0xffaa1111);
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar5 != 4);
    piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x5dce858,1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar5 == 4);
    piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3504bc0,1);
    pfVar7 = (float *)(**(code **)(*piStack_18 + 0x30))((void *)(piStack_18), &stack0xffffff30);
    FUN_00e2f5c0(piVar6,pfVar7);
    if (piStack_18[5] == 4) {
      pvVar9 = (void *)FUN_00b3d3d0();
      uVar10 = FUN_0103a540(pvVar9,piStack_18);
      if (uVar10 != 0) {
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
      }
    }
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
  if (piRam03504c3c < piRam03504c40) {
    piVar4 = piRam03504c3c + 1;
    if (piRam03504c3c != (int *)0x0) {
      piVar6 = (int *)uVar13;
      *piRam03504c3c = (int)piVar6;
      piRam03504c3c = piVar4;
      if (piVar6 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      piVar4 = piRam03504c3c;
    }
  }
  else {
    FUN_005c8480((void *)0x3504c38,piRam03504c3c,(int *)&stack0xffffff48);
    piVar4 = piRam03504c3c;
  }
  piRam03504c3c = piVar4;
  piVar4 = (int *)((ulonglong)uVar13 >> 0x20);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return;
}
#undef iStack_8c
#undef local_5c
#undef lStack_54
#undef uStack_40
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef iStack_30
#undef piStack_18
#undef PTR_u___F__p_015b9448

// FUN_01076a00 @ 0x01076a00 (SporeApp(V2).c:1982222) [ci_lift]
void FUN_01076a00_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar2 = FUN_01039ab0(pvVar1,uVar5);
  while (iVar2 != 0) {
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    piVar3 = (int *)FUN_01039ab0(pvVar1,uVar5);
    pvVar1 = (void *)FUN_00b3d3d0();
    FUN_01039c00(pvVar1,piVar3);
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x18));
    uVar4 = uVar4 + 1;
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar2 = FUN_01039ab0(pvVar1,uVar5);
  }
  return;
}

// FUN_01076a60 @ 0x01076a60 (SporeApp(V2).c:1982252) [ci_lift, vcall_this]
void FUN_01076a60_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar2 = FUN_01039ad0(pvVar1,uVar5);
  while (iVar2 != 0) {
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    piVar3 = (int *)FUN_01039ad0(pvVar1,uVar5);
    FUN_00b3d3d0();
    FUN_01039b70(piVar3);
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x24));
    uVar4 = uVar4 + 1;
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar2 = FUN_01039ad0(pvVar1,uVar5);
  }
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  for (iVar2 = (**(code **)(*piVar3 + 0x8c))((void *)(piVar3)); iVar2 != 0; iVar2 = iVar2 + -1) {
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x24));
  }
  return;
}

// FUN_01076b00 @ 0x01076b00 (SporeApp(V2).c:1982287) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_01076b00_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28);
  while ((uVar1 & 0xfffffffc) != 0) {
    FUN_00811ad0(*(void **)(*(int *)((int)param_1 + 0x2c) + -4),'\x01');
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -4;
    if ((int *)**(int **)((int)param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)param_1 + 0x2c) + 8))();
    }
    uVar1 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28);
  }
  FUN_01076a60((int)param_1);
  FUN_01076a00((int)param_1);
  if (*(int *)((int)param_1 + 0x120) != -1) {
    FUN_01075ff0(param_1);
  }
  FUN_00807690(*(int **)((int)param_1 + 0x14));
  return (undefined4)FUN_00807690(*(int **)((int)param_1 + 0x20));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01076b80 @ 0x01076b80 (SporeApp(V2).c:1982313) [ci_lift, code_label, regvars, vcall_this]
uint FUN_01076b80_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_010770c9();
  extern uint LAB_010771c3();
  bool bVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  uint uVar11;
  int unaff_ESI;
  uint uVar12;
  char cVar13;
  
  puVar10 = param_2;
  if (param_2[2] == 0xc) {
    uVar11 = 0;
    uVar12 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
    if (uVar12 != 0) {
      do {
        FUN_007f63b0(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4));
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
    }
    in_EAX = FUN_00e36540((int)this + 0x50);
  }
  piVar7 = param_1;
  if (((puVar10[2] == 0x1b) && (in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), 0xffff < in_EAX)) &&
     (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), in_EAX < 0x21001)) {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    in_EAX = 0;
    if (piVar2 != (int *)0x0) {
      uVar11 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
      if ((uVar11 < 0x10000) || (uVar11 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), 0x11000 < uVar11)) {
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        uVar11 = iVar3 - 0x20000;
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar5 = (int *)FUN_01039ad0(pvVar4,uVar11);
      }
      else {
        param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
        iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        uVar11 = iVar3 - 0x10000;
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar5 = (int *)FUN_01039ab0(pvVar4,uVar11);
      }
      piVar6 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x64bb040,1);
      if (piVar5 == (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
        in_EAX = FUN_00e36620((int)this + 0x50);
        puVar10 = param_2;
      }
      else {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
        in_EAX = FUN_010759c0(this,piVar2,piVar5,(int)param_1);
        puVar10 = param_2;
      }
    }
  }
  if (puVar10[2] == 0x1c) {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    in_EAX = 0;
    if (((piVar2 != (int *)0x0) && (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), 0xffff < in_EAX)) &&
       (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), in_EAX < 0x21001)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x64bb040,1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      in_EAX = FUN_00e36620((int)this + 0x50);
    }
  }
  if (puVar10[2] != 0x17) goto LAB_01077331;
  uVar11 = (**(code **)(*(int *)*puVar10 + 0x1c))((void *)(*puVar10));
  if (uVar11 < 0x5db90d1) {
    if (uVar11 == 0x5db90d0) {
      piVar7 = (int *)EA_Audio_GetSystemAT();
      if (piVar7 == (int *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
      }
      FUN_00435ed0(0xc16d25b1,uVar9);
      iVar3 = 10;
      do {
        uVar11 = *(uint *)((int)this + 0x120);
        if (uVar11 == 0xffffffff) {
          piVar7 = (int *)0x0;
        }
        else if (*(char *)((int)this + 0x124) == '\0') {
          pvVar4 = (void *)FUN_00b3d3d0();
          piVar7 = (int *)FUN_01039ad0(pvVar4,uVar11);
        }
        else {
          pvVar4 = (void *)FUN_00b3d3d0();
          piVar7 = (int *)FUN_01039ab0(pvVar4,uVar11);
        }
        uVar11 = (uint)*(byte *)((int)this + 0x124);
        cVar13 = '\x01';
        piVar2 = (int *)&DAT_00000001;
        pvVar4 = (void *)FUN_00b3d3d0();
        FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_01075ff0(this);
      piVar7 = (int *)EA_Audio_GetSystemAT();
      in_EAX = 0;
      if (piVar7 == (int *)0x0) goto LAB_01077331;
      (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
      uVar9 = 0xa84a842c;
LAB_01077306: ;
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,uVar9);
      (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,0x3f800000);
      in_EAX = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      goto LAB_01077331;
    }
    switch(uVar11) {
    case 0x4c1510a: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0x23d6523e,uVar9);
      *(undefined1 *)((int)this + 0x11d) = 1;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103eff0(pvVar4);
      *(undefined1 *)((int)this + 0x11d) = 0;
      FUN_010755d0((int)this);
      *(undefined4 *)((int)this + 0x120) = 0xffffffff;
      FUN_005ca880();
      iVar3 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar3);
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar11);
      piVar7 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&param_1,&param_2);
      cVar13 = '\x01';
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d490();
      FUN_00ae7e10(pvVar4,unaff_ESI,unaff_EBP,iVar3,cVar13);
      cVar13 = '\0';
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103dbd0(pvVar4,cVar13);
      iVar3 = FUN_01021260();
      piVar7 = *(int **)(iVar3 + 0x13c);
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103e8e0(pvVar4,piVar7,iVar3);
      uVar11 = FUN_01076b00(this);
      return uVar11 & 0xffffff00;
    case 0x4c1510c: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0x2fd72b7e,uVar9);
      *(undefined1 *)((int)this + 0x11d) = 1;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103eff0(pvVar4);
      *(undefined1 *)((int)this + 0x11d) = 0;
      FUN_010755d0((int)this);
      *(undefined4 *)((int)this + 0x120) = 0xffffffff;
      FUN_005ca880();
      iVar3 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar3);
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar11);
      piVar7 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&param_1,&param_2);
      cVar13 = '\x01';
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d490();
      FUN_00ae7e10(pvVar4,unaff_ESI,unaff_EBP,iVar3,cVar13);
      cVar13 = '\0';
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103dbd0(pvVar4,cVar13);
      iVar3 = FUN_01021260();
      piVar7 = *(int **)(iVar3 + 0x13c);
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103e8e0(pvVar4,piVar7,iVar3);
      uVar11 = FUN_01076b00(this);
      return uVar11 & 0xffffff00;
    case 0x4c1510d: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xc16d25b1,uVar9);
      cVar13 = '\x01';
      piVar7 = (int *)FUN_01075450((int)this);
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      piVar2 = (int *)0x0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      FUN_01075ff0(this);
      uVar11 = FUN_005ca880();
      return uVar11 & 0xffffff00;
    case 0x4c1510f: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xc16d25b1,uVar9);
      cVar13 = '\x01';
      piVar7 = (int *)FUN_01075450((int)this);
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      piVar2 = (int *)&DAT_00000001;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      FUN_01075ff0(this);
      uVar11 = FUN_005ca880();
      return uVar11 & 0xffffff00;
    }
  }
  else if (uVar11 == 0x5db90d1) {
    piVar7 = (int *)EA_Audio_GetSystemAT();
    if (piVar7 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    }
    FUN_00435ed0(0xc16d25b1,uVar9);
    iVar3 = 10;
    do {
      uVar11 = *(uint *)((int)this + 0x120);
      if (uVar11 == 0xffffffff) {
        piVar7 = (int *)0x0;
      }
      else if (*(char *)((int)this + 0x124) == '\0') {
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar7 = (int *)FUN_01039ad0(pvVar4,uVar11);
      }
      else {
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar7 = (int *)FUN_01039ab0(pvVar4,uVar11);
      }
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      cVar13 = '\x01';
      piVar2 = (int *)0x0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_01075ff0(this);
    piVar7 = (int *)EA_Audio_GetSystemAT();
    in_EAX = 0;
    if (piVar7 == (int *)0x0) goto LAB_01077331;
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    uVar9 = 0xa63b066b;
    goto LAB_01077306;
  }
  iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  uVar11 = iVar3 - 0x20000;
  if (uVar11 < 0x1001) {
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),iVar3,'\x01');
    if (piVar7 == (int *)0x0) {
LAB_010770c9: ;
      param_2 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5dce858,1);
      uVar12 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
      if ((uVar12 & 1) != 0) goto LAB_010770c9;
    }
    pvVar4 = (void *)FUN_00b3d3d0();
    in_EAX = FUN_01039ad0(pvVar4,uVar11);
    if (((char)param_2 != '\0') || (in_EAX == 0)) goto LAB_01077331;
    iVar8 = FUN_006c0200(in_EAX);
    in_EAX = 0;
    if (iVar8 == 0) goto LAB_01077331;
    FUN_01075690((int)this);
    *(undefined1 *)((int)this + 0x124) = 0;
    *(int *)((int)this + 0x120) = iVar3 + -0x20000;
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0x7cd49637,uVar9);
    piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4c6f028,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    }
    FUN_010763c0(this);
    FUN_005ca880();
  }
  in_EAX = iVar3 - 0x10000;
  if (0x1000 < in_EAX) goto LAB_01077331;
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),iVar3,'\x01');
  if (piVar7 == (int *)0x0) {
LAB_010771c3: ;
    bVar1 = true;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5dce858,1);
    uVar11 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar11 & 1) != 0) goto LAB_010771c3;
    bVar1 = false;
  }
  uVar11 = iVar3 - 0x10000;
  pvVar4 = (void *)FUN_00b3d3d0();
  in_EAX = FUN_01039ab0(pvVar4,uVar11);
  if (!bVar1) {
    FUN_01075690((int)this);
    *(undefined1 *)((int)this + 0x124) = 1;
    *(int *)((int)this + 0x120) = iVar3 + -0x10000;
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0x7cd49637,uVar9);
    piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4c6f028,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    }
    FUN_010763c0(this);
    uVar11 = FUN_005ca880();
    return uVar11 & 0xffffff00;
  }
LAB_01077331: ;
  return in_EAX & 0xffffff00;
}

// FUN_01077470 @ 0x01077470 (SporeApp(V2).c:1982631) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01077470_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)(param_1 + 0x18),1);
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)(param_1 + 0x14));
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xd8))((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14));
  iVar2 = **(int **)(param_1 + 0x14);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
  (**(code **)(iVar2 + 0x60))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x14) + 100))((void *)(*(int *)(param_1 + 0x14)), 0,0);
  FUN_01076a00(param_1);
  FUN_00807690(*(int **)(param_1 + 0x14));
  return;
}

// FUN_01077550 @ 0x01077550 (SporeApp(V2).c:1982672) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01077550_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)(param_1 + 0x24),1);
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x20) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x20));
  iVar2 = **(int **)(param_1 + 0x20);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
  (**(code **)(iVar2 + 0x60))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x20) + 100))((void *)(*(int *)(param_1 + 0x20)), 0,0);
  FUN_01076a60(param_1);
  FUN_00807690(*(int **)(param_1 + 0x20));
  return;
}
