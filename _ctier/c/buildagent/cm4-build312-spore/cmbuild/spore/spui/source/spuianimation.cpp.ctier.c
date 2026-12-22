/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00658e80 @ 0x00658e80 (SporeApp(V2).c:322056) [ci_lift, code_label, frame, reloc_const_lab, vcall_this, vcall_unknown_this]
void FUN_00658e80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_00657370();
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  void *this;
  float10 fVar5;
  undefined **ppuVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
#define ppuStack_134 GHIDRA_FVAR(undefined **, 0x134)
#define ppuStack_130 GHIDRA_FVAR(undefined **, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(uint, 0x124)
#define pvStack_120 GHIDRA_FVAR(void *, 0x120)
#define ppuStack_11c GHIDRA_FVAR(undefined **, 0x11c)
#define piStack_118 GHIDRA_FVAR(int *, 0x118)
#define auStack_114 GHIDRA_FARR(undefined4, [4], 0x114)
#define uStack_104 GHIDRA_FVAR(ushort, 0x104)
#define uStack_102 GHIDRA_FVAR(undefined2, 0x102)
#define appuStack_100 GHIDRA_FARR(undefined **, [2], 0x100)
#define ppuStack_f8 GHIDRA_FVAR(undefined **, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  iVar1 = FUN_00401030();
  if (iVar1 == 0) {
    this = (void *)0x0;
  }
  else {
    iVar1 = FUN_00401030();
    this = *(void **)(iVar1 + 0x14);
  }
  if ((this != (void *)0x0) && (param_1[10] != 0)) {
    FUN_007f6210(this,param_1[10],-1);
    uVar2 = (**(code **)(*(int *)param_1[10] + 0x30))();
    (**(code **)(*(int *)param_1[10] + 0x5c))(uVar2 & 0xffffff);
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      iVar1 = FUN_00401030();
      if (*(int *)(iVar1 + 0x18) != 0) {
        iVar1 = FUN_00401030();
        FUN_004e1c70(*(int **)(iVar1 + 0x18),0x24ccfb15,0.4);
      }
    }
    pfVar3 = (float *)(**(code **)(*(int *)param_1[10] + 0x38))();
    fStack_128 = (pfVar3[2] - *pfVar3) * 0.5;
    iVar1 = (**(code **)(*(int *)param_1[10] + 0x38))();
    fStack_128 = (*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4)) * 0.5;
    SetWindowOffset((int *)param_1[10],0,0);
    FUN_00808190((int *)param_1[10],0x37800000,0x37800000);
    piVar8 = (int *)param_1[10];
    iVar9 = 4;
    iVar1 = 2;
    ppuVar6 = ppuStack_134;
    piVar7 = piVar8;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_11c,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f75d0(appuStack_100,piVar8,uVar2,(int)puVar4);
    FUN_007f8d10(this,(int)puVar4,piVar7,iVar9);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_11c = &PTR_FUN_013f63fc;
    if (piStack_118 != (int *)0x0) {
      (**(code **)(*piStack_118 + 4))((void *)(piStack_118));
    }
    FUN_007f9340(appuStack_80,&pvStack_120);
    piVar8 = (int *)param_1[10];
    ppuVar6 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(ppuStack_134)) * 0.5));
    uVar10 = 5;
    fStack_128 = -fStack_128;
    iVar1 = 0;
    uStack_124 = uStack_124 ^ 0x80000000;
    ppuStack_11c = ppuVar6;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f7100(appuStack_100,(int *)param_1[10],uStack_124,(int)fStack_128,(int)puVar4);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    piVar8 = (int *)param_1[10];
    uVar10 = 5;
    uStack_104 = 0;
    uStack_102 = 0;
    puVar4 = SPUICreateObjectEventAnimation(appuStack_100,((int)LAB_00657370),(int *)0x0,auStack_114);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    if ((uStack_104 & 4) != 0) {
      FUN_0093db80(auStack_114,'\0');
    }
    piVar8 = (int *)param_1[10];
    uVar10 = 5;
    iVar1 = 2;
    ppuVar6 = ppuStack_11c;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuVar6,iVar1);
    puVar4 = FUN_007f7100(appuStack_100,(int *)param_1[10],0,0,(int)puVar4);
    FUN_007f8fd0(pvStack_120,(int)puVar4,piVar8,uVar10);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    FUN_007f8d10(this,(int)appuStack_80,(int *)param_1[10],5);
    piVar8 = (int *)param_1[10];
    iVar9 = 2;
    iVar1 = 2;
    piVar7 = piVar8;
    fVar5 = FUN_00805080();
    puVar4 = FUN_007f7eb0(&ppuStack_130,(float)fVar5,ppuStack_134,iVar1);
    puVar4 = FUN_007f7340(appuStack_100,piVar8,0x3f800000,(int)puVar4);
    FUN_007f8d10(this,(int)puVar4,piVar7,iVar9);
    appuStack_100[0] = &PTR_FUN_013f6400;
    ppuStack_f8 = &PTR_FUN_013f63fc;
    if (piStack_f4 != (int *)0x0) {
      (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
    }
    ppuStack_130 = &PTR_FUN_013f63fc;
    if (piStack_12c != (int *)0x0) {
      (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
    }
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  FUN_00657810(param_1);
  return;
}
#undef ppuStack_134
#undef ppuStack_130
#undef piStack_12c
#undef fStack_128
#undef uStack_124
#undef pvStack_120
#undef ppuStack_11c
#undef piStack_118
#undef auStack_114
#undef uStack_104
#undef uStack_102
#undef appuStack_100
#undef ppuStack_f8
#undef piStack_f4
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_007f6040 @ 0x007f6040 (SporeApp(V2).c:607825) [vcall_this]
undefined4 * FUN_007f6040(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"SPUICreateAnimationTimerRamp",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd460(puVar3);
  }
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[1] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_007fd4a0(piVar2,param_2,param_3,param_4);
  return param_1;
}

// FUN_007f6210 @ 0x007f6210 (SporeApp(V2).c:607928) [vcall_this]
void FUN_007f6210(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_1 != 0) &&
     (iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4), iVar4 = iVar2 >> 0x1f, uVar3 = 0,
     iVar2 / 0x88 + iVar4 != iVar4)) {
    iVar4 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)this + 4) + iVar4);
      if ((*piVar5 == param_1) && ((piVar5[1] == param_2 || (param_2 == -1)))) {
        (*(code *)piVar5[3])(piVar5 + 2,0,0,1,0);
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x88;
    } while (uVar3 < (uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88));
  }
  return;
}

// FUN_007f62c0 @ 0x007f62c0 (SporeApp(V2).c:607960) [regvars]
uint FUN_007f62c0(void *this, int param_1, int param_2)
{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
  uVar3 = 0;
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)((int)this + 4);
    uVar2 = uVar1;
    do {
      if ((*piVar4 == param_1) && ((piVar4[1] == param_2 || (param_2 == -1)))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x22;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_007f6340 @ 0x007f6340 (SporeApp(V2).c:607992) [code_label, vcall_this]
uint FUN_007f6340(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88 != 0) {
    iVar5 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + iVar5);
      if (*piVar1 != 0) {
        piVar1 = (int *)piVar1[5];
        uVar2 = 0;
        if (piVar1 == (int *)0x0) {
          return uVar2 & 0xffffff00;
        }
        uVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
        if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
      }
      iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
      iVar3 = iVar4 * 0x78787879;
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar6 < (uint)(iVar4 / 0x88));
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_007f63b0 @ 0x007f63b0 (SporeApp(V2).c:608029) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007f63b0_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 local_d;
  int local_8;
  float local_4;
  
  fVar8 = FUN_00805080();
  fVar1 = (float)fVar8;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    local_4 = fVar1 - *(float *)(param_1 + 0x18);
    if (0.1 < local_4) {
      local_4 = 0.1;
    }
    iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    local_d = 0;
    if (iVar5 / 0x88 + iVar3 != iVar3) {
      local_8 = 0;
      do {
        piVar7 = (int *)(*(int *)(param_1 + 4) + local_8);
        if (*piVar7 != 0) {
          cVar4 = (*(code *)piVar7[3])(piVar7 + 2,fVar1,local_4,2,0);
          if (cVar4 == '\0') {
            (*(code *)piVar7[3])(piVar7 + 2,0,0,1,0);
            piVar2 = (int *)*piVar7;
            if (piVar2 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          else {
            local_d = 1;
          }
        }
        local_8 = local_8 + 0x88;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88));
    }
    *(undefined1 *)(param_1 + 0x1c) = local_d;
  }
  *(float *)(param_1 + 0x18) = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f6a60 @ 0x007f6a60 (SporeApp(V2).c:608307) [vcall_this]
bool FUN_007f6a60(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    *(uint *)(param_1 + 0x18) = uVar4 >> 0x18;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    piVar2 = *(int **)(param_1 + 0x10);
    uVar5 = FUN_007f5eb0(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar5 * 0x1000000 + (uVar4 & 0xffffff));
    cVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6b50 @ 0x007f6b50 (SporeApp(V2).c:608351) [ci_lift, vcall_this, vcall_unknown_this]
bool FUN_007f6b50_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    iVar2 = **(int **)(param_1 + 0x10);
    uVar5 = FUN_007f5eb0(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(iVar2 + 0x5c))(uVar5);
    cVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f7050 @ 0x007f7050 (SporeApp(V2).c:608671) [vcall_this]
undefined4 * FUN_007f7050(undefined4 *param_1, int *param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_5 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  param_1[1] = FUN_007f64d0;
  return param_1;
}

// FUN_007f7340 @ 0x007f7340 (SporeApp(V2).c:608843) [vcall_this]
undefined4 * FUN_007f7340(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  piVar2[3] = param_3;
  param_1[1] = FUN_007f66f0;
  return param_1;
}

// FUN_007f73e0 @ 0x007f73e0 (SporeApp(V2).c:608888) [vcall_this]
undefined4 * FUN_007f73e0(undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = *param_3;
  piVar2[2] = param_3[1];
  param_1[1] = FUN_007f67f0;
  return param_1;
}

// FUN_007f7530 @ 0x007f7530 (SporeApp(V2).c:608980) [vcall_this]
undefined4 * FUN_007f7530(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  param_1[1] = FUN_007f6a60;
  return param_1;
}

// FUN_007f75d0 @ 0x007f75d0 (SporeApp(V2).c:609024) [vcall_this]
undefined4 * FUN_007f75d0(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  param_1[1] = FUN_007f6b50;
  return param_1;
}

// FUN_007f7670 @ 0x007f7670 (SporeApp(V2).c:609068) [frame, vcall_this]
undefined4 * FUN_007f7670(undefined4 *param_1, int *param_2, int param_3, int param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float10 fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_c = param_6;
  fVar1 = FUN_00805080();
  local_8 = (float)((float10)param_5 - fVar1);
  param_6 = 0.0;
  if (((0.001 < param_5) && (0.001 < local_8)) && (0.001 < local_c)) {
    local_c = local_8 + local_c;
    param_6 = local_8 / local_c;
  }
  BasicFactory_cSPUIBehaviorTimeFunctionDampedPeriodic_GetClassNameById(&local_8,(int)local_c,param_4,-0x40800000,1,1,(int)param_6,0);
  FUN_007f75d0(param_1,param_2,param_3,(int)&local_8);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007f7eb0 @ 0x007f7eb0 (SporeApp(V2).c:609584) [frame, vcall_this]
undefined4 * FUN_007f7eb0(undefined4 *param_1, double param_2_, undefined **param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppuVar3 = param_3;
  fVar5 = FUN_00805080();
  local_18 = (undefined **)ghidra_f2p((float)((float10)param_2 - fVar5));
  param_3 = (undefined **)0x0;
  local_20 = ppuVar3;
  if (((0.001 < param_2) && (0.001 < ghidra_p2f((void *)(local_18)))) && (0.001 < ghidra_p2f((void *)(ppuVar3)))) {
    local_20 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(local_18)) + ghidra_p2f((void *)(ppuVar3))));
    param_3 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(local_18)) / ghidra_p2f((void *)(local_20))));
  }
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  if (param_4 == 1) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_8,(int)local_20,0x3f000000,0,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_8 = &PTR_FUN_013f63fc;
    local_14 = local_4;
  }
  else if (param_4 == 2) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_10,(int)local_20,0,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_10 = &PTR_FUN_013f63fc;
    local_14 = local_c;
  }
  else if (param_4 == 3) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_20,(int)local_20,0x3f000000,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_20 = &PTR_FUN_013f63fc;
    local_14 = local_1c;
  }
  else {
    puVar4 = FUN_007f6040(&local_18,(int)local_20,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_18 = &PTR_FUN_013f63fc;
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007f83e0 @ 0x007f83e0 (SporeApp(V2).c:609816) [ci_lift, unknown_ret]
undefined4 FUN_007f83e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01415430;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f8c20 @ 0x007f8c20 (SporeApp(V2).c:610164) [vcall_this]
void FUN_007f8c20(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_01415430;
  iVar5 = param_1[2] - *piVar1 >> 0x1f;
  uVar4 = 0;
  if ((param_1[2] - *piVar1) / 0x88 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      piVar6 = (int *)(*piVar1 + iVar5);
      if (*piVar6 != 0) {
        (*(code *)piVar6[3])(piVar6 + 2,0,0,1,0);
        piVar2 = (int *)*piVar6;
        if (piVar2 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar4 < (uint)((param_1[2] - *piVar1) / 0x88));
  }
  piVar6 = (int *)*piVar1;
  piVar2 = (int *)param_1[2];
  piVar3 = (int *)FUN_007f7b30(piVar2,piVar2,piVar6);
  DestroyAnimationInfoRange(piVar3,(int *)param_1[2]);
  iVar5 = (int)((ulonglong)((longlong)((int)piVar2 - (int)piVar6) * -0x78787879) >> 0x20);
  param_1[2] = param_1[2] + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 0x88;
  DestroyAnimationInfoRange((int *)*piVar1,(int *)param_1[2]);
  iVar5 = *piVar1;
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  return;
}

// FUN_007f8d10 @ 0x007f8d10 (SporeApp(V2).c:610210) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_007f8d10_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_007f8e83();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
#define local_88 GHIDRA_FARR(int *, [2], 0x88)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  if (param_2 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar1 = (int *)((int)this + 4);
  iVar5 = *(int *)((int)this + 8) - *piVar1;
  uVar3 = (*(int *)((int)this + 8) - *piVar1) / 0x88;
  iVar4 = iVar5 >> 0x1f;
  uVar6 = 0;
  uVar7 = uVar3;
  if (iVar5 / 0x88 + iVar4 != iVar4) {
    piVar8 = (int *)*piVar1;
    while (piVar2 = (int *)*piVar8, uVar7 = uVar6, piVar2 != (int *)0x0) {
      if ((piVar2 == param_2) && (piVar8[1] == param_3)) {
        if (piVar2 != (int *)0x0) {
          (*(code *)piVar8[3])(piVar8 + 2,0,0,1,0);
        }
        break;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 0x22;
      uVar7 = uVar3;
      if ((uint)((*(int *)((int)this + 8) - *piVar1) / 0x88) <= uVar6) break;
    }
  }
  if (uVar7 == (*(int *)((int)this + 8) - *piVar1) / 0x88) {
    piVar8 = *(int **)((int)this + 8);
    local_88[0] = (int *)0x0;
    local_80 = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    local_74 = (int *)0x0;
    if (piVar8 < *(int **)((int)this + 0xc)) {
      *(int **)((int)this + 8) = piVar8 + 0x22;
      if (piVar8 == (int *)0x0) goto LAB_007f8e83;
      FUN_007f6d90(piVar8,(int *)local_88);
    }
    else {
      FUN_007f8820(piVar1,piVar8,(int *)local_88);
    }
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    if (local_88[0] != (int *)0x0) {
      (**(code **)(*local_88[0] + 4))();
    }
  }
LAB_007f8e83: ;
  piVar8 = (int *)(uVar7 * 0x88 + *piVar1);
  piVar1 = (int *)*piVar8;
  if (param_2 != piVar1) {
    (**(code **)*param_2)((void *)(param_2));
    *piVar8 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar8[1] = param_3;
  FUN_007f6ff0(piVar8 + 2,param_1);
  (*(code *)piVar8[3])(piVar8 + 2,0,0,0,0);
  *(undefined1 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_88
#undef local_80
#undef local_78
#undef local_74

// FUN_007f8fd0 @ 0x007f8fd0 (SporeApp(V2).c:610333) [code_label, frame, vcall_this]
void FUN_007f8fd0(void *this, int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_007f9058();
  undefined4 *this_00;
  int iVar1;
  int *piVar2;
#define local_8c GHIDRA_FVAR(undefined **, 0x8c)
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  this_00 = *(undefined4 **)((int)this + 0xc);
  local_8c = &PTR_FUN_014153bc;
  local_88 = &PTR_FUN_013f6400;
  local_80 = &PTR_FUN_013f63fc;
  local_7c = (int *)0x0;
  local_8 = (int *)0x0;
  if (this_00 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = this_00 + 0x23;
    if (this_00 == (undefined4 *)0x0) goto LAB_007f9058;
    FUN_007f6df0(this_00,(int)&local_8c);
  }
  else {
    FUN_007f89f0((void *)((int)this + 8),this_00,&local_8c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  if (local_7c != (int *)0x0) {
    (**(code **)(*local_7c + 4))((void *)(local_7c));
  }
LAB_007f9058: ;
  iVar1 = *(int *)((int)this + 0xc);
  FUN_007f6ff0((void *)(iVar1 + -0x88),param_1);
  piVar2 = *(int **)(iVar1 + -8);
  if (param_2 == piVar2) {
    *(undefined4 *)(iVar1 + -4) = param_3;
    return;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(int **)(iVar1 + -8) = param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    *(undefined4 *)(iVar1 + -4) = param_3;
    return;
  }
  *(undefined4 *)(iVar1 + -4) = param_3;
  return;
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_8
