/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GetServer @ 0x00883860 (SporeApp(V2).c:707767)
undefined4 GetServer(void)
{
  return DAT_016514cc;
}

// FUN_00883870 @ 0x00883870 (SporeApp(V2).c:707775)
undefined4 FUN_00883870(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_016514cc;
  DAT_016514cc = param_1;
  return uVar1;
}

// FUN_008839e0 @ 0x008839e0 (SporeApp(V2).c:707787) [frame, vcall_this]
void FUN_008839e0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    local_14 = param_1;
    local_10 = 0;
    local_c = 1;
    local_8 = 0;
    local_4 = 0;
    if (*(char *)((int)this + 0xc4) != '\0') {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    (**(code **)(*(int *)this + 0x44))((void *)(this), &local_14,param_2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00883ab0 @ 0x00883ab0 (SporeApp(V2).c:707812)
LONG FUN_00883ab0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  LONG LVar1;
  
  if (*(char *)((int)this + 0xc0) == '\0') {
    return 0;
  }
  if (param_1 != '\0') {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x90),(uint *)&DAT_01427918);
    LVar1 = FUN_009221b0((void *)((int)this + 0x38),(uint *)&DAT_01427918);
    return LVar1;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
  return LVar1;
}

// FUN_00884100 @ 0x00884100 (SporeApp(V2).c:708108) [frame, vcall_this]
int FUN_00884100(void *this, uint param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LARGE_INTEGER LStack_30;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [24], 0x20)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(char *)((int)this + 0xc2) != '\0') {
    FUN_0093a560(local_20,4,'\0');
    FUN_0093a480(local_20,param_3,'\x01');
    if (param_2 != 0) {
      do {
        iVar2 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x24);
        iVar1 = iVar2 >> 0x1f;
        if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x10)) / 0x18 + -8 +
            (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x1c) >> 2) * 8 +
            iVar2 / 0x18 + iVar1 == iVar1) {
          return iVar3;
        }
        iVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this));
        iVar3 = iVar3 + iVar1;
        if (param_1 < uVar4) {
          QueryPerformanceCounter(&LStack_30);
          iStack_24 = (iStack_4 - GHIDRA_PART(uint, LStack_30, 4)) - (uint)(uStack_8 < LStack_30.s.LowPart);
          if (iStack_24 < 0) {
            return iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      return iVar3;
    }
  }
  return 0;
}
#undef iStack_24
#undef local_20
#undef uStack_8
#undef iStack_4

// FUN_00884550 @ 0x00884550 (SporeApp(V2).c:708322)
uint FUN_00884550(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == *(undefined4 **)((int)this + 0x18)) {
    return (uint)puVar1 & 0xffffff00;
  }
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  iVar2 = *(int *)((int)this + 8) + 0x18;
  if (iVar2 != *(int *)((int)this + 0x10)) {
    *(int *)((int)this + 8) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  piVar3 = (int *)(*(int *)((int)this + 0x14) + 4);
  *(int **)((int)this + 0x14) = piVar3;
  iVar2 = *piVar3;
  *(int *)((int)this + 0xc) = iVar2;
  iVar2 = iVar2 + 0xc0;
  *(int *)((int)this + 0x10) = iVar2;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_008845d0 @ 0x008845d0 (SporeApp(V2).c:708359) [ci_lift, frame, vcall_unknown_this]
undefined1 FUN_008845d0_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_9 = 0;
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x90),(uint *)&DAT_01427918);
  }
  sym_1_find_082850((void *)((int)this + 0x70),local_8,&param_2);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x74) + *(int *)((int)this + 0x78) * 4)) {
    piVar1 = *(int **)(local_8[0] + 4);
    for (piVar2 = (int *)*piVar1; piVar2 != piVar1; piVar2 = (int *)*piVar2) {
      if (((piVar2[2] == param_1) || (piVar2[5] == param_1)) &&
         ((param_3 == -9999 || (piVar2[3] == param_3)))) {
        if ((*(char *)((int)this + 0xc4) != '\0') && ((char)piVar2[4] != '\0')) {
          if ((int *)piVar2[2] == (int *)0x0) {
            (*(code *)piVar2[5])(2,0,piVar2[6]);
          }
          else {
            (**(code **)(*(int *)piVar2[2] + 0xc))();
          }
        }
        local_9 = 1;
        if (piVar2 != piVar1) {
          piVar2 = *(int **)(*piVar2 + 4);
          *(int *)piVar2[1] = *piVar2;
          *(int *)(*piVar2 + 4) = piVar2[1];
          FUN_00f47380((int)piVar2);
          if ((int *)*piVar1 == piVar1) {
            piVar2 = (int *)*piVar1;
            while (piVar2 != piVar1) {
              piVar3 = (int *)*piVar2;
              FUN_00f47380((int)piVar2);
              piVar2 = piVar3;
            }
            FUN_00f47380((int)piVar1);
            FUN_00a460d0((void *)((int)this + 0x70),&param_2);
          }
        }
        break;
      }
    }
  }
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  }
  return local_9;
}
#undef local_9
#undef local_8

// FUN_00884700 @ 0x00884700 (SporeApp(V2).c:708415) [code_label, frame, vcall_this]
int FUN_00884700(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008847a6();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24 = 0;
  if ((char)param_1[0x30] != '\0') {
    FUN_009221b0(param_1 + 0xe,(uint *)&DAT_01427918);
  }
  uVar9 = (param_1[8] - param_1[9]) / 0x18 + -8 + (param_1[0xb] - param_1[7] >> 2) * 8 +
          (param_1[6] - param_1[4]) / 0x18;
  uVar3 = param_1[0x1a];
  uVar8 = param_1[0x1b] + (uint)CARRY4(uVar9,param_1[0x1a]);
  if ((char)param_1[0x30] == '\0') goto LAB_008847a6;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  do {
    do {
      if ((char)param_1[0x30] != '\0') {
        FUN_009221b0(param_1 + 0xe,(uint *)&DAT_01427918);
      }
LAB_008847a6: ;
      uVar7 = FUN_00884550(param_1 + 2,&local_18);
      if ((char)uVar7 != '\0') {
        puVar1 = (uint *)(param_1 + 0x1a);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        param_1[0x1b] = param_1[0x1b] + (uint)(0xfffffffe < uVar2);
        local_24 = local_24 + 1;
      }
      if ((char)param_1[0x30] != '\0') {
        FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
      }
      pcVar6 = local_8;
      piVar5 = local_10;
      piVar4 = local_14;
      if ((char)uVar7 == '\0') {
        return local_24;
      }
      if (local_10 == (int *)0x0) {
        if (local_8 == (code *)0x0) {
          (**(code **)(*param_1 + 0x14))((void *)(param_1), local_18,local_14,0);
        }
        else {
          (*local_8)(local_18,local_14,local_4);
          if ((char)param_1[0x31] != '\0') {
            (*pcVar6)(2,0,local_4);
          }
        }
      }
      else {
        (**(code **)(*local_10 + 4))((void *)(local_10), local_18,local_14);
        if ((char)param_1[0x31] != '\0') {
          (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        }
      }
      if ((piVar4 != (int *)0x0) && ((char)param_1[0x31] != '\0')) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    } while ((*(char *)((int)param_1 + 0xc3) != '\0') || ((uint)param_1[0x1b] < uVar8));
    if (param_1[0x1b] != uVar8) {
      return local_24;
    }
  } while ((uint)param_1[0x1a] < uVar9 + uVar3);
  return local_24;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00884a20 @ 0x00884a20 (SporeApp(V2).c:708567)
undefined4 * FUN_00884a20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01427920;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00883f10(param_1 + 2,0);
  sym_0Mutex(param_1 + 0xe,(char *)0x0,'\x01');
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x40000000;
  param_1[0x1e] = 1;
  param_1[0x1d] = &DAT_0154df28;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  sym_0Mutex(param_1 + 0x24,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc1) = 1;
  *(undefined1 *)((int)param_1 + 0xc2) = 1;
  *(undefined1 *)((int)param_1 + 0xc3) = 1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  *(undefined1 *)((int)param_1 + 0xc5) = 1;
  return param_1;
}

// FUN_00884ae0 @ 0x00884ae0 (SporeApp(V2).c:708603) [frame, vcall_this]
undefined4 FUN_00884ae0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_24 GHIDRA_FARR(int, [5], 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_009221b0((void *)(param_1 + 0x90),(uint *)&DAT_01427918);
  }
  iVar6 = *(int *)(param_1 + 0x7c);
  while (iVar6 != 0) {
    piVar4 = *(int **)(param_1 + 0x74);
    iVar6 = *piVar4;
    if (iVar6 == 0) {
      piVar4 = piVar4 + 1;
      iVar6 = *piVar4;
      while (iVar6 == 0) {
        piVar4 = piVar4 + 1;
        iVar6 = *piVar4;
      }
      iVar6 = *piVar4;
    }
    piVar1 = *(int **)(iVar6 + 4);
    FUN_01068380((void *)(param_1 + 0x70),local_24,iVar6,piVar4);
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        local_10 = piVar4[3];
        local_4 = piVar4[6];
        piVar2 = (int *)piVar4[2];
        iVar6 = piVar4[4];
        pcVar3 = (code *)piVar4[5];
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        FUN_00f47380((int)piVar4);
        if ((*(char *)(param_1 + 0xc4) != '\0') && ((char)iVar6 != '\0')) {
          if (piVar2 == (int *)0x0) {
            (*pcVar3)(2,0,local_4);
          }
          else {
            (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
          }
        }
        piVar4 = (int *)*piVar1;
      }
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        piVar2 = (int *)*piVar4;
        FUN_00f47380((int)piVar4);
        piVar4 = piVar2;
      }
      FUN_00f47380((int)piVar1);
    }
    iVar6 = *(int *)(param_1 + 0x7c);
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x90));
    FUN_009221b0((void *)(param_1 + 0x38),(uint *)&DAT_01427918);
  }
  iVar5 = *(int *)(param_1 + 0x20);
  iVar8 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x1c);
  local_24[0] = iVar5;
  if (iVar8 != iVar5) {
    do {
      if (*(int **)(iVar8 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar8 + 4) + 8))((void *)(*(int *)(iVar8 + 4)));
        *(undefined4 *)(iVar8 + 4) = 0;
        iVar5 = local_24[0];
      }
      iVar8 = iVar8 + 0x18;
      if (iVar8 == iVar6) {
        iVar8 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar6 = iVar8 + 0xc0;
      }
    } while (iVar8 != iVar5);
  }
  FUN_00996460(param_1 + 8);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    param_1 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x38));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_24
#undef local_10
#undef local_4

// EA_Messaging_Server_AddHandlerInternal @ 0x00884c80 (SporeApp(V2).c:708700) [code_label, frame]
void EA_Messaging_Server_AddHandlerInternal(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00884d6a();
  int *piVar1;
  int *piVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x90),(uint *)&DAT_01427918);
  }
  sym_1_find_082850((void *)((int)this + 0x70),&local_14,&param_2);
  if (local_14 == *(uint *)(*(int *)((int)this + 0x74) + *(int *)((int)this + 0x78) * 4)) {
    local_10 = DoAllocateBuckets_e68c90(0xc,"Messaging/HIList",0);
    if (local_10 == 0) {
      local_10 = 0;
    }
    else {
      *(int *)local_10 = local_10;
      *(int *)(local_10 + 4) = local_10;
    }
    FUN_00883d30(local_10,param_1);
    local_14 = param_2;
    param_2 = param_2 & 0xffffff00;
    sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x70),local_c,&local_14);
  }
  else {
    piVar1 = *(int **)(local_14 + 4);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar1) {
      do {
        if (piVar2[3] <= param_1[1]) {
          FUN_00884260((int *)&param_2,(int)piVar2,param_1);
          if (piVar2 != piVar1) goto LAB_00884d6a;
          break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != piVar1);
    }
    FUN_00884260((int *)&param_2,(int)piVar2,param_1);
  }
LAB_00884d6a: ;
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00884fb0 @ 0x00884fb0 (SporeApp(V2).c:708837)
void FUN_00884fb0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01427920;
  FUN_00884ae0((int)param_1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x24));
  FUN_00693230(param_1[0x1d],param_1[0x1e]);
  param_1[0x1f] = 0;
  if (1 < (uint)param_1[0x1e]) {
    FUN_00f47380(param_1[0x1d]);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xe));
  FUN_008841f0(param_1 + 2);
  return;
}

// FUN_00885710 @ 0x00885710 (SporeApp(V2).c:709085) [frame]
void FUN_00885710(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar3 = *(undefined4 **)((int)this + 0x18);
  puVar4 = *(undefined4 **)((int)this + 8);
  if (puVar4 != puVar3) {
    puVar5 = *(undefined4 **)((int)this + 0x1c);
    puVar2 = puVar3;
    if (puVar3 == puVar5) {
      puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + -4) + 0xc0);
    }
    iVar1 = param_1[3];
    if ((int)puVar2[-3] < iVar1) {
      if (iVar1 <= (int)puVar4[3]) {
        if (0 < iVar1) {
          puVar2 = *(undefined4 **)((int)this + 0xc);
          puVar5 = *(undefined4 **)((int)this + 0x14);
          puVar3 = *(undefined4 **)((int)this + 0x10);
          if (puVar4 != *(undefined4 **)((int)this + 0x18)) {
            do {
              if ((int)puVar4[3] < iVar1) {
                FUN_00885610(this,local_10,puVar4,puVar2,puVar3,puVar5,param_1);
                return;
              }
              puVar4 = puVar4 + 6;
              if (puVar4 == puVar3) {
                puVar4 = (undefined4 *)puVar5[1];
                puVar5 = puVar5 + 1;
                puVar3 = puVar4 + 0x30;
                puVar2 = puVar4;
              }
            } while (puVar4 != *(undefined4 **)((int)this + 0x18));
          }
          FUN_008848e0(this,param_1);
          return;
        }
        puVar4 = *(undefined4 **)((int)this + 0x20);
        puVar2 = *(undefined4 **)((int)this + 0x24);
        if (puVar3 != *(undefined4 **)((int)this + 8)) {
          do {
            puVar6 = puVar3;
            if (puVar3 == puVar5) {
              puVar6 = (undefined4 *)(puVar2[-1] + 0xc0);
            }
            if (iVar1 <= (int)puVar6[-3]) {
              FUN_00885610(this,local_10,puVar3,puVar5,puVar4,puVar2,param_1);
              return;
            }
            if (puVar3 == puVar5) {
              puVar5 = (undefined4 *)puVar2[-1];
              puVar2 = puVar2 + -1;
              puVar3 = puVar5 + 0x30;
              puVar4 = puVar3;
            }
            puVar3 = puVar3 + -6;
          } while (puVar3 != *(undefined4 **)((int)this + 8));
        }
      }
      sym_8_push_front_02d540(this,param_1);
      return;
    }
  }
  if (puVar3 + 6 == *(undefined4 **)((int)this + 0x20)) {
    FUN_00884390(this,param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x18) = puVar3 + 6;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3[2] = param_1[2];
      puVar3[3] = param_1[3];
      puVar3[4] = param_1[4];
      puVar3[5] = param_1[5];
      return;
    }
  }
  return;
}
#undef local_10

// FUN_00885890 @ 0x00885890 (SporeApp(V2).c:709175) [frame, vcall_this]
void FUN_00885890(void *this, undefined4 param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)((int)this + 0xc4) != '\0') {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))((void *)(param_4));
    }
  }
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x38),(uint *)&DAT_01427918);
  }
  uStack_c = param_3;
  uStack_18 = param_1;
  piStack_14 = param_2;
  piStack_10 = param_4;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_00885710((void *)((int)this + 8),&uStack_18);
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
  }
  return;
}
#undef uStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
