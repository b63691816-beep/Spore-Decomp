/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b9300,0);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b930c,2);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b9318,3);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b9324,4);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b9330,6);
            pfVar4 = (float *)&DAT_015b933c;
          }
          else {
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b92b8,0);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b92c4,2);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b92d0,3);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b92dc,4);
            SetWindowIconFromResource(piVar1,(float *)&DAT_015b92e8,6);
            pfVar4 = (float *)&DAT_015b92f4;
          }
          SetWindowIconFromResource(piVar1,pfVar4,7);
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
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b936c,0);
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b9378,2);
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b9384,3);
      }
      puVar2[6] = 2;
      return;
    }
    if (((*param_2 == DAT_016e224c) && (param_2[1] == DAT_016e2250)) &&
       ((param_2[2] == DAT_016e2254 && ((char)param_1 == '\0')))) {
      if (puVar2[6] != 3) {
        (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 1);
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b9348,0);
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b9354,2);
        SetWindowIconFromResource(piVar1,(float *)&DAT_015b9360,3);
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
      SetWindowIconFromResource(piVar5,pfVar6,uVar3);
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
