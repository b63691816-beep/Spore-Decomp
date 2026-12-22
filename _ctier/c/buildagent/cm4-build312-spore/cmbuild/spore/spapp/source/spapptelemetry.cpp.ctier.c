/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FileDump @ 0x007eb600 (SporeApp(V2).c:601433) [ci_lift, code_label, frame, regvars, vcall_this]
void FileDump_ghidra(int param_1)
{
  GHIDRA_FRAME(0x248);
  extern uint LAB_01216eb6();
  int *piVar1;
  bool bVar2;
  short *psVar3;
  DWORD DVar4;
  LPCVOID pvVar5;
#define local_248 GHIDRA_FVAR(wchar_t *, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_238 GHIDRA_FARR(undefined4, [139], 0x238)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216eb6;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x38) != '\0') {
    ExceptionList = &local_c;
    psVar3 = (short *)FUN_00688cf0();
    local_248 = (wchar_t *)0x0;
    local_244 = 0;
    local_240 = 0;
    FUN_00579a90(&local_248,psVar3);
    local_4 = 0;
    FUN_004e0850(&local_248,&DAT_014142a8);
    FUN_004e0850(&local_248,L"telemetry.dat");
    sym_0FileStream(local_238,local_248);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    bVar2 = EA_IO_FileStream_Open(local_238,3,4,1,0);
    if (bVar2) {
      FUN_00931c70(local_238,0,2);
      piVar1 = *(int **)(param_1 + 0x3c);
      DVar4 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      pvVar5 = (LPCVOID)FUN_0093ba70((int)piVar1);
      FUN_00931d30(local_238,pvVar5,DVar4);
      FUN_00931a70((int)local_238);
    }
    local_4 = local_4 & 0xffffff00;
    EA_IO_FileStream_FileStream(local_238);
    if ((2 < (int)(local_240 - (int)local_248 & 0xfffffffeU)) && (local_248 != (wchar_t *)0x0)) {
      FUN_00f47380((int)local_248);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_248
#undef local_244
#undef local_240
#undef local_238
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007eb820 @ 0x007eb820 (SporeApp(V2).c:601559)
void FUN_007eb820(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = *(undefined4 **)((int)this + 0x10);
  if ((uint)((int)puVar2 - iVar1 >> 2) < param_1) {
    puVar3 = (undefined4 *)(param_1 - ((int)puVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_007eb430((void *)((int)this + 0xc),puVar2,puVar3,&param_1);
    return;
  }
  FUN_007eb3b0((void *)((int)this + 0xc),(undefined4 *)(iVar1 + param_1 * 4),puVar2);
  return;
}

// FUN_007ebb60 @ 0x007ebb60 (SporeApp(V2).c:601751)
void FUN_007ebb60(void *this, uint param_1)
{
  if (param_1 == 0xffffffff) {
    FUN_007eb950(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  FUN_007eb9e0((void *)((int)this + 0xc),&param_1);
  return;
}

// FUN_007ebba0 @ 0x007ebba0 (SporeApp(V2).c:601765) [frame]
void FUN_007ebba0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint **ppuVar6;
  int *piVar7;
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar5 = param_1;
  piVar7 = (int *)0x0;
  do {
    if ((param_2 == (int *)0xffffffff) || (piVar7 == param_2)) {
      uVar1 = *(uint *)((int)this + 0x14);
      iVar2 = *(int *)((int)this + 0x10);
      for (puVar3 = *(uint **)(iVar2 + ((uint)piVar7 % uVar1) * 4); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[4]) {
        if (piVar7 == (int *)*puVar3) {
          local_18 = puVar3;
          local_14 = iVar2 + ((uint)piVar7 % uVar1) * 4;
          ppuVar6 = &local_18;
          goto LAB_007ebc01;
        }
      }
      local_10 = *(uint **)(iVar2 + uVar1 * 4);
      local_c = iVar2 + uVar1 * 4;
      ppuVar6 = &local_10;
LAB_007ebc01: ;
      if ((*ppuVar6 != *(uint **)(iVar2 + *(int *)((int)this + 0x14) * 4)) &&
         (puVar3 = *ppuVar6 + 1, puVar3 != (uint *)0x0)) {
        for (puVar4 = (uint *)*puVar3; puVar4 != puVar3; puVar4 = (uint *)*puVar4) {
          local_8 = puVar4[2];
          local_4 = puVar4[3];
          FUN_0093ab10(piVar5,&local_8,1,0);
          param_1 = piVar7;
          FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
          param_1 = (int *)puVar4[4];
          FUN_0093aa70(piVar5,(uint *)&param_1,1,0);
          FUN_0093aa70(piVar5,(uint *)puVar4[5],(int)(puVar4[6] - puVar4[5]) >> 2,0);
        }
      }
      if (piVar7 == (int *)0xffffffff) {
        param_1 = piVar7;
        FUN_007eb950(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
        *(undefined4 *)((int)this + 0x18) = 0;
      }
      else {
        param_1 = piVar7;
        FUN_007eb9e0((void *)((int)this + 0xc),(uint *)&param_1);
      }
    }
    piVar7 = (int *)((int)piVar7 + 1);
    if ((int *)0x6 < piVar7) {
      return;
    }
  } while( true );
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007ebce0 @ 0x007ebce0 (SporeApp(V2).c:601833) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007ebce0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01216f02();
  undefined4 stack0xffffffac;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define auStack_4c GHIDRA_FARR(undefined4, [10], 0x4c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01216f02;
  local_c = ExceptionList;
  if ((param_1 == 0xffffffff) || (param_1 < 7)) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,&DAT_013ebc58,0);
    local_4 = (int *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0093bd50(puVar2);
    }
    piVar1 = *(int **)((int)this + 0x3c);
    local_4 = (int *)0xffffffff;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x3c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_0093bb40(*(void **)((int)this + 0x3c),1,1.0);
    FUN_0093bb40(*(void **)((int)this + 0x3c),2,2.0);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x28))((void *)(*(int *)((int)this + 0x3c)), 0,0);
    FUN_007ebba0(this,*(int **)((int)this + 0x3c),local_4);
    FileDump((int)this);
    uStack_24 = 0;
    LOCK();
    UNLOCK();
    uStack_1c = 0;
    local_c = &DAT_00000001;
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x46d05ee,&stack0xffffffac,0);
    piVar3 = *(int **)((int)this + 0x3c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3c) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    local_4 = (int *)0xffffffff;
    FUN_00421cf0(auStack_4c);
  }
  ExceptionList = local_c;
  return;
}
#undef auStack_4c
#undef uStack_24
#undef uStack_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ebe70 @ 0x007ebe70 (SporeApp(V2).c:601909) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007ebe70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216f2e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_FUN_014142c0;
  local_4 = 2;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  FUN_007eb950(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ebf20 @ 0x007ebf20 (SporeApp(V2).c:601938) [vcall_this]
int FUN_007ebf20(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -4) + -1;
  *(int *)(param_1 + -4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + -4) = 1;
    (*(code *)**(undefined4 **)(param_1 + -8))((void *)(param_1 + -8), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_007ec0a0 @ 0x007ec0a0 (SporeApp(V2).c:602012)
undefined4 * FUN_007ec0a0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_014142e4;
  param_1[2] = &PTR_FUN_014142c0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return param_1;
}

// FUN_007ec220 @ 0x007ec220 (SporeApp(V2).c:602094) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007ec220(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01216fa8();
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  undefined4 **ppuVar5;
  int *piVar6;
  undefined3 extraout_var;
  uint uVar7;
  undefined4 **this_00;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar6 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216fa8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_3c = this;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_38,1,0);
  piStack_50 = (int *)&DAT_0000000c;
  uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
  if (uVar3 < 0x1c0012) {
    piStack_50 = (int *)0x9;
  }
  else {
    uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
    if (uVar3 < 0x1c0013) {
      piStack_50 = (int *)&DAT_0000000f;
    }
  }
  param_1 = (int *)&DAT_00000007;
  if ((int *)0x6 < piStack_50) {
    do {
      pppuVar4 = FUN_007ebfd0((void *)((int)this + 4),(uint *)&param_1);
      piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_44,1,0);
      uStack_48 = 0;
      if (uStack_44 != 0) {
        do {
          FUN_0092e3d0(auStack_2c,2);
          iStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_4 = 0;
          ppuVar5 = (undefined4 **)FUN_007eb720(auStack_2c);
          *ppuVar5 = pppuVar4;
          ppuVar5[1] = pppuVar4[1];
          *pppuVar4[1] = ppuVar5;
          pppuVar4[1] = ppuVar5;
          uStack_4 = 0xffffffff;
          if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
            FUN_00f47380(iStack_20);
          }
          ppuVar5 = pppuVar4[1];
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a780(piVar2,(uint *)(ppuVar5 + 4),1,0);
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a800(piVar2,(uint *)&puStack_34,1,0);
          piVar2 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          FUN_0093a780(piVar2,&uStack_4c,1,0);
          ppuVar5[2] = puStack_34;
          ppuVar5[3] = puStack_30;
          puVar1 = ppuVar5[6];
          this_00 = ppuVar5 + 5;
          uVar3 = (int)puVar1 - (int)ppuVar5[5] >> 2;
          if (uVar3 < uStack_4c) {
            puStack_40 = (undefined4 *)0x0;
            FUN_007eb430(this_00,puVar1,(undefined4 *)(uStack_4c - uVar3),&puStack_40);
          }
          else {
            puStack_40 = ppuVar5[5] + uStack_4c;
            ppuVar5[6] = ppuVar5[6] + -((int)puVar1 - (int)puStack_40 >> 2);
          }
          (**(code **)(*piVar6 + 0x34))((void *)(piVar6), *this_00,uStack_4c * 4);
          uVar3 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
          if ((uVar3 < 0x230002) &&
             ((((param_1 == (int *)&DAT_00000007 || (param_1 == (int *)&DAT_00000008)) ||
               (param_1 == (int *)0x9)) ||
              ((param_1 == (int *)&DAT_0000000a || (param_1 == (int *)&DAT_0000000b)))))) {
            puVar1 = ppuVar5[6];
            uVar7 = uStack_4c + 1;
            uVar3 = (int)puVar1 - (int)*this_00 >> 2;
            if (uVar3 < uVar7) {
              puStack_40 = (undefined4 *)0x0;
              FUN_007eb430(this_00,puVar1,(undefined4 *)(uVar7 - uVar3),&puStack_40);
            }
            else {
              puStack_40 = *this_00 + uVar7;
              ppuVar5[6] = ppuVar5[6] + -((int)puVar1 - (int)puStack_40 >> 2);
            }
            (*this_00)[0xb] = 0x41200000;
          }
          uStack_48 = uStack_48 + 1;
          this = local_3c;
        } while (uStack_48 < uStack_44);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 <= piStack_50);
  }
  piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093a800(piVar6,(uint *)((int)this + 0x28),1,0);
  ExceptionList = pvStack_c;
  return CONCAT31(extraout_var,1);
}
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef local_3c
#undef uStack_38
#undef puStack_34
#undef puStack_30
#undef auStack_2c
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00b28ec0 @ 0x00b28ec0 (SporeApp(V2).c:1143785) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b28ec0_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x100);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffeec;
  undefined4 stack0xfffffef0;
  undefined4 stack0xfffffef4;
  short sVar1;
  short *psVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  tm *ptVar9;
  undefined4 *puVar10;
  short **ppsVar11;
  int *****pppppiVar12;
  undefined4 **ppuVar13;
  char cVar14;
  undefined4 **ppuVar15;
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define psStack_fc GHIDRA_FVAR(short *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define puStack_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define pppuStack_e8 GHIDRA_FVAR(undefined4 ***, 0xe8)
#define pppuStack_e4 GHIDRA_FVAR(undefined4 ***, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define ppuStack_d8 GHIDRA_FVAR(undefined **, 0xd8)
#define ppuStack_d4 GHIDRA_FVAR(undefined **, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define ppuStack_cc GHIDRA_FVAR(undefined **, 0xcc)
#define ppuStack_c8 GHIDRA_FVAR(undefined **, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define pppuStack_b4 GHIDRA_FVAR(undefined4 ***, 0xb4)
#define pppuStack_b0 GHIDRA_FVAR(undefined4 ***, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define aiStack_9c GHIDRA_FARR(int, [9], 0x9c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined1, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
  __time64_t _Stack_64;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define auStack_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(short *, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (param_1 != (short *)0x0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    if ((int)psVar2 - (int)(param_1 + 1) >> 1 != 0) {
      local_10 = 0;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = (short *)0x0;
      local_38 = 1;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x1a0219e,&local_40,0);
      pvVar4 = (void *)FUN_00401090();
      iVar5 = FUN_004df420(pvVar4);
      if ((cStack_4 != '\0') && (iVar6 = FUN_01021300(), iVar6 != 0)) {
        piVar3 = (int *)&stack0xfffffeec;
        iVar6 = FUN_01021300();
        piVar7 = (int *)FUN_00c30c60(iVar6);
        pvVar4 = (void *)FUN_00b3d2a0();
        FUN_00bb3750(pvVar4,piVar7,piVar3);
        piVar3 = (int *)FUN_01021230();
        FUN_00b5f950(&stack0xfffffeec,piVar3);
        if (iVar5 != 0) {
          FUN_00c8b570((void *)0x0,iVar5);
        }
        piVar3 = (int *)FUN_01021370();
        uVar8 = FUN_00b5b800();
        switch(uVar8) {
        case 0x1654c00: ;
          FUN_00c8b590((void *)0x0,0);
          piVar3[0x65] = 0;
          break;
        case 0x1654c01: ;
          FUN_00c8b590((void *)0x0,1);
          piVar3[0x65] = 1;
          break;
        case 0x1654c02: ;
          FUN_00c8b590((void *)0x0,2);
          piVar3[0x65] = 2;
          piVar7 = FUN_00ae9790((int *)&stack0xfffffef0);
          pvVar4 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar4,piVar3,piVar7);
          FUN_00b28da0((void *)0x0);
          break;
        case 0x1654c04: ;
          FUN_00c8b590((void *)0x0,4);
          piVar3[0x65] = 4;
          piVar7 = FUN_00ae9790((int *)&stack0xfffffef0);
          pvVar4 = (void *)FUN_00b3d2a0();
          FUN_00bb59b0(pvVar4,piVar3,piVar7);
          FUN_00b28da0((void *)0x0);
          break;
        case 0x1654c05: ;
          FUN_00c8b590((void *)0x0,5);
          piVar3[0x65] = 5;
        }
        iVar5 = 0;
        cVar14 = cStack_4;
        pvVar4 = (void *)FUN_00b3d2a0();
        FUN_00baecc0(pvVar4,iVar5,cVar14);
      }
      pppuStack_b4 = &pppuStack_b4;
      local_c4 = 0;
      ppuStack_cc = &PTR_FUN_0145fa98;
      ppuStack_c8 = &PTR_LAB_0145fa88;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_bc = 3;
      uStack_c0 = 0x25;
      pppuStack_b0 = pppuStack_b4;
      _Stack_64 = _time64((__time64_t *)0x0);
      ptVar9 = _localtime64(&_Stack_64);
      if (ptVar9 == (tm *)0x0) {
        aiStack_9c[0] = 0;
        aiStack_9c[1] = 0;
        aiStack_9c[2] = 0;
        aiStack_9c[3] = 0;
        aiStack_9c[4] = 0;
        aiStack_9c[5] = 0;
        aiStack_9c[6] = 0;
        aiStack_9c[7] = 0;
        aiStack_9c[8] = 0;
      }
      else {
        piVar3 = aiStack_9c;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar3 = ptVar9->tm_sec;
          ptVar9 = (tm *)&ptVar9->tm_min;
          piVar3 = piVar3 + 1;
        }
      }
      puStack_78 = (undefined *)FUN_00b5b800();
      uStack_74 = cStack_4 == '\0';
      iVar5 = FUN_01021080();
      if (iVar5 == 0) {
        iVar5 = FUN_00b3d350();
        puVar10 = (undefined4 *)FUN_00b7e380(iVar5);
        uStack_70 = *puVar10;
        uStack_6c = puVar10[1];
        uStack_68 = puVar10[2];
      }
      pppuStack_e8 = &pppuStack_e8;
      ppuVar15 = &puStack_ec;
      ppuVar13 = &puStack_b8;
      uStack_e0 = 0;
      uStack_dc = 0;
      ppuStack_d8 = (undefined **)0x0;
      pppuStack_e4 = pppuStack_e8;
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b211e0(pvVar4,ppuVar13,ppuVar15);
      psStack_fc = (short *)0x0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      FUN_00579a90(&psStack_fc,param_1);
      FUN_00579a90(&stack0xfffffef4,L".tmp");
      ppsVar11 = (short **)FUN_00688f00(&iStack_5c,(int *)&psStack_fc,(int *)&stack0xfffffef4);
      if (ppsVar11 != &psStack_fc) {
        FUN_00423650(&psStack_fc,*ppsVar11,ppsVar11[1]);
      }
      if ((2 < (int)(iStack_54 - iStack_5c & 0xfffffffeU)) && (iStack_5c != 0)) {
        FUN_00f47380(iStack_5c);
      }
      psVar2 = psStack_fc;
      piVar3 = FUN_00688fa0(psStack_fc);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
        FUN_00693d60(&stack0xfffffef4,piVar3,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
        SP_cPrivateObjectDatabaseOStream_IsOpen((int)&stack0xfffffef4);
        FUN_00b268a0(&ppuStack_cc,(int *)0x0);
        piVar7 = (int *)FUN_00b3d230();
        (**(code **)(*piVar7 + 0x48))((void *)(piVar7), 0);
        piVar7 = (int *)(**(code **)(_DAT_00000000 + 0x20))();
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
        pvVar4 = (void *)FUN_00675250();
        FUN_006755c0(pvVar4,piVar7);
        if (puStack_78 == &DAT_01654c00) {
          FUN_00e5c4d0((int *)0x0);
        }
        FUN_00693900((undefined4 *)&stack0xfffffef4);
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      (**(code **)(piVar3[1] + 0x1c))((void *)(piVar3 + 1));
      (**(code **)(piVar3[1] + 8))((void *)(piVar3 + 1));
      FUN_006891f0(psVar2,local_8);
      if (cStack_4 != '\0') {
        if (*(char *)(iStack_d0 + 0x44) == '\0') {
          pppppiVar12 = (int *****)FUN_00b3d2a0();
          FUN_00bb4ba0(pppppiVar12);
        }
        else {
          pppppiVar12 = (int *****)FUN_00b3d2a0();
          FUN_00bb66f0(pppppiVar12);
        }
      }
      uStack_44 = 6;
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x1a0219e,auStack_4c,0);
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if ((2 < (int)(iStack_100 - (int)psVar2 & 0xfffffffeU)) && (psVar2 != (short *)0x0)) {
        FUN_00f47380((int)psVar2);
      }
      sym_1_DoNukeSubtree_12a3b0(puStack_ec);
      ppuStack_d8 = &PTR_FUN_0145fa98;
      ppuStack_d4 = &PTR_LAB_0145fa88;
      sym_1_DoNukeSubtree_12a3b0(puStack_b8);
      ppuStack_d4 = &PTR_FUN_013ec458;
      ppuStack_d8 = &PTR_purecall_013eb938;
      FUN_00421cf0(&uStack_58);
    }
  }
  return;
}
#undef iStack_100
#undef psStack_fc
#undef uStack_f8
#undef uStack_f4
#undef puStack_ec
#undef pppuStack_e8
#undef pppuStack_e4
#undef uStack_e0
#undef uStack_dc
#undef ppuStack_d8
#undef ppuStack_d4
#undef iStack_d0
#undef ppuStack_cc
#undef ppuStack_c8
#undef local_c4
#undef uStack_c0
#undef uStack_bc
#undef puStack_b8
#undef pppuStack_b4
#undef pppuStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef aiStack_9c
#undef puStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef iStack_5c
#undef uStack_58
#undef iStack_54
#undef auStack_4c
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8
#undef cStack_4
