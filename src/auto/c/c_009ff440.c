/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009ff440 @ 0x009ff440 (SporeApp(V2).c:959623)
void FUN_009ff440(int param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(uint *)(param_1 + 0xfa4) < 0x10) {
    uVar1 = *(uint *)(param_1 + 0xf0c + *(uint *)(param_1 + 0xfa4) * 4);
    if (*(int *)(param_1 + 4000) == -1) {
      iVar3 = FUN_009ff380(param_1);
    }
    else {
      iVar3 = FUN_009ff040(param_1);
    }
    *(int *)(param_1 + 0xfa4) = iVar3;
    uVar2 = *(uint *)(param_1 + 0xf0c + iVar3 * 4);
    if (((uVar1 == uVar2) && (uVar2 < 0x10)) && (*(int *)(uVar2 * 0xf0 + 200 + param_1) == 0)) {
      *(undefined4 *)(param_1 + 0xfa4) = 0xffffffff;
    }
  }
  return;
}

// FUN_009ff4b0 @ 0x009ff4b0 (SporeApp(V2).c:959649) [ci_lift]
void FUN_009ff4b0_ghidra(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  FUN_009bc580(*(void **)((int)this + 0xfbc),param_1);
  if (param_2 == '\0') {
    FUN_009b8760(*(void **)((int)this + 0xfbc),param_1);
  }
  puVar5 = (uint *)((int)this + 0xf0c);
  iVar4 = 0x10;
  do {
    if ((((*puVar5 < 0x10) &&
         (iVar3 = *puVar5 * 0xf0, puVar1 = (undefined4 *)(iVar3 + 8 + (int)this),
         *(int *)(iVar3 + 200 + (int)this) != 0)) && (*(char *)((int)this + 0xfac) != '\0')) &&
       (param_2 == '\0')) {
      FUN_0099d460((float)puVar1[0x25],*(int **)((int)this + 0xfbc),(int *)*puVar1,
                   *(float *)((int)this + 0xfb0));
    }
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (param_2 == '\0') {
    iVar4 = *(int *)((int)this + 0xfbc);
    if ((*(char *)(iVar4 + 0x260) != '\0') && (1e-06 < *(float *)((int)this + 0xfb4))) {
      if (*(int *)(iVar4 + 0x2f8) == 0) {
        FUN_009e3f70((void *)(iVar4 + 0x2f8),6,4);
        FUN_009b7b10(*(void **)((int)this + 0xfbc),(char *)0x0,0);
      }
      FUN_009e4600();
      FUN_009b8720(*(void **)((int)this + 0xfbc),*(float *)((int)this + 0xfb4));
      FUN_009b8d50(*(void **)((int)this + 0xfbc),param_1);
      FUN_009b8e40(*(int *)((int)this + 0xfbc));
      if ((*(char *)((int)this + 0xfac) != '\0') &&
         (*(char *)((int)*(void **)((int)this + 0xfbc) + 0x1680) != '\0')) {
        FUN_009ba040(*(void **)((int)this + 0xfbc),param_1,*(float *)((int)this + 0xfb4));
      }
      if (((DAT_015509f0 != 0) &&
          (piVar2 = *(int **)((int)this + 0xfbc), *(char *)(*piVar2 + 0x3f5) == '\0')) &&
         ((char)piVar2[0x5a3] != '\0')) {
        FUN_009c0680(piVar2);
      }
      FUN_009b8f40(*(void **)((int)this + 0xfbc),*(float *)((int)this + 0xfb4));
    }
    if (*(char *)((int)this + 0xfac) != '\0') {
      FUN_009bb4f0(*(void **)((int)this + 0xfbc),param_1,*(float *)((int)this + 0xfb4));
    }
  }
  sys_gui();
  return;
}

// FUN_009ff6f0 @ 0x009ff6f0 (SporeApp(V2).c:959707)
int * FUN_009ff6f0(int param_1, uint param_2)
{
  int *piVar1;
  uint uVar2;
  
  if ((param_2 != 0) &&
     (piVar1 = (int *)((param_2 & 0xff) * 0xf0 + -0xe8 + param_1), piVar1[0x2d] == param_2 >> 8)) {
    if (*piVar1 != 0) {
      return piVar1;
    }
    uVar2 = piVar1[0x1b];
    if (((uVar2 != 0) &&
        (piVar1 = (int *)((uVar2 & 0xff) * 0xf0 + -0xe8 + param_1), piVar1[0x2d] == uVar2 >> 8)) &&
       (*piVar1 != 0)) {
      return piVar1;
    }
  }
  return (int *)0x0;
}

// FUN_009ff750 @ 0x009ff750 (SporeApp(V2).c:959730)
int FUN_009ff750(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (((0xf < *(uint *)(param_1 + 0xfa4)) ||
      (uVar1 = *(uint *)(param_1 + 0xf0c + *(uint *)(param_1 + 0xfa4) * 4), 0xf < uVar1)) ||
     ((iVar2 = uVar1 * 0xf0, iVar3 = iVar2 + 8 + param_1, *(int *)(iVar2 + 8 + param_1) == 0 &&
      ((7 < *(uint *)(iVar3 + 0x68) || (*(int *)(iVar3 + 8 + *(uint *)(iVar3 + 0x68) * 0xc) == 0))))
     )) {
    iVar3 = 0;
  }
  return iVar3;
}

// FUN_009ff7a0 @ 0x009ff7a0 (SporeApp(V2).c:959749)
int FUN_009ff7a0(int param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_009ff6f0(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    return *piVar1;
  }
  return 0;
}

// FUN_009ff7c0 @ 0x009ff7c0 (SporeApp(V2).c:959763)
uint FUN_009ff7c0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 0;
  puVar4 = (uint *)(param_1 + 0xf4c);
  while (((0xf < *puVar4 ||
          (iVar1 = *puVar4 * 0xf0, uVar2 = iVar1 + 8 + param_1, *(int *)(iVar1 + 8 + param_1) == 0))
         || (*(int *)(uVar2 + 0xd8) != param_2))) {
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
    if (0xf < iVar3) {
      iVar3 = 0;
      puVar4 = (uint *)(param_1 + 0xf0c);
      while (((uVar2 = *puVar4, 0xf < uVar2 ||
              (iVar1 = uVar2 * 0xf0, uVar2 = iVar1 + 8 + param_1, *(int *)(iVar1 + 8 + param_1) == 0
              )) || (*(int *)(uVar2 + 0xd8) != param_2))) {
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
        if (0xf < iVar3) {
          return uVar2 & 0xffffff00;
        }
      }
      if (param_3 != (int *)0x0) {
        iVar1 = *(int *)(uVar2 + 0xb4);
        *param_3 = *(byte *)(param_1 + 0xf0c + iVar3 * 4) + 1 + iVar1 * 0x100;
        return CONCAT31((int3)iVar1,1);
      }
LAB_009ff850: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  if (param_3 != (int *)0x0) {
    uVar2 = *(int *)(uVar2 + 0xb4) * 0x100;
    *param_3 = *(byte *)(param_1 + 0xf4c + iVar3 * 4) + 1 + uVar2;
  }
  goto LAB_009ff850;
}

// FUN_009ff880 @ 0x009ff880 (SporeApp(V2).c:959808) [ci_lift, frame]
void FUN_009ff880_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  float *pfVar3;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_2;
  iVar1 = *(int *)((int)param_2 + 0xc0);
  pfVar3 = &local_8;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if (*(float *)((int)param_2 + 0x88) <= 1e-05) {
        param_2 = 0.0;
      }
      else {
        param_2 = *(float *)((int)param_2 + 0xc4) / *(float *)((int)param_2 + 0x88);
      }
      local_8 = 0.0;
      local_4 = 1.0;
      if ((0.0 < param_2) && (pfVar3 = &param_2, 1.0 <= param_2)) {
        pfVar3 = &local_4;
      }
      if (0.99999 <= *pfVar3) {
        *(undefined4 *)((int)fVar2 + 0x78) = 0;
      }
      else {
        *(float *)((int)fVar2 + 0x78) = *(float *)(param_1 + 0x88) / (1.0 - *pfVar3);
      }
    }
    else if (iVar1 == 3) {
      if (*(float *)((int)param_2 + 0x78) <= 1e-05) {
        param_2 = 0.0;
      }
      else {
        param_2 = *(float *)((int)param_2 + 0xc4) / *(float *)((int)param_2 + 0x78);
      }
      local_4 = 0.0;
      local_8 = 1.0;
      if (param_2 <= 0.0) {
        pfVar3 = &local_4;
      }
      else {
        pfVar3 = &param_2;
        if (1.0 <= param_2) {
          pfVar3 = &local_8;
        }
      }
      if (*pfVar3 <= 1e-05) {
        *(undefined4 *)((int)fVar2 + 0x78) = 0;
      }
      else {
        *(float *)((int)fVar2 + 0x78) = *(float *)(param_1 + 0x88) / *pfVar3;
      }
    }
    else {
      *(undefined4 *)((int)param_2 + 0x78) = *(undefined4 *)(param_1 + 0x88);
    }
    *(undefined4 *)((int)fVar2 + 0xc4) = *(undefined4 *)(param_1 + 0x88);
    if (*(float *)((int)fVar2 + 0x78) != 0.0) {
      *(undefined4 *)((int)fVar2 + 0xc0) = 3;
      return;
    }
    *(undefined4 *)((int)fVar2 + 0xc0) = 0;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_009ffa00 @ 0x009ffa00 (SporeApp(V2).c:959880) [code_label, regvars]
#undef DAT_0166c064
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
undefined4 FUN_009ffa00(int param_1, int *param_2)
{
  extern uint LAB_009ffb0c();
  int *this;
  int in_EAX;
  undefined2 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  this = param_2;
  uVar6 = param_2[0x1a];
  do {
    if (7 < uVar6) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    uVar6 = this[this[0x1a] * 3 + 2];
    puVar1 = (undefined2 *)FUN_009a37a0(uVar6);
    if (puVar1 == (undefined2 *)0x0) {
      param_2 = (int *)0x0;
      in_EAX = FUN_009a38f0((undefined2 *)**(undefined4 **)(param_1 + 0xfbc),uVar6,&param_2);
      if ((char)in_EAX == '\0') {
        uVar6 = FUN_009a3680(0,uVar6);
        if (param_2 != (int *)0x0) {
          uVar6 = FUN_0099f0b0((int)param_2);
        }
        return uVar6 & 0xffffff00;
      }
      this[0x1a] = this[0x1a] + 1;
      if (param_2 != (int *)0x0) {
        in_EAX = FUN_0099f0b0((int)param_2);
      }
    }
    else {
      puVar2 = FUN_009a4550((uint *)**(undefined4 **)(param_1 + 0xfbc),(int)puVar1);
      if (puVar2 != (uint *)0x0) {
        if (*DAT_0166c064 == DAT_0166c064[1]) {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Anim/aid",0);
          if (puVar3 == (undefined4 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_009a34a0(puVar3);
          }
          param_2 = (int *)*this;
          if (piVar4 == param_2) goto LAB_009ffb0c;
          if (piVar4 != (int *)0x0) {
            FUN_0099c970((int)piVar4);
          }
          *this = (int)piVar4;
          piVar4 = param_2;
        }
        else {
          S9aa4c0_f(this,(int *)(DAT_0166c064[1] + -4));
          piVar4 = DAT_0166c064 + 1;
          *piVar4 = *piVar4 + -4;
          piVar4 = *(int **)*piVar4;
        }
        if (piVar4 != (int *)0x0) {
          FUN_009a3630(piVar4);
        }
LAB_009ffb0c: ;
        uVar5 = FUN_009a3220((void *)*this,puVar1,*(undefined4 **)(param_1 + 0xfbc),(int)puVar2);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      this[0x1a] = this[0x1a] + 1;
      in_EAX = 0;
    }
    uVar6 = this[0x1a];
  } while( true );
}
#undef DAT_0166c064
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_009ffb50 @ 0x009ffb50 (SporeApp(V2).c:959956)
int * FUN_009ffb50(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      FUN_0099c970((int)piVar1);
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      FUN_009a3630(piVar2);
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      FUN_009ac2a0((int)piVar1);
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      FUN_009ae1c0(piVar2);
    }
  }
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  *(int *)((int)this + 0x3c) = param_1[0xf];
  *(int *)((int)this + 0x40) = param_1[0x10];
  *(int *)((int)this + 0x44) = param_1[0x11];
  *(int *)((int)this + 0x48) = param_1[0x12];
  *(int *)((int)this + 0x4c) = param_1[0x13];
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(char *)((int)this + 0x7c) = (char)param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(char *)((int)this + 0x84) = (char)param_1[0x21];
  *(int *)((int)this + 0x88) = param_1[0x22];
  *(int *)((int)this + 0x8c) = param_1[0x23];
  *(int *)((int)this + 0x90) = param_1[0x24];
  *(int *)((int)this + 0x94) = param_1[0x25];
  *(int *)((int)this + 0x98) = param_1[0x26];
  *(char *)((int)this + 0x9c) = (char)param_1[0x27];
  *(undefined1 *)((int)this + 0x9d) = *(undefined1 *)((int)param_1 + 0x9d);
  *(int *)((int)this + 0xa0) = param_1[0x28];
  *(undefined8 *)((int)this + 0xa8) = *(undefined8 *)(param_1 + 0x2a);
  *(int *)((int)this + 0xb0) = param_1[0x2c];
  *(int *)((int)this + 0xb4) = param_1[0x2d];
  *(int *)((int)this + 0xb8) = param_1[0x2e];
  *(int *)((int)this + 0xbc) = param_1[0x2f];
  *(int *)((int)this + 0xc0) = param_1[0x30];
  *(int *)((int)this + 0xc4) = param_1[0x31];
  *(int *)((int)this + 200) = param_1[0x32];
  *(int *)((int)this + 0xcc) = param_1[0x33];
  *(int *)((int)this + 0xd0) = param_1[0x34];
  *(char *)((int)this + 0xd4) = (char)param_1[0x35];
  *(int *)((int)this + 0xd8) = param_1[0x36];
  *(int *)((int)this + 0xdc) = param_1[0x37];
  *(int *)((int)this + 0xe0) = param_1[0x38];
  *(int *)((int)this + 0xe4) = param_1[0x39];
  *(int *)((int)this + 0xe8) = param_1[0x3a];
  *(int *)((int)this + 0xec) = param_1[0x3b];
  return this;
}

// FUN_009ffdb0 @ 0x009ffdb0 (SporeApp(V2).c:960046)
bool FUN_009ffdb0(int param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0xfa4) < 0x10) &&
       (uVar1 = *(uint *)(param_1 + 0xf0c + *(uint *)(param_1 + 0xfa4) * 4), uVar1 < 0x10)) {
      piVar2 = (int *)(uVar1 * 0xf0 + 8 + param_1);
    }
  }
  else {
    piVar2 = FUN_009ff6f0(param_1,param_2);
  }
  return piVar2 == (int *)(*(int *)(param_1 + 0xfa8) * 0xf0 + 8 + param_1);
}

// FUN_009ffe10 @ 0x009ffe10 (SporeApp(V2).c:960067)
void FUN_009ffe10(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  if ((((param_3 != 0) &&
       (iVar1 = (param_3 & 0xff) * 0xf0 + -0xe8 + param_2, *(uint *)(iVar1 + 0xb4) == param_3 >> 8))
      && (uVar2 = *(uint *)(iVar1 + 0x6c), iVar3 = iVar1, uVar2 != 0)) &&
     (iVar1 = (uVar2 & 0xff) * 0xf0 + -0xe8 + param_2, *(uint *)(iVar1 + 0xb4) == uVar2 >> 8)) {
    iVar4 = iVar1;
  }
  param_1[1] = iVar4;
  *param_1 = iVar3;
  return;
}

// SetGoalField8c @ 0x009ffe80 (SporeApp(V2).c:960090) [frame]
undefined4 SetGoalField8c(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x8c) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x8c) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalFieldA0 @ 0x009ffee0 (SporeApp(V2).c:960111) [frame]
undefined4 SetGoalFieldA0(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0xa0) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0xa0) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField70 @ 0x009fff40 (SporeApp(V2).c:960132) [frame]
undefined4 SetGoalField70(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x70) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x70) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField74 @ 0x009fff90 (SporeApp(V2).c:960153) [frame]
undefined4 SetGoalField74(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x74) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x74) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField78 @ 0x009fffe0 (SporeApp(V2).c:960174) [frame]
undefined4 SetGoalField78(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x78) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x78) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalFieldBC @ 0x00a00030 (SporeApp(V2).c:960195) [frame]
undefined4 SetGoalFieldBC(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0xbc) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0xbc) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalFieldD8 @ 0x00a00080 (SporeApp(V2).c:960216) [frame]
undefined4 SetGoalFieldD8(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0xd8) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0xd8) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalFieldC8 @ 0x00a000d0 (SporeApp(V2).c:960237) [frame]
undefined4 SetGoalFieldC8(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 200) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 200) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalFieldDC @ 0x00a00130 (SporeApp(V2).c:960258) [frame]
undefined4 SetGoalFieldDC(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0xdc) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0xdc) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00a00180 @ 0x00a00180 (SporeApp(V2).c:960279) [frame]
undefined4 FUN_00a00180(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0xe0) = param_3;
    *(undefined4 *)(local_8 + 0xe4) = param_4;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0xe0) = param_3;
    *(undefined4 *)(local_4 + 0xe4) = param_4;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField80 @ 0x00a001f0 (SporeApp(V2).c:960302) [frame]
undefined4 SetGoalField80(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x80) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x80) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField84 @ 0x00a00240 (SporeApp(V2).c:960323) [frame]
undefined4 SetGoalField84(int param_1, uint param_2, uint param_3_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_3 = (undefined1)param_3_;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined1 *)(local_8 + 0x84) = param_3;
  }
  if (local_4 != 0) {
    *(undefined1 *)(local_4 + 0x84) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// SetGoalField88 @ 0x00a00290 (SporeApp(V2).c:960344) [frame]
undefined4 SetGoalField88(int param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 0x88) = param_3;
  }
  if (local_4 != 0) {
    *(undefined4 *)(local_4 + 0x88) = param_3;
  }
  if ((local_8 == 0) && (local_4 == 0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00a002f0 @ 0x00a002f0 (SporeApp(V2).c:960365) [frame]
undefined4 FUN_00a002f0(int param_1, uint param_2, uint param_3_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_3 = (undefined1)param_3_;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009ffe10((int *)&local_8,param_1,param_2);
  if (local_8 == (int *)0x0) {
    if (local_4 == 0) {
      return 0;
    }
  }
  else {
    *(undefined1 *)(local_8 + 0x35) = param_3;
    if (*local_8 != 0) {
      *(undefined1 *)(*local_8 + 0xad) = param_3;
    }
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00a00340 @ 0x00a00340 (SporeApp(V2).c:960388) [frame]
undefined4 FUN_00a00340(int param_1, uint param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_009ffe10((int *)&local_8,param_1,param_2);
  if (local_8 != (int *)0x0) {
    local_8[0x33] = (int)param_3;
    if (*local_8 != 0) {
      *(double *)(*local_8 + 0xb8) = (double)param_3;
    }
  }
  if (local_4 != (int *)0x0) {
    local_4[0x33] = (int)param_3;
    if (*local_4 != 0) {
      *(double *)(*local_4 + 0xb8) = (double)param_3;
    }
  }
  if ((local_8 == (int *)0x0) && (local_4 == (int *)0x0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00a003c0 @ 0x00a003c0 (SporeApp(V2).c:960415) [frame]
undefined4 FUN_00a003c0(int param_1, uint param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  int iVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_009ffe10((int *)&local_8,param_1,param_2);
  if (local_8 != (int *)0x0) {
    local_8[0x34] = (int)param_3;
    iVar1 = *local_8;
    if (iVar1 != 0) {
      *(double *)(iVar1 + 0xb8) = (double)(param_3 * (float)*(double *)(iVar1 + 0xb8));
    }
  }
  if (local_4 != (int *)0x0) {
    local_4[0x34] = (int)param_3;
    iVar1 = *local_4;
    if (iVar1 != 0) {
      *(double *)(iVar1 + 0xb8) = (double)(param_3 * (float)*(double *)(iVar1 + 0xb8));
    }
  }
  if ((local_8 == (int *)0x0) && (local_4 == (int *)0x0)) {
    return 0;
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_00a00450 @ 0x00a00450 (SporeApp(V2).c:960445) [frame]
bool FUN_00a00450(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_009ffe10(local_8,param_1,param_2);
  if (local_8[0] != 0) {
    *(undefined4 *)(local_8[0] + 0xe8) = param_3;
    *(undefined4 *)(local_8[0] + 0xec) = param_4;
  }
  return local_8[0] != 0;
}
#undef local_8

// FUN_00a00490 @ 0x00a00490 (SporeApp(V2).c:960460)
#undef DAT_0166c064
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
void FUN_00a00490(uint *param_1)
{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x22] = 0;
  param_1[0x20] = 1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x33] = 0xbf800000;
  param_1[0x34] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (*param_1 != 0) {
    FUN_009a1ad0(*param_1);
    FUN_009a3080((void *)*param_1,'\0');
    puVar1 = *(uint **)((int)DAT_0166c064 + 4);
    if (puVar1 < *(uint **)((int)DAT_0166c064 + 8)) {
      *(uint **)((int)DAT_0166c064 + 4) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        uVar2 = *param_1;
        *puVar1 = uVar2;
        if (uVar2 != 0) {
          FUN_0099c970(uVar2);
        }
      }
    }
    else {
      VecP_DoInsertValue(DAT_0166c064,(int *)puVar1,(int *)param_1);
    }
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      *param_1 = 0;
      FUN_009a3630(piVar3);
    }
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    param_1[1] = 0;
    FUN_009ae1c0(piVar3);
  }
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0x3f800000;
  param_1[3] = 0xbf800000;
  param_1[7] = 0x3f800000;
  param_1[6] = 0xbf800000;
  param_1[8] = 0;
  param_1[10] = 0x3f800000;
  param_1[9] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xc] = 0xbf800000;
  param_1[0xe] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0xf] = 0xbf800000;
  param_1[0x11] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x12] = 0xbf800000;
  param_1[0x14] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x15] = 0xbf800000;
  param_1[0x17] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x18] = 0xbf800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  return;
}
#undef DAT_0166c064
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_00a00670 @ 0x00a00670 (SporeApp(V2).c:960558)
void FUN_00a00670(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  if ((param_2 == '\0') &&
     (((*(int *)this != 0 ||
       ((*(uint *)((int)this + 0x68) < 8 &&
        (*(int *)((int)this + *(uint *)((int)this + 0x68) * 0xc + 8) != 0)))) &&
      (*(int *)((int)this + 0xc0) != 0)))) {
    if (*(int *)((int)this + 0xc0) != 3) {
      *(undefined4 *)((int)this + 0xc0) = 3;
      *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)((int)this + 0x78);
      return;
    }
  }
  else {
    if (param_1 != '\0') {
      FUN_00a00490(this);
      return;
    }
    if (*(uint *)this != 0) {
      FUN_009a1ad0(*(uint *)this);
    }
    *(undefined4 *)((int)this + 0xc4) = 0;
    *(undefined4 *)((int)this + 0xc0) = 0;
  }
  return;
}

// FUN_00a006f0 @ 0x00a006f0 (SporeApp(V2).c:960588)
void FUN_00a006f0(void *this, uint param_1)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = FUN_009ff6f0((int)this,param_1);
  if (piVar2 != (int *)0x0) {
    uVar1 = *(uint *)((int)this + 0xfa8);
    if ((uVar1 < 0x10) && (piVar2 != (int *)((int)this + uVar1 * 0xf0 + 8))) {
      *(undefined1 *)((int)this + uVar1 * 0xf0 + 0x8c) = 0;
      iVar4 = *(int *)((int)this + 0xfa8) * 0xf0;
      if ((*(int *)(iVar4 + 200 + (int)this) == 0) &&
         (*(int *)((int)this + 0xfa8) !=
          *(int *)((int)this + *(int *)((int)this + 0xfa4) * 4 + 0xf0c))) {
        FUN_00a00490((uint *)((int)this + iVar4 + 8));
        piVar3 = (int *)((int)this + 0xf0c);
        iVar4 = 0x10;
        do {
          if (*piVar3 == *(int *)((int)this + 0xfa8)) {
            *piVar3 = -1;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    if ((0xf < *(uint *)((int)this + 0xfa8)) ||
       (piVar2 != (int *)(*(uint *)((int)this + 0xfa8) * 0xf0 + 8 + (int)this))) {
      *(undefined1 *)(piVar2 + 0x21) = 1;
      iVar4 = 0;
      piVar3 = (int *)((int)this + 8);
      while (piVar2 != piVar3) {
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 0x3c;
        if (0xf < iVar4) {
          return;
        }
      }
      *(int *)((int)this + 0xfa8) = iVar4;
    }
  }
  return;
}

// FUN_00a007d0 @ 0x00a007d0 (SporeApp(V2).c:960637)
void FUN_00a007d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != '\0') {
    *(undefined4 *)this = 1;
    puVar4 = *(undefined4 **)((int)this + 0xfbc);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0xfbc) = 0;
      FUN_009c4cc0(puVar4);
    }
    *(undefined4 *)((int)this + 0xfc0) = 0;
  }
  *(undefined1 *)((int)this + 0xfac) = 0;
  *(undefined4 *)((int)this + 0xfb0) = 0;
  *(undefined4 *)((int)this + 0xf08) = 0xffffffff;
  *(undefined4 *)((int)this + 0xf9c) = 0xffffffff;
  *(undefined4 *)((int)this + 4000) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfa4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfa8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfb4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xfb8) = 0;
  *(undefined4 *)((int)this + 0xfc4) = DAT_01550b78;
  uVar1 = DAT_01550b74;
  *(undefined1 *)((int)this + 0xfcc) = 0;
  *(undefined4 *)((int)this + 0xfc8) = uVar1;
  puVar4 = (undefined4 *)((int)this + 0xf4c);
  puVar3 = (uint *)((int)this + 8);
  iVar2 = 0x10;
  do {
    FUN_00a00490(puVar3);
    puVar4[-0x10] = 0xffffffff;
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 0x3c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00a008b0 @ 0x00a008b0 (SporeApp(V2).c:960683)
void FUN_00a008b0(int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
  if (*(uint *)(param_1 + 0xfa8) < 0x10) {
    iVar2 = *(uint *)(param_1 + 0xfa8) * 0xf0;
    puVar1 = (uint *)(iVar2 + 8 + param_1);
    if ((*(int *)(iVar2 + 8 + param_1) != 0) ||
       ((puVar1[0x1a] < 8 && (puVar1[puVar1[0x1a] * 3 + 2] != 0)))) {
      FUN_00a00490(puVar1);
    }
    piVar3 = (int *)(param_1 + 0xf0c);
    iVar2 = 0x10;
    do {
      if (*piVar3 == *(int *)(param_1 + 0xfa8)) {
        *piVar3 = -1;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00a00910 @ 0x00a00910 (SporeApp(V2).c:960712)
void FUN_00a00910(void *this, undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  FUN_00a007d0(this,'\x01');
  puVar1 = *(undefined4 **)((int)this + 0xfbc);
  if (param_1 == puVar1) {
    *(undefined4 *)((int)this + 0xfc0) = param_2;
    return;
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_00a17060((int)param_1);
  }
  *(undefined4 **)((int)this + 0xfbc) = param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_009c4cc0(puVar1);
    *(undefined4 *)((int)this + 0xfc0) = param_2;
    return;
  }
  *(undefined4 *)((int)this + 0xfc0) = param_2;
  return;
}

// FUN_00a00980 @ 0x00a00980 (SporeApp(V2).c:960738)
void FUN_00a00980(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xf4c);
  iVar2 = 0x10;
  do {
    iVar1 = *piVar3;
    if ((iVar1 != -1) && (iVar1 != *(int *)(param_1 + 0xfa8))) {
      FUN_00a00490((uint *)(iVar1 * 0xf0 + 8 + param_1));
    }
    *piVar3 = -1;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 4000) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
  return;
}

// FUN_00a009e0 @ 0x00a009e0 (SporeApp(V2).c:960763)
uint FUN_00a009e0(int *param_1)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0xffffffff;
  iVar4 = 0;
  while( true ) {
    if ((((-1 < (int)uVar3) && (uVar3 != param_1[0x3ea])) && (param_1[uVar3 * 0x3c + 2] == 0)) &&
       ((7 < (uint)param_1[uVar3 * 0x3c + 0x1c] ||
        (param_1[uVar3 * 0x3c + param_1[uVar3 * 0x3c + 0x1c] * 3 + 4] == 0)))) {
      return uVar3;
    }
    if (((uVar3 < 0x11) && (param_1[uVar3 * 0x3c + 2] == 0)) &&
       ((((uVar1 = param_1[uVar3 * 0x3c + 0x1d], uVar1 == 0 ||
          (piVar2 = param_1 + (uVar1 & 0xff) * 0x3c + -0x3a, piVar2[0x2d] != uVar1 >> 8)) ||
         ((*piVar2 == 0 &&
          (((uVar1 = piVar2[0x1b], uVar1 == 0 ||
            (piVar2 = param_1 + (uVar1 & 0xff) * 0x3c + -0x3a, piVar2[0x2d] != uVar1 >> 8)) ||
           (*piVar2 == 0)))))) || (piVar2 == (int *)0x0)))) break;
    uVar3 = param_1[0x3c2] + 1;
    if ((int)uVar3 < 0) {
      uVar1 = -uVar3 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = 0x10 - uVar1;
      }
    }
    else {
      uVar3 = uVar3 & 0x8000000f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
      }
    }
    if (param_1[0x3c2] == 0xf) {
      *param_1 = *param_1 + 1;
    }
    iVar4 = iVar4 + 1;
    param_1[0x3c2] = uVar3;
    if (0xf < iVar4) {
      return 0xffffffff;
    }
  }
  FUN_00a00490((uint *)(param_1 + uVar3 * 0x3c + 2));
  return uVar3;
}

// FUN_00a00b10 @ 0x00a00b10 (SporeApp(V2).c:960818) [code_label]
#undef DAT_0166c064
#define DAT_0166c064 (*(int * *)GIMG(0x166c064))
uint * FUN_00a00b10(uint *param_1, int param_2, uint param_3, undefined2 *param_4)
{
  extern uint LAB_00a00bd0();
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  
  uVar4 = FUN_00a009e0((int *)param_1);
  if (0xf < uVar4) {
    return (uint *)0x0;
  }
  puVar1 = param_1 + uVar4 * 0x3c + 2;
  FUN_00a00490(puVar1);
  if (*DAT_0166c064 == DAT_0166c064[1]) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Anim/aid",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_009a34a0(puVar5);
    }
    piVar2 = (int *)*puVar1;
    if (piVar6 == piVar2) goto LAB_00a00bd0;
    if (piVar6 != (int *)0x0) {
      FUN_0099c970((int)piVar6);
    }
    *puVar1 = (uint)piVar6;
  }
  else {
    piVar2 = *(int **)(DAT_0166c064[1] + -4);
    piVar6 = (int *)*puVar1;
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        FUN_0099c970((int)piVar2);
      }
      *puVar1 = (uint)piVar2;
      if (piVar6 != (int *)0x0) {
        FUN_009a3630(piVar6);
      }
    }
    piVar2 = DAT_0166c064;
    DAT_0166c064[1] = DAT_0166c064[1] + -4;
    piVar2 = *(int **)piVar2[1];
  }
  if (piVar2 != (int *)0x0) {
    FUN_009a3630(piVar2);
  }
LAB_00a00bd0: ;
  puVar7 = FUN_009a4550(*(uint **)param_1[0x3ef],(int)param_4);
  FUN_009a3220((void *)*puVar1,param_4,(undefined4 *)param_1[0x3ef],(int)puVar7);
  FUN_009fee90((int)puVar1);
  *(undefined1 *)(puVar1 + 0x35) = 1;
  *(undefined1 *)(*puVar1 + 0xad) = 1;
  uVar3 = *param_1;
  puVar1[0x2d] = uVar3;
  puVar1[0x1b] = param_3;
  *(uint *)(param_2 + 0x6c) = uVar3 * 0x100 + 1 + (uVar4 & 0xff);
  return puVar1;
}
#undef DAT_0166c064
#define DAT_0166c064 (*(undefined * *)GIMG(0x166c064))

// FUN_00a00c40 @ 0x00a00c40 (SporeApp(V2).c:960884)
void FUN_00a00c40(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = *(uint *)((int)this + param_1 * 4 + 0xf0c);
  if (uVar3 != *(uint *)((int)this + 0xfa8)) {
    puVar1 = (uint *)(uVar3 * 0xf0 + 8 + (int)this);
    iVar4 = *(int *)((int)this + 0xfa8) * 0xf0;
    *(int *)((int)this + param_1 * 4 + 0xf0c) = *(int *)((int)this + 0xfa8);
    uVar2 = 0;
    piVar5 = (int *)((int)this + 0xf0c);
    do {
      if ((uVar2 != param_1) && (*piVar5 == *(int *)((int)this + 0xfa8))) {
        *piVar5 = -1;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar2 < 0x10);
    if (*(int *)((int)this + iVar4 + 200) == 3) {
      *(undefined4 *)((int)this + iVar4 + 200) = 1;
    }
    uVar2 = puVar1[0x1b];
    if (uVar2 != 0) {
      uVar3 = (uVar2 & 0xff) - 1;
      *(uint *)((int)this + iVar4 + 0x74) = uVar2;
      if ((uVar3 < 0x10) && (*(uint *)((int)this + uVar3 * 0xf0 + 0xbc) == uVar2 >> 8)) {
        *(uint *)((int)this + uVar3 * 0xf0 + 0x74) =
             *(int *)((int)this + iVar4 + 0xbc) * 0x100 + 1 + (uint)*(byte *)((int)this + 0xfa8);
      }
      FUN_00a00490(puVar1);
      return;
    }
    *(uint *)((int)this + iVar4 + 0x74) = puVar1[0x2d] * 0x100 + 1 + (uVar3 & 0xff);
    puVar1[0x1b] = *(int *)((int)this + iVar4 + 0xbc) * 0x100 + 1 +
                   (uint)*(byte *)((int)this + 0xfa8);
  }
  return;
}

// FUN_00a00d50 @ 0x00a00d50 (SporeApp(V2).c:960930)
void FUN_00a00d50(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if ((param_1 < 0x10) && (uVar2 = *(uint *)((int)this + param_1 * 4 + 0xf0c), uVar2 < 0x10)) {
    if (0.0 < *(float *)(uVar2 * 0xf0 + 0xd0 + (int)this)) {
      FUN_00a00c40(this,param_1);
    }
    uVar2 = *(uint *)((int)this + param_1 * 4 + 0xf0c);
    iVar5 = uVar2 * 0xf0;
    piVar1 = (int *)(iVar5 + 8 + (int)this);
    if (*(int *)(iVar5 + 200 + (int)this) == 0) {
      piVar4 = (int *)*piVar1;
      if ((piVar1[0x1b] == 0) && ((code *)piVar1[0x37] != (code *)0x0)) {
        (*(code *)piVar1[0x37])
                  (piVar1[0x38],piVar1[0x39],this,piVar1[0x2d] * 0x100 + 1 + (uVar2 & 0xff));
      }
      if (*(char *)((int)this + 0xfcc) == '\0') {
        piVar1[0x30] = 2;
        piVar1[0x22] = 0;
        *(undefined1 *)((int)this + 0xfcc) = 1;
      }
      else {
        piVar1[0x30] = 1;
      }
      piVar1[0x31] = piVar1[0x22];
      FUN_009a2cc0((int *)*piVar1,piVar1[0x2f]);
      *(double *)(*piVar1 + 0xb0) = (double)(float)piVar1[0x1c];
      if ((char)piVar1[0x21] != '\0') {
        uVar2 = *(uint *)((int)this + 0xfa8);
        if (*(uint *)((int)this + *(int *)((int)this + 0xfa4) * 4 + 0xf0c) == uVar2) {
          *(uint *)((int)this + 0xfa4) = param_1;
        }
        if (*(int *)((int)this + uVar2 * 0xf0 + 200) == 0) {
          FUN_00a008b0((int)this);
        }
        else {
          uVar3 = *(uint *)((int)this + param_1 * 4 + 0xf0c);
          if (((uVar3 != uVar2) && (uVar3 < 0x10)) && (uVar2 < 0x10)) {
            FUN_00a00670((void *)((int)this + uVar2 * 0xf0 + 8),'\x01','\0');
          }
        }
        *(undefined4 *)((int)this + 0xfa8) = *(undefined4 *)((int)this + param_1 * 4 + 0xf0c);
      }
      if (param_2 != '\0') {
        FUN_009abe90(*(void **)((int)this + 0xfc0),(uint *)**(undefined4 **)((int)this + 0xfbc),
                     (uint *)*piVar4,piVar1[0x2f],(int *)0x0);
        piVar4 = (int *)FUN_009aa8a0(*(void **)((int)this + 0xfc0),
                                     (undefined2 *)**(undefined4 **)((int)this + 0xfbc),*piVar4,
                                     piVar1[0x2f]);
        S9a9b90_f(piVar1 + 1,piVar4);
      }
      *(undefined1 *)((int)this + param_1 + 0xf8c) = 1;
    }
  }
  return;
}

// FUN_00a00f10 @ 0x00a00f10 (SporeApp(V2).c:960995)
void FUN_00a00f10(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  if ((param_1 < 0x10) && (uVar2 = *(uint *)((int)this + param_1 * 4 + 0xf0c), uVar2 < 0x10)) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xf0c) = 0xffffffff;
    puVar1 = (uint *)(uVar2 * 0xf0 + 8 + (int)this);
    if (uVar2 == *(uint *)((int)this + 0xfa8)) {
      if (*puVar1 != 0) {
        FUN_009a1ad0(*puVar1);
      }
      puVar1[0x31] = 0;
      puVar1[0x30] = 0;
    }
    else {
      FUN_00a00490(puVar1);
    }
  }
  if (param_1 == *(uint *)((int)this + 0xfa4)) {
    FUN_009ff440((int)this);
  }
  return;
}

// FUN_00a00f90 @ 0x00a00f90 (SporeApp(V2).c:961023) [ci_lift, unknown_ret]
undefined4 FUN_00a00f90_ghidra(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(uint *)((int)this + 0xfa8) < 0x10) &&
     (param_1 == (void *)(*(uint *)((int)this + 0xfa8) * 0xf0 + 8 + (int)this))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((*(uint *)((int)this + 0xfa4) < 0x10) &&
     (param_1 ==
      (void *)(*(int *)((int)this + *(uint *)((int)this + 0xfa4) * 4 + 0xf0c) * 0xf0 + 8 + (int)this
              ))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((!bVar1) || (*(int *)((int)this + 4000) != -1)) {
    FUN_00a00670(param_1,!bVar1,param_2);
    if (*(int *)((int)param_1 + 0xc0) == 0) {
      piVar3 = (int *)((int)this + 0xf0c);
      iVar4 = 0x10;
      do {
        if (param_1 == (void *)(*piVar3 * 0xf0 + 8 + (int)this)) {
          *piVar3 = -1;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (bVar2) {
      FUN_009ff440((int)this);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a01050 @ 0x00a01050 (SporeApp(V2).c:961069) [ci_lift, unknown_ret]
undefined4 FUN_00a01050_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = (uint *)((int)this + 0xf0c);
  iVar3 = 0x10;
  do {
    if ((*puVar4 < 0x10) &&
       ((iVar2 = *puVar4 * 0xf0, pvVar1 = (void *)(iVar2 + 8 + (int)this),
        *(int *)(iVar2 + 8 + (int)this) != 0 ||
        ((*(uint *)((int)pvVar1 + 0x68) < 8 &&
         (*(int *)((int)pvVar1 + *(uint *)((int)pvVar1 + 0x68) * 0xc + 8) != 0)))))) {
      FUN_00a00f90(this,pvVar1,param_1);
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = FUN_009ff380((int)this);
  *(int *)((int)this + 0xfa4) = iVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a01810 @ 0x00a01810 (SporeApp(V2).c:961381) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00a01810_ghidra(int param_1, uint param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  void *this;
  uint *extraout_EDX;
  
  if (((param_3 == 0) && (*(int *)(param_1 + 4000) == -1)) &&
     ((uVar4 = *(uint *)(param_1 + 0xfa4), 0xf < uVar4 ||
      ((*(uint *)(param_1 + 0xf0c + uVar4 * 4) < 0x10 &&
       ((iVar2 = *(int *)(param_1 + 0xf0c + uVar4 * 4), iVar2 == *(int *)(param_1 + 0xfa8) ||
        (*(int *)(iVar2 * 0xf0 + 200 + param_1) == 3)))))))) {
    param_3 = 1;
  }
  if (param_3 == 0) {
    uVar4 = *(int *)(param_1 + 0xf9c) + 1;
    if ((int)uVar4 < 0) {
      uVar5 = -uVar4 & 0x8000000f;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = 0x10 - uVar5;
      }
    }
    else {
      uVar4 = uVar4 & 0x8000000f;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
      }
    }
    if (0xf < *(uint *)(param_1 + 4000)) {
      *(uint *)(param_1 + 4000) = uVar4;
      *(uint *)(param_1 + 0xf9c) = uVar4;
      *(uint *)(param_1 + 0xf4c + uVar4 * 4) = param_2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(uint *)(param_1 + 4000) != uVar4) {
      *(uint *)(param_1 + 0xf9c) = uVar4;
      *(uint *)(param_1 + 0xf4c + uVar4 * 4) = param_2;
    }
  }
  else {
    if (param_3 == 1) {
      if ((*(uint *)(param_1 + 0xfa4) < 0x10) &&
         (uVar4 = *(uint *)(param_1 + 0xf0c + *(uint *)(param_1 + 0xfa4) * 4), uVar4 < 0x10)) {
        FUN_009ff880(param_2 * 0xf0 + 8 + param_1,(float)(uVar4 * 0xf0 + 8 + param_1));
        if ((extraout_EDX[0x30] == 0) &&
           ((iVar1 = *(int *)(param_1 + 0xf0c + *(int *)(param_1 + 0xfa4) * 4),
            iVar2 = *(int *)(param_1 + 0xfa8),
            *(undefined4 *)(param_1 + 0xf0c + *(int *)(param_1 + 0xfa4) * 4) = 0xffffffff,
            iVar1 != iVar2 || (param_4 != '\0')))) {
          FUN_00a00490(extraout_EDX);
        }
      }
      iVar2 = 0;
      piVar6 = (int *)(param_1 + 0xf0c);
      do {
        if (*piVar6 == -1) {
          *(uint *)(param_1 + 0xf0c + iVar2 * 4) = param_2;
          *(int *)(param_1 + 0xfa4) = iVar2;
          if (param_4 != '\0') {
            uVar4 = *(uint *)(param_1 + 0xfa8);
            if ((uVar4 < 0x10) && (uVar4 != param_2)) {
              uVar3 = FUN_009ff020((int *)(uVar4 * 0xf0 + 8 + param_1));
              if ((char)uVar3 != '\0') {
                FUN_00a00670(this,'\x01','\0');
              }
            }
            *(uint *)(param_1 + 0xfa8) = param_2;
          }
          FUN_00a00980(param_1);
          return GHIDRA_UNKNOWN_RET;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < 0x10);
      FUN_00a00980(param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_3 == 2) {
      piVar6 = (int *)(param_1 + 0xf0c);
      iVar2 = 0;
      do {
        if (*piVar6 == -1) {
          *(uint *)(param_1 + 0xf0c + iVar2 * 4) = param_2;
          return GHIDRA_UNKNOWN_RET;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < 0x10);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a01a00 @ 0x00a01a00 (SporeApp(V2).c:961486) [ci_lift, frame]
uint FUN_00a01a00_ghidra(uint *param_1, undefined2 *param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_2 == (undefined2 *)0x0) {
    return 0;
  }
  local_4 = FUN_00a009e0((int *)param_1);
  if (local_4 < 0x10) {
    puVar1 = param_1 + local_4 * 0x3c + 2;
    FUN_00a00490(puVar1);
    local_8 = 8;
    puVar2 = &local_8;
    if (param_4 < 9) {
      puVar2 = &param_4;
    }
    uVar4 = *puVar2;
    if (uVar4 != 0) {
      puVar2 = puVar1 + 2;
      do {
        *puVar2 = *param_3;
        puVar2[1] = param_3[1];
        puVar2[2] = param_3[2];
        param_3 = param_3 + 3;
        puVar2 = puVar2 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0xbe4ccccd;
    *(undefined1 *)(puVar1 + 0x35) = 0;
    puVar1[0x2f] = 0;
    puVar1[0x36] = 0;
    *(undefined1 *)(puVar1 + 0x1f) = 0;
    *(undefined1 *)(puVar1 + 0x21) = 0;
    puVar1[0x23] = 0x3f800000;
    puVar1[0x28] = 0x3f800000;
    puVar1[0x1e] = 0x3e4ccccd;
    puVar1[0x33] = 0xbf800000;
    puVar1[0x34] = 0x3f800000;
    puVar1[0x22] = 0x3e4ccccd;
    puVar1[0x20] = 1;
    uVar4 = *param_1;
    puVar1[0x2d] = uVar4;
    uVar4 = uVar4 * 0x100 + 1 + (local_4 & 0xff);
    uVar3 = FUN_009ffa00((int)param_1,(int *)puVar1);
    if ((char)uVar3 == '\0') {
      FUN_00a00b10(param_1,(int)puVar1,uVar4,param_2);
    }
    return uVar4;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00a01b50 @ 0x00a01b50 (SporeApp(V2).c:961550) [frame]
undefined4 FUN_00a01b50(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_009ffe10(&local_8,param_1,param_2);
  if (local_4 != 0) {
    uVar1 = FUN_00a01810(param_1,((local_4 - param_1) + -8) / 0xf0,*(int *)(local_4 + 0x80),
                         *(char *)(local_4 + 0x84));
    *(undefined1 *)(local_8 + 0x7c) = 1;
    *(undefined1 *)(local_4 + 0x7c) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00a01810(param_1,((local_8 - param_1) + -8) / 0xf0,*(int *)(local_8 + 0x80),
                       *(char *)(local_8 + 0x84));
  *(undefined1 *)(local_8 + 0x7c) = 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00a01c10 @ 0x00a01c10 (SporeApp(V2).c:961576) [code_label]
void * FUN_00a01c10(void *param_1)
{
  extern uint LAB_009feff0();
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)((int)param_1 + 8);
  iVar2 = 0xf;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    _vector_constructor_iterator_(puVar1 + 2,0xc,8,(_func_void_ptr_void_ptr *)&LAB_009feff0);
    FUN_00a00490(puVar1);
    puVar1 = puVar1 + 0x3c;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)((int)param_1 + 0xfbc) = 0;
  FUN_00a007d0(param_1,'\x01');
  return param_1;
}

// FUN_00a01c70 @ 0x00a01c70 (SporeApp(V2).c:961599)
void FUN_00a01c70(void *param_1)
{
  uint *puVar1;
  int iVar3;
  uint *puVar2;
  
  FUN_00a007d0(param_1,'\x01');
  if (*(undefined4 **)((int)param_1 + 0xfbc) != (undefined4 *)0x0) {
    FUN_009c4cc0(*(undefined4 **)((int)param_1 + 0xfbc));
  }
  iVar3 = 0xf;
  puVar1 = (uint *)((int)param_1 + 0xf08);
  do {
    puVar2 = puVar1 + -0x3c;
    FUN_00a00490(puVar2);
    if ((int *)puVar1[-0x3b] != (int *)0x0) {
      FUN_009ae1c0((int *)puVar1[-0x3b]);
    }
    if ((int *)*puVar2 != (int *)0x0) {
      FUN_009a3630((int *)*puVar2);
    }
    iVar3 = iVar3 + -1;
    puVar1 = puVar2;
  } while (-1 < iVar3);
  return;
}

// FUN_00a01cd0 @ 0x00a01cd0 (SporeApp(V2).c:961629) [code_label]
void FUN_00a01cd0(void *this, uint param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  void *this_00;
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  uVar6 = (param_1 & 0xff) - 1;
  if (0xf < uVar6) {
    return;
  }
  if (*(uint *)((int)this + uVar6 * 0xf0 + 0xbc) != param_1 >> 8) {
    return;
  }
  piVar8 = (int *)((int)this + uVar6 * 0xf0 + 8);
  iVar7 = (*(uint *)((int)this + uVar6 * 0xf0 + 0x74) & 0xff) - 1;
  this_00 = (void *)(iVar7 * 0xf0 + 8 + (int)this);
  *(float *)((int)this + uVar6 * 0xf0 + 0xd0) =
       *(float *)((int)this + uVar6 * 0xf0 + 0xd0) - param_2;
  if (*(int *)((int)this + uVar6 * 0xf0 + 200) != 0) {
    return;
  }
  iVar4 = *piVar8;
  if (iVar4 == 0) {
    if (*(int *)((int)this_00 + 0xc0) == 3) {
      return;
    }
    uVar3 = FUN_009ffa00((int)this,piVar8);
    if ((char)uVar3 == '\0') {
      return;
    }
    iVar4 = *piVar8;
    if (iVar4 == 0) {
      return;
    }
  }
  if (0.0 < *(float *)((int)this + uVar6 * 0xf0 + 0xd0)) {
    return;
  }
  if (*(int *)((int)this_00 + 0xc0) != 3) {
    *(undefined1 *)(iVar4 + 0xad) = *(undefined1 *)((int)this + uVar6 * 0xf0 + 0xdc);
    if (*(float *)((int)this_00 + 0xcc) < 0.0) {
      iVar4 = *(int *)((int)this + uVar6 * 0xf0 + 0x70) + 1;
      if (0.0 <= (float)piVar8[iVar4 * 3]) {
        *(int *)((int)this + uVar6 * 0xf0 + 0xd4) = piVar8[iVar4 * 3];
        fVar2 = (float)piVar8[iVar4 * 3];
        goto LAB_00a01ddc;
      }
    }
    else {
      *(float *)((int)this + uVar6 * 0xf0 + 0xd4) = *(float *)((int)this_00 + 0xcc);
      fVar2 = *(float *)((int)this_00 + 0xcc);
  LAB_00a01ddc: ;
      *(double *)(*piVar8 + 0xb8) = (double)fVar2;
    }
    if (*(float *)((int)this_00 + 0xd0) == 1.0) {
      iVar4 = *(int *)((int)this + uVar6 * 0xf0 + 0x70);
      pfVar1 = (float *)((int)this + iVar4 * 0xc + uVar6 * 0xf0 + 0x18);
      if (*(float *)((int)this + iVar4 * 0xc + uVar6 * 0xf0 + 0x18) != 1.0) {
        *(float *)((int)this + uVar6 * 0xf0 + 0xd8) = *pfVar1;
        fVar2 = *pfVar1;
        goto LAB_00a01e30;
      }
    }
    else {
      *(float *)((int)this + uVar6 * 0xf0 + 0xd8) = *(float *)((int)this_00 + 0xd0);
      fVar2 = *(float *)((int)this_00 + 0xd0);
  LAB_00a01e30: ;
      *(double *)(*piVar8 + 0xb8) = (double)(fVar2 * (float)*(double *)(*piVar8 + 0xb8));
    }
    piVar5 = (int *)((int)this + 0xf0c);
    *(double *)(*piVar8 + 0xb0) = (double)(*(float *)((int)this + uVar6 * 0xf0 + 0xd0) * -1.0);
    iVar4 = 0;
    *(undefined8 *)((int)this + uVar6 * 0xf0 + 0xb0) = *(undefined8 *)((int)this_00 + 0xa8);
    do {
      if (*piVar5 == -1) {
        *(uint *)((int)this + iVar4 * 4 + 0xf0c) = uVar6;
        if (*(int *)((int)this + *(int *)((int)this + 0xfa4) * 4 + 0xf0c) == iVar7) {
          *(int *)((int)this + 0xfa4) = iVar4;
        }
        if ((*(char *)((int)this + uVar6 * 0xf0 + 0x8c) != '\0') &&
           (*(int *)((int)this + 0xfa8) == iVar7)) {
          *(uint *)((int)this + 0xfa8) = uVar6;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < 0x10);
  }
  *(undefined4 *)((int)this + uVar6 * 0xf0 + 0x74) = 0;
  *(undefined4 *)((int)this_00 + 0x6c) = 0;
  if (*(int *)((int)this_00 + 0xc0) != 0) {
    FUN_00a00670(this_00,*(char *)((int)this + uVar6 * 0xf0 + 0x8c) == '\0','\0');
    return;
  }
  uVar6 = 0;
  piVar8 = (int *)((int)this + 0xf0c);
  do {
    if (this_00 == (void *)(*piVar8 * 0xf0 + 8 + (int)this)) {
      FUN_00a00f10(this,uVar6);
    }
    uVar6 = uVar6 + 1;
    piVar8 = piVar8 + 1;
  } while ((int)uVar6 < 0x10);
  return;
}

// FUN_00a01f10 @ 0x00a01f10 (SporeApp(V2).c:961745)
void FUN_00a01f10(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = FUN_009ff6f0((int)this,param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00a00f90(this,piVar1,param_2);
  }
  return;
}

// FUN_00a01f40 @ 0x00a01f40 (SporeApp(V2).c:961759) [frame, partial_var]
void FUN_00a01f40(void *this, double param_1_, int param_2_, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  uint **ppuVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  float10 fVar8;
  float fVar9;
  int iVar10;
  char cVar11;
  char cVar12;
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar7 = param_2;
  *(undefined4 *)((int)this + 0xfb4) = 0;
  *(undefined4 *)((int)this + 0xfb8) = 0;
  if (param_2 == '\0') {
    param_2 = (uint *)ghidra_f2p((*(float *)((int)this + 0xfc4) + param_1));
    ppuVar3 = (uint **)&DAT_01550b78;
    if ((float)param_2 <= DAT_01550b78) {
      ppuVar3 = (uint **)&param_2;
    }
  }
  else {
    local_10 = (uint *)ghidra_f2p((*(float *)((int)this + 0xfc4) - param_1));
    param_2 = (uint *)0x0;
    ppuVar3 = (uint **)&param_2;
    if (0.0 <= ghidra_p2f((void *)(local_10))) {
      ppuVar3 = &local_10;
    }
  }
  *(uint **)((int)this + 0xfc4) = *ppuVar3;
  if ((DAT_01550b78 <= 0.0) || (param_1 <= 0.0)) {
    if (cVar7 == '\0') {
      param_2 = (uint *)0x0;
      *(float *)((int)this + 0xfc4) = DAT_01550b78;
      *(undefined1 *)((int)this + 0xfac) = 1;
    }
    else {
      param_2 = (uint *)0x3f800000;
      *(undefined4 *)((int)this + 0xfc4) = 0;
      *(undefined1 *)((int)this + 0xfac) = 0;
    }
  }
  else {
    local_10 = *(uint **)((int)this + 0xfc4);
    fVar8 = FUN_009b01e0(0.0,DAT_01550b78,ghidra_p2f((void *)(local_10)));
    param_2 = (uint *)ghidra_f2p((float)((float10)1 - fVar8));
    if (ghidra_p2f((void *)(local_10)) <= 0.0) {
      *(undefined1 *)((int)this + 0xfac) = 0;
    }
    else {
      *(undefined1 *)((int)this + 0xfac) = 1;
    }
  }
  if (*(char *)(*(int *)((int)this + 0xfbc) + 0x261) == '\0') {
    local_10 = (uint *)ghidra_f2p((*(float *)((int)this + 0xfc8) + param_1));
    ppuVar3 = (uint **)&DAT_01550b74;
    if (ghidra_p2f((void *)(local_10)) <= DAT_01550b74) {
      ppuVar3 = &local_10;
    }
    *(uint **)((int)this + 0xfc8) = *ppuVar3;
  }
  else {
    *(undefined4 *)((int)this + 0xfc8) = 0;
  }
  fVar8 = FUN_009b01e0(0.0,DAT_01550b74,*(float *)((int)this + 0xfc8));
  *(float *)((int)this + 0xfb0) = (float)fVar8;
  *(undefined4 *)((int)this + 0xf8c) = 0;
  *(undefined4 *)((int)this + 0xf90) = 0;
  *(undefined4 *)((int)this + 0xf94) = 0;
  *(undefined4 *)((int)this + 0xf98) = 0;
  local_10 = (uint *)((int)this + 0xf0c);
  uVar5 = 0;
  do {
    if ((*local_10 < 0x10) &&
       ((iVar4 = *local_10 * 0xf0, piVar1 = (int *)(iVar4 + 8 + (int)this),
        *(int *)(iVar4 + 8 + (int)this) != 0 ||
        (((uint)piVar1[0x1a] < 8 && (piVar1[piVar1[0x1a] * 3 + 2] != 0)))))) {
      piVar1[0x25] = 0;
      piVar1[0x26] = 0;
      if (piVar1[0x1b] != 0) {
        FUN_00a01cd0(this,piVar1[0x1b],param_1);
      }
      if (*piVar1 != 0) {
        if (piVar1[0x30] == 0) {
          FUN_00a00d50(this,uVar5,(char)param_4);
        }
        piVar2 = (int *)*piVar1;
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar1[0x30], iVar4 != 0)) {
          fVar9 = 1.0;
          if (iVar4 == 1) {
            local_4 = (float)piVar1[0x22];
            if (local_4 <= 0.0) {
              fVar9 = 0.0;
            }
            else {
              fVar8 = FUN_009b01e0(0.0,local_4,(float)piVar1[0x31]);
              fVar9 = (float)fVar8;
              local_8 = fVar9;
            }
            fVar9 = 1.0 - fVar9;
          }
          else if (iVar4 == 3) {
            local_c = (float)piVar1[0x1e];
            if (local_c <= 0.0) {
              fVar9 = 0.0;
            }
            else {
              fVar8 = FUN_009b01e0(0.0,local_c,(float)piVar1[0x31]);
              fVar9 = (float)fVar8;
              local_8 = fVar9;
            }
          }
          fVar9 = (float)piVar1[0x24] * (float)piVar1[0x23] * fVar9;
          if (fVar9 < DAT_015517d0) {
            fVar9 = 0.0;
          }
          piVar1[0x25] = (int)fVar9;
          piVar1[0x26] = (int)(fVar9 * (float)param_2);
          *(float *)((int)this + 0xfb4) = fVar9 + *(float *)((int)this + 0xfb4);
          *(float *)((int)this + 0xfb8) = *(float *)((int)this + 0xfb8) + (float)piVar1[0x26];
          fVar8 = (float10)FUN_009a2c90(piVar2,param_1,*(char *)((int)this + 0xfac),'\x01');
          piVar1[0x2e] = (int)(float)fVar8;
          *(double *)(piVar1 + 0x2a) = (double)(param_1 + (float)*(double *)(piVar1 + 0x2a));
        }
      }
    }
    else {
      FUN_00a00f10(this,uVar5);
    }
    uVar5 = uVar5 + 1;
    local_10 = local_10 + 1;
  } while (uVar5 < 0x10);
  FUN_009b3bc0(*(int *)((int)this + 0xfbc));
  puVar6 = (uint *)((int)this + 0xf0c);
  param_2 = (uint *)0x10;
  do {
    if (*puVar6 < 0x10) {
      piVar1 = (int *)(*puVar6 * 0xf0 + 8 + (int)this);
      if ((*piVar1 != 0) && (piVar1[0x30] != 0)) {
        if ((*(char *)((int)this + 0xfac) == '\0') || ((float)piVar1[0x25] <= 0.0)) {
          *(undefined1 *)(piVar1 + 0x27) = 0;
        }
        else {
          FUN_0099e110((float)piVar1[0x25],*(int **)((int)this + 0xfbc),*piVar1,'\x01','\0',
                       (char)piVar1[0x27] == '\0');
          *(undefined1 *)(piVar1 + 0x27) = 1;
        }
        if ((((char)param_4 == '\0') || (fVar9 = (float)piVar1[0x26], local_4 = fVar9, fVar9 <= 0.0)
            ) || (piVar2 = (int *)piVar1[1], piVar2 == (int *)0x0)) {
          *(undefined1 *)((int)piVar1 + 0x9d) = 0;
        }
        else {
          cVar7 = *(char *)((int)piVar1 + 0x9d) == '\0';
          iVar4 = *(int *)((int)this + 0xfbc);
          iVar10 = *piVar1;
          cVar12 = '\0';
          cVar11 = '\x01';
          fVar8 = GetDuration_328d30(piVar2);
          FUN_009acac0(piVar2,(float)(fVar8 * (float10)(float)piVar1[0x2e]),iVar4,iVar10,fVar9,
                       cVar11,cVar12,cVar7);
          *(undefined1 *)((int)piVar1 + 0x9d) = 1;
        }
      }
    }
    puVar6 = puVar6 + 1;
    param_2 = (uint *)((int)param_2 + -1);
  } while (param_2 != (uint *)0x0);
  FUN_009bb910(*(int *)((int)this + 0xfbc));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a02710 @ 0x00a02710 (SporeApp(V2).c:962000)
int FUN_00a02710(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if (((param_1 != 0x4866d8e) && (param_1 != 0x452b634)) && (param_1 != 0x5cb2176)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// SP_cAnimatingCreature_IsOrientStopAnim @ 0x00a02740 (SporeApp(V2).c:962014)
int SP_cAnimatingCreature_IsOrientStopAnim(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((((param_1 != 0x4866db9) && (param_1 != 0x4866dc3)) && (param_1 != 0x4866dcb)) &&
       ((param_1 != 0x4866dd4 && (param_1 != 0x5cb21ae)))) &&
      ((param_1 != 0x5cb21af && ((param_1 != 0x5cb21b0 && (param_1 != 0x452b651)))))) &&
     ((param_1 != 0x4482911 && ((param_1 != 0x4482918 && (param_1 != 0x448291f)))))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00a027a0 @ 0x00a027a0 (SporeApp(V2).c:962031) [ci_lift, regvars]
undefined4 FUN_00a027a0_ghidra(int param_1)
{
  undefined4 in_EAX;
  int extraout_EDX;
  
  if (((param_1 != 0x4866d8e) && (param_1 != 0x452b634)) && (param_1 != 0x5cb2176)) {
    in_EAX = SP_cAnimatingCreature_IsOrientStopAnim(param_1);
    if (((((char)in_EAX == '\0') && (extraout_EDX != 0x4866dab)) &&
        ((extraout_EDX != 0x5cb2177 && ((extraout_EDX != 0x44828e9 && (extraout_EDX != 0x4482906))))
        )) && (extraout_EDX != 0x452b64a)) {
      return in_EAX;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a02800 @ 0x00a02800 (SporeApp(V2).c:962050)
int FUN_00a02800(int param_1)
{
  if ((((param_1 != 0x2481de5) && (param_1 != 0x27844ad)) && (param_1 != 0x4330667)) &&
     (param_1 != 0x5b6ddae)) {
    param_1 = FUN_00a027a0(param_1);
    if ((char)param_1 == '\0') {
      return param_1;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00a02840 @ 0x00a02840 (SporeApp(V2).c:962065)
int FUN_00a02840(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 0x2481de6) && (param_1 != 0x354559b)) && (param_1 != 0x35455a4)) &&
     ((param_1 != 0x4485a08 && (param_1 != 0x4485a0f)))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00a02ab0 @ 0x00a02ab0 (SporeApp(V2).c:962080)
undefined4 FUN_00a02ab0(void *this, uint param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  }
  else {
    piVar1 = FUN_009ff6f0(*(int *)((int)this + 0x184),param_1);
  }
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_00a00f90(*(void **)((int)this + 0x184),piVar1,'\0');
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a02b00 @ 0x00a02b00 (SporeApp(V2).c:962101)
undefined4 FUN_00a02b00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  
  uVar1 = FUN_00a01050(*(void **)((int)this + 0x184),param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00a02b20 @ 0x00a02b20 (SporeApp(V2).c:962112) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a02b20_ghidra(void *this, uint param_1)
{
  return (undefined4)FUN_009ffdb0(*(int *)((int)this + 0x184),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a02b40 @ 0x00a02b40 (SporeApp(V2).c:962121)
uint FUN_00a02b40(void *this, int param_1)
{
  uint uVar1;
  
  if (*(int *)((int)this + 0x184) != 0) {
    uVar1 = FUN_009ff7c0(*(int *)((int)this + 0x184),param_1,(int *)0x0);
    return uVar1;
  }
  return 0;
}

// FUN_00a02b70 @ 0x00a02b70 (SporeApp(V2).c:962135)
bool FUN_00a02b70(void *this, uint param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x184) != 0) {
    iVar1 = FUN_009ff7a0(*(int *)((int)this + 0x184),param_1);
    return iVar1 != 0;
  }
  return false;
}

// FUN_00a02ba0 @ 0x00a02ba0 (SporeApp(V2).c:962149)
int FUN_00a02ba0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    iVar1 = FUN_009fefd0(*(int *)(param_1 + 0x184));
    return iVar1;
  }
  return 0;
}

// FUN_00a02bc0 @ 0x00a02bc0 (SporeApp(V2).c:962163)
void FUN_00a02bc0(int param_1)
{
  if (*(int *)(param_1 + 0x184) != 0) {
    FUN_00a00980(*(int *)(param_1 + 0x184));
    return;
  }
  return;
}

// FUN_00a02bd0 @ 0x00a02bd0 (SporeApp(V2).c:962175)
int FUN_00a02bd0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  return iVar1;
}

// FUN_00a02bf0 @ 0x00a02bf0 (SporeApp(V2).c:962189)
void FUN_00a02bf0(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  *(uint *)((int)this + 0x154) = (param_2 != '\0') + 1;
  *(undefined4 *)((int)this + 0x164) = *param_1;
  *(undefined4 *)((int)this + 0x168) = param_1[1];
  *(undefined4 *)((int)this + 0x16c) = param_1[2];
  return;
}

// FUN_00a02c30 @ 0x00a02c30 (SporeApp(V2).c:962201)
undefined4 FUN_00a02c30(int param_1)
{
  *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
  return *(undefined4 *)(param_1 + 0x198);
}

// FUN_00a02c40 @ 0x00a02c40 (SporeApp(V2).c:962210)
void FUN_00a02c40(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  uVar5 = 0xf0c;
  do {
    iVar4 = *(int *)(param_1 + 0x184);
    if (*(char *)(iVar4 + 0xf8c + iVar6) != '\0') {
      iVar1 = *(int *)(uVar5 + iVar4);
      iVar4 = iVar1 * 0xf0 + 8 + iVar4;
      iVar2 = *(int *)(iVar4 + 0xd8);
      if ((((iVar2 == 0x2481de5) || (iVar2 == 0x27844ad)) || (iVar2 == 0x4330667)) ||
         ((iVar2 == 0x5b6ddae || (uVar3 = FUN_00a027a0(iVar2), (char)uVar3 != '\0')))) {
        iVar4 = packHandle(*(int *)(iVar4 + 0xb4),(byte)iVar1);
        *(int *)(param_1 + 0x188) = iVar4;
      }
    }
    uVar5 = uVar5 + 4;
    iVar6 = iVar6 + 1;
  } while (uVar5 < 0xf4c);
  return;
}

// FUN_00a02d30 @ 0x00a02d30 (SporeApp(V2).c:962242)
undefined4 FUN_00a02d30(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7c);
}

// FUN_00a03da0 @ 0x00a03da0 (SporeApp(V2).c:962595) [ramvar]
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa4fc
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa50c
#undef fRam016fa514
#undef fRam016fa518
#undef fRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define fRam016fa4f4 (*(float *)GIMG(0x16fa4f4))
#define fRam016fa4f8 (*(float *)GIMG(0x16fa4f8))
#define fRam016fa4fc (*(float *)GIMG(0x16fa4fc))
#define fRam016fa504 (*(float *)GIMG(0x16fa504))
#define fRam016fa508 (*(float *)GIMG(0x16fa508))
#define fRam016fa50c (*(float *)GIMG(0x16fa50c))
#define fRam016fa514 (*(float *)GIMG(0x16fa514))
#define fRam016fa518 (*(float *)GIMG(0x16fa518))
#define fRam016fa51c (*(float *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_00a03da0(undefined4 param_1, float *param_2, undefined4 *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  DAT_016f9528 = DAT_016f9528 | 1;
  DAT_016f96a0 = 2;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = *param_2 * param_4;
  fRam016fa4f4 = param_2[3] * param_4;
  fRam016fa4f8 = param_2[6] * param_4;
  fRam016fa4fc = *param_2 * param_4;
  _DAT_016fa500 = param_2[1] * param_4;
  fRam016fa504 = param_2[4] * param_4;
  fRam016fa508 = param_2[7] * param_4;
  fRam016fa50c = param_2[1] * param_4;
  _DAT_016fa510 = param_2[2] * param_4;
  fRam016fa514 = param_2[5] * param_4;
  fRam016fa518 = param_2[8] * param_4;
  fRam016fa51c = param_2[2] * param_4;
  _DAT_016fa520 = *param_3;
  uRam016fa524 = param_3[1];
  uRam016fa528 = param_3[2];
  uRam016fa52c = *param_3;
  return;
}
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa4fc
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa50c
#undef fRam016fa514
#undef fRam016fa518
#undef fRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_00a03f50 @ 0x00a03f50 (SporeApp(V2).c:962655) [frame]
void FUN_00a03f50(int param_1, float *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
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
  
  pfVar7 = param_2;
  fVar14 = param_2[0x10];
  pfVar10 = param_2 + 0x1c;
  fVar1 = param_2[0x11];
  fVar2 = param_2[0xf];
  fVar3 = param_2[0x12];
  pfVar13 = (float *)ghidra_f2p((fVar3 * fVar14));
  local_24 = 1.0 - (fVar1 * fVar1 + fVar14 * fVar14) * 2.0;
  local_20 = (fVar14 * fVar2 - fVar3 * fVar1) * 2.0;
  local_1c = (ghidra_p2f((void *)(pfVar13)) + fVar1 * fVar2) * 2.0;
  local_18 = (fVar3 * fVar1 + fVar14 * fVar2) * 2.0;
  local_14 = 1.0 - (fVar1 * fVar1 + fVar2 * fVar2) * 2.0;
  pfVar11 = param_2 + 6;
  local_10 = (fVar1 * fVar14 - fVar3 * fVar2) * 2.0;
  local_c = (fVar1 * fVar2 - ghidra_p2f((void *)(pfVar13))) * 2.0;
  local_8 = (fVar3 * fVar2 + fVar1 * fVar14) * 2.0;
  local_4 = 1.0 - (fVar14 * fVar14 + fVar2 * fVar2) * 2.0;
  param_2 = pfVar13;
  FUN_00a03da0(param_1,&local_24,pfVar11,*pfVar10);
  fVar14 = 1.0 / pfVar7[0x1c];
  uVar6 = ((int)pfVar7[0xba] - (int)pfVar7[0xb9]) / 700;
  uVar8 = FUN_006ddcc0(4,uVar6 * 0x18,(int *)&param_2,&local_40);
  if ((char)uVar8 == '\0') {
    uVar12 = 0;
    if (uVar6 != 0) {
      do {
        piVar9 = (int *)(uVar12 * 700 + (int)pfVar7[0xb9]);
        uVar8 = FUN_006ddcc0(4,0x18,(int *)&param_2,&local_40);
        if ((char)uVar8 != '\0') {
          pfVar10 = (float *)&param_4;
          if (uVar12 != 0) {
            pfVar10 = (float *)&param_3;
          }
          iVar5 = *piVar9;
          fVar1 = (float)piVar9[8];
          fVar2 = (float)piVar9[9];
          local_30 = -*(float *)(iVar5 + 0x138);
          fVar3 = (float)piVar9[10];
          local_2c = -*(float *)(iVar5 + 0x13c);
          local_28 = -*(float *)(iVar5 + 0x140);
          local_3c = (float)piVar9[4] * fVar14;
          local_38 = (float)piVar9[5] * fVar14;
          local_34 = (float)piVar9[6] * fVar14;
          fVar4 = (float)piVar9[7];
          local_24 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
          local_20 = (fVar1 * fVar4 - fVar3 * fVar2) * 2.0;
          local_1c = (fVar3 * fVar1 + fVar2 * fVar4) * 2.0;
          local_18 = (fVar3 * fVar2 + fVar1 * fVar4) * 2.0;
          local_14 = 1.0 - (fVar2 * fVar2 + fVar4 * fVar4) * 2.0;
          local_10 = (fVar2 * fVar1 - fVar3 * fVar4) * 2.0;
          local_c = (fVar2 * fVar4 - fVar3 * fVar1) * 2.0;
          local_8 = (fVar3 * fVar4 + fVar2 * fVar1) * 2.0;
          local_4 = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
          FUN_00a02da0(param_2,&local_24,&local_3c,&local_30,(float *)(iVar5 + 0x138),*pfVar10);
          FUN_006ddd40(3,param_1,param_5);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar6);
    }
    return;
  }
  uVar12 = 0;
  pfVar10 = param_2;
  if (uVar6 != 0) {
    do {
      piVar9 = (int *)(uVar12 * 700 + (int)pfVar7[0xb9]);
      pfVar11 = (float *)&param_4;
      if (uVar12 != 0) {
        pfVar11 = (float *)&param_3;
      }
      iVar5 = *piVar9;
      fVar1 = (float)piVar9[8];
      fVar2 = (float)piVar9[9];
      local_3c = -*(float *)(iVar5 + 0x138);
      fVar3 = (float)piVar9[10];
      local_38 = -*(float *)(iVar5 + 0x13c);
      local_34 = -*(float *)(iVar5 + 0x140);
      local_30 = (float)piVar9[4] * fVar14;
      local_2c = (float)piVar9[5] * fVar14;
      local_28 = (float)piVar9[6] * fVar14;
      fVar4 = (float)piVar9[7];
      local_24 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
      local_20 = (fVar1 * fVar4 - fVar3 * fVar2) * 2.0;
      local_1c = (fVar3 * fVar1 + fVar2 * fVar4) * 2.0;
      local_18 = (fVar3 * fVar2 + fVar1 * fVar4) * 2.0;
      local_14 = 1.0 - (fVar2 * fVar2 + fVar4 * fVar4) * 2.0;
      local_10 = (fVar2 * fVar1 - fVar3 * fVar4) * 2.0;
      local_c = (fVar2 * fVar4 - fVar3 * fVar1) * 2.0;
      local_8 = (fVar3 * fVar4 + fVar2 * fVar1) * 2.0;
      local_4 = 1.0 - (fVar1 * fVar1 + fVar4 * fVar4) * 2.0;
      FUN_00a02da0(pfVar10,&local_24,&local_30,&local_3c,(float *)(iVar5 + 0x138),*pfVar11);
      uVar12 = uVar12 + 1;
      pfVar10 = pfVar10 + 0xd8;
    } while (uVar12 < uVar6);
  }
  FUN_006ddd40(3,param_1,param_5);
  return;
}
#undef local_40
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

// FUN_00a04550 @ 0x00a04550 (SporeApp(V2).c:962791)
void FUN_00a04550(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(int **)((int)this + 0x17c) != (int *)0x0) &&
      (iVar2 = **(int **)((int)this + 0x17c), iVar2 != 0)) && (param_1 < 3)) {
    puVar1 = (undefined4 *)(iVar2 + (param_1 * 3 + 0xc9) * 4);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}

// FUN_00a04590 @ 0x00a04590 (SporeApp(V2).c:962809)
void FUN_00a04590(int param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      local_10 = 0;
      local_8 = 0x3f800000;
      goto LAB_00a045fe;
    }
    local_8 = 0x3f800000;
  }
  local_10 = 0x3f800000;
LAB_00a045fe: ;
  *param_2 = local_10;
  param_2[1] = 0;
  param_2[2] = local_8;
  param_2[3] = 0x3f800000;
  return;
}

// FUN_00a04630 @ 0x00a04630 (SporeApp(V2).c:962845) [frame]
void FUN_00a04630(int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  short *psVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  iVar2 = param_1;
  iVar6 = *(int *)(param_1 + 0x17c);
  this = *(void **)(iVar6 + 0x2c0);
  if (this == (void *)0x0) {
    iVar2 = *(int *)(param_1 + 0x180);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar6 + 0x1c);
      uVar3 = *(undefined4 *)(iVar6 + 0x20);
      *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
      *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      local_34 = -*(float *)(iVar6 + 0x3c);
      local_30 = *(uint *)(iVar6 + 0x40) ^ 0x80000000;
      local_2c = *(uint *)(iVar6 + 0x44) ^ 0x80000000;
      local_28 = *(float *)(iVar6 + 0x48);
      puVar4 = (undefined4 *)FUN_009a46a0(local_24,&local_34);
      iVar2 = *(int *)(param_1 + 0x180);
      puVar7 = (undefined4 *)(iVar2 + 0x1c);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
      *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
      iVar2 = *(int *)(param_1 + 0x180);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar6 + 0x70);
      psVar1 = (short *)(iVar2 + 10);
      *psVar1 = *psVar1 + 1;
      return;
    }
  }
  else {
    local_34 = *(float *)(param_1 + 0x74);
    local_30 = *(undefined4 *)(param_1 + 0x78);
    local_2c = *(undefined4 *)(param_1 + 0x7c);
    local_28 = *(float *)(param_1 + 0x80);
    GHIDRA_PART(uchar, param_1, 0) = *(char *)(param_1 + 0x84);
    if (param_2 != '\0') {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
      FUN_00a04590(iVar2,&local_34);
    }
    fVar8 = local_28;
    if (param_3 != '\0') {
      fVar8 = 0.0;
    }
    iVar6 = *(int *)(iVar2 + 0x54);
    if (iVar6 == 4) {
      iVar6 = *(int *)(iVar2 + 0x50);
    }
    FUN_009c6fc0(this,*(int *)(iVar2 + 400) + 0x68,local_34,local_30,local_2c,fVar8,iVar6 == 2,
                 0 < iVar6,(char)param_1);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a047d0 @ 0x00a047d0 (SporeApp(V2).c:962922) [vcall_this]
#undef DAT_015d115d
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
void FUN_00a047d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  short sVar1;
  void *this_00;
  float fVar2;
  undefined4 *puVar3;
  
  anim_transform_view_Shuffle(*(void **)((int)this + 0x17c),(undefined4 *)((int)this + 4),
               (undefined4 *)((int)this + 0x10),(undefined4 *)0x0);
  this_00 = *(void **)((int)this + 0x17c);
  FUN_009b3920(this_00,(undefined4 *)((int)this_00 + 0x18),(undefined4 *)((int)this_00 + 0x3c));
  if (param_1 == '\0') {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1e+08;
  }
  FUN_009bc580(*(void **)((int)this + 0x17c),fVar2);
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 400) + 0x1c) + 0x50) + 0x28))
                     ((void *)(*(int *)(*(int *)(*(int *)((int)this + 400) + 0x1c) + 0x50)), 0xe0e98b25);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 != 1) && (sVar1 != 0x10)) {
    FUN_00a04630((int)this,DAT_015d115d,'\0');
    return;
  }
  if ((*(byte *)(puVar3 + 4) & 0x30) != 0) {
    FUN_00a04630((int)this,*(char *)*puVar3,'\0');
    return;
  }
  FUN_00a04630((int)this,*(char *)(-(uint)(sVar1 != 0) & (uint)puVar3),'\0');
  return;
}
#undef DAT_015d115d
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00a048a0 @ 0x00a048a0 (SporeApp(V2).c:962959)
int FUN_00a048a0(int param_1)
{
  return *(int *)(param_1 + 0x17c) + 0x18;
}

// FUN_00a04940 @ 0x00a04940 (SporeApp(V2).c:962967)
bool FUN_00a04940(void *this, uint param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  }
  else {
    piVar1 = FUN_009ff6f0(*(int *)((int)this + 0x184),param_1);
  }
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    return piVar1[0x30] == 3;
  }
  return true;
}

// FUN_00a04990 @ 0x00a04990 (SporeApp(V2).c:962986)
uint FUN_00a04990(void *this, uint param_1)
{
  float fVar1;
  uint3 uVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    piVar3 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  }
  else {
    piVar3 = FUN_009ff6f0(*(int *)((int)this + 0x184),param_1);
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    fVar1 = (float)piVar3[0x28];
    uVar2 = CONCAT21((short)((uint)piVar3 >> 0x10),
                     (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
    piVar3 = (int *)((uint)uVar2 << 8);
    if (fVar1 == -1.0) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00a049f0 @ 0x00a049f0 (SporeApp(V2).c:963013) [frame]
float10 FUN_00a049f0(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  double dVar5;
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = 0.0;
  if (param_2 == 0) {
    piVar2 = (int *)FUN_009ff750(*(int *)(param_1 + 0x184));
  }
  else {
    piVar2 = FUN_009ff6f0(*(int *)(param_1 + 0x184),param_2);
  }
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, iVar1 != 0)) {
    fVar3 = (float10)*(double *)(iVar1 + 0xb0) / (float10)*(double *)(iVar1 + 0xb8);
    dVar5 = modf((double)fVar3,(double *)local_8);
    fVar4 = (float10)dVar5;
    if ((float)fVar3 < 0.0) {
      fVar4 = (float10)1 - fVar4;
    }
    fVar3 = (float10)piVar2[0x2c];
    if (piVar2[0x2c] < 0) {
      fVar3 = fVar3 + (float10)4.2949673e+09;
    }
    return fVar3 + fVar4;
  }
  return (float10)local_8[0];
}
#undef local_8

// FUN_00a04a90 @ 0x00a04a90 (SporeApp(V2).c:963048) [ci_lift, unknown_ret]
undefined4 FUN_00a04a90_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(void **)((int)this + 0x17c) != (void *)0x0) {
    FUN_009b3aa0(*(void **)((int)this + 0x17c),param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a04ab0 @ 0x00a04ab0 (SporeApp(V2).c:963060)
void FUN_00a04ab0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)((int)this + 0x17c) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x17c) + 0x168d) = param_1;
  }
  return;
}

// FUN_00a04ad0 @ 0x00a04ad0 (SporeApp(V2).c:963071)
void FUN_00a04ad0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x17c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x1684) = param_1;
  }
  return;
}

// FUN_00a04af0 @ 0x00a04af0 (SporeApp(V2).c:963082) [vcall_this]
void FUN_00a04af0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_1;
  iVar4 = *(int *)((int)this + 0x180);
  if ((iVar4 != 0) && (piVar1 = *(int **)(iVar4 + 100), param_1 != piVar1)) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar4 + 100) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x17c) + 0x2c0);
  if (iVar4 != 0) {
    param_1 = (int *)((*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28)) / 0x14);
    if (param_1 != (int *)0x0) {
      iVar4 = 0;
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x17c) + 0x2c0) + 0x28) + 0xc +
                        iVar4);
        if ((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 100), piVar3 != piVar1)) {
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
          }
          *(int **)(iVar2 + 100) = piVar3;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        iVar4 = iVar4 + 0x14;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
  }
  return;
}

// FUN_00a04c80 @ 0x00a04c80 (SporeApp(V2).c:963128)
void FUN_00a04c80(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x2d0) = param_1;
  return;
}

// FUN_00a04ca0 @ 0x00a04ca0 (SporeApp(V2).c:963137)
void FUN_00a04ca0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)(*(int *)((int)this + 0x17c) + 0x2d4) = param_1;
  return;
}

// FUN_00a04cc0 @ 0x00a04cc0 (SporeApp(V2).c:963146)
void FUN_00a04cc0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)(*(int *)((int)this + 0x17c) + 0x2d5) = param_1;
  return;
}

// FUN_00a04ce0 @ 0x00a04ce0 (SporeApp(V2).c:963155)
void FUN_00a04ce0(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x2d8) = param_1;
  return;
}

// FUN_00a04d00 @ 0x00a04d00 (SporeApp(V2).c:963164)
void FUN_00a04d00(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x17c) + 0x2dc) = param_1;
  return;
}

// FUN_00a04d20 @ 0x00a04d20 (SporeApp(V2).c:963173)
undefined4 FUN_00a04d20(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_3c;
  
  iVar8 = *(int *)((int)this + 0x17c);
  iVar10 = *(int *)(iVar8 + 0x2e4);
  iVar9 = 0;
  local_3c = 3.4028235e+38;
  if (iVar10 != *(int *)(iVar8 + 0x2e8)) {
    fVar1 = *(float *)(iVar8 + 0x3c);
    fVar2 = *(float *)(iVar8 + 0x48);
    fVar3 = *(float *)(iVar8 + 0x40);
    fVar4 = *(float *)(iVar8 + 0x44);
    pfVar11 = (float *)(iVar10 + 0x18);
    do {
      fVar12 = pfVar11[-1];
      fVar5 = pfVar11[-2];
      fVar6 = *pfVar11;
      fVar13 = *param_1 -
               (*(float *)(iVar8 + 0x18) +
               (fVar5 * (-(fVar4 * fVar4) + -(fVar3 * fVar3)) +
                fVar12 * (fVar3 * fVar1 - fVar4 * fVar2) + fVar6 * (fVar4 * fVar1 + fVar3 * fVar2))
               * 2.0 + fVar5);
      fVar14 = param_1[2] -
               (*(float *)(iVar8 + 0x20) +
               (fVar5 * (fVar4 * fVar1 - fVar3 * fVar2) + fVar12 * (fVar4 * fVar3 + fVar1 * fVar2) +
               fVar6 * (-(fVar3 * fVar3) + -(fVar1 * fVar1))) * 2.0 + fVar6);
      fVar12 = param_1[1] -
               (*(float *)(iVar8 + 0x1c) +
               (fVar5 * (fVar3 * fVar1 + fVar4 * fVar2) +
                fVar12 * (-(fVar4 * fVar4) + -(fVar1 * fVar1)) +
               fVar6 * (fVar4 * fVar3 - fVar1 * fVar2)) * 2.0 + fVar12);
      fVar12 = fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13;
      if ((iVar9 == 0) || (fVar12 < local_3c)) {
        iVar9 = iVar10;
        local_3c = fVar12;
      }
      iVar10 = iVar10 + 700;
      pfVar11 = pfVar11 + 0xaf;
    } while (iVar10 != *(int *)(iVar8 + 0x2e8));
    if (iVar9 != 0) {
      iVar8 = *(int *)((int)this + 0x17c);
      fVar1 = *(float *)(iVar8 + 0x3c);
      fVar2 = *(float *)(iVar8 + 0x48);
      fVar3 = *(float *)(iVar8 + 0x44);
      fVar4 = *(float *)(iVar8 + 0x40);
      fVar12 = *(float *)(iVar9 + 0x10);
      fVar5 = *(float *)(iVar9 + 0x18);
      fVar6 = *(float *)(iVar9 + 0x14);
      fVar13 = *(float *)(iVar9 + 0x10);
      fVar14 = *(float *)(iVar8 + 0x1c);
      fVar7 = *(float *)(iVar8 + 0x20);
      *param_2 = ((-(fVar3 * fVar3) + -(fVar4 * fVar4)) * *(float *)(iVar9 + 0x10) +
                  (fVar3 * fVar1 + fVar4 * fVar2) * *(float *)(iVar9 + 0x18) +
                 (fVar4 * fVar1 - fVar3 * fVar2) * *(float *)(iVar9 + 0x14)) * 2.0 + fVar12 +
                 *(float *)(iVar8 + 0x18);
      param_2[1] = fVar14 + ((fVar4 * fVar1 + fVar3 * fVar2) * fVar12 +
                             (fVar3 * fVar4 - fVar1 * fVar2) * fVar5 +
                            (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar6) * 2.0 + fVar6;
      param_2[2] = fVar7 + ((fVar3 * fVar1 - fVar4 * fVar2) * fVar13 +
                            (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar5 +
                           (fVar3 * fVar4 + fVar1 * fVar2) * fVar6) * 2.0 + fVar5;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00a05150 @ 0x00a05150 (SporeApp(V2).c:963258)
void FUN_00a05150(void *this, int *param_1, float *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009ff750(*(int *)((int)this + 0x184));
  if (piVar1 != (int *)0x0) {
    if (param_1 != (int *)0x0) {
      *param_1 = piVar1[0x36];
    }
    if (param_4 != (int *)0x0) {
      iVar2 = FUN_009fef90(*(int *)((int)this + 0x184),(int)piVar1);
      *param_4 = iVar2;
    }
    if (*piVar1 != 0) {
      if (param_2 != (float *)0x0) {
        *param_2 = (float)*(double *)(piVar1 + 0x2a);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = piVar1[0x2c];
      }
    }
  }
  return;
}

// FUN_00a05270 @ 0x00a05270 (SporeApp(V2).c:963287) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_00a05270_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[0x66] + -1;
  local_8[1] = 0;
  if (param_1[0x66] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[0x66] = iVar2;
  if (iVar2 < 1) {
    param_1[0x66] = 1;
    if ((param_1[0x5f] != 0) && ((int *)param_1[100] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[100] + 0x3c))(param_1);
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_00a052e0 @ 0x00a052e0 (SporeApp(V2).c:963317) [ci_lift, regvars]
#undef _DAT_01551a8c
#define _DAT_01551a8c (*(undefined4 *)GIMG(0x1551a8c))
void FUN_00a052e0_ghidra(void)
{
  int *unaff_ESI;
  float10 fVar1;
  float fVar2;
  
  fVar1 = FUN_009d3530((int)(unaff_ESI + 0x56e));
  fVar2 = (float)(fVar1 / (float10)*(float *)(*unaff_ESI + 0x3ec));
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar1 = (float10)_CIpow(0x3f800000,0,fVar2);
  fVar1 = (float10)fsin(fVar1 * (float10)1.5707964);
  if (fVar1 < (float10)_DAT_01551a8c) {
    return;
  }
  return;
}
#undef _DAT_01551a8c

// FUN_00a054a0 @ 0x00a054a0 (SporeApp(V2).c:963342) [ci_lift, regvars, vcall_this]
#undef DAT_015d115d
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
undefined1 FUN_00a054a0_ghidra(int param_1)
{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 unaff_retaddr;
  
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + 0x50) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x50)), 0xf0a16bfc);
  sVar2 = *(short *)((int)puVar3 + 0x12);
  if ((sVar2 == 1) || (sVar2 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      pcVar4 = (char *)(-(uint)(sVar2 != 0) & (uint)puVar3);
    }
    else {
      pcVar4 = (char *)*puVar3;
    }
  }
  else {
    pcVar4 = &DAT_015d115d;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x3038);
  if (*pcVar4 != '\0') {
    *(undefined1 *)(param_1 + 0x3038) = unaff_retaddr;
    return uVar1;
  }
  *(undefined1 *)(param_1 + 0x3038) = 1;
  return uVar1;
}
#undef DAT_015d115d
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))

// FUN_00a05630 @ 0x00a05630 (SporeApp(V2).c:963405) [vcall_this]
undefined4 * FUN_00a05630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01448b20;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a056f0 @ 0x00a056f0 (SporeApp(V2).c:963420)
int * FUN_00a056f0(void *this, int *param_1)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = *(undefined2 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined2 *)0x0) {
      FUN_009b3450((int)puVar1);
    }
    *(undefined2 **)this = puVar1;
    if (puVar2 != (undefined2 *)0x0) {
      FUN_009c26a0(puVar2);
    }
  }
  return this;
}

// find_31a550 @ 0x00a05730 (SporeApp(V2).c:963442)
void find_31a550(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar2[5] < param_2[1]) ||
         ((puVar2[5] == param_2[1] && ((uint)puVar2[4] < *param_2)))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && ((uint)puVar4[5] <= param_2[1])) &&
     ((param_2[1] != puVar4[5] || ((uint)puVar4[4] <= *param_2)))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_00a057a0 @ 0x00a057a0 (SporeApp(V2).c:963477) [code_label, vcall_this]
undefined4 FUN_00a057a0(int param_1, int *param_2)
{
  extern uint LAB_00a02d80();
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    (**(code **)(*param_2 + 4))((void *)(param_2));
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(int **)(param_1 + 0x20) = param_2;
    *(undefined1 **)(param_1 + 0x24) = &LAB_00a02d80;
  }
  if (pcVar1 != (code *)0x0) {
    param_1 = (*pcVar1)(uVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00a057f0 @ 0x00a057f0 (SporeApp(V2).c:963504) [ci_lift, unknown_ret]
undefined4 FUN_00a057f0_ghidra(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar1[5] < param_2[1]) ||
         ((puVar1[5] == param_2[1] && ((uint)puVar1[4] < *param_2)))) {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a05830 @ 0x00a05830 (SporeApp(V2).c:963532)
int * FUN_00a05830(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"EASTL",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x1c;
  return this;
}

// FUN_00a05890 @ 0x00a05890 (SporeApp(V2).c:963551) [frame]
undefined4 * FUN_00a05890(undefined4 *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  fVar1 = SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    local_18 = fVar1 * local_18;
    local_14 = fVar1 * local_14;
    local_10 = fVar1 * local_10;
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    local_c = fVar1 * local_c;
    local_8 = fVar1 * local_8;
    local_4 = fVar1 * local_4;
  }
  FUN_009edb70(param_1,&local_c,&local_18,param_4,param_5);
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a059d0 @ 0x00a059d0 (SporeApp(V2).c:963594) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a059d0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  local_c[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = 0x5de9bcff;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x5de9bcff,0);
  if ((local_c != (int **)0x0) &&
     (FUN_006a0840((int *)local_c,(int *)0xacdab823,(int)&stack0xffffffec,&stack0xfffffff0,uVar3),
     local_c != (int **)0x0)) {
    (*(code *)local_c[0][1])();
  }
  return;
}
#undef local_c

// FUN_00a05c20 @ 0x00a05c20 (SporeApp(V2).c:963621) [ci_lift, frame, vcall_this]
void FUN_00a05c20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  int iVar2;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x17c) + 0x2c0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar2 + 8);
    return;
  }
  if (*(int *)(param_1 + 0x180) == 0) {
    fStack_20 = 0.0;
    fStack_24 = -3.436175e+15;
    iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 400) + 0x44) + 0xc))((void *)(*(int *)(*(int *)(param_1 + 400) + 0x44)), 0x2ebcd6a6);
    *(int *)(param_1 + 0x180) = iVar2;
    *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
    if (*(int *)(param_1 + 0x180) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x180) + 4);
      *puVar1 = *puVar1 | 0x200;
      FUN_00409c00((undefined4 *)(*(int *)(param_1 + 0x180) + 0x70));
      iVar2 = **(int **)(param_1 + 0x17c);
      fStack_24 = *(float *)(iVar2 + 0x358);
      fStack_20 = *(float *)(iVar2 + 0x35c);
      fStack_18 = *(float *)(iVar2 + 0x364) + fStack_24;
      fStack_8 = *(float *)(iVar2 + 0x370) * 0.5;
      fStack_14 = *(float *)(iVar2 + 0x368) + fStack_20;
      fStack_10 = *(float *)(iVar2 + 0x36c) + *(float *)(iVar2 + 0x360);
      FUN_0041bd50((void *)(*(int *)(param_1 + 0x180) + 0x70),&fStack_24);
      FUN_0041bd50((void *)(*(int *)(param_1 + 0x180) + 0x70),&fStack_18);
      *(float *)(*(int *)(param_1 + 0x180) + 0x6c) = fStack_8;
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00a05d60 @ 0x00a05d60 (SporeApp(V2).c:963665)
void FUN_00a05d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_LAB_01448b38;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = *param_2;
  iVar2 = 0xf;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  puVar1 = (undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x1c) = param_2[3];
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 4;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 100) = 1;
  *(undefined4 *)((int)this + 0x74) = DAT_015518e0;
  *(undefined4 *)((int)this + 0x78) = DAT_015518e4;
  *(undefined4 *)((int)this + 0x7c) = DAT_015518e8;
  *(undefined4 *)((int)this + 0x80) = DAT_015518ec;
  *(undefined1 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 1;
  do {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)((int)this + 0x150) = 1;
  *(undefined4 *)((int)this + 0x154) = 1;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined1 *)((int)this + 0x151) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0xc1200000;
  *(undefined4 *)((int)this + 0x16c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0xffffffff;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  return;
}

// FUN_00a05ee0 @ 0x00a05ee0 (SporeApp(V2).c:963728) [ci_lift, frame]
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int * *)GIMG(0x166cc08))
uint FUN_00a05ee0_ghidra(uint param_1, undefined4 param_2, int param_3, uint param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_01551a68,(int *)&local_4,&param_1);
  iVar10 = param_3;
  if ((param_3 == 0) || (local_4 == &PTR_LOOP_01551a6c)) {
    uVar4 = 0;
  }
  else {
    iVar8 = (int)local_4[0x11] - (int)local_4[0x10] >> 0x1f;
    iVar6 = ((int)local_4[0x11] - (int)local_4[0x10]) / 0x18 + iVar8;
    uVar11 = iVar6 - iVar8;
    uVar9 = 0;
    uVar4 = uVar9;
    if (1 < uVar11) {
      fVar13 = FUN_009362d0((uint *)&DAT_0166cd30);
      uVar5 = 0;
      if (iVar6 != iVar8) {
        pfVar7 = (float *)(local_4[0x10] + 0x14);
        do {
          uVar4 = uVar5;
          if (fVar13 < (float10)*pfVar7) break;
          uVar5 = uVar5 + 1;
          pfVar7 = pfVar7 + 6;
          uVar4 = uVar9;
        } while (uVar5 < uVar11);
      }
    }
    puVar2 = local_4[0x10];
    piVar1 = (int *)(puVar2 + uVar4 * 0x18);
    param_1 = (*(int *)(puVar2 + uVar4 * 0x18 + 4) - *(int *)(puVar2 + uVar4 * 0x18)) / 0x1c;
    puVar3 = &param_4;
    if (param_1 <= param_4) {
      puVar3 = &param_1;
    }
    uVar4 = *puVar3;
    uVar9 = 0;
    if (3 < (int)uVar4) {
      iVar6 = (uVar4 - 4 >> 2) + 1;
      uVar9 = iVar6 * 4;
      iVar8 = 0;
      puVar12 = (undefined4 *)(iVar10 + 8);
      do {
        puVar12[-2] = *(undefined4 *)(iVar8 + 8 + *piVar1);
        puVar12[-1] = *(undefined4 *)(iVar8 + 4 + *piVar1);
        iVar6 = iVar6 + -1;
        *puVar12 = *(undefined4 *)(iVar8 + *piVar1);
        puVar12[1] = *(undefined4 *)(iVar8 + 0x24 + *piVar1);
        puVar12[2] = *(undefined4 *)(iVar8 + 0x20 + *piVar1);
        puVar12[3] = *(undefined4 *)(iVar8 + 0x1c + *piVar1);
        puVar12[4] = *(undefined4 *)(iVar8 + 0x40 + *piVar1);
        puVar12[5] = *(undefined4 *)(iVar8 + 0x3c + *piVar1);
        puVar12[6] = *(undefined4 *)(iVar8 + 0x38 + *piVar1);
        puVar12[7] = *(undefined4 *)(iVar8 + 0x5c + *piVar1);
        puVar12[8] = *(undefined4 *)(iVar8 + 0x58 + *piVar1);
        puVar12[9] = *(undefined4 *)(iVar8 + 0x54 + *piVar1);
        iVar8 = iVar8 + 0x70;
        iVar10 = param_3;
        puVar12 = puVar12 + 0xc;
      } while (iVar6 != 0);
    }
    if (uVar9 < uVar4) {
      iVar6 = uVar4 - uVar9;
      iVar8 = uVar9 * 0x1c;
      puVar12 = (undefined4 *)(iVar10 + 8 + uVar9 * 0xc);
      do {
        puVar12[-2] = *(undefined4 *)(*piVar1 + 8 + iVar8);
        puVar12[-1] = *(undefined4 *)(*piVar1 + 4 + iVar8);
        iVar6 = iVar6 + -1;
        *puVar12 = *(undefined4 *)(iVar8 + *piVar1);
        iVar8 = iVar8 + 0x1c;
        puVar12 = puVar12 + 3;
      } while (iVar6 != 0);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(DAT_0166cc08 + 0x14);
      return uVar4;
    }
  }
  return uVar4;
}
#undef local_4
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int *)GIMG(0x166cc08))

// FUN_00a060a0 @ 0x00a060a0 (SporeApp(V2).c:963828) [code_label, frame]
int FUN_00a060a0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_00a061c5();
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = sym_1_find_5c3d00(&DAT_01551a68,(int *)&local_8,(uint *)&param_1);
  if ((local_8 != &PTR_LOOP_01551a6c) &&
     (iVar4 = ((int)local_8[0x11] - (int)local_8[0x10]) / 0x18, iVar4 == 1)) {
    piVar7 = (int *)local_8[0x10];
    iVar8 = piVar7[1] - *piVar7;
    iVar4 = iVar8 * -0x6db6db6d;
    iVar3 = iVar8 >> 0x1f;
    iVar8 = iVar8 / 0x1c + iVar3;
    uVar9 = 0;
    uVar10 = iVar8 - iVar3;
    if (iVar8 != iVar3) {
      local_8 = (undefined **)0x0;
      do {
        uVar2 = *(uint *)(*piVar7 + 8 + (int)local_8);
        param_1 = 0.0;
        iVar4 = FUN_009a38f0((undefined2 *)**(undefined4 **)(local_4 + 0x17c),uVar2,&param_1);
        if ((char)iVar4 == '\0') {
          piVar5 = FUN_009a4430((LPCSTR)0x0,uVar2,(char *)0x0);
          iVar4 = 0;
          if (piVar5 != (int *)0x0) {
            FUN_0099c660((int)piVar5);
            puVar6 = FUN_009a4550((uint *)**(undefined4 **)(local_4 + 0x17c),(int)piVar5);
            if (puVar6 != (uint *)0x0) {
              iVar4 = FUN_0099d060((int)piVar5);
              if (param_1 == 0.0) goto LAB_00a061c5;
              goto LAB_00a061c0;
            }
            iVar4 = FUN_0099d060((int)piVar5);
          }
          if (param_1 != 0.0) {
            iVar4 = FUN_0099f0b0((int)param_1);
          }
        }
        else if (param_1 != 0.0) {
LAB_00a061c0: ;
          iVar4 = FUN_0099f0b0((int)param_1);
LAB_00a061c5: ;
          if (uVar10 <= uVar9) {
            return iVar4;
          }
          iVar4 = *piVar7;
          param_1 = *(float *)(iVar4 + 4 + uVar9 * 0x1c);
          pfVar1 = (float *)(iVar4 + uVar9 * 0x1c);
          if (param_1 < 0.0) {
            piVar7 = FUN_009a4430((LPCSTR)0x0,(uint)pfVar1[2],(char *)0x0);
            if (piVar7 == (int *)0x0) {
              return 0;
            }
            FUN_0099c660((int)piVar7);
            param_1 = ((float)piVar7[0x48] - 1.0) * (float)piVar7[0x47] * *pfVar1;
            iVar4 = FUN_0099d060((int)piVar7);
            return iVar4;
          }
          return iVar4;
        }
        local_8 = local_8 + 7;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar10);
    }
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_00a06250 @ 0x00a06250 (SporeApp(V2).c:963909)
void FUN_00a06250(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 1;
  piVar1 = *(int **)((int)this + 0x15c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      param_1[0x66] = param_1[0x66] + 1;
    }
    *(int **)((int)this + 0x15c) = param_1;
    if (piVar1 != (int *)0x0) {
      FUN_00a05270(piVar1);
    }
  }
  *(undefined4 *)((int)this + 0x160) = 0;
  return;
}

// FUN_00a062a0 @ 0x00a062a0 (SporeApp(V2).c:963932)
void FUN_00a062a0(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 2;
  piVar1 = *(int **)((int)this + 0x15c);
  if (param_1 == piVar1) {
    *(undefined4 *)((int)this + 0x160) = param_2;
    return;
  }
  if (param_1 != (int *)0x0) {
    param_1[0x66] = param_1[0x66] + 1;
  }
  *(int **)((int)this + 0x15c) = param_1;
  if (piVar1 != (int *)0x0) {
    FUN_00a05270(piVar1);
    *(undefined4 *)((int)this + 0x160) = param_2;
    return;
  }
  *(undefined4 *)((int)this + 0x160) = param_2;
  return;
}

// FUN_00a06310 @ 0x00a06310 (SporeApp(V2).c:963959) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_00a06310_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00a0646f();
  undefined4 stack0xffffffcc;
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  void *this;
  float fVar15;
  float fVar16;
  float fVar17;
  float unaff_retaddr;
  uint *puVar18;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar13 = 0;
  local_24 = 0.0;
  if (param_1[9] == param_1[10]) {
    return;
  }
  puVar6 = (undefined4 *)(**(code **)(**(int **)(param_1[7] + 0x50) + 0x28))((void *)(*(int *)(param_1[7] + 0x50)), 0xf29f5604);
  sVar2 = *(short *)((int)puVar6 + 0x12);
  if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      pfVar9 = (float *)(-(uint)(sVar2 != 0) & (uint)puVar6);
    }
    else {
      pfVar9 = (float *)*puVar6;
    }
  }
  else {
    pfVar9 = (float *)&DAT_015d1168;
  }
  this = (void *)ghidra_f2p((*pfVar9 * unaff_retaddr));
  if ((char)param_1[0xc0e] == '\0') {
    uStack_8 = 0;
    uStack_6 = 0;
    FUN_00422eb0(auStack_18,(undefined4 *)&stack0xffffffcc);
    if ((uStack_8 & 4) != 0) {
      FUN_0093db80(auStack_18,'\0');
    }
  }
  else {
    (**(code **)(**(int **)(param_1[7] + 0x50) + 0x28))((void *)(*(int *)(param_1[7] + 0x50)), 0xda61d1c);
  }
  puVar6 = (undefined4 *)(**(code **)(**(int **)(param_1[7] + 0x50) + 0x28))((void *)(*(int *)(param_1[7] + 0x50)), 0xe0e98b25);
  sVar2 = *(short *)((int)puVar6 + 0x12);
  if ((sVar2 == 1) || (sVar2 == 0x10)) {
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      pcVar10 = (char *)(-(uint)(sVar2 != 0) & (uint)puVar6);
    }
    else {
      pcVar10 = (char *)*puVar6;
    }
  }
  else {
    pcVar10 = &DAT_015d9c70;
  }
  cVar1 = *pcVar10;
  if (this == (void *)0x0) {
    piVar7 = (int *)SP_Renderer();
    this = (void *)(**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0);
    if (this == (void *)0x0) goto LAB_00a0646f;
  }
  FUN_007c3d30(this,&fStack_28,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
LAB_00a0646f: ;
  uVar12 = param_1[10] - param_1[9] >> 2;
  if (uVar12 != 0) {
    do {
      iVar3 = *(int *)(param_1[9] + uVar13 * 4);
      if (*(char *)(iVar3 + 100) != '\0') {
        iVar11 = *(int *)(iVar3 + 0x54);
        if (iVar11 == 4) {
          iVar11 = *(int *)(iVar3 + 0x50);
        }
        FUN_009ff4b0(*(void **)(iVar3 + 0x184),fStack_4,iVar11 == 0);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
  }
  fVar14 = (float10)ghidra_CIpow();
  uVar13 = param_1[10] - param_1[9] >> 2;
  uVar12 = 0;
  if (uVar13 != 0) {
    do {
      iVar3 = *(int *)(param_1[9] + uVar12 * 4);
      if (*(char *)(iVar3 + 100) != '\0') {
        iVar11 = *(int *)(iVar3 + 0x54);
        if (iVar11 == 4) {
          iVar11 = *(int *)(iVar3 + 0x50);
        }
        iVar4 = *(int *)(iVar3 + 0x17c);
        fVar17 = fStack_20 - *(float *)(iVar4 + 0x20);
        fVar16 = local_24 - *(float *)(iVar4 + 0x1c);
        puVar18 = *(uint **)(iVar3 + 0x68 + iVar11 * 4);
        fVar15 = fStack_28 - *(float *)(iVar4 + 0x18);
        piVar7 = (int *)param_1[0x13];
        fVar15 = fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15;
        uVar8 = (**(code **)(*param_1 + 0x54))((void *)(param_1));
        FUN_00a010c0(*(void **)(iVar3 + 0x184),piVar7,fStack_4,(float)fVar14,
                     (float)(uint)(iVar11 == 0),(float)(uVar8 & 0xff),puVar18,fVar15);
        if (*(int *)(iVar3 + 0x17c) != 0) {
          FUN_00a05c20(iVar3);
          if (iStack_30 == -1) {
            bVar5 = 0;
          }
          else if (iStack_30 == 1) {
            bVar5 = 1;
          }
          else {
            bVar5 = *(byte *)(iVar3 + 0x88) & 1;
          }
          FUN_00a04630(iVar3,cVar1,bVar5 == 0);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar13);
  }
  param_1[8] = param_1[8] + 1;
  return;
}
#undef iStack_30
#undef fStack_28
#undef local_24
#undef fStack_20
#undef auStack_18
#undef uStack_8
#undef uStack_6
#undef fStack_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00a06600 @ 0x00a06600 (SporeApp(V2).c:964100) [ci_lift, frame, regvars, vcall_this]
void FUN_00a06600_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  void *this_00;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 unaff_retaddr;
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) {
    local_20 = this;
    (**(code **)(*(int *)this + 0x28))((void *)(this), param_1,param_2);
    uVar12 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
    uStack_40 = 0;
    if (uVar12 != 0) {
      do {
        iVar10 = *(int *)(*(int *)((int)this + 0x24) + uStack_40 * 4);
        if (*(char *)(iVar10 + 100) != '\0') {
          this_00 = *(void **)(iVar10 + 0x17c);
          pfVar1 = (float *)((int)this_00 + 0x18);
          fVar13 = FUN_009b6220((int)this_00,pfVar1,(undefined4 *)0x0);
          *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)((int)this_00 + 0x160);
          *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)((int)this_00 + 0x164);
          *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)((int)this_00 + 0x168);
          *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)((int)this_00 + 0x170);
          *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)((int)this_00 + 0x174);
          *(undefined4 *)(iVar10 + 0x34) = *(undefined4 *)((int)this_00 + 0x178);
          *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)((int)this_00 + 0x17c);
          fVar2 = *(float *)(iVar10 + 0x10);
          fVar3 = *(float *)(iVar10 + 0x1c);
          fVar4 = *(float *)(iVar10 + 0x14);
          fVar5 = *(float *)(iVar10 + 0x18);
          fVar6 = *(float *)((int)this_00 + 0x160);
          fVar7 = *(float *)((int)this_00 + 0x168);
          fVar8 = *(float *)((int)this_00 + 0x164);
          fVar15 = *(float *)((int)this_00 + 0x160);
          fVar16 = *(float *)((int)this_00 + 0x168);
          fVar17 = *(float *)((int)this_00 + 0x164);
          fVar9 = *(float *)((int)this_00 + 0x160);
          *(float *)(iVar10 + 8) =
               ((fVar4 * fVar2 + fVar5 * fVar3) * fVar15 + (fVar5 * fVar4 - fVar2 * fVar3) * fVar16
               + (-(fVar5 * fVar5) + -(fVar2 * fVar2)) * fVar17) * 2.0 + fVar17 +
               *(float *)(iVar10 + 8);
          *(float *)(iVar10 + 0xc) =
               *(float *)(iVar10 + 0xc) +
               ((fVar5 * fVar2 - fVar4 * fVar3) * fVar9 +
                (-(fVar4 * fVar4) + -(fVar2 * fVar2)) * fVar16 +
               (fVar5 * fVar4 + fVar2 * fVar3) * fVar17) * 2.0 + fVar16;
          *(float *)(iVar10 + 4) =
               *(float *)(iVar10 + 4) +
               ((-(fVar5 * fVar5) + -(fVar4 * fVar4)) * fVar6 +
                (fVar5 * fVar2 + fVar4 * fVar3) * fVar7 + (fVar4 * fVar2 - fVar5 * fVar3) * fVar8) *
               2.0 + fVar15;
          fVar2 = *(float *)(iVar10 + 0x10);
          fVar3 = *(float *)((int)this_00 + 0x17c);
          fVar4 = *(float *)(iVar10 + 0x14);
          fVar5 = *(float *)((int)this_00 + 0x178);
          fVar15 = ((fVar2 * fVar3 + *(float *)((int)this_00 + 0x170) * *(float *)(iVar10 + 0x1c)) -
                   *(float *)((int)this_00 + 0x174) * *(float *)(iVar10 + 0x18)) + fVar5 * fVar4;
          fVar16 = (fVar4 * fVar3 + *(float *)(iVar10 + 0x18) * *(float *)((int)this_00 + 0x170) +
                   *(float *)((int)this_00 + 0x174) * *(float *)(iVar10 + 0x1c)) - fVar5 * fVar2;
          fVar17 = (*(float *)(iVar10 + 0x18) * fVar3 - fVar4 * *(float *)((int)this_00 + 0x170)) +
                   *(float *)((int)this_00 + 0x174) * fVar2 + fVar5 * *(float *)(iVar10 + 0x1c);
          fVar6 = *(float *)((int)this_00 + 0x170);
          fVar7 = *(float *)((int)this_00 + 0x174);
          fVar8 = *(float *)(iVar10 + 0x18);
          *(float *)(iVar10 + 0x10) = fVar15;
          *(float *)(iVar10 + 0x14) = fVar16;
          *(float *)(iVar10 + 0x18) = fVar17;
          *(float *)(iVar10 + 0x1c) =
               ((fVar3 * *(float *)(iVar10 + 0x1c) - fVar2 * fVar6) - fVar4 * fVar7) - fVar5 * fVar8
          ;
          if ((*(byte *)((int)this_00 + 0x10) & 0x1f) == 0) {
            fStack_c = 1.0 / SQRT(fVar15 * fVar15 +
                                  *(float *)(iVar10 + 0x14) * *(float *)(iVar10 + 0x14) +
                                  *(float *)(iVar10 + 0x18) * *(float *)(iVar10 + 0x18) +
                                  *(float *)(iVar10 + 0x1c) * *(float *)(iVar10 + 0x1c));
            fStack_18 = fStack_c * fVar15;
            fStack_14 = fVar16 * fStack_c;
            *(float *)(iVar10 + 0x10) = fStack_18;
            fStack_10 = fVar17 * fStack_c;
            fStack_c = *(float *)(iVar10 + 0x1c) * fStack_c;
            *(float *)(iVar10 + 0x14) = fStack_14;
            *(float *)(iVar10 + 0x18) = fStack_10;
            *(float *)(iVar10 + 0x1c) = fStack_c;
          }
          *(undefined4 *)((int)this_00 + 0x30) = *(undefined4 *)(iVar10 + 4);
          *(undefined4 *)((int)this_00 + 0x34) = *(undefined4 *)(iVar10 + 8);
          *(undefined4 *)((int)this_00 + 0x38) = *(undefined4 *)(iVar10 + 0xc);
          *(undefined4 *)((int)this_00 + 0x5c) = *(undefined4 *)(iVar10 + 0x10);
          *(undefined4 *)((int)this_00 + 0x60) = *(undefined4 *)(iVar10 + 0x14);
          *(undefined4 *)((int)this_00 + 100) = *(undefined4 *)(iVar10 + 0x18);
          *(undefined4 *)((int)this_00 + 0x68) = *(undefined4 *)(iVar10 + 0x1c);
          fVar2 = *(float *)(iVar10 + 0x10);
          fVar3 = *(float *)(iVar10 + 0x1c);
          fVar4 = *(float *)(iVar10 + 0x14);
          fVar5 = *(float *)(iVar10 + 0x18);
          fVar6 = *(float *)((int)this_00 + 0x120);
          fVar7 = *(float *)((int)this_00 + 0x11c);
          fVar8 = *(float *)(iVar10 + 4);
          fVar15 = *(float *)(iVar10 + 0xc);
          *(float *)((int)this_00 + 0x1c) =
               *(float *)(iVar10 + 8) +
               ((fVar4 * fVar2 + fVar5 * fVar3) * *(float *)((int)this_00 + 0x118) +
                (fVar5 * fVar4 - fVar2 * fVar3) * fVar6 +
               (-(fVar5 * fVar5) + -(fVar2 * fVar2)) * fVar7) * 2.0 + fVar7;
          *(float *)((int)this_00 + 0x20) =
               fVar15 + ((fVar5 * fVar2 - fVar4 * fVar3) * *(float *)((int)this_00 + 0x118) +
                         (-(fVar4 * fVar4) + -(fVar2 * fVar2)) * fVar6 +
                        (fVar5 * fVar4 + fVar2 * fVar3) * fVar7) * 2.0 + fVar6;
          *pfVar1 = fVar8 + ((-(fVar5 * fVar5) + -(fVar4 * fVar4)) *
                             *(float *)((int)this_00 + 0x118) +
                             (fVar5 * fVar2 + fVar4 * fVar3) * *(float *)((int)this_00 + 0x120) +
                            (fVar4 * fVar2 - fVar5 * fVar3) * *(float *)((int)this_00 + 0x11c)) *
                            2.0 + *(float *)((int)this_00 + 0x118);
          fVar2 = *(float *)((int)this_00 + 0x128);
          fVar3 = *(float *)(iVar10 + 0x1c);
          fVar4 = *(float *)(iVar10 + 0x10);
          fVar5 = *(float *)(iVar10 + 0x18);
          fVar6 = *(float *)((int)this_00 + 0x130);
          fVar7 = *(float *)(iVar10 + 0x14);
          *(float *)((int)this_00 + 0x3c) =
               ((fVar2 * fVar3 + fVar4 * *(float *)((int)this_00 + 0x134)) -
               *(float *)((int)this_00 + 300) * fVar5) + fVar6 * fVar7;
          *(float *)((int)this_00 + 0x40) =
               (fVar5 * fVar2 + *(float *)((int)this_00 + 300) * fVar3 +
               fVar7 * *(float *)((int)this_00 + 0x134)) - fVar6 * fVar4;
          *(float *)((int)this_00 + 0x44) =
               (fVar5 * *(float *)((int)this_00 + 0x134) - fVar7 * fVar2) + fVar6 * fVar3 +
               *(float *)((int)this_00 + 300) * fVar4;
          *(float *)((int)this_00 + 0x48) =
               ((fVar3 * *(float *)((int)this_00 + 0x134) - fVar2 * fVar4) -
               fVar7 * *(float *)((int)this_00 + 300)) - fVar6 * fVar5;
          fVar14 = FUN_009b6220((int)this_00,pfVar1,(undefined4 *)0x0);
          fVar4 = (float)(fVar14 - (float10)(float)fVar13);
          pfVar11 = (float *)FUN_009b62c0(this_00,&uStack_24,pfVar1);
          fVar2 = pfVar11[1];
          fVar3 = pfVar11[2];
          *pfVar1 = *pfVar11 * fVar4 + *pfVar1;
          *(float *)((int)this_00 + 0x1c) = *(float *)((int)this_00 + 0x1c) + fVar2 * fVar4;
          *(float *)((int)this_00 + 0x20) = fVar3 * fVar4 + *(float *)((int)this_00 + 0x20);
          this = piStack_28;
        }
        uStack_40 = uStack_40 + 1;
      } while (uStack_40 < uVar12);
    }
    (**(code **)(*(int *)this + 0x2c))((void *)(this), uStack_4,unaff_retaddr);
  }
  return;
}
#undef uStack_40
#undef piStack_28
#undef uStack_24
#undef local_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_4

// FUN_00a07ab0 @ 0x00a07ab0 (SporeApp(V2).c:964276) [vcall_this]
void FUN_00a07ab0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 4) = (float)fVar2;
  return;
}

// FUN_00a07ae0 @ 0x00a07ae0 (SporeApp(V2).c:964290) [vcall_this]
void FUN_00a07ae0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0xc) = uVar2;
  return;
}

// FUN_00a07b10 @ 0x00a07b10 (SporeApp(V2).c:964304) [vcall_this]
void FUN_00a07b10(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x54) = (float)fVar2;
  return;
}

// FUN_00a07b40 @ 0x00a07b40 (SporeApp(V2).c:964318) [vcall_this]
void FUN_00a07b40(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x50) = (float)fVar2;
  return;
}

// FUN_00a07b70 @ 0x00a07b70 (SporeApp(V2).c:964332) [vcall_this]
void FUN_00a07b70(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x34) = uVar2;
  return;
}

// FUN_00a07ba0 @ 0x00a07ba0 (SporeApp(V2).c:964346) [vcall_this]
void FUN_00a07ba0(void *this, void *param_1)
{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x28) = uVar1;
  return;
}

// FUN_00a07bd0 @ 0x00a07bd0 (SporeApp(V2).c:964360) [vcall_this]
void FUN_00a07bd0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x24) = (float)fVar2;
  return;
}

// FUN_00a07c00 @ 0x00a07c00 (SporeApp(V2).c:964374) [vcall_this]
void FUN_00a07c00(void *this, void *param_1)
{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x29) = uVar1;
  return;
}

// FUN_00a07d30 @ 0x00a07d30 (SporeApp(V2).c:964388) [vcall_this]
void FUN_00a07d30(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x20) = (float)fVar2;
  return;
}

// FUN_00a07d60 @ 0x00a07d60 (SporeApp(V2).c:964402) [vcall_this]
void FUN_00a07d60(void *this, void *param_1)
{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x2a) = uVar1;
  return;
}

// FUN_00a07fc0 @ 0x00a07fc0 (SporeApp(V2).c:964416) [frame, vcall_this]
uint * FUN_00a07fc0(undefined **param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
  undefined **ppuVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar3 = (uint *)sym_1_find_5c3d00(&DAT_01551a68,(int *)&local_8,(uint *)&param_1);
  ppuVar2 = local_8;
  if (local_8 != &PTR_LOOP_01551a6c) {
    puVar3 = (uint *)(((int)local_8[0x11] - (int)local_8[0x10]) * 0x2aaaaaab);
    ppuVar6 = (undefined **)(((int)local_8[0x11] - (int)local_8[0x10]) / 0x18);
    param_1 = (undefined **)0x0;
    if (ppuVar6 != (undefined **)0x0) {
      iVar7 = 0;
      local_8 = ppuVar6;
      do {
        if ((param_2 == (uint *)0x0) || (puVar3 = param_2, (undefined **)*param_2 == param_1)) {
          puVar1 = ppuVar2[0x10];
          iVar4 = (*(int *)(puVar1 + iVar7 + 4) - *(int *)(puVar1 + iVar7)) / 0x1c;
          puVar3 = (uint *)0x0;
          if (iVar4 != 0) {
            iVar5 = 0;
            do {
              puVar3 = (uint *)(**(code **)(*local_4 + 0x30))
                                         ((void *)(local_4), *(undefined4 *)
                                           (*(int *)(ppuVar2[0x10] + iVar7) + 8 + iVar5));
              iVar5 = iVar5 + 0x1c;
              iVar4 = iVar4 + -1;
              ppuVar6 = local_8;
            } while (iVar4 != 0);
          }
        }
        param_1 = (undefined **)((int)param_1 + 1);
        iVar7 = iVar7 + 0x18;
      } while (param_1 < ppuVar6);
    }
  }
  return puVar3;
}
#undef local_8
#undef local_4

// FUN_00a081b0 @ 0x00a081b0 (SporeApp(V2).c:964465) [frame, regvars, vcall_this]
#undef DAT_01551a7c
#define DAT_01551a7c (*(int *)GIMG(0x1551a7c))
undefined4 FUN_00a081b0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined3 uVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined **ppuVar3;
  int *piVar4;
  uint *puVar5;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = param_1;
  local_1c = (int *)0x74736c61;
  FUN_0093aa70(param_1,(uint *)&local_1c,1,0);
  param_1 = (int *)&DAT_0000000a;
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  param_1 = DAT_01551a7c;
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  ppuVar3 = (undefined **)PTR_LOOP_01551a70;
  uVar1 = extraout_var;
  if ((undefined **)PTR_LOOP_01551a70 != &PTR_LOOP_01551a6c) {
    do {
      param_1 = (int *)ppuVar3[5];
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      param_1 = (int *)((int)ppuVar3[7] - (int)ppuVar3[6] >> 1);
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), ppuVar3[6],((int)ppuVar3[7] - (int)ppuVar3[6] >> 1) * 2);
      puStack_18 = ppuVar3[10];
      FUN_0093aa70(piVar2,(uint *)&puStack_18,1,0);
      puStack_14 = ppuVar3[0xb];
      FUN_0093aa70(piVar2,(uint *)&puStack_14,1,0);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(char *)(ppuVar3 + 0xc) != '\0');
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(char *)((int)ppuVar3 + 0x31) != '\0');
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(char *)((int)ppuVar3 + 0x32) != '\0');
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)ppuVar3[0xd];
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      param_1 = (int *)ppuVar3[0xe];
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      param_1 = (int *)ppuVar3[0xf];
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      piVar4 = (int *)(((int)ppuVar3[0x11] - (int)ppuVar3[0x10]) / 0x18);
      param_1 = piVar4;
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      if (piVar4 != (int *)0x0) {
        iStack_24 = 0;
        local_1c = piVar4;
        do {
          piVar4 = (int *)(ppuVar3[0x10] + iStack_24);
          uStack_10 = piVar4[5];
          FUN_0093aa70(piVar2,&uStack_10,1,0);
          piStack_20 = (int *)((piVar4[1] - *piVar4) / 0x1c);
          param_1 = piStack_20;
          FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
          if (piStack_20 != (int *)0x0) {
            param_1 = (int *)0x0;
            do {
              puVar5 = (uint *)(*piVar4 + (int)param_1);
              uStack_c = *puVar5;
              FUN_0093aa70(piVar2,&uStack_c,1,0);
              uStack_8 = puVar5[1];
              FUN_0093aa70(piVar2,&uStack_8,1,0);
              uStack_4 = puVar5[2];
              FUN_0093aa70(piVar2,&uStack_4,1,0);
              uStack_4 = (int)(puVar5[4] - puVar5[3]) >> 1;
              FUN_0093aa70(piVar2,&uStack_4,1,0);
              (**(code **)(*piVar2 + 0x38))((void *)(piVar2), puVar5[3],((int)(puVar5[4] - puVar5[3]) >> 1) * 2);
              param_1 = param_1 + 7;
              piStack_20 = (int *)((int)piStack_20 + -1);
            } while (piStack_20 != (int *)0x0);
          }
          iStack_24 = iStack_24 + 0x18;
          local_1c = (int *)((int)local_1c + -1);
        } while (local_1c != (int *)0x0);
      }
      ppuVar3 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar3);
    } while (ppuVar3 != &PTR_LOOP_01551a6c);
    uVar1 = 0x1551a;
  }
  return CONCAT31(uVar1,1);
}
#undef iStack_24
#undef piStack_20
#undef local_1c
#undef puStack_18
#undef puStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_01551a7c
#define DAT_01551a7c (*(int * *)GIMG(0x1551a7c))

// FUN_00a08490 @ 0x00a08490 (SporeApp(V2).c:964559) [frame, vcall_this]
uint FUN_00a08490(int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0091ffd0(&local_14);
  local_4 = local_10;
  local_c = local_14;
  piVar5 = &local_18;
  local_8 = 0x4aeb6bc6;
  local_18 = 0;
  uVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_c,piVar5,2,6,1,0);
  if ((char)uVar1 == '\0') {
    if (piVar5 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    return uVar1 & 0xffffff00;
  }
  piVar2 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  uVar3 = FUN_00a081b0(piVar2);
  uVar4 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  if (piVar5 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),(char)uVar3);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a08540 @ 0x00a08540
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ piVar2 = (int *)(*pcRam00000018)(); */
uint FUN_00a08540_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00a08540_ghidra");
  return (uint)0;
}
#if 0
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uStack_44;
  int *piStack_40;
  uint uStack_3c;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uStack_3c = 0xa0854e;
  FUN_0091ffd0(&local_14);
  iVar4 = 0;
  uStack_3c = 1;
  piStack_40 = (int *)0x6;
  local_4 = local_10;
  uStack_44 = 2;
  local_c = local_14;
  local_8 = 0x7c19aa7a;
  uVar1 = (**(code **)(*param_1 + 0x34))(&local_c);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)(*pcRam00000018)();
    local_14 = (int *)0x70637470;
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    local_14 = (int *)0x4;
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    local_14 = DAT_01550b84;
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    piVar7 = (int *)((DAT_0166c070[1] - *DAT_0166c070) / 0x14);
    local_14 = piVar7;
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    piVar5 = DAT_0166c070;
    for (; piVar7 != (int *)0x0; piVar7 = (int *)((int)piVar7 + -1)) {
      iVar9 = *piVar5;
      FUN_0093adb0(piVar2,*(char **)(iVar4 + iVar9),
                   *(int *)(iVar4 + 4 + iVar9) - *(int *)(iVar4 + iVar9),0);
      local_14 = *(int **)(iVar4 + 0x10 + *piVar5);
      FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
      iVar4 = iVar4 + 0x14;
    }
    local_14 = *(int **)(DAT_0166c074 + 0x14);
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    piVar5 = (int *)(DAT_0166c074 + 4);
    for (piVar7 = *(int **)(DAT_0166c074 + 8); piVar7 != piVar5; piVar7 = eastl_RBTreeIncrement(piVar7)) {
      local_14 = (int *)piVar7[4];
      FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
      local_14 = (int *)piVar7[5];
      FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
      local_14 = (int *)piVar7[6];
      FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    }
    local_14 = *(int **)(DAT_0166c080 + 0x14);
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    piVar7 = *(int **)(DAT_0166c080 + 8);
    piStack_40 = (int *)(DAT_0166c080 + 4);
    if (piVar7 != piStack_40) {
      do {
        local_14 = (int *)piVar7[4];
        FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
        piVar8 = (int *)(piVar7[6] - piVar7[5] >> 2);
        local_14 = piVar8;
        FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
        piVar5 = (int *)0x0;
        if (piVar8 != (int *)0x0) {
          do {
            uStack_44 = *(uint *)(piVar7[5] + (int)piVar5 * 4);
            FUN_0093aa70(piVar2,&uStack_44,1,0);
            piVar5 = (int *)((int)piVar5 + 1);
          } while (piVar5 < piVar8);
        }
        piVar7 = eastl_RBTreeIncrement(piVar7);
      } while (piVar7 != piStack_40);
    }
    local_14 = *(int **)(DAT_0166c078 + 0x14);
    FUN_0093aa70(piVar2,(uint *)&local_14,1,0);
    iVar4 = DAT_0166c078;
    piVar5 = (int *)(DAT_0166c078 + 4);
    for (piVar7 = *(int **)(DAT_0166c078 + 8); local_14 = piVar7, piVar7 != piVar5;
        piVar7 = eastl_RBTreeIncrement(piVar7)) {
      piStack_40 = (int *)piVar7[4];
      FUN_0093aa70(piVar2,(uint *)&piStack_40,1,0);
      piVar8 = (int *)piVar7[5];
      piVar6 = (int *)(piVar8[1] - *piVar8 >> 4);
      piStack_40 = piVar6;
      FUN_0093aa70(piVar2,(uint *)&piStack_40,1,0);
      if (piVar6 != (int *)0x0) {
        iVar9 = 0;
        do {
          uStack_44 = *(uint *)(iVar9 + *piVar8);
          FUN_0093aa70(piVar2,&uStack_44,1,0);
          uStack_3c = *(uint *)(iVar9 + 4 + *piVar8);
          FUN_0093aa70(piVar2,&uStack_3c,1,0);
          FUN_0093aa70(piVar2,(uint *)&stack0xffffffc8,1,0);
          FUN_0093aa70(piVar2,(uint *)&stack0xffffffcc,1,0);
          iVar9 = iVar9 + 0x10;
          piVar6 = (int *)((int)piVar6 + -1);
          piVar7 = local_14;
        } while (piVar6 != (int *)0x0);
      }
    }
    uVar3 = (**(code **)(iVar4 + 0x28))();
    if (&stack0x00000000 != (undefined1 *)0x30) {
      uVar3 = (**(code **)(iVar4 + 0xc))();
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (&stack0x00000000 != (undefined1 *)0x30) {
    uVar1 = (*_DAT_00000008)();
  }
  return uVar1 & 0xffffff00;
#endif

// FUN_00a088e0 @ 0x00a088e0 (SporeApp(V2).c:964726) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int * *)GIMG(0x166cc08))
int * FUN_00a088e0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_00a089f3();
  undefined4 stack0xfffffee0;
  char cVar1;
  int *piVar2;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  char cVar4;
  int *piVar3;
#define ppuStack_11c GHIDRA_FVAR(undefined **, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define auStack_114 GHIDRA_FARR(undefined1, [8], 0x114)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
  
  cVar4 = (char)((uint)unaff_EBP >> 0x18);
  local_10c = param_1;
  local_108 = 0xee17c6ad;
  local_104 = 0;
  local_118 = (int *)0x0;
  piVar3 = (int *)0x0;
  ppuStack_11c = (undefined **)(uint)(uint3)ppuStack_11c;
  piVar2 = (int *)(**(code **)(*DAT_0166cc08 + 0x60))((void *)(DAT_0166cc08), param_1,1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0067dcd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), auStack_114);
    if (piVar2 == (int *)0x0) goto LAB_00a089f3;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX));
      unaff_EBX = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), auStack_114,&stack0xfffffee0,1,6,1,0);
    if (cVar1 == '\0') goto LAB_00a089f3;
    piVar2 = (int *)(**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX));
  }
  else {
    cVar4 = '\x01';
  }
  if (piVar2 != (int *)0x0) {
    ppuStack_11c = &PTR_LAB_01448b20;
    local_118 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    local_108 = local_108 & 0xffffff00;
    memset((void *)((int)&local_108 + 1),0,0xff);
    piVar3 = FUN_0099ed90((int *)&ppuStack_11c);
    if (cVar4 != '\0') {
      (**(code **)(*DAT_0166cc08 + 0x34))((void *)(DAT_0166cc08), param_1);
    }
    ppuStack_11c = &PTR_LAB_01448b20;
    if (local_118 != (int *)0x0) {
      (**(code **)(*local_118 + 8))((void *)(local_118));
    }
  }
LAB_00a089f3: ;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX));
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX));
    }
  }
  return piVar3;
}
#undef ppuStack_11c
#undef local_118
#undef auStack_114
#undef local_10c
#undef local_108
#undef local_104
#undef DAT_0166cc08
#define DAT_0166cc08 (*(int *)GIMG(0x166cc08))

// FUN_00a08a20 @ 0x00a08a20 (SporeApp(V2).c:964792) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00a08a20_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_retaddr;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = (undefined4 *)0x0;
  local_c = param_1;
  local_8 = 0x25df0112;
  local_4 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_c);
  if (piVar2 != (int *)0x0) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
      unaff_retaddr = (int *)0x0;
    }
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), auStack_10,&stack0x00000000,1,6,1,0);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x18))((void *)(unaff_retaddr));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        puVar3 = FUN_009e59b0((int *)&stack0xffffffe8);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  if (unaff_retaddr != (int *)0x0) {
    (**(code **)(*unaff_retaddr + 0x24))((void *)(unaff_retaddr));
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
    }
  }
  return puVar3;
}
#undef auStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a08b00 @ 0x00a08b00 (SporeApp(V2).c:964838) [ci_lift, unknown_ret]
undefined4 FUN_00a08b00_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar3 = 1;
      goto LAB_00a08b36;
    }
  }
  iVar3 = 0;
LAB_00a08b36: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"EASTL",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    piVar2[5] = param_3[1];
    uVar1 = param_3[2];
    piVar2[6] = uVar1;
    if (uVar1 != 0) {
      FUN_009b3450(uVar1);
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a08ba0 @ 0x00a08ba0 (SporeApp(V2).c:964873)
#undef DAT_0166c06c
#undef DAT_0166cc08
#define DAT_0166c06c (*(int *)GIMG(0x166c06c))
#define DAT_0166cc08 (*(int * *)GIMG(0x166cc08))
void FUN_00a08ba0(void)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint local_14;
  uint local_10;
  
  iVar3 = DAT_0166c06c;
  if ((DAT_0166cc08 != 0) && (DAT_0166c06c != 0)) {
    puVar7 = (undefined4 *)(DAT_0166c06c + 0xc);
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(DAT_0166c06c + 0xc));
    iVar1 = iVar3 + 4;
    *(int *)(iVar3 + 8) = iVar1;
    *puVar7 = 0;
    *(undefined1 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(int *)iVar1 = iVar1;
    uVar8 = *(int *)(DAT_0166cc08 + 0x6c) - *(int *)(DAT_0166cc08 + 0x68) >> 2;
    local_10 = 0;
    iVar3 = DAT_0166cc08;
    if (uVar8 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x68) + local_10 * 4);
        uVar5 = *(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24) >> 2;
        local_14 = 0;
        if (uVar5 != 0) {
          do {
            iVar3 = *(int *)(*(int *)(iVar1 + 0x24) + local_14 * 4);
            if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x17c), iVar3 != 0)) {
              iVar9 = 0;
              if (0 < *(int *)(iVar3 + 0x2f8)) {
                piVar2 = (int *)(iVar3 + 0x2fc);
                puVar7 = (undefined4 *)(iVar3 + 0x314);
                do {
                  iVar4 = 0;
                  puVar6 = puVar7;
                  if (0 < *piVar2) {
                    do {
                      *puVar6 = 0;
                      iVar4 = iVar4 + 1;
                      puVar6 = puVar6 + 1;
                    } while (iVar4 < *piVar2);
                  }
                  *piVar2 = 0;
                  iVar9 = iVar9 + 1;
                  puVar7 = puVar7 + 4;
                  piVar2 = piVar2 + 1;
                } while (iVar9 < *(int *)(iVar3 + 0x2f8));
              }
              *(undefined4 *)(iVar3 + 0x2f8) = 0;
            }
            local_14 = local_14 + 1;
            iVar3 = DAT_0166cc08;
          } while (local_14 < uVar5);
        }
        local_10 = local_10 + 1;
      } while (local_10 < uVar8);
    }
  }
  return;
}
#undef DAT_0166c06c
#undef DAT_0166cc08
#define DAT_0166c06c (*(undefined * *)GIMG(0x166c06c))
#define DAT_0166cc08 (*(int *)GIMG(0x166cc08))

// FUN_00a08cb0 @ 0x00a08cb0 (SporeApp(V2).c:964945)
undefined4 * FUN_00a08cb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01448b38;
  if (*(undefined4 **)((int)this + 0x17c) != (undefined4 *)0x0) {
    FUN_009c4cc0(*(undefined4 **)((int)this + 0x17c));
  }
  if (*(int **)((int)this + 0x15c) != (int *)0x0) {
    FUN_00a05270(*(int **)((int)this + 0x15c));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a09280 @ 0x00a09280 (SporeApp(V2).c:964963) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00a09280_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined **ppuVar6;
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  piVar2 = (int *)FUN_0067dcd0();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  piVar2 = apiStack_8[0];
  if ((uVar3 != 0) && (ppuVar6 = ppuStack_20, ppuStack_20 != &PTR_FUN_013eb428)) {
    do {
      ppuStack_48 = (undefined **)0x0;
      apiStack_8[0] = (int *)0x0;
      cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), ppuVar6,apiStack_8,2,6,1);
      if (cVar1 != '\0') {
        piVar4 = (int *)(**(code **)(*ppuStack_20 + 0x18))((void *)(ppuStack_20));
        ppuStack_48 = &PTR_LAB_01448b20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar5 = FUN_00a08a20(*ppuVar6);
        if (piVar5 != (int *)0x0) {
          FUN_009de6e0(piVar5,(int *)&ppuStack_48);
        }
        ppuStack_48 = &PTR_LAB_01448b20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      uVar3 = (**(code **)(*ppuStack_20 + 0x24))((void *)(ppuStack_20));
      ppuVar6 = ppuVar6 + 3;
      if (apiStack_8[0] != (int *)0x0) {
        ppuStack_48 = (undefined **)0xa09373;
        uVar3 = (**(code **)(*apiStack_8[0] + 8))();
      }
    } while (ppuVar6 != &PTR_FUN_013eb428);
  }
  if ((ppuStack_20 != (undefined **)0x0) && (ppuStack_20[-1] != (undefined *)0x0)) {
    uVar3 = FUN_00f47380((int)ppuStack_20);
  }
  return uVar3 & 0xffffff00;
}
#undef ppuStack_48
#undef ppuStack_20
#undef apiStack_8

// FUN_00a093b0 @ 0x00a093b0 (SporeApp(V2).c:965015)
undefined4 * FUN_00a093b0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar2 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_00a09420 @ 0x00a09420 (SporeApp(V2).c:965046) [code_label]
undefined4 * FUN_00a09420(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a0949e();
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00a0949e;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a0949e: ;
  FUN_00a08b00(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a094d0 @ 0x00a094d0 (SporeApp(V2).c:965096) [code_label]
void * FUN_00a094d0(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  extern uint LAB_00a09513();
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  do {
    if ((param_1 == param_2) || (param_3 == param_4)) {
      pvVar3 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
      pvVar3 = memcpy((void *)((int)pvVar3 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                      (int)param_4 - (int)param_3);
      return (void *)((int)pvVar3 + ((int)param_4 - (int)param_3 >> 2) * 4);
    }
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 == 0) {
LAB_00a09513: ;
      *param_5 = iVar2;
      param_1 = param_1 + 1;
    }
    else {
      if (iVar2 != 0) {
        if (*(char *)(iVar1 + 0x5c) == '\0') goto LAB_00a09513;
        if (*(char *)(iVar2 + 0x5c) == '\0') {
          if (*(char *)(iVar1 + 0x5c) == '\0') goto LAB_00a09513;
        }
        else if (*(float *)(iVar1 + 0x60) < *(float *)(iVar2 + 0x60) ||
                 *(float *)(iVar1 + 0x60) == *(float *)(iVar2 + 0x60)) goto LAB_00a09513;
      }
      *param_5 = iVar1;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  } while( true );
}

// FUN_00a09560 @ 0x00a09560 (SporeApp(V2).c:965135)
int * FUN_00a09560(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 7) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00a093b0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1c;
  }
  return param_1;
}

// FUN_00a095a0 @ 0x00a095a0 (SporeApp(V2).c:965150)
void FUN_00a095a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_1 + 3;
    do {
      *param_1 = *param_3;
      this[-2] = param_3[1];
      this[-1] = param_3[2];
      if (param_3 + 3 != this) {
        FUN_00423650(this,(void *)param_3[3],(undefined2 *)param_3[4]);
      }
      param_1 = param_1 + 7;
      this = this + 7;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00a095f0 @ 0x00a095f0 (SporeApp(V2).c:965173)
void * FUN_00a095f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a093b0(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a09630 @ 0x00a09630 (SporeApp(V2).c:965191)
int FUN_00a09630(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((2 < (int)(*(int *)(param_1 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a09680 @ 0x00a09680 (SporeApp(V2).c:965212)
undefined4 * FUN_00a09680(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 3;
    do {
      *param_3 = *param_1;
      this[-2] = param_1[1];
      this[-1] = param_1[2];
      if (param_1 + 3 != this) {
        FUN_00423650(this,(void *)param_1[3],(undefined2 *)param_1[4]);
      }
      param_1 = param_1 + 7;
      param_3 = param_3 + 7;
      this = this + 7;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00a096e0 @ 0x00a096e0 (SporeApp(V2).c:965237)
undefined4 * FUN_00a096e0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = param_3 + 3;
    do {
      iVar1 = param_2 + -0x1c;
      param_3 = param_3 + -7;
      *param_3 = *(undefined4 *)(param_2 + -0x1c);
      this = puVar2 + -7;
      puVar2[-9] = *(undefined4 *)(param_2 + -0x18);
      puVar2[-8] = *(undefined4 *)(param_2 + -0x14);
      if ((undefined4 *)(param_2 + -0x10) != this) {
        FUN_00423650(this,*(void **)(param_2 + -0x10),*(undefined2 **)(param_2 + -0xc));
      }
      param_2 = iVar1;
      puVar2 = this;
    } while (iVar1 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00a09740 @ 0x00a09740 (SporeApp(V2).c:965266) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00a09740_ghidra(int *param_1)
{
  extern uint LAB_00a07e40();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 4))((void *)(param_1));
  param_1 = (int *)0x0;
  piVar4 = (int *)FUN_0068f4d0();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_00690120((int)piVar3);
  }
  uVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_1);
  if ((char)uVar5 != '\0') {
    *unaff_retaddr = &LAB_00a07e40;
    unaff_retaddr[1] = piVar2;
    unaff_retaddr[6] = 4;
    iVar6 = FUN_006909b0((int)unaff_retaddr);
    if (unaff_retaddr != (undefined4 *)0x0) {
      iVar6 = FUN_0068f950((int)unaff_retaddr);
    }
    piVar2 = param_1;
    puVar1 = (undefined4 *)*param_1;
    if (unaff_retaddr != puVar1) {
      if (unaff_retaddr != (undefined4 *)0x0) {
        iVar6 = FUN_0068f950((int)unaff_retaddr);
      }
      *piVar2 = (int)unaff_retaddr;
      if (puVar1 != (undefined4 *)0x0) {
        iVar6 = FUN_00690120((int)puVar1);
      }
    }
    if (unaff_retaddr != (undefined4 *)0x0) {
      FUN_00690120((int)unaff_retaddr);
      iVar6 = FUN_00690120((int)unaff_retaddr);
    }
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  if (unaff_retaddr != (undefined4 *)0x0) {
    uVar5 = FUN_00690120((int)unaff_retaddr);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00a09810 @ 0x00a09810 (SporeApp(V2).c:965320)
void FUN_00a09810(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((2 < (int)(*(int *)(param_1 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00a09850 @ 0x00a09850 (SporeApp(V2).c:965336)
void FUN_00a09850(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00a09850((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((undefined2 *)param_1[6] != (undefined2 *)0x0) {
      FUN_009c26a0((undefined2 *)param_1[6]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00a09890 @ 0x00a09890 (SporeApp(V2).c:965355)
void FUN_00a09890(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00a09890((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[5] != 0) {
      FUN_00690120(param_1[5]);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00a098d0 @ 0x00a098d0 (SporeApp(V2).c:965374) [frame]
undefined4 * FUN_00a098d0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == (int *)((int)this + 4))) {
    if (((*(int *)((int)this + 0x14) != 0) && ((uint)piVar3[5] <= param_3[1])) &&
       (((uint)piVar3[5] < param_3[1] || ((uint)piVar3[4] < *param_3)))) {
      FUN_00a08b00(this,param_1,piVar3,param_3,'\0');
      return param_1;
    }
    FUN_00a09420(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar3 = eastl_RBTreeIncrement(param_2);
  uVar1 = param_3[1];
  if ((((uint)param_2[5] <= uVar1) &&
      ((((uint)param_2[5] < uVar1 || ((uint)param_2[4] < *param_3)) && (uVar1 <= (uint)piVar3[5]))))
     && ((uVar1 < (uint)piVar3[5] || (*param_3 < (uint)piVar3[4])))) {
    iVar2 = *param_2;
    if (iVar2 != 0) {
      param_2 = piVar3;
    }
    FUN_00a08b00(this,param_1,param_2,param_3,iVar2 != 0);
    return param_1;
  }
  FUN_00a09420(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00a099e0 @ 0x00a099e0 (SporeApp(V2).c:965412) [frame]
void FUN_00a099e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    uVar5 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006e5760(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a09ba0 @ 0x00a09ba0 (SporeApp(V2).c:965485)
void FUN_00a09ba0(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_00a09ba0(param_1,piVar2,param_3,param_4);
      FUN_00a09ba0(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_00a094d0(param_1,piVar2,piVar2,piVar1,param_3);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_00a09ba0(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_00a09ba0(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_00a094d0(piVar1,piVar2,piVar2,param_2,param_3 + iVar5);
    }
    FUN_00a094d0(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1);
  }
  return;
}

// FUN_00a09cc0 @ 0x00a09cc0 (SporeApp(V2).c:965526)
void FUN_00a09cc0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00a093b0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1c);
  }
  return;
}

// FUN_00a09cf0 @ 0x00a09cf0 (SporeApp(V2).c:965540) [ci_lift, unknown_ret]
undefined4 FUN_00a09cf0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      FUN_0068f950(uVar1);
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a09d80 @ 0x00a09d80 (SporeApp(V2).c:965572) [code_label]
undefined4 * FUN_00a09d80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a09dd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00a09dd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a09dd5: ;
  FUN_00a09cf0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a09e10 @ 0x00a09e10 (SporeApp(V2).c:965615)
int FUN_00a09e10(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"EASTL",0);
  }
  FUN_00a09560(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a09e70 @ 0x00a09e70 (SporeApp(V2).c:965632) [vcall_this]
undefined4 * FUN_00a09e70(void *this, undefined4 *param_1, short *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01448f58;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01448f44;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  FUN_00579a90((undefined4 *)((int)this + 0xc),param_2);
  *(undefined4 **)((int)this + 0x1c) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  puVar1 = (undefined4 *)((int)this + 0x68);
  *(undefined1 *)((int)this + 0x48) = 1;
  *(undefined4 *)((int)this + 0x4c) = 0;
  iVar3 = 0xfe;
  puVar2 = (undefined4 *)((int)this + 0x90);
  do {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar2[-2] = 0x3f800000;
    puVar2[-6] = 0x3f800000;
    *puVar1 = 0x3f800000;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[-1] = 0;
    puVar1 = puVar1 + 0xc;
    puVar2 = puVar2 + 0xc;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined1 *)((int)this + 0x303a) = 0;
  *(undefined1 *)((int)this + 0x3038) = 1;
  *(undefined1 *)((int)this + 0x3039) = 1;
  return this;
}

// GetFeet @ 0x00a09f50 (SporeApp(V2).c:965691)
int GetFeet(int param_1)
{
  return param_1 + 0x24;
}

// FUN_00a09f90 @ 0x00a09f90 (SporeApp(V2).c:965699) [ci_lift, vcall_unknown_this]
void FUN_00a09f90_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
