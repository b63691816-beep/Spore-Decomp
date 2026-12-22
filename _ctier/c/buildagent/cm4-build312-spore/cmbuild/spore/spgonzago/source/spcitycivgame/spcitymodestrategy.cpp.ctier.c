/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00baccd0 @ 0x00baccd0 (SporeApp(V2).c:1230101) [ci_lift, frame]
void FUN_00baccd0_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x38);
  void *this;
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  FUN_0050f740(param_6,(undefined4 *)*param_6,(undefined4 *)param_6[1]);
  this = (void *)FUN_00401090();
  if (param_3 < param_2) {
    iVar3 = param_4 + param_3 * 2;
    param_2 = (iVar3 / 2 - param_3) * param_5 + param_3;
  }
  else {
    iVar3 = param_2 * 2;
  }
  puVar5 = (uint *)*param_1;
  puVar7 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  puVar4 = puVar6;
  puVar8 = puVar7;
  if (puVar5 != (uint *)param_1[1]) {
    do {
      pvVar1 = FUN_004df550(this,puVar5);
      puVar6 = puVar4;
      puVar7 = puVar8;
      if (pvVar1 != (void *)0x0) {
        if (*(int *)((int)pvVar1 + 0x608) == 0) {
          if (puVar8 < local_c) {
            local_10 = puVar8 + 3;
            puVar7 = local_10;
            if (puVar8 != (uint *)0x0) {
              *puVar8 = *puVar5;
              puVar8[1] = puVar5[1];
              puVar8[2] = puVar5[2];
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar8,puVar5);
            puVar7 = local_10;
          }
        }
        else if (puVar4 < local_20) {
          local_24 = puVar4 + 3;
          puVar6 = local_24;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
          }
        }
        else {
          FUN_004e3e10(&local_28,puVar4,puVar5);
          puVar6 = local_24;
        }
      }
      puVar5 = puVar5 + 3;
      puVar4 = puVar6;
      puVar8 = puVar7;
    } while (puVar5 != (uint *)param_1[1]);
  }
  param_5 = 0;
  if (0 < iVar3) {
    param_4 = (int)puVar7 - (int)local_14;
    do {
      if (local_14 == puVar7) {
        uVar9 = 0xef2601ca;
        FUN_00b3d450();
        iVar2 = FUN_00ac10a0(uVar9);
        if (iVar2 == 0) break;
        local_34 = *(uint *)(iVar2 + 0x504);
        local_30 = *(uint *)(iVar2 + 0x508);
        local_2c = *(uint *)(iVar2 + 0x50c);
      }
      else {
        if (param_4 / 0xc < 2) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00a68fb0(&DAT_01601760,param_4 / 0xc);
        }
        local_34 = local_14[iVar2 * 3];
        local_30 = local_14[iVar2 * 3 + 1];
        local_2c = local_14[iVar2 * 3 + 2];
        puVar5 = local_14 + iVar2 * 3;
        puVar4 = puVar5 + 3;
        if (puVar4 < puVar7) {
          do {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
            puVar4 = puVar4 + 3;
            puVar5 = puVar5 + 3;
            puVar6 = local_24;
          } while (puVar4 != puVar7);
        }
        puVar7 = puVar7 + -3;
        param_4 = param_4 + -0xc;
      }
      puVar5 = (uint *)param_6[1];
      if (puVar5 < (uint *)param_6[2]) {
        param_6[1] = (int)(puVar5 + 3);
        puVar6 = local_24;
        if (puVar5 != (uint *)0x0) {
          *puVar5 = local_34;
          puVar5[1] = local_30;
          puVar5[2] = local_2c;
        }
      }
      else {
        FUN_004e3e10(param_6,puVar5,&local_34);
      }
      param_5 = param_5 + 1;
    } while (param_5 < iVar3);
  }
  param_3 = param_2;
  if (param_5 / 2 < param_2) {
    param_3 = param_5 / 2;
  }
  param_4 = 0;
  if (0 < param_3) {
    param_2 = (int)puVar6 - (int)local_28;
    do {
      if (local_28 == puVar6) {
        uVar9 = 0x5029da65;
        FUN_00b3d450();
        iVar3 = FUN_00ac10a0(uVar9);
        if (iVar3 == 0) break;
        local_34 = *(uint *)(iVar3 + 0x504);
        local_30 = *(uint *)(iVar3 + 0x508);
        local_2c = *(uint *)(iVar3 + 0x50c);
      }
      else {
        if (param_2 / 0xc < 2) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00a68fb0(&DAT_01601760,param_2 / 0xc);
        }
        local_34 = local_28[iVar3 * 3];
        local_30 = local_28[iVar3 * 3 + 1];
        local_2c = local_28[iVar3 * 3 + 2];
        puVar5 = local_28 + iVar3 * 3;
        puVar4 = puVar5 + 3;
        if (puVar4 < puVar6) {
          do {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
            puVar4 = puVar4 + 3;
            puVar5 = puVar5 + 3;
          } while (puVar4 != puVar6);
        }
        puVar6 = puVar6 + -3;
        param_2 = param_2 + -0xc;
      }
      puVar5 = (uint *)param_6[1];
      if (puVar5 < (uint *)param_6[2]) {
        param_6[1] = (int)(puVar5 + 3);
        if (puVar5 != (uint *)0x0) {
          *puVar5 = local_34;
          puVar5[1] = local_30;
          puVar5[2] = local_2c;
        }
      }
      else {
        FUN_004e3e10(param_6,puVar5,&local_34);
      }
      param_4 = param_4 + 1;
    } while (param_4 < param_3);
  }
  puVar5 = (uint *)*param_6;
  if (puVar5 != (uint *)param_6[1]) {
    do {
      FUN_004df550(this,puVar5);
      puVar5 = puVar5 + 3;
    } while (puVar5 != (uint *)param_6[1]);
  }
  if ((local_28 != (uint *)0x0) && (local_28[-1] != 0)) {
    FUN_00f47380((int)local_28);
  }
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00cf74c0 @ 0x00cf74c0 (SporeApp(V2).c:1440157)
undefined4 FUN_00cf74c0(void)
{
  return DAT_0169d2c8;
}

// FUN_00cf74d0 @ 0x00cf74d0 (SporeApp(V2).c:1440165) [vcall_this]
void FUN_00cf74d0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d250();
  (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x406d0d8,0);
  return;
}

// FUN_00cf75d0 @ 0x00cf75d0 (SporeApp(V2).c:1440249)
bool FUN_00cf75d0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    return 3 < piVar1[0xa6];
  }
  return false;
}

// FUN_00cf7600 @ 0x00cf7600 (SporeApp(V2).c:1440264)
bool FUN_00cf7600(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    return 2 < piVar1[0xa6];
  }
  return false;
}

// FUN_00cf7630 @ 0x00cf7630 (SporeApp(V2).c:1440279)
void FUN_00cf7630(void)
{
  bool bVar1;
  int *piVar2;
  void *this;
  int iVar3;
  void *this_00;
  uint uVar4;
  
  piVar2 = (int *)FUN_00b3d300();
  piVar2 = FUN_00b25fb0(piVar2);
  this = (void *)FUN_00675250();
  iVar3 = FUN_00bf01f0(piVar2,0,'\0');
  FUN_00676e90(this,0x256ed7f6,iVar3);
  iVar3 = FUN_00bf01f0(piVar2,1,'\0');
  FUN_00676e90(this,0x78d05a36,iVar3);
  iVar3 = FUN_00bf01f0(piVar2,2,'\0');
  FUN_00676e90(this,0xc15fda9b,iVar3);
  FUN_00676e90(this,0xb2352dc5,1);
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  if (*(uint *)(iVar3 + 0x128c) < 3600000) {
    FUN_00676710(this,0x6a5c80e9);
  }
  uVar4 = 0x5dd433e;
  iVar3 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar3);
  bVar1 = FUN_00c772c0(this_00,uVar4);
  if (!bVar1) {
    FUN_00676710(this,0x9d649052);
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 2) {
    FUN_00676710(this,0xa7b1c920);
  }
  return;
}

// FUN_00cf77f0 @ 0x00cf77f0 (SporeApp(V2).c:1440322) [ci_lift, frame, unknown_ret]
undefined4 FUN_00cf77f0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c78420(this,local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00cf7830 @ 0x00cf7830 (SporeApp(V2).c:1440342) [frame]
undefined4 FUN_00cf7830(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0xaa9a8ed7;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    uVar2 = FUN_00c77c50(this,local_c);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// FUN_00cf7d40 @ 0x00cf7d40 (SporeApp(V2).c:1440672) [vcall_this]
undefined4 FUN_00cf7d40(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  uVar4 = piVar3[0x2d] - piVar3[0x2c] >> 2;
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(piVar3[0x2c] + uVar5 * 4);
      if ((*(int *)(iVar1 + 0xb1c) == 0) &&
         ((param_1 == '\0' ||
          (cVar2 = (**(code **)(*(int *)(iVar1 + 0x34) + 0x50))((void *)(iVar1 + 0x34)), cVar2 == '\x01')))) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  iVar1 = piVar3[0x2c];
  if (uVar5 < (uint)(piVar3[0x2d] - iVar1 >> 2)) {
    return *(undefined4 *)(iVar1 + uVar5 * 4);
  }
  return 0;
}

// FUN_00cf8160 @ 0x00cf8160 (SporeApp(V2).c:1440703) [ci_lift, frame, vcall_this]
void FUN_00cf8160_ghidra(void)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  void *this;
  float10 fVar7;
  char *pcVar8;
  char cVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(float, [4], 0x78)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    fVar7 = FUN_00bf1880(piVar1,8.7541334e-33);
    local_64 = (float)fVar7;
    fVar7 = FUN_00bf1880(piVar1,5.2258198e-08);
    local_68 = (float)fVar7;
    fVar7 = FUN_00bf1880(piVar1,1.4240445e+26);
    local_78[3] = (float)fVar7;
    if ((local_64 <= local_68) || (local_64 <= local_78[3])) {
      if ((local_68 <= local_78[3]) || (local_68 <= local_64)) {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        *(undefined4 *)(iVar2 + 0x1108) = 0x6aeb96a1;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        uVar15 = 0;
        iVar2 = piVar3[0x10];
        uVar13 = 0;
        pfVar11 = local_90;
        pfVar10 = local_78;
        local_90[0] = 0.0;
        local_90[1] = 0.0;
        local_90[2] = 0.0;
        local_78[0] = 0.0;
        local_78[1] = 0.0;
        local_78[2] = 0.0;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        iVar4 = FUN_00bef950((int)piVar3);
        puVar5 = (uint *)(iVar4 + 0x504);
        iVar4 = -0x23568930;
      }
      else {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        *(undefined4 *)(iVar2 + 0x1108) = 0x3360727f;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        uVar15 = 0;
        iVar2 = piVar3[0x10];
        uVar13 = 0;
        pfVar11 = local_90;
        pfVar10 = local_78;
        local_90[0] = 0.0;
        local_90[1] = 0.0;
        local_90[2] = 0.0;
        local_78[0] = 0.0;
        local_78[1] = 0.0;
        local_78[2] = 0.0;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        iVar4 = FUN_00bef950((int)piVar3);
        puVar5 = (uint *)(iVar4 + 0x504);
        iVar4 = -0x55095554;
      }
    }
    else {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      *(undefined4 *)(iVar2 + 0x1108) = 0xa35d0f5;
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      uVar15 = 0;
      iVar2 = piVar3[0x10];
      uVar13 = 0;
      pfVar11 = local_78;
      pfVar10 = local_90;
      local_78[0] = 0.0;
      local_78[1] = 0.0;
      local_78[2] = 0.0;
      local_90[0] = 0.0;
      local_90[1] = 0.0;
      local_90[2] = 0.0;
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      iVar4 = FUN_00bef950((int)piVar3);
      puVar5 = (uint *)(iVar4 + 0x504);
      iVar4 = -0x660f2e26;
    }
    FUN_00e3c7c0(iVar4,puVar5,(uint *)pfVar10,pfVar11,iVar2,uVar13,uVar15);
    iVar2 = FUN_00bef950((int)piVar1);
    local_90[3] = *(float *)(iVar2 + 0x504);
    local_80 = *(undefined4 *)(iVar2 + 0x508);
    local_7c = *(undefined4 *)(iVar2 + 0x50c);
    uVar13 = FUN_006419f0(local_90 + 3);
    if ((char)uVar13 != '\0') {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      if (*(int *)(iVar2 + 0x1108) != 0) {
        SP_W1G2_55_SummarizeVehiclePart(local_90 + 3,*(int *)(iVar2 + 0x1108));
      }
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x73e46f6,local_90 + 3,0);
    }
    FUN_00bf9790((int)piVar1);
  }
  pvVar6 = (void *)FUN_00b3d300();
  pvVar6 = (void *)FUN_00b25c30(pvVar6);
  if (pvVar6 != (void *)0x0) {
    iVar2 = FUN_00bd9b40((int)pvVar6);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(iVar2 + 0x34);
    }
    FUN_00ad7a30(auStack_30,piVar1);
    iVar2 = 0;
    puVar14 = auStack_30;
    puVar12 = (undefined4 *)0x115fa309;
    this = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(this,puVar12,puVar14,iVar2);
    FUN_00bd7f70(pvVar6,local_90 + 3,local_78 + 3);
    pfVar11 = local_90 + 3;
    pfVar10 = local_90;
    pvVar6 = (void *)FUN_00b3d350();
    puVar12 = (undefined4 *)FUN_00b815a0(pvVar6,pfVar10,pfVar11);
    local_90[3] = (float)*puVar12;
    local_80 = puVar12[1];
    local_7c = puVar12[2];
    puVar12 = (undefined4 *)FUN_00ad7b70((int)auStack_30);
    FUN_00ad79d0(auStack_60,local_90 + 3,puVar12);
    iVar2 = 0;
    puVar14 = auStack_60;
    puVar12 = (undefined4 *)0xb3393b83;
    fStack_40 = local_78[3];
    pvVar6 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar6,puVar12,puVar14,iVar2);
    puVar12 = (undefined4 *)0x0;
    cVar9 = '\x01';
    pcVar8 = "CVG_UnlockUFO";
    pvVar6 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar6,(int)pcVar8,cVar9,puVar12);
    FUN_00ad7ad0((int)auStack_60);
    FUN_00ad7ad0((int)auStack_30);
  }
  return;
}
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef auStack_60
#undef fStack_40
#undef auStack_30

// FUN_00cf84a0 @ 0x00cf84a0 (SporeApp(V2).c:1440874) [ci_lift, vcall_this]
undefined4 FUN_00cf84a0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  piVar1 = (int *)0x0;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_00cf7830(0x627160a);
    if ((char)piVar1 == '\0') {
      piVar1 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar1);
      piVar1 = piVar3 + 0x2c;
      if (piVar3[0x2c] != piVar3[0x2d]) {
        FUN_00cf77f0(0x627160a);
        iVar2 = FUN_00b3d380();
        FUN_00b32220(iVar2);
        piVar3 = (int *)0x0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0xbf800000;
        uVar8 = 0xbf800000;
        piVar1 = (int *)0x0;
        ppuVar7 = &PTR_PTR_01581bd8;
        uVar4 = DAT_01581b90;
        uVar5 = DAT_01581b94;
        uVar6 = DAT_01581b98;
        this = (void *)FUN_0067caf0();
        uVar4 = FUN_0067aaf0(this,uVar4,uVar5,uVar6,ppuVar7,piVar1,uVar8,uVar9,uVar10,uVar11,piVar3)
        ;
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00cf8560 @ 0x00cf8560 (SporeApp(V2).c:1440925) [vcall_this]
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_00cf8560(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  FUN_00dced90((int)DAT_01699ab8);
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_01699ab8);
  if (DAT_0167a60c == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a60c = (int *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar2);
    }
  }
  (**(code **)(*DAT_0167a60c + 0x1c))((void *)(DAT_0167a60c));
  if (DAT_0167a60c == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a60c = (int *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_0167a60c);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar2);
    }
  }
  FUN_00ae7350((int)DAT_0167a690);
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0167a690 = (undefined4 *)0x0;
    }
    else {
      DAT_0167a690 = FUN_00ae6a70(puVar2);
    }
  }
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), DAT_0167a690);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  return;
}
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00cf86d0 @ 0x00cf86d0 (SporeApp(V2).c:1440998) [vcall_this]
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
void FUN_00cf86d0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  if (*(char *)(param_1 + 0xe0) != '\0') {
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    FUN_00dcc2c0((int)DAT_01699ab8);
    if (DAT_01699ab8 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_01699ab8 = (undefined4 *)0x0;
      }
      else {
        DAT_01699ab8 = FUN_00dc7d70(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_01699ab8);
    if (DAT_0167a60c == (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a60c = (int *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar2);
      }
    }
    (**(code **)(*DAT_0167a60c + 0x20))((void *)(DAT_0167a60c));
    if (DAT_0167a60c == (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a60c = (int *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_0167a60c);
    if (DAT_0167a690 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a690 = (undefined4 *)0x0;
      }
      else {
        DAT_0167a690 = FUN_00ae6a70(puVar2);
      }
    }
    (**(code **)(*piVar1 + 0x54))((void *)(piVar1), DAT_0167a690);
    if (DAT_0167a690 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a690 = (undefined4 *)0x0;
      }
      else {
        DAT_0167a690 = FUN_00ae6a70(puVar2);
      }
    }
    FUN_00ae6570((int)DAT_0167a690);
    *(undefined1 *)(param_1 + 0xe0) = 0;
  }
  return;
}
#undef DAT_0167a60c
#undef DAT_0167a690
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00cf8860 @ 0x00cf8860 (SporeApp(V2).c:1441073) [code_label, vcall_this]
void FUN_00cf8860(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int *piVar2;
  void *this_00;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      if ((piVar1 != (int *)0x0) && (*(void **)((int)this + 0xec) != (void *)0x0)) {
        FUN_00ceae70(*(void **)((int)this + 0xec),piVar1);
        return;
      }
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      if ((piVar2 != (int *)0x0) &&
         (this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232), this_00 != (void *)0x0)) {
        FUN_00be34e0(this_00,(int)piVar1);
      }
    }
  }
  return;
}

// FUN_00cf8d70 @ 0x00cf8d70 (SporeApp(V2).c:1441390) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00cf8d70_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  float *pfVar2;
  int *unaff_retaddr;
  float fVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0xe3057616);
  if (piVar1 != (int *)0x0) {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    if ((this != (void *)0x0) && (unaff_retaddr != (int *)0x0)) {
      uVar4 = 1;
      fVar3 = 1.4013e-45;
      pfVar2 = (float *)(**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr));
      FUN_00b146a0(this,pfVar2,fVar3,uVar4);
    }
  }
  piVar1 = *(int **)(param_1 + 0xf4);
  if (unaff_retaddr != piVar1) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 0xbc))((void *)(unaff_retaddr));
    }
    *(int **)(param_1 + 0xf4) = unaff_retaddr;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cfa0c0 @ 0x00cfa0c0 (SporeApp(V2).c:1442146) [regvars]
undefined4 FUN_00cfa0c0(void)
{
  bool bVar1;
  int iVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  uVar4 = 0;
  if ((piVar3 != (int *)0x0) &&
     (uVar4 = CONCAT31((int3)((uint)piVar3 >> 8),2 < piVar3[0xa6]), 2 < piVar3[0xa6])) {
    bVar1 = FUN_00c772c0(this,0x50a2e65);
    uVar4 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar5 = FUN_00cf93b0();
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_00cfa410 @ 0x00cfa410 (SporeApp(V2).c:1442341) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d2bc
#define DAT_0169d2bc (*(char *)GIMG(0x169d2bc))
void FUN_00cfa410_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffa8;
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  int **ppiVar10;
  int *piVar11;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define auStack_40 GHIDRA_FARR(undefined4, [6], 0x40)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  pvVar2 = (void *)FUN_00b3d280();
  if (pvVar2 != (void *)0x0) {
    FUN_00b12dd0(pvVar2,(float *)&DAT_0169d2cc,(float *)&DAT_015819b4,1);
    FUN_00b10340(pvVar2,0.0,0.0,0.0);
    FUN_00b10540(pvVar2,0.0,0.0,0.0);
  }
  DAT_0169d2bc = 1;
  FUN_00401090();
  iVar3 = FUN_01021230();
  local_48 = (int *)0x0;
  if (iVar3 != 0) {
    iVar4 = FUN_00c8b370(iVar3);
    if (iVar4 != 0) {
      piVar5 = (int *)PropertyManager();
      piVar11 = local_48;
      if (local_48 != (int *)0x0) {
        local_48 = (int *)0x0;
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
      iVar4 = *piVar5;
      ppiVar10 = &local_48;
      uVar9 = 0xe38475d9;
      uVar6 = FUN_00c8b370(iVar3);
      cVar1 = (**(code **)(iVar4 + 0x2c))(uVar6,uVar9,ppiVar10);
      if (cVar1 != '\0') {
        pvVar2 = (void *)FUN_01021260();
        piVar11 = (int *)&DAT_00000001;
        cVar1 = '\x01';
        puVar7 = (undefined4 *)FUN_00c713e0((int)pvVar2);
        pvVar8 = (void *)FUN_00b3d350();
        FUN_00b8d8a0(pvVar8,puVar7,cVar1,piVar11);
        iStack_44 = 0;
        uVar6 = FUN_004af210(local_48,0xe01c9c03,&iStack_44);
        if (((char)uVar6 == '\0') || (iStack_44 == 0)) {
          FUN_00c71560(pvVar2,0xfffffff7);
          FUN_00c73310((int)pvVar2);
          FUN_00c73330((int)pvVar2);
          piVar11 = (int *)0x0;
          pvVar8 = (void *)FUN_00b3d2a0();
          cStarManager_UpdateStarItemTarget(pvVar8,(int)pvVar2,piVar11);
        }
        else {
          FUN_00d1c610(iStack_44,'\0');
        }
        iVar3 = FUN_00b3d350();
        (**(code **)(*(int *)(iVar3 + 4) + 0x18))((void *)(iVar3 + 4), 0x2ccd1d2);
        piVar11 = (int *)FUN_00b3d430();
        (**(code **)(*piVar11 + 0x18))((void *)(piVar11), 0x2ccd1d2,&DAT_01654c04);
        iVar3 = FUN_00b3d3b0();
        (**(code **)(*(int *)(iVar3 + 4) + 0x18))((void *)(iVar3 + 4), 0x2ccd1d2,&DAT_01654c04);
        FUN_00ba1c60(&DAT_01654c04);
        iVar3 = FUN_00b3d300();
        FUN_00b22960(iVar3);
        DAT_0169d2bc = 0;
        uStack_28 = 0x1c3d2e0;
        LOCK();
        UNLOCK();
        uStack_20 = 0;
        piVar11 = (int *)GetServer();
        (**(code **)(*piVar11 + 0x14))((void *)(piVar11), uStack_28,&stack0xffffffa8,0);
        FUN_00421cf0(auStack_40);
      }
    }
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  return;
}
#undef local_48
#undef iStack_44
#undef auStack_40
#undef uStack_28
#undef uStack_20
#undef DAT_0169d2bc
#define DAT_0169d2bc (*(undefined1 *)GIMG(0x169d2bc))

// FUN_00cfa990 @ 0x00cfa990 (SporeApp(V2).c:1442445) [ci_lift]
void FUN_00cfa990_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  char cVar5;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c04) {
    return;
  }
  uVar2 = FUN_00cf7830((uint)param_1);
  if ((char)uVar2 != '\0') {
    return;
  }
  pvVar3 = (void *)FUN_00d004b0();
  if (pvVar3 == (void *)0x0) {
    return;
  }
  switch((int)(param_1)) {
  case 0x64e666f: ;
    cVar5 = '\x01';
    iVar4 = FUN_00cf6e30();
    break;
  default: ;
    FUN_00b706a0(pvVar3,param_1);
    FUN_00b707a0(pvVar3,(uint)param_1);
    goto LAB_00cfaa6b;
  case 0x64e6673: ;
    cVar5 = '\x01';
    iVar4 = 0x5f011813;
    break;
  case 0x64e6676: ;
    cVar5 = '\x01';
    iVar4 = -0x24a0e6a6;
    break;
  case 0x64e6679: ;
    cVar5 = '\x01';
    iVar4 = -0x6fc7d534;
    break;
  case 0x64e667d: ;
    cVar5 = '\x01';
    iVar4 = 0x178f5417;
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar3,iVar4,cVar5);
    iVar4 = FUN_00b3d380();
    FUN_00b32250(iVar4);
    cVar5 = '\0';
    pvVar3 = (void *)FUN_00b3d4f0();
    FUN_00e2f270(pvVar3,cVar5);
    goto LAB_00cfaa6b;
  }
  pvVar3 = (void *)FUN_0067cac0();
  FUN_0067c8c0(pvVar3,iVar4,cVar5);
  iVar4 = FUN_00b3d380();
  FUN_00b32250(iVar4);
LAB_00cfaa6b: ;
  FUN_00cf77f0((uint)param_1);
  if (param_2 != '\0') {
    FUN_00cf9ba0((int)this);
  }
  return;
}

// FUN_00cfab90 @ 0x00cfab90 (SporeApp(V2).c:1442513) [ci_lift, code_label, vcall_this]
undefined4 FUN_00cfab90_ghidra(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_00cfabb1();
  extern uint LAB_00cface5();
  extern uint LAB_00cfad31();
  extern uint LAB_00cfadcf();
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  void *pvVar8;
  
  piVar3 = (int *)FUN_00b3d250();
  uVar4 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3), param_1,param_2);
  if ((char)uVar4 != '\0') {
LAB_00cfabb1: ;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (((param_1 == 0xc0) || (param_1 == 0x50)) && (*(int *)((int)this + 0xe8) != 0)) {
    uVar4 = FUN_00cf1540(*(int *)((int)this + 0xe8));
    if ((char)uVar4 != '\0') goto LAB_00cfabb1;
  }
  piVar3 = (int *)FUN_00b3d250();
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
    if (!((iVar6 == 0) || (*(int *)((int)this + 0xe8) == 0))) {
      bVar1 = FUN_00d09660(*(int *)(*(int *)((int)this + 0xe8) + 0x80));
      if (!bVar1) {
        uVar4 = FUN_00cf7830(0x64e6671);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e6673);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 1);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 2);
              if (cVar2 == '\0') {
                cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 3);
                if (cVar2 == '\0') {
                  cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 4);
                  if (cVar2 == '\0') goto LAB_00cface5;
                }
              }
            }
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c04) {
              uVar4 = FUN_00cf7830(0x64e6673);
              if ((char)uVar4 == '\0') {
                iVar6 = FUN_00d004b0();
                if (iVar6 != 0) {
                  cVar2 = '\x01';
                  iVar6 = 0x5f011813;
                  pvVar8 = (void *)FUN_0067cac0();
                  FUN_0067c8c0(pvVar8,iVar6,cVar2);
                  iVar6 = FUN_00b3d380();
                  FUN_00b32250(iVar6);
                  FUN_00cf77f0(0x64e6673);
                  FUN_00cf9ba0((int)this);
                }
              }
            }
          }
        }
      LAB_00cface5: ;
        uVar4 = FUN_00cf7830(0x64e6666);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e666f);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x11);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x12);
              if (cVar2 == '\0') goto LAB_00cfad31;
            }
            FUN_00cfa990(this,(int *)0x64e666f,'\x01');
          }
        }
      LAB_00cfad31: ;
        uVar4 = FUN_00cf7830(0x64e6674);
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_00cf7830(0x64e6676);
          if ((char)uVar4 == '\0') {
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 9);
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x10);
              if (cVar2 == '\0') goto LAB_00cfadcf;
            }
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c04) {
              uVar4 = FUN_00cf7830(0x64e6676);
              if ((char)uVar4 == '\0') {
                iVar6 = FUN_00d004b0();
                if (iVar6 != 0) {
                  cVar2 = '\x01';
                  iVar6 = -0x24a0e6a6;
                  pvVar8 = (void *)FUN_0067cac0();
                  FUN_0067c8c0(pvVar8,iVar6,cVar2);
                  iVar6 = FUN_00b3d380();
                  FUN_00b32250(iVar6);
                  FUN_00cf77f0(0x64e6676);
                  FUN_00cf9ba0((int)this);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00cfadcf: ;
  piVar3 = (int *)FUN_00b3d250();
  uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), param_1,param_2);
  return uVar4;
}

// FUN_00cfb140 @ 0x00cfb140 (SporeApp(V2).c:1442822) [ci_lift, code_label, frame, vcall_this]
void FUN_00cfb140_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  FUN_00bd7f70((void *)**(undefined4 **)(pcVar2 + 4),local_c,&local_2c);
  iVar6 = 1;
  iVar5 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  if (1 < iVar5) {
    do {
      pvVar1 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b20c60(pvVar1,0x49cec61);
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x49cec5c);
      }
      pfVar8 = local_c;
      pfVar7 = &local_24;
      fVar9 = 0.0;
      fVar10 = local_2c;
      pvVar1 = (void *)FUN_00b3d350();
      FUN_00b81780(pvVar1,pfVar7,pfVar8,fVar9,fVar10);
      fStack_28 = 1.0 / SQRT(local_24 * local_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c +
                             1e-08);
      fStack_18 = local_24 - fStack_28 * local_24 * 2.0;
      fStack_14 = fStack_20 - fStack_20 * fStack_28 * 2.0;
      fStack_10 = fStack_1c - fStack_1c * fStack_28 * 2.0;
      (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), &fStack_18);
      FUN_00bd9b40(*(int *)(*(int *)(pcVar2 + 4) + iVar6 * 4));
      FUN_00cb6dc0(iVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_2c
#undef fStack_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_00cfb610 @ 0x00cfb610 (SporeApp(V2).c:1442882) [code_label]
undefined4 FUN_00cfb610(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  if (param_1 < *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2) {
    return *(undefined4 *)(*(int *)(pcVar1 + 4) + param_1 * 4);
  }
  return 0;
}

// FUN_00cfb660 @ 0x00cfb660 (SporeApp(V2).c:1442900) [ci_lift, code_label, frame]
#undef _DAT_0169d2cc
#undef _DAT_0169d2d0
#undef _DAT_0169d2d4
#define _DAT_0169d2cc (*(undefined4 *)GIMG(0x169d2cc))
#define _DAT_0169d2d0 (*(undefined4 *)GIMG(0x169d2d0))
#define _DAT_0169d2d4 (*(undefined4 *)GIMG(0x169d2d4))
int * FUN_00cfb660_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_18[0] = 0xff10521;
  local_18[1] = 0x1a55e4d;
  local_18[2] = 0xecade42;
  iVar12 = 0;
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  for (puVar8 = *(undefined4 **)(pcVar3 + 4); puVar8 != puVar1; puVar8 = puVar8 + 1) {
    pvVar2 = (void *)*puVar8;
    iVar4 = FUN_00bd9b50((int)pvVar2);
    iVar5 = FUN_00bd8a00((int)pvVar2);
    if (iVar4 < iVar5) {
      do {
        FUN_00be7370(pvVar2,local_18[iVar12]);
        iVar12 = (iVar12 + 1) % 3;
        iVar4 = FUN_00bd9b50((int)pvVar2);
        iVar5 = FUN_00bd8a00((int)pvVar2);
      } while (iVar4 < iVar5);
    }
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar12 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  pvVar2 = (void *)FUN_00b3d300();
  piVar6 = (int *)FUN_00b25ca0(pvVar2);
  iVar4 = piVar6[1] - *piVar6 >> 2;
  local_2c = 0;
  local_30 = iVar12;
  piVar7 = piVar6;
  for (local_28 = 0; (iVar12 < 0x32 && (piVar7 = piVar6, local_28 < 1000)); local_28 = local_28 + 1)
  {
    pvVar2 = *(void **)(*piVar6 + local_2c * 4);
    piVar7 = (int *)FUN_00bef6c0((int)pvVar2);
    if (*piVar7 != piVar7[1]) {
      puVar8 = (undefined4 *)FUN_00bef6c0((int)pvVar2);
      this = *(void **)*puVar8;
      iVar9 = FUN_00a68fb0(&DAT_01601760,3);
      iVar10 = FUN_00a68fb0(&DAT_01601760,3);
      iVar12 = GetVehicleResourceTag(iVar9,iVar10);
      piVar7 = (int *)FUN_00bf9770(pvVar2,iVar12);
      local_18[1] = piVar7[1];
      local_18[2] = piVar7[2];
      iVar5 = *piVar7;
      pfVar11 = FUN_00bdca30(this,local_c,iVar10);
      if (((*pfVar11 != _DAT_0169d2cc) || (pfVar11[1] != _DAT_0169d2d0)) ||
         (iVar12 = local_30, pfVar11[2] != _DAT_0169d2d4)) {
        piVar7 = FUN_00bddda0(this,iVar9,iVar10,iVar5,local_18[1],local_18[2]);
        if (piVar7 != (int *)0x0) {
          FUN_00ca80e0(piVar7,10);
        }
        iVar12 = local_30 + 1;
        local_30 = iVar12;
      }
    }
    piVar7 = (int *)((local_2c + 1) / iVar4);
    local_2c = (local_2c + 1) % iVar4;
  }
  return piVar7;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_c
#undef _DAT_0169d2cc
#undef _DAT_0169d2d0
#undef _DAT_0169d2d4

// FUN_00cfbc10 @ 0x00cfbc10 (SporeApp(V2).c:1443180) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_0169d3cc
#undef _DAT_0169ca60
#undef _DAT_0169ca64
#undef _DAT_0169ca68
#undef _DAT_0169cb88
#undef _DAT_0169cb8c
#undef _DAT_0169cb90
#undef _DAT_0169cb94
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_0169d3cc (*(undefined4 * *)GIMG(0x169d3cc))
#define _DAT_0169ca60 (*(undefined4 *)GIMG(0x169ca60))
#define _DAT_0169ca64 (*(undefined4 *)GIMG(0x169ca64))
#define _DAT_0169ca68 (*(undefined4 *)GIMG(0x169ca68))
#define _DAT_0169cb88 (*(undefined4 *)GIMG(0x169cb88))
#define _DAT_0169cb8c (*(undefined4 *)GIMG(0x169cb8c))
#define _DAT_0169cb90 (*(undefined4 *)GIMG(0x169cb90))
#define _DAT_0169cb94 (*(undefined4 *)GIMG(0x169cb94))
undefined4 FUN_00cfbc10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x168);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00cfbca6();
  extern uint LAB_00cfbf7e();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffffe8c;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffe98;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  float *pfVar16;
  int iVar17;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *unaff_ESI;
  undefined *puVar18;
  float10 fVar19;
  ulonglong uVar20;
  wchar_t *pwVar21;
  undefined **ppuVar22;
  float fVar23;
  uint uVar24;
  char *pcVar25;
  undefined4 *puVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined *puVar30;
  char cVar31;
  undefined4 uVar32;
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define uStack_14c GHIDRA_FVAR(uint, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined *, 0x138)
#define puStack_134 GHIDRA_FVAR(undefined *, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined2 *, 0x130)
#define uStack_12c GHIDRA_FVAR(uint, 0x12c)
#define auStack_128 GHIDRA_FARR(undefined1, [48], 0x128)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define afStack_c0 GHIDRA_FARR(float, [2], 0xc0)
#define auStack_b8 GHIDRA_FARR(undefined1, [4], 0xb8)
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define afStack_90 GHIDRA_FARR(float, [3], 0x90)
#define afStack_84 GHIDRA_FARR(float, [8], 0x84)
#define auStack_64 GHIDRA_FARR(undefined1, [24], 0x64)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define afStack_3c GHIDRA_FARR(float, [15], 0x3c)
  
  puVar18 = *(undefined **)((int)this + 0xb8);
  puVar30 = *(undefined **)((int)this + 0xbc);
  local_15c = puVar18;
  iVar4 = FUN_00b3d350();
  piVar13 = extraout_EDX;
  if (iVar4 != 0) {
    iVar4 = 0;
    uVar28 = 0;
    uVar15 = param_1;
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar5,uVar15,uVar28,iVar4);
    piVar13 = extraout_EDX_00;
  }
  switch(*(undefined4 *)((int)this + 0xb4)) {
  case 0: ;
    *(undefined4 *)((int)this + 0xb4) = 1;
    FUN_00cf71d0(this,puVar18);
    if (((puVar18 == &DAT_01654c06) || (puVar18 == &DAT_01654c04)) || (puVar18 == &DAT_00dbdba1)) {
      if (puVar18 == &DAT_01654c08) goto LAB_00cfbca6;
    }
    else if (puVar18 == &DAT_01654c08) {
LAB_00cfbca6: ;
      *(undefined1 *)((int)this + 0xe0) = 1;
    }
    else {
      FUN_00cf8560((int)this);
    }
    if (puVar18 != &DAT_00dbdba1) {
      iVar4 = FUN_00b26930();
      FUN_00ae3300(iVar4);
      FUN_00cfea20();
    }
    piVar13 = (int *)FUN_01021260();
    local_164 = (int *)0x0;
    piVar14 = (int *)PropertyManager();
    iVar4 = *piVar14;
    piVar14 = FUN_00a16f40((int *)&local_164);
    (**(code **)(iVar4 + 0x2c))(0x1106d054,0x2ae0c7e,piVar14);
    FUN_0040cf10(unaff_ESI,0x195e030,(undefined4 *)&stack0xfffffe94);
    piVar14 = (int *)0x0;
    uVar15 = FUN_00c708f0((int)piVar13);
    if ((char)uVar15 == '\0') {
      pfVar16 = (float *)FUN_00c70930((int)piVar13);
    }
    else {
      pfVar16 = (float *)&DAT_015819a8;
    }
    iVar4 = *piVar13;
    uVar15 = FUN_00698180(afStack_90,(float *)&DAT_015819a8,pfVar16);
    (**(code **)(iVar4 + 0x3c))(uVar15);
    fVar19 = (float10)fsin((float10)ghidra_p2f((void *)(unaff_ESI)) * (float10)0.5);
    pfVar7 = (float *)&stack0xfffffe98;
    puVar18 = (undefined *)ghidra_f2p((float)fVar19);
    fVar19 = (float10)fcos((float10)ghidra_p2f((void *)(unaff_ESI)) * (float10)0.5);
    fVar23 = *pfVar16;
    local_164 = (int *)ghidra_f2p((pfVar16[1] * ghidra_p2f((void *)(puVar18))));
    local_160 = (int *)ghidra_f2p((pfVar16[2] * ghidra_p2f((void *)(puVar18))));
    local_15c = (undefined *)ghidra_f2p((float)fVar19);
    pfVar16 = (float *)(**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    puVar26 = (undefined4 *)FUN_007dcb00(afStack_84,pfVar16,pfVar7);
    uStack_f0 = *puVar26;
    uStack_ec = puVar26[1];
    fStack_e8 = (float)puVar26[2];
    fStack_e4 = (float)puVar26[3];
    (**(code **)(*piVar13 + 0x3c))((void *)(piVar13), &uStack_f0);
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == &DAT_01654c02)) {
      FUN_00bf55d0();
      pvVar5 = (void *)FUN_00b3d300();
      pvVar5 = (void *)FUN_00b93960(pvVar5);
      cVar3 = '\x01';
      FUN_00b3d300();
      iVar4 = FUN_00b1f9d0();
      SP_cCivilization_Init(pvVar5,iVar4,cVar3);
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    uStack_14c = *(uint *)(iVar4 + 0x1150);
    uStack_148 = *(undefined4 *)(iVar4 + 0x1154);
    iStack_144 = *(int *)(iVar4 + 0x1158);
    cVar3 = FUN_00c73f10(piVar13,&uStack_14c);
    if (cVar3 == '\0') {
      XML_GetIdAttributeIndex_08d0e0(piVar13[0x4f]);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      puVar11 = FUN_00c73cb0(iVar4);
      puVar11 = FUN_00ba4520(puVar11,&uStack_14c);
      *(undefined1 *)puVar11 = 1;
      FUN_00ba57f0((int *)&uStack_14c,1);
    }
    FUN_00b3d300();
    piVar6 = (int *)FUN_00b1f9d0();
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == &DAT_01654c02)) {
      piVar10 = piVar6;
      pvVar5 = (void *)FUN_00b3d300();
      piVar10 = FUN_00b25f40(pvVar5,(int)piVar10);
      FUN_00ba5a60(piVar10,7);
      XML_GetIdAttributeIndex_08d0e0(piVar13[0x4f]);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      puVar11 = FUN_00c73cd0(iVar4);
      puVar11 = FUN_00c735e0(puVar11,(uint *)&stack0xfffffe8c);
      *(undefined1 *)puVar11 = 1;
    }
    if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff)) {
      if (puVar18 == &DAT_01654c02) goto LAB_00cfbf7e;
      FUN_00cfa410();
LAB_00cfc019: ;
      cVar3 = '\x01';
      uVar24 = 8;
      uVar8 = 0xd082675a;
      pvVar5 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar5,uVar8,uVar24,cVar3);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      *(undefined4 *)(iVar4 + 0x128c) = 0;
    }
    else {
      if (puVar18 == &DAT_01654c02) {
LAB_00cfbf7e: ;
        iVar4 = 0x1be418e;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b22650(pvVar5,iVar4);
        iVar4 = 0x3a2511e;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b22650(pvVar5,iVar4);
        iVar4 = FUN_00b3d300();
        puVar26 = (undefined4 *)FUN_00bfc5f0(iVar4);
        FUN_00572660(&stack0xfffffe8c,puVar26);
        pvVar5 = (void *)FUN_00b3d300();
        piVar13 = (int *)FUN_00acd9d0(pvVar5);
        FUN_00ba95a0(&stack0xfffffe94,piVar13);
        if ((int *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) * fVar23)) != (int *)0x0) {
          do {
            piVar13 = (int *)*piVar14;
            if (piVar13 != piVar6) {
              pvVar5 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar5,piVar13);
            }
            piVar14 = piVar14 + 1;
          } while (piVar14 != (int *)ghidra_f2p((ghidra_p2f((void *)(puVar18)) * fVar23)));
        }
        FUN_00ae6970((int *)&stack0xfffffe94);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        goto LAB_00cfc019;
      }
      if (puVar18 == &DAT_01654c08) {
        FUN_00b969e0();
        iVar4 = FUN_00b26930();
        FUN_00ae3d70(iVar4);
      }
    }
    piVar13 = DAT_0167ea54;
    uVar8 = EA_Hash_FNV1_String8((byte *)GIMG(0x1478afc),0x811c9dc5,1);
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), uVar8);
    piVar13 = (int *)FUN_0067ddc0();
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x10))((void *)(piVar13), DAT_0167ea54);
      piVar14 = FUN_00b3d520();
      (**(code **)(*piVar13 + 0x18))((void *)(piVar13), piVar14,3);
      piVar14 = (int *)SP_ModelManager();
      iVar4 = (**(code **)(*piVar14 + 0x1c))((void *)(piVar14), 0x3fbae24);
      if (iVar4 != 0) {
        (**(code **)(*piVar13 + 0x18))((void *)(piVar13), iVar4,0);
      }
      iVar4 = *piVar13;
      uVar28 = 0x20007;
      uVar15 = FUN_0067de00();
      (**(code **)(iVar4 + 0x1c))(uVar15,uVar28);
      (**(code **)(*piVar13 + 0x48))((void *)(piVar13), 0x5e51b92);
      (**(code **)(*piVar13 + 0x28))((void *)(piVar13), 1);
    }
    cVar3 = '\0';
    pvVar5 = (void *)FUN_00b3d430();
    FUN_00bc08d0(pvVar5,cVar3);
    iVar4 = FUN_00b3d350();
    SP_cPlanetModel_BuildContinentMap(iVar4);
    if (puVar18 != &DAT_00dbdba1) {
      if (puVar18 == &DAT_01654c02) {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00bfc5f0(iVar4);
        if (iVar4 != 0) {
          puVar26 = (undefined4 *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
          goto LAB_00cfc183;
        }
      }
      else {
        iVar4 = FUN_00b26930();
        if (**(int **)(iVar4 + 0x14) == -1) {
          iVar4 = FUN_00b3d300();
          iVar4 = FUN_00bfc5f0(iVar4);
          if (iVar4 == 0) {
            pvVar5 = (void *)FUN_00b3d300();
            iVar4 = FUN_00b25c30(pvVar5);
            piVar13 = (int *)(iVar4 + 0x120);
          }
          else {
            piVar13 = (int *)(iVar4 + 0x120);
          }
        }
        else {
          iVar4 = FUN_00b993c0(**(int **)(iVar4 + 0x14));
          piVar13 = (int *)(iVar4 + 0x34);
        }
        puVar26 = (undefined4 *)(**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
LAB_00cfc183: ;
        local_15c = (undefined *)*puVar26;
        local_158 = (float)puVar26[1];
        local_154 = (float)puVar26[2];
      }
      iVar4 = FUN_00b3d280();
      if (iVar4 != 0) {
        pvVar5 = (void *)FUN_00b3d300();
        iVar4 = FUN_00b25c30(pvVar5);
        if (iVar4 == 0) {
          uVar15 = 1;
          ppuVar22 = &local_15c;
          fVar23 = 1.4013e-45;
          pvVar5 = (void *)FUN_00b3d280();
          FUN_00b146a0(pvVar5,(float *)ppuVar22,fVar23,uVar15);
        }
        else {
          iVar4 = FUN_00bd9b40(iVar4);
          if (iVar4 != 0) {
            pfVar16 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x30))((void *)(iVar4 + 0x34));
            pfVar16 = FUN_004a9b40(afStack_3c,pfVar16);
            pfVar7 = &fStack_140;
            for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
              *pfVar7 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              pfVar7 = pfVar7 + 1;
            }
            fStack_140 = -fStack_140;
            uStack_13c = uStack_13c ^ 0x80000000;
            puStack_138 = (undefined *)((uint)puStack_138 ^ 0x80000000);
            puStack_134 = (undefined *)((uint)puStack_134 ^ 0x80000000);
            puStack_130 = (undefined2 *)((uint)puStack_130 ^ 0x80000000);
            uStack_12c = uStack_12c ^ 0x80000000;
            pfVar16 = FUN_00472b80(afStack_4c,&fStack_140,0.0);
            fStack_e8 = *pfVar16;
            fStack_e4 = pfVar16[1];
            fStack_e0 = pfVar16[2];
            fStack_dc = pfVar16[3];
            uVar15 = 1;
            pfVar16 = &fStack_e8;
            pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
            pvVar5 = (void *)FUN_00b3d280();
            FUN_00b12dd0(pvVar5,pfVar7,pfVar16,uVar15);
            iVar4 = FUN_00b3d280();
            FUN_00b13b50(iVar4);
          }
        }
      }
    }
    piVar13 = (int *)FUN_00b3d250();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13), "TriggerConfigTribeGame",0,1);
    pcVar25 = "TriggerConfigWASD";
    piVar13 = (int *)FUN_0067de40();
    pwVar21 = L"fr-fr";
    puVar26 = (undefined4 *)(**(code **)(*piVar13 + 0x14))((void *)(piVar13));
    uVar15 = IsTracing(puVar26,(int *)pwVar21);
    if ((char)uVar15 != '\0') {
      pcVar25 = "TriggerConfigWASD_fr-fr";
    }
    piVar13 = (int *)FUN_00b3d250();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13), pcVar25,0,0);
    if (local_164 != (int *)0x0) {
      (**(code **)(*local_164 + 4))((void *)(local_164));
    }
    break;
  case 1: ;
    *(undefined4 *)((int)this + 0xb4) = 2;
    *(undefined4 *)((int)this + 0xc0) = 0;
    piVar13 = (int *)FUN_00b3d300();
    piVar13 = FUN_00b25fb0(piVar13);
    local_164 = piVar13;
    if (piVar13 != (int *)0x0) {
      local_160 = (int *)FUN_00b30d70();
      iVar4 = *local_160;
      iVar17 = FUN_00b2fa60((int)piVar13);
      (**(code **)(iVar4 + 0x58))(iVar17);
    }
    if (puVar18 == &DAT_01654c02) {
      FUN_00ba1c60(&DAT_01654c04);
LAB_00cfc3f0: ;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      uVar28 = 0;
      iVar4 = piVar13[0x10];
      uVar15 = 0;
      puVar26 = &uStack_ec;
      puVar11 = &uStack_f8;
      uStack_ec = 0;
      fStack_e8 = 0.0;
      fStack_e4 = 0.0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar17 = FUN_00bef950((int)piVar13);
      FUN_00e3c7c0(0x3b38f92a,(uint *)(iVar17 + 0x504),puVar11,puVar26,iVar4,uVar15,uVar28);
    }
    else if ((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff))
    goto LAB_00cfc3f0;
    if (puVar18 == &DAT_01654c08) {
      puStack_138 = &_Src_01667bac;
      puStack_134 = &_Src_01667bac;
      puStack_130 = &DAT_01667bae;
      pvVar5 = (void *)FUN_00bef950((int)local_164);
      if (pvVar5 == (void *)0x0) {
        uVar8 = FUN_01021090();
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar4 = FUN_00ba9370(pvVar5,uVar8);
        iVar4 = FUN_00c30c60(iVar4);
        pvVar5 = FUN_00bba500(iVar4);
        pfVar16 = (float *)FUN_00bb9b80(iVar4);
        local_158 = *pfVar16;
        local_154 = pfVar16[1];
        local_150 = pfVar16[2];
        pvVar9 = (void *)FUN_00b3d300();
        pcVar25 = FUN_00b25ca0(pvVar9);
        puVar1 = *(undefined4 **)(pcVar25 + 4);
        for (puVar26 = *(undefined4 **)pcVar25; puVar26 != puVar1; puVar26 = puVar26 + 1) {
          FUN_00bebdd0((void *)*puVar26,&local_158);
        }
      }
      FUN_004da330(pvVar5,(int *)&puStack_138);
      pvVar5 = (void *)FUN_00b3d300();
      pcVar25 = FUN_00b25ca0(pvVar5);
      piVar14 = local_164;
      piVar13 = *(int **)pcVar25;
      local_160 = *(int **)(pcVar25 + 4);
      if (piVar13 != local_160) {
        do {
          FUN_00b6f380((void *)(*piVar13 + 0x3c),&puStack_138);
          piVar6 = (int *)*piVar13;
          local_164 = (int *)((-(uint)(piVar6 != piVar14) & 0xfffffff4) + 0xd);
          piVar10 = (int *)sym_1_find_5c3d00(piVar6 + 0x11,&iStack_144,(uint *)&local_164);
          (**(code **)piVar6[0xd])((void *)(piVar6 + 0xd), *(undefined4 *)(*piVar10 + 0x14));
          if (*(char *)(*piVar13 + 0x89) != '\0') {
            FUN_00b6e1f0(*(undefined4 *)(*piVar13 + 0x40));
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != local_160);
      }
      if ((2 < (int)((int)puStack_130 - (int)puStack_138 & 0xfffffffeU)) &&
         (puStack_138 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_138);
      }
    }
    uVar15 = _DAT_0169cb88;
    uVar28 = _DAT_0169cb8c;
    uVar29 = _DAT_0169cb90;
    uVar32 = _DAT_0169cb94;
    pvVar5 = (void *)FUN_00b3d380();
    FUN_00b316d0(pvVar5,uVar15,uVar28,uVar29,uVar32);
    puVar18 = local_15c;
    if ((local_15c != &DAT_00dbdba1) && (local_15c != &DAT_01654c08)) {
      piVar13 = (int *)FUN_00b3d260();
      (**(code **)(*piVar13 + 0x30))((void *)(piVar13));
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar25 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19)
    ;
    FUN_00cf94e0(&iStack_144,*(int *)(pcVar25 + 4),*(int *)(pcVar25 + 8),FUN_00c8fbb0,0);
    if (puVar18 != &DAT_00dbdba1) {
      FUN_00cf0f80();
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         || (puVar18 != &DAT_01654c08)) {
        pvVar5 = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
        if (pvVar5 == (void *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = FUN_007b07e0(pvVar5,0xffffffff);
        }
        FUN_00b5f950((void *)((int)this + 0x10c),piVar13);
        local_154 = -1.1738185e+29;
        local_150 = 3.0977173;
        uVar8 = 0;
        do {
          local_158 = *(float *)((int)&DAT_01581be0 + uVar8);
          FUN_007b1e90((int *)&local_158);
          uVar8 = uVar8 + 4;
        } while (uVar8 < 0x30);
      }
      if (DAT_0167a60c == (undefined4 *)0x0) {
        puVar26 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar26 == (undefined4 *)0x0) {
          DAT_0167a60c = (undefined4 *)0x0;
        }
        else {
          DAT_0167a60c = FUN_00ae5c30(puVar26);
        }
      }
      FUN_00ae3750(DAT_0167a60c,(int *)&local_164,(int *)&local_160,(int *)&local_15c);
      if (0 < (int)local_164) {
        iVar4 = 0;
        piVar13 = local_164;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)piVar13);
      }
      if (0 < (int)local_160) {
        iVar4 = 1;
        piVar13 = local_160;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)piVar13);
      }
      if (0 < (int)local_15c) {
        iVar4 = 2;
        puVar30 = local_15c;
        FUN_00b3d4a0();
        SP_cSPCommManager_Write(iVar4,(int)puVar30);
      }
    }
    if (puVar18 == &DAT_01654c08) {
      FUN_00ce96a0(*(int *)((int)this + 0xec));
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      if ((piVar13 != (int *)0x0) && (3 < piVar13[0xa6])) {
        FUN_00e042d0(*(void **)(*(int *)((int)this + 0xec) + 100),1);
      }
    }
    piVar13 = (int *)FUN_0067dd10();
    piVar13 = (int *)(**(code **)(*piVar13 + 0x50))((void *)(piVar13));
    piVar13 = (int *)(**(code **)(*piVar13 + 0x40))((void *)(piVar13), 0xe3057616);
    if (piVar13 == (int *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x11966ed);
      if (pvVar5 != (void *)0x0) {
        SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar5,&local_15c,&local_160,&local_164);
        FUN_00b11870(pvVar5,-0xce0b65f);
        FUN_00b10340(pvVar5,ghidra_p2f((void *)(local_15c)),ghidra_p2f((void *)(local_160)),ghidra_p2f((void *)(local_164)));
        FUN_00b10760(pvVar5,_DAT_0169ca60,_DAT_0169ca64,_DAT_0169ca68);
      }
    }
    if (puVar18 != &DAT_00dbdba1) {
      if (((puVar18 == (undefined *)0x2ccd1d2) || (puVar18 == (undefined *)0xffffffff)) ||
         (puVar18 == &DAT_01654c02)) {
        pvVar9 = (void *)FUN_00bc30b0();
        if (pvVar9 != (void *)0x0) {
          local_164 = (int *)ghidra_f2p((*(float *)((int)pvVar9 + 0x24) * 0.41666666));
          if (ghidra_p2f((void *)(local_164)) <= 0.0) {
            local_164 = (int *)0x470ca000;
          }
          pfVar16 = (float *)FUN_00b137d0(pvVar5,afStack_c0);
          FUN_00bc2f00(pvVar9,ghidra_p2f((void *)(local_164)),pfVar16);
        }
        FUN_00cf8fd0((int)this);
      }
      break;
    }
    if (*(char *)((int)this + 0x28) == '\0') {
      FUN_00cf1f50(*(void **)((int)this + 0xe8),*(int *)((int)this + 0xf8));
      iVar4 = *(int *)((int)this + 0x100);
      *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1c) == 0x2b978c46)) {
        piVar13 = (int *)(iVar4 + 0x18);
        pvVar5 = (void *)FUN_00401090();
        FUN_004df310(pvVar5,piVar13);
        pvVar5 = (void *)FUN_00b3d300();
        local_164 = (int *)FUN_00b25ca0(pvVar5);
        iVar4 = 0;
        local_160 = (int *)(local_164[1] - *local_164 >> 2);
        if (0 < (int)local_160) {
          do {
            pvVar5 = *(void **)(*local_164 + iVar4 * 4);
            FUN_00bebdd0(pvVar5,(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
            FUN_00bef6c0((int)pvVar5);
            puVar26 = (undefined4 *)FUN_00bef6c0((int)pvVar5);
            piVar14 = (int *)puVar26[1];
            for (piVar13 = (int *)*puVar26; piVar13 != piVar14; piVar13 = piVar13 + 1) {
              iVar17 = *piVar13;
              cVar3 = '\0';
              pvVar5 = (void *)FUN_00b3d480();
              FUN_00ac8cd0(pvVar5,iVar17,cVar3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)local_160);
        }
        pvVar5 = (void *)FUN_00b3d300();
        pcVar25 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,
                               0x18c6d19);
        iVar17 = *(int *)(pcVar25 + 8) - *(int *)(pcVar25 + 4) >> 2;
        iVar4 = 0;
        if (0 < iVar17) {
          do {
            puVar11 = (uint *)(*(int *)((int)this + 0x100) + 0x18);
            pvVar5 = (void *)FUN_00401090();
            pvVar5 = FUN_004df550(pvVar5,puVar11);
            FUN_00c8e830(*(void **)(*(int *)(pcVar25 + 4) + iVar4 * 4),pvVar5,0);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar17);
        }
        piVar13 = *(int **)((int)this + 0x100);
        if (piVar13 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x100) = 0;
          (**(code **)(*piVar13 + 8))((void *)(piVar13));
        }
      }
      break;
    }
    if (*(int *)((int)this + 0x100) != 0) break;
    *(undefined1 *)((int)this + 0x28) = 0;
    iVar4 = FUN_00b3d380();
    FUN_00b32250(iVar4);
    iVar4 = FUN_00b3d250();
    *(int *)(iVar4 + 0x110) = *(int *)(iVar4 + 0x110) + -1;
    iVar4 = FUN_00b3d280();
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x364) = 1;
    }
    FUN_00cf1500(*(void **)((int)this + 0xe8),1);
    FUN_00e042d0(*(void **)(*(int *)((int)this + 0xec) + 100),1);
  default: ;
switchD_00cfbc5c_default: ;
    *(undefined4 *)((int)this + 0xb4) = 10;
    break;
  case 2: ;
    if ((*(int *)((int)this + 0x10c) != 0) &&
       (uVar20 = FUN_007b19c0(*(int *)((int)this + 0x10c),piVar13), (char)uVar20 == '\0')) break;
    *(undefined4 *)((int)this + 0xb4) = 3;
    *(undefined4 *)((int)this + 0xc0) = 0;
    if (puVar18 != &DAT_00dbdba1) {
      if (puVar18 == &DAT_01654c08) {
        FUN_00572620((undefined4 *)((int)this + 0x108),DAT_0169d3cc);
        (**(code **)(**(int **)((int)this + 0x108) + 0x20))((void *)(*(int *)((int)this + 0x108)));
      }
      break;
    }
    if (*(char *)((int)this + 0x28) != '\x01') break;
    *(undefined1 *)((int)this + 0x28) = 0;
    if (*(int *)((int)this + 0x100) == 0) break;
    FUN_00cf44c0(*(void **)((int)this + 0xe8),(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
    goto switchD_00cfbc5c_default;
  case 3: ;
    if (*(int *)((int)this + 0xc0) != 0) {
      iVar4 = FUN_00b3d350();
      cVar3 = (**(code **)(**(int **)(iVar4 + 0x24) + 0x50))((void *)(*(int *)(iVar4 + 0x24)));
      if (cVar3 != '\0') {
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b8bba0(pvVar5);
        *(undefined4 *)((int)this + 0xb4) = 4;
        *(undefined4 *)((int)this + 0xc0) = 0;
      }
    }
    break;
  case 4: ;
    if (4 < *(uint *)((int)this + 0xc0)) {
      piVar13 = (int *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0xb4) = 5;
      FUN_0050f740(piVar13,(undefined4 *)*piVar13,*(undefined4 **)((int)this + 0x44));
      FUN_0050f740((void *)((int)this + 0x54),*(undefined4 **)((int)this + 0x54),
                   *(undefined4 **)((int)this + 0x58));
      if (local_15c == &DAT_00dbdba1) {
        if (*(int *)((int)this + 0x100) != 0) {
          FUN_004e19a0(piVar13,(undefined4 *)(*(int *)((int)this + 0x100) + 0x18));
        }
      }
      else {
        cCityDisplayStrategy_RefreshMinimapVehicles(*(int *)((int)this + 0xec));
        cEditorAvatarColors_BuildPalettes((int)this);
      }
      iVar4 = 0;
      if (0 < (*(int *)((int)this + 0x44) - *piVar13) / 0xc) {
        iVar17 = 0;
        do {
          local_158 = *(float *)(*piVar13 + iVar17);
          iVar12 = *piVar13 + iVar17;
          local_154 = *(float *)(iVar12 + 4);
          local_150 = *(float *)(iVar12 + 8);
          if (local_158 != 0.0) {
            piVar14 = (int *)FUN_00401010();
            cVar3 = (**(code **)(*piVar14 + 0x18))((void *)(piVar14), &local_158);
            if (cVar3 == '\0') {
              iStack_144 = 0x2ea8fb98;
              fStack_140 = 9.18355e-41;
              piVar14 = (int *)FUN_00401010();
              (**(code **)(*piVar14 + 0x4c))((void *)(piVar14), &local_158,&iStack_144);
            }
          }
          iVar4 = iVar4 + 1;
          iVar17 = iVar17 + 0xc;
        } while (iVar4 < (*(int *)((int)this + 0x44) - *piVar13) / 0xc);
      }
      FUN_00cfb0b0((uint)this);
      if (local_15c != &DAT_00dbdba1) {
        FUN_00bed460();
        FUN_00cf9190((int)this);
        iVar4 = FUN_00b3d480();
        FUN_00acd790(iVar4);
        piVar13 = (int *)FUN_0067cb20();
        (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x8bff672a,0);
      }
    }
    piVar13 = (int *)FUN_00b3d230();
    (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), param_1);
    piVar13 = (int *)FUN_00b3d230();
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), param_1);
    break;
  case 5: ;
    piVar13 = (int *)SP_Renderer();
    (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), 0x16,2);
    piVar13 = (int *)FUN_00401010();
    (**(code **)(*piVar13 + 0x28))((void *)(piVar13));
    piVar13 = FUN_00b3d520();
    (**(code **)(*piVar13 + 0x10))((void *)(piVar13));
    pvVar5 = (void *)FUN_00401090();
    FUN_004df420(pvVar5);
    bVar2 = false;
    iVar4 = 0;
    if (0 < (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0xc) {
      iVar17 = 0;
      do {
        piVar13 = (int *)FUN_00401010();
        cVar3 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), *(int *)((int)this + 0x40) + iVar17,0);
        if (cVar3 == '\0') {
          piVar13 = (int *)FUN_00401010();
          cVar3 = (**(code **)(*piVar13 + 0x18))((void *)(piVar13), *(int *)((int)this + 0x40) + iVar17);
          if (cVar3 != '\0') {
            bVar2 = true;
            break;
          }
        }
        iVar4 = iVar4 + 1;
        iVar17 = iVar17 + 0xc;
      } while (iVar4 < (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0xc);
    }
    piVar13 = FUN_00b3d520();
    cVar3 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), 2);
    if (cVar3 == '\0') {
      bVar2 = true;
    }
    uVar15 = FUN_00cf7880((int)this);
    if (((char)uVar15 == '\0') || (bVar2)) {
      piVar13 = (int *)FUN_0067dd00();
      cVar3 = (**(code **)(*piVar13 + 0x44))((void *)(piVar13));
      if (cVar3 == '\0') {
        piVar13 = (int *)FUN_0067dd00();
        (**(code **)(*piVar13 + 0x40))((void *)(piVar13), 1);
      }
    }
    else {
      piVar13 = (int *)FUN_0067dd00();
      cVar3 = (**(code **)(*piVar13 + 0x44))((void *)(piVar13));
      if (cVar3 == '\x01') {
        piVar13 = (int *)FUN_0067dd00();
        (**(code **)(*piVar13 + 0x40))((void *)(piVar13), 0);
      }
      piVar13 = (int *)SP_Renderer();
      (**(code **)(*piVar13 + 0x60))((void *)(piVar13), 0x16,2);
      SP_cCivModeStrategy_ExitBakingMode((int)this);
      *(undefined4 *)((int)this + 0xb4) = 6;
    }
    break;
  case 6: ;
    uVar20 = FUN_0093a5e0((uint *)((int)this + 200));
    if (((int)(uVar20 >> 0x20) == 0) && ((uint)uVar20 < 0x3e9)) break;
    if ((puVar18 != &DAT_00dbdba1) && (puVar18 != &DAT_01654c08)) {
      cVar3 = '\x01';
      pvVar5 = (void *)FUN_00b3d3e0();
      FUN_00dd8da0(pvVar5,cVar3);
      if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
        pvVar5 = (void *)FUN_00b3d300();
        piVar13 = (int *)FUN_00b25c30(pvVar5);
        SP_ShowBehaviorStatsWindow();
        piVar14 = (int *)FUN_00cf7d40('\0');
        piVar14 = (int *)FUN_00b18e00(piVar14);
        FUN_00ad7a30(auStack_64,piVar14);
        iVar4 = 0;
        puVar27 = auStack_64;
        puVar26 = (undefined4 *)0x9e430ff6;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar27,iVar4);
        iVar4 = FUN_00bd9b40((int)piVar13);
        if (iVar4 == 0) {
          piVar14 = (int *)0x0;
        }
        else {
          piVar14 = (int *)(iVar4 + 0x34);
        }
        FUN_00ad7a30(auStack_128,piVar14);
        iVar17 = piVar13[0xc9];
        uVar15 = (**(code **)(*(int *)(iVar17 + 0x34) + 0x30))((void *)(iVar17 + 0x34));
        pfVar16 = (float *)(**(code **)(*(int *)(iVar17 + 0x34) + 0x2c))((void *)(iVar17 + 0x34), uVar15);
        iVar17 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
        pvVar5 = (void *)FUN_00b26930();
        FUN_00ae46f0(pvVar5,iVar17,pfVar16);
        FUN_00ad7b50((int)auStack_128);
        FUN_00435e90();
        FUN_00571f80();
        cVar3 = '\x01';
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00adf390(pvVar5,cVar3);
        cVar31 = '\x01';
        cVar3 = '\x01';
        pvVar5 = (void *)FUN_0067cac0();
        FUN_0067c420(pvVar5,cVar3,cVar31);
        piVar14 = (int *)FUN_0067dd30();
        iVar17 = (**(code **)(*piVar14 + 0x30))((void *)(piVar14), 0x4ea96cb);
        if (iVar17 == 0) {
          FUN_00cf7ad0((int)this);
        }
        iVar17 = 0;
        puVar11 = &uStack_12c;
        puVar26 = (undefined4 *)0xc7c230ca;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar11,iVar17);
        FUN_00bd7f70(piVar13,&local_15c,(undefined4 *)&stack0xfffffe98);
        puVar26 = (undefined4 *)FUN_00ad7b70((int)&uStack_12c);
        FUN_00ad79d0(auStack_b8,&local_15c,puVar26);
        iVar17 = 0;
        puVar27 = auStack_b8;
        puVar26 = (undefined4 *)0xb3393b83;
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar5,puVar26,puVar27,iVar17);
        piVar13 = FUN_00b3d520();
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0);
        (**(code **)(iVar17 + 0xb4))(uVar15);
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0x7f7fffff);
        (**(code **)(iVar17 + 0xb8))(uVar15);
        iVar17 = *piVar13;
        uVar15 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34), 0x13,&stack0xfffffe8c,1,0);
        (**(code **)(iVar17 + 200))(uVar15);
        puVar26 = (undefined4 *)0x0;
        cVar3 = '\x01';
        pcVar25 = "TRG2CVG_CivStart";
        pvVar5 = (void *)FUN_00b3d4d0();
        FUN_00ae0930(pvVar5,(int)pcVar25,cVar3,puVar26);
        pvVar5 = (void *)FUN_00b3d340();
        FUN_00b2a100(pvVar5);
        FUN_00ad7ad0((int)auStack_b4);
        FUN_00ad7ad0((int)auStack_128);
        FUN_00ad7ad0((int)auStack_64);
        puVar18 = local_15c;
      }
    }
    if ((*(char *)((int)this + 0x120) != '\0') && (puVar18 != &DAT_00dbdba1)) {
      iVar4 = FUN_00b3d410();
      cVar3 = FUN_00e36fa0(iVar4);
      if ((cVar3 != '\0') &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        iVar4 = FUN_00b3d410();
        FUN_00e36de0(iVar4);
        *(undefined4 *)((int)this + 0xb4) = 8;
        break;
      }
    }
    goto LAB_00cfd1e2;
  case 7: ;
    if ((((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
        && (puVar30 == &DAT_01654c04)) && (puVar18 != &DAT_00dbdba1)) {
      iVar4 = FUN_00b3d410();
      cVar3 = FUN_00e36fa0(iVar4);
      if (cVar3 == '\0') {
        iVar4 = FUN_00b3d380();
        FUN_00b32250(iVar4);
      }
      else {
        cVar31 = '\x01';
        cVar3 = '\0';
        pvVar5 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar5,cVar3,puVar30,cVar31);
      }
    }
    goto switchD_00cfbc5c_default;
  case 8: ;
    iVar4 = FUN_00b3d410();
    cVar3 = FUN_00e36dd0(iVar4);
    if (cVar3 != '\0') {
      pvVar5 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar5);
      *(undefined4 *)((int)this + 0xb4) = 9;
    }
    break;
  case 9: ;
    iVar4 = FUN_00b3d410();
    cVar3 = FUN_00e36e10(iVar4);
    if (cVar3 == '\0') break;
LAB_00cfd1e2: ;
    *(undefined4 *)((int)this + 0xb4) = 7;
  }
  FUN_00b3d230();
  return (undefined4)FUN_00b5e9a0();
  return GHIDRA_UNKNOWN_RET;
}
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef uStack_14c
#undef uStack_148
#undef iStack_144
#undef fStack_140
#undef uStack_13c
#undef puStack_138
#undef puStack_134
#undef puStack_130
#undef uStack_12c
#undef auStack_128
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef afStack_c0
#undef auStack_b8
#undef auStack_b4
#undef afStack_90
#undef afStack_84
#undef auStack_64
#undef afStack_4c
#undef afStack_3c
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_0167ea54
#undef DAT_0169d3cc
#undef _DAT_0169ca60
#undef _DAT_0169ca64
#undef _DAT_0169ca68
#undef _DAT_0169cb88
#undef _DAT_0169cb8c
#undef _DAT_0169cb90
#undef _DAT_0169cb94
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_0169d3cc (*(int * *)GIMG(0x169d3cc))

// FUN_00cfd220 @ 0x00cfd220 (SporeApp(V2).c:1444047) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00cfd220_ghidra(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffff8;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  void *this_00;
  uint *puVar5;
  uint *puVar6;
  
  iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
  if (iVar2 != 0) {
    *(undefined1 *)((int)this + 0xfc) = 1;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
  if ((piVar3 != (int *)0x0) && (*(void **)((int)this + 0xec) != (void *)0x0)) {
    FUN_00ceb430(*(void **)((int)this + 0xec),piVar3);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 != &DAT_01654c10) {
    this_00 = (void *)FUN_01021260();
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(piVar3[0xd] + 0x58))((void *)(piVar3 + 0xd));
      if (cVar1 != '\0') {
        puVar5 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        cVar1 = FUN_00c741a0(this_00,puVar5);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this_00 + 0x13c));
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0xfffffff4);
          puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
          puVar5 = FUN_00ba4520(puVar5 + 0xe,puVar6);
          *(undefined1 *)puVar5 = 1;
          FUN_00ba57a0(piVar3,1);
          param_1 = this;
        }
      }
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(piVar3[0xd] + 0x58))((void *)(piVar3 + 0xd));
      if (cVar1 != '\0') {
        puVar5 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        cVar1 = FUN_00c73f10(this_00,puVar5);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this_00 + 0x13c));
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00f67d90(iVar2);
          puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0xfffffff8);
          puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
          puVar5 = FUN_00ba4520(puVar5 + 8,puVar6);
          *(undefined1 *)puVar5 = 1;
          FUN_00ba57a0(piVar3,1);
        }
      }
    }
  }
  return;
}

// FUN_00cfe160 @ 0x00cfe160 (SporeApp(V2).c:1444111) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd928
#undef DAT_0169d2bc
#undef DAT_0169d2c8
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0169d2bc (*(char *)GIMG(0x169d2bc))
#define DAT_0169d2c8 (*(int *)GIMG(0x169d2c8))
int FUN_00cfe160_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined3 extraout_var;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float unaff_retaddr;
  undefined4 *puVar12;
  float fVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define auStack_48 GHIDRA_FARR(undefined4, [3], 0x48)
#define auStack_3c GHIDRA_FARR(ushort, [2], 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [52], 0x38)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00b3d320();
  if (*(char *)(iVar3 + 0x28) != '\0') {
    return iVar3;
  }
  if ((*(char *)((int)this + 0x120) != '\0') && (*(char *)((int)this + 0x121) != '\0')) {
    iVar3 = FUN_00b3d410();
    cVar2 = FUN_00e36e00(iVar3);
    if (cVar2 == '\0') {
      return CONCAT31(extraout_var,cVar2);
    }
    *(undefined1 *)((int)this + 0x121) = 0;
  }
  fVar4 = (float)(int)ROUND(param_2 * 1000.0);
  local_60 = param_1 * 1000.0;
  if (*(int *)((int)this + 0xb4) != 10) {
    iVar3 = FUN_00b3d380();
    if (((*(byte *)(iVar3 + 0x48) & 1) == 0) &&
       ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
      iVar3 = FUN_00b3d380();
      FUN_00b32220(iVar3);
    }
    *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + 1;
    iVar3 = FUN_00cfbc10(this,fVar4);
    return iVar3;
  }
  if (DAT_0169d2bc != '\0') {
    return (int)ROUND(local_60);
  }
  fVar13 = fVar4;
  pvVar5 = (void *)FUN_00b3d380();
  iVar3 = FUN_00b31c60(pvVar5,(uint)fVar13);
  FUN_01022920(iVar3);
  piVar6 = (int *)FUN_00b3d230();
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), fVar4);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  uVar1 = *(uint *)(iVar7 + 0x128c);
  if (uVar1 < 0x7fffffff) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    *(uint *)(iVar7 + 0x128c) = uVar1 + iVar3;
  }
  if (*(int *)((int)this + 0xec) != 0) {
    pvVar5 = *(void **)(*(int *)((int)this + 0xec) + 100);
    if (pvVar5 != (void *)0x0) {
      FUN_00e06220(pvVar5,(int)fVar4);
    }
    (**(code **)(**(int **)((int)this + 0xec) + 4))((void *)(*(int *)((int)this + 0xec)), 0);
    FUN_00ce9590(*(int *)((int)this + 0xec));
  }
  iVar7 = FUN_00b3d380();
  if ((*(byte *)(iVar7 + 0x48) & 1) == 0) {
    (**(code **)(*(int *)this + 0x44))((void *)(this), iVar3);
  }
  else if (*(int *)((int)this + 0xec) != 0) {
    FUN_00ce8dd0(*(int *)((int)this + 0xec));
  }
  if ((*(int *)((int)this + 0x11c) != 0) &&
     (iVar3 = *(int *)((int)this + 0x11c) - (int)fVar4, *(int *)((int)this + 0x11c) = iVar3,
     iVar3 < 1)) {
    *(undefined4 *)((int)this + 0x11c) = 0;
    piVar6 = (int *)FUN_00b3d240();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
    iVar3 = FUN_00cf7d20(piVar6);
    if (iVar3 != 0) {
      (**(code **)(*(int *)(*(int *)(DAT_0169d2c8 + 0xe8) + 0x3c) + 4))
                ((void *)(*(int *)(DAT_0169d2c8 + 0xe8) + 0x3c), 0x5bac952,*(undefined4 *)((int)this + 0x118));
    }
  }
  FUN_00cf17b0(*(int *)((int)this + 0xe8));
  piVar6 = (int *)FUN_00b3d250();
  if ((piVar6 != (int *)0x0) &&
     ((((cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 1), cVar2 != '\0' ||
        (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 2), cVar2 != '\0')) ||
       (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 3), cVar2 != '\0')) ||
      (cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 4), cVar2 != '\0')))) {
    FUN_00cf8d70((int)this);
    FUN_00e352c0(*(int *)(*(int *)((int)this + 0xe8) + 0xe4));
  }
  if ((*(int *)((int)this + 0xf4) != 0) && (pvVar5 = (void *)FUN_00b3d280(), pvVar5 != (void *)0x0))
  {
    pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0xf4) + 0x2c))((void *)(*(int *)((int)this + 0xf4)));
    fVar11 = FUN_004885d0(pfVar8);
    if ((float10)0 < fVar11) {
      pfVar9 = (float *)FUN_00d20610(*(int *)((int)this + 0xf4));
      FUN_00b14520(pvVar5,pfVar8,pfVar9);
    }
  }
  pvVar5 = *(void **)(*(int *)((int)this + 0xe8) + 0x80);
  if (pvVar5 != (void *)0x0) {
    FUN_00d124e0(pvVar5,fVar4);
  }
  piVar6 = (int *)FUN_0067ddc0();
  if ((piVar6 == (int *)0x0) || (iVar3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6)), iVar3 != 0x5e51b92))
  goto LAB_00cfe559;
  iVar3 = FUN_00b3d280();
  if (iVar3 == 0) {
    piVar10 = (int *)FUN_0067dd10();
    piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
    iVar3 = (**(code **)(*piVar10 + 0x3c))((void *)(piVar10));
    if (iVar3 == -0x76e906d3) {
      piVar10 = (int *)FUN_0067dd10();
      piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
      piVar10 = (int *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
      iVar3 = FUN_00cd4520(piVar10);
      if (iVar3 != 0) {
        local_60 = *(float *)(iVar3 + 0x54);
        fStack_5c = *(float *)(iVar3 + 0x58);
        fStack_58 = *(float *)(iVar3 + 0x5c);
        goto LAB_00cfe4bc;
      }
    }
  }
  else {
    pfVar8 = (float *)FUN_00b10200(iVar3);
    local_60 = *pfVar8;
    fStack_5c = pfVar8[1];
    fStack_58 = pfVar8[2];
LAB_00cfe4bc: ;
    FUN_00449c20(afStack_54,&local_60);
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &local_60,afStack_54);
  }
  piVar10 = (int *)FUN_0067dd10();
  piVar10 = (int *)(**(code **)(*piVar10 + 0x50))((void *)(piVar10));
  pvVar5 = (void *)(**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  if (pvVar5 != (void *)0x0) {
    FUN_00409930(auStack_3c);
    FUN_007c40f0(pvVar5,auStack_3c);
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), auStack_38);
  }
  iVar3 = FUN_00b3d350();
  puVar12 = auStack_48;
  pvVar5 = (void *)(**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
  FUN_00fb8db0(pvVar5,puVar12);
  (**(code **)(*piVar6 + 0x30))((void *)(piVar6), auStack_48);
  (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
LAB_00cfe559: ;
  FUN_00cf7880((int)this);
  fVar13 = fVar4;
  pvVar5 = (void *)FUN_00b3d490();
  FUN_00ae8510(pvVar5,(int)fVar13);
  piVar6 = (int *)FUN_00b3d230();
  (**(code **)(*piVar6 + 0x30))((void *)(piVar6), fVar4);
  FUN_00c9b740(fStack_4);
  FUN_00b6dbd0(unaff_retaddr);
  FUN_00b3d230();
  iVar3 = FUN_00b5e9a0();
  return iVar3;
}
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef afStack_54
#undef auStack_48
#undef auStack_3c
#undef auStack_38
#undef fStack_4
#undef DAT_015fd928
#undef DAT_0169d2bc
#undef DAT_0169d2c8
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0169d2bc (*(undefined1 *)GIMG(0x169d2bc))
#define DAT_0169d2c8 (*(undefined4 *)GIMG(0x169d2c8))

// FUN_00eb6760 @ 0x00eb6760 (SporeApp(V2).c:1702016) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00eb6760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *unaff_EDI;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define apiStack_20 GHIDRA_FARR(int *, [3], 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  this = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  FUN_007c3d30(this,apiStack_20,&fStack_38,(undefined4 *)0x0,(undefined4 *)0x0);
  piVar3 = *(int **)(param_1 + 0x2f8);
  if (piVar3 != (int *)(param_1 + 0x2f4)) {
    do {
      piVar7 = (int *)piVar3[4];
      if ((piVar7 != (int *)0x0) && (iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xce9f6639), iVar4 != 0))
      {
        *(undefined1 *)(*(int *)(iVar4 + 0xb54) + 100) = 1;
        *(undefined1 *)(iVar4 + 0xf90) = 1;
      }
      if (piVar7[5] != 0) {
        (**(code **)(*(int *)piVar7[5] + 0x10))(1);
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)(param_1 + 0x2f4));
  }
  FUN_00eb6280(*(undefined4 **)(param_1 + 0x2fc));
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined1 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  iVar4 = param_1 + 0x2f4;
  *(int *)iVar4 = iVar4;
  *(int *)(param_1 + 0x2f8) = iVar4;
  fVar1 = *(float *)(param_1 + 0x54);
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                     *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c) + 1e-08);
  fStack_2c = (fVar1 * fVar2 + *(float *)(param_1 + 0x54)) - fStack_38;
  fStack_28 = (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58) * fVar2) - fStack_34;
  piStack_24 = (int *)ghidra_f2p(((*(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x5c) * fVar2) - fStack_30
                      ));
  FUN_00b3d4d0();
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piVar3 = (int *)FUN_00b3d240();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), apiStack_20,&fStack_2c,&uStack_14,4);
  piVar7 = piStack_24;
  piVar3 = piStack_24;
  piVar6 = apiStack_20[0];
  if (piStack_24 != apiStack_20[0]) {
    do {
      piVar3 = (int *)*piVar7;
      if ((((piVar3 == (int *)0x0) ||
           ((iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xce9f6639), iVar4 == 0 &&
            (iVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xaeb336b4), iVar4 == 0)))) &&
          ((piVar3[0x14] & 0x200U) == 0)) &&
         ((uVar5 = FUN_00adb360(unaff_EDI,(int)piVar3), (char)uVar5 == '\0' &&
          (piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b), piVar3 != (int *)0x0)))) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xce9f6639);
        if (iVar4 != 0) {
          *(undefined1 *)(*(int *)(iVar4 + 0xb54) + 100) = 0;
          *(undefined1 *)(iVar4 + 0xf90) = 0;
        }
        if (piVar3[5] != 0) {
          (**(code **)(*(int *)piVar3[5] + 0x10))(0);
        }
        (**(code **)*piVar3)((void *)(piVar3));
        unaff_EDI = (void *)((uint)unaff_EDI & 0xffffff00);
        FUN_00eb62c0((void *)(param_1 + 0x2f0),(undefined4 *)&stack0xffffffac,
                     (uint *)&stack0xffffffa8);
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar7 = piVar7 + 1;
      piVar3 = piStack_24;
      piVar6 = apiStack_20[0];
    } while (piVar7 != apiStack_20[0]);
  }
  for (; piVar3 < piVar6; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  if ((piStack_24 != (int *)0x0) && (piStack_24[-1] != 0)) {
    FUN_00f47380((int)piStack_24);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef piStack_24
#undef apiStack_20
#undef uStack_14
#undef uStack_10
#undef uStack_c
