/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FF_SetStyling_1c9370 @ 0x008cf330 (SporeApp(V2).c:760979)
void FF_SetStyling_1c9370(int param_1, undefined4 *param_2)
{
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = *param_2;
    *(undefined4 *)(param_1 + 0xac) = param_2[1];
    *(undefined4 *)(param_1 + 0xb0) = param_2[2];
    *(undefined4 *)(param_1 + 0xb4) = param_2[3];
    *(undefined4 *)(param_1 + 0xb8) = param_2[4];
    *(undefined4 *)(param_1 + 0xbc) = param_2[5];
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}

// FUN_008cfb70 @ 0x008cfb70 (SporeApp(V2).c:761353)
short FUN_008cfb70(undefined4 param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + *(short *)(param_2 + 0x18) * 4) + 4) + 6 +
          *(int *)(param_2 + 0x10);
  pbVar1 = (byte *)(iVar5 + (param_3 >> 8 & 0xff) * 2);
  iVar4 = (int)(short)((ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1]);
  iVar2 = iVar4 + 0x200 + iVar5;
  if ((int)(param_3 & 0xff) <
      (int)(short)((ushort)*(byte *)(iVar4 + 0x200 + iVar5) * 0x100 + (ushort)*(byte *)(iVar2 + 1)))
  {
    *(undefined2 *)(param_2 + 0x20) = 2;
  }
  else if ((*(short *)pbVar1 != 0) ||
          ((*(undefined2 *)(param_2 + 0x20) = 1, (ushort)param_3 < 0x100 &&
           (*(short *)(iVar5 + (param_3 & 0xff) * 2) == 0)))) {
    uVar3 = (uint)(byte)((char)param_3 - *(char *)(iVar2 + 1));
    if ((int)uVar3 <
        (int)(short)((ushort)*(byte *)(iVar2 + 2) * 0x100 + (ushort)*(byte *)(iVar2 + 3))) {
      *(undefined2 *)(param_2 + 0x20) = 2;
      iVar5 = (int)(short)((ushort)*(byte *)(iVar2 + 6) * 0x100 + (ushort)*(byte *)(iVar2 + 7)) +
              iVar2 + 6;
      pbVar1 = (byte *)(iVar5 + uVar3 * 2);
      if (*(short *)(iVar5 + uVar3 * 2) != 0) {
        return ((ushort)*pbVar1 + (ushort)*(byte *)(iVar2 + 4)) * 0x100 +
               (ushort)*(byte *)(iVar2 + 5) + (ushort)pbVar1[1];
      }
    }
    return 0;
  }
  return 0;
}

// FUN_008cfcb0 @ 0x008cfcb0 (SporeApp(V2).c:761394) [ci_lift]
uint FUN_008cfcb0_ghidra(uint param_1, int param_2)
{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = *(short *)(param_2 + 0x1a);
  uVar3 = 0;
  *(undefined2 *)(param_2 + 0x20) = 2;
  if (sVar1 == 0) {
    if ((ushort)param_1 < 0x100) {
      return (uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) +
                                              *(short *)(param_2 + 0x18) * 4) + 4) +
                             *(int *)(param_2 + 0x10) + 6 + (param_1 & 0xffff));
    }
  }
  else {
    if (sVar1 == 2) {
      uVar2 = FUN_008cfb70(param_1,param_2,param_1);
      return (uint)uVar2;
    }
    if (sVar1 == 4) {
      uVar3 = FUN_008cd350(param_2);
      return uVar3 & 0xffff;
    }
    if (sVar1 == 6) {
      uVar2 = FUN_008cd4b0((ushort)param_1);
      return (uint)uVar2;
    }
    if (sVar1 != 9999) {
      return 0;
    }
    uVar3 = FUN_008cd260(param_2);
  }
  return uVar3 & 0xffff;
}

// FUN_008d1600 @ 0x008d1600 (SporeApp(V2).c:762648) [code_label]
int FUN_008d1600(uint param_1, uint param_2)
{
  extern uint LAB_008d162d();
  uint uVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar2 = -1;
    if (-1 < (int)param_2) goto LAB_008d162d;
    iVar2 = 1;
  }
  else {
    iVar2 = 1;
    if (-1 < (int)param_2) goto LAB_008d162d;
    iVar2 = -1;
  }
  param_2 = -param_2;
LAB_008d162d: ;
  uVar1 = (int)param_1 >> 0x10 & 0xffff;
  return (((uVar1 * 0x10000 + (param_1 & 0xffff)) * ((int)param_2 >> 0x10 & 0xffffU) +
          (param_2 & 0xffff) * uVar1) * 0x400 + ((param_2 & 0xffff) * (param_1 & 0xffff) >> 6)) *
         iVar2;
}

// FUN_008d1960 @ 0x008d1960 (SporeApp(V2).c:762833)
undefined4 FUN_008d1960(uint param_1)
{
  if ((((((param_1 & 1) != 0) && (param_1 != ((int)param_1 / 3) * 3)) &&
       (param_1 != ((int)param_1 / 5) * 5)) && ((int)param_1 % 7 != 0)) &&
     (((int)param_1 < 0xc ||
      ((param_1 != ((int)param_1 / 0xb) * 0xb &&
       (((int)param_1 < 0xe || (param_1 != ((int)param_1 / 0xd) * 0xd)))))))) {
    return 1;
  }
  return 0;
}

// FUN_008d1cf0 @ 0x008d1cf0 (SporeApp(V2).c:763033)
uint FUN_008d1cf0(double param_1_, double param_2_, double param_3_, float *param_4, ushort *param_5, uint param_6)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(param_1);
  if (param_2 <= fVar1) {
    fVar2 = -1.0;
    if ((param_1 < -1.0) || (fVar2 = 1.0, 1.0 < param_1)) {
      param_1 = fVar2;
    }
  }
  else {
    param_1 = 0.0;
  }
  *param_4 = param_1;
  if (param_3 <= fVar1) {
    if (200 < param_6) {
      param_4 = (float *)(uint)*param_5;
      if (*param_5 < 0xfffd) {
        *param_5 = (ushort)((int)param_4 + 1U);
        return CONCAT31((int3)((int)param_4 + 1U >> 8),1);
      }
    }
  }
  else {
    if ((*param_5 == 0) || (*param_5 == 0xffff)) {
      *param_5 = 0;
      return 0;
    }
    param_4 = (float *)0xffff;
    *param_5 = 0xffff;
  }
  return (uint)param_4 & 0xffffff00;
}

// FUN_008d20c0 @ 0x008d20c0 (SporeApp(V2).c:763073) [regvars, vcall_this_explicit]
undefined4 FUN_008d20c0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x260) = 0;
    *(undefined4 *)(param_1 + 800) = 0;
    piVar1 = *(int **)(param_1 + 0x364);
    *(undefined4 *)(param_1 + 0x368) = 0;
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x364) = 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008d24e0 @ 0x008d24e0 (SporeApp(V2).c:763164)
int FUN_008d24e0(void *this, int param_1, int param_2, double param_3_, int param_4_, uint param_5)
{
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  short sVar1;
  ushort uVar2;
  float fVar3;
  uint3 uVar4;
  
  if (param_4 == '\0') {
    param_3 = param_3 * 3.0518044e-05 - 1.0;
  }
  fVar3 = ABS(param_3);
  if (fVar3 < *(float *)((int)this + 0x24)) {
    param_3 = 0.0;
  }
  *(float *)(param_1 + 0x3c + param_2 * 4) = param_3;
  uVar4 = (uint3)((uint)param_1 >> 8);
  if (*(float *)((int)this + 0x28) <= fVar3) {
    if ((200 < param_5) && (uVar2 = *(ushort *)(param_1 + 0xc + param_2 * 2), uVar2 < 0xfffd)) {
      *(ushort *)(param_1 + 0xc + param_2 * 2) = uVar2 + 1;
      return CONCAT31(uVar4,1);
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 0xc + param_2 * 2);
    if ((sVar1 == 0) || (sVar1 == -1)) {
      *(undefined2 *)(param_1 + 0xc + param_2 * 2) = 0;
      return (uint)uVar4 << 8;
    }
    *(undefined2 *)(param_1 + 0xc + param_2 * 2) = 0xffff;
  }
  return (uint)uVar4 << 8;
}

// FUN_008d2db0 @ 0x008d2db0 (SporeApp(V2).c:763404)
byte FUN_008d2db0(void)
{
  ushort uVar1;
  byte bVar2;
  
  uVar1 = GetAsyncKeyState(0x10);
  bVar2 = (uVar1 & 0x8000) != 0;
  uVar1 = GetAsyncKeyState(0x11);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 2;
  }
  uVar1 = GetAsyncKeyState(0x12);
  if ((uVar1 & 0x8000) != 0) {
    bVar2 = bVar2 | 4;
  }
  uVar1 = GetAsyncKeyState(0x5b);
  if (((uVar1 & 0x8000) != 0) || (uVar1 = GetAsyncKeyState(0x5c), (uVar1 & 0x8000) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  return bVar2;
}

// FUN_008d2f30 @ 0x008d2f30 (SporeApp(V2).c:763429) [frame]
undefined4 FUN_008d2f30(LONG *param_1, LONG *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_8

// FUN_008d2f60 @ 0x008d2f60 (SporeApp(V2).c:763442) [frame]
undefined4 FUN_008d2f60(int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  BOOL BVar1;
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  if (param_3 != '\0') {
    GetCursorPos(&local_8);
    BVar1 = SetCursorPos(param_1 + local_8.x,param_2 + local_8.y);
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  BVar1 = SetCursorPos(param_1,param_2);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}
#undef local_8

// FUN_008d3110 @ 0x008d3110 (SporeApp(V2).c:763508)
undefined4 FUN_008d3110(void)
{
  return DAT_01667a6c;
}

// FUN_008d3130 @ 0x008d3130 (SporeApp(V2).c:763528) [vcall_this_explicit]
void FUN_008d3130(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0143592c;
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    param_1[0x38] = 0;
    param_1[0x68] = 0;
    param_1[0x98] = 0;
    param_1[200] = 0;
    piVar1 = (int *)param_1[0xd9];
    param_1[0xda] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[0xd9] = 0;
    }
  }
  param_1[0xd1] = &PTR_LAB_014357e4;
  param_1[0xcd] = &PTR_LAB_014357e4;
  puVar2 = param_1 + 0xcd;
  iVar3 = 3;
  do {
    puVar2 = puVar2 + -0x30;
    iVar3 = iVar3 + -1;
    *puVar2 = &PTR_LAB_014357e4;
  } while (-1 < iVar3);
  return;
}

// FUN_008d31b0 @ 0x008d31b0 (SporeApp(V2).c:763563) [ci_lift, vcall_unknown_this]
void FUN_008d31b0_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_008d2590(param_1,uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  if (*(code **)((int)param_1 + 0xc) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xc))(param_1,*(undefined4 *)((int)param_1 + 0x10));
  }
  return;
}

// FUN_008d3200 @ 0x008d3200 (SporeApp(V2).c:763581) [regvars]
uint FUN_008d3200(int param_1, uint param_2)
{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_1 - 1000U < 5) {
    uVar3 = FUN_008d2fb0(param_1);
    return uVar3;
  }
  uVar3 = param_1 - 1;
  switch(param_1) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 6: ;
switchD_008d322b_caseD_1: ;
    return uVar3 & 0xffffff00;
  }
  if (param_2 != 0x3ff) {
    bVar1 = FUN_008d2db0();
    uVar3 = CONCAT31(extraout_var,bVar1);
    if ((param_2 & 0x17) != uVar3) goto switchD_008d322b_caseD_1;
  }
  uVar2 = GetAsyncKeyState(param_1);
  return (uint)(uVar2 >> 0xf);
}

// FUN_008d32b0 @ 0x008d32b0 (SporeApp(V2).c:763614) [frame]
undefined4 FUN_008d32b0(LONG *param_1, LONG *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(tagPOINT, 0x8)
  
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_8

// FUN_008d32f0 @ 0x008d32f0 (SporeApp(V2).c:763627)
undefined4 * FUN_008d32f0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[9] = 0x3ca3d70a;
  param_1[10] = 0x3f000000;
  *param_1 = &PTR_FUN_0143592c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar2 = param_1 + 0xd;
  iVar1 = 3;
  do {
    *puVar2 = &PTR_LAB_01435960;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 0x27) = 0;
    puVar2[0x28] = 0;
    *(undefined1 *)(puVar2 + 0x29) = 0;
    puVar2[0x2b] = 0;
    memset(puVar2 + 3,0,0x30);
    memset(puVar2 + 0xf,0,0x60);
    puVar2[0x2c] = 0;
    puVar2[0x2d] = 0;
    puVar2[0x2e] = 0;
    puVar2[0x2f] = 0;
    puVar2 = puVar2 + 0x30;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  param_1[0xcd] = &PTR_LAB_01435850;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  param_1[0xd5] = 0x80000000;
  param_1[0xd6] = 0x80000000;
  param_1[0xd1] = &PTR_LAB_01435884;
  param_1[0xd7] = 0x7fffffff;
  param_1[0xd8] = 0x7fffffff;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  return param_1;
}

// FUN_008d3430 @ 0x008d3430 (SporeApp(V2).c:763688)
undefined4 * FUN_008d3430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d3130(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008d34d0 @ 0x008d34d0 (SporeApp(V2).c:763700)
void FUN_008d34d0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0xfe;
  return;
}

// FindActiveEvent @ 0x008d3530 (SporeApp(V2).c:763734)
char * FindActiveEvent(void *this, int param_1, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 0x388);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if (((*(int *)((int)this + 0x14) == param_1) && (*(char *)((int)this + 0x1c) == param_2)) &&
         (*(char *)((int)this + 0x1d) == param_3)) {
        return (char *)((int)this + 8);
      }
      uVar2 = uVar2 + 1;
      this = (char *)((int)this + 0x1c);
    } while (uVar2 < *puVar1);
  }
  return (char *)0x0;
}

// FindActiveEvent_02eb60 @ 0x008d3580 (SporeApp(V2).c:763757)
char * FindActiveEvent_02eb60(void *this, int param_1, int param_2, int param_3, uint param_4_)
{
  ushort param_4 = (ushort)param_4_;
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 0x388);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if ((((*(int *)((int)this + 0xc) == param_1) && (*(char *)((int)this + 0x1c) == param_2)) &&
          (*(char *)((int)this + 0x1d) == param_3)) &&
         ((param_4 & *(ushort *)((int)this + 0x1e)) != 0)) {
        return (char *)((int)this + 8);
      }
      uVar2 = uVar2 + 1;
      this = (char *)((int)this + 0x1c);
    } while (uVar2 < *puVar1);
  }
  return (char *)0x0;
}

// FUN_008d35d0 @ 0x008d35d0 (SporeApp(V2).c:763781) [frame, vcall_this]
void FUN_008d35d0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_1c GHIDRA_FARR(int, [5], 0x1c)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define uStack_6 GHIDRA_FVAR(ushort, 0x6)
  
  piVar1 = param_1;
  piVar3 = local_1c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + -1;
  piVar1 = (int *)((int)this + *(int *)((int)this + 0x388) * 0x1c + 8);
  if (param_1 < piVar1) {
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *piVar1;
      piVar1 = piVar1 + 1;
      param_1 = param_1 + 1;
    }
  }
  if (((local_1c[0] != 0) && (*(code **)(local_1c[0] + 0x10) != (code *)0x0)) &&
     ((uStack_6 & 0x2000) == 0)) {
    (**(code **)(local_1c[0] + 0x10))((void *)(local_1c + 0), param_2,local_1c,*(undefined4 *)(local_1c[0] + 0x14));
  }
  if ((local_1c[2] != 0) && ((uStack_6 & 0x1000) == 0)) {
    piVar1 = (int *)FindActiveEvent_02eb60(this,local_1c[2],(int)(char)local_8,
                                 (int)(char)((ushort)local_8 >> 8),0x1000);
    if (piVar1 != (int *)0x0) {
      FUN_008d35d0(this,piVar1,param_2);
    }
  }
  return;
}
#undef local_1c
#undef local_8
#undef uStack_6

// FUN_008d3690 @ 0x008d3690 (SporeApp(V2).c:763823)
void FUN_008d3690(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x388);
  uVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)((int)this + 0x14);
    do {
      if (((piVar1[-2] == param_1[1]) && (piVar1[-3] == *param_1)) && (*piVar1 == param_1[3])) {
        uVar3 = uVar3 + 1;
      }
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(ushort *)(param_1 + 6) = (ushort)(1 < uVar3);
  FUN_008d35d0(this,param_1,0x5ece0001);
  return;
}

// EA_Input_TriggerDispatcher_IsActive @ 0x008d36f0 (SporeApp(V2).c:763849) [regvars]
uint EA_Input_TriggerDispatcher_IsActive(void *this, int param_1, int param_2, int param_3)
{
  char *in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0;
    if (*(uint *)((int)this + 0x388) != 0) {
      in_EAX = (char *)((int)this + 0x1d);
      do {
        if (((*(int *)(in_EAX + -0x11) == param_1) && ((param_2 == -2 || (param_2 == *in_EAX)))) &&
           ((param_3 == 7 || (param_3 == in_EAX[-1])))) {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
        uVar1 = uVar1 + 1;
        in_EAX = in_EAX + 0x1c;
      } while (uVar1 < *(uint *)((int)this + 0x388));
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_008d3750 @ 0x008d3750 (SporeApp(V2).c:763874)
void FUN_008d3750(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  ushort uStack_6;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 4, puVar6 != param_2) {
      uVar1 = puVar6[1];
      uVar2 = puVar6[3];
      uVar3 = puVar6[2];
      uVar4 = *puVar6;
      puVar7 = puVar6;
      if (puVar6 != param_1) {
        uStack_6 = (ushort)(uVar3 >> 0x10);
        puVar5 = puVar6;
        do {
          puVar8 = puVar5 + -4;
          bVar9 = uVar4 < *puVar8;
          if ((uVar4 == *puVar8) &&
             (bVar9 = *(ushort *)((int)puVar5 + -6) <= uStack_6,
             uStack_6 == *(ushort *)((int)puVar5 + -6))) {
            if ((ushort)uVar3 == (ushort)puVar5[-2]) {
              bVar9 = uVar1 < puVar5[-3];
            }
            else {
              bVar9 = (ushort)puVar5[-2] < (ushort)uVar3;
            }
          }
          if (!bVar9) break;
          *puVar7 = *puVar8;
          puVar7[1] = puVar5[-3];
          puVar7[2] = puVar5[-2];
          puVar7[3] = puVar5[-1];
          puVar7 = puVar7 + -4;
          puVar5 = puVar8;
        } while (puVar7 != param_1);
      }
      *puVar7 = uVar4;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar2;
    }
  }
  return;
}

// FUN_008d3820 @ 0x008d3820 (SporeApp(V2).c:763932)
void FUN_008d3820(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  ushort uStack_6;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = *param_1;
    uStack_6 = (ushort)(uVar2 >> 0x10);
    puVar7 = param_1;
    puVar5 = param_1;
    while( true ) {
      puVar6 = puVar5 + -4;
      bVar8 = uVar4 < *puVar6;
      if ((uVar4 == *puVar6) &&
         (bVar8 = *(ushort *)((int)puVar5 + -6) <= uStack_6,
         uStack_6 == *(ushort *)((int)puVar5 + -6))) {
        if ((ushort)uVar2 == (ushort)puVar5[-2]) {
          bVar8 = uVar1 < puVar5[-3];
        }
        else {
          bVar8 = (ushort)puVar5[-2] < (ushort)uVar2;
        }
      }
      if (!bVar8) break;
      *puVar7 = *puVar6;
      puVar7[1] = puVar5[-3];
      puVar7[2] = puVar5[-2];
      puVar7[3] = puVar5[-1];
      puVar7 = puVar7 + -4;
      puVar5 = puVar6;
    }
    *puVar7 = uVar4;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
  }
  return;
}

// FUN_008d38d0 @ 0x008d38d0 (SporeApp(V2).c:763984)
uint * FUN_008d38d0(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  bVar4 = uVar1 < uVar2;
  if (((uVar1 == uVar2) &&
      (bVar4 = *(ushort *)((int)param_2 + 10) <= *(ushort *)((int)param_1 + 10),
      *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_2 + 10))) &&
     (bVar4 = (ushort)param_2[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_2[2])) {
    bVar4 = param_1[1] < param_2[1];
  }
  uVar3 = *param_3;
  if (bVar4) {
    bVar4 = uVar2 < uVar3;
    if (((uVar2 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_2 + 10),
        *(ushort *)((int)param_2 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_2[2], (ushort)param_2[2] == (ushort)param_3[2]))
    {
      bVar4 = param_2[1] < param_3[1];
    }
    if (!bVar4) {
      bVar4 = uVar1 < uVar3;
      if (((uVar1 == uVar3) &&
          (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_1 + 10),
          *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_3 + 10))) &&
         (bVar4 = (ushort)param_3[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_3[2]
         )) {
        bVar4 = param_1[1] < param_3[1];
      }
      if (!bVar4) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    bVar4 = uVar1 < uVar3;
    if (((uVar1 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_1 + 10),
        *(ushort *)((int)param_1 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_1[2], (ushort)param_1[2] == (ushort)param_3[2]))
    {
      bVar4 = param_1[1] < param_3[1];
    }
    if (bVar4) {
      return param_1;
    }
    bVar4 = *param_2 < uVar3;
    if (((*param_2 == uVar3) &&
        (bVar4 = *(ushort *)((int)param_3 + 10) <= *(ushort *)((int)param_2 + 10),
        *(ushort *)((int)param_2 + 10) == *(ushort *)((int)param_3 + 10))) &&
       (bVar4 = (ushort)param_3[2] <= (ushort)param_2[2], (ushort)param_2[2] == (ushort)param_3[2]))
    {
      bVar4 = param_2[1] < param_3[1];
    }
    if (bVar4) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_008d3ac0 @ 0x008d3ac0 (SporeApp(V2).c:764099)
int FUN_008d3ac0(int param_1)
{
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
}

// FUN_008d3ad0 @ 0x008d3ad0 (SporeApp(V2).c:764107)
int FUN_008d3ad0(void *this, int param_1)
{
  return param_1 * 0x10 + *(int *)((int)this + 4);
}

// FindEntry @ 0x008d3ae0 (SporeApp(V2).c:764115)
int FindEntry(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  while( true ) {
    if (iVar1 == *(int *)((int)this + 8)) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) == param_1) break;
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}

// FUN_008d3b10 @ 0x008d3b10 (SporeApp(V2).c:764133)
void FUN_008d3b10(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)this;
  uVar2 = 0;
  do {
    if (piVar3 == this) {
LAB_008d3b3c: ;
      if (*(int *)((int)this + 0x388) != 0) {
        piVar3 = (int *)((int)this + 8);
        do {
          if ((int *)*piVar3 == param_1) {
            FUN_008d35d0(this,piVar3,0x5ece0002);
          }
          else {
            uVar2 = uVar2 + 1;
            piVar3 = piVar3 + 7;
          }
        } while (uVar2 < *(uint *)((int)this + 0x388));
      }
      return;
    }
    if (piVar3 == param_1) {
      piVar3 = (int *)param_1[1];
      iVar1 = *param_1;
      *piVar3 = iVar1;
      *(int **)(iVar1 + 4) = piVar3;
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_008d3b3c;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

// FUN_008d3c60 @ 0x008d3c60 (SporeApp(V2).c:764228)
void FUN_008d3c60(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_01435990;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_008d3ca0 @ 0x008d3ca0 (SporeApp(V2).c:764248) [ci_lift, vcall_unknown_this]
void FUN_008d3ca0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01435990;
  iVar1 = param_1[6];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[9] + 0xc))(iVar1,((param_1[8] - iVar1) / 0x14) * 0x14);
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[4] + 0xc))(iVar1,(param_1[3] - iVar1 >> 4) << 4);
  }
  *param_1 = &PTR_LAB_01435980;
  return;
}

// FUN_008d3d10 @ 0x008d3d10 (SporeApp(V2).c:764268)
undefined4 * FUN_008d3d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d3ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008d3dc0 @ 0x008d3dc0 (SporeApp(V2).c:764292) [vcall_this]
int FUN_008d3dc0(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  while( true ) {
    if (this == pvVar1) {
      return 0;
    }
    iVar2 = *(int *)((int)this + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)), param_1,param_3,param_4);
      *param_2 = iVar3;
      if (iVar3 != 0) {
        return iVar2;
      }
    }
    if ((*(byte *)(iVar2 + 0x18) & 1) != 0) break;
    this = *(void **)((int)this + 4);
  }
  return 0;
}

// FUN_008d3e30 @ 0x008d3e30 (SporeApp(V2).c:764321) [ci_lift, frame, partial_var, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_008d3e30_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define uStack_f GHIDRA_FVAR(undefined3, 0xf)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((char)param_2 == '\0') {
    piVar5 = (int *)FindActiveEvent(this,param_1[3],(int)(char)param_1[5],
                                 (int)*(char *)((int)param_1 + 0x15));
    if (piVar5 != (int *)0x0) {
      FUN_008d3690(this,piVar5);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (*(uint *)((int)this + 0x388) < 0x20) {
    local_24 = param_1[2];
    iVar3 = *param_1;
    local_20[0] = param_1[1];
    param_2 = (uint)*(ushort *)((int)param_1 + 0x16);
    if ((iVar3 == 0) || (local_20[0] == 0)) {
      iVar3 = FUN_008d3dc0(this,param_1,local_20,&param_2,&local_24);
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
      piVar5 = (int *)((int)this + *(int *)((int)this + 0x388) * 0x1c + 8);
      piVar7 = param_1;
      piVar8 = piVar5;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
      *(undefined2 *)(piVar5 + 6) = 0;
      uVar9 = 0;
      pcVar1 = this;
      if (*(int *)((int)this + 0x388) != 0) {
        do {
          pcVar4 = pcVar1 + 0x1c;
          if (((param_1[3] == *(int *)(pcVar1 + 0x14)) && ((char)param_1[5] == *pcVar4)) &&
             (*(char *)((int)param_1 + 0x15) == pcVar1[0x1d])) {
            return GHIDRA_UNKNOWN_RET;
          }
          if (((*(int *)(pcVar1 + 0xc) == local_20[0]) && (*(int *)(pcVar1 + 8) == iVar3)) &&
             ((*pcVar4 == (char)param_1[5] && (pcVar1[0x1d] == *(char *)((int)param_1 + 0x15))))) {
            *(undefined2 *)(piVar5 + 6) = 1;
          }
          uVar9 = uVar9 + 1;
          pcVar1 = pcVar4;
        } while (uVar9 < *(uint *)((int)this + 0x388));
      }
      *piVar5 = iVar3;
      piVar5[1] = local_20[0];
      piVar5[2] = local_24;
      *(undefined2 *)((int)piVar5 + 0x16) = (undefined2)param_2;
      if ((param_2 & 0x800) != 0) {
        piVar5[4] = piVar5[4] ^ 0x80000000;
      }
      *(int *)((int)this + 0x388) = *(int *)((int)this + 0x388) + 1;
      if ((param_2 & 0x2000) == 0) {
        (**(code **)(iVar3 + 0x10))(0x5ece0000,piVar5,*(undefined4 *)(iVar3 + 0x14));
      }
      if (((local_24 != 0) && ((param_2 & 0x1000) == 0)) &&
         (cVar2 = (**(code **)(**(int **)(iVar3 + 0xc) + 0xc))((void *)(*(int *)(iVar3 + 0xc)), local_24,this), cVar2 != '\0')) {
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_c = 0;
        uStack_10 = CONCAT31(CONCAT21(0x1000,*(undefined1 *)((int)piVar5 + 0x15)),(char)piVar5[5]);
        FUN_008d3e30(this,&local_24,1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_f
#undef uStack_c

// FUN_008d4040 @ 0x008d4040 (SporeApp(V2).c:764410)
void FUN_008d4040(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  for (puVar1 = param_2; puVar1 != param_3; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  if (0 < iVar2) {
    do {
      iVar3 = iVar2 >> 1;
      iVar4 = iVar3;
      puVar1 = param_2;
      if (iVar3 < 0) {
        iVar4 = -iVar3;
        do {
          iVar4 = iVar4 + -1;
          puVar1 = (undefined4 *)puVar1[1];
        } while (iVar4 != 0);
      }
      else {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = (undefined4 *)*puVar1;
        }
      }
      if ((int)puVar1[2] <= *(int *)(param_4 + 8)) {
        param_2 = (undefined4 *)*puVar1;
        iVar3 = iVar2 + (-1 - iVar3);
      }
      iVar2 = iVar3;
    } while (0 < iVar3);
  }
  *param_1 = param_2;
  return;
}

// FUN_008d40b0 @ 0x008d40b0 (SporeApp(V2).c:764452) [ci_lift]
void FUN_008d40b0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      FUN_008d3b70(param_1,iVar3,iVar1,iVar3,*(uint *)(iVar2 + -0x10),*(uint *)(iVar2 + -0xc),
                   *(uint *)(iVar2 + -8),*(uint *)(iVar2 + -4));
      iVar2 = iVar2 + -0x10;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_008d4110 @ 0x008d4110 (SporeApp(V2).c:764475)
void FUN_008d4110(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_2 - (int)param_1 >> 4;
  if (1 < iVar5) {
    puVar6 = (uint *)(param_2 + -0x10);
    do {
      uVar1 = puVar6[3];
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      *puVar6 = *param_1;
      puVar6[1] = param_1[1];
      puVar6[2] = param_1[2];
      puVar6[3] = param_1[3];
      FUN_008d3b70((int)param_1,0,iVar5 + -1,0,uVar2,uVar3,uVar4,uVar1);
      puVar6 = puVar6 + -4;
      iVar5 = (0x10 - (int)param_1) + (int)puVar6 >> 4;
    } while (1 < iVar5);
  }
  return;
}

// FUN_008d41b0 @ 0x008d41b0 (SporeApp(V2).c:764507) [frame]
void FUN_008d41b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar4 = param_1;
  FUN_008d4040(&param_1,*(undefined4 **)this,this,(int)param_1);
  puVar1 = (undefined4 *)param_1[1];
  param_1[1] = (int)piVar4;
  *puVar1 = piVar4;
  uVar3 = 0;
  piVar4[1] = (int)puVar1;
  *piVar4 = (int)param_1;
  if (*(int *)((int)this + 0x388) != 0) {
    piVar4 = (int *)((int)this + 8);
    do {
      iVar2 = FUN_008d3dc0(this,piVar4,(int *)&param_1,local_4,local_8);
      if ((*piVar4 == iVar2) && ((int *)piVar4[1] == param_1)) {
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 7;
      }
      else {
        FUN_008d35d0(this,piVar4,0x5ece0002);
      }
    } while (uVar3 < *(uint *)((int)this + 0x388));
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008d4250 @ 0x008d4250 (SporeApp(V2).c:764543) [ci_lift, unknown_ret]
undefined4 FUN_008d4250_ghidra(uint *param_1, uint *param_2, uint param_3, uint param_4, undefined4 param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ushort uVar6;
  bool bVar7;
  
  while( true ) {
    while( true ) {
      bVar7 = *param_1 < param_3;
      uVar6 = (ushort)param_5;
      if (((*param_1 == param_3) &&
          (bVar7 = GHIDRA_PART(ushort, param_5, 2) <= *(ushort *)((int)param_1 + 10),
          *(ushort *)((int)param_1 + 10) == GHIDRA_PART(ushort, param_5, 2))) &&
         (bVar7 = uVar6 <= (ushort)param_1[2], (ushort)param_1[2] == uVar6)) {
        bVar7 = param_1[1] < param_4;
      }
      if (!bVar7) break;
      param_1 = param_1 + 4;
    }
    do {
      puVar5 = param_2;
      param_2 = puVar5 + -4;
      bVar7 = param_3 < puVar5[-4];
      if ((param_3 == puVar5[-4]) &&
         (bVar7 = *(ushort *)((int)puVar5 + -6) <= GHIDRA_PART(ushort, param_5, 2),
         GHIDRA_PART(ushort, param_5, 2) == *(ushort *)((int)puVar5 + -6))) {
        if (uVar6 == (ushort)puVar5[-2]) {
          bVar7 = param_4 < puVar5[-3];
        }
        else {
          bVar7 = (ushort)puVar5[-2] < uVar6;
        }
      }
    } while (bVar7);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = puVar5[-3];
    param_1[2] = puVar5[-2];
    param_1[3] = puVar5[-1];
    *param_2 = uVar1;
    puVar5[-3] = uVar2;
    puVar5[-2] = uVar3;
    puVar5[-1] = uVar4;
    param_1 = param_1 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4320 @ 0x008d4320 (SporeApp(V2).c:764602) [ci_lift]
void FUN_008d4320_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  
  FUN_008d40b0((int)param_1,(int)param_2);
  for (puVar5 = param_2; puVar5 < param_3; puVar5 = puVar5 + 4) {
    bVar6 = *puVar5 < *param_1;
    if (((*puVar5 == *param_1) &&
        (bVar6 = *(ushort *)((int)param_1 + 10) <= *(ushort *)((int)puVar5 + 10),
        *(ushort *)((int)puVar5 + 10) == *(ushort *)((int)param_1 + 10))) &&
       (bVar6 = (ushort)param_1[2] <= (ushort)puVar5[2], (ushort)puVar5[2] == (ushort)param_1[2])) {
      bVar6 = puVar5[1] < param_1[1];
    }
    if (bVar6) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
      FUN_008d3b70((int)param_1,0,(int)param_2 - (int)param_1 >> 4,0,uVar1,uVar2,uVar3,uVar4);
    }
  }
  FUN_008d4110(param_1,(int)param_2);
  return;
}

// FUN_008d4400 @ 0x008d4400 (SporeApp(V2).c:764639) [vcall_this]
void FUN_008d4400(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_008d449f;
    }
  }
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), iVar2 << 4,0,*(undefined4 *)((int)this + 0x10));
LAB_008d449f: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,(*(int *)((int)this + 8) - iVar1 >> 4) << 4);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_008d4520 @ 0x008d4520 (SporeApp(V2).c:764704) [vcall_this]
void FUN_008d4520(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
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
  local_4 = ((int)puVar2 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_008d45e7;
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     ((void *)(*(int *)((int)this + 0xc)), local_4 * 0x14,0,*(undefined4 *)((int)this + 0x10));
LAB_008d45e7: ;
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
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar1,((*(int *)((int)this + 8) - iVar1) / 0x14) * 0x14);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 5;
  return;
}

// FUN_008d4680 @ 0x008d4680 (SporeApp(V2).c:764772) [ci_lift]
void FUN_008d4680_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x1c0 < (int)(uVar1 & 0xfffffff0) && (0 < param_3))) {
    puVar2 = FUN_008d38d0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 4) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 4,
                          param_2 + -4);
    puVar2 = (uint *)FUN_008d4250(param_1,param_2,*puVar2,puVar2[1],puVar2[2]);
    param_3 = param_3 + -1;
    FUN_008d4680(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_008d4320(param_1,param_2,param_2);
  }
  return;
}

// FUN_008d4730 @ 0x008d4730 (SporeApp(V2).c:764797)
void FUN_008d4730(uint *param_1, uint *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 4;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_008d4680(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_008d3750(param_1,param_1 + 0x70);
      FUN_008d3820(param_1 + 0x70,param_2);
      return;
    }
    FUN_008d3750(param_1,param_2);
  }
  return;
}

// FUN_008d47b0 @ 0x008d47b0 (SporeApp(V2).c:764823)
uint FUN_008d47b0(void *this, int param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x2c) != '\0') {
    FUN_008d4730(*(uint **)((int)this + 4),*(uint **)((int)this + 8),param_1);
    *(undefined1 *)((int)this + 0x2c) = 0;
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,(uint *)(param_1 + 0xc));
  if (puVar2 != puVar1) {
    do {
      if (*puVar2 != *(uint *)(param_1 + 0xc)) {
        return 0;
      }
      if ((((*(ushort *)((int)puVar2 + 10) & *(ushort *)(param_1 + 0x16)) == (ushort)puVar2[2]) ||
          (*(ushort *)((int)puVar2 + 10) == 0x3ff)) && ((*(ushort *)(param_1 + 0x16) & 0x2000) == 0)
         ) {
        *param_2 = (uint)(ushort)puVar2[2];
        *param_3 = puVar2[3];
        return puVar2[1];
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(uint **)((int)this + 8));
  }
  return 0;
}

// FUN_008d4850 @ 0x008d4850 (SporeApp(V2).c:764855)
uint FUN_008d4850(void *this, int param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x2c) != '\0') {
    FUN_008d4730(*(uint **)((int)this + 4),*(uint **)((int)this + 8),param_1);
    *(undefined1 *)((int)this + 0x2c) = 0;
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,(uint *)(param_1 + 0xc));
  if (puVar2 != puVar1) {
    do {
      if (*puVar2 != *(uint *)(param_1 + 0xc)) {
        return 0;
      }
      if ((puVar2[2] & 0x400) != 0) {
        *param_2 = (uint)(ushort)puVar2[2];
        return puVar2[1];
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
  }
  return 0;
}

// FUN_008d48d0 @ 0x008d48d0 (SporeApp(V2).c:764884)
void FUN_008d48d0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 < *(undefined4 **)((int)this + 0xc)) {
    *(undefined4 **)((int)this + 8) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      *(undefined1 *)((int)this + 0x2c) = 1;
      return;
    }
  }
  else {
    FUN_008d4400((void *)((int)this + 4),puVar1,param_1);
  }
  *(undefined1 *)((int)this + 0x2c) = 1;
  return;
}

// FUN_008d4920 @ 0x008d4920 (SporeApp(V2).c:764910) [frame]
void FUN_008d4920(void *this, undefined4 param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (3 < param_3) {
    param_3 = 4;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_14 = param_1;
  if (param_3 != 0) {
    puVar1 = local_10;
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 < *(undefined4 **)((int)this + 0x20)) {
    *(undefined4 **)((int)this + 0x1c) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = local_10[0];
      puVar1[2] = local_10[1];
      puVar1[3] = local_10[2];
      puVar1[4] = local_10[3];
      return;
    }
  }
  else {
    FUN_008d4520((void *)((int)this + 0x18),puVar1,&local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_008d49b0 @ 0x008d49b0 (SporeApp(V2).c:764953) [ci_lift, unknown_ret]
undefined4 FUN_008d49b0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar2 = *(undefined4 **)(param_1 + 8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4aa0 @ 0x008d4aa0 (SporeApp(V2).c:765011)
void FUN_008d4aa0(undefined4 *param_1)
{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 < (byte *)param_1[1]) {
    do {
      iVar1 = tolower((uint)*pbVar2);
      *pbVar2 = (byte)iVar1;
      pbVar2 = pbVar2 + 1;
    } while (pbVar2 < (byte *)param_1[1]);
  }
  return;
}

// FUN_008d4ad0 @ 0x008d4ad0 (SporeApp(V2).c:765030) [ci_lift, unknown_ret]
undefined4 FUN_008d4ad0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      pcVar3 = *(char **)(param_1 + iVar5 * 8);
      cVar2 = *pcVar3;
      pcVar6 = (char *)*param_3;
      while ((cVar2 != '\0' && (cVar2 == *pcVar6))) {
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar3 < *pcVar6) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4b30 @ 0x008d4b30 (SporeApp(V2).c:765065) [ci_lift, unknown_ret]
undefined4 FUN_008d4b30_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      pcVar6 = *(char **)(param_1 + iVar5 * 8);
      cVar2 = *(char *)*param_3;
      pcVar3 = (char *)*param_3;
      while ((cVar2 != '\0' && (cVar2 == *pcVar6))) {
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar6 <= *pcVar3) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4b90 @ 0x008d4b90 (SporeApp(V2).c:765100)
int * FUN_008d4b90(int *param_1, int param_2, int param_3, undefined4 *param_4)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  
  iVar9 = param_3 - param_2 >> 3;
  if (0 < iVar9) {
    pcVar3 = (char *)*param_4;
    do {
      iVar6 = iVar9 >> 1;
      pcVar8 = *(char **)(param_2 + iVar6 * 8);
      iVar4 = param_2 + iVar6 * 8;
      cVar2 = *pcVar8;
      pcVar7 = pcVar3;
      pcVar5 = pcVar8;
      while ((cVar2 != '\0' && (cVar2 == *pcVar7))) {
        pcVar1 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar5 < *pcVar7) {
        param_2 = iVar4 + 8;
        iVar6 = iVar9 + (-1 - iVar6);
        iVar4 = param_3;
      }
      else {
        cVar2 = *pcVar3;
        pcVar7 = pcVar3;
        while ((cVar2 != '\0' && (cVar2 == *pcVar8))) {
          pcVar5 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar5;
        }
        if (*pcVar8 <= *pcVar7) {
          iVar9 = FUN_008d4b30(iVar4 + 8,param_3,param_4);
          iVar4 = FUN_008d4ad0(param_2,iVar4,param_4);
          param_1[1] = iVar9;
          *param_1 = iVar4;
          return param_1;
        }
      }
      param_3 = iVar4;
      iVar9 = iVar6;
    } while (0 < iVar6);
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return param_1;
}

// FUN_008d4c60 @ 0x008d4c60 (SporeApp(V2).c:765162) [ci_lift, unknown_ret]
undefined4 FUN_008d4c60_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4c80 @ 0x008d4c80 (SporeApp(V2).c:765176)
undefined1 FUN_008d4c80(uint *param_1)
{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if (param_1[1] <= *param_1) {
    return 0;
  }
  do {
    cVar1 = *(char *)*param_1;
    iVar2 = iswctype((short)cVar1,8);
    if (iVar2 == 0) {
      return uVar3;
    }
    if (cVar1 == '\n') {
      return uVar3;
    }
    if (cVar1 == '\r') {
      return uVar3;
    }
    *param_1 = *param_1 + 1;
    uVar3 = 1;
  } while (*param_1 < param_1[1]);
  return 1;
}

// FUN_008d4cd0 @ 0x008d4cd0 (SporeApp(V2).c:765207) [frame]
undefined4 FUN_008d4cd0(int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008d4b90((int *)&local_8,param_1,param_1 + 0x90,&param_2);
  if (local_8 + 8 == local_4) {
    *param_3 = *(undefined4 *)(local_8 + 4);
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008d4d20 @ 0x008d4d20 (SporeApp(V2).c:765223) [frame]
undefined4 FUN_008d4d20(int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008d4b90((int *)&local_8,param_1,param_1 + 0x758,&param_2);
  if (local_8 + 8 == local_4) {
    *param_3 = *(undefined4 *)(local_8 + 4);
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return local_8 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008d4d70 @ 0x008d4d70 (SporeApp(V2).c:765239) [frame]
uint FUN_008d4d70(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar2 = (uint *)find_fa76b0((void *)((int)this + 0x1c),local_8,param_1);
  uVar3 = *puVar2;
  if (uVar3 == *(uint *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x24) * 4)) {
    do {
      this = *(void **)((int)this + 4);
      if (this == (void *)0x0) {
        return uVar3 & 0xffffff00;
      }
      puVar2 = (uint *)find_fa76b0((void *)((int)this + 0x1c),local_8,param_1);
      uVar3 = *puVar2;
    } while (uVar3 == *(uint *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x24) * 4));
  }
  uVar1 = *(undefined4 *)(uVar3 + 0x10);
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8

// FUN_008d4df0 @ 0x008d4df0 (SporeApp(V2).c:765266) [ci_lift, unknown_ret]
undefined4 FUN_008d4df0_ghidra(uint *param_1)
{
  int iVar1;
  
  if (*param_1 < param_1[1]) {
    do {
      iVar1 = (int)*(char *)*param_1;
      if ((((0x19 < iVar1 - 0x61U) && (0x19 < iVar1 - 0x41U)) && (9 < iVar1 - 0x30U)) &&
         (iVar1 != 0x5f)) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d4e40 @ 0x008d4e40 (SporeApp(V2).c:765287) [regvars]
int FUN_008d4e40(void *this, char *param_1)
{
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  char *pcVar3;
  char cVar4;
  int iVar5;
  
  cVar1 = *param_1;
  uVar2 = (uint3)((uint)in_EAX >> 8);
  iVar5 = 0;
  if (cVar1 != '\0') {
    pcVar3 = *(char **)this;
    do {
      if (pcVar3 < *(char **)((int)this + 4)) {
        cVar4 = *pcVar3;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar1 != cVar4) {
        return (uint)uVar2 << 8;
      }
      cVar1 = param_1[iVar5 + 1];
      iVar5 = iVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != 0) {
      do {
        iVar5 = iVar5 + -1;
        FUN_005306c0((void *)((int)this + 0x10),**(undefined1 **)this);
        *(int *)this = *(int *)this + 1;
        uVar2 = extraout_var;
      } while (iVar5 != 0);
    }
  }
  return CONCAT31(uVar2,1);
}

// FUN_008d4ea0 @ 0x008d4ea0 (SporeApp(V2).c:765331)
void FUN_008d4ea0(uint *param_1)
{
  int iVar1;
  
  if (*param_1 < param_1[1]) {
    do {
      iVar1 = (int)*(char *)*param_1;
      if (((9 < iVar1 - 0x30U) && (5 < iVar1 - 0x61U)) && (5 < iVar1 - 0x41U)) {
        return;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return;
}

// FUN_008d5180 @ 0x008d5180 (SporeApp(V2).c:765504)
int FUN_008d5180(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  char *pcVar2;
  uint3 uVar4;
  char *pcVar3;
  char cVar5;
  
  while( true ) {
    pcVar1 = (char *)*param_1;
    pcVar2 = (char *)param_1[1];
    uVar4 = (uint3)((uint)pcVar1 >> 8);
    if (pcVar2 <= pcVar1) break;
    if (param_2 == *pcVar1) {
      *param_1 = *param_1 + 1;
      return CONCAT31(uVar4,1);
    }
    if (pcVar2 <= pcVar1) break;
    if (*pcVar1 == '\\') {
      pcVar3 = pcVar1 + 1;
      *param_1 = (int)pcVar3;
      if (pcVar3 < pcVar2) {
        cVar5 = *pcVar3;
        *param_1 = (int)(pcVar1 + 2);
      }
      else {
        cVar5 = '\0';
      }
      switch(cVar5) {
      case '0': ;
        FUN_005306c0(param_1 + 4,0);
        break;
      default: ;
        FUN_005306c0(param_1 + 4,0x5c);
        FUN_005306c0(param_1 + 4,cVar5);
        break;
      case '\\': ;
        FUN_005306c0(param_1 + 4,0x5c);
        break;
      case 'b': ;
        FUN_005306c0(param_1 + 4,8);
        break;
      case 'f': ;
        FUN_005306c0(param_1 + 4,0xc);
        break;
      case 'n': ;
        FUN_005306c0(param_1 + 4,10);
        break;
      case 'r': ;
      case 't': ;
        FUN_005306c0(param_1 + 4,0xd);
        break;
      case 'v': ;
        FUN_005306c0(param_1 + 4,0xb);
      }
    }
    else {
      if (pcVar2 <= pcVar1) break;
      FUN_005306c0(param_1 + 4,*pcVar1);
      *param_1 = *param_1 + 1;
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_008d5d00 @ 0x008d5d00 (SporeApp(V2).c:766039)
undefined4 FUN_008d5d00(void)
{
  return DAT_01667a88;
}

// FUN_008d5d10 @ 0x008d5d10 (SporeApp(V2).c:766047)
undefined4 FUN_008d5d10(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01667a88;
  DAT_01667a88 = param_1;
  return uVar1;
}

// FUN_008d5e10 @ 0x008d5e10 (SporeApp(V2).c:766059) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_008d5e10_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xb4) != 0) {
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)((int)this + 0xac);
    uVar1 = (**(code **)((int)this + 0xb4))(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  uVar2 = (*(code *)PTR_FUN_0154c464)(param_4,param_3,0,*(undefined4 *)((int)this + 0xac),0,0);
  if ((char)uVar2 != '\0') {
    iVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), param_2);
    if (iVar3 != -1) {
      *(int *)(param_4 + 4) = iVar3;
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_008d5f40 @ 0x008d5f40 (SporeApp(V2).c:766085)
undefined4 FUN_008d5f40(void)
{
  return DAT_01667a8c;
}

// FUN_008d5fe0 @ 0x008d5fe0 (SporeApp(V2).c:766093) [code_label, regvars, vcall_this_var]
uint FUN_008d5fe0(void *this, uint param_1, int param_2)
{
  extern uint LAB_008d6031();
  code *pcVar1;
  char cVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar3;
  
  if (*(char *)((int)this + 0xc) == '\0') goto switchD_008d6026_default;
  if (param_2 == 6) {
    in_EAX = ((param_1 & 2) != 0) + 3;
    param_2 = in_EAX;
  }
  if (((param_1 & 2) == 0) && (param_2 != 3)) goto switchD_008d6026_default;
  in_EAX = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c));
  cVar2 = (char)in_EAX;
  switch(param_2) {
  case 1: ;
    if (cVar2 != '\0') goto switchD_008d6026_default;
LAB_008d6031: ;
    cVar2 = Create_02aa20(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var,cVar2);
    break;
  case 2: ;
  case 4: ;
    if (cVar2 == '\0') goto LAB_008d6031;
    goto LAB_008d6075;
  case 3: ;
    break;
  case 5: ;
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = FUN_00932890(*(LPCWSTR *)((int)this + 0x1c),'\x01');
    in_EAX = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 == '\0') goto switchD_008d6026_default;
    cVar2 = Create_02aa20(*(short **)((int)this + 0x1c));
    in_EAX = CONCAT31(extraout_var_01,cVar2);
    goto joined_r0x008d6073;
  default: ;
    goto switchD_008d6026_default;
  }
  cVar2 = (char)in_EAX;
joined_r0x008d6073: ;
  if (cVar2 != '\0') {
LAB_008d6075: ;
    if ((*(char *)((int)this + 0x14) == '\0') ||
       (in_EAX = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c)), (char)in_EAX != '\0')) {
      in_EAX = CONCAT31((int3)(in_EAX >> 8),1);
    }
    if (((param_1 != 0) && ((char)in_EAX != '\0')) &&
       ((in_EAX = *(uint *)((int)this + 0x18), in_EAX == 0 || (in_EAX == param_1)))) {
      pcVar1 = *(code **)(*(int *)this + 0x58);
      *(uint *)((int)this + 0x18) = param_1;
      uVar3 = (*pcVar1)((void *)(this), 0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
switchD_008d6026_default: ;
  return in_EAX & 0xffffff00;
}

// FUN_008d60d0 @ 0x008d60d0 (SporeApp(V2).c:766158)
undefined4 * FUN_008d60d0(void *this, undefined4 param_1, undefined4 *param_2)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140944c;
  FUN_00931da0((undefined4 *)((int)this + 8),(LPCSTR)0x0);
  *(undefined ***)this = &PTR_FUN_014366c8;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  *(undefined4 *)((int)this + 0x234) = *param_2;
  *(undefined4 *)((int)this + 0x238) = param_2[1];
  *(undefined4 *)((int)this + 0x23c) = param_2[2];
  *(undefined4 *)((int)this + 0x240) = param_1;
  LOCK();
  *(undefined4 *)((int)this + 0x244) = 0;
  UNLOCK();
  return this;
}

// FUN_008d6140 @ 0x008d6140 (SporeApp(V2).c:766181) [vcall_this]
undefined4 * FUN_008d6140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_014366c8;
  *(undefined4 *)((int)this + 8) = &PTR_LAB_01436678;
  piVar1 = (int *)((int)this + 0x244);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0x240) + 0x3c))((void *)(*(int *)((int)this + 0x240)), this);
  }
  EA_IO_FileStream_FileStream((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008d61e0 @ 0x008d61e0 (SporeApp(V2).c:766227) [frame]
ulong FUN_008d61e0(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  ulong uVar3;
#define local_4 GHIDRA_FVAR(wchar_t *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == L'.') {
    param_1 = param_1 + 1;
  }
  piVar2 = *(int **)((int)this + 0x74);
  do {
    if (piVar2 == (int *)((int)this + 0x70)) {
      uVar3 = wcstoul(param_1,&local_4,0x10);
      if (*local_4 != L'\0') {
        FUN_00922270(this_00);
        return 0xffffffff;
      }
LAB_008d6277: ;
      FUN_00922270(this_00);
      return uVar3;
    }
    iVar1 = _wcsicmp((wchar_t *)piVar2[4],param_1);
    if (iVar1 == 0) {
      uVar3 = piVar2[8];
      goto LAB_008d6277;
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  } while( true );
}
#undef local_4

// FUN_008d6290 @ 0x008d6290 (SporeApp(V2).c:766264)
int FUN_008d6290(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = *(int **)((int)this + 0x74);
  while( true ) {
    if (piVar2 == (int *)((int)this + 0x70)) {
      FUN_00922270(this_00);
      return 0;
    }
    if (piVar2[8] == param_1) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  iVar1 = piVar2[4];
  FUN_00922270(this_00);
  return iVar1;
}

// FUN_008d62f0 @ 0x008d62f0 (SporeApp(V2).c:766289) [vcall_this]
undefined1 FUN_008d62f0(void *this, int param_1_, int *param_2, undefined4 param_3)
{
  char param_1 = (char)param_1_;
  undefined1 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_1 == '\0') {
    if ((param_2 != (int *)0x0) && (param_2 != *(int **)((int)this + 0xb0))) {
      return 0;
    }
    if ((char)param_3 != '\0') {
      *(undefined4 *)((int)this + 0xb0) = 0;
      return 1;
    }
    uVar1 = (**(code **)(**(int **)((int)this + 0xb0) + 0x50))((void *)(*(int *)((int)this + 0xb0)), 0,this,0);
  }
  else {
    piVar2 = *(int **)((int)this + 0xb0);
    if ((piVar2 != (int *)0x0) && (param_2 != piVar2)) {
      (**(code **)(*(int *)this + 0x44))((void *)(this), 0,piVar2,param_3);
    }
    if (param_2 != (int *)0x0) {
      if ((char)param_3 == '\0') {
        uVar1 = (**(code **)(*param_2 + 0x50))((void *)(param_2), 1,this,0);
        return uVar1;
      }
      *(int **)((int)this + 0xb0) = param_2;
      piVar2 = *(int **)((int)this + 0x94);
      uVar1 = 1;
      if (piVar2 != (int *)((int)this + 0x90)) {
        do {
          (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)), piVar2 + 4,piVar2[8]);
          piVar2 = eastl_RBTreeIncrement(piVar2);
        } while (piVar2 != (int *)((int)this + 0x90));
        return 1;
      }
    }
  }
  return uVar1;
}

// FUN_008d6410 @ 0x008d6410 (SporeApp(V2).c:766333) [vcall_this]
undefined4 FUN_008d6410(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar4 = *(int **)(param_1 + 0x94); piVar4 != (int *)(param_1 + 0x90);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar1 = (int *)piVar4[0xe];
    piVar2 = piVar4 + 0xe;
    iVar6 = 0;
    if (piVar1 != piVar2) {
      do {
        piVar1 = (int *)*piVar1;
        iVar6 = iVar6 + 1;
      } while (piVar1 != piVar2);
      if (iVar6 == 1) {
        piVar2 = (int *)(**(code **)(**(int **)(*piVar2 + 8) + 0x18))((void *)(*(int *)(*piVar2 + 8)));
        uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        if ((uVar3 & 2) != 0) {
          (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        }
      }
    }
  }
  LVar5 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x138));
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// FUN_008d64a0 @ 0x008d64a0 (SporeApp(V2).c:766369)
int FUN_008d64a0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar3 = (int *)FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar3 == (int)this + 0x90) {
    FUN_00922270(this_00);
    return 0;
  }
  puVar1 = (undefined4 *)(*piVar3 + 0x38);
  iVar4 = 0;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar4 = iVar4 + 1;
  }
  FUN_00922270(this_00);
  return iVar4;
}

// FUN_008d6510 @ 0x008d6510 (SporeApp(V2).c:766396)
undefined4 FUN_008d6510(void *this, uint *param_1, short *param_2)
{
  LPCRITICAL_SECTION this_00;
  short sVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,param_1);
  if (*piVar2 != (int)this + 0x90) {
    if (param_2 != (short *)0x0) {
      psVar5 = *(short **)(*piVar2 + 0x20);
      psVar6 = param_2;
      do {
        sVar1 = *psVar5;
        *psVar6 = sVar1;
        psVar5 = psVar5 + 1;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
    }
    LVar3 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar3 >> 8),1);
  }
  uVar4 = FUN_00922270(this_00);
  return uVar4 & 0xffffff00;
}

// FUN_008d6580 @ 0x008d6580 (SporeApp(V2).c:766430)
undefined4 * FUN_008d6580(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  return this;
}

// FUN_008d65e0 @ 0x008d65e0 (SporeApp(V2).c:766457) [vcall_this]
void FUN_008d65e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar2 + 2 != (int *)0x0) {
      piVar1 = (int *)param_2[2];
      piVar2[2] = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *piVar2 = param_1;
    piVar2[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar2;
    *(int **)(param_1 + 4) = piVar2;
  }
  return;
}

// FUN_008d6830 @ 0x008d6830 (SporeApp(V2).c:766575) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_008d6830_ghidra(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_008d6870;
    }
  }
  iVar3 = 0;
LAB_008d6870: ;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x24,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009337f0(piVar2 + 4,unaff_retaddr);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008d68c0 @ 0x008d68c0 (SporeApp(V2).c:766607) [frame, vcall_this]
bool FUN_008d68c0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  int iVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar2 = param_1;
  iVar1 = *(int *)((int)this + 0x458);
  if (param_1 != 0) {
    this_00 = (void *)((int)this + 0x444);
    sym_1_find_5c3d00(this_00,(int *)local_8,&param_1);
    if ((char)param_2 == '\0') {
      if (local_8[0] != (int *)((int)this + 0x448)) {
        FUN_008dae70(this_00,&param_2,local_8[0]);
        (**(code **)(*(int *)(uVar2 + 4) + 4))((void *)(uVar2 + 4));
      }
    }
    else if (local_8[0] == (int *)((int)this + 0x448)) {
      (*(code *)**(undefined4 **)(uVar2 + 4))((void *)(uVar2 + 4));
      param_2 = param_2 & 0xffffff00;
      FUN_00a17a70(this_00,local_8,&param_1);
    }
  }
  return iVar1 != *(int *)((int)this + 0x458);
}
#undef local_8

// FUN_008d6970 @ 0x008d6970 (SporeApp(V2).c:766637)
undefined4 * FUN_008d6970(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  iVar2 = (int)this + 0x18;
  *(int *)iVar2 = iVar2;
  *(int *)((int)this + 0x1c) = iVar2;
  FUN_008d65e0(iVar2,(undefined4 *)param_1[6],param_1 + 6);
  return this;
}

// FUN_008d69f0 @ 0x008d69f0 (SporeApp(V2).c:766669) [code_label, frame]
void FUN_008d69f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008d6a85();
  extern uint LAB_008d6adf();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_008d6a85;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_008d6a85: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_008d6adf;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_008d6adf: ;
  FUN_008d6830(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008d6be0 @ 0x008d6be0 (SporeApp(V2).c:766783) [vcall_this]
void FUN_008d6be0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_008d6be0(this,(undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x24);
    param_1 = puVar2;
  }
  return;
}

// FUN_008d6d20 @ 0x008d6d20 (SporeApp(V2).c:766841) [ci_lift, regvars, vcall_this]
void FUN_008d6d20_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_0060c4a0(param_2 + 0xe);
  iVar1 = param_2[8];
  if ((2 < (int)(param_2[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_2,0x48);
  *unaff_ESI = unaff_retaddr;
  return;
}

// FUN_008d6d90 @ 0x008d6d90 (SporeApp(V2).c:766863) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_008d6d90_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_008d6d90(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    puVar4 = (undefined4 *)param_1[0xe];
    while (puVar4 != param_1 + 0xe) {
      puVar2 = (undefined4 *)*puVar4;
      if ((int *)puVar4[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar4[2] + 8))();
      }
      FUN_00f47380((int)puVar4);
      puVar4 = puVar2;
    }
    iVar3 = param_1[8];
    if ((2 < (int)(param_1[10] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
      FUN_00f47380(iVar3);
    }
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x48);
    param_1 = puVar1;
  }
  return;
}

// FUN_008d6e20 @ 0x008d6e20 (SporeApp(V2).c:766895) [ci_lift, regvars, vcall_this]
void FUN_008d6e20_ghidra(void *this, int param_1, undefined4 *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *unaff_EBP;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x48,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    FUN_008d6970(piVar1 + 8,param_3 + 4);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// FUN_008d7200 @ 0x008d7200 (SporeApp(V2).c:767041) [ci_lift]
undefined4 FUN_008d7200_ghidra(void *this, undefined4 param_1, int *param_2)
{
  FUN_008d6d20(this,param_1,param_2);
  return param_1;
}

// FUN_008d7220 @ 0x008d7220 (SporeApp(V2).c:767050)
undefined4 * FUN_008d7220(void *this, undefined4 *param_1, uint *param_2)
{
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
      if ((*param_2 == piVar2[4]) && (bVar4 = param_2[2] < (uint)piVar2[6], param_2[2] == piVar2[6])
         ) {
        bVar4 = param_2[1] < (uint)piVar2[5];
      }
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
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_008d6e20(this,(int)&param_2,piVar2,(int *)param_2);
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  bVar4 = (uint)piVar3[4] < *puVar1;
  if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[6] < puVar1[2], piVar3[6] == puVar1[2])) {
    bVar4 = (uint)piVar3[5] < puVar1[1];
  }
  if (bVar4) {
    FUN_008d6e20(this,(int)&param_2,piVar2,(int *)puVar1);
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_008d77a0 @ 0x008d77a0 (SporeApp(V2).c:767311) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_008d77a0_ghidra(void *this, wint_t *param_1, int param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x838);
  extern uint LAB_008d7941();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time64_t _Var5;
#define local_834 GHIDRA_FVAR(uint, 0x834)
#define local_830 GHIDRA_FVAR(undefined4, 0x830)
#define local_82c GHIDRA_FVAR(undefined4, 0x82c)
#define local_828 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x828)
#define local_824 GHIDRA_FVAR(int, 0x824)
#define local_820 GHIDRA_FARR(wchar_t, [260], 0x820)
#define local_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define local_410 GHIDRA_FARR(short, [520], 0x410)
  
  uVar4 = 0;
  FUN_00930f60(local_410,param_1);
  iVar1 = FUN_00930c10(local_410);
  local_834 = 0;
  local_830 = 0;
  local_82c = 0;
  FUN_00930c30(local_410,local_820,0x100);
  iVar2 = _wcsicmp(local_820,L"DDFMap");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = _wcsicmp(local_820,L"DDFList");
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_008d5e10(this,local_820,iVar1,param_1,(int)&local_834);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  local_828 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(local_828,(uint *)&DAT_01436624);
  FUN_00a21dc0((void *)((int)this + 0x8c),&local_824,&local_834);
  EA_IO_ConcatenatePathComponents(local_618,*(short **)((int)this + 0x1c),(short *)param_1);
  _Var5 = CONCAT44(param_3,param_2);
  if (local_824 == (int)this + 0x90) {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = FUN_00932130(local_618,2);
    }
    FUN_008d7610(this,&local_834,(short *)param_1,(int)_Var5,(int)((ulonglong)_Var5 >> 0x20),
                 (int *)0x0);
    if (*(int *)((int)this + 0xb0) != 0) {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)));
    }
  }
  else {
    if (param_2 == 0 && param_3 == 0) {
      _Var5 = FUN_00932130(local_618,2);
    }
    if ((*(int *)(local_824 + 0x30) == (int)_Var5) &&
       (*(int *)(local_824 + 0x34) == (int)((ulonglong)_Var5 >> 0x20))) goto LAB_008d7941;
    *(__time64_t *)(local_824 + 0x30) = _Var5;
  }
  uVar4 = 1;
  if (param_4 != (void *)0x0) {
    uVar4 = 1;
    FUN_004e19a0(param_4,&local_834);
  }
LAB_008d7941: ;
  FUN_00922270(local_828);
  return uVar4;
}
#undef local_834
#undef local_830
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_618
#undef local_410

// FUN_008d7c90 @ 0x008d7c90 (SporeApp(V2).c:767447)
int * FUN_008d7c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d7570(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}
