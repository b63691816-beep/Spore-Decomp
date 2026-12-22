/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
  piVar3 = (int *)CopyRefPtrRange(piVar2,piVar2,piVar1);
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
