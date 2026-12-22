/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007c6110 @ 0x007c6110 (SporeApp(V2).c:579844) [frame, vcall_this]
void FUN_007c6110(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_1,0,0);
  (**(code **)(*(int *)this + 0x34))((void *)(this), local_c[0]);
  return;
}
#undef local_c

// ActiveControllerID @ 0x007c6150 (SporeApp(V2).c:579859) [vcall_this, vcall_this_dataflow]
void ActiveControllerID(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x58))((void *)(param_1));
  (**(code **)(iVar1 + 0x50))((void *)(param_1), uVar2);
  return;
}

// FUN_007c6200 @ 0x007c6200 (SporeApp(V2).c:579882) [ci_lift, frame, regvars, vcall_this]
void FUN_007c6200_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20 = 0x461c4000;
  local_1c = 0x461c4000;
  local_18 = 0x461c4000;
  local_14 = 0x461c4000;
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xa8) * 4) +
                              0x4c))((void *)(*(int *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xa8) * 4)));
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0xed392a);
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0xed392a);
      sVar1 = *(short *)((int)puVar4 + 0x12);
      if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
          puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
        }
        else {
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_006bb610();
      }
      uStack_10 = *puVar4;
      uStack_c = puVar4[1];
      uStack_8 = puVar4[2];
      uStack_4 = puVar4[3];
      SP_cViewer_SetClearColor(*(void **)(param_1 + 0xb0),&uStack_10);
    }
    FUN_006a1160(piVar3,0x30bc65a,&local_20,unaff_EDI,unaff_ESI);
    if (piVar3[0xc] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006237a0(piVar3[0xc]);
    }
    *(int *)(param_1 + 0xac) = piVar3[0xd] + iVar5;
  }
  FUN_007c3d00(*(void **)(param_1 + 0xb0),&local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_007c64e0 @ 0x007c64e0 (SporeApp(V2).c:579944) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007c64e0_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  LPCWSTR pWVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  int iVar4;
  LPCWSTR pWVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  EA_ConvertToString16(&local_1c,param_1,0xffffffff);
  pWVar5 = (LPCWSTR)0x0;
  iVar4 = *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 4;
  local_4 = 0;
  param_1 = (LPCWSTR)0x0;
  pWVar1 = param_1;
  if (0 < iVar4) {
    puVar3 = *(undefined4 **)((int)this + 0x94);
    do {
      uVar2 = FUN_0087d9a0(&local_1c,puVar3);
      pWVar1 = pWVar5;
      if ((char)uVar2 != '\0') break;
      pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
      puVar3 = puVar3 + 4;
      pWVar1 = param_1;
    } while ((int)pWVar5 < iVar4);
  }
  param_1 = pWVar1;
  uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1);
  if ((2 < (int)(iStack_18 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return uVar2;
}
#undef local_1c
#undef iStack_18
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007c6610 @ 0x007c6610 (SporeApp(V2).c:580022) [frame, vcall_this]
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(undefined4 *)GIMG(0x153cd9c))
undefined4 FUN_007c6610(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (param_1 == 0xf62def) {
    uVar3 = param_2;
    if (*(int *)(param_2 + 0x10) == DAT_0153cd9c) {
      param_2 = *(uint *)(param_2 + 0x18);
      sym_1_find_082850((void *)((int)this + 0x60),local_8,&param_2);
      uVar3 = local_8[0];
      if (local_8[0] != *(uint *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4)) {
        uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x80) + *(int *)(local_8[0] + 4) * 4) +
                            0x50))((void *)(*(int *)(*(int *)((int)this + 0x80) + *(int *)(local_8[0] + 4) * 4)));
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  iVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4), param_1,param_2);
    return uVar2;
  }
  return 0;
}
#undef local_8
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(int *)GIMG(0x153cd9c))

// FUN_007c66b0 @ 0x007c66b0 (SporeApp(V2).c:580053) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_007c66b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850(param_1 + 0x18,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(uint *)(param_1[0x19] + param_1[0x1a] * 4)) {
    uVar1 = (**(code **)(*param_1 + 0x54))((void *)(param_1), *(undefined4 *)(local_8[0] + 4));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_007c6700 @ 0x007c6700 (SporeApp(V2).c:580069) [ci_lift, frame, regvars, stackref]
undefined4 FUN_007c6700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x60),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x68) * 4)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x80) + *(int *)(local_8[0] + 4) * 4);
  }
  return 0;
}
#undef local_8

// FUN_007c6b80 @ 0x007c6b80 (SporeApp(V2).c:580083) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(undefined4 *)GIMG(0x153cd9c))
void FUN_007c6b80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01215320();
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215320;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)PropertyManager();
  puVar11 = &local_20;
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5), DAT_0153cd9c,puVar11);
  piVar5 = (int *)0x0;
  piVar12 = (int *)0x0;
  iVar10 = iStack_24 - iStack_28 >> 2;
  GHIDRA_PART(uchar, pvStack_c, 0) = 1;
  iVar13 = 0;
  if (0 < iVar10) {
    do {
      piVar6 = (int *)PropertyManager();
      piVar5 = piVar12;
      if (piVar12 != (int *)0x0) {
        piVar5 = (int *)0x0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))
                        ((void *)(piVar6), *(undefined4 *)(iStack_28 + iVar13 * 4),DAT_0153cd9c,&stack0xffffffc4);
      if (cVar4 != '\0') {
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xed3928);
        sVar2 = *(short *)((int)puVar7 + 0x12);
        if ((sVar2 == 10) || (sVar2 == 0x10)) {
          if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
            puVar9 = (uint *)(-(uint)(sVar2 != 0) & (uint)puVar7);
          }
          else {
            puVar9 = (uint *)*puVar7;
          }
        }
        else {
          puVar9 = &DAT_015d1164;
        }
        uStack_34 = *puVar9;
        sym_1_find_082850(param_1 + 0x10,&iStack_30,&uStack_34);
        iVar3 = iStack_30;
        if (iStack_30 != *(int *)(param_1[0x11] + param_1[0x12] * 4)) {
          cVar4 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0xed3929);
          if (cVar4 == '\0') {
            puVar7 = (undefined4 *)(iStack_2c + (int)piVar5 * 4);
            iVar13 = *param_1;
            uVar8 = (**(code **)(iVar3 + 4))(unaff_EDI,0);
            (**(code **)(iVar13 + 0x24))(*puVar7,uVar8);
          }
          else {
            puVar7 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xed3929);
            sVar2 = *(short *)((int)puVar7 + 0x12);
            if ((sVar2 == 0x13) || (sVar2 == 0x10)) {
              if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
                puVar7 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)puVar7);
              }
              else {
                puVar7 = (undefined4 *)*puVar7;
              }
            }
            else {
              puVar7 = FUN_007c65a0();
            }
            puVar1 = (undefined4 *)(iStack_30 + (int)unaff_EDI * 4);
            piVar5 = (int *)*param_1;
            uVar8 = (**(code **)(iVar3 + 4))(puVar11,*puVar7);
            (*(code *)piVar5[9])(*puVar1,uVar8);
          }
        }
      }
      iVar13 = iVar13 + 1;
      piVar12 = piVar5;
    } while (iVar13 < iVar10);
  }
  pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
    FUN_00f47380(iStack_28);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef uStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(int *)GIMG(0x153cd9c))

// FUN_007c6eb0 @ 0x007c6eb0 (SporeApp(V2).c:580201) [code_label, frame, regvars, vcall_this]
void FUN_007c6eb0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_007c6fc9();
  extern uint LAB_01215338();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *this;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_18 = param_1;
  FUN_00693230(*(int *)(param_1 + 100),*(uint *)(param_1 + 0x68));
  iVar4 = 0;
  this = (int *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = *(int *)(param_1 + 0x84) - *this >> 2;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*this + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x84));
  piStack_24 = (int *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (piStack_24 == (int *)0x0) {
    piStack_24 = (int *)0x0;
  }
  else {
    piStack_24[1] = (int)&PTR_FUN_013eb384;
    piStack_24[2] = (int)&PTR_FUN_013ef094;
    piStack_24[3] = 0;
    *piStack_24 = (int)&PTR_FUN_014105c0;
    piStack_24[1] = (int)&PTR_LAB_014105b0;
    piStack_24[2] = (int)&PTR_LAB_014105ac;
  }
  if (piStack_24 != (int *)0x0) {
    (**(code **)*piStack_24)((void *)(piStack_24));
  }
  uStack_4 = 0;
  FUN_007e9350(this,(int *)&piStack_24);
  uStack_4 = 0xffffffff;
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
  }
  uVar2 = *(uint *)(param_1 + 0x68);
  uVar3 = (uint)(0 % (ulonglong)uVar2);
  iVar4 = *(int *)(param_1 + 100);
  for (piStack_24 = *(int **)(iVar4 + uVar3 * 4); piStack_24 != (int *)0x0;
      piStack_24 = (int *)piStack_24[2]) {
    if (*piStack_24 == 0) goto LAB_007c6fc9;
  }
  piStack_24 = *(int **)(iVar4 + uVar2 * 4);
  uVar3 = uVar2;
LAB_007c6fc9: ;
  iStack_20 = iVar4 + uVar3 * 4;
  if (piStack_24 != *(int **)(iVar4 + uVar2 * 4)) {
    piStack_24[1] = 0;
    *(undefined4 *)(local_18 + 0xa8) = 0;
    ExceptionList = pvStack_c;
    return;
  }
  piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
  auStack_14[0] = 0;
  auStack_14[1] = 0;
  FUN_007c3990((void *)(param_1 + 0x60),&piStack_24,auStack_14);
  piStack_24[1] = 0;
  *(undefined4 *)(local_18 + 0xa8) = 0;
  ExceptionList = pvStack_c;
  return;
}
#undef piStack_24
#undef iStack_20
#undef local_18
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007c74a0 @ 0x007c74a0 (SporeApp(V2).c:580331) [code_label, regvars]
void FUN_007c74a0(undefined4 *param_1)
{
  extern uint LAB_012153ff();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012153ff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  local_4 = 5;
  FUN_0084aad0((int *)param_1[0x25],(int *)param_1[0x26]);
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a23920(param_1 + 0x20);
  FUN_00693230(param_1[0x19],param_1[0x1a]);
  param_1[0x1b] = 0;
  if (1 < (uint)param_1[0x1a]) {
    FUN_00f47380(param_1[0x19]);
  }
  FUN_00693230(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    FUN_00f47380(param_1[0x11]);
  }
  FUN_007c7050(param_1[9],param_1[10]);
  param_1[0xb] = 0;
  if (1 < (uint)param_1[10]) {
    FUN_00f47380(param_1[9]);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013eb394;
  ExceptionList = local_c;
  return;
}

// FUN_007c75e0 @ 0x007c75e0 (SporeApp(V2).c:580378) [ci_lift, unknown_ret]
undefined4 FUN_007c75e0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40000000;
  param_1[10] = 1;
  param_1[9] = &DAT_0154df28;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x40000000;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1a] = 1;
  param_1[0x19] = &DAT_0154df28;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2a] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c7700 @ 0x007c7700 (SporeApp(V2).c:580433) [code_label, regvars]
undefined4 FUN_007c7700(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb4,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007c75e0(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// GetIdx @ 0x0098f940 (SporeApp(V2).c:891355)
undefined4 GetIdx(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa8);
}
