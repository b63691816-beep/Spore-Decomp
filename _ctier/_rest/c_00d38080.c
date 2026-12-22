/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d38080 @ 0x00d38080 (SporeApp(V2).c:1486488) [ci_lift, unknown_ret]
undefined4 FUN_00d38080_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    while (*param_1 != *param_3) {
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if (param_1 != param_2) {
      FUN_00b6f4f0(param_1 + 1,param_2,param_1,param_3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d380c0 @ 0x00d380c0 (SporeApp(V2).c:1486507) [frame, vcall_this]
int FUN_00d380c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_00b6fe40(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d38530 @ 0x00d38530 (SporeApp(V2).c:1486683) [code_label, frame, vcall_this]
void FUN_00d38530(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d384b0();
  extern uint LAB_00d3d420();
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_18 = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(local_18,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00d384b0,&LAB_00b1e500,0x1406a572)
  ;
  FUN_00b93c60(local_14,*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2);
  piVar3 = local_14[0];
  FUN_00829110((int *)&local_24,*(int **)(pcVar1 + 4),*(int **)(pcVar1 + 8),(int)local_14[0]);
  piVar6 = piVar3;
  local_20 = piVar3;
  piVar7 = piVar3;
  piVar5 = local_24;
  if (piVar3 != local_24) {
    do {
      piVar7 = (int *)*piVar3;
      local_20 = piVar3;
      local_1c = piVar7;
      iVar2 = FUN_00c2e780((int)piVar7);
      if (iVar2 == 0) {
        piVar6 = *(int **)(param_1 + 0x18);
        for (piVar3 = *(int **)(param_1 + 0x14); piVar3 != piVar6; piVar3 = piVar3 + 1) {
          if ((int *)*piVar3 == piVar7) {
            if (piVar3 != piVar6) {
              piVar3 = FUN_00b6f4f0(piVar3 + 1,piVar6,piVar3,(int *)&local_1c);
            }
            break;
          }
        }
        FUN_00e25bd0((void *)(param_1 + 0x14),piVar3,piVar6);
        puVar4 = (uint *)FUN_00c2e7a0((int)piVar7);
        FUN_00d37fe0((void *)(param_1 + 0x48),puVar4);
        if (piVar7[0x1e] != 0) {
          FUN_00b6faa0((void *)(param_1 + 0x28),(uint *)(piVar7 + 0x1e));
        }
        FUN_00b225d0(local_18,piVar7);
        piVar6 = local_14[0];
        if ((*(int **)(param_1 + 0x68) == piVar7) &&
           (piVar3 = *(int **)(param_1 + 0x68), piVar3 != (int *)0x0)) {
          *(undefined4 *)(param_1 + 0x68) = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          piVar6 = local_14[0];
        }
      }
      piVar3 = local_20 + 1;
      local_20 = piVar3;
      piVar7 = piVar6;
      piVar5 = local_24;
    } while (piVar3 != local_24);
  }
  for (; piVar6 < piVar5; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
  }
  if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
    FUN_00f47380((int)piVar7);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d386a0 @ 0x00d386a0 (SporeApp(V2).c:1486759) [ci_lift, float_local]
float10 FUN_00d386a0_ghidra(void)
{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float local_1c;
  
  cVar5 = '\0';
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar2 = FUN_00c75680(iVar1,cVar5);
  cVar5 = '\x01';
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar3 = FUN_00c75680(iVar1,cVar5);
  fVar4 = DAT_01582e44 + DAT_01582e40 + DAT_01582e3c + DAT_01582e38;
  local_1c = 0.0;
  if (0.0 < fVar4) {
    local_1c = ((float)fVar2 - (float)fVar3) / fVar4;
  }
  iVar1 = FUN_00b3d410();
  if (iVar1 == 0) {
    fVar2 = (float10)local_1c;
  }
  else {
    iVar6 = -0x5bd98cf5;
    iVar1 = FUN_00b3d410();
    fVar2 = FUN_00e3f7a0(iVar1,iVar6);
    fVar2 = fVar2 + (float10)local_1c;
  }
  fVar4 = (float)fVar2;
  if ((float)fVar2 <= -1.0) {
    fVar4 = -1.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  return (float10)fVar4;
}

// FUN_00d38780 @ 0x00d38780 (SporeApp(V2).c:1486805)
undefined4 FUN_00d38780(void)
{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = FUN_00d386a0();
  if ((float10)0.33333334 <= fVar2) {
    return 0x17e5ef84;
  }
  uVar1 = 0xb9de15f2;
  if ((float)fVar2 < -0.33333334) {
    uVar1 = 0xfd159d91;
  }
  return uVar1;
}

// FUN_00d38880 @ 0x00d38880 (SporeApp(V2).c:1486873)
bool FUN_00d38880(int param_1)
{
  return *(int *)(param_1 + 0xa0) != 0xd;
}

// FUN_00d38b10 @ 0x00d38b10 (SporeApp(V2).c:1487018) [vcall_this]
int * FUN_00d38b10(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x3c) + 4))((void *)(param_1 + 0x3c));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
    }
  }
  return this;
}

// FUN_00d38bb0 @ 0x00d38bb0 (SporeApp(V2).c:1487038)
void FUN_00d38bb0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      uVar1 = *puVar3;
      iVar2 = puVar3[1];
      for (puVar4 = puVar3; (puVar4 != param_1 && ((int)puVar4[-1] < iVar2)); puVar4 = puVar4 + -2)
      {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar1;
      puVar4[1] = iVar2;
    }
  }
  return;
}

// FUN_00d38c00 @ 0x00d38c00 (SporeApp(V2).c:1487065)
void FUN_00d38c00(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    iVar1 = param_1[1];
    uVar2 = *param_1;
    piVar5 = param_1 + -1;
    puVar3 = param_1;
    if ((int)param_1[-1] < iVar1) {
      iVar4 = (int)piVar5 - (int)param_1;
      do {
        *puVar3 = *(undefined4 *)(iVar4 + -4 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar4 + (int)puVar3);
        piVar5 = piVar5 + -2;
        puVar3 = puVar3 + -2;
      } while (*piVar5 < iVar1);
    }
    *puVar3 = uVar2;
    puVar3[1] = iVar1;
  }
  return;
}

// FUN_00d38c50 @ 0x00d38c50 (SporeApp(V2).c:1487096)
void FUN_00d38c50(int param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  
  while ((param_2 < param_3 &&
         (iVar1 = param_3 + -1 >> 1, param_5 < *(int *)(param_1 + 4 + iVar1 * 8)))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(int *)(param_1 + 4 + param_3 * 8) = param_5;
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  return;
}

// SP_KillNestLocatorEffect @ 0x00d38d80 (SporeApp(V2).c:1487154) [global_type_by_use, vcall_this]
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
void SP_KillNestLocatorEffect(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (DAT_0169e2d0 != (int *)0x0) {
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0), param_1 != '\0');
    piVar1 = DAT_0169e2d0;
    if ((param_1 != '\0') && (DAT_0169e2d0 != (int *)0x0)) {
      DAT_0169e2d0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  DAT_0169e2cc = 1;
  return;
}
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d38f00 @ 0x00d38f00 (SporeApp(V2).c:1487230) [vcall_this]
undefined4 * FUN_00d38f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147ab3c;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d38f40 @ 0x00d38f40 (SporeApp(V2).c:1487246) [code_label]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
void FUN_00d38f40(void)
{
  extern uint LAB_00d38f80();
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  
  iVar6 = (int)PTR_DAT_0158329c - (int)PTR_DAT_01583298 >> 3;
  iVar9 = 0;
  iVar7 = 0;
  if (0 < iVar6) {
    puVar5 = PTR_DAT_01583298;
    if (iVar6 < 1) goto LAB_00d38f80;
    do {
      piVar4 = (int *)(puVar5 + iVar7 * 8 + 4);
      do {
        if (*(int *)(puVar5 + iVar9 * 8 + 4) != *piVar4) break;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar7 < iVar6);
LAB_00d38f80: ;
      iVar8 = iVar7 + -1;
      for (; iVar9 < iVar8; iVar9 = iVar9 + 1) {
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        puVar5 = PTR_DAT_01583298;
        if ((float10)(float)fVar10 <= fVar11) {
          uVar2 = *(undefined4 *)(PTR_DAT_01583298 + iVar9 * 8 + 4);
          uVar3 = *(undefined4 *)(PTR_DAT_01583298 + iVar9 * 8);
          puVar1 = (undefined4 *)(PTR_DAT_01583298 + iVar9 * 8);
          *puVar1 = *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8);
          puVar1[1] = *(undefined4 *)(puVar5 + iVar8 * 8 + 4);
          *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8) = uVar3;
          *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8 + 4) = uVar2;
        }
        puVar5 = PTR_DAT_01583298;
      }
      iVar9 = iVar9 + 1;
    } while (iVar7 < iVar6);
  }
  return;
}
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d39000 @ 0x00d39000 (SporeApp(V2).c:1487299) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d39000_ghidra(void)
{
  return (undefined4)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d39010 @ 0x00d39010 (SporeApp(V2).c:1487308) [ci_lift, regvars, vcall_this]
void FUN_00d39010_ghidra(int *param_1, undefined4 param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    piVar1 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    uVar2 = FUN_00d317e0(piVar1);
    iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    if (iVar3 != 0) {
      if ((unaff_retaddr & (byte)uVar2) == 0) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
        return;
      }
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
      *(undefined1 *)(iVar3 + 0x5c) = 2;
    }
  }
  return;
}

// FUN_00d392f0 @ 0x00d392f0 (SporeApp(V2).c:1487442) [vcall_this]
void FUN_00d392f0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00d37cf0(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0xd0) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00d39358. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x1c))((void *)(*(int *)(param_1 + 0xd0)));
  return;
}

// FUN_00d397c0 @ 0x00d397c0 (SporeApp(V2).c:1487708)
int FUN_00d397c0(int param_1, int *param_2)
{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  uVar1 = param_2[1] - (int)piVar4 >> 2;
  uVar3 = 0;
  uVar2 = (uint3)(param_2[1] - (int)piVar4 >> 10);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*piVar4 + 8) == param_1) {
        return CONCAT31(uVar2,1);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00d39bc0 @ 0x00d39bc0 (SporeApp(V2).c:1487851)
undefined4 * FUN_00d39bc0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x184) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00d39c30 @ 0x00d39c30 (SporeApp(V2).c:1487875)
void FUN_00d39c30(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00d39bc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x61];
        puVar1[0x61] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00d39ce0 @ 0x00d39ce0 (SporeApp(V2).c:1487918)
int FUN_00d39ce0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x300,0x18,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x18;
  *(int *)((int)this + 0x24) = iVar2 + 0x300;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00d39d50 @ 0x00d39d50 (SporeApp(V2).c:1487946) [ci_lift]
void FUN_00d39d50_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(int *)(param_1 + -4 + iVar2 * 8) < *(int *)(param_1 + 4 + iVar2 * 8)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar2 * 8);
    param_4 = iVar1 + 1;
  }
  FUN_00d38c50(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00d39dc0 @ 0x00d39dc0 (SporeApp(V2).c:1487975) [ci_lift, code_label, frame, global_type_by_use, vcall_this]
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
void FUN_00d39dc0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00d39e11();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define auStack_68 GHIDRA_FARR(undefined1, [24], 0x68)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (DAT_0169e2cc != '\0') {
    if (DAT_0169e2d0 == (int *)0x0) goto LAB_00d39e11;
    puStack_78 = (undefined4 *)0xd39de1;
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0));
    piVar1 = DAT_0169e2d0;
    if (DAT_0169e2d0 == (int *)0x0) goto LAB_00d39e11;
    DAT_0169e2d0 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (DAT_0169e2d0 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_0169e2d0 + 0x10))((void *)(DAT_0169e2d0));
    if (cVar2 != '\0') {
      DAT_0169e2cc = 0;
      return;
    }
  }
LAB_00d39e11: ;
  puStack_78 = (undefined4 *)0xd39e17;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = DAT_0169e2d0;
  if (DAT_0169e2d0 != (int *)0x0) {
    DAT_0169e2d0 = (int *)0x0;
    puStack_78 = (undefined4 *)0xd39e30;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puStack_78 = &DAT_0169e2d0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0);
  if (cVar2 != '\0') {
    uStack_40 = DAT_0169e308;
    uStack_3c = DAT_0169e30c;
    sStack_42 = 0;
    uStack_38 = DAT_0169e310;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e2e4);
    uStack_40 = *puStack_4;
    uStack_3c = puStack_4[1];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    uStack_38 = puStack_4[2];
    ppuVar8 = &puStack_78;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,ppuVar8,puStack_4);
    puVar5 = FUN_0059c190(auStack_68,(float *)&puStack_78);
    puVar7 = auStack_30;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    pvVar4 = (void *)FUN_00401090();
    iVar6 = FUN_004df420(pvVar4);
    (**(code **)(*DAT_0169e2d0 + 0x44))((void *)(DAT_0169e2d0), 5,iVar6 + 0x4ec,3);
    (**(code **)(*DAT_0169e2d0 + 0x18))((void *)(DAT_0169e2d0), auStack_50);
    (**(code **)(*DAT_0169e2d0 + 8))((void *)(DAT_0169e2d0), 0);
    DAT_0169e2cc = 0;
    return;
  }
  DAT_0169e2cc = 0;
  return;
}
#undef puStack_78
#undef auStack_68
#undef auStack_50
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef puStack_4
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d39f70 @ 0x00d39f70 (SporeApp(V2).c:1488064) [ci_lift, frame, vcall_this]
#undef DAT_0169e2d4
#define DAT_0169e2d4 (*(int * *)GIMG(0x169e2d4))
void FUN_00d39f70_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define auStack_68 GHIDRA_FARR(undefined1, [36], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  if ((DAT_0169e2d4 == (int *)0x0) || (cVar2 = (**(code **)(*DAT_0169e2d4 + 0x10))((void *)(DAT_0169e2d4)), cVar2 == '\0')
     ) {
    puStack_74 = (undefined4 *)0xd39f92;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = DAT_0169e2d4;
    if (DAT_0169e2d4 != (int *)0x0) {
      DAT_0169e2d4 = (int *)0x0;
      puStack_74 = (undefined4 *)0xd39faf;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    puStack_74 = &DAT_0169e2d4;
    fStack_78 = 0.0;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
    if (cVar2 != '\0') {
      fStack_40 = (float)DAT_0169e308;
      fStack_3c = (float)DAT_0169e30c;
      sStack_42 = 0;
      fStack_38 = (float)DAT_0169e310;
      uStack_44 = 0;
      uStack_34 = 0x3f800000;
      FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e2e4);
      fStack_40 = *pfStack_4;
      fStack_3c = pfStack_4[1];
      fStack_38 = pfStack_4[2];
      uStack_44 = uStack_44 | 4;
      sStack_42 = sStack_42 + 1;
      pfVar8 = &fStack_78;
      pfVar9 = pfStack_4;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar4,pfVar8,pfVar9);
      puVar5 = FUN_0059c190(auStack_68,&fStack_78);
      puVar7 = auStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      (**(code **)(*DAT_0169e2d4 + 0x18))((void *)(DAT_0169e2d4), &uStack_44);
      (**(code **)(*DAT_0169e2d4 + 8))((void *)(DAT_0169e2d4), 0);
      iVar6 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00b1fdb0(iVar6);
      FUN_00d38cc0(pvVar4,pfStack_4);
    }
  }
  return;
}
#undef fStack_78
#undef puStack_74
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef pfStack_4
#undef DAT_0169e2d4
#define DAT_0169e2d4 (*(undefined4 *)GIMG(0x169e2d4))

// FUN_00d3a710 @ 0x00d3a710 (SporeApp(V2).c:1488402) [ci_lift, frame, regvars, vcall_this]
char FUN_00d3a710_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *unaff_EDI;
  int iVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = 0;
  cVar4 = '\0';
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,param_2,&local_4);
  if (cVar1 != '\0') {
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e7847,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4);
      iVar6 = *piVar3;
    }
    iVar5 = 0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e785c,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4);
      iVar5 = *piVar3;
    }
    if (iVar6 < 1) {
      if (0 < iVar5) {
        cVar4 = '\x01';
      }
    }
    else {
      cVar4 = (iVar5 < 1) * '\x02' + '\x02';
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return cVar4;
}
#undef local_4

// FUN_00d3a830 @ 0x00d3a830 (SporeApp(V2).c:1488455) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3a830(void)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar4 = FUN_00b3d470();
  if (*(int *)(iVar4 + 0x60) != 0) {
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x60) + 0xc))((void *)(*(int *)(iVar4 + 0x60)), 1);
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (*(int *)(*(int *)(iVar4 + 0xb20) + 0x618) == 0) {
    piVar6 = (int *)(DAT_0169e294 + 0xd8);
    if (*(int *)(DAT_0169e294 + 0xd8) == 0) {
      iVar4 = FUN_00b3d470();
      piVar1 = (int *)*piVar6;
      piVar2 = *(int **)(iVar4 + 0x94);
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xa096a243,0,piVar6);
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
      }
    }
    iVar4 = FUN_00b3d470();
    piVar6 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x60);
    puVar5 = (undefined4 *)(iVar4 + 0x60);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar7 = 0x84665696;
  }
  else {
    iVar4 = FUN_00b3d470();
    piVar6 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x60);
    puVar5 = (undefined4 *)(iVar4 + 0x60);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar7 = 0x4cab5702;
  }
  (**(code **)(*piVar6 + 8))((void *)(piVar6), uVar7,0,puVar5);
  iVar4 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar4 + 0x60) + 8))((void *)(*(int *)(iVar4 + 0x60)), 0);
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3a960 @ 0x00d3a960 (SporeApp(V2).c:1488519) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3a960(void)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = DAT_0169e294;
  if (*(int **)(DAT_0169e294 + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_0169e294 + 0xd8) + 0xc))((void *)(*(int *)(DAT_0169e294 + 0xd8)), 1);
    piVar1 = *(int **)(iVar4 + 0xd8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar4 + 0xd8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar4 = FUN_00b3d470();
  if (*(int *)(iVar4 + 0x60) != 0) {
    iVar4 = FUN_00b3d470();
    cVar3 = (**(code **)(**(int **)(iVar4 + 0x60) + 0x10))((void *)(*(int *)(iVar4 + 0x60)));
    if (cVar3 != '\0') {
      iVar4 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar4 + 0x60) + 0xc))((void *)(*(int *)(iVar4 + 0x60)), 1);
      iVar4 = FUN_00b3d470();
      piVar1 = *(int **)(iVar4 + 0x94);
      iVar4 = FUN_00b3d470();
      piVar2 = *(int **)(iVar4 + 0x60);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0x60) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x4cab5702,0,(undefined4 *)(iVar4 + 0x60));
      iVar4 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar4 + 0x60) + 8))((void *)(*(int *)(iVar4 + 0x60)), 0);
      return;
    }
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar2 = *(int **)(iVar4 + 0x60);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar4 + 0x60) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x4cab5702,0,(undefined4 *)(iVar4 + 0x60));
  }
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3b260 @ 0x00d3b260 (SporeApp(V2).c:1488846) [ci_lift, regvars]
void * FUN_00d3b260_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x6200,0x188,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x6200;
  *(undefined4 *)((int)this + 0x2c) = 0x188;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00d39bc0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00d3b320 @ 0x00d3b320 (SporeApp(V2).c:1488881) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3b320_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0xb) {
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(0);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00d3b370 @ 0x00d3b370 (SporeApp(V2).c:1488900) [ci_lift, unknown_ret]
undefined4 FUN_00d3b370_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d3b370(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_XHTML_Resource_Factory_0a8d00 @ 0x00d3b3c0 (SporeApp(V2).c:1488924) [vcall_this]
int * EA_XHTML_Resource_Factory_0a8d00(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = (undefined4 *)*param_3;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      *param_3 = (int)puVar1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d3b430 @ 0x00d3b430 (SporeApp(V2).c:1488956) [ci_lift]
void FUN_00d3b430_ghidra(int param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      piVar1 = (int *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_00d39d50(param_1,iVar4,iVar3,iVar4,*puVar2,*piVar1);
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00d3b480 @ 0x00d3b480 (SporeApp(V2).c:1488982) [ci_lift]
void FUN_00d3b480_ghidra(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      iVar2 = puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00d39d50((int)param_1,0,iVar3 + -1,0,uVar1,iVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_00d3b4e0 @ 0x00d3b4e0 (SporeApp(V2).c:1489008)
undefined4 * FUN_00d3b4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0147abe4;
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d3b520 @ 0x00d3b520 (SporeApp(V2).c:1489027)
void FUN_00d3b520(int param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)(param_1 + 8);
  if (puVar5 < param_2) {
    iVar6 = (int)puVar5 - param_1;
    do {
      iVar4 = FUN_00a68fb0(param_3,(iVar6 >> 3) + 1);
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar1 = (undefined4 *)(param_1 + iVar4 * 8);
      *puVar5 = *(undefined4 *)(param_1 + iVar4 * 8);
      puVar5[1] = puVar1[1];
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 8;
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
    } while (puVar5 < param_2);
  }
  return;
}

// FUN_00d3b570 @ 0x00d3b570 (SporeApp(V2).c:1489058)
int * FUN_00d3b570(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00a69490(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// FUN_00d3b5d0 @ 0x00d3b5d0 (SporeApp(V2).c:1489075) [ci_lift, unknown_ret]
undefined4 FUN_00d3b5d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; param_4 < (int)param_1[1]; param_1 = param_1 + 2) {
    }
    iVar1 = param_2[-1];
    puVar4 = param_2;
    while (param_2 = puVar4 + -2, iVar1 < param_4) {
      iVar1 = puVar4[-3];
      puVar4 = param_2;
    }
    if (param_2 <= param_1) break;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = puVar4[-1];
    *param_2 = uVar2;
    puVar4[-1] = uVar3;
    param_1 = param_1 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3b620 @ 0x00d3b620 (SporeApp(V2).c:1489106) [ci_lift]
void FUN_00d3b620_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_00d3b430((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    iVar1 = puVar3[1];
    if ((int)param_1[1] < iVar1) {
      uVar2 = *puVar3;
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      FUN_00d39d50((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar2,iVar1);
    }
  }
  FUN_00d3b480(param_1,(int)param_2);
  return;
}

// FUN_00d3b690 @ 0x00d3b690 (SporeApp(V2).c:1489129) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00d3b690_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar4 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004756f0(&local_14,0x20);
  FUN_00596fc0(param_1,&local_14,-0x77836e45);
  uVar3 = local_10 - local_14 >> 3;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 8);
      uVar5 = __aullshr(0x20,*(uint *)(local_14 + 4 + uVar4 * 8));
      if ((((iVar1 != 0x32ac9620) && (iVar1 != 0x3a3c49a5)) && (iVar1 != -0x1acb89a)) &&
         (cVar2 = FUN_00d3a710(iVar1,(int)uVar5), (param_2 & CONCAT31(extraout_var,cVar2)) != 0)) {
        FUN_00596d70((int)param_1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00d3b760 @ 0x00d3b760 (SporeApp(V2).c:1489168) [frame]
void * FUN_00d3b760(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x300,0x18,8);
  local_8 = (int)param_1 + 0x32c;
  local_4 = 0x18;
  local_c = (int)param_1 + 0x2c;
  FUN_00d39ce0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00d3b7c0 @ 0x00d3b7c0 (SporeApp(V2).c:1489187) [ci_lift]
void FUN_00d3b7c0_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar4 & 0xfffffff8) && (0 < param_3))) {
    iVar1 = param_1[1];
    iVar5 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar2 = param_1[iVar5 * 2 + 1];
    iVar3 = iVar2;
    puVar7 = param_1 + iVar5 * 2;
    puVar6 = param_1;
    if (iVar2 < iVar1) {
      iVar3 = iVar1;
      puVar7 = param_1;
      puVar6 = param_1 + iVar5 * 2;
      iVar1 = iVar2;
    }
    if ((iVar1 <= (int)param_2[-1]) && (puVar6 = puVar7, (int)param_2[-1] < iVar3)) {
      puVar6 = param_2 + -2;
    }
    puVar7 = (undefined4 *)FUN_00d3b5d0(param_1,param_2,*puVar6,puVar6[1]);
    param_3 = param_3 + -1;
    FUN_00d3b7c0(puVar7,param_2,param_3,param_4);
    uVar4 = (int)puVar7 - (int)param_1;
    param_2 = puVar7;
  }
  if (param_3 == 0) {
    FUN_00d3b620(param_1,param_2,param_2);
  }
  return;
}

// FUN_00d3b880 @ 0x00d3b880 (SporeApp(V2).c:1489229) [ci_lift, unknown_ret]
undefined4 FUN_00d3b880_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
      ((uint)param_2[5] <= param_3[1])) &&
     ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3b920 @ 0x00d3b920 (SporeApp(V2).c:1489263)
int * FUN_00d3b920(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00473460(puVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00d3b970 @ 0x00d3b970 (SporeApp(V2).c:1489282)
void FUN_00d3b970(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      FUN_00473460(param_1 + 1,param_3 + 1);
    }
    param_1 = param_1 + 6;
  }
  return;
}

// FUN_00d3b9b0 @ 0x00d3b9b0 (SporeApp(V2).c:1489297)
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 * FUN_00d3b9b0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  *param_1 = &PTR_LAB_0147ac68;
  param_1[1] = &PTR_LAB_0147ac58;
  param_1[2] = &PTR_LAB_0147ac08;
  param_1[3] = &PTR_LAB_0147ac04;
  param_1[9] = 0;
  FUN_00b63890(param_1 + 10);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_0093a560(param_1 + 0x22,0,'\0');
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = 0xffffffff;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 1;
  *(undefined1 *)((int)param_1 + 0xde) = 0;
  param_1[0x38] = 1;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  DAT_0169e294 = param_1;
  return param_1;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3bc40 @ 0x00d3bc40 (SporeApp(V2).c:1489404)
void FUN_00d3bc40(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00d3b7c0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00d38bb0(param_1,param_1 + 0x38);
      FUN_00d38c00(param_1 + 0x38,param_2);
      return;
    }
    FUN_00d38bb0(param_1,param_2);
  }
  return;
}

// FUN_00d3bcc0 @ 0x00d3bcc0 (SporeApp(V2).c:1489430) [code_label]
undefined4 * FUN_00d3bcc0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d3bd3e();
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00d3bd3e;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d3bd3e: ;
  FUN_00d3b880(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d3bd70 @ 0x00d3bd70 (SporeApp(V2).c:1489480) [vcall_this]
void FUN_00d3bd70(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00d3b9b0(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c01,"Game_Creature");
  return;
}

// FUN_00d3bdb0 @ 0x00d3bdb0 (SporeApp(V2).c:1489498) [vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2d4
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define DAT_0169e2d4 (*(int * *)GIMG(0x169e2d4))
void FUN_00d3bdb0(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if ((DAT_0169e2d4 != (int *)0x0) &&
     ((**(code **)(*DAT_0169e2d4 + 0xc))((void *)(DAT_0169e2d4), param_1 != '\0'), piVar4 = DAT_0169e2d4,
     DAT_0169e2d4 != (int *)0x0)) {
    DAT_0169e2d4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if ((param_1 != '\0') && (DAT_0169e2a8 != DAT_0169e2ac)) {
    uVar5 = (int)DAT_0169e2ac - (int)DAT_0169e2a8 >> 2;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)((int)DAT_0169e2a8 + uVar6 * 4);
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x347536b);
          (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar1);
          (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a0,1);
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    pvVar3 = DAT_0169e2ac;
    pvVar2 = DAT_0169e2a8;
    memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
    DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
    DAT_0169e2c8 = 0;
  }
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2d4
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))
#define DAT_0169e2d4 (*(undefined4 *)GIMG(0x169e2d4))

// FUN_00d3bea0 @ 0x00d3bea0 (SporeApp(V2).c:1489543) [global_type_by_use, vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2cc
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d3bea0(void)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0169e2d0 != (int *)0x0) {
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0), 1);
    piVar3 = DAT_0169e2d0;
    if (DAT_0169e2d0 != (int *)0x0) {
      DAT_0169e2d0 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  DAT_0169e2cc = 1;
  FUN_00d3bdb0('\x01');
  pvVar2 = DAT_0169e2ac;
  pvVar1 = DAT_0169e2a8;
  DAT_0169e2cc = 0;
  memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
  _DAT_0169e2c0 = 0;
  DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  DAT_0169e2c8 = 0;
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2cc
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d3bf30 @ 0x00d3bf30 (SporeApp(V2).c:1489572) [vcall_this]
undefined4 FUN_00d3bf30(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  iVar2 = FUN_00b3d350();
  piVar1 = *(int **)(iVar2 + 0x24);
  uVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  if (uVar5 != 0) {
    do {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  pvVar3 = memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x34) = 0xbf800000;
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}

// FUN_00d3bfa0 @ 0x00d3bfa0 (SporeApp(V2).c:1489604) [code_label, frame]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
undefined8 FUN_00d3bfa0(void *param_1, int param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x108);
  char param_2 = (char)param_2_;
  extern uint LAB_00d3c1c0();
  extern uint LAB_00d3c1c6();
  extern uint LAB_00d3c321();
  uint *this;
  ushort uVar1;
  int *piVar2;
  ushort uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint **ppuVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(uint *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(uint *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FARR(uint *, [2], 0xc8)
#define local_c0 GHIDRA_FARR(uint, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_98 GHIDRA_FARR(undefined4, [16], 0x98)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(uint *, [3], 0x54)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
  
  uVar16 = (int)PTR_DAT_0158329c - (int)PTR_DAT_01583298 >> 3;
  local_100 = 0xffffffff;
  local_fc = 0xffffffff;
  local_f4 = 0;
  uVar10 = 0xffffffff;
  uVar13 = 0xffffffff;
  if (uVar16 != 0) {
    do {
      FUN_00594ee0(param_1,local_c8,(uint *)(PTR_DAT_01583298 + local_f4 * 8));
      puVar4 = local_c8[0];
      if (local_c8[0] != *(uint **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
        uVar10 = *local_c8[0];
        local_b0 = local_98;
        this = local_c8[0] + 1;
        local_a8 = &local_58;
        piVar2 = (int *)local_c8[0][2];
        puVar14 = (undefined4 *)*piVar2;
        piVar17 = piVar2;
        if (puVar14 == (undefined4 *)0x0) {
          piVar17 = piVar2 + 1;
          iVar11 = piVar2[1];
          while (iVar11 == 0) {
            piVar17 = piVar17 + 1;
            iVar11 = *piVar17;
          }
          puVar14 = (undefined4 *)*piVar17;
        }
        local_ac = local_b0;
        local_a0 = local_b0;
        if (puVar14 != (undefined4 *)piVar2[local_c8[0][3]]) {
          do {
            local_e0 = *puVar14;
            local_dc = 0;
            if (local_ac < local_a8) {
              puVar5 = local_ac + 2;
              if (local_ac != (undefined4 *)0x0) {
                *local_ac = local_e0;
                local_ac[1] = 0;
              }
            }
            else {
              FUN_00595870(&local_b0,local_ac,&local_e0);
              puVar5 = local_ac;
            }
            local_ac = puVar5;
            puVar14 = (undefined4 *)puVar14[4];
            while (puVar14 == (undefined4 *)0x0) {
              piVar2 = piVar17 + 1;
              piVar17 = piVar17 + 1;
              puVar14 = (undefined4 *)*piVar2;
            }
          } while (puVar14 != *(undefined4 **)(puVar4[2] + puVar4[3] * 4));
        }
        FUN_00d3b520((int)local_b0,local_ac,&DAT_01601760);
        iVar11 = (int)local_ac - (int)local_b0 >> 3;
        local_104 = 0;
        if (0 < iVar11) {
LAB_00d3c0f1: ;
          if ((local_100 & local_fc) == 0xffffffff) {
            uVar13 = local_b0[local_104 * 2];
            uVar15 = puVar4[3];
            uVar8 = puVar4[2];
            for (puVar7 = *(uint **)(uVar8 + (uVar13 % uVar15) * 4); puVar7 != (uint *)0x0;
                puVar7 = (uint *)puVar7[4]) {
              if (uVar13 == *puVar7) {
                local_d8 = puVar7;
                local_d4 = uVar8 + (uVar13 % uVar15) * 4;
                ppuVar6 = &local_d8;
                goto LAB_00d3c140;
              }
            }
            local_cc = uVar8 + uVar15 * 4;
            local_d0 = *(uint **)(uVar8 + uVar15 * 4);
            ppuVar6 = &local_d0;
LAB_00d3c140: ;
            puVar7 = *ppuVar6;
            if (*ppuVar6 == *(uint **)(uVar8 + uVar15 * 4)) {
              local_b8 = 0;
              local_b4 = 0;
              local_c0[0] = uVar13;
              FUN_00594e20(this,(int *)local_54,local_c0);
              puVar7 = local_54[0];
            }
            uVar1 = *(ushort *)((int)puVar7 + 10);
            uVar3 = (ushort)puVar7[3];
            if (param_4 == -1) {
              uVar15 = 0xffff;
            }
            else {
              uVar15 = (uint)(ushort)puVar7[2];
            }
            if (uVar15 == 0) goto LAB_00d3c1c6;
            if (param_2 != '\0') {
              uVar15 = uVar15 & *(ushort *)((int)puVar7 + 0xe);
            }
            if (uVar15 == 0) goto LAB_00d3c1c6;
            if (param_3 == 2) {
              uVar3 = uVar3 | uVar1;
LAB_00d3c1c0: ;
              uVar1 = uVar3;
            }
            else if (param_3 != 1) goto LAB_00d3c1c0;
            uVar15 = uVar15 & uVar1;
            if (uVar15 == 0) goto LAB_00d3c1c6;
            uVar8 = uVar15 - (uVar15 >> 1 & 0x55555555);
            uVar8 = (uVar8 >> 2 & 0x33333333) + (uVar8 & 0x33333333);
            uVar8 = ((uVar8 >> 4) + uVar8 & 0xf0f0f0f) * 0x1010101 >> 0x18;
            if (uVar8 < 2) {
              iVar11 = 1;
              if (uVar15 == 0) {
                uVar15 = 0;
                iVar11 = 0x11;
              }
              if ((char)uVar15 == '\0') {
                iVar11 = iVar11 + 8;
                uVar15 = uVar15 >> 8;
              }
              if ((uVar15 & 0xf) == 0) {
                iVar11 = iVar11 + 4;
                uVar15 = uVar15 >> 4;
              }
              if ((uVar15 & 3) == 0) {
                iVar11 = iVar11 + 2;
                uVar15 = uVar15 >> 2;
              }
              local_100 = iVar11 - (uVar15 & 1);
            }
            else {
              local_48 = 0;
              memset(local_44,0,0x3c);
              iVar11 = 0;
              if (uVar8 != 0) {
                do {
                  if (uVar15 == 0) {
                    iVar12 = 0x20;
                  }
                  else {
                    iVar12 = 1;
                    uVar9 = uVar15;
                    if (uVar15 == 0) {
                      iVar12 = 0x11;
                      uVar9 = 0;
                    }
                    if ((char)uVar9 == '\0') {
                      iVar12 = iVar12 + 8;
                      uVar9 = uVar9 >> 8;
                    }
                    if ((uVar9 & 0xf) == 0) {
                      iVar12 = iVar12 + 4;
                      uVar9 = uVar9 >> 4;
                    }
                    if ((uVar9 & 3) == 0) {
                      iVar12 = iVar12 + 2;
                      uVar9 = uVar9 >> 2;
                    }
                    iVar12 = iVar12 - (uVar9 & 1);
                  }
                  *(int *)(local_44 + iVar11 * 4 + -4) = iVar12;
                  iVar11 = iVar11 + 1;
                  uVar15 = uVar15 & uVar15 - 1;
                } while (iVar11 < (int)uVar8);
              }
              iVar11 = FUN_00a68fb0(&DAT_01601760,uVar8);
              local_100 = *(uint *)(local_44 + iVar11 * 4 + -4);
            }
            local_fc = uVar10 & 0xffff0000 | (uVar10 << 0x10 | uVar13) >> 0x10;
            local_100 = uVar13 << 0x10 | local_100;
          }
        }
LAB_00d3c321: ;
        if ((local_b0 != (undefined4 *)0x0) && (local_b0 != local_a0)) {
          FUN_00f47380((int)local_b0);
        }
      }
      local_f4 = local_f4 + 1;
      uVar10 = local_100;
      uVar13 = local_fc;
    } while (local_f4 < uVar16);
  }
  return CONCAT44(uVar13,uVar10);
LAB_00d3c1c6: ;
  local_104 = local_104 + 1;
  if (iVar11 <= local_104) goto LAB_00d3c321;
  goto LAB_00d3c0f1;
}
#undef local_104
#undef local_100
#undef local_fc
#undef local_f4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_98
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d3c360 @ 0x00d3c360 (SporeApp(V2).c:1489837)
undefined4 * FUN_00d3c360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d3bb10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_PLANNER_EQUIP_WORKERS_Deactivate @ 0x00d3c430 (SporeApp(V2).c:1489873) [frame, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
void SP_PLANNER_EQUIP_WORKERS_Deactivate(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *this;
  undefined4 *puVar8;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pvVar2 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x190722e,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  iVar5 = (int)ROUND(pfVar4[2] - *pfVar4);
  if (pfVar4[2] - *pfVar4 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  afStack_10[0] = pfVar4[3] - pfVar4[1];
  iVar6 = (int)ROUND(afStack_10[0]);
  if (afStack_10[0] < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  piVar7 = (int *)FUN_009512c0();
  this = FUN_009512d0(0x9a8,8,"UI/CRG_Minimap",piVar7);
  if (this == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    uStack_1c = 0;
    uStack_14 = 0;
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    uStack_18 = 0x3f800000;
    afStack_10[2] = -1.0;
    piVar7 = FUN_00e0fc90(this,iVar5,iVar6,afStack_10,&uStack_1c,0.0,0);
  }
  piVar1 = DAT_0169e3e4;
  if (piVar7 != DAT_0169e3e4) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    DAT_0169e3e4 = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (DAT_0169e3e4 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = DAT_0169e3e4 + 1;
  }
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar7);
  FUN_00e0be50((int)DAT_0169e3e4);
  pvVar2 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x562a0f7,'\x01');
  if (piVar3 != (int *)0x0) {
    if (*(int *)(DAT_0169e294 + 0x68) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_0169e294 + 0x68) + 0x38;
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar5);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x562a2da,1);
    if (piVar3 != (int *)0x0) {
      iVar5 = FUN_01021260();
      puVar8 = (undefined4 *)FUN_00c707e0(iVar5);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar8);
    }
  }
  FUN_00d3c3b0();
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3c970 @ 0x00d3c970 (SporeApp(V2).c:1490152)
int * FUN_00d3c970(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  piVar5 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar7 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar7) {
      piVar5 = FUN_00d3b570(uVar7,piVar1,piVar3);
      FUN_004e3210(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int **)((int)this + 8) = piVar5 + uVar7;
      *(int **)((int)this + 4) = piVar5 + uVar7;
      *(int **)this = piVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar6 < uVar7) {
      EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar1 + uVar6,piVar2);
      FUN_00a69490(&param_1,(int *)(*piVar5 +
                                   ((int)*(int **)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar5[1],*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    piVar5 = EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar3,piVar2);
    FUN_004e3210(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_00d3ca60 @ 0x00d3ca60 (SporeApp(V2).c:1490199)
undefined4 * FUN_00d3ca60(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00d3bcc0(this,param_1,param_2);
  return param_1;
}

// FUN_00d3ca90 @ 0x00d3ca90 (SporeApp(V2).c:1490208) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
void FUN_00d3ca90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  undefined4 *puVar5;
  int **ppiVar6;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    ppiVar6 = &param_1;
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_ESI);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x77836e45) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puVar5 = (undefined4 *)&stack0xfffffffc;
    uStack_18 = 0xdda63aed;
    puStack_1c = (undefined4 *)0xd3cb0b;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)ppiVar6 + 0x12) == 9)) {
      puStack_1c = (undefined4 *)0xd3cb1e;
      piVar2 = FUN_0041e990(ppiVar6);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x629d1c9d) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    uStack_20 = 0xc77a6c53;
    puStack_24 = (undefined4 *)0xd3cb5b;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 9)) {
      puStack_24 = (undefined4 *)0xd3cb6e;
      piVar2 = FUN_0041e990(puVar5);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x6e35a174) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puStack_24 = (undefined4 *)&stack0xffffffec;
    uStack_28 = 0xda7e582a;
    ppuStack_2c = (undefined4 **)0xd3cbab;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 9)) {
      ppuStack_2c = (undefined4 **)0xd3cbbe;
      piVar2 = FUN_0041e990(puStack_1c);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x2170dbf5) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    ppuStack_2c = &puStack_1c;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xd0780e75);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(puStack_24);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == 0x228d8f36) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x261fa6b9,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)ppuStack_2c + 0x12) == 9)) {
      piVar2 = FUN_0041e990(ppuStack_2c);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == 0x7f466450) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x80b1e465,&ppuStack_2c);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(param_1);
      for (piVar4 = (int *)PTR_DAT_01583298; piVar4 != (int *)PTR_DAT_0158329c; piVar4 = piVar4 + 2)
      {
        if (*piVar4 == -0x5fcda5b1) {
          if (piVar4 != (int *)PTR_DAT_0158329c) {
            piVar4[1] = *piVar3;
          }
          break;
        }
      }
    }
  }
  uStack_18 = 0xd3ccf0;
  FUN_00d3bc40((undefined4 *)PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,param_1);
  return;
}
#undef ppuStack_2c
#undef uStack_28
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d3f9b0 @ 0x00d3f9b0 (SporeApp(V2).c:1490780) [code_label]
char * FUN_00d3f9b0(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d3d440();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00d3d440,&LAB_00b1e500,0x3a2511e);
  return pcVar1 + 4;
}

// FUN_00d3f9e0 @ 0x00d3f9e0 (SporeApp(V2).c:1490791) [ci_lift, vcall_unknown_this]
void FUN_00d3f9e0_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + local_4 * 4);
      while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar3[0x61];
        FUN_00d3b320((int *)puVar3[2],(int *)puVar3[3]);
        iVar2 = puVar3[2];
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        if ((int *)puVar3[1] != (int *)0x0) {
          (**(code **)(*(int *)puVar3[1] + 4))();
        }
        if (puVar3 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar3 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar3)) {
            FUN_00f47380((int)puVar3);
          }
          else {
            *puVar3 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00d3fa90 @ 0x00d3fa90 (SporeApp(V2).c:1490833) [frame]
void FUN_00d3fa90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Simulator",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00b96900(puVar6,param_1,puVar4);
    FUN_00b93d80((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_00d3b970(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00b96900(puVar2,*(undefined4 **)((int)this + 4),puVar6);
    FUN_00b93d80((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    FUN_00473460(local_14,param_3 + 1);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar3 < uVar5) {
      FUN_00d3b920((int *)&param_3,puVar4 + uVar3 * -6,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      FUN_00b97500((int)param_1,(int)(puVar4 + uVar3 * -6),puVar4);
      puVar4 = puVar6 + uVar3 * 6;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_18;
        FUN_00473500(puVar6 + 1,local_14);
      }
    }
    else {
      FUN_00d3b970(puVar4,uVar3 - uVar5,&local_18);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      FUN_00d3b920((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_18;
        FUN_00473500(puVar6 + 1,local_14);
      }
    }
    if ((local_14[0] != 0) && (*(int *)(local_14[0] - 4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00d400e0 @ 0x00d400e0 (SporeApp(V2).c:1491066) [ci_lift, code_label, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d400e0_ghidra(int param_1, int *param_2)
{
  extern uint LAB_00d40102();
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (*param_2 == 0) {
LAB_00d40102: ;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    if (*param_2 != iVar2) goto LAB_00d40102;
    bVar1 = true;
  }
  if (param_1 == 0x53f0369) {
    iVar2 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar2);
    if (piVar6 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar6 + 0xd8))((void *)(piVar6));
      uVar4 = 1;
      if (iVar2 == 4) goto LAB_00d401f9;
    }
  }
  else {
    if (param_1 == 0x55a7128) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      iVar5 = FUN_00b3d300();
      param_1 = FUN_00b1fdb0(iVar5);
      if (((int *)param_1 != (int *)0x0) && (iVar2 != 0)) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0xd8))((void *)(param_1));
        param_1 = (int)piVar6;
        if (0 < (int)piVar6) {
          FUN_00d38800(piVar6);
          iVar2 = FUN_00b3d4d0();
          param_1 = FUN_00ad7db0(iVar2);
          if (((int *)param_1 == (int *)param_2[2]) && (piVar6 == (int *)&DAT_00000004)) {
            uVar4 = 1;
            bVar1 = true;
            goto LAB_00d401f9;
          }
        }
      }
      return param_1 & 0xffffff00;
    }
    if (param_1 != 0x533535dd) return param_1 & 0xffffff00;
    if (*(char *)(DAT_0169e294 + 0xde) != '\0') {
      FUN_00d3fcf0();
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      uVar4 = FUN_00c79f00(pvVar3,0x3a8d77c,3);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar4 = 2;
LAB_00d401f9: ;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if ((pvVar3 != (void *)0x0) && (bVar1)) {
    pvVar3 = (void *)FUN_00c79f00(pvVar3,0x3a8d77c,uVar4);
  }
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// anon_sCalculateTerrainKind @ 0x00d40930 (SporeApp(V2).c:1491309) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d40930_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  uVar7 = 0;
  if ((iVar3 != 0) && (*(void **)(iVar3 + 0x10e8) != (void *)0x0)) {
    piVar8 = (int *)(DAT_0169e294 + 0xe0);
    if ((*(int *)(DAT_0169e294 + 0xe0) < 5) &&
       (uVar4 = FUN_00597060(*(void **)(iVar3 + 0x10e8),*(int *)(DAT_0169e294 + 0xe0)),
       (char)uVar4 != '\0')) {
      local_20 = 0;
      switch(*piVar8) {
      case 1: ;
        local_20 = 0x57f31d0e;
        break;
      case 2: ;
        local_20 = 0x57f31d0d;
        break;
      case 3: ;
        local_20 = 0x57f31d0c;
        break;
      case 4: ;
        local_20 = 0x57f31d0b;
      }
      this = (void *)FUN_00b3d300();
      piVar5 = (int *)FUN_00d3f9b0(this);
      uVar9 = piVar5[1] - *piVar5 >> 2;
      if (uVar9 != 0) {
        do {
          piVar1 = *(int **)(*piVar5 + uVar7 * 4);
          if (((piVar1 != (int *)0x0) && (piVar1[0x44] == 2)) && (piVar1[10] == local_20)) {
            cVar2 = (**(code **)(piVar1[0xd] + 0x48))((void *)(piVar1 + 0xd));
            if (cVar2 == '\0') {
              FUN_00b225d0(this,piVar1);
            }
            else {
              FUN_00c40200((int)piVar1);
              *(undefined1 *)((int)piVar1 + 0xa3) = 0;
              FUN_00c40830(piVar1,0.5,'\x01');
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar9);
      }
      pcVar6 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
      FUN_00ba95a0(&piStack_14,(int *)(pcVar6 + 4));
      for (piVar5 = piStack_14; piVar1 = piStack_14, piVar5 != piStack_10; piVar5 = piVar5 + 1) {
        piVar1 = (int *)*piVar5;
        if (((piVar1 != (int *)0x0) && (piVar1[0x43] == 0x3a2511e)) && (piVar1[0x44] == local_20)) {
          if ((int *)piVar1[0x69] != (int *)0x0) {
            FUN_00b225d0(this,(int *)piVar1[0x69]);
          }
          FUN_00b225d0(this,piVar1);
        }
      }
      for (; piVar1 < piStack_10; piVar1 = piVar1 + 1) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        FUN_00f47380((int)piStack_14);
      }
      *piVar8 = *piVar8 + 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef piStack_14
#undef piStack_10
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d40b20 @ 0x00d40b20 (SporeApp(V2).c:1491395)
void FUN_00d40b20(int param_1)
{
  SP_LoadCreatureGameplayTuning(param_1,0x7c340397);
  return;
}

// FUN_00d40e70 @ 0x00d40e70 (SporeApp(V2).c:1491563) [frame, reloc_const, vcall_this]
void FUN_00d40e70(void)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar3 = (void *)FUN_00b3d4d0();
  iVar4 = FUN_00ae0930(pvVar3,((int)GIMG(0x147ad60)),'\x01',(undefined4 *)&DAT_00000001);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  iVar6 = FUN_00c04590(iVar5);
  piVar8 = *(int **)(iVar6 + 0x58);
  for (piVar9 = *(int **)(iVar6 + 0x54); piVar9 != piVar8; piVar9 = piVar9 + 1) {
    iVar1 = *piVar9;
    if ((((*(int *)(iVar1 + 0x218) != 0) &&
         (cVar2 = (**(code **)(*(int *)(*(int *)(iVar1 + 0x218) + 0xc0) + 0x58))((void *)(*(int *)(iVar1 + 0x218) + 0xc0)), cVar2 != '\0'))
        && (*(int *)(iVar1 + 0x1e8) == 5)) &&
       (*(undefined4 *)(iVar1 + 0x1f0) = 0x7fffffff, *(int *)(iVar1 + 0x218) == iVar5)) {
      iVar11 = iVar4;
      puVar7 = FUN_00ad7a30(auStack_30,(int *)(iVar1 + 0x34));
      FUN_00ae09b0(pvVar3,(undefined4 *)0x28930a2c,puVar7,iVar11);
      FUN_00ad7ad0((int)auStack_30);
    }
  }
  iVar5 = FUN_00d40b40('\x01');
  if (*(int *)(iVar6 + 0x160) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)(iVar6 + 0x160) + 0x34);
  }
  iVar6 = iVar4;
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  FUN_00ae09b0(pvVar3,(undefined4 *)0x6049a108,puVar7,iVar6);
  FUN_00ad7ad0((int)auStack_30);
  if (*(int *)(iVar5 + 0x160) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)(iVar5 + 0x160) + 0x34);
  }
  iVar5 = iVar4;
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  FUN_00ae09b0(pvVar3,(undefined4 *)0x9667d819,puVar7,iVar5);
  FUN_00ad7ad0((int)auStack_30);
  iVar5 = FUN_00d51660();
  iVar5 = FUN_00ff0420(iVar5);
  if (iVar5 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(iVar5 + 0xc0);
  }
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  puVar10 = (undefined4 *)0x927b68d9;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar3,puVar10,puVar7,iVar4);
  FUN_00ad7ad0((int)auStack_30);
  return;
}
#undef auStack_30

// thunk_FUN_00d414e0 @ 0x00d45700 (SporeApp(V2).c:1493737)
void thunk_FUN_00d414e0(undefined4 param_1)
{
  switch(param_1) {
  case 0x1654c01: ;
    SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
    return;
  case 0x1654c02: ;
    SP_LoadCreatureGameplayTuning(-0x8e05cef,0x7c340397);
    break;
  case 0x1654c04: ;
    SP_LoadCreatureGameplayTuning(0,0x7c340397);
    return;
  case 0x1654c05: ;
    SP_LoadCreatureGameplayTuning(0x2ae0c7e,0x7c340397);
    return;
  }
  return;
}

// FUN_00d45710 @ 0x00d45710 (SporeApp(V2).c:1493759) [frame]
void FUN_00d45710(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x18) < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00d3fa90(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x18,&local_18);
    return;
  }
  FUN_00b9c2a0(this,(undefined4 *)(iVar2 + param_1 * 0x18),puVar1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d46610 @ 0x00d46610 (SporeApp(V2).c:1493784) [ci_lift, frame]
void * FUN_00d46610_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x6200,0x188,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x6338;
  local_8 = 0x188;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00d3b260(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00d39c30(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d466f0 @ 0x00d466f0 (SporeApp(V2).c:1493818) [vcall_this]
undefined4 FUN_00d466f0(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xb5e) == '\0')) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return uVar2 & 0xffffff00;
}

// FUN_00d46900 @ 0x00d46900 (SporeApp(V2).c:1493915) [vcall_this]
int * FUN_00d46900(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(char *)((int)this + 8) = (char)param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(char *)((int)this + 0x24) = (char)param_1[9];
  puVar1 = (undefined4 *)param_1[10];
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00d46970 @ 0x00d46970 (SporeApp(V2).c:1493944) [vcall_this]
int * FUN_00d46970(void *this, int *param_1)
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
  *(char *)((int)this + 8) = (char)param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(char *)((int)this + 0x24) = (char)param_1[9];
  piVar1 = (int *)param_1[10];
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00d46a10 @ 0x00d46a10 (SporeApp(V2).c:1493986)
int * FUN_00d46a10(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00d46900((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x2c;
  }
  return param_1;
}

// FUN_00d46a50 @ 0x00d46a50 (SporeApp(V2).c:1494001)
void * FUN_00d46a50(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00d46900(param_3,param_1);
    }
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46a90 @ 0x00d46a90 (SporeApp(V2).c:1494019) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00d46a90_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(0);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 0xb;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46af0 @ 0x00d46af0 (SporeApp(V2).c:1494043)
void * FUN_00d46af0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00d46970(param_3,param_1);
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46b30 @ 0x00d46b30 (SporeApp(V2).c:1494059)
void * FUN_00d46b30(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xb;
    param_3 = (void *)((int)param_3 + -0x2c);
    FUN_00d46970(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d46b70 @ 0x00d46b70 (SporeApp(V2).c:1494075) [code_label]
void FUN_00d46b70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d46bac();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x61]) {
    if (*param_2 == *local_8) goto LAB_00d46bac;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00d46bac: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00d46bd0 @ 0x00d46bd0 (SporeApp(V2).c:1494100)
int FUN_00d46bd0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x2c,"Simulator",0);
  }
  FUN_00d46a10(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00d47020 @ 0x00d47020 (SporeApp(V2).c:1494277)
int * FUN_00d47020(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0x2c;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x2c) < uVar4) {
      iVar6 = FUN_00d46bd0(uVar4,piVar1,(int *)param_1[1]);
      FUN_00d3b320(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar4 * 0x2c + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x2c + iVar6;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x2c;
    if (uVar5 < uVar4) {
      FUN_00d46af0(piVar1,piVar1 + uVar5 * 0xb,pvVar2);
      param_1 = (int *)piVar7[1];
      FUN_00d46a10((int *)&param_1,
                   (int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x2c) * 0x2c + *piVar7),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x2c + *(int *)this;
      return this;
    }
    piVar7 = FUN_00d46af0(piVar1,(int *)param_1[1],pvVar2);
    FUN_00d3b320(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar4 * 0x2c + *(int *)this;
  }
  return this;
}

// FUN_00d47160 @ 0x00d47160 (SporeApp(V2).c:1494324)
void FUN_00d47160(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xb;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00d46900(piVar1,piVar1 + -0xb);
    }
    FUN_00d46b30(param_1,(int *)((int)*(void **)((int)this + 4) + -0x2c),*(void **)((int)this + 4));
    FUN_00d46970(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x2c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00d47212;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x2c,"Simulator",0);
LAB_00d47212: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00d46a50(piVar1,param_1,local_8);
  FUN_00d46a90(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00d46900(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00d46a50(param_1,piVar1,(void *)((int)this_00 + 0x2c));
  FUN_00d46a90(param_1,piVar1,(int)this_00 + 0x2c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x2c + (int)local_8);
  return;
}

// FUN_00d472a0 @ 0x00d472a0 (SporeApp(V2).c:1494381) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d472a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
#define local_2c GHIDRA_FARR(int *, [10], 0x2c)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0xb;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[10] = 0;
    }
  }
  else {
    local_2c[0] = (int *)0x0;
    local_4 = (int *)0x0;
    FUN_00d47160(param_1,piVar1,(int *)local_2c);
    piVar1 = local_4;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 0xc))((void *)(local_4), 0);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_2c[0] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d4730f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_2c[0] + 4))();
      return;
    }
  }
  return;
}
#undef local_2c
#undef local_4

// FUN_00d47320 @ 0x00d47320 (SporeApp(V2).c:1494417) [vcall_this]
undefined4 * FUN_00d47320(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(int *)((int)this + 0xc) = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x180;
  FUN_00d47020((int *)((int)this + 8),param_1 + 2);
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x60);
  return this;
}

// FUN_00d47380 @ 0x00d47380 (SporeApp(V2).c:1494439) [vcall_this]
undefined4 * FUN_00d47380(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(int *)((int)this + 0xc) = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x180;
  FUN_00d47020((int *)((int)this + 8),param_2 + 1);
  *(char *)((int)this + 0x180) = (char)param_2[0x5f];
  return this;
}

// FUN_00d473e0 @ 0x00d473e0 (SporeApp(V2).c:1494461)
undefined4 * FUN_00d473e0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    FUN_00d47320(this_00,param_1);
  }
  this_00[0x61] = 0;
  return this_00;
}

// FUN_00d47430 @ 0x00d47430 (SporeApp(V2).c:1494482) [frame]
void FUN_00d47430(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00d473e0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00d39c30(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x61] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x61];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00d47510 @ 0x00d47510 (SporeApp(V2).c:1494528) [frame, vcall_this]
int FUN_00d47510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x310);
  uint *puVar1;
  int iVar2;
#define local_310 GHIDRA_FARR(uint, [3], 0x310)
#define local_304 GHIDRA_FVAR(int *, 0x304)
#define local_300 GHIDRA_FVAR(int *, 0x300)
#define local_2fc GHIDRA_FVAR(int *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(undefined1 *, 0x2f8)
#define local_2ec GHIDRA_FVAR(undefined4, 0x2ec)
#define local_2e8 GHIDRA_FARR(int, [88], 0x2e8)
#define local_188 GHIDRA_FARR(undefined1, [4], 0x188)
#define local_184 GHIDRA_FARR(undefined1, [4], 0x184)
#define local_180 GHIDRA_FVAR(int *, 0x180)
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(int *, 0x178)
  
  FUN_00d46b70(this,local_310,param_1);
  if (local_310[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_310[0] + 4;
  }
  local_300 = local_2e8;
  local_2f8 = local_188;
  local_304 = (int *)0x0;
  local_2ec = 0;
  local_2fc = local_300;
  puVar1 = FUN_00d47380(local_184,param_1,(int *)&local_304);
  local_310[0] = local_310[0] & 0xffffff00;
  FUN_00d47430(this,local_310,puVar1);
  iVar2 = local_310[0] + 4;
  FUN_00d3b320(local_17c,local_178);
  if ((local_17c != (int *)0x0) && (local_17c[-1] != 0)) {
    FUN_00f47380((int)local_17c);
  }
  if (local_180 != (int *)0x0) {
    (**(code **)(*local_180 + 4))((void *)(local_180));
  }
  FUN_00d3b320(local_300,local_2fc);
  if ((local_300 != (int *)0x0) && (local_300[-1] != 0)) {
    FUN_00f47380((int)local_300);
  }
  if (local_304 != (int *)0x0) {
    (**(code **)(*local_304 + 4))((void *)(local_304));
  }
  return iVar2;
}
#undef local_310
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2ec
#undef local_2e8
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178

// FUN_00d47850 @ 0x00d47850 (SporeApp(V2).c:1494690)
void FUN_00d47850(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0147adf0;
  FUN_00d3f9e0(param_1 + 2,param_1[3],param_1[4]);
  puVar1 = (undefined4 *)param_1[3];
  param_1[5] = 0;
  if ((1 < (uint)param_1[4]) && (puVar1 != (undefined4 *)param_1[0xe])) {
    if (((undefined4 *)param_1[0xb] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xc])) {
      *puVar1 = param_1[9];
      param_1[9] = puVar1;
      *param_1 = &PTR_FUN_013ec458;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00d47940 @ 0x00d47940 (SporeApp(V2).c:1494744)
undefined4 * FUN_00d47940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d47850(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d47ea0 @ 0x00d47ea0 (SporeApp(V2).c:1495063) [ci_lift, code_label, frame]
char FUN_00d47ea0_ghidra(void *param_1, int *param_2, double param_3_, double param_4_, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x888);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00d47f1a();
  extern uint LAB_00d47f88();
  extern uint LAB_00d47f9c();
  char cVar1;
  float10 fVar2;
  longlong lVar3;
#define local_888 GHIDRA_FARR(undefined1, [4], 0x888)
#define local_884 GHIDRA_FVAR(undefined4 *, 0x884)
#define local_880 GHIDRA_FVAR(uint, 0x880)
#define local_87c GHIDRA_FVAR(undefined4, 0x87c)
#define local_86c GHIDRA_FVAR(undefined4, 0x86c)
#define local_864 GHIDRA_FVAR(undefined4 *, 0x864)
#define local_860 GHIDRA_FVAR(undefined4 *, 0x860)
#define local_858 GHIDRA_FVAR(undefined4 *, 0x858)
  
  cVar1 = '\0';
  FUN_00d38f40();
  FUN_00598470(local_888);
  FUN_00597f00(param_1,local_888,param_6,param_2);
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  if ((float10)param_3 <= fVar2) {
LAB_00d47f1a: ;
    fVar2 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar2 < (float10)param_4) {
      lVar3 = FUN_00d3bfa0(local_888,'\0',2 - (uint)(param_6 != 1),param_6);
      if (lVar3 != -1) goto LAB_00d47f88;
    }
    lVar3 = FUN_00d3bfa0(local_888,'\0',2,param_6);
    if (lVar3 == -1) {
      lVar3 = FUN_00d3bfa0(local_888,'\0',2,-1);
      if (lVar3 == -1) goto LAB_00d47f9c;
    }
  }
  else {
    lVar3 = FUN_00d3bfa0(local_888,'\x01',1,param_6);
    if (lVar3 == -1) goto LAB_00d47f1a;
  }
LAB_00d47f88: ;
  cVar1 = FUN_005976d0(param_1,param_5,(uint)lVar3,(uint)((ulonglong)lVar3 >> 0x20),param_6);
LAB_00d47f9c: ;
  FUN_00597b30(local_888,(int)local_884,local_880);
  local_87c = 0;
  if ((1 < local_880) && (local_884 != local_858)) {
    if ((local_864 <= local_884) && (local_884 < local_860)) {
      *local_884 = local_86c;
      return cVar1;
    }
    FUN_00f47380((int)local_884);
  }
  return cVar1;
}
#undef local_888
#undef local_884
#undef local_880
#undef local_87c
#undef local_86c
#undef local_864
#undef local_860
#undef local_858

// FUN_00d486f0 @ 0x00d486f0 (SporeApp(V2).c:1495399)
undefined4 * FUN_00d486f0(undefined4 *param_1)
{
  FUN_00b32470(param_1);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0147ae58;
  param_1[0xb] = 0;
  return param_1;
}

// FUN_00d48a00 @ 0x00d48a00 (SporeApp(V2).c:1495429)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d48a00(void)
{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  DAT_0169e3ec = DoAllocateBuckets_e68c90(0xd8,"Simulator",0);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c01) {
    if (puVar2 == &DAT_01654c02) {
      *(undefined4 *)(DAT_0169e3ec + 200) = 5;
      *(undefined4 *)(DAT_0169e3ec + 0xcc) = 3;
      *(undefined4 *)(DAT_0169e3ec + 0xd0) = 0x1012060;
      *(undefined4 *)(DAT_0169e3ec + 0xd4) = 0x1012050;
      goto LAB_00d48a71;
    }
    if (puVar2 != &DAT_01654c10) goto LAB_00d48a71;
  }
  *(undefined4 *)(DAT_0169e3ec + 200) = 5;
  *(undefined4 *)(DAT_0169e3ec + 0xcc) = 5;
  *(undefined4 *)(DAT_0169e3ec + 0xd0) = 0x1012010;
  *(undefined4 *)(DAT_0169e3ec + 0xd4) = 0x1012020;
LAB_00d48a71: ;
  iVar1 = DAT_0169e3ec;
  iVar3 = 0;
  do {
    *(undefined4 *)(iVar1 + iVar3 * 8) = 0xffffffff;
    *(undefined1 *)(iVar1 + 4 + iVar3 * 8) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x19);
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48ae0 @ 0x00d48ae0 (SporeApp(V2).c:1495465)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d48ae0(void)
{
  if (DAT_0169e3ec != 0) {
    FUN_00f47380(DAT_0169e3ec);
  }
  DAT_0169e3ec = 0;
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48b00 @ 0x00d48b00 (SporeApp(V2).c:1495477) [vcall_this]
void FUN_00d48b00(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  piVar1 = (int *)FUN_00d1e610();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    if ((int)param_1 < iVar2) {
      FUN_00d1e930(piVar1,param_1);
      return;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c02) {
      FUN_00d1fe00((int)param_1 - iVar2);
    }
  }
  return;
}

// FUN_00d48cb0 @ 0x00d48cb0 (SporeApp(V2).c:1495569)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
undefined * FUN_00d48cb0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = DAT_0169e3ec;
  do {
    iVar2 = 0;
    piVar1 = piVar4;
    do {
      if (*piVar1 == param_1) {
        switch(iVar3) {
        case 0: ;
          return (undefined *)(DAT_0169e3ec[0x34] + iVar2);
        case 1: ;
          return (undefined *)(DAT_0169e3ec[0x35] + iVar2);
        case 2: ;
          return ((undefined *)FUN_01012030) + iVar2;
        case 4: ;
          return (undefined *)(iVar2 + 0x1012040);
        }
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (iVar2 < 5);
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 10;
  } while (iVar3 < 5);
  return (undefined *)0x0;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48f20 @ 0x00d48f20 (SporeApp(V2).c:1495606)
bool FUN_00d48f20(int param_1)
{
  undefined *puVar1;
  
  switch(*(undefined4 *)(param_1 + 8)) {
  case 5: ;
  case 6: ;
  case 7: ;
  case 0x2b: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
    puVar1 = (undefined *)FUN_00b5b800();
    return puVar1 == &DAT_01654c02;
  default: ;
    return false;
  case 0xd: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x27: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
    break;
  case 0x3d: ;
  case 0x3e: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
  case 0x50: ;
  case 0x51: ;
  case 0x52: ;
  case 0x53: ;
  case 0x54: ;
  case 0x55: ;
  case 0x56: ;
  case 0x57: ;
    puVar1 = (undefined *)FUN_00b5b800();
    return puVar1 == &DAT_01654c10;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 != &DAT_01654c01) && (puVar1 = (undefined *)FUN_00b5b800(), puVar1 != &DAT_01654c10))
  {
    return false;
  }
  return true;
}

// EA_Audio_Eapd_trigger_new @ 0x00d48ff0 (SporeApp(V2).c:1495679)
undefined4 EA_Audio_Eapd_trigger_new(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      switch(*(undefined4 *)(param_1 + 8)) {
      case 5: ;
      case 0x34: ;
      case 0x35: ;
      case 0x36: ;
      case 0x3b: ;
switchD_00d49043_caseD_10: ;
        return 0;
      case 6: ;
      case 0x37: ;
      case 0x38: ;
      case 0x39: ;
      case 0x3a: ;
        goto switchD_00d49043_caseD_11;
      case 7: ;
      case 0x2b: ;
        goto switchD_00d49043_caseD_12;
      default: ;
        return 0xffffffff;
      }
    }
    if (puVar1 != &DAT_01654c10) {
      return 0xffffffff;
    }
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0xd: ;
  case 0x20: ;
  case 0x23: ;
  case 0x42: ;
  case 0x48: ;
  case 0x4f: ;
  case 0x52: ;
  case 0x56: ;
    return 3;
  default: ;
    return 0xffffffff;
  case 0x10: ;
  case 0x1e: ;
  case 0x25: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x3e: ;
  case 0x4a: ;
  case 0x4d: ;
  case 0x54: ;
    goto switchD_00d49043_caseD_10;
  case 0x11: ;
  case 0x1f: ;
  case 0x22: ;
  case 0x3d: ;
  case 0x49: ;
  case 0x4c: ;
  case 0x53: ;
  case 0x55: ;
switchD_00d49043_caseD_11: ;
    return 1;
  case 0x12: ;
  case 0x21: ;
  case 0x24: ;
  case 0x40: ;
  case 0x41: ;
  case 0x4b: ;
  case 0x4e: ;
  case 0x51: ;
switchD_00d49043_caseD_12: ;
    return 2;
  case 0x27: ;
  case 0x50: ;
    return 4;
  }
}

// FUN_00d49110 @ 0x00d49110 (SporeApp(V2).c:1495763)
uint FUN_00d49110(int param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00d1e830(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar1 + 8) - 0x11;
    switch(*(int *)(iVar1 + 8)) {
    case 0x11: ;
    case 0x12: ;
    case 0x51: ;
    case 0x53: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d49190 @ 0x00d49190 (SporeApp(V2).c:1495786) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d49190_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00d48b50(0x7e495e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d491b0 @ 0x00d491b0 (SporeApp(V2).c:1495800) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d491b0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  iVar2 = FUN_00d2e490();
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0xe74);
  }
  else {
    if (iVar2 != 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *(int *)(iVar1 + 0xe70);
  }
  if ((iVar1 != -1) && (piVar3 = (int *)FUN_00d48b50(0x7e45040), piVar3 != (int *)0x0)) {
    if ((param_1 != '\0') && (piVar4 = (int *)FUN_00d48b50(0x7e495e0), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    iVar2 = FUN_00b3d300();
    piVar4 = (int *)FUN_00b1fdb0(iVar2);
    iVar1 = (**(code **)(*piVar4 + 0xb4))((void *)(piVar4), iVar1);
    uVar5 = FUN_00458de0(*(int *)(iVar1 + 0x28));
    SetWindowIconImage(piVar3,uVar5);
    uVar6 = SP_cString_c_str(iVar1 + 0x14);
    FUN_00806de0(piVar3,(char)uVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
