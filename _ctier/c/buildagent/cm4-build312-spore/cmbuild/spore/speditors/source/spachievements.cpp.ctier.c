/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006751c0 @ 0x006751c0 (SporeApp(V2).c:342420)
bool FUN_006751c0(uint *param_1)
{
  switch(*param_1 >> 8 & 7) {
  case 0: ;
    return (bool)('\x01' - (param_1[1] < param_1[2]));
  case 1: ;
    return param_1[2] < param_1[1];
  case 2: ;
    return param_1[1] == param_1[2];
  case 3: ;
    return param_1[1] < param_1[2];
  case 4: ;
    return (bool)('\x01' - (param_1[2] < param_1[1]));
  case 5: ;
    return param_1[1] != param_1[2];
  default: ;
    return false;
  }
}

// FUN_00675250 @ 0x00675250 (SporeApp(V2).c:342443)
undefined4 FUN_00675250(void)
{
  return DAT_015fc250;
}

// FUN_00676710 @ 0x00676710 (SporeApp(V2).c:343373) [frame, vcall_this]
char FUN_00676710(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  void *this_00;
#define local_1c GHIDRA_FARR(uint, [2], 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar3 = param_1;
  iVar1 = *(int *)((int)this + 8);
  puVar2 = *(uint **)(iVar1 + 0x28);
  local_1c[0] = param_1;
  puVar4 = FUN_00555a20(*(uint **)(iVar1 + 0x24),(int)puVar2,local_1c);
  if (((puVar4 == puVar2) || (uVar3 < *puVar4)) || (puVar4 == puVar4 + 1)) {
    puVar4 = puVar2;
  }
  if (*(char *)((int)this + 0x24) == '\0') {
    piVar5 = FUN_00554020((void *)(iVar1 + 0x24),(int *)local_1c,&param_1);
    iVar1 = piVar5[1];
    if ((char)iVar1 != '\0') {
      if ((puVar4 == puVar2) && (piVar5 = (int *)GetServer(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5c6930e,&param_1,0);
      }
      this_00 = (void *)FUN_0061df20();
      if (this_00 != (void *)0x0) {
        local_2 = 0;
        local_4 = 0;
        FUN_00427fd0(local_14,&param_1);
        FUN_0061fdb0(this_00,(undefined4 *)0x1edc82b0,local_14);
        if ((local_4 & 4) != 0) {
          FUN_0093db80(local_14,'\0');
        }
      }
      FUN_006754d0((int)this);
      return (char)iVar1;
    }
  }
  return '\0';
}
#undef local_1c
#undef local_14
#undef local_4
#undef local_2

// FUN_00676a20 @ 0x00676a20 (SporeApp(V2).c:343473) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00676a20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  byte bVar9;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  uint uVar10;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FARR(int *, [4], 0x38)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar4 = (int *)PropertyManager();
  local_38[0] = piVar4;
  piVar5 = (int *)FUN_008de1a0();
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = 0;
  local_20 = &PTR_LAB_013f662c;
  local_1c = &DAT_00b1b104;
  local_18 = 0x5befd27;
  puVar7 = (uint *)0x0;
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &local_14,&local_20,0);
    puVar7 = (uint *)0x0;
    if (iVar6 != 0) {
      puStack_3c = local_14;
      puStack_24 = local_10;
      puVar7 = local_10;
      if (local_14 != local_10) {
        do {
          uVar1 = *puStack_3c;
          piStack_40 = (int *)0x0;
          puVar7 = (uint *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar1,0x5befd27,&piStack_40);
          if ((char)puVar7 != '\0') {
            cVar2 = (**(code **)(*piStack_40 + 0x1c))((void *)(piStack_40), 0x5bef2bb);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBX != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x5bef2bb,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfe;
              }
              else {
                bVar9 = (byte)*puVar7 | 1;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBX + 0x1c))((void *)(unaff_EBX), 0x5bef2cd);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBP != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x5bef2cd,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfd;
              }
              else {
                bVar9 = (byte)*puVar7 | 2;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x5bef2f7);
            if (cVar2 != '\0') {
              iVar6 = 0;
              if (((unaff_ESI != (int *)0x0) &&
                  (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x5bef2f7,local_38), cVar2 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 10)) {
                piVar4 = FUN_0041ea00(local_38[0]);
                iVar6 = *piVar4;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              *puVar7 = *puVar7 ^ (iVar6 << 8 ^ *puVar7) & 0x700;
            }
            puVar7 = (uint *)(**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x5bef305);
            if ((char)puVar7 != '\0') {
              uVar10 = 0;
              if (((piStack_40 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*piStack_40 + 0x24))((void *)(piStack_40), 0x5bef305,&puStack_28), cVar2 != '\0'))
                 && (*(short *)((int)puStack_28 + 0x12) == 10)) {
                puVar7 = FUN_0041ea00(puStack_28);
                uVar10 = *puVar7;
              }
              puVar7 = FUN_00676660(param_1,uVar1);
              puVar7[2] = uVar10;
            }
          }
          if (piStack_40 != (int *)0x0) {
            puVar7 = (uint *)(**(code **)(*piStack_40 + 4))((void *)(piStack_40));
          }
          puStack_3c = puStack_3c + 3;
          piVar4 = local_38[0];
        } while (puStack_3c != puStack_24);
      }
    }
  }
  local_20 = &PTR_FUN_013eb394;
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    puVar7 = (uint *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef piStack_40
#undef puStack_3c
#undef local_38
#undef puStack_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00676c80 @ 0x00676c80 (SporeApp(V2).c:343605) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00676c80_ghidra(void *param_1)
{
  undefined4 stack0xffffffcc;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  void *this;
  void *pvVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xbc,"AchievementsSerializer",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00675d70(puVar3);
  }
  piVar1 = *(int **)((int)param_1 + 8);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)param_1 + 8) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar5 = FUN_00676a20(param_1);
  if ((char)uVar5 != '\0') {
    FUN_00675ed0((int)param_1);
    FUN_0067de20();
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"AchievementsTestCheat",0);
    if (puVar3 != (undefined4 *)0x0) {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
      *puVar3 = &PTR_LAB_014010d8;
    }
    piVar4 = (int *)GetServer();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1);
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1,0x9421c619);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(100,"UI/AchievementNotifier",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005fdeb0(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 4);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)param_1 + 4) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_005fe050(*(int *)((int)param_1 + 4));
    FUN_0067cbe0(*(undefined4 *)((int)param_1 + 4));
    this = (void *)FUN_0061df20();
    pvVar6 = this;
    if (this != (void *)0x0) {
      iVar2 = *(int *)(*(int *)((int)param_1 + 8) + 0x28);
      for (iVar7 = *(int *)(*(int *)((int)param_1 + 8) + 0x24); iVar7 != iVar2; iVar7 = iVar7 + 4) {
        pvVar6 = (void *)FUN_0061fdb0(this,(undefined4 *)0x1edc82b0,(undefined4 *)&stack0xffffffcc);
      }
    }
    return CONCAT31((int3)((uint)pvVar6 >> 8),1);
  }
  piVar4 = *(int **)((int)param_1 + 8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
    uVar5 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return uVar5 & 0xffffff00;
}

// FUN_00676e90 @ 0x00676e90 (SporeApp(V2).c:343709) [ci_lift, unknown_ret]
undefined4 FUN_00676e90_ghidra(void *this, uint param_1, int param_2)
{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    puVar2 = FUN_00676660(this,param_1);
    puVar2[1] = puVar2[1] + param_2;
    if (((*puVar2 & 1) != 0) && (bVar1 = FUN_006751c0(puVar2), bVar1)) {
      FUN_00676710(this,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00676f20 @ 0x00676f20 (SporeApp(V2).c:343750)
void FUN_00676f20(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)param_1 + 0x24) == '\0') {
    puVar2 = FUN_00676660(param_1,0xa3434a32);
    puVar2[1] = puVar2[1] + 1;
    if ((*puVar2 & 1) != 0) {
      bVar1 = FUN_006751c0(puVar2);
      if (bVar1) {
        FUN_00676710(param_1,0xa3434a32);
      }
    }
    *(undefined1 *)((int)param_1 + 0x24) = 1;
  }
  return;
}

// FUN_0067a090 @ 0x0067a090 (SporeApp(V2).c:345835) [ci_lift, frame, vcall_this]
void FUN_0067a090_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  int *piVar1;
  int iVar2;
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  uStack_140 = 0x67a0aa;
  piVar1 = (int *)SP_MessageServer();
  uStack_140 = 0xffffd8f1;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x670eccd);
  FUN_00929c60(param_1 + 0x1b4);
  FUN_00929c60(param_1 + 0x1d8);
  FUN_00929c60(param_1 + 0x1fc);
  if (*(undefined1 **)(param_1 + 0x18) != *(undefined1 **)(param_1 + 0x28)) {
    FUN_00679b40(&uStack_140,*(undefined1 **)(param_1 + 0x18));
    if (iStack_94 != 0) {
      FUN_00816990(iStack_94);
    }
    FUN_00678f70((int)&uStack_140);
  }
  return;
}
#undef uStack_140
#undef iStack_94
