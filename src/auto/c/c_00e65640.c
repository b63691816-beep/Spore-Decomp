/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e65640 @ 0x00e65640 (SporeApp(V2).c:1655042) [frame]
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(int *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e65640(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  puVar2 = (undefined4 *)thunk_FUN_00e823a0(param_2,&local_4);
  FUN_00743b50(&local_8);
  iVar3 = thunk_FUN_00e823a0((uint *)*puVar2,&local_8);
  iVar8 = 0;
  iVar5 = DAT_016b3dd4;
  iVar7 = DAT_016b3dd8;
  iVar9 = DAT_016b3ddc;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = *(int *)(iVar3 + 0x14);
    do {
      iVar1 = *(int *)(iVar4 + 4);
      if (iVar1 == 3) {
        iVar5 = *(int *)(iVar4 + 0x10);
        iVar7 = 0x3d97a8e4;
        iVar9 = DAT_015a7d0c;
        break;
      }
      if (iVar1 == 4) {
        piVar6 = FUN_00e655c0(*puVar2,*(uint **)(iVar4 + 0xc));
        iVar7 = piVar6[1];
        iVar9 = piVar6[2];
        *param_1 = *piVar6;
        param_1[1] = iVar7;
        param_1[2] = iVar9;
        goto LAB_00e656be;
      }
      if (iVar1 == 5) {
        iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
        iVar7 = *(int *)(iVar9 + 0x14);
        *param_1 = *(int *)(iVar9 + 0x10);
        iVar9 = *(int *)(iVar9 + 0x18);
        goto LAB_00e656b8;
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x28;
    } while (iVar8 < *(int *)(iVar3 + 0x18));
  }
  *param_1 = iVar5;
LAB_00e656b8: ;
  param_1[1] = iVar7;
  param_1[2] = iVar9;
LAB_00e656be: ;
  FUN_00e82130(&local_8);
  FUN_00e82130(&local_4);
  return param_1;
}
#undef local_8
#undef local_4
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(undefined4 *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// KeyMap_operatorIndex @ 0x00e65730 (SporeApp(V2).c:1655107) [frame]
int * KeyMap_operatorIndex(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_00b41ea0(*(int *)this,(int)piVar1,param_1);
  if ((piVar2 == piVar1) || (*param_1 < *piVar2)) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar2 = (int *)KeyMap_insertAt(this,piVar2,local_8);
  }
  return piVar2 + 1;
}
#undef local_8

// FUN_00e65790 @ 0x00e65790 (SporeApp(V2).c:1655126) [frame]
int * FUN_00e65790(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = FUN_00e61830(*(int **)this,(int)piVar1,param_1);
  if ((piVar2 == piVar1) || (*param_1 < *piVar2)) {
    local_2c = *param_1;
    GHIDRA_PART(uchar, local_10, 0) = (undefined1)local_2c;
    local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),(undefined1)local_10);
    local_8 = local_c;
    local_4 = local_c;
    local_28 = local_2c;
    local_24 = local_2c;
    local_20 = local_2c;
    local_1c = local_2c;
    local_18 = local_2c;
    local_14 = local_2c;
    local_10 = local_2c;
    piVar2 = (int *)FUN_00e65120(this,piVar2,&local_2c);
  }
  return piVar2 + 1;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// KeyMap4_operatorIndex @ 0x00e65840 (SporeApp(V2).c:1655165) [frame]
uint * KeyMap4_operatorIndex(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_005701b0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    puVar2 = (uint *)FUN_00e65340(this,puVar2,local_8);
  }
  return puVar2 + 1;
}
#undef local_8

// FUN_00e658a0 @ 0x00e658a0 (SporeApp(V2).c:1655184) [frame]
undefined4 * FUN_00e658a0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00e645b0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e645b0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e645b0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e64640(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e65970 @ 0x00e65970 (SporeApp(V2).c:1655215) [code_label]
undefined8 FUN_00e65970(void *this, int param_1)
{
  extern uint LAB_00e659f1();
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  piVar2 = *(int **)((int)this + 0x18);
  if (piVar2 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      iVar3 = 0;
      if (param_1 == 0) goto LAB_00e659f1;
      piVar1 = (int *)(param_1 + 8);
      LOCK();
      piVar2 = (int *)*piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
  }
  else {
    piVar2 = (int *)FUN_00425a80((void *)((int)this + 0x14),piVar2,&param_1);
  }
  iVar3 = 0;
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 8);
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
      return CONCAT44(piVar2,piVar2);
    }
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
  }
LAB_00e659f1: ;
  return CONCAT44(iVar3,piVar2);
}

// FUN_00e65a00 @ 0x00e65a00 (SporeApp(V2).c:1655271) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e65a00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff84;
  int *piVar1;
  int iVar2;
  ushort *this;
  int *piVar3;
#define local_74 GHIDRA_FARR(undefined2, [26], 0x74)
#define auStack_40 GHIDRA_FARR(undefined1, [48], 0x40)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*param_1 != 0) {
    FUN_00e619a0(local_74);
    piVar1 = (int *)*param_1;
    piVar3 = local_4;
    if (piVar1 != local_4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar3 = piVar1;
      if (local_4 != (int *)0x0) {
        iVar2 = *local_4;
        local_4 = piVar1;
        (**(code **)(iVar2 + 4))();
        piVar3 = local_4;
      }
    }
    local_4 = piVar3;
    (**(code **)(*(int *)*param_1 + 0x1c))((void *)(*param_1), local_74);
    (**(code **)(*(int *)*param_1 + 0x20))((void *)(*param_1), auStack_40);
    this = *(ushort **)(DAT_016b3c08 + 0x161e0);
    if (this < *(ushort **)(DAT_016b3c08 + 0x161e4)) {
      *(ushort **)(DAT_016b3c08 + 0x161e0) = this + 0x3a;
      if (this != (ushort *)0x0) {
        FUN_00e61750(this,(undefined2 *)&stack0xffffff84);
      }
    }
    else {
      FUN_00e65200((void *)(DAT_016b3c08 + 0x161dc),this,(ushort *)&stack0xffffff84);
    }
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0);
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    *param_1 = 0;
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
  }
  return;
}
#undef local_74
#undef auStack_40
#undef piStack_10
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e65ad0 @ 0x00e65ad0 (SporeApp(V2).c:1655324) [frame, vcall_this]
void FUN_00e65ad0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x78) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0x7c);
  pvVar2 = *(void **)((int)this + 0x78);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0x68) - *(int *)((int)this + 100) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 100) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0x68);
  pvVar2 = *(void **)((int)this + 100);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0xb0) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0xb4);
  pvVar2 = *(void **)((int)this + 0xb0);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar7 = *(int **)((int)this + 0x60);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x90);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x94);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x8c);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x98);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x9c);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa0);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa4);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa8);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xac);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00e826e0(*(int *)((int)this + 0x10));
  }
  iVar6 = *(int *)((int)this + 0x24);
  if (iVar6 != 0) {
    (**(code **)(**(int **)(iVar6 + 400) + 0x3c))((void *)(*(int *)(iVar6 + 400)), iVar6);
  }
  puVar3 = *(undefined4 **)((int)this + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    puVar3 = *(undefined4 **)((int)this + 0x28);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x28) = 0;
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
  }
  FUN_00743b50(&iStack_8);
  iVar6 = thunk_FUN_00e823a0(*(uint **)((int)this + 0x14),&iStack_8);
  local_c = (int *)0x0;
  if (0 < *(int *)(iVar6 + 0x18)) {
    iStack_10 = 0;
    piVar7 = (int *)((int)this + 0x2c);
    do {
      iVar4 = *(int *)(iStack_10 + 4 + *(int *)(iVar6 + 0x14));
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)*piVar7;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
          if ((int)puVar3[0x10] < 2) {
            (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
          }
          else {
            puVar3[0x10] = puVar3[0x10] + -1;
          }
        }
      }
      else if (iVar4 == 1) {
        piVar5 = (int *)*piVar7;
        piStack_4 = piVar5;
        if (param_1 == '\0') {
          FUN_00e65a00((int *)&piStack_4);
        }
        else if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 1);
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else if ((iVar4 == 3) && (iVar4 = *piVar7, iVar4 != 0)) {
        (**(code **)(**(int **)(iVar4 + 400) + 0x3c))((void *)(*(int *)(iVar4 + 400)), iVar4);
      }
      iStack_10 = iStack_10 + 0x28;
      local_c = (int *)((int)local_c + 1);
      piVar7 = piVar7 + 1;
    } while ((int)local_c < *(int *)(iVar6 + 0x18));
  }
  *(undefined4 *)((int)this + 0x54) = 0;
  FUN_00e82130(&iStack_8);
  return;
}
#undef iStack_10
#undef local_c
#undef iStack_8
#undef piStack_4

// FUN_00e66010 @ 0x00e66010 (SporeApp(V2).c:1655553) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e66010_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  uint in_EAX;
  int iVar2;
  void *this;
  int iVar3;
  int *piVar4;
  
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  this = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(iVar2 + 0x248));
  uVar1 = *(uint *)(iVar2 + 0x248);
  if (*(int *)(iVar2 + 0x35c) == *(int *)(DAT_016b3c04 + 0x4100)) {
    FUN_00e4f680();
  }
  *(undefined4 *)(iVar2 + 0x248) = 0;
  FUN_00e65ad0(this,param_1);
  FUN_00b72260((void *)(DAT_016b3c08 + 0x168),uVar1);
  iVar3 = *(int *)(iVar2 + 0x250);
  if ((1 < iVar3) && (0 < iVar3)) {
    piVar4 = (int *)(iVar2 + 0x254);
    do {
      FUN_00e4ec30(*(int *)(DAT_016b3c04 + 0x4108),*piVar4);
      *piVar4 = -1;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(undefined4 *)(iVar2 + 0x250) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)(iVar2 + 0x250) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e660e0 @ 0x00e660e0 (SporeApp(V2).c:1655590) [vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e660e0(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  if (*(char *)(param_1 + 0x112) != '\0') {
    iVar3 = FUN_00e57340(param_1);
    if (1 < iVar3) {
      iVar3 = FUN_00e57340(param_1);
      if (iVar3 < 3) {
        piVar6 = (int *)(param_2 + 0xac);
        if (*piVar6 == 0) {
          if (*(int *)(param_1 + 0x35c) == *(int *)(DAT_016b3c04 + 0x40fc)) {
            puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
          }
          else {
            puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
          }
          piVar1 = (int *)*piVar6;
          piVar2 = (int *)*puVar4;
          if (piVar1 != (int *)0x0) {
            *piVar6 = 0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          uVar5 = EA_Hash_FNV1_String8((byte *)"cell_death_continuous",0x811c9dc5,1);
          FUN_00628450(piVar2,uVar5,0,piVar6);
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        }
        FUN_00e63480((int *)*piVar6,(ushort *)(param_1 + 0xc0),(undefined2 *)(param_1 + 0x48));
        return;
      }
    }
  }
  if (*(int *)(param_2 + 0xac) != 0) {
    FUN_00e65a00((int *)(param_2 + 0xac));
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e661c0 @ 0x00e661c0 (SporeApp(V2).c:1655636) [vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e661c0(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = (int *)param_1[5];
  piVar2 = (int *)param_1[6];
  piVar3 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar3,(int *)param_1[6]);
  param_1[6] = param_1[6] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar4 = 0;
  iVar5 = (int)(param_1[0xb] - param_1[10]) >> 2;
  if (0 < iVar5) {
    do {
      (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x3c))
                ((void *)(*(int *)(DAT_016b3c08 + 0x58)), *(undefined4 *)(param_1[10] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  _Src = (void *)param_1[0xb];
  _Dst = (void *)param_1[10];
  memcpy(_Dst,_Src,0);
  param_1[0xb] = param_1[0xb] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e66280 @ 0x00e66280 (SporeApp(V2).c:1655675) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
int FUN_00e66280_ghidra(int param_1, int param_2)
{
  undefined4 stack0xfffff7e0;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  int iStack_814;
  int iStack_810;
  
  iVar3 = 0;
  if (param_1 != 0 || param_2 != 0) {
    piVar2 = (int *)FUN_0067ddd0();
    iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    if (0 < iVar3) {
      piVar2 = (int *)&stack0xfffff7e0;
      iStack_814 = iVar3;
      do {
        piVar5 = piVar2 + 4;
        iVar3 = piVar2[6];
        if (iVar3 < 0x13) {
          if (iVar3 == 0x12) {
            iVar3 = FUN_00e66280(*piVar5,piVar2[5]);
          }
          else if (iVar3 == 0) {
            iVar3 = *piVar5;
            iVar1 = piVar2[5];
            piVar2 = (int *)FUN_0067dd60();
            iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar3,iVar1,0);
            uVar6 = FUN_00e65970(DAT_016b3c08,iVar3);
            iVar3 = (int)uVar6;
          }
          else {
            iVar3 = iVar3 + -2;
            if (iVar3 == 0) {
              iVar3 = FUN_00e65410(*piVar5);
            }
          }
        }
        else if (iVar3 == 0x102) {
          puVar4 = (undefined4 *)
                   (**(code **)(**(int **)((int)DAT_016b3c08 + 0x54) + 0xc))((void *)(*(int *)((int)DAT_016b3c08 + 0x54)), *piVar5,0,0);
          iVar3 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[0x10] = puVar4[0x10] + 1;
            FUN_00e653a0(DAT_016b3c08,puVar4);
            if ((int)puVar4[0x10] < 2) {
              iVar3 = (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
            }
            else {
              iVar3 = puVar4[0x10] + -1;
              puVar4[0x10] = iVar3;
            }
          }
        }
        iStack_814 = iStack_814 + -1;
        piVar2 = piVar5;
      } while (iStack_814 != 0);
    }
  }
  return iVar3;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e663b0 @ 0x00e663b0 (SporeApp(V2).c:1655742) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e663b0_ghidra(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar3 = param_2;
  if ((param_2 != (uint *)0x0) &&
     (piVar4 = (int *)sym_1_find_5c3d00(param_1,&local_4,(uint *)&param_2), *piVar4 == (int)param_1 + 4))
  {
    piVar4 = FUN_00badea0(param_1,(uint *)&param_2);
    *piVar4 = 1;
    FUN_00743b50(&local_8);
    puVar5 = (undefined4 *)thunk_FUN_00e823a0(puVar3,&local_8);
    FUN_00743b50(&local_c);
    iVar6 = thunk_FUN_00e823a0((uint *)*puVar5,&local_c);
    iVar8 = 0;
    if (0 < *(int *)(iVar6 + 0x18)) {
      param_2 = (uint *)0x0;
      do {
        iVar1 = *(int *)(iVar6 + 0x14);
        iVar2 = *(int *)((int)param_2 + iVar1 + 4);
        if (iVar2 == 0) {
          puVar7 = (undefined4 *)
                   (**(code **)(**(int **)((int)DAT_016b3c08 + 0x54) + 0xc))
                             ((void *)(*(int *)((int)DAT_016b3c08 + 0x54)), *(undefined4 *)((int)param_2 + iVar1 + 0x10),0,0);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[0x10] = puVar7[0x10] + 1;
            FUN_00e653a0(DAT_016b3c08,puVar7);
            if ((int)puVar7[0x10] < 2) {
              (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7), puVar7,(uint)puVar7[1] >> 0x1f);
            }
            else {
              puVar7[0x10] = puVar7[0x10] + -1;
            }
          }
        }
        else if (iVar2 == 1) {
          FUN_00e66280(*(int *)((int)param_2 + iVar1 + 0x10),0);
        }
        else if (iVar2 == 3) {
          FUN_00e64980(*(undefined4 *)((int)param_2 + iVar1 + 0x10));
        }
        param_2 = param_2 + 10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar6 + 0x18));
    }
    iVar8 = 0;
    do {
      FUN_00e66280(*(int *)(iVar6 + iVar8 * 4),0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    FUN_00e663b0(param_1,(uint *)puVar5[0x37]);
    FUN_00e663b0(param_1,(uint *)puVar5[0x34]);
    FUN_00e663b0(param_1,(uint *)puVar5[0x33]);
    if (puVar5[0x92] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0xaa]);
    }
    if (puVar5[0x38] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0x50]);
    }
    if (puVar5[0x65] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0x7d]);
    }
    FUN_00e4fc20(param_1,(uint *)puVar5[0x35]);
    FUN_00e4fc20(param_1,(uint *)puVar5[0x32]);
    FUN_00e4fc20(param_1,(uint *)puVar5[0x36]);
    FUN_00e82130(&local_c);
    FUN_00e82130(&local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e665c0 @ 0x00e665c0 (SporeApp(V2).c:1655826) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00e665c0_ghidra(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0(param_2,&local_4);
  iVar5 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 0xc) + iVar4;
      switch(*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x28 + iVar4)) {
      case 0: ;
        FUN_00e663b0(param_1,*(uint **)(iVar2 + 0x18));
        break;
      case 1: ;
        FUN_00e663b0(param_1,*(uint **)(iVar2 + 0x1c));
        break;
      case 2: ;
        iVar2 = *(int *)(iVar2 + 0x24);
        if (iVar2 == 0) {
          puVar3 = (uint *)SP_StaticResourceHandle(10);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0xb);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0xc;
        }
        else if (iVar2 == 1) {
          puVar3 = (uint *)SP_StaticResourceHandle(0xd);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0xe);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0xf;
        }
        else {
          if (iVar2 != 2) break;
          puVar3 = (uint *)SP_StaticResourceHandle(0x10);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0x11);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0x12;
        }
        puVar3 = (uint *)SP_StaticResourceHandle(iVar2);
        FUN_00e663b0(param_1,puVar3);
        break;
      case 3: ;
        FUN_00e665c0(param_1,*(uint **)(iVar2 + 0x20));
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (iVar5 < *(int *)(iVar1 + 8));
  }
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00e666f0 @ 0x00e666f0 (SporeApp(V2).c:1655890) [frame]
void FUN_00e666f0(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = &local_18;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  local_14 = local_18;
  FUN_00743b50(&local_20);
  puVar2 = (undefined4 *)FUN_00e4ce40(&local_20);
  FUN_00e663b0(local_1c,(uint *)puVar2[0xd]);
  local_24 = 5;
  do {
    puVar2 = puVar2 + 1;
    FUN_00743b50(&local_28);
    piVar3 = (int *)thunk_FUN_00e823a0((uint *)*puVar2,&local_28);
    iVar6 = 0;
    if (0 < *piVar3) {
      iVar5 = 0;
      do {
        FUN_00e665c0(local_1c,*(uint **)(piVar3[1] + iVar5));
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *piVar3);
    }
    FUN_00e82130(&local_28);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  puVar4 = (uint *)SP_StaticResourceHandle(1);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(2);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(4);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(8);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(7);
  FUN_00e4fc20(local_1c,puVar4);
  FUN_00e82130(&local_20);
  puVar2 = local_10;
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00e66840 @ 0x00e66840 (SporeApp(V2).c:1655957) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
int * FUN_00e66840(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  ushort *this;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_74 GHIDRA_FARR(ushort, [2], 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(undefined4, [9], 0x60)
#define local_3c GHIDRA_FARR(undefined1, [48], 0x3c)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)(param_1 + 0x35c) == *(int *)(DAT_016b3c04 + 0x40fc)) {
    puVar3 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
  }
  else {
    puVar3 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
  }
  piVar1 = (int *)*puVar3;
  FUN_00e619a0(local_74);
  FUN_00537dc0(local_3c,(ushort *)(param_1 + 0x48));
  puVar3 = &DAT_016b3dac;
  puVar5 = local_60;
  for (iVar4 = 9; piVar2 = local_4, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  local_68 = DAT_016b3c30;
  local_70 = DAT_016b3c28;
  local_6c = DAT_016b3c2c;
  local_64 = 0x3f800000;
  local_74[0] = 0;
  local_74[1] = 0;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00628450(piVar1,param_2,0,&local_4);
  this = *(ushort **)(DAT_016b3c08 + 0x161e0);
  if (this < *(ushort **)(DAT_016b3c08 + 0x161e4)) {
    *(ushort **)(DAT_016b3c08 + 0x161e0) = this + 0x3a;
    if (this != (ushort *)0x0) {
      FUN_00e61750(this,local_74);
    }
  }
  else {
    FUN_00e65200((void *)(DAT_016b3c08 + 0x161dc),this,local_74);
  }
  (**(code **)(*local_4 + 0x18))((void *)(local_4), (ushort *)(param_1 + 0x48));
  (**(code **)(*piStack_8 + 8))((void *)(piStack_8), 0);
  if (piStack_c != (int *)0x0) {
    (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  return piStack_c;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_3c
#undef piStack_c
#undef piStack_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e66980 @ 0x00e66980 (SporeApp(V2).c:1656024) [frame, reloc_const, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e66980(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_007c3ba0(((int)GIMG(0x16b42b8)));
  local_4 = FUN_00e31100();
  this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&local_4);
  while (this != (void *)0x0) {
    FUN_00e65ad0(this,'\x01');
    this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&local_4);
  }
  FUN_00b720e0((int *)(DAT_016b3c08 + 0x168));
  iVar3 = 0;
  if (0 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74) {
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4) + 0xc))((void *)(*(int *)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4)), 1);
      piVar2 = (int *)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4);
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x74;
    } while (iVar3 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74);
  }
  FUN_00e65180((void *)(DAT_016b3c08 + 0x161dc),*(void **)(DAT_016b3c08 + 0x161dc),
               *(ushort **)(DAT_016b3c08 + 0x161e0));
  iVar3 = 0x5c;
  do {
    if (*(int **)(iVar3 + DAT_016b3c08) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + DAT_016b3c08) + 0xc))((void *)(*(int *)(iVar3 + DAT_016b3c08)), 1);
      piVar2 = *(int **)(iVar3 + DAT_016b3c08);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar3 + DAT_016b3c08) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x15c);
  piVar2 = (int *)SP_LightingManager();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0x4a4d97f);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010000);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161b0));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x20))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010011);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161bc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161bc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161b8));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010010);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010015);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010016);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161ac);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161ac) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161a4));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x20))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010021);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010020);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161cc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161cc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010031);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161d8));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(DAT_016b3c08 + 0x3c) != 0) {
    FUN_007b1950(*(int *)(DAT_016b3c08 + 0x3c));
    piVar2 = *(int **)(DAT_016b3c08 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(DAT_016b3c08 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e66dd0 @ 0x00e66dd0 (SporeApp(V2).c:1656183)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e66dd0(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0xc4));
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0xc4),uVar1);
  *(uint *)(iVar2 + 4) = param_1;
  *(uint *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  if (param_1 < param_2) {
    param_1 = CONCAT22((short)param_1,(short)param_2);
  }
  else {
    param_1 = CONCAT22((short)param_2,(short)param_1);
  }
  puVar3 = (uint *)KeyMap_operatorIndex((void *)(DAT_016b3c04 + 0xe0),(int *)&param_1);
  *puVar3 = uVar1;
  return iVar2;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e66e50 @ 0x00e66e50 (SporeApp(V2).c:1656208) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e66e50(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = DAT_016b3c04;
  if (param_1 < param_2) {
    iVar2 = CONCAT22((short)param_1,(short)param_2);
  }
  else {
    iVar2 = CONCAT22((short)param_2,(short)param_1);
  }
  this = (void *)(DAT_016b3c04 + 0xe0);
  piVar1 = *(int **)(DAT_016b3c04 + 0xe4);
  local_4 = iVar2;
  piVar4 = (int *)FUN_00b41ea0(*(int *)(DAT_016b3c04 + 0xe0),(int)piVar1,&local_4);
  if (((piVar4 == piVar1) || (iVar2 < *piVar4)) || (piVar4 == piVar4 + 2)) {
    piVar4 = piVar1;
  }
  if (piVar4 != *(int **)(iVar3 + 0xe4)) {
    puVar5 = (uint *)KeyMap_operatorIndex(this,&local_4);
    uVar6 = FUN_00b721d0((void *)(DAT_016b3c04 + 0xc4),*puVar5);
    if (((uVar6 != 0) && (*(uint *)(uVar6 + 4) == param_1)) && (*(uint *)(uVar6 + 8) == param_2)) {
      return uVar6;
    }
    FUN_00e64fc0((void *)(DAT_016b3c04 + 0xe0),&local_4);
  }
  return 0;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e671c0 @ 0x00e671c0 (SporeApp(V2).c:1656346) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e671c0_ghidra(uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  puVar1 = param_1;
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x202c,"Simulator/Cell/Bomb",0);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar6 = puVar2 + 10;
    puVar2[8] = (uint)puVar6;
    puVar2[5] = (uint)puVar6;
    puVar2[4] = (uint)puVar6;
    puVar2[6] = (uint)(puVar2 + 0x80a);
  }
  *puVar2 = puVar1[0xd7];
  puVar6 = puVar1 + 0x13;
  puVar2[1] = puVar1[0x13];
  puVar2[2] = puVar1[0x14];
  puVar2[3] = puVar1[0x15];
  puVar3 = KeyMap4_operatorIndex(puVar2 + 4,puVar1);
  *puVar3 = *puVar1;
  param_1 = (uint *)*puVar1;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(uint **)(iVar5 + 0x28) = param_1;
  *(undefined4 *)(iVar5 + 0x1c) = 0x3f000000;
  *(undefined4 *)(iVar5 + 0x20) = 0x3f000000;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x24) = 0x10;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  if (puVar6 == (uint *)0x0) {
    puVar6 = &DAT_016b3c28;
  }
  *(uint *)(iVar5 + 0x48) = *puVar6;
  *(uint *)(iVar5 + 0x4c) = puVar6[1];
  *(uint *)(iVar5 + 0x50) = puVar6[2];
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
  *(uint **)(iVar5 + 0x70) = puVar2;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  uVar4 = (uint)(puVar1[0xd7] != *(uint *)(DAT_016b3c04 + 0x40fc));
  param_1 = (uint *)0x62a981ec;
  FUN_00e61b90(uVar4,&param_1,uVar4,(float *)0x0);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e67330 @ 0x00e67330 (SporeApp(V2).c:1656415) [frame]
#undef DAT_016b3c08
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e67330(uint param_1, uint param_2, float *param_3, double param_4_, uint param_5)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *this;
  bool bVar9;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = param_2;
  if (((((DAT_016b3c88 <= *param_3) && (*param_3 <= DAT_016b3c94)) && (DAT_016b3c8c <= param_3[1]))
      && ((param_3[1] <= DAT_016b3c98 && (DAT_016b3c90 <= param_3[2])))) &&
     (param_3[2] <= DAT_016b3c9c)) {
    FUN_00743b50(&local_8);
    local_4 = FUN_00e4ce40(&local_8);
    if (param_4 < *(float *)(local_4 + 0x6c)) {
      FUN_00e82130(&local_8);
      return;
    }
    bVar9 = param_1 < param_2;
    if (param_2 < param_1) {
      param_2 = param_1;
      bVar9 = uVar5 < param_1;
      param_1 = uVar5;
    }
    if (bVar9) {
      iVar4 = CONCAT22((short)param_1,(short)param_2);
    }
    else {
      iVar4 = CONCAT22((short)param_2,(short)param_1);
    }
    piVar7 = *(int **)(DAT_016b3c08 + 0x188);
    this = (undefined4 *)(DAT_016b3c08 + 0x184);
    local_c = iVar4;
    piVar6 = FUN_00e61830((int *)*this,(int)piVar7,&local_c);
    if (((piVar6 == piVar7) || (iVar4 < *piVar6)) || (piVar6 == piVar6 + 0xb)) {
      piVar6 = piVar7;
    }
    if (piVar6 != *(int **)(DAT_016b3c08 + 0x188)) {
      piVar7 = FUN_00e65790(this,&local_c);
      piVar7[3] = param_5;
      fVar1 = *param_3;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      piVar7 = FUN_00e65790((void *)(DAT_016b3c08 + 0x184),&local_c);
      piVar7[4] = (int)fVar1;
      piVar7[5] = (int)fVar2;
      piVar7[6] = (int)fVar3;
      FUN_00e82130(&local_8);
      return;
    }
    puVar8 = (uint *)FUN_00e65790(this,&local_c);
    puVar8[1] = param_2;
    puVar8[2] = param_5;
    puVar8[3] = param_5;
    *puVar8 = param_1;
    *(bool *)(puVar8 + 7) =
         *(float *)(local_4 + 0x70) <= param_4 && param_4 != *(float *)(local_4 + 0x70);
    puVar8[4] = (uint)*param_3;
    puVar8[5] = (uint)param_3[1];
    puVar8[6] = (uint)param_3[2];
    puVar8[9] = 0;
    puVar8[8] = 0;
    FUN_00e82130(&local_8);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e675f0 @ 0x00e675f0 (SporeApp(V2).c:1656531) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e675f0_ghidra(void)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (puVar1 != (uint *)0x0) {
    FUN_00e671c0(puVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67610 @ 0x00e67610 (SporeApp(V2).c:1656545) [frame]
void FUN_00e67610(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  piVar1 = (int *)thunk_FUN_00e823a0(param_1,&local_4);
  iVar3 = 0;
  if (0 < *piVar1) {
    iVar2 = 0;
    do {
      FUN_00e66280(*(int *)(iVar2 + piVar1[1]),0);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < *piVar1);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e67670 @ 0x00e67670 (SporeApp(V2).c:1656570)
void FUN_00e67670(void)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_dof_distort_blind",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_dof_distort_blind",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_background_color",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_propulsionJet",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_propulsionCilia",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_propulsionFlagella",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_attack_electrical_charged",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_attack_electrical_charged_multiple",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_call_avatar",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)GIMG(0x148571c),0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"EDT_currency_text_cell_sellItem",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"EDT_currency_text_cell_buyItem",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_egg_L0_autohatch",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_attack_electrical_secondaryBeam",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_attack_electrical_primaryBeam",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_continuous",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_oneshot_small",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_oneshot_large",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_oneshot",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_break",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_death_eaten",0x811c9dc5,1);
  FUN_00e66280(uVar1,0);
  return;
}

// FUN_00e67890 @ 0x00e67890 (SporeApp(V2).c:1656622) [frame]
void FUN_00e67890(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  iVar4 = 0;
  iVar2 = FUN_00e57340(param_1);
  switch(iVar2) {
  case 0: ;
  case 1: ;
    iVar4 = 1;
    break;
  case 2: ;
  case 3: ;
    iVar4 = 0;
    break;
  case 4: ;
    iVar4 = 2;
  }
  FUN_00743b50(&local_4);
  puVar3 = (undefined4 *)thunk_FUN_00e823a0(*(uint **)(iVar1 + 0x108),&local_4);
  FUN_00743b50(&param_1);
  iVar2 = thunk_FUN_00e823a0((uint *)*puVar3,&param_1);
  if (*(int *)(iVar2 + iVar4 * 4) == 0) {
    iVar4 = 0;
  }
  iVar2 = *(int *)(iVar2 + iVar4 * 4);
  if (iVar2 != 0) {
    FUN_00e66840(iVar1,iVar2);
  }
  FUN_00e82130(&param_1);
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e67940 @ 0x00e67940 (SporeApp(V2).c:1656666) [ci_lift, frame]
int * FUN_00e67940_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x2528);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_2528 GHIDRA_FVAR(uint, 0x2528)
#define local_2524 GHIDRA_FARR(undefined4, [1188], 0x2524)
#define local_1294 GHIDRA_FVAR(int, 0x1294)
#define local_1290 GHIDRA_FARR(undefined1, [4748], 0x1290)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe6794a;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_1294 = *param_1;
  FUN_00e62a20(local_1290,local_2524);
  local_2528 = local_2528 & 0xffffff00;
  FUN_00e658a0(this,&local_2528,piVar4,&local_1294);
  return (int *)(local_2528 + 0x14);
}
#undef local_2528
#undef local_2524
#undef local_1294
#undef local_1290
#undef uStack_4

// FUN_00e679e0 @ 0x00e679e0 (SporeApp(V2).c:1656707) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e679e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  iVar1 = DAT_016b3c04;
  this = (void *)(DAT_016b3c04 + 0x70);
  local_8 = param_1;
  piVar3 = (int *)FUN_00e39fb0(this,&local_4,&local_8);
  local_8 = iVar2;
  if (*piVar3 != iVar1 + 0x74) {
    piVar3 = FUN_00e67940(this,&local_8);
    return piVar3;
  }
  piVar3 = FUN_00e67940(this,&local_8);
  FUN_00e83e30(piVar3,(undefined1 *)(piVar3 + 1),&param_1);
  FUN_00e52060((int)(piVar3 + 1),0.0);
  return piVar3;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67a60 @ 0x00e67a60 (SporeApp(V2).c:1656735)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e67a60(void)
{
  int *piVar1;
  
  piVar1 = FUN_00e679e0(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
  return 0 < piVar1[0x484];
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67aa0 @ 0x00e67aa0 (SporeApp(V2).c:1656746)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e67aa0(void)
{
  int *piVar1;
  
  piVar1 = FUN_00e679e0(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
  return 0 < piVar1[0x483];
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67ae0 @ 0x00e67ae0 (SporeApp(V2).c:1656757) [code_label]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e67ae0(int param_1)
{
  extern uint LAB_00e67b80();
  bool bVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    piVar2 = FUN_00e679e0(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
    if (0 < piVar2[0x483]) {
      return false;
    }
  }
  else {
    if (param_1 == 4) {
      piVar2 = FUN_00e679e0(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
      if (piVar2[0x483] < 1) {
        return false;
      }
      bVar1 = FUN_00e67a60();
      if (bVar1) {
        return false;
      }
    }
    else {
      if (param_1 != 5) goto LAB_00e67b80;
      bVar1 = FUN_00e67aa0();
      if (!bVar1) {
        return false;
      }
      bVar1 = FUN_00e67a60();
      if (!bVar1) {
        return false;
      }
    }
    param_1 = 0;
  }
LAB_00e67b80: ;
  switch(*(undefined4 *)((param_1 + 8) * 0x10 + *(int *)(DAT_016b3c04 + 0x5190))) {
  case 1: ;
    return param_1 != 3;
  case 2: ;
    return true;
  case 3: ;
    if (0.0 < *(float *)(param_1 * 0x10 + 0x8c + *(int *)(DAT_016b3c04 + 0x5190))) {
      return true;
    }
  }
  return false;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67be0 @ 0x00e67be0 (SporeApp(V2).c:1656809) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e67be0(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  do {
    fVar1 = *(float *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x8c + iVar4);
    if (0.0 < fVar1) {
      *(float *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x8c + iVar4) = fVar1 - param_1;
    }
    bVar2 = FUN_00e67ae0(iVar3);
    FUN_00e4fe90(iVar3,CONCAT31(extraout_var,bVar2));
    iVar4 = iVar4 + 0x10;
    iVar3 = iVar3 + 1;
  } while (iVar4 < 0x60);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67c40 @ 0x00e67c40 (SporeApp(V2).c:1656835) [ci_lift, regvars]
int FUN_00e67c40_ghidra(int param_1, int param_2)
{
  int *piVar1;
  int extraout_EDX;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return 1;
  }
  piVar1 = FUN_00e52910(param_2);
  if (piVar1[4] != 0) {
    piVar1 = FUN_00e52910(param_2);
    return piVar1[4];
  }
  piVar1 = FUN_00e679e0(*(int *)(extraout_EDX + 0xfc));
  return piVar1[0x495];
}

// FUN_00e67cb0 @ 0x00e67cb0 (SporeApp(V2).c:1656855)
void FUN_00e67cb0(int param_1, int *param_2)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    *param_2 = 0x3f800000;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x3f800000;
    return;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  *param_2 = piVar1[0x496];
  param_2[1] = piVar1[0x496];
  param_2[2] = piVar1[0x496];
  param_2[3] = piVar1[0x496];
  return;
}

// FUN_00e67d30 @ 0x00e67d30 (SporeApp(V2).c:1656877)
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
float * FUN_00e67d30(float *param_1, int param_2, int param_3)
{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (((*(int *)(param_2 + 0x248) != 0) && (*(int *)(param_2 + 0xfc) != 0)) && (param_3 != -1)) {
    piVar2 = FUN_00e679e0(*(int *)(param_2 + 0xfc));
    fVar5 = -DAT_015a7c34;
    fVar6 = -DAT_015a7c38;
    fVar7 = -DAT_015a7c3c;
    pfVar1 = (float *)(piVar2 + param_3 * 0x12 + 6);
    fVar3 = (float)piVar2[param_3 * 0x12 + 9] * fVar6 + (float)piVar2[param_3 * 0x12 + 0xc] * fVar7
            + fVar5 * *pfVar1;
    fVar4 = pfVar1[4] * fVar6 + (float)piVar2[param_3 * 0x12 + 7] * fVar5 + pfVar1[7] * fVar7;
    fVar7 = pfVar1[5] * fVar6 + pfVar1[2] * fVar5 + pfVar1[8] * fVar7;
    fVar5 = fVar3;
    fVar6 = fVar4;
    if ((*(byte *)(param_2 + 0x48) & 2) != 0) {
      fVar5 = *(float *)(param_2 + 0x74) * fVar7 + *(float *)(param_2 + 0x68) * fVar4 +
              *(float *)(param_2 + 0x5c) * fVar3;
      fVar6 = *(float *)(param_2 + 0x78) * fVar7 + *(float *)(param_2 + 0x6c) * fVar4 +
              *(float *)(param_2 + 0x60) * fVar3;
      fVar7 = *(float *)(param_2 + 0x7c) * fVar7 + *(float *)(param_2 + 0x70) * fVar4 +
              *(float *)(param_2 + 100) * fVar3;
    }
    *param_1 = fVar5;
    param_1[1] = fVar6;
    param_1[2] = fVar7;
    return param_1;
  }
  FUN_00e5eb20(param_1,param_2);
  return param_1;
}
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))

// FUN_00e67ec0 @ 0x00e67ec0 (SporeApp(V2).c:1656919) [ci_lift, unknown_ret]
undefined4 FUN_00e67ec0_ghidra(float *param_1, int param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (((*(int *)(param_2 + 0x248) != 0) && (*(int *)(param_2 + 0xfc) != 0)) && (param_3 != -1)) {
    piVar4 = FUN_00e679e0(*(int *)(param_2 + 0xfc));
    fVar1 = (float)piVar4[param_3 * 0x12 + 3];
    fVar2 = (float)piVar4[param_3 * 0x12 + 4];
    fVar7 = (float)piVar4[param_3 * 0x12 + 5];
    fVar5 = fVar1;
    fVar6 = fVar2;
    if ((*(byte *)(param_2 + 0x48) & 2) != 0) {
      fVar5 = *(float *)(param_2 + 0x68) * fVar2 + *(float *)(param_2 + 0x74) * fVar7 +
              fVar1 * *(float *)(param_2 + 0x5c);
      fVar6 = *(float *)(param_2 + 0x6c) * fVar2 + *(float *)(param_2 + 0x60) * fVar1 +
              *(float *)(param_2 + 0x78) * fVar7;
      fVar7 = *(float *)(param_2 + 0x70) * fVar2 + *(float *)(param_2 + 100) * fVar1 +
              *(float *)(param_2 + 0x7c) * fVar7;
    }
    fVar1 = *(float *)(param_2 + 0x58);
    fVar2 = *(float *)(param_2 + 0x50);
    fVar3 = *(float *)(param_2 + 0x54);
    *param_1 = *(float *)(param_2 + 0x4c) + fVar1 * fVar5;
    param_1[1] = fVar2 + fVar1 * fVar6;
    param_1[2] = fVar3 + fVar1 * fVar7;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(float *)(param_2 + 0x4c);
  param_1[1] = *(float *)(param_2 + 0x50);
  param_1[2] = *(float *)(param_2 + 0x54);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e68000 @ 0x00e68000 (SporeApp(V2).c:1656961)
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e68000(int param_1, int param_2, ushort *param_3)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == -1) {
    FUN_00537dc0(param_3,(ushort *)(param_1 + 0x48));
    return;
  }
  if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
    if (*(int *)(iVar2 + 0x24) != 0) {
      FUN_00e84150(*(int *)(iVar2 + 0x24),param_2,param_3);
      piVar3 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
      fVar1 = (float)piVar3[param_2 * 0x12 + 0x10];
      fVar5 = (float)piVar3[param_2 * 0x12 + 0x11];
      fVar4 = fVar1;
      if ((*param_3 & 2) != 0) {
        fVar4 = *(float *)(param_3 + 0x10) * fVar5 +
                *(float *)(param_3 + 0x16) * (float)piVar3[param_2 * 0x12 + 0x12] +
                *(float *)(param_3 + 10) * fVar1;
        fVar5 = *(float *)(param_3 + 0xc) * fVar1 + *(float *)(param_3 + 0x12) * fVar5 +
                *(float *)(param_3 + 0x18) * (float)piVar3[param_2 * 0x12 + 0x12];
      }
      *(float *)(param_3 + 2) = *(float *)(param_3 + 2) + *(float *)(param_3 + 8) * fVar4;
      param_3[1] = param_3[1] + 1;
      *(float *)(param_3 + 4) = *(float *)(param_3 + 4) + *(float *)(param_3 + 8) * fVar5;
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_3 + 6);
      *param_3 = *param_3 | 4;
      return;
    }
  }
  FUN_00537dc0(param_3,(ushort *)(param_1 + 0x48));
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e68170 @ 0x00e68170 (SporeApp(V2).c:1657003) [frame]
#undef DAT_015a7c24
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e68170(int param_1)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(uint *)(param_1 + 0x170) != 0) {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x170));
    if (uVar2 != 0) {
      local_44 = *(float *)(uVar2 + 0x54) - *(float *)(param_1 + 0x54);
      local_48 = *(float *)(uVar2 + 0x50) - *(float *)(param_1 + 0x50);
      local_4c = *(float *)(uVar2 + 0x4c) - *(float *)(param_1 + 0x4c);
      fVar1 = 1.0 / SQRT(local_4c * local_4c + local_48 * local_48 + local_44 * local_44 + 1e-08);
      local_4c = fVar1 * local_4c;
      local_44 = local_44 * fVar1;
      local_48 = local_48 * fVar1;
      if (local_44 * local_44 + local_48 * local_48 + local_4c * local_4c <= 1.5258789e-05) {
        return;
      }
      local_4c = -local_4c;
      local_48 = -local_48;
      local_44 = -local_44;
      pfVar3 = FUN_0069b600(local_30,&local_4c,&DAT_015a7c40);
      *(float *)(param_1 + 0x14) = *pfVar3;
      *(float *)(param_1 + 0x18) = pfVar3[1];
      *(float *)(param_1 + 0x1c) = pfVar3[2];
      *(float *)(param_1 + 0x20) = pfVar3[3];
      if (*(int *)(param_1 + 0x174) == 0) {
        return;
      }
      pfVar3 = (float *)FUN_00e67ec0(&local_4c,param_1,*(int *)(param_1 + 0x174));
      local_4c = *(float *)(uVar2 + 0x4c) - *pfVar3;
      local_48 = *(float *)(uVar2 + 0x50) - pfVar3[1];
      local_44 = *(float *)(uVar2 + 0x54) - pfVar3[2];
      FUN_00449c20(local_3c,&local_4c);
      FUN_00e67d30(local_30,param_1,*(int *)(param_1 + 0x174));
      fVar6 = FUN_006994a0(local_30,local_3c,&DAT_015a7c40);
      if ((float10)DAT_015a7c24 <= fVar6) {
        fVar6 = (float10)((float)fVar6 - DAT_016b3dd0);
      }
      pfVar3 = &local_4c;
      fVar6 = fVar6 * (float10)0.1 * (float10)0.5;
      fVar7 = (float10)fsin(fVar6);
      local_44 = (float)fVar7;
      fVar6 = (float10)fcos(fVar6);
      local_4c = local_44 * DAT_015a7c40;
      local_48 = local_44 * DAT_015a7c44;
      local_44 = local_44 * DAT_015a7c48;
      local_40 = (float)fVar6;
      pfVar4 = FUN_0046d660(local_20,(float *)(param_1 + 0x5c));
      puVar5 = (undefined4 *)FUN_007dcb00(local_10,pfVar4,pfVar3);
      *(undefined4 *)(param_1 + 0x14) = *puVar5;
      *(undefined4 *)(param_1 + 0x18) = puVar5[1];
      *(undefined4 *)(param_1 + 0x1c) = puVar5[2];
      *(undefined4 *)(param_1 + 0x20) = puVar5[3];
      return;
    }
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  local_4c = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x4c);
  local_44 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x54);
  local_48 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x50);
  if (1.5258789e-05 < local_4c * local_4c + local_44 * local_44 + local_48 * local_48) {
    local_4c = -local_4c;
    local_48 = -local_48;
    local_44 = -local_44;
    pfVar3 = FUN_0069b600(local_10,&local_4c,&DAT_015a7c40);
    *(float *)(param_1 + 0x14) = *pfVar3;
    *(float *)(param_1 + 0x18) = pfVar3[1];
    *(float *)(param_1 + 0x1c) = pfVar3[2];
    *(float *)(param_1 + 0x20) = pfVar3[3];
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_20
#undef local_10
#undef DAT_015a7c24
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e68470 @ 0x00e68470 (SporeApp(V2).c:1657093) [regvars]
undefined4 FUN_00e68470(int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  void *this;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_00743b50(&param_1);
    iVar5 = param_2;
    iVar3 = thunk_FUN_00e823a0(*(uint **)(param_2 + 0x108),&param_1);
    iVar8 = *(int *)(iVar3 + 0xb4);
    piVar4 = FUN_00e679e0(*(int *)(iVar1 + 0xfc));
    iVar5 = FUN_00e573e0(this,iVar1,iVar5);
    if (((*(byte *)(iVar3 + 0xb0) & 1) != 0) && (iVar5 == 1)) goto LAB_00e684ee;
    if (*(char *)((int)piVar4 + 0x1251) != '\0') {
      if ((iVar8 == 3) && (iVar5 == 1)) goto LAB_00e684ee;
      if ((*(char *)((int)piVar4 + 0x1251) != '\0') && (iVar8 == 3)) {
        iVar3 = FUN_00e57340(iVar1);
        if ((iVar3 == 1) && (iVar5 == 2)) goto LAB_00e684ee;
      }
    }
    if (((char)piVar4[0x494] != '\0') && (iVar8 == 2)) {
      if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_00e684ee: ;
        uVar6 = FUN_00e82130(&param_1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      if (iVar5 == 2) {
        if (*(char *)(iVar1 + 0x112) != '\0') {
          uVar7 = FUN_00e82130(&param_1);
          return uVar7 & 0xffffff00;
        }
        goto LAB_00e684ee;
      }
      if (iVar5 == 3) {
        iVar8 = FUN_00e57340(iVar1);
        if (iVar8 == 1) {
          if (*(char *)(param_2 + 0x112) != '\0') goto LAB_00e684ee;
          bVar2 = FUN_00e50540(iVar1);
          if (bVar2) goto LAB_00e684ee;
        }
      }
    }
    in_EAX = FUN_00e82130(&param_1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e685b0 @ 0x00e685b0 (SporeApp(V2).c:1657152)
undefined1 FUN_00e685b0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return 0;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  return (char)piVar1[0x494];
}

// FUN_00e685f0 @ 0x00e685f0 (SporeApp(V2).c:1657166)
undefined1 FUN_00e685f0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return 0;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  return (char)piVar1[0x492];
}

// FUN_00e68630 @ 0x00e68630 (SporeApp(V2).c:1657180) [regvars]
uint FUN_00e68630(int param_1)
{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int *piVar3;
  
  if ((((*(int *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) &&
      (*(char *)(param_1 + 0x112) == '\0')) &&
     ((in_EAX = *(uint *)(param_1 + 0x18c), in_EAX != 0x2b && (in_EAX != 0x2c)))) {
    in_EAX = FUN_00e57340(param_1);
    if (1 < (int)in_EAX) {
      piVar3 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
      fVar1 = (float)piVar3[0x49c];
      uVar2 = CONCAT21((short)((uint)piVar3 >> 0x10),
                       (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0);
      in_EAX = (uint)uVar2 << 8;
      if (fVar1 != 0.0) {
        return CONCAT31(uVar2,1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e686c0 @ 0x00e686c0 (SporeApp(V2).c:1657208) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e686c0_ghidra(void *this, int param_1, int param_2, float *param_3, float *param_4)
{
  int *piVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar2;
  int extraout_EDX_03;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x358) == -1) {
    *param_3 = 1.0;
    *param_4 = 1.0;
    return;
  }
  FUN_00e4ee60(this,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  fVar3 = FUN_00e837c0();
  fVar4 = (float)fVar3;
  if (*(int *)(param_1 + 0xfc) == 0) {
    *param_3 = fVar4 * 3.0;
    *param_4 = fVar4 * 3.0;
    return;
  }
  piVar1 = FUN_00e52910(param_2);
  if (*piVar1 == 0x1001) {
    piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
    *param_3 = (float)piVar1[0x493] * fVar4;
    *param_4 = (float)piVar1[0x493] * fVar4;
    return;
  }
  piVar1 = FUN_00e52910(extraout_EDX);
  fVar5 = 0.0;
  if ((float)piVar1[2] == 0.0) {
    piVar1 = FUN_00e52910(extraout_EDX_00);
    *param_3 = (float)piVar1[1] * fVar4;
    iVar2 = extraout_EDX_02;
  }
  else {
    piVar1 = FUN_00e52910(extraout_EDX_00);
    *param_3 = (float)piVar1[2] * fVar4;
    iVar2 = extraout_EDX_01;
  }
  piVar1 = FUN_00e52910(iVar2);
  if ((float)piVar1[3] != fVar5) {
    piVar1 = FUN_00e52910(extraout_EDX_03);
    *param_4 = (float)piVar1[3] * fVar4;
    return;
  }
  piVar1 = FUN_00e52910(extraout_EDX_03);
  *param_4 = (float)piVar1[1] * fVar4;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e68870 @ 0x00e68870 (SporeApp(V2).c:1657267) [code_label, regvars]
uint FUN_00e68870(int param_1, int *param_2, int param_3)
{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *this;
  
  if (*(char *)((int)param_2 + 0x112) != '\0') {
    return in_EAX & 0xffffff00;
  }
  uVar2 = FUN_00e57460(param_1,param_2);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00e573e0(this,param_1,(int)param_2);
    if (1 < (int)uVar2) {
      cVar1 = FUN_00e685f0((int)param_2);
      uVar2 = CONCAT31(extraout_var,cVar1);
      if ((cVar1 == '\0') || (*(char *)(param_3 + 10) == '\0')) {
        cVar1 = FUN_00e685b0((int)param_2);
        uVar2 = CONCAT31(extraout_var_00,cVar1);
        if (((cVar1 == '\0') || (*(char *)(param_3 + 9) == '\0')) &&
           (((param_2[0x3f] == 0 || ((float)param_2[0x57] <= 0.0)) ||
            (*(char *)(param_3 + 0xc) == '\0')))) {
          uVar2 = FUN_00e68630((int)param_2);
          if (((char)uVar2 == '\0') || (*(char *)(param_3 + 0xd) == '\0')) return uVar2 & 0xffffff00;
        }
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00e68910 @ 0x00e68910 (SporeApp(V2).c:1657305) [code_label, regvars]
uint FUN_00e68910(int param_1, int *param_2, int param_3)
{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *this;
  
  uVar2 = FUN_00e57460(param_1,param_2);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00e68470(param_1,(int)param_2);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_00e573e0(this,param_1,(int)param_2);
      if (((*(char *)(param_3 + 8) == '\0') || ((uVar2 != 0 && (uVar2 != 1)))) && (uVar2 != 0)) {
        cVar1 = FUN_00e685f0((int)param_2);
        uVar2 = CONCAT31(extraout_var,cVar1);
        if (cVar1 != '\0') {
          cVar1 = FUN_00e685f0(param_1);
          uVar2 = CONCAT31(extraout_var_00,cVar1);
          if ((cVar1 == '\0') && (*(char *)(param_3 + 10) != '\0')) return uVar2 & 0xffffff00;
        }
        return CONCAT31((int3)(uVar2 >> 8),*(char *)((int)param_2 + 0x189) == '\0');
      }
      return uVar2 & 0xffffff00;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00e68990 @ 0x00e68990 (SporeApp(V2).c:1657338) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e68990(uint *param_1, float *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x818);
  float *pfVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(int, 0x810)
#define local_808 GHIDRA_FVAR(float, 0x808)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  pfVar1 = param_2 + 1;
  if (param_2[1] < *param_2 || param_2[1] == *param_2) {
    pfVar1 = param_2;
  }
  iVar2 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),*pfVar1,(int)local_800,0x200,
                       (undefined4 *)0x0);
  *param_3 = 0;
  local_808 = param_2[1];
  local_808 = local_808 * local_808;
  *param_4 = 0;
  local_814 = *param_2 * *param_2;
  local_810 = 0;
  if (0 < iVar2) {
    do {
      if (local_800[local_810] != *param_1) {
        puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[local_810]);
        fVar6 = (float)param_1[0x13] - (float)puVar3[0x13];
        fVar6 = fVar6 * fVar6 +
                ((float)param_1[0x14] - (float)puVar3[0x14]) *
                ((float)param_1[0x14] - (float)puVar3[0x14]) +
                ((float)param_1[0x15] - (float)puVar3[0x15]) *
                ((float)param_1[0x15] - (float)puVar3[0x15]);
        uVar4 = FUN_00e68870((int)param_1,(int *)puVar3,(int)param_2);
        if ((char)uVar4 == '\0') {
          uVar5 = FUN_00e68910((int)param_1,(int *)puVar3,(int)param_2);
          if ((char)uVar5 == '\0') {
            if ((param_5 != (uint *)0x0) && (*puVar3 != *param_1)) {
              *param_5 = *puVar3;
            }
          }
          else if (fVar6 <= local_814) {
            *param_4 = *puVar3;
            local_814 = fVar6;
          }
        }
        else if (fVar6 <= local_808) {
          *param_3 = *puVar3;
          local_808 = fVar6;
        }
      }
      local_810 = local_810 + 1;
    } while (local_810 < iVar2);
  }
  return;
}
#undef local_814
#undef local_810
#undef local_808
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e68b30 @ 0x00e68b30 (SporeApp(V2).c:1657403) [code_label]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e68b30(void *param_1, int param_2, float *param_3)
{
  extern uint LAB_00e68b7e();
  extern uint LAB_00e68bbe();
  extern uint LAB_00e68bfe();
  extern uint LAB_00e68c3e();
  extern uint LAB_00e68c7e();
  extern uint LAB_00e68cc4();
  int iVar1;
  int *piVar2;
  
  FUN_00e686c0(param_1,(int)param_1,param_2,param_3,param_3 + 1);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68b79: ;
    if (*piVar2 == -1) goto LAB_00e68b7e;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar2 = (int *)(param_2 + 0x194);
      goto LAB_00e68b79;
    }
LAB_00e68b7e: ;
    piVar2 = (int *)(param_2 + 0xe0);
  }
  *(undefined1 *)((int)param_3 + 9) = *(undefined1 *)((int)piVar2 + 0x8d);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68bb9: ;
    if (*piVar2 == -1) goto LAB_00e68bbe;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar2 = (int *)(param_2 + 0x194);
      goto LAB_00e68bb9;
    }
LAB_00e68bbe: ;
    piVar2 = (int *)(param_2 + 0xe0);
  }
  *(undefined1 *)((int)param_3 + 10) = *(undefined1 *)((int)piVar2 + 0x8e);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68bf9: ;
    if (*piVar2 == -1) goto LAB_00e68bfe;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar2 = (int *)(param_2 + 0x194);
      goto LAB_00e68bf9;
    }
LAB_00e68bfe: ;
    piVar2 = (int *)(param_2 + 0xe0);
  }
  *(undefined1 *)((int)param_3 + 0xb) = *(undefined1 *)((int)piVar2 + 0x91);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68c39: ;
    if (*piVar2 == -1) goto LAB_00e68c3e;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar2 = (int *)(param_2 + 0x194);
      goto LAB_00e68c39;
    }
LAB_00e68c3e: ;
    piVar2 = (int *)(param_2 + 0xe0);
  }
  *(char *)((int)param_3 + 0xd) = (char)piVar2[0x24];
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68c79: ;
    if (*piVar2 == -1) goto LAB_00e68c7e;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar2 = (int *)(param_2 + 0x194);
      goto LAB_00e68c79;
    }
LAB_00e68c7e: ;
    piVar2 = (int *)(param_2 + 0xe0);
  }
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)((int)piVar2 + 0x8f);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e68cb9: ;
    if (*piVar2 != -1) goto LAB_00e68cc4;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar2 = (int *)(param_2 + 0x194);
    goto LAB_00e68cb9;
  }
  piVar2 = (int *)(param_2 + 0xe0);
LAB_00e68cc4: ;
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)((int)piVar2 + 0x92);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e68cd0 @ 0x00e68cd0 (SporeApp(V2).c:1657503) [regvars]
uint FUN_00e68cd0(int param_1)
{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    piVar3 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
    fVar1 = (float)piVar3[0x498];
    uVar2 = CONCAT21((short)((uint)piVar3 >> 0x10),
                     (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
    in_EAX = (uint)uVar2 << 8;
    if (fVar1 != -1.0) {
      return CONCAT31(uVar2,1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e68d20 @ 0x00e68d20 (SporeApp(V2).c:1657526) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e68d20_ghidra(int *param_1, float *param_2, double param_3_, int *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = param_1;
  if ((param_1[0x3f] == 0) || (param_1[0x92] == 0)) {
    *param_4 = -1;
    local_10 = (int *)0x0;
    ppiVar6 = &param_1;
    if (SQRT(((float)param_1[0x15] - param_2[2]) * ((float)param_1[0x15] - param_2[2]) +
             ((float)param_1[0x14] - param_2[1]) * ((float)param_1[0x14] - param_2[1]) +
             ((float)param_1[0x13] - *param_2) * ((float)param_1[0x13] - *param_2)) -
        (float)param_1[0x16] <= 0.0) {
      ppiVar6 = &local_10;
    }
    *param_5 = *ppiVar6;
    if (((float)param_1[0x15] - param_2[2]) * ((float)param_1[0x15] - param_2[2]) +
        ((float)param_1[0x14] - param_2[1]) * ((float)param_1[0x14] - param_2[1]) +
        ((float)param_1[0x13] - *param_2) * ((float)param_1[0x13] - *param_2) <
        ((float)param_1[0x16] + param_3) * ((float)param_1[0x16] + param_3)) {
      return 1;
    }
    return 0;
  }
  piVar5 = FUN_00e679e0(param_1[0x3f]);
  iVar3 = *piVar5;
  iVar7 = 0;
  if (0 < iVar3) {
    piVar5 = piVar5 + 2;
    do {
      if ((*piVar5 == 0xc) || ((*piVar5 == 2 && (*piVar4 != *(int *)(DAT_016b3c04 + 0x411c))))) {
        fVar1 = (float)piVar5[1];
        fVar2 = (float)piVar5[2];
        fVar10 = (float)piVar5[3];
        fVar8 = fVar1;
        fVar9 = fVar2;
        if ((*(byte *)(piVar4 + 0x12) & 2) != 0) {
          fVar8 = (float)piVar4[0x1d] * fVar10 + (float)piVar4[0x1a] * fVar2 +
                  (float)piVar4[0x17] * fVar1;
          fVar9 = (float)piVar4[0x1e] * fVar10 + (float)piVar4[0x1b] * fVar2 +
                  (float)piVar4[0x18] * fVar1;
          fVar10 = (float)piVar4[0x1f] * fVar10 + (float)piVar4[0x1c] * fVar2 +
                   (float)piVar4[0x19] * fVar1;
        }
        fVar1 = (float)piVar4[0x16];
        local_c = fVar1 * fVar8 + (float)piVar4[0x13];
        local_8 = (float)piVar4[0x14] + fVar1 * fVar9;
        local_4 = (float)piVar4[0x15] + fVar1 * fVar10;
        fVar1 = (float)piVar5[0xd];
        fVar2 = (float)piVar4[0x16];
        fVar10 = fVar1 * fVar2 + param_3;
        if ((local_4 - param_2[2]) * (local_4 - param_2[2]) +
            (local_8 - param_2[1]) * (local_8 - param_2[1]) +
            (local_c - *param_2) * (local_c - *param_2) < fVar10 * fVar10) {
          *param_4 = iVar7;
          local_10 = (int *)0x0;
          ppiVar6 = &param_1;
          if (SQRT((local_4 - param_2[2]) * (local_4 - param_2[2]) +
                   (local_8 - param_2[1]) * (local_8 - param_2[1]) +
                   (local_c - *param_2) * (local_c - *param_2)) - fVar1 * fVar2 <= 0.0) {
            ppiVar6 = &local_10;
          }
          *param_5 = *ppiVar6;
          return CONCAT31((int3)((uint)ppiVar6 >> 8),1);
        }
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 0x12;
    } while (iVar7 < iVar3);
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69480 @ 0x00e69480 (SporeApp(V2).c:1657794) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e69480_ghidra(int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00e694b7();
  extern uint LAB_00e69546();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int extraout_EDX;
  int iVar4;
  
  piVar2 = param_1;
  iVar4 = DAT_016b3c04;
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(param_2 + 0x248);
LAB_00e694b2: ;
    if (*piVar3 == -1) goto LAB_00e694b7;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar3 = (int *)(param_2 + 0x194);
      goto LAB_00e694b2;
    }
LAB_00e694b7: ;
    piVar3 = (int *)(param_2 + 0xe0);
  }
  if ((*piVar3 == 0x1001) || (*(int *)(DAT_016b3c04 + 0x411c) == *param_1)) {
    piVar3 = FUN_00e679e0(param_1[0x3f]);
    param_1 = (int *)piVar3[0x49a];
    iVar4 = DAT_016b3c04;
  }
  else {
    if (param_3 != '\0') {
      piVar3 = FUN_00e52910(param_2);
      param_1 = (int *)piVar3[0x16];
      param_2 = extraout_EDX;
      if (ghidra_p2f((void *)(param_1)) != 0.0) goto LAB_00e69546;
    }
    piVar3 = FUN_00e52910(param_2);
    param_1 = (int *)piVar3[0x15];
  }
LAB_00e69546: ;
  if (piVar2[0xd6] != -1) {
    return ((float10)*(float *)(&DAT_01483bc8 + piVar2[0xd6] * 4) /
           ((float10)*(float *)(iVar4 + 0x514c) * (float10)60.0)) * (float10)ghidra_p2f((void *)(param_1));
  }
  return (float10)ghidra_p2f((void *)(param_1));
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69580 @ 0x00e69580 (SporeApp(V2).c:1657844)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
char FUN_00e69580(int *param_1)
{
  int *piVar1;
  
  if (param_1[0x3f] == 0) {
    return '\0';
  }
  piVar1 = FUN_00e679e0(param_1[0x3f]);
  if ((*(int *)(DAT_016b3c04 + 0x411c) == *param_1) && (2 < piVar1[0x486])) {
    return (4 < piVar1[0x486]) + '\x02';
  }
  return '\x01';
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e695f0 @ 0x00e695f0 (SporeApp(V2).c:1657861) [ci_lift, code_label]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e695f0_ghidra(int param_1, int param_2)
{
  extern uint LAB_00e6962b();
  int iVar1;
  int *piVar2;
  float fVar3;
  float local_4;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x248);
LAB_00e69620: ;
    if (*piVar2 != -1) goto LAB_00e6962b;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar2 = (int *)(param_1 + 0x194);
    goto LAB_00e69620;
  }
  piVar2 = (int *)(param_1 + 0xe0);
LAB_00e6962b: ;
  local_4 = (float)piVar2[0x2b];
  fVar3 = -1.0;
  if (local_4 == -1.0) {
    piVar2 = FUN_00e52910(param_1);
    local_4 = (float)piVar2[0x2a];
    if ((local_4 == fVar3) && (param_2 != 0)) {
      piVar2 = FUN_00e679e0(param_2);
      local_4 = (float)piVar2[0x497];
    }
  }
  return (float10)local_4;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e696a0 @ 0x00e696a0 (SporeApp(V2).c:1657896) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e696a0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  float local_4;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x248);
  }
  else {
    if ((iVar1 == 1) || (iVar1 != 2)) {
      piVar2 = (int *)(param_1 + 0xe0);
      goto LAB_00e696ea;
    }
    piVar2 = (int *)(param_1 + 0x194);
  }
  if (*piVar2 == -1) {
    piVar2 = (int *)(param_1 + 0xe0);
  }
LAB_00e696ea: ;
  local_4 = (float)piVar2[0x2a];
  if ((local_4 == -1.0) && (param_2 != 0)) {
    piVar2 = FUN_00e679e0(param_2);
    local_4 = (float)piVar2[0x498];
  }
  return (float10)local_4;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69740 @ 0x00e69740 (SporeApp(V2).c:1657928) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e69740_ghidra(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  float local_4;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x248);
  }
  else {
    if ((iVar1 == 1) || (iVar1 != 2)) {
      piVar2 = (int *)(param_1 + 0xe0);
      goto LAB_00e6978a;
    }
    piVar2 = (int *)(param_1 + 0x194);
  }
  if (*piVar2 == -1) {
    piVar2 = (int *)(param_1 + 0xe0);
  }
LAB_00e6978a: ;
  local_4 = (float)piVar2[0x2c];
  if ((local_4 == 0.0) && (param_2 != 0)) {
    piVar2 = FUN_00e679e0(param_2);
    local_4 = (float)piVar2[0x499];
  }
  return (float10)local_4;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e697e0 @ 0x00e697e0 (SporeApp(V2).c:1657962) [ci_lift]
#undef DAT_016b3c04
#undef _DAT_016b4494
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define _DAT_016b4494 (*(undefined4 *)GIMG(0x16b4494))
void FUN_00e697e0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  char cVar6;
  
  if ((_DAT_016b4494 & 1) == 0) {
    _DAT_016b4494 = _DAT_016b4494 | 1;
    DAT_016b4490 = EA_Hash_FNV1_String8((byte *)"clg-move",0x811c9dc5,1);
  }
  if ((_DAT_016b4494 & 2) == 0) {
    _DAT_016b4494 = _DAT_016b4494 | 2;
    DAT_016b448c = EA_Hash_FNV1_String8((byte *)"clg-carnivore",0x811c9dc5,1);
  }
  if ((_DAT_016b4494 & 4) == 0) {
    _DAT_016b4494 = _DAT_016b4494 | 4;
    DAT_016b4488 = EA_Hash_FNV1_String8((byte *)"clg-herbivore",0x811c9dc5,1);
  }
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) == '\0') {
    fVar5 = param_1 + *(float *)(DAT_016b3c04 + 0x51c4);
    *(float *)(DAT_016b3c04 + 0x51c4) = fVar5;
    if (fVar5 <= 15.0) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
    }
  }
  else {
    cVar6 = '\0';
  }
  FUN_00e82be0(DAT_016b4490,cVar6);
  if ((*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe1) == '\0') &&
     (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) == '\x01')) {
    fVar5 = *(float *)(DAT_016b3c04 + 0x51c8) + param_1;
    *(float *)(DAT_016b3c04 + 0x51c8) = fVar5;
    if (15.0 < fVar5) {
      bVar1 = FUN_00e67aa0();
      uVar4 = DAT_016b448c;
      if (!bVar1) {
        uVar4 = DAT_016b4488;
      }
      bVar1 = FUN_00e67aa0();
      uVar3 = DAT_016b4488;
      if (!bVar1) {
        uVar3 = DAT_016b448c;
      }
      FUN_00e82be0(uVar4,'\x01');
      FUN_00e82be0(uVar3,'\0');
      pvVar2 = (void *)FUN_0067cac0();
      FUN_0067c960(pvVar2);
      return;
    }
    FUN_00e82be0(DAT_016b448c,'\0');
    FUN_00e82be0(DAT_016b4488,'\0');
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c960(pvVar2);
    return;
  }
  FUN_00e82be0(DAT_016b448c,'\0');
  FUN_00e82be0(DAT_016b4488,'\0');
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c960(pvVar2);
  return;
}
#undef DAT_016b3c04
#undef _DAT_016b4494
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e699b0 @ 0x00e699b0 (SporeApp(V2).c:1658034)
bool FUN_00e699b0(int *param_1, int param_2)
{
  int *piVar1;
  
  if (*param_1 == 0) {
    return false;
  }
  piVar1 = FUN_00e679e0(*param_1);
  return 0 < piVar1[param_2 + 0x481];
}

// FUN_00e699f0 @ 0x00e699f0 (SporeApp(V2).c:1658048) [frame]
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e699f0(int param_1, int param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = DAT_016b3c28;
  local_30 = DAT_016b3c2c;
  local_38[1] = 0;
  local_2c = DAT_016b3c30;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016b3dac);
  FUN_00e68000(param_1,param_2,local_38);
  FUN_00537dc0(param_4,local_38);
  *(short *)((int)param_4 + 2) = *(short *)((int)param_4 + 2) + 1;
  *(undefined4 *)((int)param_4 + 0x10) = 0x3f800000;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e69a90 @ 0x00e69a90 (SporeApp(V2).c:1658074) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e69a90_ghidra(void *this, uint param_1, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x38);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint in_EAX;
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  puVar1 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x112) == '\0')) {
    uVar3 = 0xb;
    if (param_2 == 2) {
      uVar3 = 0xc;
    }
    switch(puVar1[99]) {
    case 0: ;
    case 1: ;
    case 2: ;
    case 3: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1a: ;
    case 0x1b: ;
    case 0x1d: ;
    case 0x28: ;
    case 0x30: ;
    case 0x32: ;
    case 0x33: ;
      puVar1[99] = uVar3;
      FUN_00e57a10((int)puVar1,(int)this);
    }
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
    uVar3 = 0;
    if (puVar2 != (uint *)0x0) {
      *(undefined1 *)(puVar1 + 0x5e) = 1;
      *(undefined1 *)((int)puVar2 + 0x179) = 1;
      *(undefined1 *)((int)puVar2 + 0x17f) = 1;
      FUN_00409930(local_38);
      FUN_00e68000((int)puVar1,(int)this,local_38);
      if (0.0 < param_3) {
        if (puVar2[0xdc] != 0) {
          FUN_00e59200(puVar2[0xdc]);
        }
        *(undefined1 *)(puVar2 + 1) = 1;
        FUN_00e5f4d0(*puVar2,param_4,param_3 + param_4);
        puVar1[0x5c] = param_1;
        return CONCAT31((int3)(param_1 >> 8),1);
      }
      *(undefined1 *)(puVar2 + 1) = 1;
      uVar3 = FUN_00e62380(puVar1,this,puVar2,local_38);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69c10 @ 0x00e69c10 (SporeApp(V2).c:1658138) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e69c10_ghidra(uint param_1, uint param_2, int param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x38);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((puVar1 == (uint *)0x0) || (*(char *)((int)puVar1 + 0x112) != '\0')) {
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if ((puVar2 != (uint *)0x0) && (*(char *)((int)puVar2 + 0x112) == '\0')) {
    *(undefined1 *)(puVar1 + 0x5e) = 1;
    puVar1[0x61] = *puVar2;
    *(undefined1 *)(puVar2 + 0x5e) = 1;
    *(undefined1 *)((int)puVar2 + 0x17b) = 1;
    *(undefined1 *)((int)puVar2 + 0x17f) = 1;
    *(undefined1 *)(puVar2 + 0x5f) = 1;
    puVar2[0x61] = *puVar1;
    *(undefined1 *)((int)puVar2 + 0x179) = 1;
    *(undefined1 *)(puVar2 + 0x62) = 1;
    switch(puVar1[99]) {
    case 0: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1d: ;
    case 0x30: ;
    case 0x32: ;
    case 0x33: ;
      puVar1[99] = 0xd;
      FUN_00e57a10((int)puVar1,param_3);
    }
    switch(puVar2[99]) {
    case 0: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1a: ;
    case 0x1d: ;
    case 0x20: ;
    case 0x21: ;
    case 0x30: ;
      *(undefined1 *)(puVar2 + 1) = 1;
      puVar2[99] = 0x20;
    }
    FUN_00409930(local_38);
    FUN_00e699f0((int)puVar1,param_3,puVar2,local_38);
    if (0.0 < param_4) {
      puVar1[0x5c] = param_2;
      uVar3 = FUN_00e5f4d0(*puVar2,param_5,param_4 + param_5);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00e62380(puVar1,param_3,puVar2,local_38);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69e00 @ 0x00e69e00 (SporeApp(V2).c:1658211) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e69e00_ghidra(uint param_1, uint param_2, int param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x38);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  puVar1 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((puVar1 == (undefined4 *)0x0) || (*(char *)((int)puVar1 + 0x112) != '\0')) {
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  *(undefined1 *)(puVar1 + 0x5e) = 1;
  *(undefined1 *)((int)puVar2 + 0x17b) = 1;
  *(undefined1 *)(puVar2 + 0x5f) = 1;
  *(undefined1 *)((int)puVar2 + 0x179) = 1;
  *(undefined1 *)((int)puVar2 + 0x17f) = 1;
  switch(puVar1[99]) {
  case 0: ;
  case 0x12: ;
  case 0x15: ;
  case 0x16: ;
  case 0x1d: ;
  case 0x30: ;
  case 0x32: ;
  case 0x33: ;
    puVar1[99] = 0xd;
    FUN_00e57a10((int)puVar1,param_3);
  }
  FUN_00409930(local_38);
  FUN_00e699f0((int)puVar1,param_3,puVar2,local_38);
  if (0.0 < param_4) {
    if (puVar2[0xdc] != 0) {
      FUN_00e59200(puVar2[0xdc]);
    }
    puVar1[0x5c] = param_2;
    uVar3 = FUN_00e5f4d0(*puVar2,param_5,param_4 + param_5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00e62380(puVar1,param_3,puVar2,local_38);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e69f90 @ 0x00e69f90 (SporeApp(V2).c:1658260)
int FUN_00e69f90(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = SP_StaticResourceHandle(0x14);
  if (*(int *)(param_1 + 0x108) == iVar1) {
    FUN_00e679e0(*(int *)(param_1 + 0xfc));
    if (param_2 == 6) {
      return param_1 + 0x390;
    }
    if (param_2 == 7) {
      return param_1 + 0x391;
    }
  }
  else {
    iVar1 = SP_StaticResourceHandle(0x18);
    if (*(int *)(param_1 + 0x108) == iVar1) {
      switch(param_2) {
      case 8: ;
        return param_1 + 0x392;
      case 9: ;
        return param_1 + 0x395;
      case 10: ;
        return param_1 + 0x393;
      case 0xb: ;
        return param_1 + 0x396;
      case 0xc: ;
        return param_1 + 0x394;
      case 0xd: ;
        return param_1 + 0x397;
      }
    }
  }
  return 0;
}

// FUN_00e6a060 @ 0x00e6a060 (SporeApp(V2).c:1658299)
bool FUN_00e6a060(int param_1, int param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00e69f90(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    return false;
  }
  return *pcVar1 == '\0';
}

// FUN_00e6a090 @ 0x00e6a090 (SporeApp(V2).c:1658313) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e6a090_ghidra(uint param_1, uint param_2, int param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x38);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  puVar1 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((puVar1 == (undefined4 *)0x0) || (*(char *)((int)puVar1 + 0x112) != '\0')) {
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  *(undefined1 *)(puVar1 + 0x5e) = 1;
  *(undefined1 *)((int)puVar2 + 0x17b) = 1;
  *(undefined1 *)(puVar2 + 0x5f) = 1;
  *(undefined1 *)((int)puVar2 + 0x179) = 1;
  switch(puVar1[99]) {
  case 0: ;
  case 0x12: ;
  case 0x15: ;
  case 0x16: ;
  case 0x1d: ;
  case 0x30: ;
    puVar1[99] = 0x3b;
    FUN_00e57a10((int)puVar1,param_3);
  }
  FUN_00409930(local_38);
  FUN_00e699f0((int)puVar1,param_3,puVar2,local_38);
  if (0.0 < param_4) {
    puVar1[0x5c] = param_2;
    uVar3 = FUN_00e5f4d0(*puVar2,param_5,param_4 + param_5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00e62380(puVar1,param_3,puVar2,local_38);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6a1f0 @ 0x00e6a1f0 (SporeApp(V2).c:1658356) [regvars]
uint FUN_00e6a1f0(int param_1)
{
  uint in_EAX;
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  if ((float)piVar1[0x49c] != 0.0) {
    return 1;
  }
  return 0;
}

// FUN_00e6ad80 @ 0x00e6ad80 (SporeApp(V2).c:1658749) [code_label, frame]
void FUN_00e6ad80(void *this, int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00e6b14a();
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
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
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00e573e0(this,(int)param_2,(int)param_3);
  piVar4 = FUN_00e679e0(param_2[0x3f]);
  piVar5 = FUN_00e679e0(param_3[0x3f]);
  local_44 = 0;
  if (0 < *piVar4) {
    pfVar6 = (float *)(piVar4 + 5);
    do {
      if (pfVar6[-3] != 1.4013e-45) {
        fVar1 = pfVar6[-2];
        fVar2 = pfVar6[-1];
        fVar14 = *pfVar6;
        fVar9 = fVar1;
        fVar11 = fVar2;
        if ((param_2[0x12] & 2) != 0) {
          fVar9 = (float)param_2[0x1a] * fVar2 + (float)param_2[0x1d] * fVar14 +
                  (float)param_2[0x17] * fVar1;
          fVar11 = (float)param_2[0x1b] * fVar2 + (float)param_2[0x1e] * fVar14 +
                   (float)param_2[0x18] * fVar1;
          fVar14 = (float)param_2[0x1c] * fVar2 + (float)param_2[0x1f] * fVar14 +
                   (float)param_2[0x19] * fVar1;
        }
        fVar1 = (float)param_2[0x16];
        fVar16 = (float)param_2[0x13] + fVar1 * fVar9;
        fVar9 = (float)param_2[0x14] + fVar1 * fVar11;
        fVar14 = (float)param_2[0x15] + fVar1 * fVar14;
        fVar1 = pfVar6[10];
        fVar2 = (float)param_2[0x16];
        iVar8 = 0;
        if (0 < *piVar5) {
          pfVar7 = (float *)(piVar5 + 5);
          do {
            if (pfVar7[-3] != 1.4013e-45) {
              fVar11 = pfVar7[-2];
              fVar13 = pfVar7[-1];
              fVar15 = *pfVar7;
              fVar10 = fVar11;
              fVar12 = fVar13;
              if ((param_3[0x12] & 2) != 0) {
                fVar10 = (float)param_3[0x1a] * fVar13 + (float)param_3[0x1d] * fVar15 +
                         fVar11 * (float)param_3[0x17];
                fVar12 = (float)param_3[0x1b] * fVar13 + (float)param_3[0x1e] * fVar15 +
                         (float)param_3[0x18] * fVar11;
                fVar15 = (float)param_3[0x1c] * fVar13 + (float)param_3[0x1f] * fVar15 +
                         (float)param_3[0x19] * fVar11;
              }
              fVar11 = (float)param_3[0x16];
              fVar18 = (float)param_3[0x15] + fVar11 * fVar15;
              fVar15 = (float)param_3[0x14] + fVar11 * fVar12;
              fVar12 = (float)param_3[0x13] + fVar11 * fVar10;
              fVar13 = fVar12 - fVar16;
              fVar17 = fVar15 - fVar9;
              fVar10 = fVar18 - fVar14;
              fVar11 = fVar17 * fVar17 + fVar13 * fVar13 + fVar10 * fVar10;
              local_3c = pfVar7[10] * (float)param_3[0x16] + fVar1 * fVar2;
              if (1.5258789e-05 <= fVar11) {
                fVar11 = SQRT(fVar11);
                local_3c = local_3c - fVar11;
                if (local_3c < 0.0) goto LAB_00e6b14a;
                fVar11 = 1.0 / fVar11;
                local_10 = fVar10 * fVar11;
                local_18 = fVar11 * fVar13;
                fVar13 = fVar1 * fVar2 - pfVar7[10] * (float)param_3[0x16];
                local_14 = fVar11 * fVar17;
                local_c = (fVar12 + fVar16 + local_18 * fVar13) * 0.5;
                local_8 = (fVar9 + fVar15 + local_14 * fVar13) * 0.5;
                local_4 = (fVar14 + fVar18 + local_10 * fVar13) * 0.5;
              }
              FUN_00e6a3f0(param_1,&local_c,(int *)&local_18,local_3c,param_2,
                           *(int *)(param_4 + 0xb4),(int)pfVar6[-3],local_44,param_3,
                           *(int *)(param_5 + 0xb4),*(uint *)(param_5 + 0xb0),iVar3,(int)pfVar7[-3],
                           iVar8);
            }
LAB_00e6b14a: ;
            iVar8 = iVar8 + 1;
            pfVar7 = pfVar7 + 0x12;
          } while (iVar8 < *piVar5);
        }
      }
      local_44 = local_44 + 1;
      pfVar6 = pfVar6 + 0x12;
    } while (local_44 < *piVar4);
  }
  return;
}
#undef local_44
#undef local_3c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e6b180 @ 0x00e6b180 (SporeApp(V2).c:1658867) [code_label, frame]
undefined4 FUN_00e6b180(uint *param_1, int param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00e6b31a();
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(double, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  puVar4 = (uint *)FUN_00e50af0(param_2,param_3);
  FUN_00743b50(&local_38);
  local_1c = (int *)thunk_FUN_00e823a0(puVar4,&local_38);
  iVar6 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  bVar3 = false;
  local_24 = 0.0;
  local_20 = -1;
  if (0 < local_1c[1]) {
    do {
      piVar1 = (int *)(*local_1c + iVar6 * 8);
      if (*(float *)(*local_1c + 4 + iVar6 * 8) == 0.0) goto LAB_00e6b31a;
      iVar5 = *piVar1;
      if ((((iVar5 == 6) || (iVar5 == 7)) || (iVar5 == 8)) && (!bVar3)) {
        FUN_00743b50(&local_34);
        iVar5 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_34);
        FUN_00e686c0(local_c,(int)param_1,iVar5,&local_10,(float *)local_c);
        local_7 = 1;
        local_6 = 1;
        local_5 = 1;
        local_8 = 0;
        FUN_00e68990(param_1,&local_10,&local_28,&local_2c,&local_30);
        bVar3 = true;
        FUN_00e82130(&local_34);
      }
      uVar7 = 1;
      switch(*piVar1) {
      case 4: ;
        uVar7 = param_1[0x8b];
        if (uVar7 == 0) {
          uVar7 = param_1[0x5c];
          break;
        }
        goto switchD_00e6b29f_default;
      case 5: ;
        uVar7 = param_1[0x88];
        break;
      case 6: ;
        uVar7 = local_30;
        break;
      case 7: ;
        uVar7 = local_2c;
        break;
      case 8: ;
        uVar7 = local_28;
        break;
      default: ;
        goto switchD_00e6b29f_default;
      }
      if (uVar7 != 0) {
switchD_00e6b29f_default: ;
        local_24 = local_24 + (float)piVar1[1];
        local_18 = (double)local_24;
        fVar8 = FUN_009360d0((int *)&DAT_01601760);
        fVar9 = (float10)local_18;
        fVar8 = fVar8 * fVar9;
        if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < (float10)0)) {
          fVar9 = (float10)0;
        }
        if (fVar9 < (float10)(float)piVar1[1]) {
          *param_4 = uVar7;
          local_20 = iVar6;
        }
      }
LAB_00e6b31a: ;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1c[1]);
    if (local_20 != -1) {
      uVar2 = *(undefined4 *)(*local_1c + local_20 * 8);
      FUN_00e82130(&local_38);
      return uVar2;
    }
  }
  FUN_00e82130(&local_38);
  return 0;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5

// FUN_00e6b370 @ 0x00e6b370 (SporeApp(V2).c:1658976) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6b370(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(uint *)(DAT_016b3c04 + 0x51d4) == *param_1) &&
     (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar2 != 0)) {
    param_1[0x4b] = *(uint *)(uVar2 + 0x4c);
    param_1[0x4c] = *(uint *)(uVar2 + 0x50);
    param_1[0x4d] = *(uint *)(uVar2 + 0x54);
    return;
  }
  iVar1 = DAT_016b3c04;
  if ((param_1[0x92] != 0) && (param_1[0x3f] != 0)) {
    if (*param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      uVar2 = 0;
    }
    else {
      iVar3 = FUN_00e57340((int)param_1);
      uVar2 = 2 - (iVar3 != 4);
    }
    uVar5 = param_1[99];
    switch(uVar5) {
    case 0: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x30: ;
      break;
    default: ;
      uVar5 = 0xffffffff;
    }
    if (((uVar5 != param_1[0x46]) || (uVar2 != param_1[0x47])) ||
       ((int)param_1[0x4a] <= *(int *)(*(int *)(iVar1 + 0x5190) + 0x74))) {
      param_1[0x46] = uVar5;
      param_1[0x47] = uVar2;
      uVar2 = FUN_00e6b180(param_1,uVar2,uVar5,param_1 + 0x49);
      param_1[0x48] = uVar2;
      iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
      iVar3 = FUN_00a68fb0(&DAT_01601760,1000);
      param_1[0x4a] = iVar3 + 500 + iVar1;
    }
    pfVar4 = FUN_00e5fc90(local_c,(int)param_1,param_1[0x48],param_1[0x49]);
    param_1[0x4b] = (uint)*pfVar4;
    param_1[0x4c] = (uint)pfVar4[1];
    param_1[0x4d] = (uint)pfVar4[2];
  }
  return;
}
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6b500 @ 0x00e6b500 (SporeApp(V2).c:1659036) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6b500(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *(uint *)(DAT_016b3c04 + 0x411c);
  if ((uVar3 != 0) && (*param_1 != uVar3)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
    piVar2 = FUN_00e679e0(*(int *)(iVar1 + 0xfc));
    uVar3 = FUN_00e573e0(this,iVar1,(int)param_1);
    if ((uVar3 == 1) || (uVar3 == 0)) {
      FUN_00743b50(&local_4);
      iVar1 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
      if (((*(char *)((int)piVar2 + 0x1251) != '\0') && (*(int *)(iVar1 + 0xb4) == 3)) ||
         (((char)piVar2[0x494] != '\0' && (*(int *)(iVar1 + 0xb4) == 2)))) {
        uVar4 = FUN_00e82130(&local_4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar3 = FUN_00e82130(&local_4);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6b5d0 @ 0x00e6b5d0 (SporeApp(V2).c:1659067) [ci_lift, frame]
void FUN_00e6b5d0_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  float **ppfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_3;
  pfVar3 = param_2;
  local_28 = param_2[2] - *(float *)((int)param_3 + 0x54);
  local_2c = param_2[1] - *(float *)((int)param_3 + 0x50);
  local_30 = *param_2 - *(float *)((int)param_3 + 0x4c);
  fVar11 = 1.0 / SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28 + 1e-08);
  local_18 = fVar11 * local_30;
  local_34 = *(float *)((int)param_3 + 0x58);
  local_14 = local_2c * fVar11;
  local_10 = local_28 * fVar11;
  if (*(int *)((int)param_3 + 0x248) == 0) {
    fVar11 = *(float *)((int)param_3 + 0x50);
    fVar1 = *(float *)((int)param_3 + 0x54);
    *param_1 = *(float *)((int)param_3 + 0x4c) + local_18 * local_34;
    param_1[1] = fVar11 + local_14 * local_34;
    param_1[2] = fVar1 + local_10 * local_34;
    return;
  }
  if (*(int *)((int)param_3 + 0xfc) == 0) {
    fVar11 = *(float *)((int)param_3 + 0x50);
    fVar1 = *(float *)((int)param_3 + 0x54);
    *param_1 = local_18 * local_34 + *(float *)((int)param_3 + 0x4c);
    param_1[1] = fVar11 + local_14 * local_34;
    param_1[2] = fVar1 + local_10 * local_34;
    return;
  }
  piVar4 = (int *)((int)param_3 + 0xfc);
  param_3 = fVar11;
  piVar4 = FUN_00e679e0(*piVar4);
  pfVar13 = (float *)0x461c4000;
  iVar8 = -1;
  iVar7 = 0;
  if (0 < *piVar4) {
    pfVar6 = (float *)(piVar4 + 5);
    do {
      if (pfVar6[-3] == 1.68156e-44) {
        fVar11 = pfVar6[-2];
        fVar2 = pfVar6[-1];
        fVar12 = *pfVar6;
        fVar9 = fVar11;
        fVar10 = fVar2;
        if ((*(byte *)((int)fVar1 + 0x48) & 2) != 0) {
          fVar9 = *(float *)((int)fVar1 + 0x74) * fVar12 + *(float *)((int)fVar1 + 0x68) * fVar2 +
                  *(float *)((int)fVar1 + 0x5c) * fVar11;
          fVar10 = *(float *)((int)fVar1 + 0x60) * fVar11 + *(float *)((int)fVar1 + 0x78) * fVar12 +
                   *(float *)((int)fVar1 + 0x6c) * fVar2;
          fVar12 = *(float *)((int)fVar1 + 100) * fVar11 + *(float *)((int)fVar1 + 0x7c) * fVar12 +
                   *(float *)((int)fVar1 + 0x70) * fVar2;
        }
        fVar11 = *(float *)((int)fVar1 + 0x58);
        fVar2 = pfVar6[10] * *(float *)((int)fVar1 + 0x58);
        fVar9 = *(float *)((int)fVar1 + 0x4c) + fVar9 * fVar11;
        fVar12 = *(float *)((int)fVar1 + 0x54) + fVar12 * fVar11;
        local_30 = *pfVar3 - fVar9;
        local_28 = pfVar3[2] - fVar12;
        fVar11 = *(float *)((int)fVar1 + 0x50) + fVar10 * fVar11;
        local_2c = pfVar3[1] - fVar11;
        local_3c = (float *)0x0;
        ppfVar5 = &param_2;
        if (SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30) - fVar2 <= 0.0) {
          ppfVar5 = &local_3c;
        }
        local_38 = *ppfVar5;
        if (ghidra_p2f((void *)(local_38)) < ghidra_p2f((void *)(pfVar13))) {
          local_24 = local_30;
          local_1c = local_28;
          local_20 = local_2c;
          fVar10 = 1.0 / SQRT(local_2c * local_2c + local_28 * local_28 + local_30 * local_30 +
                              1e-08);
          local_c = fVar10 * local_30 * fVar2 + fVar9;
          local_8 = local_2c * fVar10 * fVar2 + fVar11;
          local_4 = local_28 * fVar10 * fVar2 + fVar12;
          iVar8 = iVar7;
          pfVar13 = local_38;
        }
      }
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 0x12;
    } while (iVar7 < *piVar4);
    if (iVar8 != -1) {
      *param_1 = local_c;
      param_1[1] = local_8;
      param_1[2] = local_4;
      return;
    }
  }
  fVar11 = *(float *)((int)fVar1 + 0x54);
  fVar2 = *(float *)((int)fVar1 + 0x50);
  *param_1 = local_18 * local_34 + *(float *)((int)fVar1 + 0x4c);
  param_1[1] = fVar2 + local_14 * local_34;
  param_1[2] = fVar11 + local_10 * local_34;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e6b9b0 @ 0x00e6b9b0 (SporeApp(V2).c:1659195) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e6b9b0_ghidra(int *param_1, int *param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x148);
  float param_3 = (float)param_3_;
  undefined4 stack0xfffffeb0;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uVar11;
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define auStack_138 GHIDRA_FARR(ushort, [2], 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define auStack_124 GHIDRA_FARR(undefined1, [36], 0x124)
#define auStack_100 GHIDRA_FARR(undefined1, [4], 0x100)
#define afStack_fc GHIDRA_FARR(float, [63], 0xfc)
  
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_4);
  if ((uVar5 == 0) || (*(char *)(uVar5 + 0x112) != '\0')) {
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 1);
      (**(code **)(*(int *)*param_2 + 4))((void *)(*param_2));
      *param_2 = 0;
    }
    return;
  }
  if (*param_2 == 0) {
    iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_4);
    if (*(int *)(iVar6 + 0xfc) != 0) {
      piVar7 = FUN_00e679e0(*(int *)(iVar6 + 0xfc));
      iVar6 = 0;
      if (0 < *piVar7) {
        piVar8 = piVar7 + 2;
        do {
          if (*piVar8 == 6) {
            uVar11 = 0x7d84966f;
            goto LAB_00e6ba61;
          }
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 0x12;
        } while (iVar6 < *piVar7);
      }
    }
    uVar11 = 0xa1fb7133;
LAB_00e6ba61: ;
    FUN_00628450(param_1,uVar11,0,param_2);
    cVar4 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar4 == '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  (**(code **)(*(int *)*param_2 + 0x18))((void *)(*param_2), (int)param_3 + 0x48);
  fStack_134 = DAT_016b3c28;
  fStack_130 = DAT_016b3c2c;
  auStack_138[0] = 0;
  fStack_12c = DAT_016b3c30;
  auStack_138[1] = 0;
  uStack_128 = 0x3f800000;
  FUN_0041cb40(auStack_124,&DAT_016b3dac);
  FUN_00e68000(uVar5,param_4,auStack_138);
  fVar3 = fStack_12c;
  fVar2 = fStack_130;
  fVar1 = fStack_134;
  FUN_00e6b5d0(&fStack_144,(float *)&stack0xfffffeb0,param_3);
  iVar6 = 0;
  pfVar9 = afStack_fc;
  do {
    fVar10 = (float)iVar6 * 0.05;
    pfVar9[-1] = (fStack_144 - fVar1) * fVar10 + fVar1;
    *pfVar9 = (fStack_140 - fVar2) * fVar10 + fVar2;
    pfVar9[1] = (fStack_13c - fVar3) * fVar10 + fVar3;
    iVar6 = iVar6 + 1;
    pfVar9 = pfVar9 + 3;
  } while (iVar6 < 0x15);
  (**(code **)(*(int *)*param_2 + 0x44))((void *)(*param_2), 0xd,auStack_100,0x3f);
  return;
}
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef auStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef uStack_128
#undef auStack_124
#undef auStack_100
#undef afStack_fc
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e6c330 @ 0x00e6c330 (SporeApp(V2).c:1659594) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef _DAT_016b44a0
#undef _DAT_016b44a4
#undef _DAT_016b44a8
#undef _DAT_016b44ac
#undef _DAT_016b44b0
#undef _DAT_016b44b4
#undef _DAT_016b44b8
#undef _DAT_016b44bc
#undef _DAT_016b44c0
#undef _DAT_016b44c4
#undef _DAT_016b44c8
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define _DAT_016b44a0 (*(undefined4 *)GIMG(0x16b44a0))
#define _DAT_016b44a4 (*(undefined4 *)GIMG(0x16b44a4))
#define _DAT_016b44a8 (*(undefined4 *)GIMG(0x16b44a8))
#define _DAT_016b44ac (*(undefined4 *)GIMG(0x16b44ac))
#define _DAT_016b44b0 (*(undefined4 *)GIMG(0x16b44b0))
#define _DAT_016b44b4 (*(undefined4 *)GIMG(0x16b44b4))
#define _DAT_016b44b8 (*(undefined4 *)GIMG(0x16b44b8))
#define _DAT_016b44bc (*(undefined4 *)GIMG(0x16b44bc))
#define _DAT_016b44c0 (*(undefined4 *)GIMG(0x16b44c0))
#define _DAT_016b44c4 (*(undefined4 *)GIMG(0x16b44c4))
#define _DAT_016b44c8 (*(undefined4 *)GIMG(0x16b44c8))
void FUN_00e6c330(void)
{
  GHIDRA_FRAME(0xb0);
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort *puVar8;
#define local_ac GHIDRA_FVAR(int, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined2, 0xa8)
#define sStack_a6 GHIDRA_FVAR(short, 0xa6)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define auStack_94 GHIDRA_FARR(undefined1, [36], 0x94)
#define uStack_70 GHIDRA_FVAR(ushort, 0x70)
#define sStack_6e GHIDRA_FVAR(short, 0x6e)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar2 != 0) {
    if ((_DAT_016b44c8 & 1) == 0) {
      _DAT_016b44c8 = _DAT_016b44c8 | 1;
      _DAT_016b44a0 = EA_Hash_FNV1_String8((byte *)"cell_hero_L1_decorations",0x811c9dc5,1);
      _DAT_016b44a4 = EA_Hash_FNV1_String8((byte *)"cell_hero_L2_decorations",0x811c9dc5,1);
      _DAT_016b44a8 = EA_Hash_FNV1_String8((byte *)"cell_hero_L4_decorations",0x811c9dc5,1);
      _DAT_016b44ac = EA_Hash_FNV1_String8((byte *)"cell_hero_L10_decorations",0x811c9dc5,1);
      _DAT_016b44b0 = EA_Hash_FNV1_String8((byte *)"cell_hero_L20_decorations",0x811c9dc5,1);
      _DAT_016b44b4 = EA_Hash_FNV1_String8((byte *)"cell_hero_L40_decorations",0x811c9dc5,1);
      _DAT_016b44b8 = EA_Hash_FNV1_String8((byte *)"cell_hero_L100_decorations",0x811c9dc5,1);
      _DAT_016b44bc = EA_Hash_FNV1_String8((byte *)"cell_hero_L200_decorations",0x811c9dc5,1);
      _DAT_016b44c0 = EA_Hash_FNV1_String8((byte *)"cell_hero_L400_decorations",0x811c9dc5,1);
      _DAT_016b44c4 = EA_Hash_FNV1_String8((byte *)"cell_hero_L400_decorations",0x811c9dc5,1);
    }
    if ((_DAT_016b44c8 & 2) == 0) {
      _DAT_016b44c8 = _DAT_016b44c8 | 2;
      DAT_016b449c = EA_Hash_FNV1_String8((byte *)"cell_hero_NoEyes",0x811c9dc5,1);
    }
    if ((_DAT_016b44c8 & 4) == 0) {
      _DAT_016b44c8 = _DAT_016b44c8 | 4;
      DAT_016b4498 = EA_Hash_FNV1_String8((byte *)"cell_hero_OnePairEyes",0x811c9dc5,1);
    }
    iVar3 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    if ((*(int *)(DAT_016b3c08 + 0x16258) == iVar3) && (*(int *)(DAT_016b3c08 + 0x164) != 0)) {
      cVar1 = (**(code **)(**(int **)(DAT_016b3c08 + 0x164) + 0x10))((void *)(*(int *)(DAT_016b3c08 + 0x164)));
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(DAT_016b3c08 + 0x164) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x164)), 0);
      }
      FUN_0040ce80(&uStack_38,(undefined2 *)(uVar2 + 0xc0));
      sStack_36 = sStack_36 + 1;
      uStack_28 = 0x3f800000;
      FUN_0040ce80(&uStack_a8,(undefined2 *)(uVar2 + 0x48));
      piVar4 = *(int **)(DAT_016b3c08 + 0x164);
      puVar8 = &uStack_38;
    }
    else {
      *(int *)(DAT_016b3c08 + 0x16258) = iVar3;
      piVar4 = FUN_00e679e0(*(int *)(uVar2 + 0xfc));
      FUN_00743b50(&local_ac);
      iVar5 = FUN_00e4ce40(&local_ac);
      iVar5 = *(int *)(iVar5 + 0xe4);
      FUN_00e82130(&local_ac);
      uVar6 = DAT_016b449c;
      if (iVar5 == 0) {
        if (piVar4[0x48c] == 0) {
          piVar4 = *(int **)(DAT_016b3c08 + 0x164);
        }
        else {
          uVar6 = (&DAT_016b449c)[iVar3];
          piVar4 = *(int **)(DAT_016b3c08 + 0x164);
        }
      }
      else {
        if ((piVar4[0x48c] != 0) && (uVar6 = DAT_016b4498, 2 < piVar4[0x48c])) {
          uVar6 = (&DAT_016b449c)[iVar3];
        }
        piVar4 = *(int **)(DAT_016b3c08 + 0x164);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 1);
        piVar4 = *(int **)(DAT_016b3c08 + 0x164);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)(DAT_016b3c08 + 0x164) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      piVar4 = *(int **)(DAT_016b3c08 + 0x164);
      puVar7 = (undefined4 *)(DAT_016b3c08 + 0x164);
      if (piVar4 != (int *)0x0) {
        *puVar7 = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),uVar6,0,puVar7);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x164) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x164)), 0);
      uStack_70 = *(ushort *)(uVar2 + 0xc0);
      sStack_6e = *(short *)(uVar2 + 0xc2);
      uStack_6c = *(undefined4 *)(uVar2 + 0xc4);
      uStack_68 = *(undefined4 *)(uVar2 + 200);
      uStack_64 = *(undefined4 *)(uVar2 + 0xcc);
      uStack_60 = *(undefined4 *)(uVar2 + 0xd0);
      FUN_0041cb40(auStack_5c,(undefined4 *)(uVar2 + 0xd4));
      uStack_60 = 0x3f800000;
      sStack_6e = sStack_6e + 1;
      uStack_a4 = *(undefined4 *)(uVar2 + 0x4c);
      uStack_a8 = *(undefined2 *)(uVar2 + 0x48);
      sStack_a6 = *(short *)(uVar2 + 0x4a);
      uStack_a0 = *(undefined4 *)(uVar2 + 0x50);
      uStack_9c = *(undefined4 *)(uVar2 + 0x54);
      FUN_0041cb40(auStack_94,(undefined4 *)(uVar2 + 0x5c));
      piVar4 = *(int **)(DAT_016b3c08 + 0x164);
      puVar8 = &uStack_70;
    }
    sStack_a6 = sStack_a6 + 1;
    uStack_98 = 0x3f800000;
    FUN_00e63480(piVar4,puVar8,&uStack_a8);
  }
  return;
}
#undef local_ac
#undef uStack_a8
#undef sStack_a6
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef auStack_94
#undef uStack_70
#undef sStack_6e
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_28
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef _DAT_016b44a0
#undef _DAT_016b44a4
#undef _DAT_016b44a8
#undef _DAT_016b44ac
#undef _DAT_016b44b0
#undef _DAT_016b44b4
#undef _DAT_016b44b8
#undef _DAT_016b44bc
#undef _DAT_016b44c0
#undef _DAT_016b44c4
#undef _DAT_016b44c8
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6c780 @ 0x00e6c780 (SporeApp(V2).c:1659727) [code_label, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
uint FUN_00e6c780(void)
{
  GHIDRA_FRAME(0x818);
  int *piVar1;
  void *this;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
#define local_818 GHIDRA_FARR(float, [3], 0x818)
#define local_80c GHIDRA_FARR(float, [3], 0x80c)
#define auStack_800 GHIDRA_FARR(uint, [512], 0x800)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar8 = local_80c;
  pfVar7 = local_818;
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4900(this,pfVar7,pfVar8);
  iVar2 = FUN_00e87200(*(int *)(DAT_016b3c04 + 0x40fc),local_818,local_80c,(int)auStack_800,0x200,
                       3.4028235e+38);
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),auStack_800[iVar6]);
      if ((*puVar3 != *(uint *)(DAT_016b3c04 + 0x411c)) && (*(char *)((int)puVar3 + 0x112) == '\0'))
      {
        uVar4 = FUN_00e62120((int)puVar3,(void *)(DAT_016b3c0c + 0x910));
        if ((char)uVar4 != '\0') {
          return *puVar3;
        }
        uVar5 = FUN_00e6b500(puVar3);
        if ((char)uVar5 != '\0') return *puVar3;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return 0;
}
#undef local_818
#undef local_80c
#undef auStack_800
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e6c9f0 @ 0x00e6c9f0 (SporeApp(V2).c:1659772) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e6c9f0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  char cVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  float10 fVar5;
  
  cVar1 = FUN_00e85190();
  cVar2 = FUN_00e510f0();
  SP_cGonzagoSystem_UpdateForUI(CONCAT31(extraout_var,cVar2),cVar1);
  FUN_00e50d50(param_1);
  FUN_00e5b6b0(param_1);
  FUN_00e67be0(param_1);
  FUN_00e52d80(param_1);
  FUN_00e62500(param_1);
  FUN_00e58730(param_1);
  iVar3 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  fVar5 = FUN_00e5bfa0();
  FUN_00e29da0(*(void **)(DAT_016b3c0c + 0x94),(float)fVar5,
               iVar3 - *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c));
  FUN_00e5c1a0();
  iVar3 = FUN_00b3d400();
  if (iVar3 != 0) {
    FUN_00e15e70(iVar3);
  }
  pvVar4 = (void *)FUN_0067cae0();
  FUN_005fdf40(pvVar4);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e6cbd0 @ 0x00e6cbd0 (SporeApp(V2).c:1659841) [code_label, frame, reloc_const]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6cbd0(uint param_1, int param_2, uint param_3, undefined1 *param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x220);
  extern uint LAB_00e6cc96();
  extern uint LAB_00e6cef3();
  extern uint LAB_00e6cfd0();
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define aiStack_20c GHIDRA_FARR(int, [131], 0x20c)
  
  fVar14 = 0.0;
  uVar3 = (uint)(*(uint *)(DAT_016b3c04 + 0x411c) != param_1);
  local_21c = 0.0;
  local_218 = 0;
  puVar11 = &DAT_01483f74;
  iVar9 = 0;
  do {
    if ((puVar11[-3] == param_3) && ((*puVar11 == uVar3 || (*puVar11 == 2)))) {
      uVar2 = puVar11[1];
      if (uVar2 == 1) {
LAB_00e6cef3: ;
        uVar2 = puVar11[1];
        if (uVar2 != 10) {
          if (uVar2 == 9) {
            if (param_2 != 0) {
              piVar5 = FUN_00e52910(param_2);
              uVar2 = piVar5[4];
              if ((uVar2 != 0) && (uVar2 != 8)) {
                uVar2 = uVar2 & 4;
joined_r0x00e6d052: ;
                if (uVar2 != 0) goto LAB_00e6cc96;
                goto LAB_00e6d0b5;
              }
            }
            iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
            if (*(int *)(iVar4 + 0xfc) != 0) {
              piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
              iVar4 = 0;
              if (0 < *piVar5) {
                piVar7 = piVar5 + 2;
                do {
                  fVar14 = local_21c;
                  if (*piVar7 == 10) goto LAB_00e6cc96;
                  iVar4 = iVar4 + 1;
                  piVar7 = piVar7 + 0x12;
                } while (iVar4 < *piVar5);
              }
            }
          }
          else {
            if (uVar2 == 8) {
              if (param_2 == 0) {
  LAB_00e6cfd0: ;
                iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
                fVar14 = local_21c;
                if (*(int *)(iVar4 + 0xfc) != 0) {
                  piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
                  iVar4 = 0;
                  if (0 < *piVar5) {
                    piVar7 = piVar5 + 2;
                    do {
                      if (*piVar7 == 10) goto LAB_00e6cc96;
                      iVar4 = iVar4 + 1;
                      piVar7 = piVar7 + 0x12;
                    } while (iVar4 < *piVar5);
                  }
                }
              }
              else {
                piVar5 = FUN_00e52910(param_2);
                uVar2 = piVar5[4];
                if ((uVar2 == 0) || (uVar2 == 8)) goto LAB_00e6cfd0;
                if ((uVar2 & 4) != 0) goto LAB_00e6cc96;
              }
              if (param_2 != 0) {
                piVar5 = FUN_00e52910(param_2);
                uVar2 = piVar5[4];
                if ((uVar2 != 0) && (uVar2 != 8)) {
                  uVar2 = uVar2 & 1;
                  goto joined_r0x00e6d052;
                }
              }
              iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
              if (*(int *)(iVar4 + 0xfc) != 0) {
                piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
                iVar4 = 0;
                if (0 < *piVar5) {
                  piVar7 = piVar5 + 2;
                  do {
                    fVar14 = local_21c;
                    if (*piVar7 == 9) goto LAB_00e6cc96;
                    iVar4 = iVar4 + 1;
                    piVar7 = piVar7 + 0x12;
                  } while (iVar4 < *piVar5);
                }
              }
            }
          }
        }
LAB_00e6d0b5: ;
        uVar8 = FUN_00e5c460(param_1,puVar11[3]);
        fVar14 = local_21c;
        if (((char)uVar8 != '\0') && (uVar8 = FUN_00e5c410(param_1,puVar11[4]), (char)uVar8 != '\0')
           ) {
          local_21c = (float)puVar11[-1] + local_21c;
          aiStack_20c[iVar9] = local_218;
          iVar9 = iVar9 + 1;
          fVar14 = local_21c;
        }
      }
      else {
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
        fVar14 = local_21c;
        if (*(int *)(iVar4 + 0xfc) != 0) {
          piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
          iVar4 = 0;
          if (0 < *piVar5) {
            puVar6 = (uint *)(piVar5 + 2);
            do {
              if (*puVar6 == uVar2) goto LAB_00e6cef3;
              iVar4 = iVar4 + 1;
              puVar6 = puVar6 + 0x12;
            } while (iVar4 < *piVar5);
          }
        }
      }
    }
LAB_00e6cc96: ;
    local_218 = local_218 + 1;
    puVar11 = puVar11 + 9;
    if (0x14851df < (int)puVar11) {
      if (fVar14 == 0.0) {
        iVar10 = 0;
        iVar4 = 2;
        puVar11 = &DAT_01483f74;
        do {
          if ((puVar11[-3] == param_3) &&
             (((*puVar11 == uVar3 || (*puVar11 == 2)) && (puVar11[1] == 0)))) {
            fVar1 = (float)puVar11[-1];
            aiStack_20c[iVar9] = iVar10;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[6] == param_3) && ((puVar11[9] == uVar3 || (puVar11[9] == 2)))) &&
             (puVar11[10] == 0)) {
            fVar1 = (float)puVar11[8];
            aiStack_20c[iVar9] = iVar4 + -1;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0xf] == param_3) && ((puVar11[0x12] == uVar3 || (puVar11[0x12] == 2)))) &&
             (puVar11[0x13] == 0)) {
            fVar1 = (float)puVar11[0x11];
            aiStack_20c[iVar9] = iVar4;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if ((puVar11[0x18] == param_3) &&
             (((puVar11[0x1b] == uVar3 || (puVar11[0x1b] == 2)) && (puVar11[0x1c] == 0)))) {
            fVar1 = (float)puVar11[0x1a];
            aiStack_20c[iVar9] = iVar4 + 1;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x21] == param_3) && ((puVar11[0x24] == uVar3 || (puVar11[0x24] == 2)))) &&
             (puVar11[0x25] == 0)) {
            fVar1 = (float)puVar11[0x23];
            aiStack_20c[iVar9] = iVar4 + 2;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x2a] == param_3) && ((puVar11[0x2d] == uVar3 || (puVar11[0x2d] == 2)))) &&
             (puVar11[0x2e] == 0)) {
            fVar1 = (float)puVar11[0x2c];
            aiStack_20c[iVar9] = iVar4 + 3;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if ((puVar11[0x33] == param_3) &&
             (((puVar11[0x36] == uVar3 || (puVar11[0x36] == 2)) && (puVar11[0x37] == 0)))) {
            fVar1 = (float)puVar11[0x35];
            aiStack_20c[iVar9] = iVar4 + 4;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x3c] == param_3) && ((puVar11[0x3f] == uVar3 || (puVar11[0x3f] == 2)))) &&
             (puVar11[0x40] == 0)) {
            fVar1 = (float)puVar11[0x3e];
            aiStack_20c[iVar9] = iVar4 + 5;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          puVar11 = puVar11 + 0x48;
          iVar10 = iVar10 + 8;
          iVar4 = iVar4 + 8;
        } while ((int)puVar11 < ((int)GIMG(0x14850e4)));
        local_21c = fVar14;
        if (iVar10 < 0x83) {
          puVar11 = &DAT_01483f74 + iVar10 * 9;
          do {
            if (((puVar11[-3] == param_3) && ((*puVar11 == uVar3 || (*puVar11 == 2)))) &&
               (puVar11[1] == 0)) {
              fVar1 = (float)puVar11[-1];
              aiStack_20c[iVar9] = iVar10;
              fVar14 = fVar1 + fVar14;
              iVar9 = iVar9 + 1;
            }
            puVar11 = puVar11 + 9;
            iVar10 = iVar10 + 1;
            local_21c = fVar14;
          } while ((int)puVar11 < ((int)GIMG(0x14851e0)));
        }
      }
      fVar12 = FUN_009360d0((int *)&DAT_01601760);
      fVar13 = (float10)local_21c;
      fVar12 = fVar12 * fVar13;
      if ((fVar12 < fVar13) && (fVar13 = fVar12, fVar12 < (float10)0)) {
        fVar13 = (float10)0;
      }
      iVar4 = 0;
      fVar14 = (float)fVar13;
      if (0 < iVar9) {
        do {
          iVar10 = aiStack_20c[iVar4];
          fVar14 = fVar14 - (float)(&DAT_01483f70)[iVar10 * 9];
          if (fVar14 <= 0.0) {
            *param_5 = (&UNK_01483f88)[iVar10 * 0x24];
            *param_4 = (&UNK_01483f7c)[iVar10 * 0x24];
            return (&DAT_01483f6c)[iVar10 * 9];
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar9);
      }
      *param_4 = 0;
      return 0;
    }
  } while( true );
}
#undef local_21c
#undef local_218
#undef aiStack_20c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d200 @ 0x00e6d200 (SporeApp(V2).c:1660116) [ci_lift, frame]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
float10 FUN_00e6d200_ghidra(uint *param_1, int param_2, uint param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  void *this;
  float10 fVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_3;
  puVar1 = param_1;
  if ((param_1[0x3f] != 0) && (param_1[0x92] != 0)) {
    FUN_00e6d180(param_1,param_2,param_3,&local_4,&local_10,local_8,(undefined1 *)&param_1);
    local_c = 0.2;
    if (uVar2 == 0x2f) {
      local_c = 0.0;
    }
    if ((char)param_1 != '\0') {
      fVar3 = (float10)FUN_00e563e0((int)puVar1);
      local_10 = (float)((float10)local_10 * fVar3);
      local_c = (float)((float10)local_c * fVar3);
    }
    this = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar1[0x92]);
    FUN_00e4f330(this,local_4);
    if (local_8[0] != '\0') {
      puVar1[0x6d] = uVar2;
    }
    puVar1[0x6c] = uVar2;
    puVar1[0x6e] = (uint)local_10;
    return (float10)local_10;
  }
  return (float10)1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6d340 @ 0x00e6d340 (SporeApp(V2).c:1660155) [ci_lift]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e6d340_ghidra(uint *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  uint uVar2;
  void *pvVar3;
  
  if (((char)param_1[0x6b] != '\0') && (param_1[0x92] != 0)) {
    pvVar3 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
    FUN_00e4f100(pvVar3,-0x5555ff9a);
  }
  if (param_1[0x92] != 0) {
    pvVar3 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
    if ((char)param_1[0xe4] != '\0') {
      FUN_00e4f100(pvVar3,-0x5555feff);
      FUN_00e4f100(pvVar3,-0x5555fefd);
      FUN_00e4f100(pvVar3,-0x5555fefb);
    }
    if (*(char *)((int)param_1 + 0x391) != '\0') {
      FUN_00e4f100(pvVar3,-0x5555ff00);
      FUN_00e4f100(pvVar3,-0x5555fefe);
      FUN_00e4f100(pvVar3,-0x5555fefc);
    }
  }
  uVar2 = param_1[0x6c];
  if (param_1[99] == uVar2) {
    fVar1 = (float)param_1[0x6e];
    param_1[0x6e] = (uint)(fVar1 - param_3);
    if (fVar1 - param_3 <= 0.0) {
      FUN_00e6d200(param_1,param_2,param_1[0x6d],uVar2);
    }
    return;
  }
  FUN_00e6d200(param_1,param_2,param_1[99],uVar2);
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6d4a0 @ 0x00e6d4a0 (SporeApp(V2).c:1660196) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6d4a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x1290);
  int *piVar1;
#define local_1290 GHIDRA_FVAR(int, 0x1290)
#define local_128c GHIDRA_FARR(undefined1, [4736], 0x128c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe6d4aa;
  if (*(char *)(DAT_016b3c04 + 0x4121) == '\x01') {
    piVar1 = FUN_00e679e0(*param_1);
    *param_2 = piVar1[0x4a2];
    *param_3 = piVar1[0x4a1];
    return;
  }
  FUN_00e83e30(&local_1290,local_128c,param_1);
  FUN_00e52060((int)local_128c,1.4013e-45);
  *param_2 = local_8;
  *param_3 = local_c;
  return;
}
#undef local_1290
#undef local_128c
#undef local_c
#undef local_8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d560 @ 0x00e6d560 (SporeApp(V2).c:1660222)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6d560(void)
{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)&DAT_00000001;
  uVar3 = 0;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar3,puVar4);
  FUN_007eb820(pvVar1,3);
  **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
  *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
       *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 == 0) {
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = 0;
    return;
  }
  piVar2 = FUN_00e679e0(*(int *)(uVar3 + 0xfc));
  *(int *)(*(int *)((int)pvVar1 + 0xc) + 8) = *piVar2;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d600 @ 0x00e6d600 (SporeApp(V2).c:1660250)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6d600(void)
{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x5;
  uVar3 = 0;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar3,puVar4);
  FUN_007eb820(pvVar1,2);
  **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 == 0) {
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) = 0;
    return;
  }
  piVar2 = FUN_00e679e0(*(int *)(uVar3 + 0xfc));
  *(int *)(*(int *)((int)pvVar1 + 0xc) + 4) = *piVar2;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d680 @ 0x00e6d680 (SporeApp(V2).c:1660276)
bool FUN_00e6d680(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return false;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  return 0 < piVar1[0x485];
}

// FUN_00e6d6d0 @ 0x00e6d6d0 (SporeApp(V2).c:1660290)
float10 FUN_00e6d6d0(int param_1)
{
  bool bVar1;
  int iVar2;
  float local_4;
  
  local_4 = (float)0x3f333333;
  if ((*(int *)(param_1 + 0xfc) != 0) && (bVar1 = FUN_00e6d680(param_1), !bVar1)) {
    iVar2 = FUN_00e516c0(param_1);
    switch(iVar2) {
    case 0: ;
      return (float10)-0.7;
    case 1: ;
      return (float10)0.0;
    case 3: ;
      return (float10)1.4;
    case 4: ;
      return (float10)2.1;
    case 5: ;
      local_4 = (float)0x40333333;
    }
  }
  return (float10)local_4;
}

// FUN_00e6d790 @ 0x00e6d790 (SporeApp(V2).c:1660318) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00e6d790_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int unaff_ESI;
  float *unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0xfc) == 0) {
    *unaff_EDI = *(float *)(unaff_ESI + 0x4c);
    unaff_EDI[1] = *(float *)(unaff_ESI + 0x50);
    unaff_EDI[2] = *(float *)(unaff_ESI + 0x54);
    *param_1 = *(float *)(unaff_ESI + 0x58);
    return GHIDRA_UNKNOWN_RET;
  }
  piVar10 = FUN_00e679e0(*(int *)(unaff_ESI + 0xfc));
  *param_1 = (float)piVar10[0x491] * *(float *)(unaff_ESI + 0x58);
  *unaff_EDI = (float)piVar10[0x48e];
  unaff_EDI[1] = (float)piVar10[0x48f];
  unaff_EDI[2] = (float)piVar10[0x490];
  if ((*(byte *)(unaff_ESI + 0x48) & 2) != 0) {
    fVar1 = unaff_EDI[1];
    fVar2 = unaff_EDI[2];
    fVar3 = *unaff_EDI;
    fVar4 = *(float *)(unaff_ESI + 0x6c);
    fVar5 = *(float *)(unaff_ESI + 0x60);
    fVar6 = *(float *)(unaff_ESI + 0x78);
    fVar7 = *(float *)(unaff_ESI + 100);
    fVar8 = *(float *)(unaff_ESI + 0x70);
    fVar9 = *(float *)(unaff_ESI + 0x7c);
    *unaff_EDI = *(float *)(unaff_ESI + 0x68) * fVar1 + *(float *)(unaff_ESI + 0x74) * fVar2 +
                 fVar3 * *(float *)(unaff_ESI + 0x5c);
    unaff_EDI[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
    unaff_EDI[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  }
  fVar1 = *(float *)(unaff_ESI + 0x58);
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  *unaff_EDI = fVar1 * *unaff_EDI;
  unaff_EDI[1] = fVar2 * fVar1;
  unaff_EDI[2] = fVar1 * fVar3;
  fVar4 = *(float *)(unaff_ESI + 0x50);
  fVar5 = *(float *)(unaff_ESI + 0x54);
  *unaff_EDI = *(float *)(unaff_ESI + 0x4c) + *unaff_EDI;
  unaff_EDI[1] = fVar4 + fVar2 * fVar1;
  unaff_EDI[2] = fVar5 + fVar1 * fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e6d8f0 @ 0x00e6d8f0 (SporeApp(V2).c:1660377) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e6d8f0_ghidra(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 stack0x00000018;
  undefined4 stack0x0000001c;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffff8;
  undefined4 stack0xfffffffc;
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  FUN_00743b50((undefined4 *)&stack0xfffffffc);
  puVar4 = (undefined4 *)thunk_FUN_00e823a0((uint *)puVar3[0x42],(undefined4 *)&stack0xfffffffc);
  FUN_00743b50((undefined4 *)&stack0xfffffff8);
  thunk_FUN_00e823a0((uint *)*puVar4,(undefined4 *)&stack0xfffffff8);
  fVar1 = (float)puVar3[0x16];
  if (fVar1 < 2.0) {
    if (fVar1 < 1.0) {
      if (fVar1 < 0.3) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 3;
  }
  puVar3[0x93] = iVar5;
  if ((((iVar5 == 0) || (puVar3[0xd7] != *(int *)(DAT_016b3c04 + 0x40fc))) || (puVar4[0x2d] == 0))
     || (puVar4[0x2d] == 5)) {
    puVar3[0x94] = 1;
    puVar3[0x95] = 0xffffffff;
  }
  else {
    puVar9 = puVar3 + 0x95;
    FUN_00e5cb60((int *)&DAT_016ae800,(int *)&stack0xfffffff4,(byte *)(puVar3 + 0x12),puVar3 + 0x24,
                 param_1,iVar5,0);
    puVar3[0x94] = (uint)((int)puVar9 - (int)(puVar3 + 0x95)) >> 2;
  }
  iVar2 = puVar3[0xd7];
  iVar5 = *(int *)(DAT_016b3c04 + 0x40fc);
  uVar6 = FUN_00b72160((int *)(DAT_016b3c08 + 0x168));
  puVar3[0x92] = uVar6;
  iVar7 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),uVar6);
  FUN_00e5ce90(iVar7,(int *)*puVar3,(uint)(iVar2 != iVar5),(uint *)*puVar4,param_2,puVar3[0x3f],
               puVar3[0x40],puVar3[0x41]);
  puVar8 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  FUN_00e6d200(puVar8,0,0,puVar8[0x6c]);
  if ((puVar3[0xd7] == *(int *)(DAT_016b3c04 + 0x4100)) && (*(int *)(DAT_016b3c08 + 0x16254) < 0x10)
     ) {
    FUN_00e51930();
  }
  FUN_00e82130((int *)&stack0x00000018);
  return (undefined4)FUN_00e82130((int *)&stack0x0000001c);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6dae0 @ 0x00e6dae0 (SporeApp(V2).c:1660444) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6dae0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int in_EAX;
  float fVar1;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(in_EAX + 0x364) != -1) {
    FUN_00e6d790(&local_14);
    fVar1 = local_c + local_14;
    local_10 = local_8 + local_14;
    local_c = local_c - local_14;
    local_8 = local_8 - local_14;
    local_14 = fVar1;
    thunk_FUN_00bbbe60(*(int **)(DAT_016b3c04 + 0x4104),*(int *)(in_EAX + 0x364),&local_c,&local_14)
    ;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6db70 @ 0x00e6db70 (SporeApp(V2).c:1660472) [ci_lift, frame, regvars, vcall_unknown_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c60
#undef DAT_016b3c64
#undef DAT_016b3c68
#undef DAT_016b3c6c
#undef DAT_016b3c70
#undef DAT_016b3c74
#undef DAT_016b3c78
#undef DAT_016b3c7c
#undef DAT_016b3c80
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
#define DAT_016b3c64 (*(float *)GIMG(0x16b3c64))
#define DAT_016b3c68 (*(float *)GIMG(0x16b3c68))
#define DAT_016b3c6c (*(float *)GIMG(0x16b3c6c))
#define DAT_016b3c70 (*(float *)GIMG(0x16b3c70))
#define DAT_016b3c74 (*(float *)GIMG(0x16b3c74))
#define DAT_016b3c78 (*(float *)GIMG(0x16b3c78))
#define DAT_016b3c7c (*(float *)GIMG(0x16b3c7c))
#define DAT_016b3c80 (*(float *)GIMG(0x16b3c80))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(float *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(float *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(float *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(float *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(undefined4 *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(float *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(float *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(float *)GIMG(0x16b3dcc))
void FUN_00e6db70_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xb0);
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *in_EAX;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(ushort, 0x68)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_98 = in_EAX[2];
  local_9c = in_EAX[1];
  local_a0 = *in_EAX;
  if (local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0 <= 1e+06) {
    local_a0 = DAT_016b3c28;
    local_9c = DAT_016b3c2c;
    local_98 = DAT_016b3c30;
  }
  else {
    FUN_00e4f920(this,&local_a0);
  }
  fVar7 = 1.0 / param_1;
  piVar3 = (int *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x18e74);
  pfVar2 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4);
  iVar5 = 0x5dc;
  do {
    if (*piVar3 != 0) {
      *pfVar2 = (*pfVar2 - local_a0) * fVar7;
      pfVar2[1] = (pfVar2[1] - local_9c) * fVar7;
      pfVar2[2] = (pfVar2[2] - local_98) * fVar7;
    }
    piVar3 = piVar3 + 1;
    pfVar2 = pfVar2 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_30 = fVar7;
  FUN_00e86b60();
  fVar8 = DAT_016b3c28 * fVar7;
  local_54 = DAT_016b3c60;
  local_ac = DAT_016b3c78;
  fVar10 = DAT_016b3c30 * fVar7;
  fVar9 = DAT_016b3c2c * fVar7;
  local_50 = DAT_016b3c64;
  local_a8 = DAT_016b3c7c;
  local_4c = DAT_016b3c68;
  local_a4 = DAT_016b3c80;
  local_48 = DAT_016b3c6c;
  local_44 = DAT_016b3c70;
  local_64 = (DAT_016b3c28 - (DAT_016b3c78 * fVar10 + DAT_016b3c6c * fVar9 + fVar8 * DAT_016b3c60))
             + local_a0;
  local_40 = DAT_016b3c74;
  local_3c = DAT_016b3c78;
  local_38 = DAT_016b3c7c;
  local_34 = DAT_016b3c80;
  local_60 = local_9c +
             (DAT_016b3c2c - (DAT_016b3c7c * fVar10 + DAT_016b3c70 * fVar9 + fVar8 * DAT_016b3c64));
  local_68 = 4;
  local_5c = local_98 +
             (DAT_016b3c30 - (DAT_016b3c80 * fVar10 + DAT_016b3c74 * fVar9 + fVar8 * DAT_016b3c68));
  local_66 = 3;
  local_58 = fVar7;
  local_b0 = FUN_00e31100();
  piVar3 = (int *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_b0);
  while (piVar3 != (int *)0x0) {
    local_94 = ((float)piVar3[0x13] - local_a0) * fVar7;
    local_28 = (float)piVar3[0x16];
    local_90 = ((float)piVar3[0x14] - local_9c) * fVar7;
    local_8c = ((float)piVar3[0x15] - local_98) * fVar7;
    FUN_0040cd80(piVar3 + 0x30,&local_68);
    *(ushort *)(piVar3 + 0x12) = *(ushort *)(piVar3 + 0x12) | 4;
    piVar3[0x13] = (int)local_94;
    piVar3[0x14] = (int)local_90;
    piVar3[0x15] = (int)local_8c;
    *(short *)((int)piVar3 + 0x4a) = *(short *)((int)piVar3 + 0x4a) + 1;
    *(short *)((int)piVar3 + 0x4a) = *(short *)((int)piVar3 + 0x4a) + 1;
    piVar3[0x16] = (int)(local_28 * fVar7);
    piVar3[0x24] = (int)((float)piVar3[0x24] * fVar7);
    piVar3[0x25] = (int)((float)piVar3[0x25] * fVar7);
    piVar3[0x26] = (int)((float)piVar3[0x26] * fVar7);
    fVar8 = (float)piVar3[0x2d] * fVar7;
    piVar3[0x2d] = (int)fVar8;
    if (fVar8 != 0.0) {
      local_24 = fVar8;
      FUN_00e4f9d0((uint *)piVar3[0x42]);
      fVar8 = fVar8 * local_24 * local_24;
      piVar3[0x2e] = (int)fVar8;
      piVar3[0x2f] = (int)(1.0 / fVar8);
    }
    FUN_00e5a1a0();
    FUN_00e6d790(&local_2c);
    iVar5 = FUN_00e868f0(piVar3[0xd7],(int *)local_20,(int)local_2c,*piVar3);
    piVar3[0xd8] = iVar5;
    if (piVar3[0xd9] != -1) {
      FUN_00e6d790(&local_88);
      local_80 = local_74 + local_88;
      local_7c = local_70 + local_88;
      local_ac = local_74 - local_88;
      local_a8 = local_70 - local_88;
      thunk_FUN_00bbbe60(*(int **)(DAT_016b3c04 + 0x4104),piVar3[0xd9],&local_ac,&local_80);
    }
    piVar3[2] = (int)((float)piVar3[2] - local_a0);
    piVar3[3] = (int)((float)piVar3[3] - local_9c);
    piVar3[4] = (int)((float)piVar3[4] - local_98);
    piVar3[2] = (int)((float)piVar3[2] * fVar7);
    piVar3[3] = (int)((float)piVar3[3] * fVar7);
    piVar3[4] = (int)((float)piVar3[4] * fVar7);
    piVar3[0x71] = (int)((float)piVar3[0x71] * fVar7);
    piVar3[0x72] = (int)((float)piVar3[0x72] * fVar7);
    piVar3[0x73] = (int)((float)piVar3[0x73] * fVar7);
    piVar3 = (int *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_b0);
  }
  iVar5 = 0;
  if (0 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74) {
    iVar6 = 0;
    do {
      FUN_0040cd80((void *)(*(int *)(DAT_016b3c08 + 0x161dc) + iVar6),&local_68);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x74;
    } while (iVar5 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74);
  }
  *(float *)(DAT_016b3c08 + 0x4c) = *(float *)(DAT_016b3c08 + 0x4c) * fVar7;
  iVar5 = DAT_016b3c0c;
  fVar8 = *(float *)(DAT_016b3c0c + 0x50);
  pfVar2 = (float *)(DAT_016b3c0c + 0x48);
  *pfVar2 = *(float *)(DAT_016b3c0c + 0x48) - local_a0;
  *(float *)(iVar5 + 0x4c) = *(float *)(iVar5 + 0x4c) - local_9c;
  *(float *)(iVar5 + 0x50) = fVar8 - local_98;
  *pfVar2 = *pfVar2 * fVar7;
  *(float *)(iVar5 + 0x4c) = *(float *)(iVar5 + 0x4c) * fVar7;
  *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) * fVar7;
  iVar5 = DAT_016b3c0c;
  pfVar2 = (float *)(DAT_016b3c0c + 0x54);
  *pfVar2 = *(float *)(DAT_016b3c0c + 0x54) - local_a0;
  *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) - local_9c;
  *(float *)(iVar5 + 0x5c) = *(float *)(iVar5 + 0x5c) - local_98;
  *pfVar2 = *pfVar2 * fVar7;
  *(float *)(iVar5 + 0x58) = fVar7 * *(float *)(iVar5 + 0x58);
  *(float *)(iVar5 + 0x5c) = fVar7 * *(float *)(iVar5 + 0x5c);
  iVar5 = DAT_016b3c0c;
  pfVar4 = (float *)(DAT_016b3c0c + 0x60);
  fVar8 = *(float *)(DAT_016b3c0c + 0x60) - local_a0;
  pfVar2 = (float *)(DAT_016b3c0c + 100);
  *pfVar4 = fVar8;
  *(float *)(iVar5 + 100) = *pfVar2 - local_9c;
  *(float *)(iVar5 + 0x68) = *(float *)(iVar5 + 0x68) - local_98;
  *pfVar4 = fVar8 * fVar7;
  *(float *)(iVar5 + 100) = *(float *)(iVar5 + 100) * fVar7;
  *(float *)(iVar5 + 0x68) = *(float *)(iVar5 + 0x68) * fVar7;
  *(int *)(DAT_016b3c04 + 0x412c) =
       *(int *)(DAT_016b3c04 + 0x412c) +
       (*(int *)(DAT_016b3c04 + 0x412c) - *(int *)(DAT_016b3c04 + 0x4128) >> 3) * -8;
  local_b0 = FUN_00e31100();
  pfVar2 = (float *)FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_b0);
  do {
    if (pfVar2 == (float *)0x0) {
      *(float *)(DAT_016b3c04 + 4) = local_30 * *(float *)(DAT_016b3c04 + 4);
      return;
    }
    iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    if (iVar5 == 1000) {
      piVar3 = &DAT_01483e58;
    }
    else {
      iVar6 = 0;
      if (-1 < iVar5) {
        piVar3 = &DAT_01483c2c;
        do {
          piVar3 = piVar3 + 7;
          iVar6 = iVar6 + 1;
        } while (*piVar3 <= iVar5);
      }
      piVar3 = &DAT_01483c0c + iVar6 * 7;
    }
    iVar5 = (int)pfVar2[2] - *piVar3;
    if (iVar5 < -1) {
switchD_00e6e3fe_caseD_ffffffff: ;
      fVar7 = 1.0;
      goto LAB_00e6e426;
    }
    if (iVar5 < 5) {
      switch(iVar5) {
      default: ;
        fVar7 = 0.5;
        break;
      case 1: ;
        fVar7 = 0.25;
        break;
      case 2: ;
        fVar7 = 0.125;
        break;
      case 3: ;
        fVar7 = 0.0625;
        break;
      case 4: ;
        goto switchD_00e6e3fe_caseD_4;
      case -1: ;
        goto switchD_00e6e3fe_caseD_ffffffff;
      }
    }
    else {
switchD_00e6e3fe_caseD_4: ;
      fVar7 = 0.03125;
    }
LAB_00e6e426: ;
    local_10 = 1.0 / ((*(float *)(&DAT_01483bc8 + (int)pfVar2[2] * 4) /
                      *(float *)(DAT_016b3c04 + 0x514c)) * fVar7 * 0.85);
    local_20[0] = local_10 * local_a0;
    iVar5 = (int)ROUND(local_20[0]);
    if (local_20[0] < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    pfVar2[3] = (float)((int)pfVar2[3] - iVar5);
    local_10 = local_9c * local_10;
    iVar5 = (int)ROUND(local_10);
    if (local_10 < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    pfVar2[4] = (float)((int)pfVar2[4] - iVar5);
    if ((int *)ghidra_f2p(pfVar2[0xc0]) != (int *)0x0) {
      fVar8 = pfVar2[2];
      fVar7 = *(float *)(&DAT_01483bc8 + (int)fVar8 * 4);
      iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      fVar9 = (float)(int)fVar8 * 0.0;
      if (iVar5 == 1000) {
        piVar3 = &DAT_01483e58;
      }
      else {
        iVar6 = 0;
        if (-1 < iVar5) {
          piVar3 = &DAT_01483c2c;
          do {
            piVar3 = piVar3 + 7;
            iVar6 = iVar6 + 1;
          } while (*piVar3 <= iVar5);
        }
        piVar3 = &DAT_01483c0c + iVar6 * 7;
      }
      iVar5 = (int)fVar8 - *piVar3;
      if (iVar5 < -1) {
switchD_00e6e56c_caseD_ffffffff: ;
        fVar8 = 1.0;
        goto LAB_00e6e594;
      }
      if (iVar5 < 5) {
        switch(iVar5) {
        default: ;
          fVar8 = 0.5;
          break;
        case 1: ;
          fVar8 = 0.25;
          break;
        case 2: ;
          fVar8 = 0.125;
          break;
        case 3: ;
          fVar8 = 0.0625;
          break;
        case 4: ;
          goto switchD_00e6e56c_caseD_4;
        case -1: ;
          goto switchD_00e6e56c_caseD_ffffffff;
        }
      }
      else {
switchD_00e6e56c_caseD_4: ;
        fVar8 = 0.03125;
      }
LAB_00e6e594: ;
      fVar8 = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / (fVar8 * 0.85));
      fVar10 = fVar8 * ((float)(int)pfVar2[3] * fVar7 + fVar9);
      local_58 = ((float)(int)((int)pfVar2[3] + 1) * fVar7 - fVar9) * fVar8;
      local_94 = DAT_016b3dac;
      local_90 = DAT_016b3db0;
      local_8c = DAT_016b3db4;
      local_54 = DAT_016b3dac;
      local_50 = DAT_016b3db0;
      local_ac = DAT_016b3db8;
      local_a8 = DAT_016b3dbc;
      local_4c = DAT_016b3db4;
      local_48 = DAT_016b3db8;
      local_a4 = DAT_016b3dc0;
      local_44 = DAT_016b3dbc;
      local_40 = DAT_016b3dc0;
      local_80 = DAT_016b3dc4;
      local_7c = DAT_016b3dc8;
      local_3c = DAT_016b3dc4;
      local_38 = DAT_016b3dc8;
      local_74 = (local_58 + fVar10) * 0.5;
      local_78 = DAT_016b3dcc;
      local_34 = DAT_016b3dcc;
      local_70 = (((float)(int)((int)pfVar2[4] + 1) * fVar7 - fVar9) * fVar8 +
                 ((float)(int)pfVar2[4] * fVar7 + fVar9) * fVar8) * 0.5;
      local_6c = (fVar8 * 0.0 + fVar8 * 0.0) * 0.5;
      local_68 = 4;
      local_58 = local_58 - fVar10;
      local_66 = 2;
      local_64 = local_74;
      local_60 = local_70;
      local_5c = local_6c;
      (**(code **)(*(int *)ghidra_f2p(pfVar2[0xc0]) + 0x18))(&local_68);
    }
    pfVar1 = *(float **)(DAT_016b3c04 + 0x412c);
    piVar3 = (int *)(DAT_016b3c04 + 0x4128);
    fVar7 = (float)((((uint)pfVar2[2] & 0xff | (int)pfVar2[1] << 8) << 8 | (uint)pfVar2[3] & 0xff)
                    << 8 | (uint)pfVar2[4] & 0xff);
    pfVar4 = (float *)*piVar3;
    iVar5 = (int)pfVar1 - (int)pfVar4 >> 3;
    while (iVar6 = iVar5, 0 < iVar6) {
      iVar5 = iVar6 >> 1;
      if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
        pfVar4 = pfVar4 + iVar5 * 2 + 2;
        iVar5 = iVar6 + (-1 - iVar5);
      }
    }
    if ((pfVar4 == pfVar1) || ((int)fVar7 < (int)*pfVar4)) {
      uStack_84 = 0;
      if ((pfVar4 == pfVar1) || ((int)*pfVar4 <= (int)fVar7)) {
        iVar5 = (int)pfVar1 - (int)pfVar4 >> 3;
        while (iVar6 = iVar5, 0 < iVar6) {
          iVar5 = iVar6 >> 1;
          if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
            pfVar4 = pfVar4 + iVar5 * 2 + 2;
            iVar5 = iVar6 + (-1 - iVar5);
          }
        }
      }
      else {
        iVar5 = (int)pfVar4 - *piVar3;
        pfVar4 = (float *)*piVar3;
        iVar5 = iVar5 >> 3;
        while (iVar6 = iVar5, 0 < iVar6) {
          iVar5 = iVar6 >> 1;
          if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
            pfVar4 = pfVar4 + iVar5 * 2 + 2;
            iVar5 = iVar6 + (-1 - iVar5);
          }
        }
      }
      local_88 = fVar7;
      if ((pfVar4 == pfVar1) || ((int)fVar7 < (int)*pfVar4)) {
        iVar5 = *piVar3;
        if ((pfVar4 == pfVar1) && (pfVar1 != *(float **)(DAT_016b3c04 + 0x4130))) {
          *(float **)(DAT_016b3c04 + 0x412c) = pfVar1 + 2;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = fVar7;
            pfVar1[1] = 0.0;
          }
        }
        else {
          FUN_00e63d60(piVar3,pfVar4,&local_88);
        }
        pfVar4 = (float *)(*piVar3 + ((int)pfVar4 - iVar5 >> 3) * 8);
      }
    }
    pfVar4[1] = *pfVar2;
    pfVar2 = (float *)FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_b0);
  } while( true );
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_66
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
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
#undef local_24
#undef local_20
#undef local_10
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c60
#undef DAT_016b3c64
#undef DAT_016b3c68
#undef DAT_016b3c6c
#undef DAT_016b3c70
#undef DAT_016b3c74
#undef DAT_016b3c78
#undef DAT_016b3c7c
#undef DAT_016b3c80
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))
#define DAT_016b3c64 (*(undefined4 *)GIMG(0x16b3c64))
#define DAT_016b3c68 (*(undefined4 *)GIMG(0x16b3c68))
#define DAT_016b3c6c (*(undefined4 *)GIMG(0x16b3c6c))
#define DAT_016b3c70 (*(undefined4 *)GIMG(0x16b3c70))
#define DAT_016b3c74 (*(undefined4 *)GIMG(0x16b3c74))
#define DAT_016b3c78 (*(undefined4 *)GIMG(0x16b3c78))
#define DAT_016b3c7c (*(undefined4 *)GIMG(0x16b3c7c))
#define DAT_016b3c80 (*(undefined4 *)GIMG(0x16b3c80))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(undefined4 *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(undefined4 *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(undefined4 *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(undefined4 *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(float *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(undefined4 *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(undefined4 *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(undefined4 *)GIMG(0x16b3dcc))

// FUN_00e6e8c0 @ 0x00e6e8c0 (SporeApp(V2).c:1660877) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e6e8c0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_00e6e972();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *this;
  uint *puVar4;
  float10 fVar5;
  char *pcVar6;
  char cVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  if ((*(int *)(iVar1 + 0xe0) == 0) && (param_1 == '\0')) {
    FUN_00e53660(2,'\x01');
    *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
    iVar1 = FUN_00e4fca0();
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_Ending",0x811c9dc5,1);
      FUN_00e50450(puVar2);
      puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_TransitionButton",0x811c9dc5,1);
    }
    else {
      iVar1 = FUN_00e4fca0();
      if (iVar1 != 2) goto LAB_00e6e972;
      puVar2 = (undefined4 *)FUN_00571cf0((byte *)"Callout_CLG_Ending");
    }
    FUN_00e50450(puVar2);
  }
  else {
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    if ((uVar3 != 0) &&
       (((*(char *)(uVar3 + 0x112) == '\0' && (*(char *)(uVar3 + 0x113) == '\0')) &&
        (*(char *)(uVar3 + 0x188) == '\0')))) {
      if (*(int *)(DAT_016b3c04 + 0x51b4) == 3) {
        fVar5 = FUN_00e52b70();
        *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar5;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xb0) = 3;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xbc) = 0x40a00000;
        *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
        *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
      }
      puVar2 = (undefined4 *)0x0;
      cVar7 = '\0';
      pcVar6 = "cell_ending";
      this = (void *)FUN_00b3d4d0();
      FUN_00ae0930(this,(int)pcVar6,cVar7,puVar2);
      puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
      fVar5 = FUN_00e6d200(puVar4,0,0x44,puVar4[0x6c]);
      local_4 = (float)fVar5;
      uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
      iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
      *(float *)(iVar1 + 0x1c) = local_4;
      *(float *)(iVar1 + 0x20) = local_4;
      *(undefined4 *)(iVar1 + 0x24) = 0x2f;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = DAT_016b3c28;
      *(undefined4 *)(iVar1 + 0x4c) = DAT_016b3c2c;
      *(undefined4 *)(iVar1 + 0x50) = DAT_016b3c30;
      *(undefined4 *)(iVar1 + 0x54) = DAT_016b3c28;
      *(undefined4 *)(iVar1 + 0x58) = DAT_016b3c2c;
      *(undefined4 *)(iVar1 + 0x5c) = DAT_016b3c30;
      *(undefined4 *)(iVar1 + 0x60) = DAT_015a7c4c;
      *(undefined4 *)(iVar1 + 100) = DAT_015a7c50;
      *(undefined4 *)(iVar1 + 0x68) = DAT_015a7c54;
      *(undefined4 *)(iVar1 + 0x6c) = DAT_015a7c58;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 8) = 0;
      *(uint *)(DAT_016b3c04 + 0x5194) = uVar3;
      *(uint *)(DAT_016b3c04 + 0x5198) = uVar3;
      FUN_00e53c70(local_4);
      return (undefined4)FUN_00e82130(&local_8);
    }
  }
LAB_00e6e972: ;
  return (undefined4)FUN_00e82130(&local_8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6eb60 @ 0x00e6eb60 (SporeApp(V2).c:1660972) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e6eb60_ghidra(void)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  void *this;
  uint *unaff_ESI;
  float10 fVar6;
  undefined4 uVar7;
  
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_egg_L0_autohatch",0x811c9dc5,1);
  piVar2 = FUN_00e66840((int)unaff_ESI,uVar1);
  (**(code **)*piVar2)((void *)(piVar2));
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar6 = FUN_00e6d200(puVar3,0,0x2b,puVar3[0x6c]);
  uVar1 = *unaff_ESI;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(float *)(iVar5 + 0x1c) = (float)fVar6;
  *(float *)(iVar5 + 0x20) = (float)fVar6;
  *(uint *)(iVar5 + 0x28) = uVar1;
  *(undefined4 *)(iVar5 + 0x24) = 0x1c;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
  *(int **)(iVar5 + 0x70) = piVar2;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  uVar7 = 1;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar7);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar4;
  FUN_00e5ec10();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6ecb0 @ 0x00e6ecb0 (SporeApp(V2).c:1661030) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e6ecb0_ghidra(void)
{
  float fVar1;
  uint uVar2;
  int *piVar3;
  void *this;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *unaff_ESI;
  float10 fVar7;
  char *pcVar8;
  char cVar9;
  undefined4 *puVar10;
  
  uVar2 = EA_Hash_FNV1_String8((byte *)"cell_hatch_ice",0x811c9dc5,1);
  piVar3 = FUN_00e66840((int)unaff_ESI,uVar2);
  (**(code **)*piVar3)((void *)(piVar3));
  puVar10 = (undefined4 *)0x0;
  cVar9 = '\0';
  pcVar8 = "CLG_intro";
  this = (void *)FUN_00b3d4d0();
  FUN_00ae0930(this,(int)pcVar8,cVar9,puVar10);
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar7 = FUN_00e6d200(puVar4,0,0x2c,puVar4[0x6c]);
  fVar1 = (float)fVar7;
  uVar2 = *unaff_ESI;
  uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
  *(float *)(iVar6 + 0x1c) = fVar1;
  *(float *)(iVar6 + 0x20) = fVar1;
  *(uint *)(iVar6 + 0x28) = uVar2;
  *(undefined4 *)(iVar6 + 0x24) = 0x1b;
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x40) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0;
  *(undefined4 *)(iVar6 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
  *(int **)(iVar6 + 0x70) = piVar3;
  *(undefined1 *)(iVar6 + 0x74) = 0;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined1 *)(iVar6 + 8) = 0;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar5;
  FUN_00e5ec70(fVar1);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// CellStartTurn @ 0x00e6ee10 (SporeApp(V2).c:1661093) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void CellStartTurn(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  float10 fVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1[99] == 0) {
    FUN_00e5eb20(local_c,(int)param_1);
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar2 = FUN_00e6d200(puVar1,0,0x2f,puVar1[0x6c]);
    FUN_00e51ee0(0x22,(float)(fVar2 - (float10)0.035),*param_1,0,0xffffffff,0xffffffff,0,0,0,0,
                 local_c,(undefined4 *)0x0,param_1 + 5,0,0,0);
    FUN_00e5ed50(*param_1,local_c,(float *)(param_1 + 5),(float)fVar2,(float)fVar2);
  }
  return;
}
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6eec0 @ 0x00e6eec0 (SporeApp(V2).c:1661115) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015a7c24
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b44cc
#undef _DAT_016b44d0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define _DAT_016b44cc (*(undefined4 *)GIMG(0x16b44cc))
#define _DAT_016b44d0 (*(undefined4 *)GIMG(0x16b44d0))
undefined4 FUN_00e6eec0_ghidra(double param_1_, double param_2_, double param_3_, uint param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint *unaff_ESI;
  char cVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00e56560(&local_24,(int *)unaff_ESI);
  unaff_ESI[0x71] = (uint)((float)unaff_ESI[0x71] + local_24);
  unaff_ESI[0x72] = (uint)(local_20 + (float)unaff_ESI[0x72]);
  local_30 = local_1c + (float)unaff_ESI[0x73];
  unaff_ESI[0x73] = (uint)local_30;
  if ((char)unaff_ESI[1] != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  pfVar4 = (float *)(unaff_ESI + 2);
  pfVar5 = (float *)(unaff_ESI + 0x13);
  fVar10 = SQRT(((float)unaff_ESI[3] - (float)unaff_ESI[0x14]) *
                ((float)unaff_ESI[3] - (float)unaff_ESI[0x14]) +
                ((float)unaff_ESI[4] - (float)unaff_ESI[0x15]) *
                ((float)unaff_ESI[4] - (float)unaff_ESI[0x15]) +
                ((float)unaff_ESI[2] - (float)unaff_ESI[0x13]) *
                ((float)unaff_ESI[2] - (float)unaff_ESI[0x13]));
  if (fVar10 < 0.5) {
    *(undefined1 *)(unaff_ESI + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e56b50(unaff_ESI,param_4,fVar10);
  fVar10 = local_30;
  fVar8 = FUN_00e56450((int)unaff_ESI);
  if (unaff_ESI[0x92] == 0) {
    fVar9 = 0.5;
  }
  else {
    fVar9 = 1.0;
  }
  param_2 = fVar9 * (float)((float10)param_2 / fVar8);
  if (*unaff_ESI != *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00743b50(&local_2c);
    iVar3 = FUN_00e4ce40(&local_2c);
    param_2 = *(float *)(iVar3 + 0x48) * param_2;
    if ((param_4 & 8) == 0) {
      if ((param_4 & 1) != 0) {
        fVar10 = *(float *)(iVar3 + 0x50);
        goto LAB_00e6f016;
      }
      if ((param_4 & 2) != 0) {
        fVar10 = *(float *)(iVar3 + 0x54);
        goto LAB_00e6f016;
      }
      if ((param_4 & 4) != 0) {
        fVar10 = *(float *)(iVar3 + 0x4c);
        goto LAB_00e6f016;
      }
    }
    else {
      fVar10 = *(float *)(iVar3 + 0x50);
LAB_00e6f016: ;
      local_30 = fVar10 * local_30;
    }
    FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    fVar8 = FUN_00e837c0();
    fVar10 = (float)(fVar8 * (float10)local_30);
    FUN_00e82130((int *)&local_2c);
  }
  if (((unaff_ESI[99] == 0) || (unaff_ESI[99] == 0x28)) ||
     (fVar8 = FUN_00e56510(ghidra_p2f((void *)(unaff_ESI))), (float10)1.5258789e-05 <= fVar8)) {
    fVar8 = FUN_00e5ef40((int)unaff_ESI);
    local_2c = (float)fVar8;
    if ((DAT_016b44d4 & 1) == 0) {
      DAT_016b44d4 = DAT_016b44d4 | 1;
      _DAT_016b44d0 = DAT_015a7c1c;
    }
    local_28 = (float)ABS(fVar8);
    if ((ABS(fVar8) <= (float10)DAT_015a7c24 - (float10)_DAT_016b44d0) || ((param_4 & 2) == 0)) {
      if ((DAT_016b44d4 & 2) == 0) {
        _DAT_016b44cc = DAT_015a7c1c * 0.5;
        DAT_016b44d4 = DAT_016b44d4 | 2;
      }
      if ((_DAT_016b44cc < local_28) && (param_5 = 3, local_2c <= 0.0)) {
        param_5 = 4;
      }
      FUN_00e61e20((int)unaff_ESI,fVar10 * param_3,param_1);
    }
    else {
      CellStartTurn(unaff_ESI);
    }
  }
  if (*(char *)((int)unaff_ESI + 0x17e) == '\x01') {
    return GHIDRA_UNKNOWN_RET;
  }
  switch(unaff_ESI[99]) {
  case 0: ;
  case 0x12: ;
  case 0x30: ;
switchD_00e6f1ab_switchD: ;
    switch(param_5) {
    case 0: ;
      cVar7 = FUN_00e56ae0((int)unaff_ESI,param_1);
      unaff_ESI[99] = (-(uint)(cVar7 != '\0') & 0x1e) + 0x12;
      break;
    case 1: ;
      unaff_ESI[99] = 0x14;
      break;
    case 2: ;
      unaff_ESI[99] = 0x13;
      break;
    case 3: ;
      unaff_ESI[99] = 0x32;
      break;
    case 4: ;
      unaff_ESI[99] = 0x33;
    }
    break;
  case 0x28: ;
    if (*unaff_ESI == *(uint *)(DAT_016b3c04 + 0x411c)) goto switchD_00e6f1ab_switchD;
  }
  fVar8 = FUN_00e56510(ghidra_p2f((void *)(unaff_ESI)));
  fVar10 = (float)fVar8;
  if ((param_4 & 8) == 0) {
    if ((param_4 & 4) != 0) {
      fVar8 = FUN_00e56200((int)unaff_ESI);
      pfVar12 = &local_24;
      cVar7 = ((byte)param_4 & 2) == 2;
      pfVar4 = (float *)(unaff_ESI + 2);
      fVar9 = (float)fVar8;
      pfVar11 = (float *)(unaff_ESI + 0x24);
      pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
      bVar2 = FUN_00e558c0(pfVar6,pfVar5,pfVar11,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar12)
      ;
      if ((!bVar2) &&
         ((((uVar1 = unaff_ESI[99], uVar1 == 0x13 || (uVar1 == 0x14)) || (uVar1 == 0x12)) ||
          (uVar1 == 0x30)))) {
        unaff_ESI[99] = 0;
      }
      local_24 = local_24 * fVar10;
      local_20 = local_20 * fVar10;
      local_1c = fVar10 * local_1c;
      pfVar4 = FUN_00449c20(local_c,&local_24);
      pfVar5 = FUN_00449c20(local_18,(float *)(unaff_ESI + 0x24));
      fVar8 = FUN_00455cc0(pfVar5,pfVar4);
      unaff_ESI[0x66] =
           (uint)(float)(SQRT((float10)local_20 * (float10)local_20 +
                              (float10)local_1c * (float10)local_1c +
                              (float10)local_24 * (float10)local_24) * fVar8 +
                        (float10)1.5258789e-05);
      goto LAB_00e6f508;
    }
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) != 0) {
        pfVar11 = &local_24;
        cVar7 = '\x01';
        fVar8 = FUN_00e56300((int)unaff_ESI);
        fVar9 = (float)fVar8;
        pfVar12 = (float *)(unaff_ESI + 0x24);
        pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
        FUN_00e55c40(pfVar6,pfVar5,pfVar12,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar11);
        local_24 = local_24 * fVar10;
        local_20 = local_20 * fVar10;
        local_1c = local_1c * fVar10;
        unaff_ESI[0x67] =
             (uint)(SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20) +
                   1.5258789e-05);
      }
      goto LAB_00e6f508;
    }
    pfVar11 = &local_24;
    cVar7 = '\0';
    pfVar12 = (float *)(unaff_ESI + 0x24);
    fVar9 = 1.0;
    pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
    FUN_00e55c40(pfVar6,pfVar5,pfVar12,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar11);
    local_24 = local_24 * fVar10;
    local_20 = local_20 * fVar10;
    local_1c = local_1c * fVar10;
    fVar10 = SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20) + 1.5258789e-05;
  }
  else {
    FUN_00e55f60(pfVar5,(float *)(unaff_ESI + 0x24),pfVar4,param_2,param_1,&local_24);
    pfVar4 = FUN_00449c20(local_18,&local_24);
    pfVar5 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
    if (ABS(*pfVar5 * *pfVar4 + pfVar5[1] * pfVar4[1] + pfVar5[2] * pfVar4[2]) < 0.9) {
      local_24 = DAT_016b3c28;
      local_20 = DAT_016b3c2c;
      local_1c = DAT_016b3c30;
    }
    local_24 = local_24 * fVar10;
    local_20 = local_20 * fVar10;
    local_1c = local_1c * fVar10;
    fVar10 = SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20);
  }
  unaff_ESI[0x65] = (uint)fVar10;
LAB_00e6f508: ;
  fVar10 = (float)unaff_ESI[0x2e];
  local_24 = local_24 * fVar10;
  local_20 = local_20 * fVar10;
  local_1c = local_1c * fVar10;
  return (undefined4)FUN_00e560d0((int)unaff_ESI,&local_24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef DAT_015a7c24
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b44cc
#undef _DAT_016b44d0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6f5b0 @ 0x00e6f5b0 (SporeApp(V2).c:1661336) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e6f5b0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  int in_EAX;
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c0c + 0xc4));
  if (uVar1 == 0) {
    *(undefined4 *)(DAT_016b3c0c + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_EAX + 8) = *(undefined4 *)(uVar1 + 0x4c);
    *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(uVar1 + 0x50);
    *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(uVar1 + 0x54);
    *(undefined1 *)(in_EAX + 4) = 0;
  }
  FUN_00e68170(in_EAX);
  piVar2 = FUN_00e679e0(*(int *)(in_EAX + 0xfc));
  FUN_00e6eec0(param_1,(float)piVar2[0x496],1.0,piVar2[0x495],0);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e6f990 @ 0x00e6f990 (SporeApp(V2).c:1661449) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6f990_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00e6f9f0();
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  undefined4 uVar9;
  char cVar10;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_18);
  fVar1 = param_1;
  iVar2 = thunk_FUN_00e823a0(*(uint **)((int)param_1 + 0x108),&local_18);
  iVar6 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar6 == 0) {
    piVar4 = (int *)(iVar2 + 0x248);
LAB_00e6f9e5: ;
    if (*piVar4 != -1) goto LAB_00e6f9f0;
  }
  else if ((iVar6 != 1) && (iVar6 == 2)) {
    piVar4 = (int *)(iVar2 + 0x194);
    goto LAB_00e6f9e5;
  }
  piVar4 = (int *)(iVar2 + 0xe0);
LAB_00e6f9f0: ;
  local_14 = (float)(*(int *)((int)fVar1 + 0x358) + -1);
  local_10 = 2.66247e-44;
  param_1 = 0.0;
  pfVar7 = &param_1;
  if (-1 < (int)local_14) {
    pfVar7 = &local_14;
  }
  if (0x13 < (int)*pfVar7) {
    pfVar7 = &local_10;
  }
  uVar3 = FUN_00e56e50(3,(int)*pfVar7,*(int *)((int)fVar1 + 0x35c),(float *)((int)fVar1 + 0x4c),
                       (float)piVar4[1]);
  if (uVar3 != 0) {
    piVar4 = FUN_00e52910(iVar2);
    local_14 = (float)piVar4[6];
    piVar4 = FUN_00e52910(iVar2);
    local_10 = (float)piVar4[0x10];
    uVar5 = FUN_00e67c40((int)fVar1,iVar2);
    piVar4 = FUN_00e52910(iVar2);
    param_1 = (float)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)piVar4[0x11]);
    iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
    FUN_00e6f660((int)fVar1,(float *)(iVar6 + 0x4c),param_2,local_14,local_10,uVar5,0,
                 SUB41(param_1,0));
    return (undefined4)FUN_00e82130(&local_18);
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 != 0) {
    FUN_00e5eb20(&local_c,uVar3);
    fVar8 = *(float *)(uVar3 + 0x58);
    local_c = local_c * fVar8 * 2.0 + *(float *)(uVar3 + 0x4c);
    local_8 = *(float *)(uVar3 + 0x50) + local_8 * fVar8 * 2.0;
    local_4 = *(float *)(uVar3 + 0x54) + local_4 * fVar8 * 2.0;
    piVar4 = FUN_00e52910(iVar2);
    cVar10 = (char)piVar4[0x11];
    uVar9 = 0;
    uVar3 = FUN_00e67c40((int)fVar1,iVar2);
    piVar4 = FUN_00e52910(iVar2);
    fVar8 = (float)piVar4[0x10];
    piVar4 = FUN_00e52910(iVar2);
    FUN_00e6f660((int)fVar1,&local_c,param_2,(float)piVar4[6],fVar8,uVar3,uVar9,cVar10);
  }
  return (undefined4)FUN_00e82130(&local_18);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6fbb0 @ 0x00e6fbb0 (SporeApp(V2).c:1661532) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_00e6fbb0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *extraout_EDX;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_c);
  iVar1 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_c);
  if (*(int *)(param_1 + 0x1e4) != 1) {
    uVar7 = 0;
    uVar2 = FUN_00e67c40(param_1,iVar1);
    piVar3 = FUN_00e52910(iVar1);
    fVar5 = (float)piVar3[0x10];
    piVar3 = FUN_00e52910(iVar1);
    FUN_00e6eec0(param_2,(float)piVar3[6],fVar5,uVar2,uVar7);
    return (undefined4)FUN_00e82130(&local_c);
  }
  local_8 = *(int *)(param_1 + 0x358) + 1;
  local_4 = 0x13;
  piVar3 = FUN_00e52910(iVar1);
  uVar2 = FUN_00e56e50(3,*extraout_EDX,*(int *)(param_1 + 0x35c),(float *)(param_1 + 0x4c),
                       (float)piVar3[1]);
  if (uVar2 != 0) {
    piVar3 = FUN_00e52910(iVar1);
    cVar6 = (char)piVar3[0x11];
    uVar7 = 0;
    uVar4 = FUN_00e67c40(param_1,iVar1);
    piVar3 = FUN_00e52910(iVar1);
    fVar5 = (float)piVar3[0x10];
    piVar3 = FUN_00e52910(iVar1);
    FUN_00e6f800(param_1,uVar2,param_2,(float)piVar3[6],fVar5,uVar4,uVar7,cVar6);
  }
  return (undefined4)FUN_00e82130(&local_c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e6fce0 @ 0x00e6fce0 (SporeApp(V2).c:1661580) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e6fce0_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  
  iVar1 = param_1;
  if (0.0 < *(float *)(param_1 + 0x1f8)) {
    FUN_00743b50(&param_1);
    iVar2 = thunk_FUN_00e823a0(*(uint **)(iVar1 + 0x108),&param_1);
    uVar6 = 0;
    *(float *)(iVar1 + 0x1f8) = *(float *)(iVar1 + 0x1f8) - param_2;
    uVar3 = FUN_00e67c40(iVar1,iVar2);
    piVar4 = FUN_00e52910(iVar2);
    fVar5 = (float)piVar4[0x10];
    piVar4 = FUN_00e52910(iVar2);
    FUN_00e6eec0(param_2,(float)piVar4[6],fVar5,uVar3,uVar6);
    return (undefined4)FUN_00e82130(&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e6fd70 @ 0x00e6fd70 (SporeApp(V2).c:1661609) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6fd70_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  char cVar11;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_c);
  iVar1 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_c);
  puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((puVar2 != (uint *)0x0) &&
     ((fVar8 = *(float *)(param_1 + 0x50) - (float)puVar2[0x14],
      fVar9 = *(float *)(param_1 + 0x54) - (float)puVar2[0x15],
      fVar7 = *(float *)(param_1 + 0x4c) - (float)puVar2[0x13],
      fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7 <= DAT_015a8544 * DAT_015a8544 ||
      (fVar9 = (float)puVar2[0x15] - *(float *)(param_1 + 0x204),
      fVar8 = (float)puVar2[0x14] - *(float *)(param_1 + 0x200),
      fVar7 = (float)puVar2[0x13] - *(float *)(param_1 + 0x1fc),
      fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 <= DAT_015a8540 * DAT_015a8540)))) {
    uVar6 = *puVar2;
    piVar3 = FUN_00e52910(iVar1);
    local_4 = (float)piVar3[6];
    piVar3 = FUN_00e52910(iVar1);
    local_8 = (float)piVar3[0x10];
    uVar4 = FUN_00e67c40(param_1,iVar1);
    piVar3 = FUN_00e52910(iVar1);
    iVar1 = piVar3[0x11];
    iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
    FUN_00e6f660(param_1,(float *)(iVar5 + 0x4c),param_2,local_4,local_8,uVar4,0,(char)iVar1);
    return (undefined4)FUN_00e82130(&local_c);
  }
  piVar3 = FUN_00e52910(iVar1);
  cVar11 = (char)piVar3[0x11];
  uVar10 = 0;
  uVar6 = FUN_00e67c40(param_1,iVar1);
  piVar3 = FUN_00e52910(iVar1);
  fVar7 = (float)piVar3[0x10];
  piVar3 = FUN_00e52910(iVar1);
  FUN_00e6f660(param_1,(float *)(param_1 + 0x1fc),param_2,(float)piVar3[6],fVar7,uVar6,uVar10,cVar11
              );
  return (undefined4)FUN_00e82130(&local_c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6ff60 @ 0x00e6ff60 (SporeApp(V2).c:1661667) [ci_lift, frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6ff60_ghidra(int param_1, double param_2_, double param_3_, uint param_4, int param_5_, double param_6_)
{
  GHIDRA_FRAME(0x830);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_5 = (char)param_5_;
  float param_6 = (float)param_6_;
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
#define local_82c GHIDRA_FVAR(float, 0x82c)
#define local_828 GHIDRA_FVAR(float, 0x828)
#define local_824 GHIDRA_FVAR(float, 0x824)
#define local_820 GHIDRA_FVAR(float, 0x820)
#define local_81c GHIDRA_FVAR(float, 0x81c)
#define local_818 GHIDRA_FVAR(float, 0x818)
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_80c GHIDRA_FVAR(float, 0x80c)
#define local_804 GHIDRA_FVAR(float, 0x804)
#define local_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  fVar8 = *(float *)(param_1 + 0x23c) - param_6;
  *(float *)(param_1 + 0x23c) = fVar8;
  if (0.0 < fVar8) {
    FUN_00e6eec0(param_6,param_2,param_3,param_4,0);
    return;
  }
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)0.0625;
  fVar6 = fVar6 * fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
    fVar7 = (float10)0;
  }
  *(float *)(param_1 + 0x23c) = (float)(fVar7 + (float10)0.25);
  local_82c = -DAT_015a7c34;
  local_828 = (float)(DAT_015a7c38 ^ 0x80000000);
  local_824 = (float)(DAT_015a7c3c ^ 0x80000000);
  pfVar1 = (float *)FUN_0059aed0(&local_820,&local_82c,(float *)(param_1 + 0x14));
  local_82c = *pfVar1;
  local_828 = pfVar1[1];
  local_824 = 0.0;
  pfVar1 = (float *)(param_1 + 0x4c);
  iVar2 = FUN_00e87360(*(int *)(DAT_016b3c04 + 0x40fc),pfVar1,&local_82c,1.5,
                       *(float *)(param_1 + 0x58),(int)local_800,0x200);
  iVar5 = 0;
  if (1 < iVar2) {
    do {
      if ((9 < iVar5) ||
         (uVar3 = FUN_00e56dc0(*(void **)(DAT_016b3c04 + 0x411c),(int)local_800,iVar2,
                               (uint)*(void **)(DAT_016b3c04 + 0x411c),param_5), (char)uVar3 != '\0'
         )) break;
      FUN_00b7e560(&local_814);
      local_804 = 1.0 / SQRT(local_814 * local_814 + local_810 * local_810 + 1e-08);
      local_828 = local_810 * local_804;
      local_824 = local_804 * 0.0;
      local_82c = local_804 * local_814;
      local_820 = local_82c;
      local_81c = local_828;
      local_818 = local_824;
      local_814 = local_82c;
      local_810 = local_828;
      local_80c = local_824;
      iVar2 = FUN_00e87360(*(int *)(DAT_016b3c04 + 0x40fc),pfVar1,&local_82c,1.5,
                           *(float *)(param_1 + 0x58),(int)local_800,0x200);
      iVar5 = iVar5 + 1;
    } while (1 < iVar2);
    if (iVar5 == 10) {
      *(float *)(param_1 + 8) = *pfVar1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x54);
      *(undefined1 *)(param_1 + 4) = 1;
      goto LAB_00e7028c;
    }
  }
  if (*(int *)(param_1 + 0x174) == 0) {
    local_820 = -local_82c;
    local_81c = -local_828;
    local_818 = -local_824;
    pfVar4 = FUN_0069b600(&local_814,&local_820,(float *)&DAT_015a7c40);
    *(float *)(param_1 + 0x14) = *pfVar4;
    *(float *)(param_1 + 0x18) = pfVar4[1];
    *(float *)(param_1 + 0x1c) = pfVar4[2];
    *(float *)(param_1 + 0x20) = pfVar4[3];
  }
  *(float *)(param_1 + 8) = *pfVar1 + local_82c * 10.0;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x50) + local_828 * 10.0;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x54) + local_824 * 10.0;
  *(undefined1 *)(param_1 + 4) = 0;
LAB_00e7028c: ;
  FUN_00e6eec0(param_6,param_2,param_3,param_4,0);
  return;
}
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_804
#undef local_800
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e702d0 @ 0x00e702d0 (SporeApp(V2).c:1661765) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e702d0_ghidra(int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (0.0 < *(float *)(param_1 + 0x1ec)) {
    *(float *)(param_1 + 0x1ec) = *(float *)(param_1 + 0x1ec) - param_3;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x1e8));
  if (uVar3 != 0) {
    fVar1 = *(float *)(param_1 + 0x4c) - *(float *)(uVar3 + 0x4c);
    fVar2 = *(float *)(param_1 + 0x50) - *(float *)(uVar3 + 0x50);
    fVar5 = *(float *)(param_1 + 0x54) - *(float *)(uVar3 + 0x54);
    if (0.2 < SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar1 * fVar1)) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(uVar3 + 0x4c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(uVar3 + 0x50);
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(uVar3 + 0x54);
      *(undefined1 *)(param_1 + 4) = 0;
      uVar3 = FUN_00e67c40(param_1,param_2);
      return (undefined4)FUN_00e6eec0(param_3,1.5,1.0,uVar3,uVar6);
    }
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    if (uVar3 != 0) {
      local_10 = *(float *)(uVar3 + 0x54) - *(float *)(param_1 + 0x54);
      local_14 = *(float *)(uVar3 + 0x50) - *(float *)(param_1 + 0x50);
      local_18 = *(float *)(uVar3 + 0x4c) - *(float *)(param_1 + 0x4c);
      if (local_10 * local_10 + local_14 * local_14 + local_18 * local_18 <= 36.0) {
        *(undefined1 *)(param_1 + 4) = 1;
        pfVar4 = FUN_00436ce0(local_c,&local_18);
        fVar1 = pfVar4[1];
        fVar2 = pfVar4[2];
        fVar5 = 1.0 / param_3;
        *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x1c4) + fVar5 * *pfVar4 * 6.0;
        *(float *)(param_1 + 0x1c8) = *(float *)(param_1 + 0x1c8) + fVar1 * 6.0 * fVar5;
        *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x1cc) + fVar2 * 6.0 * fVar5;
        *(undefined4 *)(param_1 + 0x1ec) = 0x3f800000;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e704b0 @ 0x00e704b0 (SporeApp(V2).c:1661821) [ci_lift, frame, unknown_ret]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e704b0_ghidra(int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 uVar7;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x1dc));
  if (uVar4 != 0) {
    fVar6 = (float10)fsin((float10)param_3 * (float10)2.5);
    local_8 = (float)fVar6;
    fVar6 = (float10)fcos((float10)param_3 * (float10)2.5);
    local_10 = DAT_015a7c40 * local_8;
    local_c = DAT_015a7c44 * local_8;
    local_8 = DAT_015a7c48 * local_8;
    local_28 = *(float *)(param_1 + 0x4c) - *(float *)(uVar4 + 0x4c);
    local_24 = *(float *)(param_1 + 0x50) - *(float *)(uVar4 + 0x50);
    local_20 = *(float *)(param_1 + 0x54) - *(float *)(uVar4 + 0x54);
    local_4 = (float)fVar6;
    pfVar5 = (float *)FUN_0059aed0(local_1c,&local_28,&local_10);
    local_20 = pfVar5[2];
    local_24 = pfVar5[1];
    local_28 = *pfVar5;
    uVar7 = 0;
    fVar3 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_20 * local_20);
    fVar1 = *(float *)(uVar4 + 0x50);
    fVar2 = *(float *)(uVar4 + 0x54);
    *(float *)(param_1 + 8) = *(float *)(uVar4 + 0x4c) + fVar3 * local_28 * 2.0;
    *(float *)(param_1 + 0xc) = fVar1 + local_24 * fVar3 * 2.0;
    *(float *)(param_1 + 0x10) = fVar2 + local_20 * fVar3 * 2.0;
    *(undefined1 *)(param_1 + 4) = 0;
    uVar4 = FUN_00e67c40(param_1,param_2);
    FUN_00e6eec0(param_3,0.5,1.0,uVar4,uVar7);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70650 @ 0x00e70650 (SporeApp(V2).c:1661872) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e70650_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  int in_EAX;
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 != 0) {
    FUN_00743b50(&local_24);
    iVar2 = thunk_FUN_00e823a0(*(uint **)(in_EAX + 0x108),&local_24);
    fVar5 = *(float *)(uVar1 + 0x4c) - *(float *)(in_EAX + 0x4c);
    fVar6 = *(float *)(uVar1 + 0x50) - *(float *)(in_EAX + 0x50);
    fVar7 = *(float *)(uVar1 + 0x54) - *(float *)(in_EAX + 0x54);
    piVar3 = FUN_00e52910(iVar2);
    local_20 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
    if (local_20 <= (float)piVar3[1] * (float)piVar3[1]) {
      local_20 = 1.0 / SQRT(local_20);
      local_1c = -(local_20 * fVar5);
      local_18 = -(local_20 * fVar6);
      local_14 = -(local_20 * fVar7);
      pfVar4 = FUN_0069b600(local_10,&local_1c,(float *)&DAT_015a7c40);
      *(float *)(in_EAX + 0x14) = *pfVar4;
      *(float *)(in_EAX + 0x18) = pfVar4[1];
      *(float *)(in_EAX + 0x1c) = pfVar4[2];
      *(float *)(in_EAX + 0x20) = pfVar4[3];
      *(undefined4 *)(in_EAX + 8) = *(undefined4 *)(uVar1 + 0x4c);
      uVar8 = 0;
      *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(uVar1 + 0x50);
      *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(uVar1 + 0x54);
      *(undefined1 *)(in_EAX + 4) = 0;
      uVar1 = FUN_00e67c40(in_EAX,iVar2);
      piVar3 = FUN_00e52910(iVar2);
      fVar5 = (float)piVar3[0x10];
      piVar3 = FUN_00e52910(iVar2);
      FUN_00e6eec0(param_1,(float)piVar3[6],fVar5,uVar1,uVar8);
    }
    FUN_00e82130(&local_24);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e707d0 @ 0x00e707d0 (SporeApp(V2).c:1661928) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e707d0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  char cVar9;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_4);
  if (0.0 < *(float *)(param_1 + 500)) {
    fVar5 = *(float *)(param_1 + 500) - param_2;
    *(float *)(param_1 + 500) = fVar5;
    if (fVar5 < 0.0) {
      piVar2 = FUN_00e52910(iVar1);
      *(int *)(param_1 + 0x1f8) = piVar2[0x25];
    }
    return (undefined4)FUN_00e82130(&local_4);
  }
  if ((0.0 <= *(float *)(param_1 + 0x1f8)) &&
     (fVar5 = *(float *)(param_1 + 0x1f8) - param_2, *(float *)(param_1 + 0x1f8) = fVar5,
     fVar5 < 0.0)) {
    piVar2 = FUN_00e52910(iVar1);
    *(int *)(param_1 + 500) = piVar2[0x26];
    return (undefined4)FUN_00e82130(&local_4);
  }
  puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (puVar3 != (uint *)0x0) {
    fVar5 = (float)puVar3[0x13] - *(float *)(param_1 + 0x4c);
    fVar6 = (float)puVar3[0x14] - *(float *)(param_1 + 0x50);
    fVar7 = (float)puVar3[0x15] - *(float *)(param_1 + 0x54);
    piVar2 = FUN_00e52910(iVar1);
    if (fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6 <= (float)piVar2[1] * (float)piVar2[1]) {
      piVar2 = FUN_00e52910(iVar1);
      cVar9 = (char)piVar2[0x11];
      uVar8 = 0;
      uVar4 = FUN_00e67c40(param_1,iVar1);
      piVar2 = FUN_00e52910(iVar1);
      fVar5 = (float)piVar2[0x10];
      piVar2 = FUN_00e52910(iVar1);
      FUN_00e6f800(param_1,*puVar3,param_2,(float)piVar2[6],fVar5,uVar4,uVar8,cVar9);
    }
  }
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70950 @ 0x00e70950 (SporeApp(V2).c:1661985)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e70950(uint *param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,0x15,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0xc;
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x17e) = 1;
    *(undefined4 *)(uVar4 + 0x170) = param_2;
    if ((*(int *)(uVar4 + 0x18c) == 0) || (*(int *)(uVar4 + 0x18c) - 0x15U < 2)) {
      *(undefined4 *)(uVar4 + 0x18c) = 0x15;
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e70a90 @ 0x00e70a90 (SporeApp(V2).c:1662038)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e70a90(uint *param_1, int param_2, uint param_3, uint *param_4)
{
  uint *puVar1;
  float10 fVar2;
  
  if (*(char *)((int)param_1 + 0x17f) == '\0') {
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar2 = FUN_00e6d200(puVar1,0,param_3,puVar1[0x6c]);
    FUN_00e51ee0(0xb,(float)fVar2,*param_1,0,param_2,0xffffffff,param_3,0,0,0,param_4,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e57b50(*param_1,param_2,param_3,param_4);
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70b20 @ 0x00e70b20 (SporeApp(V2).c:1662056) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e70b20_ghidra(uint *param_1, uint *param_2, int param_3, uint *param_4, uint param_5)
{
  undefined4 uVar1;
  uint *puVar2;
  float10 fVar3;
  
  if ((*(char *)((int)param_1 + 0x17f) == '\0') &&
     (uVar1 = FUN_00e57460((int)param_1,(int *)param_2), (char)uVar1 == '\0')) {
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar3 = FUN_00e6d200(puVar2,0,param_5,puVar2[0x6c]);
    FUN_00e51ee0(9,(float)fVar3,*param_1,*param_2,param_3,0xffffffff,param_5,0,0,0,param_4,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e57a60(*param_1,*param_2,param_3,param_5,param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70bc0 @ 0x00e70bc0 (SporeApp(V2).c:1662076)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e70bc0(uint *param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,0x16,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0xd;
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x17e) = 1;
    *(undefined4 *)(uVar4 + 0x170) = param_2;
    if ((*(int *)(uVar4 + 0x18c) == 0) || (*(int *)(uVar4 + 0x18c) == 0x16)) {
      *(undefined4 *)(uVar4 + 0x18c) = 0x16;
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e70cf0 @ 0x00e70cf0 (SporeApp(V2).c:1662129) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e70cf0(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0xa8),param_1[0xe3]);
  if ((uVar3 != 0) && (*(uint *)(uVar3 + 8) != *param_1)) {
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(uVar3 + 8));
    if (uVar3 != 0) {
      param_1[0x87] = *(uint *)(uVar3 + 0x21c);
      param_1[0x88] = *(uint *)(uVar3 + 0x220);
      param_1[0x8c] = *(uint *)(uVar3 + 0x230);
      param_1[0x8b] = *(uint *)(uVar3 + 0x22c);
      uVar3 = *(uint *)(uVar3 + 0x208);
      param_1[0x82] = uVar3;
      return uVar3 & 0xffffff00;
    }
  }
  FUN_00e68b30(param_1,param_2,local_10);
  puVar1 = param_1 + 0x8b;
  puVar2 = param_1 + 0x88;
  FUN_00e68990(param_1,local_10,puVar2,puVar1,(uint *)0x0);
  uVar3 = *puVar2;
  if (uVar3 != 0) {
    if (uVar3 != param_1[0x82]) {
      FUN_00e70950(param_1,uVar3);
      param_1[0x82] = *puVar2;
    }
    piVar4 = FUN_00e52910(param_2);
    param_1[0x87] = piVar4[0x1f];
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    if (uVar3 != param_1[0x82]) {
      FUN_00e70bc0(param_1,uVar3);
      param_1[0x82] = *puVar1;
    }
    piVar4 = FUN_00e52910(param_2);
    param_1[0x8c] = piVar4[0x21];
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return 0;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70e30 @ 0x00e70e30 (SporeApp(V2).c:1662180)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e70e30(uint *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  float fVar2;
  
  if (((float)param_1[0x89] <= 0.0) && ((float)param_1[0x8a] <= 0.0)) {
    if (0.0 < (float)param_1[0x87]) {
      uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[0x88]);
      if (uVar1 != 0) {
        return;
      }
      param_1[0x88] = 0;
      param_1[0x87] = 0;
      param_1[0x8e] = 0;
    }
    if (0.0 < (float)param_1[0x8c]) {
      uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[0x8b]);
      if (uVar1 != 0) {
        return;
      }
      param_1[0x8b] = 0;
      param_1[0x8c] = 0;
      param_1[0x8e] = 0;
    }
    if ((0.0 <= (float)param_1[0x8e]) &&
       (fVar2 = (float)param_1[0x8e] - param_3, param_1[0x8e] = (uint)fVar2, fVar2 < 0.0)) {
      FUN_00e70cf0(param_1,param_2);
      param_1[0x8e] = 0x3e800000;
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71300 @ 0x00e71300 (SporeApp(V2).c:1662343) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e71300_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint *unaff_ESI;
  int unaff_EDI;
  float fVar5;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  if (0.0 < (float)unaff_ESI[0x7d]) {
    fVar5 = (float)unaff_ESI[0x7d] - param_1;
    unaff_ESI[0x7d] = (uint)fVar5;
    if (fVar5 <= 0.0) {
      piVar1 = FUN_00e52910(unaff_EDI);
      unaff_ESI[0x7e] = piVar1[0x25];
    }
    unaff_ESI[99] = 0x17;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar5 = (float)unaff_ESI[0x7e];
  unaff_ESI[0x7e] = (uint)(fVar5 - param_1);
  if (fVar5 - param_1 <= 0.0) {
    piVar1 = FUN_00e52910(unaff_EDI);
    unaff_ESI[0x7d] = piVar1[0x26];
  }
  if (*(char *)((int)unaff_ESI + 0x17e) == '\0') {
    FUN_00e686c0(local_c,(int)unaff_ESI,unaff_EDI,&local_10,(float *)local_c);
    local_7 = 1;
    local_6 = 1;
    local_5 = 1;
    local_8 = 0;
    piVar1 = FUN_00e52910(unaff_EDI);
    uVar2 = (uint)*(byte *)(piVar1 + 0x11);
    uVar4 = FUN_00e67c40((int)unaff_ESI,unaff_EDI);
    piVar1 = FUN_00e52910(unaff_EDI);
    FUN_00e70f20(unaff_ESI,&local_10,(float)piVar1[0x10],uVar4,uVar2,param_1);
  }
  else {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_ESI[0x5c]);
    if ((uVar2 != 0) && (unaff_ESI[0x5d] == 0)) {
      local_1c = *(float *)(uVar2 + 0x4c) - (float)unaff_ESI[0x13];
      local_18 = *(float *)(uVar2 + 0x50) - (float)unaff_ESI[0x14];
      local_14 = *(float *)(uVar2 + 0x54) - (float)unaff_ESI[0x15];
      pfVar3 = FUN_00449c20(&local_10,&local_1c);
      local_1c = *pfVar3;
      local_18 = pfVar3[1];
      local_14 = pfVar3[2];
      if (1.5258789e-05 < local_14 * local_14 + local_18 * local_18 + local_1c * local_1c) {
        local_1c = -local_1c;
        local_18 = -local_18;
        local_14 = -local_14;
        pfVar3 = FUN_0069b600(&local_10,&local_1c,(float *)&DAT_015a7c40);
        unaff_ESI[5] = (uint)*pfVar3;
        unaff_ESI[6] = (uint)pfVar3[1];
        unaff_ESI[7] = (uint)pfVar3[2];
        unaff_ESI[8] = (uint)pfVar3[3];
        FUN_00e61e20((int)unaff_ESI,5.0,param_1);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71520 @ 0x00e71520 (SporeApp(V2).c:1662420) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e71520_ghidra(uint *param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0xa0);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int extraout_EDX;
  float10 fVar9;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(uint, [34], 0x88)
  
  if (*(char *)((int)param_1 + 0x17f) != '\x01') {
    FUN_00743b50(local_88);
    iVar3 = thunk_FUN_00e823a0((uint *)param_1[0x42],local_88);
    fVar9 = FUN_00e69480((int *)param_1,iVar3,'\x01');
    local_a0 = FUN_00e693f0(param_1,param_3,param_2,(undefined4 *)ghidra_f2p((float)fVar9),local_88 + 2);
    FUN_00e52a00();
    puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar9 = FUN_00e6d200(puVar4,0,0x1e,puVar4[0x6c]);
    local_98 = (float)fVar9;
    local_94 = *param_3;
    uVar2 = *param_1;
    uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
    *(float *)(iVar6 + 0x1c) = local_98;
    *(float *)(iVar6 + 0x20) = local_98;
    *(undefined4 *)(iVar6 + 0x24) = 0x11;
    *(uint *)(iVar6 + 0x28) = uVar2;
    *(uint *)(iVar6 + 0x2c) = local_94;
    *(int *)(iVar6 + 0x30) = param_2;
    *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(uint *)(iVar6 + 0x48) = DAT_016b3c28;
    *(uint *)(iVar6 + 0x4c) = DAT_016b3c2c;
    *(uint *)(iVar6 + 0x50) = DAT_016b3c30;
    *(uint *)(iVar6 + 0x54) = DAT_016b3c28;
    *(uint *)(iVar6 + 0x58) = DAT_016b3c2c;
    *(uint *)(iVar6 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined1 *)(iVar6 + 0x74) = 0;
    *(undefined4 *)(iVar6 + 0x78) = 0;
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined1 *)(iVar6 + 8) = 0;
    local_98 = (float)*param_1;
    piVar7 = FUN_00e52910(iVar3);
    if ((*piVar7 == 0x1001) || (*(int *)(DAT_016b3c04 + 0x411c) == extraout_EDX)) {
      piVar7 = FUN_00e679e0(param_1[0x3f]);
      piVar7 = piVar7 + 0x49b;
      if (local_a0 <= *piVar7) {
        piVar7 = &local_a0;
      }
      local_90 = *piVar7;
    }
    else {
      piVar7 = FUN_00e52910(iVar3);
      piVar7 = piVar7 + 0x17;
      if (local_a0 <= *piVar7) {
        piVar7 = &local_a0;
      }
      local_90 = *piVar7;
    }
    local_a0 = 0;
    if (0 < local_90) {
      local_88[1] = 0;
      do {
        uVar2 = local_88[local_a0 + 2];
        uVar5 = 0xe;
        local_94 = 1;
        local_8c = (float)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        iVar3 = SP_StaticResourceHandle(0x16);
        if (*(int *)((int)local_8c + 0x108) == iVar3) {
          uVar5 = 0x3c;
          local_94 = 2;
        }
        puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        fVar9 = FUN_00e6d200(puVar4,0,uVar5,puVar4[0x6c]);
        local_8c = (float)fVar9;
        uVar5 = param_1[0x42];
        local_99 = *param_1 == *(uint *)(DAT_016b3c04 + 0x411c);
        uVar8 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
        iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar8);
        *(float *)(iVar3 + 0x1c) = local_8c;
        *(float *)(iVar3 + 0x20) = local_8c;
        *(float *)(iVar3 + 0x2c) = local_98;
        *(int *)(iVar3 + 0x30) = param_2;
        *(uint *)(iVar3 + 0x38) = local_94;
        *(undefined4 *)(iVar3 + 0x24) = 2;
        *(uint *)(iVar3 + 0x28) = uVar2;
        *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
        *(uint *)(iVar3 + 0x3c) = uVar5;
        *(undefined4 *)(iVar3 + 0x40) = 0;
        *(undefined4 *)(iVar3 + 0x44) = 0;
        *(uint *)(iVar3 + 0x48) = DAT_016b3c28;
        *(uint *)(iVar3 + 0x4c) = DAT_016b3c2c;
        *(uint *)(iVar3 + 0x50) = DAT_016b3c30;
        *(uint *)(iVar3 + 0x54) = DAT_016b3c28;
        *(uint *)(iVar3 + 0x58) = DAT_016b3c2c;
        *(uint *)(iVar3 + 0x5c) = DAT_016b3c30;
        *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
        *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
        *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
        *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
        *(undefined4 *)(iVar3 + 0x70) = 0;
        *(undefined1 *)(iVar3 + 0x74) = local_99;
        *(undefined4 *)(iVar3 + 0x78) = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined1 *)(iVar3 + 8) = 0;
        local_98 = (float)uVar2;
        puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        puVar4[0x24] = DAT_016b3c28;
        puVar4[0x25] = DAT_016b3c2c;
        puVar4[0x26] = DAT_016b3c30;
        if (((*(uint *)(DAT_016b3c04 + 0x411c) == *param_1) ||
            (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4)) && (puVar4[0x92] != 0)) {
          iVar3 = FUN_00e62200(*puVar4,(float)(int)puVar4[0x91] * 0.16666667);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x24) = 0x3f000000;
          }
        }
        puVar1 = puVar4 + 0x91;
        iVar3 = FUN_00e58980((int *)param_1,(int *)puVar4);
        *puVar1 = *puVar1 - iVar3;
        puVar4 = local_88 + 1;
        if (-1 < (int)*puVar1) {
          puVar4 = puVar1;
        }
        *puVar1 = *puVar4;
        FUN_00e576f0(*param_1);
        local_a0 = local_a0 + 1;
      } while (local_a0 < local_90);
    }
    FUN_00e58890(*param_1,*param_3,param_2);
    FUN_00e82130((int *)local_88);
  }
  return;
}
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e71980 @ 0x00e71980 (SporeApp(V2).c:1662576) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71980_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int in_EAX;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  void *this;
  uint *unaff_ESI;
  float10 fVar4;
  float fVar5;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((unaff_ESI[0x3f] == 0) || (*(char *)((int)unaff_ESI + 0x112) != '\0')) {
    unaff_ESI[0x56] = 0;
    return;
  }
  fVar4 = FUN_00e696a0(in_EAX,unaff_ESI[0x3f]);
  local_10 = (float)fVar4;
  fVar4 = FUN_00e695f0(in_EAX,unaff_ESI[0x3f]);
  local_4 = (float)fVar4;
  if (local_10 != -1.0) {
    fVar4 = FUN_00e69740(in_EAX,unaff_ESI[0x3f]);
    local_c = (float)fVar4;
    fVar4 = FUN_00e69480((int *)unaff_ESI,in_EAX,'\0');
    local_14 = (float)fVar4;
    if ((float)unaff_ESI[0x56] <= 0.0) {
      if ((0.0 <= (float)unaff_ESI[0x57]) && (0.0 < local_c)) {
        local_8 = (float)unaff_ESI[0x57] - param_1;
        unaff_ESI[0x57] = (uint)local_8;
        if (local_8 < 1.0) {
          if (0.0 < local_8) {
            fVar5 = 0.25;
            goto LAB_00e71a9c;
          }
          unaff_ESI[0x57] = 0;
          goto LAB_00e71b6d;
        }
      }
    }
    else {
      local_8 = (float)unaff_ESI[0x56] - param_1;
      unaff_ESI[0x56] = (uint)local_8;
      if (1.0 <= local_8) {
        return;
      }
      if (0.0 < local_8) {
        fVar5 = 0.1;
LAB_00e71a9c: ;
        uVar1 = FUN_00e507d0(local_8,fVar5);
        if (((char)uVar1 != '\0') && (unaff_ESI[0x92] != 0)) {
          *(undefined1 *)((int)unaff_ESI + 0x18a) = 1;
          unaff_ESI[0x58] = (uint)local_14;
          return;
        }
        *(undefined1 *)((int)unaff_ESI + 0x18a) = 0;
        return;
      }
      unaff_ESI[0x56] = 0;
      unaff_ESI[0x57] = (uint)local_c;
    }
    if (unaff_ESI[0x92] == 0) {
      *(undefined1 *)((int)unaff_ESI + 0x18a) = 0;
    }
    else {
      *(undefined1 *)((int)unaff_ESI + 0x18a) = 1;
      unaff_ESI[0x58] = (uint)local_14;
    }
    FUN_00e69190(unaff_ESI,(float)fVar4,(int *)&local_14,(uint *)&local_8,(int *)&local_c,0,0);
    if (local_8 != 0.0) {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),(uint)local_8);
      FUN_00e71520(unaff_ESI,(int)local_14,puVar2);
      iVar3 = FUN_00e573e0(this,(int)unaff_ESI,(int)puVar2);
      if (iVar3 < 2) {
        unaff_ESI[0x56] = (uint)local_4;
        return;
      }
LAB_00e71b6d: ;
      unaff_ESI[0x56] = (uint)local_10;
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71c00 @ 0x00e71c00 (SporeApp(V2).c:1662667) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71c00_ghidra(int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  extern uint LAB_00e71c53();
  float fVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  FUN_00e67cb0(param_1,(int *)local_14);
  iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar5 == 0) {
    piVar3 = (int *)(param_2 + 0x248);
LAB_00e71c48: ;
    if (*piVar3 != -1) goto LAB_00e71c53;
  }
  else if ((iVar5 != 1) && (iVar5 == 2)) {
    piVar3 = (int *)(param_2 + 0x194);
    goto LAB_00e71c48;
  }
  piVar3 = (int *)(param_2 + 0xe0);
LAB_00e71c53: ;
  fVar1 = (float)piVar3[0x10];
  uVar2 = *(uint *)(DAT_016b3c04 + 0x411c);
  uVar4 = FUN_00e67c40(param_1,param_2);
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
  local_20 = *(float *)(iVar5 + 0x4c);
  local_1c = *(undefined4 *)(iVar5 + 0x50);
  local_18 = *(undefined4 *)(iVar5 + 0x54);
  FUN_00e56f80(param_1,&local_20);
  FUN_00e6eec0(param_3,local_14[0],fVar1,uVar4,0);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71ce0 @ 0x00e71ce0 (SporeApp(V2).c:1662707) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71ce0(uint *param_1, uint param_2)
{
  GHIDRA_FRAME(0x820);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
#define local_81c GHIDRA_FVAR(int *, 0x81c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FVAR(int, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  FUN_00743b50(&local_818);
  iVar4 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_818);
  iVar3 = DAT_016b3c04;
  iVar8 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar8 == 0) {
    local_81c = (int *)(iVar4 + 0x248);
LAB_00e71d44: ;
    if (*local_81c != -1) goto LAB_00e71d58;
  }
  else if (iVar8 != 1) {
    if (iVar8 != 2) {
      local_81c = (int *)(iVar4 + 0xe0);
      goto LAB_00e71d58;
    }
    local_81c = (int *)(iVar4 + 0x194);
    goto LAB_00e71d44;
  }
  local_81c = (int *)(iVar4 + 0xe0);
LAB_00e71d58: ;
  pfVar1 = (float *)(local_81c + 10);
  if (((float)local_81c[10] == 0.0) && ((float)local_81c[0xe] == 0.0)) {
    FUN_00e82130(&local_818);
    return;
  }
  pfVar9 = (float *)(local_81c + 0xe);
  if ((float)local_81c[0xe] < *pfVar1 || (float)local_81c[0xe] == *pfVar1) {
    pfVar9 = pfVar1;
  }
  uVar5 = param_1[0xd6];
  if (uVar5 == 0xffffffff) {
    uVar5 = FUN_00e4ee60(pfVar1,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  local_814 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),
                           (*(float *)(&DAT_01483bc8 + uVar5 * 4) / *(float *)(iVar3 + 0x514c)) *
                           *pfVar9 * 0.033333335,(int)local_800,0x200,(undefined4 *)0x0);
  iVar8 = 0;
  if (0 < local_814) {
    do {
      puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar8]);
      uVar7 = FUN_00e57460((int)param_1,(int *)puVar6);
      if (((char)uVar7 != '\0') && (*puVar6 != *param_1)) {
        fVar2 = (float)param_1[0x13] - (float)puVar6[0x13];
        fVar2 = (SQRT(((float)param_1[0x15] - (float)puVar6[0x15]) *
                      ((float)param_1[0x15] - (float)puVar6[0x15]) +
                      ((float)param_1[0x14] - (float)puVar6[0x14]) *
                      ((float)param_1[0x14] - (float)puVar6[0x14]) + fVar2 * fVar2) -
                (float)param_1[0x16]) - (float)puVar6[0x16];
        local_810 = 0.0;
        if (0.0 <= fVar2) {
          local_810 = fVar2;
        }
        if ((float)local_81c[10] <= local_810) {
          if (local_810 < (float)local_81c[0xe]) {
            puVar6[0x8b] = param_2;
            puVar6[0x8c] = local_81c[0xf];
            FUN_00e70bc0(puVar6,param_2);
          }
        }
        else {
          puVar6[0x88] = param_2;
          puVar6[0x87] = local_81c[0xc];
          FUN_00e70950(puVar6,param_2);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_814);
  }
  FUN_00e82130(&local_818);
  return;
}
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71f00 @ 0x00e71f00 (SporeApp(V2).c:1662798) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71f00_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x808);
  extern uint LAB_00e71f66();
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_EDX;
  uint *extraout_EDX_00;
  int iVar5;
#define local_804 GHIDRA_FVAR(int, 0x804)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  FUN_00743b50(&local_804);
  iVar2 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_804);
  iVar1 = DAT_016b3c04;
  iVar4 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar5 = *(int *)(iVar4 + 0x7c);
  if (iVar5 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e71f5b: ;
    if (*piVar3 != -1) goto LAB_00e71f66;
  }
  else if ((iVar5 != 1) && (iVar5 == 2)) {
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e71f5b;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e71f66: ;
  if ((float)piVar3[0xb] != 0.0) {
    if (param_1[0xd6] == -1) {
      FUN_00e4ee60(iVar4,*(int *)(iVar4 + 0x1c));
    }
    piVar3 = FUN_00e52910(iVar2);
    iVar4 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),
                         (*(float *)(&DAT_01483bc8 + extraout_EDX * 4) / *(float *)(iVar1 + 0x514c))
                         * (float)piVar3[0xb] * 0.033333335,(int)local_800,0x200,(undefined4 *)0x0);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        piVar3 = (int *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar5]);
        if ((param_1[0x42] == piVar3[0x42]) && (*piVar3 != *param_1)) {
          piVar3[0x88] = param_2;
          piVar3 = FUN_00e52910(iVar2);
          extraout_EDX_00[0x87] = piVar3[0xd];
          FUN_00e70950(extraout_EDX_00,param_2);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
    FUN_00e82130(&local_804);
    return;
  }
  FUN_00e82130(&local_804);
  return;
}
#undef local_804
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e72060 @ 0x00e72060 (SporeApp(V2).c:1662857) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e72060_ghidra(uint *param_1)
{
  void *this;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  uVar6 = 1;
  *(undefined1 *)((int)param_1 + 0x113) = 1;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar6);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  FUN_00e5c8e0();
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  FUN_00e6d200(puVar1,0,10,puVar1[0x6c]);
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,7,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0x1d;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar2;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x16c) = 1;
    *(undefined1 *)(uVar4 + 0x178) = 1;
    *(undefined1 *)(uVar4 + 0x17c) = 1;
    *(undefined4 *)(uVar4 + 0x18c) = 7;
  }
  *(uint *)(DAT_016b3c0c + 0xe0) = *param_1;
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72200 @ 0x00e72200 (SporeApp(V2).c:1662921)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e72200(int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *this;
  float10 fVar4;
  undefined4 uVar5;
  
  if (param_1 != '\0') {
    *(undefined1 *)(DAT_016b3c04 + 0x51d8) = 1;
    *(char *)(DAT_016b3c04 + 0x51d9) = param_1;
    return;
  }
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  fVar4 = FUN_00e6d200(puVar1,0,9,puVar1[0x6c]);
  uVar5 = *(undefined4 *)(DAT_016b3c04 + 0x411c);
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar4;
  *(float *)(iVar3 + 0x20) = (float)fVar4;
  *(undefined4 *)(iVar3 + 0x24) = 7;
  *(undefined4 *)(iVar3 + 0x28) = uVar5;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  uVar5 = 1;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar5);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar2;
  FUN_00e59500(*(uint *)(DAT_016b3c04 + 0x411c));
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72430 @ 0x00e72430 (SporeApp(V2).c:1663004)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e72430(uint *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar6 = FUN_00e6d200(puVar3,0,0x3d,puVar3[0x6c]);
  uVar1 = *param_1;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(float *)(iVar5 + 0x1c) = (float)fVar6;
  *(uint *)(iVar5 + 0x28) = uVar1;
  *(float *)(iVar5 + 0x20) = (float)fVar6;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0x2a;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  uVar2 = DAT_015a7c58;
  *(undefined4 *)(iVar5 + 0x70) = 0;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0x6c) = uVar2;
  FUN_00e59470(*param_1);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72530 @ 0x00e72530 (SporeApp(V2).c:1663052) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e72530_ghidra(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  uint *puVar1;
  uint *unaff_ESI;
  uint unaff_EDI;
  float10 fVar2;
  
  if ((*(char *)((int)unaff_ESI + 0x113) == '\0') && (*(char *)((int)unaff_ESI + 0x112) == '\0')) {
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    fVar2 = FUN_00e6d200(puVar1,0,unaff_EDI,puVar1[0x6c]);
    FUN_00e51ee0(0x15,(float)fVar2,*unaff_ESI,*param_1,param_2,0xffffffff,unaff_EDI,0,0,0,param_3,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e59640(*unaff_ESI,*param_1,param_2,unaff_EDI,param_3);
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e725c0 @ 0x00e725c0 (SporeApp(V2).c:1663074) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
uint FUN_00e725c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint in_EAX;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *unaff_ESI;
  uint *unaff_EDI;
  float10 fVar8;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  if (*(char *)((int)unaff_ESI + 0x179) != '\0') {
LAB_00e727d8: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if ((*(char *)((int)unaff_ESI + 0x17b) == '\0') && ((char)unaff_EDI[0x5e] == '\0')) {
    in_EAX = FUN_00e57460((int)unaff_EDI,(int *)unaff_ESI);
    if ((char)in_EAX == '\0') {
      puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_EDI);
      fVar8 = FUN_00e6d200(puVar4,0,0xd,puVar4[0x6c]);
      fVar1 = (float)fVar8;
      uVar7 = unaff_ESI[0x42];
      uVar2 = *unaff_EDI;
      uVar3 = *unaff_ESI;
      uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
      iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
      *(uint *)(iVar6 + 0x2c) = uVar3;
      *(uint *)(iVar6 + 0x28) = uVar2;
      *(float *)(iVar6 + 0x1c) = fVar1;
      *(float *)(iVar6 + 0x20) = fVar1;
      *(uint *)(iVar6 + 0x3c) = uVar7;
      *(undefined4 *)(iVar6 + 0x24) = 0x14;
      *(int *)(iVar6 + 0x30) = param_1;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      *(undefined4 *)(iVar6 + 0x38) = 4;
      *(undefined4 *)(iVar6 + 0x40) = 0;
      *(undefined4 *)(iVar6 + 0x44) = 0;
      *(undefined4 *)(iVar6 + 0x48) = DAT_016b3c28;
      *(undefined4 *)(iVar6 + 0x4c) = DAT_016b3c2c;
      *(undefined4 *)(iVar6 + 0x50) = DAT_016b3c30;
      *(undefined4 *)(iVar6 + 0x54) = DAT_016b3c28;
      *(undefined4 *)(iVar6 + 0x58) = DAT_016b3c2c;
      *(undefined4 *)(iVar6 + 0x5c) = DAT_016b3c30;
      *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
      *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
      *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
      *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
      *(undefined4 *)(iVar6 + 0x70) = 0;
      *(undefined1 *)(iVar6 + 0x74) = 0;
      *(undefined4 *)(iVar6 + 0x78) = 0;
      *(undefined4 *)(iVar6 + 4) = 0;
      *(undefined1 *)(iVar6 + 8) = 0;
      iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
      *(float *)(iVar6 + 0x10) = (float)fVar8;
      iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
      *(float *)(iVar6 + 0xc) = fVar1 * 0.125;
      FUN_0040ce80(local_38,(undefined2 *)(unaff_ESI + 0x12));
      FUN_0040efa0((int)local_38);
      FUN_0040ccb0(local_38,(ushort *)(unaff_EDI + 0x12));
      uVar7 = FUN_00e5f450(*unaff_ESI,0xffffffff,*unaff_EDI,local_38,0);
      unaff_ESI[0x5a] = uVar7;
      in_EAX = FUN_00e59710(*unaff_EDI,*unaff_ESI,param_1,fVar1 * 0.125,fVar1);
      goto LAB_00e727d8;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_38
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e727e0 @ 0x00e727e0 (SporeApp(V2).c:1663149) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e727e0_ghidra(int param_1)
{
  float fVar1;
  uint in_EAX;
  uint *puVar2;
  uint *unaff_ESI;
  uint *unaff_EDI;
  float10 fVar3;
  
  if (*(char *)((int)unaff_ESI + 0x179) != '\0') {
LAB_00e728f9: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if ((((*(char *)((int)unaff_ESI + 0x17b) == '\0') && ((char)unaff_EDI[0x5e] == '\0')) &&
      (*(char *)((int)unaff_EDI + 0x113) == '\0')) && (*(char *)((int)unaff_EDI + 0x112) == '\0')) {
    in_EAX = FUN_00e57460((int)unaff_EDI,(int *)unaff_ESI);
    if ((char)in_EAX == '\0') {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_EDI);
      fVar3 = FUN_00e6d200(puVar2,0,0xd,puVar2[0x6c]);
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
      FUN_00e6d200(puVar2,0,0x20,puVar2[0x6c]);
      FUN_00e51ee0(0x13,(float)fVar3,*unaff_EDI,*unaff_ESI,param_1,0,4,unaff_ESI[0x42],0,0,
                   (undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
      fVar1 = (float)fVar3 * 0.125;
      FUN_00e528f0(0,fVar1);
      in_EAX = FUN_00e69c10(*unaff_EDI,*unaff_ESI,param_1,fVar1,0.0);
      goto LAB_00e728f9;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e72910 @ 0x00e72910 (SporeApp(V2).c:1663184) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
uint FUN_00e72910_ghidra(uint *param_1, int param_2)
{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_EAX;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_ESI;
  float10 fVar8;
  
  if (*(char *)((int)unaff_ESI + 0x179) == '\0') {
    if ((*(char *)((int)unaff_ESI + 0x17b) != '\0') || ((char)param_1[0x5e] != '\0')) {
      return in_EAX & 0xffffff00;
    }
    puVar5 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar8 = FUN_00e6d200(puVar5,0,0xd,puVar5[0x6c]);
    fVar1 = (float)fVar8;
    if (unaff_ESI[0xdc] != 0) {
      FUN_00e59200(unaff_ESI[0xdc]);
    }
    uVar2 = unaff_ESI[0x42];
    uVar3 = *param_1;
    uVar4 = *unaff_ESI;
    uVar6 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar6);
    *(uint *)(iVar7 + 0x2c) = uVar4;
    *(uint *)(iVar7 + 0x28) = uVar3;
    *(float *)(iVar7 + 0x1c) = fVar1;
    *(float *)(iVar7 + 0x20) = fVar1;
    *(uint *)(iVar7 + 0x3c) = uVar2;
    *(undefined4 *)(iVar7 + 0x24) = 0x12;
    *(int *)(iVar7 + 0x30) = param_2;
    *(undefined4 *)(iVar7 + 0x34) = 0;
    *(undefined4 *)(iVar7 + 0x38) = 4;
    *(undefined4 *)(iVar7 + 0x40) = 0;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined4 *)(iVar7 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar7 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar7 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar7 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar7 + 0x70) = 0;
    *(undefined1 *)(iVar7 + 0x74) = 0;
    *(undefined4 *)(iVar7 + 0x78) = 0;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined1 *)(iVar7 + 8) = 0;
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar6);
    *(float *)(iVar7 + 0xc) = fVar1 * 0.125;
    in_EAX = FUN_00e69e00(*param_1,*unaff_ESI,param_2,fVar1 * 0.125,0.0);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72ac0 @ 0x00e72ac0 (SporeApp(V2).c:1663248) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e72ac0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  void *this;
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
  FUN_00e6d560();
  FUN_00e59800(0);
  local_4 = (int *)0x0;
  FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),0xa1b0293d,0,&local_4);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))((void *)(local_4), 0);
  }
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e72b40 @ 0x00e72b40 (SporeApp(V2).c:1663275) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e72b40_ghidra(void)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *unaff_ESI;
  float10 fVar6;
  float in_XMM0_Da;
  
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar6 = FUN_00e6d200(puVar3,0,0x1d,puVar3[0x6c]);
  if (fVar6 == (float10)0) {
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    return;
  }
  FUN_00e4eef0(*(int *)(DAT_016b3c04 + 0x5190),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  FUN_00e57170(in_XMM0_Da);
  uVar1 = *unaff_ESI;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(float *)(iVar5 + 0x1c) = (float)fVar6;
  *(float *)(iVar5 + 0x20) = (float)fVar6;
  *(uint *)(iVar5 + 0x28) = uVar1;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0xf;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  uVar2 = DAT_015a7c58;
  *(undefined4 *)(iVar5 + 0x70) = 0;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0x6c) = uVar2;
  FUN_00e599b0();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72c80 @ 0x00e72c80 (SporeApp(V2).c:1663331) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e72c80_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint *puVar2;
  int iVar3;
  float10 fVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((((uVar1 != 0) && (*(char *)(uVar1 + 0x113) != '\x01')) &&
      (*(char *)(uVar1 + 0x112) != '\x01')) &&
     (*(undefined1 *)(DAT_016b3c04 + 0x5169) = 1, *(int *)(DAT_016b3c04 + 0x5158) != 3)) {
    SP_cGameTimeManager_UpdatePauseState();
    *(undefined4 *)(DAT_016b3c04 + 0x5158) = 3;
    FUN_00e53130();
    FUN_00e6d600();
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    if (uVar1 != 0) {
      local_c = *(undefined4 *)(uVar1 + 0xfc);
      local_8 = *(undefined4 *)(uVar1 + 0x100);
      local_4 = *(undefined4 *)(uVar1 + 0x104);
    }
    FUN_00e82c10(&local_c);
    FUN_00e4f660(1);
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    fVar4 = FUN_00e6d200(puVar2,0,0x2e,puVar2[0x6c]);
    uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
    *(float *)(iVar3 + 0x1c) = (float)fVar4;
    *(float *)(iVar3 + 0x20) = (float)fVar4;
    *(undefined4 *)(iVar3 + 0x24) = 0x1f;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    *(undefined1 *)(iVar3 + 0x74) = 0;
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar1;
    FUN_00e59a30();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72e70 @ 0x00e72e70 (SporeApp(V2).c:1663399) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e72e70_ghidra(uint *param_1, int param_2)
{
  uint uVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  pcVar2 = (char *)FUN_00e69f90((int)param_1,param_2);
  if (*pcVar2 != '\x01') {
    *pcVar2 = '\x01';
    puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar6 = FUN_00e6d200(puVar3,0,(param_2 != 6) + 0x3f,puVar3[0x6c]);
    uVar1 = *param_1;
    uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
    *(float *)(iVar5 + 0x1c) = (float)fVar6;
    *(float *)(iVar5 + 0x20) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x24) = 0x27;
    *(uint *)(iVar5 + 0x28) = uVar1;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(int *)(iVar5 + 0x30) = param_2;
    *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined1 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    FUN_00e59af0(*param_1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72fb0 @ 0x00e72fb0 (SporeApp(V2).c:1663450) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e72fb0_ghidra(uint *param_1, int param_2)
{
  uint uVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  pcVar2 = (char *)FUN_00e69f90((int)param_1,param_2);
  if (*pcVar2 != '\x01') {
    *pcVar2 = '\x01';
    puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar6 = FUN_00e6d200(puVar3,0,0x34,puVar3[0x6c]);
    uVar1 = *param_1;
    uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
    *(float *)(iVar5 + 0x1c) = (float)fVar6;
    *(float *)(iVar5 + 0x20) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x24) = 0x28;
    *(uint *)(iVar5 + 0x28) = uVar1;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(int *)(iVar5 + 0x30) = param_2;
    *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined1 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    FUN_00e59af0(*param_1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e730d0 @ 0x00e730d0 (SporeApp(V2).c:1663501) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e730d0(uint param_1, uint param_2, int param_3)
{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar2 == 0) {
    return 0;
  }
  puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  cVar1 = FUN_00e4ff50((int)puVar3);
  if (CONCAT31(extraout_var,cVar1) == 1) {
    uVar4 = FUN_00e72fb0(puVar3,param_3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar4 = FUN_00e72e70(puVar3,param_3);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e73140 @ 0x00e73140 (SporeApp(V2).c:1663529) [regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
uint FUN_00e73140(uint *param_1, uint *param_2, int param_3)
{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint in_EAX;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  
  if ((char)param_1[0x5e] != '\0') {
    return in_EAX & 0xffffff00;
  }
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar8 = FUN_00e6d200(puVar4,0,0x3b,puVar4[0x6c]);
  fVar1 = (float)fVar8;
  if (param_2[0xdc] != 0) {
    FUN_00e59200(param_2[0xdc]);
  }
  uVar2 = *param_1;
  uVar3 = *param_2;
  uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
  *(uint *)(iVar6 + 0x28) = uVar2;
  *(float *)(iVar6 + 0x1c) = fVar1;
  *(float *)(iVar6 + 0x20) = fVar1;
  *(int *)(iVar6 + 0x30) = param_3;
  *(undefined4 *)(iVar6 + 0x24) = 0x29;
  *(uint *)(iVar6 + 0x2c) = uVar3;
  *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x38) = 0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x40) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0;
  *(undefined4 *)(iVar6 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar6 + 0x70) = 0;
  *(undefined1 *)(iVar6 + 0x74) = 0;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined1 *)(iVar6 + 8) = 0;
  iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
  *(float *)(iVar6 + 0xc) = fVar1 * 0.125;
  uVar7 = FUN_00e6a090(*param_1,*param_2,param_3,fVar1 * 0.125,0.0);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e732d0 @ 0x00e732d0 (SporeApp(V2).c:1663589) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e732d0_ghidra(uint *param_1, uint *param_2, int param_3, int param_4, undefined4 *param_5)
{
  uint *puVar1;
  float10 fVar2;
  
  if (((*(char *)((int)param_1 + 0x112) != '\x01') && (*(char *)((int)param_1 + 0x113) != '\x01'))
     && (*(char *)((int)param_1 + 0x17f) == '\0')) {
    puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar2 = FUN_00e6d200(puVar1,0,0x1c,puVar1[0x6c]);
    FUN_00e51ee0(0x26,(float)fVar2,*param_1,*param_2,param_3,param_4,0,0,0,0,param_5,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e59b50(*param_1,param_3,param_5);
    FUN_00e730d0(*param_1,*param_2,param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e73620 @ 0x00e73620 (SporeApp(V2).c:1663697) [ci_lift, code_label, frame]
void FUN_00e73620_ghidra(void *this, int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00e738cb();
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = param_3;
  iVar3 = FUN_00e573e0(this,(int)param_2,(int)param_3);
  piVar4 = FUN_00e679e0(puVar1[0x3f]);
  FUN_00e6d790((float *)&param_3);
  iVar2 = param_5;
  iVar6 = 0;
  if (0 < *piVar4) {
    pfVar5 = (float *)(piVar4 + 5);
    do {
      if (pfVar5[-3] != 1.4013e-45) {
        fVar8 = pfVar5[-2];
        fVar10 = pfVar5[-1];
        fVar11 = *pfVar5;
        fVar7 = fVar8;
        fVar9 = fVar10;
        if ((puVar1[0x12] & 2) != 0) {
          fVar7 = (float)puVar1[0x1a] * fVar10 + (float)puVar1[0x1d] * fVar11 +
                  (float)puVar1[0x17] * fVar8;
          fVar9 = (float)puVar1[0x1b] * fVar10 + (float)puVar1[0x1e] * fVar11 +
                  (float)puVar1[0x18] * fVar8;
          fVar11 = (float)puVar1[0x1c] * fVar10 + (float)puVar1[0x1f] * fVar11 +
                   (float)puVar1[0x19] * fVar8;
        }
        fVar8 = (float)puVar1[0x16];
        local_4 = (float)puVar1[0x15] + fVar8 * fVar11;
        fVar13 = (float)puVar1[0x13] + fVar8 * fVar7;
        fVar10 = pfVar5[10] * (float)puVar1[0x16];
        fVar7 = (float)puVar1[0x14] + fVar8 * fVar9;
        fVar12 = local_4 - local_28;
        fVar11 = fVar13 - local_30;
        fVar9 = fVar7 - local_2c;
        fVar8 = fVar12 * fVar12 + fVar11 * fVar11 + fVar9 * fVar9;
        if (1.5258789e-05 <= fVar8) {
          fVar8 = SQRT(fVar8);
          local_48 = (fVar10 + ghidra_p2f((void *)(param_3))) - fVar8;
          if (local_48 < 0.0) goto LAB_00e738cb;
          fVar10 = ghidra_p2f((void *)(param_3)) - fVar10;
          fVar8 = 1.0 / fVar8;
          local_24 = fVar8 * fVar11;
          local_1c = fVar8 * fVar12;
          local_20 = fVar8 * fVar9;
          local_18 = (local_30 + fVar13 + local_24 * fVar10) * 0.5;
          local_14 = (fVar7 + local_2c + local_20 * fVar10) * 0.5;
          local_10 = (local_28 + local_4 + local_1c * fVar10) * 0.5;
        }
        else {
          local_48 = fVar10 + ghidra_p2f((void *)(param_3));
        }
        FUN_00e6a3f0(param_1,&local_18,(int *)&local_24,local_48,param_2,*(int *)(param_4 + 0xb4),
                     0xc,-1,puVar1,*(int *)(iVar2 + 0xb4),*(uint *)(iVar2 + 0xb0),iVar3,
                     (int)pfVar5[-3],iVar6);
      }
LAB_00e738cb: ;
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 0x12;
    } while (iVar6 < *piVar4);
  }
  return;
}
#undef local_48
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00e738f0 @ 0x00e738f0 (SporeApp(V2).c:1663788) [ci_lift, code_label, frame]
void FUN_00e738f0_ghidra(void *this, int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00e73b96();
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = param_2;
  iVar3 = FUN_00e573e0(this,(int)param_2,(int)param_3);
  piVar4 = FUN_00e679e0(puVar1[0x3f]);
  FUN_00e6d790((float *)&param_2);
  iVar2 = param_5;
  iVar6 = 0;
  if (0 < *piVar4) {
    pfVar5 = (float *)(piVar4 + 5);
    do {
      if (pfVar5[-3] != 1.4013e-45) {
        fVar8 = pfVar5[-2];
        fVar10 = pfVar5[-1];
        fVar11 = *pfVar5;
        fVar7 = fVar8;
        fVar9 = fVar10;
        if ((puVar1[0x12] & 2) != 0) {
          fVar7 = (float)puVar1[0x1a] * fVar10 + (float)puVar1[0x1d] * fVar11 +
                  (float)puVar1[0x17] * fVar8;
          fVar9 = (float)puVar1[0x1b] * fVar10 + (float)puVar1[0x1e] * fVar11 +
                  (float)puVar1[0x18] * fVar8;
          fVar11 = (float)puVar1[0x1c] * fVar10 + (float)puVar1[0x1f] * fVar11 +
                   (float)puVar1[0x19] * fVar8;
        }
        fVar8 = (float)puVar1[0x16];
        fVar12 = pfVar5[10] * (float)puVar1[0x16];
        fVar13 = (float)puVar1[0x13] + fVar8 * fVar7;
        local_4 = (float)puVar1[0x15] + fVar8 * fVar11;
        fVar11 = local_28 - local_4;
        fVar7 = (float)puVar1[0x14] + fVar8 * fVar9;
        fVar10 = local_30 - fVar13;
        fVar9 = local_2c - fVar7;
        fVar8 = fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9;
        if (1.5258789e-05 <= fVar8) {
          fVar8 = SQRT(fVar8);
          local_40 = (fVar12 + ghidra_p2f((void *)(param_2))) - fVar8;
          if (local_40 < 0.0) goto LAB_00e73b96;
          fVar8 = 1.0 / fVar8;
          fVar12 = fVar12 - ghidra_p2f((void *)(param_2));
          local_24 = fVar8 * fVar10;
          local_1c = fVar8 * fVar11;
          local_20 = fVar8 * fVar9;
          local_18 = (local_30 + fVar13 + local_24 * fVar12) * 0.5;
          local_14 = (fVar7 + local_2c + local_20 * fVar12) * 0.5;
          local_10 = (local_28 + local_4 + local_1c * fVar12) * 0.5;
        }
        else {
          local_40 = fVar12 + ghidra_p2f((void *)(param_2));
        }
        FUN_00e6a3f0(param_1,&local_18,(int *)&local_24,local_40,puVar1,*(int *)(param_4 + 0xb4),
                     (int)pfVar5[-3],iVar6,param_3,*(int *)(iVar2 + 0xb4),*(uint *)(iVar2 + 0xb0),
                     iVar3,0xc,-1);
      }
LAB_00e73b96: ;
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 0x12;
    } while (iVar6 < *piVar4);
  }
  return;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00e73bb0 @ 0x00e73bb0 (SporeApp(V2).c:1663879) [ci_lift, frame]
void FUN_00e73bb0_ghidra(int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *this;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = param_2;
  FUN_00e6d790(&local_20);
  puVar2 = param_3;
  FUN_00e6d790((float *)&param_2);
  fVar9 = local_18 - local_c;
  fVar10 = local_14 - local_8;
  fVar8 = local_10 - local_4;
  local_1c = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
  if (1.5258789e-05 <= local_1c) {
    local_1c = SQRT(local_1c);
    fVar6 = (ghidra_p2f((void *)(param_2)) + local_20) - local_1c;
    if (fVar6 < 0.0) {
      return;
    }
    fVar7 = 1.0 / local_1c;
    local_20 = local_20 - ghidra_p2f((void *)(param_2));
    local_10 = local_4 + local_10;
    local_18 = local_c + local_18;
    local_14 = local_8 + local_14;
    local_c = fVar7 * fVar9;
    local_4 = fVar7 * fVar8;
    local_8 = fVar7 * fVar10;
    local_18 = (local_18 + local_c * local_20) * 0.5;
    local_14 = (local_14 + local_8 * local_20) * 0.5;
    local_10 = (local_10 + local_4 * local_20) * 0.5;
    local_20 = fVar6;
  }
  else {
    local_20 = ghidra_p2f((void *)(param_2)) + local_20;
    local_4 = fVar8;
  }
  iVar4 = FUN_00e573e0(this,(int)puVar1,(int)puVar2);
  iVar3 = param_5;
  if (puVar1[0x3f] != 0) {
    piVar5 = FUN_00e679e0(puVar1[0x3f]);
    FUN_00e73390(param_1,puVar1,*(int *)(param_4 + 0xb4),*piVar5,(int)(piVar5 + 1),puVar2,
                 *(int *)(iVar3 + 0xb4),*(uint *)(iVar3 + 0xb0),iVar4);
  }
  FUN_00e6a3f0(param_1,&local_18,(int *)&local_c,local_20,puVar1,*(int *)(param_4 + 0xb4),0xc,-1,
               puVar2,*(int *)(iVar3 + 0xb4),*(uint *)(iVar3 + 0xb0),iVar4,0xc,-1);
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

// FUN_00e73dd0 @ 0x00e73dd0 (SporeApp(V2).c:1663947)
void FUN_00e73dd0(int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  if ((param_3[0x92] != 0) && (param_3[0x3f] != 0)) {
    if ((param_2[0x92] != 0) && (param_2[0x3f] != 0)) {
      FUN_00e6ad80(param_3,param_1,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00e73620(param_3,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((param_2[0x92] != 0) && (param_2[0x3f] != 0)) {
    FUN_00e738f0(param_3,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_00e73bb0(param_1,param_2,param_3,param_4,param_5);
  return;
}

// FUN_00e73e50 @ 0x00e73e50 (SporeApp(V2).c:1663968) [frame]
#undef DAT_01550ad4
#undef DAT_016b3c04
#define DAT_01550ad4 (*(undefined4 *)GIMG(0x1550ad4))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e73e50(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float fVar1;
  void *this;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(float *)(DAT_016b3c04 + 0x514c) == *(float *)(DAT_016b3c04 + 0x5150)) {
    DAT_01550ad4 = 1;
    return;
  }
  DAT_01550ad4 = 0;
  local_8 = *(float *)(DAT_016b3c04 + 0x514c) * 0.6931472;
  local_4 = *(float *)(DAT_016b3c04 + 0x5150) * 0.6931472;
  FUN_00e50a10(&local_8,(float *)(DAT_016b3c04 + 0x5154),local_4,1.0,param_1 * 0.75);
  fVar2 = (float10)local_8;
  fVar4 = (float10)1.4426950408889634 * fVar2;
  fVar3 = ROUND(fVar4);
  fVar4 = (float10)f2xm1(fVar4 - fVar3);
  fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
  local_8 = (float)fVar3;
  if (fVar2 == (float10)local_4) {
    local_8 = *(float *)(DAT_016b3c04 + 0x5150);
  }
  fVar1 = *(float *)(DAT_016b3c04 + 0x514c);
  *(float *)(DAT_016b3c04 + 0x514c) = local_8;
  FUN_00e6db70(this,local_8 / fVar1);
  FUN_00e5f360();
  return;
}
#undef local_8
#undef local_4
#undef DAT_01550ad4
#undef DAT_016b3c04
#define DAT_01550ad4 (*(int *)GIMG(0x1550ad4))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e73f60 @ 0x00e73f60 (SporeApp(V2).c:1664005) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e73f60_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00e64e10();
  FUN_00e63560();
  FUN_00e55080();
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  local_68 = 0.0;
  if (uVar1 == 0) {
    local_50 = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
    local_4c = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
    local_48 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
    fVar12 = FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),&local_50);
    local_60 = (float)fVar12;
    local_64 = (int *)0x0;
    local_5c = 0;
    if (*(int *)(DAT_016b3c04 + 0x5158) != 4) {
      fVar14 = (float)*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c) * 0.001;
      local_58 = 0x3f800000;
      local_50 = 0.0;
      if (0.0 <= fVar14) {
        local_50 = fVar14;
      }
      if (1.0 <= local_50) {
        local_50 = 1.0;
      }
    }
    FUN_00e82690();
  }
  else {
    fVar14 = SQRT(*(float *)(uVar1 + 0x90) * *(float *)(uVar1 + 0x90) +
                  *(float *)(uVar1 + 0x94) * *(float *)(uVar1 + 0x94) +
                  *(float *)(uVar1 + 0x98) * *(float *)(uVar1 + 0x98)) * 0.125;
    fVar13 = 0.0;
    if (0.0 <= fVar14) {
      fVar13 = fVar14;
    }
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    piVar2 = (int *)(DAT_016b3c08 + 0x161f0);
    *(float *)(DAT_016b3c08 + 0x161f4 + *(int *)(DAT_016b3c08 + 0x161f0) * 4) = fVar13;
    *piVar2 = *piVar2 + 1;
    uVar9 = *(uint *)(DAT_016b3c08 + 0x161f0) & 0x80000003;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(DAT_016b3c08 + 0x161f0) = uVar9;
    local_50 = (*(float *)(uVar1 + 0x58) - 0.5) * 0.6666667;
    local_68 = (*(float *)(DAT_016b3c08 + 0x161f4) + *(float *)(DAT_016b3c08 + 0x161f8) +
                *(float *)(DAT_016b3c08 + 0x161fc) + *(float *)(DAT_016b3c08 + 0x16200)) * 0.25;
    local_60 = 0.0;
    local_5c = 0x3f800000;
    if (local_50 <= 0.0) {
      local_50 = 0.0;
    }
    if (1.0 <= local_50) {
      local_50 = 1.0;
    }
    FUN_00e826b0(*(int *)(DAT_016b3c08 + 0x16208),0xf03e3ddf,local_50);
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) {
        local_50 = *(float *)(DAT_016b3c0c + 0x48);
        local_4c = *(float *)(DAT_016b3c0c + 0x4c);
        local_48 = *(float *)(DAT_016b3c0c + 0x50);
      }
      else {
        local_50 = *(float *)(uVar1 + 0x4c);
        local_4c = *(float *)(uVar1 + 0x50);
        local_48 = *(float *)(uVar1 + 0x54);
      }
      local_10 = 0;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      local_38 = local_50;
      local_30 = local_4c;
      local_28 = local_48;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x52d9bab,&local_40,0);
      FUN_00421cf0(&local_40);
    }
    iVar3 = *(int *)(uVar1 + 0x18c);
    if ((((iVar3 != 7) && (iVar3 != 8)) && (iVar3 != 9)) && (iVar3 != 10)) {
      FUN_00e5bfa0();
    }
    FUN_00e82690();
    fVar12 = FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),(float *)(uVar1 + 0x4c));
    local_60 = (float)fVar12;
    local_64 = (int *)ghidra_f2p(((float)*(int *)(uVar1 + 0x244) * 0.16666667));
    if (*(char *)(DAT_016b3c04 + 0x4120) == '\0') {
      local_5c = 0;
    }
    else {
      local_5c = 0x3f800000;
    }
  }
  local_58 = 0x3f800000;
  local_50 = 0.0;
  if (0.0 <= local_60 * 0.1) {
    local_50 = local_60 * 0.1;
  }
  if (1.0 <= local_50) {
    local_50 = 1.0;
  }
  FUN_00e82690();
  FUN_00e82690();
  FUN_00e82690();
  FUN_00e82690();
  if (*(int *)(DAT_016b3c04 + 0x51b4) == 3) {
    FUN_00e5be80();
  }
  FUN_00e82690();
  uStack_6c = FUN_00e31100();
  this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&uStack_6c);
  while (this != (void *)0x0) {
    puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)((int)this + 0xc));
    iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    if (iVar3 == 1000) {
      piVar2 = &DAT_01483e58;
    }
    else {
      iVar10 = 0;
      if (-1 < iVar3) {
        piVar2 = &DAT_01483c2c;
        do {
          piVar2 = piVar2 + 7;
          iVar10 = iVar10 + 1;
        } while (*piVar2 <= iVar3);
      }
      piVar2 = &DAT_01483c0c + iVar10 * 7;
    }
    uVar1 = puVar4[0xd6];
    if (uVar1 == 0xffffffff) {
      if (iVar3 == 1000) {
        puVar5 = &DAT_01483e58;
      }
      else {
        iVar10 = 0;
        if (-1 < iVar3) {
          piVar8 = &DAT_01483c2c;
          do {
            piVar8 = piVar8 + 7;
            iVar10 = iVar10 + 1;
          } while (*piVar8 <= iVar3);
        }
        puVar5 = &DAT_01483c0c + iVar10 * 7;
      }
      uVar1 = *puVar5;
    }
    uVar9 = puVar4[0xd7];
    uVar15 = puVar4[99];
    iVar3 = (uVar1 - *piVar2) + 2;
    uVar1 = puVar4[0x93];
    puVar5 = puVar4 + 0x30;
    fVar12 = FUN_00e6d6d0((int)puVar4);
    FUN_00e62b80(this,(ushort *)(puVar4 + 0x12),puVar4[0x28],(float)puVar4[0x20],(float)fVar12,
                 (ushort *)puVar5,uVar15,uVar1,iVar3,uVar9);
    uVar1 = puVar4[0xd6];
    if (uVar1 == 0xffffffff) {
      iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      if (iVar3 == 1000) {
        puVar5 = &DAT_01483e58;
      }
      else {
        iVar10 = 0;
        if (-1 < iVar3) {
          piVar2 = &DAT_01483c2c;
          do {
            piVar2 = piVar2 + 7;
            iVar10 = iVar10 + 1;
          } while (*piVar2 <= iVar3);
        }
        puVar5 = &DAT_01483c0c + iVar10 * 7;
      }
      uVar1 = *puVar5;
    }
    FUN_00e4f860((int)this,uVar1);
    if (puVar4[0x92] == 0) {
      local_68 = 0.0;
    }
    else if (puVar4[0x3f] == 0) {
      local_68 = 0.0;
    }
    else {
      iVar3 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
      local_68 = *(float *)(iVar3 + 0x24);
      if (local_68 != 0.0) {
        if ((puVar4[0x92] != 0) && (puVar4[0x3f] != 0)) {
          FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
        }
        uVar1 = FUN_00e50620();
        if ((char)uVar1 != '\0') {
          if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
            puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
          }
          else {
            puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
          }
          local_64 = (int *)0x0;
          (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), local_58,local_58 >> 0x1f,&local_64);
          if (local_64 != (int *)0x0) {
            (**(code **)(*local_64 + 8))((void *)(local_64), 0);
            iVar3 = 0;
            if (puVar4[0x92] != 0) {
              if (puVar4[0x3f] == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
                iVar3 = *(int *)(iVar3 + 0x24);
              }
            }
            FUN_00e833f0(local_64,iVar3,puVar4[0x5d]);
            if (local_64 != (int *)0x0) {
              (**(code **)(*local_64 + 4))((void *)(local_64));
            }
          }
        }
      }
    }
    if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
      puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
    }
    else {
      puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
    }
    piVar2 = (int *)*puVar6;
    puVar5 = puVar4 + 0x3f;
    if (puVar4[0x3f] != 0) {
      local_60 = 1.0;
      iVar3 = FUN_00e57340((int)puVar4);
      if (iVar3 < 2) {
        local_60 = 0.25;
      }
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa0),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x66],0x2c34420c);
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa4),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x67],0xa6d4590b);
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa8),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x65],0x44894cd7);
    }
    if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
      uVar7 = FUN_00e6b500(puVar4);
      if ((char)uVar7 == '\0') {
        if (*(int **)((int)this + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
          (**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
          *(undefined4 *)((int)this + 0x98) = 0;
        }
      }
      else {
        if (*(int *)((int)this + 0x98) == 0) {
          FUN_00628450(piVar2,0xb71008db,0,(int)this + 0x98);
          (**(code **)(**(int **)((int)this + 0x98) + 8))((void *)(*(int *)((int)this + 0x98)), 0);
        }
        (**(code **)(**(int **)((int)this + 0x98) + 0x18))((void *)(*(int *)((int)this + 0x98)), puVar4 + 0x12);
      }
    }
    FUN_00e6b9b0(piVar2,(int *)((int)this + 0x60),ghidra_p2f((void *)(puVar4)),puVar4[100]);
    FUN_00e6bc10(piVar2,(int *)((int)this + 100),(int *)puVar5,(int)local_68,(int *)(puVar4 + 0x12),
                 (int *)(uint)*(byte *)((int)puVar4 + 0x18a),(float)puVar4[0x58]);
    if (*puVar5 == 0) {
      local_5c = 0;
    }
    else {
      piVar8 = FUN_00e679e0(*puVar5);
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        if (piVar8[0x486] < 3) {
          local_5c = 1;
        }
        else {
          local_5c = (4 < piVar8[0x486]) + 2;
        }
      }
      else {
        local_5c = 1;
      }
    }
    cVar11 = *puVar4 == *(uint *)(DAT_016b3c04 + 0x411c);
    iVar3 = FUN_00e57340((int)puVar4);
    FUN_00e6bf30(piVar2,(int *)((int)this + 0x78),(int *)puVar4,(int *)puVar5,
                 (ushort *)(puVar4 + 0x30),local_5c,(char)puVar4[0x6b],iVar3 < 2,cVar11);
    FUN_00e63bf0((int *)puVar4,piVar2,(int *)((int)this + 0x9c),(ushort *)(puVar4 + 0x12),
                 *(char *)((int)puVar4 + 0x18b));
    FUN_00e51990((int)puVar4,(int)this);
    uStack_54 = CONCAT31(GHIDRA_PART(uint3, uStack_54, 1),*puVar4 == *(uint *)(DAT_016b3c04 + 0x51b0));
    if (*puVar5 == 0) {
      iVar3 = -1;
    }
    else {
      piVar8 = FUN_00e679e0(*puVar5);
      iVar3 = piVar8[0x4a3];
    }
    puVar5 = puVar4 + 0x12;
    FUN_00e61050(piVar2,(int *)((int)this + 0x8c),puVar5,(int)local_68,iVar3,(char)uStack_54);
    FUN_00e67510(piVar2,(int *)((int)this + 0x90),(ushort *)(puVar4 + 0x30),puVar5,(int)local_68,6,
                 (char)puVar4[0xe4]);
    FUN_00e67510(piVar2,(int *)((int)this + 0x94),(ushort *)(puVar4 + 0x30),puVar5,(int)local_68,7,
                 *(char *)((int)puVar4 + 0x391));
    FUN_00e660e0((int)puVar4,(int)this);
    this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&uStack_6c);
  }
  FUN_00e6c330();
  FUN_00e63ac0((int *)(DAT_016b3c08 + 0x161dc));
  FUN_00e831a0((undefined4 *)(DAT_016b3c08 + 0x40),*(int *)(DAT_016b3c04 + 0x4108) + 0x1c210,
               *(int *)(DAT_016b3c04 + 0x4108) + 0x1bd60);
  return;
}
#undef uStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef uStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_10
#undef local_8
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e750c0 @ 0x00e750c0 (SporeApp(V2).c:1664598) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e750c0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = FUN_00e4ce40(&local_4);
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x48) = *param_1;
  *(float *)(iVar5 + 0x4c) = param_1[1];
  *(float *)(iVar5 + 0x50) = param_1[2];
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x54) = *param_1;
  *(float *)(iVar5 + 0x58) = param_1[1];
  *(float *)(iVar5 + 0x5c) = param_1[2];
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x60) = *param_1;
  *(float *)(iVar5 + 100) = param_1[1];
  *(float *)(iVar5 + 0x68) = param_1[2];
  *(undefined4 *)(DAT_016b3c0c + 0xb8) = 0;
  *(undefined4 *)(DAT_016b3c0c + 0xbc) = 0x3f800000;
  *(undefined4 *)(DAT_016b3c0c + 0x88) = 2;
  uVar3 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),param_1,0,*(uint **)(iVar2 + 0x34),-1,param_2
                       ,0.0,1.4013e-45,(undefined4 *)0x0,0);
  *(uint *)(DAT_016b3c04 + 0x411c) = uVar3;
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar5 + 0xc) == 1) {
    *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(iVar5 + 0x18);
  }
  else {
    if (*(int *)(iVar5 + 0x10) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0xfc);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x100);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar2 + 0x104);
    }
    else {
      *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(iVar5 + 0x18);
    }
    FUN_00e829a0();
  }
  piVar4 = FUN_00e679e0(*(int *)(iVar2 + 0xfc));
  iVar2 = 0;
  FUN_00743b50(&param_1);
  iVar5 = FUN_00e4ce40(&param_1);
  iVar5 = *(int *)(iVar5 + 0xe4);
  FUN_00e82130((int *)&param_1);
  if (iVar5 == 1) {
    iVar2 = 2;
  }
  piVar1 = *(int **)(DAT_016b3c08 + 0x160);
  puVar6 = (undefined4 *)(DAT_016b3c08 + 0x160);
  if (iVar2 < piVar4[0x48c]) {
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),0xcd13c457,0,puVar6);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = EA_Hash_FNV1_String8((byte *)"cell_dof_distort_blind",0x811c9dc5,1);
    FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),uVar3,0,puVar6);
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x160) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x160)), 1);
  FUN_00e82130((int *)&stack0xfffffff8);
  return;
}
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e75b80 @ 0x00e75b80 (SporeApp(V2).c:1664935) [vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e75b80(void)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x44827b8,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
  FUN_00e53660(2,'\0');
  iVar3 = 0;
  pvVar2 = (void *)FUN_00b3d410();
  FUN_00e44200(pvVar2,iVar3);
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),1);
  iVar3 = FUN_00b3d400();
  if (iVar3 != 0) {
    uVar4 = 1;
    pvVar2 = (void *)FUN_00b3d400();
    FUN_00e14c10(pvVar2,uVar4);
  }
  if (*(int *)(DAT_016b3c04 + 0x5158) == 5) {
    FUN_00e72c80();
    return;
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e75c30 @ 0x00e75c30 (SporeApp(V2).c:1664971)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
uint FUN_00e75c30(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar6 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  puVar7 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((puVar6 != (uint *)0x0) && (puVar7 != (uint *)0x0)) {
    FUN_00e82690();
    *(undefined1 *)(puVar6 + 0x5f) = 1;
    *(undefined1 *)((int)puVar6 + 0x17b) = 1;
    *(undefined1 *)((int)puVar6 + 0x17f) = 1;
    *(undefined1 *)(puVar6 + 0x5e) = 1;
    *(undefined1 *)((int)puVar6 + 0x17a) = 1;
    *(undefined1 *)((int)puVar6 + 0x17e) = 1;
    *(undefined1 *)(puVar6 + 0x62) = 1;
    *(undefined1 *)(puVar6 + 0x5b) = 1;
    *(undefined1 *)((int)puVar6 + 0x189) = 1;
    puVar6[0x5c] = *puVar7;
    *(undefined1 *)(puVar7 + 0x5f) = 1;
    *(undefined1 *)((int)puVar7 + 0x17b) = 1;
    *(undefined1 *)((int)puVar7 + 0x17f) = 1;
    *(undefined1 *)(puVar7 + 0x5e) = 1;
    *(undefined1 *)((int)puVar7 + 0x17a) = 1;
    *(undefined1 *)((int)puVar7 + 0x17e) = 1;
    *(undefined1 *)(puVar7 + 0x62) = 1;
    *(undefined1 *)(puVar7 + 0x5b) = 1;
    *(undefined1 *)((int)puVar7 + 0x189) = 1;
    puVar7[0x5c] = *puVar6;
    FUN_00e68170((int)puVar6);
    FUN_00e61e20((int)puVar6,1.0,param_1);
    FUN_00e68170((int)puVar7);
    FUN_00e61e20((int)puVar7,1.0,param_1);
    if (4.0 < SQRT(((float)puVar7[0x15] - (float)puVar6[0x15]) *
                   ((float)puVar7[0x15] - (float)puVar6[0x15]) +
                   ((float)puVar7[0x14] - (float)puVar6[0x14]) *
                   ((float)puVar7[0x14] - (float)puVar6[0x14]) +
                   ((float)puVar7[0x13] - (float)puVar6[0x13]) *
                   ((float)puVar7[0x13] - (float)puVar6[0x13]))) {
      FUN_00e6f800((int)puVar7,*puVar6,param_1,1.0,1.0,8,0,'\0');
      FUN_00e6f800((int)puVar6,*puVar7,param_1,1.0,1.0,8,0,'\0');
    }
    puVar6[99] = 0x41;
    puVar7[99] = 0x42;
    *(undefined1 *)(DAT_016b3c0c + 0xe4) = 1;
    iVar5 = DAT_016b3c0c;
    fVar1 = (float)puVar6[0x14];
    fVar2 = (float)puVar7[0x14];
    fVar3 = (float)puVar6[0x15];
    fVar4 = (float)puVar7[0x15];
    *(float *)(DAT_016b3c0c + 0xe8) =
         (float)puVar6[0x13] + ((float)puVar7[0x13] - (float)puVar6[0x13]) * 0.5;
    *(float *)(iVar5 + 0xec) = fVar1 + (fVar2 - fVar1) * 0.5;
    *(float *)(iVar5 + 0xf0) = fVar3 + (fVar4 - fVar3) * 0.5;
    iVar5 = DAT_016b3c0c;
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40400000;
    *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 1;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return (uint)puVar7 & 0xffffff00;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e75ea0 @ 0x00e75ea0 (SporeApp(V2).c:1665041)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e75ea0(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  float10 fVar6;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (((((uVar1 != 0) && (uVar2 != 0)) && (*(char *)(uVar1 + 0x112) == '\0')) &&
      ((*(char *)(uVar1 + 0x113) == '\0' && (*(char *)(uVar2 + 0x112) == '\0')))) &&
     ((*(char *)(uVar2 + 0x113) == '\0' &&
      ((*(char *)(uVar1 + 0x188) == '\0' && (*(char *)(uVar2 + 0x188) == '\0')))))) {
    iVar3 = FUN_00e51690(uVar2);
    iVar4 = FUN_00e51690(uVar1);
    if (iVar4 == iVar3) {
      if (*(int *)(DAT_016b3c04 + 0x51b4) == 3) {
        fVar6 = FUN_00e52b70();
        *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar6;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xb0) = 3;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xbc) = 0x40a00000;
        *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
        *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
      }
      FUN_00e4f660(1);
      puVar5 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
      fVar6 = FUN_00e6d200(puVar5,0,0x41,puVar5[0x6c]);
      puVar5 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
      FUN_00e6d200(puVar5,0,0x42,puVar5[0x6c]);
      uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
      iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
      *(float *)(iVar3 + 0x1c) = (float)fVar6;
      *(float *)(iVar3 + 0x20) = (float)fVar6;
      *(undefined4 *)(iVar3 + 0x24) = 0x2d;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
      *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
      *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
      *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
      *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
      *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
      *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
      *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
      *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
      *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
      *(undefined4 *)(iVar3 + 0x70) = 0;
      *(undefined1 *)(iVar3 + 0x74) = 0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined1 *)(iVar3 + 8) = 0;
      *(uint *)(DAT_016b3c04 + 0x5194) = uVar1;
      FUN_00e75c30(0.0);
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e760f0 @ 0x00e760f0 (SporeApp(V2).c:1665110) [ci_lift, frame]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
void FUN_00e760f0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  if (uVar1 == 0) {
    FUN_00e5cae0();
    FUN_00e53e30(&local_18,(float *)&DAT_016b3c88,&local_c);
    FUN_00743b50(&local_20);
    iVar2 = FUN_00e4ce40(&local_20);
    local_1c = *(float *)(iVar2 + 0x110);
    FUN_00e82130(&local_20);
    local_18 = local_c * local_1c + local_18;
    local_14 = local_8 * local_1c + local_14;
    local_10 = local_4 * local_1c + local_10;
    iVar2 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    iVar9 = 0;
    puVar8 = (undefined4 *)0x0;
    fVar7 = 1.4013e-45;
    fVar6 = 0.0;
    fVar5 = 1.0;
    puVar3 = (uint *)SP_StaticResourceHandle(0x1a);
    iVar2 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),&local_18,0,puVar3,iVar2,fVar5,fVar6,fVar7,
                         puVar8,iVar9);
    *(int *)(DAT_016b3c04 + 0x51d4) = iVar2;
  }
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  fVar4 = FUN_00e6d200(puVar3,0,0x43,puVar3[0x6c]);
  local_1c = (float)fVar4;
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
  *(undefined4 *)(iVar2 + 0x1c) = 0x41000000;
  *(undefined4 *)(iVar2 + 0x20) = 0x41000000;
  *(undefined4 *)(iVar2 + 0x24) = 0x2e;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar2 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar2 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar2 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined1 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
  *(float *)(iVar2 + 0xc) = local_1c;
  FUN_00e53d50(0.0,local_1c);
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
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e76320 @ 0x00e76320 (SporeApp(V2).c:1665193) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e76320_ghidra(void)
{
  if (((*(char *)(DAT_016b3c0c + 0x936) == '\0') && (*(float *)(DAT_016b3c04 + 0x51cc) <= 0.0)) &&
     (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) != '\0')) {
    FUN_00e760f0();
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e76660 @ 0x00e76660 (SporeApp(V2).c:1665317)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e76660(int *param_1, int param_2, float *param_3)
{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  puVar1 = (uint *)SP_StaticResourceHandle(3);
  puVar2 = (uint *)SP_StaticResourceHandle(4);
  if (*param_1 != *(int *)(DAT_016b3c04 + 0x411c)) {
    puVar1 = puVar2;
  }
  iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar5 == 1000) {
    piVar3 = &DAT_01483e58;
  }
  else {
    iVar7 = 0;
    if (-1 < iVar5) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar7 = iVar7 + 1;
      } while (*piVar3 <= iVar5);
    }
    piVar3 = &DAT_01483c0c + iVar7 * 7;
  }
  uVar4 = FUN_00e76480(puVar1,param_1[0xd7],*piVar3,param_3,(float *)&DAT_016b3c28,&DAT_015a7c4c,0,
                       0.0,0.0,0.75,-5);
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar4);
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    *(undefined1 *)(iVar5 + 0x110) = 1;
  }
  param_1 = (int *)0x0;
  if (param_2 == 1) {
    param_1 = (int *)0x40400000;
  }
  else if (param_2 == 2) {
    param_1 = (int *)0x40a00000;
  }
  else if (param_2 == 3) {
    param_1 = (int *)0x40e00000;
  }
  uVar6 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar6);
  *(int **)(iVar5 + 0x1c) = param_1;
  *(int **)(iVar5 + 0x20) = param_1;
  *(undefined4 *)(iVar5 + 0x24) = 0x1a;
  *(uint *)(iVar5 + 0x28) = uVar4;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar5 + 0x70) = 0;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),uVar4);
  if ((uVar4 != 0) && (*(int *)(uVar4 + 0x248) != 0)) {
    fVar8 = FUN_00e58b60(0.0,ghidra_p2f((void *)(param_1)));
    *(float *)(uVar4 + 0xa0) = (float)fVar8;
    *(float *)(uVar4 + 0xa4) = (float)fVar8;
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e76880 @ 0x00e76880 (SporeApp(V2).c:1665404) [ci_lift, frame, regvars]
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(float *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(float *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(float *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(float *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(undefined4 *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(float *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(float *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(float *)GIMG(0x16b3dcc))
void FUN_00e76880_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  int *unaff_ESI;
  int iVar6;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)(unaff_ESI + 0x6b) = 0;
  uVar3 = FUN_00e68630((int)unaff_ESI);
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(unaff_ESI + 0x6b) = 1;
    cVar2 = FUN_00e69580(unaff_ESI);
    piVar4 = FUN_00e679e0(unaff_ESI[0x3f]);
    fVar1 = SQRT((float)unaff_ESI[0x24] * (float)unaff_ESI[0x24] +
                 (float)unaff_ESI[0x25] * (float)unaff_ESI[0x25] +
                 (float)unaff_ESI[0x26] * (float)unaff_ESI[0x26]);
    fVar1 = (fVar1 + fVar1 + 1.0) * param_1 + (float)unaff_ESI[0xdd];
    unaff_ESI[0xdd] = (int)fVar1;
    if ((1.0 < fVar1) && (iVar6 = 0, 0 < piVar4[0x49d])) {
      piVar5 = piVar4 + 0x49e;
      do {
        local_34 = DAT_016b3c28;
        local_30 = DAT_016b3c2c;
        local_2c = DAT_016b3c30;
        local_28 = 0x3f800000;
        local_38[0] = 0;
        local_24 = DAT_016b3dac;
        local_20 = DAT_016b3db0;
        local_18 = DAT_016b3db8;
        local_38[1] = 0;
        local_14 = DAT_016b3dbc;
        local_c = DAT_016b3dc4;
        local_1c = DAT_016b3db4;
        local_8 = DAT_016b3dc8;
        local_10 = DAT_016b3dc0;
        local_4 = DAT_016b3dcc;
        FUN_00e68000((int)unaff_ESI,*piVar5,local_38);
        FUN_00e76660(unaff_ESI,CONCAT31(extraout_var,cVar2),&local_34);
        iVar6 = iVar6 + 1;
        unaff_ESI[0xdd] = 0;
        piVar5 = piVar5 + 1;
      } while (iVar6 < piVar4[0x49d]);
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(undefined4 *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(undefined4 *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(undefined4 *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(undefined4 *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(float *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(undefined4 *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(undefined4 *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(undefined4 *)GIMG(0x16b3dcc))

// FUN_00e76a80 @ 0x00e76a80 (SporeApp(V2).c:1665472) [ci_lift, regvars]
void FUN_00e76a80_ghidra(undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int in_EAX;
  float fVar1;
  
  fVar1 = param_2 + *(float *)(in_EAX + 0x154);
  *(float *)(in_EAX + 0x154) = fVar1;
  while (0.3 < fVar1) {
    fVar1 = *(float *)(in_EAX + 0x154) - 0.3;
    *(float *)(in_EAX + 0x154) = fVar1;
  }
  FUN_00e71980(param_2);
  FUN_00e76880(param_2);
  return;
}

// FUN_00e76af0 @ 0x00e76af0 (SporeApp(V2).c:1665491) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
uint FUN_00e76af0(undefined4 *param_1, float *param_2, int param_3, uint *param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x90);
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_80 = DAT_015a7c34;
  fVar7 = (float)param_1[0x14] - param_2[1];
  fVar8 = (float)param_1[0x15] - param_2[2];
  local_7c = DAT_015a7c38;
  local_78 = DAT_015a7c3c;
  fVar6 = (float)param_1[0x13] - *param_2;
  if (1.5258789e-05 < fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) {
    local_74 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
    local_90 = local_74 * fVar6;
    local_8c = fVar7 * local_74;
    local_88 = fVar8 * local_74;
    local_80 = local_90;
    local_7c = local_8c;
    local_78 = local_88;
  }
  local_6e = 0;
  local_70 = 0;
  FUN_0041cb40(local_5c,&DAT_016b3dac);
  local_6c = *param_2;
  local_68 = param_2[1];
  local_64 = param_2[2];
  local_70 = local_70 | 4;
  local_6e = local_6e + 1;
  puVar2 = (undefined4 *)FUN_0069b440((float *)&local_38,&local_80,(float *)&DAT_015a7c40);
  local_60 = param_1[0x16];
  uVar1 = *(undefined2 *)((int)param_1 + 0x4a);
  puVar5 = local_5c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  GHIDRA_PART(ushort, local_38, 0) = *(ushort *)(param_1 + 0x12);
  local_70 = local_70 | 2;
  local_34 = param_1[0x13];
  local_30 = param_1[0x14];
  local_6e = local_6e + 2;
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  GHIDRA_PART(ushort, local_38, 2) = uVar1;
  FUN_0041cb40(local_24,param_1 + 0x17);
  FUN_0040efa0((int)&local_38);
  FUN_0040ccb0(&local_38,&local_70);
  FUN_0069b600(&local_90,&local_80,(float *)&DAT_015a7c40);
  uVar3 = FUN_00e74a20(param_1[0xd7],param_2,param_1[0x20],param_4,param_3,(float)param_1[0x16],0.0,
                       1.4013e-45,&local_90,0);
  FUN_00e5f450(*param_1,param_5,uVar3,(ushort *)&local_38,1);
  iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
  *(undefined4 *)(iVar4 + 0x14c) = *param_1;
  return uVar3;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e76d70 @ 0x00e76d70 (SporeApp(V2).c:1665578) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
uint FUN_00e76d70(undefined4 *param_1, int param_2_, float *param_3, int param_4, uint *param_5, int param_6)
{
  GHIDRA_FRAME(0xb8);
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_a4 = DAT_015a7c34;
  local_a0 = DAT_015a7c38;
  fVar9 = (float)param_1[0x15] - param_3[2];
  fVar8 = (float)param_1[0x14] - param_3[1];
  local_9c = DAT_015a7c3c;
  fVar7 = (float)param_1[0x13] - *param_3;
  if (1.5258789e-05 < fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) {
    local_9c = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
    local_a4 = local_9c * fVar7;
    local_a0 = fVar8 * local_9c;
    local_9c = fVar9 * local_9c;
  }
  FUN_0069b600(&local_b4,&local_a4,&DAT_015a7c40);
  if (param_2 != '\0') {
    fVar5 = ((float10)DAT_015a7c1c + (float10)DAT_015a7c1c) * (float10)0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar7 = (float)fVar6;
    fVar5 = (float10)fcos(fVar5);
    fVar8 = fVar7 * DAT_015a7c40;
    local_78 = fVar7 * DAT_015a7c48;
    fVar7 = fVar7 * DAT_015a7c44;
    local_8c = local_b0 * local_78 - local_ac * fVar7;
    local_88 = local_ac * fVar8 - local_78 * local_b4;
    local_84 = fVar7 * local_b4 - local_b0 * fVar8;
    local_74 = (float)fVar5;
    fVar9 = local_ac * local_78;
    local_98 = local_a8 * fVar8 + local_74 * local_b4;
    local_94 = local_a8 * fVar7 + local_b0 * local_74;
    local_90 = local_a8 * local_78 + local_ac * local_74;
    local_ac = local_90 + local_84;
    local_a8 = local_a8 * local_74 - (local_b4 * fVar8 + fVar9 + local_b0 * fVar7);
    local_b4 = local_98 + local_8c;
    local_b0 = local_94 + local_88;
  }
  uVar1 = FUN_00e74a20(param_1[0xd7],param_3,param_1[0x20],param_5,param_4,1.0,0.0,1.4013e-45,
                       &local_b4,param_6);
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar1);
  local_70 = 0;
  local_6e = 0;
  FUN_0041cb40(local_5c,&DAT_016b3dac);
  local_6c = *param_3;
  local_68 = param_3[1];
  local_64 = param_3[2];
  local_70 = local_70 | 4;
  local_6e = local_6e + 1;
  puVar3 = FUN_0059c190(&local_38,&local_b4);
  local_60 = *(undefined4 *)(iVar2 + 0x58);
  puVar4 = local_5c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_36 = *(undefined2 *)((int)param_1 + 0x4a);
  local_70 = local_70 | 2;
  local_34 = param_1[0x13];
  local_6e = local_6e + 2;
  local_30 = param_1[0x14];
  local_38 = *(ushort *)(param_1 + 0x12);
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  FUN_0041cb40(local_24,param_1 + 0x17);
  FUN_0040efa0((int)&local_38);
  FUN_0040ccb0(&local_38,&local_70);
  FUN_00e5f450(*param_1,0xffffffff,uVar1,&local_38,1);
  return uVar1;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e777a0 @ 0x00e777a0 (SporeApp(V2).c:1665880) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e777a0_ghidra(uint *param_1, undefined4 *param_2, int param_3, float *param_4, undefined4 *param_5)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 extraout_ECX;
  float10 fVar7;
  
  puVar1 = param_1;
  if (*(char *)((int)param_1 + 0x17f) == '\x01') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00743b50(&param_1);
  puVar2 = param_2;
  iVar4 = thunk_FUN_00e823a0((uint *)param_2[0x42],&param_1);
  puVar6 = *(uint **)(iVar4 + 0xcc);
  if (puVar6 == (uint *)0x0) {
    return (undefined4)FUN_00e82130((int *)&param_1);
  }
  uVar5 = puVar1[0xd6];
  if (uVar5 == 0xffffffff) {
    uVar5 = FUN_00e4ee60(extraout_ECX,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  uVar5 = FUN_00e76af0(puVar2,param_4,uVar5,puVar6,0xffffffff);
  if (uVar5 != 0) {
    puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar1);
    fVar7 = FUN_00e6d200(puVar6,0,0x1c,puVar6[0x6c]);
    puVar3 = param_5;
    iVar4 = param_3;
    FUN_00e51ee0(0xe,(float)fVar7,*puVar1,*puVar2,param_3,0xffffffff,0,0,0,0,param_5,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e593b0(*puVar1,*puVar2,iVar4,puVar3);
    return (undefined4)FUN_00e82130((int *)&param_1);
  }
  return (undefined4)FUN_00e82130((int *)&param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e77930 @ 0x00e77930 (SporeApp(V2).c:1665927) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e77930_ghidra(void)
{
  extern uint LAB_00e778b0();
  uint uVar1;
  void *this;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *unaff_ESI;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  
  if ((((char)unaff_ESI[0x60] != '\x01') && (*(char *)((int)unaff_ESI + 0x113) == '\0')) &&
     (*(char *)((int)unaff_ESI + 0x112) == '\0')) {
    uVar7 = 1;
    this = (void *)FUN_00b3d4d0();
    FUN_00ad7e40(this,uVar7);
    *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
    puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    fVar5 = FUN_00e6d200(puVar2,0,0x29,puVar2[0x6c]);
    fVar6 = (float)fVar5 + 1.0;
    uVar1 = *unaff_ESI;
    uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(float *)(iVar4 + 0x1c) = fVar6;
    *(float *)(iVar4 + 0x20) = fVar6;
    *(undefined4 *)(iVar4 + 0x24) = 0x1e;
    *(uint *)(iVar4 + 0x28) = uVar1;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar4 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar4 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar4 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar4 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar4 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar4 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined1 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
    *(undefined1 **)(iVar4 + 4) = &LAB_00e778b0;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar3;
    *(undefined1 *)(unaff_ESI + 1) = 1;
    FUN_00e598e0((float)fVar5);
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e77ac0 @ 0x00e77ac0 (SporeApp(V2).c:1665991) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e77ac0_ghidra(uint *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x828);
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int in_EAX;
  int iVar4;
  float *pfVar5;
  int *unaff_EDI;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
#define local_824 GHIDRA_FVAR(float, 0x824)
#define local_820 GHIDRA_FVAR(float, 0x820)
#define local_81c GHIDRA_FVAR(float, 0x81c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_80c GHIDRA_FVAR(float, 0x80c)
#define local_808 GHIDRA_FVAR(float, 0x808)
#define local_804 GHIDRA_FVAR(float, 0x804)
#define local_800 GHIDRA_FARR(float, [512], 0x800)
  
  if (*(int *)(in_EAX + 0x358) != 0) {
    local_81c = (float)(*(int *)(in_EAX + 0x358) + -1);
    local_824 = 2.66247e-44;
    local_820 = 0.0;
    pfVar5 = &local_820;
    if (-1 < (int)local_81c) {
      pfVar5 = &local_81c;
    }
    if (0x13 < (int)*pfVar5) {
      pfVar5 = &local_824;
    }
    local_818 = 0;
    FUN_00e771d0(*(int *)(in_EAX + 0x108),(int *)(in_EAX + 0xfc),*(int *)(in_EAX + 0x35c),
                 (float *)(in_EAX + 0x4c),*(uint **)(in_EAX + 0x58),(int)*pfVar5,param_1,param_3,
                 (int)local_800,&local_818);
    local_820 = 0.0;
    if (0 < local_818) {
      local_81c = 1.0 / param_3;
      do {
        fVar1 = local_820;
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),(uint)local_800[(int)local_820]);
        local_808 = *(float *)(iVar4 + 0x50) - param_2[1];
        local_804 = *(float *)(iVar4 + 0x54) - param_2[2];
        local_80c = *(float *)(iVar4 + 0x4c) - *param_2;
        local_824 = SQRT(local_80c * local_80c + local_804 * local_804 + local_808 * local_808);
        fVar6 = 1.0 / (local_824 * local_824 + 1.5258789e-05);
        *(float *)(iVar4 + 0x1c8) = *(float *)(iVar4 + 0x1c8) + fVar6 * local_808 * local_81c * 10.0
        ;
        *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x1c4) + fVar6 * local_80c * local_81c * 10.0
        ;
        *(float *)(iVar4 + 0x1cc) = *(float *)(iVar4 + 0x1cc) + fVar6 * local_804 * local_81c * 10.0
        ;
        fVar1 = local_800[(int)fVar1];
        pfVar2 = (float *)unaff_EDI[1];
        pfVar3 = (float *)*unaff_EDI;
        local_824 = fVar1;
        pfVar5 = (float *)FUN_005701b0((uint *)pfVar3,(int)pfVar2,(uint *)&local_824);
        if ((pfVar5 == pfVar2) || ((uint)fVar1 < (uint)*pfVar5)) {
          local_810 = 0.0;
          pfVar7 = pfVar5;
          pfVar8 = pfVar2;
          if ((pfVar5 != pfVar2) && ((uint)fVar1 < (uint)*pfVar5)) {
            pfVar7 = pfVar3;
            pfVar8 = pfVar5;
          }
          local_814 = fVar1;
          pfVar5 = (float *)FUN_005701b0((uint *)pfVar7,(int)pfVar8,(uint *)&local_814);
          if ((pfVar5 == pfVar2) || ((uint)fVar1 < (uint)*pfVar5)) {
            if ((pfVar5 == pfVar2) && (pfVar2 != (float *)unaff_EDI[2])) {
              unaff_EDI[1] = (int)(pfVar2 + 2);
              if (pfVar2 != (float *)0x0) {
                *pfVar2 = local_814;
                pfVar2[1] = local_810;
              }
            }
            else {
              FUN_00d59f00(unaff_EDI,pfVar5,&local_814);
            }
            pfVar5 = (float *)(*unaff_EDI + ((int)pfVar5 - (int)pfVar3 >> 3) * 8);
          }
        }
        iVar4 = (int)local_820 + 1;
        pfVar5[1] = local_800[(int)local_820];
        local_820 = (float)iVar4;
      } while (iVar4 < local_818);
    }
  }
  return;
}
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_808
#undef local_804
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e77d50 @ 0x00e77d50 (SporeApp(V2).c:1666087) [ci_lift, frame, regvars]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e77d50_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_3c = 0;
  do {
    fVar6 = (float10)local_3c * (float10)DAT_016b3dd0 * (float10)0.0625 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_18 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    local_1c = DAT_015a7c44 * local_18;
    local_20 = DAT_015a7c40 * local_18;
    local_18 = DAT_015a7c48 * local_18;
    fVar8 = -DAT_015a7c34;
    fVar9 = -DAT_015a7c38;
    fVar10 = -DAT_015a7c3c;
    local_4 = (float)fVar6;
    local_14 = (float)fVar6;
    iVar4 = unaff_ESI[0xd6];
    local_2c = (((local_1c * local_20 - local_4 * local_18) * fVar9 +
                (local_4 * local_1c + local_18 * local_20) * fVar10) * 2.0 +
               (1.0 - (local_18 * local_18 + local_1c * local_1c) * 2.0) * fVar8) * 5.0 +
               (float)unaff_ESI[0x24] * 1.2;
    local_28 = (((local_18 * local_1c - local_4 * local_20) * fVar10 +
                (local_4 * local_18 + local_1c * local_20) * fVar8) * 2.0 +
               (1.0 - (local_18 * local_18 + local_20 * local_20) * 2.0) * fVar9) * 5.0 +
               (float)unaff_ESI[0x25] * 1.2;
    local_24 = (((local_4 * local_20 + local_18 * local_1c) * fVar9 +
                (local_18 * local_20 - local_4 * local_1c) * fVar8) * 2.0 +
               (1.0 - (local_1c * local_1c + local_20 * local_20) * 2.0) * fVar10) * 5.0 +
               (float)unaff_ESI[0x26] * 1.2;
    if (iVar4 == -1) {
      iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      if (iVar4 == 1000) {
        piVar1 = &DAT_01483e58;
      }
      else {
        iVar5 = 0;
        if (-1 < iVar4) {
          piVar1 = &DAT_01483c2c;
          do {
            piVar1 = piVar1 + 7;
            iVar5 = iVar5 + 1;
          } while (*piVar1 <= iVar4);
        }
        piVar1 = &DAT_01483c0c + iVar5 * 7;
      }
      iVar4 = *piVar1;
    }
    iVar15 = -1;
    fVar10 = 0.75;
    pfVar13 = &local_20;
    pfVar12 = &local_2c;
    fVar9 = 1.0;
    fVar8 = 0.0;
    iVar5 = unaff_ESI[0xd7];
    pfVar11 = (float *)(unaff_ESI + 0x13);
    uVar14 = param_1;
    puVar2 = (uint *)SP_StaticResourceHandle(4);
    uVar3 = FUN_00e76480(puVar2,iVar5,iVar4,pfVar11,pfVar12,pfVar13,uVar14,fVar8,fVar9,fVar10,iVar15
                        );
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
    *(undefined4 *)(iVar4 + 0xac) = 0x3951b717;
    if (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c)) {
      *(short *)(iVar4 + 0x4a) = *(short *)(iVar4 + 0x4a) + 1;
      *(undefined4 *)(iVar4 + 0x58) = 0x3e99999a;
      *(int *)(iVar4 + 0x10c) = *unaff_ESI;
      *(undefined1 *)(iVar4 + 0x110) = 1;
    }
    local_3c = local_3c + 1;
  } while (local_3c < 0x10);
  return;
}
#undef local_3c
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e780a0 @ 0x00e780a0 (SporeApp(V2).c:1666188) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e780a0_ghidra(uint param_1, int param_2_, double param_3_, int param_4_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    if (param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      *(undefined4 *)(DAT_016b3c04 + 0x411c) = 0;
    }
    iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    FUN_00e86980(*(int *)(iVar2 + 0x35c),*(int **)(iVar2 + 0x360));
    if (*(int *)(iVar2 + 0x364) != -1) {
      thunk_FUN_00bbb210(*(int *)(DAT_016b3c04 + 0x4104),*(int *)(iVar2 + 0x364));
    }
    if (*(int *)(iVar2 + 0x248) != 0) {
      FUN_00e66010(param_4);
      if (param_2 != '\0') {
        FUN_00e67890(iVar2);
      }
    }
    if (*(uint *)(iVar2 + 0x370) != 0) {
      FUN_00e59200(*(uint *)(iVar2 + 0x370));
    }
    if (param_2 != '\0') {
      FUN_00743b50(local_10);
      iVar3 = thunk_FUN_00e823a0(*(uint **)(iVar2 + 0x108),local_10);
      iVar4 = FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
      local_10[2] = iVar4 + -1;
      local_10[3] = 0x13;
      local_10[1] = 0;
      piVar5 = local_10 + 1;
      if (-1 < iVar4 + -1) {
        piVar5 = local_10 + 2;
      }
      if (0x13 < *piVar5) {
        piVar5 = local_10 + 3;
      }
      if (*(int *)(iVar2 + 0x358) != *piVar5) {
        FUN_00e771d0(*(int *)(iVar2 + 0x108),(int *)(iVar2 + 0xfc),*(int *)(iVar2 + 0x35c),
                     (float *)(iVar2 + 0x4c),*(uint **)(iVar2 + 0x58),*piVar5,
                     *(uint **)(iVar3 + 0xd4),param_3,0,(int *)0x0);
      }
      FUN_00e82130(local_10);
    }
    FUN_00b72260((void *)(DAT_016b3c04 + 0x1c),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78230 @ 0x00e78230 (SporeApp(V2).c:1666245) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e78230(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = (uint *)SP_StaticResourceHandle(10);
  puVar3 = (uint *)SP_StaticResourceHandle(0xb);
  puVar4 = (uint *)SP_StaticResourceHandle(0xc);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar5 = &DAT_01483e58;
  }
  else {
    iVar10 = 0;
    if (-1 < iVar1) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar10 = iVar10 + 1;
      } while (*piVar5 <= iVar1);
    }
    piVar5 = &DAT_01483c0c + iVar10 * 7;
  }
  iVar1 = *piVar5;
  uVar6 = FUN_00e74a20(param_1,param_2,0,puVar2,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  puVar7 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
  if (iVar1 <= param_4) {
    local_2c = 0;
    do {
      FUN_00e61370(local_18,(byte *)(puVar7 + 0x12));
      uVar8 = FUN_00e76d70(puVar7,'\x01',local_18,param_4 + -1,puVar3,uVar6);
      puVar9 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar8);
      if (iVar1 < param_4) {
        iVar10 = 3;
        do {
          FUN_00e61370(local_c,(byte *)(puVar9 + 0x12));
          FUN_00e76d70(puVar9,'\x01',local_c,param_4 + -2,puVar4,uVar6);
          iVar10 = iVar10 + 1;
        } while (iVar10 < 8);
      }
      local_2c = local_2c + 1;
    } while (local_2c < 10);
  }
  return uVar6;
}
#undef local_2c
#undef local_18
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e783d0 @ 0x00e783d0 (SporeApp(V2).c:1666305) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e783d0(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = (uint *)SP_StaticResourceHandle(0xd);
  puVar3 = (uint *)SP_StaticResourceHandle(0xe);
  puVar4 = (uint *)SP_StaticResourceHandle(0xf);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar5 = &DAT_01483e58;
  }
  else {
    iVar10 = 0;
    if (-1 < iVar1) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar10 = iVar10 + 1;
      } while (*piVar5 <= iVar1);
    }
    piVar5 = &DAT_01483c0c + iVar10 * 7;
  }
  iVar1 = *piVar5;
  uVar6 = FUN_00e74a20(param_1,param_2,0,puVar2,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  puVar7 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
  if (iVar1 <= param_4) {
    local_2c = 0;
    do {
      FUN_00e61370(local_18,(byte *)(puVar7 + 0x12));
      uVar8 = FUN_00e76d70(puVar7,'\x01',local_18,param_4 + -1,puVar3,uVar6);
      puVar9 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar8);
      if (iVar1 < param_4) {
        iVar10 = 4;
        do {
          FUN_00e61370(local_c,(byte *)(puVar9 + 0x12));
          FUN_00e76d70(puVar9,'\x01',local_c,param_4 + -2,puVar4,uVar6);
          iVar10 = iVar10 + 1;
        } while (iVar10 < 7);
      }
      local_2c = local_2c + 1;
    } while (local_2c < 7);
  }
  return uVar6;
}
#undef local_2c
#undef local_18
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
