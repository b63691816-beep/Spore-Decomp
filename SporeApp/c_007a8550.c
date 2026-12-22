/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007a8550 @ 0x007a8550 (SporeApp(V2).c:560028)
void FUN_007a8550(void *this, wchar_t *param_1)
{
  int iVar1;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  iVar1 = wcsncmp(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
  if (iVar1 != 0) {
    wcsncpy(*(wchar_t **)((int)this + 0x18),param_1,0x1f);
    *(undefined2 *)(*(int *)((int)this + 0x18) + 0x3e) = 0;
    *(undefined1 *)((int)this + 0x1c) = 1;
  }
  return;
}

// FUN_007a85a0 @ 0x007a85a0 (SporeApp(V2).c:560047)
void FUN_007a85a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  if (*(float *)(*(int *)((int)this + 0x18) + 0x200) != param_1) {
    *(undefined1 *)((int)this + 0x1c) = 1;
    *(float *)(*(int *)((int)this + 0x18) + 0x200) = param_1;
  }
  return;
}

// FUN_007a85e0 @ 0x007a85e0 (SporeApp(V2).c:560062)
void FUN_007a85e0(void *this, float *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 & 0xff000000;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(*param_1 * 255.0) << 0x10;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[1] * 255.0) << 8;
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x224);
  *puVar1 = *puVar1 | (int)ROUND(param_1[2] * 255.0);
  return;
}

// FUN_007a8660 @ 0x007a8660 (SporeApp(V2).c:560080) [ci_lift, code_label, regvars]
undefined4 FUN_007a8660_ghidra(void *this, int param_1)
{
  extern uint LAB_01214218();
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214218;
  local_c = ExceptionList;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  ExceptionList = &local_c;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar1 = FUN_011ef750(*(void **)(param_1 + 0x34),2,0);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x14);
      EnterCriticalSection(lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return extraout_EAX_00 & 0xffffff00;
}

// FUN_007a8700 @ 0x007a8700 (SporeApp(V2).c:560116) [ci_lift, code_label, regvars]
undefined4 FUN_007a8700_ghidra(void *this, int param_1)
{
  extern uint LAB_01214218();
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214218;
  local_c = ExceptionList;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  ExceptionList = &local_c;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    rw_graphics_Raster_Unlock(*(void **)(param_1 + 0x34),param_1 + 8);
    *(undefined4 *)(param_1 + 0x38) = 0;
    LeaveCriticalSection(lpCriticalSection);
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return extraout_EAX_00 & 0xffffff00;
}

// FUN_007a8790 @ 0x007a8790 (SporeApp(V2).c:560148)
void FUN_007a8790(int *param_1)
{
  int iVar1;
  
  if ((char)param_1[3] != '\0') {
    iVar1 = param_1[4];
    *(undefined4 *)(iVar1 + 0xa380) = 0;
    *(undefined4 *)(iVar1 + 0xa37c) = 0;
  }
  FUN_00f47380(*param_1);
  FUN_00f47380(param_1[1]);
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    FUN_00890560(iVar1 + 0xa000);
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if (iVar1 != 0) {
    FUN_00890560(iVar1);
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_1[6]);
  return;
}

// FUN_007a8810 @ 0x007a8810 (SporeApp(V2).c:560176) [ci_lift, code_label, regvars, vcall_this]
void FUN_007a8810_ghidra(void)
{
  extern uint LAB_01212aea();
  int *this;
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (int *)DoAllocateBuckets_e68c90(0x1a8,"Graphics",0);
  local_4 = 0;
  if (this == (int *)0x0) {
    this = (int *)0x0;
  }
  else {
    FUN_0088ae10(this,0);
    *this = (int)&PTR_FUN_0140f968;
    this[100] = 0;
    this[0x65] = 0;
    this[0x66] = 0;
  }
  puVar1 = &DAT_00000001;
  local_4 = 0xffffffff;
  (**(code **)(*this + 0x10))((void *)(this), 2);
  (**(code **)(*this + 8))((void *)(this), 1,0);
  FUN_0067dfe0(this);
  ExceptionList = puVar1;
  return;
}

// FUN_007a88b0 @ 0x007a88b0 (SporeApp(V2).c:560212)
int * FUN_007a88b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_0070f520(*(int **)((int)this + 400),*(int **)((int)this + 0x194));
  iVar1 = *(int *)((int)this + 400);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0088b450(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007a8910 @ 0x007a8910 (SporeApp(V2).c:560231)
void FUN_007a8910(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007a89d8;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"Graphics",0);
LAB_007a89d8: ;
  puVar3 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_007a8a50 @ 0x007a8a50 (SporeApp(V2).c:560298) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a8a50_ghidra(void *this, undefined4 *param_1, int param_2, float *param_3, int param_4_)
{
  GHIDRA_FRAME(0x14f8);
  char param_4 = (char)param_4_;
  extern uint LAB_0121423b();
  void *pvVar1;
  bool bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  void **ppvVar9;
  int iVar10;
  undefined4 unaff_EBX;
  float fVar11;
  void **ppvVar12;
  undefined4 *puVar13;
  bool bVar14;
  int *piVar15;
#define iStack_14f4 GHIDRA_FVAR(int, 0x14f4)
#define local_14ec GHIDRA_FVAR(undefined4 *, 0x14ec)
#define local_14e8 GHIDRA_FVAR(undefined4 *, 0x14e8)
#define puStack_14e0 GHIDRA_FVAR(undefined4 *, 0x14e0)
#define local_14dc GHIDRA_FVAR(int, 0x14dc)
#define auStack_14d8 GHIDRA_FARR(undefined1, [4], 0x14d8)
#define local_14d4 GHIDRA_FVAR(undefined4 *, 0x14d4)
#define local_14d0 GHIDRA_FVAR(void *, 0x14d0)
#define local_14cc GHIDRA_FVAR(float, 0x14cc)
#define pfStack_14c8 GHIDRA_FVAR(float *, 0x14c8)
#define auStack_14c4 GHIDRA_FARR(uint, [35], 0x14c4)
#define local_1438 GHIDRA_FVAR(void **, 0x1438)
#define local_1434 GHIDRA_FVAR(void **, 0x1434)
#define local_1430 GHIDRA_FVAR(void **, 0x1430)
#define local_1428 GHIDRA_FVAR(void **, 0x1428)
#define local_1420 GHIDRA_FARR(void *, [1279], 0x1420)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puStack_18 = &LAB_0121423b;
  local_1c = ExceptionList;
  uStack_24 = 0x7a8a76;
  if (param_2 != 0) {
    local_1438 = local_1420;
    local_1430 = &local_20;
    fVar11 = *param_3;
    local_14 = 0;
    local_14dc = 0;
    local_14d0 = (void *)0x0;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
      local_14cc = 0.0;
    }
    else {
      local_14cc = 0.5;
    }
    auStack_14c4[6] = 0;
    auStack_14c4[7] = 0;
    auStack_14c4[8] = 0;
    auStack_14c4[9] = 0;
    auStack_14c4[0x11] = 0x3f800000;
    auStack_14c4[0x12] = 0;
    auStack_14c4[0x13] = 0;
    auStack_14c4[0x14] = 0;
    auStack_14c4[10] = 0;
    auStack_14c4[0x19] = 0;
    auStack_14c4[0x1a] = 0;
    auStack_14c4[0x1b] = 0x3f800000;
    auStack_14c4[0x1c] = 0;
    auStack_14c4[0xb] = 0;
    auStack_14c4[0xc] = 0;
    auStack_14c4[0xd] = 0;
    auStack_14c4[0xe] = 0;
    auStack_14c4[0xf] = 0;
    auStack_14c4[0x10] = 0;
    auStack_14c4[0x15] = 0;
    auStack_14c4[0x16] = 0x3f800000;
    auStack_14c4[0x17] = 0;
    auStack_14c4[0x18] = 0;
    auStack_14c4[0x1d] = 0;
    auStack_14c4[0x1e] = 0;
    auStack_14c4[0x1f] = 0;
    auStack_14c4[0x20] = 0;
    ExceptionList = &local_1c;
    local_1434 = local_1438;
    local_1428 = local_1438;
    local_20 = this;
    FUN_005291f0(auStack_14c4 + 0x11,4);
    local_14d4 = param_1 + param_2 * 10;
    puVar13 = param_1;
    puVar3 = param_1;
    if (param_1 < local_14d4) {
      do {
        local_14e8 = puVar3 + 10;
        if (local_1434 < local_1430) {
          ppvVar9 = local_1434 + 5;
          if (local_1434 != (void **)0x0) {
            *local_1434 = (void *)0x0;
            local_1434[1] = (void *)0x0;
            local_1434[2] = (void *)0x0;
            local_1434[3] = (void *)0x0;
            local_1434[4] = (void *)0x0;
          }
        }
        else {
          auStack_14c4[1] = 0;
          auStack_14c4[2] = 0;
          auStack_14c4[3] = 0;
          auStack_14c4[4] = 0;
          auStack_14c4[5] = 0;
          FUN_007a8910(&local_1438,local_1434,auStack_14c4 + 1);
          ppvVar9 = local_1434;
        }
        local_1434 = ppvVar9;
        ppvVar9 = local_1434 + -5;
        cVar5 = (**(code **)(**(int **)((int)this + 0xa37c) + 0x14))
                          ((void *)(*(int *)((int)this + 0xa37c)), *param_1,*(undefined2 *)(param_1 + 9),ppvVar9);
        if ((cVar5 == '\0') &&
           (cVar5 = (**(code **)(*(int *)*param_1 + 0x50))
                              ((void *)(*param_1), auStack_14d8,*(undefined2 *)(param_1 + 9),0,0,0), cVar5 != '\0')) {
          piVar15 = *(int **)((int)this + 0xa37c);
          iVar10 = *piVar15;
          uVar6 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0);
          (**(code **)(iVar10 + 0x40))(uVar6);
          (**(code **)(*(int *)param_1[0x28df] + 0x1c))
                    (*piVar15,(short)piVar15[9],puStack_14e0[7],*puStack_14e0,puStack_14e0[1],
                     puStack_14e0[9],puStack_14e0[8],unaff_EBX);
          piVar15 = (int *)param_1[0x28df];
          iVar10 = *piVar15;
          uVar7 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0);
          (**(code **)(iVar10 + 0x44))(uVar7);
          (**(code **)(*(int *)*piVar15 + 0x54))((void *)(*piVar15), uVar6);
        }
        ppvVar12 = local_1438;
        pvVar1 = *ppvVar9;
        if ((local_14d0 == (void *)0x0) || (local_14d0 == pvVar1)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        bVar14 = local_14e8 == local_14d4;
        local_14ec = param_1;
        if (bVar14) {
          local_14ec = param_1 + 10;
          local_14e8 = puVar3 + 0x14;
        }
        if ((bVar2) || (bVar14)) {
          iVar10 = ((int)local_14ec - (int)puVar13) / 0x28;
          local_14d0 = pvVar1;
          FUN_011ee580(*(void **)(*(int *)((int)this + 0xa380) + 4));
          FUN_011f1280(0,*(int *)((int)pvVar1 + 0x34));
          DAT_016f8b00 = DAT_016f8b00 | 1;
          FUN_006ddde0(3,2);
          iStack_14f4 = 0;
          if (0 < iVar10) {
            do {
              iVar8 = FUN_006dde90((iVar10 - iStack_14f4) * 4,(int *)&pfStack_14c8,auStack_14c4,
                                   auStack_14c4 + 6);
              puStack_14e0 = (undefined4 *)((int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2);
              if ((puStack_14e0 == (undefined4 *)0x0) || (auStack_14c4[0] != 0x18)) break;
              puVar3 = puVar13 + (int)puStack_14e0 * 10;
              pfVar4 = pfStack_14c8;
              for (; puVar13 != puVar3; puVar13 = puVar13 + 10) {
                if (param_4 != '\0') {
                  fVar11 = param_3[local_14dc];
                  local_14dc = local_14dc + 1;
                }
                *pfVar4 = (float)(int)(float)puVar13[3] - local_14cc;
                pfVar4[1] = (float)(int)(float)puVar13[4] - local_14cc;
                pfVar4[2] = 0.0;
                pfVar4[3] = fVar11;
                pfVar4[4] = ghidra_p2f((void *)(ppvVar12[1]));
                pfVar4[5] = ghidra_p2f((void *)(ppvVar12[2]));
                pfVar4[6] = (float)(int)(float)puVar13[5] - local_14cc;
                pfVar4[7] = (float)(int)(float)puVar13[4] - local_14cc;
                pfVar4[8] = 0.0;
                pfVar4[9] = fVar11;
                pfVar4[10] = ghidra_p2f((void *)(ppvVar12[3]));
                pfVar4[0xb] = ghidra_p2f((void *)(ppvVar12[2]));
                pfVar4[0xc] = (float)(int)(float)puVar13[5] - local_14cc;
                pfVar4[0xd] = (float)(int)(float)puVar13[6] - local_14cc;
                pfVar4[0xe] = 0.0;
                pfVar4[0xf] = fVar11;
                pfVar4[0x10] = ghidra_p2f((void *)(ppvVar12[3]));
                pfVar4[0x11] = ghidra_p2f((void *)(ppvVar12[4]));
                pfVar4[0x12] = (float)(int)(float)puVar13[3] - local_14cc;
                pfVar4[0x13] = (float)(int)(float)puVar13[6] - local_14cc;
                pfVar4[0x14] = 0.0;
                pfVar4[0x15] = fVar11;
                pfVar4[0x16] = ghidra_p2f((void *)(ppvVar12[1]));
                pfVar4[0x17] = ghidra_p2f((void *)(ppvVar12[4]));
                ppvVar12 = ppvVar12 + 5;
                pfVar4 = pfVar4 + 0x18;
              }
              FUN_006ddee0();
              iStack_14f4 = iStack_14f4 + (int)puStack_14e0;
            } while (iStack_14f4 < iVar10);
          }
          FUN_006ddef0(auStack_14c4 + 6);
          ppvVar12 = local_1438;
          for (ppvVar9 = local_1438 + iStack_14f4 * 5; ppvVar9 != local_1434; ppvVar9 = ppvVar9 + 5)
          {
            *ppvVar12 = *ppvVar9;
            ppvVar12[1] = ppvVar9[1];
            ppvVar12[2] = ppvVar9[2];
            ppvVar12[3] = ppvVar9[3];
            ppvVar12[4] = ppvVar9[4];
            ppvVar12 = ppvVar12 + 5;
          }
          iVar10 = (int)((ulonglong)
                         ((longlong)((int)(local_1438 + iStack_14f4 * 5) - (int)local_1438) *
                         -0x66666667) >> 0x20);
          local_1434 = local_1434 + ((iVar10 >> 3) - (iVar10 >> 0x1f)) * 5;
        }
        param_1 = local_14ec + 10;
        puVar3 = local_14e8;
      } while (param_1 < local_14d4);
    }
    if ((local_1438 != (void **)0x0) && (local_1438 != local_1428)) {
      FUN_00f47380((int)local_1438);
    }
  }
  ExceptionList = local_1c;
  return 0;
}
#undef iStack_14f4
#undef local_14ec
#undef local_14e8
#undef puStack_14e0
#undef local_14dc
#undef auStack_14d8
#undef local_14d4
#undef local_14d0
#undef local_14cc
#undef pfStack_14c8
#undef auStack_14c4
#undef local_1438
#undef local_1434
#undef local_1430
#undef local_1428
#undef local_1420
#undef uStack_24
#undef local_20
#undef local_1c
#undef puStack_18
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007a9080 @ 0x007a9080 (SporeApp(V2).c:560529) [ci_lift]
void FUN_007a9080_ghidra(void *this, uint param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if (param_2 < 0x801) {
    iVar1 = *(int *)((int)this + 8);
    if (0x800 < iVar1 + param_2) {
      if (0 < iVar1) {
        FUN_007a8a50(*(void **)((int)this + 0x10),*(undefined4 **)this,iVar1,
                     *(float **)((int)this + 4),'\x01');
      }
      *(undefined4 *)((int)this + 8) = 0xffffffff;
      FUN_007a8310(this);
    }
    iVar1 = EA_Text_Layout_GetGlyphs(*(void **)((int)this + 0x14),param_1,param_2,param_3,param_4,
                         *(int **)(*(int *)((int)*(void **)((int)this + 0x14) + 0x1c) + 0x10),
                         (undefined4 *)(*(int *)this + *(int *)((int)this + 8) * 0x28));
    Memset32((undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4),
                 *(undefined4 *)(*(int *)((int)this + 0x18) + 0x224),iVar1);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + iVar1;
  }
  return;
}

// FUN_007a91b0 @ 0x007a91b0 (SporeApp(V2).c:560557) [ci_lift]
void FUN_007a91b0_ghidra(void *this, undefined4 param_1, undefined4 param_2, short *param_3)
{
  short sVar1;
  undefined4 *this_00;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  if (*(char *)((int)this + 0xc) == '\0') {
    FUN_007a84d0((int)this);
  }
  if (*(char *)((int)this + 0x1c) != '\0') {
    FUN_0088ffa0(*(void **)((int)this + 0x14),*(int *)((int)this + 0x18),0,(int *)0x0);
    *(undefined1 *)((int)this + 0x1c) = 0;
  }
  psVar3 = param_3;
  if (*(int *)((int)this + 8) < 0) {
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    this_00 = *(undefined4 **)((int)this + 0x10);
    iVar2 = *(int *)((int)this + 0x18);
    iVar4 = EA_Text_Layout_GetGlyphs(this_00 + 0x2800,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,
                         param_1,param_2,
                         *(int **)(*(int *)(*(int *)((int)this + 0x14) + 0x1c) + 0x10),this_00);
    FUN_007a8a50(this_00,this_00,iVar4,(float *)(iVar2 + 0x224),'\0');
    return;
  }
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_007a9080(this,(uint)param_3,(int)psVar3 - (int)(param_3 + 1) >> 1,param_1,param_2);
  return;
}

// FUN_007a9470 @ 0x007a9470 (SporeApp(V2).c:560597) [ci_lift, frame, regvars, vcall_this]
void FUN_007a9470_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)FUN_0067de60();
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0x2f4e681c;
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &local_c,0x2f4e681c,0,0,0x22,0);
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), uVar2,uVar3,uVar4,unaff_ESI,local_c,local_8,local_4,unaff_retaddr);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007a9610 @ 0x007a9610 (SporeApp(V2).c:560641) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007a9610_ghidra(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007a961b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007a9620 @ 0x007a9620 (SporeApp(V2).c:560655) [code_label, regvars, vcall_this]
void FUN_007a9620(int param_1)
{
  extern uint LAB_0121439b();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  iVar1 = param_1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    ExceptionList = &local_c;
    FUN_00690120(*(int *)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)), iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007a97e0 @ 0x007a97e0 (SporeApp(V2).c:560717)
void FUN_007a97e0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 0x10);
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
  return;
}

// Unschedule_5bbb20 @ 0x007a9840 (SporeApp(V2).c:560756)
void Unschedule_5bbb20(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x58);
  piVar3 = *(int **)((int)this + 0x54);
  if (piVar1 != *(int **)((int)this + 0x5c)) {
    do {
      if (*piVar1 == *param_1) {
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
      if (piVar1 == piVar3) {
        piVar1 = *(int **)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        piVar3 = piVar1 + 0x40;
      }
    } while (piVar1 != *(int **)((int)this + 0x5c));
  }
  return;
}

// FUN_007a9880 @ 0x007a9880 (SporeApp(V2).c:560784)
void FUN_007a9880(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 0x10);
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
  return;
}

// FUN_007a9920 @ 0x007a9920 (SporeApp(V2).c:560839)
void FUN_007a9920(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_007a99d0 @ 0x007a99d0 (SporeApp(V2).c:560876)
void FUN_007a99d0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[1];
        puVar1[1] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_007a9a80 @ 0x007a9a80 (SporeApp(V2).c:560913)
int * FUN_007a9a80(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4) >> 2) + param_1;
  if (uVar4 < 0x40) {
    *(int *)this = *(int *)this + param_1 * 4;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 0x3fU)) >> 6) + -0x40000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0x100;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -0x40) * 4;
  return this;
}

// FUN_007a9ae0 @ 0x007a9ae0 (SporeApp(V2).c:560938) [regvars]
void FUN_007a9ae0(void *this, uint param_1, int param_2)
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
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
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
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_007a9c10 @ 0x007a9c10 (SporeApp(V2).c:560996) [frame]
void FUN_007a9c10(void *this, uint param_1)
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
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"Graphics",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_007a9d70 @ 0x007a9d70 (SporeApp(V2).c:561052) [ci_lift, regvars]
void FUN_007a9d70_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    *in_stack_00000028 = *in_stack_00000018;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_007a9e10 @ 0x007a9e10 (SporeApp(V2).c:561088) [code_label, regvars]
undefined4 * FUN_007a9e10(void *this, int param_1, int param_2)
{
  extern uint LAB_01214838();
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140fef4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  uVar1 = DoAllocateBuckets_e68c90(param_1 * param_2,"Graphics",0);
  *(undefined4 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 1;
  ExceptionList = local_c;
  return this;
}

// FUN_007a9eb0 @ 0x007a9eb0 (SporeApp(V2).c:561124) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007a9eb0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214283();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214283;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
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
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007a9f30 @ 0x007a9f30 (SporeApp(V2).c:561167) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_007a9f30_ghidra(int *param_1)
{
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *local_20;
  
  if ((char)param_1[3] == '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
    piVar3 = FUN_00761b40();
    param_1[4] = (int)piVar3;
    piVar3 = FUN_00761c00();
    param_1[5] = (int)piVar3;
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
      if ((cVar2 != '\0') && (*(short *)((int)local_20 + 0x12) == 9)) {
        piVar3 = FUN_0041e990(local_20);
        param_1[0x33] = *piVar3;
      }
    }
    param_1[0x35] = (int)param_1;
    EA_Hash_FNV1_String8((byte *)"PlaceholderNormalMap",0x811c9dc5,1);
    puVar8 = (undefined4 *)&DAT_00000008;
    piVar3 = param_1 + 6;
    iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
    FUN_00576650(piVar3,iVar4);
    puVar1 = (undefined4 *)*piVar3;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    }
    iVar4 = FUN_011ef750((void *)*puVar1,2,0);
    if (iVar4 != 0) {
      *puVar8 = 0x7f7fff;
      puVar1 = (undefined4 *)*piVar3;
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar3 = (int *)FUN_0067dd60();
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      }
      rw_graphics_Raster_Unlock((void *)*puVar1,(int)&stack0xffffffc4);
    }
    uVar6 = EA_Hash_FNV1_String8((byte *)"PlaceholderSpecGlossMap",0x811c9dc5,1);
    puVar8 = (undefined4 *)&DAT_00000001;
    piVar3 = param_1 + 7;
    iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), uVar6,0x40002700,1,1);
    FUN_00576650(piVar3,iVar4);
    puVar1 = (undefined4 *)*piVar3;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar1);
    }
    iVar7 = FUN_011ef750((void *)*puVar1,2,0);
    iVar4 = 0;
    if (iVar7 != 0) {
      *puVar8 = 0x806464;
      puVar1 = (undefined4 *)*piVar3;
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar3 = (int *)FUN_0067dd60();
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar1);
      }
      iVar4 = rw_graphics_Raster_Unlock((void *)*puVar1,(int)&stack0xffffffa4);
    }
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007aa200 @ 0x007aa200 (SporeApp(V2).c:561243) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007aa200(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  LONG LVar7;
  int iVar8;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + -8;
  }
  iVar2 = *(int *)(iVar8 + 0x24);
  piVar1 = (int *)(iVar8 + 0x24);
  uVar6 = 0;
  if (iVar2 != 0) {
    local_18 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0xc);
    local_10 = *(undefined4 *)(iVar2 + 0x10);
    piVar3 = (int *)*piVar1;
    local_4 = 0;
    ExceptionList = &local_c;
    *piVar1 = 0;
    piVar5 = (int *)FUN_0067dcd0();
    piVar4 = (int *)*piVar1;
    if (piVar4 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_18,piVar1,0,0,0,0);
    if ((char)uVar6 != '\0') {
      FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(*piVar1 + 0x18);
      LVar7 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
      local_4 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        LVar7 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar7 >> 8),1);
    }
    piVar4 = (int *)*piVar1;
    *piVar1 = (int)piVar3;
    if (piVar4 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007aa320 @ 0x007aa320 (SporeApp(V2).c:561310) [vcall_this]
void FUN_007aa320(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = 0;
    FUN_00690120(iVar1);
  }
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 0x10);
    *param_1 = 0;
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
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    param_1[2] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    param_1[3] = 0;
                    // WARNING: Could not recover jumptable at 0x007aa395. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_007aa3a0 @ 0x007aa3a0 (SporeApp(V2).c:561360) [regvars, vcall_this]
undefined4 FUN_007aa3a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint in_EAX;
  
  piVar2 = *(int **)((int)this + 0xc);
  if ((piVar2 != (int *)0x0) && (piVar1 = (int *)((int)this + 8), *(int *)((int)this + 8) == 0)) {
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    in_EAX = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar1);
  }
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((*(int *)((int)this + 8) != 0) &&
     (iVar4 = *(int *)(*(int *)((int)this + 8) + 0x18), iVar4 != 0)) {
    pcVar5 = *(code **)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (pcVar5 != (code *)0x0) {
      param_1 = (*pcVar5)(uVar6);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_007aa430 @ 0x007aa430 (SporeApp(V2).c:561401) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_007aa430_ghidra(void *this, int *param_1)
{
  extern uint LAB_007aa4e6();
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0xc) & 1) == 0) {
    if (param_1[1] == 0) {
  LAB_007aa4e6: ;
      uVar4 = *(undefined4 *)((int)this + 0x10);
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 4;
      *(undefined4 *)(iVar1 + 8) = uVar4;
    }
    else {
      FUN_006926b0(param_1[1]);
      iVar5 = *(int *)(param_1[1] + 0x20);
      if (iVar5 == 0) goto LAB_007aa4e6;
      if (((*(byte *)(iVar1 + 0x28) & 4) == 0) && (((byte)*(undefined4 *)(iVar5 + 4) & 0x1f) == 8)) {
        (**(code **)(**(int **)(iVar5 + 8) + 0x2c))
                  ((void *)(*(int *)(iVar5 + 8)), *(int **)(iVar5 + 8),*(undefined4 *)((int)this + 0xcc));
      }
      *(int *)(iVar1 + 8) = iVar5;
      piVar2 = (int *)param_1[2];
      piVar3 = *(int **)(iVar1 + 0x24);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + 0x24) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
        if ((int *)param_1[2] == (int *)0x0) {
          FUN_006ac040(5,0);
        }
        else {
          iVar5 = (**(code **)(*(int *)param_1[2] + 0xc))(0x355d6f5);
          FUN_006ac040(5,iVar5);
        }
      }
    }
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    FUN_006909b0(*(int *)(iVar1 + 0x2c));
    iVar5 = *(int *)(iVar1 + 0x2c);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      FUN_00690120(iVar5);
    }
  }
  FUN_007aa320(param_1);
  return;
}

// FUN_007aa530 @ 0x007aa530 (SporeApp(V2).c:561464) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007aa530_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_EDI;
  int *piVar5;
  int **ppiVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  puVar1 = *(undefined4 **)(param_1 + 8);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    piVar3 = *(int **)(param_1 + 0xc);
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      ExceptionList = &pvStack_c;
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar1);
    }
    piVar3 = (int *)*puVar1;
  }
  piVar4 = (int *)FUN_0067dd60();
  piVar5 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiVar6 = &local_10;
  piVar5 = piVar3;
  (**(code **)(*piVar4 + 0x58))((void *)(piVar4), piVar3,ppiVar6,0,0);
  iVar2 = *(int *)(param_1 + 0x10);
  if (((*(byte *)(iVar2 + 0x38) & 1) != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 8) + 4))((void *)(*(int *)(iVar2 + 8)));
  }
  *(undefined4 **)(iVar2 + 8) = unaff_EDI;
  if (unaff_EDI != (undefined4 *)0x0) {
    (**(code **)*unaff_EDI)((void *)(unaff_EDI));
  }
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 1;
  *(int **)(*(int *)(param_1 + 0x10) + 0x20) = piVar3;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))
            ((void *)(piVar3), *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30),*(int *)(param_1 + 0x10),0,0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = ppiVar6;
  return;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007aa620 @ 0x007aa620 (SporeApp(V2).c:561528)
void FUN_007aa620(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_007aa660 @ 0x007aa660 (SporeApp(V2).c:561540) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007aa660_ghidra(int *param_1)
{
  extern uint LAB_0121430e();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121430e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (param_1[1] != 0) {
    FUN_00690120(param_1[1]);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0x10);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return;
    }
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_007aa710 @ 0x007aa710 (SporeApp(V2).c:561591) [frame]
void FUN_007aa710(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(8,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_007a99d0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_007aa800 @ 0x007aa800 (SporeApp(V2).c:561641)
undefined4 * FUN_007aa800(void *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    if (*(int *)((int)param_1 + 0x10) != 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x10);
      *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      LOCK();
      puVar1[4] = 1;
      UNLOCK();
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[0xb] = 0;
      return puVar1;
    }
    uVar2 = FUN_00926650(param_1,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_007aa850 @ 0x007aa850 (SporeApp(V2).c:561672)
void FUN_007aa850(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_007a9ae0(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_007aa960 @ 0x007aa960 (SporeApp(V2).c:561711) [ci_lift]
undefined4 * FUN_007aa960_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_007a9d70(param_1,param_2);
  return param_1;
}

// FUN_007aa9e0 @ 0x007aa9e0 (SporeApp(V2).c:561720)
undefined4 * FUN_007aa9e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007a9eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007aaf90 @ 0x007aaf90 (SporeApp(V2).c:561732) [ci_lift, regvars, stackref]
void FUN_007aaf90_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x98),(uint *)&DAT_0140fa10);
  FUN_006b6740((void *)(param_1 + 0x78),(uint *)&stack0x00000004);
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x98));
  return;
}

// FUN_007aafc0 @ 0x007aafc0 (SporeApp(V2).c:561743) [ci_lift, code_label, regvars, unknown_ret]
undefined4 FUN_007aafc0_ghidra(void *this, int *param_1)
{
  extern uint LAB_01214380();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214380;
  local_c = ExceptionList;
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    ExceptionList = &local_c;
    FUN_007aa430(this,param_1);
    ExceptionList = local_c;
    return GHIDRA_UNKNOWN_RET;
  }
  ExceptionList = &local_c;
  if (iVar1 != 0) {
    ExceptionList = &local_c;
    FUN_0068f950(iVar1);
  }
  local_4 = 0;
  if (iVar1 != 0) {
    FUN_0068f950(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  FUN_006926b0(iVar1);
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  if (param_1[1] == iVar1) {
    FUN_007aa430(this,param_1);
  }
  local_4 = local_4 & 0xffffff00;
  if (iVar1 != 0) {
    FUN_00690120(iVar1);
  }
  local_4 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_00690120(iVar1);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ab090 @ 0x007ab090 (SporeApp(V2).c:561791)
void FUN_007ab090(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      if ((void *)piVar1[1] != (void *)0x0) {
        FUN_00692400((void *)piVar1[1],'\x01');
      }
      FUN_007aa320(piVar1);
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00996460(param_1 + 0x44);
  return;
}

// FUN_007ab0d0 @ 0x007ab0d0 (SporeApp(V2).c:561815) [frame]
void FUN_007ab0d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_007a9920(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_007ab270 @ 0x007ab270 (SporeApp(V2).c:561878) [ci_lift]
undefined4 * FUN_007ab270_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_007aa960(param_1,param_2);
  return param_1;
}

// FUN_007ab2f0 @ 0x007ab2f0 (SporeApp(V2).c:561887) [code_label, regvars]
void FUN_007ab2f0(undefined4 *param_1)
{
  extern uint LAB_012144a3();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012144a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fad0;
  param_1[1] = &PTR_LAB_0140fac8;
  local_4 = 8;
  FUN_0098b5e0(param_1 + 0x46);
  _eh_vector_destructor_iterator_(param_1 + 0x36,0x10,4,FUN_007aa660);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x26));
  FUN_006b6570(param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    FUN_00f47380(param_1[0x1f]);
  }
  FUN_007611f0(param_1[0x17],param_1[0x18]);
  param_1[0x19] = 0;
  if (1 < (uint)param_1[0x18]) {
    FUN_00f47380(param_1[0x17]);
  }
  FUN_00620230(param_1 + 0x14);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 8));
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
  if (param_1[6] != 0) {
    piVar2 = (int *)(param_1[6] + 8);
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
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007ab460 @ 0x007ab460 (SporeApp(V2).c:561967) [ci_lift, code_label, regvars, vcall_unknown_this]
#undef DAT_01634f6c
#define DAT_01634f6c (*(PRTL_CRITICAL_SECTION_DEBUG *)GIMG(0x1634f6c))
undefined4 FUN_007ab460_ghidra(int param_1)
{
  extern uint LAB_0121439b();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0xc) != '\0') {
    ExceptionList = &local_c;
    if (*(int *)(param_1 + 0x1c) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 8);
      ExceptionList = &local_c;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x18) + 8);
      *(undefined4 *)(param_1 + 0x18) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    FUN_007ab090(param_1 + 0xd4);
    piVar5 = (int *)(param_1 + 0x50);
    *(undefined1 *)(param_1 + 0xc) = 0;
    piVar3 = *(int **)(param_1 + 0x50);
    while (piVar4 = piVar3, piVar4 != piVar5) {
      piVar2 = (int *)piVar4[1];
      piVar3 = (int *)*piVar4;
      iVar1 = *piVar4;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar4 = 0;
      piVar4[1] = 0;
      uStack_4 = 0;
      if (piVar4[0xb] != 0) {
        FUN_00690120(piVar4[0xb]);
      }
      uStack_4 = 0xffffffff;
      if ((int *)piVar4[9] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[9] + 4))();
      }
      *piVar4 = (int)DAT_01634f6c;
      DAT_01634f6c = piVar4;
    }
    FUN_007611f0(*(int *)(param_1 + 0x5c),*(uint *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 100) = 0;
    piVar3 = (int *)*piVar5;
    while (piVar3 != piVar5) {
      piVar4 = (int *)*piVar3;
      piVar3[1] = 0;
      *piVar3 = 0;
      piVar3 = piVar4;
    }
    *(int **)(param_1 + 0x54) = piVar5;
    *piVar5 = (int)piVar5;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00761110(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar6 = FUN_00761110(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}
#undef DAT_01634f6c
#define DAT_01634f6c (*(int * *)GIMG(0x1634f6c))

// FUN_007ab5f0 @ 0x007ab5f0 (SporeApp(V2).c:562080) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007ab5f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120df98();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  int *piVar2;
  void *unaff_EDI;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120df98;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_14,&param_1);
  if (local_14[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    ExceptionList = local_c;
    return true;
  }
  piVar2 = (int *)FUN_0067dcd0();
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &param_1,0,0,0,0,0);
  FUN_00922270(this_00);
  ExceptionList = unaff_EDI;
  return cVar1 != '\0';
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ab6c0 @ 0x007ab6c0 (SporeApp(V2).c:562117) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_007ab6c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint uVar1;
  undefined4 uStack00000008;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uStack00000008 = 0;
  FUN_00833840(param_1 + 0x16,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(uint *)(param_1[0x17] + param_1[0x18] * 4)) {
    return local_8[0] & 0xffffff00;
  }
  if (*(int *)(local_8[0] + 0xc) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1), *(int *)(local_8[0] + 0xc) + 8);
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1), 0);
  return uVar1;
}
#undef local_8

// FUN_007ab730 @ 0x007ab730 (SporeApp(V2).c:562139) [code_label, frame, regvars]
void FUN_007ab730(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_012143c0();
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
#define local_50 GHIDRA_FARR(undefined4, [3], 0x50)
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012143c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x98),(uint *)&DAT_0140fa10);
  uVar1 = param_1;
  local_4 = 0;
  iVar2 = FUN_011e23a0(*(int *)(param_1 + 0x18));
  ppuVar3 = (undefined **)0x0;
  if (0 < iVar2) {
    do {
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_011e28e0(*(void **)(uVar1 + 0x18),ppuVar3,local_44);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_44[0] == 0x20003) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
        FUN_007aa710((void *)((int)this + 0x78),local_50,&param_1);
        break;
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while ((int)ppuVar3 < iVar2);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x98));
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ab860 @ 0x007ab860 (SporeApp(V2).c:562191) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007ab860_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_007aa8d0();
  extern uint LAB_012143e0();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int unaff_retaddr;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012143e0;
  local_c = ExceptionList;
  if (*param_1 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_00690120((int)piVar5);
  }
  uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  if ((char)uVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_retaddr != 0) {
      uVar4 = FUN_00690120(unaff_retaddr);
    }
    ExceptionList = pvStack_10;
    return uVar4 & 0xffffff00;
  }
  iVar6 = *(int *)((int)this + 4);
  if (iVar6 != 0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_00690120(iVar6);
  }
  FUN_007a97e0(this,*piVar1);
  uStack_1c = *(undefined4 *)(*(int *)this + 0x18);
  uStack_14 = *(undefined4 *)(*(int *)this + 0x20);
  uStack_18 = 0x2f4e681c;
  piVar5 = (int *)FUN_0067dcd0();
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = *(int **)((int)this + 0xc);
  piVar1 = (int *)((int)this + 0xc);
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &uStack_1c,piVar1,(undefined4 *)((int)this + 8),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar6 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
    if (iVar6 != 0) {
      iVar6 = Type_0b52a0(iVar6);
      FUN_006913c0(unaff_EBP,iVar6);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    FUN_0068f950((int)unaff_EBP);
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if (unaff_EBP != puVar2) {
    if (unaff_EBP != (undefined4 *)0x0) {
      FUN_0068f950((int)unaff_EBP);
    }
    *(undefined4 **)((int)this + 4) = unaff_EBP;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar2);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_EBP);
  }
  unaff_EBP[6] = 0x80000000;
  *unaff_EBP = &LAB_007aa8d0;
  unaff_EBP[1] = this;
  iVar6 = FUN_006909b0((int)unaff_EBP);
  if (unaff_EBP != (undefined4 *)0x0) {
    iVar6 = FUN_00690120((int)unaff_EBP);
  }
  ExceptionList = &param_1;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007aba40 @ 0x007aba40 (SporeApp(V2).c:562292) [code_label]
void FUN_007aba40(undefined4 *param_1)
{
  extern uint LAB_007aba76();
  int iVar1;
  int iVar2;
  int *this;
  
  this = param_1 + 1;
  iVar2 = 4;
  do {
    if (*this == 0) goto LAB_007aba76;
    if ((this[1] == 0) || (iVar1 = FUN_0068f970(this[1]), iVar1 - 7U < 2)) {
      FUN_007aa430((void *)*param_1,this);
    }
    iVar1 = *this;
    while (iVar1 == 0) {
LAB_007aba76: ;
      if ((int *)param_1[0x13] == (int *)param_1[0x17]) break;
      FUN_007ab860(this,(int *)param_1[0x13]);
      if (param_1[0x13] + 4 == param_1[0x15]) {
        if (param_1[0x14] != 0) {
          FUN_00f47380(param_1[0x14]);
        }
        iVar1 = param_1[0x16];
        param_1[0x16] = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        param_1[0x14] = iVar1;
        param_1[0x15] = iVar1 + 0x100;
        param_1[0x13] = param_1[0x14];
      }
      else {
        param_1[0x13] = param_1[0x13] + 4;
      }
      iVar1 = *this;
    }
    this = this + 4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

// FUN_007abae0 @ 0x007abae0 (SporeApp(V2).c:562337) [frame]
void FUN_007abae0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4 *, [4], 0x10)
  
  FUN_007a98b0(local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
               *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
               *(int **)((int)this + 0x5c));
  if (local_10[0] != *(undefined4 **)((int)this + 0x5c)) {
    *local_10[0] = *param_1;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0x5c);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 100)) {
    FUN_007aa850((void *)((int)this + 0x44),param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x5c) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  return;
}
#undef local_10

// FUN_007abb80 @ 0x007abb80 (SporeApp(V2).c:562366)
undefined4 * FUN_007abb80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_007ab1f0(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_007abbf0 @ 0x007abbf0 (SporeApp(V2).c:562376) [ci_lift]
undefined4 * FUN_007abbf0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_007ab270(param_1,param_2);
  return param_1;
}

// FUN_007abc70 @ 0x007abc70 (SporeApp(V2).c:562385)
undefined4 * FUN_007abc70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ab2f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007abc90 @ 0x007abc90 (SporeApp(V2).c:562399) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_01634f6c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01634f6c (*(PRTL_CRITICAL_SECTION_DEBUG *)GIMG(0x1634f6c))
void FUN_007abc90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01214408();
  undefined4 stack0xffffff68;
  DWORD *pDVar1;
  DWORD DVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  _RTL_CRITICAL_SECTION *p_Var4;
  _LIST_ENTRY *p_Var5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  LPCRITICAL_SECTION *pp_Var9;
  PRTL_CRITICAL_SECTION_DEBUG p_Var10;
  PRTL_CRITICAL_SECTION_DEBUG p_Var11;
  int *piVar12;
  int *piVar13;
  undefined **ppuVar14;
  LPCRITICAL_SECTION this;
  bool bVar15;
#define local_7c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x7c)
  LPCRITICAL_SECTION p_Stack_78;
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define apiStack_64 GHIDRA_FARR(int *, [2], 0x64)
  DWORD aDStack_5c [3];
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01214408;
  pvStack_14 = ExceptionList;
  local_70 = (LPCRITICAL_SECTION)(param_1 + 0x20);
  ExceptionList = &pvStack_14;
  local_74 = param_1;
  FUN_009221b0(local_70,(uint *)&DAT_0140fa10);
  local_c = 0;
  iVar7 = FUN_006a2660(DAT_015fd918,0x101de7d);
  if (0 < iVar7) {
    *(int *)(param_1 + 200) = iVar7;
  }
  iVar7 = *(int *)(param_1 + 0xcc);
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar6 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918)), cVar6 != '\0')) &&
     (*(short *)((int)&local_7c->LockSemaphore + 2) == 9)) {
    puVar8 = FUN_0041e990(&local_7c->DebugInfo);
    *(undefined4 *)(param_1 + 0xcc) = *puVar8;
  }
  bVar15 = iVar7 != *(int *)(param_1 + 0xcc);
  FUN_007aba40((undefined4 *)(param_1 + 0xd4));
  pp_Var9 = (LPCRITICAL_SECTION *)(param_1 + 0xd0);
  if ((*(int *)(param_1 + 0xd0) == 0) || (*(int *)(param_1 + 0xd0) == param_1 + 0x50)) {
    *pp_Var9 = *(LPCRITICAL_SECTION *)(param_1 + 0x50);
  }
  if (bVar15) {
    local_7c = *(LPCRITICAL_SECTION *)(param_1 + 0x50);
    pp_Var9 = &local_7c;
  }
  p_Var10 = (PRTL_CRITICAL_SECTION_DEBUG)*pp_Var9;
  if (bVar15) {
    local_7c = (LPCRITICAL_SECTION)0x7fffffff;
  }
  else {
    local_7c = DAT_0153bce0;
  }
  p_Var11 = p_Var10;
  if (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x50)) {
    do {
      p_Var11 = p_Var10;
      if (local_7c == (LPCRITICAL_SECTION)0x0) break;
      p_Var11 = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type;
      pDVar1 = &p_Var10->EntryCount;
      LOCK();
      DVar2 = *pDVar1;
      *pDVar1 = *pDVar1;
      UNLOCK();
      if (DVar2 == 1) {
        if ((int)p_Var10->ContentionCount < 1) {
          if (((uint)(p_Var10->ProcessLocksList).Blink & 1) == 0) {
            p_Stack_78 = (LPCRITICAL_SECTION)p_Var10;
            Unschedule_5bbb20((void *)(param_1 + 0xd4),(int *)&p_Stack_78);
          }
          aDStack_5c[0] = p_Var10->Flags;
          GHIDRA_PART(ushort, aDStack_5c[2], 0) = p_Var10[1].Type;
          GHIDRA_PART(ushort, aDStack_5c[2], 2) = p_Var10[1].CreatorBackTraceIndex;
          aDStack_5c[1] = 0;
          FUN_00833840((void *)(param_1 + 0x58),&piStack_6c,aDStack_5c);
          if (piStack_6c != *(int **)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4)) {
            p_Stack_78 = (LPCRITICAL_SECTION)&stack0xffffff68;
            FUN_00b4f930((void *)(param_1 + 0x58),(int *)apiStack_64,(int)piStack_6c,piStack_68);
          }
          p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type;
          p_Var4 = p_Var10->CriticalSection;
          p_Var4->DebugInfo = p_Var3;
          p_Var3->CriticalSection = p_Var4;
          p_Var10->Type = 0;
          p_Var10->CreatorBackTraceIndex = 0;
          p_Var10->CriticalSection = (_RTL_CRITICAL_SECTION *)0x0;
          FUN_007a9620((int)p_Var10);
          *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type = DAT_01634f6c;
          DAT_01634f6c = p_Var10;
        }
        else {
          p_Var10->ContentionCount = p_Var10->ContentionCount - 1;
        }
      }
      else {
        LOCK();
        DVar2 = *pDVar1;
        *pDVar1 = *pDVar1;
        UNLOCK();
        if (((0 < (int)DVar2) && (bVar15)) &&
           ((p_Var5 = (p_Var10->ProcessLocksList).Flink, p_Var5 != (_LIST_ENTRY *)0x0 &&
            ((((uint)p_Var10[1].ProcessLocksList.Flink & 4) == 0 &&
             (((byte)p_Var5->Blink & 0x1f) == 8)))))) {
          (*(code *)(p_Var5[1].Flink)->Flink[5].Blink)();
        }
      }
      local_7c = (LPCRITICAL_SECTION)((int)&local_7c[-1].SpinCount + 3);
      p_Var10 = p_Var11;
    } while (p_Var11 != (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x50));
  }
  *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd0) = p_Var11;
  if (bVar15) {
    this = (LPCRITICAL_SECTION)(param_1 + 0x98);
    local_7c = this;
    FUN_009221b0(this,(uint *)&DAT_0140fa10);
    piStack_68 = *(int **)(param_1 + 0x7c);
    piStack_6c = (int *)*piStack_68;
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (piStack_6c == (int *)0x0) {
      piStack_68 = piStack_68 + 1;
      iVar7 = *piStack_68;
      while (iVar7 == 0) {
        piStack_68 = piStack_68 + 1;
        iVar7 = *piStack_68;
      }
      piStack_6c = (int *)*piStack_68;
    }
    piVar13 = *(int **)(*(int *)(param_1 + 0x7c) + *(int *)(param_1 + 0x80) * 4);
    apiStack_64[0] = piVar13;
    if (piStack_6c != piVar13) {
      do {
        piVar12 = piStack_6c;
        iVar7 = *piStack_6c;
        p_Stack_78 = (LPCRITICAL_SECTION)FUN_011e23a0(*(int *)(iVar7 + 0x18));
        ppuVar14 = (undefined **)0x0;
        if (0 < (int)p_Stack_78) {
          do {
            iStack_50 = 0;
            iStack_4c = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_48 = 0;
            _eh_vector_constructor_iterator_(&uStack_38,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
            uStack_38 = 0;
            uStack_34 = 1;
            local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
            FUN_011e28e0(*(void **)(iVar7 + 0x18),ppuVar14,&iStack_50);
            if (((iStack_4c != 0) && (iStack_50 == 0x20003)) &&
               (*(int **)(iStack_4c + 8) != (int *)0x0)) {
              (**(code **)(**(int **)(iStack_4c + 8) + 0x2c))((void *)(*(int *)(iStack_4c + 8)));
            }
            GHIDRA_PART(uchar, local_c, 0) = 1;
            _eh_vector_destructor_iterator_(&uStack_38,8,4,sys_gui);
            ppuVar14 = (undefined **)((int)ppuVar14 + 1);
            piVar12 = piStack_6c;
            piVar13 = apiStack_64[0];
          } while ((int)ppuVar14 < (int)p_Stack_78);
        }
        piStack_6c = (int *)piVar12[1];
        while (piStack_6c == (int *)0x0) {
          piStack_68 = piStack_68 + 1;
          piStack_6c = (int *)*piStack_68;
        }
        this = local_7c;
      } while (piStack_6c != piVar13);
    }
    local_c = (uint)GHIDRA_PART(uint3, local_c, 1) << 8;
    FUN_00922270(this);
  }
  local_c = 0xffffffff;
  FUN_00922270(local_70);
  ExceptionList = pvStack_14;
  return;
}
#undef local_7c
#undef local_74
#undef local_70
#undef piStack_6c
#undef piStack_68
#undef apiStack_64
#undef iStack_50
#undef iStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef pvStack_14
#undef puStack_10
#undef local_c
#undef DAT_015fd918
#undef DAT_01634f6c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01634f6c (*(int * *)GIMG(0x1634f6c))

// FUN_007ac080 @ 0x007ac080 (SporeApp(V2).c:562599) [frame]
int FUN_007ac080(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    FUN_007ab0d0(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007ac0f0 @ 0x007ac0f0 (SporeApp(V2).c:562621) [code_label, regvars]
undefined4 * FUN_007ac0f0(undefined4 *param_1)
{
  extern uint LAB_01214436();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214436;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  _eh_vector_constructor_iterator_(param_1 + 1,0x10,4,FUN_007aa620,FUN_007aa660);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  local_4 = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  FUN_007a9c10(param_1 + 0x11,0);
  param_1[0x1c] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007ac170 @ 0x007ac170 (SporeApp(V2).c:562653) [ci_lift, frame]
void FUN_007ac170_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_007abbf0(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_007ac1e0 @ 0x007ac1e0 (SporeApp(V2).c:562664) [code_label, partial_var, regvars]
undefined4 * FUN_007ac1e0(undefined4 *param_1)
{
  extern uint LAB_012144a3();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_012144a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140fad0;
  param_1[1] = &PTR_LAB_0140fac8;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 3;
  uStack_3 = 0;
  sym_0Mutex(param_1 + 8,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x14;
  param_1[0x15] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x40000000;
  param_1[0x18] = 1;
  param_1[0x17] = &DAT_0154df28;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x40000000;
  param_1[0x20] = 1;
  param_1[0x1f] = &DAT_0154df28;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  local_4 = 7;
  sym_0Mutex(param_1 + 0x26,(char *)0x0,'\x01');
  param_1[0x32] = 10;
  param_1[0x33] = 0;
  local_4 = CONCAT31(uStack_3,8);
  param_1[0x34] = 0;
  FUN_007ac0f0(param_1 + 0x35);
  ExceptionList = local_c;
  return param_1;
}

// FUN_007ac2f0 @ 0x007ac2f0 (SporeApp(V2).c:562716) [code_label, regvars, vcall_this]
int * FUN_007ac2f0(void *this, int *param_1, int *param_2, int param_3, uint param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_0120cf58();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  piVar2 = FUN_007aa800(&DAT_01634f5c);
  piVar2[1] = *(int *)((int)this + 0x54);
  *piVar2 = (int)this + 0x50;
  *(int **)((int)this + 0x54) = piVar2;
  *(int **)piVar2[1] = piVar2;
  piVar2[6] = *param_1;
  piVar2[7] = param_1[1];
  piVar2[8] = param_1[2];
  piVar2[7] = 0;
  piVar1 = (int *)piVar2[9];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    piVar2[9] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[10] = param_4;
  piVar2[2] = param_3;
  *(undefined1 *)(piVar2 + 3) = param_5;
  if ((((param_4 & 4) == 0) && (((byte)*(undefined4 *)(param_3 + 4) & 0x1f) == 8)) &&
     (*(int *)((int)this + 0xcc) != 0)) {
    (**(code **)(**(int **)(param_3 + 8) + 0x2c))((void *)(*(int *)(param_3 + 8)), *(int **)(param_3 + 8),*(int *)((int)this + 0xcc))
    ;
  }
  LOCK();
  piVar2[4] = 1;
  UNLOCK();
  piVar2[5] = *(int *)((int)this + 200);
  puVar3 = (undefined4 *)FUN_007ac080((void *)((int)this + 0x58),(uint *)(piVar2 + 6));
  *puVar3 = piVar2;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = pvStack_c;
  return piVar2 + 2;
}

// FUN_007ac410 @ 0x007ac410 (SporeApp(V2).c:562774) [code_label, regvars]
undefined4 * FUN_007ac410(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x148,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007ac1e0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007ac480 @ 0x007ac480 (SporeApp(V2).c:562799) [ci_lift, frame]
int * FUN_007ac480_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar6 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  piVar4 = (int *)((int)this + 0x18);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar6 >> 2)) >> 1)) {
    FUN_007ac170(piVar6);
    if (*piVar6 + 4 == *(int *)((int)this + 0x10)) {
      if (*(int *)((int)this + 0xc) != 0) {
        FUN_00f47380(*(int *)((int)this + 0xc));
      }
      piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
      *(int **)((int)this + 0x14) = piVar4;
      iVar2 = *piVar4;
      *(int *)((int)this + 0xc) = iVar2;
      *(int *)((int)this + 0x10) = iVar2 + 0x100;
      *piVar6 = *(int *)((int)this + 0xc);
    }
    else {
      *piVar6 = *piVar6 + 4;
    }
  }
  else {
    FUN_007abb80(local_10,&local_20,piVar4);
    iVar3 = *piVar4;
    iVar2 = *(int *)((int)this + 0x1c);
    if (iVar3 == iVar2) {
      if (iVar2 != 0) {
        FUN_00f47380(iVar2);
      }
      piVar5 = (int *)(*(int *)((int)this + 0x24) + -4);
      *(int **)((int)this + 0x24) = piVar5;
      iVar2 = *piVar5;
      *(int *)((int)this + 0x1c) = iVar2;
      *(int *)((int)this + 0x20) = iVar2 + 0x100;
      iVar3 = *(int *)((int)this + 0x20);
    }
    *piVar4 = iVar3 + -4;
  }
  local_20 = *piVar6;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar6 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar6;
  param_1[1] = piVar6[1];
  iVar1 = piVar6[2];
  param_1[3] = piVar6[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_007ac600 @ 0x007ac600 (SporeApp(V2).c:562881) [code_label, frame, regvars, vcall_this]
int * FUN_007ac600(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012144b8();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  int *piVar2;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 & 8) == 0) {
    ExceptionList = &local_c;
    FUN_006ac040(2,(int)param_1);
  }
  local_18 = param_1[2];
  local_14 = param_1[3];
  local_10 = param_1[4];
  FUN_006acfe0(&local_18,param_1);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  local_14 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_20,&local_18);
  if (local_20[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    uVar1 = *(uint *)(local_20[0] + 0xc);
    param_2 = uVar1;
    if ((*(byte *)(uVar1 + 0xc) & 1) == 0) {
      Unschedule_5bbb20((void *)((int)this + 0xd4),(int *)&param_2);
    }
    piVar2 = *(int **)(uVar1 + 0x24);
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)(uVar1 + 0x24) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)(uVar1 + 8) = param_1[6];
    *(undefined1 *)(uVar1 + 0xc) = 9;
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    ExceptionList = local_c;
    return (int *)(uVar1 + 8);
  }
  piVar2 = FUN_007ac2f0(this,(int *)&local_18,param_1,param_1[6],param_2,9);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return piVar2;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ac750 @ 0x007ac750 (SporeApp(V2).c:562942) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_007ac750_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_007ac824();
  extern uint LAB_0120c8b8();
  undefined4 stack0xffffffec;
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  piVar3 = (int *)FUN_0067dcd0();
  local_10 = (void *)0x0;
  pvVar6 = (void *)0x0;
  piVar5 = (int *)0x0;
  param_2 = 0x2f4e681c;
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &param_1,&local_10,0,0,0,0);
  puVar1 = puStack_8;
  if (cVar2 == '\0') {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x94) == 0) goto LAB_007ac824;
    iVar4 = *(int *)((int)this + 0x10);
  }
  else {
    iVar4 = piVar5[6];
    if (((uint)puStack_8 & 8) == 0) {
      FUN_006ac040(5,(int)piVar5);
    }
  }
  if (iVar4 != 0) {
    piVar3 = FUN_007ac2f0(this,(int *)&stack0xffffffec,piVar5,iVar4,(uint)puVar1,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    ExceptionList = pvVar6;
    return piVar3;
  }
LAB_007ac824: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = pvVar6;
  return (int *)0x0;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007ac850 @ 0x007ac850 (SporeApp(V2).c:562997) [ci_lift, frame, vcall_this]
int * FUN_007ac850_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define aiStack_14 GHIDRA_FARR(int, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piStack_8 = (int *)0x7ac858;
  piVar2 = (int *)FUN_0067dcd0();
  piStack_8 = (int *)0x0;
  aiStack_14[2] = 0;
  aiStack_14[1] = 0;
  aiStack_14[0] = 0;
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &param_1,0);
  if (cVar1 == '\0') {
    return (int *)0x0;
  }
  piVar2 = FUN_007ac2f0(this,aiStack_14,(int *)0x0,*(int *)((int)this + 0x14),(uint)piStack_8,0);
  if (piVar2 == (int *)0x0) {
    piStack_8 = (int *)0x0;
  }
  else {
    piStack_8 = piVar2 + -2;
  }
  FUN_007abae0((void *)((int)this + 0xd4),&piStack_8);
  return piVar2;
}
#undef aiStack_14
#undef piStack_8

// FUN_007ac8d0 @ 0x007ac8d0 (SporeApp(V2).c:563029) [frame]
void FUN_007ac8d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *this_00;
  int *piVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  do {
    this_00 = (int *)0x0;
    do {
      iVar5 = *param_1;
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar5 + 8;
      }
      if (((*(byte *)(iVar2 + 4) & 1) != 0) || (this_00 != (int *)0x0)) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 + 8;
        }
        if (((*(byte *)(iVar5 + 4) & 1) == 0) &&
           (FUN_007a98b0(&local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
                         *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
                         *(int **)((int)this + 0x5c)), local_10 != *(int **)((int)this + 0x5c))) {
          FUN_007ab860(this_00,local_10);
          FUN_007ac480((void *)((int)this + 0x44),(int *)&local_10,(int)local_10,local_c,local_8,
                       local_4);
          FUN_007aafc0(*(void **)this,this_00);
        }
        return;
      }
      uVar4 = 0;
      piVar3 = (int *)((int)this + 4);
      piVar6 = this_00;
      do {
        piVar1 = piVar3;
        if ((*piVar3 != 0) && (this_00 = piVar3, piVar1 = piVar6, *piVar3 == iVar5)) break;
        this_00 = piVar1;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 4;
        piVar6 = this_00;
      } while (uVar4 < 4);
      if (this_00 == (int *)0x0) {
        uVar4 = *(int *)((int)this + 0x70) + 1;
        this_00 = (int *)(*(int *)((int)this + 0x70) * 0x10 + 4 + (int)this);
        *(uint *)((int)this + 0x70) = uVar4;
        if (3 < uVar4) {
          *(undefined4 *)((int)this + 0x70) = 0;
        }
      }
    } while ((*this_00 == 0) || (FUN_007aafc0(*(void **)this,this_00), *this_00 == 0));
  } while( true );
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007aca00 @ 0x007aca00 (SporeApp(V2).c:563097) [code_label, regvars, vcall_this]
int * FUN_007aca00(void *this, int param_1, int param_2, int *param_3, uint param_4)
{
  extern uint LAB_012144f2();
  void *this_00;
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144f2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(param_3 + 1) & 1) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_3);
  }
  piVar2 = (int *)0x0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  uStack_4 = 0;
  if (this_00 != (void *)0x0) {
    piVar2 = FUN_00765f10(this_00,(undefined4 *)param_3[7]);
  }
  uStack_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar2[6] = *param_3;
  piVar2[2] = param_1;
  piVar2[3] = 0x2f4e681c;
  uStack_4 = 1;
  piVar2[4] = param_2;
  piVar1 = FUN_007ac600(this,piVar2,param_4);
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return piVar1;
}

// FUN_007acbb0 @ 0x007acbb0 (SporeApp(V2).c:563139) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_007acbb0_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01214510();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  char cVar2;
  int *piVar3;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x1c)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214510;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  local_1c = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_18,&param_1);
  if (local_18[0] == *(uint *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_20 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if ((param_4 & 2) == 0) {
      local_18[0] = param_1;
      local_18[1] = 0;
      local_18[2] = param_3;
      piVar3 = (int *)FUN_0067dcd0();
      local_18[1] = 0x2f4e681c;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_18,&local_20);
      if (cVar2 == '\0') {
        piVar3 = FUN_007ac850(this,param_1,param_2);
      }
      else {
        piVar3 = FUN_007ac750(this,param_1,param_2);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
    }
    else {
      piVar3 = FUN_007ac750(this,param_1,0);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
    }
    local_4 = 0xffffffff;
    FUN_00922270(local_1c);
    ExceptionList = local_c;
    return piVar3;
  }
  uVar1 = *(uint *)(local_18[0] + 0xc);
  *(undefined4 *)(uVar1 + 0x14) = *(undefined4 *)((int)this + 200);
  if (((param_4 & 2) != 0) && ((*(byte *)(uVar1 + 0xc) & 1) == 0)) {
    param_4 = uVar1;
    FUN_007ac8d0((void *)((int)this + 0xd4),(int *)&param_4);
    if ((~(*(byte *)(uVar1 + 0xc) >> 2) & 1) == 0) {
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return (int *)0x0;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return (int *)(uVar1 + 8);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007acd90 @ 0x007acd90 (SporeApp(V2).c:563217) [code_label, regvars]
byte FUN_007acd90(void *this, int param_1)
{
  extern uint LAB_0120cf58();
  byte bVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  if ((*(byte *)(iVar2 + 0xc) & 1) != 0) {
    return ~(*(byte *)(iVar2 + 0xc) >> 2) & 1;
  }
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_1 = iVar2;
  FUN_007ac8d0((void *)((int)this + 0xd4),&param_1);
  bVar1 = *(byte *)(iVar2 + 0xc);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = local_c;
  return ~(bVar1 >> 2) & 1;
}

// FUN_007ace40 @ 0x007ace40 (SporeApp(V2).c:563252) [ci_lift, unknown_ret]
undefined4 FUN_007ace40_ghidra(undefined1 *param_1, int param_2, byte *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_3 + param_4;
  iVar1 = (param_4 - param_5) * 2;
  iVar3 = param_5;
  do {
    do {
      *param_1 = (char)((int)((uint)pbVar2[1] + (uint)param_3[1] + (uint)*pbVar2 + 2 +
                             (uint)*param_3) >> 2);
      param_1 = param_1 + 1;
      param_3 = param_3 + 2;
      pbVar2 = pbVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = param_1 + (param_2 - param_5);
    param_3 = param_3 + iVar1;
    pbVar2 = pbVar2 + iVar1;
    param_6 = param_6 + -1;
    iVar3 = param_5;
  } while (param_6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007aceb0 @ 0x007aceb0 (SporeApp(V2).c:563283) [ci_lift, unknown_ret]
undefined4 FUN_007aceb0_ghidra(undefined1 *param_1, int param_2, byte *param_3, int param_4, int param_5)
{
  byte *pbVar1;
  
  pbVar1 = param_3 + param_4;
  do {
    *param_1 = (char)((int)(*param_3 + 1 + (uint)*pbVar1) >> 1);
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4 * 2;
    pbVar1 = pbVar1 + param_4 * 2;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007acef0 @ 0x007acef0 (SporeApp(V2).c:563301) [ci_lift, unknown_ret]
undefined4 FUN_007acef0_ghidra(int *param_1, int param_2, uint *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((int)param_3 + param_4);
  iVar1 = (param_4 + param_5 * -4) * 2;
  puVar4 = param_3;
  do {
    param_3 = (uint *)param_5;
    do {
      uVar3 = (puVar5[1] | *puVar5) - ((puVar5[1] ^ *puVar5) >> 1 & 0x7f7f7f7f);
      uVar2 = (puVar4[1] | *puVar4) - ((puVar4[1] ^ *puVar4) >> 1 & 0x7f7f7f7f);
      *param_1 = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
    param_1 = (int *)((int)param_1 + param_2 + param_5 * -4);
    puVar4 = (uint *)((int)puVar4 + iVar1);
    puVar5 = (uint *)((int)puVar5 + iVar1);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007acfa0 @ 0x007acfa0 (SporeApp(V2).c:563335) [ci_lift, unknown_ret]
undefined4 FUN_007acfa0_ghidra(int *param_1, int param_2, uint *param_3, int param_4, int param_5)
{
  uint *puVar1;
  
  puVar1 = (uint *)((int)param_3 + param_4);
  do {
    *param_1 = (*puVar1 | *param_3) - ((*puVar1 ^ *param_3) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4 * 2);
    puVar1 = (uint *)((int)puVar1 + param_4 * 2);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007acfe0 @ 0x007acfe0 (SporeApp(V2).c:563353)
uint FUN_007acfe0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((uVar4 == iVar1 * 2) || ((uVar4 == 1 && (iVar1 == 1)))) {
    iVar2 = *(int *)(param_2 + 0x20);
    if (((*(int *)(param_1 + 0x20) == iVar2 * 2) ||
        ((*(int *)(param_1 + 0x20) == 1 && (iVar2 == 1)))) &&
       (iVar3 = *(int *)(param_1 + 0x24), iVar3 == *(int *)(param_2 + 0x24))) {
      iVar6 = iVar1;
      if (iVar3 == 2) {
        uVar4 = uVar4 * 4;
        iVar6 = iVar1 * 4;
      }
      if (*(int *)(param_1 + 0x20) == 1) {
        uVar4 = 0;
      }
      if (iVar3 == 1) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = FUN_007ace40(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),
                               uVar4,iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = FUN_007aceb0(*(undefined1 **)(param_2 + 0x28),iVar6,*(byte **)(param_1 + 0x28),uVar4
                             ,iVar2);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (iVar3 == 2) {
        if (1 < *(int *)(param_1 + 0x1c)) {
          uVar5 = FUN_007acef0(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,
                               iVar1,iVar2);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        uVar5 = FUN_007acfa0(*(int **)(param_2 + 0x28),iVar6,*(uint **)(param_1 + 0x28),uVar4,iVar2)
        ;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_007ad0c0 @ 0x007ad0c0 (SporeApp(V2).c:563405)
uint FUN_007ad0c0(int param_1, char *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int local_18;
  uint local_10;
  
  uVar7 = *(uint *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x24) != 2) {
    return uVar7 & 0xffffff00;
  }
  iVar3 = *(int *)(param_2 + 0x28);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar5 = iVar4 * 4;
  if (0 < (int)uVar7) {
    pbVar11 = (byte *)(*(int *)(param_1 + 0x28) + 2);
    param_2 = (char *)(iVar3 + 1);
    param_1 = 0;
    local_10 = uVar7;
    do {
      if (0 < iVar2) {
        iVar1 = iVar5 + iVar3;
        pcVar8 = (char *)(iVar1 + param_1);
        pcVar6 = param_2;
        pbVar10 = pbVar11;
        local_18 = iVar2;
        do {
          iVar9 = 0xff - (uint)(byte)pcVar6[2];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar6[-1] = pcVar6[-1] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          *pcVar6 = *pcVar6 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[1] = pcVar6[1] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar6[6];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[(iVar3 - iVar1) + 4] =
               pcVar8[(iVar3 - iVar1) + 4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[4] = pcVar6[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar6[5] = pcVar6[5] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[3];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          *pcVar8 = *pcVar8 + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar6[iVar5] = pcVar6[iVar5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[2] = pcVar8[2] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          iVar9 = 0xff - (uint)(byte)pcVar8[7];
          iVar12 = (uint)pbVar10[-2] * iVar9 + 0x80;
          pcVar8[4] = pcVar8[4] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar12 = (uint)pbVar10[-1] * iVar9 + 0x80;
          pcVar8[5] = pcVar8[5] + (char)((uint)((iVar12 >> 8) + iVar12) >> 8);
          iVar9 = (uint)*pbVar10 * iVar9 + 0x80;
          pcVar8[6] = pcVar8[6] + (char)((uint)((iVar9 >> 8) + iVar9) >> 8);
          pcVar6 = pcVar6 + 8;
          pcVar8 = pcVar8 + 8;
          pbVar10 = pbVar10 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      pbVar11 = pbVar11 + iVar2 * 4;
      uVar7 = iVar4 * 8;
      param_1 = param_1 + uVar7;
      param_2 = param_2 + uVar7;
      local_10 = local_10 - 1;
    } while (local_10 != 0);
  }
  return CONCAT31((int3)(uVar7 >> 8),1);
}

// FUN_007ad2e0 @ 0x007ad2e0 (SporeApp(V2).c:563491) [ci_lift, regvars]
uint FUN_007ad2e0_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  uint *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_8;
  
  iVar3 = (uint)*(byte *)((int)in_EAX + 1) - (uint)*(byte *)((int)in_EAX + 5);
  iVar7 = (uint)*(byte *)((int)in_EAX + 2) - (uint)*(byte *)((int)in_EAX + 6);
  iVar6 = (*in_EAX & 0xff) - (in_EAX[1] & 0xff);
  iVar8 = ((in_EAX[1] & 0xff) - ((uint)this & 0xff)) * 3;
  iVar1 = ((uint)*(byte *)((int)in_EAX + 5) - ((uint)this >> 8 & 0xff)) * 3;
  iVar5 = iVar1 + iVar3;
  iVar2 = ((uint)*(byte *)((int)in_EAX + 6) - ((uint)this >> 0x10 & 0xff)) * 3;
  uVar4 = iVar8 * iVar8 + iVar1 * iVar1 + iVar2 * iVar2;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  local_8 = 1;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 3;
    uVar4 = uVar9;
  }
  iVar5 = iVar5 + iVar3;
  iVar2 = iVar2 + iVar7;
  iVar8 = iVar8 + iVar6;
  uVar9 = iVar8 * iVar8 + iVar5 * iVar5 + iVar2 * iVar2;
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 2;
    uVar4 = uVar9;
  }
  uVar9 = (iVar8 + iVar6) * (iVar8 + iVar6) + (iVar5 + iVar3) * (iVar5 + iVar3) +
          (iVar2 + iVar7) * (iVar2 + iVar7);
  if ((int)uVar9 < (int)uVar4) {
    local_8 = 0;
    uVar4 = uVar9;
  }
  *param_1 = local_8;
  return uVar4 / 9;
}

// FUN_007ad400 @ 0x007ad400 (SporeApp(V2).c:563542)
uint FUN_007ad400(uint param_1, uint *param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint local_8;
  uint local_4;
  
  uVar9 = *param_3;
  uVar6 = param_1 >> 0x18;
  iVar1 = uVar6 - (uVar9 >> 0x18);
  uVar4 = param_1 >> 0x10 & 0xff;
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  uVar5 = param_1 >> 8 & 0xff;
  iVar3 = uVar5 - (uVar9 >> 8 & 0xff);
  uVar7 = param_1 & 0xff;
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar3 * iVar3 + iVar2 * iVar2 + iVar1 * iVar1;
  local_8 = 0x7fffffff;
  if (uVar9 < 0x7fffffff) {
    local_8 = uVar9;
  }
  uVar9 = param_3[1];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  bVar10 = uVar9 < local_8;
  if (bVar10) {
    local_8 = uVar9;
  }
  local_4 = (uint)bVar10;
  uVar9 = param_3[2];
  iVar1 = uVar6 - (uVar9 >> 0x18);
  iVar2 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar8 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar3 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar3 * iVar3 + iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1;
  if (uVar9 < local_8) {
    local_4 = 2;
    local_8 = uVar9;
  }
  uVar9 = param_3[3];
  iVar3 = uVar6 - (uVar9 >> 0x18);
  iVar1 = uVar4 - (uVar9 >> 0x10 & 0xff);
  iVar2 = uVar5 - (uVar9 >> 8 & 0xff);
  iVar8 = uVar7 - (uVar9 & 0xff);
  uVar9 = iVar8 * iVar8 + iVar2 * iVar2 + iVar1 * iVar1 + iVar3 * iVar3;
  if (uVar9 < local_8) {
    *param_2 = 3;
    return uVar9;
  }
  *param_2 = local_4;
  return local_8;
}

// FUN_007ad610 @ 0x007ad610 (SporeApp(V2).c:563609) [ci_lift, regvars]
uint FUN_007ad610_ghidra(uint *param_1)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_1;
  uVar3 = in_EAX >> 0x10 & 0xff;
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  uVar4 = in_EAX >> 8 & 0xff;
  uVar8 = in_EAX & 0xff;
  iVar6 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar1 = uVar8 - (uVar7 & 0xff);
  uVar2 = iVar1 * iVar1 + iVar6 * iVar6 + iVar5 * iVar5;
  uVar7 = param_1[1];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[2];
  iVar5 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar1 = uVar4 - (uVar7 >> 8 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar1 * iVar1 + iVar5 * iVar5;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  uVar7 = param_1[3];
  iVar1 = uVar3 - (uVar7 >> 0x10 & 0xff);
  iVar6 = uVar8 - (uVar7 & 0xff);
  iVar5 = uVar4 - (uVar7 >> 8 & 0xff);
  uVar7 = iVar6 * iVar6 + iVar5 * iVar5 + iVar1 * iVar1;
  if (uVar7 < uVar2) {
    uVar2 = uVar7;
  }
  return uVar2;
}

// FUN_007ad760 @ 0x007ad760 (SporeApp(V2).c:563659) [ci_lift, regvars]
uint FUN_007ad760_ghidra(undefined4 param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_ESI;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_2 & 0xff;
  uVar2 = param_2 >> 0x10 & 0xff;
  iVar3 = uVar1 - (*unaff_ESI & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 2);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  uVar4 = 0x7fffffff;
  if (uVar6 < 0x7fffffff) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[1] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 6);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[2] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 10);
  uVar6 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  iVar3 = uVar1 - (unaff_ESI[3] & 0xff);
  iVar5 = uVar2 - *(byte *)((int)unaff_ESI + 0xe);
  uVar1 = iVar5 * iVar5 + iVar3 * iVar3;
  if (uVar4 <= uVar1) {
    uVar1 = uVar4;
  }
  return uVar1;
}

// FUN_007ad810 @ 0x007ad810 (SporeApp(V2).c:563702) [ci_lift, frame, regvars]
uint FUN_007ad810_ghidra(void *this, uint *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  uVar3 = *param_1;
  uVar2 = (int)this << 0x10 | in_EAX;
  iVar4 = 0;
  puVar1 = param_1;
  if (0 < (int)uVar3) {
    do {
      if (puVar1[1] == uVar2) {
        return 0x7fffffff;
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar4 < (int)*param_1);
    uVar3 = *param_1;
  }
  if ((int)uVar3 < 0x100) {
    param_1[uVar3 + 1] = uVar2;
    *param_1 = *param_1 + 1;
  }
  local_10 = (((uint)this >> 0xd & 7 | (uint)(byte)((char)((uint)this >> 0xb) << 3) | 0xffffff00) <<
              8 | (uint)this >> 9 & 3 | (uint)(byte)((char)((uint)this >> 5) << 2)) << 8 |
             (uint)this >> 2 & 7 | (uint)(byte)((char)this << 3);
  local_c = ((in_EAX >> 0xd & 7 | (uint)(byte)((char)(in_EAX >> 0xb) << 3) | 0xffffff00) << 8 |
             in_EAX >> 9 & 3 | (uint)(byte)((char)(in_EAX >> 5) * '\x04')) << 8 | in_EAX >> 2 & 7 |
            (uint)(byte)((char)in_EAX << 3);
  uVar3 = 0;
  local_14 = 0;
  do {
    iVar4 = 0;
    do {
      uVar2 = FUN_007ad610(&local_10);
      uVar3 = uVar3 + uVar2;
      if (param_3 < uVar3) {
        return uVar3;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
    local_14 = local_14 + 1;
  } while (local_14 < 4);
  return uVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_007ad950 @ 0x007ad950 (SporeApp(V2).c:563757) [ci_lift, regvars, unknown_ret]
undefined4 FUN_007ad950_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  bool bVar1;
  ushort uVar2;
  undefined7 uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  short sVar15;
  short sVar17;
  uint5 uVar16;
  short sVar18;
  undefined8 in_MM2;
  undefined8 uVar19;
  undefined8 in_MM3;
  undefined8 uVar20;
  byte bVar21;
  undefined8 in_MM5;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ushort uVar13;
  ulonglong uVar14;
  
  uVar25 = 0x5555555555555555;
  uVar2 = (ushort)(((uint7)(byte)((uint)param_3 >> 0x18) << 0x30) >> 0x28);
  uVar3 = CONCAT25(uVar2,CONCAT14((char)((uint)param_3 >> 0x10),param_3));
  uVar4 = (ulonglong)
          CONCAT41((int)(CONCAT34((int3)((uint7)uVar3 >> 0x20),param_3) >> 0x18),
                   (char)((uint)param_3 >> 8)) & 0xffffffff00ff;
  uVar9 = (ushort)(byte)param_3;
  uVar7 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)param_2 >> 0x18) << 0x30) >>
                                                 0x28),
                                          CONCAT14((char)((uint)param_2 >> 0x10),param_2)) >> 0x20),
                          param_2) >> 0x18);
  uVar16 = (uint5)uVar7 & 0xffffffff00;
  uVar13 = (ushort)param_2;
  uVar14 = (ulonglong)CONCAT43(uVar7,CONCAT12((char)((uint)param_2 >> 8),uVar13)) &
           0xffffffff00ffffff;
  uVar12 = uVar13 & 0xff;
  uVar19 = pshufw(in_MM2,CONCAT62((int6)uVar4,uVar9),0xe4);
  sVar10 = (short)uVar4;
  sVar11 = (short)((uint7)uVar3 >> 0x20);
  uVar2 = uVar2 >> 8;
  sVar15 = (short)(uVar14 >> 0x10);
  sVar17 = (short)(uVar16 >> 8);
  sVar18 = (short)(uVar16 >> 0x18);
  uVar19 = pmulhw(CONCAT26((short)((ulonglong)uVar19 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar19 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar19 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar19 + uVar9 + uVar12))),0x5555555555555555);
  uVar20 = pshufw(in_MM3,CONCAT62((int6)(uVar14 >> 0x10),uVar13) & 0xffffffffffff00ff,0xe4);
  uVar20 = pmulhw(CONCAT26((short)((ulonglong)uVar20 >> 0x30) + uVar2 + sVar18,
                           CONCAT24((short)((ulonglong)uVar20 >> 0x20) + sVar11 + sVar17,
                                    CONCAT22((short)((ulonglong)uVar20 >> 0x10) + sVar10 + sVar15,
                                             (short)uVar20 + uVar9 + uVar12))),0x5555555555555555);
  iVar5 = 0;
  iVar6 = 0x3c;
  while( true ) {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar21 = (byte)(uVar7 >> 0x10);
    uVar4 = (ulonglong)
            CONCAT51(CONCAT14(bVar21,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
            0xffffffff00ff;
    uVar23 = CONCAT62((int6)uVar4,(ushort)(byte)uVar7);
    uVar22 = pshufw(in_MM5,uVar23,0xe4);
    uVar26 = pshufw(uVar25,uVar23,0xe4);
    uVar27 = pshufw(0,uVar23,0xe4);
    uVar25 = CONCAT26(-uVar2,CONCAT24((ushort)bVar21 - sVar11,
                                      CONCAT22((short)uVar4 - sVar10,(byte)uVar7 - uVar9)));
    uVar23 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - sVar18,
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) - sVar17,
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) - sVar15,
                                        (short)uVar22 - uVar12)));
    uVar25 = pmaddwd(uVar25,uVar25);
    uVar23 = pmaddwd(uVar23,uVar23);
    uVar7 = (int)uVar25 + (int)((ulonglong)uVar25 >> 0x20);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    in_MM5 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar25 = CONCAT26((short)((ulonglong)uVar26 >> 0x30) - (short)((ulonglong)uVar19 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar26 >> 0x20) -
                               (short)((ulonglong)uVar19 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar26 >> 0x10) -
                                        (short)((ulonglong)uVar19 >> 0x10),
                                        (short)uVar26 - (short)uVar19)));
    uVar22 = CONCAT26((short)((ulonglong)uVar27 >> 0x30) - (short)((ulonglong)uVar20 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar27 >> 0x20) -
                               (short)((ulonglong)uVar20 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar27 >> 0x10) -
                                        (short)((ulonglong)uVar20 >> 0x10),
                                        (short)uVar27 - (short)uVar20)));
    uVar23 = pmaddwd(uVar25,uVar25);
    uVar22 = pmaddwd(uVar22,uVar22);
    iVar24 = (int)((ulonglong)uVar23 >> 0x20);
    uVar25 = CONCAT44(iVar24,iVar24);
    uVar8 = (int)uVar23 + iVar24;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = (int)uVar22 + (int)((ulonglong)uVar22 >> 0x20);
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    iVar5 = iVar5 + uVar7;
    if (param_4 <= iVar5) break;
    bVar1 = iVar6 < 8;
    iVar6 = iVar6 + -8;
    if (bVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ada40 @ 0x007ada40 (SporeApp(V2).c:563887) [ci_lift, frame]
void FUN_007ada40_ghidra(uint *param_1, char *param_2, uint param_3, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_3 >> 0xd & 7 | (uint)(byte)((char)(param_3 >> 0xb) << 3);
  uVar7 = param_3 >> 9 & 3;
  uVar8 = (uint)(byte)((char)(param_3 >> 5) * '\x04');
  uVar9 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  uVar6 = ((uVar5 | 0xffffff00) << 8 | uVar7 | uVar8) << 8 | uVar9;
  local_10 = uVar6 | uVar1;
  uVar2 = param_4 >> 0xd & 7 | (uint)(byte)((char)(param_4 >> 0xb) << 3);
  uVar10 = param_4 >> 9 & 3;
  uVar11 = (uint)(byte)((char)(param_4 >> 5) * '\x04');
  uVar12 = param_4 >> 2 & 7;
  uVar3 = ((uVar2 | 0xffffff00) << 8 | uVar10 | uVar11) << 8 | uVar12;
  uVar13 = (uint)(byte)((char)param_4 << 3);
  local_c = uVar3 | uVar13;
  *param_2 = (char)param_3;
  param_2[2] = (char)param_4;
  param_2[1] = (char)(param_3 >> 8);
  param_2[3] = (char)(param_4 >> 8);
  if (param_5 == 0) {
    if (param_4 < param_3) {
      uVar7 = uVar7 | uVar8;
      uVar10 = uVar10 | uVar11;
      uVar9 = uVar9 | uVar1;
      uVar12 = uVar12 | uVar13;
      local_8 = (((uVar2 + uVar5 * 2) / 3 | 0xffffff00) << 8 | (uVar10 + uVar7 * 2) / 3 & 0xff) << 8
                | (uVar12 + uVar9 * 2) / 3 & 0xff;
      local_4 = (((uVar5 + uVar2 * 2) / 3 | 0xffffff00) << 8 | (uVar7 + uVar10 * 2) / 3 & 0xff) << 8
                | (uVar9 + uVar12 * 2) / 3 & 0xff;
    }
    else {
      local_8 = ((uVar3 & 0xfefefe | uVar13) + (uVar6 & 0xfefefe | uVar1) >> 1) +
                (local_c & local_10 & 0x10101) | 0xff000000;
      local_4 = 0;
    }
    param_4 = 0;
    do {
      uVar1 = 0;
      iVar14 = 0;
      do {
        param_3 = 0;
        FUN_007ad400(*param_1,&param_3,&local_10);
        bVar4 = (byte)iVar14;
        iVar14 = iVar14 + 2;
        param_1 = param_1 + 1;
        uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
      } while (iVar14 < 8);
      param_2[param_4 + 4] = (char)uVar1;
      param_4 = param_4 + 1;
    } while ((int)param_4 < 4);
    return;
  }
  param_4 = 0;
  do {
    uVar1 = 0;
    iVar14 = 0;
    do {
      param_3 = 0;
      FUN_007ad2e0((void *)*param_1,&param_3);
      bVar4 = (byte)iVar14;
      iVar14 = iVar14 + 2;
      param_1 = param_1 + 1;
      uVar1 = uVar1 | param_3 << (bVar4 & 0x1f);
    } while (iVar14 < 8);
    param_2[param_4 + 4] = (char)uVar1;
    param_4 = param_4 + 1;
  } while ((int)param_4 < 4);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007adcf0 @ 0x007adcf0 (SporeApp(V2).c:563980) [regvars]
void FUN_007adcf0(int param_1, ushort *param_2, uint param_3, uint param_4)
{
  bool bVar1;
  uint5 uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  byte bVar12;
  short sVar13;
  ushort uVar14;
  undefined8 in_MM2;
  undefined8 uVar15;
  undefined8 in_MM3;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 in_MM5;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar3 = (ushort)(param_4 >> 8) & 0xf800 | (ushort)(param_4 >> 5) & 0x7e0 |
          (ushort)(param_4 >> 3) & 0x1f;
  uVar5 = (ushort)(param_3 >> 8) & 0xf800 | (ushort)(param_3 >> 5) & 0x7e0 |
          (ushort)(param_3 >> 3) & 0x1f;
  *param_2 = uVar3;
  param_2[1] = uVar5;
  if (uVar3 <= uVar5) {
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  uVar4 = param_4 & 0xffffff;
  uVar7 = param_3 & 0xffffff;
  uVar21 = 0x5555555555555555;
  bVar9 = (byte)(uVar4 >> 0x10);
  uVar17 = (ulonglong)CONCAT51(CONCAT14(bVar9,param_4) >> 0x18,(char)(uVar4 >> 8)) & 0xffffffff00ff;
  uVar3 = (ushort)(byte)uVar4;
  bVar12 = (byte)(uVar7 >> 0x10);
  uVar5 = (ushort)uVar7;
  uVar2 = CONCAT23((short)(CONCAT14(bVar12,param_3) >> 0x18),CONCAT12((char)(uVar7 >> 8),uVar5)) &
          0xff00ffffff;
  uVar11 = uVar5 & 0xff;
  uVar15 = pshufw(in_MM2,CONCAT62((int6)uVar17,uVar3),0xe4);
  uVar16 = pshufw(in_MM3,(ulonglong)CONCAT52(uVar2 >> 0x10,uVar5) & 0xffffffff00ff,0xe4);
  sVar10 = (short)uVar17;
  uVar5 = (ushort)bVar9;
  sVar13 = (short)(uVar2 >> 0x10);
  uVar14 = (ushort)bVar12;
  uVar15 = pmulhw(CONCAT26((short)((ulonglong)uVar15 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar15 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar15 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar15 + uVar3 + uVar11))),0x5555555555555555);
  uVar16 = pmulhw(CONCAT26((short)((ulonglong)uVar16 >> 0x30),
                           CONCAT24((short)((ulonglong)uVar16 >> 0x20) + uVar5 + uVar14,
                                    CONCAT22((short)((ulonglong)uVar16 >> 0x10) + sVar10 + sVar13,
                                             (short)uVar16 + uVar3 + uVar11))),0x5555555555555555);
  uVar4 = 0;
  iVar6 = 0x3c;
  do {
    uVar7 = *(uint *)(param_1 + iVar6) & 0xffffff;
    bVar9 = (byte)(uVar7 >> 0x10);
    uVar17 = (ulonglong)
             CONCAT51(CONCAT14(bVar9,*(uint *)(param_1 + iVar6)) >> 0x18,(char)(uVar7 >> 8)) &
             0xffffffff00ff;
    uVar19 = CONCAT62((int6)uVar17,(ushort)(byte)uVar7);
    uVar18 = pshufw(in_MM5,uVar19,0xe4);
    uVar22 = pshufw(uVar21,uVar19,0xe4);
    uVar23 = pshufw(0,uVar19,0xe4);
    uVar17 = (ulonglong)CONCAT24(bVar9 - uVar5,CONCAT22((short)uVar17 - sVar10,(byte)uVar7 - uVar3))
    ;
    uVar19 = CONCAT26((short)((ulonglong)uVar18 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar18 >> 0x20) - uVar14,
                               CONCAT22((short)((ulonglong)uVar18 >> 0x10) - sVar13,
                                        (short)uVar18 - uVar11)));
    uVar21 = pmaddwd(uVar17,uVar17);
    uVar19 = pmaddwd(uVar19,uVar19);
    uVar7 = ((int)uVar21 + (int)((ulonglong)uVar21 >> 0x20)) * 4;
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    in_MM5 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 1;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar21 = CONCAT26((short)((ulonglong)uVar22 >> 0x30) - (short)((ulonglong)uVar15 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar22 >> 0x20) -
                               (short)((ulonglong)uVar15 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar22 >> 0x10) -
                                        (short)((ulonglong)uVar15 >> 0x10),
                                        (short)uVar22 - (short)uVar15)));
    uVar18 = CONCAT26((short)((ulonglong)uVar23 >> 0x30) - (short)((ulonglong)uVar16 >> 0x30),
                      CONCAT24((short)((ulonglong)uVar23 >> 0x20) -
                               (short)((ulonglong)uVar16 >> 0x20),
                               CONCAT22((short)((ulonglong)uVar23 >> 0x10) -
                                        (short)((ulonglong)uVar16 >> 0x10),
                                        (short)uVar23 - (short)uVar16)));
    uVar19 = pmaddwd(uVar21,uVar21);
    uVar18 = pmaddwd(uVar18,uVar18);
    iVar20 = (int)((ulonglong)uVar19 >> 0x20);
    uVar21 = CONCAT44(iVar20,iVar20);
    uVar8 = ((int)uVar19 + iVar20) * 4 | 2;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar8 = ((int)uVar18 + (int)((ulonglong)uVar18 >> 0x20)) * 4 | 3;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar4 = uVar4 << 2 | uVar7 & 3;
    bVar1 = 3 < iVar6;
    iVar6 = iVar6 + -4;
  } while (bVar1);
  *(uint *)(param_2 + 2) = uVar4;
  return;
}

// FUN_007ade70 @ 0x007ade70 (SporeApp(V2).c:564107)
int FUN_007ade70(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  
  uVar4 = (uint)(byte)((char)param_2 << 3);
  uVar10 = param_2 >> 2 & 7;
  uVar5 = param_3 >> 2 & 7;
  uVar1 = (uint)(byte)((char)param_3 << 3);
  if (param_3 < param_2) {
    uVar6 = ((uVar5 | uVar1) + (uVar10 | uVar4) * 2) / 3 & 0xff;
    uVar7 = ((uVar10 | uVar4) + (uVar5 | uVar1) * 2) / 3 & 0xff;
  }
  else {
    uVar6 = ((param_3 >> 2 & 6 | uVar1) + (param_2 >> 2 & 6 | uVar4) >> 1) +
            (uVar5 & uVar10 & 0x10101);
    uVar7 = 0;
  }
  param_3 = 0;
  pbVar11 = (byte *)(param_1 + 2);
  param_2 = 0x10;
  do {
    uVar9 = (uint)*pbVar11;
    iVar2 = uVar9 - (uVar10 | uVar4);
    uVar3 = iVar2 * iVar2;
    uVar8 = 0x7fffffff;
    if (uVar3 < 0x7fffffff) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar5 | uVar1);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    iVar2 = uVar9 - (uVar6 & 0xff);
    uVar3 = iVar2 * iVar2;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    uVar3 = (uVar9 - uVar7) * (uVar9 - uVar7);
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    param_3 = param_3 + uVar8;
    pbVar11 = pbVar11 + 4;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return param_3;
}

// FUN_007ae0b0 @ 0x007ae0b0 (SporeApp(V2).c:564169) [ci_lift, regvars]
int FUN_007ae0b0_ghidra(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar2 = param_2 >> 0xd & 7 | (uint)(byte)((char)(param_2 >> 0xb) << 3);
  uVar5 = param_2 >> 9 & 3;
  uVar6 = (uint)(byte)((char)(param_2 >> 5) * '\x04');
  uVar1 = (uint)(byte)((char)param_2 << 3);
  uVar7 = param_2 >> 2 & 7;
  uVar3 = ((uVar2 | 0xffffff00) << 8 | uVar5 | uVar6) << 8 | uVar7 | uVar1;
  if (param_3 < param_2) {
    uVar3 = (((uVar2 + (param_3 >> 0xd & 7 | (uint)(byte)((char)(param_3 >> 0xb) << 3)) * 2) / 3 |
             0xffffff00) << 8 |
            ((uVar5 | uVar6) + (param_3 >> 9 & 3 | (uint)(byte)((char)(param_3 >> 5) << 2)) * 2) / 3
            & 0xff) << 8 |
            ((uVar7 | uVar1) + (param_3 >> 2 & 7 | (uint)(byte)((char)param_3 << 3)) * 2) / 3 & 0xff
    ;
  }
  iVar8 = 0;
  iVar4 = 0;
  do {
    uVar3 = FUN_007ad760(uVar3,*(uint *)(param_1 + iVar8 * 4));
    iVar8 = iVar8 + 1;
    iVar4 = iVar4 + uVar3;
    uVar3 = extraout_ECX;
  } while (iVar8 < 0x10);
  return iVar4;
}

// FUN_007ae2a0 @ 0x007ae2a0 (SporeApp(V2).c:564209) [ci_lift, frame, regvars]
void FUN_007ae2a0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_ESI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *unaff_ESI;
  uVar1 = unaff_ESI[2];
  local_14[0] = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                        (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar3 & 0xf8) >> 3) << 3) |
                (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
                (uVar3 & 0xf8) >> 5;
  uVar3 = unaff_ESI[5];
  local_14[1] = (uint)CONCAT21(CONCAT11((char)((uVar1 >> 3) >> 0x10) << 3,
                                        (char)(((uVar1 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar1 & 0xf8) >> 3) << 3) |
                (((uVar1 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar1 & 0xc000) >> 0xe) << 8 |
                (uVar1 & 0xf8) >> 5;
  uVar1 = unaff_ESI[0xb];
  local_14[2] = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                        (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar3 & 0xf8) >> 3) << 3) |
                (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
                (uVar3 & 0xf8) >> 5;
  uVar3 = unaff_ESI[0xd];
  local_14[3] = (uint)CONCAT21(CONCAT11((char)((uVar1 >> 3) >> 0x10) << 3,
                                        (char)(((uVar1 & 0xfc00) >> 2) >> 8) * '\x04'),
                               (char)((uVar1 & 0xf8) >> 3) << 3) |
                (((uVar1 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar1 & 0xc000) >> 0xe) << 8 |
                (uVar1 & 0xf8) >> 5;
  local_4 = (uint)CONCAT21(CONCAT11((char)((uVar3 >> 3) >> 0x10) << 3,
                                    (char)(((uVar3 & 0xfc00) >> 2) >> 8) * '\x04'),
                           (char)((uVar3 & 0xf8) >> 3) << 3) |
            (((uVar3 >> 3 & 0x1c0000) >> 0x12) << 8 | (uVar3 & 0xc000) >> 0xe) << 8 |
            (uVar3 & 0xf8) >> 5;
  uVar3 = FUN_007ad950((int)unaff_ESI,*param_1 & 0xffffff,param_1[1] & 0xffffff,0x7fffffff);
  if (8 < uVar3) {
    local_18 = 0;
    do {
      uVar1 = local_14[local_18];
      local_1c = 0;
      do {
        uVar2 = local_14[local_1c];
        if ((uVar1 < uVar2) &&
           (uVar4 = FUN_007ad950((int)unaff_ESI,uVar1,uVar2,uVar3), uVar4 < uVar3)) {
          *param_1 = uVar1;
          param_1[1] = uVar2;
          uVar3 = uVar4;
          if (uVar4 < 9) {
            return;
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < 5);
      local_18 = local_18 + 1;
    } while (local_18 < 5);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_4

// FUN_007ae5b0 @ 0x007ae5b0 (SporeApp(V2).c:564279) [ci_lift, regvars]
void FUN_007ae5b0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  int iVar2;
  byte *unaff_ESI;
  int unaff_EDI;
  
  *unaff_ESI = *(byte *)(in_EAX + 7) & 0xf0 | *(byte *)(in_EAX + 3) >> 4;
  unaff_ESI[1] = *(byte *)(in_EAX + 0xf) & 0xf0 | *(byte *)(in_EAX + 0xb) >> 4;
  iVar1 = in_EAX + unaff_EDI;
  unaff_ESI[2] = *(byte *)(in_EAX + 7 + unaff_EDI) & 0xf0 | *(byte *)(in_EAX + 3 + unaff_EDI) >> 4;
  unaff_ESI[3] = *(byte *)(iVar1 + 0xf) & 0xf0 | *(byte *)(iVar1 + 0xb) >> 4;
  iVar2 = iVar1 + unaff_EDI;
  unaff_ESI[4] = *(byte *)(iVar1 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar1 + 3 + unaff_EDI) >> 4;
  unaff_ESI[5] = *(byte *)(iVar2 + 0xf) & 0xf0 | *(byte *)(iVar2 + 0xb) >> 4;
  unaff_ESI[6] = *(byte *)(iVar2 + 7 + unaff_EDI) & 0xf0 | *(byte *)(iVar2 + 3 + unaff_EDI) >> 4;
  unaff_ESI[7] = *(byte *)(iVar2 + unaff_EDI + 0xf) & 0xf0 | *(byte *)(iVar2 + unaff_EDI + 0xb) >> 4
  ;
  return;
}

// FUN_007ae660 @ 0x007ae660 (SporeApp(V2).c:564304) [ci_lift, regvars]
void FUN_007ae660_ghidra(void *this, int param_1)
{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)this;
  if (in_EAX - (int)this == 0) {
    *(undefined4 *)(unaff_EDI + 2) = 0;
    *(undefined2 *)(unaff_EDI + 6) = 0;
    return;
  }
  iVar1 = (int)(0x7ffffff / (ulonglong)(uint)(in_EAX - (int)this));
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xf) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0xb) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 7) - (int)this) * iVar1 >> 0x18) * 4
                   )) * 8 |
          *(uint *)(&DAT_0153bcec + (((uint)*(byte *)(param_1 + 3) - (int)this) * iVar1 >> 0x18) * 4
                   );
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x1f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x1b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x17) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x13) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[2] = (char)uVar2;
  unaff_EDI[4] = (char)(uVar3 >> 0x10);
  unaff_EDI[3] = (char)(uVar3 >> 8);
  uVar2 = ((*(int *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2f) - (int)this) * iVar1 >> 0x18) * 4) * 8 |
           *(uint *)(&DAT_0153bcec +
                    (((uint)*(byte *)(param_1 + 0x2b) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x27) - (int)this) * iVar1 >> 0x18) * 4)) * 8 |
          *(uint *)(&DAT_0153bcec +
                   (((uint)*(byte *)(param_1 + 0x23) - (int)this) * iVar1 >> 0x18) * 4);
  uVar3 = uVar2 | (((*(int *)(&DAT_0153bcec +
                             (((uint)*(byte *)(param_1 + 0x3f) - (int)this) * iVar1 >> 0x18) * 4) *
                     8 | *(uint *)(&DAT_0153bcec +
                                  (((uint)*(byte *)(param_1 + 0x3b) - (int)this) * iVar1 >> 0x18) *
                                  4)) * 8 |
                   *(uint *)(&DAT_0153bcec +
                            (((uint)*(byte *)(param_1 + 0x37) - (int)this) * iVar1 >> 0x18) * 4)) *
                   8 | *(uint *)(&DAT_0153bcec +
                                (((uint)*(byte *)(param_1 + 0x33) - (int)this) * iVar1 >> 0x18) * 4)
                  ) << 0xc;
  unaff_EDI[5] = (char)uVar2;
  unaff_EDI[6] = (char)(uVar3 >> 8);
  unaff_EDI[7] = (char)(uVar3 >> 0x10);
  return;
}

// FUN_007ae840 @ 0x007ae840 (SporeApp(V2).c:564368)
void FUN_007ae840(undefined8 *param_1, int param_2, undefined8 *param_3, undefined4 *param_4)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar9 = (undefined8 *)((int)param_1 + param_2);
  uVar3 = *puVar9;
  uVar4 = puVar9[1];
  puVar9 = (undefined8 *)((int)puVar9 + param_2);
  uVar5 = *puVar9;
  uVar6 = puVar9[1];
  uVar7 = *(undefined8 *)((int)puVar9 + param_2);
  uVar8 = *(undefined8 *)((int)puVar9 + param_2 + 8);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  param_3[4] = uVar5;
  param_3[5] = uVar6;
  param_3[6] = uVar7;
  param_3[7] = uVar8;
  bVar22 = (byte)uVar2;
  bVar20 = (byte)uVar1;
  bVar10 = (bVar22 < bVar20) * bVar22 | (bVar22 >= bVar20) * bVar20;
  bVar24 = (byte)((ulonglong)uVar2 >> 8);
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar12 = (bVar24 < bVar20) * bVar24 | (bVar24 >= bVar20) * bVar20;
  bVar26 = (byte)((ulonglong)uVar2 >> 0x10);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar13 = (bVar26 < bVar20) * bVar26 | (bVar26 >= bVar20) * bVar20;
  bVar28 = (byte)((ulonglong)uVar2 >> 0x18);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar14 = (bVar28 < bVar20) * bVar28 | (bVar28 >= bVar20) * bVar20;
  bVar30 = (byte)((ulonglong)uVar2 >> 0x20);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar15 = (bVar30 < bVar20) * bVar30 | (bVar30 >= bVar20) * bVar20;
  bVar32 = (byte)((ulonglong)uVar2 >> 0x28);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar16 = (bVar32 < bVar20) * bVar32 | (bVar32 >= bVar20) * bVar20;
  bVar34 = (byte)((ulonglong)uVar2 >> 0x30);
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar18 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar17 = (bVar34 < bVar20) * bVar34 | (bVar34 >= bVar20) * bVar20;
  bVar11 = (byte)((ulonglong)uVar2 >> 0x38);
  bVar18 = (bVar11 < bVar18) * bVar11 | (bVar11 >= bVar18) * bVar18;
  uVar1 = *param_3;
  bVar20 = (byte)uVar1;
  bVar19 = (bVar22 < bVar20) * bVar20 | (bVar22 >= bVar20) * bVar22;
  bVar20 = (byte)((ulonglong)uVar1 >> 8);
  bVar21 = (bVar24 < bVar20) * bVar20 | (bVar24 >= bVar20) * bVar24;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x10);
  bVar23 = (bVar26 < bVar20) * bVar20 | (bVar26 >= bVar20) * bVar26;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x18);
  bVar25 = (bVar28 < bVar20) * bVar20 | (bVar28 >= bVar20) * bVar28;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x20);
  bVar27 = (bVar30 < bVar20) * bVar20 | (bVar30 >= bVar20) * bVar30;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x28);
  bVar29 = (bVar32 < bVar20) * bVar20 | (bVar32 >= bVar20) * bVar32;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x30);
  bVar31 = (bVar34 < bVar20) * bVar20 | (bVar34 >= bVar20) * bVar34;
  bVar20 = (byte)((ulonglong)uVar1 >> 0x38);
  bVar33 = (bVar11 < bVar20) * bVar20 | (bVar11 >= bVar20) * bVar11;
  bVar20 = (byte)uVar3;
  bVar11 = (bVar20 < bVar10) * bVar20 | (bVar20 >= bVar10) * bVar10;
  bVar22 = (byte)((ulonglong)uVar3 >> 8);
  bVar10 = (bVar22 < bVar12) * bVar22 | (bVar22 >= bVar12) * bVar12;
  bVar24 = (byte)((ulonglong)uVar3 >> 0x10);
  bVar12 = (bVar24 < bVar13) * bVar24 | (bVar24 >= bVar13) * bVar13;
  bVar26 = (byte)((ulonglong)uVar3 >> 0x18);
  bVar13 = (bVar26 < bVar14) * bVar26 | (bVar26 >= bVar14) * bVar14;
  bVar28 = (byte)((ulonglong)uVar3 >> 0x20);
  bVar14 = (bVar28 < bVar15) * bVar28 | (bVar28 >= bVar15) * bVar15;
  bVar30 = (byte)((ulonglong)uVar3 >> 0x28);
  bVar15 = (bVar30 < bVar16) * bVar30 | (bVar30 >= bVar16) * bVar16;
  bVar32 = (byte)((ulonglong)uVar3 >> 0x30);
  bVar16 = (bVar32 < bVar17) * bVar32 | (bVar32 >= bVar17) * bVar17;
  bVar34 = (byte)((ulonglong)uVar3 >> 0x38);
  bVar17 = (bVar34 < bVar18) * bVar34 | (bVar34 >= bVar18) * bVar18;
  bVar18 = (bVar19 < bVar20) * bVar20 | (bVar19 >= bVar20) * bVar19;
  bVar19 = (bVar21 < bVar22) * bVar22 | (bVar21 >= bVar22) * bVar21;
  bVar21 = (bVar23 < bVar24) * bVar24 | (bVar23 >= bVar24) * bVar23;
  bVar23 = (bVar25 < bVar26) * bVar26 | (bVar25 >= bVar26) * bVar25;
  bVar25 = (bVar27 < bVar28) * bVar28 | (bVar27 >= bVar28) * bVar27;
  bVar27 = (bVar29 < bVar30) * bVar30 | (bVar29 >= bVar30) * bVar29;
  bVar29 = (bVar31 < bVar32) * bVar32 | (bVar31 >= bVar32) * bVar31;
  bVar31 = (bVar33 < bVar34) * bVar34 | (bVar33 >= bVar34) * bVar33;
  bVar20 = (byte)uVar4;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar4 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar4 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar4 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar4 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar4 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar4 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar4 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar5;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar5 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar5 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar5 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar5 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar5 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar5 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar5 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar6;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar6 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar6 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar6 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar6 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar6 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar6 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar6 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar7;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar7 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar7 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar7 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar7 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar7 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar7 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar7 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar18 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar19 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar21 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar23 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar25 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar27 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar29 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar31 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  bVar20 = (byte)uVar8;
  bVar11 = (bVar20 < bVar11) * bVar20 | (bVar20 >= bVar11) * bVar11;
  bVar22 = (byte)((ulonglong)uVar8 >> 8);
  bVar10 = (bVar22 < bVar10) * bVar22 | (bVar22 >= bVar10) * bVar10;
  bVar24 = (byte)((ulonglong)uVar8 >> 0x10);
  bVar12 = (bVar24 < bVar12) * bVar24 | (bVar24 >= bVar12) * bVar12;
  bVar26 = (byte)((ulonglong)uVar8 >> 0x18);
  bVar13 = (bVar26 < bVar13) * bVar26 | (bVar26 >= bVar13) * bVar13;
  bVar28 = (byte)((ulonglong)uVar8 >> 0x20);
  bVar14 = (bVar28 < bVar14) * bVar28 | (bVar28 >= bVar14) * bVar14;
  bVar30 = (byte)((ulonglong)uVar8 >> 0x28);
  bVar15 = (bVar30 < bVar15) * bVar30 | (bVar30 >= bVar15) * bVar15;
  bVar32 = (byte)((ulonglong)uVar8 >> 0x30);
  bVar16 = (bVar32 < bVar16) * bVar32 | (bVar32 >= bVar16) * bVar16;
  bVar34 = (byte)((ulonglong)uVar8 >> 0x38);
  bVar17 = (bVar34 < bVar17) * bVar34 | (bVar34 >= bVar17) * bVar17;
  bVar20 = (bVar18 < bVar20) * bVar20 | (bVar18 >= bVar20) * bVar18;
  bVar22 = (bVar19 < bVar22) * bVar22 | (bVar19 >= bVar22) * bVar19;
  bVar24 = (bVar21 < bVar24) * bVar24 | (bVar21 >= bVar24) * bVar21;
  bVar26 = (bVar23 < bVar26) * bVar26 | (bVar23 >= bVar26) * bVar23;
  bVar28 = (bVar25 < bVar28) * bVar28 | (bVar25 >= bVar28) * bVar25;
  bVar30 = (bVar27 < bVar30) * bVar30 | (bVar27 >= bVar30) * bVar27;
  bVar32 = (bVar29 < bVar32) * bVar32 | (bVar29 >= bVar32) * bVar29;
  bVar34 = (bVar31 < bVar34) * bVar34 | (bVar31 >= bVar34) * bVar31;
  *param_4 = CONCAT13((bVar17 < bVar13) * bVar17 | (bVar17 >= bVar13) * bVar13,
                      CONCAT12((bVar16 < bVar12) * bVar16 | (bVar16 >= bVar12) * bVar12,
                               CONCAT11((bVar15 < bVar10) * bVar15 | (bVar15 >= bVar10) * bVar10,
                                        (bVar14 < bVar11) * bVar14 | (bVar14 >= bVar11) * bVar11)));
  param_4[1] = CONCAT13((bVar26 < bVar34) * bVar34 | (bVar26 >= bVar34) * bVar26,
                        CONCAT12((bVar24 < bVar32) * bVar32 | (bVar24 >= bVar32) * bVar24,
                                 CONCAT11((bVar22 < bVar30) * bVar30 | (bVar22 >= bVar30) * bVar22,
                                          (bVar20 < bVar28) * bVar28 | (bVar20 >= bVar28) * bVar20))
                       );
  return;
}

// FUN_007ae920 @ 0x007ae920 (SporeApp(V2).c:564623) [ci_lift, unknown_ret]
undefined4 FUN_007ae920_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  *(int *)this = param_1;
  *(int *)((int)this + 8) = param_1 + param_3;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0xc) = param_2 + param_4;
  *(int *)((int)this + 0x10) = param_5;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GetAllocated_e722e0 @ 0x007ae960 (SporeApp(V2).c:564639)
undefined4 GetAllocated_e722e0(int *param_1)
{
  return CONCAT31((int3)((uint)*param_1 >> 8),*(undefined1 *)(*param_1 + 0x1c));
}

// FUN_007ae980 @ 0x007ae980 (SporeApp(V2).c:564647) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007ae980_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212d3e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212d3e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[5] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ae9f0 @ 0x007ae9f0 (SporeApp(V2).c:564674) [ci_lift, unknown_ret]
undefined4 FUN_007ae9f0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140fbf0;
  param_1[1] = &PTR_LAB_0140fbec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007aea30 @ 0x007aea30 (SporeApp(V2).c:564692) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007aea30_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214549();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214549;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[9] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007aeab0 @ 0x007aeab0 (SporeApp(V2).c:564723) [ci_lift, frame]
uint FUN_007aeab0_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x488);
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *pvVar16;
  int iVar17;
  uint uVar18;
  void *pvVar19;
  uint uVar20;
#define local_488 GHIDRA_FVAR(byte, 0x488)
#define local_484 GHIDRA_FVAR(undefined4, 0x484)
#define local_480 GHIDRA_FVAR(int, 0x480)
#define local_47c GHIDRA_FVAR(byte, 0x47c)
#define local_478 GHIDRA_FVAR(undefined4, 0x478)
#define local_474 GHIDRA_FVAR(undefined4, 0x474)
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FVAR(void *, 0x464)
#define local_460 GHIDRA_FVAR(void *, 0x460)
#define local_45c GHIDRA_FVAR(byte, 0x45c)
#define local_45b GHIDRA_FVAR(byte, 0x45b)
#define local_45a GHIDRA_FVAR(byte, 0x45a)
#define local_458 GHIDRA_FVAR(uint, 0x458)
#define bStack_453 GHIDRA_FVAR(byte, 0x453)
#define bStack_452 GHIDRA_FVAR(byte, 0x452)
#define bStack_451 GHIDRA_FVAR(byte, 0x451)
#define local_450 GHIDRA_FVAR(uint, 0x450)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_404 GHIDRA_FARR(uint, [257], 0x404)
  
  uVar1 = *(uint *)this;
  uVar2 = *(uint *)((int)this + 4);
  local_404[0] = 0;
  local_458 = 4;
  if (0x27 < param_5) {
    local_458 = 3;
  }
  if (0x3b < param_5) {
    local_458 = 1;
  }
  if (0x45 < param_5) {
    local_458 = 0;
  }
  pvVar16 = (void *)(((uVar2 >> 3 & 0x1f0000 | uVar2 & 0xfc00) >> 2 | uVar2 & 0xf8) >> 3);
  local_460 = (void *)(((uVar1 >> 3 & 0x1f0000 | uVar1 & 0xfc00) >> 2 | uVar1 & 0xf8) >> 3);
  uVar6 = 0x7fffffff;
  local_464 = pvVar16;
  if ((4 < param_5) &&
     (uVar6 = FUN_007ad810(pvVar16,local_404,param_1,0x7fffffff), local_458 < uVar6)) {
    if (param_5 < 10) {
      uVar7 = FUN_007ad810(local_460,local_404,param_1,uVar6);
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
        local_464 = local_460;
        local_460 = pvVar16;
      }
    }
    else {
      local_480 = 0;
      do {
        uVar7 = *(uint *)(param_1 + local_480 * 4);
        pvVar16 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
        iVar11 = 0;
        do {
          uVar7 = *(uint *)(param_1 + iVar11 * 4);
          pvVar19 = (void *)(((uVar7 >> 3 & 0x1f0000 | uVar7 & 0xfc00) >> 2 | uVar7 & 0xf8) >> 3);
          if (((pvVar19 < pvVar16) &&
              (uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
             (uVar6 = uVar7, local_464 = pvVar16, local_460 = pvVar19, uVar7 <= local_458))
          goto LAB_007af43b;
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x10);
        local_480 = local_480 + 1;
      } while (local_480 < 0x10);
    }
  }
  local_434 = 0;
  do {
    uVar7 = uVar6;
    if (10 < param_5) {
      bStack_452 = (byte)(uVar1 >> 0x10);
      uVar7 = uVar2 >> 0x10 & 0xff;
      uVar20 = uVar2 >> 8 & 0xff;
      iVar11 = (uint)bStack_452 * 2 - uVar7;
      bStack_453 = (byte)(uVar1 >> 8);
      iVar12 = (uint)bStack_453 * 2 - uVar20;
      local_488 = (byte)iVar12;
      bVar10 = (iVar12 < 0) - 1U & local_488;
      iVar12 = (uVar1 & 0xff) * 2 - (uVar2 & 0xff);
      iVar17 = uVar7 * 2 - (uint)bStack_452;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45a = local_488;
      }
      else {
        local_45a = 0xff;
      }
      iVar17 = uVar20 * 2 - (uint)bStack_453;
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45b = local_488;
      }
      else {
        local_45b = 0xff;
      }
      iVar17 = (uVar2 & 0xff) * 2 - (uVar1 & 0xff);
      if (iVar17 < 0x100) {
        local_488 = (byte)iVar17;
        local_45c = local_488;
      }
      else {
        local_45c = 0xff;
      }
      iVar11 = ((byte)((iVar11 < 0) - 1U & (byte)iVar11) >> 3) - 1;
      local_488 = (byte)iVar11;
      bVar4 = (iVar11 < 0) - 1U & local_488;
      GHIDRA_PART(ushort, local_484, 2) = 0x1f;
      iVar11 = (bVar10 >> 2) - 1;
      bVar10 = (iVar11 < 0) - 1U & (byte)iVar11;
      iVar11 = ((byte)((iVar12 < 0) - 1U & (byte)iVar12) >> 3) - 1;
      local_488 = (byte)iVar11;
      local_488 = (iVar11 < 0) - 1U & local_488;
      local_450 = (uint)CONCAT21(CONCAT11(bVar4,bVar10),local_488);
      bVar5 = (local_45a >> 3) + 2;
      if (bVar5 < 0x20) {
        GHIDRA_PART(ushort, local_484, 2) = (ushort)bVar5;
      }
      bVar5 = (local_45b >> 2) + 2;
      local_484 = CONCAT22(GHIDRA_PART(ushort, local_484, 2),0x3f00);
      if (bVar5 < 0x40) {
        local_484 = (uint)CONCAT21(GHIDRA_PART(ushort, local_484, 2),bVar5) << 8;
      }
      bVar5 = (local_45c >> 3) + 2;
      local_484 = CONCAT31(GHIDRA_PART(uint3, local_484, 1),0x1f);
      if (bVar5 < 0x20) {
        local_484 = CONCAT31(GHIDRA_PART(uint3, local_484, 1),bVar5);
      }
      if (param_5 < 100) {
        iVar12 = param_5 / 0x32;
        iVar11 = param_5 / 0x28 + 1;
        uVar7 = (uint)local_464 >> 0xb & 0x1f;
        uVar14 = (uint)bVar4;
        uVar20 = uVar7 - iVar12;
        if (uVar20 < uVar14) {
          uVar20 = uVar14;
        }
        uVar8 = (uint)local_464 >> 5 & 0x3f;
        uVar13 = (uint)bVar10;
        uVar18 = uVar8 - iVar12;
        if (uVar13 <= uVar18) {
          bVar10 = (byte)uVar18;
        }
        uVar18 = ((uint)local_464 & 0x1f) - iVar12;
        bVar5 = local_488;
        if (local_488 <= uVar18) {
          bVar5 = (byte)uVar18;
        }
        local_468 = (uint)CONCAT21(CONCAT11((char)uVar20,bVar10),bVar5);
        uVar7 = uVar7 + iVar11;
        uVar18 = (uint)GHIDRA_PART(uchar, local_484, 2);
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          GHIDRA_PART(ushort, local_478, 2) = (ushort)GHIDRA_PART(uchar, local_484, 2);
          if (uVar7 <= uVar18) {
            GHIDRA_PART(ushort, local_478, 2) = (ushort)(byte)uVar7;
          }
        }
        else {
          GHIDRA_PART(ushort, local_478, 2) = 0x1f;
        }
        uVar3 = GHIDRA_PART(ushort, local_478, 2);
        uVar20 = (uint)GHIDRA_PART(uchar, local_484, 1);
        uVar8 = iVar11 + uVar8;
        uVar7 = uVar20;
        if (uVar8 <= uVar20) {
          uVar7 = uVar8;
        }
        if (uVar7 < 0x40) {
          local_478 = (uint)CONCAT21(GHIDRA_PART(ushort, local_478, 2),GHIDRA_PART(uchar, local_484, 1)) << 8;
          if (uVar8 <= uVar20) {
            local_478 = (uint)CONCAT21(uVar3,(char)uVar8) << 8;
          }
        }
        else {
          local_478 = CONCAT22(GHIDRA_PART(ushort, local_478, 2),0x3f00);
        }
        uVar7 = ((uint)local_464 & 0x1f) + iVar11;
        uVar18 = local_484 & 0xff;
        uVar20 = uVar18;
        if (uVar7 <= uVar18) {
          uVar20 = uVar7;
        }
        if (uVar20 < 0x20) {
          local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),(undefined1)local_484);
          if (uVar7 <= uVar18) {
            local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),(char)uVar7);
          }
        }
        else {
          local_478 = CONCAT31(GHIDRA_PART(uint3, local_478, 1),0x1f);
        }
        uVar20 = (uint)local_460 >> 0xb & 0x1f;
        uVar7 = uVar20 - iVar12;
        if (uVar14 <= uVar7) {
          bVar4 = (byte)uVar7;
        }
        uVar14 = (uint)local_460 >> 5 & 0x3f;
        uVar7 = uVar14 - iVar12;
        if (uVar7 < uVar13) {
          uVar7 = uVar13;
        }
        uVar18 = ((uint)local_460 & 0x1f) - iVar12;
        if (uVar18 < local_488) {
          uVar18 = (uint)local_488;
        }
        local_470 = (uint)CONCAT21(CONCAT11(bVar4,(char)uVar7),(char)uVar18);
        uVar20 = uVar20 + iVar11;
        uVar7 = (uint)GHIDRA_PART(uchar, local_484, 2);
        if (uVar20 <= GHIDRA_PART(uchar, local_484, 2)) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          local_47c = GHIDRA_PART(uchar, local_484, 2);
          if (uVar20 <= GHIDRA_PART(uchar, local_484, 2)) {
            local_47c = (byte)uVar20;
          }
          GHIDRA_PART(ushort, local_474, 2) = (ushort)local_47c;
        }
        else {
          GHIDRA_PART(ushort, local_474, 2) = 0x1f;
        }
        uVar14 = uVar14 + iVar11;
        uVar7 = (uint)GHIDRA_PART(uchar, local_484, 1);
        if (uVar14 <= GHIDRA_PART(uchar, local_484, 1)) {
          uVar7 = uVar14;
        }
        if (uVar7 < 0x40) {
          local_47c = GHIDRA_PART(uchar, local_484, 1);
          if (uVar14 <= GHIDRA_PART(uchar, local_484, 1)) {
            local_47c = (byte)uVar14;
          }
          local_474 = (uint)CONCAT21(GHIDRA_PART(ushort, local_474, 2),local_47c) << 8;
        }
        else {
          local_474 = CONCAT22(GHIDRA_PART(ushort, local_474, 2),0x3f00);
        }
        uVar20 = ((uint)local_460 & 0x1f) + iVar11;
        uVar7 = local_484 & 0xff;
        if (uVar20 <= (local_484 & 0xff)) {
          uVar7 = uVar20;
        }
        if (uVar7 < 0x20) {
          if ((local_484 & 0xff) < uVar20) {
            local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),(undefined1)local_484);
          }
          else {
            local_47c = (byte)uVar20;
            local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),local_47c);
          }
        }
        else {
          local_474 = CONCAT31(GHIDRA_PART(uint3, local_474, 1),0x1f);
        }
      }
      else {
        local_468 = local_450;
        local_470 = local_450;
        local_478 = local_484;
        local_474 = local_484;
      }
      if (0x13 < param_5) {
        for (uVar20 = (uint)GHIDRA_PART(uchar, local_468, 2); uVar20 <= GHIDRA_PART(uchar, local_478, 2); uVar20 = uVar20 + 1) {
          uVar14 = local_468 & 0xff;
          if (uVar14 <= (local_478 & 0xff)) {
            do {
              uVar18 = (uint)GHIDRA_PART(uchar, local_468, 1);
              if (uVar18 <= GHIDRA_PART(uchar, local_478, 1)) {
                do {
                  pvVar16 = (void *)((uVar20 << 6 | uVar18) << 5 | uVar14);
                  if (((local_460 < pvVar16) &&
                      (uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_464 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= GHIDRA_PART(uchar, local_478, 1));
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 <= (local_478 & 0xff));
          }
        }
      }
      uVar7 = uVar6;
      if (0x18 < param_5) {
        uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
        if (uVar20 <= GHIDRA_PART(uchar, local_474, 2)) {
          do {
            for (uVar14 = local_470 & 0xff; uVar14 <= (local_474 & 0xff); uVar14 = uVar14 + 1) {
              uVar18 = (uint)GHIDRA_PART(uchar, local_470, 1);
              if (uVar18 <= GHIDRA_PART(uchar, local_474, 1)) {
                do {
                  pvVar16 = (void *)((uVar18 | uVar20 << 6) << 5 | uVar14);
                  if (((pvVar16 < local_464) &&
                      (uVar7 = FUN_007ad810(local_464,local_404,param_1,uVar6), uVar7 < uVar6)) &&
                     (uVar6 = uVar7, local_460 = pvVar16, uVar7 <= local_458)) goto LAB_007af43b;
                  uVar18 = uVar18 + 1;
                } while (uVar18 <= GHIDRA_PART(uchar, local_474, 1));
              }
            }
            uVar20 = uVar20 + 1;
            uVar7 = uVar6;
          } while (uVar20 <= GHIDRA_PART(uchar, local_474, 2));
        }
      }
      if (0x1d < param_5) {
        uVar6 = (uint)GHIDRA_PART(uchar, local_468, 2);
        if (uVar6 <= GHIDRA_PART(uchar, local_478, 2)) {
          uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
          do {
            for (; uVar20 <= GHIDRA_PART(uchar, local_474, 2); uVar20 = uVar20 + 1) {
              if (((uVar20 < uVar6) || (0x31 < param_5)) &&
                 (uVar14 = FUN_007ade70(param_1,uVar6,uVar20), uVar14 < uVar7)) {
                uVar14 = local_468 & 0xff;
                if (uVar14 <= (local_478 & 0xff)) {
                  do {
                    if ((local_470 & 0xff) <= (local_474 & 0xff)) {
                      uVar18 = local_470 & 0xff;
                      do {
                        uVar8 = FUN_007ae0b0(param_1,uVar14 | uVar6 << 0xb,uVar20 << 0xb | uVar18);
                        if (uVar8 < uVar7) {
                          uVar8 = (uint)GHIDRA_PART(uchar, local_468, 1);
                          if (uVar8 <= GHIDRA_PART(uchar, local_478, 1)) {
                            do {
                              pvVar16 = (void *)((uVar6 << 6 | uVar8) << 5 | uVar14);
                              if ((uint)GHIDRA_PART(uchar, local_470, 1) <= (uint)GHIDRA_PART(uchar, local_474, 1)) {
                                uVar13 = uVar7;
                                uVar15 = (uint)GHIDRA_PART(uchar, local_470, 1);
                                do {
                                  pvVar19 = (void *)((uVar20 << 6 | uVar15) << 5 | uVar18);
                                  if ((pvVar19 < pvVar16) || (uVar7 = uVar13, 0x3b < param_5)) {
                                    uVar7 = FUN_007ad810(pvVar16,local_404,param_1,uVar13);
                                    if (uVar7 < uVar13) {
                                      local_464 = pvVar16;
                                      local_460 = pvVar19;
                                      if (uVar7 <= local_458) goto LAB_007af43b;
                                    }
                                    else {
                                      uVar9 = uVar7 - uVar13;
                                      uVar7 = uVar13;
                                      if (0x10 < uVar9) {
                                        uVar15 = uVar15 + 1;
                                      }
                                    }
                                  }
                                  uVar15 = uVar15 + 1;
                                  uVar13 = uVar7;
                                } while (uVar15 <= GHIDRA_PART(uchar, local_474, 1));
                              }
                              uVar8 = uVar8 + 1;
                            } while (uVar8 <= GHIDRA_PART(uchar, local_478, 1));
                          }
                        }
                        else if (0x1000 < uVar8 - uVar7) {
                          uVar18 = uVar18 + 1;
                        }
                        uVar18 = uVar18 + 1;
                      } while (uVar18 <= (local_474 & 0xff));
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 <= (local_478 & 0xff));
                }
              }
            }
            uVar6 = uVar6 + 1;
            uVar20 = (uint)GHIDRA_PART(uchar, local_470, 2);
          } while (uVar6 <= GHIDRA_PART(uchar, local_478, 2));
        }
      }
      if (param_5 == 100) break;
    }
    local_434 = local_434 + 1;
    uVar6 = uVar7;
  } while (local_434 < 1);
LAB_007af43b: ;
  pvVar16 = local_464;
  if (((param_4 == 0) && (bStack_451 = (byte)(uVar1 >> 0x18), bStack_451 < 0x80)) &&
     (local_460 < local_464)) {
    pvVar16 = local_460;
    local_460 = local_464;
  }
  *param_2 = pvVar16;
  *param_3 = local_460;
  return uVar7;
}
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_45b
#undef local_45a
#undef local_458
#undef bStack_453
#undef bStack_452
#undef bStack_451
#undef local_450
#undef local_434
#undef local_404

// FUN_007af490 @ 0x007af490 (SporeApp(V2).c:565136) [ci_lift, frame, regvars]
void FUN_007af490_ghidra(ushort *param_1, undefined8 *param_2, int param_3, int param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x68);
  int extraout_EDX;
#define local_64 GHIDRA_FVAR(undefined8 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [17], 0x48)
  
  local_64 = param_2;
  if (0 < param_4) {
    local_60 = param_4;
    do {
      FUN_007ae840(local_64,param_3,(undefined8 *)local_48,&local_50);
      if (extraout_EDX == 0) {
        if ((param_5 & 0x200) != 0) {
          FUN_007ae660((void *)(local_50 >> 0x18),(int)local_48);
          goto LAB_007af523;
        }
      }
      else {
        FUN_007ae5b0();
LAB_007af523: ;
        param_1 = param_1 + 4;
      }
      if ((param_6 < 10) && (param_5 != 0)) {
        if ((4 < param_6) && ((local_4c - local_50 & 0xf8f8f8) != 0)) {
          FUN_007ae2a0(&local_50);
        }
        FUN_007adcf0((int)local_48,param_1,local_50,local_4c);
      }
      else {
        FUN_007aeab0(&local_50,(int)local_48,&local_54,&local_58,param_5,param_6);
        FUN_007ada40(local_48,(char *)param_1,local_54,local_58,param_5);
      }
      local_64 = local_64 + 2;
      param_1 = param_1 + 4;
      local_60 = local_60 + -1;
    } while (local_60 != 0);
  }
  return;
}
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48

// do_move_start_e73480 @ 0x007af5d0 (SporeApp(V2).c:565185) [ci_lift, unknown_ret]
undefined4 do_move_start_e73480_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    }
    param_3 = param_3 + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_fill_e73540 @ 0x007af620 (SporeApp(V2).c:565206)
void do_fill_e73540(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_3 + 7);
  }
  return;
}

// FUN_007af670 @ 0x007af670 (SporeApp(V2).c:565224)
void FUN_007af670(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = *param_3;
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        puVar1[1] = param_3[3];
        puVar1[2] = param_3[4];
        puVar1[3] = param_3[5];
        puVar1[4] = param_3[6];
        *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param_3 + 7);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 8;
    } while (param_2 != 0);
  }
  return;
}

// do_copy_e73690 @ 0x007af6d0 (SporeApp(V2).c:565251)
void do_copy_e73690(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return;
}

// FUN_007af720 @ 0x007af720 (SporeApp(V2).c:565270) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007af720_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01214568();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int iVar8;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01214568;
  pvStack_c = ExceptionList;
  local_30 = 0;
  uStack_3c = 0;
  uStack_40 = 1;
  uStack_44 = 2;
  piStack_48 = (int *)0x2;
  piStack_4c = &local_30;
  piVar1 = (int *)(param_1 + 0x24);
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x34))((void *)(*(int *)(param_1 + 0x20)));
  if ((char)uVar3 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_48 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_48 + 8))((void *)(piStack_48));
    }
    ExceptionList = pvStack_24;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(*piStack_48 + 0x18))((void *)(piStack_48));
  uStack_3c = 1;
  uStack_28 = *(undefined4 *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  puStack_2c = &DAT_00000008;
  local_30 = iVar8;
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &uStack_3c,0x18);
  piStack_48 = (int *)0x0;
  if (0 < iVar8) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + (int)piStack_48 * 4);
      if (*(int *)(param_1 + 0x34) == 0) {
        piStack_4c = (int *)(*(int *)(iVar2 + 0x20) * *(int *)(iVar2 + 0x1c) *
                            *(int *)(param_1 + 0x38));
      }
      else {
        iVar5 = *(int *)(iVar2 + 0x20) + 3;
        iVar6 = *(int *)(iVar2 + 0x1c) + 3;
        piStack_4c = (int *)(((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) *
                             ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) * *(int *)(param_1 + 0x34));
      }
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &piStack_4c,4);
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), *(undefined4 *)(iVar2 + 0x28),unaff_EBX);
      piStack_48 = (int *)((int)piStack_48 + 1);
    } while ((int)piStack_48 < iVar8);
  }
  uVar7 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  pvStack_24 = (void *)0xffffffff;
  if (piVar1 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  ExceptionList = puStack_2c;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef piStack_4c
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef local_30
#undef puStack_2c
#undef uStack_28
#undef pvStack_24
#undef uStack_1c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007af8b0 @ 0x007af8b0 (SporeApp(V2).c:565353) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007af8b0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01214590();
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define aiStack_44 GHIDRA_FARR(int, [7], 0x44)
#define aiStack_28 GHIDRA_FARR(int, [7], 0x28)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  puStack_8 = &LAB_01214590;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      if ((*(byte *)(param_1 + 1) & 1) == 0) {
        ExceptionList = &pvStack_c;
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
      }
      puVar4 = param_2;
      piVar5 = (int *)*puVar3;
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        piVar6 = (int *)FUN_0067dd60();
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar4);
      }
      piVar6 = (int *)*puVar4;
      if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
        uVar1 = *(ushort *)(piVar5 + 3);
        uVar2 = *(ushort *)((int)piVar5 + 0xe);
        if (((uVar1 == *(ushort *)(piVar6 + 3)) &&
            (((uVar2 == *(ushort *)((int)piVar6 + 0xe) && (*piVar5 == 0x15)) && (*piVar6 == 0x1c))))
           && (iVar7 = FUN_011ef750(piVar6,2,0), iVar7 != 0)) {
          iVar7 = FUN_011ef750(piVar5,1,0);
          if (iVar7 != 0) {
            uVar11 = (uint)uVar2;
            iVar7 = 0;
            if (uVar11 != 0) {
              uVar12 = (uint)uVar1;
              puStack_58 = (undefined1 *)((uVar11 * 4 + -4) * uVar12 + 3 + aiStack_44[0]);
              do {
                iVar8 = 0;
                if (uVar12 != 0) {
                  puVar10 = puStack_58;
                  do {
                    *(undefined1 *)(((uVar11 - iVar7) + -1) * uVar12 + aiStack_28[0] + iVar8) =
                         *puVar10;
                    iVar8 = iVar8 + 1;
                    puVar10 = puVar10 + 4;
                  } while (iVar8 < (int)uVar12);
                }
                puStack_58 = puStack_58 + uVar12 * -4;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)uVar11);
            }
            rw_graphics_Raster_Unlock(piVar5,(int)aiStack_44);
          }
          rw_graphics_Raster_Unlock(piVar6,(int)aiStack_28);
          FUN_00576620((int *)&param_1);
          uVar9 = FUN_00576620((int *)&param_2);
          ExceptionList = pvStack_c;
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      piVar5 = param_1 + 2;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar7 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2 = param_2 + 2;
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
    LOCK();
    iVar7 = *param_2;
    *param_2 = *param_2;
    UNLOCK();
    if (iVar7 < 1) {
      LOCK();
      *param_2 = *param_2 + 1;
      UNLOCK();
      ExceptionList = pvStack_c;
      return (uint)param_2 & 0xffffff00;
    }
    LOCK();
    *param_2 = *param_2;
    UNLOCK();
  }
  ExceptionList = pvStack_c;
  return (uint)param_2 & 0xffffff00;
}
#undef puStack_58
#undef aiStack_44
#undef aiStack_28
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007afae0 @ 0x007afae0 (SporeApp(V2).c:565479) [code_label, vcall_this]
undefined4 FUN_007afae0(void *this, void *param_1)
{
  extern uint LAB_007ae910();
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  FUN_007ad0c0(*(int *)(iVar2 + iVar1 * 4),*(char **)(iVar2 + -4 + iVar1 * 4));
  if (iVar1 + -1 == 0) {
    pcVar3 = *(code **)((int)param_1 + 0x24);
    uVar6 = *(undefined4 *)((int)param_1 + 0x20);
    *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar4 = 0;
    if (pcVar3 != (code *)0x0) {
      uVar4 = (*pcVar3)(uVar6);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      piVar5 = (int *)SP_MessageServer();
      uVar4 = (**(code **)(*piVar5 + 0x18))
                        ((void *)(piVar5), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(int *)((int)param_1 + 0x1c) = iVar1 + -1;
  uVar6 = FUN_0068f9f0(param_1,&LAB_007ae910,this);
  return uVar6;
}

// FUN_007afb70 @ 0x007afb70 (SporeApp(V2).c:565515) [frame]
int FUN_007afb70(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined8, 0x48)
#define local_40 GHIDRA_FARR(undefined4, [15], 0x40)
  
  iVar1 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  local_4c = (int)(*(uint *)(iVar2 + 0x1c) + 3) >> 2;
  local_50 = param_1 >> 2;
  if (param_1 + 3 < *(int *)(iVar2 + 0x20)) {
    uVar4 = *(uint *)(iVar2 + 0x1c) & 3;
    iVar9 = local_4c;
    if (uVar4 != 0) {
      iVar9 = local_4c + -1;
    }
    if (0 < iVar9) {
      FUN_007af490((ushort *)
                   (local_50 * *(int *)((int)this + 0x1c) * local_4c + *(int *)(iVar1 + 0x28)),
                   (undefined8 *)(*(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4),
                   *(int *)(iVar2 + 0x1c) * 4,iVar9,*(uint *)((int)this + 0x14),
                   *(int *)((int)this + 0x18));
    }
    if (uVar4 != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c);
      iVar3 = iVar9 * 4;
      iVar5 = *(int *)(iVar2 + 0x28) + iVar6 * param_1 * 4;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      local_60 = 4;
      do {
        if (iVar3 < iVar6) {
          uVar7 = *(undefined4 *)(iVar5 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + iVar6 * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar3 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + 4 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar3 + 2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 2) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar3 + 3 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 3) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[2] = uVar7;
        iVar6 = *(int *)(iVar2 + 0x1c);
        puVar8 = puVar8 + 4;
        local_60 = local_60 + -1;
        iVar5 = iVar5 + iVar6 * 4;
      } while (local_60 != 0);
      FUN_007af490((ushort *)
                   ((local_50 * local_4c + iVar9) * *(int *)((int)this + 0x1c) +
                   *(int *)(iVar1 + 0x28)),&local_48,0x10,1,*(uint *)((int)this + 0x14),
                   *(int *)((int)this + 0x18));
    }
    return 4;
  }
  if (*(int *)(iVar2 + 0x20) <= param_1) {
    return 0;
  }
  if (0 < local_4c) {
    local_50 = local_50 * local_4c;
    iVar9 = 2;
    local_60 = 0xc;
    do {
      iVar5 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4;
      local_58 = 0;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      do {
        if (iVar9 + -2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -0xc + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar9 + -1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -8 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar9 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -4 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar9 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        local_58 = local_58 + 1;
        puVar8[2] = uVar7;
        if (local_58 < *(int *)(iVar2 + 0x20)) {
          iVar5 = iVar5 + *(int *)(iVar2 + 0x1c) * 4;
        }
        puVar8 = puVar8 + 4;
      } while (local_58 < 4);
      FUN_007af490((ushort *)(*(int *)((int)this + 0x1c) * local_50 + *(int *)(iVar1 + 0x28)),
                   &local_48,0x10,1,*(uint *)((int)this + 0x14),*(int *)((int)this + 0x18));
      local_60 = local_60 + 0x10;
      local_50 = local_50 + 1;
      iVar9 = iVar9 + 4;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return *(int *)(iVar2 + 0x20) - param_1;
}
#undef local_60
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_40

// FUN_007afe10 @ 0x007afe10 (SporeApp(V2).c:565657) [code_label, vcall_this]
undefined4 FUN_007afe10(void *this, void *param_1)
{
  extern uint LAB_007b0030();
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)((int)param_1 + 0x1c);
  iVar8 = 0;
  uVar2 = (9 < *(int *)((int)this + 0x18)) - 1 & 0x500;
  if (uVar2 != 0xffffff00) {
    do {
      iVar3 = FUN_007afb70(this,iVar7);
      iVar7 = iVar7 + iVar3;
      if (*(int *)(*(int *)((int)this + 0xc) + 0x20) <= iVar7) {
        pcVar1 = *(code **)((int)param_1 + 0x24);
        uVar4 = *(undefined4 *)((int)param_1 + 0x20);
        *(undefined4 *)((int)param_1 + 0x20) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)param_1 + 0x24) = 0;
        uVar5 = 0;
        if (pcVar1 != (code *)0x0) {
          uVar5 = (*pcVar1)(uVar4);
        }
        if (*(int *)((int)this + 0x20) != 0) {
          piVar6 = (int *)SP_MessageServer();
          uVar5 = (**(code **)(*piVar6 + 0x18))
                            ((void *)(piVar6), *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24),0,0
                            );
        }
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar8 = iVar8 + (*(int *)(*(int *)((int)this + 0xc) + 0x1c) >> 2);
    } while (iVar8 < (int)(uVar2 + 0x100));
  }
  *(int *)((int)param_1 + 0x1c) = iVar7;
  uVar4 = FUN_0068f9f0(param_1,&LAB_007b0030,this);
  return uVar4;
}

// FUN_007afec0 @ 0x007afec0 (SporeApp(V2).c:565703)
undefined4 * FUN_007afec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ae980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007afee0 @ 0x007afee0 (SporeApp(V2).c:565715)
undefined4 * FUN_007afee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007aea30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007aff00 @ 0x007aff00 (SporeApp(V2).c:565727) [code_label, regvars, vcall_this]
uint FUN_007aff00(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  extern uint LAB_007b0009();
  extern uint LAB_01214258();
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  iVar3 = *(int *)*param_1;
  uVar5 = *(uint *)(iVar3 + 0x24);
  if (uVar5 == 2) {
    uVar4 = 0x15;
  }
  else if (uVar5 == 4) {
    uVar4 = 0x31545844;
  }
  else if (uVar5 == 5) {
    uVar4 = 0x33545844;
  }
  else {
    if (uVar5 != 6) goto LAB_007b0009;
    uVar4 = 0x35545844;
  }
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     ((void *)(piVar1), param_2,param_3,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
                      param_1[1] - *param_1 >> 2,8,uVar4,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_4 = 0;
  uVar5 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    iVar3 = *param_1;
    this = (void *)*puVar2;
    uVar5 = 0;
    if (param_1[1] - iVar3 >> 2 != 0) {
      do {
        FUN_011f0270(this,*(undefined4 **)(*(int *)(iVar3 + uVar5 * 4) + 0x28),(byte)uVar5);
        iVar3 = *param_1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[1] - iVar3 >> 2));
    }
    *param_4 = puVar2;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
LAB_007b0009: ;
  ExceptionList = local_c;
  return uVar5 & 0xffffff00;
}

// FUN_007b0040 @ 0x007b0040 (SporeApp(V2).c:565797) [code_label, regvars, vcall_this]
int * FUN_007b0040(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    local_4 = 0;
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007b00d0 @ 0x007b00d0 (SporeApp(V2).c:565826)
void FUN_007b00d0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// FUN_007b00f0 @ 0x007b00f0 (SporeApp(V2).c:565840) [ci_lift, unknown_ret]
undefined4 FUN_007b00f0_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140fc04;
  param_1[1] = &PTR_LAB_0140fc00;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b0130 @ 0x007b0130 (SporeApp(V2).c:565858)
void FUN_007b0130(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  FUN_00a23920(param_1 + 3);
  return;
}

// FUN_007b0160 @ 0x007b0160 (SporeApp(V2).c:565869) [code_label, regvars, vcall_this]
void FUN_007b0160(undefined4 *param_1)
{
  extern uint LAB_012145a8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012145a8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1[8] != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)(param_1[8] + 4) + 4))((void *)(param_1[8] + 4));
  }
  local_4 = 0xffffffff;
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  FUN_00a23920(param_1 + 3);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b01d0 @ 0x007b01d0 (SporeApp(V2).c:565894) [code_label, vcall_this]
undefined4 FUN_007b01d0(void *this, void *param_1)
{
  extern uint LAB_007ae910();
  extern uint LAB_007b03d0();
  byte *pbVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(*(int *)((int)this + 0xc) + 0xc);
  iVar6 = *(int *)((int)param_1 + 0x1c);
  FUN_007acfe0(*(int *)(iVar5 + iVar6 * 4 + -4),*(int *)(iVar5 + iVar6 * 4));
  iVar5 = *(int *)((int)this + 0xc);
  iVar6 = iVar6 + 1;
  if (iVar6 < *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2) {
    *(int *)((int)param_1 + 0x1c) = iVar6;
    uVar3 = FUN_0068f9f0(param_1,&LAB_007b03d0,this);
    return uVar3;
  }
  if (*(char *)((int)this + 0x18) != '\0') {
    pbVar1 = *(byte **)(*(int *)(*(int *)(iVar5 + 0xc) + -4 + iVar6 * 4) + 0x28);
    iVar6 = 0xff - (uint)pbVar1[3];
    iVar5 = (uint)*pbVar1 * iVar6 + 0x80;
    *pbVar1 = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + *pbVar1;
    iVar5 = (uint)pbVar1[1] * iVar6 + 0x80;
    pbVar1[1] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[1];
    iVar5 = (uint)pbVar1[2] * iVar6 + 0x80;
    pbVar1[2] = (char)((uint)((iVar5 >> 8) + iVar5) >> 8) + pbVar1[2];
    uVar3 = FUN_0068f9f0(param_1,&LAB_007ae910,this);
    return uVar3;
  }
  pcVar2 = *(code **)((int)param_1 + 0x24);
  uVar3 = *(undefined4 *)((int)param_1 + 0x20);
  *(int *)((int)param_1 + 0x20) = iVar5;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  if (pcVar2 != (code *)0x0) {
    iVar5 = (*pcVar2)(uVar3);
  }
  if (*(int *)((int)this + 0x10) != 0) {
    piVar4 = (int *)SP_MessageServer();
    iVar5 = (**(code **)(*piVar4 + 0x18))
                      ((void *)(piVar4), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),0,0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_007b02f0 @ 0x007b02f0 (SporeApp(V2).c:565943)
void FUN_007b02f0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0140fc2c;
  param_1[1] = &PTR_LAB_0140fc28;
  FUN_0070f520((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0070f520((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_007b0370 @ 0x007b0370 (SporeApp(V2).c:565967)
int * FUN_007b0370(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  FUN_004e8ee0(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// FUN_007b03e0 @ 0x007b03e0 (SporeApp(V2).c:565984)
undefined4 * FUN_007b03e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  FUN_00a23920((int *)((int)this + 0xc));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0410 @ 0x007b0410 (SporeApp(V2).c:565998)
undefined4 * FUN_007b0410(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b0160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0430 @ 0x007b0430 (SporeApp(V2).c:566012) [ci_lift, code_label, regvars, vcall_this]
uint FUN_007b0430_ghidra(int *param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_007b0030();
  extern uint LAB_012145d8();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBP;
  undefined4 *unaff_retaddr;
  int local_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  puStack_8 = &LAB_012145d8;
  local_c = ExceptionList;
  if (param_1[9] != 2) {
    return (uint)ExceptionList & 0xffffff00;
  }
  if (param_2 == 4) {
    local_1c = 8;
  }
  else if (param_2 == 5) {
    local_1c = 0x10;
  }
  else {
    if (param_2 - 6U != 0) {
      return param_2 - 6U & 0xffffff00;
    }
    local_1c = 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar4 = (int *)FUN_0068f4d0();
  piVar7 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_00690120((int)piVar7);
  }
  uVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_1);
  if ((char)uVar5 != '\0') {
    iVar8 = piVar3[7];
    iVar1 = piVar3[8];
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00704b30(puVar6);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar7[7] = piVar3[7];
    piVar7[8] = piVar3[8];
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
    piVar7[9] = (int)param_1;
    iVar8 = DoAllocateBuckets_e68c90((iVar1 + 3 >> 2) * (iVar8 + 3 >> 2) * unaff_EBP,"Graphics",0);
    piVar7[10] = iVar8;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007ae9f0(puVar6);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar2 = (int *)piVar4[3];
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
    if (piVar3 != piVar2) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4[3] = (int)piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = (int *)piVar4[4];
    if (piVar7 != piVar3) {
      (**(code **)*piVar7)((void *)(piVar7));
      piVar4[4] = (int)piVar7;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar4[5] = local_1c;
    piVar4[6] = param_2;
    piVar4[7] = unaff_EBP;
    piVar4[8] = 0;
    piVar3 = (int *)piVar4[9];
    if (piVar3 != (int *)0x0) {
      piVar4[9] = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    FUN_0068f9b0(unaff_retaddr,piVar4);
    unaff_retaddr[7] = 0;
    *unaff_retaddr = &LAB_007b0030;
    unaff_retaddr[1] = piVar4;
    *param_3 = unaff_retaddr;
    GHIDRA_PART(uchar, puStack_8, 0) = 1;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
    uVar9 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
    ExceptionList = pvStack_10;
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (unaff_retaddr != (undefined4 *)0x0) {
    uVar5 = FUN_00690120((int)unaff_retaddr);
  }
  ExceptionList = pvStack_10;
  return uVar5 & 0xffffff00;
}

// FUN_007b07e0 @ 0x007b07e0 (SporeApp(V2).c:566195) [code_label, regvars]
undefined4 * FUN_007b07e0(void *this, uint param_1)
{
  extern uint LAB_01214619();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214619;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140fc2c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140fc28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_4 = 3;
  if (-1 < (int)param_1) {
    FUN_004e0880((undefined4 *)((int)this + 0x20),param_1);
    FUN_004e0880((undefined4 *)((int)this + 0xc),param_1);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007b0870 @ 0x007b0870 (SporeApp(V2).c:566226)
undefined4 * FUN_007b0870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b02f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b0890 @ 0x007b0890 (SporeApp(V2).c:566238)
void FUN_007b0890(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Graphics",0);
    }
    do_move_start_e73480(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 8;
  }
  return;
}

// FUN_007b0920 @ 0x007b0920 (SporeApp(V2).c:566266)
int FUN_007b0920(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
  }
  FUN_007b0040(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007b0980 @ 0x007b0980 (SporeApp(V2).c:566283)
int * FUN_007b0980(void *this, int *param_1)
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
      piVar5 = FUN_007b0370(uVar7,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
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
      FUN_0042f530(piVar1,piVar1 + uVar6,piVar2);
      FUN_004e8ee0(&param_1,(int *)(*piVar5 +
                                   ((int)*(int **)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar5[1],*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    piVar5 = FUN_0042f530(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_007b0a70 @ 0x007b0a70 (SporeApp(V2).c:566330)
void FUN_007b0a70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 8;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-8];
      puVar3[1] = puVar3[-7];
      puVar3[2] = puVar3[-6];
      puVar3[3] = puVar3[-5];
      puVar3[4] = puVar3[-4];
      puVar3[5] = puVar3[-3];
      puVar3[6] = puVar3[-2];
      *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(puVar3 + -1);
    }
    do_copy_e73690((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 5;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007b0b4e;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 5,"Graphics",0);
LAB_007b0b4e: ;
  puVar4 = (undefined4 *)do_move_start_e73480(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
    puVar4[4] = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[6] = param_2[6];
    *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(param_2 + 7);
  }
  uVar5 = do_move_start_e73480(param_1,*(undefined4 **)((int)this + 4),puVar4 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 8;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_007b0be0 @ 0x007b0be0 (SporeApp(V2).c:566404) [frame]
void FUN_007b0be0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 5) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 5;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Graphics",0);
    }
    iVar7 = do_move_start_e73480(*(undefined4 **)this,param_1,puVar3);
    FUN_007af670(iVar7,uVar2,param_3);
    uVar4 = do_move_start_e73480(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x20 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_1c = param_3[1];
    local_18 = param_3[2];
    local_14 = param_3[3];
    local_10 = param_3[4];
    local_c = param_3[5];
    uVar5 = iVar7 - (int)param_1 >> 5;
    local_8 = param_3[6];
    local_4 = *(undefined1 *)(param_3 + 7);
    if (uVar5 <= param_2) {
      iVar7 = param_2 - uVar5;
      FUN_007af670((int)puVar3,iVar7,&local_20);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x20;
      FUN_0076de20(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x20;
      do_fill_e73540(puVar1,puVar3,&local_20);
      return;
    }
    iVar6 = param_2 * 0x20;
    iVar7 = param_2 * -8;
    FUN_0076de20(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_e73690((int)param_1,(int)(puVar3 + iVar7),puVar3);
    do_fill_e73540(puVar1,puVar1 + uVar2 * 8,&local_20);
    return;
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

// FUN_007b0da0 @ 0x007b0da0 (SporeApp(V2).c:566488)
void FUN_007b0da0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_007b0920(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_006782c0(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006782c0(param_1,param_1 + uVar5,piVar4);
  FUN_007b0040((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_007b0e60 @ 0x007b0e60 (SporeApp(V2).c:566529) [frame]
void FUN_007b0e60(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  *(undefined1 *)(param_1 * 0x20 + 0x1c + *(int *)this) = 0;
  iVar1 = *(int *)this;
  iVar3 = *(int *)(iVar1 + 0x10 + param_1 * 0x20);
  while( true ) {
    if (iVar3 < 0) {
      return;
    }
    iVar3 = iVar3 * 0x20;
    local_4 = *(int *)(iVar1 + 0x14 + iVar3);
    param_1 = *(int *)(iVar1 + 0x18 + iVar3);
    iVar4 = local_4 * 0x20 + iVar1;
    if (-1 < *(int *)(iVar4 + 0x14)) {
      return;
    }
    if (*(char *)(iVar4 + 0x1c) != '\0') {
      return;
    }
    iVar4 = iVar1 + param_1 * 0x20;
    if (-1 < *(int *)(iVar4 + 0x14)) break;
    if (*(char *)(iVar4 + 0x1c) != '\0') {
      return;
    }
    *(undefined4 *)(iVar1 + 0x14 + iVar3) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x18 + *(int *)this) = 0xffffffff;
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar2 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = local_4;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x14),piVar2,&local_4);
    }
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar2 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x14),piVar2,&param_1);
    }
    iVar1 = *(int *)this;
    iVar3 = *(int *)(iVar1 + 0x10 + iVar3);
  }
  return;
}
#undef local_4

// FUN_007b0f40 @ 0x007b0f40 (SporeApp(V2).c:566590)
void FUN_007b0f40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
      return;
    }
  }
  else {
    FUN_007b0a70(this,puVar1,param_1);
  }
  return;
}

// FUN_007b0fa0 @ 0x007b0fa0 (SporeApp(V2).c:566618) [ci_lift, frame, unknown_ret]
undefined4 FUN_007b0fa0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(undefined4 **)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  do_copy_e73640(puVar2,puVar2,puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar2 - (int)puVar1 >> 5) * -0x20;
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_007b0890(this,0x10);
  FUN_004e0880((void *)((int)this + 0x14),0x10);
  local_20 = 0;
  local_1c = 0;
  local_4 = 0;
  local_14 = param_2;
  local_18 = param_1;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_007b0f40(this,&local_20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b1040 @ 0x007b1040 (SporeApp(V2).c:566658) [frame]
void FUN_007b1040(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 5;
  if (uVar3 < param_1) {
    FUN_007b0be0(this,puVar1,param_1 - uVar3,local_20);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x20 + *(int *)this);
  do_copy_e73640(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 5) * -0x20;
  return;
}
#undef local_20

// FUN_007b10a0 @ 0x007b10a0 (SporeApp(V2).c:566680)
int FUN_007b10a0(int *param_1)
{
  int iVar1;
  
  if (param_1[5] != param_1[6]) {
    iVar1 = *(int *)(param_1[6] + -4);
    param_1[6] = param_1[6] + -4;
    return iVar1;
  }
  iVar1 = param_1[1] - *param_1 >> 5;
  FUN_007b1040(param_1,iVar1 + 1);
  return iVar1;
}

// FUN_007b10d0 @ 0x007b10d0 (SporeApp(V2).c:566697) [ci_lift, code_label, regvars, vcall_this]
undefined1 FUN_007b10d0_ghidra(int *param_1, int *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_007b0020();
  extern uint LAB_01214640();
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  int local_1c;
  int local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214640;
  local_c = ExceptionList;
  piVar7 = (int *)*param_1;
  iVar1 = *piVar7;
  uVar2 = *(uint *)(iVar1 + 0x1c);
  iVar10 = param_1[1] - (int)piVar7 >> 2;
  if ((uVar2 != *(uint *)(iVar1 + 0x20)) || ((uVar2 & uVar2 - 1) != 0)) {
    return 0;
  }
  iVar11 = 1;
  if (1 < iVar10) {
    do {
      iVar3 = piVar7[1];
      iVar4 = *piVar7;
      if (*(int *)(iVar3 + 0x24) != *(int *)(iVar4 + 0x24)) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x1c) != *(int *)(iVar4 + 0x1c) / 2) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x20) != *(int *)(iVar4 + 0x20) / 2) {
        return 0;
      }
      iVar11 = iVar11 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar11 < iVar10);
  }
  local_14 = 0;
  local_18 = 0;
  switch(*(undefined4 *)(iVar1 + 0x24)) {
  case 1: ;
    local_1c = 0x1c;
    local_14 = 1;
    break;
  case 2: ;
    local_1c = 0x15;
    local_14 = 4;
    break;
  default: ;
    return 0;
  case 4: ;
    local_1c = 0x31545844;
    local_18 = 8;
    break;
  case 5: ;
    local_1c = 0x33545844;
    goto LAB_007b11c8;
  case 6: ;
    local_1c = 0x35545844;
LAB_007b11c8: ;
    local_18 = 0x10;
  }
  ExceptionList = &local_c;
  piVar7 = (int *)DoAllocateBuckets_e68c90(0x3c,"Graphics",0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    *piVar7 = (int)&PTR_purecall_013f1ab0;
    piVar7[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar7[2] = 0;
    UNLOCK();
    *piVar7 = (int)&PTR_FUN_0140fc18;
    piVar7[1] = (int)&PTR_LAB_0140fc14;
    piVar7[8] = 0;
    piVar7[9] = 0;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  local_4 = 0;
  FUN_007b0da0(piVar7 + 3,(int *)*param_1,(int *)param_1[1]);
  iVar10 = param_3;
  iVar1 = piVar7[8];
  if (param_3 != iVar1) {
    if (param_3 != 0) {
      (*(code *)**(undefined4 **)(param_3 + 4))((void *)(param_3 + 4));
    }
    piVar7[8] = iVar10;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
    }
  }
  piVar7[9] = *param_2;
  piVar7[10] = param_2[1];
  piVar7[0xb] = param_2[2];
  piVar7[0xc] = local_1c;
  piVar7[0xd] = local_18;
  piVar7[0xe] = local_14;
  if (param_4 == '\0') {
    uVar9 = FUN_007af720((int)piVar7);
    uVar12 = (undefined1)uVar9;
  }
  else {
    param_1 = (int *)0x0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    piVar8 = (int *)FUN_0068f4d0();
    piVar5 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      FUN_00690120((int)piVar5);
    }
    cVar6 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), &param_1);
    uVar12 = cVar6 != '\0';
    if ((bool)uVar12) {
      FUN_0068f9b0(param_1,piVar7);
      *param_1 = (int)&LAB_007b0020;
      param_1[1] = (int)piVar7;
      param_1[6] = 4;
      FUN_006b47a0(param_1);
      FUN_006909b0((int)param_1);
    }
    local_4 = local_4 & 0xffffff00;
    if (param_1 != (int *)0x0) {
      FUN_00690120((int)param_1);
    }
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar7 + 4))((void *)(piVar7));
  ExceptionList = local_c;
  return uVar12;
}

// FUN_007b13b0 @ 0x007b13b0 (SporeApp(V2).c:566853) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007b13b0_ghidra(undefined4 *param_1, uint param_2_, int param_3_)
{
  GHIDRA_FRAME(0x28);
  undefined1 param_2 = (undefined1)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_007b03d0();
  extern uint LAB_007b158b();
  extern uint LAB_0121469c();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *unaff_ESI;
  int *piVar8;
  uint uVar9;
  int *unaff_retaddr;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121469c;
  local_c = ExceptionList;
  uVar4 = param_1[7];
  if (((uVar4 != param_1[8]) || ((uVar4 & uVar4 - 1) != 0)) ||
     (((param_3 != '\0' || (param_1[9] != 1)) && (param_1[9] != 2)))) {
    return uVar4 & 0xffffff00;
  }
  uVar9 = 0;
  for (; uVar4 != 0; uVar4 = (int)uVar4 >> 1) {
    uVar9 = uVar9 + 1;
  }
  local_24 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  local_1c = (int *)uVar9;
  piVar5 = (int *)FUN_0068f4d0();
  iVar2 = local_24;
  if (local_24 != 0) {
    local_24 = 0;
    FUN_00690120(iVar2);
  }
  uVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &local_24);
  if ((char)uVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_ESI != (undefined4 *)0x0) {
      uVar4 = FUN_00690120((int)unaff_ESI);
    }
    ExceptionList = pvStack_10;
    return uVar4 & 0xffffff00;
  }
  local_1c = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (local_1c == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c[3] = 0;
    local_1c[4] = 0;
    local_1c[5] = 0;
    *local_1c = (int)&PTR_purecall_013f1ab0;
    local_1c[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    local_1c[2] = 0;
    UNLOCK();
    *local_1c = (int)&PTR_FUN_0140fc04;
    local_1c[1] = (int)&PTR_LAB_0140fc00;
  }
  piVar5 = local_1c;
  piStack_18 = local_1c;
  if (local_1c != (int *)0x0) {
    (**(code **)*local_1c)((void *)(local_1c));
  }
  piVar6 = piVar5 + 3;
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  FUN_00421bf0(piVar6,uVar9);
  piVar1 = (int *)*piVar6;
  piVar8 = (int *)*piVar1;
  if (unaff_retaddr != piVar8) {
    (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
    *piVar1 = (int)unaff_retaddr;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  local_24 = 1;
  if (1 < iStack_20) {
    do {
      iVar3 = local_24 * 4;
      iVar2 = *(int *)(*piVar6 + -4 + iVar3);
      if (unaff_retaddr[9] == 1) {
        pvStack_14 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
        puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
        if (pvStack_14 == (void *)0x0) {
LAB_007b158b: ;
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_007a9e10(pvStack_14,*(int *)(iVar2 + 0x1c) / 2,*(int *)(iVar2 + 0x20) / 2);
        }
      }
      else {
        pvStack_14 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
        puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),3);
        if (pvStack_14 == (void *)0x0) goto LAB_007b158b;
        piVar5 = FUN_004328d0(pvStack_14,*(int *)(iVar2 + 0x1c) / 2,*(int *)(iVar2 + 0x20) / 2);
      }
      piVar8 = (int *)(*piVar6 + iVar3);
      piVar1 = (int *)*piVar8;
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
      if (piVar5 != piVar1) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *piVar8 = (int)piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      local_24 = local_24 + 1;
      piVar5 = local_1c;
    } while (local_24 < iStack_20);
  }
  piVar6 = (int *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *piVar6 = (int)&PTR_purecall_013f1ab0;
    piVar6[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar6[2] = 0;
    UNLOCK();
    *piVar6 = (int)&PTR_FUN_0140fbdc;
    piVar6[1] = (int)&PTR_LAB_0140fbd8;
    piVar6[3] = 0;
    piVar6[5] = 0;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  piVar1 = (int *)piVar6[3];
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),4);
  if (piVar5 != piVar1) {
    (**(code **)*piVar5)((void *)(piVar5));
    piVar6[3] = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar6[4] = 0;
  piVar1 = (int *)piVar6[5];
  if (piVar1 != (int *)0x0) {
    piVar6[5] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined1 *)(piVar6 + 6) = param_2;
  FUN_0068f9b0(unaff_ESI,piVar6);
  unaff_ESI[7] = 1;
  *unaff_ESI = &LAB_007b03d0;
  unaff_ESI[1] = piVar6;
  unaff_ESI[6] = 1;
  *param_1 = unaff_ESI;
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  uVar7 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef local_24
#undef iStack_20
#undef local_1c
#undef piStack_18
#undef pvStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1710 @ 0x007b1710 (SporeApp(V2).c:567028) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007b1710_ghidra(undefined4 *param_1, void *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146b8();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar4 = FUN_007b13b0(param_1,(char)&local_10,'\0');
  iVar3 = local_10;
  if ((char)uVar4 == '\0') {
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      FUN_00690120(local_10);
    }
    ExceptionList = local_c;
    return false;
  }
  iVar1 = *(int *)(local_10 + 8);
  *(int *)(iVar1 + 0x10) = param_3;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(iVar1 + 0x14) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 0xc);
  }
  FUN_007b0980(param_2,piVar5);
  FUN_006909b0(iVar3);
  if (param_3 == 0) {
    FUN_006926b0(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = *(int *)(iVar1 + 0xc);
    local_4 = 0xffffffff;
    FUN_00690120(iVar3);
    ExceptionList = local_c;
    return iVar2 == iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00690120(iVar3);
  ExceptionList = local_c;
  return true;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1830 @ 0x007b1830 (SporeApp(V2).c:567093) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007b1830_ghidra(undefined4 *param_1, void *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146b8();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  uVar4 = FUN_007b13b0(param_1,(char)&local_10,'\x01');
  iVar3 = local_10;
  if ((char)uVar4 == '\0') {
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      FUN_00690120(local_10);
    }
    ExceptionList = local_c;
    return false;
  }
  iVar1 = *(int *)(local_10 + 8);
  *(int *)(iVar1 + 0x10) = param_3;
  piVar5 = *(int **)(iVar1 + 0x14);
  if (param_4 != piVar5) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)(iVar1 + 0x14) = param_4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 0xc);
  }
  FUN_007b0980(param_2,piVar5);
  FUN_006909b0(iVar3);
  if (param_3 == 0) {
    FUN_006926b0(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar1 = *(int *)(iVar1 + 0xc);
    local_4 = 0xffffffff;
    FUN_00690120(iVar3);
    ExceptionList = local_c;
    return iVar2 == iVar1;
  }
  local_4 = 0xffffffff;
  FUN_00690120(iVar3);
  ExceptionList = local_c;
  return true;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1950 @ 0x007b1950 (SporeApp(V2).c:567158) [ci_lift, unknown_ret]
undefined4 FUN_007b1950_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  piVar3 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)(param_1 + 0x20);
  piVar3 = (int *)FUN_006f43e0(piVar1,piVar1,piVar2);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar1 - (int)piVar2 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b19c0 @ 0x007b19c0 (SporeApp(V2).c:567180) [code_label, frame, regvars]
ulonglong FUN_007b19c0(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012146d8();
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012146d8;
  local_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0xc);
  ExceptionList = &local_c;
  if (iVar3 != *(int *)(param_1 + 0x10)) {
    do {
      local_10 = *(int **)(*(int *)(param_1 + 0x10) + -4);
      if ((*(byte *)(local_10 + 1) & 1) == 0) {
        ExceptionList = local_c;
        return CONCAT44(local_10,iVar3) & 0xffffffffffffff00;
      }
      piVar2 = local_10 + 2;
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      piVar1 = *(int **)(param_1 + 0x24);
      local_4 = 0;
      if (piVar1 < *(int **)(param_1 + 0x28)) {
        *(int **)(param_1 + 0x24) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)local_10;
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80((void *)(param_1 + 0x20),piVar1,(int *)&local_10);
      }
      if (local_10 != (int *)0x0) {
        piVar2 = local_10 + 2;
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          local_10 = piVar2;
        }
        else {
          LOCK();
          local_10 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
      param_2 = local_10;
      if (**(int **)(param_1 + 0x10) != 0) {
        piVar2 = (int *)(**(int **)(param_1 + 0x10) + 8);
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
          param_2 = piVar2;
        }
        else {
          LOCK();
          param_2 = (int *)*piVar2;
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      iVar3 = *(int *)(param_1 + 0xc);
    } while (iVar3 != *(int *)(param_1 + 0x10));
  }
  ExceptionList = local_c;
  return CONCAT44(param_2,CONCAT31((int3)((uint)iVar3 >> 8),1));
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b1af0 @ 0x007b1af0 (SporeApp(V2).c:567275) [code_label, regvars]
void FUN_007b1af0(void *this, int param_1)
{
  extern uint LAB_01214258();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    LOCK();
    ExceptionList = &local_c;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    piVar3 = *(int **)((int)this + 0x10);
    local_4 = 0;
    if (piVar3 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    else {
      FUN_00425a80((void *)((int)this + 0xc),piVar3,&param_1);
    }
    if (param_1 != 0) {
      piVar1 = (int *)(param_1 + 8);
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1;
      UNLOCK();
      if (iVar2 < 1) {
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        ExceptionList = local_c;
        return;
      }
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b1bb0 @ 0x007b1bb0 (SporeApp(V2).c:567334) [frame]
int FUN_007b1bb0(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  iVar6 = *(int *)this;
  iVar9 = param_1 * 0x20;
  piVar7 = (int *)(iVar6 + iVar9);
  if (param_2 <= *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9)) {
    while (param_3 <= piVar7[3] - piVar7[1]) {
      if (-1 < piVar7[5]) {
        iVar6 = FUN_007b1bb0(this,*(int *)(*(int *)this + param_1 * 0x20 + 0x14),param_2,param_3);
        if (iVar6 < 0) {
          iVar6 = FUN_007b1bb0(this,*(int *)(*(int *)this + 0x18 + param_1 * 0x20),param_2,param_3);
          return iVar6;
        }
        return iVar6;
      }
      if ((char)piVar7[7] != '\0') {
        return -1;
      }
      if ((piVar7[2] - *piVar7 == param_2) && (piVar7[3] - piVar7[1] == param_3)) {
        *(undefined1 *)(param_1 * 0x20 + 0x1c + *(int *)this) = 1;
        return param_1;
      }
      iVar1 = FUN_007b10a0(this);
      iVar2 = FUN_007b10a0(this);
      *(int *)(iVar9 + 0x14 + *(int *)this) = iVar1;
      *(int *)(iVar9 + 0x18 + *(int *)this) = iVar2;
      iVar6 = *(int *)this;
      iVar8 = (*(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9)) - param_2;
      iVar3 = (*(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9)) - param_3;
      if (iVar3 < iVar8) {
        puVar4 = (undefined4 *)
                 FUN_007ae920(local_20,*(int *)(iVar6 + iVar9),*(int *)(iVar6 + 4 + iVar9),param_2,
                              *(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9),param_1);
        FUN_0076d9a0((void *)(iVar1 * 0x20 + iVar6),puVar4);
        iVar6 = *(int *)this;
        iVar3 = *(int *)(iVar6 + 0xc + iVar9) - *(int *)(iVar6 + 4 + iVar9);
        iVar1 = *(int *)(iVar6 + 4 + iVar9);
        iVar5 = *(int *)(iVar6 + iVar9) + param_2;
      }
      else {
        puVar4 = (undefined4 *)
                 FUN_007ae920(local_20,*(int *)(iVar6 + iVar9),*(int *)(iVar6 + 4 + iVar9),
                              *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9),param_3,param_1)
        ;
        FUN_0076d9a0((void *)(iVar1 * 0x20 + iVar6),puVar4);
        iVar6 = *(int *)this;
        iVar8 = *(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9);
        iVar1 = *(int *)(iVar6 + 4 + iVar9) + param_3;
        iVar5 = *(int *)(iVar6 + iVar9);
      }
      puVar4 = (undefined4 *)FUN_007ae920(local_20,iVar5,iVar1,iVar8,iVar3,param_1);
      FUN_0076d9a0((void *)(iVar2 * 0x20 + iVar6),puVar4);
      iVar6 = *(int *)this;
      param_1 = *(int *)(iVar6 + 0x14 + iVar9);
      iVar9 = param_1 * 0x20;
      piVar7 = (int *)(iVar6 + iVar9);
      if (*(int *)(iVar6 + 8 + iVar9) - *(int *)(iVar6 + iVar9) < param_2) {
        return -1;
      }
    }
  }
  return -1;
}
#undef local_20

// FUN_007b1da0 @ 0x007b1da0 (SporeApp(V2).c:567412) [vcall_this]
void FUN_007b1da0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *param_1,param_1[1],param_1[2],0);
  FUN_007b1af0(this,iVar2);
  return;
}

// FUN_007b1de0 @ 0x007b1de0 (SporeApp(V2).c:567426) [ci_lift, frame, regvars, vcall_this]
void FUN_007b1de0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int iVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar6 = 0;
  local_8 = 0;
  local_c = 0;
  uVar2 = FUN_006a0ae0(param_1,(int *)0x85155a0c,(int)&local_c,&local_8,unaff_EDI);
  if (((char)uVar2 != '\0') && (iVar5 = 0, 0 < local_c)) {
    do {
      puVar1 = (undefined4 *)(iVar6 + local_8);
      piVar3 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), *puVar1,puVar1[1],puVar1[2],0);
      FUN_007b1af0(local_4,iVar4);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007b1e70 @ 0x007b1e70 (SporeApp(V2).c:567459) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007b1e70_ghidra(void *this, int param_1, int param_2)
{
  return (undefined4)FUN_007b1bb0(this,0,param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b1e90 @ 0x007b1e90 (SporeApp(V2).c:567468) [ci_lift, code_label, regvars, vcall_this]
void FUN_007b1e90_ghidra(int *param_1)
{
  extern uint LAB_012146f8();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *unaff_ESI;
  int iVar5;
  void *pvStack_c;
  int *piStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  piStack_8 = (int *)&LAB_012146f8;
  pvStack_c = ExceptionList;
  iVar5 = param_1[2];
  if (iVar5 == 0x40464100) {
    iVar5 = 0x40464200;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)PropertyManager();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *piVar1,iVar5,&param_1);
  if (cVar3 != '\0') {
    FUN_007b1de0(piStack_8);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  ExceptionList = unaff_ESI;
  return;
}

// FUN_007b1f40 @ 0x007b1f40 (SporeApp(V2).c:567510) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_explicit]
int * FUN_007b1f40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffd0;
  int *piVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  void *unaff_EBX;
  uint *puVar8;
  int *unaff_EDI;
  int *piVar9;
  int *piVar10;
#define auStack_68 GHIDRA_FARR(uint, [2], 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined1 *, 0x5c)
  int *piVar11;
  byte bVar12;
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  iVar4 = *param_1;
  puVar8 = (uint *)(uint)*(ushort *)((int)param_1 + 0xe);
  piVar9 = (int *)(uint)*(ushort *)(param_1 + 3);
  if (iVar4 == 0x31545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    puVar3 = (ushort *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,(undefined4 *)puVar3,iVar4,bVar12);
    FUN_007c2880(piVar1,(int)piVar9 * 4,puVar3,((int)piVar9 + 3U >> 2) * 8,piVar9,(int)puVar8);
    puStack_5c = (undefined1 *)0x7b1fe0;
    FUN_00f47380((int)puVar3);
    return piVar1;
  }
  if (iVar4 == 0x33545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    puVar5 = (uint *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,puVar5,iVar4,bVar12);
    FUN_007c2ab0(piVar1,(int)piVar9 * 4,puVar5,((int)piVar9 + 3U >> 2) << 4,piVar9,puVar8);
    puStack_5c = (undefined1 *)0x7b2073;
    FUN_00f47380((int)puVar5);
    return piVar1;
  }
  if (iVar4 == 0x35545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    pbVar6 = (byte *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,(undefined4 *)pbVar6,iVar4,bVar12);
    FUN_007c2ee0(piVar1,(int)piVar9 * 4,pbVar6,((int)piVar9 + 3U >> 2) << 4,piVar9,(int)puVar8);
    puStack_5c = (undefined1 *)0x7b2106;
    FUN_00f47380((int)pbVar6);
    return piVar1;
  }
  uVar2 = FUN_011f0000(param_1,0);
  uVar7 = (uint)*(byte *)(param_1 + 4);
  if (uVar2 == uVar7 * (int)puVar8 * (int)piVar9 >> 3) {
    uVar2 = uVar7 * (int)puVar8 * (int)piVar9 >> 3;
    if (uVar7 < 0x20) {
      uVar2 = ((uVar7 * (int)piVar9 >> 3) + 3 >> 2) * uVar7 * (int)puVar8;
    }
    piVar9 = (int *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    if ((param_1[1] & 0x1009U) == 0x1009) {
      piVar11 = (int *)param_1[2];
      (**(code **)(*piVar11 + 0x48))((void *)(piVar11));
      piVar1 = (int *)&stack0xffffffd0;
      (**(code **)(*unaff_EDI + 0x30))((void *)(unaff_EDI));
      puStack_5c = auStack_14;
      iStack_60 = 2;
      auStack_68[0] = (uint)*(ushort *)((int)param_1 + 0xe);
      (**(code **)(*DAT_016f89d0 + 0x90))(DAT_016f89d0,(short)param_1[3]);
      iVar4 = iStack_60;
      (**(code **)(*DAT_016f89d0 + 0x80))(DAT_016f89d0);
      piVar10 = (int *)0x0;
      (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,auStack_68,0,0x10);
      memcpy(piVar9,unaff_EBX,(uint)*(ushort *)((int)param_1 + 0xe) * iVar4);
      (**(code **)(*piVar11 + 0x38))(piVar11);
      (**(code **)(*piVar1 + 8))(piVar1);
      (**(code **)(*piVar10 + 8))(piVar10);
      return piVar9;
    }
    FUN_011f0440(param_1,piVar9,uVar2,0);
    return piVar9;
  }
  return (int *)0x0;
}
#undef auStack_68
#undef iStack_60
#undef puStack_5c
#undef auStack_14

// FUN_007b2380 @ 0x007b2380 (SporeApp(V2).c:567677) [ci_lift, frame]
bool FUN_007b2380_ghidra(char *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  size_t _Size;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  void *_Dst;
  uint uVar12;
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FARR(byte, [2], 0x40)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_20 GHIDRA_FARR(byte, [2], 0x20)
#define local_1e GHIDRA_FVAR(char, 0x1e)
  
  if (param_2[2] == 0) {
    return false;
  }
  iVar3 = *param_2;
  uVar1 = *(ushort *)(param_2 + 3);
  uVar9 = (uint)uVar1;
  cVar4 = (char)param_2[4];
  uVar2 = *(ushort *)((int)param_2 + 0xe);
  uVar12 = (uint)uVar2;
  if (((iVar3 == 0x31545844) || (iVar3 == 0x33545844)) || (iVar3 == 0x35545844)) {
    cVar4 = ' ';
  }
  if ((param_2[1] & 0x1000U) != 0) {
    _Size = uVar9 * 4;
    iVar3 = uVar12 * 3;
    local_54 = (void *)0x0;
    if (cVar4 == ' ') {
      local_54 = (void *)DoAllocateBuckets_e68c90(iVar3 * _Size * 4,"Graphics",0);
      if (iVar3 != 0) {
        puVar6 = (undefined1 *)((int)local_54 + 2);
        sVar8 = _Size;
        sVar5 = uVar9;
        local_48 = iVar3;
        puVar11 = puVar6;
        do {
          while (sVar5 != 0) {
            puVar6[-2] = 0x7f;
            puVar6[-1] = 0x7f;
            *puVar6 = 0x7f;
            puVar6[1] = 0xff;
            puVar6 = puVar6 + 4;
            sVar8 = sVar8 - 1;
            sVar5 = sVar8;
          }
          puVar6 = puVar11 + uVar9 * 0x10;
          local_48 = local_48 + -1;
          sVar8 = _Size;
          sVar5 = uVar9;
          puVar11 = puVar6;
        } while (local_48 != 0);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        FUN_007b2270((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        FUN_00f47380((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    else if (cVar4 == '\b') {
      local_54 = (void *)DoAllocateBuckets_e68c90(iVar3 * _Size,"Graphics",0);
      _Dst = local_54;
      for (iVar10 = iVar3; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (uVar9 != 0) {
          memset(_Dst,0x7f,_Size);
        }
        _Dst = (void *)((int)_Dst + _Size);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        FUN_007b2320((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        FUN_00f47380((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    FUN_007c5a40(local_40,local_54,(short)_Size,(short)iVar3,cVar4);
    local_3e = (cVar4 == '\b') + '\x02';
    uVar9 = FUN_007c5f00(param_1,local_40);
    FUN_00f47380((int)local_54);
    return uVar9 == 0;
  }
  piVar7 = FUN_007b1f40(param_2);
  FUN_007c5a40(local_20,piVar7,uVar1,uVar2,cVar4);
  local_1e = (cVar4 == '\b') + '\x02';
  uVar9 = FUN_007c5f00(param_1,local_20);
  FUN_00f47380((int)piVar7);
  return uVar9 == 0;
}
#undef local_54
#undef local_48
#undef local_40
#undef local_3e
#undef local_20
#undef local_1e

// FUN_007b2600 @ 0x007b2600 (SporeApp(V2).c:567789) [ci_lift]
#undef _DAT_0153c158
#define _DAT_0153c158 (*(undefined4 *)GIMG(0x153c158))
void FUN_007b2600_ghidra(double param_1_, double param_2_, double param_3_, float *param_4, float *param_5, float *param_6)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  
  *param_6 = SQRT(param_3 * param_3 + param_2 * param_2 + param_1 * param_1) + 1e-08;
  fVar1 = (float10)ghidra_CIacos();
  *param_4 = (float)fVar1;
  if (0.0 <= param_1) {
    fVar1 = (float10)ghidra_CIasin();
    *param_5 = (float)fVar1;
    return;
  }
  fVar1 = (float10)ghidra_CIasin();
  *param_5 = (float)((float10)_DAT_0153c158 - fVar1);
  return;
}
#undef _DAT_0153c158

// FUN_007b26a0 @ 0x007b26a0 (SporeApp(V2).c:567810) [ci_lift, frame, vcall_this]
void FUN_007b26a0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  undefined4 uVar2;
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_8 GHIDRA_FARR(char, [8], 0x8)
  
  if (param_2 != '\0') {
    uStack_18 = 0;
    uStack_1c = 0xffffffff;
    uStack_20 = 0;
    uStack_24 = 0x15;
    uStack_28 = param_1;
    puStack_2c = (undefined1 *)param_1;
    pcStack_30 = local_8;
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))((void *)(*(int *)((int)this + 0x10b4)));
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
    *(undefined4 *)((int)this + 0x20) = puVar1[1];
    (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))((void *)(*(int *)((int)this + 0x10b4)), *puVar1,puVar1[1],"ThumbnailBlurRTT");
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x10b4) + 0x10))
                       ((void *)(*(int *)((int)this + 0x10b4)), &pcStack_30,param_1,param_1,0x15,0,0xffffffff,0);
    *(undefined4 *)((int)this + 0x24) = *puVar1;
    *(undefined4 *)((int)this + 0x28) = puVar1[1];
    (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))((void *)(*(int *)((int)this + 0x10b4)), *puVar1,puVar1[1],"ThumbnailBlurRTT");
  }
  uStack_18 = 0xffffffff;
  uStack_1c = 0;
  uStack_20 = 0x15;
  uStack_24 = param_1;
  uStack_28 = param_1;
  puStack_2c = local_8;
  pcStack_30 = (char *)0x7b2754;
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))((void *)(*(int *)((int)this + 0x10b4)));
  *(undefined4 *)((int)this + 0x14) = *puVar1;
  *(undefined4 *)((int)this + 0x18) = puVar1[1];
  pcStack_30 = "ThumbnailRTT";
  (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))((void *)(*(int *)((int)this + 0x10b4)), *puVar1,puVar1[1]);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10b4) + 0x18))
                    ((void *)(*(int *)((int)this + 0x10b4)), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x10) = uVar2;
  return;
}
#undef pcStack_30
#undef puStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_8

// FUN_007b27a0 @ 0x007b27a0 (SporeApp(V2).c:567863)
void FUN_007b27a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x98) = param_1;
  *(undefined4 *)((int)this + 0x9c) = param_2;
  *(undefined4 *)((int)this + 0xa0) = param_3;
  *(undefined1 *)((int)this + 0x82) = 1;
  *(undefined4 *)((int)this + 0xa4) = param_4;
  return;
}
