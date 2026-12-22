/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bba4b0 @ 0x00bba4b0 (SporeApp(V2).c:1240059)
void FUN_00bba4b0(void *this, int *param_1)
{
  void *pvVar1;
  int *piVar2;
  
  if (*param_1 != param_1[1]) {
    pvVar1 = (void *)FUN_01021240();
    if (this == pvVar1) {
      piVar2 = (int *)FUN_01021230();
      if (piVar2 != (int *)0x0) {
        pvVar1 = (void *)FUN_00c8b770(piVar2);
        if (pvVar1 != (void *)0x0) {
          FUN_00c85200(pvVar1,param_1);
        }
      }
    }
    if (param_1 != (int *)((int)this + 0x60)) {
      FUN_00423650((int *)((int)this + 0x60),(void *)*param_1,(undefined2 *)param_1[1]);
    }
  }
  return;
}

// FUN_00c83cf0 @ 0x00c83cf0 (SporeApp(V2).c:1371516) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c83cf0_ghidra(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if ((int *)*param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
    if (cVar2 == '\0') {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0);
    }
    if (param_2 == (int *)0x0) {
      return;
    }
                    // WARNING: Could not recover jumptable at 0x00c83d23. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_2 + 4))((void *)(param_2));
    return;
  }
  switch(param_3) {
  case 1: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef7b;
    goto LAB_00c83df7;
  case 2: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6eef6,0,piVar3);
    break;
  case 3: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef40;
    goto LAB_00c83df7;
  case 4: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6ef4d,0,piVar3);
    break;
  case 5: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef59;
LAB_00c83df7: ;
    (*(code *)*puVar4)(uVar5,0,piVar3);
    break;
  case 6: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6ef67,0,piVar3);
  }
  (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0);
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00c83e18. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}

// FUN_00c83fd0 @ 0x00c83fd0 (SporeApp(V2).c:1371672) [ci_lift, vcall_this]
void FUN_00c83fd0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (param_1 == '\0') {
    piVar6 = *(int **)((int)this + 0x24);
    if (piVar6 != *(int **)((int)this + 0x28)) {
      do {
        iVar2 = *piVar6;
        piVar4 = *(int **)(iVar2 + 0xc4);
        if (piVar4 != (int *)0x0) {
          pvVar3 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar3,piVar4);
          piVar4 = *(int **)(iVar2 + 0xc4);
          if (piVar4 != (int *)0x0) {
            *(undefined4 *)(iVar2 + 0xc4) = 0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)((int)this + 0x28));
    }
  }
  else {
    puVar5 = *(undefined4 **)((int)this + 0x24);
    if (puVar5 != *(undefined4 **)((int)this + 0x28)) {
      do {
        piVar6 = (int *)*puVar5;
        if (piVar6[0x31] == 0) {
          pvVar3 = (void *)FUN_00b3d300();
          piVar4 = FUN_00b20c60(pvVar3,0x32f9778);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x32f9777);
          }
          piVar1 = (int *)piVar6[0x31];
          if (piVar4 != piVar1) {
            if (piVar4 != (int *)0x0) {
              (**(code **)*piVar4)((void *)(piVar4));
            }
            piVar6[0x31] = (int)piVar4;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
          }
          FUN_00c3f160((void *)piVar6[0x31],piVar6 + 0x28);
          FUN_00c3f1b0((void *)piVar6[0x31],0,0x7f7fffff);
          FUN_00c3f2d0((void *)piVar6[0x31],piVar6);
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x28));
      return;
    }
  }
  return;
}

// FUN_00c84120 @ 0x00c84120 (SporeApp(V2).c:1371739) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c84120(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 30.0;
  switch(param_1) {
  case 1: ;
    local_4 = 300.0;
    break;
  case 2: ;
  case 3: ;
    return (float10)100.0;
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x383cd6f,&local_4);
    return (float10)local_4;
  }
  return (float10)local_4;
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c841a0 @ 0x00c841a0 (SporeApp(V2).c:1371763) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c841a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
  float10 fVar2;
  float fVar3;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = 1.0;
  local_4 = 1.0;
  switch(param_1) {
  case 1: ;
  case 2: ;
    fVar3 = 100.0;
  case 3: ;
    local_4 = fVar3;
  default: ;
    return (float10)local_4;
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x383cd7c,&local_4);
    return (float10)local_4;
  case 7: ;
    fVar2 = FUN_00c841a0(5);
    return fVar2 + fVar2;
  case 8: ;
    fVar2 = FUN_00c841a0(5);
    fVar1 = FUN_00c841a0(4);
    return fVar1 + (float10)(float)fVar2;
  case 9: ;
    fVar2 = FUN_00c841a0(6);
    fVar1 = FUN_00c841a0(5);
    return fVar1 + (float10)(float)fVar2;
  case 10: ;
    fVar2 = FUN_00c841a0(4);
    return fVar2 + fVar2;
  case 0xb: ;
    fVar2 = FUN_00c841a0(6);
    fVar1 = FUN_00c841a0(4);
    return fVar1 + (float10)(float)fVar2;
  case 0xc: ;
    fVar2 = FUN_00c841a0(6);
    return fVar2 + fVar2;
  }
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c842a0 @ 0x00c842a0 (SporeApp(V2).c:1371812) [vcall_this]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c842a0(undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  float *pfVar3;
  float local_4;
  
  local_4 = 0.1;
  if (((3 < (int)param_1) && ((int)param_1 < 7)) &&
     (piVar1 = *(int **)(DAT_01694c54 + (int)param_1 * 4), piVar1 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x383cd8d,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar3 * 0.017453292;
    }
  }
  return (float10)local_4;
}
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c84310 @ 0x00c84310 (SporeApp(V2).c:1371834) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c84310(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
  float10 fVar2;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 1.0;
  switch(param_1) {
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x38bb621,&local_4);
    break;
  case 7: ;
    fVar2 = FUN_00c84310(5);
    return fVar2 + fVar2;
  case 8: ;
    fVar2 = FUN_00c84310(5);
    fVar1 = FUN_00c84310(4);
    return fVar1 + (float10)(float)fVar2;
  case 9: ;
    fVar2 = FUN_00c84310(6);
    fVar1 = FUN_00c84310(5);
    return fVar1 + (float10)(float)fVar2;
  case 10: ;
    fVar2 = FUN_00c84310(4);
    return fVar2 + fVar2;
  case 0xb: ;
    fVar2 = FUN_00c84310(6);
    fVar1 = FUN_00c84310(4);
    return fVar1 + (float10)(float)fVar2;
  case 0xc: ;
    fVar2 = FUN_00c84310(6);
    return fVar2 + fVar2;
  }
  return (float10)local_4;
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c84620 @ 0x00c84620 (SporeApp(V2).c:1371964) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c84620_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((char)param_1 == '\0') {
    piVar5 = *(int **)((int)this + 0x24);
    if (piVar5 != *(int **)((int)this + 0x28)) {
      do {
        piVar6 = *(int **)(*piVar5 + 0xc0);
        piVar7 = (int *)(*piVar5 + 0xc0);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)((int)this + 0x28));
    }
  }
  else {
    iVar3 = FUN_00b3d470();
    piVar5 = *(int **)(iVar3 + 0x9c);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    iVar3 = FUN_01021080();
    piVar6 = piVar5;
    if (iVar3 == 1) {
      iVar3 = FUN_00b3d470();
      piVar7 = *(int **)(iVar3 + 0x94);
      if (piVar7 != piVar5) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar6 = piVar7;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar3 = FUN_00b3d470();
      piVar5 = *(int **)((int)this + 0x24);
      param_1 = *(int **)(iVar3 + 0x94);
      if (piVar5 != *(int **)((int)this + 0x28)) {
        do {
          iVar3 = *piVar5;
          piVar7 = (int *)(iVar3 + 0xc0);
          if ((*(int *)(iVar3 + 0xc0) == 0) && (*(int *)(iVar3 + 0x34) == 2)) {
            piVar1 = (int *)*piVar7;
            if (piVar1 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            cVar2 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x3d6f8d8,0,piVar7);
            if (cVar2 != '\0') {
              (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
            }
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)((int)this + 0x28));
      }
    }
    uVar4 = FUN_00c8b7e0(*(int *)((int)this + 0xc));
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00c8b550(*(int *)((int)this + 0xc));
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x38) + 0xc0),piVar5,uVar4);
      uStack_34 = DAT_01694c94;
      uStack_30 = DAT_01694c98;
      uStack_36 = 0;
      piStack_2c = DAT_01694c9c;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &uStack_38);
      uStack_34 = uStack_4;
      piVar5 = *(int **)(*(int *)((int)this + 0x38) + 0xc0);
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x34);
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x38) + 0xc0),piVar5,uVar4);
      uStack_34 = DAT_01694c94;
      uStack_30 = DAT_01694c98;
      uStack_36 = 0;
      piStack_2c = DAT_01694c9c;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &uStack_38);
      piStack_2c = param_1;
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &stack0xffffffc4);
      uVar4 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38);
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x3c) + 0xc0),piVar5,uVar4);
      (**(code **)(**(int **)(*(int *)((int)this + 0x3c) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x3c) + 0xc0)), &stack0xffffffc0);
      uStack_34 = uStack_4;
      piVar5 = *(int **)(*(int *)((int)this + 0x3c) + 0xc0);
    }
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &stack0xffffffbc);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return;
    }
  }
  return;
}
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef piStack_2c
#undef uStack_28
#undef auStack_24
#undef uStack_4
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c84950 @ 0x00c84950 (SporeApp(V2).c:1372100) [frame, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c84950(int *param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_01021080();
  if (iVar3 == 1) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    FUN_007c3d30(this,&fStack_74,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  else {
    piVar4 = (int *)FUN_01021260();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fStack_74 = *pfVar5;
    fStack_70 = pfVar5[1];
    fStack_6c = pfVar5[2];
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_68 = fStack_74 - *pfVar5;
  fStack_64 = fStack_70 - pfVar5[1];
  fStack_60 = fStack_6c - pfVar5[2];
  iVar3 = FUN_01034680((int)param_1);
  iVar6 = FUN_01021080();
  fVar9 = FUN_01034630(iVar3,SQRT(fStack_68 * fStack_68 +
                                  fStack_64 * fStack_64 + fStack_60 * fStack_60),iVar6 == 0);
  puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  pfVar5 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  FUN_0059c190(auStack_5c,pfVar5);
  fVar1 = (float)param_1[0x61];
  uStack_34 = DAT_01694c94;
  uStack_30 = DAT_01694c98;
  uStack_38 = 0;
  uStack_2c = DAT_01694c9c;
  sStack_36 = 0;
  fStack_28 = 1.0;
  FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
  uStack_34 = *puVar7;
  uStack_30 = puVar7[1];
  uStack_2c = puVar7[2];
  uStack_38 = uStack_38 | 4;
  sStack_36 = sStack_36 + 1;
  iVar3 = FUN_00c70880((int)param_1);
  if (iVar3 != 0) {
    puVar7 = auStack_5c;
    puVar8 = auStack_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 2;
    fStack_28 = fVar1 * (float)fVar9;
  }
  puVar7 = (undefined4 *)param_1[0x5c];
  if (puVar7 != (undefined4 *)param_1[0x5d]) {
    do {
      piVar4 = (int *)*puVar7;
      cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      if (cVar2 != '\0') {
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_38);
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != (undefined4 *)param_1[0x5d]);
  }
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c84d60 @ 0x00c84d60 (SporeApp(V2).c:1372292) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#undef _DAT_01579ea4
#define DAT_01694c10 (*(undefined4 *)GIMG(0x1694c10))
#define DAT_01694c14 (*(undefined4 *)GIMG(0x1694c14))
#define DAT_01694c18 (*(undefined4 *)GIMG(0x1694c18))
#define _DAT_01579ea4 (*(undefined4 *)GIMG(0x1579ea4))
void FUN_00c84d60_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined *puVar7;
  float fVar8;
  int iVar9;
  void *pvVar10;
  char *pcVar11;
  float *pfVar12;
  undefined4 uVar13;
  float10 fVar14;
  float fVar15;
  ushort *puVar16;
  undefined4 *puVar17;
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar3 = (int *)FUN_01021260();
  iVar4 = FUN_01021080();
  if ((iVar4 == 0) && (param_1 == piVar3)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_74 = param_2;
  if (iVar4 == 1) {
    local_64 = 10.0;
    fVar8 = 10.0;
    if (((DAT_01694c68 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_01694c68 + 0x24))((void *)(DAT_01694c68), 0x54fc890,&local_90), fVar8 = local_64,
        cVar2 != '\0')) && (*(short *)((int)local_90 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_90);
      fVar8 = *pfVar5;
    }
    local_74 = (undefined4 *)ghidra_f2p((fVar8 * ghidra_p2f((void *)(param_2))));
  }
  iVar6 = FUN_00c70880((int)param_1);
  if (iVar6 == 0) {
    return;
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c01) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00b1fdb0(iVar6);
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0xc0);
LAB_00c84e2e: ;
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fStack_8c = *pfVar5;
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      goto LAB_00c84eba;
    }
  }
  else if (puVar7 == &DAT_01654c02) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00bfc5f0(iVar6);
    if (iVar6 == 0) goto LAB_00c84eba;
    iVar6 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar6);
    iVar6 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0x34);
      goto LAB_00c84e2e;
    }
  }
  FUN_00409930(auStack_50);
  piVar3 = (int *)FUN_0067dd10();
  puVar16 = auStack_50;
  pvVar10 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c40f0(pvVar10,puVar16);
  fStack_8c = fStack_4c;
  fStack_88 = fStack_48;
  fStack_84 = fStack_44;
LAB_00c84eba: ;
  if (bVar1) {
    pfVar5 = &fStack_8c;
    FUN_00bc30b0();
    fVar14 = FUN_00bc2b60(pfVar5);
    local_90 = (undefined4 *)ghidra_f2p((float)fVar14);
    iVar6 = FUN_00bc30b0();
    fVar8 = (float)((*(int *)(iVar6 + 0x14) - (int)*(float **)(iVar6 + 0x10) >> 2) + -1);
    if (fVar8 == 0.0) {
      local_90 = (undefined4 *)ghidra_f2p(**(float **)(iVar6 + 0x10));
    }
    else {
      fVar15 = (float)(int)fVar8;
      if ((int)fVar8 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      iVar9 = (int)(fVar15 * ghidra_p2f((void *)(local_90)));
      fVar15 = fVar15 * ghidra_p2f((void *)(local_90)) - (float)iVar9;
      local_64 = fVar8;
      if (fVar15 <= 0.0) {
        local_90 = *(undefined4 **)(*(int *)(iVar6 + 0x10) + iVar9 * 4);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x10);
        fVar8 = *(float *)(iVar6 + iVar9 * 4);
        local_90 = (undefined4 *)ghidra_f2p(((*(float *)(iVar6 + 4 + iVar9 * 4) - fVar8) * fVar15 + fVar8));
      }
    }
    puVar17 = local_90;
    pvVar10 = (void *)FUN_00bc30b0();
    FUN_00bc28c0(pvVar10,ghidra_p2f((void *)(puVar17)));
  }
  iVar6 = FUN_00c70880((int)param_1);
  local_90 = local_74;
  if (iVar6 == 1) {
    local_90 = param_2;
  }
  FUN_00c72770(param_1,ghidra_p2f((void *)(local_90)));
  fStack_80 = DAT_01694c10;
  fStack_7c = DAT_01694c14;
  fStack_78 = DAT_01694c18;
  piVar3 = (int *)FUN_00c71530((int)param_1);
  if (piVar3 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_80 = *pfVar5;
    fStack_7c = pfVar5[1];
    fStack_70 = fStack_80 - (float)param_1[0x52];
    fStack_78 = pfVar5[2];
    fStack_6c = fStack_7c - (float)param_1[0x53];
    fStack_68 = fStack_78 - (float)param_1[0x54];
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fStack_60 = *pfVar5 + fStack_70;
    fStack_5c = pfVar5[1] + fStack_6c;
    fStack_58 = pfVar5[2] + fStack_68;
    (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_60);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    param_1[0x52] = *piVar3;
    param_1[0x53] = piVar3[1];
    param_1[0x54] = piVar3[2];
  }
  iVar6 = *param_1;
  puVar17 = local_74;
  pcVar11 = FUN_00c708a0((int)param_1);
  pfVar5 = &fStack_80;
  pfVar12 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar13 = FUN_00fe8780(afStack_18,pfVar12,pfVar5,pcVar11,ghidra_p2f((void *)(puVar17)));
  (**(code **)(iVar6 + 0x38))(uVar13);
  if (!bVar1) {
    FUN_00c84950(param_1);
    if (iVar4 == 0) {
      FUN_00c71bf0(param_1,&fStack_1c);
      FUN_00449c20(&local_64,&fStack_1c);
      piVar3 = (int *)FUN_0067dd10();
      pvVar10 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      FUN_007c3d30(pvVar10,auStack_10,&local_74,(undefined4 *)0x0,(undefined4 *)0x0);
      if ((*(int *)(param_1[0x4f] + 0x28) == 0) || (*(int *)(param_1[0x4f] + 0x28) == 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((fStack_70 * fStack_60 + fStack_6c * fStack_5c + local_64 * ghidra_p2f((void *)(local_74)) <=
           _DAT_01579ea4) ||
         ((bVar1 && (uVar13 = FUN_00c83e40((int)param_1), (char)uVar13 == '\0')))) {
        iVar4 = 3;
      }
      else {
        iVar4 = 2;
      }
      FUN_00c719d0(param_1,iVar4);
    }
    return;
  }
  FUN_01021740(param_1);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef auStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_1c
#undef afStack_18
#undef auStack_10
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#undef _DAT_01579ea4
#define DAT_01694c10 (*(float *)GIMG(0x1694c10))
#define DAT_01694c14 (*(float *)GIMG(0x1694c14))
#define DAT_01694c18 (*(float *)GIMG(0x1694c18))

// FUN_00c85200 @ 0x00c85200 (SporeApp(V2).c:1372504) [frame]
void FUN_00c85200(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = FUN_00c8b7e0(*(int *)((int)this + 0xc));
  if ((char)uVar2 == '\0') {
    if ((*(int *)((int)this + 0x38) != 0) &&
       (this_00 = (int *)(*(int *)((int)this + 0x38) + 0xb0), param_1 != this_00)) {
      FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
      return;
    }
  }
  else {
    iVar3 = iswctype(*(wint_t *)(param_1[1] + -2),4);
    if (*(int *)((int)this + 0x38) != 0) {
      SP_cString_cString_df0910(local_14,0x2db6dad3,(uint)(iVar3 != 0) * 2 + 0x5d66e7c);
      psVar4 = (short *)SP_cString_c_str((int)local_14);
      SP_cString_cString(local_14);
      iVar1 = *(int *)((int)this + 0x38);
      puVar5 = FUN_0057cba0(local_24,param_1,psVar4);
      puVar6 = (undefined4 *)(iVar1 + 0xb0);
      if (puVar5 != puVar6) {
        FUN_00423650(puVar6,(void *)*puVar5,(undefined2 *)puVar5[1]);
      }
      if ((2 < (int)(local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
        FUN_00f47380(local_24[0]);
      }
    }
    if (*(int *)((int)this + 0x3c) != 0) {
      SP_cString_cString_df0910(local_14,0x2db6dad3,(-(uint)(iVar3 != 0) & 3) + 0x5d66e7d);
      psVar4 = (short *)SP_cString_c_str((int)local_14);
      SP_cString_cString(local_14);
      iVar3 = *(int *)((int)this + 0x3c);
      puVar6 = FUN_0057cba0(local_24,param_1,psVar4);
      puVar5 = (undefined4 *)(iVar3 + 0xb0);
      if (puVar6 != puVar5) {
        FUN_00423650(puVar5,(void *)*puVar6,(undefined2 *)puVar6[1]);
      }
      if ((2 < (int)(local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
        FUN_00f47380(local_24[0]);
      }
    }
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_14

// FUN_00c85380 @ 0x00c85380 (SporeApp(V2).c:1372562) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c85380_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2;
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      FUN_00c84d60(*(int **)(*(int *)((int)this + 0x10) + iVar7 * 4),param_1);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  iVar6 = FUN_01021080();
  if ((iVar6 == 0) && (piVar5 = *(int **)((int)this + 0x40), piVar5 != *(int **)((int)this + 0x44)))
  {
    do {
      puVar1 = (undefined4 *)*piVar5;
      if (((int *)puVar1[0x19] != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*(int *)puVar1[0x19] + 0xc))(0x3275872), piVar3 != (int *)0x0
         )) {
        iVar6 = FUN_00c6ff90((int)piVar3);
        if (iVar6 == 2) {
          if (((uint)puVar1[1] >> 0xf & 1) == 0) {
            (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
          }
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          puVar1[3] = *puVar4;
          puVar1[4] = puVar4[1];
          uVar2 = puVar4[2];
          *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) | 4;
          *(short *)((int)puVar1 + 10) = *(short *)((int)puVar1 + 10) + 1;
          puVar1[5] = uVar2;
        }
        else if (((uint)puVar1[1] >> 0xf & 1) != 0) {
          (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)((int)this + 0x44));
  }
  return;
}

// FUN_00c85540 @ 0x00c85540 (SporeApp(V2).c:1372614) [frame, vcall_this]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
void FUN_00c85540(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define dStack_24 GHIDRA_FVAR(double, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define dStack_10 GHIDRA_FVAR(double, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar5 = FUN_00c8b540(*(int *)(param_1 + 0xc));
  iVar5 = iswctype(*(wint_t *)(*(int *)(iVar5 + 4) + -2),4);
  piVar1 = (int *)(param_1 + 0x38);
  if (*piVar1 == 0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_00bd6410(pvVar6,0);
    }
    piVar10 = (int *)*piVar1;
    if (piVar7 != piVar10) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *piVar1 = (int)piVar7;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
    piVar7 = *(int **)(param_1 + 0x28);
    if (piVar7 < *(int **)(param_1 + 0x2c)) {
      *(int **)(param_1 + 0x28) = piVar7 + 1;
      if (piVar7 != (int *)0x0) {
        puVar9 = (undefined4 *)*piVar1;
        *piVar7 = (int)puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)((void *)(puVar9));
        }
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0x24),piVar7,piVar1);
    }
  }
  iVar2 = *piVar1;
  fVar11 = FUN_00c842a0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 0x34));
  *(float *)(iVar2 + 0xac) = (float)fVar11;
  SP_cString_cString_df0910(&dStack_24,0x2db6dad3,(uint)(iVar5 != 0) * 2 + 0x5d66e7c);
  psVar8 = (short *)SP_cString_c_str((int)&dStack_24);
  SP_cString_cString((int *)&dStack_24);
  iVar2 = *piVar1;
  piVar7 = (int *)FUN_00c8b540(*(int *)(param_1 + 0xc));
  puVar9 = FUN_0057cba0((undefined4 *)&dStack_10,piVar7,psVar8);
  if (puVar9 != (undefined4 *)(iVar2 + 0xb0)) {
    FUN_00423650((undefined4 *)(iVar2 + 0xb0),(void *)*puVar9,(undefined2 *)puVar9[1]);
  }
  if ((2 < (int)(iStack_8 - GHIDRA_PART(uint, dStack_10, 0) & 0xfffffffeU)) && (GHIDRA_PART(uint, dStack_10, 0) != 0)) {
    FUN_00f47380(GHIDRA_PART(uint, dStack_10, 0));
  }
  iVar2 = *piVar1;
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  *(float *)(iVar2 + 200) = (float)fVar11;
  piVar7 = (int *)(param_1 + 0x3c);
  if (*piVar7 == 0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
    if (pvVar6 == (void *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = FUN_00bd6410(pvVar6,0);
    }
    piVar3 = (int *)*piVar7;
    if (piVar10 != piVar3) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *piVar7 = (int)piVar10;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar10 = *(int **)(param_1 + 0x28);
    if (piVar10 < *(int **)(param_1 + 0x2c)) {
      *(int **)(param_1 + 0x28) = piVar10 + 1;
      if (piVar10 != (int *)0x0) {
        puVar9 = (undefined4 *)*piVar7;
        *piVar10 = (int)puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)((void *)(puVar9));
        }
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0x24),piVar10,piVar7);
    }
  }
  iVar2 = *piVar7;
  fVar11 = FUN_00c842a0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 0x38));
  *(float *)(iVar2 + 0xac) = (float)fVar11;
  SP_cString_cString_df0910(&dStack_24,0x2db6dad3,(-(uint)(iVar5 != 0) & 3) + 0x5d66e7d);
  psVar8 = (short *)SP_cString_c_str((int)&dStack_24);
  SP_cString_cString((int *)&dStack_24);
  iVar5 = *piVar7;
  piVar10 = (int *)FUN_00c8b540(*(int *)(param_1 + 0xc));
  puVar9 = FUN_0057cba0((undefined4 *)&dStack_10,piVar10,psVar8);
  if (puVar9 != (undefined4 *)(iVar5 + 0xb0)) {
    FUN_00423650((undefined4 *)(iVar5 + 0xb0),(void *)*puVar9,(undefined2 *)puVar9[1]);
  }
  if ((2 < (int)(iStack_8 - GHIDRA_PART(uint, dStack_10, 0) & 0xfffffffeU)) && (GHIDRA_PART(uint, dStack_10, 0) != 0)) {
    FUN_00f47380(GHIDRA_PART(uint, dStack_10, 0));
  }
  iVar5 = *piVar7;
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  *(float *)(iVar5 + 200) = (float)fVar11;
  fVar12 = FUN_00c841a0(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  fVar13 = FUN_00c841a0(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  dStack_24 = (double)CONCAT44(GHIDRA_PART(uint, dStack_24, 4),(float)fVar11);
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  fVar11 = ((fVar11 + (float10)GHIDRA_PART(uint, dStack_24, 0)) * (float10)1.5) /
           ((float10)((float)fVar13 / (float)fVar12) + (float10)1.0);
  dStack_24 = (double)fVar11;
  dStack_10 = (double)(fVar11 + (float10)10.0);
  fVar14 = FUN_009360d0((int *)&DAT_01601760);
  fVar11 = (float10)dStack_10;
  fVar15 = (float10)dStack_24;
  fVar14 = fVar14 * (fVar11 - fVar15) + fVar15;
  if ((fVar14 < fVar11) && (fVar11 = fVar14, fVar14 < fVar15)) {
    fVar11 = fVar15;
  }
  dStack_24 = (double)CONCAT44(GHIDRA_PART(uint, dStack_24, 4),
                               (float)(fVar11 * (float10)((float)fVar13 / (float)fVar12)));
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x34) == *(int *)(*(int *)(param_1 + 0xc) + 0x38)) {
    fVar13 = FUN_009360d0((int *)&DAT_01601760);
    fVar12 = (float10)0.20000000298023224;
    fVar13 = fVar13 * fVar12;
    if ((fVar12 <= fVar13) || (fVar12 = fVar13, (float10)0 <= fVar13)) {
      fStack_2c = (float)fVar12;
    }
    else {
      fStack_2c = (float)(float10)0;
    }
  }
  else {
    fStack_2c = 0.0;
  }
  fVar12 = FUN_009360d0((int *)&DAT_01601760);
  fVar13 = (float10)30.0;
  fVar14 = fVar12 * (float10)60.0 + fVar13;
  fVar12 = (float10)90.0;
  if (((float10)90.0 <= fVar14) || (fVar12 = fVar14, fVar13 <= fVar14)) {
    fVar13 = fVar12;
  }
  iVar5 = *piVar1;
  dStack_10 = (double)CONCAT44(GHIDRA_PART(uint, dStack_10, 4),(float)fVar13);
  *(char *)(iVar5 + 0x38) = '\0';
  *(undefined4 *)(iVar5 + 0x3c) = DAT_01579d58;
  *(undefined4 *)(iVar5 + 0x40) = DAT_01579d5c;
  uVar4 = DAT_01579d60;
  *(float *)(iVar5 + 0x48) = fStack_2c;
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  iVar2 = *piVar1;
  uVar4 = SUB84(dStack_24,0);
  *(undefined4 *)(iVar2 + 0xa0) = uVar4;
  dStack_24 = (double)((ulonglong)dStack_24 & 0xffffffff);
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  uStack_1c = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(float *)(iVar5 + 0x58) = (float)fVar13;
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  FUN_00fe8450((char *)(iVar5 + 0x38));
  iVar5 = *piVar7;
  *(char *)(iVar5 + 0x38) = '\0';
  *(undefined4 *)(iVar5 + 0x3c) = DAT_01579d58;
  *(undefined4 *)(iVar5 + 0x40) = DAT_01579d5c;
  uVar4 = DAT_01579d60;
  *(float *)(iVar5 + 0x48) = fStack_2c;
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  iVar2 = *piVar7;
  fVar16 = -(float)fVar11;
  *(float *)(iVar2 + 0xa0) = fVar16;
  dStack_24 = (double)(ulonglong)(uint)fVar16;
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  uStack_1c = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(int *)(iVar5 + 0x58) = GHIDRA_PART(uint, dStack_10, 0);
  *(float *)(iVar5 + 0x4c) = fVar16;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  FUN_00fe8450((char *)(iVar5 + 0x38));
  return;
}
#undef fStack_2c
#undef dStack_24
#undef uStack_1c
#undef dStack_10
#undef iStack_8
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))

// FUN_00c85a30 @ 0x00c85a30 (SporeApp(V2).c:1372831) [frame, vcall_this]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#undef DAT_01694c54
#undef _DAT_01579d48
#undef _DAT_01579d4c
#undef _DAT_01579d54
#undef _DAT_01694c6c
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
#define _DAT_01579d48 (*(undefined4 *)GIMG(0x1579d48))
#define _DAT_01579d4c (*(undefined4 *)GIMG(0x1579d4c))
#define _DAT_01579d54 (*(undefined4 *)GIMG(0x1579d54))
#define _DAT_01694c6c (*(undefined4 *)GIMG(0x1694c6c))
void FUN_00c85a30(int param_1)
{
  GHIDRA_FRAME(0xe0);
  short sVar1;
  int *piVar2;
  char cVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  short *psVar9;
  short *psVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(double, 0xc4)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(double, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(int, [6], 0x1c)
  
  piVar4 = *(int **)(param_1 + 0x24);
  while( true ) {
    if (piVar4 == *(int **)(param_1 + 0x28)) {
      local_dc = param_1;
      local_bc = FUN_00a68fb0(&DAT_01601760,4);
      local_bc = local_bc + 3;
      if (0 < local_bc) {
        do {
          this = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
          if (this == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00bd6410(this,2);
          }
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          local_e0 = (int *)ghidra_f2p((float)(fVar11 * (float10)_DAT_01694c6c));
          local_98 = (double)-(_DAT_01579d48 * 0.25);
          local_c4 = (double)(_DAT_01579d48 * 0.25);
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar11 = (float10)local_c4;
          fVar13 = (float10)local_98;
          fVar12 = fVar12 * (fVar11 - fVar13) + fVar13;
          if ((fVar12 < fVar11) && (fVar11 = fVar12, fVar12 < fVar13)) {
            fVar11 = fVar13;
          }
          fVar11 = fVar11 * (float10)0.5;
          fVar12 = (float10)fsin(fVar11);
          local_b0 = (float)((float10)_DAT_01579d4c * fVar12);
          local_ac = (float)((float10)DAT_01579d50 * fVar12);
          local_a8 = (float)(fVar12 * (float10)_DAT_01579d54);
          fVar11 = (float10)fcos(fVar11);
          local_a4 = (float)fVar11;
          fVar11 = (float10)0.5 * (float10)ghidra_p2f((void *)(local_e0));
          fVar12 = (float10)fsin(fVar11);
          local_e0 = (int *)ghidra_f2p((float)fVar12);
          fVar11 = (float10)fcos(fVar11);
          fVar14 = ghidra_p2f((void *)(local_e0)) * DAT_01579d58;
          fVar16 = ghidra_p2f((void *)(local_e0)) * DAT_01579d5c;
          fVar17 = ghidra_p2f((void *)(local_e0)) * DAT_01579d60;
          local_7c = fVar16 * local_a8 - fVar17 * local_ac;
          local_78 = fVar17 * local_b0 - local_a8 * fVar14;
          local_74 = local_ac * fVar14 - fVar16 * local_b0;
          local_8c = local_a4 * fVar14;
          local_88 = fVar16 * local_a4;
          local_84 = fVar17 * local_a4;
          local_30 = (float)fVar11;
          local_6c = local_30 * local_b0 + local_8c + local_7c;
          local_68 = local_30 * local_ac + local_88 + local_78;
          local_64 = local_30 * local_a8 + local_84 + local_74;
          local_20 = local_30 * local_a4 -
                     (fVar14 * local_b0 + fVar17 * local_a8 + fVar16 * local_ac);
          iVar5 = FUN_00c8b550(*(int *)(param_1 + 0xc));
          if (*(float *)(&DAT_01579d10 + iVar5 * 4) <= 0.0 &&
              *(float *)(&DAT_01579d10 + iVar5 * 4) != 0.0) {
            uVar6 = IsBinary(iVar5);
            if ((char)uVar6 == '\0') {
              local_9c = (int *)0x41f00000;
              piVar15 = (int *)0x41f00000;
              switch(iVar5) {
              case 1: ;
                piVar15 = (int *)0x43960000;
                break;
              case 2: ;
              case 3: ;
                piVar15 = (int *)0x42c80000;
                break;
              case 4: ;
              case 5: ;
              case 6: ;
                piVar2 = *(int **)(DAT_01694c54 + iVar5 * 4);
                if (((piVar2 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x383cd6f,&local_50), piVar15 = local_9c,
                    cVar3 != '\0')) && (*(short *)((int)local_50 + 0x12) == 0xd)) {
                  pfVar7 = (float *)FUN_0041ea70(local_50);
                  piVar15 = (int *)ghidra_f2p(*pfVar7);
                }
              }
            }
            else {
              fVar11 = FUN_00c84420(iVar5);
              local_e0 = (int *)ghidra_f2p((float)fVar11);
              piVar15 = local_e0;
            }
            *(int **)(&DAT_01579d10 + iVar5 * 4) = piVar15;
          }
          fVar11 = FUN_00c84310(iVar5);
          local_e0 = (int *)ghidra_f2p((float)fVar11);
          local_90 = *(float *)(&DAT_01579d10 + iVar5 * 4) + ghidra_p2f((void *)(local_e0)) * 85.0;
          iVar5 = FUN_00c8b550(*(int *)(local_dc + 0xc));
          if (*(float *)(&DAT_01579d10 + iVar5 * 4) <= 0.0 &&
              *(float *)(&DAT_01579d10 + iVar5 * 4) != 0.0) {
            uVar6 = IsBinary(iVar5);
            if ((char)uVar6 == '\0') {
              local_40 = (int *)0x41f00000;
              piVar15 = (int *)0x41f00000;
              switch(iVar5) {
              case 1: ;
                piVar15 = (int *)0x43960000;
                break;
              case 2: ;
              case 3: ;
                piVar15 = (int *)0x42c80000;
                break;
              case 4: ;
              case 5: ;
              case 6: ;
                piVar2 = *(int **)(DAT_01694c54 + iVar5 * 4);
                if (((piVar2 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x383cd6f,&local_4c), piVar15 = local_40,
                    cVar3 != '\0')) && (*(short *)((int)local_4c + 0x12) == 0xd)) {
                  pfVar7 = (float *)FUN_0041ea70(local_4c);
                  piVar15 = (int *)ghidra_f2p(*pfVar7);
                }
              }
            }
            else {
              fVar11 = FUN_00c84420(iVar5);
              local_e0 = (int *)ghidra_f2p((float)fVar11);
              piVar15 = local_e0;
            }
            *(int **)(&DAT_01579d10 + iVar5 * 4) = piVar15;
          }
          FUN_00c84310(iVar5);
          local_c4 = (double)(*(float *)(&DAT_01579d10 + iVar5 * 4) + 15.0);
          local_98 = (double)local_90;
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar11 = (float10)local_98;
          fVar13 = (float10)local_c4;
          fVar12 = fVar12 * (fVar11 - fVar13) + fVar13;
          if ((fVar12 < fVar11) && (fVar11 = fVar12, fVar12 < fVar13)) {
            fVar11 = fVar13;
          }
          local_c4 = (double)CONCAT44(GHIDRA_PART(uint, local_c4, 4),(float)fVar11);
          local_d4 = local_6c * local_6c;
          local_cc = local_6c * local_68;
          local_d8 = local_68 * local_64;
          local_48 = local_20 * local_6c;
          local_c8 = local_20 * local_68;
          local_60 = local_20 * local_64;
          local_70 = local_6c * local_64;
          *(char *)(piVar4 + 0xe) = '\0';
          local_80 = local_68 * local_68;
          local_44 = local_64 * local_64;
          fVar19 = (local_60 + local_cc) * DAT_01579d58;
          fVar16 = (local_d8 - local_48) * DAT_01579d60;
          fVar14 = (local_48 + local_d8) * DAT_01579d5c;
          fVar20 = (1.0 - (local_44 + local_d4) * 2.0) * DAT_01579d5c;
          fVar18 = (local_70 - local_c8) * DAT_01579d58;
          fVar17 = (1.0 - (local_80 + local_d4) * 2.0) * DAT_01579d60;
          piVar4[0xf] = (int)(((local_cc - local_60) * DAT_01579d5c +
                              (local_c8 + local_70) * DAT_01579d60) * 2.0 +
                             (1.0 - (local_44 + local_80) * 2.0) * DAT_01579d58);
          piVar4[0x10] = (int)((fVar16 + fVar19) * 2.0 + fVar20);
          piVar4[0x11] = (int)((fVar14 + fVar18) * 2.0 + fVar17);
          local_d0 = local_d4;
          local_b8 = local_cc;
          local_b4 = local_d8;
          local_a0 = local_c8;
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar12 = (float10)0.30000001192092896;
          fVar13 = fVar11 * (float10)0.3999999761581421 + fVar12;
          fVar11 = (float10)0.699999988079071;
          if (((float10)0.699999988079071 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
            fVar12 = fVar11;
          }
          piVar4[0x12] = (int)(float)fVar12;
          local_5c = ((local_b8 - local_60) * DAT_01579d50 + (local_c8 + local_70) * _DAT_01579d54)
                     * 2.0 + (1.0 - (local_44 + local_80) * 2.0) * _DAT_01579d4c;
          local_58 = ((local_d8 - local_48) * _DAT_01579d54 + (local_60 + local_b8) * _DAT_01579d4c)
                     * 2.0 + (1.0 - (local_44 + local_d4) * 2.0) * DAT_01579d50;
          local_54 = ((local_48 + local_d8) * DAT_01579d50 + (local_70 - local_c8) * _DAT_01579d4c)
                     * 2.0 + (1.0 - (local_80 + local_d4) * 2.0) * _DAT_01579d54;
          local_e0 = (int *)ghidra_f2p((1.0 / SQRT(local_5c * local_5c +
                                        local_58 * local_58 + local_54 * local_54 + 1e-08)));
          piVar4[0x13] = (int)(ghidra_p2f((void *)(local_e0)) * local_5c * GHIDRA_PART(uint, local_c4, 0));
          piVar4[0x14] = (int)(local_58 * ghidra_p2f((void *)(local_e0)) * GHIDRA_PART(uint, local_c4, 0));
          piVar4[0x15] = (int)(local_54 * ghidra_p2f((void *)(local_e0)) * GHIDRA_PART(uint, local_c4, 0));
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar12 = (float10)300.0;
          fVar13 = fVar11 * (float10)600.0 + fVar12;
          fVar11 = (float10)900.0;
          if (((float10)900.0 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
            fVar12 = fVar11;
          }
          piVar4[0x16] = (int)(float)fVar12;
          FUN_00fe8450((char *)(piVar4 + 0xe));
          FUN_00bd6300((int)piVar4);
          puVar8 = SP_cString_cString_df0910(local_1c,0x2db6dad3,0x3f5a128);
          psVar9 = (short *)SP_cString_c_str((int)puVar8);
          sVar1 = *psVar9;
          psVar10 = psVar9;
          while (sVar1 != 0) {
            psVar10 = psVar10 + 1;
            sVar1 = *psVar10;
          }
          FUN_00423650(piVar4 + 0x2c,psVar9,psVar9 + ((int)psVar10 - (int)psVar9 >> 1));
          SP_cString_cString(local_1c);
          piVar4[0x32] = 0x40000000;
          local_e0 = piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
          piVar15 = *(int **)(local_dc + 0x28);
          if (piVar15 < *(int **)(local_dc + 0x2c)) {
            *(int **)(local_dc + 0x28) = piVar15 + 1;
            if (piVar15 != (int *)0x0) {
              *piVar15 = (int)piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
            }
          }
          else {
            FUN_00aea5d0((void *)(local_dc + 0x24),piVar15,(int *)&local_e0);
            piVar4 = local_e0;
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          local_bc = local_bc + -1;
          param_1 = local_dc;
        } while (local_bc != 0);
      }
      return;
    }
    if (*(int *)(*piVar4 + 0x34) == 2) break;
    piVar4 = piVar4 + 1;
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_20
#undef local_1c
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#undef DAT_01694c54
#undef _DAT_01579d48
#undef _DAT_01579d4c
#undef _DAT_01579d54
#undef _DAT_01694c6c
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c86390 @ 0x00c86390 (SporeApp(V2).c:1373128) [ci_lift, frame, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c86390_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  void *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *this_01;
  float *pfVar7;
  undefined4 *puVar8;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar8 = *(undefined4 **)((int)this + 0x24);
  if (puVar8 != *(undefined4 **)((int)this + 0x28)) {
    do {
      this_00 = (void *)*puVar8;
      FUN_00bd6590(this_00,ghidra_p2f((void *)(param_1)));
      if (*(int *)((int)this_00 + 0x34) == 0) {
        iVar5 = FUN_01021080();
        if (iVar5 == 1) {
          piVar6 = (int *)FUN_0067dd10();
          piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
          this_01 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
          FUN_007c3d30(this_01,&fStack_44,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
        }
        else {
          piVar6 = (int *)FUN_01021260();
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fStack_44 = *pfVar7;
          fStack_40 = pfVar7[1];
          uStack_3c = pfVar7[2];
        }
        fVar1 = fStack_44 - *(float *)((int)this_00 + 0xa0);
        fVar2 = fStack_40 - *(float *)((int)this_00 + 0xa4);
        fVar3 = uStack_3c - *(float *)((int)this_00 + 0xa8);
        FUN_01034630(3,SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1),'\0');
        if ((*(int **)((int)this_00 + 0xc0) != (int *)0x0) &&
           (cVar4 = (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x10))((void *)(*(int *)((int)this_00 + 0xc0))), cVar4 != '\0')) {
          uStack_34 = DAT_01694c94;
          uStack_30 = DAT_01694c98;
          uStack_38 = 0;
          uStack_2c = DAT_01694c9c;
          uStack_36 = 0;
          uStack_28 = 0x3f800000;
          FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
          (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x20))((void *)(*(int *)((int)this_00 + 0xc0)), &uStack_38);
          uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x18))((void *)(*(int *)((int)this_00 + 0xc0)), &uStack_3c);
        }
      }
      if (*(void **)((int)this_00 + 0xc4) != (void *)0x0) {
        FUN_00c3f160(*(void **)((int)this_00 + 0xc4),(int)this_00 + 0xa0);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != *(undefined4 **)((int)this + 0x28));
  }
  FUN_00c85380(this,param_1);
  return;
}
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c86640 @ 0x00c86640 (SporeApp(V2).c:1373202) [frame, global_type_by_use, vcall_this]
#undef DAT_01694c54
#undef DAT_01694c68
#define DAT_01694c54 (*(undefined4 * *)GIMG(0x1694c54))
#define DAT_01694c68 (*(undefined4 *)GIMG(0x1694c68))
void FUN_00c86640(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = (int *)PropertyManager();
  if (DAT_01694c54 == DAT_01694c58) {
    uVar3 = (int)DAT_01694c58 - (int)DAT_01694c54 >> 2;
    local_4 = 0;
    if (uVar3 < 0xd) {
      FUN_0042aeb0(&DAT_01694c54,DAT_01694c58,0xd - uVar3,&local_4);
    }
    else {
      FUN_00533500(&DAT_01694c54,DAT_01694c54 + 0xd,DAT_01694c58);
    }
    piVar1 = (int *)DAT_01694c54[4];
    piVar4 = DAT_01694c54 + 4;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1e4,0x74d2735b,piVar4);
    piVar1 = (int *)DAT_01694c54[5];
    piVar4 = DAT_01694c54 + 5;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1ec,0x74d2735b,piVar4);
    piVar1 = (int *)DAT_01694c54[6];
    piVar4 = DAT_01694c54 + 6;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1ee,0x74d2735b,piVar4);
  }
  if (DAT_01694c68 == 0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x1106d054,0x2ae0c7e,&DAT_01694c68);
  }
  return;
}
#undef local_4
#undef DAT_01694c54
#undef DAT_01694c68
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))
#define DAT_01694c68 (*(int * *)GIMG(0x1694c68))

// FUN_00c86760 @ 0x00c86760 (SporeApp(V2).c:1373251) [ci_lift, frame, vcall_this]
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#define DAT_01694c10 (*(undefined4 *)GIMG(0x1694c10))
#define DAT_01694c14 (*(undefined4 *)GIMG(0x1694c14))
#define DAT_01694c18 (*(undefined4 *)GIMG(0x1694c18))
void FUN_00c86760_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int **ppiVar11;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar9 = param_1;
  *(int **)((int)this + 0xc) = param_1;
  local_c = this;
  uVar3 = FUN_00c8b7e0((int)param_1);
  if ((char)uVar3 == '\0') {
    piVar9 = (int *)((int)this + 0x38);
    if (*(int *)((int)this + 0x38) == 0) {
      pvVar7 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
      if (pvVar7 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00bd6410(pvVar7,0);
      }
      piVar1 = (int *)*piVar9;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar9 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar4 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          puVar5 = (undefined4 *)*piVar9;
          *piVar4 = (int)puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)((void *)(puVar5));
          }
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x24),piVar4,piVar9);
      }
    }
    *(undefined1 *)(*piVar9 + 0x38) = 1;
    iVar6 = *piVar9;
    *(undefined4 *)(iVar6 + 0xa0) = DAT_01694c10;
    *(undefined4 *)(iVar6 + 0xa4) = DAT_01694c14;
    *(undefined4 *)(iVar6 + 0xa8) = DAT_01694c18;
    iVar6 = *piVar9;
    puVar5 = (undefined4 *)FUN_00c8b550(*(int *)((int)this + 0xc));
    fVar10 = FUN_00c842a0(puVar5);
    *(float *)(iVar6 + 0xac) = (float)fVar10;
    iVar6 = *piVar9;
    puVar5 = (undefined4 *)FUN_00c8b540(*(int *)((int)this + 0xc));
    if (puVar5 != (undefined4 *)(iVar6 + 0xb0)) {
      FUN_00423650((undefined4 *)(iVar6 + 0xb0),(void *)*puVar5,(undefined2 *)puVar5[1]);
    }
    iVar6 = *piVar9;
    iVar8 = FUN_00c8b550(*(int *)((int)this + 0xc));
    fVar10 = FUN_00c84120(iVar8);
    *(float *)(iVar6 + 200) = (float)fVar10;
    piVar9 = param_1;
  }
  else {
    FUN_00c85540((int)this);
  }
  uVar3 = FUN_00c8b800((int)piVar9);
  if ((char)uVar3 != '\0') {
    FUN_00c85a30((int)this);
  }
  iVar6 = FUN_00c8b550(*(int *)((int)this + 0xc));
  if (*(float *)(&DAT_01579d10 + iVar6 * 4) <= 0.0 && *(float *)(&DAT_01579d10 + iVar6 * 4) != 0.0)
  {
    uVar3 = IsBinary(iVar6);
    if ((char)uVar3 == '\0') {
      fVar10 = FUN_00c84120(iVar6);
    }
    else {
      fVar10 = FUN_00c84420(iVar6);
    }
    param_1 = (int *)ghidra_f2p((float)fVar10);
    *(int **)(&DAT_01579d10 + iVar6 * 4) = param_1;
  }
  fVar10 = FUN_00c84310(iVar6);
  param_1 = (int *)ghidra_f2p((float)fVar10);
  fStack_8 = *(float *)(&DAT_01579d10 + iVar6 * 4) + ghidra_p2f((void *)(param_1)) * 85.0;
  iVar6 = FUN_00c8b550(*(int *)((int)this + 0xc));
  if (*(float *)(&DAT_01579d10 + iVar6 * 4) <= 0.0 && *(float *)(&DAT_01579d10 + iVar6 * 4) != 0.0)
  {
    uVar3 = IsBinary(iVar6);
    if ((char)uVar3 == '\0') {
      fVar10 = FUN_00c84120(iVar6);
    }
    else {
      fVar10 = FUN_00c84420(iVar6);
    }
    param_1 = (int *)ghidra_f2p((float)fVar10);
    *(int **)(&DAT_01579d10 + iVar6 * 4) = param_1;
  }
  fVar10 = FUN_00c84310(iVar6);
  param_1 = (int *)ghidra_f2p((float)fVar10);
  fStack_4 = ghidra_p2f((void *)(param_1)) * 195.0 + *(float *)(&DAT_01579d10 + iVar6 * 4);
  piStack_10 = FUN_00bba790(piVar9[0x12]);
  iVar8 = 0;
  iVar6 = piStack_10[1] - *piStack_10 >> 2;
  if (0 < iVar6) {
    do {
      iVar2 = *(int *)(*piStack_10 + iVar8 * 4);
      ppiVar11 = &param_1;
      param_1 = (int *)0x0;
      piVar9 = *(int **)(*piStack_10 + iVar8 * 4);
      pvVar7 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar7,piVar9,(int *)ppiVar11);
      piVar9 = param_1;
      if (param_1 != (int *)0x0) {
        piStack_14 = param_1;
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        piVar4 = *(int **)((int)local_c + 0x14);
        if (piVar4 < *(int **)((int)local_c + 0x18)) {
          *(int **)((int)local_c + 0x14) = piVar4 + 1;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar9;
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
          }
        }
        else {
          FUN_00bab900((void *)((int)local_c + 0x10),piVar4,(int *)&piStack_14);
          piVar9 = piStack_14;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
        }
      }
      fVar10 = (float10)FUN_00c70f90(param_1,1);
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)fStack_8) && ((*(uint *)(iVar2 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
      }
      if ((fStack_4 < ghidra_p2f((void *)(piStack_14))) && ((*(uint *)(iVar2 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x2000;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  return;
}
#undef piStack_14
#undef piStack_10
#undef local_c
#undef fStack_8
#undef fStack_4
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#define DAT_01694c10 (*(float *)GIMG(0x1694c10))
#define DAT_01694c14 (*(float *)GIMG(0x1694c14))
#define DAT_01694c18 (*(float *)GIMG(0x1694c18))

// FUN_00c86aa0 @ 0x00c86aa0 (SporeApp(V2).c:1373419) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00c86aa0_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_00c86be9();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if ((char)param_1 == '\0') {
    puVar5 = *(undefined4 **)((int)this + 0x40);
    if (puVar5 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar5 + 0x16c))((undefined4 *)*puVar5,0);
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x44));
    }
  }
  else {
    puVar5 = *(undefined4 **)((int)this + 0x40);
    if (puVar5 == *(undefined4 **)((int)this + 0x44)) {
      piVar2 = (int *)FUN_00b3d240();
      piVar3 = (int *)(**(code **)(*piVar2 + 0x70))((void *)(piVar2));
      piVar2 = *(int **)((int)this + 0x10);
      if (piVar2 != *(int **)((int)this + 0x14)) {
        do {
          iVar6 = *piVar2;
          iVar4 = FUN_00c70880(iVar6);
          if (iVar4 != 0) {
            puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2e81370,DAT_01694c1c,0x10);
            if (iVar6 == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(iVar6 + 0xd4);
            }
            piVar1 = (int *)puVar5[0x19];
            if (piVar7 != piVar1) {
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              puVar5[0x19] = piVar7;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
            iVar6 = FUN_00c70880(iVar6);
            uVar8 = DAT_01579ea8;
            if (iVar6 == 1) {
              uVar8 = DAT_01579eac;
            }
            *(short *)((int)puVar5 + 10) = *(short *)((int)puVar5 + 10) + 1;
            puVar5[6] = uVar8;
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[0x10] = puVar5[0x10] + 1;
            }
            piVar7 = *(int **)((int)this + 0x44);
            param_1 = puVar5;
            if (piVar7 < *(int **)((int)this + 0x48)) {
              *(int **)((int)this + 0x44) = piVar7 + 1;
              if (piVar7 != (int *)0x0) {
                *piVar7 = (int)puVar5;
                if (puVar5 == (undefined4 *)0x0) goto LAB_00c86be9;
                puVar5[0x10] = puVar5[0x10] + 1;
              }
            }
            else {
              FUN_00423c40((void *)((int)this + 0x40),piVar7,(int *)&param_1);
            }
            if (param_1 != (undefined4 *)0x0) {
              if ((int)param_1[0x10] < 2) {
                (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
              }
              else {
                param_1[0x10] = param_1[0x10] + -1;
              }
            }
          }
LAB_00c86be9: ;
          piVar2 = piVar2 + 1;
          if (piVar2 == *(int **)((int)this + 0x14)) {
            return;
          }
        } while( true );
      }
    }
    else if (puVar5 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar5 + 0x16c))((undefined4 *)*puVar5,1);
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x44));
      return;
    }
  }
  return;
}

// FUN_00c86c70 @ 0x00c86c70 (SporeApp(V2).c:1373521) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c86c70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c86d65();
  void *this_00;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((char)param_1 == '\0') {
    FUN_00c83fd0(this,'\0');
    puVar7 = *(undefined4 **)((int)this + 0x40);
    if (puVar7 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar7 + 0x16c))((undefined4 *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x44));
    }
    FUN_00c84620(this,(int *)0x0);
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        FUN_00c719d0((void *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
    return;
  }
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x272ddeda,0x2ae0c7e,&param_1);
    if (((param_1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x379762b,&puStack_4), cVar2 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      FUN_0041ea70(puStack_4);
    }
    pvVar5 = (void *)FUN_01021260();
    FUN_00c83fd0(this,'\0');
    FUN_00c86aa0(this,(undefined4 *)&DAT_00000001);
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        this_00 = (void *)*puVar7;
        if (this_00 == pvVar5) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)((int)this_00 + 0x13c) + 0x28);
          if ((iVar3 != 0) && (iVar3 != 1)) {
            uVar6 = FUN_00c83e40((int)this_00);
            iVar3 = 3;
            if ((char)uVar6 == '\0') goto LAB_00c86d65;
          }
          iVar3 = 2;
        }
LAB_00c86d65: ;
        FUN_00c719d0(this_00,iVar3);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_00c83fd0(this,'\x01');
    puVar7 = *(undefined4 **)((int)this + 0x40);
    if (puVar7 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar7 + 0x16c))((undefined4 *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x44));
    }
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        FUN_00c719d0((void *)*puVar7,1);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
  }
  FUN_00c84620(this,(int *)&DAT_00000001);
  return;
}
#undef puStack_4

// FUN_00c86e50 @ 0x00c86e50 (SporeApp(V2).c:1373619) [vcall_this]
void FUN_00c86e50(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_00c86c70(param_1,(int *)0x0);
  puVar4 = *(undefined4 **)((int)param_1 + 0x24);
  if (puVar4 != *(undefined4 **)((int)param_1 + 0x28)) {
    do {
      (**(code **)(*(int *)*puVar4 + 0x44))((void *)(*puVar4));
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)((int)param_1 + 0x28));
  }
  FUN_00e25bd0((undefined4 *)((int)param_1 + 0x24),*(int **)((int)param_1 + 0x24),
               *(int **)((int)param_1 + 0x28));
  FUN_00b48e40((void *)((int)param_1 + 0x10),*(int **)((int)param_1 + 0x10),
               *(int **)((int)param_1 + 0x14));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  piVar1 = *(int **)((int)param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  piVar2 = *(int **)((int)param_1 + 0x44);
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,*(int **)((int)param_1 + 0x44));
  *(int *)((int)param_1 + 0x44) =
       *(int *)((int)param_1 + 0x44) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}

// FUN_013526b0 @ 0x013526b0 (SporeApp(V2).c:2462011) [code_label, frame]
void FUN_013526b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bca960();
  extern uint LAB_00c843f0();
  extern uint LAB_00c85460();
  extern uint LAB_00c86560();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_1c = &LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mPlanets";
  local_3c[1] = (char *)0x38cfa88;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c86560;
  local_14 = FUN_00c43790;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579d78;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mCelestialBodies";
  local_3c[1] = (char *)0x38cfad9;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c85460;
  local_14 = FUN_00aca730;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579db4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mStar1";
  local_3c[1] = (char *)0x38cfae4;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c843f0;
  local_14 = (code *)&LAB_00bca960;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579df0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_1c = &LAB_00692ca0;
  local_10 = sys_gui;
  local_3c[0] = "mStar2";
  local_3c[1] = (char *)0x38cfafe;
  local_24 = 0;
  local_20 = 0;
  local_18 = &LAB_00c843f0;
  local_14 = (code *)&LAB_00bca960;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579e2c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
