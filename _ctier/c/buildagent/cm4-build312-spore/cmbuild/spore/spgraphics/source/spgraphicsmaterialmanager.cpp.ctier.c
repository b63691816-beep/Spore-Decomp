/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0070ec80 @ 0x0070ec80 (SporeApp(V2).c:454716) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015345ac
#undef DAT_015345b0
#undef DAT_015fd918
#define DAT_015345ac (*(undefined1 *)GIMG(0x15345ac))
#define DAT_015345b0 (*(undefined4 *)GIMG(0x15345b0))
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
undefined4 FUN_0070ec80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar9;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_006fd790();
  if (DAT_015fd918 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x5fb85a3,&local_10);
    if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_10);
      DAT_015345ac = *(undefined1 *)puVar3;
    }
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x5fb85a4,&local_10);
      if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(local_10);
        DAT_015345b0 = *puVar3;
      }
      if (DAT_015fd918 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x179ada3,&local_10);
        if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
          pcVar4 = (char *)FUN_0041e920(local_10);
          if (*pcVar4 != '\0') {
            FUN_00713f20();
            uVar9 = 0x7ffffffe;
            goto LAB_0070ed46;
          }
        }
      }
    }
  }
  uVar9 = 0x80000002;
LAB_0070ed46: ;
  this = FUN_007616f0(uVar9,0);
  this[0x10d] = this[0x10d] | 1;
  this[0x10e] = this[0x10e] | 1;
  *this = *this | 0x10;
  this[1] = this[1] | 0x10;
  local_10 = (undefined4 *)0x3f800000;
  this[0x19] = 0x3f800000;
  uStack_c = 0x3f800000;
  this[0x1a] = 0x3f800000;
  uStack_8 = 0x3f800000;
  this[0x1b] = 0x3f800000;
  uStack_4 = 0x3f800000;
  this[0x1c] = 0x3f800000;
  this[0x10f] = 0;
  this[0x10d] = this[0x10d] | 2;
  this[0x10e] = this[0x10e] | 2;
  this[0x110] = 0;
  this[0x10d] = this[0x10d] | 4;
  this[0x10e] = this[0x10e] | 4;
  this[0x111] = 0;
  this[0x10d] = this[0x10d] | 8;
  this[0x10e] = this[0x10e] | 8;
  this[0x112] = 0;
  rw_graphics_BuildState_D3D9SetPrimitiveType(this,4);
  puVar3 = FUN_007617a0(this);
  *(undefined4 **)(param_1 + 0x1b4) = puVar3;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  *(undefined4 **)(param_1 + 0x1bc) = puVar3;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  DestroyBuildState((int)this);
  piVar5 = FUN_00761b40();
  piVar6 = (int *)FUN_0067dd60();
  iVar7 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), piVar5,0);
  FUN_00576650((void *)(param_1 + 0x14),iVar7);
  FUN_0077e6d0();
  uVar8 = FUN_0067d0c0();
  if (*(int *)(param_1 + 0x208) == 0 && *(int *)(param_1 + 0x20c) == 0) {
    if (*(int *)(param_1 + 0x218) == 1) {
      uVar1 = rdtsc();
      unaff_ESI = (undefined4)uVar1;
      *(int *)(param_1 + 0x20c) = (int)((ulonglong)uVar1 >> 0x20);
    }
    else {
      QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffe8);
      *(undefined4 *)(param_1 + 0x20c) = unaff_EBX;
    }
    *(undefined4 *)(param_1 + 0x208) = unaff_ESI;
    uVar8 = unaff_ESI;
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015345ac
#undef DAT_015345b0
#undef DAT_015fd918
#define DAT_015345ac (*(char *)GIMG(0x15345ac))
#define DAT_015345b0 (*(int *)GIMG(0x15345b0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0070f0d0 @ 0x0070f0d0 (SporeApp(V2).c:454925) [ci_lift, code_label, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
uint FUN_0070f0d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120fd48();
  extern int iRam00000002;
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define auStack_38 GHIDRA_FARR(uint, [2], 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fd48;
  pvStack_c = ExceptionList;
  local_18 = *(int *)((int)this + 0x200);
  local_1c = local_18 >> 0x1f;
  local_14 = 0x469a3f7;
  local_10 = DAT_01535f6c;
  local_28 = 0;
  auStack_38[1] = 0;
  auStack_38[0] = 1;
  uStack_3c = 6;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_18,&local_28);
  if (cVar2 == '\0') {
    local_1c = 0xffffffff;
    uVar3 = (**(code **)(iRam00000002 + 8))();
    ExceptionList = pvStack_24;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(iRam00000002 + 0x18))();
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
  uStack_3c = 7;
  FUN_0093aa70(piVar4,&uStack_3c,1,0);
  uStack_3c = *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 2;
  FUN_0093aa70(piVar4,&uStack_3c,1,0);
  iVar6 = *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 2;
  uStack_3c = 0;
  if (0 < iVar6) {
    do {
      iVar1 = uStack_3c * 4;
      auStack_38[0] = *(uint *)(*(int *)(*(int *)((int)this + 0x98) + iVar1) + 0x38);
      FUN_0093aa70(piVar4,auStack_38,1,0);
      uVar5 = FUN_006e6100(*(void **)(*(int *)((int)this + 0x98) + iVar1),piVar4);
      if ((char)uVar5 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      uStack_3c = uStack_3c + 1;
    } while ((int)uStack_3c < iVar6);
  }
  auStack_38[0] = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  FUN_0093aa70(piVar4,auStack_38,1,0);
  uStack_3c = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  iVar6 = 0;
  if (0 < (int)uStack_3c) {
    do {
      auStack_38[0] = *(uint *)(*(int *)(*(int *)((int)this + 0xec) + iVar6 * 4) + 0x38);
      FUN_0093aa70(piVar4,auStack_38,1,0);
      uVar5 = FUN_006fcf90(*(void **)(*(int *)((int)this + 0xec) + iVar6 * 4),piVar4);
      if ((char)uVar5 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uStack_3c);
  }
  FUN_006ff170(piVar4);
  FUN_006fbf70(piVar4);
  auStack_38[0] = *(int *)((int)this + 0x124) - *(int *)((int)this + 0x120);
  FUN_0093aa70(piVar4,auStack_38,1,0);
  FUN_0093a9a0(piVar4,*(int *)((int)this + 0x120),
               *(int *)((int)this + 0x124) - *(int *)((int)this + 0x120));
  (**(code **)(iRam00000002 + 0x24))();
  local_1c = 0xffffffff;
  uVar5 = (**(code **)(iRam00000002 + 8))();
  ExceptionList = pvStack_24;
  return CONCAT31((int3)((uint)uVar5 >> 8),(undefined1)local_14);
}
#undef uStack_3c
#undef auStack_38
#undef local_28
#undef pvStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00710790 @ 0x00710790 (SporeApp(V2).c:456090) [code_label, frame, regvars]
int FUN_00710790(void *this, int param_1, int param_2, undefined4 *param_3, int *param_4)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01213698();
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  void *this_00;
  undefined4 *puVar4;
  uint **ppuVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined **ppuVar10;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_6c GHIDRA_FVAR(uint *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint *, 0x5c)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  local_7c = 0;
  local_80 = 0;
  iVar6 = 0;
  ExceptionList = &local_c;
  if (0 < param_1) {
    do {
      uVar1 = *(uint *)(param_2 + local_80 * 4);
      uVar2 = *(uint *)((int)this + 0x17c);
      uVar8 = uVar1 % uVar2;
      iVar6 = *(int *)((int)this + 0x178);
      for (puVar3 = *(uint **)(iVar6 + uVar8 * 4); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[0x13]) {
        if (uVar1 == *puVar3) {
          local_6c = puVar3;
          local_68 = iVar6 + uVar8 * 4;
          ppuVar5 = &local_6c;
          goto LAB_00710817;
        }
      }
      local_64 = *(uint **)(iVar6 + uVar2 * 4);
      local_60 = iVar6 + uVar2 * 4;
      ppuVar5 = &local_64;
LAB_00710817: ;
      local_5c = *ppuVar5;
      if ((local_5c != *(uint **)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4)) &&
         (local_5c[8] != 0)) {
        piVar9 = (int *)*param_3;
        iVar6 = param_3[1] - (int)piVar9 >> 4;
        iVar7 = 0;
        if (0 < iVar6) {
          do {
            if (*(int *)(param_2 + local_80 * 4) == *piVar9) break;
            iVar7 = iVar7 + 1;
            piVar9 = piVar9 + 4;
          } while (iVar7 < iVar6);
        }
        if (iVar7 == iVar6) {
          uVar1 = local_5c[8];
          this_00 = *(void **)(uVar1 + 0x18);
          iVar6 = FUN_011e23a0((int)this_00);
          ppuVar10 = (undefined **)0x0;
          if (0 < iVar6) {
            do {
              local_44 = 0;
              local_40 = 0;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              local_3c = 0;
              _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
              local_2c = 0;
              local_28 = 1;
              local_4 = 0;
              FUN_011e28e0(this_00,ppuVar10,&local_44);
              if ((local_44 == 0x2000b) && (local_40 == local_5c[2])) {
                local_54 = *(undefined4 *)(param_2 + local_80 * 4);
                local_4c = *(int *)(uVar1 + 0x10);
                local_48 = *(int *)(uVar1 + 8);
                local_50 = CONCAT22(GHIDRA_PART(ushort, local_50, 2),(short)ppuVar10);
                if ((param_4 != (int *)0x0) &&
                   ((local_4c == param_4[2] && (local_4c = -1, local_48 == *param_4)))) {
                  local_48 = -1;
                }
                puVar4 = (undefined4 *)param_3[1];
                if (puVar4 < (undefined4 *)param_3[2]) {
                  param_3[1] = puVar4 + 4;
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = local_54;
                    puVar4[1] = local_50;
                    puVar4[2] = local_4c;
                    puVar4[3] = local_48;
                  }
                }
                else {
                  FUN_0079ace0(param_3,puVar4,&local_54);
                }
                local_4 = 0xffffffff;
                _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
                goto LAB_00710950;
              }
              local_4 = 0xffffffff;
              _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
              ppuVar10 = (undefined **)((int)ppuVar10 + 1);
            } while ((int)ppuVar10 < iVar6);
          }
          *(undefined4 *)(param_2 + local_80 * 4) = 0xffffffff;
        }
LAB_00710950: ;
        local_7c = local_7c + 1;
      }
      local_80 = local_80 + 1;
      iVar6 = local_7c;
    } while (local_80 < param_1);
  }
  ExceptionList = local_c;
  return iVar6;
}
#undef local_80
#undef local_7c
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00710a50 @ 0x00710a50 (SporeApp(V2).c:456230) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_01535f64
#define DAT_01535f64 (*(undefined4 *)GIMG(0x1535f64))
uint FUN_00710a50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x820);
  extern uint LAB_0120fe4d();
  undefined4 stack0xfffff7f0;
  int iVar1;
  void *this_00;
  int *piVar2;
  void **ppvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  void **ppvVar13;
#define uStack_820 GHIDRA_FVAR(undefined4, 0x820)
#define uStack_81c GHIDRA_FVAR(uint, 0x81c)
#define piStack_818 GHIDRA_FVAR(int *, 0x818)
#define piStack_814 GHIDRA_FVAR(int *, 0x814)
#define piStack_808 GHIDRA_FVAR(int *, 0x808)
#define local_800 GHIDRA_FVAR(int, 0x800)
#define pvStack_7fc GHIDRA_FVAR(void *, 0x7fc)
#define piStack_7f8 GHIDRA_FVAR(int *, 0x7f8)
#define local_7e8 GHIDRA_FVAR(uint, 0x7e8)
#define local_7e4 GHIDRA_FVAR(void *, 0x7e4)
#define uStack_7e0 GHIDRA_FVAR(uint, 0x7e0)
#define local_7dc GHIDRA_FVAR(int *, 0x7dc)
#define local_7d8 GHIDRA_FVAR(undefined1 *, 0x7d8)
#define local_7d4 GHIDRA_FVAR(int *, 0x7d4)
#define piStack_7cc GHIDRA_FVAR(int *, 0x7cc)
#define iStack_7c4 GHIDRA_FVAR(int, 0x7c4)
#define auStack_7c0 GHIDRA_FARR(undefined1, [28], 0x7c0)
#define aiStack_7a4 GHIDRA_FARR(int, [2], 0x7a4)
#define pvStack_79c GHIDRA_FVAR(void *, 0x79c)
#define uStack_798 GHIDRA_FVAR(undefined4, 0x798)
#define uStack_794 GHIDRA_FVAR(undefined4, 0x794)
#define uStack_790 GHIDRA_FVAR(undefined4, 0x790)
#define auStack_78c GHIDRA_FARR(undefined4, [8], 0x78c)
#define uStack_76c GHIDRA_FVAR(undefined4, 0x76c)
#define auStack_75c GHIDRA_FARR(undefined4, [8], 0x75c)
#define ppvStack_73c GHIDRA_FVAR(void **, 0x73c)
#define ppvStack_738 GHIDRA_FVAR(void **, 0x738)
#define ppvStack_734 GHIDRA_FVAR(void **, 0x734)
#define ppvStack_72c GHIDRA_FVAR(void **, 0x72c)
#define apvStack_724 GHIDRA_FARR(void *, [448], 0x724)
#define apvStack_24 GHIDRA_FARR(void *, [2], 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fe4d;
  pvStack_c = ExceptionList;
  local_7dc = *(int **)((int)this + 0x200);
  local_7e8 = (int)local_7dc >> 0x1f;
  local_7d8 = (undefined1 *)0x469a3f7;
  local_7d4 = (int *)DAT_01535f60;
  local_800 = 0;
  piStack_814 = (int *)0x0;
  piStack_818 = (int *)&DAT_00000001;
  uStack_81c = 6;
  uStack_820 = 2;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_7e4 = this;
  uVar4 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_7dc,&local_800);
  if ((char)uVar4 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_818 + 8))((void *)(piStack_818));
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    piVar5 = (int *)(**(code **)(*piStack_818 + 0x18))((void *)(piStack_818));
    uStack_81c = 0;
    FUN_0093aa70(piVar5,&uStack_81c,1,0);
    local_7dc = &iStack_7c4;
    local_7d4 = aiStack_7a4;
    ppvStack_73c = apvStack_724;
    local_7d8 = auStack_7c0;
    ppvStack_734 = apvStack_24;
    iStack_7c4 = 0x2000b;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),2);
    piStack_7cc = local_7dc;
    ppvStack_738 = ppvStack_73c;
    ppvStack_72c = ppvStack_73c;
    piStack_7f8 = (int *)FUN_0067dd60();
    piStack_808 = *(int **)((int)this + 0x178);
    iVar9 = *piStack_808;
    if (iVar9 == 0) {
      piStack_808 = piStack_808 + 1;
      iVar9 = *piStack_808;
      while (iVar9 == 0) {
        piStack_808 = piStack_808 + 1;
        iVar9 = *piStack_808;
      }
      iVar9 = *piStack_808;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4);
    piVar2 = piStack_808;
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        uStack_81c = *(uint *)(iVar9 + 0x1c);
        FUN_0093aa70(piVar5,&uStack_81c,1,0);
        GHIDRA_PART(uchar, uStack_820, 0) = *(undefined1 *)(iVar9 + 4);
        FUN_0093a9a0(piVar5,&uStack_820,1);
        uStack_820 = CONCAT31(GHIDRA_PART(uint3, uStack_820, 1),
                              (char)(*(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2));
        FUN_0093a9a0(piVar5,&uStack_820,1);
        iVar11 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        iVar7 = 0;
        if (0 < iVar11) {
          do {
            if (*(int *)(*(int *)(iVar9 + 0x24) + iVar7 * 4) == 0) {
              uStack_81c = 0xffffffff;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = 0xffffffff;
            }
            else {
              (**(code **)(*piStack_7f8 + 0x2c))
                        ((void *)(piStack_7f8), &local_7e8,*(undefined4 *)(*(int *)(iVar9 + 0x24) + iVar7 * 4));
              uStack_81c = local_7e8;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = uStack_7e0;
            }
            FUN_0093aa70(piVar5,&uStack_81c,1,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar11);
        }
        if (*(char *)(iVar9 + 4) != '\0') {
          iVar11 = 0;
          iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
          if (0 < iVar7) {
            do {
              SetRaster_606280(*(void **)(iVar9 + 8),iVar11,0);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar7);
          }
        }
        uStack_81c = 0;
        piStack_808 = piVar2;
        this = pvStack_7fc;
        if (*(char *)(iVar9 + 4) != '\0') {
          puVar8 = (undefined4 *)(iVar9 + 8);
          do {
            this_00 = (void *)*puVar8;
            puVar6 = FUN_0070e480(this_00,auStack_75c);
            uStack_76c = 0;
            pvStack_79c = this_00;
            uStack_798 = 0;
            uStack_794 = 0;
            uStack_790 = 0;
            aiStack_7a4[0] = 0x2000b;
            aiStack_7a4[1] = *puVar8;
            puVar12 = auStack_78c;
            for (iVar7 = 8; ppvVar13 = ppvStack_738, iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            }
            GHIDRA_PART(uchar, uStack_1c, 0) = 4;
            if (ppvStack_738 < ppvStack_734) {
              ppvStack_738 = ppvStack_738 + 0xe;
              if (ppvVar13 != (void **)0x0) {
                piVar10 = aiStack_7a4;
                for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *ppvVar13 = (void *)*piVar10;
                  piVar10 = piVar10 + 1;
                  ppvVar13 = ppvVar13 + 1;
                }
              }
            }
            else {
              FUN_006c13f0(&ppvStack_73c,ppvStack_738,aiStack_7a4);
            }
            GHIDRA_PART(uchar, uStack_1c, 0) = 3;
            _eh_vector_destructor_iterator_(auStack_78c,8,4,sys_gui);
            uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),2);
            _eh_vector_destructor_iterator_(auStack_75c,8,4,sys_gui);
            uStack_81c = uStack_81c + 1;
            puVar8 = puVar8 + 1;
            this = pvStack_7fc;
          } while ((int)uStack_81c < (int)(uint)*(byte *)(iVar9 + 4));
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piStack_808 + 1;
        piStack_808 = piStack_808 + 1;
        iVar9 = *piVar2;
        piVar2 = piStack_808;
      }
    }
    FUN_0093aa70(piVar5,(uint *)&stack0xfffff7f0,1,0);
    (**(code **)(*piStack_818 + 0x24))((void *)(piStack_818));
    piStack_814 = (int *)0x0;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),5);
    FUN_006c24b0(&piStack_814,(undefined4 *)0x0,(int *)ppvStack_73c,
                 ((int)ppvStack_738 - (int)ppvStack_73c) / 0x38,local_7dc,
                 (int *)((int)local_7d8 - (int)local_7dc >> 2));
    iVar9 = DAT_01535f64;
    local_800 = *(int *)((int)this + 0x200) >> 0x1f;
    piStack_814[2] = *(int *)((int)this + 0x200);
    piStack_814[3] = 0x2f4e681b;
    piStack_814[4] = iVar9;
    FUN_006ac040(2,(int)piStack_814);
    FUN_006b1d50(piStack_814,iStack_14,'\0');
    piVar2 = *(int **)((int)this + 0x178);
    iVar9 = *piVar2;
    piVar5 = piVar2;
    if (iVar9 == 0) {
      piVar5 = piVar2 + 1;
      iVar9 = piVar2[1];
      while (iVar9 == 0) {
        piVar5 = piVar5 + 1;
        iVar9 = *piVar5;
      }
      iVar9 = *piVar5;
    }
    iVar1 = piVar2[*(int *)((int)this + 0x17c)];
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        iVar11 = 0;
        iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        if (0 < iVar7) {
          do {
            piVar2 = *(int **)(*(int *)(iVar9 + 0x24) + iVar11 * 4);
            if (piVar2 != (int *)0x0) {
              SetRaster_606280(*(void **)(iVar9 + 8),iVar11,*piVar2);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar7);
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar9 = *piVar2;
      }
    }
    GHIDRA_PART(uint3, uStack_1c, 1) = (undefined3)((uint)uStack_1c >> 8);
    GHIDRA_PART(uchar, uStack_1c, 0) = 2;
    if (piStack_814 != (int *)0x0) {
      (**(code **)(*piStack_814 + 4))((void *)(piStack_814));
    }
    ppvVar3 = ppvStack_738;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),6);
    for (ppvVar13 = ppvStack_73c; ppvVar13 < ppvVar3; ppvVar13 = ppvVar13 + 0xe) {
      _eh_vector_destructor_iterator_(ppvVar13 + 6,8,4,sys_gui);
    }
    if ((ppvStack_73c != (void **)0x0) && (ppvStack_73c != ppvStack_72c)) {
      FUN_00f47380((int)ppvStack_73c);
    }
    piVar5 = local_7dc;
    if ((local_7dc != (int *)0x0) && (local_7dc != piStack_7cc)) {
      piVar5 = (int *)FUN_00f47380((int)local_7dc);
    }
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piStack_818 + 8))((void *)(piStack_818));
    }
    uVar4 = CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  ExceptionList = apvStack_24[0];
  return uVar4;
}
#undef uStack_820
#undef uStack_81c
#undef piStack_818
#undef piStack_814
#undef piStack_808
#undef local_800
#undef pvStack_7fc
#undef piStack_7f8
#undef local_7e8
#undef local_7e4
#undef uStack_7e0
#undef local_7dc
#undef local_7d8
#undef local_7d4
#undef piStack_7cc
#undef iStack_7c4
#undef auStack_7c0
#undef aiStack_7a4
#undef pvStack_79c
#undef uStack_798
#undef uStack_794
#undef uStack_790
#undef auStack_78c
#undef uStack_76c
#undef auStack_75c
#undef ppvStack_73c
#undef ppvStack_738
#undef ppvStack_734
#undef ppvStack_72c
#undef apvStack_724
#undef apvStack_24
#undef uStack_1c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01535f64
#define DAT_01535f64 (*(int *)GIMG(0x1535f64))

// FUN_00711380 @ 0x00711380 (SporeApp(V2).c:456735)
void FUN_00711380(byte *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar5 = 0;
    pbVar4 = param_1;
    if (*param_1 != 0) {
      do {
        pbVar4 = pbVar4 + 4;
        ReleaseObject(*(int *)pbVar4);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*param_1);
    }
  }
  else {
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  piVar3 = (int *)CopyRefPtrRange(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  *param_1 = 0;
  return;
}

// FUN_00711490 @ 0x00711490 (SporeApp(V2).c:456776) [code_label, frame, regvars]
int FUN_00711490(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0120feb6();
  int iVar1;
  LPCRITICAL_SECTION this_00;
  int iVar2;
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_134 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  local_12c = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  FUN_0093aa70(param_3,&local_13c,1,0);
  iVar1 = (int)local_120 - (int)local_124 >> 4;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      local_13c = *(uint *)(local_124 + iVar2);
      FUN_0093aa70(param_3,&local_13c,1,0);
      local_128 = (uint)*(ushort *)(local_124 + iVar2 + 4);
      FUN_0093a9d0(param_3,(undefined2 *)&local_128,1,0);
      local_130 = *(uint *)(local_124 + iVar2 + 8);
      FUN_0093aa70(param_3,&local_130,1,0);
      local_138 = *(uint *)(local_124 + iVar2 + 0xc);
      FUN_0093aa70(param_3,&local_138,1,0);
      iVar2 = iVar2 + 0x10;
      iVar1 = iVar1 + -1;
      this_00 = local_134;
    } while (iVar1 != 0);
  }
  if ((local_124 != (undefined1 *)0x0) && (*(int *)(local_124 + -4) != 0)) {
    FUN_00f47380((int)local_124);
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return local_12c;
}
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711630 @ 0x00711630 (SporeApp(V2).c:456840) [code_label, frame, regvars]
int FUN_00711630(void *this, int param_1, int param_2, void *param_3, int *param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0120feb6();
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  iVar2 = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  puVar3 = local_124;
  if (0 < local_13c) {
    iVar4 = 0;
    do {
      local_130 = *(undefined4 *)(puVar3 + iVar4 + 0xc);
      local_128 = *(undefined4 *)(puVar3 + iVar4 + 8);
      puVar1 = *(undefined4 **)((int)param_3 + 4);
      local_12c = 0x2f4e681b;
      if (puVar1 < *(undefined4 **)((int)param_3 + 8)) {
        *(undefined4 **)((int)param_3 + 4) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_130;
          puVar1[1] = 0x2f4e681b;
          puVar1[2] = local_128;
          puVar3 = local_124;
        }
      }
      else {
        FUN_004e3e10(param_3,puVar1,&local_130);
        puVar3 = local_124;
      }
      iVar4 = iVar4 + 0x10;
      local_13c = local_13c + -1;
    } while (local_13c != 0);
  }
  if ((puVar3 != (undefined1 *)0x0) && (*(int *)(puVar3 + -4) != 0)) {
    FUN_00f47380((int)puVar3);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return iVar2;
}
#undef local_13c
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711780 @ 0x00711780 (SporeApp(V2).c:456908) [code_label, frame, regvars, vcall_this]
int FUN_00711780(void *this, int *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_0120ff09();
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  LPCRITICAL_SECTION this_00;
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(uint, 0x188)
#define local_184 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FARR(int, [3], 0x174)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_124 GHIDRA_FARR(int, [4], 0x124)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff09;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_184 = this_00;
  local_164 = this;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_4 = 0;
  cVar2 = FUN_0093a780(param_1,&local_188,1,0);
  if ((cVar2 == '\0') || (199 < local_188)) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    local_180 = -1;
  }
  else if (local_188 == 0) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    local_180 = 0;
  }
  else {
    FUN_00711010(local_124,local_188);
    uVar5 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + local_124[0]),1,0);
        if ((((cVar2 == '\0') ||
             (cVar2 = FUN_0093a700(param_1,(undefined2 *)(iVar7 + 4 + local_124[0]),1,0),
             cVar2 == '\0')) ||
            (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 8 + local_124[0]),1,0), cVar2 == '\0'))
           || (cVar2 = FUN_0093a780(param_1,(uint *)(iVar7 + 0xc + local_124[0]),1,0), cVar2 == '\0'
              )) {
          if ((local_124[0] != 0) && (local_124[0] != local_114)) {
            FUN_00f47380(local_124[0]);
          }
          local_4 = 0xffffffff;
          FUN_00922270(local_184);
          ExceptionList = local_c;
          return -1;
        }
        uVar5 = uVar5 + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (uVar5 < local_188);
    }
    local_180 = 0;
    local_168 = (int *)FUN_0067dcd0();
    local_17c = 0;
    if (local_188 != 0) {
      iVar7 = 0;
      do {
        local_174[1] = 0x2f4e681b;
        local_174[0] = *(int *)(iVar7 + 0xc + local_124[0]);
        local_174[2] = *(int *)(iVar7 + 8 + local_124[0]);
        if (((param_5 != (int *)0x0) && (local_174[2] == -1)) &&
           (local_174[2] = param_5[2], local_174[0] == -1)) {
          local_174[0] = *param_5;
        }
        local_178 = 0xffffffff;
        local_18c = (int *)0x0;
        GHIDRA_PART(uchar, local_4, 0) = 2;
        cVar2 = (**(code **)(*local_168 + 0xc))((void *)(local_168), local_174,&local_18c,0,0,0,0);
        uVar6 = 0xffffffff;
        if ((cVar2 != '\0') && (local_18c[6] != 0)) {
          FUN_006ac040(2,(int)local_18c);
          uVar1 = *(ushort *)(iVar7 + 4 + local_124[0]);
          iStack_15c = 0;
          iStack_158 = 0;
          uStack_150 = 0;
          uStack_14c = 0;
          uStack_148 = 0;
          uStack_154 = 0;
          _eh_vector_constructor_iterator_(&uStack_144,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
          uStack_144 = 0;
          uStack_140 = 1;
          GHIDRA_PART(uchar, local_4, 0) = 3;
          FUN_011e28e0((void *)local_18c[6],(undefined **)(uVar1 & 0xff),&iStack_15c);
          if ((iStack_15c == 0x2000b) &&
             ((iStack_158 != 0 &&
              (local_178 = (**(code **)(*local_164 + 0x40))((void *)(local_164), iStack_158,local_18c),
              param_4 != (int *)0x0)))) {
            if (*param_4 == 0) {
              puStack_160 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
              GHIDRA_PART(uchar, local_4, 0) = 4;
              if (puStack_160 == (undefined4 *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar3 = (undefined4 *)FUN_00713f90(puStack_160);
              }
              *param_4 = (int)puVar3;
              GHIDRA_PART(uchar, local_4, 0) = 3;
              (**(code **)*puVar3)((void *)(puVar3));
            }
            FUN_00714050((void *)*param_4,local_18c);
          }
          GHIDRA_PART(uchar, local_4, 0) = 2;
          _eh_vector_destructor_iterator_(&uStack_144,8,4,sys_gui);
          uVar6 = local_178;
        }
        iVar4 = 0;
        if (0 < param_2) {
          do {
            if (*(int *)(param_3 + iVar4 * 4) == *(int *)(iVar7 + local_124[0])) {
              local_180 = local_180 + 1;
              *(undefined4 *)(param_3 + iVar4 * 4) = uVar6;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_2);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        if (local_18c != (int *)0x0) {
          (**(code **)(*local_18c + 4))((void *)(local_18c));
        }
        local_17c = local_17c + 1;
        iVar7 = iVar7 + 0x10;
        this_00 = local_184;
      } while (local_17c < local_188);
    }
    if ((local_124[0] != 0) && (local_124[0] != local_114)) {
      FUN_00f47380(local_124[0]);
    }
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
  }
  ExceptionList = local_c;
  return local_180;
}
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef puStack_160
#undef iStack_15c
#undef iStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef uStack_140
#undef local_124
#undef local_114
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711b80 @ 0x00711b80 (SporeApp(V2).c:457077) [code_label, frame, regvars]
void FUN_00711b80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120ff30();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120ff30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  uVar3 = param_1;
  piVar6 = *(int **)((int)this + 0x178);
  iVar4 = *piVar6;
  local_4 = 0;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4);
  while (iVar4 != iVar2) {
    if (*(uint *)(iVar4 + 0x20) == uVar3) {
      FUN_00711380((byte *)(iVar4 + 4));
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)((int)this + 0x1b4);
    }
    iVar4 = *(int *)(iVar4 + 0x4c);
    while (iVar4 == 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar1;
    }
  }
  iVar4 = FUN_011e23a0(*(int *)(uVar3 + 0x18));
  ppuVar5 = (undefined **)0x0;
  if (0 < iVar4) {
    do {
      local_44 = 0;
      local_40 = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_011e28e0(*(void **)(uVar3 + 0x18),ppuVar5,&local_44);
      if (local_44 == 0x2000b) {
        param_1 = local_40;
        FUN_00a460d0((void *)((int)this + 0x194),&param_1);
      }
      local_4 = local_4 & 0xffffff00;
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar5 = (undefined **)((int)ppuVar5 + 1);
    } while ((int)ppuVar5 < iVar4);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00711d10 @ 0x00711d10 (SporeApp(V2).c:457161) [code_label, regvars]
void FUN_00711d10(int param_1)
{
  extern uint LAB_0120cf58();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 600),(uint *)&DAT_0140c860);
  piVar4 = *(int **)(param_1 + 0x178);
  iVar3 = *piVar4;
  local_4 = 0;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x178) + *(int *)(param_1 + 0x17c) * 4);
  while (iVar3 != iVar2) {
    if (*(int *)(iVar3 + 0x20) == 0) {
      if (*(int *)(param_1 + 0x204) == 0) {
        FUN_00711380((byte *)(iVar3 + 4));
      }
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1b4);
    }
    iVar3 = *(int *)(iVar3 + 0x4c);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00711de0 @ 0x00711de0 (SporeApp(V2).c:457212) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00711de0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_0120ff7c();
  extern int iRam00000006;
  undefined4 stack0xffffffb0;
  void *_Dst;
  int iVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *piVar8;
  uint3 extraout_var;
  int *piVar9;
  uint unaff_ESI;
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
  int iVar10;
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120ff7c;
  pvStack_c = ExceptionList;
  local_18 = *(int *)((int)this + 0x200);
  local_1c = local_18 >> 0x1f;
  local_14 = 0x469a3f7;
  local_10 = DAT_01535f6c;
  local_48 = (int *)0x0;
  uStack_58 = 0;
  uStack_5c = 1;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_34 = this;
  cVar3 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_18,&local_48,1);
  if (cVar3 == '\0') {
    local_1c = 0xffffffff;
    uVar4 = (**(code **)(iRam00000006 + 8))();
    ExceptionList = pvStack_24;
    return uVar4 & 0xffffff00;
  }
  piVar5 = (int *)(**(code **)(iRam00000006 + 0x18))();
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
  piVar9 = piVar5;
  FUN_0093a780(piVar5,&uStack_58,1,0);
  if (1 < uStack_58 - 6) {
    local_1c = 0xffffffff;
    (**(code **)(iRam00000006 + 8))();
    ExceptionList = pvStack_24;
    return (uint)extraout_var << 8;
  }
  piVar8 = (int *)((int)this + 0x98);
  FUN_0070fa60(piVar8,*(int **)((int)this + 0x98),*(int **)((int)this + 0x9c));
  FUN_0093a780(piVar5,(uint *)&stack0xffffffb0,1,0);
  FUN_00711070(piVar8,unaff_ESI);
  iVar10 = 0;
  piStack_44 = (int *)(*(int *)((int)this + 0x9c) - *piVar8 >> 2);
  if (0 < (int)piStack_44) {
    do {
      FUN_0093a780(piVar5,&uStack_5c,1,0);
      sym_1_find_082850((void *)((int)this + 0xcc),aiStack_40,&uStack_5c);
      if (aiStack_40[0] == *(int *)(*(int *)((int)this + 0xd0) + *(int *)((int)this + 0xd4) * 4)) {
        local_48 = (int *)DoAllocateBuckets_e68c90(0x348,"Graphics",0);
        GHIDRA_PART(uchar, local_1c, 0) = 1;
        if (local_48 == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)FUN_006e57d0((int)local_48);
        }
        local_1c = (uint)GHIDRA_PART(uint3, local_1c, 1) << 8;
        if ((uStack_5c < 0x70000000) || ((int)uStack_5c < 0)) {
          local_48 = (int *)FUN_007101f0((void *)((int)this + 0xcc),&uStack_5c);
          pvVar2 = (void *)*local_48;
          if (pvVar6 != pvVar2) {
            if (pvVar6 != (void *)0x0) {
              FUN_006e54c0((int)pvVar6);
            }
            *local_48 = (int)pvVar6;
            if (pvVar2 != (void *)0x0) {
              FUN_006e57a0((int)pvVar2);
            }
          }
        }
      }
      else {
        pvVar6 = *(void **)(aiStack_40[0] + 4);
        FUN_006e5bd0((int)pvVar6);
      }
      cVar3 = FUN_006e5d50(pvVar6,piVar5,uStack_5c);
      if (cVar3 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar1 = *piVar8;
      pvVar2 = *(void **)(iVar1 + iVar10 * 4);
      piVar5 = piVar9;
      if (pvVar6 != pvVar2) {
        if (pvVar6 != (void *)0x0) {
          FUN_006e54c0((int)pvVar6);
          piVar5 = piVar9;
        }
        *(void **)(iVar1 + iVar10 * 4) = pvVar6;
        if (pvVar2 != (void *)0x0) {
          FUN_006e57a0((int)pvVar2);
        }
      }
      FUN_006e57a0((int)pvVar6);
      iVar10 = iVar10 + 1;
      this = pvStack_4c;
      piVar9 = piVar5;
    } while (iVar10 < (int)piStack_44);
  }
  FUN_0093a780(piVar5,(uint *)&stack0xffffffb0,1,0);
  piVar8 = (int *)((int)this + 0xec);
  piStack_44 = piVar8;
  FUN_007110f0(piVar8,unaff_ESI);
  iVar10 = 0;
  local_48 = (int *)(*(int *)((int)this + 0xf0) - *piVar8 >> 2);
  pvVar6 = this;
  if (0 < (int)local_48) {
    do {
      FUN_0093a780(piVar5,&uStack_5c,1,0);
      sym_1_find_082850((void *)((int)this + 0x100),&iStack_38,&uStack_5c);
      if (iStack_38 == *(int *)(*(int *)((int)this + 0x104) + *(int *)((int)this + 0x108) * 4)) {
        aiStack_40[0] = DoAllocateBuckets_e68c90(0x2c8,"Graphics",0);
        GHIDRA_PART(uchar, local_1c, 0) = 2;
        if (aiStack_40[0] == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)FUN_006fd280(aiStack_40[0]);
        }
        local_1c = (uint)GHIDRA_PART(uint3, local_1c, 1) << 8;
        if ((uStack_5c < 0x70000000) || ((int)uStack_5c < 0)) {
          piVar5 = piVar9;
          piVar8 = (int *)FUN_007102b0((void *)((int)this + 0x100),&uStack_5c);
          pvVar2 = (void *)*piVar8;
          piVar9 = piVar5;
          if (pvVar6 != pvVar2) {
            if (pvVar6 != (void *)0x0) {
              FUN_006e54c0((int)pvVar6);
            }
            *piVar8 = (int)pvVar6;
            piVar9 = piVar5;
            if (pvVar2 != (void *)0x0) {
              FUN_006fd300((int)pvVar2);
              piVar9 = piVar5;
            }
          }
        }
      }
      else {
        pvVar6 = *(void **)(iStack_38 + 4);
      }
      uVar7 = FUN_006fd5d0(pvVar6,piVar5,uStack_5c,uStack_58);
      if ((char)uVar7 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar1 = *piStack_44;
      pvVar2 = *(void **)(iVar1 + iVar10 * 4);
      piVar5 = piVar9;
      if (pvVar6 != pvVar2) {
        if (pvVar6 != (void *)0x0) {
          FUN_006e54c0((int)pvVar6);
          piVar5 = piVar9;
        }
        *(void **)(iVar1 + iVar10 * 4) = pvVar6;
        if (pvVar2 != (void *)0x0) {
          FUN_006fd300((int)pvVar2);
        }
      }
      FUN_006fd300((int)pvVar6);
      iVar10 = iVar10 + 1;
      pvVar6 = pvStack_4c;
      piVar9 = piVar5;
    } while (iVar10 < (int)local_48);
  }
  ReadVSFragments(piVar5);
  FUN_006fc1f0(piVar5);
  if (3 < uStack_58) {
    FUN_0093a780(piVar5,(uint *)&piStack_44,1,0);
    pvVar2 = *(void **)((int)pvVar6 + 0x124);
    piVar8 = (int *)((int)pvVar2 - *(int *)((int)pvVar6 + 0x120));
    if (piStack_44 < piVar8) {
      _Dst = (void *)(*(int *)((int)pvVar6 + 0x120) + (int)piStack_44);
      if (_Dst != pvVar2) {
        memmove(_Dst,pvVar2,1);
        *(int *)((int)pvVar6 + 0x124) = (int)_Dst + (*(int *)((int)pvVar6 + 0x124) - (int)pvVar2);
      }
    }
    else {
      piVar9 = piVar5;
      if (piVar8 < piStack_44) {
        FUN_0047bf30((int *)((int)pvVar6 + 0x120),(int)piStack_44 - (int)piVar8,0);
      }
    }
    iVar10 = *(int *)((int)pvVar6 + 0x120);
    FUN_0093a6c0(piVar9,iVar10,*(int *)((int)pvVar6 + 0x124) - iVar10);
  }
  (**(code **)(iRam00000006 + 0x24))();
  local_1c = 0xffffffff;
  uVar7 = (**(code **)(iRam00000006 + 8))();
  ExceptionList = pvStack_24;
  return CONCAT31((int3)((uint)uVar7 >> 8),(undefined1)local_14);
}
#undef uStack_5c
#undef uStack_58
#undef pvStack_4c
#undef local_48
#undef piStack_44
#undef aiStack_40
#undef iStack_38
#undef local_34
#undef pvStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007123a0 @ 0x007123a0 (SporeApp(V2).c:457499) [vcall_this]
undefined4 FUN_007123a0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00711d10(param_1);
  FUN_00711380((byte *)(param_1 + 0x1b8));
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 8);
    *(undefined4 *)(param_1 + 0x14) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  FUN_006fd7a0();
  iVar3 = 1;
  do {
    FUN_006ff680(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  iVar3 = 1;
  do {
    uVar2 = FUN_006fc6a0(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00712450 @ 0x00712450 (SporeApp(V2).c:457553) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00712450_ghidra(int *param_1)
{
  float *pfVar1;
  bool bVar2;
  void *this;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iStack_10;
  uint uStack_c;
  
  lVar9 = FUN_0093a3a0((uint *)(param_1 + 0x82));
  param_1[0x8a] = param_1[0x88];
  param_1[0x88] = param_1[0x88] + 1;
  param_1[0x89] = (int)((float)lVar9 * (float)param_1[0x87]);
  FUN_00777ae0(0x203,(int)(param_1 + 0x89),'\0');
  FUN_00777ae0(0x256,1,'\0');
  piVar4 = (int *)SP_Renderer();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  pfVar1 = (float *)(param_1 + 0x8b);
  *pfVar1 = (float)*piVar4;
  param_1[0x8c] = (int)(float)piVar4[1];
  if (*pfVar1 <= 0.0) {
    param_1[0x8d] = 0;
  }
  else {
    param_1[0x8d] = (int)(1.0 / *pfVar1);
  }
  if ((float)param_1[0x8c] <= 0.0) {
    param_1[0x8e] = 0;
  }
  else {
    param_1[0x8e] = (int)(1.0 / (float)param_1[0x8c]);
  }
  FUN_00777ae0(0x204,(int)pfVar1,'\0');
  iVar5 = param_1[0x92] - param_1[0x91] >> 2;
  uStack_c = 0;
  iStack_10 = 0;
  if (0 < iVar5) {
    do {
      iVar6 = *(int *)(param_1[0x91] + iStack_10 * 4);
      iVar8 = 0;
      iVar7 = *(int *)(iVar6 + 0x24) - *(int *)(iVar6 + 0x20) >> 2;
      bVar2 = false;
      if (0 < iVar7) {
        do {
          piVar4 = *(int **)(*(int *)(iVar6 + 0x20) + iVar8 * 4);
          if (piVar4 != (int *)0x0) {
            if ((*(byte *)(piVar4 + 1) & 1) == 0) {
              bVar2 = true;
            }
            else {
              SetRaster_606280(*(void **)(iVar6 + 4),iVar8,*piVar4);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
        if (bVar2) {
          if ((int)uStack_c < iStack_10) {
            iVar6 = param_1[0x91];
            iVar7 = *(int *)(iVar6 + iStack_10 * 4);
            iVar8 = *(int *)(iVar6 + uStack_c * 4);
            if (iVar7 != iVar8) {
              if (iVar7 != 0) {
                *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
              }
              *(int *)(iVar6 + uStack_c * 4) = iVar7;
              if ((iVar8 != 0) && (1 < *(int *)(iVar8 + 0x14))) {
                *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
              }
            }
          }
          uStack_c = uStack_c + 1;
        }
      }
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < iVar5);
  }
  MatRefVec_resize(param_1 + 0x91,uStack_c);
  this = DAT_015fd918;
  iVar5 = FUN_006a2660(DAT_015fd918,0x1a34e253);
  iVar6 = FUN_006a2660(this,0xe1408308);
  if ((-1 < iVar6) && (iVar6 < iVar5)) {
    iVar5 = iVar6;
  }
  if ((param_1[0x80] == iVar5) &&
     (((int *)param_1[3] == (int *)0x0 ||
      (cVar3 = (**(code **)(*(int *)param_1[3] + 0x28))(), cVar3 == '\0')))) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00712661. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00712ba0 @ 0x00712ba0 (SporeApp(V2).c:457943) [ci_lift, code_label, regvars, stackref]
bool FUN_00712ba0_ghidra(int param_1)
{
  extern uint LAB_0120cf58();
  undefined4 stack0x00000004;
  char cVar1;
  char *pcVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pcVar2 = (char *)FUN_007129e0((void *)(param_1 + 0x174),(uint *)&stack0x00000004);
  cVar1 = *pcVar2;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 600));
  ExceptionList = local_c;
  return cVar1 != '\0';
}

// FUN_00712c20 @ 0x00712c20 (SporeApp(V2).c:457968) [code_label, regvars]
char * FUN_00712c20(void *this, uint param_1)
{
  extern uint LAB_0120cf58();
  char *pcVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pcVar1 = (char *)FUN_007129e0((void *)((int)this + 0x174),&param_1);
  if (*pcVar1 == '\0') {
    *(uint *)(pcVar1 + 0x18) = param_1;
    if (*(int *)(pcVar1 + 4) != *(int *)((int)this + 0x1b4)) {
      *(int *)(pcVar1 + 4) = *(int *)((int)this + 0x1b4);
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return pcVar1;
}

// FUN_00712cb0 @ 0x00712cb0 (SporeApp(V2).c:457997) [code_label, regvars]
void FUN_00712cb0(void *this, int param_1, uint *param_2, int param_3)
{
  extern uint LAB_0120cf58();
  char *pcVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  if (0 < param_1) {
    iVar2 = param_3 - (int)param_2;
    do {
      pcVar1 = (char *)FUN_007129e0((void *)((int)this + 0x174),param_2);
      if (*pcVar1 == '\0') {
        *(uint *)(pcVar1 + 0x18) = *param_2;
        if (*(int *)(pcVar1 + 4) != *(int *)((int)this + 0x1b4)) {
          *(int *)(pcVar1 + 4) = *(int *)((int)this + 0x1b4);
        }
      }
      *(char **)(iVar2 + (int)param_2) = pcVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00712e10 @ 0x00712e10 (SporeApp(V2).c:458035) [code_label, frame, regvars]
uint FUN_00712e10(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210018();
  undefined4 *puVar1;
  uint uVar2;
  uint **ppuVar3;
  undefined1 *puVar4;
  uint *puVar5;
  LPCRITICAL_SECTION this_00;
  uint uVar6;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01210018;
  local_14 = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_14;
  local_2c = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_30 = (void *)((int)this + 0x194);
  local_c = 0;
  sym_1_find_082850(local_30,&local_20,&param_1);
  if (local_20 == *(uint **)(*(int *)((int)this + 0x198) + *(int *)((int)this + 0x19c) * 4)) {
    do {
      uVar6 = *(uint *)((int)this + 0x240);
      *(uint *)((int)this + 0x240) = uVar6 + 1;
      uVar2 = *(uint *)((int)this + 0x17c);
      puVar1 = (undefined4 *)(*(int *)((int)this + 0x178) + (uVar6 % uVar2) * 4);
      for (puVar5 = (uint *)*puVar1; puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[0x13]) {
        if (uVar6 == *puVar5) {
          local_28 = puVar5;
          local_24 = puVar1;
          ppuVar3 = &local_28;
          goto LAB_00712edc;
        }
      }
      local_1c = (int *)(*(int *)((int)this + 0x178) + uVar2 * 4);
      local_20 = (uint *)*local_1c;
      ppuVar3 = &local_20;
LAB_00712edc: ;
    } while (*ppuVar3 != *(uint **)(*(int *)((int)this + 0x178) + uVar2 * 4));
    local_34 = uVar6;
    puVar4 = (undefined1 *)FUN_007129e0((void *)((int)this + 0x174),&local_34);
    *(undefined4 *)(puVar4 + 0x1c) = param_2;
    *puVar4 = 1;
    *(uint *)(puVar4 + 4) = param_1;
    *(uint *)(puVar4 + 0x18) = uVar6;
    puVar5 = (uint *)FUN_0070f9d0(local_30,&param_1);
    *puVar5 = uVar6;
    this_00 = local_2c;
  }
  else {
    uVar6 = local_20[1];
  }
  local_c = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_14;
  return uVar6;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00712f50 @ 0x00712f50 (SporeApp(V2).c:458106) [code_label, regvars]
void FUN_00712f50(void *this, byte *param_1, int param_2, int param_3, uint param_4, int *param_5)
{
  extern uint LAB_01210040();
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210040;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_4 = 0;
  pbVar4 = (byte *)FUN_007129e0((void *)((int)this + 0x174),(uint *)&param_1);
  FUN_00711380(pbVar4);
  uVar3 = param_4;
  iVar5 = 0;
  *pbVar4 = (byte)param_2;
  pbVar2 = pbVar4;
  if (0 < param_2) {
    do {
      *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_3 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 4;
    } while (iVar5 < param_2);
  }
  *(byte **)(pbVar4 + 0x18) = param_1;
  FUN_00711220(pbVar4 + 0x20,param_4);
  CopyRefPtrRange(param_5,param_5 + uVar3,*(int **)(pbVar4 + 0x20));
  *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
  piVar1 = *(int **)((int)this + 0x248);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  param_1 = pbVar4;
  if (piVar1 < *(int **)((int)this + 0x24c)) {
    *(int **)((int)this + 0x248) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)pbVar4;
      *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
    }
  }
  else {
    FUN_007103e0((void *)((int)this + 0x244),piVar1,(int *)&param_1);
  }
  if ((param_1 != (byte *)0x0) && (1 < *(int *)(param_1 + 0x14))) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return;
}

// FUN_00713070 @ 0x00713070 (SporeApp(V2).c:458171) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01535f64
#define DAT_01535f64 (*(undefined4 *)GIMG(0x1535f64))
uint FUN_00713070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_01210081();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff64;
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined **ppuVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  LONG LVar9;
  uint uVar10;
  LPCRITICAL_SECTION unaff_EBX;
  int unaff_EBP;
  int iVar11;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
  int *piVar12;
#define pvStack_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(undefined **, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210081;
  pvStack_c = ExceptionList;
  local_80 = (void *)((int)this + 600);
  uStack_ac = 0x7130a9;
  ExceptionList = &pvStack_c;
  local_7c = this;
  FUN_009221b0(local_80,(uint *)&DAT_0140c860);
  piVar6 = *(int **)((int)this + 0x204);
  local_4 = 0;
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x204) = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  local_5c = *(int *)((int)this + 0x200);
  local_68 = local_5c >> 0x1f;
  local_58 = 0x2f4e681b;
  local_54 = DAT_01535f64;
  local_90 = (undefined **)0x0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  piVar6 = (int *)FUN_0067dcd0();
  ppuVar4 = local_90;
  if (local_90 != (undefined **)0x0) {
    local_90 = (undefined **)0x0;
    (**(code **)(*ppuVar4 + 4))((void *)(ppuVar4));
  }
  piVar12 = (int *)0x0;
  uStack_ac = 0;
  cVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &local_5c,&local_90,0,param_1);
  if (cVar5 != '\0') {
    if (piVar12 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0x2f4e681b);
    }
    piVar1 = *(int **)((int)this + 0x204);
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x204) = piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)((int)this + 0x204) == 0) {
    iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  else {
    local_68 = *(int *)((int)this + 0x200);
    local_80 = (void *)(local_68 >> 0x1f);
    uStack_64 = 0x469a3f7;
    uStack_60 = DAT_01535f60;
    GHIDRA_PART(uchar, iStack_1c, 0) = 2;
    cVar5 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_68,&stack0xffffff5c,1,6,1,0);
    if (cVar5 == '\0') {
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    else {
      piVar6 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
      piStack_8c = piVar6;
      FUN_0093a780(piVar6,(uint *)&local_7c,1,0);
      if (local_7c == (void *)0x0) {
        local_90 = (undefined **)0x0;
        piStack_78 = (int *)FUN_0067dd60();
        FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
        while (unaff_EBP != -1) {
          pbVar7 = (byte *)FUN_007129e0((void *)((int)this + 0x174),(uint *)&stack0xffffff64);
          *(int *)(pbVar7 + 0x18) = unaff_EBP;
          FUN_0093a6c0(piVar6,pbVar7,1);
          FUN_0093a6c0(piVar6,(int)&uStack_ac + 3,1);
          FUN_00711220(pbVar7 + 0x20,uStack_ac >> 0x18);
          uVar10 = uStack_ac >> 0x18;
          iVar11 = 0;
          if (uVar10 != 0) {
            do {
              FUN_0093a780(piVar6,&uStack_84,1,0);
              FUN_0093a780(piVar6,&uStack_88,1,0);
              iVar2 = *(int *)(pbVar7 + 0x20);
              iVar8 = (**(code **)(*piStack_78 + 0x20))((void *)(piStack_78), uStack_84,uStack_88,0);
              FUN_00576650((void *)(iVar2 + iVar11 * 4),iVar8);
              iVar11 = iVar11 + 1;
              piVar6 = piStack_8c;
            } while (iVar11 < (int)uVar10);
          }
          iVar11 = 0;
          pbVar3 = pbVar7;
          if (*pbVar7 != 0) {
            do {
              local_5c = 0;
              local_58 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              local_54 = 0;
              _eh_vector_constructor_iterator_(&uStack_44,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
              uStack_44 = 0;
              uStack_40 = 1;
              GHIDRA_PART(uchar, iStack_1c, 0) = 3;
              FUN_011e28e0(*(void **)(*(int *)((int)pvStack_94 + 0x204) + 0x18),local_90,&local_5c);
              if (local_5c == 0x2000b) {
                *(undefined4 *)(pbVar3 + 4) = local_58;
              }
              local_90 = (undefined **)((int)local_90 + 1);
              GHIDRA_PART(uchar, iStack_1c, 0) = 2;
              _eh_vector_destructor_iterator_(&uStack_44,8,4,sys_gui);
              iVar11 = iVar11 + 1;
              pbVar3 = pbVar3 + 4;
            } while (iVar11 < (int)(uint)*pbVar7);
          }
          if (*(int *)(pbVar7 + 0x20) != *(int *)(pbVar7 + 0x24)) {
            *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
            piVar1 = *(int **)((int)pvStack_94 + 0x248);
            GHIDRA_PART(uchar, iStack_1c, 0) = 4;
            if (piVar1 < *(int **)((int)pvStack_94 + 0x24c)) {
              *(int **)((int)pvStack_94 + 0x248) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)pbVar7;
                *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
              }
            }
            else {
              FUN_007103e0((void *)((int)pvStack_94 + 0x244),piVar1,(int *)&stack0xffffff60);
            }
            GHIDRA_PART(uchar, iStack_1c, 0) = 2;
            if ((pbVar7 != (byte *)0x0) && (1 < *(int *)(pbVar7 + 0x14))) {
              *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + -1;
            }
          }
          FUN_0093a780(piVar6,(uint *)&stack0xffffff64,1,0);
          this = pvStack_94;
        }
        (**(code **)(_DAT_00000000 + 0x24))();
        iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))((void *)(piVar12));
        }
        iStack_1c = 0xffffffff;
        LVar9 = FUN_00922270(unaff_EBX);
        ExceptionList = pvStack_24;
        return CONCAT31((int3)((uint)LVar9 >> 8),1);
      }
      iStack_1c = (uint)GHIDRA_PART(uint3, iStack_1c, 1) << 8;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
  }
  iStack_1c = 0xffffffff;
  uVar10 = FUN_00922270(unaff_EBX);
  ExceptionList = pvStack_24;
  return uVar10 & 0xffffff00;
}
#undef uStack_ac
#undef pvStack_94
#undef local_90
#undef piStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef piStack_78
#undef local_68
#undef uStack_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef pvStack_24
#undef iStack_1c
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_01535f64
#define DAT_01535f64 (*(int *)GIMG(0x1535f64))

// FUN_00713780 @ 0x00713780 (SporeApp(V2).c:458479) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00713780_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121017f();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121017f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  local_4 = 8;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x96));
  eastl_sp_vector_allocator_DoDestroyValues_5b0cd0((int *)param_1[0x91],(int *)param_1[0x92]);
  iVar1 = param_1[0x91];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  if ((int *)param_1[0x81] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x81] + 4))();
  }
  FUN_0070f520((int *)param_1[0x76],(int *)param_1[0x77]);
  iVar1 = param_1[0x76];
  if ((iVar1 != 0) && (iVar1 != param_1[0x7a])) {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[0x66],param_1[0x67]);
  param_1[0x68] = 0;
  if (1 < (uint)param_1[0x67]) {
    FUN_00f47380(param_1[0x66]);
  }
  FUN_00712320(param_1[0x5e],param_1[0x5f]);
  param_1[0x60] = 0;
  if (1 < (uint)param_1[0x5f]) {
    FUN_00f47380(param_1[0x5e]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00713560((int)(param_1 + 4));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00713a80 @ 0x00713a80 (SporeApp(V2).c:458599) [code_label, partial_var, regvars]
undefined4 * FUN_00713a80(undefined4 *param_1)
{
  extern uint LAB_0121017f();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121017f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140c908;
  param_1[1] = &PTR_LAB_0140c904;
  param_1[3] = 0;
  local_4 = 2;
  uStack_3 = 0;
  FUN_007138f0(param_1 + 4);
  param_1[0x61] = 0x3f800000;
  param_1[0x62] = 0x40000000;
  param_1[0x5f] = 1;
  param_1[0x5e] = &DAT_0154df28;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x69] = 0x3f800000;
  param_1[0x6a] = 0x40000000;
  param_1[0x67] = 1;
  param_1[0x66] = &DAT_0154df28;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  puVar1 = param_1 + 0x7c;
  param_1[0x74] = 0xffffffff;
  param_1[0x75] = 0;
  param_1[0x7a] = puVar1;
  param_1[0x77] = puVar1;
  param_1[0x76] = puVar1;
  param_1[0x78] = param_1 + 0x80;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x73] = 1;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  local_4 = 7;
  FUN_0093a560(param_1 + 0x82,5,'\0');
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0x200;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  local_4 = CONCAT31(uStack_3,8);
  sym_0Mutex(param_1 + 0x96,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// FUN_00713c40 @ 0x00713c40 (SporeApp(V2).c:458677) [code_label, regvars]
undefined4 * FUN_00713c40(void)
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
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x288,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00713a80(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}
