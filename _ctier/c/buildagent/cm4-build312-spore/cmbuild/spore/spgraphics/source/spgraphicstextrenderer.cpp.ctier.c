/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007a8390 @ 0x007a8390 (SporeApp(V2).c:559921) [code_label, regvars, reloc_const_scaled]
undefined4 * FUN_007a8390(undefined4 *param_1)
{
  extern uint LAB_012133ee();
  wchar_t wVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  wchar_t *pwVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012133ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar2 = DoAllocateBuckets_e68c90(0xa384,"Graphics",0);
  local_4 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00890f50((undefined4 *)(iVar2 + 0xa000));
  }
  local_4 = 0xffffffff;
  param_1[4] = iVar2;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x37c,"Graphics",0);
  local_4 = 1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00890f50(puVar3);
  }
  local_4 = 0xffffffff;
  param_1[5] = puVar3;
  puVar4 = (undefined2 *)DoAllocateBuckets_e68c90(0x278,"Graphics",0);
  local_4 = 2;
  if (puVar4 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    puVar4 = sym_0TextStyle(puVar4);
  }
  pwVar5 = L"nArial";
  param_1[6] = puVar4;
  *(undefined1 *)(param_1 + 7) = 1;
  do {
    pwVar5 = pwVar5 + 1;
    wVar1 = *pwVar5;
    *(wchar_t *)((int)(puVar4 + -(int)((uint)GIMG(0x140af84) / 2u)) + (int)pwVar5) = wVar1;
  } while (wVar1 != L'\0');
  *(undefined4 *)(param_1[6] + 0x200) = 0x41400000;
  *(undefined4 *)(param_1[6] + 0x214) = 1;
  *(undefined4 *)(param_1[6] + 0x224) = 0xffffffff;
  param_1[2] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_c;
  return param_1;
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
