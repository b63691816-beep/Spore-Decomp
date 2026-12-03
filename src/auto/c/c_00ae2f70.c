/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ae2f70 @ 0x00ae2f70 (SporeApp(V2).c:1099824) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00ae2f70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ae2fbf();
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  void *this;
  uint extraout_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  ulonglong uVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    piVar2 = (int *)FUN_00b3d300();
    piVar2 = FUN_00b25fb0(piVar2);
    iVar6 = 0;
    in_EAX = 0;
    if (piVar2 == (int *)0x0) return in_EAX & 0xffffff00;
    iVar5 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xb0);
    if (1 < iVar5) {
      in_EAX = FUN_00bf01e0((int)piVar2);
      if (iVar5 == 2) {
        if (1 < (int)in_EAX) goto LAB_00ae2fbf;
      }
      else {
        if (iVar5 + -1 <= (int)in_EAX) goto LAB_00ae2fbf;
        iVar3 = FUN_00bf01e0((int)piVar2);
        in_EAX = iVar5 / 2;
        if ((int)in_EAX < iVar3) goto LAB_00ae2fbf;
      }
    }
    local_c[0] = 0x521f703;
    local_c[1] = 0;
    local_c[2] = 0xaa9a8ed7;
    iVar3 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar3);
    in_EAX = 0;
    if ((this != (void *)0x0) && (in_EAX = FUN_00c77c50(this,local_c), (char)in_EAX != '\0')) {
      local_14 = 0;
      local_10 = 0.0;
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar3 = FUN_00c75420(iVar3);
      if (iVar3 == 0) {
        local_10 = 2400.0;
        local_14 = 9000;
      }
      else if (iVar3 == 1) {
        local_10 = 1600.0;
        local_14 = 7000;
      }
      else if (iVar3 == 2) {
        local_10 = 0.0;
        local_14 = 0;
      }
      fVar7 = FUN_00bf2ae0(piVar2);
      if (((float10)local_14 < fVar7) ||
         (fVar7 = FUN_00bf6fa0(piVar2,'\0'), in_EAX = extraout_EAX, (float10)local_10 < fVar7)) {
        iVar3 = FUN_00b3d300();
        iVar3 = FUN_00f67d90(iVar3);
        iVar3 = FUN_00c75420(iVar3);
        if (iVar3 == 1) {
          iVar6 = -1;
        }
        else if (iVar3 == 2) {
          iVar6 = -2;
        }
        iVar3 = FUN_00b3d300();
        iVar3 = FUN_00f67d90(iVar3);
        iVar3 = FUN_00c75420(iVar3);
        if (((((1 < iVar3) || (iVar3 = FUN_00bf01e0((int)piVar2), 1 < iVar3)) ||
             (fVar7 = FUN_00bf2ae0(piVar2), (float10)((iVar6 + 4) * 3000) < fVar7)) ||
            ((fVar7 = FUN_00bf6fa0(piVar2,'\0'), (float10)(iVar6 * 800 + 0xaf0) < fVar7 ||
             (iVar3 = FUN_00bf7150(piVar2), iVar6 + 3 < iVar3)))) ||
           (in_EAX = FUN_00bf7150(piVar2), iVar6 + iVar5 <= (int)in_EAX)) {
          iVar6 = param_1 + 0x58;
          cVar1 = FUN_00feba90(iVar6);
          if (cVar1 == '\0') {
            FUN_00bc30f0(iVar6);
          }
          iVar3 = FUN_00ceec50();
          in_EAX = iVar3 * 1000;
          iVar4 = FUN_00b3d300();
          iVar4 = FUN_00f67d90(iVar4);
          iVar4 = FUN_00c75420(iVar4);
          if (iVar4 == 0) {
            in_EAX = iVar3 * 3000;
          }
          else if ((iVar4 != 1) && (iVar4 == 2)) {
            in_EAX = (int)in_EAX / 3;
          }
          if (*(int *)(param_1 + 0xb0) < iVar5) {
            in_EAX = (int)(in_EAX * 3) / 2;
          }
          else {
            if (iVar5 == 1) {
              in_EAX = (int)in_EAX / 2;
            }
            iVar5 = FUN_00b3d300();
            iVar5 = FUN_00f67d90(iVar5);
            iVar5 = FUN_00c75420(iVar5);
            if (1 < iVar5) {
              in_EAX = (int)(in_EAX + ((int)in_EAX >> 0x1f & 7U)) >> 3;
            }
          }
          uVar8 = FUN_00bc3190(iVar6);
          if ((ulonglong)(longlong)(int)in_EAX < uVar8) {
LAB_00ae2fbf: ;
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00ae3230 @ 0x00ae3230 (SporeApp(V2).c:1099950)
void FUN_00ae3230(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    FUN_00bc3130((int)this + 0x78);
    *(undefined1 *)((int)this + 0xa9) = 0;
    return;
  }
  FUN_00bc3170((int)this + 0x78);
  *(undefined1 *)((int)this + 0xa9) = 0;
  return;
}

// FUN_00ae32e0 @ 0x00ae32e0 (SporeApp(V2).c:1099965)
void FUN_00ae32e0(int param_1)
{
  FUN_00bc3170(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0xa9) = 0;
  return;
}

// FUN_00ae3300 @ 0x00ae3300 (SporeApp(V2).c:1099975)
void FUN_00ae3300(int param_1)
{
  *(undefined1 *)(param_1 + 0xa8) = 0;
  return;
}

// FUN_00ae3330 @ 0x00ae3330 (SporeApp(V2).c:1099984) [vcall_this]
undefined4 FUN_00ae3330(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), &PTR_LAB_013f94d4);
    return uVar1;
  }
  return 0;
}

// FUN_00ae3350 @ 0x00ae3350 (SporeApp(V2).c:1099998) [code_label, vcall_this]
undefined4 FUN_00ae3350(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
    return uVar1;
  }
  return 0;
}

// FUN_00ae3370 @ 0x00ae3370 (SporeApp(V2).c:1100012) [vcall_this]
undefined4 FUN_00ae3370(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00ae3390 @ 0x00ae3390 (SporeApp(V2).c:1100026) [vcall_this]
undefined4 FUN_00ae3390(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x4f176642);
    return uVar1;
  }
  return 0;
}

// FUN_00ae33b0 @ 0x00ae33b0 (SporeApp(V2).c:1100040) [vcall_this]
undefined4 FUN_00ae33b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00ae34b0 @ 0x00ae34b0 (SporeApp(V2).c:1100054) [vcall_this]
void FUN_00ae34b0(void *this, float *param_1)
{
  char cVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_8;
  int local_4;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x14) + 0x20);
  iVar7 = 1;
  if (1 < *(int *)((int)this + 0xac)) {
    iVar8 = 100;
    do {
      cVar1 = *(char *)(*(int *)((int)this + 0x14) + 0x25 + iVar8);
      if (*(int *)(*(int *)((int)this + 0x14) + 0x20 + iVar8) == iVar2) {
        iVar9 = (-(uint)(cVar1 != '\0') & 99) + 1;
      }
      else {
        iVar9 = (-(uint)(cVar1 != '\0') & 9000) + 1000;
      }
      iVar4 = FUN_00a68fb0(&DAT_01601760,100);
      *(int *)(*(int *)((int)this + 0x14) + 0x2c + iVar8) = iVar9 + iVar4;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 100;
    } while (iVar7 < *(int *)((int)this + 0xac));
  }
  iVar7 = 1;
  local_8 = 3.4028235e+38;
  local_4 = -1;
  if (1 < *(int *)((int)this + 0xac)) {
    iVar8 = 100;
    do {
      piVar5 = (int *)(*(int *)((int)this + 0x14) + iVar8);
      if ((piVar5[8] == iVar2) && (*(char *)((int)piVar5 + 0x25) == '\x01')) {
        iVar9 = FUN_00b993c0(*piVar5);
        pfVar6 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
        fVar3 = SQRT((pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) +
                     (pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]) +
                     (*pfVar6 - *param_1) * (*pfVar6 - *param_1));
        if (fVar3 < local_8) {
          local_8 = fVar3;
          local_4 = iVar7;
        }
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 100;
    } while (iVar7 < *(int *)((int)this + 0xac));
    if (local_4 != -1) {
      *(undefined4 *)(local_4 * 100 + 0x2c + *(int *)((int)this + 0x14)) = 0;
    }
  }
  return;
}

// FUN_00ae3600 @ 0x00ae3600 (SporeApp(V2).c:1100117)
uint FUN_00ae3600(int param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0xffffffff;
  uVar1 = 1;
  iVar3 = 0x7fffffff;
  if (1 < *(int *)(param_1 + 0xac)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 0x90);
    do {
      if (((char)piVar2[1] == '\0') && (*piVar2 < iVar3)) {
        iVar3 = *piVar2;
        uVar4 = uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x19;
    } while ((int)uVar1 < *(int *)(param_1 + 0xac));
    if (uVar4 != 0xffffffff) {
      return CONCAT31((int3)(uVar1 >> 8),
                      *(undefined1 *)(uVar4 * 100 + 0x26 + *(int *)(param_1 + 0x14)));
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00ae3660 @ 0x00ae3660 (SporeApp(V2).c:1100148) [ci_lift, frame]
void FUN_00ae3660_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float fVar1;
  void *this;
  int iVar2;
  void **ppvVar3;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  fVar1 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_2 = fVar1 * 0.001;
  if (2.0 < param_2) {
    param_2 = 2.0;
  }
  iVar2 = GetAtmosphereType((int)param_1);
  local_4 = (float)iVar2;
  iVar2 = FUN_00bda190(this,0x18eb106,-1);
  local_8 = (void *)0x42c80000;
  ppvVar3 = &param_1;
  if (100.0 <= (float)((iVar2 + 1) * DAT_0169c088)) {
    ppvVar3 = &local_8;
  }
  if (ghidra_p2f((void *)(*ppvVar3)) <= local_4) {
    if (local_4 <= ghidra_p2f((void *)(*ppvVar3))) {
      param_1 = (void *)0x0;
    }
    else {
      param_1 = (void *)ghidra_f2p((param_2 * -0.25));
    }
  }
  else {
    param_1 = (void *)ghidra_f2p((param_2 * 0.5));
  }
  FUN_00be3f00(this,ghidra_p2f((void *)(param_1)));
  return;
}
#undef local_8
#undef local_4

// FUN_00ae3740 @ 0x00ae3740 (SporeApp(V2).c:1100192)
undefined4 FUN_00ae3740(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x28);
  return CONCAT31((int3)((uint)piVar1 >> 8),(int *)*piVar1 != piVar1);
}

// FUN_00ae3750 @ 0x00ae3750 (SporeApp(V2).c:1100203)
void FUN_00ae3750(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = *(int *)((int)this + 0x18);
  for (iVar3 = *(int *)((int)this + 0x14); iVar3 != iVar1; iVar3 = iVar3 + 100) {
    iVar2 = FUN_00bef920(*(int *)(iVar3 + 0x28));
    if (iVar2 == 0) {
      *param_1 = *param_1 + 1;
    }
    else if (iVar2 == 1) {
      *param_2 = *param_2 + 1;
    }
    else {
      *param_3 = *param_3 + 1;
    }
  }
  return;
}

// FUN_00ae37c0 @ 0x00ae37c0 (SporeApp(V2).c:1100231) [ci_lift]
void * FUN_00ae37c0_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 local_8;
  
  uVar6 = 3;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar6,param_1);
  if (pvVar1 != (void *)0x0) {
    FUN_007eb820(pvVar1,9);
    iVar2 = FUN_00b3d380();
    uVar5 = FUN_00b316c0(iVar2);
    uVar5 = __aulldiv((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),1000,0);
    **(undefined4 **)((int)pvVar1 + 0xc) = (int)uVar5;
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    piVar3 = (int *)FUN_00bef6c0((int)piVar3);
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 4) = piVar3[1] - *piVar3 >> 2;
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    local_8 = (undefined4)(longlong)ROUND((float)piVar3[0x26]);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = local_8;
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar2 = FUN_00bf0c50((int)piVar3);
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 0xc) = iVar2;
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar2 = FUN_00bf7150(piVar3);
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 0x10) = iVar2;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x14) = param_2;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x18) = param_3;
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x1c) = param_4;
    piVar3 = (int *)FUN_00b3d300();
    FUN_00b25fb0(piVar3);
    pfVar4 = (float *)FUN_00b6f0c0();
    uVar6 = FUN_00458a40(pfVar4);
    *(uint *)(*(int *)((int)pvVar1 + 0xc) + 0x20) = uVar6;
  }
  return pvVar1;
}

// FUN_00ae38f0 @ 0x00ae38f0 (SporeApp(V2).c:1100281) [vcall_this]
void FUN_00ae38f0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x38);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x38) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00ae3a10 @ 0x00ae3a10 (SporeApp(V2).c:1100301) [vcall_this]
undefined4 * FUN_00ae3a10(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)this + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
  *(undefined1 *)((int)this + 0x26) = *(undefined1 *)((int)param_1 + 0x26);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)((int)param_1 + 0x31);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  puVar1 = (undefined4 *)param_1[0xe];
  *(undefined4 **)((int)this + 0x38) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  iVar2 = param_1[0x18];
  *(int *)((int)this + 0x60) = iVar2;
  if (iVar2 != 0) {
    LOCK();
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    UNLOCK();
  }
  return this;
}

// FUN_00ae3af0 @ 0x00ae3af0 (SporeApp(V2).c:1100350)
void * FUN_00ae3af0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00ae3a10(param_3,param_1);
    }
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae3b30 @ 0x00ae3b30 (SporeApp(V2).c:1100368) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00ae3b30_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x40);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffc0;
  uint uVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *this_00;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  uVar7 = 0xffffffff;
  if (param_2 == (int *)0x0) {
    in_EAX = 1;
    iVar6 = 0x7fffffff;
    if (*(int *)((int)this + 0xac) < 2) return in_EAX & 0xffffff00;
    piVar8 = (int *)(*(int *)((int)this + 0x14) + 0x90);
    do {
      if (((char)piVar8[1] == '\0') && (*piVar8 < iVar6)) {
        iVar6 = *piVar8;
        uVar7 = in_EAX;
      }
      in_EAX = in_EAX + 1;
      piVar8 = piVar8 + 0x19;
    } while ((int)in_EAX < *(int *)((int)this + 0xac));
  }
  else {
    uVar7 = 1;
    if (*(int *)((int)this + 0xac) < 2) return in_EAX & 0xffffff00;
    iVar6 = 100;
    while ((uVar1 = *(uint *)(*(int *)((int)this + 0x14) + 0x38 + iVar6),
           in_EAX = (**(code **)(*param_2 + 0x58))((void *)(param_2)), uVar1 != in_EAX ||
           (*(char *)(*(int *)((int)this + 0x14) + 0x30 + iVar6) != '\0'))) {
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 100;
      if (*(int *)((int)this + 0xac) <= (int)uVar7) {
        return in_EAX & 0xffffff00;
      }
    }
  }
  if (uVar7 != 0xffffffff) {
    *(int *)((int)this + 0xb0) = *(int *)((int)this + 0xb0) + -1;
    FUN_00bc3130((int)this + 0x58);
    piVar8 = (int *)(uVar7 * 100 + *(int *)((int)this + 0x14));
    *(undefined1 *)(piVar8 + 0xc) = 1;
    *(char *)(piVar8 + 0x10) = param_1;
    iVar6 = FUN_00b9f9b0((int)piVar8);
    if ((*(int *)((int)this + 0xac) - *(int *)((int)this + 0xb0)) + -1 < 2) {
      piVar2 = (int *)FUN_0067dd30();
      iVar6 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
      if ((iVar6 != 0) && (param_1 == '\0')) {
        iVar6 = FUN_00b993c0(*piVar8);
        iVar3 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
        uStack_3c = *(undefined4 *)(iVar3 + 4);
        uStack_38 = *(undefined4 *)(iVar3 + 8);
        piVar8 = (int *)DoAllocateBuckets_e68c90(0xdc,"Simulator",0);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          FUN_00c89630(piVar8);
          piVar8[0x35] = (int)&PTR_FUN_013ef094;
          piVar8[0x36] = 0;
          *piVar8 = (int)&PTR_LAB_0145a5c8;
          piVar8[0x35] = (int)&PTR_LAB_0145a5c0;
          (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
        }
        (**(code **)(*piVar8 + 0x38))((void *)(piVar8), &stack0xffffffc0);
        iVar3 = *piVar8;
        uVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x30))((void *)(iVar6 + 0x34));
        (**(code **)(iVar3 + 0x3c))(uVar4);
        iVar6 = 0;
        puVar5 = FUN_00ad7a30(&uStack_3c,piVar8);
        puVar9 = (undefined4 *)0xb232ef6d;
        this_00 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(this_00,puVar9,puVar5,iVar6);
        FUN_00ad7ad0((int)&uStack_3c);
        iVar6 = (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
      }
    }
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_3c
#undef uStack_38

// FUN_00ae3d40 @ 0x00ae3d40 (SporeApp(V2).c:1100462)
uint FUN_00ae3d40(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)((int)this + 0xac)) {
    piVar2 = (int *)(*(int *)((int)this + 0x14) + 0x38);
    do {
      if (*piVar2 == param_1) {
        return uVar1 & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x19;
    } while ((int)uVar1 < *(int *)((int)this + 0xac));
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00ae3d70 @ 0x00ae3d70 (SporeApp(V2).c:1100484) [frame, vcall_this]
void FUN_00ae3d70(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 *puVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pfStack_18 GHIDRA_FVAR(float *, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = *(int *)(param_1 + 0x14);
  local_10 = *(int *)(param_1 + 0x18);
  if (iVar5 != local_10) {
    puVar6 = (undefined4 *)(iVar5 + 8);
    do {
      local_24 = (int *)0x0;
      piVar3 = (int *)PropertyManager();
      piVar1 = local_24;
      if (local_24 != (int *)0x0) {
        local_24 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), puVar6[0x10],puVar6[0x12],&local_24);
      if (cVar2 != '\0') {
        fStack_1c = 66.0;
        fStack_20 = 48.0;
        fVar7 = 48.0;
        if (local_24 != (int *)0x0) {
          cVar2 = (**(code **)(*local_24 + 0x24))((void *)(local_24), 0x4408ed7,&pfStack_18);
          if ((cVar2 != '\0') && (*(short *)((int)pfStack_18 + 0x12) == 0xd)) {
            pfVar4 = pfStack_18;
            if (((uint)pfStack_18[4] & 0x30) != 0) {
              pfVar4 = (float *)ghidra_f2p(*pfStack_18);
            }
            fStack_1c = *pfVar4;
          }
          fVar7 = fStack_20;
          if (((local_24 != (int *)0x0) &&
              (cVar2 = (**(code **)(*local_24 + 0x24))((void *)(local_24), 0x5d52e51,&pfStack_14), fVar7 = fStack_20,
              cVar2 != '\0')) && (*(short *)((int)pfStack_14 + 0x12) == 0xd)) {
            pfVar4 = pfStack_14;
            if (((uint)pfStack_14[4] & 0x30) != 0) {
              pfVar4 = (float *)ghidra_f2p(*pfStack_14);
            }
            fVar7 = *pfVar4;
          }
        }
        uStack_c = puVar6[-1];
        fVar7 = fVar7 + fStack_1c;
        uStack_8 = *puVar6;
        puVar8 = &uStack_c;
        uStack_4 = puVar6[1];
        this = (void *)FUN_00b3d430();
        FUN_00bbf730(this,puVar8,fVar7);
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))((void *)(local_24));
      }
      iVar5 = iVar5 + 100;
      puVar6 = puVar6 + 0x19;
    } while (iVar5 != local_10);
  }
  return;
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef pfStack_18
#undef pfStack_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ae3ed0 @ 0x00ae3ed0 (SporeApp(V2).c:1100563) [code_label]
uint FUN_00ae3ed0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00ae3f6f();
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_20;
  int local_1c;
  
  uVar5 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 100;
  iVar6 = 0;
  iVar4 = 0;
  local_1c = 0x7fffffff;
  local_20 = 0x7fffffff;
  bVar1 = false;
  iVar2 = 0x7fffffff;
  if (0 < (int)uVar5) {
    piVar3 = (int *)(*(int *)((int)this + 0x14) + 0x2c);
    do {
      if ((char)piVar3[-2] == '\0') {
        if (((char)piVar3[1] == '\0') && (*piVar3 < local_20)) {
          bVar1 = true;
          local_20 = *piVar3;
          local_1c = iVar4;
        }
      }
      else {
        iVar6 = iVar4;
        if (param_1 != '\0') goto LAB_00ae3f6f;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x19;
      iVar2 = local_1c;
    } while (iVar4 < (int)uVar5);
  }
  iVar4 = iVar6;
  if (param_1 == '\0') {
    if (!bVar1) {
      return uVar5 & 0xffffff00;
    }
    if (iVar2 != 0x7fffffff) {
      iVar4 = iVar2;
    }
  }
LAB_00ae3f6f: ;
  iVar4 = iVar4 * 100 + *(int *)((int)this + 0x14);
  iVar2 = FUN_00bef920(*(int *)(iVar4 + 0x28));
  FUN_00bebc90(iVar2,*(int *)(iVar4 + 0x34));
  if (*(char *)(iVar4 + 0x25) == '\0') {
    uVar5 = (uint)(*(char *)(iVar4 + 0x31) != '\0') * 2 + 1;
  }
  else {
    uVar5 = -(uint)(*(char *)(iVar4 + 0x31) != '\0') & 2;
  }
                    // WARNING: Could not recover jumptable at 0x00ae3fb1. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar5 = (*(code *)(&PTR_LAB_00ae4160)[uVar5])();
  return uVar5;
}

// SP_cGameplayMarkerView_HasMarker @ 0x00ae4180 (SporeApp(V2).c:1100628)
uint SP_cGameplayMarkerView_HasMarker(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x28)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// SP_cGameplayMarkerView_FindMarkerNear @ 0x00ae41b0 (SporeApp(V2).c:1100646)
int * SP_cGameplayMarkerView_FindMarkerNear(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)((int)this + 0x28);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      if (((float)piVar2[3] - *param_1) * ((float)piVar2[3] - *param_1) +
          ((float)piVar2[4] - param_1[1]) * ((float)piVar2[4] - param_1[1]) +
          ((float)piVar2[5] - param_1[2]) * ((float)piVar2[5] - param_1[2]) < param_2 * param_2) {
        return piVar2 + 2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar1);
  }
  return (int *)0x0;
}

// SP_tMarkerNode_InitMarkerNode @ 0x00ae4230 (SporeApp(V2).c:1100669) [ci_lift, unknown_ret]
undefined4 FUN_00ae4230_ghidra(undefined4 *param_1)
{
  *param_1 = 0xffffffff;
  param_1[1] = DAT_0167a610;
  param_1[2] = DAT_0167a614;
  param_1[3] = DAT_0167a618;
  param_1[8] = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_tMarkerNode_ReleaseMarkerNode @ 0x00ae42a0 (SporeApp(V2).c:1100701) [vcall_this]
void SP_tMarkerNode_ReleaseMarkerNode(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x60) + 8);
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
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ae42df. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x38) + 4))((void *)(*(int *)(param_1 + 0x38)));
    return;
  }
  return;
}

// FUN_00ae42f0 @ 0x00ae42f0 (SporeApp(V2).c:1100738)
void FUN_00ae42f0(void *this, int param_1)
{
  FUN_00576650((void *)((int)this + 0x60),param_1);
  return;
}

// FUN_00ae4340 @ 0x00ae4340 (SporeApp(V2).c:1100747)
void FUN_00ae4340(int param_1)
{
  SP_cSPPlayModeAnimPanelInfo_AddRef(param_1 + -8);
  return;
}

// FUN_00ae4350 @ 0x00ae4350 (SporeApp(V2).c:1100756)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
undefined4 * FUN_00ae4350(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145b9dc;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145b9b8;
  FUN_00b5b690((int)this);
  if (DAT_0167a60c == this) {
    DAT_0167a60c = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// SP_tMarkerList_AllocMarkerNode @ 0x00ae43a0 (SporeApp(V2).c:1100775)
void SP_tMarkerList_AllocMarkerNode(void)
{
  int iVar1;
  
  iVar1 = DoAllocateBuckets_e68c90(0x44,"Simulator",0);
  if ((undefined4 *)(iVar1 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = DAT_015665a8;
    *(undefined4 *)(iVar1 + 0x2c) = DAT_015665ac;
    *(undefined4 *)(iVar1 + 0x30) = DAT_015665b0;
    *(undefined4 *)(iVar1 + 0x34) = DAT_015665b4;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
  }
  return;
}

// FUN_00ae4430 @ 0x00ae4430 (SporeApp(V2).c:1100802) [vcall_this]
undefined4 * FUN_00ae4430(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)this + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
  *(undefined1 *)((int)this + 0x26) = *(undefined1 *)((int)param_1 + 0x26);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)((int)param_1 + 0x31);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  piVar1 = (int *)param_1[0xe];
  piVar2 = *(int **)((int)this + 0x38);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x38) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  FUN_00576650((void *)((int)this + 0x60),param_1[0x18]);
  return this;
}

// FUN_00ae4520 @ 0x00ae4520 (SporeApp(V2).c:1100851) [vcall_this]
int FUN_00ae4520(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int *)(param_1 + 0x60) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x60) + 8);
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
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))((void *)(*(int *)(param_1 + 0x38)));
    }
    param_1 = param_1 + 100;
    param_3 = param_3 + 100;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae4590 @ 0x00ae4590 (SporeApp(V2).c:1100892)
void * FUN_00ae4590(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00ae4430(param_3,param_1);
    param_1 = param_1 + 0x19;
    param_3 = (void *)((int)param_3 + 100);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae45d0 @ 0x00ae45d0 (SporeApp(V2).c:1100908)
void * FUN_00ae45d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x19;
    param_3 = (void *)((int)param_3 + -100);
    FUN_00ae4430(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ae4610 @ 0x00ae4610 (SporeApp(V2).c:1100924) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ae4610_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar4 = -1;
  iVar1 = 1;
  iVar3 = 0x7fffffff;
  if (1 < *(int *)(param_1 + 0xac)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x14) + 0x90);
    do {
      if (((char)piVar2[1] == '\0') && (*piVar2 < iVar3)) {
        iVar3 = *piVar2;
        iVar4 = iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x19;
    } while (iVar1 < *(int *)(param_1 + 0xac));
    if (iVar4 != -1) {
      iVar1 = iVar4 * 100 + *(int *)(param_1 + 0x14);
      if ((*(int *)(iVar1 + 0x60) == 0) && (*(int *)(iVar1 + 0x54) != 0)) {
        piVar2 = (int *)FUN_0067dd60();
        iVar3 = (**(code **)(*piVar2 + 0x1c))
                          ((void *)(piVar2), *(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x58),
                           *(undefined4 *)(iVar1 + 0x5c),0);
        FUN_00576650(&stack0xffffffec,iVar3);
        if (unaff_EDI != 0) {
          FUN_00576650((void *)(iVar1 + 0x60),unaff_EDI);
          piVar2 = (int *)(unaff_EDI + 8);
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
            return;
          }
          LOCK();
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
    }
  }
  return;
}

// FUN_00ae46f0 @ 0x00ae46f0 (SporeApp(V2).c:1100982) [ci_lift, frame, vcall_unknown_this]
void FUN_00ae46f0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_60 GHIDRA_FARR(int *, [9], 0x60)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar3 = (int *)((int)this + 0x28);
  piVar5 = (int *)*piVar3;
  bVar1 = false;
  local_60[0] = piVar3;
  if (piVar5 != piVar3) {
    do {
      if (bVar1) {
        return;
      }
      if (piVar5[2] == param_1) {
        if (piVar5[6] != 0) {
          local_34 = (float)DAT_0167a680;
          local_30 = (float)DAT_0167a684;
          local_2c = DAT_0167a688;
          local_38 = 0.0;
          local_28 = 0x3f800000;
          FUN_0041cb40(local_24,(undefined4 *)&DAT_0167a65c);
          (**(code **)(*(int *)piVar5[6] + 0x20))(&local_38);
          local_38 = *param_2;
          local_34 = param_2[1];
          local_30 = param_2[2];
          uStack_3c = uStack_3c | 4;
          sStack_3a = sStack_3a + 1;
          puVar2 = FUN_0059c190(local_60,param_2);
          puVar6 = &local_28;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar6 = puVar6 + 1;
          }
          uStack_3c = uStack_3c | 2;
          sStack_3a = sStack_3a + 1;
          (**(code **)(*(int *)piVar5[6] + 0x18))(&uStack_3c);
          piVar3 = local_60[0];
        }
        bVar1 = true;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar3);
  }
  return;
}
#undef local_60
#undef uStack_3c
#undef sStack_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00ae4810 @ 0x00ae4810 (SporeApp(V2).c:1101049) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
void FUN_00ae4810_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern undefined4 _DAT_00000000;
  extern int iRam8e31aec8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
#define ppiStack_68 GHIDRA_FVAR(int **, 0x68)
#define local_60 GHIDRA_FARR(int *, [7], 0x60)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  local_60[0] = (int *)0x0;
  ppiStack_68 = (int **)0xae4821;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    ppiStack_68 = (int **)0xae483a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_68 = local_60;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    uStack_40 = DAT_0167a680;
    uStack_3c = DAT_0167a684;
    sStack_42 = 0;
    uStack_38 = DAT_0167a688;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(afStack_30,(undefined4 *)&DAT_0167a65c);
    uStack_40 = *puStack_8;
    uStack_3c = puStack_8[1];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    uStack_38 = puStack_8[2];
    pfVar4 = FUN_004a9b40((float *)&ppiStack_68,pfStack_4);
    pfVar6 = afStack_30;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)(_DAT_00000000 + 0x18))(&uStack_44);
    (**(code **)(iRam8e31aec8 + 8))(0);
  }
  return;
}
#undef ppiStack_68
#undef local_60
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef afStack_30
#undef puStack_8
#undef pfStack_4

// FreeMarkerNodeRange @ 0x00ae4930 (SporeApp(V2).c:1101111) [vcall_this]
void FreeMarkerNodeRange(uint param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 100) {
    if (*(int *)(param_1 + 0x60) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x60) + 8);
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
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))((void *)(*(int *)(param_1 + 0x38)));
    }
  }
  return;
}

// FUN_00ae4990 @ 0x00ae4990 (SporeApp(V2).c:1101147) [ci_lift, vcall_unknown_this]
void FUN_00ae4990_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[6] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[6] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00ae4ec0 @ 0x00ae4ec0 (SporeApp(V2).c:1101387) [ci_lift, vcall_this]
void FUN_00ae4ec0_ghidra(void *this, int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)((int)this + 0xac)) {
    piVar3 = (int *)(*(int *)((int)this + 0x14) + 0x38);
    while (((char)piVar3[-2] != '\x01' || (piVar1 = (int *)*piVar3, piVar1 == (int *)0x0))) {
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 0x19;
      if (*(int *)((int)this + 0xac) <= iVar6) {
        return;
      }
    }
    iVar6 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0x34);
      cVar2 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
      if (cVar2 != '\0') {
        if (param_1 == 1) {
          uVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5);
          FUN_00ae4810();
        }
        else if (param_1 == 2) {
          iVar6 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
        }
        puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        piVar1 = (int *)puVar4[1];
        for (piVar3 = (int *)*puVar4; piVar3 != piVar1; piVar3 = piVar3 + 1) {
          iVar6 = *piVar3;
          if (param_1 == 1) {
            uVar5 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x30))((void *)(iVar6 + 0x34));
            (**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34), uVar5);
            FUN_00ae4810();
          }
          else if (param_1 == 2) {
            iVar6 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffffe;
          }
        }
      }
    }
  }
  return;
}

// FUN_00ae4fd0 @ 0x00ae4fd0 (SporeApp(V2).c:1101443) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00ae4fd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00ae529d();
  extern uint LAB_00ae52ab();
  extern uint LAB_00ae52db();
  extern uint LAB_0137e8e0();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  char cVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  void *pvVar21;
  int *piVar22;
  byte bVar23;
  float10 fVar24;
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  piVar10 = (int *)FUN_00bd9bf0((int)param_1);
  iVar11 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
  piStack_bc = (int *)0x0;
  piStack_98 = aiStack_80;
  piStack_94 = aiStack_80;
  FUN_00be5700(param_1,&piStack_98);
  piVar22 = piStack_98;
  piVar10 = piStack_98;
  piVar14 = piStack_94;
  piVar15 = (int *)0x0;
  if (piStack_98 != piStack_94) {
    do {
      if ((int *)*piVar22 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*(int *)*piVar22 + 0xc))((void *)(*piVar22), 0x436f315);
      }
      piVar14 = piStack_bc;
      if (piVar10 != piStack_bc) {
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)((void *)(piVar10));
        }
        piVar14 = piVar10;
        if (piStack_bc != (int *)0x0) {
          (**(code **)(*piStack_bc + 4))((void *)(piStack_bc));
        }
      }
      piStack_bc = piVar14;
      if (piStack_bc[0x1a1] < 1) {
        piVar10 = piStack_bc + 0x162;
        uVar12 = FUN_00bfc600((int)piVar10);
        if ((char)uVar12 != '\0') goto LAB_00ae52db;
        iVar13 = FUN_008e7f80((int)piVar10);
        if (iVar13 == 0) {
          piVar14 = (int *)FUN_00c420d0((int)(piStack_bc + 0xd));
          piVar10 = (int *)*piVar14;
          piStack_b4 = (int *)0x0;
          bVar7 = 0;
          if (piVar10 == (int *)piVar14[1]) goto LAB_00ae52db;
          do {
            if ((((int *)*piVar10 != (int *)0x0) &&
                (piVar15 = (int *)(**(code **)(*(int *)*piVar10 + 0xb8))((void *)(*piVar10), &PTR_LAB_013f94d4),
                piVar15 != (int *)0x0)) && (iVar13 = FUN_008e7f80((int)piVar15), iVar13 != 2)) {
              piVar16 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15));
              cVar8 = (**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
              if ((cVar8 == '\0') && (iVar13 = (**(code **)(*piVar15 + 0x10))((void *)(piVar15)), iVar13 != iVar11))
              {
                piVar16 = (int *)(**(code **)(*piVar15 + 8))((void *)(piVar15));
                pfVar17 = (float *)(**(code **)(piStack_bc[0xd] + 0x2c))((void *)(piStack_bc + 0xd));
                pfVar18 = (float *)(**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
                fVar1 = *pfVar18;
                fVar2 = *pfVar17;
                fVar3 = pfVar18[1];
                fVar4 = pfVar17[1];
                fVar5 = pfVar18[2];
                fVar6 = pfVar17[2];
                fVar24 = FUN_00bfc400(piStack_bc + 0x162);
                if ((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                  (fVar3 - fVar4) * (fVar3 - fVar4) +
                                  (fVar1 - fVar2) * (fVar1 - fVar2)) <= fVar24) {
                  bVar23 = 0;
                  iVar19 = (**(code **)(*piVar15 + 0x5c))((void *)(piVar15), &LAB_0137e8e0);
                  if (iVar19 == 0) {
                    piVar16 = (int *)(**(code **)(*piVar15 + 0x5c))((void *)(piVar15), 0xb033b403);
                    if (piVar16 == (int *)0x0) {
                      iVar13 = FUN_00ae3390(piVar15);
                      if (iVar13 == 0) {
                        iVar13 = FUN_00ae33b0(piVar15);
                        if ((iVar13 != 0) && (uVar12 = FUN_00c0c0e0(iVar13), (char)uVar12 != '\0'))
                        {
                          bVar23 = 2;
                        }
                      }
                      else {
                        uVar12 = FUN_00bfcc40((void *)(iVar13 + 0x5a8),iVar11);
                        if ((char)uVar12 != '\0') {
                          bVar23 = 1;
                        }
                      }
                    }
                    else {
                      iVar19 = (**(code **)(*piVar16 + 0x4c))((void *)(piVar16));
                      if (iVar19 != -1) {
                        iVar19 = iVar11;
                        pvVar21 = (void *)FUN_00b3d2c0();
                        bVar9 = FUN_00ae2e20(pvVar21,iVar19,iVar13);
                        if (!bVar9) goto LAB_00ae529d;
                      }
                      bVar23 = 5;
                    }
                  }
                  else {
                    iVar20 = FUN_008e7f80(iVar19 + 0x508);
                    if (iVar20 == 2) goto LAB_00ae52ab;
                    iVar20 = iVar11;
                    pvVar21 = (void *)FUN_00b3d2c0();
                    bVar9 = FUN_00ae2e20(pvVar21,iVar20,iVar13);
                    if ((bVar9) ||
                       (uVar12 = FUN_00bfcc40((void *)(iVar19 + 0x508),iVar11), (char)uVar12 != '\0'
                       )) {
                      if (*(int *)(iVar19 + 0xb20) == 0) {
                        bVar23 = 4;
                      }
                      else {
                        bVar23 = (*(int *)(iVar19 + 0xb20) == 1) * '\x02' + 1;
                      }
                    }
                  }
LAB_00ae529d: ;
                  if (bVar7 < bVar23) {
                    piStack_b4 = piVar15;
                    bVar7 = bVar23;
                  }
                }
              }
            }
LAB_00ae52ab: ;
            piVar10 = piVar10 + 1;
          } while (piVar10 != (int *)piVar14[1]);
          if (piStack_b4 == (int *)0x0) goto LAB_00ae52db;
          goto LAB_00ae52dc;
        }
        iVar13 = *piVar10;
        piStack_b4 = (int *)0x0;
      }
      else {
LAB_00ae52db: ;
        piStack_b4 = (int *)0x0;
LAB_00ae52dc: ;
        iVar13 = piStack_bc[0x162];
      }
      (**(code **)(iVar13 + 0x50))(piStack_b4);
      piVar22 = piVar22 + 1;
      piVar10 = piStack_98;
      piVar14 = piStack_94;
      piVar15 = piStack_bc;
    } while (piVar22 != piStack_94);
  }
  for (; piVar22 = piStack_94, piVar10 < piStack_94; piVar10 = piVar10 + 1) {
    piStack_94 = piVar14;
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    piVar14 = piStack_94;
    piStack_94 = piVar22;
  }
  piStack_94 = piVar14;
  if ((piStack_98 != (int *)0x0) && (piStack_98 != aiStack_80)) {
    FUN_00f47380((int)piStack_98);
  }
  if (piVar15 != (int *)0x0) {
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  return;
}
#undef piStack_bc
#undef piStack_b4
#undef piStack_98
#undef piStack_94
#undef aiStack_80

// FUN_00ae5360 @ 0x00ae5360 (SporeApp(V2).c:1101635) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00ae5360_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ae5467();
  extern uint LAB_00ae549f();
  extern uint LAB_00ae54ba();
  extern uint LAB_00ae54cb();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00695040(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00ae5463: ;
      if (cVar3 == '\0') goto LAB_00ae5467;
  LAB_00ae549f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00ae5467;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b57 == '\0') {
        if (cVar3 != '\0') goto LAB_00ae549f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00ae5463;
      }
  LAB_00ae5467: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00ae54cb;
  LAB_00ae54ba: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00ae54cb;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00ae54ba;
  LAB_00ae54cb: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00ae5530 @ 0x00ae5530 (SporeApp(V2).c:1101734) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00ae5530_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ae5637();
  extern uint LAB_00ae566f();
  extern uint LAB_00ae568a();
  extern uint LAB_00ae569b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00695080(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00ae5633: ;
      if (cVar3 == '\0') goto LAB_00ae5637;
  LAB_00ae566f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00ae5637;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b5a == '\0') {
        if (cVar3 != '\0') goto LAB_00ae566f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00ae5633;
      }
  LAB_00ae5637: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00ae569b;
  LAB_00ae568a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00ae569b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00ae568a;
  LAB_00ae569b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00ae5740 @ 0x00ae5740 (SporeApp(V2).c:1101833)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00ae5740(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145ba88;
  param_1[2] = &PTR_FUN_0145ba64;
  iVar1 = param_1[0x26];
  if ((2 < (int)(param_1[0x28] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x1e);
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  FUN_00ae4990(param_1 + 10);
  FreeMarkerNodeRange(param_1[5],param_1[6]);
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_0145b9dc;
  param_1[2] = &PTR_FUN_0145b9b8;
  FUN_00b5b690((int)param_1);
  if (DAT_0167a60c == param_1) {
    DAT_0167a60c = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00ae5840 @ 0x00ae5840 (SporeApp(V2).c:1101866) [ci_lift, code_label]
void FUN_00ae5840_ghidra(int *param_1, double param_2_, uint param_3)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00ae588d();
  undefined *puVar1;
  int iVar2;
  
  FUN_00ae3660(param_1,param_2);
  FUN_00bd8bd0(param_1);
  FUN_00beb5c0(param_1);
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c04) {
    iVar2 = FUN_010212a0();
    iVar2 = FUN_00b8dab0(iVar2);
    if (iVar2 == 5) goto LAB_00ae588d;
  }
  FUN_00ae4fd0(param_1);
LAB_00ae588d: ;
  FUN_00c01e20(param_1,'\0');
  FUN_00bdc8a0(param_1,param_2,param_3);
  FUN_00be3ad0(param_1);
  FUN_00be2110(param_1);
  FUN_00be3de0(param_1);
  return;
}

// FUN_00ae58c0 @ 0x00ae58c0 (SporeApp(V2).c:1101893) [ci_lift, vcall_unknown_this]
void FUN_00ae58c0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while (puVar1 != (undefined4 *)(param_1 + 0x28)) {
    if (((int *)puVar1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)puVar1[6] + 0x10))(), cVar3 == '\0')) {
      if ((code *)puVar1[9] != (code *)0x0) {
        (*(code *)puVar1[9])(puVar1 + 2);
      }
      puVar1 = (undefined4 *)*puVar1;
      piVar2 = (int *)puVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      if ((int *)piVar2[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[6] + 4))();
      }
      FUN_00f47380((int)piVar2);
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
  }
  return;
}

// FUN_00ae5930 @ 0x00ae5930 (SporeApp(V2).c:1101925) [ci_lift, vcall_unknown_this]
void FUN_00ae5930_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x28);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    if ((int *)puVar2[6] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[6] + 0xc))(1);
    }
    if ((code *)puVar2[9] != (code *)0x0) {
      (*(code *)puVar2[9])(puVar2 + 2);
    }
  }
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    puVar3 = (undefined4 *)*puVar2;
    if ((int *)puVar2[6] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[6] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar3;
  }
  *(undefined4 **)(param_1 + 0x2c) = puVar1;
  *puVar1 = puVar1;
  return;
}

// FUN_00ae59a0 @ 0x00ae59a0 (SporeApp(V2).c:1101957) [ci_lift, vcall_unknown_this]
void FUN_00ae59a0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while (puVar1 != (undefined4 *)(param_1 + 0x28)) {
    if (((int *)puVar1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)puVar1[6] + 0x10))(), cVar3 == '\0')) {
      puVar1 = (undefined4 *)*puVar1;
    }
    else {
      (**(code **)(*(int *)puVar1[6] + 0xc))(0);
      if ((code *)puVar1[9] != (code *)0x0) {
        (*(code *)puVar1[9])(puVar1 + 2);
      }
      puVar1 = (undefined4 *)*puVar1;
      piVar2 = (int *)puVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      if ((int *)piVar2[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[6] + 4))();
      }
      FUN_00f47380((int)piVar2);
    }
  }
  return;
}

// FUN_00ae5a20 @ 0x00ae5a20 (SporeApp(V2).c:1101990) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ae5a20_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ae5b1c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 100) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00ae5b1c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00ae5b1c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00ae5b70 @ 0x00ae5b70 (SporeApp(V2).c:1102064)
void FUN_00ae5b70(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 100) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 100,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ae3af0(puVar1,puVar2,pvVar4);
    FUN_00ae4520((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 100) * 100 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 100 + (int)pvVar4);
  }
  return;
}

// FUN_00ae5c30 @ 0x00ae5c30 (SporeApp(V2).c:1102098)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
undefined4 * FUN_00ae5c30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0145b9dc;
  param_1[2] = &PTR_FUN_0145b9b8;
  DAT_0167a60c = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_0145ba88;
  param_1[2] = &PTR_FUN_0145ba64;
  *(undefined1 *)(param_1 + 4) = 0;
  puVar1 = param_1 + 10;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  FUN_00b63890(param_1 + 0x1e);
  param_1[0x28] = &DAT_01667bae;
  param_1[0x26] = &_Src_01667bac;
  param_1[0x27] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  FUN_00bc30f0((int)(param_1 + 0xe));
  return param_1;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00ae5cf0 @ 0x00ae5cf0 (SporeApp(V2).c:1102137)
undefined4 * FUN_00ae5cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ae5740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ae5d10 @ 0x00ae5d10 (SporeApp(V2).c:1102149)
void * FUN_00ae5d10(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00ae4590(param_2,*(undefined4 **)((int)this + 4),param_1);
  FreeMarkerNodeRange((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 100;
  return param_1;
}

// FUN_00ae5d60 @ 0x00ae5d60 (SporeApp(V2).c:1102164)
void FUN_00ae5d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x19;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ae3a10(puVar1,puVar1 + -0x19);
    }
    FUN_00ae45d0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -100),
                 *(void **)((int)this + 4));
    FUN_00ae4430(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 100;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 100;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00ae5e12;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 100,"Simulator",0);
LAB_00ae5e12: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00ae3af0(puVar1,param_1,local_8);
  FUN_00ae4520((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00ae3a10(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00ae3af0(param_1,puVar1,(void *)((int)this_00 + 100));
  FUN_00ae4520((int)param_1,(int)puVar1,(int)this_00 + 100);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 100 + (int)local_8);
  return;
}

// FUN_00ae5f20 @ 0x00ae5f20 (SporeApp(V2).c:1102224) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00ae5f20_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  void *this;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  this = (void *)FUN_00b3d300();
  iVar2 = *(int *)(param_1 + 0x18);
  for (iVar9 = *(int *)(param_1 + 0x14); iVar9 != iVar2; iVar9 = iVar9 + 100) {
    if (*(int **)(iVar9 + 0x38) != (int *)0x0) {
      FUN_00b225d0(this,*(int **)(iVar9 + 0x38));
      piVar7 = *(int **)(iVar9 + 0x38);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(iVar9 + 0x38) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if (*(int *)(iVar9 + 0x60) != 0) {
      piVar7 = (int *)(*(int *)(iVar9 + 0x60) + 8);
      *(undefined4 *)(iVar9 + 0x60) = 0;
      LOCK();
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar7 = *piVar7;
        UNLOCK();
      }
    }
  }
  iVar9 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x14);
  FreeMarkerNodeRange(uVar3,*(uint *)(param_1 + 0x18));
  lVar5 = (longlong)(int)(iVar9 - uVar3) * -0x51eb851f;
  iVar9 = (int)((ulonglong)lVar5 >> 0x20);
  uVar8 = (undefined4)lVar5;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + ((iVar9 >> 5) - (iVar9 >> 0x1f)) * 100;
  puVar10 = (undefined4 *)(param_1 + 0x28);
  puVar6 = *(undefined4 **)(param_1 + 0x28);
  while (puVar6 != puVar10) {
    puVar4 = (undefined4 *)*puVar6;
    if ((int *)puVar6[6] != (int *)0x0) {
      (**(code **)(*(int *)puVar6[6] + 4))();
    }
    uVar8 = FUN_00f47380((int)puVar6);
    puVar6 = puVar4;
  }
  *(undefined4 **)(param_1 + 0x2c) = puVar10;
  *puVar10 = puVar10;
  return uVar8;
}

// SP_ReadSTLMapT @ 0x00ae6030 (SporeApp(V2).c:1102296) [code_label]
char * SP_ReadSTLMapT(void *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  return pcVar1 + 4;
}

// FUN_00ae6240 @ 0x00ae6240 (SporeApp(V2).c:1102307) [ci_lift, code_label, frame, vcall_this]
void FUN_00ae6240_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  void *this;
  undefined *puVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 *puVar14;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  FUN_00ae58c0((int)param_1);
  iVar4 = FUN_00b3d380();
  if ((*(byte *)(iVar4 + 0x48) & 1) == 0) {
    local_8 = FUN_00bc3190((int)param_1 + 0x38);
    if (((int)((ulonglong)local_8 >> 0x20) == 0) && ((uint)local_8 < 0x3e9)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar11 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar11) {
      do {
        FUN_00beb6d0(*(int **)(*(int *)(pcVar6 + 4) + iVar4 * 4));
        if (bVar2) {
          FUN_00ae5840(*(int **)(*(int *)(pcVar6 + 4) + iVar4 * 4),(float)local_8,
                       (uint)((ulonglong)local_8 >> 0x20));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar11);
    }
    if (bVar2) {
      pvVar5 = (void *)FUN_00b3d300();
      piVar7 = (int *)FUN_00b25ca0(pvVar5);
      iVar4 = piVar7[1] - *piVar7 >> 2;
      if (iVar4 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&local_c,(int *)*piVar7,(int *)piVar7[1],(int)piVar8);
      iVar4 = (int)local_c - (int)piVar8 >> 2;
      iVar11 = 0;
      if (0 < iVar4) {
        do {
          FUN_00bfbbf0((int *)piVar8[iVar11]);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
      uVar12 = __aulldiv((uint)(float)local_8,(uint)((ulonglong)local_8 >> 0x20),1000,0);
      lVar13 = __allmul((uint)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000,0);
      FUN_00bc3150((void *)((int)param_1 + 0x38),(uint)lVar13,(int)((ulonglong)lVar13 >> 0x20));
      if ((*(int *)((int)param_1 + 0xb0) < 1) ||
         (uVar9 = FUN_00ae2f70((int)param_1), (char)uVar9 != '\x01')) {
        puVar10 = (undefined *)FUN_00b5b800();
        if ((puVar10 == &DAT_01654c04) && (*(char *)((int)param_1 + 0xa9) == '\0')) {
          cVar3 = FUN_00feba90((int)param_1 + 0x78);
          if (cVar3 != '\0') {
            lVar13 = FUN_00bc3190((int)param_1 + 0x78);
            if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (3000 < (uint)lVar13)) {
              FUN_00ae4610((int)param_1);
              iVar4 = FUN_00cf74c0();
              FUN_00cf9310(iVar4);
              *(undefined1 *)((int)param_1 + 0xa9) = 1;
            }
          }
        }
      }
      else {
        if (*(int *)((int)param_1 + 0xac) - *(int *)((int)param_1 + 0xb0) < 2) {
          piVar7 = (int *)FUN_0067dd30();
          iVar4 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
          if (iVar4 != 0) {
            puVar14 = (undefined4 *)0x0;
            cVar3 = '\x01';
            pcVar6 = "CVG_PRE_NewCityAppears";
            this = (void *)FUN_00b3d4d0();
            FUN_00ae0930(this,(int)pcVar6,cVar3,puVar14);
            goto LAB_00ae645b;
          }
        }
        FUN_00ae3b30(param_1,'\0',(int *)0x0);
      }
    LAB_00ae645b: ;
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
      puVar1 = *(undefined4 **)(pcVar6 + 8);
      for (puVar14 = *(undefined4 **)(pcVar6 + 4); piVar7 = piVar8, puVar14 != puVar1;
          puVar14 = puVar14 + 1) {
        FUN_00bff7a0((int *)*puVar14);
      }
      for (; piVar7 < local_c; piVar7 = piVar7 + 1) {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
      }
      if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
        FUN_00f47380((int)piVar8);
      }
    }
  }
  puVar10 = (undefined *)FUN_00b5b800();
  if ((puVar10 == &DAT_01654c05) && (*(char *)((int)param_1 + 0xa8) != '\0')) {
    cVar3 = '\0';
    pvVar5 = (void *)FUN_00b3d430();
    FUN_00bc08d0(pvVar5,cVar3);
    *(undefined1 *)((int)param_1 + 0xa8) = 0;
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00ae6570 @ 0x00ae6570 (SporeApp(V2).c:1102433) [vcall_this]
void FUN_00ae6570(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x10;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x1a0219e,0xffffd8f1);
  return;
}

// FUN_00ae6670 @ 0x00ae6670 (SporeApp(V2).c:1102452) [vcall_this]
void FUN_00ae6670(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ae6683. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ae6690 @ 0x00ae6690 (SporeApp(V2).c:1102470) [vcall_this]
int * FUN_00ae6690(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00ae66d0 @ 0x00ae66d0 (SporeApp(V2).c:1102490) [vcall_this]
undefined4 FUN_00ae66d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    return uVar1;
  }
  return 0;
}

// FUN_00ae66f0 @ 0x00ae66f0 (SporeApp(V2).c:1102504) [vcall_this]
undefined4 FUN_00ae66f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00ae6710 @ 0x00ae6710 (SporeApp(V2).c:1102518) [vcall_this]
void FUN_00ae6710(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00ae6740 @ 0x00ae6740 (SporeApp(V2).c:1102531) [vcall_this]
undefined4 FUN_00ae6740(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
    return uVar1;
  }
  return 0;
}

// FUN_00ae6760 @ 0x00ae6760 (SporeApp(V2).c:1102545) [code_label, vcall_this]
undefined4 FUN_00ae6760(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    return uVar1;
  }
  return 0;
}

// FUN_00ae6780 @ 0x00ae6780 (SporeApp(V2).c:1102559) [vcall_this]
int * FUN_00ae6780(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00ae67d0 @ 0x00ae67d0 (SporeApp(V2).c:1102580) [vcall_this]
int * FUN_00ae67d0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae6820 @ 0x00ae6820 (SporeApp(V2).c:1102609) [vcall_this]
int * FUN_00ae6820(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ae6880 @ 0x00ae6880 (SporeApp(V2).c:1102638) [vcall_this]
int * FUN_00ae6880(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae68d0 @ 0x00ae68d0 (SporeApp(V2).c:1102667) [vcall_this]
int * FUN_00ae68d0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ae6930 @ 0x00ae6930 (SporeApp(V2).c:1102696) [vcall_this]
void FUN_00ae6930(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 100))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00ae6970 @ 0x00ae6970 (SporeApp(V2).c:1102718) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ae6970_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae69c0 @ 0x00ae69c0 (SporeApp(V2).c:1102740)
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
undefined4 * FUN_00ae69c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145bce8;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0145bcc4;
  FUN_00b5b690((int)this);
  if (DAT_0167a690 == this) {
    DAT_0167a690 = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00ae6a10 @ 0x00ae6a10 (SporeApp(V2).c:1102759)
int FUN_00ae6a10(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00ae6780(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00ae6a70 @ 0x00ae6a70 (SporeApp(V2).c:1102776)
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
undefined4 * FUN_00ae6a70(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0145bce8;
  param_1[2] = &PTR_FUN_0145bcc4;
  DAT_0167a690 = param_1;
  FUN_00b5b6f0(param_1);
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0145bd38;
  param_1[2] = &PTR_LAB_0145bd14;
  param_1[4] = &PTR_LAB_0145bd04;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return param_1;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00ae6b40 @ 0x00ae6b40 (SporeApp(V2).c:1102801)
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_00ae6b40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145bd38;
  param_1[2] = &PTR_LAB_0145bd14;
  param_1[4] = &PTR_LAB_0145bd04;
  FUN_005c7f10(param_1 + 10);
  FUN_005c7f10(param_1 + 5);
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0145bce8;
  param_1[2] = &PTR_FUN_0145bcc4;
  FUN_00b5b690((int)param_1);
  if (DAT_0167a690 == param_1) {
    DAT_0167a690 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00ae6bb0 @ 0x00ae6bb0 (SporeApp(V2).c:1102823)
undefined4 * FUN_00ae6bb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ae6b40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ae6bd0 @ 0x00ae6bd0 (SporeApp(V2).c:1102835)
int * FUN_00ae6bd0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00ae6a10(uVar8,piVar1,piVar3);
      FUN_00ae6710(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_00ae67d0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00ae6780((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_00ae67d0(piVar1,piVar3,piVar2);
    FUN_00ae6710(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00ae6cc0 @ 0x00ae6cc0 (SporeApp(V2).c:1102883) [vcall_this]
void FUN_00ae6cc0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00ae67d0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00ae6d20 @ 0x00ae6d20 (SporeApp(V2).c:1102902) [vcall_this]
void FUN_00ae6d20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    FUN_00ae6820((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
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
      goto LAB_00ae6dee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00ae6dee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00ae6e70 @ 0x00ae6e70 (SporeApp(V2).c:1102977) [vcall_this]
void FUN_00ae6e70(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00ae6880(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 100))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_00ae6ed0 @ 0x00ae6ed0 (SporeApp(V2).c:1102996) [vcall_this]
void FUN_00ae6ed0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      }
    }
    FUN_00ae68d0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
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
      goto LAB_00ae6f9e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00ae6f9e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00ae7020 @ 0x00ae7020 (SporeApp(V2).c:1103071) [vcall_this]
void FUN_00ae7020(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        return;
      }
    }
  }
  else {
    FUN_00ae6d20(this,piVar1,param_1);
  }
  return;
}

// FUN_00ae7100 @ 0x00ae7100 (SporeApp(V2).c:1103097) [vcall_this]
void FUN_00ae7100(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  
  piVar2 = param_1;
  if (*(char *)((int)this + 0x3c) == '\0') {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
      pvVar3 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar3,piVar2);
      return;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x17f243b);
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar2);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x2c);
  if (piVar1 < *(int **)((int)this + 0x30)) {
    *(int **)((int)this + 0x2c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  else {
    FUN_00ae6d20((void *)((int)this + 0x28),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00ae7200 @ 0x00ae7200 (SporeApp(V2).c:1103143) [code_label]
char * FUN_00ae7200(void *this, uint param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,param_1);
  return pcVar1 + 4;
}

// FUN_00ae7350 @ 0x00ae7350 (SporeApp(V2).c:1103154) [code_label, vcall_this]
void FUN_00ae7350(int param_1)
{
  extern uint LAB_00ae7060();
  extern uint LAB_00ae7080();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  void *this;
  char *pcVar1;
  int *piVar2;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00ae7060,&LAB_00ae7080,&LAB_00b1e520,0x142db2a);
  FUN_00ae6bd0((void *)(param_1 + 0x14),(int *)(pcVar1 + 4));
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1 + 0x10,0x1a0219e);
  return;
}

// FUN_00ae73b0 @ 0x00ae73b0 (SporeApp(V2).c:1103173) [code_label]
char * FUN_00ae73b0(void *param_1)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  return pcVar1 + 4;
}

// FUN_00ae73e0 @ 0x00ae73e0 (SporeApp(V2).c:1103184) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00ae73e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00ae7230();
  extern uint LAB_00ae7250();
  extern uint LAB_00ae72d0();
  extern uint LAB_00ae747e();
  extern uint LAB_00b1e500();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined *puVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  int *piVar21;
  code *pcVar22;
  int iVar23;
  float10 fVar24;
  float10 fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  longlong lVar30;
#define cStack_55 GHIDRA_FVAR(char, 0x55)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 0x3d) != '\0') {
    FUN_00ae7350((int)this);
  }
  if (param_1 != 0 || param_2 != 0) {
    pvVar5 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00ae7230,&LAB_00ae7250,&LAB_00b1e520,0x13f94d4);
    puVar2 = *(undefined4 **)(pcVar6 + 8);
    for (puVar16 = *(undefined4 **)(pcVar6 + 4); puVar16 != puVar2; puVar16 = puVar16 + 1) {
      piVar12 = (int *)*puVar16;
      FUN_00bfcc00((int)piVar12);
      piVar11 = (int *)piVar12[0x11];
      piVar7 = (int *)(**(code **)(*piVar12 + 0x14))((void *)(piVar12));
      if (piVar7 != (int *)0x0) {
        uVar8 = FUN_0104bd50((int)piVar7);
        cStack_55 = (char)uVar8;
        iVar9 = FUN_008e7f80((int)piVar12);
        if (iVar9 == 2) {
LAB_00ae747e: ;
          if (cStack_55 != '\0') {
            FUN_00b3d390();
            FUN_0104fa90(piVar7);
          }
        }
        else {
          if (piVar11 != (int *)piVar12[0x12]) {
            if (cStack_55 != '\0') {
              piVar11 = piVar7;
              FUN_00b3d390();
              FUN_0104fa90(piVar11);
              cStack_55 = '\0';
            }
            piVar11 = (int *)piVar12[0x12];
            piVar13 = (int *)piVar12[0x11];
            if (piVar11 != piVar13) {
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 0x60))((void *)(piVar11));
              }
              piVar12[0x11] = (int)piVar11;
              if (piVar13 != (int *)0x0) {
                (**(code **)(*piVar13 + 100))((void *)(piVar13));
              }
            }
            piVar11 = (int *)piVar12[0x11];
          }
          if (piVar11 != (int *)0x0) {
            piVar13 = (int *)(**(code **)(*piVar11 + 0x5c))((void *)(piVar11), 0x17f243b);
            iVar9 = FUN_008e7f80((int)piVar11);
            if ((iVar9 == 2) ||
               ((piVar13 != (int *)0x0 && (cVar4 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13)), cVar4 != '\0'))
               )) {
              if (cStack_55 != '\0') {
                FUN_00b3d390();
                FUN_0104fa90(piVar7);
              }
              piVar11 = (int *)piVar12[0x11];
              piVar12[0x11] = 0;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 100))((void *)(piVar11));
              }
              piVar11 = (int *)piVar12[0x12];
              piVar12[0x12] = 0;
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 100))((void *)(piVar11));
              }
            }
            else {
              cVar4 = (**(code **)(*piVar12 + 0x40))((void *)(piVar12), piVar11);
              if (cVar4 == '\0') goto LAB_00ae747e;
              piVar13 = (int *)(**(code **)(*piVar11 + 8))((void *)(piVar11));
              pfVar15 = (float *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
              fStack_30 = *pfVar15;
              fStack_2c = pfVar15[1];
              fStack_28 = pfVar15[2];
              if ((cStack_55 == '\0') || (iVar9 = FUN_0104be00((int)piVar7), iVar9 == -1)) {
                uVar8 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
                iVar9 = FUN_01021080();
                if (iVar9 != 0) {
                  uVar8 = 0xffffffff;
                }
                FUN_00bc3130((int)(piVar7 + 0x3a));
                uVar10 = (**(code **)(*piVar11 + 8))((void *)(piVar11), 1);
                pfVar15 = &fStack_30;
                iVar9 = param_1;
                piVar13 = (int *)(**(code **)(*piVar12 + 8))((void *)(piVar12));
                FUN_00b3d390();
                FUN_01050070(piVar7,piVar13,(int)pfVar15,uVar8,iVar9,uVar10);
                (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), piVar12);
                iVar9 = (**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                FUN_00bfddc0(piVar12,iVar9);
              }
              else {
                lVar30 = FUN_00bc3190((int)(piVar7 + 0x3a));
                if (((int)((ulonglong)lVar30 >> 0x20) != 0) || (3000 < (uint)lVar30)) {
                  (**(code **)(*piVar11 + 0x24))((void *)(piVar11));
                  FUN_00bc3130((int)(piVar7 + 0x3a));
                  iVar9 = (**(code **)(*piVar11 + 0x10))((void *)(piVar11));
                  FUN_00bfddc0(piVar12,iVar9);
                  (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), piVar12);
                }
                FUN_01021080();
                pfVar15 = &fStack_30;
                FUN_00b3d390();
                FUN_010504a0(piVar7,pfVar15);
              }
            }
          }
        }
      }
    }
    *(undefined1 *)((int)this + 0x3c) = 1;
    param_1 = 0;
    local_50 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
    if (0 < local_50) {
      do {
        piVar12 = *(int **)(*(int *)((int)this + 0x14) + param_1 * 4);
        if (piVar12 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12), 0x17f243b);
        }
        cVar4 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        if (cVar4 == '\0') {
          cVar4 = (**(code **)(*piVar12 + 0x14))((void *)(piVar12));
          if (cVar4 == '\0') {
            pvVar5 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar5,piVar11);
            goto LAB_00ae773d;
          }
          param_1 = param_1 + 1;
        }
        else {
LAB_00ae773d: ;
          piVar12 = *(int **)(*(int *)((int)this + 0x18) + -4);
          piVar7 = (int *)(*(int *)((int)this + 0x14) + param_1 * 4);
          piVar11 = (int *)*piVar7;
          if (piVar12 != piVar11) {
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
            }
            *piVar7 = (int)piVar12;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))((void *)(piVar11));
            }
          }
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
          if ((int *)**(int **)((int)this + 0x18) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x18) + 8))();
          }
          local_50 = local_50 + -1;
        }
      } while (param_1 < local_50);
    }
    iVar23 = 0;
    iVar9 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
    if (0 < iVar9) {
      do {
        piVar12 = *(int **)(*(int *)((int)this + 0x28) + iVar23 * 4);
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*piVar12 + 4))((void *)(piVar12), 0x17f243b);
        }
        cVar4 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        if (cVar4 == '\0') {
          pvVar5 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar5,piVar12);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar9);
    }
    piVar12 = *(int **)((int)this + 0x28);
    piVar11 = *(int **)((int)this + 0x2c);
    piVar13 = FUN_00ae67d0(piVar11,piVar11,piVar12);
    piVar7 = *(int **)((int)this + 0x2c);
    for (; piVar13 < piVar7; piVar13 = piVar13 + 1) {
      if ((int *)*piVar13 != (int *)0x0) {
        (**(code **)(*(int *)*piVar13 + 8))((void *)(*piVar13));
      }
    }
    *(int *)((int)this + 0x2c) =
         *(int *)((int)this + 0x2c) + ((int)piVar11 - (int)piVar12 >> 2) * -4;
    *(undefined1 *)((int)this + 0x3c) = 0;
    FUN_00cf74c0();
    uVar8 = FUN_00cf7a90();
    if (((char)uVar8 == '\0') &&
       ((puVar14 = (undefined *)FUN_00b5b800(), puVar14 == &DAT_01654c04 ||
        (puVar14 = (undefined *)FUN_00b5b800(), puVar14 == &DAT_01654c05)))) {
      pvVar5 = (void *)FUN_00b3d300();
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8
                           );
      piVar11 = *(int **)(pcVar6 + 8);
      for (piVar12 = *(int **)(pcVar6 + 4); piVar12 != piVar11; piVar12 = piVar12 + 1) {
        piVar13 = (int *)*piVar12;
        piVar7 = piVar13 + 0xd;
        pfVar15 = (float *)FUN_00d20610((int)piVar7);
        if (((0.1 <= SQRT(*pfVar15 * *pfVar15 + pfVar15[1] * pfVar15[1] + pfVar15[2] * pfVar15[2]))
            && (piVar13[0x2c7] != 2)) && (iVar9 = FUN_008e7f80((int)(piVar13 + 0x142)), iVar9 != 2))
        {
          (**(code **)(*piVar7 + 0x70))((void *)(piVar7));
          (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
          puVar16 = (undefined4 *)FUN_00c420d0((int)piVar7);
          piVar3 = (int *)puVar16[1];
          for (piVar21 = (int *)*puVar16; piVar21 != piVar3; piVar21 = piVar21 + 1) {
            piVar18 = (int *)*piVar21;
            if (((piVar18 != (int *)0x0) &&
                (piVar17 = (int *)(**(code **)(*piVar18 + 0xb8))((void *)(piVar18), 0x17f243b), piVar17 != (int *)0x0))
               && (cVar4 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17)), cVar4 == '\0')) {
              puVar14 = (undefined *)(**(code **)(*piVar17 + 0x20))((void *)(piVar17));
              if (puVar14 == &DAT_018c8f0c) {
                pfVar15 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                pfVar19 = (float *)(**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
                fStack_2c = pfVar19[1] - pfVar15[1];
                fStack_28 = pfVar19[2] - pfVar15[2];
                fStack_30 = *pfVar19 - *pfVar15;
                fVar26 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
                fVar24 = (float10)(**(code **)(*piVar18 + 0x74))((void *)(piVar18));
                fVar25 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                fVar1 = (float)((fVar25 + (float10)(float)fVar24) - (float10)1.0);
                if (fVar26 < fVar1 * fVar1) {
                  puVar14 = (undefined *)(**(code **)(*piVar17 + 0x20))((void *)(piVar17));
                  uVar20 = ~-(uint)(puVar14 != &DAT_018c8f0c) & (uint)piVar17;
                  iVar9 = *(int *)(uVar20 + 0x120);
                  fStack_4 = 1.0 / SQRT(fVar26);
                  fStack_c = fStack_4 * fStack_30;
                  fStack_8 = fStack_2c * fStack_4;
                  fStack_4 = fStack_28 * fStack_4;
                  uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_c,0);
                  fVar24 = (float10)(**(code **)(*(int *)(uVar20 + 0x120) + 0x58))((void *)(uVar20 + 0x120), uVar8);
                  fVar24 = fVar24 * (float10)0.25;
LAB_00ae7ca0: ;
                  pcVar22 = *(code **)(iVar9 + 0x18);
LAB_00ae7ca6: ;
                  (*pcVar22)((float)fVar24,uVar8);
                }
              }
              else {
                piVar18 = (int *)(**(code **)(*piVar18 + 0xb8))((void *)(piVar18), 0xce9f6639);
                if ((piVar18 != (int *)0x0) &&
                   (uVar8 = FUN_00c0c0e0((int)piVar18), (char)uVar8 == '\0')) {
                  pfVar15 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  pfVar19 = (float *)(**(code **)(piVar18[0x30] + 0x2c))((void *)(piVar18 + 0x30));
                  fVar27 = pfVar19[1] - pfVar15[1];
                  fVar28 = pfVar19[2] - pfVar15[2];
                  fVar26 = *pfVar19 - *pfVar15;
                  fVar29 = fVar28 * fVar28 + fVar27 * fVar27 + fVar26 * fVar26;
                  fVar24 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                  fVar25 = (float10)(**(code **)(piVar18[0x30] + 0x74))((void *)(piVar18 + 0x30));
                  fVar1 = (float)((fVar25 + (float10)(float)fVar24) - (float10)1.0);
                  if (fVar29 < fVar1 * fVar1) {
                    puVar14 = (undefined *)FUN_00b5b800();
                    if (puVar14 != &DAT_01654c10) {
                      fStack_1c = 1.0 / SQRT(fVar29);
                      fStack_24 = fStack_1c * fVar26;
                      fStack_20 = fVar27 * fStack_1c;
                      fStack_1c = fVar28 * fStack_1c;
                      iVar9 = piVar18[0x16a];
                      uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_24,0);
                      fVar24 = (float10)(**(code **)(piVar18[0x16a] + 0x58))((void *)(piVar18 + 0x16a), uVar8);
                      goto LAB_00ae7ca0;
                    }
                    if (*(char *)((int)piVar18 + 0x137) != '\0') {
                      iVar9 = (**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
                      iVar23 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
                      if (iVar23 != iVar9) {
                        iVar9 = piVar18[0x16a];
                        fStack_10 = 1.0 / SQRT(fVar29);
                        fStack_18 = fStack_10 * fVar26;
                        fStack_14 = fVar27 * fStack_10;
                        fStack_10 = fVar28 * fStack_10;
                        uVar8 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13), 6,&fStack_18,0);
                        fVar24 = FUN_00c9f330((int)piVar13);
                        pcVar22 = *(code **)(iVar9 + 0x18);
                        goto LAB_00ae7ca6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef cStack_55
#undef local_50
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ae7ce0 @ 0x00ae7ce0 (SporeApp(V2).c:1103523)
undefined4 FUN_00ae7ce0(int param_1, int param_2, uint param_3)
{
  int iVar1;
  
  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 0x58)) {
    case 0: ;
      return 0x52524157;
    case 1: ;
      return 0x44415254;
    case 2: ;
      return 0x45494353;
    case 3: ;
      return 0x4d414853;
    case 4: ;
      return 0x44524142;
    case 5: ;
      return 0x4c41455a;
    case 6: ;
      return 0x4c504944;
    case 7: ;
      return 0x4c4f4345;
    case 8: ;
      return 0x424f5247;
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
      return *(undefined4 *)(&DAT_0145bdbc + (param_3 % 3) * 4);
    default: ;
      return 0;
    }
  }
  iVar1 = FUN_00bf0f40(param_2);
  iVar1 = FUN_00bef920(iVar1);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      return 0x52594c50;
    }
    return 0x45594c50;
  }
  return 0x4d594c50;
}

// FUN_00ae7de0 @ 0x00ae7de0 (SporeApp(V2).c:1103576)
void FUN_00ae7de0(int param_1)
{
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  return;
}

// FUN_00ae7df0 @ 0x00ae7df0 (SporeApp(V2).c:1103585)
void FUN_00ae7df0(void *this, int param_1)
{
  if (*(int *)((int)this + 0x94) != param_1) {
    *(int *)((int)this + 0x94) = param_1;
  }
  return;
}

// FUN_00ae7e10 @ 0x00ae7e10 (SporeApp(V2).c:1103596) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ae7e10_ghidra(void *this, int param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  void *this_00;
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  
  this_00 = *(void **)((int)this + param_3 * 4 + 0x2c);
  if (this_00 != (void *)0x0) {
    if (((param_4 == '\0') && (uVar1 = *(uint *)((int)this + param_3 * 4 + 0x44), uVar1 != 0)) &&
       (cVar2 = FUN_00a02b20(this_00,uVar1), cVar2 == '\0')) {
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00a02ab0(*(void **)((int)this + param_3 * 4 + 0x2c),0);
    if (param_1 != 0) {
      uVar3 = (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 8))((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), param_1,0);
      *(undefined4 *)((int)this + param_3 * 4 + 0x3c) = uVar3;
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0xc))((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), uVar3,1);
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0x18))
                ((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), *(undefined4 *)((int)this + param_3 * 4 + 0x3c));
    }
    if (param_2 != 0) {
      uVar3 = (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 8))((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), param_2,0);
      *(undefined4 *)((int)this + param_3 * 4 + 0x44) = uVar3;
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0xc))((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), uVar3,0);
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0x10))
                ((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), *(undefined4 *)((int)this + param_3 * 4 + 0x44),1);
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0x18))
                ((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), *(undefined4 *)((int)this + param_3 * 4 + 0x44));
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0x20))
                ((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), *(undefined4 *)((int)this + param_3 * 4 + 0x44),1);
      (**(code **)(**(int **)((int)this + param_3 * 4 + 0x2c) + 0x24))
                ((void *)(*(int *)((int)this + param_3 * 4 + 0x2c)), *(undefined4 *)((int)this + param_3 * 4 + 0x44),0xbf800000);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae7f00 @ 0x00ae7f00 (SporeApp(V2).c:1103637)
undefined4 * FUN_00ae7f00(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_0145bdd0;
  param_1[1] = &PTR_LAB_0145bdc8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)((int)param_1 + 0x92) = 0;
  param_1[0x25] = 0xffffffff;
  return param_1;
}

// FUN_00ae7f90 @ 0x00ae7f90 (SporeApp(V2).c:1103660) [vcall_this]
void FUN_00ae7f90(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0145bdd0;
  param_1[1] = &PTR_LAB_0145bdc8;
  puVar3 = param_1 + 0x22;
  iVar4 = 1;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0xf;
  iVar4 = 1;
  do {
    puVar2 = (undefined4 *)puVar3[-1];
    puVar3 = puVar3 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0xd;
  iVar4 = 1;
  do {
    puVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*puVar2 != (int *)0x0) {
      FUN_00a05270((int *)*puVar2);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 0xb;
  iVar4 = 1;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = param_1 + 9;
  iVar4 = 1;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar1 != 0) {
      FUN_0080df80(*piVar1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00ae8510 @ 0x00ae8510 (SporeApp(V2).c:1103731) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00ae8510_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00ae87ac();
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [76], 0x4c)
  
  fVar1 = (float)param_1;
  local_6c = 0.2;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  pfVar3 = &local_6c;
  local_68 = fVar1 * 0.001;
  if (fVar1 * 0.001 <= 0.2) {
    pfVar3 = &local_68;
  }
  local_68 = *pfVar3;
  iVar10 = 0;
  do {
    if (*(char *)((int)this + iVar10 + 0x7c) != '\0') {
      iVar8 = **(int **)((int)this + iVar10 * 4 + 0x24);
      iVar4 = GetInnerB(*(int *)((int)this + iVar10 * 4 + 0x1c));
      (**(code **)(iVar8 + 0x24))(local_68,iVar4);
    }
    piVar5 = *(int **)((int)this + iVar10 * 4 + 0x80);
    piVar9 = (int *)((int)this + iVar10 * 4 + 0x80);
    if (piVar5 == (int *)0x0) {
      if ((*(char *)((int)this + iVar10 + 0x7c) != '\0') &&
         (*(int *)((int)this + 0x94) != 0x2ccd1d2)) {
        if (*(char *)((int)this + iVar10 + 0x90) == '\0') {
          piVar5 = (int *)FUN_00401010();
          iVar8 = **(int **)(*(int *)((int)this + iVar10 * 4 + 0x2c) + 0x17c);
          uStack_50 = *(undefined4 *)(iVar8 + 0x31c);
          uStack_58 = *(undefined4 *)(iVar8 + 0x318);
          uStack_54 = *(undefined4 *)(**(int **)(*(int *)((int)this + 0x2c) + 0x17c) + 800);
          cVar2 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), &uStack_58,0);
          if (cVar2 != '\0') goto LAB_00ae87ac;
        }
        piVar6 = (int *)FUN_0080db90(*(int *)((int)this + iVar10 * 4 + 0x1c));
        piVar5 = (int *)*piVar9;
        if (piVar5 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        cVar2 = (**(code **)(*piVar6 + 8))((void *)(piVar6), 0x78e87b80,0,piVar9);
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar9 + 8))((void *)(*piVar9), 1);
          piVar9 = (int *)FUN_0067dd60();
          uVar7 = EA_Hash_FNV1_String8((byte *)"tv_static",0x811c9dc5,1);
          iVar8 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9), uVar7,0,2);
          if ((*(byte *)(iVar8 + 4) & 1) == 0) {
            piVar9 = (int *)FUN_0067dd60();
            (**(code **)(*piVar9 + 0x34))((void *)(piVar9), iVar8);
          }
        }
        if (iVar10 == 1) {
          *(undefined1 *)((int)this + 0x91) = 0;
        }
      }
    }
    else if (*(char *)((int)this + iVar10 + 0x7c) != '\0') {
      pfVar3 = (float *)((int)this + iVar10 * 4 + 0x88);
      if (0.0 < *(float *)((int)this + iVar10 * 4 + 0x88)) {
        (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 4,pfVar3,1);
        fVar1 = (float)param_1;
        if (param_1 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *pfVar3 = *pfVar3 - fVar1 * 0.001 * 0.33333334;
      }
      if ((*pfVar3 == 0.0) && (*(char *)(iVar10 + 0x90 + (int)this) == '\0')) {
        piVar5 = (int *)FUN_00401010();
        iVar8 = **(int **)(*(int *)((int)this + iVar10 * 4 + 0x2c) + 0x17c);
        local_6c = *(float *)(iVar8 + 0x31c);
        uStack_60 = *(undefined4 *)(iVar8 + 800);
        uStack_64 = *(undefined4 *)(iVar8 + 0x318);
        fStack_5c = local_6c;
        cVar2 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), &uStack_64,0);
        if (cVar2 != '\0') {
          *pfVar3 = 1.0;
        }
      }
      if (*pfVar3 <= 0.0 && *pfVar3 != 0.0) {
        (**(code **)(*(int *)*piVar9 + 0xc))((void *)(*piVar9), 1);
        piVar5 = (int *)*piVar9;
        if (piVar5 != (int *)0x0) {
          *piVar9 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        *pfVar3 = 0.0;
      }
    }
LAB_00ae87ac: ;
    iVar8 = *(int *)((int)this + iVar10 * 4 + 0x1c);
    if (iVar8 != 0) {
      memset(auStack_4c,0,0x4c);
      piVar9 = (int *)FUN_0080db90(iVar8);
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), fVar1 * 0.001,fVar1 * 0.001,auStack_4c);
    }
    iVar10 = iVar10 + 1;
    if (1 < iVar10) {
      return;
    }
  } while( true );
}
#undef local_6c
#undef local_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef auStack_4c

// FUN_00ae8970 @ 0x00ae8970 (SporeApp(V2).c:1103929) [frame]
void FUN_00ae8970(void *this, int param_1)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  float **ppfVar2;
  float **ppfVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  float fVar11;
  ushort *puVar12;
#define local_86 GHIDRA_FVAR(bool, 0x86)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(ushort, 0x5c)
#define local_5a GHIDRA_FVAR(short, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  bVar10 = *(int *)((int)this + 0x94) == 0x2ccd1d2;
  if (bVar10) {
    fVar11 = 13.0;
  }
  else {
    fVar11 = 18.0;
  }
  local_86 = !bVar10;
  iVar1 = **(int **)(*(int *)((int)this + param_1 * 4 + 0x2c) + 0x17c);
  local_80 = *(float **)(iVar1 + 0x368);
  local_74 = fVar11;
  local_78 = *(float **)(iVar1 + 0x36c);
  local_7c = 1.2;
  ppfVar2 = &local_80;
  if (ghidra_p2f((void *)(local_80)) <= 1.2) {
    ppfVar2 = (float **)&local_7c;
  }
  local_80 = *ppfVar2;
  ppfVar3 = &local_80;
  if (ghidra_p2f((void *)(*ppfVar2)) <= ghidra_p2f((void *)(local_78))) {
    ppfVar3 = &local_78;
  }
  local_80 = (float *)ghidra_f2p((ghidra_p2f((void *)(*ppfVar3)) * 3.0));
  local_7c = ghidra_p2f((void *)(local_78)) * (float)0x3f333333;
  local_84 = 0.8;
  pfVar7 = &local_7c;
  if ((float)(ghidra_p2f((void *)(local_78)) * (float)0x3f333333) <= 0.8) {
    pfVar7 = &local_84;
  }
  local_84 = *pfVar7;
  local_60 = this;
  pvVar4 = (void *)GetInnerB(*(int *)((int)this + param_1 * 4 + 0x1c));
  FUN_007c53d0(pvVar4,fVar11);
  iVar1 = param_1 * 0xc;
  *(undefined4 *)((int)this + iVar1 + 100) = 0;
  *(undefined4 *)((int)this + iVar1 + 0x68) = 0;
  if (bVar10) {
    pfVar7 = (float *)((int)this + (param_1 * 3 + 0x1b) * 4);
    *pfVar7 = ghidra_p2f((void *)(local_78)) * 0.5;
    local_78 = (float *)((int)this + (param_1 * 3 + 0x15) * 4);
    *(float **)((int)this + iVar1 + 0x4c) = local_80;
    *(float *)((int)this + iVar1 + 0x50) = -ghidra_p2f((void *)(local_80));
    *local_78 = ghidra_p2f((void *)(local_80));
  }
  else {
    pfVar7 = (float *)((int)this + (param_1 * 3 + 0x1b) * 4);
    *(undefined4 *)((int)this + iVar1 + 0x4c) = 0xbdcccccd;
    *pfVar7 = local_84;
    local_78 = (float *)((int)this + (param_1 * 3 + 0x15) * 4);
    *(float *)((int)this + iVar1 + 0x50) = -ghidra_p2f((void *)(local_80));
    *local_78 = local_84;
    if (param_1 == 1) {
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) ^ 0x80000000;
    }
  }
  if (local_86) {
    local_70 = 0.0;
    local_68 = 0.0;
    local_64 = 0;
    local_6c = 7.778154e+31;
    uVar5 = FUN_009b2340(&local_84,1,**(int **)(*(int *)((int)this + param_1 * 4 + 0x2c) + 0x17c),
                         (uint *)&local_70,0,'\0');
    if ((uVar5 != 0) &&
       (iVar6 = (int)local_84 * 700 +
                *(int *)(*(int *)(*(int *)((int)this + param_1 * 4 + 0x2c) + 0x17c) + 0x2e4),
       iVar6 != 0)) {
      local_84 = *(float *)(iVar6 + 0x18);
      *pfVar7 = local_84 * 0.8;
      local_7c = 2.0;
      pfVar7 = &local_84;
      if (local_84 <= 2.0) {
        pfVar7 = &local_7c;
      }
      *local_78 = *pfVar7 * 0.8;
    }
  }
  local_58 = DAT_0167ac44;
  local_54 = DAT_0167ac48;
  local_5a = 0;
  local_50 = DAT_0167ac4c;
  local_5c = 0;
  local_4c = 0x3f800000;
  FUN_0041cb40(local_48,&DAT_0167ac88);
  iVar6 = FUN_00b3d490();
  pfVar7 = (float *)(iVar6 + 0x4c + iVar1);
  iVar6 = FUN_00b3d490();
  local_70 = *(float *)(iVar6 + 100 + iVar1) - *pfVar7;
  local_6c = *(float *)(iVar6 + 0x68 + iVar1) - pfVar7[1];
  local_68 = *(float *)(iVar6 + 0x6c + iVar1) - pfVar7[2];
  puVar8 = (undefined4 *)FUN_0069b440(local_24,&local_70,(float *)&DAT_01566bd4);
  puVar9 = local_48;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  local_5c = local_5c | 2;
  local_5a = local_5a + 1;
  iVar6 = FUN_00b3d490();
  local_58 = *(undefined4 *)(iVar6 + 0x4c + iVar1);
  iVar1 = iVar6 + 0x4c + iVar1;
  local_54 = *(undefined4 *)(iVar1 + 4);
  local_50 = *(undefined4 *)(iVar1 + 8);
  local_5c = local_5c | 4;
  local_5a = local_5a + 1;
  puVar12 = &local_5c;
  pvVar4 = (void *)GetInnerB(*(int *)((int)local_60 + param_1 * 4 + 0x1c));
  FUN_007c4d00(pvVar4,puVar12);
  return;
}
#undef local_86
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
#undef local_5a
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_24

// FUN_00ae8ea0 @ 0x00ae8ea0 (SporeApp(V2).c:1104148) [vcall_this]
void FUN_00ae8ea0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0xc))((void *)(*(int *)(param_1 + 0x80)), 0);
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 0);
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
  }
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    FUN_00a02b00(*(void **)(param_1 + 0x2c),'\x01');
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    FUN_00a02b00(*(void **)(param_1 + 0x30),'\x01');
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

// FUN_00ae8fe0 @ 0x00ae8fe0 (SporeApp(V2).c:1104219)
undefined4 * FUN_00ae8fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ae7f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ae9000 @ 0x00ae9000 (SporeApp(V2).c:1104231) [frame]
void FUN_00ae9000(void)
{
  GHIDRA_FRAME(0x10);
  undefined *this;
  int *piVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = local_c;
  local_c[0] = -0x7ab67183;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  this = FUN_00dd1ca0();
  FUN_00dd4260(this,piVar1);
  return;
}
#undef local_c

// FUN_00ae9040 @ 0x00ae9040 (SporeApp(V2).c:1104249)
undefined4 FUN_00ae9040(uint param_1, uint param_2, undefined4 *param_3, undefined4 *param_4)
{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba6dc0(pvVar1,param_2);
  iVar4 = iVar2;
  FUN_00feb9f0();
  uVar3 = FUN_00fee190(iVar4);
  if ((char)uVar3 != '\0') {
    *param_3 = 0xc8fbf7d7;
    *param_4 = 0x143c2229;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar4 = FUN_00ba9370(pvVar1,param_1);
  uVar5 = 0;
  if (iVar4 != 0) {
    uVar5 = FUN_0100e730(DAT_016dc798,iVar2,iVar4);
    if ((char)uVar5 != '\0') {
      *param_3 = 0xc8fbf7d7;
      *param_4 = 0x57d35c53;
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00ae90d0 @ 0x00ae90d0 (SporeApp(V2).c:1104284) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ae90d0_ghidra(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xef113cb4);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
                    // WARNING: Could not recover jumptable at 0x00ae912e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae9140 @ 0x00ae9140 (SporeApp(V2).c:1104312)
void FUN_00ae9140(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x74) = param_1;
  return;
}

// SP_cSPCommManager_Write @ 0x00ae9150 (SporeApp(V2).c:1104321)
void SP_cSPCommManager_Write(int param_1, int param_2)
{
  undefined *this;
  
  this = FUN_00dd1ca0();
  FUN_00dd2780(this,param_1,param_2);
  return;
}

// FUN_00ae9310 @ 0x00ae9310 (SporeApp(V2).c:1104333) [vcall_this]
undefined4 FUN_00ae9310(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    return uVar1;
  }
  return 0;
}

// FUN_00ae9330 @ 0x00ae9330 (SporeApp(V2).c:1104347) [frame, vcall_this]
void FUN_00ae9330(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined *this;
  int *piVar2;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  puVar1 = (undefined4 *)FUN_00aed4d0();
  piVar2 = aiStack_c;
  (**(code **)*puVar1)((void *)(puVar1));
  aiStack_c[1] = 0x510a95b;
  aiStack_c[0] = -0x7ab67183;
  aiStack_c[2] = 0x40464100;
  this = FUN_00dd1ca0();
  FUN_00dd4260(this,piVar2);
  return;
}
#undef aiStack_c

// FUN_00ae9390 @ 0x00ae9390 (SporeApp(V2).c:1104373)
undefined4 FUN_00ae9390(int param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return 1;
  }
  iVar2 = FUN_01002bd0();
  if ((iVar2 != 0) && (iVar2 = FUN_01002bd0(), *(int *)(iVar2 + 0x18) != 0)) {
    iVar2 = FUN_01002bd0();
    cVar1 = FUN_01075500(*(int *)(iVar2 + 0x18));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  iVar2 = FUN_010666a0();
  if (iVar2 != 0) {
    iVar2 = FUN_010666a0();
    uVar3 = FUN_01068350(iVar2);
    if ((char)uVar3 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00ae93f0 @ 0x00ae93f0 (SporeApp(V2).c:1104404)
int FUN_00ae93f0(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = -1;
  iVar4 = 0;
  local_4 = 0;
  iVar1 = 0;
  if (0 < (int)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) & 0xfffffffcU)) {
    piVar2 = *(int **)((int)this + 0x24);
    do {
      iVar1 = *piVar2;
      if ((((((*(int *)(iVar1 + 0x18) == param_1) || (param_1 == -1)) ||
            (*(int *)(iVar1 + 0x18) == -1)) &&
           ((*(int *)(iVar1 + 0x34) == param_2 || (param_2 == -1)))) &&
          ((*(int *)(iVar1 + 0x40) == param_3 || (param_3 == 0)))) &&
         ((((*(int *)(iVar1 + 0x38) == param_4 || (param_4 == -1)) &&
           ((*(int *)(iVar1 + 0x3c) == param_5 || (param_5 == -1)))) &&
          (iVar3 < *(int *)(iVar1 + 0x44))))) {
        iVar3 = *(int *)(iVar1 + 0x44);
        local_4 = iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
      iVar1 = local_4;
    } while (iVar4 < *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2);
  }
  return iVar1;
}

// FUN_00ae9490 @ 0x00ae9490 (SporeApp(V2).c:1104441)
int FUN_00ae9490(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  local_4 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
  iVar5 = -1;
  iVar3 = 0;
  if (0 < local_4) {
    piVar4 = *(int **)((int)this + 0x24);
    do {
      iVar1 = *piVar4;
      if (((*(char *)(iVar1 + 0x30) != '\0') &&
          (((*(int *)(iVar1 + 0x18) == param_1 || (param_1 == -1)) || (*(int *)(iVar1 + 0x18) == -1)
           ))) && ((iVar2 = *(int *)(iVar1 + 0x44), param_3 <= iVar2 &&
                   (((*(int *)(iVar1 + 0x34) == param_2 || (*(int *)(iVar1 + 0x34) == -1)) &&
                    (iVar5 < iVar2)))))) {
        iVar3 = iVar1;
        iVar5 = iVar2;
      }
      piVar4 = piVar4 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return iVar3;
}

// FUN_00ae9500 @ 0x00ae9500 (SporeApp(V2).c:1104475) [frame]
int FUN_00ae9500(void *this, int param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
  iVar3 = 0;
  local_8 = -1;
  local_4 = 0;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x24) + iVar3 * 4);
      if (((*(char *)(iVar2 + 0x30) != '\0') &&
          (((*(int *)(iVar2 + 0x18) == param_1 || (param_1 == -1)) || (*(int *)(iVar2 + 0x18) == -1)
           ))) && (param_3 <= *(int *)(iVar2 + 0x44))) {
        uVar1 = *(uint *)(iVar2 + 0x34);
        FUN_00b3d2a0();
        uVar1 = FUN_00ba6440(uVar1);
        if (((uVar1 == param_2) || (uVar1 == 0xffffffff)) && (local_8 < *(int *)(iVar2 + 0x44))) {
          local_8 = *(int *)(iVar2 + 0x44);
          local_4 = iVar2;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = local_4;
    } while (iVar3 < iVar4);
  }
  return iVar2;
}
#undef local_8
#undef local_4

// FUN_00ae9590 @ 0x00ae9590 (SporeApp(V2).c:1104513)
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00ae9590(int param_1)
{
  void *this;
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x3c) == 0x4fc08a9e) {
    ppuVar2 = FUN_010407c0();
    *(float *)(DAT_016e0d08 + 0x40) = (float)(int)ppuVar2[0x24];
  }
  else if (*(int *)(param_1 + 0x3c) == 0x7fc02fbc) {
    uVar1 = *(uint *)(param_1 + 0x18);
    this = (void *)FUN_00b3d2a0();
    uVar1 = FUN_00ba9370(this,uVar1);
    ppuVar2 = FUN_010407c0();
    iVar3 = FUN_010407d0(ppuVar2,uVar1);
    *(float *)(DAT_016e0d08 + 0x40) = (float)iVar3;
  }
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    iVar3 = *(int *)(DAT_016c7aa4 + 0x7c);
    iVar4 = FUN_01021300();
    puVar5 = (undefined4 *)FUN_00c30f90(iVar4);
    *(undefined4 *)(iVar3 + 0x14) = *puVar5;
    *(undefined4 *)(iVar3 + 0x18) = puVar5[1];
    *(undefined4 *)(iVar3 + 0x1c) = puVar5[2];
    *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
  }
  return;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00ae9640 @ 0x00ae9640 (SporeApp(V2).c:1104550) [vcall_this]
undefined4 * FUN_00ae9640(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)this = param_1;
  *(undefined4 **)((int)this + 8) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)((void *)(param_3));
  }
  return this;
}

// FUN_00ae9670 @ 0x00ae9670 (SporeApp(V2).c:1104565) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ae9670_ghidra(int param_1)
{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ae967c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae9680 @ 0x00ae9680 (SporeApp(V2).c:1104579) [vcall_this]
undefined4 FUN_00ae9680(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar1 = param_1;
  piVar3 = *(int **)this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = piVar3;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = *(int **)((int)this + 4);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = piVar3;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  uVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *(undefined4 *)((int)this + 8));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00ae9700 @ 0x00ae9700 (SporeApp(V2).c:1104604) [vcall_this]
undefined4 FUN_00ae9700(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_1,1,0);
  *(int **)this = param_1;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_1,1,0);
  *(int **)((int)this + 4) = param_1;
  piVar2 = *(int **)((int)this + 8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x2aa5ada,(undefined4 *)((int)this + 8),0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00ae9790 @ 0x00ae9790 (SporeApp(V2).c:1104631) [vcall_this]
int * FUN_00ae9790(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00ae97b0 @ 0x00ae97b0 (SporeApp(V2).c:1104646) [vcall_this]
undefined4 FUN_00ae97b0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x2aa5ada,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ae97e0 @ 0x00ae97e0 (SporeApp(V2).c:1104663) [vcall_this]
undefined4 * FUN_00ae97e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae9830 @ 0x00ae9830 (SporeApp(V2).c:1104689) [vcall_this]
int FUN_00ae9830(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    }
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae9870 @ 0x00ae9870 (SporeApp(V2).c:1104707) [vcall_this]
undefined4 * FUN_00ae9870(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    piVar1 = (int *)param_1[2];
    piVar2 = (int *)param_3[2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ae98d0 @ 0x00ae98d0 (SporeApp(V2).c:1104738) [vcall_this]
undefined4 * FUN_00ae98d0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0xc;
    puVar3 = param_3 + -3;
    *puVar3 = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00ae9930 @ 0x00ae9930 (SporeApp(V2).c:1104773) [ci_lift, code_label, vcall_this]
void FUN_00ae9930_ghidra(int *param_1, uint param_2, undefined4 *param_3, int *param_4, undefined4 *param_5)
{
  extern uint LAB_00ae9a8b();
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int **ppiVar12;
  
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00f67d90(iVar4);
  piVar11 = param_1;
  pvVar6 = (void *)FUN_00b3d2a0();
  iVar4 = FUN_00ba9370(pvVar6,(uint)piVar11);
  *param_3 = 0xc8fbf7d7;
  cVar2 = FUN_00c30910(iVar4);
  piVar11 = param_4;
  *param_4 = (-(uint)(cVar2 != '\0') & 0xae864cb) + 0xa99d2018;
  uVar10 = param_2;
  pvVar6 = (void *)FUN_00b3d2a0();
  piVar7 = (int *)FUN_00ba6dc0(pvVar6,uVar10);
  if (piVar7 == (int *)0x0) {
    return;
  }
  iVar8 = FUN_01021300();
  if (iVar4 == iVar8) {
    piVar9 = (int *)FUN_01021370();
    if (piVar7 != piVar9) {
      ppiVar12 = &param_1;
      param_1 = (int *)0x0;
      piVar9 = piVar7;
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar6,piVar9,(int *)ppiVar12);
      bVar3 = FUN_00c71400(param_1,4);
      if (!bVar3) {
        *piVar11 = 0xaa220a3;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
    }
    uVar10 = SP_cSimulatorUniverse_GetStatString(DAT_016dc798,&param_4);
    if ((char)uVar10 != '\0') {
      iVar8 = FUN_00b3d2a0();
      piVar9 = (int *)FUN_00885c90(iVar8);
      *piVar11 = (-(uint)(param_4 != piVar9) & 0xcb133b3) + 0x5eee891c;
    }
    bVar3 = FUN_00c772c0(piVar5,0x4ac8010);
    if (!bVar3) goto LAB_00ae9a8b;
    uVar10 = 0x61f1455;
    piVar9 = piVar5;
  }
  else {
    cVar2 = FUN_00c30990(iVar4);
    if (cVar2 != '\0') {
      *piVar11 = 0x4cf22e16;
    }
    iVar8 = FUN_00b3d300();
    param_1 = (int *)FUN_00f67d90(iVar8);
    bVar3 = FUN_00c772c0(param_1,0x4ac8010);
    if (!bVar3) goto LAB_00ae9a8b;
    uVar10 = 0x61f1456;
    piVar9 = param_1;
  }
  bVar3 = FUN_00c772c0(piVar9,uVar10);
  if (!bVar3) {
    *piVar11 = -0x1d088ee4;
  }
LAB_00ae9a8b: ;
  if (((iVar4 != 0) && (uVar10 = FUN_00c7a6c0(piVar5,*(uint *)(iVar4 + 0x84)), (char)uVar10 == '\0')
      ) && (bVar3 = FUN_00c772c0(piVar5,0x4ed001a), bVar3)) {
    *param_3 = 0xc8fbf7d7;
    *piVar11 = -0x3f105592;
    FUN_00c7bb60((int)piVar5);
    return;
  }
  piVar5 = (int *)FUN_01021370();
  if (piVar5 == piVar7) {
    iVar4 = -0x188c509;
    FUN_00feb9f0();
    piVar5 = (int *)FUN_00fee480(iVar4);
    puVar1 = param_5;
    if (((piVar5 != (int *)0x0) && (bVar3 = FUN_00c44c80((int)piVar5), bVar3)) &&
       (cVar2 = (**(code **)(*piVar5 + 0xf8))((void *)(piVar5)), cVar2 == '\0')) {
      *param_3 = 0x47808f9e;
      *piVar11 = 0x1a2b6f64;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar5;
      }
    }
    iVar4 = 0x7bdbb97d;
    FUN_00feb9f0();
    piVar5 = (int *)FUN_00fee480(iVar4);
    if (((piVar5 != (int *)0x0) && (bVar3 = FUN_00c44c80((int)piVar5), bVar3)) &&
       (cVar2 = (**(code **)(*piVar5 + 0xf8))((void *)(piVar5)), cVar2 == '\0')) {
      *param_3 = 0xffb44c0a;
      iVar4 = (**(code **)(*piVar5 + 0x10c))((void *)(piVar5));
      *piVar11 = iVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar5;
      }
    }
  }
  return;
}

// FUN_00ae9b90 @ 0x00ae9b90 (SporeApp(V2).c:1104888)
bool FUN_00ae9b90(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = param_1;
  if ((param_2 == 0xffffffff) || (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2 == 0)
     ) {
    return false;
  }
  iVar3 = FUN_00ae9490(this,param_1,param_2,2);
  if (iVar3 != 0) {
    return true;
  }
  uVar4 = FUN_00ae9040(uVar1,uVar2,&param_1,&param_2);
  if ((char)uVar4 != '\0') {
    return false;
  }
  iVar3 = FUN_00ae93f0(this,uVar1,uVar2,0,-1,-1);
  return iVar3 != 0;
}

// FUN_00ae9c10 @ 0x00ae9c10 (SporeApp(V2).c:1104916)
uint FUN_00ae9c10(void *this, int param_1, uint param_2)
{
  int iVar1;
  
  if ((param_2 != 0xffffffff) && (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2 != 0)
     ) {
    iVar1 = FUN_00ae9500(this,param_1,param_2,0);
    return (uint)(iVar1 != 0);
  }
  return param_2 & 0xffffff00;
}

// SP_anon_IncomingMessageCallback @ 0x00ae9c90 (SporeApp(V2).c:1104931) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00ae9c90_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int **ppiVar9;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiVar9 = &local_4;
  puVar8 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  uVar4 = 0;
  local_4 = (int *)0x0;
  pvVar1 = (void *)FUN_00b3d3e0();
  cSPUIEventLog_GetEventData(pvVar1,param_1,puVar5,puVar6,puVar8,(int *)ppiVar9);
  if (local_4 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*local_4 + 0xc))((void *)(local_4), 0x5760e04);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
      uVar7 = 0x57f6a86;
      uVar4 = 1;
      iVar3 = FUN_00b3d300();
      pvVar1 = (void *)FUN_00f67d90(iVar3);
      FUN_00c77bf0(pvVar1,uVar7);
      iVar3 = FUN_01021080();
      if (iVar3 == 2) {
        FUN_005c65e0(piVar2[4]);
        iVar3 = FUN_01002bd0();
        FUN_01004c80(iVar3);
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
  }
  return uVar4;
}
#undef local_4

// FUN_00ae9d40 @ 0x00ae9d40 (SporeApp(V2).c:1104980)
bool FUN_00ae9d40(void *this, int param_1)
{
  int iVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = *(int *)((int)this + 0xc);
  bVar2 = iVar1 != *(int *)(param_1 + 0xc);
  if (!bVar2) {
    if (iVar1 == 0) {
      return *(int *)((int)this + 0x18) != *(int *)(param_1 + 0x18);
    }
    if (iVar1 == 1) {
      if (((*(int *)((int)this + 0x18) == *(int *)(param_1 + 0x18)) &&
          (*(int *)((int)this + 0x20) == *(int *)(param_1 + 0x20))) &&
         (*(int *)((int)this + 0x24) == *(int *)(param_1 + 0x24))) {
        return false;
      }
      bVar2 = true;
    }
  }
  return bVar2;
}

// FUN_00ae9da0 @ 0x00ae9da0 (SporeApp(V2).c:1105009) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ae9da0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  FUN_00b20750(iVar1);
  if (*(int *)(param_1 + 0x28) == 0) {
    return (undefined4)FUN_00bd9bf0(*(int *)(param_1 + 0x20));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ae9dd0 @ 0x00ae9dd0 (SporeApp(V2).c:1105025) [vcall_this]
undefined4 FUN_00ae9dd0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x37abb49,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ae9e00 @ 0x00ae9e00 (SporeApp(V2).c:1105042) [vcall_this]
undefined4 FUN_00ae9e00(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xee9b2232,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ae9e30 @ 0x00ae9e30 (SporeApp(V2).c:1105059) [vcall_this]
undefined4 FUN_00ae9e30(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x901f1362,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ae9e60 @ 0x00ae9e60 (SporeApp(V2).c:1105076) [vcall_this]
void FUN_00ae9e60(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  void *this;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  pvVar3 = (void *)piVar4[1];
  for (this = (void *)*piVar4; this != pvVar3; this = (void *)((int)this + 0xc)) {
    FUN_00ae9680(this,param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00ae9eca. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ae9f10 @ 0x00ae9f10 (SporeApp(V2).c:1105105) [ci_lift]
undefined4 FUN_00ae9f10_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00ae9390((int)this);
  if ((char)uVar2 != '\0') {
    iVar1 = *(int *)((int)this + 0x20);
    iVar3 = FUN_00b3d300();
    FUN_00b20750(iVar3);
    uVar2 = *(uint *)(iVar1 + 0x28);
    if (uVar2 == 0) {
      uVar2 = FUN_00bd9bf0(*(int *)(iVar1 + 0x20));
    }
    if (uVar2 == param_1) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00ae9f50 @ 0x00ae9f50 (SporeApp(V2).c:1105130) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ae9f50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff74;
  undefined *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  undefined4 *puVar11;
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puVar1 = FUN_00dd1ca0();
  FUN_00dd30d0((int)puVar1);
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 0) {
    bVar9 = *(int *)(iVar3 + 0xc) != 0;
    if (bVar9) {
      iVar3 = 0;
    }
    else {
      uVar8 = *(uint *)(iVar3 + 0x18);
      pvVar2 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar2,uVar8);
    }
    local_50 = 0x3ac86b5;
    LOCK();
    local_7c = 0;
    UNLOCK();
    iVar6 = *(int *)(param_1 + 0x20);
    local_80 = &PTR_FUN_013eb844;
    local_48 = 0;
    local_78 = *(undefined4 *)(iVar6 + 0xc);
    local_70 = iVar3;
    if (bVar9) {
      iVar4 = FUN_00b3d300();
      FUN_00b20750(iVar4);
      local_70 = *(int *)(iVar6 + 0x28);
      if (*(int *)(iVar6 + 0x28) == 0) {
        local_70 = FUN_00bd9bf0(*(int *)(iVar6 + 0x20));
      }
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if (bVar9) {
      local_68 = *(int *)(iVar6 + 0x20);
      local_60 = *(undefined4 *)(iVar6 + 0x24);
    }
    else {
      local_60 = 0;
      local_68 = iVar6;
    }
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), local_50,&local_80,0);
    if ((*(char *)(*(int *)(param_1 + 0x20) + 0x30) == '\0') &&
       (iVar6 = FUN_01021300(), iVar3 != iVar6)) {
      uStack_1c = 0x43f2590;
      LOCK();
      local_48 = 0;
      UNLOCK();
      ppuStack_4c = &PTR_FUN_013eb844;
      uStack_14 = 0;
      iStack_44 = iVar3;
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_1c,&ppuStack_4c,0);
      FUN_00421cf0(&ppuStack_4c);
    }
    iVar3 = FUN_00b3d380();
    if (iVar3 != 0) {
      FUN_00b32250(iVar3);
    }
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0x1e5e7302,uVar7);
    iVar3 = FUN_00b3d490();
    if (iVar3 != 0) {
      iVar3 = FUN_00b3d490();
      FUN_00ae8ea0(iVar3);
    }
    uVar7 = 1;
    pvVar2 = (void *)FUN_00b3d400();
    FUN_00e14c10(pvVar2,uVar7);
    uVar8 = *(uint *)(param_1 + 0x74);
    if (uVar8 != 0xffffffff) {
      pvVar2 = (void *)FUN_00b3d2a0();
      piVar5 = (int *)FUN_00ba6d80(pvVar2,uVar8);
      if (piVar5 != (int *)0x0) {
        uVar8 = FUN_01021090();
        FUN_00c35240(piVar5,uVar8);
      }
      *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 != *(int *)(param_1 + 0x68)) {
      puVar11 = (undefined4 *)0x0;
      cVar10 = '\x01';
      pvVar2 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar2,iVar3,cVar10,puVar11);
      if (*(undefined1 **)(param_1 + 100) != *(undefined1 **)(param_1 + 0x68)) {
        **(undefined1 **)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
      }
    }
    FUN_00421cf0((undefined4 *)&stack0xffffff74);
  }
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_60
#undef local_50
#undef ppuStack_4c
#undef local_48
#undef iStack_44
#undef uStack_1c
#undef uStack_14

// FUN_00aea170 @ 0x00aea170 (SporeApp(V2).c:1105259) [vcall_this]
void FUN_00aea170(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0xc) {
    if (*(int **)(uVar2 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 8) + 4))((void *)(*(int *)(uVar2 + 8)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00aea1b0 @ 0x00aea1b0 (SporeApp(V2).c:1105280) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00aea1b0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00aea1e9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[6]
      ) {
    if (*param_2 == *local_8) goto LAB_00aea1e9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00aea1e9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aea210 @ 0x00aea210 (SporeApp(V2).c:1105305) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00aea210_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00ae9f50(param_1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x490d429,0,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aea230 @ 0x00aea230 (SporeApp(V2).c:1105318)
void FUN_00aea230(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 100)) {
    FUN_00454cb0((undefined4 *)((int)this + 100),(void *)*param_1,(undefined1 *)param_1[1]);
  }
  return;
}

// FUN_00aea250 @ 0x00aea250 (SporeApp(V2).c:1105329) [ci_lift, unknown_ret]
undefined4 FUN_00aea250_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145bec8;
  param_1[1] = &PTR_LAB_0145bec4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aea310 @ 0x00aea310 (SporeApp(V2).c:1105370) [ci_lift, vcall_unknown_this]
void FUN_00aea310_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145bec8;
  param_1[1] = &PTR_LAB_0145bec4;
  iVar1 = param_1[0x23];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00aea170(param_1 + 0x14);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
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
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00aea3d0 @ 0x00aea3d0 (SporeApp(V2).c:1105412) [code_label, frame]
undefined4 FUN_00aea3d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00aea464();
  undefined4 uVar1;
  uint uVar2;
  void *this_00;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar2 = param_1;
  param_1 = *(uint *)(param_1 + 0x3c);
  FUN_00aea1b0((void *)((int)this + 0x40),local_8,&param_1);
  iVar7 = local_8[0];
  uVar4 = *(uint *)((int)this + 0x48);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x44) + uVar4 * 4)) {
    this_00 = (void *)FUN_00b3d2c0();
    uVar1 = *(undefined4 *)(uVar2 + 0x18);
    uVar3 = FUN_01021090();
    uVar4 = 0;
    iVar7 = *(int *)(iVar7 + 8) - *(int *)(local_8[0] + 4) >> 2;
    param_1 = 0;
    if (0 < iVar7) {
      do {
        uVar4 = *(uint *)(*(int *)(local_8[0] + 4) + param_1 * 4);
        if (uVar4 == 0x456d072) {
          iVar5 = FUN_00d00a70(this_00,uVar1,uVar3,1);
          puVar6 = (undefined1 *)0x0;
          if (iVar5 == 0) goto LAB_00aea464;
        }
        else if (uVar4 == 0xcfe5a2a3) {
          iVar5 = FUN_00d00a70(this_00,uVar1,uVar3,1);
          puVar6 = (undefined1 *)0x0;
          if (iVar5 == 1) goto LAB_00aea464;
        }
        else if (uVar4 == 0xf2bc5e44) {
          puVar6 = (undefined1 *)FUN_00d00a70(this_00,uVar1,uVar3,1);
          if (puVar6 == (undefined1 *)0x2) goto LAB_00aea464;
        }
        else if (uVar4 == 0x1a071e2b) {
          puVar6 = (undefined1 *)FUN_00d00a70(this_00,uVar1,uVar3,1);
          if (puVar6 == (undefined1 *)0x3) goto LAB_00aea464;
        }
        else if (uVar4 == 0xb371f27e) {
          puVar6 = (undefined1 *)FUN_00d00a70(this_00,uVar1,uVar3,1);
          if (puVar6 == &DAT_00000004) {
LAB_00aea464: ;
            return CONCAT31((int3)((uint)puVar6 >> 8),1);
          }
        }
        else {
          if (uVar4 != 0xe9484325) break;
          puVar6 = this;
          if (*(char *)((int)this + 0x60) != '\0') goto LAB_00aea464;
        }
        uVar4 = param_1 + 1;
        param_1 = uVar4;
      } while ((int)uVar4 < iVar7);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_8

// FUN_00aea510 @ 0x00aea510 (SporeApp(V2).c:1105480)
void FUN_00aea510(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ae97e0(puVar1,puVar2,puVar4);
    FUN_00ae9830((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 3;
  }
  return;
}

// FUN_00aea5d0 @ 0x00aea5d0 (SporeApp(V2).c:1105513) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00aea5d0_ghidra(void *this, int *param_1, int *param_2)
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
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00aea69c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00aea69c: ;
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
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aea720 @ 0x00aea720 (SporeApp(V2).c:1105589) [ci_lift, vcall_unknown_this]
void FUN_00aea720_ghidra(void *this, int param_1, int param_2, int param_3)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != *(int **)((int)this + 0x28)) {
    piVar2 = piVar3 + 1;
    do {
      iVar5 = *piVar3;
      if ((((((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 0)) ||
            ((param_1 != -1 && (*(int *)(iVar5 + 0x18) != param_1)))) ||
           ((param_2 != -1 && (*(int *)(iVar5 + 0x34) != param_2)))) ||
          ((param_3 != 0 && (*(int *)(iVar5 + 0x40) != param_3)))) ||
         (*(int *)((int)this + 0x20) == iVar5)) {
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
      }
      else {
        if (*(char *)(iVar5 + 0x30) != '\0') {
          uVar4 = *(uint *)(iVar5 + 0x14);
          uVar7 = 0;
          pvVar1 = (void *)FUN_00b3d3e0();
          FUN_00dd6d10(pvVar1,uVar4,uVar7);
          iVar5 = *(int *)(*piVar3 + 0x10);
          cVar6 = '\x01';
          pvVar1 = (void *)FUN_01046fc0();
          FUN_01045a60(pvVar1,iVar5,cVar6);
        }
        if (piVar2 < *(int **)((int)this + 0x28)) {
          FUN_006782c0(piVar2,*(int **)((int)this + 0x28),piVar3);
        }
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
        if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
        }
      }
    } while (piVar3 != *(int **)((int)this + 0x28));
  }
  return;
}

// FUN_00aea7f0 @ 0x00aea7f0 (SporeApp(V2).c:1105639) [ci_lift, vcall_unknown_this]
void FUN_00aea7f0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar2 != *(int **)((int)this + 0x28)) {
    piVar1 = piVar2 + 1;
    do {
      if ((*piVar2 == param_1) && (*(int *)((int)this + 0x20) != param_1)) {
        if (piVar1 < *(int **)((int)this + 0x28)) {
          FUN_006782c0(piVar1,*(int **)((int)this + 0x28),piVar2);
        }
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
        if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
        }
      }
      else {
        piVar2 = piVar2 + 1;
        piVar1 = piVar1 + 1;
      }
    } while (piVar2 != *(int **)((int)this + 0x28));
  }
  return;
}

// FUN_00aea850 @ 0x00aea850 (SporeApp(V2).c:1105669) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00aea850_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((*(int *)((int)this + 0x20) == param_1) &&
       (piVar1 = *(int **)((int)this + 0x20), piVar1 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    for (piVar1 = *(int **)((int)this + 0x24);
        (piVar1 != *(int **)((int)this + 0x28) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
    }
    if (piVar1 + 1 < *(int **)((int)this + 0x28)) {
      FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x28),piVar1);
    }
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
    if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aea8c0 @ 0x00aea8c0 (SporeApp(V2).c:1105696)
undefined4 * FUN_00aea8c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00aea310(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aea8e0 @ 0x00aea8e0 (SporeApp(V2).c:1105708) [ci_lift, vcall_unknown_this]
void FUN_00aea8e0_ghidra(void *this, int param_1)
{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  
  puVar6 = *(uint **)((int)this + 0x24);
  if (puVar6 != *(uint **)((int)this + 0x28)) {
    puVar5 = puVar6 + 1;
    do {
      uVar9 = *puVar6;
      bVar1 = false;
      if ((*(uint *)(uVar9 + 0x48) != 0) &&
         (*(int *)(uVar9 + 0x4c) = *(int *)(uVar9 + 0x4c) + param_1,
         *(uint *)(uVar9 + 0x48) < *(uint *)(uVar9 + 0x4c))) {
        if (puVar5 < *(uint **)((int)this + 0x28)) {
          FUN_006782c0((int *)puVar5,(int *)*(uint **)((int)this + 0x28),(int *)puVar6);
        }
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
        if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
        }
        bVar1 = true;
      }
      if ((*(char *)(uVar9 + 0x30) == '\0') ||
         (uVar2 = FUN_00aea3d0(this,uVar9), (char)uVar2 == '\0')) {
        if (!bVar1) {
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      else {
        uVar9 = *(uint *)(*puVar6 + 0x14);
        uVar8 = 0;
        pvVar3 = (void *)FUN_00b3d3e0();
        FUN_00dd6d10(pvVar3,uVar9,uVar8);
        iVar4 = *(int *)(*puVar6 + 0x10);
        cVar7 = '\x01';
        pvVar3 = (void *)FUN_01046fc0();
        FUN_01045a60(pvVar3,iVar4,cVar7);
        uVar9 = 0x57f6a86;
        iVar4 = FUN_00b3d300();
        pvVar3 = (void *)FUN_00f67d90(iVar4);
        FUN_00c77bf0(pvVar3,uVar9);
        if (puVar5 < *(uint **)((int)this + 0x28)) {
          FUN_006782c0((int *)puVar5,(int *)*(uint **)((int)this + 0x28),(int *)puVar6);
        }
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
        if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
        }
      }
    } while (puVar6 != *(uint **)((int)this + 0x28));
  }
  *(undefined1 *)((int)this + 0x60) = 0;
  return;
}

// FUN_00aea9e0 @ 0x00aea9e0 (SporeApp(V2).c:1105775) [ci_lift, vcall_unknown_this]
void FUN_00aea9e0_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != 0) {
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar3 != *(int **)((int)this + 0x28)) {
      while (param_1 != *piVar3) {
        piVar3 = piVar3 + 1;
        if (piVar3 == *(int **)((int)this + 0x28)) {
          return;
        }
      }
      uVar6 = *(uint *)(*piVar3 + 0x14);
      uVar5 = 0;
      pvVar1 = (void *)FUN_00b3d3e0();
      FUN_00dd6d10(pvVar1,uVar6,uVar5);
      iVar2 = *(int *)(*piVar3 + 0x10);
      cVar4 = '\x01';
      pvVar1 = (void *)FUN_01046fc0();
      FUN_01045a60(pvVar1,iVar2,cVar4);
      if (piVar3 + 1 < *(int **)((int)this + 0x28)) {
        FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0x28),piVar3);
      }
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
      if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
      }
      uVar6 = 0x57f6a86;
      iVar2 = FUN_00b3d300();
      pvVar1 = (void *)FUN_00f67d90(iVar2);
      FUN_00c77bf0(pvVar1,uVar6);
    }
  }
  return;
}

// FUN_00aeaa80 @ 0x00aeaa80 (SporeApp(V2).c:1105820) [ci_lift, vcall_unknown_this]
void FUN_00aeaa80_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != *(int **)((int)this + 0x28)) {
    while ((((iVar2 = *piVar3, *(char *)(iVar2 + 0x30) == '\0' ||
             (*(int *)(iVar2 + 0x18) != param_1)) || (*(int *)(iVar2 + 0x34) != param_2)) ||
           ((*(int *)(iVar2 + 0x38) != param_3 || (*(int *)(iVar2 + 0x3c) != param_4))))) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x28)) {
        return;
      }
    }
    uVar6 = *(uint *)(iVar2 + 0x14);
    uVar5 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar6,uVar5);
    iVar2 = *(int *)(*piVar3 + 0x10);
    cVar4 = '\x01';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar2,cVar4);
    if (piVar3 + 1 < *(int **)((int)this + 0x28)) {
      FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0x28),piVar3);
    }
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
    if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
    }
    uVar6 = 0x57f6a86;
    iVar2 = FUN_00b3d300();
    pvVar1 = (void *)FUN_00f67d90(iVar2);
    FUN_00c77bf0(pvVar1,uVar6);
  }
  return;
}

// FUN_00aeab40 @ 0x00aeab40 (SporeApp(V2).c:1105865) [ci_lift, vcall_unknown_this]
void FUN_00aeab40_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = *(int **)((int)this + 0x24);
  if (piVar4 != *(int **)((int)this + 0x28)) {
    piVar3 = piVar4 + 1;
    do {
      iVar2 = *piVar4;
      if ((*(char *)(iVar2 + 0x30) == '\0') || (*(int *)(iVar2 + 0x34) != param_1)) {
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
      }
      else {
        uVar7 = *(uint *)(iVar2 + 0x14);
        uVar6 = 0;
        pvVar1 = (void *)FUN_00b3d3e0();
        FUN_00dd6d10(pvVar1,uVar7,uVar6);
        iVar2 = *(int *)(*piVar4 + 0x10);
        cVar5 = '\x01';
        pvVar1 = (void *)FUN_01046fc0();
        FUN_01045a60(pvVar1,iVar2,cVar5);
        if (piVar3 < *(int **)((int)this + 0x28)) {
          FUN_006782c0(piVar3,*(int **)((int)this + 0x28),piVar4);
        }
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
        if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x28) + 4))();
        }
        uVar7 = 0x57f6a86;
        iVar2 = FUN_00b3d300();
        pvVar1 = (void *)FUN_00f67d90(iVar2);
        FUN_00c77bf0(pvVar1,uVar7);
      }
    } while (piVar4 != *(int **)((int)this + 0x28));
  }
  return;
}

// FUN_00aeacc0 @ 0x00aeacc0 (SporeApp(V2).c:1105913) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00aeacc0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00aeadbc();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0xc) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00aeadbc: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00aeadbc;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8
