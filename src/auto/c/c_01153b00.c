/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01153b00 @ 0x01153b00 (SporeApp(V2).c:2124936)
void * FUN_01153b00(void *param_1)
{
  memset(param_1,0,0x30);
  return param_1;
}

// FUN_01153b20 @ 0x01153b20 (SporeApp(V2).c:2124945)
void FUN_01153b20(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = (float10)fcos((float10)param_1);
  fVar4 = (float10)fsin((float10)param_1);
  fVar1 = (float)SQRT((float10)param_2);
  fVar8 = fVar1 - 1.0;
  fVar7 = fVar1 + 1.0;
  fVar5 = fVar8 * (float)fVar3;
  fVar4 = SQRT(SQRT((float10)param_2)) * fVar4 * (float10)0.70710653;
  fVar2 = (float)(fVar4 + fVar4);
  fVar9 = 1.0 / ((fVar7 - fVar5) + fVar2);
  fVar6 = fVar7 * (float)fVar3;
  *(float *)((int)this + 0x9c) = (fVar8 - fVar6) * fVar9 * 2.0;
  *(float *)((int)this + 0xa0) = ((fVar7 - fVar5) - fVar2) * fVar9;
  *(float *)((int)this + 0xa4) = (fVar5 + fVar7 + fVar2) * fVar9 * fVar1;
  *(float *)((int)this + 0xa8) = (fVar6 + fVar8) * fVar9 * fVar1 * -2.0;
  *(float *)((int)this + 0xac) = ((fVar5 + fVar7) - fVar2) * fVar9 * fVar1;
  return;
}

// FUN_01153c20 @ 0x01153c20 (SporeApp(V2).c:2124978) [ci_lift, regvars]
undefined4 FUN_01153c20_ghidra(void *param_1, int param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *pvVar8;
  
  this = param_1;
  pvVar8 = (void *)ghidra_f2p(((*(float *)((int)param_1 + 0x28) / *(float *)(*(int *)(param_2 + 0x30018) + 0xc)
                    ) * 6.2831855));
  if ((ghidra_p2f((void *)(pvVar8)) < 3.138451) && (fVar1 = *(float *)((int)param_1 + 0x30), fVar1 != 1.0)) {
    if (*(int *)((int)param_1 + 0x98) == 0) {
      *(undefined4 *)((int)param_1 + 0x98) = 1;
    }
    param_1 = pvVar8;
    if (ghidra_p2f((void *)(pvVar8)) < 0.003141593) {
      param_1 = (void *)0x3b4de32f;
    }
    if ((ghidra_p2f((void *)(param_1)) != *(float *)((int)this + 0xb0)) ||
       (iVar5 = param_2, fVar1 != *(float *)((int)this + 0xb4))) {
      FUN_01153b20(this,ghidra_p2f((void *)(param_1)),fVar1);
      *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x30);
      *(void **)((int)this + 0xb0) = param_1;
      iVar5 = extraout_EDX;
    }
    iVar2 = *(int *)(iVar5 + 0x3000c);
    uVar7 = 0;
    iVar3 = *(int *)(iVar5 + 0x30010);
    if (*(char *)((int)this + 0x21) != '\0') {
      param_1 = (void *)((int)this + 0x38);
      do {
        FUN_0114f100(param_1,(float *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar7 * 4),
                     (float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar7 * 4),
                     (float *)((int)this + 0x9c));
        param_1 = (void *)((int)param_1 + 0x10);
        uVar7 = uVar7 + 1;
        iVar5 = param_2;
      } while (uVar7 < *(byte *)((int)this + 0x21));
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x3000c);
    *(undefined4 *)(iVar5 + 0x3000c) = *(undefined4 *)(iVar5 + 0x30010);
    *(undefined4 *)(iVar5 + 0x30010) = uVar4;
    return 1;
  }
  if (*(int *)((int)param_1 + 0x98) == 1) {
    uVar7 = 0;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      puVar6 = (undefined4 *)((int)param_1 + 0x38);
      do {
        FUN_0114f4f0(puVar6);
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar7 < *(byte *)((int)param_1 + 0x21));
    }
    *(undefined4 *)((int)param_1 + 0x98) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xb4) = *(undefined4 *)((int)param_1 + 0x30);
  *(void **)((int)param_1 + 0xb0) = pvVar8;
  return 1;
}

// FUN_01153dc0 @ 0x01153dc0 (SporeApp(V2).c:2125048)
void FUN_01153dc0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = (float10)fcos((float10)param_1);
  fVar2 = (float10)fsin((float10)param_1);
  fVar4 = (float)fVar1 + 1.0;
  fVar3 = (float)(fVar2 * (float10)0.5) + 1.0;
  fVar5 = 1.0 / fVar3;
  *(float *)((int)this + 0x90) = (float)fVar1 * -2.0 * fVar5;
  fVar3 = fVar4 / (fVar3 * 2.0);
  *(float *)((int)this + 0x94) = (1.0 - (float)(fVar2 * (float10)0.5)) * fVar5;
  *(float *)((int)this + 0x98) = fVar3;
  *(float *)((int)this + 0x9c) = -(fVar4 * fVar5);
  *(float *)((int)this + 0xa0) = fVar3;
  return;
}

// FUN_01153f90 @ 0x01153f90 (SporeApp(V2).c:2125073)
void FUN_01153f90(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar3 = 0x20;
  pfVar1 = (float *)((int)this + 0x30);
  iVar2 = -0x20;
  do {
    iVar3 = iVar3 + -1;
    fVar4 = (float10)fsin((float10)((float)iVar2 * 3.1415927));
    fVar5 = (float10)fsin((float10)iVar2 * (float10)param_1);
    *pfVar1 = (float)((fVar4 - fVar5) / (float10)((float)iVar2 * 3.1415927));
    pfVar1 = pfVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar3 != 0);
  *(float *)((int)this + 0xb0) = 1.0 - param_1 * 0.31830987;
  FUN_011604d0((float *)((int)this + 0x30),0x40);
  return;
}

// FUN_011540f0 @ 0x011540f0 (SporeApp(V2).c:2125100)
undefined4 FUN_011540f0(int param_1, int param_2)
{
  float fVar1;
  void *this;
  float fVar2;
  float fVar3;
  undefined4 local_8;
  
  fVar1 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
  fVar3 = fVar1 * 0.5;
  fVar2 = fVar3 * 0.01;
  this = (void *)((uint)*(ushort *)(param_1 + 0x48) + param_1);
  fVar3 = fVar3 - fVar2;
  if (*(float *)(param_1 + 0x28) < fVar2) {
    if (fVar2 <= *(float *)(param_1 + 0x38)) {
      FUN_01160dc0((int)this);
    }
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
    return 1;
  }
  if (fVar3 < *(float *)(param_1 + 0x28)) {
    *(float *)(param_1 + 0x28) = fVar3;
  }
  if ((*(float *)(param_1 + 0x28) != *(float *)(param_1 + 0x38)) ||
     (*(float *)(param_1 + 0x30) != *(float *)(param_1 + 0x40))) {
    local_8 = (undefined **)(longlong)ROUND(*(float *)(param_1 + 0x30));
    FUN_01160910(this,*(float *)(param_1 + 0x28),local_8,fVar1,1);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  }
  FUN_01160e00(this,param_2);
  return 1;
}

// rw_audio_core_GainFader_Process @ 0x011541e0 (SporeApp(V2).c:2125137)
undefined4 rw_audio_core_GainFader_Process(int param_1, int param_2)
{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  
  fVar1 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
  if (*(char *)(param_1 + 0x68) == '\x01') {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 100);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
    iVar10 = (int)(*(float *)(param_1 + 0x38) * fVar1);
    *(int *)(param_1 + 0x54) = iVar10;
    if (iVar10 < 1) {
      *(undefined4 *)(param_1 + 0x54) = 1;
    }
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  if ((*(char *)(param_1 + 0x69) == '\x01') &&
     ((iVar10 = 0, *(double *)(param_1 + 0x48) == 0.0 ||
      (iVar10 = (int)((*(double *)(param_1 + 0x48) - *(double *)(param_2 + 0x30000)) * (double)fVar1
                     ), iVar10 < 0x100)))) {
    iVar11 = -iVar10;
    iVar13 = *(int *)(param_1 + 0x54) + -1;
    *(int *)(param_1 + 0x58) = iVar11;
    if (-iVar13 == iVar10 || iVar11 < iVar13) {
      if (0 < iVar11) {
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      *(undefined1 *)(param_1 + 0x69) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 0x69) = 0;
    }
  }
  iVar10 = *(int *)(param_2 + 0x3000c);
  pfVar2 = *(float **)(*(int *)(param_2 + 0x30010) + 4);
  if ((*(char *)(param_1 + 0x69) == '\0') || (*(char *)(param_1 + 0x69) == '\x01')) {
    if (*(float *)(param_1 + 100) == 1.0) {
      return 1;
    }
    iVar11 = 0;
    do {
      iVar13 = iVar11 + 1;
      pfVar2[iVar11] = *(float *)(param_1 + 100);
      iVar11 = iVar13;
    } while (iVar13 < 0x100);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x60);
    if (*(char *)(param_1 + 0x6a) == '\0') {
      FUN_01163620(pfVar2,0x100,*(float *)(param_1 + 0x5c),fVar1,*(int *)(param_1 + 0x58),
                   *(int *)(param_1 + 0x54));
    }
    else if (*(char *)(param_1 + 0x6a) == '\x01') {
      FUN_01163520(pfVar2,0x100,*(float *)(param_1 + 0x5c),fVar1,*(int *)(param_1 + 0x58),
                   *(int *)(param_1 + 0x54));
    }
    else {
      FUN_011633f0(pfVar2,0x100,*(float *)(param_1 + 0x5c),fVar1,*(int *)(param_1 + 0x58),
                   *(int *)(param_1 + 0x54));
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 0x100;
    if (*(int *)(param_1 + 0x54) <= *(int *)(param_1 + 0x58)) {
      *(undefined1 *)(param_1 + 0x69) = 0;
    }
  }
  uVar15 = 0;
  if (*(char *)(param_1 + 0x20) != '\0') {
    do {
      pfVar12 = (float *)(*(int *)(iVar10 + 4) + *(ushort *)(iVar10 + 0xe) * uVar15 * 4);
      iVar11 = 0x100;
      pfVar14 = pfVar2;
      do {
        iVar11 = iVar11 + -0x10;
        fVar1 = pfVar14[1];
        fVar3 = pfVar14[2];
        fVar4 = pfVar14[3];
        fVar5 = pfVar14[4];
        fVar6 = pfVar14[5];
        fVar7 = pfVar14[6];
        fVar8 = pfVar14[7];
        *pfVar12 = *pfVar12 * *pfVar14;
        pfVar12[1] = pfVar12[1] * fVar1;
        pfVar12[2] = pfVar12[2] * fVar3;
        pfVar12[3] = pfVar12[3] * fVar4;
        fVar1 = pfVar14[8];
        fVar3 = pfVar14[9];
        fVar4 = pfVar14[10];
        fVar9 = pfVar14[0xb];
        pfVar12[4] = pfVar12[4] * fVar5;
        pfVar12[5] = pfVar12[5] * fVar6;
        pfVar12[6] = pfVar12[6] * fVar7;
        pfVar12[7] = pfVar12[7] * fVar8;
        fVar5 = pfVar14[0xc];
        fVar6 = pfVar14[0xd];
        fVar7 = pfVar14[0xe];
        fVar8 = pfVar14[0xf];
        pfVar14 = pfVar14 + 0x10;
        pfVar12[8] = pfVar12[8] * fVar1;
        pfVar12[9] = pfVar12[9] * fVar3;
        pfVar12[10] = pfVar12[10] * fVar4;
        pfVar12[0xb] = pfVar12[0xb] * fVar9;
        pfVar12[0xc] = pfVar12[0xc] * fVar5;
        pfVar12[0xd] = pfVar12[0xd] * fVar6;
        pfVar12[0xe] = pfVar12[0xe] * fVar7;
        pfVar12[0xf] = pfVar12[0xf] * fVar8;
        pfVar12 = pfVar12 + 0x10;
      } while (iVar11 != 0);
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(byte *)(param_1 + 0x20));
  }
  fVar1 = pfVar2[0xff];
  *(float *)(param_1 + 100) = fVar1;
  *(float *)(param_1 + 0x28) = fVar1;
  return 1;
}

// FUN_011544d0 @ 0x011544d0 (SporeApp(V2).c:2125273)
void FUN_011544d0(int param_1)
{
  float fVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x38) == 1) {
    fVar1 = (float)*(int *)(param_1 + 0x84);
    fVar2 = fVar1;
    if (*(float *)(param_1 + 0x54) != 0.0) {
      fVar2 = fVar1 - (fVar1 * 5.0) / (ABS(*(float *)(param_1 + 0x54)) * 0.30103);
    }
    *(float *)(param_1 + 0x14) = fVar1;
    *(float *)(*(int *)(param_1 + 8) + 0x28) =
         (fVar2 - *(float *)(param_1 + 0x18)) + *(float *)(*(int *)(param_1 + 8) + 0x28);
    *(float *)(param_1 + 0x18) = fVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(float *)(*(int *)(param_1 + 8) + 0x28) =
       -*(float *)(param_1 + 0x18) + *(float *)(*(int *)(param_1 + 8) + 0x28);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_011546f0 @ 0x011546f0 (SporeApp(V2).c:2125300)
void FUN_011546f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_01154720 @ 0x01154720 (SporeApp(V2).c:2125314)
undefined4 FUN_01154720(void)
{
  return 1;
}

// FUN_01154730 @ 0x01154730 (SporeApp(V2).c:2125322)
void FUN_01154730(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)((int)this + 0x10);
  do {
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1;
    UNLOCK();
    LOCK();
    uVar3 = *puVar1;
    if (uVar2 == uVar3) {
      *puVar1 = uVar2 | param_1;
      uVar3 = uVar2;
    }
    UNLOCK();
  } while (uVar3 != uVar2);
  return;
}

// FUN_01154770 @ 0x01154770 (SporeApp(V2).c:2125348)
void FUN_01154770(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)((int)this + 0x10);
  do {
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1;
    UNLOCK();
    LOCK();
    uVar3 = *puVar1;
    if (uVar2 == uVar3) {
      *puVar1 = ~param_1 & uVar2;
      uVar3 = uVar2;
    }
    UNLOCK();
  } while (uVar3 != uVar2);
  return;
}

// FUN_011547b0 @ 0x011547b0 (SporeApp(V2).c:2125374)
void FUN_011547b0(int *param_1)
{
  FUN_01154730(param_1,4);
  FUN_00922d10(param_1);
  FUN_00922940(param_1,(uint *)&DAT_014ce70c,(undefined4 *)0x0);
  return;
}

// FUN_011547e0 @ 0x011547e0 (SporeApp(V2).c:2125385) [ci_lift, unknown_ret]
undefined4 FUN_011547e0_ghidra(int *param_1)
{
  FUN_01154730(param_1,2);
  FUN_01154770(param_1,1);
  FUN_00922d10(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01154800 @ 0x01154800 (SporeApp(V2).c:2125396) [frame]
void FUN_01154800(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
#define local_14 GHIDRA_FVAR(DWORD, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FARR(byte, [8], 0x8)
  
  puVar1 = (uint *)((int)param_1 + 0x10);
  LOCK();
  uVar2 = *puVar1;
  *puVar1 = *puVar1;
  UNLOCK();
  while ((uVar2 & 4) == 0) {
    if ((uVar2 & 2) == 0) {
      if (((uVar2 & 1) == 0) && (iVar3 = GetDeviceID(&DAT_014f8eb4,local_10), -1 < iVar3)) {
        lVar5 = int64_GetValue((longlong *)((int)param_1 + 8));
        lVar6 = FUN_0113ccf0(local_8);
        if (lVar5 != lVar6) {
          FUN_01154730(param_1,1);
        }
      }
    }
    else {
      do {
        LOCK();
        uVar2 = *puVar1;
        *puVar1 = *puVar1;
        UNLOCK();
        LOCK();
        uVar4 = *puVar1;
        if (uVar2 == uVar4) {
          *puVar1 = uVar2 & 0xfffffffd;
          uVar4 = uVar2;
        }
        UNLOCK();
      } while (uVar4 != uVar2);
    }
    local_14 = 5000;
    FUN_00921df0(&local_14);
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1;
    UNLOCK();
  }
  return;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_011548d0 @ 0x011548d0 (SporeApp(V2).c:2125451) [code_label, frame]
void FUN_011548d0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_011548c0();
  undefined4 uVar1;
#define local_18 GHIDRA_FARR(undefined4, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  FUN_01154770(param_1,0xffffffff);
  FUN_01154730(param_1,2);
  FUN_00922900(local_18);
  local_8 = 0;
  local_4 = "RwAudioCore Device WatchDog";
  uVar1 = FUN_00922920();
  FUN_00922f30(param_1,&LAB_011548c0,param_1,(int)local_18,uVar1);
  return;
}
#undef local_18
#undef local_8
#undef local_4

// FUN_01154920 @ 0x01154920 (SporeApp(V2).c:2125471)
undefined4 FUN_01154920(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = *(float *)(param_1 + 0x28);
  if (*(float *)(param_1 + 0x30) <= fVar1 && fVar1 != *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = fVar1;
  }
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x2c) = (float)param_3 + *(float *)(param_1 + 0x2c);
    uVar3 = 0;
    iVar2 = *(int *)((int)this + 0x3000c);
    if (*(char *)(param_2 + 0x21) != '\0') {
      do {
        memset((void *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar3 * 4),0,param_3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(byte *)(param_2 + 0x21));
    }
    *(int *)((int)this + 0x30020) = param_3;
    return 1;
  }
  *(undefined1 *)(param_1 + 0x45) = 0;
  return 0;
}

// FUN_011549c0 @ 0x011549c0 (SporeApp(V2).c:2125501) [ci_lift, vcall_unknown_this]
int FUN_011549c0_ghidra(void *this, int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 local_4;
  
  piVar3 = param_3;
  local_1c = 0;
  local_14 = 0;
  local_4 = 0;
  local_c = 0;
  while( true ) {
    *(undefined4 *)((int)this + 0x30028) = 0x3f800000;
    uVar6 = (uint)*(byte *)((int)piVar3 + 0x46);
    local_10 = (undefined4 *)(param_1 + uVar6 * 0xc);
    param_3 = piVar3 + uVar6 + 0x13;
    iVar5 = 0x100 - local_1c;
    do {
      iVar4 = iVar5;
      iVar1 = *param_3;
      iVar5 = (*(code *)*local_10)
                        (iVar1,this,(int)(uint)*(byte *)((int)piVar3 + 0x45) < (int)uVar6,iVar4);
      if (0xff < iVar5) {
        iVar5 = 0x100;
      }
      if (local_c == 0) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      param_3 = param_3 + -1;
      local_10 = local_10 + -3;
      uVar6 = uVar6 - 1;
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
    } while (-1 < (int)uVar6);
    local_c = local_c + 1;
    iVar5 = 0;
    do {
      iVar1 = piVar3[iVar5 + 0x13];
      local_18 = (**(code **)(param_1 + 4 + iVar5 * 0xc))
                           (iVar1,this,(int)(uint)*(byte *)((int)piVar3 + 0x45) < iVar5);
      if (local_18 == 0) {
        if (iVar5 == 0) {
          local_18 = FUN_01154920(this,(int)piVar3,iVar1,iVar4);
        }
        if (local_18 == 0) {
          *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
          goto LAB_01154aef;
        }
      }
      else if (iVar5 == 0) {
        piVar3[0xb] = 0;
      }
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)(uint)*(byte *)((int)piVar3 + 0x46));
    if (local_18 != 1) break;
    uVar6 = (uint)*(byte *)((int)this + 0x3002c);
    iVar5 = *(int *)((int)this + 0x30020);
    if (iVar5 != 0) {
      iVar1 = *(int *)((int)this + 0x30014);
      if (local_1c == 0) {
        *(undefined4 *)((int)this + 0x30014) = *(undefined4 *)((int)this + 0x3000c);
        *(int *)((int)this + 0x3000c) = iVar1;
      }
      else {
        iVar4 = *(int *)((int)this + 0x3000c);
        uVar7 = 0;
        if (uVar6 != 0) {
          do {
            memcpy((void *)(*(int *)(iVar1 + 4) + (*(ushort *)(iVar1 + 0xe) * uVar7 + local_1c) * 4)
                   ,(void *)(*(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar7 * 4),iVar5 * 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar6);
        }
      }
      local_4 = *(undefined4 *)((int)this + 0x30024);
      *(double *)((int)this + 0x30000) =
           (double)((float)iVar5 / *(float *)(*(int *)((int)this + 0x30018) + 0xc) +
                   (float)*(double *)((int)this + 0x30000));
      local_14 = uVar6;
    }
    local_1c = local_1c + iVar5;
    if (0xff < local_1c) {
LAB_01154c66: ;
      uVar2 = *(undefined4 *)((int)this + 0x3000c);
      *(undefined4 *)((int)this + 0x3000c) = *(undefined4 *)((int)this + 0x30014);
      *(undefined4 *)((int)this + 0x30014) = uVar2;
      *(undefined4 *)((int)this + 0x30020) = 0x100;
      return local_18;
    }
  }
LAB_01154aef: ;
  if (local_1c != 0) {
    iVar5 = *(int *)((int)this + 0x30014);
    uVar6 = 0;
    if (local_14 != 0) {
      do {
        memset((void *)(*(int *)(iVar5 + 4) + (*(ushort *)(iVar5 + 0xe) * uVar6 + local_1c) * 4),0,
               (0x100 - local_1c) * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_14);
    }
    *(undefined1 *)((int)this + 0x3002c) = (undefined1)local_14;
    *(undefined4 *)((int)this + 0x30024) = local_4;
    local_18 = 1;
  }
  goto LAB_01154c66;
}

// FUN_01154ca0 @ 0x01154ca0 (SporeApp(V2).c:2125622) [ci_lift, code_label, vcall_unknown_this]
int FUN_01154ca0_ghidra(void *this, int param_1)
{
  extern uint LAB_01154df2();
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  
  *(int *)((int)this + 0x30018) = param_1;
  puVar7 = (undefined4 *)&DAT_016eb300;
  puVar8 = (undefined4 *)((int)this + 0x3000c);
  param_1 = 3;
  pvVar10 = this;
  do {
    uVar5 = FUN_01143430(0x40,6,0x100,puVar7,pvVar10,*(undefined4 *)((int)this + 0x30008));
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
    pvVar10 = (void *)((int)pvVar10 + 0x10000);
    puVar7 = puVar7 + 0x45;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar6 = 0;
  param_1 = 0;
  if (*(short *)(*(int *)((int)this + 0x30018) + 0x10) != 0) {
    do {
      iVar1 = *(int *)(*(undefined8 **)((int)this + 0x30018) + 1);
      pfVar2 = *(float **)(iVar1 + param_1 * 8);
      if (*(char *)((int)pfVar2 + 0x4a) == '\0') {
        fVar3 = pfVar2[6];
        *(undefined4 *)((int)this + 0x30028) = 0x3f800000;
        if (*(char *)((int)pfVar2 + 0x46) == -1) {
          uVar9 = 0;
          iVar6 = 1;
        }
        else {
          *(undefined8 *)((int)this + 0x30000) = **(undefined8 **)((int)this + 0x30018);
          iVar6 = FUN_011549c0(this,(int)fVar3,iVar1 + param_1 * 8,(int *)pfVar2);
          uVar9 = *(byte *)((int)pfVar2 + 0x46) + 1;
        }
        *(undefined8 *)((int)this + 0x30000) = **(undefined8 **)((int)this + 0x30018);
        if (iVar6 == 1) {
          if (uVar9 < *(byte *)(pfVar2 + 0x11)) {
            do {
              fVar4 = pfVar2[uVar9 + 0x13];
              iVar6 = (**(code **)((int)fVar3 + 4 + uVar9 * 0xc))
                                (fVar4,this,(int)(uint)*(byte *)((int)pfVar2 + 0x45) < (int)uVar9);
              if (iVar6 == 0) {
                iVar6 = FUN_01154920(this,(int)pfVar2,(int)fVar4,0x100);
                if (iVar6 == 0) break;
              }
              else if (uVar9 == 0) {
                pfVar2[0xb] = 0.0;
              }
              *(undefined4 *)((int)fVar4 + 0x1c) = 0;
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < (int)(uint)*(byte *)(pfVar2 + 0x11));
            if (iVar6 != 1) goto LAB_01154df2;
          }
          *(undefined1 *)((int)pfVar2 + 0x45) = *(undefined1 *)(pfVar2 + 0x11);
        }
LAB_01154df2: ;
        *pfVar2 = pfVar2[2] + pfVar2[1];
        pfVar2[0xf] = 0.0;
        pfVar2[(int)pfVar2[3] + 1] = 0.0;
        pfVar2[3] = (float)(uint)(pfVar2[3] == 0.0);
      }
      param_1 = param_1 + 1;
    } while (param_1 < (int)(uint)*(ushort *)(*(int *)((int)this + 0x30018) + 0x10));
  }
  *(undefined4 *)((int)this + 0x3001c) = 0;
  return iVar6;
}

// FUN_01154e50 @ 0x01154e50 (SporeApp(V2).c:2125703) [ci_lift, unknown_ret]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01154e50_ghidra(int param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x3001c) = 0;
  *(undefined1 *)(param_1 + 0x3002c) = 0;
  *(undefined4 *)(param_1 + 0x30020) = 0;
  *(undefined4 *)(param_1 + 0x30024) = 0;
  puVar1 = (undefined4 *)*DAT_016e61a8;
  *puVar1 = DAT_016e61a8;
  puVar1[2] = &DAT_016eb680;
  puVar1[1] = &DAT_016f1680;
  puVar1[3] = &DAT_016f1680;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01154eb0 @ 0x01154eb0 (SporeApp(V2).c:2125722)
void FUN_01154eb0(int param_1)
{
  undefined8 uVar1;
  DWORD DVar2;
  
  DVar2 = timeGetTime();
  *(DWORD *)(param_1 + 0x28) = DVar2;
  uVar1 = rdtsc();
  *(int *)(param_1 + 0x20) = (int)uVar1;
  *(int *)(param_1 + 0x24) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_01154ee0 @ 0x01154ee0 (SporeApp(V2).c:2125742)
void FUN_01154ee0(int *param_1)
{
  param_1[1] = param_1[1] + (1 - param_1[2]);
  *(undefined4 *)(*param_1 + 0xd8) = 0;
  return;
}

// FUN_01154f00 @ 0x01154f00
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where an integer was expected @@ if ((float)(longlong)local_8 < 1e+09) { */
void FUN_01154f00_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_01154f00_ghidra");
}
#if 0
  undefined8 uVar1;
  DWORD DVar2;
  LARGE_INTEGER local_8;
  
  *(int *)this = param_1;
  DVar2 = timeGetTime();
  *(DWORD *)((int)this + 0x28) = DVar2;
  uVar1 = rdtsc();
  *(int *)((int)this + 0x20) = (int)uVar1;
  *(int *)((int)this + 0x24) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  QueryPerformanceFrequency(&local_8);
  if ((float)(longlong)local_8 < 1e+09) {
    *(undefined4 *)(*(int *)this + 0xc4) = 0x4e6e6b28;
    return;
  }
  *(float *)(*(int *)this + 0xc4) = (float)(longlong)local_8;
  return;
#endif

// EA_XHTML_DOM_Node_Dispose @ 0x01154f90 (SporeApp(V2).c:2125780) [vcall_this]
void EA_XHTML_DOM_Node_Dispose(int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), 0);
  return;
}

// FUN_01154fa0 @ 0x01154fa0 (SporeApp(V2).c:2125789)
void FUN_01154fa0(int param_1)
{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}

// FUN_01154fb0 @ 0x01154fb0 (SporeApp(V2).c:2125798)
void FUN_01154fb0(int param_1)
{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  
  dVar1 = *(double *)(*(int *)(param_1 + 0x30) + 8);
  if (1 < *(uint *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  *(undefined4 *)(param_1 + 0x20) = 1;
  uVar5 = 1U - *(int *)(param_1 + 0x1c) >> 6;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar5;
  if (*(uint *)(param_1 + 0x24) < uVar5) {
    *(uint *)(param_1 + 0x24) = uVar5;
  }
  if (10.0 < *(double *)(param_1 + 8) - dVar1) {
    *(double *)(param_1 + 8) = dVar1;
  }
  if (*(double *)(param_1 + 8) <= dVar1) {
    fVar2 = (float)*(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    iVar6 = *(int *)(param_1 + 0x2c) << 0x1a;
    fVar4 = (float)iVar6;
    if (iVar6 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = fVar2 / ((fVar4 - fVar3) * 0.01);
    if ((0.0 <= fVar2) && (*(int *)(param_1 + 0x28) != 0)) {
      *(float *)(param_1 + 0x10) = fVar2;
    }
    *(undefined4 *)(param_1 + 0x28) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(double *)(param_1 + 8) = *(double *)(param_1 + 8) + 1.0;
  }
  return;
}

// FUN_01155090 @ 0x01155090 (SporeApp(V2).c:2125852)
#undef _DAT_016f1680
#undef _DAT_016f1688
#undef _DAT_016f1690
#undef _DAT_016f1694
#undef _DAT_016f1698
#undef _DAT_016f169c
#undef _DAT_016f16a0
#undef _DAT_016f16a4
#undef _DAT_016f16a8
#undef _DAT_016f16ac
#undef _DAT_016f16b0
#define _DAT_016f1680 (*(undefined4 *)GIMG(0x16f1680))
#define _DAT_016f1688 (*(undefined4 *)GIMG(0x16f1688))
#define _DAT_016f1690 (*(undefined4 *)GIMG(0x16f1690))
#define _DAT_016f1694 (*(undefined4 *)GIMG(0x16f1694))
#define _DAT_016f1698 (*(undefined4 *)GIMG(0x16f1698))
#define _DAT_016f169c (*(undefined4 *)GIMG(0x16f169c))
#define _DAT_016f16a0 (*(undefined4 *)GIMG(0x16f16a0))
#define _DAT_016f16a4 (*(undefined4 *)GIMG(0x16f16a4))
#define _DAT_016f16a8 (*(undefined4 *)GIMG(0x16f16a8))
#define _DAT_016f16ac (*(undefined4 *)GIMG(0x16f16ac))
#define _DAT_016f16b0 (*(undefined4 *)GIMG(0x16f16b0))
undefined * FUN_01155090(undefined4 param_1)
{
  _DAT_016f1688 = 0;
  _DAT_016f16b0 = param_1;
  _DAT_016f1694 = 0;
  _DAT_016f1698 = 0;
  _DAT_016f169c = 0;
  _DAT_016f16a0 = 0;
  _DAT_016f16a4 = 0;
  _DAT_016f16a8 = 0;
  _DAT_016f16ac = 0;
  _DAT_016f1680 = &PTR_FUN_014ce73c;
  _DAT_016f1690 = 0;
  return &DAT_016f1680;
}
#undef _DAT_016f1680
#undef _DAT_016f1688
#undef _DAT_016f1690
#undef _DAT_016f1694
#undef _DAT_016f1698
#undef _DAT_016f169c
#undef _DAT_016f16a0
#undef _DAT_016f16a4
#undef _DAT_016f16a8
#undef _DAT_016f16ac
#undef _DAT_016f16b0

// FUN_01155110 @ 0x01155110 (SporeApp(V2).c:2125871)
void FUN_01155110(short *param_1, float *param_2, uint param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (((((uint)param_1 | (uint)param_2) & 0xf) == 0) && ((param_3 & 7) == 0)) {
    pfVar1 = param_2 + param_3;
    do {
      fVar2 = param_2[3];
      fVar3 = param_2[2];
      fVar4 = param_2[1];
      *param_1 = (short)ROUND(*param_2 * 32767.0);
      param_1[1] = (short)ROUND(fVar4 * 32767.0);
      param_1[2] = (short)ROUND(fVar3 * 32767.0);
      param_1[3] = (short)ROUND(fVar2 * 32767.0);
      fVar2 = param_2[7];
      fVar3 = param_2[6];
      fVar4 = param_2[5];
      param_1[4] = (short)ROUND(param_2[4] * 32767.0);
      param_1[5] = (short)ROUND(fVar4 * 32767.0);
      param_1[6] = (short)ROUND(fVar3 * 32767.0);
      param_1[7] = (short)ROUND(fVar2 * 32767.0);
      param_2 = param_2 + 8;
      param_1 = param_1 + 8;
    } while (param_2 != pfVar1);
    return;
  }
  pfVar1 = param_2 + param_3;
  for (; param_2 < pfVar1; param_2 = param_2 + 1) {
    *param_1 = (short)(int)(*param_2 * 32767.0);
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_011551d0 @ 0x011551d0 (SporeApp(V2).c:2125911)
void FUN_011551d0(undefined8 *param_1, float *param_2, uint param_3)
{
  float *pfVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (((((uint)param_1 | (uint)param_2) & 0xf) == 0) && ((param_3 & 7) == 0)) {
    pfVar1 = param_2 + param_3;
    do {
      uVar2 = *(undefined8 *)(param_2 + 2);
      *param_1 = CONCAT44(ROUND((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * 2.1474835e+09),
                          ROUND((float)*(undefined8 *)param_2 * 2.1474835e+09));
      param_1[1] = CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 2.1474835e+09),
                            ROUND((float)uVar2 * 2.1474835e+09));
      uVar2 = *(undefined8 *)(param_2 + 6);
      param_1[2] = CONCAT44(ROUND((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) *
                                  2.1474835e+09),
                            ROUND((float)*(undefined8 *)(param_2 + 4) * 2.1474835e+09));
      param_1[3] = CONCAT44(ROUND((float)((ulonglong)uVar2 >> 0x20) * 2.1474835e+09),
                            ROUND((float)uVar2 * 2.1474835e+09));
      param_2 = param_2 + 8;
      param_1 = param_1 + 4;
    } while (param_2 != pfVar1);
    return;
  }
  pfVar1 = param_2 + param_3;
  if (param_2 < pfVar1) {
    iVar3 = (int)param_1 - (int)param_2;
    do {
      *(int *)(iVar3 + (int)param_2) = (int)ROUND(*param_2 * 2.1474835e+09);
      param_2 = param_2 + 1;
    } while (param_2 < pfVar1);
  }
  return;
}

// FUN_011552a0 @ 0x011552a0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar6 = maxps(*param_1,auVar5); */
void FUN_011552a0(undefined1 (*param_1) [16], double param_2_, double param_3_, int param_4)
{
  ghidra_unimplemented("FUN_011552a0");
}
#if 0
  int iVar1;
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_4 != 0) {
    iVar1 = param_4 * 4;
    pauVar4 = param_1 + -2;
    if (0xb < param_4) {
      for (; ((uint)param_1 & 0xf) != 0; param_1 = (undefined1 (*) [16])(*param_1 + 4)) {
        fVar3 = *(float *)*param_1;
        if (*(float *)*param_1 <= param_2) {
          fVar3 = param_2;
        }
        if (param_3 <= fVar3) {
          fVar3 = param_3;
        }
        *(float *)*param_1 = fVar3;
        param_4 = param_4 + -1;
      }
      do {
        auVar5._4_4_ = param_2;
        auVar5._0_4_ = param_2;
        auVar5._8_4_ = param_2;
        auVar5._12_4_ = param_2;
        auVar6 = maxps(*param_1,auVar5);
        auVar7._4_4_ = param_2;
        auVar7._0_4_ = param_2;
        auVar7._8_4_ = param_2;
        auVar7._12_4_ = param_2;
        auVar5 = maxps(param_1[1],auVar7);
        auVar2._4_4_ = param_3;
        auVar2._0_4_ = param_3;
        auVar2._8_4_ = param_3;
        auVar2._12_4_ = param_3;
        auVar7 = minps(auVar6,auVar2);
        auVar6._4_4_ = param_3;
        auVar6._0_4_ = param_3;
        auVar6._8_4_ = param_3;
        auVar6._12_4_ = param_3;
        auVar5 = minps(auVar5,auVar6);
        *param_1 = auVar7;
        param_1[1] = auVar5;
        param_1 = param_1 + 2;
        param_4 = param_4 + -8;
      } while (param_1 <= (undefined1 (*) [16])(*pauVar4 + iVar1));
      if (param_4 == 0) {
        return;
      }
    }
    do {
      fVar3 = *(float *)*param_1;
      if (*(float *)*param_1 <= param_2) {
        fVar3 = param_2;
      }
      if (param_3 <= fVar3) {
        fVar3 = param_3;
      }
      *(float *)*param_1 = fVar3;
      param_1 = (undefined1 (*) [16])(*param_1 + 4);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
#endif

// FUN_01155330 @ 0x01155330 (SporeApp(V2).c:2126024)
void FUN_01155330(undefined4 *param_1, int param_2, undefined4 *param_3, int param_4)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  
  if (param_3 == (undefined4 *)0x6) {
    uVar2 = (uint)*(ushort *)(param_2 + 0xe);
    puVar9 = *(undefined4 **)(param_2 + 4);
    puVar8 = puVar9 + uVar2 * 2;
    puVar15 = puVar9 + uVar2;
    puVar6 = puVar9 + uVar2 * 3;
    param_3 = puVar9 + uVar2 * 5;
    puVar10 = puVar8 + param_4;
    puVar5 = puVar9 + uVar2 * 4;
    if (puVar8 < puVar10) {
      iVar3 = (int)puVar10 + (3 - (int)puVar8);
      puVar4 = param_1;
      puVar7 = puVar8;
      puVar12 = puVar6;
      puVar13 = puVar9;
      puVar14 = puVar5;
      puVar16 = puVar15;
      if (3 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
        do {
          puVar4[2] = *puVar16;
          puVar11 = param_3 + 4;
          puVar4[1] = *puVar7;
          puVar8 = puVar7 + 4;
          param_1 = puVar4 + 0x18;
          puVar4[5] = *puVar14;
          puVar15 = puVar16 + 4;
          puVar5 = puVar14 + 4;
          puVar4[4] = *puVar12;
          puVar6 = puVar12 + 4;
          puVar9 = puVar13 + 4;
          *puVar4 = *puVar13;
          puVar4[3] = *param_3;
          puVar4[8] = puVar16[1];
          puVar4[7] = puVar7[1];
          puVar4[0xb] = puVar14[1];
          puVar4[10] = puVar12[1];
          puVar4[6] = puVar13[1];
          puVar4[9] = param_3[1];
          puVar4[0xe] = puVar16[2];
          puVar4[0xd] = puVar7[2];
          puVar4[0x11] = puVar14[2];
          puVar4[0x10] = puVar12[2];
          puVar4[0xc] = puVar13[2];
          puVar4[0xf] = param_3[2];
          puVar4[0x14] = puVar16[3];
          puVar4[0x13] = puVar7[3];
          puVar4[0x17] = puVar14[3];
          puVar4[0x16] = puVar12[3];
          puVar4[0x12] = puVar13[3];
          puVar4[0x15] = param_3[3];
          puVar4 = param_1;
          puVar7 = puVar8;
          puVar12 = puVar6;
          puVar13 = puVar9;
          puVar14 = puVar5;
          puVar16 = puVar15;
          param_3 = puVar11;
        } while ((int)puVar8 < (int)(puVar10 + -3));
      }
      if (puVar8 < puVar10) {
        do {
          param_1[2] = *puVar15;
          uVar1 = *puVar8;
          puVar8 = puVar8 + 1;
          param_1[1] = uVar1;
          puVar15 = puVar15 + 1;
          param_1[5] = *puVar5;
          puVar5 = puVar5 + 1;
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          param_1[4] = uVar1;
          *param_1 = *puVar9;
          param_1[3] = *param_3;
          param_1 = param_1 + 6;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
        } while (puVar8 < puVar10);
        return;
      }
    }
  }
  else if (param_3 == (undefined4 *)&DAT_00000004) {
    uVar2 = (uint)*(ushort *)(param_2 + 0xe);
    puVar9 = *(undefined4 **)(param_2 + 4);
    puVar10 = puVar9 + uVar2;
    puVar8 = puVar9 + uVar2 * 2;
    puVar15 = puVar10 + param_4;
    puVar6 = puVar9 + uVar2 * 3;
    if (puVar10 < puVar15) {
      iVar3 = (int)puVar15 + (3 - (int)puVar10);
      if (3 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
        puVar5 = param_1;
        puVar4 = puVar10;
        puVar7 = puVar9;
        puVar12 = puVar6;
        puVar13 = puVar8;
        do {
          puVar10 = puVar4 + 4;
          puVar5[1] = *puVar4;
          param_1 = puVar5 + 0x10;
          puVar6 = puVar12 + 4;
          puVar5[3] = *puVar12;
          puVar8 = puVar13 + 4;
          puVar9 = puVar7 + 4;
          puVar5[2] = *puVar13;
          *puVar5 = *puVar7;
          puVar5[5] = puVar4[1];
          puVar5[7] = puVar12[1];
          puVar5[6] = puVar13[1];
          puVar5[4] = puVar7[1];
          puVar5[9] = puVar4[2];
          puVar5[0xb] = puVar12[2];
          puVar5[10] = puVar13[2];
          puVar5[8] = puVar7[2];
          puVar5[0xd] = puVar4[3];
          puVar5[0xf] = puVar12[3];
          puVar5[0xe] = puVar13[3];
          puVar5[0xc] = puVar7[3];
          puVar5 = param_1;
          puVar4 = puVar10;
          puVar7 = puVar9;
          puVar12 = puVar6;
          puVar13 = puVar8;
        } while ((int)puVar10 < (int)(puVar15 + -3));
      }
      if (puVar10 < puVar15) {
        do {
          uVar1 = *puVar10;
          puVar10 = puVar10 + 1;
          param_1[1] = uVar1;
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          param_1[3] = uVar1;
          param_1[2] = *puVar8;
          *param_1 = *puVar9;
          param_1 = param_1 + 4;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (puVar10 < puVar15);
        return;
      }
    }
  }
  else if (param_3 == (undefined4 *)0x2) {
    puVar15 = *(undefined4 **)(param_2 + 4);
    puVar10 = puVar15 + *(ushort *)(param_2 + 0xe);
    puVar8 = puVar10 + param_4;
    if (puVar10 < puVar8) {
      iVar3 = (int)puVar8 + (3 - (int)puVar10);
      if (3 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
        puVar6 = param_1;
        puVar9 = puVar10;
        puVar5 = puVar15;
        do {
          puVar10 = puVar9 + 4;
          puVar6[1] = *puVar9;
          param_1 = puVar6 + 8;
          puVar15 = puVar5 + 4;
          *puVar6 = *puVar5;
          puVar6[3] = puVar9[1];
          puVar6[2] = puVar5[1];
          puVar6[5] = puVar9[2];
          puVar6[4] = puVar5[2];
          puVar6[7] = puVar9[3];
          puVar6[6] = puVar5[3];
          puVar6 = param_1;
          puVar9 = puVar10;
          puVar5 = puVar15;
        } while ((int)puVar10 < (int)(puVar8 + -3));
      }
      if (puVar10 < puVar8) {
        do {
          uVar1 = *puVar10;
          puVar10 = puVar10 + 1;
          param_1[1] = uVar1;
          uVar1 = *puVar15;
          puVar15 = puVar15 + 1;
          *param_1 = uVar1;
          param_1 = param_1 + 2;
        } while (puVar10 < puVar8);
        return;
      }
    }
  }
  else if (param_3 == (undefined4 *)&DAT_00000001) {
    memcpy(param_1,*(void **)(param_2 + 4),param_4 * 4);
  }
  return;
}

// FUN_01155670 @ 0x01155670 (SporeApp(V2).c:2126236)
undefined4 FUN_01155670(int param_1)
{
  undefined *puVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    puVar1 = FUN_01155090(param_1);
    *(undefined **)(param_1 + 0x34) = puVar1;
  }
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_01155690 @ 0x01155690 (SporeApp(V2).c:2126250) [ci_lift]
void FUN_01155690_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (0.0 <= *(float *)((int)this + 0x38)) {
    if (10.0 < *(float *)((int)this + 0x38)) {
      *(undefined4 *)((int)this + 0x38) = 0x41200000;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  if ((*(float *)((int)this + 0x40) < 0.0) ||
     (uVar4 = 0x41f00000, 30.0 < *(float *)((int)this + 0x40))) {
    *(undefined4 *)((int)this + 0x40) = uVar4;
  }
  if (*(float *)((int)this + 0x28) <= -500.0 && *(float *)((int)this + 0x28) != -500.0) {
    *(undefined4 *)((int)this + 0x28) = 0xc3fa0000;
  }
  fVar3 = (float10)ghidra_CIpow();
  iVar1 = (int)ROUND(param_1 * *(float *)((int)this + 0x38));
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  iVar2 = (int)ROUND(*(float *)((int)this + 0x40) * param_1);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  FUN_01163380((void *)((int)this + 0x50),(float)fVar3,(float)((float10)0.95 * fVar3),
               1.0 / *(float *)((int)this + 0x30) - 1.0,iVar1,iVar2,
               *(float *)((int)this + 0x48) == 1.0);
  return;
}

// FUN_011557a0 @ 0x011557a0 (SporeApp(V2).c:2126291)
undefined4 FUN_011557a0(void *param_1, int param_2)
{
  float fVar1;
  
  if ((*(float *)((int)param_1 + 0x28) < 20.0) && (1.0 < *(float *)((int)param_1 + 0x30))) {
    if (*(int *)((int)param_1 + 0xb8) == 0) {
      *(undefined4 *)((int)param_1 + 0xb8) = 1;
    }
    fVar1 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
    if ((((*(float *)((int)param_1 + 0x28) != *(float *)((int)param_1 + 0xa0)) ||
         (*(float *)((int)param_1 + 0x30) != *(float *)((int)param_1 + 0xa4))) ||
        (*(float *)((int)param_1 + 0x38) != *(float *)((int)param_1 + 0xa8))) ||
       (((*(float *)((int)param_1 + 0x40) != *(float *)((int)param_1 + 0xac) ||
         (*(float *)((int)param_1 + 0x48) != *(float *)((int)param_1 + 0xb0))) ||
        (fVar1 != *(float *)((int)param_1 + 0xb4))))) {
      FUN_01155690(param_1,fVar1);
      *(undefined4 *)((int)param_1 + 0xa0) = *(undefined4 *)((int)param_1 + 0x28);
      *(float *)((int)param_1 + 0xb4) = fVar1;
      *(undefined4 *)((int)param_1 + 0xa4) = *(undefined4 *)((int)param_1 + 0x30);
      *(undefined4 *)((int)param_1 + 0xa8) = *(undefined4 *)((int)param_1 + 0x38);
      *(undefined4 *)((int)param_1 + 0xac) = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 *)((int)param_1 + 0xb0) = *(undefined4 *)((int)param_1 + 0x48);
    }
    FUN_011631c0((void *)((int)param_1 + 0x50),param_2,(uint)*(byte *)((int)param_1 + 0x21));
    return 1;
  }
  if (*(int *)((int)param_1 + 0xb8) == 1) {
    FUN_011633e0((void *)((int)param_1 + 0x50));
    *(undefined4 *)((int)param_1 + 0xb8) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xa0) = *(undefined4 *)((int)param_1 + 0x28);
  *(undefined4 *)((int)param_1 + 0xa4) = *(undefined4 *)((int)param_1 + 0x30);
  return 1;
}

// FUN_011558f0 @ 0x011558f0 (SporeApp(V2).c:2126329)
void FUN_011558f0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  
  param_2 = param_1 / param_2;
  if (20.0 < param_2) {
    param_2 = 20.0;
  }
  fVar2 = (float10)fsin((float10)param_1);
  fVar1 = (float)(fVar2 / ((float10)param_2 + (float10)param_2));
  fVar2 = (float10)fcos((float10)param_1);
  fVar3 = 1.0 / (fVar1 + 1.0);
  *(float *)((int)this + 0x9c) = (1.0 - fVar1) * fVar3;
  *(float *)((int)this + 0xa0) = fVar3 * fVar1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(float *)((int)this + 0x98) = (float)(fVar2 * (float10)-2.0 * (float10)fVar3);
  *(float *)((int)this + 0xa8) = -(fVar3 * fVar1);
  return;
}

// FUN_011559a0 @ 0x011559a0 (SporeApp(V2).c:2126354) [ci_lift, regvars]
undefined4 FUN_011559a0_ghidra(void *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float local_4;
  
  pvVar4 = param_1;
  fVar8 = 1.0 / *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
  fVar9 = *(float *)((int)param_1 + 0x28) * fVar8 * 6.2831855;
  local_4 = *(float *)((int)param_1 + 0x30) * fVar8 * 6.2831855;
  if (0.003141593 <= fVar9) {
    if (3.138451 < fVar9) {
      fVar9 = 3.138451;
    }
  }
  else {
    fVar9 = 0.003141593;
  }
  if (local_4 < 0.003141593) {
    local_4 = 0.003141593;
  }
  if (((1.5707964 < fVar9) || (local_4 <= (3.1415927 - fVar9) * 2.0)) &&
     ((fVar9 <= 1.5707964 || (local_4 <= fVar9 * 2.0)))) {
    if ((fVar9 != *(float *)((int)param_1 + 0xac)) ||
       (iVar5 = param_2, local_4 != *(float *)((int)param_1 + 0xb0))) {
      FUN_011558f0(param_1,fVar9,local_4);
      *(float *)((int)param_1 + 0xac) = fVar9;
      *(float *)((int)param_1 + 0xb0) = local_4;
      iVar5 = extraout_EDX;
    }
    iVar1 = *(int *)(iVar5 + 0x3000c);
    uVar7 = 0;
    iVar2 = *(int *)(iVar5 + 0x30010);
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      param_1 = (void *)((int)param_1 + 0x38);
      do {
        FUN_0114f100(param_1,(float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar7 * 4),
                     (float *)(*(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar7 * 4),
                     (float *)((int)pvVar4 + 0x98));
        param_1 = (void *)((int)param_1 + 0x10);
        uVar7 = uVar7 + 1;
        iVar5 = param_2;
      } while (uVar7 < *(byte *)((int)pvVar4 + 0x21));
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x3000c);
    *(undefined4 *)(iVar5 + 0x3000c) = *(undefined4 *)(iVar5 + 0x30010);
    *(undefined4 *)(iVar5 + 0x30010) = uVar3;
    return 1;
  }
  fVar8 = *(float *)((int)param_1 + 0xac);
  if ((((1.5707964 < fVar8) || (*(float *)((int)param_1 + 0xb0) <= (3.1415927 - fVar8) * 2.0)) &&
      ((fVar8 <= 1.5707964 || (*(float *)((int)param_1 + 0xb0) <= fVar8 * 2.0)))) &&
     (uVar7 = 0, *(char *)((int)param_1 + 0x21) != '\0')) {
    puVar6 = (undefined4 *)((int)param_1 + 0x38);
    do {
      FUN_0114f4f0(puVar6);
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 4;
    } while (uVar7 < *(byte *)((int)param_1 + 0x21));
  }
  *(float *)((int)param_1 + 0xac) = fVar9;
  *(float *)((int)param_1 + 0xb0) = local_4;
  return 1;
}

// FUN_01155bb0 @ 0x01155bb0 (SporeApp(V2).c:2126430)
void FUN_01155bb0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  local_4 = param_1;
  param_1 = param_1 - param_2 * 0.5;
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  local_4 = param_2 * 0.5 + local_4;
  if (3.1415927 < local_4) {
    local_4 = 3.1415927;
  }
  param_2 = -ghidra_nanf;
  iVar2 = 0x20;
  pfVar1 = (float *)((int)this + 0x40);
  do {
    fVar3 = (float10)(int)param_2;
    param_2 = (float)((int)param_2 + 1);
    iVar2 = iVar2 + -1;
    fVar4 = (float10)fsin(fVar3 * (float10)local_4);
    fVar5 = (float10)fsin(fVar3 * (float10)param_1);
    *pfVar1 = (float)((fVar4 - fVar5) / (fVar3 * (float10)3.1415927));
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  *(float *)((int)this + 0xc0) = (local_4 - param_1) * 0.31830987;
  FUN_011604d0((float *)((int)this + 0x40),0x40);
  return;
}

// FUN_01155e10 @ 0x01155e10 (SporeApp(V2).c:2126468)
undefined4 FUN_01155e10(int param_1, int param_2)
{
  void *_Src;
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x48) == 0) {
      local_8 = (undefined4)(longlong)ROUND(*(float *)(*(int *)(param_2 + 0x30018) + 0xc));
      *(undefined4 *)(param_1 + 0x48) = local_8;
    }
    iVar3 = *(int *)(param_2 + 0x3000c);
    iVar4 = *(int *)(**(int **)(param_1 + 4) + 0xc);
    _Src = (void *)(iVar4 + -0xc00);
    *(void **)(**(int **)(param_1 + 4) + 0xc) = _Src;
    uVar7 = 0;
    if (*(char *)(param_1 + 0x20) != '\0') {
      do {
        uVar2 = *(ushort *)(iVar3 + 0xe);
        iVar5 = *(int *)(iVar3 + 4);
        iVar6 = 0;
        do {
          fVar8 = *(float *)(iVar5 + uVar2 * uVar7 * 4 + iVar6 * 4);
          if (fVar8 <= 1.0) {
            if (fVar8 < -1.0) {
              fVar8 = -1.0;
            }
          }
          else {
            fVar8 = 1.0;
          }
          puVar1 = (undefined1 *)((int)_Src + ((uint)*(byte *)(param_1 + 0x20) * iVar6 + uVar7) * 2)
          ;
          *puVar1 = (char)((uint)(int)(fVar8 * 32767.0) >> 8);
          GHIDRA_PART(uchar, local_8, 0) = (undefined1)(int)(fVar8 * 32767.0);
          iVar6 = iVar6 + 1;
          puVar1[1] = (undefined1)local_8;
        } while (iVar6 < 0x100);
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(byte *)(param_1 + 0x20));
    }
    memcpy(*(void **)(param_1 + 0x40),_Src,(uint)*(byte *)(param_1 + 0x20) << 9);
    *(int *)(**(int **)(param_1 + 4) + 0xc) = iVar4;
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  return 1;
}

// SNDI_precalcaztospkrvol @ 0x01155f40 (SporeApp(V2).c:2126526)
#undef DAT_016e61a8
#undef DAT_016e7bff
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
void SNDI_precalcaztospkrvol(void)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  FUN_01133450();
  DAT_016f16d0 = FUN_0112c820(DAT_016e61a8,(uint)DAT_016e7bff << 8,"Azimuth to Spkr Table",0x10,
                              (int *)0x0);
  FUN_01133460();
  bVar3 = DAT_016e7bff;
  uVar4 = (uint)DAT_016e7bff;
  iVar1 = 0;
  iVar2 = DAT_016f16d0;
  if (DAT_016e7bff != 0) {
    do {
      (&DAT_016f16b8)[iVar1] = iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x100;
    } while (iVar1 < (int)uVar4);
  }
  uVar4 = 0;
  do {
    fVar7 = (float)((uVar4 & 0xff) << 8) * 0.005493164;
    if (bVar3 == 1) {
      *(undefined1 *)(DAT_016f16b8 + uVar4) = 0x7f;
      bVar3 = DAT_016e7bff;
    }
    else {
      iVar2 = 0;
      if (bVar3 != 0) {
        do {
          *(undefined1 *)(uVar4 + (&DAT_016f16b8)[iVar2]) = 0;
          iVar2 = iVar2 + 1;
          bVar3 = DAT_016e7bff;
        } while (iVar2 < (int)(uint)DAT_016e7bff);
      }
      if (DAT_016e7bd0 < fVar7) {
        if (fVar7 < *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) {
          iVar2 = 0;
          if (bVar3 != 0) {
            do {
              if (((&DAT_016e7bd0)[iVar2] <= fVar7) && (fVar7 <= (&DAT_016e7bd4)[iVar2])) {
                fVar8 = (&DAT_016e7bd4)[iVar2] * 0.017453294;
                fVar8 = ((fVar7 * 0.017453294 - fVar8) /
                        ((&DAT_016e7bd0)[iVar2] * 0.017453294 - fVar8)) * 1.5707964;
                fVar5 = FUN_01163ce0(fVar8);
                fVar6 = FUN_01163c30(fVar8);
                *(char *)(uVar4 + (&DAT_016f16b8)[iVar2]) =
                     (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
                *(char *)(uVar4 + (&DAT_016f16bc)[iVar2]) =
                     (char)(int)ROUND((float)((float10)255.0 * fVar6));
                bVar3 = DAT_016e7bff;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)(uint)bVar3);
          }
        }
        else {
          fVar8 = (360.0 - *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) * -1.0 * 0.017453294;
          fVar7 = (((360.0 - fVar7) * -1.0 * 0.017453294 - fVar8) /
                  (DAT_016e7bd0 * 0.017453294 - fVar8)) * 1.5707964;
          fVar5 = FUN_01163ce0(fVar7);
          fVar6 = FUN_01163c30(fVar7);
          *(char *)(DAT_016f16b8 + uVar4) =
               (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
          *(char *)(uVar4 + *(int *)(&DAT_016f16b4 + (uint)DAT_016e7bff * 4)) =
               (char)(int)ROUND((float)((float10)255.0 * fVar6));
          bVar3 = DAT_016e7bff;
        }
      }
      else if (bVar3 < 5) {
        fVar8 = (360.0 - *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) * -1.0 * 0.017453294;
        fVar7 = ((fVar7 * 0.017453294 - fVar8) / (DAT_016e7bd0 * 0.017453294 - fVar8)) * 1.5707964;
        fVar5 = FUN_01163ce0(fVar7);
        fVar6 = FUN_01163c30(fVar7);
        *(char *)(DAT_016f16b8 + uVar4) =
             (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
        *(char *)(uVar4 + *(int *)(&DAT_016f16b4 + (uint)DAT_016e7bff * 4)) =
             (char)(int)ROUND((float)((float10)255.0 * fVar6));
        bVar3 = DAT_016e7bff;
      }
      else {
        fVar7 = ((fVar7 * 0.017453294 - DAT_016e7bd4 * 0.017453294) /
                (DAT_016e7bd0 * 0.017453294 - DAT_016e7bd4 * 0.017453294)) * 1.5707964;
        fVar5 = FUN_01163ce0(fVar7);
        fVar6 = FUN_01163c30(fVar7);
        *(char *)(DAT_016f16b8 + uVar4) =
             (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
        *(char *)(DAT_016f16bc + uVar4) = (char)(int)ROUND((float)((float10)255.0 * fVar6));
        bVar3 = DAT_016e7bff;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e7bff
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))

// FUN_01156310 @ 0x01156310 (SporeApp(V2).c:2126632)
#undef DAT_016e7bff
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
void FUN_01156310(int param_1, float *param_2)
{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_016e7bff != 0) {
    pfVar1 = param_2;
    do {
      *pfVar1 = (float)*(byte *)(*(int *)(((int)&DAT_016f16b8 - (int)param_2) + (int)pfVar1) +
                                (param_1 >> 8 & 0xffU)) * 0.003921569;
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 1;
    } while (iVar2 < (int)(uint)DAT_016e7bff);
    param_2[5] = 0.0;
    return;
  }
  param_2[5] = 0.0;
  return;
}
#undef DAT_016e7bff
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))

// FUN_01156380 @ 0x01156380 (SporeApp(V2).c:2126656)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01156380(void)
{
  FUN_01133450();
  if (DAT_016f16d0 != 0) {
    FUN_0112c850(DAT_016e61a8,DAT_016f16d0,(int *)0x0);
  }
  DAT_016f16d0 = 0;
  FUN_01133460();
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_011563b0 @ 0x011563b0 (SporeApp(V2).c:2126672)
#undef _DAT_016e7bdc
#undef _DAT_016e7be0
#undef _DAT_016e7c8c
#undef _DAT_016e7c8e
#undef _DAT_016e7ca4
#undef _DAT_016e7ca6
#undef _DAT_016e7ca8
#undef _DAT_016e7caa
#undef _DAT_016e7cbc
#undef _DAT_016e7cbe
#undef _DAT_016e7cc0
#undef _DAT_016e7cc2
#undef _DAT_016e7cc4
#undef _DAT_016e7cc6
#define _DAT_016e7bdc (*(undefined4 *)GIMG(0x16e7bdc))
#define _DAT_016e7be0 (*(undefined4 *)GIMG(0x16e7be0))
#define _DAT_016e7c8c (*(undefined4 *)GIMG(0x16e7c8c))
#define _DAT_016e7c8e (*(undefined4 *)GIMG(0x16e7c8e))
#define _DAT_016e7ca4 (*(undefined4 *)GIMG(0x16e7ca4))
#define _DAT_016e7ca6 (*(undefined4 *)GIMG(0x16e7ca6))
#define _DAT_016e7ca8 (*(undefined4 *)GIMG(0x16e7ca8))
#define _DAT_016e7caa (*(undefined4 *)GIMG(0x16e7caa))
#define _DAT_016e7cbc (*(undefined4 *)GIMG(0x16e7cbc))
#define _DAT_016e7cbe (*(undefined4 *)GIMG(0x16e7cbe))
#define _DAT_016e7cc0 (*(undefined4 *)GIMG(0x16e7cc0))
#define _DAT_016e7cc2 (*(undefined4 *)GIMG(0x16e7cc2))
#define _DAT_016e7cc4 (*(undefined4 *)GIMG(0x16e7cc4))
#define _DAT_016e7cc6 (*(undefined4 *)GIMG(0x16e7cc6))
void FUN_011563b0(void)
{
  _DAT_016e7c8c = 0xe000;
  DAT_016e7bd0 = 0;
  _DAT_016e7c8e = 0x2000;
  _DAT_016e7ca4 = 0xe000;
  DAT_016e7bd4 = 0x42340000;
  _DAT_016e7ca6 = 0x2000;
  _DAT_016e7ca8 = 0xa000;
  _DAT_016e7caa = 0x6000;
  DAT_016e7bd8 = 0x43070000;
  _DAT_016e7cbc = 0xe000;
  _DAT_016e7cbe = 0;
  _DAT_016e7cc0 = 0x2000;
  _DAT_016e7bdc = 0x43610000;
  _DAT_016e7be0 = 0x439d8000;
  _DAT_016e7cc2 = 0xa000;
  _DAT_016e7cc4 = 0x6000;
  _DAT_016e7cc6 = 0;
  return;
}
#undef _DAT_016e7bdc
#undef _DAT_016e7be0
#undef _DAT_016e7c8c
#undef _DAT_016e7c8e
#undef _DAT_016e7ca4
#undef _DAT_016e7ca6
#undef _DAT_016e7ca8
#undef _DAT_016e7caa
#undef _DAT_016e7cbc
#undef _DAT_016e7cbe
#undef _DAT_016e7cc0
#undef _DAT_016e7cc2
#undef _DAT_016e7cc4
#undef _DAT_016e7cc6

// FUN_01156480 @ 0x01156480 (SporeApp(V2).c:2126699)
#undef _DAT_016f16d4
#undef _DAT_016f16d8
#undef _DAT_016f16dc
#undef _DAT_016f16e0
#undef _DAT_016f16e4
#undef _DAT_016f16e8
#define _DAT_016f16d4 (*(undefined4 *)GIMG(0x16f16d4))
#define _DAT_016f16d8 (*(undefined4 *)GIMG(0x16f16d8))
#define _DAT_016f16dc (*(undefined4 *)GIMG(0x16f16dc))
#define _DAT_016f16e0 (*(undefined4 *)GIMG(0x16f16e0))
#define _DAT_016f16e4 (*(undefined4 *)GIMG(0x16f16e4))
#define _DAT_016f16e8 (*(undefined4 *)GIMG(0x16f16e8))
void FUN_01156480(int param_1)
{
  _DAT_016f16d4 = DAT_015c3828 + param_1;
  _DAT_016f16d8 = DAT_015c382c + param_1;
  _DAT_016f16dc = DAT_015c3830 + param_1;
  _DAT_016f16e0 = DAT_015c3834 + param_1;
  _DAT_016f16e4 = DAT_015c3838 + param_1;
  _DAT_016f16e8 = DAT_015c383c + param_1;
  return;
}
#undef _DAT_016f16d4
#undef _DAT_016f16d8
#undef _DAT_016f16dc
#undef _DAT_016f16e0
#undef _DAT_016f16e4
#undef _DAT_016f16e8

// FUN_011564e0 @ 0x011564e0 (SporeApp(V2).c:2126713)
void FUN_011564e0(int param_1)
{
  undefined2 uVar1;
  
  uVar1 = 0x2000;
  if ((0x2000 < *(ushort *)(param_1 + 10)) || (uVar1 = 0x800, *(ushort *)(param_1 + 10) < 0x800)) {
    *(undefined2 *)(param_1 + 10) = uVar1;
  }
  return;
}

// FUN_01156510 @ 0x01156510 (SporeApp(V2).c:2126727)
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined4 *)GIMG(0x16f16ec))
void FUN_01156510(undefined4 param_1)
{
  DAT_016f16ec = param_1;
  return;
}
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined * *)GIMG(0x16f16ec))

// FUN_01156520 @ 0x01156520 (SporeApp(V2).c:2126736)
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined * *)GIMG(0x16f16f4))
void FUN_01156520(undefined4 param_1)
{
  DAT_016f16f4 = param_1;
  return;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01156530 @ 0x01156530 (SporeApp(V2).c:2126749) [ci_lift, frame, regvars, stackref]
ulonglong FUN_01156530_ghidra(void)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff34;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar5;
  undefined1 auStackY_ec [20];
#define local_b4 GHIDRA_FVAR(_OSVERSIONINFOA, 0xb4)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_c = 0;
  local_b4.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_b4);
  puVar4 = &DAT_00000001;
  if ((local_b4.dwPlatformId == 1) && (local_b4.dwMinorVersion == 0)) {
    local_c = 1;
  }
  local_10 = 1;
  uVar5 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xffffff34,0x20) * 0x800 |
          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
          (uint)((int)auStackY_ec < 0) * 0x80 |
          (uint)(&stack0x00000000 == (undefined1 *)0xec) * 0x40 | (uint)(in_AF & 1) * 0x10 |
          (uint)((POPCOUNT((uint)auStackY_ec & 0xff) & 1U) == 0) * 4 |
          (uint)(&stack0xffffff34 < (undefined1 *)0x20) | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar3 = uVar5 ^ 0x200000;
  if (((uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
       (uint)((uVar3 & 0x200) != 0) * 0x200 | (uint)((uVar3 & 0x100) != 0) * 0x100 |
       (uint)((uVar3 & 0x80) != 0) * 0x80 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
       (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 | (uint)((uVar3 & 1) != 0)
       | (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000) ==
      uVar5) {
    local_10 = 1;
  }
  else {
    piVar1 = (int *)cpuid_basic_info(0);
    if (*piVar1 == 0) {
      return 0x100000001;
    }
    puVar4 = local_20;
    iVar2 = cpuid_Version_info(1);
    if (((*(uint *)(iVar2 + 8) & 0x2000000) != 0) && (local_c == 0)) {
      local_10 = 3;
    }
    iVar2 = cpuid(0x80000001);
    if ((*(uint *)(iVar2 + 8) & 0x80000000) != 0) {
      return CONCAT44(puVar4,local_10) | 4;
    }
  }
  return CONCAT44(puVar4,local_10);
}
#undef local_b4
#undef local_20
#undef local_10
#undef local_c

// FUN_01156660 @ 0x01156660 (SporeApp(V2).c:2126816)
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01156660(int param_1, int *param_2)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)(param_1 * 0x84 + 0x24 + DAT_016e7c78);
  if (cVar1 == '\0') {
    if (*param_2 < 0) {
      *param_2 = param_1;
      return 1;
    }
  }
  else {
    *param_2 = *param_2 + 1;
    if (*param_2 < (int)DAT_016e7c20) {
      do {
        piVar2 = (int *)(*param_2 * 0x84 + DAT_016e7c78);
        if ((((char)piVar2[9] == cVar1) && (*(char *)((int)piVar2 + 0x69) == '\x01')) &&
           (-1 < *piVar2)) {
          return 1;
        }
        *param_2 = *param_2 + 1;
      } while (*param_2 < (int)DAT_016e7c20);
    }
  }
  return 0;
}
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// MIX_createFxglobals @ 0x011566f0 (SporeApp(V2).c:2126847) [ci_lift]
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(undefined4 *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(int *)GIMG(0x16f1704))
#define DAT_016f1710 (*(int *)GIMG(0x16f1710))
undefined8 MIX_createFxglobals_ghidra(void)
{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = DAT_015bfe38 * 0xc;
  DAT_016f16fc = (undefined8 *)FUN_0112c820(DAT_016e61a8,uVar1,"Global FX mems",0x10,(int *)0x0);
  DAT_016e8084 = (int)DAT_016f16fc + DAT_015bfe38 * 4;
  DAT_016e8170 = DAT_016e8084 + DAT_015bfe38 * 4;
  FUN_0113ec90(DAT_016e8170,DAT_016e8084,DAT_016f16fc,uVar1);
  DAT_016f1704 = (undefined8 *)
                 FUN_0112c820(DAT_016e61a8,DAT_015bfe38 * 4,"Global FX mems",0x10,(int *)0x0);
  uVar2 = FUN_0113ec90(DAT_015bfe38 * 4,DAT_015bfe38,DAT_016f1704,DAT_015bfe38 * 4);
  DAT_016f1710 = 1;
  return uVar2;
}
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(int *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(undefined8 * *)GIMG(0x16f1704))
#define DAT_016f1710 (*(undefined4 *)GIMG(0x16f1710))

// FUN_01156780 @ 0x01156780 (SporeApp(V2).c:2126867)
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(undefined4 *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(int *)GIMG(0x16f1704))
#define DAT_016f1710 (*(int *)GIMG(0x16f1710))
void FUN_01156780(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_016f1710 != 0) {
    FUN_0112c850(DAT_016e61a8,DAT_016f16fc,(int *)0x0);
    iVar3 = DAT_016f1704;
    if (0 < DAT_015bfe38) {
      iVar4 = 0;
      do {
        if (*(int *)(iVar3 + iVar4 * 4) != 0) {
          puVar2 = *(undefined4 **)(iVar3 + iVar4 * 4);
          while (puVar2 != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)*puVar2;
            FUN_0112c850(DAT_016e61a8,puVar2,(int *)0x0);
            puVar2 = puVar1;
            iVar3 = DAT_016f1704;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_015bfe38);
    }
    FUN_0112c850(DAT_016e61a8,iVar3,(int *)0x0);
    DAT_016f1710 = 0;
  }
  return;
}
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(int *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(undefined8 * *)GIMG(0x16f1704))
#define DAT_016f1710 (*(undefined4 *)GIMG(0x16f1710))

// FUN_01156800 @ 0x01156800 (SporeApp(V2).c:2126901) [ci_lift, frame, regvars]
uint FUN_01156800_ghidra(void)
{
  GHIDRA_FRAME(0xa8);
  bool bVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined8 uVar4;
#define local_a4 GHIDRA_FARR(int, [3], 0xa4)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(_OSVERSIONINFOA, 0x94)
  
  bVar1 = false;
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  uVar3 = 1;
  if ((local_94.dwPlatformId == 1) && (local_94.dwMinorVersion == 0)) {
    bVar1 = true;
  }
  uVar2 = FUN_011686e0();
  if (uVar2 != 0) {
    FUN_011686fd(local_a4,extraout_EDX,local_a4,0);
    if (local_a4[0] != 0) {
      uVar4 = FUN_011686fd(extraout_ECX,local_a4,local_a4,1);
      if (((local_98 & 0x2000000) != 0) && (!bVar1)) {
        uVar3 = 3;
      }
      FUN_011686fd(extraout_ECX_00,(int)((ulonglong)uVar4 >> 0x20),local_a4,-0x7fffffff);
      if ((local_98 & 0x80000000) != 0) {
        uVar3 = uVar3 | 4;
      }
    }
  }
  return uVar3;
}
#undef local_a4
#undef local_98
#undef local_94

// MIX_setpitch @ 0x011568a0 (SporeApp(V2).c:2126941)
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e807c
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(byte *)GIMG(0x16e7c23))
#define DAT_016e807c (*(byte *)GIMG(0x16e807c))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_setpitch(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (0x40000 < param_2) {
    param_2 = 0x40000;
  }
  if (*(int *)(iVar2 + 0x50) == 0) {
    iVar1 = FUN_0112c820(DAT_016e61a8,0x3c,"Resample Filter State",0x10,(int *)0x0);
    *(int *)(iVar2 + 0x50) = iVar1;
    bVar3 = 0x31 < DAT_016e807c;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined2 *)(*(int *)(iVar2 + 0x50) + 0x18) = 0xa0;
    *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x1a) = 0;
    FUN_01168960(*(undefined4 **)(iVar2 + 0x50),DAT_016e7c23,(uint)bVar3);
    SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x50));
  }
  FUN_01168730(*(int *)(iVar2 + 0x50),param_2);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e807c
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(undefined1 *)GIMG(0x16e7c23))
#define DAT_016e807c (*(undefined1 *)GIMG(0x16e807c))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01156940 @ 0x01156940 (SporeApp(V2).c:2126968)
#undef DAT_016e8174
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01156940(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0x5c + DAT_016e8174 + 0x4c);
  if (iVar1 != 0) {
    SFILTER_timestretchsetratio(iVar1,param_2);
    return;
  }
  return;
}
#undef DAT_016e8174
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// MIX_setlowpass @ 0x01156960 (SporeApp(V2).c:2126983) [frame]
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_setlowpass(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (param_2 < 1.0) {
    if (*(int *)(iVar2 + 0x54) == 0) {
      iVar1 = FUN_0112c820(DAT_016e61a8,0x28,"Mixer Lowpass Filter State",0x10,(int *)0x0);
      *(int *)(iVar2 + 0x54) = iVar1;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar2 + 0x54) + 0x18) = 0x28;
      *(undefined1 *)(*(int *)(iVar2 + 0x54) + 0x1a) = 0;
      FUN_01168640(*(undefined4 **)(iVar2 + 0x54));
      SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x54));
    }
    local_8 = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0)) << 8;
    local_c = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0) * param_2) << 7;
    local_4 = 0x100;
    FUN_01168670(*(int *)(iVar2 + 0x54),&local_c);
    return;
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    FUN_01159710((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x54));
    FUN_0112c850(DAT_016e61a8,*(undefined4 *)(iVar2 + 0x54),(int *)0x0);
    *(undefined4 *)(iVar2 + 0x54) = 0;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// MIX_sethighpass @ 0x01156a60 (SporeApp(V2).c:2127019) [frame]
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void MIX_sethighpass(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  if (0 < param_2) {
    if (*(int *)(iVar2 + 0x58) == 0) {
      iVar1 = FUN_0112c820(DAT_016e61a8,0x58,"Highpass Filter State",0x10,(int *)0x0);
      *(int *)(iVar2 + 0x58) = iVar1;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar2 + 0x58) + 0x18) = 0x50;
      *(undefined1 *)(*(int *)(iVar2 + 0x58) + 0x1a) = 0;
      FUN_01168580(*(undefined4 **)(iVar2 + 0x58));
      SFILTER_add((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x58));
    }
    local_8 = param_2 << 8;
    local_4 = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0)) << 8;
    FUN_011685b0(*(int *)(iVar2 + 0x58),&local_8);
    return;
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    FUN_01159710((int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x58));
    FUN_0112c850(DAT_016e61a8,*(undefined4 *)(iVar2 + 0x58),(int *)0x0);
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01156b40 @ 0x01156b40 (SporeApp(V2).c:2127053)
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01156b40(int param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x5c + DAT_016e8174;
  puVar1 = (undefined4 *)
           FUN_0112c820(DAT_016e61a8,param_3[1],"User Provided Filter State",0x10,(int *)0x0);
  (*(code *)param_3[3])(puVar1,*param_3,param_2);
  *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(param_3 + 2);
  *puVar1 = param_3[4];
  puVar1[1] = param_3[5];
  *(undefined1 *)((int)puVar1 + 0x1a) = 0;
  SFILTER_add((int *)(iVar2 + 0x40),(int)puVar1);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01156bb0 @ 0x01156bb0 (SporeApp(V2).c:2127073)
undefined4 FUN_01156bb0(int *param_1)
{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = *(char *)*param_1;
  while (cVar1 == -4) {
    *param_1 = *param_1 + 1;
    cVar1 = *(char *)*param_1;
  }
  pbVar2 = (byte *)*param_1;
  uVar4 = (uint)*pbVar2;
  param_1[1] = uVar4;
  if (uVar4 == 0xff) {
    return 0;
  }
  *param_1 = (int)(pbVar2 + 1);
  if ((uVar4 != 0xfd) && (uVar4 != 0xfe)) {
    uVar4 = (uint)pbVar2[1];
    param_1[4] = uVar4;
    if (uVar4 == 0xff) {
      iVar3 = SNDI_getb(pbVar2 + 2,4);
      *param_1 = *param_1 + 4;
      param_1[4] = iVar3;
    }
    *param_1 = *param_1 + 1;
    param_1[3] = *param_1;
    if ((uint)param_1[4] < 5) {
      iVar3 = SNDI_getb((byte *)*param_1,param_1[4]);
      param_1[2] = iVar3;
    }
    *param_1 = *param_1 + param_1[4];
  }
  return 1;
}

// FUN_01156d70 @ 0x01156d70 (SporeApp(V2).c:2127184)
undefined4 FUN_01156d70(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)((int)this + 0x1c4);
  bVar2 = false;
  if (iVar1 < 0) {
    iVar1 = *(int *)((int)this + 0x1c0);
    bVar2 = iVar1 < 0;
  }
  if (iVar1 != 0 && !bVar2) {
    return 0xffffffff;
  }
  if (param_2 < 10) {
    return 0xfffffffe;
  }
  *(int *)((int)this + 0x1c0) = param_2;
  *(undefined4 *)((int)this + 0x1c4) = param_3;
  *(undefined4 *)((int)this + 0x1bc) = param_1;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  return 0;
}

// Reset_5e7e43 @ 0x01156dd0 (SporeApp(V2).c:2127211)
void Reset_5e7e43(int param_1)
{
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined1 *)(param_1 + 0x1d4) = 1;
  return;
}

// FUN_01156df0 @ 0x01156df0 (SporeApp(V2).c:2127223) [vcall_this]
int FUN_01156df0(void *this, int param_1, int param_2)
{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char *pcVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uStack_1c;
  undefined2 uStack_18;
  undefined2 uStack_14;
  int local_10;
  undefined2 uStack_8;
  
  iVar8 = *(int *)((int)this + 0x1c4);
  if (-1 < iVar8) {
    if (iVar8 == 0) {
      return 0;
    }
    if (iVar8 < param_2) {
      param_2 = iVar8;
    }
  }
  local_10 = 0;
  do {
    while( true ) {
      if (param_2 < 1) {
        return local_10;
      }
      if (*(int *)((int)this + 0x1c8) == 0) {
        if (*(int *)((int)this + 0x1c0) == 0) {
          return local_10;
        }
        iVar8 = *(int *)((int)this + 0x1bc) + 1;
        if (*(char *)((int)this + 0x1d4) == '\0') {
          (**(code **)(*(int *)this + 0x10))((void *)(this), iVar8);
        }
        else {
          (**(code **)(*(int *)this + 8))((void *)(this), iVar8,0);
          *(undefined4 *)((int)this + 0x1d0) = 0x451;
          *(undefined1 *)((int)this + 0x1d4) = 0;
        }
        iVar8 = (**(code **)(*(int *)this + 0x18))((void *)(this));
        if ((iVar8 < 0) && (*(void **)((int)this + 0x1b8) != (void *)0x0)) {
          memset(*(void **)((int)this + 0x1b8),0,*(size_t *)((int)this + 0xc));
        }
        *(int *)((int)this + 0x1c0) =
             *(int *)((int)this + 0x1c0) + (-1 - *(int *)((int)this + 0x14));
        *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + *(int *)((int)this + 0x14) + 1;
        uVar6 = *(uint *)((int)this + 0xc) / ((uint)*(byte *)((int)this + 0x48) * 4);
        pcVar5 = *(char **)((int)this + 0x1bc);
        *(undefined4 *)((int)this + 0x1cc) = 0;
        *(uint *)((int)this + 0x1c8) = uVar6;
        if (*pcVar5 == -0x12) {
          cVar1 = pcVar5[1];
          cVar2 = pcVar5[2];
          *(char **)((int)this + 0x1bc) = pcVar5 + 2;
          uStack_8 = CONCAT11(cVar1,cVar2);
          cVar1 = pcVar5[4];
          cVar2 = pcVar5[3];
          *(char **)((int)this + 0x1bc) = pcVar5 + 4;
          uStack_14 = CONCAT11(cVar2,cVar1);
          iVar9 = (int)uStack_14;
          pfVar7 = (float *)(*(int *)((int)this + 0x1b8) + (uVar6 - (int)uStack_8) * 4);
          iVar8 = 0;
          if (*(byte *)((int)this + 0x48) == 2) {
            if (3 < iVar9) {
              iVar9 = (iVar9 - 4U >> 2) + 1;
              iVar8 = iVar9 * 4;
              do {
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 1),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 2));
                *pfVar7 = (float)(int)uStack_1c;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 3),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 4));
                pfVar7[0x240] = (float)(int)uStack_1c;
                *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 4;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 1),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 2));
                pfVar7[1] = (float)(int)uStack_1c;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 3),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 4));
                pfVar7[0x241] = (float)(int)uStack_1c;
                *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 4;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 1),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 2));
                pfVar7[2] = (float)(int)uStack_1c;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 3),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 4));
                pfVar7[0x242] = (float)(int)uStack_1c;
                *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 4;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 1),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 2));
                pfVar7[3] = (float)(int)uStack_1c;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 3),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 4));
                pfVar7[0x243] = (float)(int)uStack_1c;
                *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 4;
                pfVar7 = pfVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            if (iVar8 < uStack_14) {
              iVar8 = uStack_14 - iVar8;
              do {
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 1),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 2));
                *pfVar7 = (float)(int)uStack_1c;
                uStack_1c = CONCAT11(*(undefined1 *)(*(int *)((int)this + 0x1bc) + 3),
                                     *(undefined1 *)(*(int *)((int)this + 0x1bc) + 4));
                pfVar7[0x240] = (float)(int)uStack_1c;
                *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) + 4;
                pfVar7 = pfVar7 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
          }
          else {
            if (3 < iVar9) {
              iVar9 = (iVar9 - 4U >> 2) + 1;
              iVar8 = iVar9 * 4;
              do {
                iVar10 = *(int *)((int)this + 0x1bc);
                uVar3 = *(undefined1 *)(iVar10 + 2);
                uVar4 = *(undefined1 *)(iVar10 + 1);
                *(int *)((int)this + 0x1bc) = iVar10 + 2;
                uStack_18 = CONCAT11(uVar4,uVar3);
                *pfVar7 = (float)(int)uStack_18;
                iVar10 = *(int *)((int)this + 0x1bc);
                uVar3 = *(undefined1 *)(iVar10 + 2);
                uVar4 = *(undefined1 *)(iVar10 + 1);
                *(int *)((int)this + 0x1bc) = iVar10 + 2;
                uStack_18 = CONCAT11(uVar4,uVar3);
                pfVar7[1] = (float)(int)uStack_18;
                iVar10 = *(int *)((int)this + 0x1bc);
                uVar3 = *(undefined1 *)(iVar10 + 2);
                uVar4 = *(undefined1 *)(iVar10 + 1);
                *(int *)((int)this + 0x1bc) = iVar10 + 2;
                uStack_18 = CONCAT11(uVar4,uVar3);
                pfVar7[2] = (float)(int)uStack_18;
                iVar10 = *(int *)((int)this + 0x1bc);
                uVar3 = *(undefined1 *)(iVar10 + 2);
                uVar4 = *(undefined1 *)(iVar10 + 1);
                *(int *)((int)this + 0x1bc) = iVar10 + 2;
                uStack_18 = CONCAT11(uVar4,uVar3);
                pfVar7[3] = (float)(int)uStack_18;
                pfVar7 = pfVar7 + 4;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            if (iVar8 < uStack_14) {
              iVar8 = uStack_14 - iVar8;
              do {
                iVar9 = *(int *)((int)this + 0x1bc);
                uVar3 = *(undefined1 *)(iVar9 + 2);
                uVar4 = *(undefined1 *)(iVar9 + 1);
                *(int *)((int)this + 0x1bc) = iVar9 + 2;
                uStack_18 = CONCAT11(uVar4,uVar3);
                *pfVar7 = (float)(int)uStack_18;
                pfVar7 = pfVar7 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
          }
          iVar8 = (uint)*(byte *)((int)this + 0x48) * (int)uStack_14;
          *(int *)((int)this + 0x1c0) = *(int *)((int)this + 0x1c0) + iVar8 * -2 + -5;
          *(char **)((int)this + 0x1bc) = pcVar5 + iVar8 * 2 + 5;
        }
      }
      iVar9 = 0;
      iVar8 = *(int *)((int)this + 0x1d0);
      if (0 < iVar8) break;
LAB_011572a7: ;
      iVar8 = *(int *)((int)this + 0x1c8);
      if (0 < iVar8) {
        if (param_2 < iVar8) {
          iVar8 = param_2;
        }
        iVar10 = 0;
        if (*(char *)((int)this + 0x48) != '\0') {
          do {
            (*(code *)PTR_memcpy_015c3848)
                      (*(int *)(param_1 + iVar10 * 4) + local_10 * 4,
                       *(int *)((int)this + 0x1b8) + (*(int *)((int)this + 0x1cc) + iVar9) * 4,
                       iVar8 * 4);
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 0x240;
          } while (iVar10 < (int)(uint)*(byte *)((int)this + 0x48));
        }
        *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + iVar8;
        *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) - iVar8;
        if (-1 < *(int *)((int)this + 0x1c4)) {
          *(int *)((int)this + 0x1c4) = *(int *)((int)this + 0x1c4) - iVar8;
        }
        local_10 = local_10 + iVar8;
        param_2 = param_2 - iVar8;
      }
    }
    iVar10 = *(int *)((int)this + 0x1c8);
    if (iVar8 < iVar10) {
      *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + iVar8;
      *(int *)((int)this + 0x1c8) = iVar10 - iVar8;
      *(undefined4 *)((int)this + 0x1d0) = 0;
      goto LAB_011572a7;
    }
    *(int *)((int)this + 0x1d0) = iVar8 - iVar10;
    *(undefined4 *)((int)this + 0x1c8) = 0;
  } while( true );
}

// FUN_01157370 @ 0x01157370 (SporeApp(V2).c:2127440) [ci_lift, unknown_ret]
undefined4 FUN_01157370_ghidra(int param_1)
{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  while (iVar2 < 0x18) {
    bVar1 = **(byte **)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x34) + 8;
    *(byte **)(param_1 + 0x24) = *(byte **)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) | (uint)bVar1 << (0x18U - (char)*(int *)(param_1 + 0x34) & 0x1f);
    *(int *)(param_1 + 0x34) = iVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011573b0 @ 0x011573b0 (SporeApp(V2).c:2127460)
uint FUN_011573b0(void *this, int param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x34);
  while (iVar3 < param_1) {
    bVar1 = **(byte **)((int)this + 0x24);
    iVar3 = *(int *)((int)this + 0x34) + 8;
    *(byte **)((int)this + 0x24) = *(byte **)((int)this + 0x24) + 1;
    *(uint *)((int)this + 0x30) =
         *(uint *)((int)this + 0x30) |
         (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x34) & 0x1f);
    *(int *)((int)this + 0x34) = iVar3;
  }
  uVar2 = *(uint *)((int)this + 0x30);
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - param_1;
  *(uint *)((int)this + 0x30) = uVar2 << ((byte)param_1 & 0x1f);
  return uVar2 >> (0x20 - (byte)param_1 & 0x1f);
}

// FUN_01157410 @ 0x01157410 (SporeApp(V2).c:2127485)
undefined4 * FUN_01157410(undefined4 *param_1)
{
  FUN_01163da0(param_1);
  *param_1 = &PTR_FUN_014ce868;
  param_1[0x6e] = 0;
  return param_1;
}

// FUN_01157430 @ 0x01157430 (SporeApp(V2).c:2127496) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
void FUN_01157430(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce868;
  if (param_1[0x6e] != 0) {
    (*DAT_016f16f4)(param_1[0x6e]);
  }
  FUN_01163dc0(param_1);
  return;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// Snd_CEALayer3_GetSideInfo @ 0x01157460 (SporeApp(V2).c:2127509) [code_label, regvars]
undefined4 Snd_CEALayer3_GetSideInfo(void *this, int param_1)
{
  extern uint LAB_01157687();
  byte bVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  
  iVar4 = param_1;
  if (*(char *)((int)this + 0x3b) == '\0') {
    if (param_1 == 1) {
      in_EAX = FUN_01157370((int)this);
      iVar6 = 0;
      if (*(char *)((int)this + 0x48) != '\0') {
        do {
          iVar2 = *(int *)((int)this + 0x54);
          *(byte *)(iVar2 + 4 + iVar6 * 4) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1f)
          ;
          iVar2 = iVar2 + 4 + iVar6 * 4;
          *(byte *)(iVar2 + 1) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1e) & 1;
          *(byte *)(iVar2 + 2) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1d) & 1;
          *(byte *)(iVar2 + 3) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1c) & 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 4;
          *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -4;
          in_EAX = (uint)*(byte *)((int)this + 0x48);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)in_EAX);
      }
    }
    param_1 = 0;
    if (*(char *)((int)this + 0x48) != '\0') {
      puVar7 = (undefined2 *)((int)this + iVar4 * 0x18 + 0x58);
      do {
        uVar3 = FUN_011573b0(this,0xc);
        *puVar7 = (short)uVar3;
        iVar4 = *(int *)((int)this + 0x34);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x24);
          iVar4 = *(int *)((int)this + 0x34) + 8;
          *(byte **)((int)this + 0x24) = *(byte **)((int)this + 0x24) + 1;
          *(uint *)((int)this + 0x30) =
               *(uint *)((int)this + 0x30) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x34) & 0x1f);
          *(int *)((int)this + 0x34) = iVar4;
        }
        puVar7[1] = (ushort)((uint)*(undefined4 *)((int)this + 0x30) >> 0x17);
        *(char *)(puVar7 + 3) = (char)(*(uint *)((int)this + 0x30) >> 0xf);
        puVar7[2] = (ushort)(*(uint *)((int)this + 0x30) >> 0xb) & 0xf;
        *(byte *)((int)puVar7 + 7) = (byte)(*(uint *)((int)this + 0x30) >> 10) & 1;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 0x16;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -0x16;
        iVar4 = *(int *)((int)this + 0x34);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x24);
          iVar4 = *(int *)((int)this + 0x34) + 8;
          *(byte **)((int)this + 0x24) = *(byte **)((int)this + 0x24) + 1;
          *(uint *)((int)this + 0x30) =
               *(uint *)((int)this + 0x30) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x34) & 0x1f);
          *(int *)((int)this + 0x34) = iVar4;
        }
        if (*(char *)((int)puVar7 + 7) == '\0') {
          *(byte *)(puVar7 + 6) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1b);
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x30) >> 0x16) & 0x1f;
          *(byte *)(puVar7 + 7) = (byte)(*(uint *)((int)this + 0x30) >> 0x11) & 0x1f;
          *(byte *)(puVar7 + 5) = (byte)(*(uint *)((int)this + 0x30) >> 0xd) & 0xf;
          *(byte *)((int)puVar7 + 0xb) = (byte)(*(uint *)((int)this + 0x30) >> 10) & 7;
          *(undefined1 *)(puVar7 + 4) = 0;
        }
        else {
          *(byte *)(puVar7 + 4) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1e);
          *(byte *)((int)puVar7 + 9) = (byte)((uint)*(undefined4 *)((int)this + 0x30) >> 0x1d) & 1;
          *(byte *)(puVar7 + 6) = *(byte *)((int)this + 0x33) & 0x1f;
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x30) >> 0x13) & 0x1f;
          *(byte *)(puVar7 + 8) = *(byte *)((int)this + 0x32) & 7;
          *(byte *)((int)puVar7 + 0x11) = (byte)(*(uint *)((int)this + 0x30) >> 0xd) & 7;
          uVar3 = *(uint *)((int)this + 0x30) >> 10 & 0xffffff07;
          *(char *)(puVar7 + 9) = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          if (*(char *)(puVar7 + 4) == '\0') {
LAB_01157687: ;
            return (uint)uVar5 << 8;
          }
          if ((*(char *)(puVar7 + 4) == '\x02') && (*(char *)((int)puVar7 + 9) == '\0')) {
            *(undefined1 *)(puVar7 + 5) = 8;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
          else {
            *(undefined1 *)(puVar7 + 5) = 7;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
        }
        *(byte *)((int)puVar7 + 0x13) = (byte)(*(uint *)((int)this + 0x30) >> 9) & 1;
        *(uint *)(puVar7 + 10) = *(uint *)((int)this + 0x30) >> 8 & 1;
        *(byte *)((int)puVar7 + 0xf) = (byte)(*(uint *)((int)this + 0x30) >> 7) & 1;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 0x19;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -0x19;
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 0x18;
        if ((int)(uint)*(byte *)((int)this + 0x48) <= param_1) {
          return CONCAT31((int3)((uint)param_1 >> 8),1);
        }
      } while( true );
    }
  }
  else {
    iVar4 = 0;
    if (*(char *)((int)this + 0x48) != '\0') {
      puVar8 = (undefined1 *)((int)this + 0x5e);
      do {
        uVar3 = FUN_011573b0(this,0xc);
        *(short *)(puVar8 + -6) = (short)uVar3;
        uVar3 = FUN_011573b0(this,9);
        *(short *)(puVar8 + -4) = (short)uVar3;
        uVar3 = FUN_011573b0(this,8);
        *puVar8 = (char)uVar3;
        uVar3 = FUN_011573b0(this,9);
        *(short *)(puVar8 + -2) = (short)uVar3;
        uVar3 = FUN_011573b0(this,1);
        puVar8[1] = (char)uVar3;
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_011573b0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011573b0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011573b0(this,5);
          puVar8[8] = (char)uVar3;
          uVar3 = FUN_011573b0(this,4);
          puVar8[4] = (char)uVar3;
          uVar3 = FUN_011573b0(this,3);
          puVar8[5] = (char)uVar3;
          puVar8[2] = 0;
        }
        else {
          uVar3 = FUN_011573b0(this,2);
          puVar8[2] = (char)uVar3;
          uVar3 = FUN_011573b0(this,1);
          puVar8[3] = (char)uVar3;
          uVar3 = FUN_011573b0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011573b0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011573b0(this,3);
          puVar8[10] = (char)uVar3;
          uVar3 = FUN_011573b0(this,3);
          puVar8[0xb] = (char)uVar3;
          uVar3 = FUN_011573b0(this,3);
          puVar8[0xc] = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          if (puVar8[2] == '\0') goto LAB_01157687;
          if ((puVar8[2] == '\x02') && (puVar8[3] == '\0')) {
            puVar8[4] = 8;
          }
          else {
            puVar8[4] = 7;
            puVar8[5] = 0xd;
          }
        }
        uVar3 = FUN_011573b0(this,1);
        *(uint *)(puVar8 + 0xe) = uVar3;
        in_EAX = FUN_011573b0(this,1);
        puVar8[9] = (char)in_EAX;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 0x30;
      } while (iVar4 < (int)(uint)*(byte *)((int)this + 0x48));
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_011577d0 @ 0x011577d0 (SporeApp(V2).c:2127686)
void FUN_011577d0(void *this, int param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = (int)(param_2 + param_1) * 0x18;
  uVar2 = *(ushort *)((int)this + iVar9 + 0x5c);
  iVar6 = (int)(char)(&DAT_014ceb10)[uVar2];
  iVar8 = (int)(char)(&DAT_014ceb20)[uVar2];
  puVar1 = (undefined2 *)(param_1 * 0x7c + 0xb8 + (int)this);
  if ((*(char *)((int)this + iVar9 + 0x5f) != '\0') &&
     (*(char *)((int)this + iVar9 + 0x60) == '\x02')) {
    if (*(char *)((int)this + iVar9 + 0x61) == '\0') {
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x17] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x24] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x31] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x18] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x25] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x32] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x19] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x26] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x33] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1a] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x27] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x34] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1b] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x28] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x35] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1c] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x29] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x36] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x37] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x38] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2c] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x39] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x20] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x21] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x22] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011573b0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3c] = uVar3;
    }
    else {
      iVar9 = 0;
      do {
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar4 = FUN_011573b0(this,iVar6);
          uVar3 = (undefined2)uVar4;
        }
        puVar1[iVar9] = uVar3;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 8);
      param_2 = puVar1 + 0x1a;
      param_1 = 3;
      do {
        iVar9 = 3;
        puVar5 = param_2;
        do {
          if (iVar6 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = FUN_011573b0(this,iVar6);
            uVar3 = (undefined2)uVar4;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      puVar5 = puVar1 + 0x1d;
      param_2 = (undefined2 *)0x6;
      do {
        iVar9 = 3;
        puVar7 = puVar5;
        do {
          if (iVar8 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = FUN_011573b0(this,iVar8);
            uVar3 = (undefined2)uVar4;
          }
          *puVar7 = uVar3;
          puVar7 = puVar7 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puVar5 = puVar5 + 1;
        param_2 = (undefined2 *)((int)param_2 + -1);
      } while (param_2 != (undefined2 *)0x0);
    }
    puVar1[0x23] = 0;
    puVar1[0x30] = 0;
    puVar1[0x3d] = 0;
    return;
  }
  iVar9 = *(int *)((int)this + 0x54) + 4 + param_1 * 4;
  if ((*(char *)(*(int *)((int)this + 0x54) + 4 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    *puVar1 = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[1] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[2] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[3] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[4] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[5] = uVar3;
  }
  if ((*(char *)(iVar9 + 1) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[6] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[7] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[8] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[9] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[10] = uVar3;
  }
  if ((*(char *)(iVar9 + 2) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xb] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xc] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xd] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xe] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xf] = uVar3;
  }
  if ((*(char *)(iVar9 + 3) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x10] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x11] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x12] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x13] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011573b0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x14] = uVar3;
  }
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  return;
}

// FUN_01157de0 @ 0x01157de0 (SporeApp(V2).c:2128240) [code_label, frame]
void FUN_01157de0(void *this, int param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01157ee8();
  extern uint LAB_01157f90();
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  uint uVar5;
  
  cVar1 = *(char *)((int)this + 0x44);
  iVar6 = param_2 + param_1 * 2;
  uVar3 = *(ushort *)((int)this + iVar6 * 0x18 + 0x5c);
  uVar8 = (uint)uVar3;
  iVar6 = iVar6 * 0x18;
  uVar7 = 0;
  iVar9 = 0;
  if (*(char *)((int)this + iVar6 + 0x60) == '\x02') {
    cVar2 = *(char *)((int)this + iVar6 + 0x61);
    if (cVar2 == '\0') {
      param_2 = 1;
    }
    else {
      param_2 = (cVar2 != '\x01') - 1 & 2;
    }
  }
  else {
    param_2 = 0;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x03')) || (param_1 != 1)) {
    if (uVar8 < 400) {
      local_10[0] = (uVar3 >> 4) / 5;
      local_10[1] = (uint)(uVar3 >> 4) % 5;
      *(undefined1 *)((int)this + iVar6 + 0x6b) = 0;
      local_10[2] = uVar3 >> 2 & 3;
      local_10[3] = uVar8 & 3;
      iVar9 = 0;
    }
    else {
      if (uVar8 < 500) {
        local_10[1] = uVar8 - 400 >> 2;
        local_10[0] = local_10[1] / 5;
        local_10[1] = local_10[1] % 5;
        *(undefined1 *)((int)this + iVar6 + 0x6b) = 0;
        iVar9 = 1;
        local_10[2] = uVar8 & 3;
      }
      else {
        if (0x1ff < uVar8) goto LAB_01157ee8;
        local_10[0] = (uVar8 - 500) / 3;
        local_10[1] = (uVar8 - 500) % 3;
        local_10[2] = 0;
        *(undefined1 *)((int)this + iVar6 + 0x6b) = 1;
        iVar9 = 2;
      }
      local_10[3] = 0;
    }
  }
LAB_01157ee8: ;
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) && (param_1 == 1)) {
    uVar8 = (uint)(uVar3 >> 1);
    if (uVar8 < 0xb4) {
      local_10[0] = uVar8 / 0x24;
      local_10[1] = (uVar8 % 0x24) / 6;
      local_10[2] = (uVar8 % 0x24) % 6;
      iVar9 = 3;
    }
    else if (uVar8 < 0xf4) {
      local_10[0] = uVar8 + 0xc >> 4 & 3;
      local_10[1] = uVar8 - 4 >> 2 & 3;
      local_10[2] = uVar8 & 3;
      iVar9 = 4;
    }
    else {
      if (0xfe < uVar8) goto LAB_01157f90;
      local_10[0] = (uVar8 - 0xf4) / 3;
      local_10[1] = (uVar8 - 0xf4) % 3;
      local_10[2] = 0;
      iVar9 = 5;
    }
    local_10[3] = 0;
    *(undefined1 *)((int)this + iVar6 + 0x6b) = 0;
  }
LAB_01157f90: ;
  memset(param_3,0,0x2d);
  iVar9 = param_2 + iVar9 * 3;
  iVar6 = 0;
  do {
    uVar8 = 0;
    if ((&DAT_014ceb30)[uVar7 + iVar9 * 4] != '\0') {
      do {
        uVar4 = 0;
        if (local_10[uVar7] != 0) {
          uVar5 = FUN_011573b0(this,local_10[uVar7]);
          uVar4 = (undefined1)uVar5;
        }
        *(undefined1 *)(iVar6 + (int)param_3) = uVar4;
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 1;
      } while (uVar8 < (byte)(&DAT_014ceb30)[uVar7 + iVar9 * 4]);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}
#undef local_10

// FUN_01158000 @ 0x01158000 (SporeApp(V2).c:2128352) [frame]
void FUN_01158000(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
#define local_38 GHIDRA_FARR(byte, [56], 0x38)
  
  iVar5 = (param_2 + param_1 * 2) * 0x18;
  puVar2 = (ushort *)(param_1 * 0x7c + 0xb8 + (int)this);
  FUN_01157de0(this,param_1,param_2,local_38);
  if ((*(char *)((int)this + iVar5 + 0x5f) != '\0') &&
     (*(char *)((int)this + iVar5 + 0x60) == '\x02')) {
    if (*(char *)((int)this + iVar5 + 0x61) != '\0') {
      *puVar2 = (ushort)local_38[0];
      puVar2[1] = (ushort)local_38[1];
      puVar2[2] = (ushort)local_38[2];
      puVar2[3] = (ushort)local_38[3];
      puVar2[4] = (ushort)local_38[4];
      puVar2[5] = (ushort)local_38[5];
      puVar2[6] = (ushort)local_38[6];
      puVar2[7] = (ushort)local_38[7];
      pbVar1 = local_38 + 9;
      puVar4 = puVar2 + 0x27;
      iVar5 = 9;
      do {
        puVar4[-0xd] = (ushort)pbVar1[-1];
        *puVar4 = (ushort)*pbVar1;
        puVar4[0xd] = (ushort)pbVar1[1];
        pbVar1 = pbVar1 + 3;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar2 = puVar2 + 0x23;
      iVar5 = 3;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0xd;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    pbVar1 = local_38 + 1;
    puVar4 = puVar2 + 0x24;
    iVar5 = 0xc;
    do {
      puVar4[-0xd] = (ushort)pbVar1[-1];
      *puVar4 = (ushort)*pbVar1;
      puVar4[0xd] = (ushort)pbVar1[1];
      pbVar1 = pbVar1 + 3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar2[0x23] = 0;
    puVar2[0x30] = 0;
    puVar2[0x3d] = 0;
    return;
  }
  uVar3 = 0;
  do {
    puVar2[uVar3] = (ushort)local_38[uVar3];
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x15);
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  return;
}
#undef local_38

// FUN_01158160 @ 0x01158160 (SporeApp(V2).c:2128424) [code_label]
void FUN_01158160(void *this, int param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_011582ee();
  extern uint LAB_011583b3();
  byte *pbVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
  
  iVar5 = param_2 + param_1 * 2;
  iVar10 = (uint)*(ushort *)((int)this + iVar5 * 0x18 + 0x58) + param_4;
  iVar8 = iVar5 * 0x18;
  if ((*(char *)((int)this + iVar5 * 0x18 + 0x5f) == '\0') ||
     (*(char *)((int)this + iVar8 + 0x60) != '\x02')) {
    uVar9 = (uint)*(byte *)((int)this + iVar8 + 0x62);
    iVar5 = (uint)*(byte *)((int)this + 0x3c) * 0x1e;
    param_2 = (int)*(short *)(&DAT_014d6fd2 + (uVar9 + iVar5) * 2);
    param_4 = (int)*(short *)(&DAT_014d6fd4 +
                             (*(byte *)((int)this + iVar8 + 99) + uVar9 + iVar5) * 2);
  }
  else {
    param_2 = 0x24;
    param_4 = 0x240;
  }
  uVar9 = (uint)*(ushort *)((int)this + iVar8 + 0x5a);
  fVar2 = *(float *)(&DAT_014cef8c + (uint)*(byte *)((int)this + iVar8 + 0x5e) * -4);
  fVar14 = -fVar2;
  param_1 = 0;
  if (uVar9 != 0) {
    do {
      if (param_1 < param_2) {
        uVar12 = (uint)*(byte *)((int)this + iVar8 + 100);
      }
      else if (param_1 < param_4) {
        uVar12 = (uint)*(byte *)((int)this + iVar8 + 0x65);
      }
      else {
        uVar12 = (uint)*(byte *)((int)this + iVar8 + 0x66);
      }
      uVar11 = (uint)(byte)(&DAT_014d8d60)[uVar12];
      if (*(int *)(&DAT_014d8ce0 + uVar12 * 4) == 0) {
        *(undefined4 *)(param_3 + param_1 * 4) = 0;
LAB_011583b3: ;
        *(undefined4 *)(param_3 + 4 + param_1 * 4) = 0;
      }
      else {
        iVar5 = *(int *)((int)this + 0x34);
        while (iVar5 < 0x18) {
          bVar3 = **(byte **)((int)this + 0x24);
          iVar5 = *(int *)((int)this + 0x34) + 8;
          *(byte **)((int)this + 0x24) = *(byte **)((int)this + 0x24) + 1;
          *(uint *)((int)this + 0x30) =
               *(uint *)((int)this + 0x30) |
               (uint)bVar3 << (0x18U - (char)*(int *)((int)this + 0x34) & 0x1f);
          *(int *)((int)this + 0x34) = iVar5;
        }
        psVar6 = *(short **)(&DAT_014d8ce0 + uVar12 * 4);
        sVar4 = *psVar6;
        while (uVar12 = (uint)sVar4, (int)uVar12 < 0) {
          psVar6 = psVar6 + 1;
          if (*(int *)((int)this + 0x30) < 0) {
            psVar6 = psVar6 + -uVar12;
          }
          *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
          sVar4 = *psVar6;
        }
        iVar5 = (int)uVar12 >> 4;
        uVar12 = uVar12 & 0xf;
        if (iVar5 == 0xf) {
          if (uVar11 != 0) {
            uVar7 = FUN_011573b0(this,uVar11);
            iVar5 = uVar7 + 0xf;
            goto LAB_011582ea;
          }
LAB_011582ee: ;
          if (*(int *)((int)this + 0x30) < 0) {
            *(float *)(param_3 + param_1 * 4) = *(float *)(&DAT_014cef90 + iVar5 * 4) * fVar14;
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
          }
          else {
            *(float *)(param_3 + param_1 * 4) = *(float *)(&DAT_014cef90 + iVar5 * 4) * fVar2;
            *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
          }
        }
        else {
LAB_011582ea: ;
          if (iVar5 != 0) goto LAB_011582ee;
          *(undefined4 *)(param_3 + param_1 * 4) = 0;
        }
        if (uVar12 == 0xf) {
          if (uVar11 != 0) {
            uVar12 = FUN_011573b0(this,uVar11);
            uVar12 = uVar12 + 0xf;
            goto LAB_01158359;
          }
        }
        else {
LAB_01158359: ;
          if (uVar12 == 0) goto LAB_011583b3;
        }
        if (*(int *)((int)this + 0x30) < 0) {
          *(float *)(param_3 + 4 + param_1 * 4) = *(float *)(&DAT_014cef90 + uVar12 * 4) * fVar14;
          *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        }
        else {
          *(float *)(param_3 + 4 + param_1 * 4) = *(float *)(&DAT_014cef90 + uVar12 * 4) * fVar2;
          *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 < (int)(uVar9 * 2));
  }
  uVar9 = (uint)*(byte *)((int)this + iVar8 + 0x67);
  iVar8 = (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x28)) * 8 - *(int *)((int)this + 0x34)
  ;
  iVar5 = iVar8 - iVar10;
  if (iVar8 < iVar10) {
    pfVar13 = (float *)(param_3 + 8 + param_1 * 4);
    do {
      if (0x23f < param_1) break;
      iVar5 = *(int *)((int)this + 0x34);
      while (iVar5 < 0x18) {
        bVar3 = **(byte **)((int)this + 0x24);
        iVar5 = *(int *)((int)this + 0x34) + 8;
        *(byte **)((int)this + 0x24) = *(byte **)((int)this + 0x24) + 1;
        *(uint *)((int)this + 0x30) =
             *(uint *)((int)this + 0x30) |
             (uint)bVar3 << (0x18U - (char)*(int *)((int)this + 0x34) & 0x1f);
        *(int *)((int)this + 0x34) = iVar5;
      }
      pbVar1 = (&PTR_DAT_014d8e20)[uVar9 * 2] +
               (*(uint *)((int)this + 0x30) >> ((&DAT_014d8e26)[uVar9 * 8] & 0x1f)) * 2;
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) - (uint)pbVar1[1];
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << (pbVar1[1] & 0x1f);
      if ((*pbVar1 & 8) == 0) {
        pfVar13[-2] = 0.0;
      }
      else if (*(int *)((int)this + 0x30) < 0) {
        pfVar13[-2] = fVar14;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      else {
        pfVar13[-2] = fVar2;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      if ((*pbVar1 & 4) == 0) {
        pfVar13[-1] = 0.0;
      }
      else if (*(int *)((int)this + 0x30) < 0) {
        pfVar13[-1] = fVar14;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      else {
        pfVar13[-1] = fVar2;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      if ((*pbVar1 & 2) == 0) {
        *pfVar13 = 0.0;
      }
      else if (*(int *)((int)this + 0x30) < 0) {
        *pfVar13 = fVar14;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      else {
        *pfVar13 = fVar2;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      if ((*pbVar1 & 1) == 0) {
        pfVar13[1] = 0.0;
      }
      else if (*(int *)((int)this + 0x30) < 0) {
        pfVar13[1] = fVar14;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      else {
        pfVar13[1] = fVar2;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) << 1;
        *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
      }
      param_1 = param_1 + 4;
      iVar8 = (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x28)) * 8 -
              *(int *)((int)this + 0x34);
      pfVar13 = pfVar13 + 4;
    } while (iVar8 < iVar10);
    iVar5 = iVar8 - iVar10;
  }
  if (iVar8 != iVar10 && SBORROW4(iVar8,iVar10) == iVar5 < 0) {
    uVar9 = iVar8 + (*(int *)((int)this + 0x34) - iVar10);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) - (uVar9 >> 3);
    uVar9 = uVar9 & 7;
    *(uint *)((int)this + 0x34) = uVar9;
    if (uVar9 != 0) {
      *(uint *)((int)this + 0x30) =
           (uint)*(byte *)(*(int *)((int)this + 0x24) + -1) << (0x20U - (char)uVar9 & 0x1f);
    }
    param_1 = param_1 + -4;
  }
  iVar5 = (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x28)) * 8 - *(int *)((int)this + 0x34)
  ;
  if (iVar5 < iVar10) {
    FUN_011573b0(this,iVar10 - iVar5);
  }
  if (param_1 < 0x240) {
    memset((void *)(param_3 + param_1 * 4),0,(0x240 - param_1) * 4);
  }
  return;
}

// FUN_011585c0 @ 0x011585c0 (SporeApp(V2).c:2128655)
undefined4 FUN_011585c0(void *this, uint param_1)
{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  byte local_4;
  
  uVar2 = param_1 >> 6 & 3;
  *(byte *)((int)this + 0x44) = (byte)param_1 & 3;
  bVar3 = (byte)(param_1 >> 2) & 3;
  local_4 = (byte)(param_1 >> 4) & 3;
  bVar4 = uVar2 != 3;
  *(byte *)((int)this + 0x3e) = (byte)uVar2 & 1;
  *(byte *)((int)this + 0x43) = bVar3;
  *(undefined1 *)((int)this + 0x18) = 3;
  *(bool *)((int)this + 0x3b) = bVar4;
  *(bool *)((int)this + 0x3a) = uVar2 == 0;
  if (uVar2 == 0) {
    *(byte *)((int)this + 0x41) = local_4 + 6;
    *(byte *)((int)this + 0x3c) = local_4 + 6;
  }
  else {
    *(byte *)((int)this + 0x41) = bVar4 * '\x03' + local_4;
    *(byte *)((int)this + 0x3c) = (-bVar4 & 3U) + local_4;
  }
  *(char *)((int)this + 0x48) = (bVar3 != 3) + '\x01';
  uVar1 = *(ushort *)(&DAT_014d76e8 + (uint)*(byte *)((int)this + 0x41) * 2);
  *(uint *)((int)this + 8) = (uint)uVar1;
  *(uint *)((int)this + 4) = (uint)uVar1;
  return 0;
}

// FUN_01158670 @ 0x01158670 (SporeApp(V2).c:2128691) [global_type_by_use, vcall_this, vcall_this_var]
#undef DAT_016f16ec
#define DAT_016f16ec (*(code * *)GIMG(0x16f16ec))
undefined4 FUN_01158670(void *this, undefined1 *param_1)
{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)this + 0x47) != '\0') {
    (**(code **)(*(int *)this + 0xc))((void *)(this));
  }
  pcVar1 = *(code **)(*(int *)this + 4);
  *(undefined1 *)((int)this + 0x47) = 1;
  *(undefined1 **)((int)this + 0x24) = param_1;
  *(undefined1 **)((int)this + 0x28) = param_1;
  iVar2 = (*pcVar1)((void *)(this), *param_1);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  FUN_01168130((int)this);
  if (*(int *)((int)this + 0x1b8) == 0) {
    iVar2 = (uint)*(byte *)((int)this + 0x48) * 0x900;
    *(int *)((int)this + 0xc) = iVar2;
    uVar3 = (*DAT_016f16ec)(iVar2);
    *(undefined4 *)((int)this + 0x1b8) = uVar3;
  }
  *(undefined1 *)((int)this + 0x38) = 1;
  *(undefined1 *)((int)this + 0x39) = 1;
  FUN_011683d0((int)this);
  return 0;
}
#undef DAT_016f16ec
#define DAT_016f16ec (*(undefined * *)GIMG(0x16f16ec))

// FUN_011586f0 @ 0x011586f0 (SporeApp(V2).c:2128726) [ci_lift, frame]
undefined4 FUN_011586f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1210);
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
#define local_120c GHIDRA_FARR(undefined1, [12], 0x120c)
#define local_1200 GHIDRA_FARR(float, [576], 0x1200)
#define local_900 GHIDRA_FARR(float, [575], 0x900)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x11586fa;
  *(undefined1 **)((int)this + 0x54) = local_120c;
  pfVar5 = local_1200;
  pfVar6 = local_900;
  puVar3 = (undefined2 *)FUN_011573b0(this,1);
  Snd_CEALayer3_GetSideInfo(this,(int)puVar3);
  iVar7 = *(int *)((int)this + 0x24);
  iVar1 = *(int *)((int)this + 0x28);
  iVar2 = *(int *)((int)this + 0x34);
  if (*(char *)((int)this + 0x3e) == '\x01') {
    FUN_011577d0(this,0,puVar3);
  }
  else {
    FUN_01158000(this,0,(uint)puVar3);
  }
  FUN_01158160(this,0,(int)puVar3,(int)local_1200,(iVar7 - iVar1) * 8 - iVar2);
  FUN_01163f50(this,(byte *)0x0,(int)puVar3,local_1200);
  if ((*(char *)((int)this + (int)puVar3 * 0x18 + 0x5f) != '\0') &&
     (*(char *)((int)this + (int)puVar3 * 0x18 + 0x60) == '\x02')) {
    FUN_01165820(this,0,(int)puVar3,local_1200,local_900);
    pfVar5 = local_900;
    pfVar6 = local_1200;
  }
  FUN_01165d00(this,0,(int)puVar3,pfVar5);
  FUN_01165fa0((uint)pfVar5,(int)pfVar6);
  FUN_011673e0(this,0,(int)puVar3,pfVar6);
  FUN_011675c0((uint)pfVar6);
  if (DAT_016f1734 == 0) {
    FUN_0116ff30((int)pfVar6,(uint)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_0116b1c0(this,0,param_1);
      param_1 = param_1 + 0x20;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    FUN_01167cf0((int)pfVar6,(uint)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_01169370(this,0,(int)param_1,(undefined8 *)pfVar5);
      param_1 = param_1 + 0x20;
      pfVar5 = pfVar5 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar4 = -*(int *)((int)this + 0x34) & 7;
  if (uVar4 != 0) {
    FUN_011573b0(this,8 - uVar4);
  }
  *(uint *)((int)this + 0x14) =
       (uint)((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x28)) * 8 -
             *(int *)((int)this + 0x34)) >> 3;
  return 0;
}
#undef local_120c
#undef local_1200
#undef local_900
#undef uStack_4

// FUN_01158880 @ 0x01158880 (SporeApp(V2).c:2128801) [ci_lift, frame]
undefined4 FUN_01158880_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1b28);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  float *pfVar5;
  byte *pbVar6;
  uint uVar7;
#define local_1b24 GHIDRA_FVAR(int, 0x1b24)
#define local_1b20 GHIDRA_FARR(float *, [3], 0x1b20)
#define local_1b14 GHIDRA_FVAR(char *, 0x1b14)
#define local_1b10 GHIDRA_FVAR(undefined2 *, 0x1b10)
#define local_1b0c GHIDRA_FARR(undefined1, [12], 0x1b0c)
#define local_1b00 GHIDRA_FARR(float, [576], 0x1b00)
#define local_1200 GHIDRA_FARR(undefined1, [2304], 0x1200)
#define local_900 GHIDRA_FARR(float, [575], 0x900)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x115888a;
  local_1b20[0] = local_1b00;
  *(undefined1 **)((int)this + 0x54) = local_1b0c;
  local_1b20[1] = (float *)local_1200;
  local_1b20[2] = local_900;
  puVar4 = (undefined2 *)FUN_011573b0(this,1);
  local_1b10 = puVar4;
  Snd_CEALayer3_GetSideInfo(this,(int)puVar4);
  pbVar6 = (byte *)0x0;
  if (*(char *)((int)this + 0x48) != '\0') {
    do {
      iVar1 = *(int *)((int)this + 0x24);
      iVar2 = *(int *)((int)this + 0x28);
      iVar3 = *(int *)((int)this + 0x34);
      if (*(char *)((int)this + 0x3e) == '\x01') {
        FUN_011577d0(this,(int)pbVar6,puVar4);
      }
      else {
        FUN_01158000(this,(int)pbVar6,(uint)puVar4);
      }
      pfVar5 = local_1b20[(int)pbVar6];
      FUN_01158160(this,(int)pbVar6,(int)puVar4,(int)pfVar5,(iVar1 - iVar2) * 8 - iVar3);
      FUN_01163f50(this,pbVar6,(int)puVar4,pfVar5);
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 < (byte *)(uint)*(byte *)((int)this + 0x48));
  }
  FUN_01164200(this,(int)puVar4,(int)local_1b00);
  uVar7 = 0;
  if (*(char *)((int)this + 0x48) != '\0') {
    local_1b14 = (char *)((int)this + ((int)puVar4 * 3 + 0xc) * 8);
    do {
      if ((local_1b14[-1] == '\0') || (*local_1b14 != '\x02')) {
        pfVar5 = local_1b20[uVar7];
        local_1b20[uVar7] = local_1b20[2];
        local_1b20[2] = pfVar5;
      }
      else {
        FUN_01165820(this,uVar7,(int)puVar4,local_1b20[uVar7],local_1b20[2]);
      }
      FUN_01165d00(this,uVar7,(int)puVar4,local_1b20[2]);
      pfVar5 = local_1b20[uVar7];
      FUN_01165fa0((uint)local_1b20[2],(int)pfVar5);
      FUN_011673e0(this,uVar7,(int)local_1b10,pfVar5);
      FUN_011675c0((uint)pfVar5);
      if (DAT_016f1734 == 0) {
        FUN_0116ff30((int)pfVar5,(uint)local_1b20[2]);
        local_1b24 = 0x12;
        do {
          FUN_0116b1c0(this,uVar7,param_1);
          param_1 = param_1 + 0x20;
          local_1b24 = local_1b24 + -1;
        } while (local_1b24 != 0);
      }
      else {
        FUN_01167cf0((int)pfVar5,(uint)local_1b20[2]);
        local_1b24 = 0x12;
        pfVar5 = local_1b20[2];
        do {
          FUN_01169370(this,uVar7,(int)param_1,(undefined8 *)pfVar5);
          param_1 = param_1 + 0x20;
          pfVar5 = pfVar5 + 0x10;
          local_1b24 = local_1b24 + -1;
        } while (local_1b24 != 0);
      }
      local_1b14 = local_1b14 + 0x30;
      uVar7 = uVar7 + 1;
      puVar4 = local_1b10;
    } while (uVar7 < *(byte *)((int)this + 0x48));
  }
  uVar7 = -*(int *)((int)this + 0x34) & 7;
  if (uVar7 != 0) {
    FUN_011573b0(this,8 - uVar7);
  }
  *(uint *)((int)this + 0x14) =
       (uint)((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x28)) * 8 -
             *(int *)((int)this + 0x34)) >> 3;
  return 0;
}
#undef local_1b24
#undef local_1b20
#undef local_1b14
#undef local_1b10
#undef local_1b0c
#undef local_1b00
#undef local_1200
#undef local_900
#undef uStack_4

// FUN_01158a80 @ 0x01158a80 (SporeApp(V2).c:2128902) [vcall_this, vcall_this_dataflow]
void FUN_01158a80(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  param_1[10] = param_1[9];
  uVar2 = FUN_011573b0(param_1,8);
  (**(code **)(iVar1 + 4))((void *)(param_1), uVar2);
  if ((char)param_1[0x12] == '\x01') {
    FUN_011586f0(param_1,(float *)param_1[0x6e]);
    return;
  }
  FUN_01158880(param_1,(float *)param_1[0x6e]);
  return;
}

// FUN_01158ad0 @ 0x01158ad0 (SporeApp(V2).c:2128922) [global_type_by_use]
#undef DAT_016f16f4
#define DAT_016f16f4 (*(code * *)GIMG(0x16f16f4))
undefined4 * FUN_01158ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014ce868;
  if (*(int *)((int)this + 0x1b8) != 0) {
    (*DAT_016f16f4)(*(int *)((int)this + 0x1b8));
  }
  FUN_01163dc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016f16f4
#define DAT_016f16f4 (*(undefined4 *)GIMG(0x16f16f4))

// FUN_01158b10 @ 0x01158b10 (SporeApp(V2).c:2128938)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01158b10(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  
  iVar1 = *param_2;
  if (iVar1 < param_3) {
    if (iVar1 == 0) {
      *param_2 = param_3;
    }
    else {
      do {
        iVar2 = *param_2;
        *param_2 = iVar2 * 2;
      } while (iVar2 * 2 < param_3);
    }
    _Src = (void *)*param_1;
    _Dst = (void *)FUN_0112c820(DAT_016e61a8,*param_2 * param_4,0,0x10,(int *)0x0);
    if (_Src != (void *)0x0) {
      memcpy(_Dst,_Src,iVar1 * param_4);
      FUN_0112c850(DAT_016e61a8,_Src,(int *)0x0);
    }
    *param_1 = _Dst;
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01158b90 @ 0x01158b90 (SporeApp(V2).c:2128970)
#undef DAT_016e7bfe
#define DAT_016e7bfe (*(undefined *)GIMG(0x16e7bfe))
int FUN_01158b90(uint param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_016e7bfe != 0) {
    do {
      if (((uint *)(&DAT_016e7fcc)[iVar2] != (uint *)0x0) &&
         (uVar1 = SNDVOICEI_get(*(uint *)(&DAT_016e7fcc)[iVar2]), uVar1 == param_1)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)DAT_016e7bfe);
  }
  return -1;
}
#undef DAT_016e7bfe
#define DAT_016e7bfe (*(byte *)GIMG(0x16e7bfe))

// mixsse @ 0x01158be0 (SporeApp(V2).c:2128991)
void mixsse(uint param_1, double param_2_, int param_3, int param_4)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  
  do {
    if ((param_1 & 3) == 0) {
      do {
        fVar1 = *(float *)(param_3 + -0xc + param_1 * 4);
        fVar2 = *(float *)(param_3 + -8 + param_1 * 4);
        fVar3 = *(float *)(param_3 + -4 + param_1 * 4);
        *(float *)(param_4 + -0x10 + param_1 * 4) =
             *(float *)(param_3 + -0x10 + param_1 * 4) * param_2 +
             *(float *)(param_4 + -0x10 + param_1 * 4);
        *(float *)(param_4 + -0xc + param_1 * 4) =
             fVar1 * param_2 + *(float *)(param_4 + -0xc + param_1 * 4);
        *(float *)(param_4 + -4 + param_1 * 4) =
             fVar3 * param_2 + *(float *)(param_4 + -4 + param_1 * 4);
        *(float *)(param_4 + -8 + param_1 * 4) =
             fVar2 * param_2 + *(float *)(param_4 + -8 + param_1 * 4);
        uVar5 = param_1 - 4;
        bVar4 = 3 < (int)param_1;
        param_1 = uVar5;
      } while (uVar5 != 0 && bVar4);
      return;
    }
    *(float *)(param_4 + -4 + param_1 * 4) =
         *(float *)(param_3 + -4 + param_1 * 4) * param_2 + *(float *)(param_4 + -4 + param_1 * 4);
    param_1 = param_1 - 1;
  } while (param_1 != 0);
  return;
}

// mixsse_4dc1f0 @ 0x01158c60 (SporeApp(V2).c:2129030)
void mixsse_4dc1f0(uint param_1, double param_2_, uint param_3, uint param_4)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint uVar35;
  
  while ((((param_1 & 0xf) != 0 || ((param_3 & 0xf) != 0)) || ((param_4 & 0xf) != 0))) {
    *(float *)((param_4 - 4) + param_1 * 4) =
         *(float *)((param_3 - 4) + param_1 * 4) * param_2 + *(float *)((param_4 - 4) + param_1 * 4)
    ;
    param_1 = param_1 - 1;
    if (param_1 == 0) {
      return;
    }
  }
  do {
    pfVar1 = (float *)((param_3 - 0x40) + param_1 * 4);
    fVar5 = pfVar1[1];
    fVar6 = pfVar1[2];
    fVar7 = pfVar1[3];
    pfVar2 = (float *)((param_3 - 0x30) + param_1 * 4);
    fVar8 = *pfVar2;
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    fVar11 = pfVar2[3];
    pfVar2 = (float *)((param_3 - 0x20) + param_1 * 4);
    fVar12 = *pfVar2;
    fVar13 = pfVar2[1];
    fVar14 = pfVar2[2];
    fVar15 = pfVar2[3];
    pfVar2 = (float *)((param_3 - 0x10) + param_1 * 4);
    fVar16 = *pfVar2;
    fVar17 = pfVar2[1];
    fVar18 = pfVar2[2];
    fVar19 = pfVar2[3];
    pfVar2 = (float *)((param_4 - 0x40) + param_1 * 4);
    fVar20 = pfVar2[1];
    fVar21 = pfVar2[2];
    fVar22 = pfVar2[3];
    pfVar3 = (float *)((param_4 - 0x30) + param_1 * 4);
    fVar23 = *pfVar3;
    fVar24 = pfVar3[1];
    fVar25 = pfVar3[2];
    fVar26 = pfVar3[3];
    pfVar3 = (float *)((param_4 - 0x20) + param_1 * 4);
    fVar27 = *pfVar3;
    fVar28 = pfVar3[1];
    fVar29 = pfVar3[2];
    fVar30 = pfVar3[3];
    pfVar3 = (float *)((param_4 - 0x10) + param_1 * 4);
    fVar31 = *pfVar3;
    fVar32 = pfVar3[1];
    fVar33 = pfVar3[2];
    fVar34 = pfVar3[3];
    pfVar3 = (float *)((param_4 - 0x40) + param_1 * 4);
    *pfVar3 = *pfVar1 * param_2 + *pfVar2;
    pfVar3[1] = fVar5 * param_2 + fVar20;
    pfVar3[2] = fVar6 * param_2 + fVar21;
    pfVar3[3] = fVar7 * param_2 + fVar22;
    pfVar1 = (float *)((param_4 - 0x30) + param_1 * 4);
    *pfVar1 = fVar8 * param_2 + fVar23;
    pfVar1[1] = fVar9 * param_2 + fVar24;
    pfVar1[2] = fVar10 * param_2 + fVar25;
    pfVar1[3] = fVar11 * param_2 + fVar26;
    pfVar1 = (float *)((param_4 - 0x20) + param_1 * 4);
    *pfVar1 = fVar12 * param_2 + fVar27;
    pfVar1[1] = fVar13 * param_2 + fVar28;
    pfVar1[2] = fVar14 * param_2 + fVar29;
    pfVar1[3] = fVar15 * param_2 + fVar30;
    pfVar1 = (float *)((param_4 - 0x10) + param_1 * 4);
    *pfVar1 = fVar16 * param_2 + fVar31;
    pfVar1[1] = fVar17 * param_2 + fVar32;
    pfVar1[2] = fVar18 * param_2 + fVar33;
    pfVar1[3] = fVar19 * param_2 + fVar34;
    uVar35 = param_1 - 0x10;
    bVar4 = 0xf < (int)param_1;
    param_1 = uVar35;
  } while (uVar35 != 0 && bVar4);
  return;
}

// C_0DA_JLPPPNHD_SFILTER_timestretchinit_5_9_5UNSUPP @ 0x01158d00 (SporeApp(V2).c:2129146)
void C_0DA_JLPPPNHD_SFILTER_timestretchinit_5_9_5UNSUPP(uint param_1, int param_2, int param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  uint uVar9;
  
  do {
    if ((param_1 & 7) == 0) {
      do {
        sVar1 = *(short *)(param_2 + -0xe + param_1 * 2);
        sVar2 = *(short *)(param_2 + -0xc + param_1 * 2);
        sVar3 = *(short *)(param_2 + -10 + param_1 * 2);
        sVar4 = *(short *)(param_2 + -8 + param_1 * 2);
        sVar5 = *(short *)(param_2 + -6 + param_1 * 2);
        sVar6 = *(short *)(param_2 + -4 + param_1 * 2);
        sVar7 = *(short *)(param_2 + -2 + param_1 * 2);
        *(float *)(param_3 + -0x20 + param_1 * 4) = (float)*(short *)(param_2 + -0x10 + param_1 * 2)
        ;
        *(float *)(param_3 + -8 + param_1 * 4) = (float)sVar6;
        *(float *)(param_3 + -0xc + param_1 * 4) = (float)sVar5;
        *(float *)(param_3 + -0x10 + param_1 * 4) = (float)sVar4;
        *(float *)(param_3 + -0x14 + param_1 * 4) = (float)sVar3;
        *(float *)(param_3 + -0x18 + param_1 * 4) = (float)sVar2;
        *(float *)(param_3 + -0x1c + param_1 * 4) = (float)sVar1;
        *(float *)(param_3 + -4 + param_1 * 4) = (float)sVar7;
        uVar9 = param_1 - 8;
        bVar8 = 7 < (int)param_1;
        param_1 = uVar9;
      } while (uVar9 != 0 && bVar8);
      return;
    }
    *(float *)(param_3 + -4 + param_1 * 4) = (float)*(short *)(param_2 + -2 + param_1 * 2);
    param_1 = param_1 - 1;
  } while (param_1 != 0);
  return;
}

// FUN_01158d80 @ 0x01158d80 (SporeApp(V2).c:2129192) [ci_lift, regvars]
void FUN_01158d80_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 < 1) {
    fVar6 = 0.0;
    fVar7 = 1.0;
    param_2 = -param_2;
  }
  else {
    fVar7 = -1.0;
    fVar6 = 1.0;
  }
  fVar7 = fVar7 / (float)param_5;
  if (param_2 < param_5) {
    iVar2 = param_2;
    if (3 < param_5 - param_2) {
      pfVar5 = (float *)(param_4 + 4);
      iVar1 = ((param_5 - param_2) - 4U >> 2) + 1;
      iVar2 = param_2 + iVar1 * 4;
      pfVar4 = (float *)(in_EAX + 8 + param_2 * 4);
      pfVar3 = (float *)(in_EAX + 0xc);
      do {
        pfVar5[-1] = (1.0 - fVar6) * pfVar3[-3] + pfVar4[-2] * fVar6;
        fVar6 = fVar7 + fVar6;
        *pfVar5 = (1.0 - fVar6) * *(float *)((int)pfVar5 + (in_EAX - param_4)) + pfVar4[-1] * fVar6;
        fVar6 = fVar7 + fVar6;
        pfVar5[1] = (1.0 - fVar6) * pfVar3[-1] + *pfVar4 * fVar6;
        fVar6 = fVar7 + fVar6;
        pfVar5[2] = (1.0 - fVar6) * *pfVar3 + pfVar4[1] * fVar6;
        pfVar4 = pfVar4 + 4;
        pfVar5 = pfVar5 + 4;
        pfVar3 = pfVar3 + 4;
        iVar1 = iVar1 + -1;
        fVar6 = fVar7 + fVar6;
      } while (iVar1 != 0);
    }
    if (iVar2 < param_5) {
      pfVar5 = (float *)(param_4 + (iVar2 - param_2) * 4);
      do {
        *pfVar5 = (1.0 - fVar6) * *(float *)((int)pfVar5 + (in_EAX - param_4)) +
                  *(float *)(in_EAX + iVar2 * 4) * fVar6;
        iVar2 = iVar2 + 1;
        pfVar5 = pfVar5 + 1;
        fVar6 = fVar7 + fVar6;
      } while (iVar2 < param_5);
    }
  }
  iVar2 = 0;
  if (3 < param_2) {
    pfVar4 = (float *)(param_3 + 8);
    pfVar5 = (float *)(in_EAX + 0xc + (param_5 - param_2) * 4);
    pfVar3 = (float *)(param_4 + 4 + (param_5 - param_2) * 4);
    iVar1 = (param_2 - 4U >> 2) + 1;
    iVar2 = iVar1 * 4;
    do {
      pfVar3[-1] = (1.0 - fVar6) * pfVar5[-3] + pfVar4[-2] * fVar6;
      fVar6 = fVar7 + fVar6;
      *pfVar3 = (1.0 - fVar6) * *(float *)((int)pfVar3 + (in_EAX - param_4)) + pfVar4[-1] * fVar6;
      fVar6 = fVar7 + fVar6;
      pfVar3[1] = (1.0 - fVar6) * pfVar5[-1] + *pfVar4 * fVar6;
      fVar6 = fVar7 + fVar6;
      pfVar3[2] = (1.0 - fVar6) * *pfVar5 + pfVar4[1] * fVar6;
      pfVar4 = pfVar4 + 4;
      pfVar3 = pfVar3 + 4;
      pfVar5 = pfVar5 + 4;
      iVar1 = iVar1 + -1;
      fVar6 = fVar7 + fVar6;
    } while (iVar1 != 0);
  }
  if (iVar2 < param_2) {
    pfVar5 = (float *)(param_4 + ((iVar2 - param_2) + param_5) * 4);
    do {
      *pfVar5 = (1.0 - fVar6) * *(float *)((in_EAX - param_4) + (int)pfVar5) +
                *(float *)(param_3 + iVar2 * 4) * fVar6;
      iVar2 = iVar2 + 1;
      pfVar5 = pfVar5 + 1;
      fVar6 = fVar7 + fVar6;
    } while (iVar2 < param_2);
  }
  return;
}

// FUN_01159030 @ 0x01159030 (SporeApp(V2).c:2129285) [ci_lift, regvars]
void FUN_01159030_ghidra(void *this, int *param_1)
{
  int iVar1;
  undefined4 extraout_ECX;
  void *pvVar2;
  void *_Src;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x34) < 1) {
    _Src = (void *)*param_1;
    pvVar2 = (void *)((int)_Src + *(int *)(unaff_ESI + 0x2c) * 4);
    this = param_1;
  }
  else {
    pvVar2 = (void *)*param_1;
    _Src = (void *)(unaff_ESI + 0x40);
  }
  if (unaff_EDI == 0) {
    memcpy((void *)(unaff_ESI + 0x838),_Src,*(int *)(unaff_ESI + 0x2c) * 4);
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) - *(int *)(unaff_ESI + 0x2c);
    *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x2c);
    *param_1 = (int)pvVar2;
    *(undefined4 *)(unaff_ESI + 0x34) = 0;
    *(undefined4 *)(unaff_ESI + 0x3c) = 0;
    return;
  }
  if (0 < unaff_EDI) {
    memcpy((void *)(unaff_ESI + 0x838),_Src,unaff_EDI * 4);
    FUN_01158d80(extraout_ECX,unaff_EDI,(int)pvVar2,unaff_ESI + 0x838 + unaff_EDI * 4,
                 *(int *)(unaff_ESI + 0x2c));
    *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) - *(int *)(unaff_ESI + 0x2c);
    *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x2c) + unaff_EDI;
    *param_1 = (int)pvVar2;
    *(undefined4 *)(unaff_ESI + 0x34) = 0;
    *(undefined4 *)(unaff_ESI + 0x3c) = 0;
    return;
  }
  FUN_01158d80(this,unaff_EDI,(int)pvVar2,unaff_ESI + 0x838,*(int *)(unaff_ESI + 0x2c));
  memcpy((void *)(unaff_ESI + 0x838 + *(int *)(unaff_ESI + 0x2c) * 4),
         (void *)((int)pvVar2 + unaff_EDI * -4),(*(int *)(unaff_ESI + 0x2c) + unaff_EDI) * 4);
  iVar1 = *(int *)(unaff_ESI + 0x2c);
  *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + iVar1 * -2;
  *(int *)(unaff_ESI + 0x38) = iVar1 * 2 + unaff_EDI;
  *param_1 = (int)((int)pvVar2 + iVar1 * 4);
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  return;
}

// FUN_01159130 @ 0x01159130 (SporeApp(V2).c:2129338) [code_label]
int FUN_01159130(int param_1, int param_2)
{
  extern uint LAB_01159211();
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x38) < param_2) {
    pfVar1 = (float *)(param_1 + 0x28);
    iVar7 = *(int *)(param_1 + 0x30);
    iVar6 = param_2 - *(int *)(param_1 + 0x38);
    iVar5 = 0;
    iVar3 = 0;
    pbVar8 = *(byte **)(param_1 + 0x1c);
    param_1 = 0;
    if (0 < iVar6) {
      iVar4 = *(int *)(iVar2 + 0x2c);
      fVar12 = *pfVar1;
      do {
        if (iVar7 < iVar4) break;
        if (iVar7 < iVar4 * 2) {
          iVar5 = *(int *)(iVar2 + 0x2c);
          iVar3 = 0;
          fVar11 = fVar12;
        }
        else {
          fVar9 = *(float *)(iVar2 + 0x24);
          iVar3 = iVar4 / 2 + (uint)*pbVar8;
          if (1.0 <= fVar9) {
            fVar9 = (float)iVar4 * fVar9;
            fVar11 = ((float)iVar4 + fVar12) - fVar9;
            fVar9 = ((float)(iVar3 + iVar4) + fVar12) - fVar9;
            fVar12 = fVar11;
            if (fVar11 < 0.0) {
              fVar12 = -fVar11;
            }
            fVar10 = fVar9;
            if (fVar9 < 0.0) {
              fVar10 = -fVar9;
            }
            pbVar8 = pbVar8 + 1;
            if (fVar10 <= fVar12) goto LAB_01159211;
            iVar5 = *(int *)(iVar2 + 0x2c);
            iVar3 = 0;
          }
          else {
            fVar9 = (float)iVar4 * fVar9;
            fVar11 = ((float)iVar4 + fVar12) - fVar9;
            fVar9 = ((float)(iVar4 * 2 - iVar3) + fVar12) - fVar9 * 2.0;
            fVar12 = fVar11;
            if (fVar11 < 0.0) {
              fVar12 = -fVar11;
            }
            fVar10 = fVar9;
            if (fVar9 < 0.0) {
              fVar10 = -fVar9;
            }
            if (fVar10 <= fVar12) {
              pbVar8 = pbVar8 + 2;
              iVar3 = -iVar3;
LAB_01159211: ;
              fVar11 = fVar9;
              if (iVar3 < 0) {
                iVar5 = *(int *)(iVar2 + 0x2c) * 2;
              }
              else {
                iVar5 = *(int *)(iVar2 + 0x2c);
              }
            }
            else {
              iVar5 = *(int *)(iVar2 + 0x2c);
              pbVar8 = pbVar8 + 1;
              iVar3 = 0;
            }
          }
        }
        param_1 = param_1 + iVar5;
        iVar7 = iVar7 - iVar5;
        iVar4 = *(int *)(iVar2 + 0x2c);
        if (iVar6 <= iVar5 + iVar3) {
          iVar6 = 0;
          break;
        }
        iVar6 = iVar6 - (iVar5 + iVar3);
        fVar12 = fVar11;
      } while (0 < iVar6);
      iVar5 = param_1;
      if (0 < iVar3) {
        iVar5 = param_1 + iVar4;
      }
      if (0 < iVar6) {
        if (iVar7 < iVar6) {
          iVar5 = iVar5 + iVar7;
        }
        else {
          iVar5 = iVar5 + iVar6;
        }
      }
    }
    if (*(int *)(iVar2 + 0x34) < iVar5) {
      return iVar5 - *(int *)(iVar2 + 0x34);
    }
  }
  return 0;
}

// FUN_011592c0 @ 0x011592c0 (SporeApp(V2).c:2129456) [ci_lift]
int FUN_011592c0_ghidra(int param_1, int param_2, void *param_3, void *param_4)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = param_1;
  iVar3 = *(int *)(param_1 + 0x38);
  if (param_2 <= *(int *)(param_1 + 0x38)) {
    iVar3 = param_2;
  }
  memcpy(param_4,(void *)(param_1 + 0x838 + *(int *)(param_1 + 0x3c) * 4),iVar3 * 4);
  param_4 = (void *)((int)param_4 + iVar3 * 4);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + iVar3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar3;
  iVar4 = param_2 - iVar3;
  if (iVar4 == 0) {
    return iVar3;
  }
  param_1 = 0;
  param_2 = iVar3;
  if (0 < iVar4) {
    do {
      pvVar2 = *(void **)(iVar1 + 0x2c);
      if (*(int *)(iVar1 + 0x30) < (int)pvVar2) break;
      if (*(int *)(iVar1 + 0x30) < (int)pvVar2 * 2) {
        param_1 = 0;
      }
      else {
        pbVar5 = *(byte **)(iVar1 + 0x1c);
        fVar9 = *(float *)(iVar1 + 0x24);
        fVar8 = *(float *)(iVar1 + 0x28);
        param_1 = (int)pvVar2 / 2 + (uint)*pbVar5;
        fVar7 = (float)(int)pvVar2;
        if (1.0 <= fVar9) {
          fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
          fVar8 = ((float)(param_1 + (int)pvVar2) + fVar8) - fVar7 * fVar9;
          fVar9 = fVar6;
          if (fVar6 < 0.0) {
            fVar9 = -fVar6;
          }
          fVar7 = fVar8;
          if (fVar8 < 0.0) {
            fVar7 = -fVar8;
          }
          if (fVar7 <= fVar9) {
            *(float *)(iVar1 + 0x28) = fVar8;
          }
          else {
            *(float *)(iVar1 + 0x28) = fVar6;
            param_1 = 0;
          }
LAB_01159423: ;
          pbVar5 = pbVar5 + 1;
        }
        else {
          pvVar2 = (void *)((int)pvVar2 * 2 - param_1);
          fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
          fVar8 = ((float)(int)pvVar2 + fVar8) - fVar7 * fVar9 * 2.0;
          fVar9 = fVar6;
          if (fVar6 < 0.0) {
            fVar9 = -fVar6;
          }
          fVar7 = fVar8;
          if (fVar8 < 0.0) {
            fVar7 = -fVar8;
          }
          if (fVar9 < fVar7) {
            *(float *)(iVar1 + 0x28) = fVar6;
            param_1 = 0;
            goto LAB_01159423;
          }
          pbVar5 = pbVar5 + 2;
          param_1 = -param_1;
          *(float *)(iVar1 + 0x28) = fVar8;
        }
        *(byte **)(iVar1 + 0x1c) = pbVar5;
      }
      FUN_01159030(pvVar2,(int *)&param_3);
      iVar3 = *(int *)(iVar1 + 0x38);
      if (iVar4 <= *(int *)(iVar1 + 0x38)) {
        iVar3 = iVar4;
      }
      memcpy(param_4,(void *)(iVar1 + 0x838 + *(int *)(iVar1 + 0x3c) * 4),iVar3 * 4);
      *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + iVar3;
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) - iVar3;
      param_2 = param_2 + iVar3;
      param_4 = (void *)((int)param_4 + iVar3 * 4);
      iVar4 = iVar4 - iVar3;
    } while (0 < iVar4);
    pvVar2 = param_3;
    if (0 < param_1) {
      memcpy((void *)(iVar1 + 0x40),param_3,*(int *)(iVar1 + 0x2c) * 4);
      *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x2c);
      pvVar2 = (void *)((int)pvVar2 + *(int *)(iVar1 + 0x2c) * 4);
    }
    if (0 < iVar4) {
      if (*(int *)(iVar1 + 0x30) < iVar4) {
        iVar4 = *(int *)(iVar1 + 0x30);
      }
      memcpy(param_4,pvVar2,iVar4 * 4);
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) - iVar4;
      param_2 = param_2 + iVar4;
    }
  }
  return param_2;
}

// SFILTER_timestretchsetratio @ 0x011594e0 (SporeApp(V2).c:2129573)
void SFILTER_timestretchsetratio(int param_1, int param_2)
{
  *(float *)(param_1 + 0x24) = (float)param_2 * 0.00024414063;
  return;
}

// FUN_01159500 @ 0x01159500 (SporeApp(V2).c:2129582) [ci_lift, vcall_this]
int FUN_01159500_ghidra(int param_1, int param_2, void *param_3, void *param_4)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 8))
                      ((void *)(param_1 + 8), *(undefined4 **)(param_1 + 8),200,param_4,param_3,
                       *(undefined1 *)(param_1 + 0x1a));
    return iVar3;
  }
  uVar4 = FUN_01159130(param_1,param_2);
  if ((-1 < *(int *)(param_1 + 0x20)) &&
     (iVar3 = FUN_0113f720(*(int *)(param_1 + 0x20)), iVar3 < (int)uVar4)) {
    return 0;
  }
  if (0 < (int)uVar4) {
    if (uVar4 * 4 - *(int *)(param_1 + 0x1830) != 0 &&
        *(int *)(param_1 + 0x1830) <= (int)(uVar4 * 4)) {
      iVar3 = (uVar4 & 0xffffffc0) + 0x40;
      if (*(int *)(param_1 + 0x182c) < iVar3) {
        FUN_01158b10((undefined4 *)(param_1 + 0x1828),(int *)(param_1 + 0x182c),iVar3,4);
      }
      param_3 = (void *)(*(int *)(param_1 + 0x1828) + 8);
    }
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 8))
                      ((void *)(param_1 + 8), *(undefined4 **)(param_1 + 8),uVar4,param_4,param_3,
                       *(undefined1 *)(param_1 + 0x1a));
    if (iVar3 < 1) {
      return iVar3;
    }
  }
  iVar3 = FUN_011592c0(param_1,param_2,param_3,param_4);
  if (iVar3 < param_2) {
    iVar2 = (param_2 - iVar3) * 4;
    pvVar1 = (void *)((int)param_4 + iVar3 * 4);
    FUN_0113ec90(iVar2,pvVar1,pvVar1,iVar2);
  }
  return param_2;
}

// SFILTER_timestretchrestore @ 0x011595f0 (SporeApp(V2).c:2129628)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void SFILTER_timestretchrestore(int param_1)
{
  if (*(int *)(param_1 + 0x1828) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0x1828),(int *)0x0);
    *(undefined4 *)(param_1 + 0x1828) = 0;
    *(undefined4 *)(param_1 + 0x182c) = 0;
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01159630 @ 0x01159630 (SporeApp(V2).c:2129641)
undefined4 FUN_01159630(undefined4 *param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  *param_1 = FUN_01159500;
  param_1[1] = SFILTER_timestretchrestore;
  if (param_3 < 0) {
    param_1[8] = 0xffffffff;
  }
  else {
    uVar1 = FUN_01140a00(param_3);
    iVar2 = FUN_01158b90(uVar1);
    param_1[8] = iVar2;
  }
  param_1[9] = 0x3f800000;
  param_1[7] = param_2 + 6;
  param_1[10] = 0;
  param_1[0xb] = (uint)*(byte *)(param_2 + 1) * 2;
  iVar2 = SNDI_getb((byte *)(param_2 + 2),4);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x60a] = 0;
  param_1[0x60b] = 0;
  param_1[0xc] = iVar2;
  param_1[0x60c] = 0x10bc;
  return 0;
}

// SFILTER_add @ 0x011596d0 (SporeApp(V2).c:2129674)
void SFILTER_add(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = 0;
  if (iVar2 != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = iVar1;
      if (*(ushort *)(param_2 + 0x18) <= *(ushort *)(iVar1 + 0x18)) break;
      iVar2 = *(int *)(iVar1 + 8);
      iVar3 = iVar1;
    } while (iVar2 != 0);
  }
  *(int *)(param_2 + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x10) = param_2;
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_2;
    *(int *)(param_2 + 0x10) = iVar3;
    return;
  }
  *param_1 = param_2;
  return;
}

// FUN_01159710 @ 0x01159710 (SporeApp(V2).c:2129707)
void FUN_01159710(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (param_2 != iVar1) {
    iVar2 = *(int *)(iVar1 + 8);
    while ((iVar2 != 0 && (iVar3 = *(int *)(iVar1 + 8), iVar3 != param_2))) {
      iVar2 = *(int *)(iVar3 + 8);
      iVar1 = iVar3;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if ((iVar2 != 0) && (iVar2 == param_2)) {
      if (*(int *)(iVar2 + 8) != 0) {
        *(int *)(*(int *)(iVar2 + 8) + 0x10) = iVar1;
      }
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)(iVar1 + 8) + 8);
    }
    return;
  }
  *param_1 = *(int *)(iVar1 + 8);
  return;
}

// FUN_01159760 @ 0x01159760 (SporeApp(V2).c:2129738) [ci_lift, unknown_ret]
#undef _DAT_016e80a0
#undef _DAT_016e80a4
#undef _DAT_016e80a8
#undef _DAT_016e80ac
#undef _DAT_016e80b0
#undef _DAT_016e80b4
#undef _DAT_016e80e8
#undef _DAT_016e80ec
#undef _DAT_016e80f0
#undef _DAT_016e80f4
#undef _DAT_016e80f8
#undef _DAT_016e80fc
#define _DAT_016e80a0 (*(undefined4 *)GIMG(0x16e80a0))
#define _DAT_016e80a4 (*(undefined4 *)GIMG(0x16e80a4))
#define _DAT_016e80a8 (*(undefined4 *)GIMG(0x16e80a8))
#define _DAT_016e80ac (*(undefined4 *)GIMG(0x16e80ac))
#define _DAT_016e80b0 (*(undefined4 *)GIMG(0x16e80b0))
#define _DAT_016e80b4 (*(undefined4 *)GIMG(0x16e80b4))
#define _DAT_016e80e8 (*(undefined4 *)GIMG(0x16e80e8))
#define _DAT_016e80ec (*(undefined4 *)GIMG(0x16e80ec))
#define _DAT_016e80f0 (*(undefined4 *)GIMG(0x16e80f0))
#define _DAT_016e80f4 (*(undefined4 *)GIMG(0x16e80f4))
#define _DAT_016e80f8 (*(undefined4 *)GIMG(0x16e80f8))
#define _DAT_016e80fc (*(undefined4 *)GIMG(0x16e80fc))
undefined4 FUN_01159760_ghidra(void)
{
  _DAT_016e80a0 = FUN_0116b7c0;
  _DAT_016e80e8 = 0x2c;
  _DAT_016e80a8 = FUN_0116b6c0;
  _DAT_016e80f0 = 0x3c;
  _DAT_016e80a4 = FUN_0116b920;
  _DAT_016e80ec = 0x30;
  _DAT_016e80ac = FUN_0116b7c0;
  _DAT_016e80f4 = 0x2c;
  _DAT_016e80b4 = FUN_0116b6c0;
  _DAT_016e80fc = 0x3c;
  _DAT_016e80b0 = FUN_0116b920;
  _DAT_016e80f8 = 0x30;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_016e80a0
#undef _DAT_016e80a4
#undef _DAT_016e80a8
#undef _DAT_016e80ac
#undef _DAT_016e80b0
#undef _DAT_016e80b4
#undef _DAT_016e80e8
#undef _DAT_016e80ec
#undef _DAT_016e80f0
#undef _DAT_016e80f4
#undef _DAT_016e80f8
#undef _DAT_016e80fc

// FUN_011597d0 @ 0x011597d0 (SporeApp(V2).c:2129760)
#undef _DAT_016e8094
#undef _DAT_016e8098
#undef _DAT_016e809c
#undef _DAT_016e80dc
#undef _DAT_016e80e0
#undef _DAT_016e80e4
#define _DAT_016e8094 (*(undefined4 *)GIMG(0x16e8094))
#define _DAT_016e8098 (*(undefined4 *)GIMG(0x16e8098))
#define _DAT_016e809c (*(undefined4 *)GIMG(0x16e809c))
#define _DAT_016e80dc (*(undefined4 *)GIMG(0x16e80dc))
#define _DAT_016e80e0 (*(undefined4 *)GIMG(0x16e80e0))
#define _DAT_016e80e4 (*(undefined4 *)GIMG(0x16e80e4))
void FUN_011597d0(void)
{
  _DAT_016e8094 = FUN_0116bed0;
  _DAT_016e80dc = 0x2c;
  _DAT_016e80e0 = 0x54;
  _DAT_016e8098 = FUN_0116bdb0;
  _DAT_016e809c = FUN_0116bb20;
  _DAT_016e80e4 = 0x3c;
  return;
}
#undef _DAT_016e8094
#undef _DAT_016e8098
#undef _DAT_016e809c
#undef _DAT_016e80dc
#undef _DAT_016e80e0
#undef _DAT_016e80e4

// FUN_01159810 @ 0x01159810 (SporeApp(V2).c:2129776) [code_label]
#undef DAT_016e8088
#undef _DAT_016e808c
#undef _DAT_016e80d4
#define DAT_016e8088 (*(undefined1 * *)GIMG(0x16e8088))
#define _DAT_016e808c (*(undefined4 *)GIMG(0x16e808c))
#define _DAT_016e80d4 (*(undefined4 *)GIMG(0x16e80d4))
void FUN_01159810(void)
{
  extern uint LAB_0116c0c0();
  extern uint LAB_0116c170();
  DAT_016e8088 = &LAB_0116c170;
  DAT_016e80d0 = 0x28;
  _DAT_016e808c = &LAB_0116c0c0;
  _DAT_016e80d4 = 0x2c;
  DAT_016e8090 = FUN_0116c010;
  DAT_016e80d8 = 0x34;
  return;
}
#undef DAT_016e8088
#undef _DAT_016e808c
#undef _DAT_016e80d4
#define DAT_016e8088 (*(undefined4 *)GIMG(0x16e8088))

// FUN_01159850 @ 0x01159850 (SporeApp(V2).c:2129790)
undefined4 FUN_01159850(undefined *param_1)
{
  PTR_memcpy_015c3848 = param_1;
  return 0;
}

// FUN_01159860 @ 0x01159860 (SporeApp(V2).c:2129799) [ci_lift, unknown_ret]
undefined4 FUN_01159860_ghidra(int param_1)
{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  while (iVar2 < 0x18) {
    bVar1 = **(byte **)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x28) + 8;
    *(byte **)(param_1 + 0x18) = *(byte **)(param_1 + 0x18) + 1;
    *(uint *)(param_1 + 0x24) =
         *(uint *)(param_1 + 0x24) | (uint)bVar1 << (0x18U - (char)*(int *)(param_1 + 0x28) & 0x1f);
    *(int *)(param_1 + 0x28) = iVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011598a0 @ 0x011598a0 (SporeApp(V2).c:2129819)
uint FUN_011598a0(void *this, int param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x28);
  while (iVar3 < param_1) {
    bVar1 = **(byte **)((int)this + 0x18);
    iVar3 = *(int *)((int)this + 0x28) + 8;
    *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
    *(uint *)((int)this + 0x24) =
         *(uint *)((int)this + 0x24) |
         (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x28) & 0x1f);
    *(int *)((int)this + 0x28) = iVar3;
  }
  uVar2 = *(uint *)((int)this + 0x24);
  *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) - param_1;
  *(uint *)((int)this + 0x24) = uVar2 << ((byte)param_1 & 0x1f);
  return uVar2 >> (0x20 - (byte)param_1 & 0x1f);
}

// FUN_01159900 @ 0x01159900 (SporeApp(V2).c:2129844)
undefined4 * FUN_01159900(undefined4 *param_1)
{
  FUN_0116c330(param_1);
  *param_1 = &PTR_FUN_014ce8a0;
  param_1[0x74] = 0;
  return param_1;
}

// FUN_01159920 @ 0x01159920 (SporeApp(V2).c:2129855)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01159920(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce8a0;
  if (param_1[0x74] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0x74],(int *)0x0);
  }
  FUN_0116c390(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01159950 @ 0x01159950 (SporeApp(V2).c:2129868) [code_label, regvars]
undefined4 FUN_01159950(void *this, int param_1)
{
  extern uint LAB_01159b7b();
  byte bVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  
  iVar4 = param_1;
  if (*(char *)((int)this + 0x2f) == '\0') {
    if (param_1 == 1) {
      in_EAX = FUN_01159860((int)this);
      iVar6 = 0;
      if (*(char *)((int)this + 0x3c) != '\0') {
        do {
          iVar2 = *(int *)((int)this + 0x6c);
          *(byte *)(iVar2 + 4 + iVar6 * 4) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1f)
          ;
          iVar2 = iVar2 + 4 + iVar6 * 4;
          *(byte *)(iVar2 + 1) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1e) & 1;
          *(byte *)(iVar2 + 2) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1d) & 1;
          *(byte *)(iVar2 + 3) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1c) & 1;
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 4;
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
          in_EAX = (uint)*(byte *)((int)this + 0x3c);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)in_EAX);
      }
    }
    param_1 = 0;
    if (*(char *)((int)this + 0x3c) != '\0') {
      puVar7 = (undefined2 *)((int)this + iVar4 * 0x18 + 0x70);
      do {
        uVar3 = FUN_011598a0(this,0xc);
        *puVar7 = (short)uVar3;
        iVar4 = *(int *)((int)this + 0x28);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x18);
          iVar4 = *(int *)((int)this + 0x28) + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x28) & 0x1f);
          *(int *)((int)this + 0x28) = iVar4;
        }
        puVar7[1] = (ushort)((uint)*(undefined4 *)((int)this + 0x24) >> 0x17);
        *(char *)(puVar7 + 3) = (char)(*(uint *)((int)this + 0x24) >> 0xf);
        puVar7[2] = (ushort)((byte)(*(uint *)((int)this + 0x24) >> 0xb) & 0xf);
        *(byte *)((int)puVar7 + 7) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 0x16;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -0x16;
        iVar4 = *(int *)((int)this + 0x28);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x18);
          iVar4 = *(int *)((int)this + 0x28) + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x28) & 0x1f);
          *(int *)((int)this + 0x28) = iVar4;
        }
        if (*(char *)((int)puVar7 + 7) == '\0') {
          *(byte *)(puVar7 + 6) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1b);
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x24) >> 0x16) & 0x1f;
          *(byte *)(puVar7 + 7) = (byte)(*(uint *)((int)this + 0x24) >> 0x11) & 0x1f;
          *(byte *)(puVar7 + 5) = (byte)(*(uint *)((int)this + 0x24) >> 0xd) & 0xf;
          *(byte *)((int)puVar7 + 0xb) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 7;
          *(undefined1 *)(puVar7 + 4) = 0;
        }
        else {
          *(byte *)(puVar7 + 4) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1e);
          *(byte *)((int)puVar7 + 9) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1d) & 1;
          *(byte *)(puVar7 + 6) = *(byte *)((int)this + 0x27) & 0x1f;
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x24) >> 0x13) & 0x1f;
          *(byte *)(puVar7 + 8) = *(byte *)((int)this + 0x26) & 7;
          uVar3 = *(uint *)((int)this + 0x24) >> 0xd & 0xffffff07;
          *(char *)((int)puVar7 + 0x11) = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          *(byte *)(puVar7 + 9) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 7;
          if (*(char *)(puVar7 + 4) == '\0') {
LAB_01159b7b: ;
            return (uint)uVar5 << 8;
          }
          if ((*(char *)(puVar7 + 4) == '\x02') && (*(char *)((int)puVar7 + 9) == '\0')) {
            *(undefined1 *)(puVar7 + 5) = 8;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
          else {
            *(undefined1 *)(puVar7 + 5) = 7;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
        }
        *(byte *)((int)puVar7 + 0x13) = (byte)(*(uint *)((int)this + 0x24) >> 9) & 1;
        *(uint *)(puVar7 + 10) = *(uint *)((int)this + 0x24) >> 8 & 1;
        *(byte *)((int)puVar7 + 0xf) = (byte)(*(uint *)((int)this + 0x24) >> 7) & 1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 0x19;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -0x19;
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 0x18;
        if ((int)(uint)*(byte *)((int)this + 0x3c) <= param_1) {
          return CONCAT31((int3)((uint)param_1 >> 8),1);
        }
      } while( true );
    }
  }
  else {
    iVar4 = 0;
    if (*(char *)((int)this + 0x3c) != '\0') {
      puVar8 = (undefined1 *)((int)this + 0x76);
      do {
        uVar3 = FUN_011598a0(this,0xc);
        *(short *)(puVar8 + -6) = (short)uVar3;
        uVar3 = FUN_011598a0(this,9);
        *(short *)(puVar8 + -4) = (short)uVar3;
        uVar3 = FUN_011598a0(this,8);
        *puVar8 = (char)uVar3;
        uVar3 = FUN_011598a0(this,9);
        *(short *)(puVar8 + -2) = (short)uVar3;
        uVar3 = FUN_011598a0(this,1);
        puVar8[1] = (char)uVar3;
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_011598a0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[8] = (char)uVar3;
          uVar3 = FUN_011598a0(this,4);
          puVar8[4] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[5] = (char)uVar3;
          puVar8[2] = 0;
        }
        else {
          uVar3 = FUN_011598a0(this,2);
          puVar8[2] = (char)uVar3;
          uVar3 = FUN_011598a0(this,1);
          puVar8[3] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[10] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[0xb] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[0xc] = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          if (puVar8[2] == '\0') goto LAB_01159b7b;
          if ((puVar8[2] == '\x02') && (puVar8[3] == '\0')) {
            puVar8[4] = 8;
          }
          else {
            puVar8[4] = 7;
            puVar8[5] = 0xd;
          }
        }
        uVar3 = FUN_011598a0(this,1);
        *(uint *)(puVar8 + 0xe) = uVar3;
        uVar3 = FUN_011598a0(this,1);
        puVar8[9] = (char)uVar3;
        in_EAX = (uint)*(byte *)((int)this + 0x3c);
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 0x30;
      } while (iVar4 < (int)in_EAX);
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_01159cc0 @ 0x01159cc0 (SporeApp(V2).c:2130046)
void FUN_01159cc0(void *this, int param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = (int)(param_2 + param_1) * 0x18;
  uVar2 = *(ushort *)((int)this + iVar9 + 0x74);
  iVar6 = (int)(char)(&DAT_014d9fd4)[uVar2];
  iVar8 = (int)(char)(&DAT_014d9fe4)[uVar2];
  puVar1 = (undefined2 *)(param_1 * 0x7c + 0xd0 + (int)this);
  if ((*(char *)((int)this + iVar9 + 0x77) != '\0') &&
     (*(char *)((int)this + iVar9 + 0x78) == '\x02')) {
    if (*(char *)((int)this + iVar9 + 0x79) == '\0') {
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x17] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x24] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x31] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x18] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x25] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x32] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x19] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x26] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x33] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1a] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x27] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x34] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1b] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x28] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x35] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1c] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x29] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x36] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x37] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x38] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2c] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x39] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x20] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x21] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x22] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_011598a0(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3c] = uVar3;
    }
    else {
      iVar9 = 0;
      do {
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar4 = FUN_011598a0(this,iVar6);
          uVar3 = (undefined2)uVar4;
        }
        puVar1[iVar9] = uVar3;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 8);
      param_2 = puVar1 + 0x1a;
      param_1 = 3;
      do {
        iVar9 = 3;
        puVar5 = param_2;
        do {
          if (iVar6 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = FUN_011598a0(this,iVar6);
            uVar3 = (undefined2)uVar4;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      puVar5 = puVar1 + 0x1d;
      param_2 = (undefined2 *)0x6;
      do {
        iVar9 = 3;
        puVar7 = puVar5;
        do {
          if (iVar8 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = FUN_011598a0(this,iVar8);
            uVar3 = (undefined2)uVar4;
          }
          *puVar7 = uVar3;
          puVar7 = puVar7 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puVar5 = puVar5 + 1;
        param_2 = (undefined2 *)((int)param_2 + -1);
      } while (param_2 != (undefined2 *)0x0);
    }
    puVar1[0x23] = 0;
    puVar1[0x30] = 0;
    puVar1[0x3d] = 0;
    return;
  }
  iVar9 = *(int *)((int)this + 0x6c) + 4 + param_1 * 4;
  if ((*(char *)(*(int *)((int)this + 0x6c) + 4 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    *puVar1 = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[1] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[2] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[3] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[4] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[5] = uVar3;
  }
  if ((*(char *)(iVar9 + 1) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[6] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[7] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[8] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[9] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[10] = uVar3;
  }
  if ((*(char *)(iVar9 + 2) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xb] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xc] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xd] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xe] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xf] = uVar3;
  }
  if ((*(char *)(iVar9 + 3) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x10] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x11] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x12] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x13] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = FUN_011598a0(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x14] = uVar3;
  }
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  return;
}

// FUN_0115a380 @ 0x0115a380 (SporeApp(V2).c:2130600) [code_label, frame]
void FUN_0115a380(void *this, int param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0115a49a();
  extern uint LAB_0115a542();
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  cVar1 = *(char *)((int)this + 0x38);
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  iVar6 = param_2 + param_1 * 2;
  uVar3 = *(ushort *)((int)this + iVar6 * 0x18 + 0x74);
  uVar8 = (uint)uVar3;
  iVar6 = iVar6 * 0x18;
  uVar7 = 0;
  iVar9 = 0;
  local_10[0] = 0;
  if (*(char *)((int)this + iVar6 + 0x78) == '\x02') {
    cVar2 = *(char *)((int)this + iVar6 + 0x79);
    if (cVar2 == '\0') {
      param_2 = 1;
    }
    else {
      param_2 = (cVar2 != '\x01') - 1 & 2;
    }
  }
  else {
    param_2 = 0;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x03')) || (param_1 != 1)) {
    if (uVar8 < 400) {
      local_10[0] = (uVar3 >> 4) / 5;
      local_10[1] = (uint)(uVar3 >> 4) % 5;
      *(undefined1 *)((int)this + iVar6 + 0x83) = 0;
      local_10[2] = uVar3 >> 2 & 3;
      local_10[3] = uVar8 & 3;
      iVar9 = 0;
    }
    else {
      if (uVar8 < 500) {
        local_10[1] = uVar8 - 400 >> 2;
        local_10[0] = local_10[1] / 5;
        local_10[1] = local_10[1] % 5;
        *(undefined1 *)((int)this + iVar6 + 0x83) = 0;
        iVar9 = 1;
        local_10[2] = uVar8 & 3;
      }
      else {
        if (0x1ff < uVar8) goto LAB_0115a49a;
        local_10[0] = (uVar8 - 500) / 3;
        local_10[1] = (uVar8 - 500) % 3;
        local_10[2] = 0;
        *(undefined1 *)((int)this + iVar6 + 0x83) = 1;
        iVar9 = 2;
      }
      local_10[3] = 0;
    }
  }
LAB_0115a49a: ;
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) && (param_1 == 1)) {
    uVar8 = (uint)(uVar3 >> 1);
    if (uVar8 < 0xb4) {
      local_10[0] = uVar8 / 0x24;
      local_10[1] = (uVar8 % 0x24) / 6;
      local_10[2] = (uVar8 % 0x24) % 6;
      iVar9 = 3;
    }
    else if (uVar8 < 0xf4) {
      local_10[0] = uVar8 + 0xc >> 4 & 3;
      local_10[1] = uVar8 - 4 >> 2 & 3;
      local_10[2] = uVar8 & 3;
      iVar9 = 4;
    }
    else {
      if (0xfe < uVar8) goto LAB_0115a542;
      local_10[0] = (uVar8 - 0xf4) / 3;
      local_10[1] = (uVar8 - 0xf4) % 3;
      local_10[2] = 0;
      iVar9 = 5;
    }
    local_10[3] = 0;
    *(undefined1 *)((int)this + iVar6 + 0x83) = 0;
  }
LAB_0115a542: ;
  memset(param_3,0,0x2d);
  iVar9 = param_2 + iVar9 * 3;
  iVar6 = 0;
  do {
    uVar8 = 0;
    if ((&DAT_014d9ff8)[uVar7 + iVar9 * 4] != '\0') {
      do {
        uVar4 = 0;
        if (local_10[uVar7] != 0) {
          uVar5 = FUN_011598a0(this,local_10[uVar7]);
          uVar4 = (undefined1)uVar5;
        }
        *(undefined1 *)(iVar6 + (int)param_3) = uVar4;
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 1;
      } while (uVar8 < (byte)(&DAT_014d9ff8)[uVar7 + iVar9 * 4]);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}
#undef local_10

// FUN_0115a5b0 @ 0x0115a5b0 (SporeApp(V2).c:2130716) [frame]
void FUN_0115a5b0(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
#define local_38 GHIDRA_FARR(byte, [56], 0x38)
  
  iVar5 = (param_2 + param_1 * 2) * 0x18;
  puVar2 = (ushort *)(param_1 * 0x7c + 0xd0 + (int)this);
  FUN_0115a380(this,param_1,param_2,local_38);
  if ((*(char *)((int)this + iVar5 + 0x77) != '\0') &&
     (*(char *)((int)this + iVar5 + 0x78) == '\x02')) {
    if (*(char *)((int)this + iVar5 + 0x79) != '\0') {
      *puVar2 = (ushort)local_38[0];
      puVar2[1] = (ushort)local_38[1];
      puVar2[2] = (ushort)local_38[2];
      puVar2[3] = (ushort)local_38[3];
      puVar2[4] = (ushort)local_38[4];
      puVar2[5] = (ushort)local_38[5];
      puVar2[6] = (ushort)local_38[6];
      puVar2[7] = (ushort)local_38[7];
      pbVar1 = local_38 + 9;
      puVar4 = puVar2 + 0x27;
      iVar5 = 9;
      do {
        puVar4[-0xd] = (ushort)pbVar1[-1];
        *puVar4 = (ushort)*pbVar1;
        puVar4[0xd] = (ushort)pbVar1[1];
        pbVar1 = pbVar1 + 3;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar2 = puVar2 + 0x23;
      iVar5 = 3;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0xd;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    pbVar1 = local_38 + 1;
    puVar4 = puVar2 + 0x24;
    iVar5 = 0xc;
    do {
      puVar4[-0xd] = (ushort)pbVar1[-1];
      *puVar4 = (ushort)*pbVar1;
      puVar4[0xd] = (ushort)pbVar1[1];
      pbVar1 = pbVar1 + 3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar2[0x23] = 0;
    puVar2[0x30] = 0;
    puVar2[0x3d] = 0;
    return;
  }
  uVar3 = 0;
  do {
    puVar2[uVar3] = (ushort)local_38[uVar3];
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x15);
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  return;
}
#undef local_38

// FUN_0115a710 @ 0x0115a710 (SporeApp(V2).c:2130788) [code_label, frame]
void FUN_0115a710(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0115a8c6();
  undefined4 *puVar1;
  byte *pbVar2;
  float fVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(float *, 0x13c)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define asStack_110 GHIDRA_FARR(short, [32], 0x110)
#define local_d0 GHIDRA_FARR(float, [32], 0xd0)
#define local_50 GHIDRA_FARR(short, [38], 0x50)
  
  iVar16 = param_2 + param_1 * 2;
  iVar9 = (uint)*(ushort *)((int)this + iVar16 * 0x18 + 0x70) + param_4;
  iVar16 = iVar16 * 0x18;
  local_140 = 0;
  if ((*(char *)((int)this + iVar16 + 0x77) == '\0') ||
     (*(char *)((int)this + iVar16 + 0x78) != '\x02')) {
    uVar15 = (uint)*(byte *)((int)this + iVar16 + 0x7a);
    iVar13 = (uint)*(byte *)((int)this + 0x30) * 0x1e;
    local_114 = (int)*(short *)(&DAT_014da572 + (uVar15 + iVar13) * 2);
    local_11c = (int)*(short *)(&DAT_014da574 +
                               (*(byte *)((int)this + iVar16 + 0x7b) + uVar15 + iVar13) * 2);
  }
  else {
    local_114 = 0x24;
    local_11c = 0x240;
  }
  uVar15 = (uint)*(ushort *)((int)this + iVar16 + 0x72);
  fVar3 = *(float *)(&DAT_014da454 + (uint)*(byte *)((int)this + iVar16 + 0x76) * -4);
  fVar19 = -fVar3;
  sVar17 = 0;
  local_118 = 0;
  if (uVar15 != 0) {
    do {
      if (local_118 < local_114) {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7c);
      }
      else if (local_118 < local_11c) {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7d);
      }
      else {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7e);
      }
      uVar18 = (uint)(byte)(&DAT_014dc210)[uVar10];
      if (*(int *)(&DAT_014dc190 + uVar10 * 4) == 0) {
        puVar1 = (undefined4 *)(param_3 + sVar17 * 4);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        iVar13 = *(int *)((int)this + 0x18);
        iVar6 = *(int *)((int)this + 0x28);
        iVar11 = *(int *)((int)this + 0x28);
        while ((iVar11 < 0x18 &&
               (iVar7 = *(int *)((int)this + 0x28),
               ((iVar13 - *(int *)((int)this + 0x1c)) * 8 - iVar6) + iVar7 < iVar9))) {
          bVar4 = **(byte **)((int)this + 0x18);
          iVar11 = iVar7 + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) | (uint)bVar4 << (0x18U - (char)iVar7 & 0x1f);
          *(int *)((int)this + 0x28) = iVar11;
        }
        psVar12 = *(short **)(&DAT_014dc190 + uVar10 * 4);
        sVar5 = *psVar12;
        while (uVar10 = (uint)sVar5, (int)uVar10 < 0) {
          psVar12 = psVar12 + 1;
          if (*(int *)((int)this + 0x24) < 0) {
            psVar12 = psVar12 + -uVar10;
          }
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          sVar5 = *psVar12;
        }
        iVar13 = (int)uVar10 >> 4;
        uVar10 = uVar10 & 0xf;
        if (iVar13 == 0xf) {
          if (uVar18 != 0) {
            uVar14 = FUN_011598a0(this,uVar18);
            iVar13 = uVar14 + 0xf;
            goto LAB_0115a8be;
          }
LAB_0115a8c6: ;
          local_13c = (float *)(param_3 + sVar17 * 4);
          fVar20 = fVar3;
          if (*(int *)((int)this + 0x24) < 0) {
            fVar20 = fVar19;
          }
          *local_13c = fVar20;
          if (iVar13 < 0x20) {
            *local_13c = *(float *)(&DAT_014da4f0 + iVar13 * 4) * *local_13c;
            *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
            *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          }
          else {
            asStack_110[local_140] = sVar17;
            local_50[local_140] = (short)iVar13;
            uVar14 = local_140 + 1;
            if (0x1f < (int)uVar14) {
              FUN_0116c1a0(this,uVar14,local_50,local_d0);
              iVar13 = 0;
              if (3 < (int)uVar14) {
                do {
                  *(float *)(param_3 + asStack_110[iVar13] * 4) =
                       local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
                  *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
                       local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
                  *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
                       local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
                  iVar6 = iVar13 + 3;
                  iVar11 = iVar13 + 3;
                  iVar13 = iVar13 + 4;
                  *(float *)(param_3 + asStack_110[iVar6] * 4) =
                       local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
                } while (iVar13 < (int)(local_140 - 2));
              }
              for (; iVar13 < (int)uVar14; iVar13 = iVar13 + 1) {
                *(float *)(param_3 + asStack_110[iVar13] * 4) =
                     local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
              }
              local_140 = 0;
              uVar14 = local_140;
            }
            local_140 = uVar14;
            *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
            *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          }
        }
        else {
LAB_0115a8be: ;
          if (iVar13 != 0) goto LAB_0115a8c6;
          local_13c = (float *)(param_3 + sVar17 * 4);
          *local_13c = 0.0;
        }
        if (uVar10 == 0xf) {
          if (uVar18 != 0) {
            uVar10 = FUN_011598a0(this,uVar18);
            uVar10 = uVar10 + 0xf;
            goto LAB_0115aa47;
          }
        }
        else {
LAB_0115aa47: ;
          if (uVar10 == 0) {
            local_13c[1] = 0.0;
            goto LAB_0115abad;
          }
        }
        fVar20 = fVar3;
        if (*(int *)((int)this + 0x24) < 0) {
          fVar20 = fVar19;
        }
        local_13c[1] = fVar20;
        if ((int)uVar10 < 0x20) {
          local_13c[1] = *(float *)(&DAT_014da4f0 + uVar10 * 4) * local_13c[1];
          uVar10 = local_140;
        }
        else {
          asStack_110[local_140] = sVar17 + 1;
          local_50[local_140] = (short)uVar10;
          uVar10 = local_140 + 1;
          if (0x1f < (int)uVar10) {
            FUN_0116c1a0(this,uVar10,local_50,local_d0);
            iVar13 = 0;
            if (3 < (int)uVar10) {
              do {
                *(float *)(param_3 + asStack_110[iVar13] * 4) =
                     local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
                *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
                     local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
                *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
                     local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
                iVar6 = iVar13 + 3;
                iVar11 = iVar13 + 3;
                iVar13 = iVar13 + 4;
                *(float *)(param_3 + asStack_110[iVar6] * 4) =
                     local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
              } while (iVar13 < (int)(local_140 - 2));
            }
            for (; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
              *(float *)(param_3 + asStack_110[iVar13] * 4) =
                   local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
            }
            local_140 = 0;
            uVar10 = local_140;
          }
        }
        local_140 = uVar10;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
      }
LAB_0115abad: ;
      sVar17 = sVar17 + 2;
      local_118 = local_118 + 2;
    } while (local_118 < (int)(uVar15 * 2));
  }
  FUN_0116c1a0(this,local_140,local_50,local_d0);
  iVar13 = 0;
  if (3 < (int)local_140) {
    do {
      *(float *)(param_3 + asStack_110[iVar13] * 4) =
           local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
      *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
           local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
      *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
           local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
      iVar6 = iVar13 + 3;
      iVar11 = iVar13 + 3;
      iVar13 = iVar13 + 4;
      *(float *)(param_3 + asStack_110[iVar6] * 4) =
           local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
    } while (iVar13 < (int)(local_140 - 3));
  }
  for (; iVar13 < (int)local_140; iVar13 = iVar13 + 1) {
    *(float *)(param_3 + asStack_110[iVar13] * 4) =
         local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
  }
  uVar15 = (uint)*(byte *)((int)this + iVar16 + 0x7f);
  iVar13 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
           *(int *)((int)this + 0x28);
  iVar16 = iVar13 - iVar9;
  if (iVar13 < iVar9) {
    do {
      if (0x23f < sVar17) break;
      iVar16 = *(int *)((int)this + 0x28);
      while ((iVar16 < 0x18 && (iVar6 = *(int *)((int)this + 0x28), iVar6 + iVar13 < iVar9))) {
        iVar16 = iVar6 + 8;
        *(uint *)((int)this + 0x24) =
             *(uint *)((int)this + 0x24) |
             (uint)**(byte **)((int)this + 0x18) << (0x18U - (char)iVar6 & 0x1f);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
        *(int *)((int)this + 0x28) = iVar16;
      }
      puVar8 = (&PTR_DAT_014dc2d0)[uVar15 * 2];
      uVar10 = *(uint *)((int)this + 0x24) >> ((&DAT_014dc2d6)[uVar15 * 8] & 0x1f);
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) - (uint)(byte)puVar8[uVar10 * 2 + 1];
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << (puVar8[uVar10 * 2 + 1] & 0x1f);
      pbVar2 = puVar8 + uVar10 * 2;
      if ((puVar8[uVar10 * 2] & 8) == 0) {
        *(undefined4 *)(param_3 + sVar17 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + sVar17 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + sVar17 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      iVar16 = (int)sVar17;
      if ((*pbVar2 & 4) == 0) {
        *(undefined4 *)(param_3 + 4 + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 4 + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 4 + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      if ((*pbVar2 & 2) == 0) {
        *(undefined4 *)(param_3 + 8 + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 8 + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 8 + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      if ((*pbVar2 & 1) == 0) {
        *(undefined4 *)(param_3 + 0xc + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 0xc + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 0xc + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      sVar17 = sVar17 + 4;
      iVar13 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
               *(int *)((int)this + 0x28);
    } while (iVar13 < iVar9);
    iVar16 = iVar13 - iVar9;
  }
  if (iVar13 != iVar9 && SBORROW4(iVar13,iVar9) == iVar16 < 0) {
    uVar15 = iVar13 + (*(int *)((int)this + 0x28) - iVar9);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) - (uVar15 >> 3);
    uVar15 = uVar15 & 7;
    *(uint *)((int)this + 0x28) = uVar15;
    if (uVar15 != 0) {
      *(uint *)((int)this + 0x24) =
           (uint)*(byte *)(*(int *)((int)this + 0x18) + -1) << (0x20U - (char)uVar15 & 0x1f);
    }
    sVar17 = sVar17 + -4;
  }
  iVar16 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
           *(int *)((int)this + 0x28);
  if (iVar16 < iVar9) {
    FUN_011598a0(this,iVar9 - iVar16);
  }
  if (sVar17 < 0x240) {
    memset((void *)(param_3 + sVar17 * 4),0,(0x240 - sVar17) * 4);
  }
  return;
}
#undef local_140
#undef local_13c
#undef local_11c
#undef local_118
#undef local_114
#undef asStack_110
#undef local_d0
#undef local_50

// FUN_0115aeb0 @ 0x0115aeb0 (SporeApp(V2).c:2131130)
undefined4 FUN_0115aeb0(void *this, uint param_1)
{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  byte local_4;
  
  uVar2 = param_1 >> 6 & 3;
  *(byte *)((int)this + 0x38) = (byte)param_1 & 3;
  local_4 = (byte)(param_1 >> 4) & 3;
  bVar3 = (byte)(param_1 >> 2) & 3;
  bVar4 = uVar2 != 3;
  *(byte *)((int)this + 0x32) = (byte)uVar2 & 1;
  *(byte *)((int)this + 0x37) = bVar3;
  *(undefined1 *)((int)this + 0x16) = 3;
  *(bool *)((int)this + 0x2f) = bVar4;
  *(bool *)((int)this + 0x2e) = uVar2 == 0;
  if (uVar2 == 0) {
    *(byte *)((int)this + 0x35) = local_4 + 6;
  }
  else {
    *(byte *)((int)this + 0x35) = bVar4 * '\x03' + local_4;
    *(byte *)((int)this + 0x30) = (bVar4 - 1U & 3) + local_4;
  }
  *(char *)((int)this + 0x3c) = (bVar3 != 3) + '\x01';
  uVar1 = *(ushort *)(&DAT_014dab04 + (uint)*(byte *)((int)this + 0x35) * 2);
  *(uint *)((int)this + 8) = (uint)uVar1;
  *(uint *)((int)this + 4) = (uint)uVar1;
  return 0;
}

// FUN_0115af60 @ 0x0115af60 (SporeApp(V2).c:2131165) [vcall_this_var]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0115af60(void *this, undefined1 *param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x3b) != '\0') {
    FUN_01170510((int)this);
  }
  pcVar1 = *(code **)(*(int *)this + 4);
  *(undefined1 *)((int)this + 0x3b) = 1;
  *(undefined1 **)((int)this + 0x18) = param_1;
  *(undefined1 **)((int)this + 0x1c) = param_1;
  iVar2 = (*pcVar1)((void *)(this), *param_1);
  if ((iVar2 != -1) && (iVar2 = FUN_01170230((int)this), -1 < iVar2)) {
    if (*(int *)((int)this + 0x1d0) == 0) {
      *(undefined2 *)((int)this + 0x14) = 0x240;
      iVar2 = FUN_0112c820(DAT_016e61a8,(uint)*(byte *)((int)this + 0x3c) * 0x900,
                           "EaLayer3DecodedFrame",0x10,(int *)0x0);
      *(int *)((int)this + 0x1d0) = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
    }
    *(undefined1 *)((int)this + 0x2c) = 1;
    *(undefined1 *)((int)this + 0x2d) = 1;
    FUN_01170500((int)this);
    return 0;
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115aff0 @ 0x0115aff0 (SporeApp(V2).c:2131201) [ci_lift, frame]
undefined4 FUN_0115aff0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1210);
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
#define local_120c GHIDRA_FARR(undefined1, [12], 0x120c)
#define local_1200 GHIDRA_FARR(float, [576], 0x1200)
#define local_900 GHIDRA_FARR(float, [575], 0x900)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x115affa;
  *(undefined1 **)((int)this + 0x6c) = local_120c;
  pfVar5 = local_1200;
  pfVar6 = local_900;
  pbVar3 = (byte *)FUN_011598a0(this,1);
  FUN_01159950(this,(int)pbVar3);
  iVar7 = *(int *)((int)this + 0x18);
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x28);
  if (*(char *)((int)this + 0x32) == '\x01') {
    FUN_01159cc0(this,0,(undefined2 *)pbVar3);
  }
  else {
    FUN_0115a5b0(this,0,(uint)pbVar3);
  }
  FUN_0115a710(this,0,(int)pbVar3,(int)local_1200,(iVar7 - iVar1) * 8 - iVar2);
  FUN_0116c3c0(this,0,pbVar3,(int)local_1200);
  if ((*(char *)((int)this + (int)pbVar3 * 0x18 + 0x77) != '\0') &&
     (*(char *)((int)this + (int)pbVar3 * 0x18 + 0x78) == '\x02')) {
    FUN_0116dd70(this,0,(int)pbVar3,local_1200,local_900);
    pfVar5 = local_900;
    pfVar6 = local_1200;
  }
  FUN_0116e250(this,0,(int)pbVar3,pfVar5);
  FUN_01165fa0((uint)pfVar5,(int)pfVar6);
  FUN_0116fc20(this,0,(int)pbVar3,pfVar6);
  FUN_011675c0((uint)pfVar6);
  if (DAT_016f1840 == 0) {
    FUN_0116ff30((int)pfVar6,(uint)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_01172e10(this,0,param_1);
      param_1 = param_1 + 0x20;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    FUN_0116fdc0((undefined8 *)pfVar6,(undefined8 *)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_01170fc0(this,0,(int)param_1,(undefined8 *)pfVar5);
      param_1 = param_1 + 0x20;
      pfVar5 = pfVar5 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar4 = -*(int *)((int)this + 0x28) & 7;
  if (uVar4 != 0) {
    FUN_011598a0(this,8 - uVar4);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
             *(int *)((int)this + 0x28)) >> 3;
  return 0;
}
#undef local_120c
#undef local_1200
#undef local_900
#undef uStack_4

// FUN_0115b180 @ 0x0115b180 (SporeApp(V2).c:2131276) [ci_lift, frame]
undefined4 FUN_0115b180_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1b38);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  byte *pbVar5;
  uint uVar6;
#define local_1b38 GHIDRA_FVAR(int, 0x1b38)
#define local_1b34 GHIDRA_FVAR(float *, 0x1b34)
#define local_1b30 GHIDRA_FARR(float *, [3], 0x1b30)
#define local_1b24 GHIDRA_FVAR(byte *, 0x1b24)
#define local_1b20 GHIDRA_FVAR(char *, 0x1b20)
#define local_1b1c GHIDRA_FARR(undefined1, [12], 0x1b1c)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x115b190;
  local_1b30[0] = local_1b10;
  *(undefined1 **)((int)this + 0x6c) = local_1b1c;
  local_1b30[1] = (float *)local_1210;
  local_1b30[2] = local_910;
  pbVar5 = (byte *)FUN_011598a0(this,1);
  local_1b24 = pbVar5;
  FUN_01159950(this,(int)pbVar5);
  uVar6 = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    do {
      iVar1 = *(int *)((int)this + 0x18);
      iVar2 = *(int *)((int)this + 0x1c);
      iVar3 = *(int *)((int)this + 0x28);
      if (*(char *)((int)this + 0x32) == '\x01') {
        FUN_01159cc0(this,uVar6,(undefined2 *)pbVar5);
      }
      else {
        FUN_0115a5b0(this,uVar6,(uint)pbVar5);
      }
      FUN_0115a710(this,uVar6,(int)pbVar5,(int)local_1b30[uVar6],(iVar1 - iVar2) * 8 - iVar3);
      FUN_0116c3c0(this,uVar6,pbVar5,(int)local_1b30[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)((int)this + 0x3c));
  }
  FUN_0116c750(this,(int)pbVar5,(int)local_1b10);
  uVar6 = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    local_1b20 = (char *)((int)this + ((int)pbVar5 * 3 + 0xf) * 8);
    do {
      if ((local_1b20[-1] == '\0') || (*local_1b20 != '\x02')) {
        pfVar4 = local_1b30[uVar6];
        local_1b30[uVar6] = local_1b30[2];
        local_1b30[2] = pfVar4;
      }
      else {
        FUN_0116dd70(this,uVar6,(int)local_1b24,local_1b30[uVar6],local_1b30[2]);
      }
      FUN_0116e250(this,uVar6,(int)local_1b24,local_1b30[2]);
      FUN_01165fa0((uint)local_1b30[2],(int)local_1b30[uVar6]);
      FUN_0116fc20(this,uVar6,(int)local_1b24,local_1b30[uVar6]);
      FUN_011675c0((uint)local_1b30[uVar6]);
      if (DAT_016f1840 == 0) {
        FUN_0116ff30((int)local_1b30[uVar6],(uint)local_1b30[2]);
        local_1b38 = 0x12;
        do {
          FUN_01172e10(this,uVar6,param_1);
          param_1 = param_1 + 0x20;
          local_1b38 = local_1b38 + -1;
        } while (local_1b38 != 0);
      }
      else {
        FUN_0116fdc0((undefined8 *)local_1b30[uVar6],(undefined8 *)local_1b30[2]);
        local_1b34 = local_1b30[2];
        local_1b38 = 0x12;
        do {
          FUN_01170fc0(this,uVar6,(int)param_1,(undefined8 *)local_1b34);
          local_1b34 = local_1b34 + 0x10;
          param_1 = param_1 + 0x20;
          local_1b38 = local_1b38 + -1;
        } while (local_1b38 != 0);
      }
      local_1b20 = local_1b20 + 0x30;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)((int)this + 0x3c));
  }
  uVar6 = -*(int *)((int)this + 0x28) & 7;
  if (uVar6 != 0) {
    FUN_011598a0(this,8 - uVar6);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
             *(int *)((int)this + 0x28)) >> 3;
  return 0;
}
#undef local_1b38
#undef local_1b34
#undef local_1b30
#undef local_1b24
#undef local_1b20
#undef local_1b1c
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14

// FUN_0115b3b0 @ 0x0115b3b0 (SporeApp(V2).c:2131374) [vcall_this, vcall_this_dataflow]
void FUN_0115b3b0(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  param_1[7] = param_1[6];
  uVar2 = FUN_011598a0(param_1,8);
  (**(code **)(iVar1 + 4))((void *)(param_1), uVar2);
  if ((char)param_1[0xf] == '\x01') {
    FUN_0115aff0(param_1,(float *)param_1[0x74]);
    return;
  }
  FUN_0115b180(param_1,(float *)param_1[0x74]);
  return;
}

// FUN_0115b400 @ 0x0115b400 (SporeApp(V2).c:2131394)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_0115b400(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014ce8a0;
  if (*(int *)((int)this + 0x1d0) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x1d0),(int *)0x0);
  }
  FUN_0116c390(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115b440 @ 0x0115b440 (SporeApp(V2).c:2131410)
int FUN_0115b440(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = 0x240;
  if (iVar1 == 0) {
    iVar2 = 0x240 - *(int *)(param_1 + 0x18);
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0x240;
    }
    if (*(int *)(param_1 + 4) != 0) {
      return 0x240;
    }
    return *(int *)(param_1 + 0x10) * 2;
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  return iVar2;
}

// FUN_0115b470 @ 0x0115b470 (SporeApp(V2).c:2131438)
uint FUN_0115b470(void *this, byte *param_1)
{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = param_1;
  bVar1 = *param_1;
  GHIDRA_PART(ushort, param_1, 0) = CONCAT11(bVar1,param_1[1]);
  uVar3 = (int)(short)(ushort)param_1 & 0xfff;
  *(uint *)((int)this + 0x14) = ((int)(short)(ushort)param_1 >> 0xe & 1U) + 1;
  if ((bVar1 & 0x80) != 0) {
    GHIDRA_PART(ushort, param_1, 0) = CONCAT11(pbVar2[4],pbVar2[5]);
    GHIDRA_PART(uint3, param_1, 0) = CONCAT12(pbVar2[3],(ushort)param_1);
    param_1 = (byte *)CONCAT13(pbVar2[2],(uint3)param_1);
    *(uint *)((int)this + 0x1c) = (int)(char)pbVar2[2] >> 6 & 3;
    *(uint *)((int)this + 0x18) = (int)param_1 >> 0x14 & 0x3ff;
    *(uint *)((int)this + 0x10) = (int)param_1 >> 10 & 0x3ff;
    *(uint *)((int)this + 8) = (uint3)param_1 & 0x3ff;
    *(undefined4 *)((int)this + 4) = 0;
    if (((ushort)param_1 & 0x3ff) != 0) {
      *(undefined4 *)((int)this + 4) = 6;
    }
    *(uint *)((int)this + 0xc) = ((uint3)param_1 & 0x3ff) + 6;
    return uVar3;
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(uint *)((int)this + 8) = uVar3 - 2;
  *(undefined4 *)((int)this + 4) = 2;
  return uVar3;
}

// FUN_0115b540 @ 0x0115b540 (SporeApp(V2).c:2131476) [ci_lift, unknown_ret]
undefined4 FUN_0115b540_ghidra(int param_1)
{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  while (iVar2 < 0x19) {
    bVar1 = **(byte **)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x30) + 8;
    *(byte **)(param_1 + 0x20) = *(byte **)(param_1 + 0x20) + 1;
    *(uint *)(param_1 + 0x2c) =
         *(uint *)(param_1 + 0x2c) | (uint)bVar1 << (0x18U - (char)*(int *)(param_1 + 0x30) & 0x1f);
    *(int *)(param_1 + 0x30) = iVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0115b580 @ 0x0115b580 (SporeApp(V2).c:2131496) [code_label, regvars]
undefined4 FUN_0115b580(void *this, int param_1)
{
  extern uint LAB_0115b7ba();
  byte bVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  
  iVar4 = param_1;
  if (*(char *)((int)this + 0x3b) == '\0') {
    if (param_1 == 1) {
      in_EAX = FUN_0115b540((int)this);
      iVar6 = 0;
      if (*(char *)((int)this + 0x18) != '\0') {
        do {
          iVar2 = *(int *)((int)this + 0x150);
          *(byte *)(iVar2 + 4 + iVar6 * 4) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1f)
          ;
          iVar2 = iVar2 + 4 + iVar6 * 4;
          *(byte *)(iVar2 + 1) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1e) & 1;
          *(byte *)(iVar2 + 2) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1d) & 1;
          *(byte *)(iVar2 + 3) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1c) & 1;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 4;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -4;
          in_EAX = (uint)*(byte *)((int)this + 0x18);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)in_EAX);
      }
    }
    param_1 = 0;
    if (*(char *)((int)this + 0x18) != '\0') {
      puVar7 = (undefined2 *)((int)this + iVar4 * 0x18 + 0x154);
      do {
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,0xc);
        *puVar7 = (short)uVar3;
        iVar4 = *(int *)((int)this + 0x30);
        while (iVar4 < 0x19) {
          bVar1 = **(byte **)((int)this + 0x20);
          iVar4 = *(int *)((int)this + 0x30) + 8;
          *(byte **)((int)this + 0x20) = *(byte **)((int)this + 0x20) + 1;
          *(uint *)((int)this + 0x2c) =
               *(uint *)((int)this + 0x2c) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x30) & 0x1f);
          *(int *)((int)this + 0x30) = iVar4;
        }
        puVar7[1] = (ushort)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x17);
        *(char *)(puVar7 + 3) = (char)(*(uint *)((int)this + 0x2c) >> 0xf);
        puVar7[2] = (ushort)((byte)(*(uint *)((int)this + 0x2c) >> 0xb) & 0xf);
        *(byte *)((int)puVar7 + 7) = (byte)(*(uint *)((int)this + 0x2c) >> 10) & 1;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 0x16;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -0x16;
        iVar4 = *(int *)((int)this + 0x30);
        while (iVar4 < 0x19) {
          bVar1 = **(byte **)((int)this + 0x20);
          iVar4 = *(int *)((int)this + 0x30) + 8;
          *(byte **)((int)this + 0x20) = *(byte **)((int)this + 0x20) + 1;
          *(uint *)((int)this + 0x2c) =
               *(uint *)((int)this + 0x2c) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x30) & 0x1f);
          *(int *)((int)this + 0x30) = iVar4;
        }
        if (*(char *)((int)puVar7 + 7) == '\0') {
          *(byte *)(puVar7 + 6) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1b);
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x2c) >> 0x16) & 0x1f;
          *(byte *)(puVar7 + 7) = (byte)(*(uint *)((int)this + 0x2c) >> 0x11) & 0x1f;
          *(byte *)(puVar7 + 5) = (byte)(*(uint *)((int)this + 0x2c) >> 0xd) & 0xf;
          *(byte *)((int)puVar7 + 0xb) = (byte)(*(uint *)((int)this + 0x2c) >> 10) & 7;
          *(undefined1 *)(puVar7 + 4) = 0;
        }
        else {
          *(byte *)(puVar7 + 4) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1e);
          *(byte *)((int)puVar7 + 9) = (byte)((uint)*(undefined4 *)((int)this + 0x2c) >> 0x1d) & 1;
          *(byte *)(puVar7 + 6) = *(byte *)((int)this + 0x2f) & 0x1f;
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x2c) >> 0x13) & 0x1f;
          *(byte *)(puVar7 + 8) = *(byte *)((int)this + 0x2e) & 7;
          uVar3 = *(uint *)((int)this + 0x2c) >> 0xd & 0xffffff07;
          *(char *)((int)puVar7 + 0x11) = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          *(byte *)(puVar7 + 9) = (byte)(*(uint *)((int)this + 0x2c) >> 10) & 7;
          if (*(char *)(puVar7 + 4) == '\0') {
LAB_0115b7ba: ;
            return (uint)uVar5 << 8;
          }
          if ((*(char *)(puVar7 + 4) == '\x02') && (*(char *)((int)puVar7 + 9) == '\0')) {
            *(undefined1 *)(puVar7 + 5) = 8;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
          else {
            *(undefined1 *)(puVar7 + 5) = 7;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
        }
        *(byte *)((int)puVar7 + 0x13) = (byte)(*(uint *)((int)this + 0x2c) >> 9) & 1;
        *(uint *)(puVar7 + 10) = *(uint *)((int)this + 0x2c) >> 8 & 1;
        *(byte *)((int)puVar7 + 0xf) = (byte)(*(uint *)((int)this + 0x2c) >> 7) & 1;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 0x19;
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -0x19;
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 0x18;
        if ((int)(uint)*(byte *)((int)this + 0x18) <= param_1) {
          return CONCAT31((int3)((uint)param_1 >> 8),1);
        }
      } while( true );
    }
  }
  else {
    iVar4 = 0;
    if (*(char *)((int)this + 0x18) != '\0') {
      puVar8 = (undefined1 *)((int)this + 0x15a);
      do {
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,0xc);
        *(short *)(puVar8 + -6) = (short)uVar3;
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,9);
        *(short *)(puVar8 + -4) = (short)uVar3;
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,8);
        *puVar8 = (char)uVar3;
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,9);
        *(short *)(puVar8 + -2) = (short)uVar3;
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,1);
        puVar8[1] = (char)uVar3;
        if ((char)uVar3 == '\0') {
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,5);
          puVar8[8] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,4);
          puVar8[4] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,3);
          puVar8[5] = (char)uVar3;
          puVar8[2] = 0;
        }
        else {
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,2);
          puVar8[2] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,1);
          puVar8[3] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,3);
          puVar8[10] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,3);
          puVar8[0xb] = (char)uVar3;
          uVar3 = rw_audio_core_Layer3Dec_GetSize(this,3);
          puVar8[0xc] = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          if (puVar8[2] == '\0') goto LAB_0115b7ba;
          if ((puVar8[2] == '\x02') && (puVar8[3] == '\0')) {
            puVar8[4] = 8;
          }
          else {
            puVar8[4] = 7;
            puVar8[5] = 0xd;
          }
        }
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,1);
        *(uint *)(puVar8 + 0xe) = uVar3;
        uVar3 = rw_audio_core_Layer3Dec_GetSize(this,1);
        puVar8[9] = (char)uVar3;
        in_EAX = (uint)*(byte *)((int)this + 0x18);
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 0x30;
      } while (iVar4 < (int)in_EAX);
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0115b910 @ 0x0115b910 (SporeApp(V2).c:2131674)
void FUN_0115b910(void *this, int param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = (int)(param_2 + param_1) * 0x18;
  uVar2 = *(ushort *)((int)this + iVar9 + 0x158);
  iVar6 = (int)(char)(&DAT_014cb334)[uVar2];
  iVar8 = (int)(char)(&DAT_014cb344)[uVar2];
  puVar1 = (undefined2 *)(param_1 * 0x7c + 0x1b4 + (int)this);
  if ((*(char *)((int)this + iVar9 + 0x15b) != '\0') &&
     (*(char *)((int)this + iVar9 + 0x15c) == '\x02')) {
    if (*(char *)((int)this + iVar9 + 0x15d) == '\0') {
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x17] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x24] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x31] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x18] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x25] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x32] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x19] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x26] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x33] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1a] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x27] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x34] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1b] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x28] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x35] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1c] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x29] = uVar3;
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x36] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x37] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x38] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x1f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2c] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x39] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x20] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2d] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3a] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x21] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2e] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3b] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x22] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x2f] = uVar3;
      if (iVar8 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
        uVar3 = (undefined2)uVar4;
      }
      puVar1[0x3c] = uVar3;
    }
    else {
      iVar9 = 0;
      do {
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
          uVar3 = (undefined2)uVar4;
        }
        puVar1[iVar9] = uVar3;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 8);
      param_2 = puVar1 + 0x1a;
      param_1 = 3;
      do {
        iVar9 = 3;
        puVar5 = param_2;
        do {
          if (iVar6 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
            uVar3 = (undefined2)uVar4;
          }
          *puVar5 = uVar3;
          puVar5 = puVar5 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      puVar5 = puVar1 + 0x1d;
      param_2 = (undefined2 *)0x6;
      do {
        iVar9 = 3;
        puVar7 = puVar5;
        do {
          if (iVar8 == 0) {
            uVar3 = 0;
          }
          else {
            uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
            uVar3 = (undefined2)uVar4;
          }
          *puVar7 = uVar3;
          puVar7 = puVar7 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puVar5 = puVar5 + 1;
        param_2 = (undefined2 *)((int)param_2 + -1);
      } while (param_2 != (undefined2 *)0x0);
    }
    puVar1[0x23] = 0;
    puVar1[0x30] = 0;
    puVar1[0x3d] = 0;
    return;
  }
  iVar9 = *(int *)((int)this + 0x150) + 4 + param_1 * 4;
  if ((*(char *)(*(int *)((int)this + 0x150) + 4 + param_1 * 4) == '\0') ||
     (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    *puVar1 = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[1] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[2] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[3] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[4] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[5] = uVar3;
  }
  if ((*(char *)(iVar9 + 1) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[6] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[7] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[8] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[9] = uVar3;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar6);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[10] = uVar3;
  }
  if ((*(char *)(iVar9 + 2) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xb] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xc] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xd] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xe] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0xf] = uVar3;
  }
  if ((*(char *)(iVar9 + 3) == '\0') || (param_2 == (undefined2 *)0x0)) {
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x10] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x11] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x12] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x13] = uVar3;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = rw_audio_core_Layer3Dec_GetSize(this,iVar8);
      uVar3 = (undefined2)uVar4;
    }
    puVar1[0x14] = uVar3;
  }
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  return;
}

// FUN_0115bfd0 @ 0x0115bfd0 (SporeApp(V2).c:2132228) [code_label, frame]
void FUN_0115bfd0(void *this, int param_1, uint param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0115c0f0();
  extern uint LAB_0115c198();
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  cVar1 = *(char *)((int)this + 0x44);
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  iVar6 = param_2 + param_1 * 2;
  uVar3 = *(ushort *)((int)this + iVar6 * 0x18 + 0x158);
  uVar8 = (uint)uVar3;
  iVar6 = iVar6 * 0x18;
  uVar7 = 0;
  iVar9 = 0;
  local_10[0] = 0;
  if (*(char *)((int)this + iVar6 + 0x15c) == '\x02') {
    cVar2 = *(char *)((int)this + iVar6 + 0x15d);
    if (cVar2 == '\0') {
      param_2 = 1;
    }
    else {
      param_2 = (cVar2 != '\x01') - 1 & 2;
    }
  }
  else {
    param_2 = 0;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x03')) || (param_1 != 1)) {
    if (uVar8 < 400) {
      local_10[0] = (uVar3 >> 4) / 5;
      local_10[1] = (uint)(uVar3 >> 4) % 5;
      *(undefined1 *)((int)this + iVar6 + 0x167) = 0;
      local_10[2] = uVar3 >> 2 & 3;
      local_10[3] = uVar8 & 3;
      iVar9 = 0;
    }
    else {
      if (uVar8 < 500) {
        local_10[1] = uVar8 - 400 >> 2;
        local_10[0] = local_10[1] / 5;
        local_10[1] = local_10[1] % 5;
        *(undefined1 *)((int)this + iVar6 + 0x167) = 0;
        iVar9 = 1;
        local_10[2] = uVar8 & 3;
      }
      else {
        if (0x1ff < uVar8) goto LAB_0115c0f0;
        local_10[0] = (uVar8 - 500) / 3;
        local_10[1] = (uVar8 - 500) % 3;
        local_10[2] = 0;
        *(undefined1 *)((int)this + iVar6 + 0x167) = 1;
        iVar9 = 2;
      }
      local_10[3] = 0;
    }
  }
LAB_0115c0f0: ;
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) && (param_1 == 1)) {
    uVar8 = (uint)(uVar3 >> 1);
    if (uVar8 < 0xb4) {
      local_10[0] = uVar8 / 0x24;
      local_10[1] = (uVar8 % 0x24) / 6;
      local_10[2] = (uVar8 % 0x24) % 6;
      iVar9 = 3;
    }
    else if (uVar8 < 0xf4) {
      local_10[0] = uVar8 + 0xc >> 4 & 3;
      local_10[1] = uVar8 - 4 >> 2 & 3;
      local_10[2] = uVar8 & 3;
      iVar9 = 4;
    }
    else {
      if (0xfe < uVar8) goto LAB_0115c198;
      local_10[0] = (uVar8 - 0xf4) / 3;
      local_10[1] = (uVar8 - 0xf4) % 3;
      local_10[2] = 0;
      iVar9 = 5;
    }
    local_10[3] = 0;
    *(undefined1 *)((int)this + iVar6 + 0x167) = 0;
  }
LAB_0115c198: ;
  memset(param_3,0,0x2d);
  iVar9 = param_2 + iVar9 * 3;
  iVar6 = 0;
  do {
    uVar8 = 0;
    if ((&DAT_014cb358)[uVar7 + iVar9 * 4] != '\0') {
      do {
        uVar4 = 0;
        if (local_10[uVar7] != 0) {
          uVar5 = rw_audio_core_Layer3Dec_GetSize(this,local_10[uVar7]);
          uVar4 = (undefined1)uVar5;
        }
        *(undefined1 *)(iVar6 + (int)param_3) = uVar4;
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 1;
      } while (uVar8 < (byte)(&DAT_014cb358)[uVar7 + iVar9 * 4]);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}
#undef local_10

// FUN_0115c200 @ 0x0115c200 (SporeApp(V2).c:2132344) [frame]
void FUN_0115c200(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
#define local_38 GHIDRA_FARR(byte, [56], 0x38)
  
  iVar5 = (param_2 + param_1 * 2) * 0x18;
  puVar2 = (ushort *)(param_1 * 0x7c + 0x1b4 + (int)this);
  FUN_0115bfd0(this,param_1,param_2,local_38);
  if ((*(char *)((int)this + iVar5 + 0x15b) != '\0') &&
     (*(char *)((int)this + iVar5 + 0x15c) == '\x02')) {
    if (*(char *)((int)this + iVar5 + 0x15d) != '\0') {
      *puVar2 = (ushort)local_38[0];
      puVar2[1] = (ushort)local_38[1];
      puVar2[2] = (ushort)local_38[2];
      puVar2[3] = (ushort)local_38[3];
      puVar2[4] = (ushort)local_38[4];
      puVar2[5] = (ushort)local_38[5];
      puVar2[6] = (ushort)local_38[6];
      puVar2[7] = (ushort)local_38[7];
      pbVar1 = local_38 + 9;
      puVar4 = puVar2 + 0x27;
      iVar5 = 9;
      do {
        puVar4[-0xd] = (ushort)pbVar1[-1];
        *puVar4 = (ushort)*pbVar1;
        puVar4[0xd] = (ushort)pbVar1[1];
        pbVar1 = pbVar1 + 3;
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar2 = puVar2 + 0x23;
      iVar5 = 3;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0xd;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    pbVar1 = local_38 + 1;
    puVar4 = puVar2 + 0x24;
    iVar5 = 0xc;
    do {
      puVar4[-0xd] = (ushort)pbVar1[-1];
      *puVar4 = (ushort)*pbVar1;
      puVar4[0xd] = (ushort)pbVar1[1];
      pbVar1 = pbVar1 + 3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar2[0x23] = 0;
    puVar2[0x30] = 0;
    puVar2[0x3d] = 0;
    return;
  }
  uVar3 = 0;
  do {
    puVar2[uVar3] = (ushort)local_38[uVar3];
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x15);
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  return;
}
#undef local_38

// FUN_0115c360 @ 0x0115c360 (SporeApp(V2).c:2132416) [code_label, frame]
void FUN_0115c360(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x148);
  extern uint LAB_0115c568();
  extern uint LAB_0115c726();
  byte *pbVar1;
  float *pfVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_120 GHIDRA_FARR(int, [4], 0x120)
#define asStack_110 GHIDRA_FARR(short, [32], 0x110)
#define local_d0 GHIDRA_FARR(float, [32], 0xd0)
#define local_50 GHIDRA_FARR(short, [38], 0x50)
  
  iVar14 = param_2 + param_1 * 2;
  iVar9 = (uint)*(ushort *)((int)this + iVar14 * 0x18 + 0x154) + param_4;
  iVar14 = iVar14 * 0x18;
  local_148 = 0;
  if ((*(char *)((int)this + iVar14 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar14 + 0x15c) != '\x02')) {
    uVar17 = (uint)*(byte *)((int)this + iVar14 + 0x15e);
    iVar13 = (uint)*(byte *)((int)this + 0x3c) * 0x1e;
    local_120[1] = (int)*(short *)(&DAT_014cb4d4 +
                                  (*(byte *)((int)this + iVar14 + 0x15f) + uVar17 + iVar13) * 2);
    local_120[0] = (int)*(short *)(&DAT_014cb4d2 + (uVar17 + iVar13) * 2);
  }
  else {
    local_120[0] = 0x24;
    local_120[1] = 0x240;
  }
  local_120[2] = (uint)*(ushort *)((int)this + iVar14 + 0x156) * 2;
  sVar18 = 0;
  if (local_120[2] <= local_120[0]) {
    local_120[0] = local_120[2];
  }
  if (local_120[2] <= local_120[1]) {
    local_120[1] = local_120[2];
  }
  fVar3 = *(float *)(*(int *)((int)this + 0x2b0) +
                    (0xff - (uint)*(byte *)((int)this + iVar14 + 0x15a)) * 4);
  fVar20 = -fVar3;
  local_134 = (int *)((int)this + 0x2b4);
  local_13c = 0;
  do {
    bVar4 = (&DAT_014cbcc0)[*(byte *)((int)this + local_13c + iVar14 + 0x160)];
    uVar17 = (uint)bVar4;
    local_120[3] = *local_134;
    if (*local_134 == 0) {
      memset((void *)(param_3 + sVar18 * 4),0,(local_120[local_13c] - (int)sVar18) * 4);
      sVar18 = (short)local_120[local_13c];
    }
    else {
      iVar13 = local_120[local_13c];
      uVar16 = local_148;
      for (; local_148 = uVar16, sVar18 < iVar13; sVar18 = sVar18 + 2) {
        iVar10 = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
                 *(int *)((int)this + 0x30);
        iVar11 = *(int *)((int)this + 0x30);
        while ((iVar11 < 0x19 && (iVar15 = *(int *)((int)this + 0x30), iVar15 + iVar10 < iVar9))) {
          bVar5 = **(byte **)((int)this + 0x20);
          iVar11 = iVar15 + 8;
          *(byte **)((int)this + 0x20) = *(byte **)((int)this + 0x20) + 1;
          *(uint *)((int)this + 0x2c) =
               *(uint *)((int)this + 0x2c) | (uint)bVar5 << (0x18U - (char)iVar15 & 0x1f);
          *(int *)((int)this + 0x30) = iVar11;
        }
        uVar6 = *(ushort *)(local_120[3] + (uint)*(byte *)((int)this + 0x2f) * 2);
        if ((short)uVar6 < 0) {
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -8;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 8;
          psVar12 = (short *)(local_120[3] + (short)uVar6 * -2);
          sVar7 = *psVar12;
          while (uVar19 = (uint)sVar7, (int)uVar19 < 0) {
            psVar12 = psVar12 + 1;
            if (*(int *)((int)this + 0x2c) < 0) {
              psVar12 = psVar12 + -uVar19;
            }
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
            sVar7 = *psVar12;
          }
        }
        else {
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) - (int)((short)uVar6 >> 8);
          uVar19 = uVar6 & 0xff;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << ((byte)(uVar6 >> 8) & 0x1f);
        }
        iVar11 = (int)uVar19 >> 4;
        uVar19 = uVar19 & 0xf;
        if (iVar11 == 0xf) {
          if (uVar17 != 0) {
            iVar11 = (*(uint *)((int)this + 0x2c) >> (0x20 - bVar4 & 0x1f)) + 0xf;
            *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) << (bVar4 & 0x1f);
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) - uVar17;
            goto LAB_0115c560;
          }
LAB_0115c568: ;
          iVar15 = (int)sVar18;
          fVar21 = fVar3;
          if (*(int *)((int)this + 0x2c) < 0) {
            fVar21 = fVar20;
          }
          *(float *)(param_3 + iVar15 * 4) = fVar21;
          if (iVar11 < 0x20) {
            *(float *)(param_3 + iVar15 * 4) =
                 *(float *)(&DAT_014cb450 + iVar11 * 4) * *(float *)(param_3 + iVar15 * 4);
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          }
          else {
            asStack_110[uVar16] = sVar18;
            local_50[uVar16] = (short)iVar11;
            local_148 = uVar16 + 1;
            if (0x1f < (int)local_148) {
              FUN_01143e70(local_148,local_50,local_d0);
              iVar11 = 0;
              if (3 < (int)local_148) {
                do {
                  *(float *)(param_3 + asStack_110[iVar11] * 4) =
                       local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar11] * 4);
                  *(float *)(param_3 + asStack_110[iVar11 + 1] * 4) =
                       local_d0[iVar11 + 1] * *(float *)(param_3 + asStack_110[iVar11 + 1] * 4);
                  *(float *)(param_3 + asStack_110[iVar11 + 2] * 4) =
                       local_d0[iVar11 + 2] * *(float *)(param_3 + asStack_110[iVar11 + 2] * 4);
                  iVar15 = iVar11 + 3;
                  iVar8 = iVar11 + 3;
                  iVar11 = iVar11 + 4;
                  *(float *)(param_3 + asStack_110[iVar15] * 4) =
                       local_d0[iVar8] * *(float *)(param_3 + asStack_110[iVar15] * 4);
                } while (iVar11 < (int)(uVar16 - 2));
              }
              for (; iVar11 < (int)local_148; iVar11 = iVar11 + 1) {
                *(float *)(param_3 + asStack_110[iVar11] * 4) =
                     local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar11] * 4);
              }
              local_148 = 0;
            }
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          }
        }
        else {
LAB_0115c560: ;
          if (iVar11 != 0) goto LAB_0115c568;
          *(undefined4 *)(param_3 + sVar18 * 4) = 0;
        }
        iVar11 = *(int *)((int)this + 0x30);
        while ((iVar11 < 0x19 && (iVar15 = *(int *)((int)this + 0x30), iVar15 + iVar10 < iVar9))) {
          iVar11 = iVar15 + 8;
          *(uint *)((int)this + 0x2c) =
               *(uint *)((int)this + 0x2c) |
               (uint)**(byte **)((int)this + 0x20) << (0x18U - (char)iVar15 & 0x1f);
          *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
          *(int *)((int)this + 0x30) = iVar11;
        }
        if (uVar19 == 0xf) {
          if (uVar17 != 0) {
            uVar19 = (*(uint *)((int)this + 0x2c) >> (0x20 - bVar4 & 0x1f)) + 0xf;
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) - uVar17;
            *(uint *)((int)this + 0x2c) = *(uint *)((int)this + 0x2c) << (bVar4 & 0x1f);
            goto LAB_0115c71e;
          }
LAB_0115c726: ;
          pfVar2 = (float *)(param_3 + 4 + sVar18 * 4);
          fVar21 = fVar3;
          if (*(int *)((int)this + 0x2c) < 0) {
            fVar21 = fVar20;
          }
          *pfVar2 = fVar21;
          if ((int)uVar19 < 0x20) {
            *pfVar2 = *(float *)(&DAT_014cb450 + uVar19 * 4) * *pfVar2;
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          }
          else {
            asStack_110[local_148] = sVar18 + 1;
            local_50[local_148] = (short)uVar19;
            uVar16 = local_148 + 1;
            if (0x1f < (int)uVar16) {
              FUN_01143e70(uVar16,local_50,local_d0);
              iVar11 = 0;
              if (3 < (int)uVar16) {
                do {
                  *(float *)(param_3 + asStack_110[iVar11] * 4) =
                       local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar11] * 4);
                  *(float *)(param_3 + asStack_110[iVar11 + 1] * 4) =
                       local_d0[iVar11 + 1] * *(float *)(param_3 + asStack_110[iVar11 + 1] * 4);
                  *(float *)(param_3 + asStack_110[iVar11 + 2] * 4) =
                       local_d0[iVar11 + 2] * *(float *)(param_3 + asStack_110[iVar11 + 2] * 4);
                  iVar10 = iVar11 + 3;
                  iVar15 = iVar11 + 3;
                  iVar11 = iVar11 + 4;
                  *(float *)(param_3 + asStack_110[iVar10] * 4) =
                       local_d0[iVar15] * *(float *)(param_3 + asStack_110[iVar10] * 4);
                } while (iVar11 < (int)(local_148 - 2));
              }
              for (; iVar11 < (int)uVar16; iVar11 = iVar11 + 1) {
                *(float *)(param_3 + asStack_110[iVar11] * 4) =
                     local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar11] * 4);
              }
              local_148 = 0;
              uVar16 = local_148;
            }
            local_148 = uVar16;
            *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
            *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          }
        }
        else {
LAB_0115c71e: ;
          if (uVar19 != 0) goto LAB_0115c726;
          *(undefined4 *)(param_3 + 4 + sVar18 * 4) = 0;
        }
        uVar16 = local_148;
      }
    }
    local_134 = local_134 + 1;
    local_13c = local_13c + 1;
    if (2 < local_13c) {
      FUN_01143e70(local_148,local_50,local_d0);
      iVar13 = 0;
      if (3 < (int)local_148) {
        do {
          *(float *)(param_3 + asStack_110[iVar13] * 4) =
               local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
          *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
               local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
          *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
               local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
          iVar11 = iVar13 + 3;
          iVar10 = iVar13 + 3;
          iVar13 = iVar13 + 4;
          *(float *)(param_3 + asStack_110[iVar11] * 4) =
               local_d0[iVar10] * *(float *)(param_3 + asStack_110[iVar11] * 4);
        } while (iVar13 < (int)(local_148 - 3));
      }
      for (; iVar13 < (int)local_148; iVar13 = iVar13 + 1) {
        *(float *)(param_3 + asStack_110[iVar13] * 4) =
             local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
      }
      iVar13 = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
               *(int *)((int)this + 0x30);
      iVar14 = (uint)*(byte *)((int)this + iVar14 + 0x163) * 8;
      for (; (iVar13 < iVar9 && (sVar18 < 0x240)); sVar18 = sVar18 + 4) {
        iVar11 = *(int *)((int)this + 0x30);
        while ((iVar11 < 0x19 && (iVar10 = *(int *)((int)this + 0x30), iVar10 + iVar13 < iVar9))) {
          iVar11 = iVar10 + 8;
          *(uint *)((int)this + 0x2c) =
               *(uint *)((int)this + 0x2c) |
               (uint)**(byte **)((int)this + 0x20) << (0x18U - (char)iVar10 & 0x1f);
          *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
          *(int *)((int)this + 0x30) = iVar11;
        }
        iVar13 = *(int *)(&DAT_015c0004 + iVar14);
        uVar17 = *(uint *)((int)this + 0x2c) >> ((&DAT_015c000a)[iVar14] & 0x1f);
        *(int *)((int)this + 0x30) =
             *(int *)((int)this + 0x30) - (uint)*(byte *)(iVar13 + 1 + uVar17 * 2);
        *(int *)((int)this + 0x2c) =
             *(int *)((int)this + 0x2c) << (*(byte *)(iVar13 + 1 + uVar17 * 2) & 0x1f);
        pbVar1 = (byte *)(iVar13 + uVar17 * 2);
        if ((*(byte *)(iVar13 + uVar17 * 2) & 8) == 0) {
          *(undefined4 *)(param_3 + sVar18 * 4) = 0;
        }
        else if (*(int *)((int)this + 0x2c) < 0) {
          *(float *)(param_3 + sVar18 * 4) = fVar20;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        else {
          *(float *)(param_3 + sVar18 * 4) = fVar3;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        iVar13 = (int)sVar18;
        if ((*pbVar1 & 4) == 0) {
          *(undefined4 *)(param_3 + 4 + iVar13 * 4) = 0;
        }
        else if (*(int *)((int)this + 0x2c) < 0) {
          *(float *)(param_3 + 4 + iVar13 * 4) = fVar20;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        else {
          *(float *)(param_3 + 4 + iVar13 * 4) = fVar3;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        if ((*pbVar1 & 2) == 0) {
          *(undefined4 *)(param_3 + 8 + iVar13 * 4) = 0;
        }
        else if (*(int *)((int)this + 0x2c) < 0) {
          *(float *)(param_3 + 8 + iVar13 * 4) = fVar20;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        else {
          *(float *)(param_3 + 8 + iVar13 * 4) = fVar3;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        if ((*pbVar1 & 1) == 0) {
          *(undefined4 *)(param_3 + 0xc + iVar13 * 4) = 0;
        }
        else if (*(int *)((int)this + 0x2c) < 0) {
          *(float *)(param_3 + 0xc + iVar13 * 4) = fVar20;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        else {
          *(float *)(param_3 + 0xc + iVar13 * 4) = fVar3;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) << 1;
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
        iVar13 = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
                 *(int *)((int)this + 0x30);
      }
      if (iVar9 < iVar13) {
        uVar17 = iVar13 + (*(int *)((int)this + 0x30) - iVar9);
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) - (uVar17 >> 3);
        uVar17 = uVar17 & 7;
        *(uint *)((int)this + 0x30) = uVar17;
        if (uVar17 != 0) {
          *(uint *)((int)this + 0x2c) =
               (uint)*(byte *)(*(int *)((int)this + 0x20) + -1) << (0x20U - (char)uVar17 & 0x1f);
        }
        sVar18 = sVar18 + -4;
      }
      iVar14 = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
               *(int *)((int)this + 0x30);
      if (iVar14 < iVar9) {
        rw_audio_core_Layer3Dec_GetSize(this,iVar9 - iVar14);
      }
      if (sVar18 < 0x240) {
        memset((void *)(param_3 + sVar18 * 4),0,(0x240 - sVar18) * 4);
      }
      return;
    }
  } while( true );
}
#undef local_148
#undef local_13c
#undef local_134
#undef local_120
#undef asStack_110
#undef local_d0
#undef local_50

// FUN_0115cbb0 @ 0x0115cbb0 (SporeApp(V2).c:2132776)
undefined4 FUN_0115cbb0(void *this, uint param_1)
{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  byte local_4;
  
  uVar2 = param_1 >> 6 & 3;
  *(byte *)((int)this + 0x44) = (byte)param_1 & 3;
  local_4 = (byte)(param_1 >> 4) & 3;
  bVar3 = (byte)(param_1 >> 2) & 3;
  bVar4 = uVar2 != 3;
  *(byte *)((int)this + 0x3e) = (byte)uVar2 & 1;
  *(byte *)((int)this + 0x43) = bVar3;
  *(undefined1 *)((int)this + 0x16) = 3;
  *(bool *)((int)this + 0x3b) = bVar4;
  *(bool *)((int)this + 0x3a) = uVar2 == 0;
  if (uVar2 == 0) {
    *(byte *)((int)this + 0x41) = local_4 + 6;
  }
  else {
    *(byte *)((int)this + 0x41) = bVar4 * '\x03' + local_4;
    *(byte *)((int)this + 0x3c) = (bVar4 - 1U & 3) + local_4;
  }
  *(char *)((int)this + 0x18) = (bVar3 != 3) + '\x01';
  uVar1 = *(ushort *)(&DAT_014ce43c + (uint)*(byte *)((int)this + 0x41) * 2);
  *(uint *)((int)this + 8) = (uint)uVar1;
  *(uint *)((int)this + 4) = (uint)uVar1;
  return 0;
}

// rw_audio_core_EALayer3Core_Open @ 0x0115cc60 (SporeApp(V2).c:2132811)
undefined4 rw_audio_core_EALayer3Core_Open(void *this, byte *param_1)
{
  if (*(char *)((int)this + 0x17) != '\0') {
    rw_audio_core_CMpegBase_Close((int)this);
  }
  *(undefined1 *)((int)this + 0x17) = 1;
  *(byte **)((int)this + 0x20) = param_1;
  *(byte **)((int)this + 0x24) = param_1;
  FUN_01148a40(this,(uint)*param_1);
  *(undefined2 *)((int)this + 0x14) = 0x240;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined1 *)((int)this + 0x38) = 1;
  *(undefined1 *)((int)this + 0x39) = 1;
  FUN_01148cb0((int)this);
  return 0;
}

// FUN_0115ccb0 @ 0x0115ccb0 (SporeApp(V2).c:2132834) [ci_lift, frame]
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012
#define _DAT_015c0004 (*(undefined4 *)GIMG(0x15c0004))
#define _DAT_015c0008 (*(undefined4 *)GIMG(0x15c0008))
#define _DAT_015c000a (*(undefined4 *)GIMG(0x15c000a))
#define _DAT_015c000c (*(undefined4 *)GIMG(0x15c000c))
#define _DAT_015c0010 (*(undefined4 *)GIMG(0x15c0010))
#define _DAT_015c0012 (*(undefined4 *)GIMG(0x15c0012))
undefined4 FUN_0115ccb0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x3f40);
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
#define local_3f40 GHIDRA_FVAR(float *, 0x3f40)
#define local_3f3c GHIDRA_FARR(float *, [3], 0x3f3c)
#define local_3f30 GHIDRA_FVAR(char *, 0x3f30)
#define local_3f2c GHIDRA_FVAR(int, 0x3f2c)
#define local_3f28 GHIDRA_FVAR(undefined2 *, 0x3f28)
#define local_3f24 GHIDRA_FARR(undefined4, [2], 0x3f24)
#define local_3f1c GHIDRA_FARR(undefined1, [12], 0x3f1c)
#define local_3f10 GHIDRA_FARR(undefined1, [2304], 0x3f10)
#define local_3610 GHIDRA_FARR(undefined1, [4608], 0x3610)
#define local_2410 GHIDRA_FARR(undefined1, [2304], 0x2410)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x115ccc0;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  uVar2 = rw_audio_core_Layer3Dec_GetSize(this,8);
  FUN_0115cbb0(this,uVar2);
  local_3f3c[1] = (float *)local_1210;
  *(undefined1 **)((int)this + 0x150) = local_3f1c;
  local_3f3c[0] = local_1b10;
  local_3f24[0] = *param_1;
  local_3f24[1] = param_1[1];
  local_3f3c[2] = local_910;
  puVar3 = (undefined2 *)rw_audio_core_Layer3Dec_GetSize(this,1);
  local_3f28 = puVar3;
  FUN_0115b580(this,(int)puVar3);
  uVar2 = 0;
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)((int)this + 0x2ac);
  if (*(char *)((int)this + 0x18) != '\0') {
    local_3f40 = (float *)((int)this + (int)puVar3 * 0x18 + 0x160);
    do {
      local_3f30 = (char *)((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
                           *(int *)((int)this + 0x30));
      if (*(char *)((int)this + 0x3e) == '\x01') {
        FUN_0115b910(this,uVar2,puVar3);
      }
      else {
        FUN_0115c200(this,uVar2,(uint)puVar3);
      }
      iVar4 = 0;
      local_3f2c = (*(char *)((int)local_3f40 + -5) == '\0') + 2;
      if (local_3f2c != 0) {
        puVar5 = (undefined4 *)((int)this + 0x2b4);
        do {
          *puVar5 = *(undefined4 *)((int)this + (uint)*(byte *)((int)local_3f40 + iVar4) * 8 + 0x54)
          ;
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar4 < local_3f2c);
      }
      _DAT_015c0008 = 6;
      _DAT_015c000a = 0x1a;
      _DAT_015c0012 = 0x1c;
      _DAT_015c0004 = &DAT_014cbc20;
      _DAT_015c000c = &DAT_014cbca0;
      _DAT_015c0010 = 4;
      FUN_0115c360(this,uVar2,(int)puVar3,(int)local_3f3c[uVar2],(int)local_3f30);
      FUN_01144020(this,uVar2,(int)puVar3,(int)local_3f3c[uVar2]);
      local_3f40 = (float *)((int)local_3f40 + 0x30);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(byte *)((int)this + 0x18));
  }
  if (1 < *(byte *)((int)this + 0x18)) {
    *(undefined1 **)((int)this + 0x2c8) = local_2410;
    *(undefined1 **)((int)this + 0x2cc) = local_3f10;
    *(undefined1 **)((int)this + 0x2d0) = local_3610;
    FUN_011443b0(this,(int)puVar3,(int)local_1b10);
  }
  pfVar7 = (float *)0x0;
  if (*(char *)((int)this + 0x18) != '\0') {
    local_3f30 = (char *)((int)this + (int)puVar3 * 0x18 + 0x15c);
    do {
      if ((local_3f30[-1] == '\0') || (*local_3f30 != '\x02')) {
        pfVar6 = local_3f3c[(int)pfVar7];
        local_3f3c[(int)pfVar7] = local_3f3c[2];
        local_3f3c[2] = pfVar6;
      }
      else {
        FUN_01145d10(this,(int)pfVar7,(int)puVar3,local_3f3c[(int)pfVar7],local_3f3c[2]);
      }
      FUN_01146200(this,(int)pfVar7,(int)puVar3,local_3f3c[2]);
      FUN_01165fa0((uint)local_3f3c[2],(int)local_3f3c[(int)pfVar7]);
      pfVar6 = local_3f3c[(int)pfVar7];
      *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)((int)this + 0x2c0);
      FUN_011467f0(this,(int)pfVar7,(int)puVar3,pfVar6);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
      if (*(int *)((int)this + 0x34) != 0) {
        FUN_01148a20((int)this);
        *(undefined4 *)((int)this + 0x34) = 0;
      }
      pfVar6 = local_3f3c[(int)pfVar7];
      rw_audio_core_FrequencyInversionX4SSE((int)pfVar6);
      rw_audio_core_ReorderForFPolySynthSSE(pfVar6,local_3f3c[2]);
      pfVar6 = (float *)local_3f24[(int)pfVar7];
      local_3f40 = local_3f3c[2];
      local_3f2c = 0x12;
      do {
        FUN_01148710(this,pfVar7,pfVar6,local_3f40);
        local_3f40 = local_3f40 + 0x20;
        pfVar6 = pfVar6 + 0x20;
        local_3f2c = local_3f2c + -1;
      } while (local_3f2c != 0);
      bVar1 = *(byte *)((int)this + 0x18);
      local_3f30 = local_3f30 + 0x30;
      local_3f24[(int)pfVar7] = pfVar6;
      pfVar7 = (float *)((int)pfVar7 + 1);
      puVar3 = local_3f28;
    } while (pfVar7 < (float *)(uint)bVar1);
  }
  uVar2 = -*(int *)((int)this + 0x30) & 7;
  if (uVar2 != 0) {
    rw_audio_core_Layer3Dec_GetSize(this,8 - uVar2);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
             *(int *)((int)this + 0x30)) >> 3;
  return 0;
}
#undef local_3f40
#undef local_3f3c
#undef local_3f30
#undef local_3f2c
#undef local_3f28
#undef local_3f24
#undef local_3f1c
#undef local_3f10
#undef local_3610
#undef local_2410
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012

// FUN_0115cfb0 @ 0x0115cfb0 (SporeApp(V2).c:2132967)
void FUN_0115cfb0(int param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(ushort *)(param_1 + 0xe) * uVar3;
      *(float *)(iVar1 + iVar2 * 4) =
           *(float *)(param_2 + uVar3 * 4) * 0.9411765 + *(float *)(iVar1 + iVar2 * 4);
      *(float *)(iVar1 + 4 + iVar2 * 4) =
           *(float *)(param_2 + uVar3 * 4) * 0.88235295 + *(float *)(iVar1 + 4 + iVar2 * 4);
      iVar1 = iVar1 + iVar2 * 4;
      *(float *)(iVar1 + 8) = *(float *)(param_2 + uVar3 * 4) * 0.8235294 + *(float *)(iVar1 + 8);
      *(float *)(iVar1 + 0xc) =
           *(float *)(param_2 + uVar3 * 4) * 0.7647059 + *(float *)(iVar1 + 0xc);
      *(float *)(iVar1 + 0x10) =
           *(float *)(param_2 + uVar3 * 4) * 0.7058824 + *(float *)(iVar1 + 0x10);
      *(float *)(iVar1 + 0x14) =
           *(float *)(param_2 + uVar3 * 4) * 0.64705884 + *(float *)(iVar1 + 0x14);
      *(float *)(iVar1 + 0x18) =
           *(float *)(param_2 + uVar3 * 4) * 0.5882353 + *(float *)(iVar1 + 0x18);
      *(float *)(iVar1 + 0x1c) =
           *(float *)(param_2 + uVar3 * 4) * 0.5294118 + *(float *)(iVar1 + 0x1c);
      *(float *)(iVar1 + 0x20) =
           *(float *)(param_2 + uVar3 * 4) * 0.47058824 + *(float *)(iVar1 + 0x20);
      *(float *)(iVar1 + 0x24) =
           *(float *)(param_2 + uVar3 * 4) * 0.4117647 + *(float *)(iVar1 + 0x24);
      *(float *)(iVar1 + 0x28) =
           *(float *)(param_2 + uVar3 * 4) * 0.3529412 + *(float *)(iVar1 + 0x28);
      *(float *)(iVar1 + 0x2c) =
           *(float *)(param_2 + uVar3 * 4) * 0.29411766 + *(float *)(iVar1 + 0x2c);
      *(float *)(iVar1 + 0x30) =
           *(float *)(param_2 + uVar3 * 4) * 0.23529412 + *(float *)(iVar1 + 0x30);
      *(float *)(iVar1 + 0x34) =
           *(float *)(param_2 + uVar3 * 4) * 0.1764706 + *(float *)(iVar1 + 0x34);
      *(float *)(iVar1 + 0x38) =
           *(float *)(param_2 + uVar3 * 4) * 0.11764706 + *(float *)(iVar1 + 0x38);
      *(float *)(iVar1 + 0x3c) =
           *(float *)(param_2 + uVar3 * 4) * 0.05882353 + *(float *)(iVar1 + 0x3c);
      *(undefined4 *)(param_2 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return;
}

// FUN_0115d180 @ 0x0115d180 (SporeApp(V2).c:2133020) [ci_lift, vcall_unknown_this]
uint FUN_0115d180_ghidra(void *this, int param_1, uint param_2)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = 0;
  if (*(char *)((int)this + 0x33) == '\0') {
    if (0 < (int)param_2) {
      do {
        iVar5 = *(int *)((int)this +
                        *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14 + 0xc)
        ;
        if (iVar5 == 0) {
          return uVar4;
        }
        iVar5 = iVar5 - *(int *)((int)this + 0x1c);
        iVar3 = param_2 - uVar4;
        if (iVar5 <= (int)(param_2 - uVar4)) {
          iVar3 = iVar5;
        }
        (**(code **)((int)this + 0x14))(this,param_1,iVar3);
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + iVar3;
        iVar5 = *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14;
        uVar4 = uVar4 + iVar3;
        if (*(int *)((int)this + 0x1c) == *(int *)((int)this + iVar5 + 0xc)) {
          *(undefined4 *)((int)this + iVar5 + 0xc) = 0;
          *(char *)((int)this + 0x31) = *(char *)((int)this + 0x31) + '\x01';
          if (*(byte *)((int)this + 0x32) <= *(byte *)((int)this + 0x31)) {
            *(undefined1 *)((int)this + 0x31) = 0;
          }
          *(undefined4 *)((int)this + 0x1c) =
               *(undefined4 *)
                ((int)this +
                *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14 + 8);
        }
      } while ((int)uVar4 < (int)param_2);
    }
  }
  else {
    uVar1 = *(ushort *)((int)this + 0x2c);
    iVar5 = *(int *)((int)this + 0x28) + (int)this;
    if (uVar1 != 0) {
      uVar4 = (uint)uVar1;
      if ((int)param_2 <= (int)(uint)uVar1) {
        uVar4 = param_2;
      }
      uVar6 = 0;
      if (*(char *)((int)this + 0x2e) != '\0') {
        do {
          memcpy((void *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * uVar6 * 4),
                 (void *)(*(int *)(iVar5 + 4) +
                         ((*(ushort *)(iVar5 + 0xe) * uVar6 - (uint)*(ushort *)((int)this + 0x2c)) +
                         (uint)*(ushort *)(iVar5 + 0xc)) * 4),uVar4 * 4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(byte *)((int)this + 0x2e));
      }
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + uVar4;
      *(short *)((int)this + 0x2c) = *(short *)((int)this + 0x2c) - (short)uVar4;
      iVar3 = *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14;
      if (*(int *)((int)this + 0x1c) == *(int *)((int)this + iVar3 + 0xc)) {
        *(undefined4 *)((int)this + iVar3 + 0xc) = 0;
        *(char *)((int)this + 0x31) = *(char *)((int)this + 0x31) + '\x01';
        if (*(byte *)((int)this + 0x32) <= *(byte *)((int)this + 0x31)) {
          *(undefined1 *)((int)this + 0x31) = 0;
        }
        *(undefined4 *)((int)this + 0x1c) =
             *(undefined4 *)
              ((int)this + *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14 + 8
              );
      }
    }
    if ((int)uVar4 < (int)param_2) {
      while (iVar3 = *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14,
            *(int *)((int)this + iVar3 + 0xc) != 0) {
        uVar6 = param_2 - uVar4;
        iVar2 = (**(code **)((int)this + 0x14))(this,iVar5,uVar6);
        iVar3 = *(int *)((int)this + iVar3 + 0xc) - *(int *)((int)this + 0x1c);
        if (iVar3 <= iVar2) {
          iVar2 = iVar3;
        }
        *(short *)((int)this + 0x2c) = (short)iVar2;
        *(short *)(iVar5 + 0xc) = (short)iVar2;
        if ((int)(uint)*(ushort *)((int)this + 0x2c) < (int)uVar6) {
          uVar6 = (uint)*(ushort *)((int)this + 0x2c);
        }
        uVar7 = 0;
        if (*(char *)((int)this + 0x2e) != '\0') {
          do {
            memcpy((void *)(*(int *)(param_1 + 4) + (*(ushort *)(param_1 + 0xe) * uVar7 + uVar4) * 4
                           ),(void *)(*(int *)(iVar5 + 4) + *(ushort *)(iVar5 + 0xe) * uVar7 * 4),
                   uVar6 * 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(byte *)((int)this + 0x2e));
        }
        *(short *)((int)this + 0x2c) = *(short *)((int)this + 0x2c) - (short)uVar6;
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + uVar6;
        iVar3 = *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14;
        uVar4 = uVar4 + uVar6;
        if (*(int *)((int)this + 0x1c) == *(int *)((int)this + iVar3 + 0xc)) {
          *(undefined4 *)((int)this + iVar3 + 0xc) = 0;
          *(char *)((int)this + 0x31) = *(char *)((int)this + 0x31) + '\x01';
          if (*(byte *)((int)this + 0x32) <= *(byte *)((int)this + 0x31)) {
            *(undefined1 *)((int)this + 0x31) = 0;
          }
          *(undefined4 *)((int)this + 0x1c) =
               *(undefined4 *)
                ((int)this +
                *(int *)((int)this + 0x24) + (uint)*(byte *)((int)this + 0x31) * 0x14 + 8);
        }
        if ((int)param_2 <= (int)uVar4) {
          return uVar4;
        }
      }
    }
  }
  return uVar4;
}

// FUN_0115d3f0 @ 0x0115d3f0 (SporeApp(V2).c:2133146)
void FUN_0115d3f0(int param_1)
{
  int iVar1;
  
  *(char *)(param_1 + 0x1c9) = *(char *)(param_1 + 0x1c9) + '\x01';
  if (*(char *)(param_1 + 0x1c9) == *(char *)(param_1 + 0x1ca)) {
    *(undefined1 *)(param_1 + 0x1c9) = 0;
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x1c9) * 0x30 + (uint)*(ushort *)(param_1 + 0x1c4) + param_1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if ((*(char *)(iVar1 + 0x2a) != '\x04') && (*(char *)(iVar1 + 0x2a) != '\0')) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}

// FUN_0115d470 @ 0x0115d470 (SporeApp(V2).c:2133169)
void FUN_0115d470(int param_1, int param_2, double param_3_, int param_4, int param_5, uint param_6)
{
  float param_3 = (float)param_3_;
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = param_4 + param_5 * 6;
  uVar3 = (uint)(byte)(&DAT_014dd46a)[iVar1 * 2];
  if (uVar3 <= (byte)(&DAT_014dd46b)[iVar1 * 2]) {
    do {
      bVar2 = (&DAT_014dd4c0)[uVar3];
      FUN_011342c0(*(float **)(param_1 + (uint)(bVar2 >> 5) * 4),
                   *(float **)(param_2 + (bVar2 >> 2 & 7) * 4),
                   *(float *)(&DAT_014dd46c + (bVar2 & 3) * 4) * param_3,param_6);
      uVar3 = uVar3 + 1;
    } while (uVar3 <= (byte)(&DAT_014dd46b)[iVar1 * 2]);
  }
  return;
}

// rw_audio_core_DelayLine_SetDelay @ 0x0115d5c0 (SporeApp(V2).c:2133220)
void rw_audio_core_DelayLine_SetDelay(void *this, int param_1)
{
  if (param_1 != *(int *)((int)this + 0x28)) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x28);
    *(int *)((int)this + 0x28) = param_1;
    *(undefined1 *)((int)this + 0x38) = 1;
  }
  return;
}

// rw_audio_core_DelayLine_SetLocalBuffer @ 0x0115d5e0 (SporeApp(V2).c:2133233)
void rw_audio_core_DelayLine_SetLocalBuffer(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return;
}

// rw_audio_core_DelayLine_GetValidDelaySamples @ 0x0115d600 (SporeApp(V2).c:2133243)
int rw_audio_core_DelayLine_GetValidDelaySamples(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 0x20)) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return iVar1;
}

// FUN_0115d610 @ 0x0115d610 (SporeApp(V2).c:2133257)
void FUN_0115d610(void *this, int param_1, int param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x24) < *(int *)((int)this + 0x14)) {
    uVar1 = param_1 + -1 + *(int *)((int)this + 0x10);
    uVar2 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) - param_2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
    uVar2 = ((int)uVar2 < 1) - 1 & uVar2;
    iVar3 = 0;
    if (3 < (int)uVar2) {
      do {
        *(undefined4 *)(*(int *)(param_3 + 4) + iVar3 * 4) = 0;
        *(undefined4 *)(*(int *)(param_3 + 4) + 4 + iVar3 * 4) = 0;
        *(undefined4 *)(*(int *)(param_3 + 4) + 8 + iVar3 * 4) = 0;
        *(undefined4 *)(*(int *)(param_3 + 4) + 0xc + iVar3 * 4) = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 < (int)(uVar2 - 3));
    }
    for (; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
      *(undefined4 *)(*(int *)(param_3 + 4) + iVar3 * 4) = 0;
    }
    if (*(int *)(param_3 + 8) != 0) {
      uVar2 = (*(int *)((int)this + 0x2c) - param_2) - *(int *)((int)this + 0x24);
      uVar1 = *(int *)((int)this + 0x10) + 0x7f;
      if ((int)uVar1 <= (int)uVar2) {
        uVar2 = uVar1;
      }
      uVar1 = *(int *)((int)this + 0x10) + -1 + param_1;
      if ((int)uVar1 <= (int)uVar2) {
        uVar2 = uVar1;
      }
      uVar2 = uVar2 & ((int)uVar2 < 1) - 1;
      iVar3 = 0;
      if (3 < (int)uVar2) {
        do {
          *(undefined4 *)(*(int *)(param_3 + 8) + iVar3 * 4) = 0;
          *(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar3 * 4) = 0;
          *(undefined4 *)(*(int *)(param_3 + 8) + 8 + iVar3 * 4) = 0;
          *(undefined4 *)(*(int *)(param_3 + 8) + 0xc + iVar3 * 4) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 < (int)(uVar2 - 3));
      }
      for (; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
        *(undefined4 *)(*(int *)(param_3 + 8) + iVar3 * 4) = 0;
      }
    }
  }
  return;
}

// FUN_0115d730 @ 0x0115d730 (SporeApp(V2).c:2133315)
void * FUN_0115d730(void *this, uint *param_1, int *param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  void *_Dst;
  uint uVar6;
  int *local_c;
  uint local_4;
  
  local_c = param_2 + 2;
  *local_c = 0;
  if (param_3 == 2) {
    if (*param_2 < param_2[4]) {
      *local_c = 1;
      param_2[6] = 0;
    }
    else {
      *local_c = 0;
      param_2[6] = 1;
    }
  }
  _Dst = *(void **)((int)this + 8);
  if (0 < (int)param_3) {
    local_4 = param_3;
    uVar4 = param_2[*local_c * 4] + 0x1fU & 0xffffffe0;
    do {
      iVar1 = *local_c;
      uVar6 = param_2[iVar1 * 4] + 0x1fU & 0xffffffe0;
      iVar2 = uVar6 - param_2[iVar1 * 4];
      uVar5 = param_2[iVar1 * 4 + 1] + 0x1f + iVar2 & 0xffffffe0;
      if ((int)uVar4 < (int)uVar6) {
        param_2[iVar1 * 4 + 3] = (int)((int)_Dst + ((iVar2 - uVar6) + uVar4) * 4);
        uVar6 = uVar4 - (uVar6 - uVar5);
        uVar6 = ((int)uVar6 < 0) - 1 & uVar6;
        if (uVar6 == 0) {
          uVar6 = 0;
        }
        else {
          if ((int)uVar4 <= (int)uVar6) {
            uVar6 = uVar4;
          }
          pvVar3 = (void *)FUN_0114da40(this,param_1,uVar4);
          uVar5 = (int)(param_1[1] - (int)pvVar3) >> 2;
          param_3 = uVar6;
          if ((int)uVar5 <= (int)uVar6) {
            param_3 = uVar5;
          }
          memcpy(_Dst,pvVar3,param_3 * 4);
          memcpy((void *)(param_3 * 4 + (int)_Dst),(void *)*param_1,(uVar6 - param_3) * 4);
        }
        _Dst = (void *)((int)_Dst + uVar6 * 4);
        uVar6 = uVar4 + uVar6;
      }
      else {
        param_2[iVar1 * 4 + 3] = (int)((int)_Dst + iVar2 * 4);
        if (uVar5 != 0) {
          if ((int)uVar6 <= (int)uVar5) {
            uVar5 = uVar6;
          }
          pvVar3 = (void *)FUN_0114da40(this,param_1,uVar6);
          uVar4 = (int)(param_1[1] - (int)pvVar3) >> 2;
          param_3 = uVar5;
          if ((int)uVar4 <= (int)uVar5) {
            param_3 = uVar4;
          }
          memcpy(_Dst,pvVar3,param_3 * 4);
          memcpy((void *)(param_3 * 4 + (int)_Dst),(void *)*param_1,(uVar5 - param_3) * 4);
          uVar6 = uVar6 - uVar5;
          _Dst = (void *)((int)_Dst + uVar5 * 4);
        }
      }
      local_c = local_c + 4;
      local_4 = local_4 - 1;
      uVar4 = uVar6;
    } while (local_4 != 0);
  }
  return _Dst;
}

// FUN_0115d8e0 @ 0x0115d8e0 (SporeApp(V2).c:2133400) [frame]
int FUN_0115d8e0(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  void *pvVar2;
#define local_30 GHIDRA_FARR(uint, [4], 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  rw_audio_core_DelayLine_CalcChannelPointers(this,(int *)local_30,param_1,param_3);
  local_20 = *(int *)((int)this + 0x28);
  local_1c = *(int *)((int)this + 0x10) + -1 + param_2;
  uVar1 = 1;
  local_14 = 0;
  if (*(char *)((int)this + 0x38) != '\0') {
    local_10 = *(undefined4 *)((int)this + 0x2c);
    local_c = param_2;
    if (0x7f < param_2) {
      local_c = 0x80;
    }
    local_c = *(int *)((int)this + 0x10) + -1 + local_c;
    local_4 = 0;
    uVar1 = 2;
  }
  pvVar2 = FUN_0115d730(this,local_30,&local_20,uVar1);
  *(void **)(param_4 + 0x10) = pvVar2;
  *(undefined4 *)(param_4 + 4) = local_14;
  *(uint *)(param_4 + 8) = -(uint)(*(char *)((int)this + 0x38) != '\0') & local_4;
  FUN_0115d610(this,param_2,param_3,param_4);
  return param_2;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0115d990 @ 0x0115d990 (SporeApp(V2).c:2133438) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0115d990_ghidra(void *this, int param_1, int param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x238);
  undefined4 stack0x00000000;
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  void *_Src;
  float fVar5;
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_234 GHIDRA_FVAR(int, 0x234)
#define iStack_230 GHIDRA_FVAR(int, 0x230)
#define local_22c GHIDRA_FVAR(int, 0x22c)
#define local_228 GHIDRA_FVAR(float *, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define iStack_21c GHIDRA_FVAR(int, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define sStack_214 GHIDRA_FVAR(size_t, 0x214)
#define pvStack_210 GHIDRA_FVAR(void *, 0x210)
#define iStack_20c GHIDRA_FVAR(int, 0x20c)
#define local_200 GHIDRA_FARR(float, [128], 0x200)
  
  if (*(char *)((int)this + 0x38) != '\0') {
    fVar5 = 0.9921875;
    iVar2 = 0;
    do {
      local_200[iVar2] = fVar5;
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 - 0.0078125;
    } while (iVar2 < 0x80);
  }
  local_218 = 0;
  if (0 < *(int *)((int)this + 0x30)) {
    do {
      iVar2 = 0;
      local_234 = *(int *)(param_2 + 4) + (uint)*(ushort *)(param_2 + 0xe) * local_218 * 4;
      local_220 = *(int *)(param_3 + 4) + (uint)*(ushort *)(param_3 + 0xe) * local_218 * 4;
      local_22c = 0;
      local_228 = (float *)0x0;
      local_238 = 0;
      if (*(char *)((int)this + 0x38) != '\0') {
        local_228 = local_200;
        local_238 = 0x80;
      }
      iVar4 = local_218;
      if (0 < param_1) {
        do {
          iVar3 = FUN_0115d8e0(this,iVar4,param_1,iVar2,(int)&local_234);
          if (local_238 != 0) {
            iVar4 = local_238;
            if (iVar3 <= local_238) {
              iVar4 = iVar3;
            }
            local_228 = (float *)(&stack0x00000000 + local_238 * -4);
            (*(code *)**(undefined4 **)((int)this + 4))
                      ((void *)((int)this + 4), *(undefined4 **)((int)this + 4),iVar4,param_4,local_218,&local_234);
            local_238 = local_238 - iVar4;
            iVar1 = iVar4 * 4;
            local_234 = local_234 + iVar1;
            iStack_230 = iStack_230 + iVar1;
            local_22c = local_22c + iVar1;
            local_228 = (float *)((int)local_228 + iVar1);
            iStack_224 = iStack_224 + iVar1;
            iVar2 = iVar2 + iVar4;
            iVar3 = iVar3 - iVar4;
            local_220 = local_220 + iVar1;
            iVar4 = local_218;
          }
          if (iVar3 != 0) {
            local_22c = 0;
            local_228 = (float *)0x0;
            (*(code *)**(undefined4 **)((int)this + 4))
                      ((void *)((int)this + 4), *(undefined4 **)((int)this + 4),iVar3,param_4,iVar4,&local_234);
            iVar1 = iVar3 * 4;
            local_234 = local_234 + iVar1;
            iStack_230 = iStack_230 + iVar1;
            local_22c = local_22c + iVar1;
            local_228 = (float *)((int)local_228 + iVar1);
            iStack_224 = iStack_224 + iVar1;
            iVar2 = iVar2 + iVar3;
            local_220 = local_220 + iVar1;
          }
          rw_audio_core_DelayLine_CalcChannelPointers(this,(int *)&pvStack_210,iVar4,0);
          _Src = (void *)(iStack_224 + iVar2 * -4);
          _Dst = (void *)FUN_0114da40(this,(uint *)&pvStack_210,0);
          if (iVar2 < iStack_20c - (int)pvStack_210 >> 2) {
            iVar3 = iStack_20c - (int)_Dst >> 2;
            iStack_21c = iVar2;
            if (iVar3 <= iVar2) {
              iStack_21c = iVar3;
            }
            sStack_214 = iStack_21c * 4;
            memcpy(_Dst,_Src,sStack_214);
            memcpy(pvStack_210,(void *)(sStack_214 + (int)_Src),(iVar2 - iStack_21c) * 4);
          }
        } while (iVar2 < param_1);
      }
      local_218 = iVar4 + 1;
    } while (local_218 < *(int *)((int)this + 0x30));
  }
  iVar2 = *(int *)((int)this + 0x14);
  iVar3 = (*(int *)((int)this + 0x34) + param_1) % iVar2;
  *(int *)((int)this + 0x34) = iVar3;
  iVar4 = *(int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x18) < iVar3) {
    iVar4 = iVar3;
  }
  *(int *)((int)this + 0x34) = iVar4;
  iVar4 = *(int *)((int)this + 0x24) + param_1;
  if (iVar2 <= iVar4) {
    iVar4 = iVar2;
  }
  *(int *)((int)this + 0x24) = iVar4;
  iVar4 = param_1 + *(int *)((int)this + 0x20);
  *(undefined1 *)((int)this + 0x38) = 0;
  if (iVar2 <= iVar4) {
    *(int *)((int)this + 0x20) = iVar2;
    return;
  }
  *(int *)((int)this + 0x20) = iVar4;
  return;
}
#undef local_238
#undef local_234
#undef iStack_230
#undef local_22c
#undef local_228
#undef iStack_224
#undef local_220
#undef iStack_21c
#undef local_218
#undef sStack_214
#undef pvStack_210
#undef iStack_20c
#undef local_200

// FUN_0115dc10 @ 0x0115dc10 (SporeApp(V2).c:2133565)
void FUN_0115dc10(void *this, float *param_1, short *param_2, float *param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  short *psVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  iVar3 = *(int *)((int)this + 0x44);
  fVar26 = 1.0 / (float)(int)*param_2;
  if (0 < iVar3) {
    uVar1 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    iVar18 = (int)(short)((ulonglong)uVar1 >> 0x20);
    iVar19 = (int)(short)((ulonglong)uVar1 >> 0x30);
    iVar16 = (int)(short)uVar1;
    iVar17 = (int)(short)((ulonglong)uVar1 >> 0x10);
    iVar22 = (int)(short)((ulonglong)uVar2 >> 0x20);
    iVar23 = (int)(short)((ulonglong)uVar2 >> 0x30);
    iVar20 = (int)(short)uVar2;
    iVar21 = (int)(short)((ulonglong)uVar2 >> 0x10);
    psVar12 = param_2 + 8;
    pfVar15 = param_3;
    do {
      pfVar14 = pfVar15;
      pfVar13 = param_1;
      fVar27 = (float)iVar18;
      fVar28 = (float)iVar19;
      fVar24 = (float)iVar16;
      fVar25 = (float)iVar17;
      fVar31 = (float)iVar22;
      fVar32 = (float)iVar23;
      fVar29 = (float)iVar20;
      fVar30 = (float)iVar21;
      uVar1 = *(undefined8 *)(psVar12 + 8);
      uVar2 = *(undefined8 *)(psVar12 + 0xc);
      fVar4 = *pfVar13;
      fVar5 = pfVar13[1];
      fVar6 = pfVar13[2];
      fVar7 = pfVar13[3];
      fVar8 = pfVar13[4];
      fVar9 = pfVar13[5];
      fVar10 = pfVar13[6];
      fVar11 = pfVar13[7];
      iVar18 = (int)(short)((ulonglong)uVar1 >> 0x20);
      iVar19 = (int)(short)((ulonglong)uVar1 >> 0x30);
      iVar16 = (int)(short)uVar1;
      iVar17 = (int)(short)((ulonglong)uVar1 >> 0x10);
      iVar22 = (int)(short)((ulonglong)uVar2 >> 0x20);
      iVar23 = (int)(short)((ulonglong)uVar2 >> 0x30);
      iVar20 = (int)(short)uVar2;
      iVar21 = (int)(short)((ulonglong)uVar2 >> 0x10);
      *pfVar14 = *pfVar14 + (fVar4 * fVar24 * fVar26 - fVar5 * fVar25 * fVar26);
      pfVar14[1] = pfVar14[1] + fVar5 * fVar24 * fVar26 + fVar4 * fVar25 * fVar26;
      pfVar14[2] = pfVar14[2] + (fVar6 * fVar27 * fVar26 - fVar7 * fVar28 * fVar26);
      pfVar14[3] = pfVar14[3] + fVar7 * fVar27 * fVar26 + fVar6 * fVar28 * fVar26;
      pfVar14[4] = pfVar14[4] + (fVar8 * fVar29 * fVar26 - fVar9 * fVar30 * fVar26);
      pfVar14[5] = pfVar14[5] + fVar9 * fVar29 * fVar26 + fVar8 * fVar30 * fVar26;
      pfVar14[6] = pfVar14[6] + (fVar10 * fVar31 * fVar26 - fVar11 * fVar32 * fVar26);
      pfVar14[7] = pfVar14[7] + fVar11 * fVar31 * fVar26 + fVar10 * fVar32 * fVar26;
      pfVar15 = pfVar14 + 8;
      psVar12 = psVar12 + 8;
      param_1 = pfVar13 + 8;
    } while (pfVar15 != param_3 + iVar3 + -8);
    fVar4 = pfVar13[8];
    fVar5 = pfVar13[9];
    fVar6 = pfVar13[10];
    fVar7 = pfVar13[0xb];
    fVar8 = pfVar13[0xc];
    fVar9 = pfVar13[0xd];
    fVar10 = pfVar13[0xe];
    fVar11 = pfVar13[0xf];
    *pfVar15 = *pfVar15 + (fVar4 * (float)iVar16 * fVar26 - fVar5 * (float)iVar17 * fVar26);
    pfVar14[9] = pfVar14[9] + fVar5 * (float)iVar16 * fVar26 + fVar4 * (float)iVar17 * fVar26;
    pfVar14[10] = pfVar14[10] + (fVar6 * (float)iVar18 * fVar26 - fVar7 * (float)iVar19 * fVar26);
    pfVar14[0xb] = pfVar14[0xb] + fVar7 * (float)iVar18 * fVar26 + fVar6 * (float)iVar19 * fVar26;
    pfVar14[0xc] = pfVar14[0xc] + (fVar8 * (float)iVar20 * fVar26 - fVar9 * (float)iVar21 * fVar26);
    pfVar14[0xd] = pfVar14[0xd] + fVar9 * (float)iVar20 * fVar26 + fVar8 * (float)iVar21 * fVar26;
    pfVar14[0xe] = pfVar14[0xe] +
                   (fVar10 * (float)iVar22 * fVar26 - fVar11 * (float)iVar23 * fVar26);
    pfVar14[0xf] = pfVar14[0xf] + fVar11 * (float)iVar22 * fVar26 + fVar10 * (float)iVar23 * fVar26;
  }
  return;
}

// FUN_0115ddd0 @ 0x0115ddd0 (SporeApp(V2).c:2133680) [ci_lift, unknown_ret]
undefined4 FUN_0115ddd0_ghidra(ulonglong *param_1, int param_2)
{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  puVar1 = (ulonglong *)((int)param_1 + param_2 * 2);
  do {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = psllw(uVar2,8);
    uVar5 = psllw(uVar3,8);
    *param_1 = CONCAT26((ushort)(uVar2 >> 0x38),
                        CONCAT24((ushort)(uVar2 >> 0x20) >> 8,
                                 CONCAT22((ushort)(uVar2 >> 0x10) >> 8,(ushort)uVar2 >> 8))) | uVar4
    ;
    param_1[1] = CONCAT26((ushort)(uVar3 >> 0x38),
                          CONCAT24((ushort)(uVar3 >> 0x20) >> 8,
                                   CONCAT22((ushort)(uVar3 >> 0x10) >> 8,(ushort)uVar3 >> 8))) |
                 uVar5;
    param_1 = param_1 + 2;
  } while (param_1 != puVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// rw_audio_core_PlugInRegistry_RegisterParameterDescToolSide @ 0x0115de20 (SporeApp(V2).c:2133710) [code_label]
void rw_audio_core_PlugInRegistry_RegisterParameterDescToolSide(void *this, int param_1, int param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *local_c;
  float *local_8;
  
  piVar6 = param_4;
  local_8 = (float *)0x0;
  local_c = (short *)0x0;
  if (*(char *)((int)this + 0x90) == '\0') {
    memset(*(void **)((int)this + 8),0,*(int *)((int)this + 0x74) * *(int *)((int)this + 0x48) * 4);
    memset(*(void **)((int)this + 0x14),0,
           *(int *)((int)this + 0x24) * *(int *)((int)this + 0x78) * 4);
    memset(*(void **)((int)this + 0x18),0,
           *(int *)((int)this + 0x78) * *(int *)((int)this + 0x50) * 4);
    memset(*(void **)((int)this + 0x1c),0,
           *(int *)((int)this + 0x78) * *(int *)((int)this + 0x50) * 4);
    *(undefined1 *)((int)this + 0x90) = 1;
  }
  uVar8 = 0;
  if (*(int *)((int)this + 0x74) != 0) {
    do {
      memcpy((void *)(*(int *)((int)this + *(int *)((int)this + 0x68) * 4 + 4) +
                     (*(int *)((int)this + 0x5c) * *(int *)((int)this + 0x38) +
                     *(int *)((int)this + 0x48) * uVar8) * 4),
             (void *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * uVar8 * 4),
             *(int *)((int)this + 0x38) * 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)this + 0x74));
  }
  iVar1 = *(int *)((int)this + 0x7c);
  iVar7 = *(int *)(iVar1 + 4 + *(int *)((int)this + 0x5c) * 0xc);
  if (!(iVar7 < 1)) {
    iVar9 = *(int *)((int)this + 0x80);
    piVar2 = *(int **)((int)this + 0x6c);
    iVar10 = *(int *)((int)this + 0x68);
    if (iVar9 < iVar9 + iVar7) {
      do {
        pfVar4 = (float *)(*(int *)((int)this + (uint)(iVar10 == 0) * 4 + 4) +
                          *(int *)((int)this + 0x48) * iVar9 * 4);
        memset(pfVar4 + *(int *)((int)this + 0x3c),0,
               (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) * 4);
        FUN_0115f190(piVar2,pfVar4);
        memcpy((void *)(*(int *)((int)this + 0xc) +
                       (*(int *)((int)this + 0x74) * *(int *)((int)this + 0x30) + iVar9) *
                       *(int *)((int)this + 0x4c) * 4),pfVar4,*(int *)((int)this + 0x44) * 4);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(iVar1 + 4 + *(int *)((int)this + 0x5c) * 0xc) +
                       *(int *)((int)this + 0x80));
    }
    *(int *)((int)this + 0x80) =
         *(int *)((int)this + 0x80) + *(int *)(iVar1 + 4 + *(int *)((int)this + 0x5c) * 0xc);
    if (*(int *)((int)this + 0x74) == *(int *)((int)this + 0x80)) {
      iVar7 = *param_4;
      if (iVar7 != 0) {
        param_4 = (int *)CONCAT13((char)iVar7,
                                  CONCAT12((char)((uint)iVar7 >> 8),
                                           CONCAT11((char)((uint)iVar7 >> 0x10),
                                                    (char)((uint)iVar7 >> 0x18))));
        if ((((-(int)param_4 < *(int *)((int)this + 0x2c)) &&
             ((int *)-*(int *)((int)this + 0x8c) == param_4)) || (param_4 == (int *)&DAT_00000001)) &&
           (FUN_0115ddd0((ulonglong *)
                         (*(int *)((int)this + 0x10) +
                         *(int *)((int)this + 0x8c) * *(int *)((int)this + 0x28) *
                         *(int *)((int)this + 0x58) * 2),
                         *(int *)((int)this + 0x28) * *(int *)((int)this + 0x58)),
           param_4 == (int *)&DAT_00000001)) {
          iVar7 = 0xff;
          *(undefined1 *)piVar6 = 0xff;
          *(undefined1 *)((int)piVar6 + 1) = 0xff;
          *(undefined1 *)((int)piVar6 + 2) = 0xff;
        }
        else {
          if ((int *)-(*(int *)((int)this + 0x2c) + -1) == param_4) {
            *(undefined1 *)piVar6 = 0;
            *(undefined1 *)((int)piVar6 + 1) = 0;
            *(undefined1 *)((int)piVar6 + 2) = 0;
            *(undefined1 *)((int)piVar6 + 3) = 0;
            goto LAB_0115e072;
          }
          iVar7 = -(-(int)param_4 + 1);
          *(char *)piVar6 = (char)((uint)iVar7 >> 0x18);
          *(char *)((int)piVar6 + 1) = (char)((uint)iVar7 >> 0x10);
          *(char *)((int)piVar6 + 2) = (char)((uint)iVar7 >> 8);
        }
        *(char *)((int)piVar6 + 3) = (char)iVar7;
      }
    LAB_0115e072: ;
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
    }
  }
  iVar7 = *(int *)((int)this + 0x5c);
  piVar6 = (int *)(iVar1 + iVar7 * 0xc);
  if (0 < *(int *)(iVar1 + iVar7 * 0xc)) {
    iVar7 = 0;
    if (0 < *(int *)((int)this + 0x78)) {
      do {
        pfVar4 = (float *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x24) * iVar7 * 4);
        if (*(int *)((int)this + 0x84) == 0) {
          memset(pfVar4,0,*(int *)((int)this + 0x24) * 4);
        }
        iVar10 = *(int *)((int)this + 0x84);
        iVar9 = *(int *)(iVar1 + *(int *)((int)this + 0x5c) * 0xc) + iVar10;
        if (*(int *)((int)this + 0x8c) <= iVar9) {
          iVar9 = *(int *)((int)this + 0x8c);
        }
        for (; iVar10 < iVar9; iVar10 = iVar10 + 1) {
          iVar5 = *(int *)((int)this + 0x30) - iVar10;
          if (iVar5 < 0) {
            iVar5 = iVar5 + *(int *)((int)this + 0x2c);
          }
          if (*(int *)((int)this + 0x28) == 1) {
            if (iVar7 == 0) {
              iVar3 = *(int *)((int)this + 0x58) * iVar10;
              goto LAB_0115e11b;
            }
          }
          else {
            iVar3 = (*(int *)((int)this + 0x28) * iVar10 + iVar7) * *(int *)((int)this + 0x58);
LAB_0115e11b: ;
            local_c = (short *)(*(int *)((int)this + 0x10) + iVar3 * 2);
          }
          if (*(int *)((int)this + 0x74) == 1) {
            if (iVar7 == 0) {
              local_8 = (float *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x4c) * iVar5 * 4
                                 );
            }
          }
          else {
            local_8 = (float *)(*(int *)((int)this + 0xc) +
                               (*(int *)((int)this + 0x74) * iVar5 + iVar7) *
                               *(int *)((int)this + 0x4c) * 4);
          }
          FUN_0115dc10(this,local_8,local_c,pfVar4);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)((int)this + 0x78));
    }
    iVar7 = *(int *)((int)this + 0x5c);
    piVar6 = (int *)(iVar1 + iVar7 * 0xc);
    *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + *piVar6;
  }
  if (0 < piVar6[2]) {
    iVar7 = *(int *)((int)this + 0x88);
    piVar2 = *(int **)((int)this + 0x6c);
    if (iVar7 < iVar7 + piVar6[2]) {
      do {
        FUN_0115ffe0(piVar2,(float *)(*(int *)((int)this + 0x14) +
                                     *(int *)((int)this + 0x24) * iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(iVar1 + 8 + *(int *)((int)this + 0x5c) * 0xc) +
                       *(int *)((int)this + 0x88));
    }
    iVar7 = *(int *)((int)this + 0x5c);
    *(int *)((int)this + 0x88) = *(int *)((int)this + 0x88) + *(int *)(iVar1 + 8 + iVar7 * 0xc);
  }
  if (iVar7 < *(int *)((int)this + 0x54) + -1) {
    *(int *)((int)this + 0x5c) = iVar7 + 1;
  }
  else {
    param_4 = (int *)0x0;
    if (0 < *(int *)((int)this + 0x78)) {
      iVar1 = *(int *)((int)this + (uint)(*(int *)((int)this + 100) == 0) * 4 + 0x18);
      do {
        iVar9 = *(int *)((int)this + 0x3c) * (int)param_4 * 4;
        pfVar4 = (float *)(iVar9 + iVar1);
        iVar7 = *(int *)((int)this + 0x14) + *(int *)((int)this + 0x24) * (int)param_4 * 4;
        iVar10 = 0;
        if (0 < *(int *)((int)this + 0x3c)) {
          iVar5 = iVar7 - (int)pfVar4;
          iVar9 = (*(int *)((int)this + *(int *)((int)this + 100) * 4 + 0x18) + iVar9) - (int)pfVar4
          ;
          do {
            *pfVar4 = *(float *)((int)pfVar4 + iVar5) + *pfVar4;
            iVar3 = *(int *)((int)this + 0x3c) + iVar10;
            iVar10 = iVar10 + 1;
            *(undefined4 *)(iVar9 + (int)pfVar4) = *(undefined4 *)(iVar7 + iVar3 * 4);
            pfVar4 = pfVar4 + 1;
          } while (iVar10 < *(int *)((int)this + 0x3c));
        }
        param_4 = (int *)((int)param_4 + 1);
      } while ((int)param_4 < *(int *)((int)this + 0x78));
    }
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
    if (*(int *)((int)this + 0x2c) <= *(int *)((int)this + 0x30)) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    if (*(int *)((int)this + 100) == 0) {
      *(undefined4 *)((int)this + 100) = 1;
      *(undefined4 *)((int)this + 0x68) = 1;
    }
    else {
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined4 *)((int)this + 0x68) = 0;
    }
    *(undefined4 *)((int)this + 0x5c) = 0;
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = 0;
    *(undefined4 *)((int)this + 0x88) = 0;
  }
  uVar8 = 0;
  if (*(int *)((int)this + 0x78) != 0) {
    do {
      memcpy((void *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar8 * 4),
             (void *)(*(int *)((int)this + *(int *)((int)this + 100) * 4 + 0x18) +
                     (*(int *)((int)this + 0x5c) * *(int *)((int)this + 0x38) +
                     *(int *)((int)this + 0x3c) * uVar8) * 4),*(int *)((int)this + 0x38) * 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)this + 0x78));
  }
  return;
}

// FFT_Alloc @ 0x0115e330 (SporeApp(V2).c:2133934)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FFT_Alloc(int param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == '\0') {
    param_1 = param_1 + -1;
  }
  uVar5 = 1 << ((byte)param_1 & 0x1f);
  iVar4 = (uVar5 >> 1) + 1;
  iVar2 = (uVar5 + 8 + iVar4 * 2) * 4;
  piVar3 = (int *)FUN_0112c820(DAT_016e61a8,iVar2,"FFT instance",0x80,(int *)0x0);
  if (piVar3 == (int *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    return 0xffffffff;
  }
  iVar1 = iVar4 * 4 + 0x18;
  piVar3[4] = iVar1;
  piVar3[2] = uVar5;
  piVar3[1] = iVar4;
  piVar3[5] = iVar1 + iVar4 * 4;
  *piVar3 = param_1;
  piVar3[3] = 0x18;
  *param_3 = (int)piVar3;
  param_3[1] = iVar2;
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115e3c0 @ 0x0115e3c0 (SporeApp(V2).c:2133969)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0115e3c0(undefined4 *param_1)
{
  FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115e3f0 @ 0x0115e3f0 (SporeApp(V2).c:2133980)
undefined4 FUN_0115e3f0(int *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  float10 fVar13;
  float10 fVar14;
  
  piVar4 = param_1;
  iVar1 = *param_1;
  iVar9 = param_1[3];
  uVar2 = param_1[2];
  iVar3 = param_1[1];
  puVar10 = (uint *)(param_1[5] + (int)param_1);
  pfVar7 = (float *)(param_1[4] + (int)param_1);
  param_1 = (int *)0x0;
  if (0 < iVar3) {
    pfVar5 = pfVar7;
    do {
      fVar13 = (float10)(int)param_1;
      param_1 = (int *)((int)param_1 + 1);
      fVar13 = (fVar13 * (float10)3.1415927) / (float10)(int)uVar2;
      fVar14 = (float10)fcos(fVar13);
      *(float *)((int)piVar4 + (iVar9 - (int)pfVar7) + -4 + (int)(pfVar5 + 1)) = (float)fVar14;
      fVar13 = (float10)fsin(fVar13);
      *pfVar5 = (float)fVar13;
      pfVar5 = pfVar5 + 1;
    } while ((int)param_1 < iVar3);
  }
  uVar11 = 0;
  puVar12 = puVar10;
  if (0 < (int)uVar2) {
    do {
      *puVar12 = 0;
      if (0 < iVar1) {
        uVar6 = 0;
        uVar8 = uVar11;
        iVar9 = iVar1;
        do {
          uVar6 = uVar6 * 2 | uVar8 & 1;
          uVar8 = uVar8 >> 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *puVar12 = uVar6;
      }
      uVar11 = uVar11 + 1;
      puVar12 = puVar12 + 1;
    } while ((int)uVar11 < (int)uVar2);
  }
  puVar10[uVar2] = uVar2;
  puVar10[uVar2 + 1] = uVar2 + 1;
  return 0;
}

// FUN_0115e4c0 @ 0x0115e4c0 (SporeApp(V2).c:2134046)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0115e4c0(int *param_1, float *param_2)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  byte bVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint local_100;
  float *local_d4;
  int local_d0;
  float *local_bc;
  int local_64;
  int local_60;
  int local_5c;
  float *local_58;
  float *local_54;
  int local_50;
  float *local_34;
  float *local_30;
  int local_2c;
  int local_28;
  float *local_24;
  uint local_1c;
  float *local_18;
  float *local_14;
  
  iVar9 = *param_1;
  iVar2 = param_1[3];
  iVar11 = param_1[4] + (int)param_1;
  bVar7 = (byte)iVar9;
  uVar12 = 1 << (bVar7 & 0x1f);
  iVar14 = param_1[5];
  iVar10 = 0;
  pfVar4 = param_2;
  if (0 < (int)uVar12) {
    do {
      iVar15 = *(int *)((int)param_1 + iVar10 * 4 + iVar14);
      if (iVar10 < iVar15) {
        fVar34 = *pfVar4;
        fVar1 = pfVar4[1];
        *pfVar4 = param_2[iVar15 * 2];
        pfVar4[1] = param_2[iVar15 * 2 + 1];
        param_2[iVar15 * 2] = fVar34;
        param_2[iVar15 * 2 + 1] = fVar1;
      }
      iVar10 = iVar10 + 1;
      pfVar4 = pfVar4 + 2;
    } while (iVar10 < (int)uVar12);
  }
  pfVar5 = (float *)FUN_0112c820(DAT_016e61a8,uVar12 * 8,"FFT Buffer",0x10,(int *)0x0);
  iVar14 = (int)uVar12 >> 1;
  local_28 = 4;
  pfVar4 = param_2;
  local_14 = pfVar5 + 8;
  do {
    if (0 < iVar14) {
      iVar10 = (iVar14 - 1U >> 3) + 1;
      pfVar6 = local_14;
      pfVar8 = pfVar4;
      do {
        pfVar6[-8] = *pfVar8;
        iVar10 = iVar10 + -1;
        pfVar6[-4] = pfVar8[1];
        *pfVar6 = pfVar8[2];
        pfVar6[4] = pfVar8[3];
        pfVar6[8] = pfVar8[4];
        pfVar6[0xc] = pfVar8[5];
        pfVar6[0x10] = pfVar8[6];
        pfVar6[0x14] = pfVar8[7];
        pfVar6 = pfVar6 + 0x20;
        pfVar8 = pfVar8 + 8;
      } while (iVar10 != 0);
    }
    pfVar4 = pfVar4 + iVar14;
    local_14 = local_14 + 1;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  iVar9 = iVar9 + -5;
  iVar10 = uVar12 * 2;
  pfVar4 = pfVar5;
  iVar15 = iVar10;
  do {
    fVar34 = *pfVar4;
    fVar1 = pfVar4[1];
    fVar19 = pfVar4[2];
    fVar26 = pfVar4[3];
    fVar21 = pfVar4[4];
    fVar28 = pfVar4[5];
    fVar27 = pfVar4[6];
    fVar3 = pfVar4[7];
    *pfVar4 = fVar34 + pfVar4[8];
    pfVar4[1] = fVar1 + pfVar4[9];
    pfVar4[2] = fVar19 + pfVar4[10];
    pfVar4[3] = fVar26 + pfVar4[0xb];
    pfVar4[4] = fVar21 + pfVar4[0xc];
    pfVar4[5] = fVar28 + pfVar4[0xd];
    pfVar4[6] = fVar27 + pfVar4[0xe];
    pfVar4[7] = fVar3 + pfVar4[0xf];
    pfVar4[8] = fVar34 - pfVar4[8];
    pfVar4[9] = fVar1 - pfVar4[9];
    pfVar4[10] = fVar19 - pfVar4[10];
    pfVar4[0xb] = fVar26 - pfVar4[0xb];
    pfVar4[0xc] = fVar21 - pfVar4[0xc];
    pfVar4[0xd] = fVar28 - pfVar4[0xd];
    pfVar4[0xe] = fVar27 - pfVar4[0xe];
    pfVar4[0xf] = fVar3 - pfVar4[0xf];
    fVar34 = pfVar4[0x10];
    fVar1 = pfVar4[0x11];
    fVar19 = pfVar4[0x12];
    fVar26 = pfVar4[0x13];
    fVar21 = pfVar4[0x14];
    fVar28 = pfVar4[0x15];
    fVar27 = pfVar4[0x16];
    fVar3 = pfVar4[0x17];
    pfVar4[0x10] = fVar34 + pfVar4[0x18];
    pfVar4[0x11] = fVar1 + pfVar4[0x19];
    pfVar4[0x12] = fVar19 + pfVar4[0x1a];
    pfVar4[0x13] = fVar26 + pfVar4[0x1b];
    pfVar4[0x14] = fVar21 + pfVar4[0x1c];
    pfVar4[0x15] = fVar28 + pfVar4[0x1d];
    pfVar4[0x16] = fVar27 + pfVar4[0x1e];
    pfVar4[0x17] = fVar3 + pfVar4[0x1f];
    pfVar4[0x18] = fVar34 - pfVar4[0x18];
    pfVar4[0x19] = fVar1 - pfVar4[0x19];
    pfVar4[0x1a] = fVar19 - pfVar4[0x1a];
    pfVar4[0x1b] = fVar26 - pfVar4[0x1b];
    pfVar4[0x1c] = fVar21 - pfVar4[0x1c];
    pfVar4[0x1d] = fVar28 - pfVar4[0x1d];
    pfVar4[0x1e] = fVar27 - pfVar4[0x1e];
    pfVar4[0x1f] = fVar3 - pfVar4[0x1f];
    pfVar4 = pfVar4 + 0x20;
    iVar15 = iVar15 + -0x20;
    pfVar6 = pfVar5;
    iVar16 = iVar10;
  } while (iVar15 != 0);
  do {
    fVar34 = *pfVar6;
    fVar1 = pfVar6[1];
    fVar19 = pfVar6[2];
    fVar26 = pfVar6[3];
    fVar21 = pfVar6[4];
    fVar28 = pfVar6[5];
    fVar27 = pfVar6[6];
    fVar3 = pfVar6[7];
    *pfVar6 = fVar34 + pfVar6[0x10];
    pfVar6[1] = fVar1 + pfVar6[0x11];
    pfVar6[2] = fVar19 + pfVar6[0x12];
    pfVar6[3] = fVar26 + pfVar6[0x13];
    pfVar6[4] = fVar21 + pfVar6[0x14];
    pfVar6[5] = fVar28 + pfVar6[0x15];
    pfVar6[6] = fVar27 + pfVar6[0x16];
    pfVar6[7] = fVar3 + pfVar6[0x17];
    pfVar6[0x10] = fVar34 - pfVar6[0x10];
    pfVar6[0x11] = fVar1 - pfVar6[0x11];
    pfVar6[0x12] = fVar19 - pfVar6[0x12];
    pfVar6[0x13] = fVar26 - pfVar6[0x13];
    pfVar6[0x14] = fVar21 - pfVar6[0x14];
    pfVar6[0x15] = fVar28 - pfVar6[0x15];
    pfVar6[0x16] = fVar27 - pfVar6[0x16];
    pfVar6[0x17] = fVar3 - pfVar6[0x17];
    fVar34 = pfVar6[8];
    fVar1 = pfVar6[9];
    fVar19 = pfVar6[10];
    fVar26 = pfVar6[0xb];
    fVar21 = pfVar6[0xc];
    fVar28 = pfVar6[0xd];
    fVar27 = pfVar6[0xe];
    fVar3 = pfVar6[0xf];
    fVar20 = pfVar6[0x18];
    fVar22 = pfVar6[0x19];
    fVar23 = pfVar6[0x1a];
    fVar24 = pfVar6[0x1b];
    pfVar6[8] = fVar34 + pfVar6[0x1c];
    pfVar6[9] = fVar1 + pfVar6[0x1d];
    pfVar6[10] = fVar19 + pfVar6[0x1e];
    pfVar6[0xb] = fVar26 + pfVar6[0x1f];
    pfVar6[0xc] = fVar21 - fVar20;
    pfVar6[0xd] = fVar28 - fVar22;
    pfVar6[0xe] = fVar27 - fVar23;
    pfVar6[0xf] = fVar3 - fVar24;
    pfVar6[0x18] = fVar34 - pfVar6[0x1c];
    pfVar6[0x19] = fVar1 - pfVar6[0x1d];
    pfVar6[0x1a] = fVar19 - pfVar6[0x1e];
    pfVar6[0x1b] = fVar26 - pfVar6[0x1f];
    pfVar6[0x1c] = fVar21 + fVar20;
    pfVar6[0x1d] = fVar28 + fVar22;
    pfVar6[0x1e] = fVar27 + fVar23;
    pfVar6[0x1f] = fVar3 + fVar24;
    iVar16 = iVar16 + -0x20;
    pfVar4 = pfVar5;
    pfVar6 = pfVar6 + 0x20;
  } while (iVar16 != 0);
  do {
    fVar34 = *pfVar4;
    fVar1 = pfVar4[1];
    fVar19 = pfVar4[2];
    fVar26 = pfVar4[3];
    fVar21 = pfVar4[4];
    fVar28 = pfVar4[5];
    fVar27 = pfVar4[6];
    fVar3 = pfVar4[7];
    *pfVar4 = fVar34 + pfVar4[0x20];
    pfVar4[1] = fVar1 + pfVar4[0x21];
    pfVar4[2] = fVar19 + pfVar4[0x22];
    pfVar4[3] = fVar26 + pfVar4[0x23];
    pfVar4[4] = fVar21 + pfVar4[0x24];
    pfVar4[5] = fVar28 + pfVar4[0x25];
    pfVar4[6] = fVar27 + pfVar4[0x26];
    pfVar4[7] = fVar3 + pfVar4[0x27];
    pfVar4[0x20] = fVar34 - pfVar4[0x20];
    pfVar4[0x21] = fVar1 - pfVar4[0x21];
    pfVar4[0x22] = fVar19 - pfVar4[0x22];
    pfVar4[0x23] = fVar26 - pfVar4[0x23];
    pfVar4[0x24] = fVar21 - pfVar4[0x24];
    pfVar4[0x25] = fVar28 - pfVar4[0x25];
    pfVar4[0x26] = fVar27 - pfVar4[0x26];
    pfVar4[0x27] = fVar3 - pfVar4[0x27];
    fVar34 = pfVar4[0x10];
    fVar1 = pfVar4[0x11];
    fVar19 = pfVar4[0x12];
    fVar26 = pfVar4[0x13];
    fVar21 = pfVar4[0x14];
    fVar28 = pfVar4[0x15];
    fVar27 = pfVar4[0x16];
    fVar3 = pfVar4[0x17];
    fVar20 = pfVar4[0x30];
    fVar22 = pfVar4[0x31];
    fVar23 = pfVar4[0x32];
    fVar24 = pfVar4[0x33];
    pfVar4[0x10] = fVar34 + pfVar4[0x34];
    pfVar4[0x11] = fVar1 + pfVar4[0x35];
    pfVar4[0x12] = fVar19 + pfVar4[0x36];
    pfVar4[0x13] = fVar26 + pfVar4[0x37];
    pfVar4[0x14] = fVar21 - fVar20;
    pfVar4[0x15] = fVar28 - fVar22;
    pfVar4[0x16] = fVar27 - fVar23;
    pfVar4[0x17] = fVar3 - fVar24;
    pfVar4[0x30] = fVar34 - pfVar4[0x34];
    pfVar4[0x31] = fVar1 - pfVar4[0x35];
    pfVar4[0x32] = fVar19 - pfVar4[0x36];
    pfVar4[0x33] = fVar26 - pfVar4[0x37];
    pfVar4[0x34] = fVar21 + fVar20;
    pfVar4[0x35] = fVar28 + fVar22;
    pfVar4[0x36] = fVar27 + fVar23;
    pfVar4[0x37] = fVar3 + fVar24;
    fVar34 = pfVar4[8];
    fVar1 = pfVar4[9];
    fVar19 = pfVar4[10];
    fVar26 = pfVar4[0xb];
    fVar21 = pfVar4[0xc];
    fVar28 = pfVar4[0xd];
    fVar27 = pfVar4[0xe];
    fVar3 = pfVar4[0xf];
    fVar20 = pfVar4[0x28] * 0.70710677 + pfVar4[0x2c] * 0.70710677;
    fVar22 = pfVar4[0x29] * 0.70710677 + pfVar4[0x2d] * 0.70710677;
    fVar23 = pfVar4[0x2a] * 0.70710677 + pfVar4[0x2e] * 0.70710677;
    fVar24 = pfVar4[0x2b] * 0.70710677 + pfVar4[0x2f] * 0.70710677;
    fVar25 = pfVar4[0x28] * 0.70710677 - pfVar4[0x2c] * 0.70710677;
    fVar29 = pfVar4[0x29] * 0.70710677 - pfVar4[0x2d] * 0.70710677;
    fVar30 = pfVar4[0x2a] * 0.70710677 - pfVar4[0x2e] * 0.70710677;
    fVar32 = pfVar4[0x2b] * 0.70710677 - pfVar4[0x2f] * 0.70710677;
    pfVar4[8] = fVar34 + fVar20;
    pfVar4[9] = fVar1 + fVar22;
    pfVar4[10] = fVar19 + fVar23;
    pfVar4[0xb] = fVar26 + fVar24;
    pfVar4[0xc] = fVar21 - fVar25;
    pfVar4[0xd] = fVar28 - fVar29;
    pfVar4[0xe] = fVar27 - fVar30;
    pfVar4[0xf] = fVar3 - fVar32;
    pfVar4[0x28] = fVar34 - fVar20;
    pfVar4[0x29] = fVar1 - fVar22;
    pfVar4[0x2a] = fVar19 - fVar23;
    pfVar4[0x2b] = fVar26 - fVar24;
    pfVar4[0x2c] = fVar21 + fVar25;
    pfVar4[0x2d] = fVar28 + fVar29;
    pfVar4[0x2e] = fVar27 + fVar30;
    pfVar4[0x2f] = fVar3 + fVar32;
    fVar34 = pfVar4[0x18];
    fVar1 = pfVar4[0x19];
    fVar19 = pfVar4[0x1a];
    fVar26 = pfVar4[0x1b];
    fVar21 = pfVar4[0x1c];
    fVar28 = pfVar4[0x1d];
    fVar27 = pfVar4[0x1e];
    fVar3 = pfVar4[0x1f];
    fVar20 = pfVar4[0x38] * 0.70710677 - pfVar4[0x3c] * 0.70710677;
    fVar22 = pfVar4[0x39] * 0.70710677 - pfVar4[0x3d] * 0.70710677;
    fVar23 = pfVar4[0x3a] * 0.70710677 - pfVar4[0x3e] * 0.70710677;
    fVar24 = pfVar4[0x3b] * 0.70710677 - pfVar4[0x3f] * 0.70710677;
    fVar25 = pfVar4[0x38] * 0.70710677 + pfVar4[0x3c] * 0.70710677;
    fVar29 = pfVar4[0x39] * 0.70710677 + pfVar4[0x3d] * 0.70710677;
    fVar30 = pfVar4[0x3a] * 0.70710677 + pfVar4[0x3e] * 0.70710677;
    fVar32 = pfVar4[0x3b] * 0.70710677 + pfVar4[0x3f] * 0.70710677;
    pfVar4[0x18] = fVar34 - fVar20;
    pfVar4[0x19] = fVar1 - fVar22;
    pfVar4[0x1a] = fVar19 - fVar23;
    pfVar4[0x1b] = fVar26 - fVar24;
    pfVar4[0x1c] = fVar21 - fVar25;
    pfVar4[0x1d] = fVar28 - fVar29;
    pfVar4[0x1e] = fVar27 - fVar30;
    pfVar4[0x1f] = fVar3 - fVar32;
    pfVar4[0x38] = fVar34 + fVar20;
    pfVar4[0x39] = fVar1 + fVar22;
    pfVar4[0x3a] = fVar19 + fVar23;
    pfVar4[0x3b] = fVar26 + fVar24;
    pfVar4[0x3c] = fVar21 + fVar25;
    pfVar4[0x3d] = fVar28 + fVar29;
    pfVar4[0x3e] = fVar27 + fVar30;
    pfVar4[0x3f] = fVar3 + fVar32;
    iVar10 = iVar10 + -0x40;
    pfVar4 = pfVar4 + 0x40;
  } while (iVar10 != 0);
  local_2c = 0x10;
  local_1c = uVar12 >> 4;
  local_d0 = iVar9;
  do {
    local_100 = local_1c >> 2;
    pfVar4 = pfVar5;
    do {
      pfVar13 = pfVar4 + local_2c * 4;
      fVar34 = *pfVar4;
      fVar1 = pfVar4[1];
      fVar19 = pfVar4[2];
      fVar26 = pfVar4[3];
      fVar21 = pfVar4[4];
      fVar28 = pfVar4[5];
      fVar27 = pfVar4[6];
      fVar3 = pfVar4[7];
      fVar20 = *pfVar13;
      fVar22 = pfVar13[1];
      fVar23 = pfVar13[2];
      fVar24 = pfVar13[3];
      fVar25 = pfVar13[4];
      fVar29 = pfVar13[5];
      fVar30 = pfVar13[6];
      fVar32 = pfVar13[7];
      *pfVar4 = fVar34 + fVar20;
      pfVar4[1] = fVar1 + fVar22;
      pfVar4[2] = fVar19 + fVar23;
      pfVar4[3] = fVar26 + fVar24;
      pfVar4[4] = fVar21 + fVar25;
      pfVar4[5] = fVar28 + fVar29;
      pfVar4[6] = fVar27 + fVar30;
      pfVar4[7] = fVar3 + fVar32;
      *pfVar13 = fVar34 - fVar20;
      pfVar13[1] = fVar1 - fVar22;
      pfVar13[2] = fVar19 - fVar23;
      pfVar13[3] = fVar26 - fVar24;
      pfVar13[4] = fVar21 - fVar25;
      pfVar13[5] = fVar28 - fVar29;
      pfVar13[6] = fVar27 - fVar30;
      pfVar13[7] = fVar3 - fVar32;
      pfVar6 = pfVar4 + local_2c * 2;
      fVar34 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar19 = pfVar6[2];
      fVar26 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 2 + 4;
      fVar21 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 2;
      fVar20 = *pfVar6;
      fVar22 = pfVar6[1];
      fVar23 = pfVar6[2];
      fVar24 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 2 + 4;
      fVar25 = *pfVar6;
      fVar29 = pfVar6[1];
      fVar30 = pfVar6[2];
      fVar32 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 2;
      *pfVar6 = fVar34 + fVar25;
      pfVar6[1] = fVar1 + fVar29;
      pfVar6[2] = fVar19 + fVar30;
      pfVar6[3] = fVar26 + fVar32;
      pfVar6 = pfVar4 + local_2c * 2 + 4;
      *pfVar6 = fVar21 - fVar20;
      pfVar6[1] = fVar28 - fVar22;
      pfVar6[2] = fVar27 - fVar23;
      pfVar6[3] = fVar3 - fVar24;
      pfVar6 = pfVar13 + local_2c * 2;
      *pfVar6 = fVar34 - fVar25;
      pfVar6[1] = fVar1 - fVar29;
      pfVar6[2] = fVar19 - fVar30;
      pfVar6[3] = fVar26 - fVar32;
      pfVar6 = pfVar13 + local_2c * 2 + 4;
      *pfVar6 = fVar21 + fVar20;
      pfVar6[1] = fVar28 + fVar22;
      pfVar6[2] = fVar27 + fVar23;
      pfVar6[3] = fVar3 + fVar24;
      pfVar6 = pfVar4 + local_2c;
      fVar34 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar19 = pfVar6[2];
      fVar26 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c + 4;
      fVar21 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c;
      pfVar8 = pfVar13 + local_2c + 4;
      fVar20 = *pfVar6 * 0.70710677 + *pfVar8 * 0.70710677;
      fVar22 = pfVar6[1] * 0.70710677 + pfVar8[1] * 0.70710677;
      fVar23 = pfVar6[2] * 0.70710677 + pfVar8[2] * 0.70710677;
      fVar24 = pfVar6[3] * 0.70710677 + pfVar8[3] * 0.70710677;
      fVar25 = *pfVar6 * 0.70710677 - *pfVar8 * 0.70710677;
      fVar29 = pfVar6[1] * 0.70710677 - pfVar8[1] * 0.70710677;
      fVar30 = pfVar6[2] * 0.70710677 - pfVar8[2] * 0.70710677;
      fVar32 = pfVar6[3] * 0.70710677 - pfVar8[3] * 0.70710677;
      pfVar6 = pfVar4 + local_2c;
      *pfVar6 = fVar34 + fVar20;
      pfVar6[1] = fVar1 + fVar22;
      pfVar6[2] = fVar19 + fVar23;
      pfVar6[3] = fVar26 + fVar24;
      pfVar6 = pfVar4 + local_2c + 4;
      *pfVar6 = fVar21 - fVar25;
      pfVar6[1] = fVar28 - fVar29;
      pfVar6[2] = fVar27 - fVar30;
      pfVar6[3] = fVar3 - fVar32;
      pfVar6 = pfVar13 + local_2c;
      *pfVar6 = fVar34 - fVar20;
      pfVar6[1] = fVar1 - fVar22;
      pfVar6[2] = fVar19 - fVar23;
      pfVar6[3] = fVar26 - fVar24;
      pfVar6 = pfVar13 + local_2c + 4;
      *pfVar6 = fVar21 + fVar25;
      pfVar6[1] = fVar28 + fVar29;
      pfVar6[2] = fVar27 + fVar30;
      pfVar6[3] = fVar3 + fVar32;
      pfVar6 = pfVar4 + local_2c * 3;
      fVar34 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar19 = pfVar6[2];
      fVar26 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 3 + 4;
      fVar21 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 3;
      pfVar8 = pfVar13 + local_2c * 3 + 4;
      fVar20 = *pfVar6 * 0.70710677 - *pfVar8 * 0.70710677;
      fVar22 = pfVar6[1] * 0.70710677 - pfVar8[1] * 0.70710677;
      fVar23 = pfVar6[2] * 0.70710677 - pfVar8[2] * 0.70710677;
      fVar24 = pfVar6[3] * 0.70710677 - pfVar8[3] * 0.70710677;
      fVar25 = *pfVar6 * 0.70710677 + *pfVar8 * 0.70710677;
      fVar29 = pfVar6[1] * 0.70710677 + pfVar8[1] * 0.70710677;
      fVar30 = pfVar6[2] * 0.70710677 + pfVar8[2] * 0.70710677;
      fVar32 = pfVar6[3] * 0.70710677 + pfVar8[3] * 0.70710677;
      pfVar6 = pfVar4 + local_2c * 3;
      *pfVar6 = fVar34 - fVar20;
      pfVar6[1] = fVar1 - fVar22;
      pfVar6[2] = fVar19 - fVar23;
      pfVar6[3] = fVar26 - fVar24;
      pfVar6 = pfVar4 + local_2c * 3 + 4;
      *pfVar6 = fVar21 - fVar25;
      pfVar6[1] = fVar28 - fVar29;
      pfVar6[2] = fVar27 - fVar30;
      pfVar6[3] = fVar3 - fVar32;
      pfVar6 = pfVar13 + local_2c * 3;
      *pfVar6 = fVar34 + fVar20;
      pfVar6[1] = fVar1 + fVar22;
      pfVar6[2] = fVar19 + fVar23;
      pfVar6[3] = fVar26 + fVar24;
      pfVar6 = pfVar13 + local_2c * 3 + 4;
      *pfVar6 = fVar21 + fVar25;
      pfVar6[1] = fVar28 + fVar29;
      pfVar6[2] = fVar27 + fVar30;
      pfVar6[3] = fVar3 + fVar32;
      uVar17 = 2;
      do {
        iVar10 = uVar17 * local_1c * 4;
        fVar34 = *(float *)((int)param_1 + iVar10 + iVar2);
        fVar1 = *(float *)(iVar11 + iVar10);
        pfVar6 = pfVar4 + uVar17 * 4;
        fVar19 = *pfVar6;
        fVar26 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * 4 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar20 = pfVar6[2];
        fVar22 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * 4;
        pfVar8 = pfVar13 + uVar17 * 4 + 4;
        fVar23 = *pfVar6 * fVar34 + *pfVar8 * fVar1;
        fVar24 = pfVar6[1] * fVar34 + pfVar8[1] * fVar1;
        fVar25 = pfVar6[2] * fVar34 + pfVar8[2] * fVar1;
        fVar29 = pfVar6[3] * fVar34 + pfVar8[3] * fVar1;
        fVar30 = *pfVar8 * fVar34 - *pfVar6 * fVar1;
        fVar32 = pfVar8[1] * fVar34 - pfVar6[1] * fVar1;
        fVar31 = pfVar8[2] * fVar34 - pfVar6[2] * fVar1;
        fVar33 = pfVar8[3] * fVar34 - pfVar6[3] * fVar1;
        pfVar6 = pfVar4 + uVar17 * 4;
        *pfVar6 = fVar19 + fVar23;
        pfVar6[1] = fVar26 + fVar24;
        pfVar6[2] = fVar21 + fVar25;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * 4 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar20 + fVar31;
        pfVar6[3] = fVar22 + fVar33;
        pfVar6 = pfVar13 + uVar17 * 4;
        *pfVar6 = fVar19 - fVar23;
        pfVar6[1] = fVar26 - fVar24;
        pfVar6[2] = fVar21 - fVar25;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * 4 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar20 - fVar31;
        pfVar6[3] = fVar22 - fVar33;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4;
        fVar19 = *pfVar6;
        fVar26 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar20 = pfVar6[2];
        fVar22 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4;
        pfVar8 = pfVar13 + uVar17 * -4 + local_2c * 4 + 4;
        fVar23 = *pfVar6 * fVar34 * -1.0 + *pfVar8 * fVar1;
        fVar24 = pfVar6[1] * fVar34 * -1.0 + pfVar8[1] * fVar1;
        fVar25 = pfVar6[2] * fVar34 * -1.0 + pfVar8[2] * fVar1;
        fVar29 = pfVar6[3] * fVar34 * -1.0 + pfVar8[3] * fVar1;
        fVar30 = *pfVar8 * fVar34 * -1.0 - *pfVar6 * fVar1;
        fVar32 = pfVar8[1] * fVar34 * -1.0 - pfVar6[1] * fVar1;
        fVar31 = pfVar8[2] * fVar34 * -1.0 - pfVar6[2] * fVar1;
        fVar33 = pfVar8[3] * fVar34 * -1.0 - pfVar6[3] * fVar1;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4;
        *pfVar6 = fVar19 + fVar23;
        pfVar6[1] = fVar26 + fVar24;
        pfVar6[2] = fVar21 + fVar25;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar20 + fVar31;
        pfVar6[3] = fVar22 + fVar33;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4;
        *pfVar6 = fVar19 - fVar23;
        pfVar6[1] = fVar26 - fVar24;
        pfVar6[2] = fVar21 - fVar25;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar20 - fVar31;
        pfVar6[3] = fVar22 - fVar33;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2;
        fVar19 = *pfVar6;
        fVar26 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar20 = pfVar6[2];
        fVar22 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2;
        pfVar8 = pfVar13 + uVar17 * -4 + local_2c * 2 + 4;
        fVar23 = *pfVar6 * fVar1 + *pfVar8 * fVar34;
        fVar24 = pfVar6[1] * fVar1 + pfVar8[1] * fVar34;
        fVar25 = pfVar6[2] * fVar1 + pfVar8[2] * fVar34;
        fVar29 = pfVar6[3] * fVar1 + pfVar8[3] * fVar34;
        fVar30 = *pfVar8 * fVar1 - *pfVar6 * fVar34;
        fVar32 = pfVar8[1] * fVar1 - pfVar6[1] * fVar34;
        fVar31 = pfVar8[2] * fVar1 - pfVar6[2] * fVar34;
        fVar33 = pfVar8[3] * fVar1 - pfVar6[3] * fVar34;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2;
        *pfVar6 = fVar19 + fVar23;
        pfVar6[1] = fVar26 + fVar24;
        pfVar6[2] = fVar21 + fVar25;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar20 + fVar31;
        pfVar6[3] = fVar22 + fVar33;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2;
        *pfVar6 = fVar19 - fVar23;
        pfVar6[1] = fVar26 - fVar24;
        pfVar6[2] = fVar21 - fVar25;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar20 - fVar31;
        pfVar6[3] = fVar22 - fVar33;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2;
        fVar19 = *pfVar6;
        fVar26 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar20 = pfVar6[2];
        fVar22 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2;
        pfVar8 = pfVar13 + uVar17 * 4 + local_2c * 2 + 4;
        fVar23 = *pfVar6 * fVar1 * -1.0 + *pfVar8 * fVar34;
        fVar24 = pfVar6[1] * fVar1 * -1.0 + pfVar8[1] * fVar34;
        fVar25 = pfVar6[2] * fVar1 * -1.0 + pfVar8[2] * fVar34;
        fVar29 = pfVar6[3] * fVar1 * -1.0 + pfVar8[3] * fVar34;
        fVar30 = *pfVar8 * fVar1 * -1.0 - *pfVar6 * fVar34;
        fVar32 = pfVar8[1] * fVar1 * -1.0 - pfVar6[1] * fVar34;
        fVar31 = pfVar8[2] * fVar1 * -1.0 - pfVar6[2] * fVar34;
        fVar34 = pfVar8[3] * fVar1 * -1.0 - pfVar6[3] * fVar34;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2;
        *pfVar6 = fVar19 + fVar23;
        pfVar6[1] = fVar26 + fVar24;
        pfVar6[2] = fVar21 + fVar25;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar20 + fVar31;
        pfVar6[3] = fVar22 + fVar34;
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2;
        *pfVar6 = fVar19 - fVar23;
        pfVar6[1] = fVar26 - fVar24;
        pfVar6[2] = fVar21 - fVar25;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar20 - fVar31;
        pfVar6[3] = fVar22 - fVar34;
        uVar17 = uVar17 + 2;
      } while (uVar17 != (uint)(local_2c * 0x10) >> 6);
      local_100 = local_100 - 1;
      pfVar4 = pfVar4 + local_2c * 8;
    } while (local_100 != 0);
    local_1c = local_1c >> 1;
    local_2c = local_2c << 1;
    local_d0 = local_d0 + -1;
  } while (local_d0 != 0);
  local_1c = (int)uVar12 >> (bVar7 - 1 & 0x1f);
  iVar9 = 0x10 << ((byte)iVar9 & 0x1f);
  local_28 = 4;
  pfVar4 = param_2;
  local_14 = pfVar5 + 8;
  do {
    if (0 < iVar14) {
      iVar10 = (iVar14 - 1U >> 3) + 1;
      pfVar6 = local_14;
      pfVar8 = pfVar4;
      do {
        *pfVar8 = pfVar6[-8];
        iVar10 = iVar10 + -1;
        pfVar8[1] = pfVar6[-4];
        pfVar8[2] = *pfVar6;
        pfVar8[3] = pfVar6[4];
        pfVar8[4] = pfVar6[8];
        pfVar8[5] = pfVar6[0xc];
        pfVar8[6] = pfVar6[0x10];
        pfVar8[7] = pfVar6[0x14];
        pfVar6 = pfVar6 + 0x20;
        pfVar8 = pfVar8 + 8;
      } while (iVar10 != 0);
    }
    pfVar4 = pfVar4 + iVar14;
    local_14 = local_14 + 1;
    local_28 = local_28 + -1;
  } while (local_28 != 0);
  local_50 = 2;
  do {
    local_60 = 0;
    if (0 < (int)local_1c) {
      iVar14 = iVar9 >> 2;
      iVar10 = iVar9 >> 1;
      local_34 = param_2 + iVar10 + -2;
      local_18 = param_2 + iVar9 * 2 + -2;
      local_14 = param_2 + iVar10 + iVar9 + -2;
      pfVar4 = param_2 + iVar9 + 1;
      local_64 = local_1c;
      do {
        fVar34 = pfVar4[-1];
        fVar1 = param_2[local_60];
        fVar19 = *pfVar4;
        fVar26 = param_2[local_60 + 1];
        param_2[local_60] = fVar34 + fVar1;
        pfVar6 = param_2 + iVar10 + local_60;
        param_2[local_60 + 1] = fVar19 + fVar26;
        pfVar4[-1] = fVar1 - fVar34;
        *pfVar4 = fVar26 - fVar19;
        fVar34 = pfVar6[1];
        fVar1 = *pfVar6;
        iVar15 = local_60 + iVar9;
        iVar16 = iVar10 + iVar15;
        fVar19 = param_2[iVar16 + 1];
        fVar26 = param_2[iVar16];
        *pfVar6 = fVar19 + fVar1;
        pfVar6[1] = fVar34 - fVar26;
        param_2[iVar16] = fVar1 - fVar19;
        (param_2 + iVar16)[1] = fVar26 + fVar34;
        iVar16 = iVar14 + local_60;
        fVar34 = param_2[iVar16 + 1];
        fVar1 = param_2[iVar16];
        iVar18 = iVar14 + iVar15;
        fVar26 = param_2[iVar18 + 1] * 0.70710677 + param_2[iVar18] * 0.70710677;
        fVar19 = param_2[iVar18] * 0.70710677 - param_2[iVar18 + 1] * 0.70710677;
        param_2[iVar16] = fVar26 + fVar1;
        (param_2 + iVar16)[1] = fVar34 - fVar19;
        (param_2 + iVar18)[1] = fVar19 + fVar34;
        param_2[iVar18] = fVar1 - fVar26;
        iVar16 = iVar14 + iVar10 + local_60;
        fVar34 = param_2[iVar16];
        fVar1 = param_2[iVar16 + 1];
        iVar15 = iVar14 + iVar10 + iVar15;
        fVar26 = param_2[iVar15] * 0.70710677 - param_2[iVar15 + 1] * 0.70710677;
        fVar19 = param_2[iVar15 + 1] * 0.70710677 + param_2[iVar15] * 0.70710677;
        param_2[iVar16] = fVar34 - fVar26;
        (param_2 + iVar16)[1] = fVar1 - fVar19;
        param_2[iVar15] = fVar26 + fVar34;
        (param_2 + iVar15)[1] = fVar19 + fVar1;
        if (2 < iVar14) {
          pfVar13 = (float *)(local_1c * 8 + iVar11);
          local_58 = local_34;
          local_d4 = local_18;
          local_bc = pfVar4 + -3;
          local_54 = local_14;
          pfVar8 = pfVar4 + 1;
          local_5c = (iVar14 - 3U >> 1) + 1;
          pfVar6 = param_2 + local_60 + 2;
          local_30 = local_34 + 4;
          local_24 = local_14 + 4;
          do {
            fVar34 = *(float *)((int)pfVar13 + (int)param_1 + (iVar2 - iVar11));
            fVar1 = *pfVar13;
            fVar19 = pfVar8[1];
            fVar26 = *pfVar8;
            fVar21 = *pfVar6;
            fVar28 = pfVar6[1];
            fVar27 = fVar26 * fVar34 + fVar19 * fVar1;
            *pfVar6 = fVar27 + fVar21;
            fVar19 = fVar19 * fVar34 - fVar26 * fVar1;
            pfVar6[1] = fVar19 + fVar28;
            *pfVar8 = fVar21 - fVar27;
            pfVar8[1] = fVar28 - fVar19;
            fVar19 = *local_bc;
            fVar26 = local_bc[1];
            fVar21 = -(local_d4[1] * fVar34) - *local_d4 * fVar1;
            fVar28 = local_d4[1] * fVar1 - *local_d4 * fVar34;
            *local_bc = fVar28 + fVar19;
            local_bc[1] = fVar21 + fVar26;
            *local_d4 = fVar19 - fVar28;
            local_d4[1] = fVar26 - fVar21;
            fVar19 = *local_58;
            fVar26 = local_58[1];
            fVar21 = local_54[1] * fVar1 - *local_54 * fVar34;
            fVar28 = local_54[1] * fVar34 + *local_54 * fVar1;
            *local_58 = fVar28 + fVar19;
            local_58[1] = fVar21 + fVar26;
            *local_54 = fVar19 - fVar28;
            local_54[1] = fVar26 - fVar21;
            fVar19 = local_24[1];
            fVar26 = *local_30;
            fVar21 = local_30[1];
            fVar28 = *local_24;
            local_bc = local_bc + -2;
            local_d4 = local_d4 + -2;
            local_58 = local_58 + -2;
            local_54 = local_54 + -2;
            fVar27 = fVar19 * fVar34 - fVar28 * fVar1;
            *local_30 = fVar27 + fVar26;
            fVar34 = -(fVar19 * fVar1) - fVar28 * fVar34;
            local_30[1] = fVar34 + fVar21;
            *local_24 = fVar26 - fVar27;
            local_24[1] = fVar21 - fVar34;
            pfVar13 = pfVar13 + local_1c * 2;
            pfVar6 = pfVar6 + 2;
            pfVar8 = pfVar8 + 2;
            local_5c = local_5c + -1;
            local_30 = local_30 + 2;
            local_24 = local_24 + 2;
          } while (local_5c != 0);
        }
        local_60 = local_60 + iVar9 * 2;
        local_34 = local_34 + iVar9 * 2;
        local_14 = local_14 + iVar9 * 2;
        local_18 = local_18 + iVar9 * 2;
        pfVar4 = pfVar4 + iVar9 * 2;
        local_64 = local_64 + -1;
      } while (local_64 != 0);
    }
    local_1c = (int)local_1c >> 1;
    iVar9 = iVar9 * 2;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  FUN_0112c850(DAT_016e61a8,pfVar5,(int *)0x0);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115f190 @ 0x0115f190 (SporeApp(V2).c:2134881)
void FUN_0115f190(int *param_1, float *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar3 = *param_1;
  iVar1 = param_1[3];
  pfVar5 = (float *)(param_1[4] + (int)param_1);
  FUN_0115e4c0(param_1,param_2);
  iVar4 = 1 << ((char)iVar3 + 1U & 0x1f);
  param_2[iVar4] = *param_2;
  iVar3 = 0;
  param_2[iVar4 + 1] = param_2[1];
  pfVar2 = param_2 + iVar4;
  if (-1 < iVar4 >> 1) {
    iVar1 = iVar1 - (int)pfVar5;
    do {
      fVar11 = *(float *)((int)pfVar5 + (int)param_1 + iVar1);
      fVar9 = *pfVar2 + param_2[iVar3];
      fVar6 = param_2[iVar3] - *pfVar2;
      fVar8 = param_2[iVar3 + 1] - pfVar2[1];
      fVar10 = param_2[iVar3 + 1] + pfVar2[1];
      fVar7 = *pfVar5 * fVar6;
      fVar6 = fVar11 * fVar6;
      fVar12 = *pfVar5 * fVar10;
      fVar11 = fVar11 * fVar10;
      param_2[iVar3] = ((fVar9 - fVar7) + fVar11) * 0.5;
      param_2[iVar3 + 1] = ((fVar8 - fVar6) - fVar12) * 0.5;
      *pfVar2 = ((fVar7 + fVar9) - fVar11) * 0.5;
      pfVar2[1] = ((-fVar8 - fVar6) - fVar12) * 0.5;
      iVar3 = iVar3 + 2;
      pfVar2 = pfVar2 + -2;
      pfVar5 = pfVar5 + 1;
    } while (iVar3 <= iVar4 >> 1);
  }
  return;
}

// FUN_0115f2a0 @ 0x0115f2a0 (SporeApp(V2).c:2134932)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0115f2a0(int *param_1, float *param_2)
{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  byte bVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *local_f4;
  uint local_f0;
  int local_b0;
  float *local_5c;
  int local_58;
  int local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  int local_44;
  int local_40;
  float *local_30;
  int local_2c;
  int local_24;
  uint local_20;
  float *local_1c;
  float *local_18;
  float *local_14;
  
  iVar9 = *param_1;
  iVar2 = param_1[3];
  iVar11 = param_1[4] + (int)param_1;
  bVar7 = (byte)iVar9;
  uVar12 = 1 << (bVar7 & 0x1f);
  iVar14 = param_1[5];
  iVar10 = 0;
  fVar19 = 1.0 / (float)(int)uVar12;
  pfVar4 = param_2;
  if (0 < (int)uVar12) {
    do {
      iVar15 = *(int *)((int)param_1 + iVar10 * 4 + iVar14);
      if (iVar10 < iVar15) {
        fVar1 = *pfVar4;
        fVar20 = pfVar4[1];
        *pfVar4 = param_2[iVar15 * 2];
        pfVar4[1] = param_2[iVar15 * 2 + 1];
        param_2[iVar15 * 2] = fVar1;
        param_2[iVar15 * 2 + 1] = fVar20;
      }
      iVar10 = iVar10 + 1;
      pfVar4 = pfVar4 + 2;
    } while (iVar10 < (int)uVar12);
  }
  pfVar5 = (float *)FUN_0112c820(DAT_016e61a8,uVar12 * 8,"FFT Buffer",0x10,(int *)0x0);
  iVar14 = (int)uVar12 >> 1;
  local_24 = 4;
  pfVar4 = param_2;
  local_14 = pfVar5 + 8;
  do {
    if (0 < iVar14) {
      iVar10 = (iVar14 - 1U >> 3) + 1;
      pfVar6 = local_14;
      pfVar8 = pfVar4;
      do {
        pfVar6[-8] = *pfVar8;
        iVar10 = iVar10 + -1;
        pfVar6[-4] = pfVar8[1];
        *pfVar6 = pfVar8[2];
        pfVar6[4] = pfVar8[3];
        pfVar6[8] = pfVar8[4];
        pfVar6[0xc] = pfVar8[5];
        pfVar6[0x10] = pfVar8[6];
        pfVar6[0x14] = pfVar8[7];
        pfVar6 = pfVar6 + 0x20;
        pfVar8 = pfVar8 + 8;
      } while (iVar10 != 0);
    }
    pfVar4 = pfVar4 + iVar14;
    local_14 = local_14 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  iVar9 = iVar9 + -5;
  iVar10 = uVar12 * 2;
  pfVar4 = pfVar5;
  iVar15 = iVar10;
  do {
    fVar1 = *pfVar4;
    fVar20 = pfVar4[1];
    fVar34 = pfVar4[2];
    fVar22 = pfVar4[3];
    fVar28 = pfVar4[4];
    fVar27 = pfVar4[5];
    fVar3 = pfVar4[6];
    fVar21 = pfVar4[7];
    *pfVar4 = (fVar1 + pfVar4[8]) * fVar19;
    pfVar4[1] = (fVar20 + pfVar4[9]) * fVar19;
    pfVar4[2] = (fVar34 + pfVar4[10]) * fVar19;
    pfVar4[3] = (fVar22 + pfVar4[0xb]) * fVar19;
    pfVar4[4] = (fVar28 + pfVar4[0xc]) * fVar19;
    pfVar4[5] = (fVar27 + pfVar4[0xd]) * fVar19;
    pfVar4[6] = (fVar3 + pfVar4[0xe]) * fVar19;
    pfVar4[7] = (fVar21 + pfVar4[0xf]) * fVar19;
    pfVar4[8] = (fVar1 - pfVar4[8]) * fVar19;
    pfVar4[9] = (fVar20 - pfVar4[9]) * fVar19;
    pfVar4[10] = (fVar34 - pfVar4[10]) * fVar19;
    pfVar4[0xb] = (fVar22 - pfVar4[0xb]) * fVar19;
    pfVar4[0xc] = (fVar28 - pfVar4[0xc]) * fVar19;
    pfVar4[0xd] = (fVar27 - pfVar4[0xd]) * fVar19;
    pfVar4[0xe] = (fVar3 - pfVar4[0xe]) * fVar19;
    pfVar4[0xf] = (fVar21 - pfVar4[0xf]) * fVar19;
    fVar1 = pfVar4[0x10];
    fVar20 = pfVar4[0x11];
    fVar34 = pfVar4[0x12];
    fVar22 = pfVar4[0x13];
    fVar28 = pfVar4[0x14];
    fVar27 = pfVar4[0x15];
    fVar3 = pfVar4[0x16];
    fVar21 = pfVar4[0x17];
    pfVar4[0x10] = (fVar1 + pfVar4[0x18]) * fVar19;
    pfVar4[0x11] = (fVar20 + pfVar4[0x19]) * fVar19;
    pfVar4[0x12] = (fVar34 + pfVar4[0x1a]) * fVar19;
    pfVar4[0x13] = (fVar22 + pfVar4[0x1b]) * fVar19;
    pfVar4[0x14] = (fVar28 + pfVar4[0x1c]) * fVar19;
    pfVar4[0x15] = (fVar27 + pfVar4[0x1d]) * fVar19;
    pfVar4[0x16] = (fVar3 + pfVar4[0x1e]) * fVar19;
    pfVar4[0x17] = (fVar21 + pfVar4[0x1f]) * fVar19;
    pfVar4[0x18] = (fVar1 - pfVar4[0x18]) * fVar19;
    pfVar4[0x19] = (fVar20 - pfVar4[0x19]) * fVar19;
    pfVar4[0x1a] = (fVar34 - pfVar4[0x1a]) * fVar19;
    pfVar4[0x1b] = (fVar22 - pfVar4[0x1b]) * fVar19;
    pfVar4[0x1c] = (fVar28 - pfVar4[0x1c]) * fVar19;
    pfVar4[0x1d] = (fVar27 - pfVar4[0x1d]) * fVar19;
    pfVar4[0x1e] = (fVar3 - pfVar4[0x1e]) * fVar19;
    pfVar4[0x1f] = (fVar21 - pfVar4[0x1f]) * fVar19;
    pfVar4 = pfVar4 + 0x20;
    iVar15 = iVar15 + -0x20;
    pfVar6 = pfVar5;
    iVar16 = iVar10;
  } while (iVar15 != 0);
  do {
    fVar19 = *pfVar6;
    fVar1 = pfVar6[1];
    fVar20 = pfVar6[2];
    fVar34 = pfVar6[3];
    fVar22 = pfVar6[4];
    fVar28 = pfVar6[5];
    fVar27 = pfVar6[6];
    fVar3 = pfVar6[7];
    *pfVar6 = fVar19 + pfVar6[0x10];
    pfVar6[1] = fVar1 + pfVar6[0x11];
    pfVar6[2] = fVar20 + pfVar6[0x12];
    pfVar6[3] = fVar34 + pfVar6[0x13];
    pfVar6[4] = fVar22 + pfVar6[0x14];
    pfVar6[5] = fVar28 + pfVar6[0x15];
    pfVar6[6] = fVar27 + pfVar6[0x16];
    pfVar6[7] = fVar3 + pfVar6[0x17];
    pfVar6[0x10] = fVar19 - pfVar6[0x10];
    pfVar6[0x11] = fVar1 - pfVar6[0x11];
    pfVar6[0x12] = fVar20 - pfVar6[0x12];
    pfVar6[0x13] = fVar34 - pfVar6[0x13];
    pfVar6[0x14] = fVar22 - pfVar6[0x14];
    pfVar6[0x15] = fVar28 - pfVar6[0x15];
    pfVar6[0x16] = fVar27 - pfVar6[0x16];
    pfVar6[0x17] = fVar3 - pfVar6[0x17];
    fVar19 = pfVar6[8];
    fVar1 = pfVar6[9];
    fVar20 = pfVar6[10];
    fVar34 = pfVar6[0xb];
    fVar22 = pfVar6[0xc];
    fVar28 = pfVar6[0xd];
    fVar27 = pfVar6[0xe];
    fVar3 = pfVar6[0xf];
    fVar21 = pfVar6[0x18];
    fVar23 = pfVar6[0x19];
    fVar24 = pfVar6[0x1a];
    fVar25 = pfVar6[0x1b];
    pfVar6[8] = fVar19 - pfVar6[0x1c];
    pfVar6[9] = fVar1 - pfVar6[0x1d];
    pfVar6[10] = fVar20 - pfVar6[0x1e];
    pfVar6[0xb] = fVar34 - pfVar6[0x1f];
    pfVar6[0xc] = fVar22 + fVar21;
    pfVar6[0xd] = fVar28 + fVar23;
    pfVar6[0xe] = fVar27 + fVar24;
    pfVar6[0xf] = fVar3 + fVar25;
    pfVar6[0x18] = fVar19 + pfVar6[0x1c];
    pfVar6[0x19] = fVar1 + pfVar6[0x1d];
    pfVar6[0x1a] = fVar20 + pfVar6[0x1e];
    pfVar6[0x1b] = fVar34 + pfVar6[0x1f];
    pfVar6[0x1c] = fVar22 - fVar21;
    pfVar6[0x1d] = fVar28 - fVar23;
    pfVar6[0x1e] = fVar27 - fVar24;
    pfVar6[0x1f] = fVar3 - fVar25;
    iVar16 = iVar16 + -0x20;
    pfVar4 = pfVar5;
    pfVar6 = pfVar6 + 0x20;
  } while (iVar16 != 0);
  do {
    fVar19 = *pfVar4;
    fVar1 = pfVar4[1];
    fVar20 = pfVar4[2];
    fVar34 = pfVar4[3];
    fVar22 = pfVar4[4];
    fVar28 = pfVar4[5];
    fVar27 = pfVar4[6];
    fVar3 = pfVar4[7];
    *pfVar4 = fVar19 + pfVar4[0x20];
    pfVar4[1] = fVar1 + pfVar4[0x21];
    pfVar4[2] = fVar20 + pfVar4[0x22];
    pfVar4[3] = fVar34 + pfVar4[0x23];
    pfVar4[4] = fVar22 + pfVar4[0x24];
    pfVar4[5] = fVar28 + pfVar4[0x25];
    pfVar4[6] = fVar27 + pfVar4[0x26];
    pfVar4[7] = fVar3 + pfVar4[0x27];
    pfVar4[0x20] = fVar19 - pfVar4[0x20];
    pfVar4[0x21] = fVar1 - pfVar4[0x21];
    pfVar4[0x22] = fVar20 - pfVar4[0x22];
    pfVar4[0x23] = fVar34 - pfVar4[0x23];
    pfVar4[0x24] = fVar22 - pfVar4[0x24];
    pfVar4[0x25] = fVar28 - pfVar4[0x25];
    pfVar4[0x26] = fVar27 - pfVar4[0x26];
    pfVar4[0x27] = fVar3 - pfVar4[0x27];
    fVar19 = pfVar4[0x10];
    fVar1 = pfVar4[0x11];
    fVar20 = pfVar4[0x12];
    fVar34 = pfVar4[0x13];
    fVar22 = pfVar4[0x14];
    fVar28 = pfVar4[0x15];
    fVar27 = pfVar4[0x16];
    fVar3 = pfVar4[0x17];
    fVar21 = pfVar4[0x30];
    fVar23 = pfVar4[0x31];
    fVar24 = pfVar4[0x32];
    fVar25 = pfVar4[0x33];
    pfVar4[0x10] = fVar19 - pfVar4[0x34];
    pfVar4[0x11] = fVar1 - pfVar4[0x35];
    pfVar4[0x12] = fVar20 - pfVar4[0x36];
    pfVar4[0x13] = fVar34 - pfVar4[0x37];
    pfVar4[0x14] = fVar22 + fVar21;
    pfVar4[0x15] = fVar28 + fVar23;
    pfVar4[0x16] = fVar27 + fVar24;
    pfVar4[0x17] = fVar3 + fVar25;
    pfVar4[0x30] = fVar19 + pfVar4[0x34];
    pfVar4[0x31] = fVar1 + pfVar4[0x35];
    pfVar4[0x32] = fVar20 + pfVar4[0x36];
    pfVar4[0x33] = fVar34 + pfVar4[0x37];
    pfVar4[0x34] = fVar22 - fVar21;
    pfVar4[0x35] = fVar28 - fVar23;
    pfVar4[0x36] = fVar27 - fVar24;
    pfVar4[0x37] = fVar3 - fVar25;
    fVar19 = pfVar4[8];
    fVar1 = pfVar4[9];
    fVar20 = pfVar4[10];
    fVar34 = pfVar4[0xb];
    fVar22 = pfVar4[0xc];
    fVar28 = pfVar4[0xd];
    fVar27 = pfVar4[0xe];
    fVar3 = pfVar4[0xf];
    fVar21 = pfVar4[0x28] * 0.70710677 - pfVar4[0x2c] * 0.70710677;
    fVar23 = pfVar4[0x29] * 0.70710677 - pfVar4[0x2d] * 0.70710677;
    fVar24 = pfVar4[0x2a] * 0.70710677 - pfVar4[0x2e] * 0.70710677;
    fVar25 = pfVar4[0x2b] * 0.70710677 - pfVar4[0x2f] * 0.70710677;
    fVar26 = pfVar4[0x28] * 0.70710677 + pfVar4[0x2c] * 0.70710677;
    fVar29 = pfVar4[0x29] * 0.70710677 + pfVar4[0x2d] * 0.70710677;
    fVar30 = pfVar4[0x2a] * 0.70710677 + pfVar4[0x2e] * 0.70710677;
    fVar32 = pfVar4[0x2b] * 0.70710677 + pfVar4[0x2f] * 0.70710677;
    pfVar4[8] = fVar19 + fVar21;
    pfVar4[9] = fVar1 + fVar23;
    pfVar4[10] = fVar20 + fVar24;
    pfVar4[0xb] = fVar34 + fVar25;
    pfVar4[0xc] = fVar22 + fVar26;
    pfVar4[0xd] = fVar28 + fVar29;
    pfVar4[0xe] = fVar27 + fVar30;
    pfVar4[0xf] = fVar3 + fVar32;
    pfVar4[0x28] = fVar19 - fVar21;
    pfVar4[0x29] = fVar1 - fVar23;
    pfVar4[0x2a] = fVar20 - fVar24;
    pfVar4[0x2b] = fVar34 - fVar25;
    pfVar4[0x2c] = fVar22 - fVar26;
    pfVar4[0x2d] = fVar28 - fVar29;
    pfVar4[0x2e] = fVar27 - fVar30;
    pfVar4[0x2f] = fVar3 - fVar32;
    fVar19 = pfVar4[0x18];
    fVar1 = pfVar4[0x19];
    fVar20 = pfVar4[0x1a];
    fVar34 = pfVar4[0x1b];
    fVar22 = pfVar4[0x1c];
    fVar28 = pfVar4[0x1d];
    fVar27 = pfVar4[0x1e];
    fVar3 = pfVar4[0x1f];
    fVar21 = pfVar4[0x38] * 0.70710677 + pfVar4[0x3c] * 0.70710677;
    fVar23 = pfVar4[0x39] * 0.70710677 + pfVar4[0x3d] * 0.70710677;
    fVar24 = pfVar4[0x3a] * 0.70710677 + pfVar4[0x3e] * 0.70710677;
    fVar25 = pfVar4[0x3b] * 0.70710677 + pfVar4[0x3f] * 0.70710677;
    fVar26 = pfVar4[0x38] * 0.70710677 - pfVar4[0x3c] * 0.70710677;
    fVar29 = pfVar4[0x39] * 0.70710677 - pfVar4[0x3d] * 0.70710677;
    fVar30 = pfVar4[0x3a] * 0.70710677 - pfVar4[0x3e] * 0.70710677;
    fVar32 = pfVar4[0x3b] * 0.70710677 - pfVar4[0x3f] * 0.70710677;
    pfVar4[0x18] = fVar19 - fVar21;
    pfVar4[0x19] = fVar1 - fVar23;
    pfVar4[0x1a] = fVar20 - fVar24;
    pfVar4[0x1b] = fVar34 - fVar25;
    pfVar4[0x1c] = fVar22 + fVar26;
    pfVar4[0x1d] = fVar28 + fVar29;
    pfVar4[0x1e] = fVar27 + fVar30;
    pfVar4[0x1f] = fVar3 + fVar32;
    pfVar4[0x38] = fVar19 + fVar21;
    pfVar4[0x39] = fVar1 + fVar23;
    pfVar4[0x3a] = fVar20 + fVar24;
    pfVar4[0x3b] = fVar34 + fVar25;
    pfVar4[0x3c] = fVar22 - fVar26;
    pfVar4[0x3d] = fVar28 - fVar29;
    pfVar4[0x3e] = fVar27 - fVar30;
    pfVar4[0x3f] = fVar3 - fVar32;
    iVar10 = iVar10 + -0x40;
    pfVar4 = pfVar4 + 0x40;
  } while (iVar10 != 0);
  local_2c = 0x10;
  local_20 = uVar12 >> 4;
  local_b0 = iVar9;
  do {
    local_f0 = local_20 >> 2;
    pfVar4 = pfVar5;
    do {
      pfVar13 = pfVar4 + local_2c * 4;
      fVar19 = *pfVar4;
      fVar1 = pfVar4[1];
      fVar20 = pfVar4[2];
      fVar34 = pfVar4[3];
      fVar22 = pfVar4[4];
      fVar28 = pfVar4[5];
      fVar27 = pfVar4[6];
      fVar3 = pfVar4[7];
      fVar21 = *pfVar13;
      fVar23 = pfVar13[1];
      fVar24 = pfVar13[2];
      fVar25 = pfVar13[3];
      fVar26 = pfVar13[4];
      fVar29 = pfVar13[5];
      fVar30 = pfVar13[6];
      fVar32 = pfVar13[7];
      *pfVar4 = fVar19 + fVar21;
      pfVar4[1] = fVar1 + fVar23;
      pfVar4[2] = fVar20 + fVar24;
      pfVar4[3] = fVar34 + fVar25;
      pfVar4[4] = fVar22 + fVar26;
      pfVar4[5] = fVar28 + fVar29;
      pfVar4[6] = fVar27 + fVar30;
      pfVar4[7] = fVar3 + fVar32;
      *pfVar13 = fVar19 - fVar21;
      pfVar13[1] = fVar1 - fVar23;
      pfVar13[2] = fVar20 - fVar24;
      pfVar13[3] = fVar34 - fVar25;
      pfVar13[4] = fVar22 - fVar26;
      pfVar13[5] = fVar28 - fVar29;
      pfVar13[6] = fVar27 - fVar30;
      pfVar13[7] = fVar3 - fVar32;
      pfVar6 = pfVar4 + local_2c * 2;
      fVar19 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar34 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 2 + 4;
      fVar22 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 2;
      fVar21 = *pfVar6;
      fVar23 = pfVar6[1];
      fVar24 = pfVar6[2];
      fVar25 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 2 + 4;
      fVar26 = *pfVar6;
      fVar29 = pfVar6[1];
      fVar30 = pfVar6[2];
      fVar32 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 2;
      *pfVar6 = fVar19 - fVar26;
      pfVar6[1] = fVar1 - fVar29;
      pfVar6[2] = fVar20 - fVar30;
      pfVar6[3] = fVar34 - fVar32;
      pfVar6 = pfVar4 + local_2c * 2 + 4;
      *pfVar6 = fVar22 + fVar21;
      pfVar6[1] = fVar28 + fVar23;
      pfVar6[2] = fVar27 + fVar24;
      pfVar6[3] = fVar3 + fVar25;
      pfVar6 = pfVar13 + local_2c * 2;
      *pfVar6 = fVar19 + fVar26;
      pfVar6[1] = fVar1 + fVar29;
      pfVar6[2] = fVar20 + fVar30;
      pfVar6[3] = fVar34 + fVar32;
      pfVar6 = pfVar13 + local_2c * 2 + 4;
      *pfVar6 = fVar22 - fVar21;
      pfVar6[1] = fVar28 - fVar23;
      pfVar6[2] = fVar27 - fVar24;
      pfVar6[3] = fVar3 - fVar25;
      pfVar6 = pfVar4 + local_2c;
      fVar19 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar34 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c + 4;
      fVar22 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c;
      pfVar8 = pfVar13 + local_2c + 4;
      fVar21 = *pfVar6 * 0.70710677 - *pfVar8 * 0.70710677;
      fVar23 = pfVar6[1] * 0.70710677 - pfVar8[1] * 0.70710677;
      fVar24 = pfVar6[2] * 0.70710677 - pfVar8[2] * 0.70710677;
      fVar25 = pfVar6[3] * 0.70710677 - pfVar8[3] * 0.70710677;
      fVar26 = *pfVar6 * 0.70710677 + *pfVar8 * 0.70710677;
      fVar29 = pfVar6[1] * 0.70710677 + pfVar8[1] * 0.70710677;
      fVar30 = pfVar6[2] * 0.70710677 + pfVar8[2] * 0.70710677;
      fVar32 = pfVar6[3] * 0.70710677 + pfVar8[3] * 0.70710677;
      pfVar6 = pfVar4 + local_2c;
      *pfVar6 = fVar19 + fVar21;
      pfVar6[1] = fVar1 + fVar23;
      pfVar6[2] = fVar20 + fVar24;
      pfVar6[3] = fVar34 + fVar25;
      pfVar6 = pfVar4 + local_2c + 4;
      *pfVar6 = fVar22 + fVar26;
      pfVar6[1] = fVar28 + fVar29;
      pfVar6[2] = fVar27 + fVar30;
      pfVar6[3] = fVar3 + fVar32;
      pfVar6 = pfVar13 + local_2c;
      *pfVar6 = fVar19 - fVar21;
      pfVar6[1] = fVar1 - fVar23;
      pfVar6[2] = fVar20 - fVar24;
      pfVar6[3] = fVar34 - fVar25;
      pfVar6 = pfVar13 + local_2c + 4;
      *pfVar6 = fVar22 - fVar26;
      pfVar6[1] = fVar28 - fVar29;
      pfVar6[2] = fVar27 - fVar30;
      pfVar6[3] = fVar3 - fVar32;
      pfVar6 = pfVar4 + local_2c * 3;
      fVar19 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar20 = pfVar6[2];
      fVar34 = pfVar6[3];
      pfVar6 = pfVar4 + local_2c * 3 + 4;
      fVar22 = *pfVar6;
      fVar28 = pfVar6[1];
      fVar27 = pfVar6[2];
      fVar3 = pfVar6[3];
      pfVar6 = pfVar13 + local_2c * 3;
      pfVar8 = pfVar13 + local_2c * 3 + 4;
      fVar21 = *pfVar6 * 0.70710677 + *pfVar8 * 0.70710677;
      fVar23 = pfVar6[1] * 0.70710677 + pfVar8[1] * 0.70710677;
      fVar24 = pfVar6[2] * 0.70710677 + pfVar8[2] * 0.70710677;
      fVar25 = pfVar6[3] * 0.70710677 + pfVar8[3] * 0.70710677;
      fVar26 = *pfVar6 * 0.70710677 - *pfVar8 * 0.70710677;
      fVar29 = pfVar6[1] * 0.70710677 - pfVar8[1] * 0.70710677;
      fVar30 = pfVar6[2] * 0.70710677 - pfVar8[2] * 0.70710677;
      fVar32 = pfVar6[3] * 0.70710677 - pfVar8[3] * 0.70710677;
      pfVar6 = pfVar4 + local_2c * 3;
      *pfVar6 = fVar19 - fVar21;
      pfVar6[1] = fVar1 - fVar23;
      pfVar6[2] = fVar20 - fVar24;
      pfVar6[3] = fVar34 - fVar25;
      pfVar6 = pfVar4 + local_2c * 3 + 4;
      *pfVar6 = fVar22 + fVar26;
      pfVar6[1] = fVar28 + fVar29;
      pfVar6[2] = fVar27 + fVar30;
      pfVar6[3] = fVar3 + fVar32;
      pfVar6 = pfVar13 + local_2c * 3;
      *pfVar6 = fVar19 + fVar21;
      pfVar6[1] = fVar1 + fVar23;
      pfVar6[2] = fVar20 + fVar24;
      pfVar6[3] = fVar34 + fVar25;
      pfVar6 = pfVar13 + local_2c * 3 + 4;
      *pfVar6 = fVar22 - fVar26;
      pfVar6[1] = fVar28 - fVar29;
      pfVar6[2] = fVar27 - fVar30;
      pfVar6[3] = fVar3 - fVar32;
      uVar17 = 2;
      do {
        iVar10 = uVar17 * local_20 * 4;
        fVar19 = *(float *)((int)param_1 + iVar10 + iVar2);
        fVar1 = *(float *)(iVar11 + iVar10);
        pfVar6 = pfVar4 + uVar17 * 4;
        fVar20 = *pfVar6;
        fVar34 = pfVar6[1];
        fVar22 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * 4 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar23 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * 4;
        pfVar8 = pfVar13 + uVar17 * 4 + 4;
        fVar24 = *pfVar6 * fVar19 - *pfVar8 * fVar1;
        fVar25 = pfVar6[1] * fVar19 - pfVar8[1] * fVar1;
        fVar26 = pfVar6[2] * fVar19 - pfVar8[2] * fVar1;
        fVar29 = pfVar6[3] * fVar19 - pfVar8[3] * fVar1;
        fVar30 = *pfVar8 * fVar19 + *pfVar6 * fVar1;
        fVar32 = pfVar8[1] * fVar19 + pfVar6[1] * fVar1;
        fVar31 = pfVar8[2] * fVar19 + pfVar6[2] * fVar1;
        fVar33 = pfVar8[3] * fVar19 + pfVar6[3] * fVar1;
        pfVar6 = pfVar4 + uVar17 * 4;
        *pfVar6 = fVar20 + fVar24;
        pfVar6[1] = fVar34 + fVar25;
        pfVar6[2] = fVar22 + fVar26;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * 4 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar21 + fVar31;
        pfVar6[3] = fVar23 + fVar33;
        pfVar6 = pfVar13 + uVar17 * 4;
        *pfVar6 = fVar20 - fVar24;
        pfVar6[1] = fVar34 - fVar25;
        pfVar6[2] = fVar22 - fVar26;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * 4 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar21 - fVar31;
        pfVar6[3] = fVar23 - fVar33;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4;
        fVar20 = *pfVar6;
        fVar34 = pfVar6[1];
        fVar22 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar23 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4;
        pfVar8 = pfVar13 + uVar17 * -4 + local_2c * 4 + 4;
        fVar24 = *pfVar6 * fVar19 * -1.0 - *pfVar8 * fVar1;
        fVar25 = pfVar6[1] * fVar19 * -1.0 - pfVar8[1] * fVar1;
        fVar26 = pfVar6[2] * fVar19 * -1.0 - pfVar8[2] * fVar1;
        fVar29 = pfVar6[3] * fVar19 * -1.0 - pfVar8[3] * fVar1;
        fVar30 = *pfVar8 * fVar19 * -1.0 + *pfVar6 * fVar1;
        fVar32 = pfVar8[1] * fVar19 * -1.0 + pfVar6[1] * fVar1;
        fVar31 = pfVar8[2] * fVar19 * -1.0 + pfVar6[2] * fVar1;
        fVar33 = pfVar8[3] * fVar19 * -1.0 + pfVar6[3] * fVar1;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4;
        *pfVar6 = fVar20 + fVar24;
        pfVar6[1] = fVar34 + fVar25;
        pfVar6[2] = fVar22 + fVar26;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 4 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar21 + fVar31;
        pfVar6[3] = fVar23 + fVar33;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4;
        *pfVar6 = fVar20 - fVar24;
        pfVar6[1] = fVar34 - fVar25;
        pfVar6[2] = fVar22 - fVar26;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 4 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar21 - fVar31;
        pfVar6[3] = fVar23 - fVar33;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2;
        fVar20 = *pfVar6;
        fVar34 = pfVar6[1];
        fVar22 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar23 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2;
        pfVar8 = pfVar13 + uVar17 * -4 + local_2c * 2 + 4;
        fVar24 = *pfVar6 * fVar1 - *pfVar8 * fVar19;
        fVar25 = pfVar6[1] * fVar1 - pfVar8[1] * fVar19;
        fVar26 = pfVar6[2] * fVar1 - pfVar8[2] * fVar19;
        fVar29 = pfVar6[3] * fVar1 - pfVar8[3] * fVar19;
        fVar30 = *pfVar8 * fVar1 + *pfVar6 * fVar19;
        fVar32 = pfVar8[1] * fVar1 + pfVar6[1] * fVar19;
        fVar31 = pfVar8[2] * fVar1 + pfVar6[2] * fVar19;
        fVar33 = pfVar8[3] * fVar1 + pfVar6[3] * fVar19;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2;
        *pfVar6 = fVar20 + fVar24;
        pfVar6[1] = fVar34 + fVar25;
        pfVar6[2] = fVar22 + fVar26;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * -4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar21 + fVar31;
        pfVar6[3] = fVar23 + fVar33;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2;
        *pfVar6 = fVar20 - fVar24;
        pfVar6[1] = fVar34 - fVar25;
        pfVar6[2] = fVar22 - fVar26;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * -4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar21 - fVar31;
        pfVar6[3] = fVar23 - fVar33;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2;
        fVar20 = *pfVar6;
        fVar34 = pfVar6[1];
        fVar22 = pfVar6[2];
        fVar28 = pfVar6[3];
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2 + 4;
        fVar27 = *pfVar6;
        fVar3 = pfVar6[1];
        fVar21 = pfVar6[2];
        fVar23 = pfVar6[3];
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2;
        pfVar8 = pfVar13 + uVar17 * 4 + local_2c * 2 + 4;
        fVar24 = *pfVar6 * fVar1 * -1.0 - *pfVar8 * fVar19;
        fVar25 = pfVar6[1] * fVar1 * -1.0 - pfVar8[1] * fVar19;
        fVar26 = pfVar6[2] * fVar1 * -1.0 - pfVar8[2] * fVar19;
        fVar29 = pfVar6[3] * fVar1 * -1.0 - pfVar8[3] * fVar19;
        fVar30 = *pfVar8 * fVar1 * -1.0 + *pfVar6 * fVar19;
        fVar32 = pfVar8[1] * fVar1 * -1.0 + pfVar6[1] * fVar19;
        fVar31 = pfVar8[2] * fVar1 * -1.0 + pfVar6[2] * fVar19;
        fVar19 = pfVar8[3] * fVar1 * -1.0 + pfVar6[3] * fVar19;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2;
        *pfVar6 = fVar20 + fVar24;
        pfVar6[1] = fVar34 + fVar25;
        pfVar6[2] = fVar22 + fVar26;
        pfVar6[3] = fVar28 + fVar29;
        pfVar6 = pfVar4 + uVar17 * 4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 + fVar30;
        pfVar6[1] = fVar3 + fVar32;
        pfVar6[2] = fVar21 + fVar31;
        pfVar6[3] = fVar23 + fVar19;
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2;
        *pfVar6 = fVar20 - fVar24;
        pfVar6[1] = fVar34 - fVar25;
        pfVar6[2] = fVar22 - fVar26;
        pfVar6[3] = fVar28 - fVar29;
        pfVar6 = pfVar13 + uVar17 * 4 + local_2c * 2 + 4;
        *pfVar6 = fVar27 - fVar30;
        pfVar6[1] = fVar3 - fVar32;
        pfVar6[2] = fVar21 - fVar31;
        pfVar6[3] = fVar23 - fVar19;
        uVar17 = uVar17 + 2;
      } while (uVar17 != (uint)(local_2c * 0x10) >> 6);
      local_f0 = local_f0 - 1;
      pfVar4 = pfVar4 + local_2c * 8;
    } while (local_f0 != 0);
    local_20 = local_20 >> 1;
    local_2c = local_2c << 1;
    local_b0 = local_b0 + -1;
  } while (local_b0 != 0);
  local_20 = (int)uVar12 >> (bVar7 - 1 & 0x1f);
  iVar9 = 0x10 << ((byte)iVar9 & 0x1f);
  local_24 = 4;
  pfVar4 = param_2;
  local_14 = pfVar5 + 8;
  do {
    if (0 < iVar14) {
      iVar10 = (iVar14 - 1U >> 3) + 1;
      pfVar6 = local_14;
      pfVar8 = pfVar4;
      do {
        *pfVar8 = pfVar6[-8];
        iVar10 = iVar10 + -1;
        pfVar8[1] = pfVar6[-4];
        pfVar8[2] = *pfVar6;
        pfVar8[3] = pfVar6[4];
        pfVar8[4] = pfVar6[8];
        pfVar8[5] = pfVar6[0xc];
        pfVar8[6] = pfVar6[0x10];
        pfVar8[7] = pfVar6[0x14];
        pfVar6 = pfVar6 + 0x20;
        pfVar8 = pfVar8 + 8;
      } while (iVar10 != 0);
    }
    pfVar4 = pfVar4 + iVar14;
    local_14 = local_14 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  local_40 = 2;
  do {
    local_58 = 0;
    if (0 < (int)local_20) {
      iVar14 = iVar9 >> 2;
      iVar10 = iVar9 >> 1;
      local_30 = param_2 + iVar10 + -2;
      local_18 = param_2 + iVar9 * 2 + -2;
      local_14 = param_2 + iVar10 + iVar9 + -2;
      pfVar4 = param_2 + iVar9 + 1;
      local_44 = local_20;
      do {
        fVar19 = pfVar4[-1];
        fVar1 = param_2[local_58];
        fVar20 = *pfVar4;
        fVar34 = param_2[local_58 + 1];
        pfVar6 = param_2 + iVar10 + local_58;
        param_2[local_58] = fVar19 + fVar1;
        param_2[local_58 + 1] = fVar20 + fVar34;
        pfVar4[-1] = fVar1 - fVar19;
        *pfVar4 = fVar34 - fVar20;
        fVar19 = *pfVar6;
        fVar1 = pfVar6[1];
        iVar15 = local_58 + iVar9;
        iVar16 = iVar10 + iVar15;
        fVar20 = param_2[iVar16];
        fVar34 = param_2[iVar16 + 1];
        *pfVar6 = fVar19 - fVar34;
        pfVar6[1] = fVar20 + fVar1;
        (param_2 + iVar16)[1] = fVar1 - fVar20;
        param_2[iVar16] = fVar34 + fVar19;
        iVar16 = iVar14 + local_58;
        fVar19 = param_2[iVar16];
        fVar1 = param_2[iVar16 + 1];
        iVar18 = iVar14 + iVar15;
        fVar34 = param_2[iVar18] * 0.70710677 - param_2[iVar18 + 1] * 0.70710677;
        fVar20 = param_2[iVar18 + 1] * 0.70710677 + param_2[iVar18] * 0.70710677;
        param_2[iVar16] = fVar34 + fVar19;
        (param_2 + iVar16)[1] = fVar20 + fVar1;
        (param_2 + iVar18)[1] = fVar1 - fVar20;
        param_2[iVar18] = fVar19 - fVar34;
        iVar16 = iVar14 + iVar10 + local_58;
        fVar19 = param_2[iVar16];
        fVar1 = param_2[iVar16 + 1];
        iVar15 = iVar14 + iVar10 + iVar15;
        fVar34 = param_2[iVar15 + 1] * 0.70710677 + param_2[iVar15] * 0.70710677;
        fVar20 = param_2[iVar15] * 0.70710677 - param_2[iVar15 + 1] * 0.70710677;
        param_2[iVar16] = fVar19 - fVar34;
        (param_2 + iVar16)[1] = fVar20 + fVar1;
        param_2[iVar15] = fVar34 + fVar19;
        (param_2 + iVar15)[1] = fVar1 - fVar20;
        if (2 < iVar14) {
          pfVar13 = (float *)(local_20 * 8 + iVar11);
          local_50 = local_30;
          local_f4 = local_18;
          local_5c = pfVar4 + -3;
          local_4c = local_14;
          pfVar8 = pfVar4 + 1;
          local_54 = (iVar14 - 3U >> 1) + 1;
          pfVar6 = param_2 + local_58 + 2;
          local_48 = local_30 + 4;
          local_1c = local_14 + 4;
          do {
            fVar19 = *(float *)((int)pfVar13 + (int)param_1 + (iVar2 - iVar11));
            fVar1 = *pfVar13;
            fVar20 = *pfVar8;
            fVar34 = pfVar8[1];
            fVar22 = *pfVar6;
            fVar28 = pfVar6[1];
            fVar27 = fVar20 * fVar19 - fVar34 * fVar1;
            *pfVar6 = fVar27 + fVar22;
            fVar20 = fVar34 * fVar19 + fVar20 * fVar1;
            pfVar6[1] = fVar20 + fVar28;
            *pfVar8 = fVar22 - fVar27;
            pfVar8[1] = fVar28 - fVar20;
            fVar20 = *local_5c;
            fVar34 = local_5c[1];
            fVar28 = *local_f4 * fVar1 - local_f4[1] * fVar19;
            fVar22 = -(*local_f4 * fVar19) - local_f4[1] * fVar1;
            *local_5c = fVar22 + fVar20;
            local_5c[1] = fVar28 + fVar34;
            *local_f4 = fVar20 - fVar22;
            local_f4[1] = fVar34 - fVar28;
            fVar20 = *local_50;
            fVar34 = local_50[1];
            fVar22 = local_4c[1] * fVar1 + *local_4c * fVar19;
            fVar28 = *local_4c * fVar1 - local_4c[1] * fVar19;
            *local_50 = fVar28 + fVar20;
            local_50[1] = fVar22 + fVar34;
            local_4c[1] = fVar34 - fVar22;
            *local_4c = fVar20 - fVar28;
            fVar20 = *local_1c;
            fVar34 = *local_48;
            fVar22 = local_48[1];
            fVar28 = local_1c[1];
            local_5c = local_5c + -2;
            local_f4 = local_f4 + -2;
            local_50 = local_50 + -2;
            local_4c = local_4c + -2;
            fVar27 = -(fVar20 * fVar1) - fVar28 * fVar19;
            *local_48 = fVar27 + fVar34;
            fVar19 = fVar20 * fVar19 - fVar28 * fVar1;
            local_48[1] = fVar19 + fVar22;
            *local_1c = fVar34 - fVar27;
            local_1c[1] = fVar22 - fVar19;
            pfVar13 = pfVar13 + local_20 * 2;
            pfVar6 = pfVar6 + 2;
            pfVar8 = pfVar8 + 2;
            local_54 = local_54 + -1;
            local_48 = local_48 + 2;
            local_1c = local_1c + 2;
          } while (local_54 != 0);
        }
        local_58 = local_58 + iVar9 * 2;
        local_30 = local_30 + iVar9 * 2;
        local_14 = local_14 + iVar9 * 2;
        local_18 = local_18 + iVar9 * 2;
        pfVar4 = pfVar4 + iVar9 * 2;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
    local_20 = (int)local_20 >> 1;
    iVar9 = iVar9 * 2;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  FUN_0112c850(DAT_016e61a8,pfVar5,(int *)0x0);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115ffe0 @ 0x0115ffe0 (SporeApp(V2).c:2135768)
void FUN_0115ffe0(int *param_1, float *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = param_1[4];
  iVar5 = 1 << ((char)*param_1 + 1U & 0x1f);
  iVar2 = param_1[3];
  iVar3 = 0;
  iVar6 = iVar5 >> 1;
  if (-1 < iVar6) {
    pfVar4 = param_2 + iVar5;
    do {
      fVar11 = *pfVar4 + param_2[iVar3];
      fVar7 = param_2[iVar3] - *pfVar4;
      fVar12 = param_2[iVar3 + 1] + pfVar4[1];
      fVar8 = param_2[iVar3 + 1] - pfVar4[1];
      iVar5 = (iVar3 >> 1) * 4;
      fVar9 = *(float *)((int)param_1 + iVar5 + iVar2);
      fVar13 = *(float *)((int)param_1 + iVar5 + iVar1);
      fVar10 = fVar9 * fVar12;
      fVar12 = fVar13 * fVar12;
      fVar13 = fVar13 * fVar7;
      param_2[iVar3] = (fVar11 - fVar13) - fVar10;
      fVar9 = fVar9 * fVar7;
      param_2[iVar3 + 1] = (fVar9 + fVar8) - fVar12;
      *pfVar4 = fVar10 + fVar13 + fVar11;
      pfVar4[1] = (fVar9 - fVar8) - fVar12;
      iVar3 = iVar3 + 2;
      pfVar4 = pfVar4 + -2;
    } while (iVar3 <= iVar6);
  }
  FUN_0115f2a0(param_1,param_2);
  return;
}

// FUN_011600e0 @ 0x011600e0 (SporeApp(V2).c:2135818)
void FUN_011600e0(float *param_1, float *param_2, double param_3_, double param_4_, uint param_5)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (param_4 != 0.0) {
    fVar12 = param_4 * 4.0;
    param_5 = param_5 - 0x40;
    fVar16 = param_4 + 0.0 + 0.0 + param_3;
    fVar20 = param_4 + param_4 + 0.0 + param_3;
    fVar25 = param_4 + param_4 + param_4 + param_3;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar3 = param_2[3];
    fVar13 = param_3 + 0.0 + fVar12;
    fVar17 = fVar16 + fVar12;
    fVar21 = fVar20 + fVar12;
    fVar26 = fVar25 + fVar12;
    fVar4 = param_2[4];
    fVar5 = param_2[5];
    fVar6 = param_2[6];
    fVar7 = param_2[7];
    fVar14 = fVar13 + fVar12;
    fVar18 = fVar17 + fVar12;
    fVar22 = fVar21 + fVar12;
    fVar27 = fVar26 + fVar12;
    fVar8 = param_2[8];
    fVar9 = param_2[9];
    fVar10 = param_2[10];
    fVar11 = param_2[0xb];
    fVar15 = fVar14 + fVar12;
    fVar19 = fVar18 + fVar12;
    fVar23 = fVar22 + fVar12;
    fVar28 = fVar27 + fVar12;
    *param_1 = (param_3 + 0.0) * *param_2 + *param_1;
    param_1[1] = fVar16 * fVar1 + param_1[1];
    param_1[2] = fVar20 * fVar2 + param_1[2];
    param_1[3] = fVar25 * fVar3 + param_1[3];
    fVar1 = param_2[0xc];
    fVar2 = param_2[0xd];
    fVar3 = param_2[0xe];
    fVar16 = param_2[0xf];
    fVar20 = fVar15 + fVar12;
    fVar25 = fVar19 + fVar12;
    fVar24 = fVar23 + fVar12;
    fVar29 = fVar28 + fVar12;
    param_1[4] = fVar13 * fVar4 + param_1[4];
    param_1[5] = fVar17 * fVar5 + param_1[5];
    param_1[6] = fVar21 * fVar6 + param_1[6];
    param_1[7] = fVar26 * fVar7 + param_1[7];
    fVar4 = param_2[0x10];
    fVar5 = param_2[0x11];
    fVar6 = param_2[0x12];
    fVar7 = param_2[0x13];
    fVar13 = fVar20 + fVar12;
    fVar17 = fVar25 + fVar12;
    fVar21 = fVar24 + fVar12;
    fVar26 = fVar29 + fVar12;
    param_1[8] = fVar14 * fVar8 + param_1[8];
    param_1[9] = fVar18 * fVar9 + param_1[9];
    param_1[10] = fVar22 * fVar10 + param_1[10];
    param_1[0xb] = fVar27 * fVar11 + param_1[0xb];
    fVar8 = param_2[0x14];
    fVar9 = param_2[0x15];
    fVar10 = param_2[0x16];
    fVar11 = param_2[0x17];
    fVar14 = fVar13 + fVar12;
    fVar18 = fVar17 + fVar12;
    fVar22 = fVar21 + fVar12;
    fVar27 = fVar26 + fVar12;
    param_1[0xc] = fVar15 * fVar1 + param_1[0xc];
    param_1[0xd] = fVar19 * fVar2 + param_1[0xd];
    param_1[0xe] = fVar23 * fVar3 + param_1[0xe];
    param_1[0xf] = fVar28 * fVar16 + param_1[0xf];
    fVar1 = param_2[0x18];
    fVar2 = param_2[0x19];
    fVar3 = param_2[0x1a];
    fVar16 = param_2[0x1b];
    fVar15 = fVar14 + fVar12;
    fVar19 = fVar18 + fVar12;
    fVar23 = fVar22 + fVar12;
    fVar28 = fVar27 + fVar12;
    param_1[0x10] = fVar20 * fVar4 + param_1[0x10];
    param_1[0x11] = fVar25 * fVar5 + param_1[0x11];
    param_1[0x12] = fVar24 * fVar6 + param_1[0x12];
    param_1[0x13] = fVar29 * fVar7 + param_1[0x13];
    fVar4 = param_2[0x1c];
    fVar5 = param_2[0x1d];
    fVar6 = param_2[0x1e];
    fVar7 = param_2[0x1f];
    fVar20 = fVar15 + fVar12;
    fVar25 = fVar19 + fVar12;
    fVar24 = fVar23 + fVar12;
    fVar29 = fVar28 + fVar12;
    param_1[0x14] = fVar13 * fVar8 + param_1[0x14];
    param_1[0x15] = fVar17 * fVar9 + param_1[0x15];
    param_1[0x16] = fVar21 * fVar10 + param_1[0x16];
    param_1[0x17] = fVar26 * fVar11 + param_1[0x17];
    fVar8 = param_2[0x20];
    fVar9 = param_2[0x21];
    fVar10 = param_2[0x22];
    fVar11 = param_2[0x23];
    fVar13 = fVar20 + fVar12;
    fVar17 = fVar25 + fVar12;
    fVar21 = fVar24 + fVar12;
    fVar26 = fVar29 + fVar12;
    param_1[0x18] = fVar14 * fVar1 + param_1[0x18];
    param_1[0x19] = fVar18 * fVar2 + param_1[0x19];
    param_1[0x1a] = fVar22 * fVar3 + param_1[0x1a];
    param_1[0x1b] = fVar27 * fVar16 + param_1[0x1b];
    fVar1 = param_2[0x24];
    fVar2 = param_2[0x25];
    fVar3 = param_2[0x26];
    fVar16 = param_2[0x27];
    fVar14 = fVar13 + fVar12;
    fVar18 = fVar17 + fVar12;
    fVar22 = fVar21 + fVar12;
    fVar27 = fVar26 + fVar12;
    param_1[0x1c] = fVar15 * fVar4 + param_1[0x1c];
    param_1[0x1d] = fVar19 * fVar5 + param_1[0x1d];
    param_1[0x1e] = fVar23 * fVar6 + param_1[0x1e];
    param_1[0x1f] = fVar28 * fVar7 + param_1[0x1f];
    fVar4 = param_2[0x28];
    fVar5 = param_2[0x29];
    fVar6 = param_2[0x2a];
    fVar7 = param_2[0x2b];
    fVar15 = fVar14 + fVar12;
    fVar19 = fVar18 + fVar12;
    fVar23 = fVar22 + fVar12;
    fVar28 = fVar27 + fVar12;
    param_1[0x20] = fVar20 * fVar8 + param_1[0x20];
    param_1[0x21] = fVar25 * fVar9 + param_1[0x21];
    param_1[0x22] = fVar24 * fVar10 + param_1[0x22];
    param_1[0x23] = fVar29 * fVar11 + param_1[0x23];
    fVar8 = param_2[0x2c];
    fVar9 = param_2[0x2d];
    fVar10 = param_2[0x2e];
    fVar11 = param_2[0x2f];
    fVar20 = fVar15 + fVar12;
    fVar25 = fVar19 + fVar12;
    fVar24 = fVar23 + fVar12;
    fVar29 = fVar28 + fVar12;
    param_1[0x24] = fVar13 * fVar1 + param_1[0x24];
    param_1[0x25] = fVar17 * fVar2 + param_1[0x25];
    param_1[0x26] = fVar21 * fVar3 + param_1[0x26];
    param_1[0x27] = fVar26 * fVar16 + param_1[0x27];
    fVar1 = param_2[0x30];
    fVar2 = param_2[0x31];
    fVar3 = param_2[0x32];
    fVar16 = param_2[0x33];
    fVar13 = fVar20 + fVar12;
    fVar17 = fVar25 + fVar12;
    fVar21 = fVar24 + fVar12;
    fVar26 = fVar29 + fVar12;
    param_1[0x28] = fVar14 * fVar4 + param_1[0x28];
    param_1[0x29] = fVar18 * fVar5 + param_1[0x29];
    param_1[0x2a] = fVar22 * fVar6 + param_1[0x2a];
    param_1[0x2b] = fVar27 * fVar7 + param_1[0x2b];
    fVar4 = param_2[0x34];
    fVar5 = param_2[0x35];
    fVar6 = param_2[0x36];
    fVar7 = param_2[0x37];
    fVar14 = fVar13 + fVar12;
    fVar18 = fVar17 + fVar12;
    fVar22 = fVar21 + fVar12;
    fVar27 = fVar26 + fVar12;
    param_1[0x2c] = fVar15 * fVar8 + param_1[0x2c];
    param_1[0x2d] = fVar19 * fVar9 + param_1[0x2d];
    param_1[0x2e] = fVar23 * fVar10 + param_1[0x2e];
    param_1[0x2f] = fVar28 * fVar11 + param_1[0x2f];
    fVar8 = param_2[0x38];
    fVar9 = param_2[0x39];
    fVar10 = param_2[0x3a];
    fVar11 = param_2[0x3b];
    param_1[0x30] = fVar20 * fVar1 + param_1[0x30];
    param_1[0x31] = fVar25 * fVar2 + param_1[0x31];
    param_1[0x32] = fVar24 * fVar3 + param_1[0x32];
    param_1[0x33] = fVar29 * fVar16 + param_1[0x33];
    fVar1 = param_2[0x3c];
    fVar2 = param_2[0x3d];
    fVar3 = param_2[0x3e];
    fVar16 = param_2[0x3f];
    param_1[0x34] = fVar13 * fVar4 + param_1[0x34];
    param_1[0x35] = fVar17 * fVar5 + param_1[0x35];
    param_1[0x36] = fVar21 * fVar6 + param_1[0x36];
    param_1[0x37] = fVar26 * fVar7 + param_1[0x37];
    param_1[0x38] = fVar14 * fVar8 + param_1[0x38];
    param_1[0x39] = fVar18 * fVar9 + param_1[0x39];
    param_1[0x3a] = fVar22 * fVar10 + param_1[0x3a];
    param_1[0x3b] = fVar27 * fVar11 + param_1[0x3b];
    param_1[0x3c] = (fVar14 + fVar12) * fVar1 + param_1[0x3c];
    param_1[0x3d] = (fVar18 + fVar12) * fVar2 + param_1[0x3d];
    param_1[0x3e] = (fVar22 + fVar12) * fVar3 + param_1[0x3e];
    param_1[0x3f] = (fVar27 + fVar12) * fVar16 + param_1[0x3f];
    param_3 = param_4 * 64.0 + param_3;
    param_1 = param_1 + 0x40;
    param_2 = param_2 + 0x40;
  }
  FUN_011342c0(param_1,param_2,param_3,param_5);
  return;
}

// FUN_01160300 @ 0x01160300 (SporeApp(V2).c:2136050)
void FUN_01160300(float *param_1, float *param_2, double param_3_, double param_4_, uint param_5)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (param_4 != 0.0) {
    fVar8 = param_4 * 4.0;
    param_5 = param_5 - 0x40;
    fVar11 = param_4 + 0.0 + 0.0 + param_3;
    fVar14 = param_4 + param_4 + 0.0 + param_3;
    fVar18 = param_4 + param_4 + param_4 + param_3;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    fVar3 = param_2[3];
    fVar9 = param_3 + 0.0 + fVar8;
    fVar12 = fVar11 + fVar8;
    fVar15 = fVar14 + fVar8;
    fVar19 = fVar18 + fVar8;
    fVar4 = param_2[4];
    fVar5 = param_2[5];
    fVar6 = param_2[6];
    fVar7 = param_2[7];
    fVar10 = fVar9 + fVar8;
    fVar13 = fVar12 + fVar8;
    fVar16 = fVar15 + fVar8;
    fVar20 = fVar19 + fVar8;
    *param_1 = (param_3 + 0.0) * *param_2;
    param_1[1] = fVar11 * fVar1;
    param_1[2] = fVar14 * fVar2;
    param_1[3] = fVar18 * fVar3;
    fVar1 = param_2[8];
    fVar2 = param_2[9];
    fVar3 = param_2[10];
    fVar11 = param_2[0xb];
    fVar14 = fVar10 + fVar8;
    fVar18 = fVar13 + fVar8;
    fVar17 = fVar16 + fVar8;
    fVar21 = fVar20 + fVar8;
    param_1[4] = fVar9 * fVar4;
    param_1[5] = fVar12 * fVar5;
    param_1[6] = fVar15 * fVar6;
    param_1[7] = fVar19 * fVar7;
    fVar4 = param_2[0xc];
    fVar5 = param_2[0xd];
    fVar6 = param_2[0xe];
    fVar7 = param_2[0xf];
    fVar9 = fVar14 + fVar8;
    fVar12 = fVar18 + fVar8;
    fVar15 = fVar17 + fVar8;
    fVar19 = fVar21 + fVar8;
    param_1[8] = fVar10 * fVar1;
    param_1[9] = fVar13 * fVar2;
    param_1[10] = fVar16 * fVar3;
    param_1[0xb] = fVar20 * fVar11;
    fVar1 = param_2[0x10];
    fVar2 = param_2[0x11];
    fVar3 = param_2[0x12];
    fVar11 = param_2[0x13];
    fVar10 = fVar9 + fVar8;
    fVar13 = fVar12 + fVar8;
    fVar16 = fVar15 + fVar8;
    fVar20 = fVar19 + fVar8;
    param_1[0xc] = fVar14 * fVar4;
    param_1[0xd] = fVar18 * fVar5;
    param_1[0xe] = fVar17 * fVar6;
    param_1[0xf] = fVar21 * fVar7;
    fVar4 = param_2[0x14];
    fVar5 = param_2[0x15];
    fVar6 = param_2[0x16];
    fVar7 = param_2[0x17];
    fVar14 = fVar10 + fVar8;
    fVar18 = fVar13 + fVar8;
    fVar17 = fVar16 + fVar8;
    fVar21 = fVar20 + fVar8;
    param_1[0x10] = fVar9 * fVar1;
    param_1[0x11] = fVar12 * fVar2;
    param_1[0x12] = fVar15 * fVar3;
    param_1[0x13] = fVar19 * fVar11;
    fVar1 = param_2[0x18];
    fVar2 = param_2[0x19];
    fVar3 = param_2[0x1a];
    fVar11 = param_2[0x1b];
    fVar9 = fVar14 + fVar8;
    fVar12 = fVar18 + fVar8;
    fVar15 = fVar17 + fVar8;
    fVar19 = fVar21 + fVar8;
    param_1[0x14] = fVar10 * fVar4;
    param_1[0x15] = fVar13 * fVar5;
    param_1[0x16] = fVar16 * fVar6;
    param_1[0x17] = fVar20 * fVar7;
    fVar4 = param_2[0x1c];
    fVar5 = param_2[0x1d];
    fVar6 = param_2[0x1e];
    fVar7 = param_2[0x1f];
    fVar10 = fVar9 + fVar8;
    fVar13 = fVar12 + fVar8;
    fVar16 = fVar15 + fVar8;
    fVar20 = fVar19 + fVar8;
    param_1[0x18] = fVar14 * fVar1;
    param_1[0x19] = fVar18 * fVar2;
    param_1[0x1a] = fVar17 * fVar3;
    param_1[0x1b] = fVar21 * fVar11;
    fVar1 = param_2[0x20];
    fVar2 = param_2[0x21];
    fVar3 = param_2[0x22];
    fVar11 = param_2[0x23];
    fVar14 = fVar10 + fVar8;
    fVar18 = fVar13 + fVar8;
    fVar17 = fVar16 + fVar8;
    fVar21 = fVar20 + fVar8;
    param_1[0x1c] = fVar9 * fVar4;
    param_1[0x1d] = fVar12 * fVar5;
    param_1[0x1e] = fVar15 * fVar6;
    param_1[0x1f] = fVar19 * fVar7;
    fVar4 = param_2[0x24];
    fVar5 = param_2[0x25];
    fVar6 = param_2[0x26];
    fVar7 = param_2[0x27];
    fVar9 = fVar14 + fVar8;
    fVar12 = fVar18 + fVar8;
    fVar15 = fVar17 + fVar8;
    fVar19 = fVar21 + fVar8;
    param_1[0x20] = fVar10 * fVar1;
    param_1[0x21] = fVar13 * fVar2;
    param_1[0x22] = fVar16 * fVar3;
    param_1[0x23] = fVar20 * fVar11;
    fVar1 = param_2[0x28];
    fVar2 = param_2[0x29];
    fVar3 = param_2[0x2a];
    fVar11 = param_2[0x2b];
    fVar10 = fVar9 + fVar8;
    fVar13 = fVar12 + fVar8;
    fVar16 = fVar15 + fVar8;
    fVar20 = fVar19 + fVar8;
    param_1[0x24] = fVar14 * fVar4;
    param_1[0x25] = fVar18 * fVar5;
    param_1[0x26] = fVar17 * fVar6;
    param_1[0x27] = fVar21 * fVar7;
    fVar4 = param_2[0x2c];
    fVar5 = param_2[0x2d];
    fVar6 = param_2[0x2e];
    fVar7 = param_2[0x2f];
    fVar14 = fVar10 + fVar8;
    fVar18 = fVar13 + fVar8;
    fVar17 = fVar16 + fVar8;
    fVar21 = fVar20 + fVar8;
    param_1[0x28] = fVar9 * fVar1;
    param_1[0x29] = fVar12 * fVar2;
    param_1[0x2a] = fVar15 * fVar3;
    param_1[0x2b] = fVar19 * fVar11;
    fVar1 = param_2[0x30];
    fVar2 = param_2[0x31];
    fVar3 = param_2[0x32];
    fVar11 = param_2[0x33];
    fVar9 = fVar14 + fVar8;
    fVar12 = fVar18 + fVar8;
    fVar15 = fVar17 + fVar8;
    fVar19 = fVar21 + fVar8;
    param_1[0x2c] = fVar10 * fVar4;
    param_1[0x2d] = fVar13 * fVar5;
    param_1[0x2e] = fVar16 * fVar6;
    param_1[0x2f] = fVar20 * fVar7;
    fVar4 = param_2[0x34];
    fVar5 = param_2[0x35];
    fVar6 = param_2[0x36];
    fVar7 = param_2[0x37];
    fVar10 = fVar9 + fVar8;
    fVar13 = fVar12 + fVar8;
    fVar16 = fVar15 + fVar8;
    fVar20 = fVar19 + fVar8;
    param_1[0x30] = fVar14 * fVar1;
    param_1[0x31] = fVar18 * fVar2;
    param_1[0x32] = fVar17 * fVar3;
    param_1[0x33] = fVar21 * fVar11;
    fVar1 = param_2[0x38];
    fVar2 = param_2[0x39];
    fVar3 = param_2[0x3a];
    fVar11 = param_2[0x3b];
    param_1[0x34] = fVar9 * fVar4;
    param_1[0x35] = fVar12 * fVar5;
    param_1[0x36] = fVar15 * fVar6;
    param_1[0x37] = fVar19 * fVar7;
    fVar4 = param_2[0x3c];
    fVar5 = param_2[0x3d];
    fVar6 = param_2[0x3e];
    fVar7 = param_2[0x3f];
    param_1[0x38] = fVar10 * fVar1;
    param_1[0x39] = fVar13 * fVar2;
    param_1[0x3a] = fVar16 * fVar3;
    param_1[0x3b] = fVar20 * fVar11;
    param_1[0x3c] = (fVar10 + fVar8) * fVar4;
    param_1[0x3d] = (fVar13 + fVar8) * fVar5;
    param_1[0x3e] = (fVar16 + fVar8) * fVar6;
    param_1[0x3f] = (fVar20 + fVar8) * fVar7;
    param_3 = param_4 * 64.0 + param_3;
    param_1 = param_1 + 0x40;
    param_2 = param_2 + 0x40;
  }
  FUN_01134260(param_1,param_2,param_3,param_5);
  return;
}

// FUN_011604d0 @ 0x011604d0 (SporeApp(V2).c:2136274)
void FUN_011604d0(float *param_1, int param_2)
{
  int iVar1;
  float10 fVar2;
  int local_4;
  
  iVar1 = param_2 / 2 + 1;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      fVar2 = (float10)local_4;
      local_4 = local_4 + 1;
      fVar2 = (float10)fcos((fVar2 * (float10)6.2831855) / (float10)param_2);
      *param_1 = (float)(((float10)0.54 - fVar2 * (float10)0.46) * (float10)*param_1);
      param_1 = param_1 + 1;
    } while (local_4 < iVar1);
  }
  return;
}

// FUN_01160540 @ 0x01160540 (SporeApp(V2).c:2136297)
void FUN_01160540(ushort *param_1)
{
  memset((void *)((uint)*param_1 + (int)param_1),0,(uint)(byte)param_1[3] * (uint)param_1[1]);
  return;
}

// rw_audio_core_Fir64_MultiplyAccumulate @ 0x01160560 (SporeApp(V2).c:2136306) [frame]
void rw_audio_core_Fir64_MultiplyAccumulate(float *param_1, int param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0x460);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  float *pfVar47;
  float *pfVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  float *pfVar52;
  float *pfVar53;
  float *pfVar54;
  float *pfVar55;
  float *pfVar56;
  float *pfVar57;
  float *pfVar58;
  float *pfVar59;
  float *pfVar60;
  float *pfVar61;
  float *pfVar62;
  float *pfVar63;
  float *pfVar64;
  float *pfVar65;
  float *pfVar66;
  float *pfVar67;
  float *pfVar68;
  float *pfVar69;
  float *pfVar70;
  float *pfVar71;
  float *pfVar72;
  float *pfVar73;
  int iVar74;
  int iVar75;
#define local_460 GHIDRA_FARR(float, [64], 0x460)
#define local_360 GHIDRA_FVAR(undefined4, 0x360)
#define uStack_35c GHIDRA_FVAR(undefined4, 0x35c)
#define uStack_358 GHIDRA_FVAR(undefined4, 0x358)
#define uStack_354 GHIDRA_FVAR(undefined4, 0x354)
#define local_350 GHIDRA_FVAR(undefined4, 0x350)
#define afStack_34c GHIDRA_FARR(float, [63], 0x34c)
#define local_250 GHIDRA_FVAR(undefined4, 0x250)
#define uStack_24c GHIDRA_FVAR(undefined4, 0x24c)
#define uStack_248 GHIDRA_FVAR(undefined4, 0x248)
#define uStack_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define afStack_238 GHIDRA_FARR(float, [62], 0x238)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define afStack_124 GHIDRA_FARR(float, [68], 0x124)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = param_4 * 4;
  iVar75 = 8;
  iVar74 = 0xf4;
  local_350 = 0;
  afStack_34c[0] = 0.0;
  afStack_34c[1] = 0.0;
  afStack_34c[2] = 0.0;
  local_240 = 0;
  uStack_23c = 0;
  afStack_238[0] = 0.0;
  afStack_238[1] = 0.0;
  local_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  afStack_124[0] = 0.0;
  local_360 = 0;
  uStack_35c = 0;
  uStack_358 = 0;
  uStack_354 = 0;
  local_250 = 0;
  uStack_24c = 0;
  uStack_248 = 0;
  uStack_244 = 0;
  local_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  pfVar72 = local_460;
  do {
    pfVar73 = pfVar72;
    fVar17 = *param_3;
    fVar18 = param_3[1];
    fVar19 = param_3[2];
    fVar20 = param_3[3];
    *pfVar73 = fVar17;
    pfVar73[1] = fVar18;
    pfVar73[2] = fVar19;
    pfVar73[3] = fVar20;
    pfVar73[0x45] = fVar17;
    pfVar73[0x46] = fVar18;
    pfVar73[0x47] = fVar19;
    pfVar73[0x48] = fVar20;
    pfVar73[0x8a] = fVar17;
    pfVar73[0x8b] = fVar18;
    pfVar73[0x8c] = fVar19;
    pfVar73[0x8d] = fVar20;
    pfVar72 = (float *)((int)pfVar73 + iVar74);
    *pfVar72 = fVar20;
    pfVar72[1] = fVar19;
    pfVar72[2] = fVar18;
    pfVar72[3] = fVar17;
    pfVar72 = (float *)((int)pfVar73 + iVar74 + 0x114);
    *pfVar72 = fVar20;
    pfVar72[1] = fVar19;
    pfVar72[2] = fVar18;
    pfVar72[3] = fVar17;
    param_3 = param_3 + 4;
    pfVar72 = (float *)((int)pfVar73 + iVar74 + 0x228);
    *pfVar72 = fVar20;
    pfVar72[1] = fVar19;
    pfVar72[2] = fVar18;
    pfVar72[3] = fVar17;
    iVar75 = iVar75 + -1;
    pfVar72 = (float *)((int)pfVar73 + iVar74 + 0x33c);
    *pfVar72 = fVar20;
    pfVar72[1] = fVar19;
    pfVar72[2] = fVar18;
    pfVar72[3] = fVar17;
    iVar74 = iVar74 + -0x20;
    pfVar73[0xcf] = fVar17;
    pfVar73[0xd0] = fVar18;
    pfVar73[0xd1] = fVar19;
    pfVar73[0xd2] = fVar20;
    pfVar72 = pfVar73 + 4;
  } while (iVar75 != 0);
  fVar17 = *param_3;
  pfVar73[4] = fVar17;
  pfVar73[0x49] = fVar17;
  iVar74 = 0;
  pfVar73[0x8e] = fVar17;
  pfVar73[0xd3] = fVar17;
  do {
    pfVar72 = local_460;
    pfVar73 = (float *)(param_2 + iVar74);
    iVar75 = 4;
    do {
      fVar17 = *pfVar72;
      pfVar21 = pfVar72 + 1;
      pfVar22 = pfVar72 + 2;
      pfVar23 = pfVar72 + 3;
      pfVar1 = pfVar72 + 4;
      pfVar24 = pfVar72 + 5;
      pfVar25 = pfVar72 + 6;
      pfVar26 = pfVar72 + 7;
      pfVar2 = pfVar72 + 8;
      pfVar27 = pfVar72 + 9;
      pfVar28 = pfVar72 + 10;
      pfVar29 = pfVar72 + 0xb;
      pfVar3 = pfVar72 + 0xc;
      pfVar30 = pfVar72 + 0xd;
      pfVar31 = pfVar72 + 0xe;
      pfVar32 = pfVar72 + 0xf;
      pfVar8 = pfVar72 + 0x20;
      pfVar33 = pfVar72 + 0x21;
      pfVar34 = pfVar72 + 0x22;
      pfVar35 = pfVar72 + 0x23;
      pfVar4 = pfVar72 + 0x10;
      pfVar36 = pfVar72 + 0x11;
      pfVar37 = pfVar72 + 0x12;
      pfVar38 = pfVar72 + 0x13;
      pfVar9 = pfVar72 + 0x24;
      pfVar39 = pfVar72 + 0x25;
      pfVar40 = pfVar72 + 0x26;
      pfVar41 = pfVar72 + 0x27;
      pfVar5 = pfVar72 + 0x14;
      pfVar42 = pfVar72 + 0x15;
      pfVar43 = pfVar72 + 0x16;
      pfVar44 = pfVar72 + 0x17;
      pfVar10 = pfVar72 + 0x28;
      pfVar45 = pfVar72 + 0x29;
      pfVar46 = pfVar72 + 0x2a;
      pfVar47 = pfVar72 + 0x2b;
      pfVar11 = pfVar72 + 0x3c;
      pfVar48 = pfVar72 + 0x3d;
      pfVar49 = pfVar72 + 0x3e;
      pfVar50 = pfVar72 + 0x3f;
      pfVar6 = pfVar72 + 0x18;
      pfVar51 = pfVar72 + 0x19;
      pfVar52 = pfVar72 + 0x1a;
      pfVar53 = pfVar72 + 0x1b;
      pfVar12 = pfVar72 + 0x2c;
      pfVar54 = pfVar72 + 0x2d;
      pfVar55 = pfVar72 + 0x2e;
      pfVar56 = pfVar72 + 0x2f;
      pfVar13 = pfVar72 + 0x40;
      pfVar57 = pfVar72 + 0x41;
      pfVar58 = pfVar72 + 0x42;
      pfVar59 = pfVar72 + 0x43;
      pfVar7 = pfVar72 + 0x1c;
      pfVar60 = pfVar72 + 0x1d;
      pfVar61 = pfVar72 + 0x1e;
      pfVar62 = pfVar72 + 0x1f;
      pfVar14 = pfVar72 + 0x30;
      pfVar63 = pfVar72 + 0x31;
      pfVar64 = pfVar72 + 0x32;
      pfVar65 = pfVar72 + 0x33;
      pfVar15 = pfVar72 + 0x34;
      pfVar66 = pfVar72 + 0x35;
      pfVar67 = pfVar72 + 0x36;
      pfVar68 = pfVar72 + 0x37;
      pfVar16 = pfVar72 + 0x38;
      pfVar69 = pfVar72 + 0x39;
      pfVar70 = pfVar72 + 0x3a;
      pfVar71 = pfVar72 + 0x3b;
      pfVar72 = pfVar72 + 0x44;
      iVar75 = iVar75 + -1;
      *param_1 = pfVar73[-7] * *pfVar69 +
                 pfVar73[-0x3f] * *pfVar21 + pfVar73[-0x3b] * *pfVar24 + pfVar73[-0x37] * *pfVar27 +
                 pfVar73[-0x33] * *pfVar30 + pfVar73[-0x1f] * *pfVar33 + pfVar73[-0x2f] * *pfVar36 +
                 pfVar73[-0x1b] * *pfVar39 + pfVar73[-0x2b] * *pfVar42 + pfVar73[-0x17] * *pfVar45 +
                 pfVar73[-3] * *pfVar48 + pfVar73[-0x27] * *pfVar51 + pfVar73[-0x13] * *pfVar54 +
                 pfVar73[1] * *pfVar57 + pfVar73[-0x23] * *pfVar60 + pfVar73[-0xf] * *pfVar63 +
                 pfVar73[-0xb] * *pfVar66 +
                 pfVar73[-5] * *pfVar71 +
                 pfVar73[-0x3d] * *pfVar23 + pfVar73[-0x39] * *pfVar26 + pfVar73[-0x35] * *pfVar29 +
                 pfVar73[-0x31] * *pfVar32 + pfVar73[-0x1d] * *pfVar35 + pfVar73[-0x2d] * *pfVar38 +
                 pfVar73[-0x19] * *pfVar41 + pfVar73[-0x29] * *pfVar44 + pfVar73[-0x15] * *pfVar47 +
                 pfVar73[-1] * *pfVar50 + pfVar73[-0x25] * *pfVar53 + pfVar73[-0x11] * *pfVar56 +
                 pfVar73[3] * *pfVar59 + pfVar73[-0x21] * *pfVar62 + pfVar73[-0xd] * *pfVar65 +
                 pfVar73[-9] * *pfVar68 +
                 pfVar73[-8] * *pfVar16 +
                 pfVar73[-0x40] * fVar17 + pfVar73[-0x3c] * *pfVar1 + pfVar73[-0x38] * *pfVar2 +
                 pfVar73[-0x34] * *pfVar3 + pfVar73[-0x20] * *pfVar8 + pfVar73[-0x30] * *pfVar4 +
                 pfVar73[-0x1c] * *pfVar9 + pfVar73[-0x2c] * *pfVar5 + pfVar73[-0x18] * *pfVar10 +
                 pfVar73[-4] * *pfVar11 + pfVar73[-0x28] * *pfVar6 + pfVar73[-0x14] * *pfVar12 +
                 *pfVar73 * *pfVar13 + pfVar73[-0x24] * *pfVar7 + pfVar73[-0x10] * *pfVar14 +
                 pfVar73[-0xc] * *pfVar15 +
                 pfVar73[-6] * *pfVar70 +
                 pfVar73[-0x3e] * *pfVar22 + pfVar73[-0x3a] * *pfVar25 + pfVar73[-0x36] * *pfVar28 +
                 pfVar73[-0x32] * *pfVar31 + pfVar73[-0x1e] * *pfVar34 + pfVar73[-0x2e] * *pfVar37 +
                 pfVar73[-0x1a] * *pfVar40 + pfVar73[-0x2a] * *pfVar43 + pfVar73[-0x16] * *pfVar46 +
                 pfVar73[-2] * *pfVar49 + pfVar73[-0x26] * *pfVar52 + pfVar73[-0x12] * *pfVar55 +
                 pfVar73[2] * *pfVar58 + pfVar73[-0x22] * *pfVar61 + pfVar73[-0xe] * *pfVar64 +
                 pfVar73[-10] * *pfVar67;
      param_1 = param_1 + 1;
    } while (iVar75 != 0);
    iVar74 = iVar74 + 0x10;
  } while (iVar74 != local_14);
  return;
}
#undef local_460
#undef local_360
#undef uStack_35c
#undef uStack_358
#undef uStack_354
#undef local_350
#undef afStack_34c
#undef local_250
#undef uStack_24c
#undef uStack_248
#undef uStack_244
#undef local_240
#undef uStack_23c
#undef afStack_238
#undef local_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef local_130
#undef uStack_12c
#undef uStack_128
#undef afStack_124
#undef local_14

// FUN_01160790 @ 0x01160790 (SporeApp(V2).c:2136601)
void FUN_01160790(void *this, int param_1, float *param_2)
{
  void *_Dst;
  float *pfVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  void *local_c;
  
  uVar3 = *(ushort *)this;
  iVar4 = *(int *)(param_1 + 0x3000c);
  uVar8 = 0;
  iVar5 = *(int *)(param_1 + 0x30010);
  local_c = (void *)((uint)uVar3 + (int)this);
  if (*(char *)((int)this + 6) != '\0') {
    do {
      _Dst = (void *)(*(int *)(iVar5 + 4) + *(ushort *)(iVar5 + 0xe) * uVar8 * 4);
      memcpy(_Dst,local_c,(uint)*(ushort *)((int)this + 2));
      iVar2 = (uint)*(ushort *)((int)this + 4) * 4;
      memcpy((void *)(iVar2 + (int)_Dst),
             (void *)(*(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar8 * 4),
             (uint)*(ushort *)((int)this + 2));
      uVar8 = uVar8 + 1;
      local_c = (void *)((int)local_c + iVar2);
    } while (uVar8 < *(byte *)((int)this + 6));
  }
  uVar8 = 0;
  if (*(char *)((int)this + 6) != '\0') {
    do {
      pfVar1 = (float *)(*(int *)(iVar5 + 4) + *(ushort *)(iVar5 + 0xe) * uVar8 * 4);
      rw_audio_core_Fir64_MultiplyAccumulate(pfVar1,(int)(pfVar1 + *(ushort *)((int)this + 4)),param_2,
                   (uint)*(ushort *)((int)this + 4));
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(byte *)((int)this + 6));
  }
  uVar8 = 0;
  local_c = (void *)((uint)uVar3 + (int)this);
  if (*(char *)((int)this + 6) != '\0') {
    do {
      iVar2 = *(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar8 * 4;
      uVar7 = (uint)*(ushort *)((int)this + 4);
      rw_audio_core_Fir64_MultiplyAccumulate((float *)(*(int *)(iVar5 + 4) + (*(ushort *)(iVar5 + 0xe) * uVar8 + uVar7) * 4),
                   iVar2 + uVar7 * 4,param_2,0x100 - uVar7);
      memcpy(local_c,(void *)(iVar2 + (0x100 - (uint)*(ushort *)((int)this + 4)) * 4),
             (uint)*(ushort *)((int)this + 2));
      local_c = (void *)((int)local_c + (uint)*(ushort *)((int)this + 4) * 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(byte *)((int)this + 6));
  }
  uVar6 = *(undefined4 *)(param_1 + 0x30010);
  *(undefined4 *)(param_1 + 0x30010) = *(undefined4 *)(param_1 + 0x3000c);
  *(undefined4 *)(param_1 + 0x3000c) = uVar6;
  return;
}

// FUN_01160910 @ 0x01160910 (SporeApp(V2).c:2136666) [ci_lift, code_label, frame]
void FUN_01160910_ghidra(void *this, double param_1_, undefined **param_2, double param_3_, int param_4)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  extern uint LAB_01160aef();
  extern uint LAB_01160d25();
  undefined **ppuVar1;
  undefined **ppuVar2;
  float *pfVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  float *pfVar7;
  undefined **ppuVar8;
  float *pfVar9;
  uint uVar10;
  undefined **ppuVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define pfStack_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  ppuVar5 = param_2;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  local_18[4] = 0.0;
  local_18[0] = 1.0;
  if (param_4 == 0) {
    fVar12 = (float10)fptan((((float10)param_1 * (float10)6.2831855) / (float10)param_3) *
                            (float10)0.5);
    fVar12 = (float10)1 / fVar12;
LAB_01160998: ;
    local_18[1] = (float)fVar12;
  }
  else if (param_4 == 1) {
    fVar12 = (float10)fptan((((float10)param_1 * (float10)6.2831855) / (float10)param_3) *
                            (float10)0.5);
    goto LAB_01160998;
  }
  fVar12 = (float10)ghidra_CIpow();
  local_18[2] = (float)fVar12;
  fVar12 = (float10)ghidra_CIpow();
  local_18[3] = (float)fVar12;
  fVar12 = (float10)ghidra_CIpow();
  local_18[4] = (float)fVar12;
  fVar17 = 0.0;
  param_3 = (float)((int)param_2 * 0x19 + -0x19);
  pfStack_1c = (float *)(&DAT_015c412c + (int)param_2 * 0x14);
  param_2 = &PTR_s_bad_allocation_015c3f50 + (int)param_2 * 0x19;
  param_1 = 0.0;
  pfVar7 = (float *)((int)this + 0x14);
  do {
    if ((param_4 == 0) || (((uint)param_1 & 1) == 0)) {
      fVar15 = 1.0;
    }
    else {
      fVar15 = -1.0;
    }
    ppuVar6 = (undefined **)0x0;
    pfVar7[-5] = *pfStack_1c * fVar15;
    *pfVar7 = 0.0;
    if ((int)ppuVar5 + 1 < 4) {
LAB_01160aef: ;
      ppuVar11 = &PTR_s_bad_allocation_015c3f4c + (int)ppuVar5 * 5 + (int)ppuVar6;
      pfVar9 = (float *)(&DAT_015c3fb0 + ((int)param_3 + (int)ppuVar6) * 4);
      do {
        pfVar3 = local_18 + (int)ppuVar6;
        fVar14 = *pfVar9;
        puVar4 = *ppuVar11;
        ppuVar6 = (undefined **)((int)ppuVar6 + 1);
        pfVar9 = pfVar9 + 1;
        ppuVar11 = ppuVar11 + 1;
        *pfVar7 = *pfVar3 * fVar14 * ghidra_p2f((void *)(puVar4)) * fVar15 + *pfVar7;
      } while (ppuVar6 <= ppuVar5);
    }
    else {
      ppuVar11 = &PTR_s_bad_allocation_015c3f50 + (int)ppuVar5 * 5;
      ppuVar8 = param_2;
      do {
        fVar14 = local_18[(int)ppuVar6 + 1];
        fVar13 = local_18[(int)ppuVar6] * ghidra_p2f((void *)(ppuVar8[-1])) * ghidra_p2f((void *)(ppuVar11[-1])) * fVar15 +
                 *pfVar7;
        *pfVar7 = fVar13;
        fVar13 = fVar14 * ghidra_p2f((void *)(*ppuVar8)) * ghidra_p2f((void *)(*ppuVar11)) * fVar15 + fVar13;
        fVar14 = local_18[(int)ppuVar6 + 2];
        *pfVar7 = fVar13;
        fVar13 = fVar14 * ghidra_p2f((void *)(ppuVar8[1])) * ghidra_p2f((void *)(ppuVar11[1])) * fVar15 + fVar13;
        fVar14 = local_18[(int)ppuVar6 + 3];
        *pfVar7 = fVar13;
        ppuVar1 = ppuVar8 + 2;
        ppuVar2 = ppuVar11 + 2;
        ppuVar6 = ppuVar6 + 1;
        ppuVar8 = ppuVar8 + 4;
        ppuVar11 = ppuVar11 + 4;
        *pfVar7 = fVar14 * ghidra_p2f((void *)(*ppuVar1)) * ghidra_p2f((void *)(*ppuVar2)) * fVar15 + fVar13;
      } while (ppuVar6 <= (undefined **)((int)ppuVar5 - 3U));
      if (ppuVar6 <= ppuVar5) goto LAB_01160aef;
    }
    param_3 = (float)((int)param_3 + 5);
    param_2 = param_2 + 5;
    pfStack_1c = pfStack_1c + 1;
    param_1 = (float)((int)param_1 + 1);
    pfVar7 = pfVar7 + 1;
  } while ((uint)param_1 <= ppuVar5);
  fVar15 = 1.0 / *(float *)((int)this + 0x14);
  if (-1 < (int)ppuVar5) {
    ppuVar6 = ppuVar5;
    if (3 < (int)((int)ppuVar5 + 1U)) {
      uVar10 = (int)ppuVar5 + 1U >> 2;
      pfVar7 = (float *)((int)this + (int)ppuVar5 * 4 + -4);
      ppuVar6 = ppuVar5 + -uVar10;
      do {
        pfVar7[1] = fVar15 * pfVar7[1];
        pfVar7[6] = pfVar7[6] * fVar15;
        *pfVar7 = fVar15 * *pfVar7;
        pfVar7[5] = pfVar7[5] * fVar15;
        pfVar7[-1] = fVar15 * pfVar7[-1];
        pfVar7[4] = pfVar7[4] * fVar15;
        pfVar7[-2] = pfVar7[-2] * fVar15;
        pfVar7[3] = pfVar7[3] * fVar15;
        pfVar7 = pfVar7 + -4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    while (-1 < (int)ppuVar6) {
      ppuVar6 = (undefined **)((int)ppuVar6 + -1);
      *(float *)((int)this + (int)ppuVar6 * 4 + 4) =
           *(float *)((int)this + (int)ppuVar6 * 4 + 4) * fVar15;
      *(float *)((int)this + (int)ppuVar6 * 4 + 0x18) =
           *(float *)((int)this + (int)ppuVar6 * 4 + 0x18) * fVar15;
    }
  }
  ppuVar6 = (undefined **)0x0;
  fVar18 = 0.0;
  fVar14 = 0.0;
  fVar13 = 0.0;
  fVar15 = 0.0;
  fVar19 = 0.0;
  if (1 < (int)ppuVar5 + 1) {
    pfVar7 = (float *)((int)this + 0x18);
    do {
      fVar13 = pfVar7[-1] * 1.0 + fVar13;
      fVar18 = pfVar7[-6] * 1.0 + fVar18;
      if ((param_4 == 0) || (((int)ppuVar6 - 1U & 1) == 0)) {
        fVar16 = 1.0;
      }
      else {
        fVar16 = -1.0;
      }
      fVar15 = *pfVar7 * fVar16 + fVar15;
      pfVar9 = pfVar7 + -5;
      ppuVar6 = (undefined **)((int)ppuVar6 + 2);
      pfVar7 = pfVar7 + 2;
      fVar14 = *pfVar9 * fVar16 + fVar14;
    } while (ppuVar6 <= (undefined **)((int)ppuVar5 - 1U));
    if (ppuVar5 < ppuVar6) goto LAB_01160d25;
  }
  fVar19 = *(float *)((int)this + (int)ppuVar6 * 4 + 0x14) * 1.0;
  fVar17 = *(float *)((int)this + (int)ppuVar6 * 4) * 1.0;
LAB_01160d25: ;
  ppuVar6 = (undefined **)0x0;
  fVar17 = (fVar15 + fVar13 + fVar19) / (fVar14 + fVar18 + fVar17);
  if (3 < (int)ppuVar5 + 1) {
    uVar10 = (int)ppuVar5 + 1U >> 2;
    pfVar7 = (float *)((int)this + 8);
    ppuVar6 = (undefined **)(uVar10 * 4);
    do {
      pfVar7[-2] = pfVar7[-2] * fVar17;
      pfVar7[-1] = fVar17 * pfVar7[-1];
      *pfVar7 = *pfVar7 * fVar17;
      pfVar7[1] = pfVar7[1] * fVar17;
      pfVar7 = pfVar7 + 4;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (ppuVar5 <= ppuVar6 && (int)ppuVar6 - (int)ppuVar5 != 0) {
      return;
    }
  }
  do {
    *(float *)((int)this + (int)ppuVar6 * 4) = fVar17 * *(float *)((int)this + (int)ppuVar6 * 4);
    ppuVar6 = (undefined **)((int)ppuVar6 + 1);
  } while (ppuVar6 <= ppuVar5);
  return;
}
#undef pfStack_1c
#undef local_18

// FUN_01160dc0 @ 0x01160dc0 (SporeApp(V2).c:2136867)
void FUN_01160dc0(int param_1)
{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x2e);
  memset((void *)((uint)*(ushort *)(param_1 + 0x2c) + param_1),0,*(int *)(param_1 + 0x28) * 0x14);
  memset((void *)((uint)uVar1 + param_1),0,*(int *)(param_1 + 0x28) * 0x14);
  return;
}

// FUN_01160e00 @ 0x01160e00 (SporeApp(V2).c:2136880)
void FUN_01160e00(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_34;
  float local_30;
  uint local_18;
  
  uVar7 = *(ushort *)((int)this + 0x2e);
  iVar8 = *(int *)(param_1 + 0x3000c);
  iVar9 = *(int *)(param_1 + 0x30010);
  iVar13 = (uint)*(ushort *)((int)this + 0x2c) + (int)this;
  local_18 = 0;
  if (*(int *)((int)this + 0x28) != 0) {
    pfVar15 = (float *)((int)this + uVar7 + 0xc);
    pfVar14 = (float *)(iVar13 + 8);
    do {
      local_34 = pfVar15[-2];
      fVar16 = pfVar14[-2];
      fVar23 = pfVar14[-1];
      fVar22 = *pfVar14;
      fVar21 = pfVar14[1];
      fVar19 = *pfVar15;
      iVar1 = *(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * local_18 * 4;
      iVar2 = *(int *)(iVar9 + 4) + *(ushort *)(iVar9 + 0xe) * local_18 * 4;
      fVar18 = *(float *)((int)this + ((uint)uVar7 - iVar13) + (int)pfVar14);
      local_30 = pfVar15[1];
      pfVar11 = (float *)(iVar1 + 0xc);
      pfVar10 = (float *)(iVar2 + 4);
      iVar12 = 0x20;
      do {
        fVar3 = pfVar11[-3];
        fVar17 = ((*(float *)this * fVar3 + *(float *)((int)this + 4) * fVar16 +
                   fVar23 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar22 +
                  fVar21 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * local_34 + *(float *)((int)this + 0x1c) * fVar18 +
                  *(float *)((int)this + 0x20) * fVar19 + *(float *)((int)this + 0x24) * local_30))
                 + 1e-18;
        pfVar10[-1] = fVar17;
        fVar4 = *(float *)((iVar1 - iVar2) + (int)pfVar10);
        fVar19 = ((*(float *)this * fVar4 + *(float *)((int)this + 4) * fVar3 +
                   fVar16 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar23 +
                  fVar22 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * fVar17 + *(float *)((int)this + 0x1c) * local_34 +
                  *(float *)((int)this + 0x20) * fVar18 + *(float *)((int)this + 0x24) * fVar19)) +
                 1e-18;
        *pfVar10 = fVar19;
        fVar5 = pfVar11[-1];
        fVar18 = ((*(float *)this * fVar5 + *(float *)((int)this + 4) * fVar4 +
                   fVar3 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar16 +
                  fVar23 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * fVar19 + *(float *)((int)this + 0x1c) * fVar17 +
                  *(float *)((int)this + 0x20) * local_34 + *(float *)((int)this + 0x24) * fVar18))
                 + 1e-18;
        pfVar10[1] = fVar18;
        fVar6 = *pfVar11;
        fVar20 = ((*(float *)this * fVar6 + *(float *)((int)this + 4) * fVar5 +
                   fVar4 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar3 +
                  fVar16 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * fVar18 + *(float *)((int)this + 0x1c) * fVar19 +
                  *(float *)((int)this + 0x20) * fVar17 + *(float *)((int)this + 0x24) * local_34))
                 + 1e-18;
        pfVar10[2] = fVar20;
        fVar21 = pfVar11[1];
        local_30 = ((*(float *)this * fVar21 + *(float *)((int)this + 4) * fVar6 +
                     fVar5 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar4 +
                    fVar3 * *(float *)((int)this + 0x10)) -
                   (*(float *)((int)this + 0x18) * fVar20 + *(float *)((int)this + 0x1c) * fVar18 +
                    *(float *)((int)this + 0x20) * fVar19 + *(float *)((int)this + 0x24) * fVar17))
                   + 1e-18;
        pfVar10[3] = local_30;
        fVar22 = pfVar11[2];
        fVar19 = ((*(float *)this * fVar22 + *(float *)((int)this + 4) * fVar21 +
                   fVar6 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar5 +
                  fVar4 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * local_30 + *(float *)((int)this + 0x1c) * fVar20 +
                  *(float *)((int)this + 0x20) * fVar18 + *(float *)((int)this + 0x24) * fVar19)) +
                 1e-18;
        pfVar10[4] = fVar19;
        fVar23 = pfVar11[3];
        fVar18 = ((*(float *)this * fVar23 + *(float *)((int)this + 4) * fVar22 +
                   fVar21 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar6 +
                  fVar5 * *(float *)((int)this + 0x10)) -
                 (*(float *)((int)this + 0x18) * fVar19 + *(float *)((int)this + 0x1c) * local_30 +
                  *(float *)((int)this + 0x20) * fVar20 + *(float *)((int)this + 0x24) * fVar18)) +
                 1e-18;
        pfVar10[5] = fVar18;
        fVar16 = pfVar11[4];
        local_34 = ((*(float *)this * fVar16 + *(float *)((int)this + 4) * fVar23 +
                     fVar22 * *(float *)((int)this + 8) + *(float *)((int)this + 0xc) * fVar21 +
                    fVar6 * *(float *)((int)this + 0x10)) -
                   (*(float *)((int)this + 0x18) * fVar18 + *(float *)((int)this + 0x1c) * fVar19 +
                    *(float *)((int)this + 0x20) * local_30 + *(float *)((int)this + 0x24) * fVar20)
                   ) + 1e-18;
        pfVar10[6] = local_34;
        pfVar10 = pfVar10 + 8;
        pfVar11 = pfVar11 + 8;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      pfVar14[-2] = fVar16;
      pfVar14[2] = fVar6;
      pfVar14[-1] = fVar23;
      *pfVar14 = fVar22;
      pfVar14[1] = fVar21;
      pfVar15[-2] = local_34;
      pfVar15[-1] = fVar18;
      *pfVar15 = fVar19;
      pfVar15[1] = local_30;
      local_18 = local_18 + 1;
      pfVar14 = pfVar14 + 5;
      pfVar15 = pfVar15 + 5;
    } while (local_18 < *(uint *)((int)this + 0x28));
  }
  *(int *)(param_1 + 0x3000c) = iVar9;
  *(int *)(param_1 + 0x30010) = iVar8;
  return;
}
