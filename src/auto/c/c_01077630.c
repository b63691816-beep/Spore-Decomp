/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01077630 @ 0x01077630 (SporeApp(V2).c:1982713) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01077630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_006b5060(local_14);
  iVar2 = FUN_01021260();
  FUN_00e36b30((void *)(param_1 + 0x50));
  piVar3 = FUN_00e36650((void *)(param_1 + 0x50),0x51a37b8,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(float *)(param_1 + 0xb0) = pfVar4[2] - *pfVar4;
  FUN_01076180(param_1);
  puVar16 = local_14;
  *(undefined1 *)(param_1 + 0x11c) = 1;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x11d) = 0;
  piVar3 = *(int **)(iVar2 + 0x13c);
  pvVar5 = (void *)FUN_00b3d3d0();
  FUN_0103e8e0(pvVar5,piVar3,(int)puVar16);
  FUN_01077550(param_1);
  FUN_01077470(param_1);
  FUN_010755d0(param_1);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4c70cc0,0,0);
  iVar2 = param_1 + 0xc;
  piVar3 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x108) = piVar3;
  *(int *)(param_1 + 0x10c) = iVar2;
  *(undefined4 **)(param_1 + 0x110) = &DAT_0149c5b4;
  *(undefined4 *)(param_1 + 0x114) = 3;
  *(undefined4 *)(param_1 + 0x118) = 0;
  if ((piVar3 != (int *)0x0) && (iVar2 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar2,*(undefined4 *)((int)&DAT_0149c5b4 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  iVar2 = FUN_00b3d300();
  pvVar5 = (void *)FUN_00f67d90(iVar2);
  if (pvVar5 != (void *)0x0) {
    bVar1 = FUN_00c772c0(pvVar5,0x670c73c);
    if (!bVar1) {
      FUN_00c77bf0(pvVar5,0x670c73c);
      piVar15 = (int *)0x0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xbf800000;
      uVar11 = 0xbf800000;
      piVar3 = (int *)0x0;
      uVar10 = 0;
      uVar7 = 0x8af87c97;
      puVar8 = &DAT_00b1b104;
      uVar9 = 0x3629f036;
      pvVar5 = (void *)FUN_0067caf0();
      FUN_0067aaf0(pvVar5,uVar7,puVar8,uVar9,uVar10,piVar3,uVar11,uVar12,uVar13,uVar14,piVar15);
    }
  }
  SP_cString_cString((int *)&stack0xffffffe0);
  return;
}
#undef local_14

// FUN_01077830 @ 0x01077830 (SporeApp(V2).c:1982793) [frame, vcall_this]
bool FUN_01077830(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x38))((void *)(param_1), local_c);
  return *piVar1 == *(int *)((int)this + 0x10);
}
#undef local_c

// FUN_01077860 @ 0x01077860 (SporeApp(V2).c:1982805)
int FUN_01077860(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 local_8;
  
  local_8 = (int)(longlong)
                 ROUND(param_1 / (*(float *)((int)this + 0xb4) + *(float *)((int)this + 0x94)));
  iVar1 = local_8;
  local_8 = (int)(longlong)
                 ROUND(param_2 / (*(float *)((int)this + 0xb8) + *(float *)((int)this + 0x98)));
  if (*(int *)((int)this + 0x80) == 0x120ad1fb) {
    return *(int *)((int)this + 0x88) * local_8 + iVar1;
  }
  return *(int *)((int)this + 0x8c) * iVar1 + local_8;
}

// FUN_01077900 @ 0x01077900 (SporeApp(V2).c:1982824) [vcall_this]
undefined1 FUN_01077900(int *param_1)
{
  char cVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00a1ad60(iVar2);
  if (this == (void *)0x0) {
    return (char)param_1[10];
  }
  cVar1 = (**(code **)(*param_1 + 0x40))((void *)(param_1));
  if (cVar1 != '\0') {
    if ((char)param_1[10] == '\0') {
      FUN_00ff4470(this,param_1);
      return (char)param_1[10];
    }
    FUN_00ff4540(this,param_1);
  }
  return (char)param_1[10];
}

// FUN_010779a0 @ 0x010779a0 (SporeApp(V2).c:1982849) [vcall_this]
int FUN_010779a0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_010779e0 @ 0x010779e0 (SporeApp(V2).c:1982867) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_010779e0_ghidra(int *param_1)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  piVar1 = (int *)param_1[0x3b];
  if (piVar1 != (int *)0x0) {
    param_1[0x3b] = 0;
    FUN_00571db0(piVar1,param_1[0x3c],param_1[0x3d],param_1[0x3e],param_1[0x3f]);
  }
  piVar1 = (int *)param_1[0x40];
  if (piVar1 != (int *)0x0) {
    param_1[0x40] = 0;
    FUN_00571db0(piVar1,param_1[0x41],param_1[0x42],param_1[0x43],param_1[0x44]);
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    param_1[8] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x108))(param_1);
  }
  if (((int *)param_1[10] != (int *)0x0) && (param_1[0xb] != 0)) {
    (**(code **)(*(int *)param_1[10] + 0xe0))(param_1[0xb]);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    param_1[9] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
                    // WARNING: Could not recover jumptable at 0x01077ad7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_01077ae0 @ 0x01077ae0 (SporeApp(V2).c:1982922) [vcall_this]
int FUN_01077ae0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)cSPUILayout_GetObjects(param_1);
  piVar3 = (int *)*piVar1;
  piVar1 = (int *)piVar1[1];
  if (piVar3 == piVar1) {
    return 0;
  }
  while (((int *)*piVar3 == (int *)0x0 ||
         (iVar2 = (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0xeeee8218), iVar2 == 0))) {
    piVar3 = piVar3 + 1;
    if (piVar3 == piVar1) {
      return 0;
    }
  }
  return iVar2;
}

// FUN_01077b40 @ 0x01077b40 (SporeApp(V2).c:1982950) [vcall_this]
undefined4 FUN_01077b40(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x600db9c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x707459dd);
    return uVar2;
  }
  return 0;
}

// FUN_01077b70 @ 0x01077b70 (SporeApp(V2).c:1982966) [ci_lift, regvars, vcall_this]
undefined4 FUN_01077b70_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int *unaff_retaddr;
  
  if (*(char *)((int)this + 0x9c) != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  iVar1 = FUN_010666a0();
  iVar1 = FUN_0106edc0(iVar1);
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0xf0))((void *)(*(int *)((int)this + 0x2c)), iVar1,0);
  if (piVar2 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar1 = FUN_01077860(this,*pfVar3,pfVar3[1]);
    *unaff_retaddr = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}

// FUN_01077bf0 @ 0x01077bf0 (SporeApp(V2).c:1982992) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_01077bf0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffac;
  char cVar1;
  int iVar2;
  int *piVar3;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar2 = FUN_010666a0();
  FUN_0106edc0(iVar2);
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0xf0))((void *)(*(int *)((int)this + 0x2c)));
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x5f72e19,0), piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), auStack_c);
    if (cVar1 != '\0') {
      FUN_00881ae0(iStack_10,0,(wchar_t *)&stack0xffffffac,0x20);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &stack0xffffffac);
      if (iStack_14 == 0) {
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), *(undefined4 *)((int)this + 0xb0));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), *(undefined4 *)((int)this + 0xac));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_14
#undef iStack_10
#undef auStack_c

// FUN_01077ce0 @ 0x01077ce0 (SporeApp(V2).c:1983027) [vcall_this]
void FUN_01077ce0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_01077b70(this,param_1,&param_1);
  if (((char)uVar3 != '\0') &&
     (piVar1 = (int *)(*(int *)((int)this + 0x30) + param_1 * 0xc),
     *(char *)(*(int *)((int)this + 0x30) + 8 + param_1 * 0xc) == '\0')) {
    piVar2 = (int *)*piVar1;
    *(undefined1 *)(piVar1 + 2) = 1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    piVar1[1] = 0;
  }
  return;
}

// FUN_01077d30 @ 0x01077d30 (SporeApp(V2).c:1983051) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_01077d30_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  for (puVar5 = *(undefined4 **)(param_1 + 0x30); puVar5 != puVar2; puVar5 = puVar5 + 3) {
    if (((void *)*puVar5 != (void *)0x0) &&
       (piVar3 = cSPUILayout_FindWindowByID((void *)*puVar5,0x62840d8,'\x01'), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)(param_1 + 0xe9));
    }
  }
  if ((*(char *)(param_1 + 0xe8) == '\0') || (*(char *)(param_1 + 0xe9) == '\0')) {
    piVar3 = *(int **)(param_1 + 0x128);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x128) = 0;
      FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 300),*(int *)(param_1 + 0x130),
                   *(uint *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x138));
    }
  }
  else {
    iVar1 = param_1 + 0xc;
    piVar3 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0x128) = piVar3;
    *(int *)(param_1 + 300) = iVar1;
    *(undefined4 **)(param_1 + 0x130) = &DAT_0149c5f8;
    *(undefined4 *)(param_1 + 0x134) = 3;
    *(undefined4 *)(param_1 + 0x138) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
      uVar4 = 0;
      do {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_0149c5f8 + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0xc);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01077e20 @ 0x01077e20 (SporeApp(V2).c:1983097) [vcall_this]
void FUN_01077e20(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
  uVar3 = 1;
  uVar2 = 0x5f72d7c;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5f72d7c,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar3);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5f72d8a,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar2);
  }
  return;
}

// FUN_01077f10 @ 0x01077f10 (SporeApp(V2).c:1983120) [vcall_this]
int * FUN_01077f10(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1[1] = param_2[1];
      *(char *)(piVar1 + 2) = (char)param_2[2];
    }
    *param_1 = *param_1 + 0xc;
  }
  return param_1;
}

// FUN_01077f70 @ 0x01077f70 (SporeApp(V2).c:1983145) [vcall_this]
void FUN_01077f70(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_3;
      *param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_1[1] = param_3[1];
      *(char *)(param_1 + 2) = (char)param_3[2];
    }
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_01077fb0 @ 0x01077fb0 (SporeApp(V2).c:1983167) [vcall_this]
int * FUN_01077fb0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      *(char *)(param_3 + 2) = (char)param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_01078000 @ 0x01078000 (SporeApp(V2).c:1983193) [vcall_this]
int * FUN_01078000(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)*param_3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *param_3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar2 = param_1 + 3;
    param_3[1] = param_1[1];
    *(char *)(param_3 + 2) = (char)param_1[2];
    param_3 = param_3 + 3;
    param_1 = piVar2;
  } while (piVar2 != param_2);
  return param_3;
}

// FUN_01078060 @ 0x01078060 (SporeApp(V2).c:1983225) [vcall_this]
int * FUN_01078060(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[-2] = *(int *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_010780c0 @ 0x010780c0 (SporeApp(V2).c:1983260)
void FUN_010780c0(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,"Simulator",0);
    *(uint *)((int)this + 8) = param_1 * 2 + iVar1;
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  return;
}

// FUN_01078120 @ 0x01078120 (SporeApp(V2).c:1983280) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_01078120_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd4;
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *unaff_EBP;
  uint unaff_ESI;
  undefined *puVar12;
  int iVar13;
  int iVar14;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  piVar11 = (int *)param_1[0x40];
  GHIDRA_PART(uchar, uStack_24, 3) = 0;
  if (piVar11 != (int *)0x0) {
    param_1[0x40] = 0;
    FUN_00571db0(piVar11,param_1[0x41],param_1[0x42],param_1[0x43],param_1[0x44]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x108))(param_1);
  }
  if (((int *)param_1[10] != (int *)0x0) && (param_1[0xb] != 0)) {
    (**(code **)(*(int *)param_1[10] + 0xe0))(param_1[0xb]);
  }
  piVar11 = (int *)param_1[9];
  if (piVar11 != (int *)0x0) {
    param_1[9] = 0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  piVar11 = (int *)param_1[10];
  if (piVar11 != (int *)0x0) {
    param_1[10] = 0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  piVar11 = (int *)param_1[0xb];
  if (piVar11 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  FUN_0093a1a0(param_1 + 0x32,5);
  piVar5 = (int *)PropertyManager();
  piVar6 = (int *)param_1[8];
  piVar11 = param_1 + 8;
  if (piVar6 != (int *)0x0) {
    *piVar11 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  iVar14 = param_1[6];
  iVar13 = param_1[4];
  cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar13,iVar14,piVar11);
  if ((cVar4 != '\0') && ((int *)*piVar11 != (int *)0x0)) {
    cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x1a561f11,&stack0xffffffd4);
    if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
      piVar6 = FUN_0041ea00(unaff_EBP);
      iVar3 = *piVar6;
      param_1[0x20] = 0x41478d35;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x6498e0ef,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x20] = *piVar6;
        }
      }
      param_1[0x21] = 0;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x7ae5959,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          piVar6 = FUN_0041ea70(unaff_EBP);
          param_1[0x21] = *piVar6;
        }
      }
      param_1[0x22] = 1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x44833f26,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x22] = *piVar6;
        }
      }
      param_1[0x23] = 1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x44ae2034,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x23] = *piVar6;
        }
      }
      param_1[0x24] = -1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x86eec9cd,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x24] = *piVar6;
        }
      }
      param_1[0x25] = 0;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xe603d9c3,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          piVar6 = FUN_0041ea70(unaff_EBP);
          param_1[0x25] = *piVar6;
        }
      }
      param_1[0x26] = 0;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xdfef8f2d,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          piVar6 = FUN_0041ea70(unaff_EBP);
          param_1[0x26] = *piVar6;
        }
      }
      *(undefined1 *)(param_1 + 0x27) = 1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x2ba82aec,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
          puVar7 = FUN_0041e920(unaff_EBP);
          *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)puVar7;
        }
      }
      param_1[0x28] = -1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xd2df8e4d,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x28] = *piVar6;
        }
      }
      param_1[0x29] = -1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0x930166a3,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x29] = *piVar6;
        }
      }
      param_1[0x2a] = -0xf0f10;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xa798fc58,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x2a] = *piVar6;
        }
      }
      param_1[0x2b] = -1;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xfcfe75a2,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x2b] = *piVar6;
        }
      }
      param_1[0x2c] = -0xaaaaab;
      if ((int *)*piVar11 != (int *)0x0) {
        cVar4 = (**(code **)(*(int *)*piVar11 + 0x24))((void *)(*piVar11), 0xbef43c38,&stack0xffffffd4);
        if ((cVar4 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(unaff_EBP);
          param_1[0x2c] = *piVar6;
        }
      }
      unaff_ESI = unaff_ESI & 0xff000000;
      puVar7 = &DAT_0149c5d8;
      piVar6 = param_1 + 0x11;
      do {
        *piVar6 = 0;
        piVar6[1] = 0x510a95b;
        piVar6[2] = 0x40464100;
        uVar8 = FUN_006a12a0((int *)*piVar11,*puVar7,piVar6,iVar13,iVar14);
        if (((char)uVar8 != '\0') && ((char)(unaff_ESI >> 0x10) == '\0')) {
          cSPUILayout_cSPUILayout(&uStack_24);
          uVar9 = cSPUILayout_Init(&uStack_24,piVar6,'\0',0x5b598fa);
          if ((char)uVar9 == '\0') {
            *piVar6 = 0;
          }
          else {
            piVar5 = (int *)FUN_01077ae0((int)&uStack_24);
            if (piVar5 != (int *)0x0) {
              pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
              fVar1 = pfVar10[1];
              fVar2 = pfVar10[3];
              param_1[0x2d] = (int)(pfVar10[2] - *pfVar10);
              param_1[0x2e] = (int)(fVar2 - fVar1);
              unaff_ESI = CONCAT13((char)(unaff_ESI >> 0x18),0x10000);
            }
          }
          FUN_00811fe0(&uStack_24);
        }
        puVar7 = puVar7 + 1;
        piVar6 = piVar6 + 3;
      } while ((int)puVar7 < ((int)GIMG(0x149c5ec)));
      if ((char)(unaff_ESI >> 0x10) != '\0') {
        fVar1 = (float)param_1[0x22];
        if (param_1[0x22] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        param_1[0x2f] = (int)(fVar1 * ((float)param_1[0x2d] + (float)param_1[0x25]));
        fVar1 = (float)param_1[0x23];
        if (param_1[0x23] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        param_1[0x30] = (int)(fVar1 * ((float)param_1[0x2e] + (float)param_1[0x26]));
        if ((void *)param_1[7] != (void *)0x0) {
          piVar6 = cSPUILayout_FindWindowByID((void *)param_1[7],iVar3,'\x01');
          piVar11 = (int *)param_1[9];
          if (piVar6 != piVar11) {
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            param_1[9] = (int)piVar6;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 4))((void *)(piVar11));
            }
          }
          if ((int *)param_1[9] != (int *)0x0) {
            piVar6 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x5f7c9b3,0);
            piVar11 = param_1 + 10;
            FUN_00b5f950(piVar11,piVar6);
            if (*piVar11 != 0) {
              (**(code **)(*(int *)param_1[9] + 0x104))(param_1);
              pfVar10 = (float *)(**(code **)(*(int *)*piVar11 + 0x38))((void *)(*piVar11));
              (**(code **)(*(int *)*piVar11 + 0x70))
                        ((void *)(*piVar11), ((pfVar10[2] - *pfVar10) - (float)param_1[0x2f]) * 0.5 + *pfVar10,
                         ((pfVar10[3] - pfVar10[1]) - (float)param_1[0x30]) * 0.5 + pfVar10[1]);
              (**(code **)(*(int *)*piVar11 + 0x74))((void *)(*piVar11), param_1[0x2f],param_1[0x30]);
              (**(code **)(*(int *)*piVar11 + 0x7c))((void *)(*piVar11), 0x400,1);
              piVar11 = FUN_00806370();
              FUN_00b5f950(param_1 + 0xb,piVar11);
              param_1[0x38] = 0;
              param_1[0x39] = 0;
              if (param_1[0x28] != -1) {
                uVar9 = 1;
                piVar11 = param_1 + 3;
                puVar12 = &DAT_0149c604;
                *(bool *)((int)param_1 + 0xe9) = param_1[0x28] == 1;
                piVar6 = (int *)SP_MessageServer();
                FUN_004db620(param_1 + 0x40,piVar6,(int)piVar11,(int)puVar12,uVar9);
              }
              if ((char)param_1[0x3a] != '\0') {
                (**(code **)(*param_1 + 0x28))((void *)(param_1));
                (**(code **)(*param_1 + 0x24))((void *)(param_1));
              }
              unaff_ESI = 0x1000000;
            }
          }
        }
      }
    }
  }
  return (char)(unaff_ESI >> 0x18);
}
#undef uStack_24

// FUN_01078820 @ 0x01078820 (SporeApp(V2).c:1983545) [ci_lift, vcall_this]
char FUN_01078820_ghidra(void *this, int *param_1, int param_2)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined **)((int)this + 0x14) = &DAT_00b1b104;
  *(undefined4 *)((int)this + 0x18) = 0x5f4d5e7;
  *(undefined1 *)((int)this + 0xe8) = 0;
  *(undefined1 *)((int)this + 0xe9) = 0;
  cVar2 = FUN_01078120(this);
  if (cVar2 != '\0') {
    iVar1 = (int)this + 0xc;
    piVar3 = (int *)SP_MessageServer();
    *(int **)((int)this + 0xec) = piVar3;
    *(int *)((int)this + 0xf0) = iVar1;
    *(undefined **)((int)this + 0xf4) = &DAT_0149c608;
    *(undefined4 *)((int)this + 0xf8) = 1;
    *(undefined4 *)((int)this + 0xfc) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,0xf62def);
    }
  }
  return cVar2;
}

// FUN_010788d0 @ 0x010788d0 (SporeApp(V2).c:1983585) [ci_lift, code_label, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_010788d0_ghidra(int param_1)
{
  extern uint LAB_0107895f();
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  void *this;
  undefined4 uVar11;
  code *pcVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  longlong lVar16;
  
  if (!(*(int *)(param_1 + 200) == 0 && *(int *)(param_1 + 0xcc) == 0)) {
    pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    if (*(float *)(param_1 + 0x84) <= 0.0) {
  LAB_0107895f: ;
      *(uint *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      fVar15 = 1.0;
    }
    else {
      lVar16 = FUN_0093a3a0((uint *)(param_1 + 200));
      fVar15 = ((float)lVar16 * *(float *)(param_1 + 0xdc)) / *(float *)(param_1 + 0x84);
      if (1.0 <= fVar15) goto LAB_0107895f;
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x70))
              ((void *)(*(int *)(param_1 + 0x2c)), *(float *)(param_1 + 0xe0) * fVar15 + (1.0 - fVar15) * fVar1,
               *(float *)(param_1 + 0xe4) * fVar15 + (1.0 - fVar15) * fVar2);
  }
  piVar13 = *(int **)(param_1 + 0x30);
  piVar3 = *(int **)(param_1 + 0x34);
  do {
    if (piVar13 == piVar3) {
      return;
    }
    if ((char)piVar13[2] == '\0') {
      piVar7 = (int *)FUN_01077ae0(*piVar13);
      piVar8 = (int *)(**(code **)(*piVar7 + 0xb4))((void *)(piVar7), 0x600db9c);
      if ((piVar8 != (int *)0x0) &&
         (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x707459dd), piVar8 != (int *)0x0)) {
        cVar4 = (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,cVar4);
        piVar9 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x62840d8,0);
        if (piVar9 != (int *)0x0) {
          if (cVar4 == '\0') {
            uVar11 = *(undefined4 *)(param_1 + 0xa8);
          }
          else {
            uVar11 = *(undefined4 *)(param_1 + 0xa4);
          }
          (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), uVar11);
        }
        piVar9 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x8ed27e7a);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 4,(char)piVar8[10]);
        }
        piVar9 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x5f792ed,0);
        if (piVar9 != (int *)0x0) {
          iVar10 = *piVar9;
          uVar5 = (**(code **)(*piVar8 + 0x44))((void *)(piVar8));
          (**(code **)(iVar10 + 0x7c))(1,uVar5);
        }
        iVar10 = FUN_01002bd0();
        this = (void *)FUN_00a1ad60(iVar10);
        iVar10 = FUN_00ff3fb0(this,piVar8);
        if (iVar10 != 0) {
          fVar1 = (float)piVar13[1];
          fVar14 = FUN_01050a60(iVar10);
          piVar13[1] = (int)(float)fVar14;
          if (fVar1 != (float)fVar14) {
            if ((float)fVar14 == 0.0) {
              pcVar12 = *(code **)(*piVar7 + 0x108);
LAB_01078b45: ;
              (*pcVar12)((void *)(piVar7), param_1);
            }
            else if (fVar1 == 0.0) {
              pcVar12 = *(code **)(*piVar7 + 0x104);
              goto LAB_01078b45;
            }
            (**(code **)(*piVar7 + 0x90))((void *)(piVar7));
          }
        }
      }
    }
    piVar13 = piVar13 + 3;
  } while( true );
}

// FUN_01078b80 @ 0x01078b80 (SporeApp(V2).c:1983688) [vcall_this]
void FUN_01078b80(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0xe0) = param_1;
  *(undefined4 *)((int)this + 0xe4) = param_2;
  if (*(float *)((int)this + 0x84) <= 0.0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 0x70))((void *)(*(int *)((int)this + 0x2c)), param_1,param_2);
    FUN_01077e20((int)this);
    return;
  }
  FUN_00571e80((DWORD *)((int)this + 200));
  FUN_01077e20((int)this);
  return;
}

// FUN_01078bf0 @ 0x01078bf0 (SporeApp(V2).c:1983705)
int * FUN_01078bf0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 4); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar2 + 4);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 4);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_01078c70 @ 0x01078c70 (SporeApp(V2).c:1983737) [ci_lift, frame]
int * FUN_01078c70_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_01079ea0(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_01078d30 @ 0x01078d30 (SporeApp(V2).c:1983799) [vcall_this]
void FUN_01078d30(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_1[1] = param_3[1];
    *(char *)(param_1 + 2) = (char)param_3[2];
  }
  return;
}

// FUN_01078d90 @ 0x01078d90 (SporeApp(V2).c:1983825) [ci_lift, frame]
int * FUN_01078d90_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,"Simulator",0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_4

// FUN_01078ec0 @ 0x01078ec0 (SporeApp(V2).c:1983882) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01078ec0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(**(code **)(**(int **)((int)param_1 + 0x2c) + 0x38))((void *)(*(int *)((int)param_1 + 0x2c)));
  if (*(int *)((int)param_1 + 0x80) == 0x120ad1fb) {
    fStack_8 = *(float *)((int)param_1 + 0xc0) - (pfVar1[3] - pfVar1[1]);
    fStack_4 = *(float *)((int)param_1 + 0xe4) - *(float *)((int)param_1 + 0xc0);
    pfVar1 = &fStack_8;
    if (fStack_8 <= fStack_4) {
      pfVar1 = &fStack_4;
    }
    FUN_01078b80(param_1,*(undefined4 *)((int)param_1 + 0xe0),*pfVar1);
    return GHIDRA_UNKNOWN_RET;
  }
  fStack_4 = *(float *)((int)param_1 + 0xbc) - (pfVar1[2] - *pfVar1);
  fStack_8 = *(float *)((int)param_1 + 0xe0) - *(float *)((int)param_1 + 0xbc);
  pfVar1 = &fStack_4;
  if (fStack_4 <= fStack_8) {
    pfVar1 = &fStack_8;
  }
  FUN_01078b80(param_1,*pfVar1,*(undefined4 *)((int)param_1 + 0xe4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_8
#undef fStack_4

// FUN_01078fa0 @ 0x01078fa0 (SporeApp(V2).c:1983912) [ci_lift, frame, unknown_ret]
undefined4 FUN_01078fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = &local_8;
  if (*(int *)((int)param_1 + 0x80) == 0x120ad1fb) {
    local_4 = *(float *)((int)param_1 + 0xe4) + *(float *)((int)param_1 + 0xc0);
    local_8 = 0.0;
    if (local_4 <= 0.0) {
      pfVar1 = &local_4;
    }
    FUN_01078b80(param_1,*(undefined4 *)((int)param_1 + 0xe0),*pfVar1);
    return GHIDRA_UNKNOWN_RET;
  }
  local_8 = *(float *)((int)param_1 + 0xe0) + *(float *)((int)param_1 + 0xbc);
  local_4 = 0.0;
  pfVar1 = &local_4;
  if (local_8 <= 0.0) {
    pfVar1 = &local_8;
  }
  FUN_01078b80(param_1,*pfVar1,*(undefined4 *)((int)param_1 + 0xe4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_01079040 @ 0x01079040 (SporeApp(V2).c:1983941) [frame]
void FUN_01079040(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = &local_8;
  local_4 = (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) / 0xc;
  local_8 = 1;
  if (local_4 != 0) {
    piVar2 = &local_4;
  }
  if (param_1 < (*piVar2 - 1U) / (uint)(*(int *)((int)this + 0x8c) * *(int *)((int)this + 0x88)) + 1
     ) {
    if (*(int *)((int)this + 0x80) == 0x120ad1fb) {
      fVar1 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_01078b80(this,*(undefined4 *)((int)this + 0xe0),-(fVar1 * *(float *)((int)this + 0xc0)));
      return;
    }
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_01078b80(this,-(fVar1 * *(float *)((int)this + 0xbc)),*(undefined4 *)((int)this + 0xe4));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_01079110 @ 0x01079110 (SporeApp(V2).c:1983976)
void FUN_01079110(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_01078c70(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_01079170 @ 0x01079170 (SporeApp(V2).c:1984001)
undefined4 * FUN_01079170(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_010780c0(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_010791d0 @ 0x010791d0 (SporeApp(V2).c:1984028)
int * FUN_010791d0(void *this, void *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_01078d90(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_01079260 @ 0x01079260 (SporeApp(V2).c:1984061) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_01079260_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_010792fe();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  void *this_00;
  float *pfVar15;
  float fVar16;
  int iVar17;
  float unaff_ESI;
  float10 fVar18;
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define aiStack_38 GHIDRA_FARR(int, [2], 0x38)
#define aiStack_30 GHIDRA_FARR(int, [2], 0x30)
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_61 = 0;
  if (param_2[2] == 0xd) {
    if (*(int **)((int)this + 0x24) != param_1) {
      if (param_1 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
      }
      piVar11 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x600db9c);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x707459dd);
      }
      iVar12 = FUN_01002bd0();
      pvVar13 = (void *)FUN_00a1ad60(iVar12);
      if (((piVar10 != (int *)0x0) && (pvVar13 != (void *)0x0)) && (piVar11 != (int *)0x0)) {
        iVar12 = FUN_00ff3fb0(pvVar13,piVar11);
        FUN_01050a60(iVar12);
        uVar8 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
        pvVar13 = (void *)param_2[6];
        piVar10 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
        piVar10 = (int *)FUN_0059ed00(piVar10);
        pfVar15 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fStack_18 = pfVar15[2] - *pfVar15;
        fStack_14 = pfVar15[3] - pfVar15[1];
        uStack_20 = 0;
        uStack_1c = 0;
        fVar16 = (float)(**(code **)(*param_1 + 0x30))((void *)(param_1));
        fStack_8 = (float)(**(code **)(*param_1 + 0xa4))((void *)(param_1));
        uStack_10 = 1;
        uStack_c = 0;
        fStack_4 = fVar16;
        (**(code **)(*piVar10 + 0x10))((void *)(piVar10), pvVar13,&uStack_20,&uStack_10);
        if ((uVar8 >> 2 & 1) == 0) {
          fStack_4 = DAT_015b9560 - DAT_016e339c * unaff_ESI;
          fStack_8 = DAT_016e339c;
        }
        else {
          fStack_4 = DAT_015b9560;
          fStack_8 = DAT_016e339c * unaff_ESI;
        }
        fStack_8 = DAT_015b9560 - fStack_8;
        iVar12 = (**(code **)(piVar10[3] + 0x10))((void *)(piVar10 + 3), 4);
        if (iVar12 != 0) {
          iVar14 = *(int *)(iVar12 + 0x1c);
          iVar5 = *(int *)(iVar12 + 0x20);
          pfVar15 = (float *)FUN_00830c90(piVar10,aiStack_40,4);
          fVar1 = *pfVar15;
          fVar2 = pfVar15[1];
          pfVar15 = (float *)FUN_00830cc0(piVar10,aiStack_38,4);
          fVar3 = *pfVar15;
          fVar4 = pfVar15[1];
          iVar17 = FUN_00830c80(piVar10,4);
          piVar11 = (int *)FUN_0095bc10(pvVar13,0);
          FUN_00805bb0(piVar11,fVar3 + fStack_48,fVar4 + fStack_44,fVar1 * (float)iVar14,
                       fVar2 * (float)iVar5,iVar17,iVar17,ghidra_p2f((void *)(param_1)),fVar16,iVar12,0.05);
          FUN_0095bb20((int)pvVar13);
        }
        iVar12 = FUN_00830cf0(piVar10,0);
        if (iVar12 != 0) {
          iVar14 = *(int *)(iVar12 + 0x1c);
          iVar5 = *(int *)(iVar12 + 0x20);
          pfVar15 = (float *)FUN_00830d30(piVar10,aiStack_30,4);
          fVar1 = *pfVar15;
          fVar2 = pfVar15[1];
          pfVar15 = (float *)FUN_00830d60(piVar10,aiStack_28,4);
          fVar3 = *pfVar15;
          fVar4 = pfVar15[1];
          iVar17 = FUN_00830d10(piVar10,4);
          piVar10 = (int *)FUN_0095bc10(pvVar13,0);
          FUN_00805bb0(piVar10,fVar3 + fStack_48,fVar4 + fStack_44,fVar1 * (float)iVar14,
                       fVar2 * (float)iVar5,iVar17,iVar17,ghidra_p2f((void *)(param_1)),fVar16,iVar12,0.05);
          FUN_0095bb20((int)pvVar13);
        }
        local_61 = 1;
      }
    }
  }
  else if (param_2[2] == 0x287259f6) {
    uVar8 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar8 < 0x5f72d8b) {
      if (uVar8 == 0x5f72d8a) {
        FUN_01078fa0(this);
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if (piVar10 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
        }
LAB_010792b8: ;
        FUN_00435ed0(0xa25c8861,uVar9);
        return 1;
      }
      if (uVar8 != 0x34ef68d) {
        if (uVar8 != 0x5f72d7c) goto LAB_010792fe;
        FUN_01078ec0(this);
        uVar9 = FUN_00435e90();
        goto LAB_010792b8;
      }
    }
    else if (uVar8 != 0x70648eae) {
LAB_010792fe: ;
      if (9 < uVar8 + 0xfa08d260) {
        return 0;
      }
      FUN_01079040(this,uVar8 + 0xfa08d260);
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xa25c8861,uVar9);
      return 1;
    }
    piVar10 = (int *)FUN_01077b40((int *)*param_2);
    cVar6 = FUN_01077900(piVar10);
    piVar11 = (int *)EA_Audio_GetSystemAT();
    if (piVar11 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
    }
    FUN_00435ed0((-(uint)(cVar6 != '\0') & 0xc7a71bcf) + 0x42f52773,uVar9);
    local_61 = 1;
    if (((cVar6 != '\0') && (piVar10 != (int *)0x0)) &&
       (cVar6 = (**(code **)(*piVar10 + 0x40))((void *)(piVar10)), cVar6 != '\0')) {
      iVar12 = FUN_00b3d4a0();
      uVar9 = FUN_00ae9390(iVar12);
      if ((char)uVar9 == '\0') {
        iVar12 = FUN_01002bd0();
        pvVar13 = (void *)FUN_00a1ad60(iVar12);
        if (((pvVar13 != (void *)0x0) && (iVar12 = FUN_00ff3fb0(pvVar13,piVar10), iVar12 != 0)) &&
           (bVar7 = FUN_0104feb0(iVar12), !bVar7)) {
          iVar14 = FUN_00b3d300();
          pvVar13 = (void *)FUN_00f67d90(iVar14);
          if ((pvVar13 != (void *)0x0) && (bVar7 = FUN_00c772c0(pvVar13,0x65fef10), !bVar7)) {
            FUN_00c77bf0(pvVar13,0x65fef10);
            uVar9 = 0x34235299;
            this_00 = (void *)FUN_010666a0();
            FUN_0106dcd0(this_00,uVar9);
          }
          fVar18 = GetDepthFallOff(iVar12);
          if ((((float10)0 < fVar18) && (pvVar13 != (void *)0x0)) &&
             (bVar7 = FUN_00c772c0(pvVar13,0x6788f1c), !bVar7)) {
            FUN_00c77bf0(pvVar13,0x6788f1c);
            uVar9 = 0xb396e5bb;
            pvVar13 = (void *)FUN_010666a0();
            FUN_0106dcd0(pvVar13,uVar9);
            return 1;
          }
        }
      }
    }
  }
  return local_61;
}
#undef local_61
#undef fStack_48
#undef fStack_44
#undef aiStack_40
#undef aiStack_38
#undef aiStack_30
#undef aiStack_28
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_01079890 @ 0x01079890 (SporeApp(V2).c:1984260)
void FUN_01079890(void *this, uint param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_01077b70(this,param_1,&param_1);
  if ((char)uVar1 != '\0') {
    FUN_01079040(this,param_1 / (uint)(*(int *)((int)this + 0x8c) * *(int *)((int)this + 0x88)));
  }
  return;
}

// FUN_010798d0 @ 0x010798d0 (SporeApp(V2).c:1984274) [code_label, frame]
int * FUN_010798d0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0107994b();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_0107994b;
        FUN_01079110(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_01079110(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_0107994b: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}
#undef local_8

// FUN_010799d0 @ 0x010799d0 (SporeApp(V2).c:1984323) [ci_lift, regvars, stackref]
undefined4 * FUN_010799d0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_010798d0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_010799f0 @ 0x010799f0 (SporeApp(V2).c:1984333) [vcall_this]
int * FUN_010799f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_01078000(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 3) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_01079a60 @ 0x01079a60 (SporeApp(V2).c:1984354) [frame, vcall_this]
void FUN_01079a60(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  piVar5 = param_3;
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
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
      piVar5 = (int *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Simulator",0);
    }
    piVar3 = param_1;
    piVar1 = *(int **)this;
    param_1 = FUN_01077fb0(piVar1,param_1,piVar5);
    FUN_010779a0(piVar1,piVar3,(int)piVar5);
    FUN_01077f70(param_1,uVar4,param_3);
    piVar1 = param_1 + uVar4 * 3;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_01077fb0(piVar3,param_1,piVar1);
    FUN_010779a0(piVar3,param_1,(int)piVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(int **)this = piVar5;
    *(int **)((int)this + 4) = param_3;
    *(int **)((int)this + 8) = piVar5 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = (int *)*param_3;
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
    local_4 = (undefined1)piVar5[2];
    local_8 = piVar5[1];
    piVar5 = *(int **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
    if (uVar4 < uVar6) {
      FUN_01077f10((int *)&param_3,piVar5 + uVar4 * -3,piVar5,(int)piVar5);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0xc;
      FUN_01078060((int)param_1,(int)(piVar5 + uVar4 * -3),piVar5);
      FUN_01078d30(piVar1,piVar1 + uVar4 * 3,(int *)&local_c);
    }
    else {
      FUN_01077f70(piVar5,uVar4 - uVar6,(int *)&local_c);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0xc;
      FUN_01077f10((int *)&param_1,param_1,piVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
      FUN_01078d30(piVar1,piVar5,(int *)&local_c);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))((void *)(local_c));
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01079c70 @ 0x01079c70 (SporeApp(V2).c:1984436) [frame]
void FUN_01079c70(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_01079170(&local_14,this);
  if (param_1 != this) {
    FUN_010791d0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_010791d0(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_01079d10 @ 0x01079d10 (SporeApp(V2).c:1984473) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_01079d10_ghidra(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  float fVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined2 *puVar6;
  float fVar7;
  undefined2 *puVar8;
#define auStack_14 GHIDRA_FARR(undefined2, [10], 0x14)
  
  piVar2 = (int *)FUN_01077ae0((int)param_1);
  if (piVar2 != (int *)0x0) {
    FUN_008121b0(param_1,*(int **)((int)this + 0x2c),'\0',0x5b598fa);
    if (*(int *)((int)this + 0x80) == 0x120ad1fb) {
      uVar3 = param_2 / *(uint *)((int)this + 0x88);
      uVar5 = param_2 % *(uint *)((int)this + 0x88);
    }
    else {
      uVar5 = param_2 / *(uint *)((int)this + 0x8c);
      uVar3 = param_2 % *(uint *)((int)this + 0x8c);
    }
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar7 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar7 = fVar7 * (*(float *)((int)this + 0xb4) + *(float *)((int)this + 0x94));
    (**(code **)(*piVar2 + 0x70))
              ((void *)(piVar2), fVar7,fVar1 * (*(float *)((int)this + 0xb8) + *(float *)((int)this + 0x98)));
    puVar6 = (undefined2 *)0x62840d8;
    piVar4 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x62840d8,0);
    if (piVar4 != (int *)0x0) {
      puVar8 = auStack_14;
      auStack_14[0] = 0;
      if (param_2 % (uint)(*(int *)((int)this + 0x8c) * *(int *)((int)this + 0x88)) < 10) {
        FUN_010799d0((undefined4 *)&stack0xffffffd8,&_Format_013f01bc);
      }
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), puVar8);
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), *(undefined4 *)((int)this + 0xa8));
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,*(undefined1 *)((int)this + 0xe9));
      if (((2 < (int)((int)fVar7 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined2 *)0x0)) &&
         (puVar6 != puVar8)) {
        FUN_00f47380((int)puVar6);
      }
    }
  }
  return piVar2;
}
#undef auStack_14

// FUN_01079ea0 @ 0x01079ea0 (SporeApp(V2).c:1984530) [frame]
void FUN_01079ea0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"Simulator",0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_01079110(this,param_1);
  }
  FUN_01079170(local_14,this);
  FUN_01079c70(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_01079f90 @ 0x01079f90 (SporeApp(V2).c:1984571)
void FUN_01079f90(int param_1)
{
  int *piVar1;
  
  FUN_010799f0((void *)(param_1 + 0x30),*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x114);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x114) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x118),*(int *)(param_1 + 0x11c),
                 *(uint *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
  }
  *(undefined1 *)(param_1 + 0xe8) = 0;
  FUN_01077d30(param_1);
  return;
}

// FUN_01079ff0 @ 0x01079ff0 (SporeApp(V2).c:1984590) [frame]
void FUN_01079ff0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0xc) < param_1) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_4 = 1;
    FUN_01079a60(this,piVar1,param_1 - ((int)piVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_010799f0(this,(int *)(iVar2 + param_1 * 0xc),piVar1);
  return;
}
#undef local_c
#undef local_4

// FUN_0107a070 @ 0x0107a070 (SporeApp(V2).c:1984613) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0107a070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int *unaff_retaddr;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(char *)((int)this + 0x9c) == '\0') || (local_24 = param_1[9], local_24 == 0xffffffff)) {
    local_24 = 0;
    for (iVar5 = *(int *)((int)this + 0x30);
        (iVar5 != *(int *)((int)this + 0x34) && (*(char *)(iVar5 + 8) == '\0')); iVar5 = iVar5 + 0xc
        ) {
      local_24 = local_24 + 1;
    }
  }
  if ((uint)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) / 0xc) <= local_24) {
    FUN_01079ff0((int *)((int)this + 0x30),local_24 + 1);
  }
  iVar5 = *(int *)((int)this + 0x30);
  piVar1 = (int *)(iVar5 + local_24 * 0xc);
  if (*(char *)(iVar5 + 8 + local_24 * 0xc) != '\0') {
    local_18 = *(int *)((int)this + 0x44);
    local_14 = *(undefined4 *)((int)this + 0x48);
    local_10 = *(int **)((int)this + 0x4c);
    piVar8 = param_1;
    iVar5 = FUN_01002bd0();
    this_00 = (void *)FUN_00a1ad60(iVar5);
    iVar5 = FUN_00ff3fb0(this_00,piVar8);
    if (iVar5 != 0) {
      uVar6 = FUN_0104ccf0(iVar5);
      if ((char)uVar6 == '\0') {
        bVar3 = FUN_0104feb0(iVar5);
        if (bVar3) {
          local_18 = *(int *)((int)this + 0x5c);
          local_14 = *(undefined4 *)((int)this + 0x60);
          local_10 = *(int **)((int)this + 100);
        }
        else {
          uVar6 = FUN_0104ccd0(iVar5);
          if ((char)uVar6 != '\0') {
            local_18 = *(int *)((int)this + 0x50);
            local_14 = *(undefined4 *)((int)this + 0x54);
            local_10 = *(int **)((int)this + 0x58);
          }
        }
      }
      else {
        local_18 = *(int *)((int)this + 0x68);
        local_14 = *(undefined4 *)((int)this + 0x6c);
        local_10 = *(int **)((int)this + 0x70);
      }
    }
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)cSPUILayout_cSPUILayout(puVar7);
    }
    local_20 = (int *)*piVar1;
    if (piVar8 != local_20) {
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      *piVar1 = (int)piVar8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 8))((void *)(local_20));
      }
    }
    uVar6 = cSPUILayout_Init((void *)*piVar1,&local_18,'\0',0x5b598fa);
    if ((char)uVar6 == '\0') {
      piVar8 = (int *)*piVar1;
      if (piVar8 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    else {
      piVar8 = FUN_01079d10(this,(void *)*piVar1,local_24);
      if (piVar8 != (int *)0x0) {
        iVar5 = *piVar8;
        iVar9 = FUN_010666a0();
        FUN_0106edc0(iVar9);
        (**(code **)(iVar5 + 0x50))();
        iVar5 = *piVar8;
        cVar4 = (**(code **)(*unaff_retaddr + 0x20))((void *)(unaff_retaddr));
        (**(code **)(iVar5 + 0x54))((-(uint)(cVar4 != '\0') & 0x92ea67df) + 0x70648eae);
        (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x600db9c,iStack_4 + 0xc);
        iVar5 = *piVar8;
        uVar10 = FUN_010666a0();
        (**(code **)(iVar5 + 0x104))(uVar10);
        piVar2 = local_10;
        (**(code **)(*local_10 + 0x30))((void *)(local_10), &local_20);
        iVar5 = FUN_010666a0();
        FUN_00807c70(piVar8,*(void **)(iVar5 + 0x254),local_24);
        cVar4 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), &stack0xffffffc8,&stack0xffffffcc);
        if (cVar4 != '\0') {
          FUN_00806b20(piVar8,iStack_1c,(int)local_20);
        }
        FUN_01077bf0(this,piVar2);
        *(undefined1 *)(piVar1 + 2) = 0;
      }
    }
  }
  if (*(char *)((int)this + 0x9c) != '\0') {
    param_1[9] = local_24;
  }
  return;
}
#undef local_24
#undef local_20
#undef iStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef iStack_4

// FUN_0107a300 @ 0x0107a300 (SporeApp(V2).c:1984741) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0107a300_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar8 = *(int *)((int)param_1 + 0x8c) * *(int *)((int)param_1 + 0x88);
  local_c = (*(int *)((int)param_1 + 0x34) - *(int *)((int)param_1 + 0x30)) / 0xc;
  local_4 = uVar8;
  local_8 = 1;
  puVar6 = &local_8;
  if (local_c != 0) {
    puVar6 = &local_c;
  }
  uVar3 = *puVar6 - 1;
  if (uVar3 != 0) {
    pcVar7 = (char *)(*(int *)((int)param_1 + 0x30) + 8 + uVar3 * 0xc);
    do {
      if (*pcVar7 == '\0') break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar7 + -0xc;
    } while (uVar3 != 0);
  }
  puVar6 = (uint *)((int)param_1 + 0x90);
  if (*(int *)((int)param_1 + 0x90) == -1) {
    uVar3 = (uVar3 / uVar8 + 1) * uVar8;
  }
  else {
    local_8 = uVar3 + 1;
    if (*puVar6 < uVar3 + 1) {
      puVar6 = &local_8;
    }
    uVar3 = *puVar6;
  }
  local_10 = uVar3;
  FUN_01079ff0((void *)((int)param_1 + 0x30),uVar3);
  local_c = 0;
  if (uVar3 != 0) {
    local_8 = 0;
    do {
      piVar9 = (int *)(*(int *)((int)param_1 + 0x30) + local_8);
      if ((((char)piVar9[2] != '\0') && (*piVar9 == 0)) && (*(int *)((int)param_1 + 0x74) != 0)) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
        }
        piVar1 = (int *)*piVar9;
        if (piVar5 != piVar1) {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          *piVar9 = (int)piVar5;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))((void *)(piVar1));
          }
        }
        cSPUILayout_Init((void *)*piVar9,(int *)((int)param_1 + 0x74),'\0',0x5b598fa);
        FUN_01079d10(param_1,(void *)*piVar9,local_c);
        uVar8 = local_4;
        uVar3 = local_10;
      }
      local_8 = local_8 + 0xc;
      local_c = local_c + 1;
    } while (local_c < uVar3);
  }
  local_4 = 1;
  puVar6 = &local_4;
  if (uVar3 != 0) {
    puVar6 = &local_10;
  }
  local_4 = (*puVar6 - 1) / uVar8 + 1;
  if (*(int *)((int)param_1 + 0x80) != 0x120ad1fb) {
    fVar2 = (float)(int)local_4;
    if ((int)local_4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x74))
              ((void *)(*(int *)((int)param_1 + 0x2c)), fVar2 * *(float *)((int)param_1 + 0xbc),*(undefined4 *)((int)param_1 + 0xc0));
    FUN_01077e20((int)param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  fVar2 = (float)(int)local_4;
  if ((int)local_4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x74))
            ((void *)(*(int *)((int)param_1 + 0x2c)), *(undefined4 *)((int)param_1 + 0xbc),fVar2 * *(float *)((int)param_1 + 0xc0));
  FUN_01077e20((int)param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0107a510 @ 0x0107a510 (SporeApp(V2).c:1984848) [vcall_this]
void FUN_0107a510(void *param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)((int)param_1 + 0xe8) == '\0') {
    iVar1 = FUN_01002bd0();
    iVar1 = FUN_00a1ad60(iVar1);
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00ff3f00(iVar1);
      if (piVar2 != (int *)0x0) {
        FUN_0107a070(param_1,piVar2);
      }
    }
    iVar1 = (int)param_1 + 0xc;
    piVar2 = (int *)SP_MessageServer();
    *(int **)((int)param_1 + 0x114) = piVar2;
    *(int *)((int)param_1 + 0x118) = iVar1;
    *(undefined4 **)((int)param_1 + 0x11c) = &DAT_0149c60c;
    *(undefined4 *)((int)param_1 + 0x120) = 4;
    *(undefined4 *)((int)param_1 + 0x124) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_0149c60c + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x10);
    }
    *(undefined1 *)((int)param_1 + 0xe8) = 1;
  }
  return;
}

// FUN_0107a5b0 @ 0x0107a5b0 (SporeApp(V2).c:1984885) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0107a5b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int *this;
  char cVar1;
  int iVar2;
  int *piVar3;
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    local_34 = 0;
    local_30 = piVar3;
    iStack_28 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    if (0 < iStack_28) {
      this = param_1 + 0x50;
      do {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), iVar2);
        (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
        FUN_00a23ef0(this,&iStack_28,(uint *)&stack0xffffffc4);
        cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), piVar3);
        iVar2 = iStack_24;
        if ((bool)cVar1 != (*(int *)(param_1[0x51] + param_1[0x52] * 4) != iStack_24)) {
          if (cVar1 == '\0') {
            FUN_01077ce0(param_1,(int)piVar3);
            FUN_01078bf0(this,aiStack_1c,iVar2,piStack_20);
          }
          else {
            FUN_0107a070(param_1,piVar3);
            uStack_2c = uStack_2c & 0xffffff00;
            FUN_006758a0(this,auStack_14,&uStack_38);
          }
        }
        iVar2 = local_34 + 1;
        piVar3 = local_30;
        local_34 = iVar2;
      } while (iVar2 < iStack_28);
    }
  }
  return;
}
#undef uStack_38
#undef local_34
#undef local_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef piStack_20
#undef aiStack_1c
#undef auStack_14

// FUN_0107a6b0 @ 0x0107a6b0 (SporeApp(V2).c:1984939) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0107a6b0_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0107a957();
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 < 0x62b4606) {
    if (param_1 == 0x62b4605) {
      piVar2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 1);
      bVar7 = *piVar2 == *(int *)((int)this + 0x94);
      cVar1 = *(char *)((int)this + 0xdd);
      piVar2 = (int *)CONCAT31((int3)((uint)piVar2 >> 8),bVar7);
      *(bool *)((int)this + 0xdd) = bVar7;
      if ((bool)cVar1 != bVar7) {
        uVar3 = FUN_01077d30((int)this + -0xc);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    else if (param_1 < 0x5e793ae) {
      if (param_1 == 0x5e793ad) {
        piVar2 = (int *)(**(code **)(*(int *)((int)this + -0xc) + 0x38))((void *)((int)this + -0xc), param_2);
        if ((char)piVar2 != '\0') {
          FUN_01077ce0((void *)((int)this + -0xc),(int)param_2);
          uVar3 = FUN_0107a300((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      else if (param_1 == 0xf62def) {
        local_8 = param_2[2];
        local_4 = param_2[4];
        local_c = param_2[6];
        cVar1 = FUN_004eb930((int *)((int)this + 4),&local_c);
        piVar2 = (int *)CONCAT31(extraout_var,cVar1);
        if (cVar1 != '\0') {
          FUN_01078120((int *)((int)this + -0xc));
          return CONCAT31(extraout_var_00,1);
        }
      }
      else {
        if (param_1 != 0x5e793a6) goto LAB_0107a957;
        piVar2 = (int *)(**(code **)(*(int *)((int)this + -0xc) + 0x38))((void *)((int)this + -0xc), param_2);
        if ((char)piVar2 != '\0') {
          FUN_0107a070((void *)((int)this + -0xc),param_2);
          uVar3 = FUN_0107a300((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
    else {
      if (param_1 != 0x6274486) goto LAB_0107a957;
      piVar2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 1);
      iVar4 = FUN_01077860((void *)((int)this + -0xc),-*(float *)((int)this + 0xd4),
                           *(float *)((int)this + 0xd8));
      piVar6 = (int *)(iVar4 + *piVar2);
      piVar2 = (int *)((*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0xc);
      if ((piVar6 < piVar2) &&
         (piVar2 = (int *)(*(int *)((int)this + 0x24) + (int)piVar6 * 0xc),
         *(char *)(*(int *)((int)this + 0x24) + 8 + (int)piVar6 * 0xc) == '\0')) {
        piVar2 = (int *)FUN_01077ae0(*piVar2);
        uVar5 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        if ((uVar5 & 2) != 0) {
          piVar2 = (int *)FUN_01077b40(piVar2);
          cVar1 = FUN_01077900(piVar2);
          uVar3 = FUN_00435e90();
          uVar3 = FUN_00435ed0((-(uint)(cVar1 != '\0') & 0xc7a71bcf) + 0x42f52773,uVar3);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        uVar3 = FUN_00435e90();
        uVar3 = FUN_00435ed0(0x566853b1,uVar3);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else {
    if (param_1 < 0x635ae74) {
      if (param_1 != 0x635ae73) {
        if (param_1 == 0x62bfa41) {
          uVar3 = FUN_00435e90();
          FUN_00435ed0(0xa25c8861,uVar3);
          uVar3 = FUN_01078ec0((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        param_1 = param_1 + 0xf9d4058e;
        if (param_1 == 0) {
          uVar3 = FUN_00435e90();
          FUN_00435ed0(0xa25c8861,uVar3);
          uVar3 = FUN_01078fa0((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
LAB_0107a957: ;
        return param_1 & 0xffffff00;
      }
    }
    else if (param_1 != 0x635ae7e) goto LAB_0107a957;
    piVar2 = (int *)(**(code **)(*(int *)((int)this + -0xc) + 0x38))((void *)((int)this + -0xc), param_2);
    if ((char)piVar2 != '\0') {
      piVar2 = (int *)FUN_01077bf0((void *)((int)this + -0xc),param_2);
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0107a9a0 @ 0x0107a9a0 (SporeApp(V2).c:1985055) [frame, vcall_this]
void FUN_0107a9a0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  if ((char)param_1[0x3a] != '\0') {
    return;
  }
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  puVar5 = (undefined4 *)0x0;
  if (piVar3 != (int *)0x0) {
    local_14 = 0;
    local_10 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    local_20 = 0;
    iStack_18 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    puVar6 = puVar5;
    iVar2 = 0;
    if (0 < iStack_18) {
      do {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3), local_20);
        cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), piVar4);
        puVar5 = puVar6;
        if (cVar1 != '\0') {
          if (((char)param_1[0x27] == '\0') || (piVar4[9] != -1)) {
            FUN_0107a070(param_1,piVar4);
          }
          else if (puVar6 < local_c) {
            local_10 = puVar6 + 1;
            puVar5 = local_10;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = piVar4;
            }
          }
          else {
            FUN_00b96600(&local_14,puVar6,&uStack_1c);
            puVar5 = local_10;
          }
        }
        local_20 = (int)piVar4 + 1;
        puVar6 = puVar5;
        iVar2 = local_14;
      } while (local_20 < iStack_18);
    }
    uVar7 = (int)puVar5 - iVar2 >> 2;
    uVar8 = 0;
    if (uVar7 != 0) {
      do {
        FUN_0107a070(param_1,*(int **)(iVar2 + uVar8 * 4));
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar7);
    }
    FUN_0107a300(param_1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  piVar3 = param_1 + 3;
  piVar4 = (int *)SP_MessageServer();
  uVar7 = 0;
  param_1[0x45] = (int)piVar4;
  param_1[0x46] = (int)piVar3;
  param_1[0x47] = (int)&DAT_0149c61c;
  param_1[0x48] = 4;
  param_1[0x49] = 0;
  if ((piVar4 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), piVar3,*(undefined4 *)((int)&DAT_0149c61c + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x10);
  }
  *(undefined1 *)(param_1 + 0x3a) = 1;
  FUN_01077d30((int)param_1);
  return;
}
#undef local_20
#undef uStack_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0107abb0 @ 0x0107abb0 (SporeApp(V2).c:1985147)
void FUN_0107abb0(int *param_1)
{
  if ((char)param_1[0x3a] == '\0') {
    FUN_0107a5b0(param_1);
    *(undefined1 *)(param_1 + 0x3a) = 1;
  }
  return;
}

// FUN_0107abd0 @ 0x0107abd0 (SporeApp(V2).c:1985159)
void FUN_0107abd0(int *param_1)
{
  FUN_0107a5b0(param_1);
  FUN_010788d0((int)param_1);
  return;
}

// FUN_0107ac20 @ 0x0107ac20 (SporeApp(V2).c:1985169)
void FUN_0107ac20(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    piVar1 = *(int **)(param_1 + 0x130);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x130) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x134),*(int *)(param_1 + 0x138),
                   *(uint *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x140));
    }
    FUN_00662920(*(void **)(param_1 + 0x144),0);
    FUN_00e0a640(param_1 + 0x44);
    *(undefined1 *)(param_1 + 0x40) = 0;
    FUN_00e18a30(param_1);
    return;
  }
  return;
}

// FUN_0107ac90 @ 0x0107ac90 (SporeApp(V2).c:1985192) [ci_lift, vcall_this]
void FUN_0107ac90_ghidra(void *this, int param_1, int *param_2)
{
  void *this_00;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  FUN_00e186d0(this,param_1,param_2);
  *(undefined1 *)((int)this + 0x40) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5f00928,'\x01');
  FUN_00e0a4c0((void *)((int)this + 0x44),piVar1);
  FUN_00e36b30((void *)((int)this + 0xb8));
  piVar1 = FUN_00e36650((void *)((int)this + 0xb8),0x51a37b8,'\x01');
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  *(float *)((int)this + 0x118) = pfVar2[2] - *pfVar2;
  FUN_006b54b0((void *)((int)this + 0x11c),0x2db6dad3,0x65672cb);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"UI/cSPUIFeedList",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00663040(puVar3);
  }
  piVar6 = *(int **)((int)this + 0x144);
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x144) = piVar1;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  this_00 = *(void **)((int)this + 0x144);
  piVar6 = (int *)0x0;
  uVar5 = 0;
  uVar4 = 0x1caa6cd5;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5f00660,'\x01');
  FUN_00663860(this_00,piVar1,uVar4,uVar5,piVar6);
  FUN_00662920(*(void **)((int)this + 0x144),0);
  return;
}

// FUN_0107adf0 @ 0x0107adf0 (SporeApp(V2).c:1985241) [vcall_this]
void FUN_0107adf0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_006628d0(*(int *)(param_1 + 0x144));
    piVar1 = *(int **)(param_1 + 0x144);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x144) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e0a5c0(param_1 + 0x44);
  FUN_00e36500(param_1 + 0xb8);
  FUN_00e18810(param_1);
  return;
}

// FUN_0107ae70 @ 0x0107ae70 (SporeApp(V2).c:1985262)
undefined4 * FUN_0107ae70(undefined4 *param_1)
{
  FUN_00e18bb0(param_1);
  *param_1 = &PTR_FUN_0149c66c;
  param_1[2] = &PTR_FUN_0149c650;
  param_1[3] = &PTR_LAB_0149c648;
  *(undefined1 *)(param_1 + 0x10) = 0;
  FUN_00e0a390(param_1 + 0x11);
  FUN_00e36480(param_1 + 0x2e);
  FUN_006b5060(param_1 + 0x47);
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  return param_1;
}

// FUN_0107af00 @ 0x0107af00 (SporeApp(V2).c:1985285) [ci_lift, vcall_unknown_this]
void FUN_0107af00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c66c;
  param_1[2] = &PTR_FUN_0149c650;
  param_1[3] = &PTR_LAB_0149c648;
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  piVar1 = (int *)param_1[0x4c];
  if (piVar1 != (int *)0x0) {
    param_1[0x4c] = 0;
    FUN_00571db0(piVar1,param_1[0x4d],param_1[0x4e],param_1[0x4f],param_1[0x50]);
  }
  SP_cString_cString(param_1 + 0x47);
  FUN_00e364d0(param_1 + 0x2e);
  FUN_00e0a400(param_1 + 0x11);
  FUN_00e18980(param_1);
  return;
}

// FUN_0107afa0 @ 0x0107afa0 (SporeApp(V2).c:1985313) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0107afa0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *this;
  int *this_00;
  int *piVar4;
  int iVar5;
  uint uVar6;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1;
  this = (void *)FUN_00662a20(*(void **)(param_1 + 0x144),0);
  if (this != (void *)0x0) {
    local_10 = this;
    local_4 = FUN_00664600((int)this);
    local_14 = 0;
    if (local_4 != 0) {
      do {
        uVar6 = local_14;
        this_00 = (int *)FUN_00664610(this,local_14);
        bVar3 = false;
        local_1c = 0;
        FUN_00666630(this_00,(int)&local_1c,&local_c);
        local_18 = 0;
        if (0 < local_1c) {
          piVar1 = (int *)(param_1 + 0x34);
          local_20 = 0;
          do {
            iVar2 = *(int *)(local_20 + local_c);
            piVar4 = (int *)*piVar1;
            if (piVar4 != piVar1) {
              do {
                if (piVar4[2] == iVar2) break;
                piVar4 = (int *)*piVar4;
              } while (piVar4 != piVar1);
              if (piVar4 != piVar1) {
                piVar4 = (int *)this_00[0x5f];
                bVar3 = true;
                iVar5 = FUN_00b3d3f0();
                FUN_00e30e20(*(void **)(iVar5 + 0x5c),iVar2,piVar4,0xf45f7d78,0,0);
                param_1 = local_8;
              }
            }
            local_20 = local_20 + 0xc;
            local_18 = local_18 + 1;
            uVar6 = local_14;
          } while (local_18 < local_1c);
        }
        if ((*(int *)(param_1 + 0x148) == 0) &&
           (piVar1 = *(int **)(param_1 + 0x148), this_00 != piVar1)) {
          if (this_00 != (int *)0x0) {
            (**(code **)*this_00)((void *)(this_00));
          }
          *(int **)(param_1 + 0x148) = this_00;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        if (bVar3) {
          (**(code **)(*(int *)this_00[0x28] + 0x50))(this_00[0x5f]);
          iVar2 = this_00[0x5f];
          iVar5 = FUN_00b3d3f0();
          FUN_00e30e20(*(void **)(iVar5 + 0x5c),iVar2,*(int **)(param_1 + 0x14),0x2c765c39,0,0);
        }
        local_14 = uVar6 + 1;
        this = local_10;
      } while (local_14 < local_4);
    }
    FUN_00662c10(*(void **)(param_1 + 0x144),*(int **)(param_1 + 0x148));
  }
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

// FUN_0107b120 @ 0x0107b120 (SporeApp(V2).c:1985398) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0107b120_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  char cVar2;
  int iVar3;
  int *this;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 *unaff_EBX;
  void *unaff_EBP;
  int *unaff_retaddr;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_01002bd0();
  this = (int *)FUN_00a1ad60(iVar3);
  local_10 = FUN_00b3d3d0();
  if (((param_1 != (int *)0x0) && (this != (int *)0x0)) && (local_10 != 0)) {
    *param_3 = 0xffffffff;
    local_c[0] = param_1[2];
    local_c[1] = 0;
    local_4 = 0;
    iVar3 = (**(code **)(*this + 0x68))((void *)(this), local_c);
    if (iVar3 == 0) {
      bVar1 = FUN_00ff3d10(this,(int *)&local_10);
      if (bVar1) {
        *param_1 = 3;
        return CONCAT31(extraout_var,1);
      }
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x588ba0e);
      if (cVar2 == '\0') {
        uVar4 = FUN_0103bef0(unaff_EBP,unaff_EBX,local_10,local_c[0]);
        *unaff_retaddr = ((char)uVar4 != '\0') + 1;
      }
      else {
        uVar4 = FUN_00407190(param_1,0x588ba0e,(undefined1 *)&local_4);
        if ((char)local_4 != '\0') {
          *unaff_retaddr = 0;
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
    }
    else {
      *param_1 = 3;
      uVar4 = FUN_0104cbc0(iVar3);
      if ((char)uVar4 != '\0') {
        uVar5 = FUN_00a02d30(iVar3);
        *param_3 = uVar5;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  return local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_4

// FUN_0107b260 @ 0x0107b260 (SporeApp(V2).c:1985492) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0107b260_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
#define local_54 GHIDRA_FARR(int *, [2], 0x54)
#define auStack_4c GHIDRA_FARR(undefined4, [19], 0x4c)
  
  local_54[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_54[0];
  if (local_54[0] != (int *)0x0) {
    local_54[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *piVar3;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x30608f0b,local_54);
  (**(code **)(iVar1 + 0x2c))();
  FUN_0107b120(unaff_ESI,&stack0xffffffa4,auStack_4c);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_54
#undef auStack_4c

// FUN_0107b6d0 @ 0x0107b6d0 (SporeApp(V2).c:1985521)
undefined4 * FUN_0107b6d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0107af00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0107b760 @ 0x0107b760 (SporeApp(V2).c:1985533) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0107b760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined *unaff_EBX;
  int iVar5;
  int *piVar6;
  void *this;
  int *unaff_ESI;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int **ppiVar9;
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(float, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define awStack_24 GHIDRA_FARR(wchar_t, [8], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (*(void **)(param_1 + 0x148) != (void *)0x0) {
    local_58 = 0;
    local_3c = param_1;
    FUN_00666630(*(void **)(param_1 + 0x148),(int)&local_58,&local_54);
    piVar1 = (int *)0x0;
    piVar6 = (int *)0x0;
    local_38 = 0;
    iVar7 = 0;
    local_14 = (void *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    iVar8 = local_58;
    if (0 < local_58) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar5 + local_54) == 0x140b116f) {
          local_38 = iVar7 - local_38;
          if (piVar1 < piVar6) {
            local_10 = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = local_38;
              iVar8 = local_58;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar1,&local_38);
            piVar6 = local_c;
            iVar8 = local_58;
          }
          local_38 = iVar7 + 1;
          piVar1 = local_10;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar7 < iVar8);
    }
    local_38 = iVar8 - local_38;
    if (piVar1 < piVar6) {
      piVar6 = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_38;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar1,&local_38);
      piVar6 = local_10;
    }
    pvVar3 = local_14;
    this = (void *)(local_3c + 0x44);
    local_34 = this;
    uVar2 = FUN_00e0a870(this,(undefined4 *)&DAT_015b9774,(int)piVar6 - (int)local_14 >> 2,local_14)
    ;
    if ((char)uVar2 != '\0') {
      local_38 = 0;
      local_44[0] = 0.0;
      if (0 < local_58) {
        local_48 = 0;
        do {
          iVar8 = local_48;
          if (*(int *)(local_48 + local_54) != 0x140b116f) {
            local_5c = (int *)0x0;
            piVar6 = (int *)PropertyManager();
            piVar1 = local_5c;
            if (local_5c != (int *)0x0) {
              local_5c = (int *)0x0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            ppiVar9 = &local_5c;
            (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *(undefined4 *)(iVar8 + local_54),0x30608f0b);
            uStack_4c = 0;
            local_48 = -1;
            FUN_0107b120(unaff_ESI,&uStack_4c,&local_48);
            iVar7 = iStack_50;
            pvVar3 = (void *)FUN_00e09c90(this,iStack_50);
            iStack_50 = iVar7 + 1;
            piVar1 = cSPUILayout_FindWindowByID(pvVar3,0x5f0be78,'\x01');
            uVar4 = *(undefined4 *)(unaff_EBX + iVar8);
            (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
            iVar7 = 0x51aff90;
            (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
            iVar8 = local_54;
            unaff_EBX = &DAT_015b9630;
            if (local_54 == 0) {
              FUN_00807cb0(piVar1,(float *)&DAT_015b975c,0);
              (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
            }
            else {
              local_44[0] = 0.0;
              local_44[1] = 0.0;
              local_3c = 0;
              FUN_006a1250((int *)ppiVar9,0x3068d95c,local_44,iVar7,uVar4);
              local_44[1] = 2.3010222e-10;
              piVar6 = piVar1;
              FUN_00807cb0(piVar1,local_44,0);
              FUN_006a0840((int *)ppiVar9,(int *)0xadc0291e,(int)&stack0xffffff9c,&stack0xffffffa0,
                           piVar6);
              (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
              if (iVar8 == 1) {
                unaff_EDI = 1;
                unaff_ESI = (int *)&DAT_015b962c;
              }
            }
            FUN_00806b20(piVar1,(int)unaff_ESI,unaff_EDI);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x6565a88,0);
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar8 == 1);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x6565a90,0);
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar8 == 2);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x67388a8,0);
            if ((iVar8 == 3) && (iVar7 < 0)) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar4);
            piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x678aec0,0);
            if ((iVar8 == 3) && (-1 < iVar7)) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
            (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar4);
            if (-1 < iVar7) {
              FUN_00881ae0(iVar7,iVar7 >> 0x1f,awStack_24,8);
              (**(code **)(*piVar1 + 0x80))((void *)(piVar1), awStack_24);
            }
            if (local_5c != (int *)0x0) {
              (**(code **)(*local_5c + 4))((void *)(local_5c));
            }
          }
          local_38 = local_38 + 1;
          local_48 = local_48 + 0xc;
          this = local_34;
          pvVar3 = local_14;
        } while (local_38 < local_58);
      }
    }
    if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
      FUN_00f47380((int)pvVar3);
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef iStack_50
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef awStack_24
#undef local_14
#undef local_10
#undef local_c

// FUN_0107bb00 @ 0x0107bb00 (SporeApp(V2).c:1985711) [ci_lift, frame, vcall_this]
void FUN_0107bb00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_00e18860(param_1);
    SP_cString_cString_df0910(local_14,0xf5e156f8,0x60383cf);
    SP_cString_c_str((int)local_14);
    FUN_00e18890(param_1);
    *(undefined1 *)(param_1 + 0x40) = 1;
    FUN_00662920(*(void **)(param_1 + 0x144),1);
    iVar3 = param_1 + 0xc;
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0x130) = piVar2;
    *(int *)(param_1 + 0x134) = iVar3;
    *(undefined **)(param_1 + 0x138) = &DAT_01400244;
    *(undefined4 *)(param_1 + 0x13c) = 1;
    *(undefined4 *)(param_1 + 0x140) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar3,0xb3d53f95);
    }
    FUN_0107afa0(param_1);
    FUN_0107b760(param_1);
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    if (pvVar4 != (void *)0x0) {
      bVar1 = FUN_00c772c0(pvVar4,0x65e611d);
      if (!bVar1) {
        FUN_00c77bf0(pvVar4,0x65e611d);
        piVar13 = (int *)0x0;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0xbf800000;
        uVar9 = 0xbf800000;
        piVar2 = (int *)0x0;
        uVar8 = 0;
        uVar5 = 0x10b45e75;
        puVar6 = &DAT_00b1b104;
        uVar7 = 0x3629f036;
        pvVar4 = (void *)FUN_0067caf0();
        FUN_0067aaf0(pvVar4,uVar5,puVar6,uVar7,uVar8,piVar2,uVar9,uVar10,uVar11,uVar12,piVar13);
      }
    }
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14

// FUN_0107bcb0 @ 0x0107bcb0 (SporeApp(V2).c:1985775)
undefined4 FUN_0107bcb0(void)
{
  return DAT_016e394c;
}

// FUN_0107bcc0 @ 0x0107bcc0 (SporeApp(V2).c:1985783) [vcall_this]
undefined4 * FUN_0107bcc0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c6a8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 100;
  piVar1 = (int *)SP_MessageServer();
  param_1[2] = piVar1;
  param_1[3] = param_1;
  param_1[4] = &DAT_0149c6a4;
  param_1[5] = 1;
  param_1[6] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf62def);
  }
  return param_1;
}

// FUN_0107bd40 @ 0x0107bd40 (SporeApp(V2).c:1985814) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_0107bd40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e875,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[7] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e87b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[8] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e88b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[9] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x4f8e892,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[10] = *puVar2;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x24))(0x52f0f6a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      puVar2 = FUN_0041e990(unaff_EDI);
      param_1[0xb] = *puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_0107be40 @ 0x0107be40 (SporeApp(V2).c:1985863) [vcall_this]
undefined4 * FUN_0107be40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0149c6a8;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0xc),*(int *)((int)this + 0x10),
                 *(uint *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0107bed0 @ 0x0107bed0 (SporeApp(V2).c:1985887) [ci_lift, vcall_this]
void FUN_0107bed0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x3e9793b5,0x2ae0c7e,param_1 + 1);
  FUN_0107bd40(param_1);
  return;
}

// FUN_0107bf40 @ 0x0107bf40 (SporeApp(V2).c:1985906) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0107bf40_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_0107bfc9();
  extern uint LAB_0107c098();
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  iVar2 = FUN_01015df0();
  cVar1 = FUN_00a98020(iVar2);
  if (cVar1 == '\0') {
    return CONCAT31(extraout_var,cVar1);
  }
  if ((param_2 == (int *)0x0) ||
     (piVar3 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2)), piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0);
  }
  if (0x2df01f2 < param_1) {
    if (param_1 != 0x3f3eb2c) {
LAB_0107c098: ;
      uVar6 = FUN_00d35190(this,param_1,param_2);
      return uVar6;
    }
    return (uint)piVar3 & 0xffffff00;
  }
  if (param_1 != 0x2df01f2) {
    if ((param_1 != 0x17dab3f) && (param_1 != 0x1a53705)) goto LAB_0107c098;
    return (uint)piVar3 & 0xffffff00;
  }
  pfVar5 = (float *)0x0;
  if (piVar3 == (int *)0x0) return (uint)pfVar5 & 0xffffff00;
  if ((*(byte *)(piVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar3 + 0x12) != 0) goto LAB_0107bfc9;
LAB_0107c07d: ;
    pfVar7 = (float *)0x0;
  }
  else {
    piVar3 = (int *)*piVar3;
LAB_0107bfc9: ;
    if ((piVar3 == (int *)0x0) ||
       (pfVar4 = (float *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x17f243b), pfVar4 == (float *)0x0))
    goto LAB_0107c07d;
    pfVar5 = (float *)(**(code **)((int)*pfVar4 + 0xc))(0x2dd8c33);
    pfVar7 = pfVar5;
    if (pfVar5 != pfVar4) return (uint)pfVar5 & 0xffffff00;
  }
  iVar2 = FUN_01015df0();
  iVar2 = FUN_00ff0420(iVar2);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
  pfVar5 = (float *)(**(code **)((int)pfVar7[0xd] + 0x2c))();
  if (SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
           (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)) < 10.0) {
    piVar3 = FUN_00b5f950((int *)((int)this + 0xd4),(int *)pfVar7);
    *(undefined4 *)(*(int *)((int)this + 0xd4) + 0x660) = 0x3f800000;
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return (uint)pfVar5 & 0xffffff00;
}

// FUN_0107c0b0 @ 0x0107c0b0 (SporeApp(V2).c:1985977)
undefined4 * FUN_0107c0b0(undefined4 *param_1)
{
  FUN_00d37970(param_1);
  *param_1 = &PTR_FUN_0149c724;
  param_1[0xf] = &PTR_LAB_0149c70c;
  param_1[0x11] = &PTR_LAB_0149c6f0;
  param_1[0x12] = &PTR_LAB_0149c6e0;
  param_1[0x13] = &PTR_LAB_0149c6d0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  return param_1;
}

// FUN_0107c160 @ 0x0107c160 (SporeApp(V2).c:1985997) [ci_lift, vcall_unknown_this]
void FUN_0107c160_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0149c724;
  param_1[0xf] = &PTR_LAB_0149c70c;
  param_1[0x11] = &PTR_LAB_0149c6f0;
  param_1[0x12] = &PTR_LAB_0149c6e0;
  param_1[0x13] = &PTR_LAB_0149c6d0;
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  FUN_00d37b60(param_1);
  return;
}

// FUN_0107c1e0 @ 0x0107c1e0 (SporeApp(V2).c:1986021) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0107c1e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar6 = *(void **)((int)this + 0x11c);
  if (pvVar6 != (void *)0x0) {
    fVar2 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)((int)pvVar6 + 0x660) = *(float *)((int)pvVar6 + 0x660) - fVar2 * 0.001;
    if (*(float *)((int)pvVar6 + 0x660) <= 0.0 && *(float *)((int)pvVar6 + 0x660) != 0.0) {
      *(undefined4 *)((int)pvVar6 + 0x660) = 0xbf800000;
      if ((((*(int *)((int)pvVar6 + 0x64c) != DAT_016e395c) ||
           (*(int *)((int)pvVar6 + 0x650) != DAT_016e3960)) ||
          (*(int *)((int)pvVar6 + 0x654) != DAT_016e3964)) && (*(int *)((int)pvVar6 + 0x638) != 0))
      {
        if (*(int *)((int)pvVar6 + 0x658) == 4) {
          uVar8 = 0;
          FUN_00b3d3d0();
          FUN_0103fe90(uVar8,(int)pvVar6);
        }
        else {
          param_1 = (int *)0x0;
          if (*(int *)((int)pvVar6 + 0x658) == 5) {
            FUN_00ad2620(pvVar6,&local_c);
            piVar3 = FUN_00c463d0((int *)&param_1);
            FUN_00c878d0(piVar3);
            if (param_1 != (int *)0x0) {
              iVar5 = FUN_01002bd0();
              piVar3 = (int *)FUN_00a1ad60(iVar5);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1,0,1);
              if (param_1 != (int *)0x0) {
                (**(code **)(*param_1 + 8))((void *)(param_1));
              }
            }
          }
          else {
            FUN_00c463d0((int *)&param_1);
            puVar4 = (undefined4 *)FUN_00ad2620(pvVar6,&local_c);
            FUN_00b3d390();
            uVar8 = FUN_0104e340(puVar4);
            if ((char)uVar8 != '\0') {
              param_1[0x1f] = *(int *)(*(int *)((int)this + 0x11c) + 0x638);
              iVar5 = FUN_01002bd0();
              piVar3 = (int *)FUN_00a1ad60(iVar5);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1,0,1);
              puVar4 = (undefined4 *)&DAT_0000000f;
              pvVar6 = (void *)FUN_01002bd0();
              pvVar6 = FUN_01005180(pvVar6,puVar4);
              FUN_007eb820(pvVar6,9);
              puVar4 = (undefined4 *)(**(code **)(*local_8 + 0x18))((void *)(local_8));
              *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x1c) = *puVar4;
              *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x20) = 5;
              *(int *)(DAT_016e0d08 + 0x3c) = param_1[0x1f];
              uVar7 = 0x131a9f54;
              uVar8 = 0xc417e56d;
              *(int **)(DAT_016e0d08 + 0x14) = param_1;
              pvVar6 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar6,uVar8,uVar7);
            }
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 8))((void *)(param_1));
            }
          }
        }
      }
      iVar5 = FUN_01021260();
      if (iVar5 != 0) {
        iVar1 = *(int *)((int)this + 0x11c);
        local_c = *(int *)(iVar1 + 0x64c);
        local_8 = *(int **)(iVar1 + 0x650);
        local_4 = *(undefined4 *)(iVar1 + 0x654);
        FUN_00c71160(*(int *)(iVar5 + 0x13c),&local_c,(short)*(undefined4 *)(iVar1 + 0x638));
      }
      piVar3 = *(int **)((int)this + 0x11c);
      pvVar6 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar6,piVar3);
      piVar3 = *(int **)((int)this + 0x11c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x11c) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_00d32fb0(this);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0107c490 @ 0x0107c490 (SporeApp(V2).c:1986123)
undefined4 * FUN_0107c490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0107c160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0107c4b0 @ 0x0107c4b0 (SporeApp(V2).c:1986135) [frame, reloc_const, vcall_this]
void FUN_0107c4b0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FARR(undefined *, [2], 0x30)
#define local_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  FUN_00b198d0(local_28,param_1 + 4);
  FUN_00b1c080(local_28,0,"Walk around: neutral");
  FUN_00b1c080(local_28,1,"Walk around: mouse moving");
  FUN_00b1c080(local_28,2,"Walk around: ban");
  FUN_00b1c080(local_28,3,"Walk around: inspect");
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0,10,0x3ff,0x16,0,0,0x19edcf3,0,1,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,1,0xb,0x3ff,0x16,0xffffffff,0,0xd02dcc68,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0,0xb,0x3ff,0x12345678,0xffffffff,0,0xd02dcc68,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xd0036e08,2,0x1a53705,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x4f176642,0,0x1a53705,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x3ed590d,0,0x3f3eb2c,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xd0036e08,1,0x17dab3f,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0x2dd8c33,0,0x2df01f2,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x1c38e3b,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x1c38e3b,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x18,0xffffffff,0,0x35f7b83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x18,0xffffffff,0,0x35f7b83,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,1,0x3ff,0x3e9,0xffffffff,0,0x6493c83,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,3,0x3ff,0x3e9,0xffffffff,0,0x6493c83,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x14,0xffffffff,0,0x50567351,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,1,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,2,0xffffffff,0,0x27c7119,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,3,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,4,0xffffffff,0,0x27c67ea,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x10,0xffffffff,0,0x705673e1,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x10,0xffffffff,0,0x705673e1,0,0xfffffffe,0,&local_38,0
              );
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x11,0xffffffff,0,0x705673e9,1,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x11,0xffffffff,0,0x705673e9,0,0xfffffffe,0,&local_38,0
              );
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x13,0xffffffff,0,0x25db76f,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x13,0xffffffff,0,0x25db76f,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x12,0xffffffff,0,0x25db76a,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = &_Src_01667bac;
  local_30[0] = &DAT_01667bad;
  memcpy(&_Src_01667bac,&_Source_013ec47c,0);
  local_34 = &_Src_01667bac;
  _Src_01667bac = 0;
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x12,0xffffffff,0,0x25db76a,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x16,0xffffffff,0,0x2c4bfde,1,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,0xb,0x3ff,0x16,0xffffffff,0,0x2c4bfde,0,0xfffffffe,0,&local_38,0)
  ;
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x15,0xffffffff,0,0x1c41da1,0,0xfffffffe,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,1,0x3ff,1000,0xffffffff,0,0xb332763d,0xffffffff,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,4,0x3ff,0x1b,0xffffffff,0,0xf3327645,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,6,0x3ff,0xffffffff,0xffffffff,0,0x639939b,0xffffffff,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,2,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,2,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,1,0x3ff,1000,0xffffffff,0,0x62663dc,0xffffffff,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,4,0x3ff,0x1b,0xffffffff,0,0x62663dd,0,0,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,1,0x3ff,0x3ea,0xffffffff,0,0x6493c83,1,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,3,3,0x3ff,0x3ea,0xffffffff,0,0x6493c83,0,3,0,&local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  local_38 = (undefined *)0x0;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x0;
  FUN_0057cc10(&local_38,"");
  FUN_00b1c8d0(local_28,0xffffffff,10,0x3ff,0x99999992,0xffffffff,0,0x274847c,0x29a,0xfffffffe,0,
               &local_38,0);
  if ((1 < (int)local_30[0] - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  piVar2 = (int *)GetServer();
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x48;
  }
  FUN_004db620((void *)(param_1 + 0x108),piVar2,iVar3,((int)GIMG(0x149c740)),0x15);
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_38 = (undefined *)0x23a6ccd;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_38);
  local_38 = (undefined *)0x23a7919;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x23a7919;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x2dd8c33;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x2dd8c33;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x116d858;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x116d858;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_38 = (undefined *)0x23a6cc8;
  local_34 = (undefined *)0x0;
  local_30[0] = (undefined *)0x64;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x23a6cc8;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_38);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
  if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
    FUN_00f47380(iStack_1c);
  }
  FUN_0083c750(local_30);
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef iStack_1c
#undef local_14
#undef local_10
#undef local_c

// releaseCachedMemory @ 0x0107d740 (SporeApp(V2).c:1986621) [vcall_this]
void releaseCachedMemory(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0x10;
  piVar3 = (int *)(param_1 + 0x78);
  do {
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar2 = (int *)*piVar3;
      *piVar3 = *piVar2;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))((void *)(*(int *)(param_1 + 0x10)), piVar2,iVar4,1);
      iVar1 = *piVar3;
    }
    *piVar3 = 0;
    piVar3[0x11] = 0;
    iVar4 = iVar4 + -1;
    piVar3 = piVar3 + -1;
  } while (-1 < iVar4);
  return;
}

// removeReference_ae0310 @ 0x0107d790 (SporeApp(V2).c:1986649) [vcall_this]
void removeReference_ae0310(int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1 + 5;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 8))((void *)(param_1), 1);
  }
  return;
}

// FUN_0107d7e0 @ 0x0107d7e0 (SporeApp(V2).c:1986664) [vcall_this]
undefined4 * FUN_0107d7e0(void *this, int *param_1, uint param_2)
{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  *(undefined ***)this = &PTR_LAB_0149c838;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(int **)((int)this + 0x10) = param_1;
  cVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(uint *)((int)this + 0x34) = -(uint)(cVar2 != '\0') & param_2;
  puVar4 = (undefined4 *)((int)this + 0xbc);
  iVar5 = 0x11;
  do {
    puVar4[-0x11] = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0;
  do {
    if (iVar5 < 9) {
      iVar3 = 1;
    }
    else if (iVar5 < 0x11) {
      iVar3 = 2;
    }
    else if (iVar5 < 0x21) {
      iVar3 = 3;
    }
    else if (iVar5 < 0x31) {
      iVar3 = 4;
    }
    else if (iVar5 < 0x41) {
      iVar3 = 5;
    }
    else if (iVar5 < 0x61) {
      iVar3 = 6;
    }
    else if (iVar5 < 0x81) {
      iVar3 = 7;
    }
    else if (iVar5 < 0xa1) {
      iVar3 = 8;
    }
    else if (iVar5 < 0xc1) {
      iVar3 = 9;
    }
    else if (iVar5 < 0x101) {
      iVar3 = 10;
    }
    else if (iVar5 < 0x141) {
      iVar3 = 0xb;
    }
    else if (iVar5 < 0x201) {
      iVar3 = 0xc;
    }
    else if (iVar5 < 0x401) {
      iVar3 = 0xd;
    }
    else if (iVar5 < 0x801) {
      iVar3 = 0xe;
    }
    else if (iVar5 < 0x1001) {
      iVar3 = 0xf;
    }
    else {
      if (0x2000 < iVar5) {
        pcVar1 = (code *)swi(3);
        puVar4 = (undefined4 *)(*pcVar1)();
        return puVar4;
      }
      iVar3 = 0x10;
    }
    *(char *)((int)this + iVar5 + 0x104) = (char)iVar3;
    *(int *)((int)this + iVar3 * 4 + 0xc0) = iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x201);
  iVar5 = 0x400;
  piVar6 = (int *)((int)this + 0x308);
  do {
    if (iVar5 < 9) {
      iVar3 = 1;
    }
    else if (iVar5 < 0x11) {
      iVar3 = 2;
    }
    else if (iVar5 < 0x21) {
      iVar3 = 3;
    }
    else if (iVar5 < 0x31) {
      iVar3 = 4;
    }
    else if (iVar5 < 0x41) {
      iVar3 = 5;
    }
    else if (iVar5 < 0x61) {
      iVar3 = 6;
    }
    else if (iVar5 < 0x81) {
      iVar3 = 7;
    }
    else if (iVar5 < 0xa1) {
      iVar3 = 8;
    }
    else if (iVar5 < 0xc1) {
      iVar3 = 9;
    }
    else if (iVar5 < 0x101) {
      iVar3 = 10;
    }
    else if (iVar5 < 0x141) {
      iVar3 = 0xb;
    }
    else if (iVar5 < 0x201) {
      iVar3 = 0xc;
    }
    else if (iVar5 < 0x401) {
      iVar3 = 0xd;
    }
    else if (iVar5 < 0x801) {
      iVar3 = 0xe;
    }
    else if (iVar5 < 0x1001) {
      iVar3 = 0xf;
    }
    else {
      if (0x2000 < iVar5) {
        pcVar1 = (code *)swi(3);
        puVar4 = (undefined4 *)(*pcVar1)();
        return puVar4;
      }
      iVar3 = 0x10;
    }
    *piVar6 = iVar3;
    *(int *)((int)this + iVar3 * 4 + 0xc0) = iVar5;
    iVar5 = iVar5 + 0x400;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 0x2400);
  return this;
}

// FUN_0107da70 @ 0x0107da70 (SporeApp(V2).c:1986816)
undefined4 * FUN_0107da70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_0149c838;
  releaseCachedMemory((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// allocateChunk @ 0x0107daa0 (SporeApp(V2).c:1986829) [ci_lift, unknown_ret, vcall_this]
undefined4 allocateChunk_ghidra(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((0x2000 < param_1) || (*(int *)((int)this + 0x34) == 0)) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), param_1,param_2);
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 < 0x201) {
    iVar3 = (int)*(char *)(param_1 + 0x104 + (int)this);
  }
  else {
    iVar3 = *(int *)((int)this + (param_1 + -1 >> 10) * 4 + 0x308);
  }
  puVar2 = *(undefined4 **)((int)this + iVar3 * 4 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = (int *)((int)this + iVar3 * 4 + 0x7c);
    *piVar1 = *piVar1 + -1;
    *(undefined4 *)((int)this + iVar3 * 4 + 0x38) = *puVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)), iVar3,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkThreadMemory_deallocateChunk @ 0x0107db10 (SporeApp(V2).c:1986859) [ci_lift, unknown_ret, vcall_this]
undefined4 hkThreadMemory_deallocateChunk_ghidra(void *this, undefined4 *param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  if ((0x2000 < param_2) || (*(int *)((int)this + 0x34) == 0)) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 < 0x201) {
    iVar2 = (int)*(char *)(param_2 + 0x104 + (int)this);
  }
  else {
    iVar2 = *(int *)((int)this + (param_2 + -1 >> 10) * 4 + 0x308);
  }
  iVar1 = *(int *)((int)this + iVar2 * 4 + 0x7c);
  if (iVar1 < *(int *)((int)this + 0x34)) {
    *(int *)((int)this + iVar2 * 4 + 0x7c) = iVar1 + 1;
    *param_1 = *(undefined4 *)((int)this + iVar2 * 4 + 0x38);
    *(undefined4 **)((int)this + iVar2 * 4 + 0x38) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1,iVar2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0107dbd0 @ 0x0107dbd0 (SporeApp(V2).c:1986888) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0107dbd0(LPVOID param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (LPVOID)0x0) {
    *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 1;
  }
  piVar2 = TlsGetValue(DAT_016e4174);
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 5;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), 1);
    }
  }
  TlsSetValue(DAT_016e4174,param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0107dc10 @ 0x0107dc10 (SporeApp(V2).c:1986911)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0107dc10(void *this, int param_1)
{
  int *piVar1;
  LPVOID this_00;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x400;
  if (iVar3 < 0x1001) {
    iVar3 = 0x1000;
  }
  this_00 = TlsGetValue(DAT_016e4174);
  piVar2 = (int *)allocateChunk(this_00,iVar3 + 0x10,0x14);
  *piVar2 = *(int *)((int)this + 0x20);
  piVar2[1] = *(int *)((int)this + 0x24);
  piVar2[2] = *(int *)((int)this + 0x28);
  piVar2[3] = *(int *)((int)this + 0x2c);
  piVar1 = piVar2 + 4;
  *(int *)((int)this + 0x20) = param_1 + (int)piVar1;
  *(int **)((int)this + 0x28) = piVar1;
  *(int *)((int)this + 0x2c) = (int)piVar1 + iVar3;
  *(int **)((int)this + 0x24) = piVar2;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0107dc90 @ 0x0107dc90 (SporeApp(V2).c:1986939)
void FUN_0107dc90(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0149c84c;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[1] = 0;
  param_1[2] = 0x7fffffff;
  return;
}

// FUN_0107dd30 @ 0x0107dd30 (SporeApp(V2).c:1986982) [global_type_by_use, vcall_this]
void FUN_0107dd30(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  piVar2 = DAT_016e4178;
  if ((DAT_016e4178 != (int *)0x0) &&
     (iVar1 = DAT_016e4178[3], DAT_016e4178[3] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), 1);
  }
  DAT_016e4178 = (int *)param_1;
  return;
}

// FUN_0107ddd0 @ 0x0107ddd0 (SporeApp(V2).c:1987002)
void FUN_0107ddd0(undefined4 *param_1)
{
  FUN_0107f470((undefined4 *)*param_1,0,param_1[2] * 8 + 8);
  param_1[1] = 0;
  return;
}

// long_4a34f0 @ 0x0107de00 (SporeApp(V2).c:1987012) [global_type_by_use, vcall_this]
undefined4 * long_4a34f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x80,0x14);
  *param_1 = puVar1;
  FUN_0107f470(puVar1,0,0x80);
  param_1[1] = 0;
  param_1[2] = 0xf;
  FUN_0107f470((undefined4 *)*param_1,0,0x80);
  param_1[1] = 0;
  return param_1;
}

// long_4a3540 @ 0x0107de50 (SporeApp(V2).c:1987029) [ci_lift, global_type_by_use, unknown_ret, vcall_this]
undefined4 long_4a3540_ghidra(undefined4 *param_1)
{
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *param_1,param_1[2] * 8 + 8,0x14);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0107de70 @ 0x0107de70 (SporeApp(V2).c:1987038)
void FUN_0107de70(void *this, uint param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4) * 2;
  if (iVar3 - iVar1 != 0 && iVar1 <= iVar3) {
    FUN_0107e050(this,iVar1 * 2 + 2);
  }
  iVar1 = *(int *)this;
  uVar2 = (param_1 >> 4) * -0x61c8864f & *(uint *)((int)this + 8);
  iVar3 = *(int *)(iVar1 + uVar2 * 4);
  while ((iVar3 != 0 && (*(uint *)(iVar1 + uVar2 * 4) != param_1))) {
    uVar2 = uVar2 + 1 & *(uint *)((int)this + 8);
    iVar3 = *(int *)(*(int *)this + uVar2 * 4);
  }
  *(uint *)((int)this + 4) =
       *(int *)((int)this + 4) + (uint)(*(uint *)(iVar1 + uVar2 * 4) != param_1);
  *(uint *)(iVar1 + uVar2 * 4) = param_1;
  *(undefined4 *)(*(int *)this + 4 + (*(int *)((int)this + 8) + uVar2) * 4) = param_2;
  return;
}

// long_findKey @ 0x0107def0 (SporeApp(V2).c:1987066)
uint long_findKey(void *this, uint param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((int)this + 8);
  uVar3 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*(int *)this + uVar3 * 4);
  while( true ) {
    if (uVar2 == 0) {
      return uVar1 + 1;
    }
    if (uVar2 == param_1) break;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*(int *)this + uVar3 * 4);
  }
  return uVar3;
}

// long_get @ 0x0107df30 (SporeApp(V2).c:1987089) [code_label]
undefined4 long_get(void *this, uint param_1, undefined4 *param_2)
{
  extern uint LAB_0107df61();
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)((int)this + 8);
  iVar2 = *(int *)this;
  uVar4 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  while (uVar3 != 0) {
    if (uVar3 == param_1) goto LAB_0107df61;
    uVar4 = uVar4 + 1 & uVar1;
    uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  }
  uVar4 = uVar1 + 1;
LAB_0107df61: ;
  if ((int)uVar1 < (int)uVar4) {
    return 1;
  }
  *param_2 = *(undefined4 *)(iVar2 + 4 + (uVar1 + uVar4) * 4);
  return 0;
}

// long_remove @ 0x0107df90 (SporeApp(V2).c:1987117)
void long_remove(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  *(undefined4 *)(*(int *)this + param_1 * 4) = 0;
  uVar6 = *(uint *)((int)this + 8);
  iVar1 = *(int *)this;
  uVar4 = uVar6 + param_1 & uVar6;
  iVar2 = *(int *)(iVar1 + uVar4 * 4);
  while (iVar2 != 0) {
    uVar4 = uVar4 + uVar6 & uVar6;
    iVar2 = *(int *)(iVar1 + uVar4 * 4);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = param_1 + 1 & uVar6;
  iVar1 = *(int *)(iVar1 + uVar4 * 4);
  while (iVar1 != 0) {
    uVar3 = *(uint *)(*(int *)this + uVar4 * 4);
    uVar6 = (uVar3 >> 4) * -0x61c8864f & uVar6;
    if ((((uVar4 < uVar5) || (uVar6 <= param_1)) &&
        ((param_1 <= uVar4 || ((uVar6 <= param_1 && (uVar4 < uVar6)))))) &&
       ((uVar6 <= param_1 || (uVar5 <= uVar6)))) {
      *(uint *)(*(int *)this + param_1 * 4) = uVar3;
      *(undefined4 *)(*(int *)this + 4 + (*(int *)((int)this + 8) + param_1) * 4) =
           *(undefined4 *)(*(int *)this + 4 + (*(int *)((int)this + 8) + uVar4) * 4);
      *(undefined4 *)(*(int *)this + uVar4 * 4) = 0;
      param_1 = uVar4;
    }
    uVar6 = *(uint *)((int)this + 8);
    uVar4 = uVar4 + 1 & uVar6;
    iVar1 = *(int *)(*(int *)this + uVar4 * 4);
  }
  return;
}

// FUN_0107e050 @ 0x0107e050 (SporeApp(V2).c:1987161) [global_type_by_use, vcall_this]
void FUN_0107e050(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)this;
  iVar5 = *(int *)((int)this + 8) + 1;
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), param_1 * 8,0x14);
  *(undefined4 **)this = puVar3;
  FUN_0107f470(puVar3,0,param_1 * 4);
  *(int *)((int)this + 8) = param_1 + -1;
  iVar4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (0 < iVar5) {
    puVar3 = (undefined4 *)(iVar1 + iVar5 * 4);
    do {
      uVar2 = *(uint *)(iVar1 + iVar4 * 4);
      if (uVar2 != 0) {
        FUN_0107de70(this,uVar2,*puVar3);
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < iVar5);
  }
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), iVar1,iVar5 * 8,0x14);
  return;
}

// FUN_0107e0f0 @ 0x0107e0f0 (SporeApp(V2).c:1987195) [global_type_by_use, vcall_this]
undefined4 * FUN_0107e0f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x14);
  *param_1 = puVar1;
  FUN_0107f470(puVar1,0,0x100);
  param_1[1] = 0;
  param_1[2] = 0xf;
  FUN_0107f470((undefined4 *)*param_1,0,0x100);
  param_1[1] = 0;
  return param_1;
}

// FUN_0107e140 @ 0x0107e140 (SporeApp(V2).c:1987212) [global_type_by_use, vcall_this]
void FUN_0107e140(undefined4 *param_1)
{
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *param_1,(param_1[2] + 1) * 0x10,0x14);
  return;
}

// FUN_0107e160 @ 0x0107e160 (SporeApp(V2).c:1987221)
void FUN_0107e160(void *this, uint param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  iVar1 = *(int *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4) * 2;
  if (iVar4 - iVar1 != 0 && iVar1 <= iVar4) {
    FUN_0107e4a0(this,iVar1 * 2 + 2);
  }
  uVar2 = *(uint *)((int)this + 8);
  lVar5 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar1 = *(int *)this;
  uVar3 = (uint)lVar5 & uVar2;
  if (*(int *)(iVar1 + uVar3 * 8) != 0 || *(int *)(iVar1 + 4 + uVar3 * 8) != 0) {
    do {
      if ((*(uint *)(iVar1 + uVar3 * 8) == param_1) && (*(uint *)(iVar1 + 4 + uVar3 * 8) == param_2)
         ) break;
      uVar3 = uVar3 + 1 & uVar2;
    } while (*(int *)(*(int *)this + uVar3 * 8) != 0 || *(int *)(*(int *)this + 4 + uVar3 * 8) != 0)
    ;
  }
  if ((*(uint *)(iVar1 + uVar3 * 8) == param_1) && (*(uint *)(iVar1 + 4 + uVar3 * 8) == param_2)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4;
  *(uint *)(iVar1 + uVar3 * 8) = param_1;
  *(uint *)(iVar1 + 4 + uVar3 * 8) = param_2;
  iVar4 = *(int *)((int)this + 8) + uVar3;
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 8 + iVar4 * 8) = param_3;
  *(undefined4 *)(iVar1 + 0xc + iVar4 * 8) = param_4;
  return;
}

// int64_findKey @ 0x0107e240 (SporeApp(V2).c:1987266) [code_label]
undefined8 int64_findKey(void *this, uint param_1, uint param_2)
{
  extern uint LAB_0107e2bc();
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  
  uVar1 = *(uint *)((int)this + 8);
  lVar8 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *(int *)this;
  uVar3 = (uint)lVar8 & uVar1;
  uVar5 = *(uint *)(iVar2 + uVar3 * 8);
  uVar4 = (uint)((ulonglong)lVar8 >> 0x20) & (int)uVar1 >> 0x1f;
  uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
  if (uVar5 != 0 || uVar6 != 0) {
    do {
      if ((uVar5 == param_1) && (uVar6 == param_2)) goto LAB_0107e2bc;
      bVar7 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1 & uVar1;
      uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
      uVar4 = uVar4 + bVar7 & (int)uVar1 >> 0x1f;
      uVar5 = *(uint *)(iVar2 + uVar3 * 8);
    } while (uVar5 != 0 || uVar6 != 0);
  }
  uVar3 = uVar1 + 1;
LAB_0107e2bc: ;
  return CONCAT44(uVar4,uVar3);
}

// int64_remove @ 0x0107e2d0 (SporeApp(V2).c:1987302) [frame]
void int64_remove(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  local_1c = (int)param_1 >> 0x1f;
  iVar1 = *(int *)this;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  *(undefined4 *)(iVar1 + param_1 * 8) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 8) = 0;
  uVar6 = *(uint *)((int)this + 8);
  uVar8 = (int)uVar6 >> 0x1f;
  iVar1 = *(int *)this;
  uVar4 = uVar6 + param_1 & uVar6;
  uVar7 = uVar8 + local_1c + (uint)CARRY4(uVar6,param_1) & uVar8;
  if (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0) {
    do {
      bVar10 = CARRY4(uVar6,uVar4);
      uVar4 = uVar6 + uVar4 & uVar6;
      uVar7 = uVar8 + uVar7 + (uint)bVar10 & uVar8;
    } while (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = uVar7 + (0xfffffffe < uVar4) & uVar8;
  local_20 = param_1;
  local_14 = local_1c + (0xfffffffe < param_1) & uVar8;
  uVar7 = param_1 + 1 & uVar6;
  if (*(int *)(*(int *)this + uVar7 * 8) != 0 || *(int *)(*(int *)this + 4 + uVar7 * 8) != 0) {
    do {
      iVar1 = *(int *)this;
      uVar2 = *(uint *)(iVar1 + 4 + uVar7 * 8);
      lVar11 = __allmul(*(uint *)(iVar1 + uVar7 * 8) >> 4 | uVar2 << 0x1c,uVar2 >> 4,0x9e3779b1,0);
      uVar8 = (uint)((ulonglong)lVar11 >> 0x20) & uVar8;
      uVar6 = (uint)lVar11 & uVar6;
      if ((((local_14 < uVar4) || ((local_14 == uVar4 && (uVar7 < uVar5)))) ||
          ((uVar8 <= local_1c && ((uVar8 < local_1c || (uVar6 <= local_20)))))) &&
         ((((local_1c < local_14 || ((local_1c <= local_14 && (local_20 <= uVar7)))) ||
           ((uVar8 <= local_1c &&
            ((((uVar8 < local_1c || (uVar6 <= local_20)) && (local_14 <= uVar8)) &&
             ((local_14 < uVar8 || (uVar7 < uVar6)))))))) &&
          (((uVar8 < local_1c || ((uVar8 <= local_1c && (uVar6 <= local_20)))) ||
           ((uVar4 <= uVar8 && ((uVar4 < uVar8 || (uVar5 <= uVar6)))))))))) {
        *(undefined4 *)(iVar1 + local_20 * 8) = *(undefined4 *)(iVar1 + uVar7 * 8);
        *(uint *)(iVar1 + 4 + local_20 * 8) = uVar2;
        iVar3 = *(int *)this;
        iVar1 = *(int *)((int)this + 8) + uVar7;
        iVar9 = *(int *)((int)this + 8) + local_20;
        *(undefined4 *)(iVar3 + 8 + iVar9 * 8) = *(undefined4 *)(iVar3 + 8 + iVar1 * 8);
        *(undefined4 *)(iVar3 + 0xc + iVar9 * 8) = *(undefined4 *)(iVar3 + 0xc + iVar1 * 8);
        iVar1 = *(int *)this;
        *(undefined4 *)(iVar1 + uVar7 * 8) = 0;
        *(undefined4 *)(iVar1 + 4 + uVar7 * 8) = 0;
        local_1c = local_14;
        local_20 = uVar7;
      }
      uVar6 = *(uint *)((int)this + 8);
      uVar8 = (int)uVar6 >> 0x1f;
      local_14 = local_14 + (0xfffffffe < uVar7) & uVar8;
      uVar7 = uVar7 + 1 & uVar6;
    } while (*(int *)(*(int *)this + uVar7 * 8) != 0 || *(int *)(*(int *)this + 4 + uVar7 * 8) != 0)
    ;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14

// FUN_0107e4a0 @ 0x0107e4a0 (SporeApp(V2).c:1987382) [global_type_by_use, vcall_this]
void FUN_0107e4a0(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)this;
  iVar6 = *(int *)((int)this + 8) + 1;
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), param_1 << 4,0x14);
  *(undefined4 **)this = puVar4;
  FUN_0107f470(puVar4,0,param_1 * 8);
  *(int *)((int)this + 8) = param_1 + -1;
  iVar5 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (0 < iVar6) {
    puVar4 = (undefined4 *)(iVar1 + iVar6 * 8);
    do {
      uVar2 = *(uint *)(iVar1 + iVar5 * 8);
      uVar3 = *(uint *)(iVar1 + 4 + iVar5 * 8);
      if (uVar2 != 0 || uVar3 != 0) {
        FUN_0107e160(this,uVar2,uVar3,*puVar4,puVar4[1]);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar5 < iVar6);
  }
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), iVar1,iVar6 * 0x10,0x14);
  return;
}

// FUN_0107e540 @ 0x0107e540 (SporeApp(V2).c:1987418)
uint FUN_0107e540(void *this, uint param_1, uint param_2)
{
  int iVar1;
  
  iVar1 = long_get(this,param_1,&param_1);
  if (iVar1 != 0) {
    param_1 = param_2;
  }
  return param_1;
}

// FUN_0107e560 @ 0x0107e560 (SporeApp(V2).c:1987432) [code_label]
undefined4 FUN_0107e560(void *this, uint param_1)
{
  extern uint LAB_0107e591();
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((int)this + 8);
  uVar3 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*(int *)this + uVar3 * 4);
  while (uVar2 != 0) {
    if (uVar2 == param_1) goto LAB_0107e591;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*(int *)this + uVar3 * 4);
  }
  uVar3 = uVar1 + 1;
LAB_0107e591: ;
  if ((int)uVar1 < (int)uVar3) {
    return 1;
  }
  long_remove(this,uVar3);
  return 0;
}

// FUN_0107e5b0 @ 0x0107e5b0 (SporeApp(V2).c:1987458)
void FUN_0107e5b0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1 * 3) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 3);
  }
  FUN_0107e050(this,iVar1);
  return;
}

// FUN_0107e5d0 @ 0x0107e5d0 (SporeApp(V2).c:1987475)
void FUN_0107e5d0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1 * 3) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 3);
  }
  FUN_0107e4a0(this,iVar1);
  return;
}

// FUN_0107e5f0 @ 0x0107e5f0 (SporeApp(V2).c:1987492) [vcall_this]
void FUN_0107e5f0(undefined4 param_1)
{
  undefined4 *puVar1;
  short *psVar2;
  
  puVar1 = DAT_016e42b4;
  if (DAT_016e42b4 == (undefined4 *)0x0) {
    DAT_016e42b4 = (undefined4 *)param_1;
    return;
  }
  if (*(short *)(DAT_016e42b4 + 1) != 0) {
    psVar2 = (short *)((int)DAT_016e42b4 + 6);
    *psVar2 = *psVar2 + -1;
    if (*psVar2 == 0) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    DAT_016e42b4 = (undefined4 *)param_1;
    return;
  }
  DAT_016e42b4 = (undefined4 *)param_1;
  return;
}

// FUN_0107e700 @ 0x0107e700 (SporeApp(V2).c:1987518)
undefined4 * FUN_0107e700(void *this, char *param_1)
{
  FILE *pFVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_0149c8a0;
  *(undefined1 *)((int)this + 0x10) = 1;
  pFVar1 = fopen(param_1,(char *)&_Mode_01410438);
  *(FILE **)((int)this + 0xc) = pFVar1;
  *(bool *)((int)this + 0x10) = pFVar1 != (FILE *)0x0;
  return this;
}

// hkSeekableStreamReader_setMark @ 0x0107e740 (SporeApp(V2).c:1987535) [vcall_this]
bool hkSeekableStreamReader_setMark(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  param_1[2] = iVar1;
  return iVar1 == -1;
}

// FUN_0107e7e0 @ 0x0107e7e0 (SporeApp(V2).c:1987547) [global_type_by_use, vcall_this]
undefined4 * FUN_0107e7e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0149c8a0;
  if (*(FILE **)((int)this + 0xc) != (FILE *)0x0) {
    fclose(*(FILE **)((int)this + 0xc));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x17);
  }
  return this;
}

// FUN_0107e890 @ 0x0107e890 (SporeApp(V2).c:1987563)
undefined4 * FUN_0107e890(void *this, char *param_1)
{
  FILE *pFVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149c8cc;
  *(undefined1 *)((int)this + 0xc) = 1;
  if (param_1 != (char *)0x0) {
    pFVar1 = fopen(param_1,(char *)&_Mode_013ef060);
    *(FILE **)((int)this + 8) = pFVar1;
  }
  return this;
}

// FUN_0107e910 @ 0x0107e910 (SporeApp(V2).c:1987580)
void FUN_0107e910(int param_1)
{
  if ((*(FILE **)(param_1 + 8) != (FILE *)0x0) && (*(char *)(param_1 + 0xc) != '\0')) {
    fclose(*(FILE **)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

// FUN_0107e9a0 @ 0x0107e9a0 (SporeApp(V2).c:1987592) [global_type_by_use, vcall_this]
undefined4 * FUN_0107e9a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0149c8cc;
  FUN_0107e910((int)this);
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x17);
  }
  return this;
}

// FUN_0107ea10 @ 0x0107ea10 (SporeApp(V2).c:1987606) [frame]
#undef DAT_016e4174
#undef DAT_016e429c
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e429c (*(int *)GIMG(0x16e429c))
void FUN_0107ea10(void)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  LPVOID this;
  undefined4 *puVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = (int *)&DAT_016e429c;
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  puVar3 = DAT_016e429c;
  if (DAT_016e429c != (undefined4 *)0x0) {
    do {
      if (*(int *)puVar3[2] == 0) {
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          goto LAB_0107ea4d;
        }
        if (local_8 == (local_4 & 0x3fffffff)) {
          reserveMore(&local_c,4);
        }
        local_c[local_8] = puVar3;
        local_8 = local_8 + 1;
        puVar3 = (undefined4 *)puVar3[1];
        *(undefined4 *)(*piVar4 + 4) = 0;
        *piVar4 = (int)puVar3;
      }
      else {
LAB_0107ea4d: ;
        piVar4 = puVar3 + 1;
        puVar3 = (undefined4 *)*piVar4;
      }
    } while (puVar3 != (undefined4 *)0x0);
    while (uVar1 = local_8, local_8 != 0) {
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        puVar3 = (undefined4 *)local_c[uVar1];
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          *piVar4 = (int)puVar3;
          local_8 = local_8 - 1;
          piVar4 = puVar3 + 1;
          local_c[uVar1] = local_c[local_8];
        }
      }
    }
  }
  local_8 = 0;
  if (-1 < (int)local_4) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_c,local_4 << 2,0x14);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#undef DAT_016e429c
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e429c (*(undefined4 *)GIMG(0x16e429c))

// FUN_0107eb20 @ 0x0107eb20 (SporeApp(V2).c:1987670) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 FUN_0107eb20_ghidra(int *param_1, LPVOID param_2)
{
  code *pcVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if (DAT_016e4180 == '\0') {
    FUN_01080480();
    if (param_1 == (int *)0x0) {
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    FUN_0107dd30((int)param_1);
    if (param_2 == (LPVOID)0x0) {
      pvVar2 = (void *)SP_cRegistry_GetCacheType(0x330);
      if (pvVar2 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_0107d7e0(pvVar2,param_1,0);
      }
      FUN_0107dbd0(piVar3);
      FUN_01080480();
      removeReference_ae0310(piVar3);
    }
    else {
      FUN_0107dbd0(param_2);
      FUN_01080480();
    }
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 8,0x15);
    *(undefined2 *)(puVar4 + 1) = 8;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    *puVar4 = &PTR_LAB_0149c890;
    FUN_0107e5f0(puVar4);
    pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x15);
    *(undefined2 *)((int)pvVar2 + 4) = 0x28;
    puVar4 = FUN_005d6ae0(pvVar2,unaff_ESI,unaff_retaddr);
    FUN_005d6120(puVar4);
    FUN_0107ea10();
    (**(code **)(*DAT_016e417c + 8))((void *)(DAT_016e417c));
    DAT_016e4180 = '\x01';
  }
  return 0;
}

// FUN_0107ec20 @ 0x0107ec20 (SporeApp(V2).c:1987723) [frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e429c
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e429c (*(int *)GIMG(0x16e429c))
void FUN_0107ec20(void)
{
  GHIDRA_FRAME(0x210);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  LPVOID this;
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(undefined4, [128], 0x200)
  
  local_20c = local_200;
  local_208 = 0;
  local_204 = 0x80000080;
  for (iVar1 = DAT_016e429c; uVar3 = local_208, iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (local_208 == (local_204 & 0x3fffffff)) {
      reserveMore(&local_20c,4);
    }
    local_20c[local_208] = iVar1;
    local_208 = local_208 + 1;
  }
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    puVar2 = (undefined4 *)**(int **)(local_20c[uVar3] + 8);
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
    **(undefined4 **)(local_20c[uVar3] + 8) = 0;
  }
  if (-1 < (int)local_204) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_20c,local_204 << 2,0x14);
  }
  return;
}
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef DAT_016e4174
#undef DAT_016e429c
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e429c (*(undefined4 *)GIMG(0x16e429c))

// FUN_0107ed00 @ 0x0107ed00 (SporeApp(V2).c:1987763) [vcall_this]
#undef DAT_016e4174
#undef DAT_016e4184
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
undefined4 FUN_0107ed00(void)
{
  undefined4 *puVar1;
  short *psVar2;
  int *piVar3;
  
  if (DAT_016e4180 == '\x01') {
    FUN_0107ec20();
    puVar1 = DAT_016e4184;
    if ((DAT_016e4184 != (undefined4 *)0x0) && (*(short *)(DAT_016e4184 + 1) != 0)) {
      psVar2 = (short *)((int)DAT_016e4184 + 6);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    puVar1 = DAT_016e42b4;
    DAT_016e4184 = (undefined4 *)0x0;
    if ((DAT_016e42b4 != (undefined4 *)0x0) && (*(short *)(DAT_016e42b4 + 1) != 0)) {
      psVar2 = (short *)((int)DAT_016e42b4 + 6);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    DAT_016e42b4 = (undefined4 *)0x0;
    FUN_010804c0();
    piVar3 = TlsGetValue(DAT_016e4174);
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    FUN_0107dbd0((LPVOID)0x0);
    FUN_0107dd30(0);
    DAT_016e4180 = '\0';
  }
  return 0;
}
#undef DAT_016e4174
#undef DAT_016e4184
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_0107edb0 @ 0x0107edb0 (SporeApp(V2).c:1987802) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
undefined4 FUN_0107edb0_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x210);
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
#define local_20c GHIDRA_FARR(undefined1, [524], 0x20c)
  
  uStackY_21c = 0x107edcf;
  sym_0hkOstream(local_20c,'\0');
  sym_6hkOstream_4a2910(local_20c,param_1);
  uStackY_21c = 0x2636fe25;
  uStackY_220 = 3;
  (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184));
  sym_1hkOstream(&uStackY_220);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20c
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// hkOstream_operator_4a28f0 @ 0x0107ee10 (SporeApp(V2).c:1987821) [ci_lift, regvars, stackref, vcall_this]
int hkOstream_operator_4a28f0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), &stack0x00000004,1);
  return param_1;
}

// sym_6hkOstream_4a2910 @ 0x0107ee30 (SporeApp(V2).c:1987830) [ci_lift, vcall_this, vcall_unknown_this]
int sym_6hkOstream_4a2910_ghidra(void *this, char *param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 != (char *)0x0) {
    iVar1 = **(int **)((int)this + 8);
    iVar2 = strLen(param_1);
    (**(code **)(iVar1 + 0xc))(param_1,iVar2);
    return (int)this;
  }
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), &DAT_0149c904,6);
  return (int)this;
}

// FUN_0107ee80 @ 0x0107ee80 (SporeApp(V2).c:1987848) [ci_lift, frame, vcall_unknown_this]
int FUN_0107ee80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x400);
  int iVar1;
  int iVar2;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  FUN_0107f390(local_400,0x400,"%i");
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = strLen(local_400);
  (**(code **)(iVar1 + 0xc))(local_400,iVar2);
  return param_1;
}
#undef local_400

// FUN_0107eed0 @ 0x0107eed0 (SporeApp(V2).c:1987864) [ci_lift, frame, vcall_unknown_this]
int FUN_0107eed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x400);
  int iVar1;
  int iVar2;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  FUN_0107f390(local_400,0x400,(char *)&_Format_013fc8b4);
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = strLen(local_400);
  (**(code **)(iVar1 + 0xc))(local_400,iVar2);
  return param_1;
}
#undef local_400

// FUN_0107ef20 @ 0x0107ef20 (SporeApp(V2).c:1987880) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_0107ef20_ghidra(int param_1, char *param_2)
{
  GHIDRA_FRAME(0x400);
  undefined4 stack0x0000000c;
  int iVar1;
  int iVar2;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  _vsnprintf(local_400,0x400,param_2,&stack0x0000000c);
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = strLen(local_400);
  (**(code **)(iVar1 + 0xc))(local_400,iVar2);
  return;
}
#undef local_400

// sym_0hkOstream @ 0x0107ef80 (SporeApp(V2).c:1987896) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 * sym_0hkOstream_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *this_00;
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  uint unaff_retaddr;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149c910;
  this_00 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x1c,0x17);
  *(undefined2 *)((int)this_00 + 4) = 0x1c;
  puVar1 = FUN_01080b70(this_00,unaff_ESI,unaff_retaddr,param_1);
  *(undefined4 **)((int)this + 8) = puVar1;
  return this;
}

// sym_1hkOstream @ 0x0107efd0 (SporeApp(V2).c:1987915) [vcall_this]
void sym_1hkOstream(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_0149c910;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0107f000 @ 0x0107f000 (SporeApp(V2).c:1987933) [global_type_by_use, vcall_this]
undefined4 * FUN_0107f000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_0149c910;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x17);
  }
  return this;
}

// FUN_0107f050 @ 0x0107f050 (SporeApp(V2).c:1987956)
#undef DAT_016e4188
#undef DAT_016e4198
#undef DAT_016e419c
#undef DAT_016e41a0
#undef DAT_016e41a4
#undef _DAT_016e418c
#undef _DAT_016e4190
#undef _DAT_016e4194
#define DAT_016e4188 (*(FARPROC *)GIMG(0x16e4188))
#define DAT_016e4198 (*(FARPROC *)GIMG(0x16e4198))
#define DAT_016e419c (*(FARPROC *)GIMG(0x16e419c))
#define DAT_016e41a0 (*(FARPROC *)GIMG(0x16e41a0))
#define DAT_016e41a4 (*(FARPROC *)GIMG(0x16e41a4))
#define _DAT_016e418c (*(undefined4 *)GIMG(0x16e418c))
#define _DAT_016e4190 (*(undefined4 *)GIMG(0x16e4190))
#define _DAT_016e4194 (*(undefined4 *)GIMG(0x16e4194))
void FUN_0107f050(undefined4 *param_1)
{
  DAT_016e41a8 = DAT_016e41a8 + -1;
  *param_1 = &PTR_FUN_0149c924;
  if (DAT_016e41a8 == 0) {
    DAT_016e41a4 = 0;
    DAT_016e41a0 = 0;
    DAT_016e419c = 0;
    DAT_016e4198 = 0;
    _DAT_016e4194 = 0;
    _DAT_016e4190 = 0;
    _DAT_016e418c = 0;
    DAT_016e4188 = 0;
    FreeLibrary(DAT_016e41ac);
    DAT_016e41ac = (HMODULE)0x0;
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4188
#undef DAT_016e4198
#undef DAT_016e419c
#undef DAT_016e41a0
#undef DAT_016e41a4
#undef _DAT_016e418c
#undef _DAT_016e4190
#undef _DAT_016e4194
#define DAT_016e4188 (*(undefined4 *)GIMG(0x16e4188))
#define DAT_016e4198 (*(undefined4 *)GIMG(0x16e4198))
#define DAT_016e419c (*(undefined4 *)GIMG(0x16e419c))
#define DAT_016e41a0 (*(undefined4 *)GIMG(0x16e41a0))
#define DAT_016e41a4 (*(undefined4 *)GIMG(0x16e41a4))

// hkStackTracer_dumpStackTrace @ 0x0107f0c0 (SporeApp(V2).c:1987981) [ci_lift, frame, global_type_by_use, regvars]
#undef DAT_016e4188
#undef DAT_016e4198
#define DAT_016e4188 (*(code * *)GIMG(0x16e4188))
#define DAT_016e4198 (*(code * *)GIMG(0x16e4198))
void hkStackTracer_dumpStackTrace_ghidra(int param_1, int param_2, undefined *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x1020);
  undefined4 uVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
#define local_1020 GHIDRA_FVAR(undefined4, 0x1020)
#define local_101c GHIDRA_FVAR(HANDLE, 0x101c)
#define uStack_1018 GHIDRA_FVAR(undefined4, 0x1018)
#define uStack_1014 GHIDRA_FVAR(undefined4, 0x1014)
#define uStack_1010 GHIDRA_FVAR(undefined4, 0x1010)
#define uStack_100c GHIDRA_FVAR(undefined4, 0x100c)
#define uStack_1008 GHIDRA_FVAR(undefined4, 0x1008)
#define uStack_1004 GHIDRA_FVAR(undefined4, 0x1004)
#define local_1000 GHIDRA_FVAR(undefined4, 0x1000)
#define local_ffc GHIDRA_FVAR(undefined4, 0xffc)
#define local_ff8 GHIDRA_FVAR(undefined4, 0xff8)
#define local_ff4 GHIDRA_FVAR(undefined4, 0xff4)
#define local_ff0 GHIDRA_FVAR(undefined4, 0xff0)
#define local_fec GHIDRA_FARR(char, [2008], 0xfec)
#define acStack_814 GHIDRA_FARR(char, [2060], 0x814)
#define pcStack_8 GHIDRA_FVAR(code *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x107f0ca;
  pvVar2 = GetCurrentProcess();
  iVar4 = 0;
  local_101c = pvVar2;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined4 *)(param_1 + iVar4 * 4);
      local_ffc = 0;
      local_ff8 = 0;
      local_ff4 = 0;
      local_fec[0] = '\0';
      local_fec[1] = '\0';
      local_fec[2] = '\0';
      local_fec[3] = '\0';
      local_1000 = 0x18;
      local_ff0 = 0x7e8;
      local_1020 = 0;
      iVar3 = (*DAT_016e4198)(pvVar2,uVar1,&local_1020,&local_1000);
      if (iVar3 == 0) {
        if (DAT_016e41b0 == '\0') {
          (*(code *)param_3)("**************************************************************\n* Cannot find symbol for an address\n* Either debug information was not found or your version of\n* dbghelp.dll may be too old to understand the debug format.\n* See the comments in hkStackTracer::hkStackTracer()\n* ..\\hkbase/memory/impl/hkStackTracerWin32.cxx\n**************************************************************\n"
                             ,param_4);
          DAT_016e41b0 = '\x01';
        }
        builtin_strncpy(local_fec,"(unknown)",10);
      }
      else {
        iVar3 = 8;
        bVar7 = true;
        pcVar5 = local_fec;
        pcVar6 = "WinMain";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        pvVar2 = local_101c;
        if (bVar7) break;
      }
      uStack_1014 = 0;
      uStack_1010 = 0;
      uStack_100c = 0;
      uStack_1008 = 0;
      uStack_1004 = 0;
      uStack_1018 = 0x18;
      (*DAT_016e4188)(pvVar2,uVar1,0,&local_1020,&uStack_1018);
      _snprintf(acStack_814,0x800,"%s(%i):\'%s\'\n",local_1020,unaff_EBP,&local_1000);
      (*pcStack_8)(acStack_814,uStack_4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  (*(code *)param_3)("-------------------------------------------------------------------\n\n",
                     param_4);
  return;
}
#undef local_1020
#undef local_101c
#undef uStack_1018
#undef uStack_1014
#undef uStack_1010
#undef uStack_100c
#undef uStack_1008
#undef uStack_1004
#undef local_1000
#undef local_ffc
#undef local_ff8
#undef local_ff4
#undef local_ff0
#undef local_fec
#undef acStack_814
#undef pcStack_8
#undef uStack_4
#undef DAT_016e4188
#undef DAT_016e4198
#define DAT_016e4188 (*(undefined4 *)GIMG(0x16e4188))
#define DAT_016e4198 (*(undefined4 *)GIMG(0x16e4198))

// hkStackTracer_hkStackTracer_4a5770 @ 0x0107f250 (SporeApp(V2).c:1988072) [global_type_by_use]
#undef DAT_016e4188
#undef DAT_016e4198
#undef DAT_016e419c
#undef DAT_016e41a0
#undef DAT_016e41a4
#undef PTR_s_dbghelp_dll_015b9a48
#undef _DAT_016e418c
#undef _DAT_016e4190
#undef _DAT_016e4194
#define DAT_016e4188 (*(FARPROC *)GIMG(0x16e4188))
#define DAT_016e4198 (*(FARPROC *)GIMG(0x16e4198))
#define DAT_016e419c (*(code * *)GIMG(0x16e419c))
#define DAT_016e41a0 (*(code * *)GIMG(0x16e41a0))
#define DAT_016e41a4 (*(code * *)GIMG(0x16e41a4))
#define PTR_s_dbghelp_dll_015b9a48 (*(undefined4 *)GIMG(0x15b9a48))
#define _DAT_016e418c (*(undefined4 *)GIMG(0x16e418c))
#define _DAT_016e4190 (*(undefined4 *)GIMG(0x16e4190))
#define _DAT_016e4194 (*(undefined4 *)GIMG(0x16e4194))
undefined4 * hkStackTracer_hkStackTracer_4a5770(undefined4 *param_1)
{
  uint uVar1;
  HANDLE pvVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar3 = DAT_016e41ac == (HMODULE)0x0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_FUN_0149c924;
  if (bVar3) {
    DAT_016e41ac = LoadLibraryA(PTR_s_dbghelp_dll_015b9a48);
    DAT_016e41a8 = 1;
    DAT_016e41a4 = GetProcAddress(DAT_016e41ac,"SymInitialize");
    DAT_016e41a0 = GetProcAddress(DAT_016e41ac,"SymGetOptions");
    DAT_016e419c = GetProcAddress(DAT_016e41ac,"SymSetOptions");
    DAT_016e4198 = GetProcAddress(DAT_016e41ac,"SymGetSymFromAddr");
    _DAT_016e4194 = GetProcAddress(DAT_016e41ac,"StackWalk64");
    _DAT_016e4190 = GetProcAddress(DAT_016e41ac,"SymFunctionTableAccess64");
    _DAT_016e418c = GetProcAddress(DAT_016e41ac,"SymGetModuleBase64");
    DAT_016e4188 = GetProcAddress(DAT_016e41ac,"SymGetLineFromAddr64");
    uVar1 = (*DAT_016e41a0)();
    (*DAT_016e419c)(uVar1 | 0x80000010);
    uVar5 = 1;
    uVar4 = 0;
    pvVar2 = GetCurrentProcess();
    (*DAT_016e41a4)(pvVar2,uVar4,uVar5);
    return param_1;
  }
  DAT_016e41a8 = DAT_016e41a8 + 1;
  return param_1;
}
#undef DAT_016e4188
#undef DAT_016e4198
#undef DAT_016e419c
#undef DAT_016e41a0
#undef DAT_016e41a4
#undef PTR_s_dbghelp_dll_015b9a48
#undef _DAT_016e418c
#undef _DAT_016e4190
#undef _DAT_016e4194
#define DAT_016e4188 (*(undefined4 *)GIMG(0x16e4188))
#define DAT_016e4198 (*(undefined4 *)GIMG(0x16e4198))
#define DAT_016e419c (*(undefined4 *)GIMG(0x16e419c))
#define DAT_016e41a0 (*(undefined4 *)GIMG(0x16e41a0))
#define DAT_016e41a4 (*(undefined4 *)GIMG(0x16e41a4))

// FUN_0107f350 @ 0x0107f350 (SporeApp(V2).c:1988109) [global_type_by_use, vcall_this]
undefined4 * FUN_0107f350(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0107f050(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_0107f390 @ 0x0107f390 (SporeApp(V2).c:1988134) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_0107f390_ghidra(char *param_1, size_t param_2, char *param_3)
{
  undefined4 stack0x00000010;
  return (undefined4)_vsnprintf(param_1,param_2,param_3,&stack0x00000010);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0107f3b0 @ 0x0107f3b0 (SporeApp(V2).c:1988143) [ci_lift, regvars, stackref]
void FUN_0107f3b0_ghidra(char *param_1, char *param_2)
{
  undefined4 stack0x0000000c;
  vsprintf(param_1,param_2,&stack0x0000000c);
  return;
}

// FUN_0107f3d0 @ 0x0107f3d0 (SporeApp(V2).c:1988152)
int FUN_0107f3d0(byte *param_1, byte *param_2)
{
  byte bVar1;
  bool bVar2;
  
  while( true ) {
    bVar1 = *param_1;
    bVar2 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar2 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
}

// strLen @ 0x0107f420 (SporeApp(V2).c:1988179)
int strLen(char *param_1)
{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}

// memCpy @ 0x0107f440 (SporeApp(V2).c:1988195)
void memCpy(undefined4 *param_1, undefined4 *param_2, uint param_3)
{
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}

// FUN_0107f470 @ 0x0107f470 (SporeApp(V2).c:1988228)
void FUN_0107f470(undefined4 *param_1, uint param_2_, uint param_3)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = param_2;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}

// FUN_0107f4a0 @ 0x0107f4a0 (SporeApp(V2).c:1988246)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0107f4a0(undefined4 *param_1, uint param_2, int param_3)
{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  pvVar1 = TlsGetValue(DAT_016e4174);
  puVar2 = (undefined4 *)allocateChunk(pvVar1,param_2 * param_3,0x14);
  memCpy(puVar2,(undefined4 *)*param_1,param_1[1] * param_3);
  if (-1 < (int)param_1[2]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,(param_1[2] & 0x3fffffff) * param_3,0x14);
  }
  *param_1 = puVar2;
  param_1[2] = param_1[2] & 0x40000000 | param_2;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// reserveMore @ 0x0107f530 (SporeApp(V2).c:1988266)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void reserveMore(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1;
  if (param_1[1] == 0) {
    param_1 = (undefined4 *)&DAT_00000001;
  }
  else {
    param_1 = (undefined4 *)(param_1[1] * 2);
  }
  pvVar2 = TlsGetValue(DAT_016e4174);
  puVar3 = (undefined4 *)allocateChunk(pvVar2,(int)param_1 * param_2,0x14);
  memCpy(puVar3,(undefined4 *)*puVar1,puVar1[1] * param_2);
  if (-1 < (int)puVar1[2]) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)*puVar1,(puVar1[2] & 0x3fffffff) * param_2,0x14);
  }
  *puVar1 = puVar3;
  puVar1[2] = puVar1[2] & 0x40000000 | (uint)param_1;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0107f5d0 @ 0x0107f5d0 (SporeApp(V2).c:1988294)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0107f5d0(undefined4 *param_1, int param_2, undefined4 *param_3, uint param_4)
{
  LPVOID pvVar1;
  uint uVar2;
  
  if ((param_3 == (undefined4 *)0x0) || ((int)param_4 <= (int)param_1[1])) {
    param_4 = (int)param_1[2] >> 1 & 0x1fffffff;
    pvVar1 = TlsGetValue(DAT_016e4174);
    param_3 = (undefined4 *)allocateChunk(pvVar1,param_4 * param_2,0x14);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80000000;
  }
  memCpy(param_3,(undefined4 *)*param_1,param_1[1] * param_2);
  pvVar1 = TlsGetValue(DAT_016e4174);
  hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,(param_1[2] & 0x3fffffff) * param_2,0x14);
  *param_1 = param_3;
  param_1[2] = param_1[2] & 0x40000000 | uVar2 | param_4;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0107f6c0 @ 0x0107f6c0 (SporeApp(V2).c:1988319)
void FUN_0107f6c0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0xb];
  *param_1 = &PTR_LAB_0149cb94;
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)param_1[0xb];
    param_1[0xb] = *puVar2;
    (*(code *)PTR__aligned_free_015b9a38)(puVar2);
    iVar1 = param_1[0xb];
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  *param_1 = &PTR_purecall_0149c84c;
  return;
}

// hkCriticalSection_enter @ 0x0107f820 (SporeApp(V2).c:1988340)
void hkCriticalSection_enter(LPCRITICAL_SECTION param_1)
{
  BOOL BVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  BVar1 = TryEnterCriticalSection(param_1);
  if (BVar1 == 0) {
    pvVar2 = TlsGetValue(DAT_016e42b8);
    if (pvVar2 == (LPVOID)0x0) {
      EnterCriticalSection(param_1);
    }
    else {
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 < pvVar2) {
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = "TtCriticalLock";
        uVar5 = rdtsc();
        puVar4[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
      }
      EnterCriticalSection(param_1);
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 < pvVar2) {
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = &DAT_0149cc24;
        uVar5 = rdtsc();
        puVar4[1] = (int)uVar5;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
        uVar5 = hkThread_getThreadId();
        param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)(int)uVar5;
        param_1[1].LockCount = (int)((ulonglong)uVar5 >> 0x20);
        return;
      }
    }
  }
  uVar5 = hkThread_getThreadId();
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)(int)uVar5;
  param_1[1].LockCount = (int)((ulonglong)uVar5 >> 0x20);
  return;
}

// FUN_0107f910 @ 0x0107f910 (SporeApp(V2).c:1988389)
undefined4 * FUN_0107f910(undefined4 *param_1)
{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0107dc90(param_1);
  *param_1 = &PTR_LAB_0149cb94;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10),4000);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  puVar3 = param_1 + 0xd3;
  iVar4 = 0x11;
  do {
    puVar3[-0xab] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0;
  do {
    if (iVar4 < 9) {
      iVar2 = 1;
    }
    else if (iVar4 < 0x11) {
      iVar2 = 2;
    }
    else if (iVar4 < 0x21) {
      iVar2 = 3;
    }
    else if (iVar4 < 0x31) {
      iVar2 = 4;
    }
    else if (iVar4 < 0x41) {
      iVar2 = 5;
    }
    else if (iVar4 < 0x61) {
      iVar2 = 6;
    }
    else if (iVar4 < 0x81) {
      iVar2 = 7;
    }
    else if (iVar4 < 0xa1) {
      iVar2 = 8;
    }
    else if (iVar4 < 0xc1) {
      iVar2 = 9;
    }
    else if (iVar4 < 0x101) {
      iVar2 = 10;
    }
    else if (iVar4 < 0x141) {
      iVar2 = 0xb;
    }
    else if (iVar4 < 0x201) {
      iVar2 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar2 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar2 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        puVar3 = (undefined4 *)(*pcVar1)();
        return puVar3;
      }
      iVar2 = 0x10;
    }
    *(char *)((int)param_1 + iVar4 + 0xe8) = (char)iVar2;
    param_1[iVar2 + 0x29] = iVar4;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x201);
  piVar5 = param_1 + 0xbb;
  iVar4 = 0x400;
  do {
    if (iVar4 < 9) {
      iVar2 = 1;
    }
    else if (iVar4 < 0x11) {
      iVar2 = 2;
    }
    else if (iVar4 < 0x21) {
      iVar2 = 3;
    }
    else if (iVar4 < 0x31) {
      iVar2 = 4;
    }
    else if (iVar4 < 0x41) {
      iVar2 = 5;
    }
    else if (iVar4 < 0x61) {
      iVar2 = 6;
    }
    else if (iVar4 < 0x81) {
      iVar2 = 7;
    }
    else if (iVar4 < 0xa1) {
      iVar2 = 8;
    }
    else if (iVar4 < 0xc1) {
      iVar2 = 9;
    }
    else if (iVar4 < 0x101) {
      iVar2 = 10;
    }
    else if (iVar4 < 0x141) {
      iVar2 = 0xb;
    }
    else if (iVar4 < 0x201) {
      iVar2 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar2 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar2 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        puVar3 = (undefined4 *)(*pcVar1)();
        return puVar3;
      }
      iVar2 = 0x10;
    }
    *piVar5 = iVar2;
    param_1[iVar2 + 0x29] = iVar4;
    iVar4 = iVar4 + 0x400;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 0x2400);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[8] = 0x2000;
  param_1[9] = 0x40;
  return param_1;
}

// FUN_0107fbc0 @ 0x0107fbc0 (SporeApp(V2).c:1988545)
undefined4 * FUN_0107fbc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0107f6c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0107ff60 @ 0x0107ff60 (SporeApp(V2).c:1988557)
void FUN_0107ff60(void *this, undefined4 *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  hkCriticalSection_enter((LPCRITICAL_SECTION)((int)this + 0x40));
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 < 0x2001) {
      if (param_2 < 0x201) {
        iVar2 = (int)*(char *)(param_2 + 0xe8 + (int)this);
      }
      else {
        iVar2 = *(int *)((int)this + (param_2 + -1 >> 10) * 4 + 0x2ec);
      }
      *(int *)((int)this + 0x28) =
           *(int *)((int)this + 0x28) - *(int *)((int)this + iVar2 * 4 + 0xa4);
      piVar1 = (int *)((int)this + iVar2 * 4 + 0x30c);
      *piVar1 = *piVar1 + -1;
      *param_1 = *(undefined4 *)((int)this + iVar2 * 4 + 0x60);
      *(undefined4 **)((int)this + iVar2 * 4 + 0x60) = param_1;
    }
    else {
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) - param_2;
      (*(code *)PTR__aligned_free_015b9a38)(param_1);
    }
  }
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x40));
  return;
}

// FUN_0107fff0 @ 0x0107fff0 (SporeApp(V2).c:1988592)
void FUN_0107fff0(void *this, undefined4 *param_1, int param_2)
{
  hkCriticalSection_enter((LPCRITICAL_SECTION)((int)this + 0x40));
  *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) - *(int *)((int)this + param_2 * 4 + 0xa4)
  ;
  *(int *)((int)this + param_2 * 4 + 0x30c) = *(int *)((int)this + param_2 * 4 + 0x30c) + -1;
  *param_1 = *(undefined4 *)((int)this + param_2 * 4 + 0x60);
  *(undefined4 **)((int)this + param_2 * 4 + 0x60) = param_1;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x40));
  return;
}

// FUN_010801d0 @ 0x010801d0 (SporeApp(V2).c:1988609) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_010801d0_ghidra(void *this, undefined4 param_1, uint param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149cc38;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(uint *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(int *)((int)this + 0x18) = param_3;
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(**(code **)*DAT_016e4178)((void *)(DAT_016e4178), param_2,0x17);
    *(undefined4 **)((int)this + 8) = puVar1;
    memCpy(puVar1,unaff_ESI,param_2);
    return this;
  }
  *(undefined4 *)((int)this + 8) = param_1;
  return this;
}

// FUN_01080240 @ 0x01080240 (SporeApp(V2).c:1988633) [global_type_by_use, vcall_this]
undefined4 * FUN_01080240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0149cc38;
  if ((*(int *)((int)this + 0x18) == 0) || (*(int *)((int)this + 0x18) == 1)) {
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), *(undefined4 *)((int)this + 8));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x17);
  }
  return this;
}

// FUN_01080300 @ 0x01080300 (SporeApp(V2).c:1988669) [ci_lift, unknown_ret]
undefined4 FUN_01080300_ghidra(void *this, undefined1 *param_1, int param_2)
{
  while( true ) {
    if ((void *)param_2 == (void *)0x0) {
      *param_1 = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if ((void *)param_2 == this) break;
    param_2 = *(int *)(param_2 + 4);
  }
  *param_1 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01080330 @ 0x01080330 (SporeApp(V2).c:1988686)
int FUN_01080330(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}

// FUN_01080350 @ 0x01080350 (SporeApp(V2).c:1988701)
int FUN_01080350(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x1c);
  for (iVar1 = *(int *)((int)this + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar3 = iVar3 + *(int *)(iVar1 + 0x1c);
  }
  iVar3 = param_1 - iVar3;
  pvVar2 = this;
  do {
    iVar3 = iVar3 + *(int *)((int)pvVar2 + 0x1c);
    if (-1 < iVar3) {
      return *(int *)((int)pvVar2 + 0x18) + iVar3 * 0x14;
    }
    pvVar2 = *(void **)((int)pvVar2 + 4);
  } while (pvVar2 != (void *)0x0);
  return *(int *)((int)this + 0x18);
}

// thunk_FUN_01080350 @ 0x010803a0 (SporeApp(V2).c:1988726)
int thunk_FUN_01080350(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x1c);
  for (iVar1 = *(int *)((int)this + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar3 = iVar3 + *(int *)(iVar1 + 0x1c);
  }
  iVar3 = param_1 - iVar3;
  pvVar2 = this;
  do {
    iVar3 = iVar3 + *(int *)((int)pvVar2 + 0x1c);
    if (-1 < iVar3) {
      return *(int *)((int)pvVar2 + 0x18) + iVar3 * 0x14;
    }
    pvVar2 = *(void **)((int)pvVar2 + 4);
  } while (pvVar2 != (void *)0x0);
  return *(int *)((int)this + 0x18);
}

// FUN_010803b0 @ 0x010803b0 (SporeApp(V2).c:1988751)
int FUN_010803b0(void *this, int param_1)
{
  return *(int *)((int)this + 0x18) + param_1 * 0x14;
}

// FUN_010803c0 @ 0x010803c0 (SporeApp(V2).c:1988759)
undefined4 * FUN_010803c0(void *this, byte *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = 0;
  do {
    iVar5 = *(int *)((int)this + 0x1c);
    iVar1 = *(int *)((int)this + 4);
    iVar3 = iVar5;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar3 = iVar3 + *(int *)(iVar2 + 0x1c);
    }
    if (iVar3 <= iVar6) {
      return (undefined4 *)0x0;
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar5 = iVar5 + *(int *)(iVar1 + 0x1c);
    }
    iVar5 = iVar6 - iVar5;
    pvVar4 = this;
    do {
      iVar5 = iVar5 + *(int *)((int)pvVar4 + 0x1c);
      if (-1 < iVar5) {
        puVar7 = (undefined4 *)(*(int *)((int)pvVar4 + 0x18) + iVar5 * 0x14);
        goto LAB_01080415;
      }
      pvVar4 = *(void **)((int)pvVar4 + 4);
    } while (pvVar4 != (void *)0x0);
    puVar7 = *(undefined4 **)((int)this + 0x18);
LAB_01080415: ;
    iVar5 = FUN_0107f3d0((byte *)*puVar7,param_1);
    if (iVar5 == 0) {
      return puVar7;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

// FUN_01080450 @ 0x01080450 (SporeApp(V2).c:1988806) [ci_lift, unknown_ret]
undefined4 FUN_01080450_ghidra(void *this, undefined4 param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)((int)this + 4);
  while (pvVar1 = pvVar2, pvVar1 != (void *)0x0) {
    this = pvVar1;
    pvVar2 = *(void **)((int)pvVar1 + 4);
  }
  *(bool *)param_1 = *(int *)((int)this + 0xc) != 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
