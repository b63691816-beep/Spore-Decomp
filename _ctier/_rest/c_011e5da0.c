/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e5da0 @ 0x011e5da0 (SporeApp(V2).c:2223472)
void FUN_011e5da0(void *this, int param_1, uint *param_2)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  DWORD DVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x9c);
  FUN_011ec170(this_00,(uint *)&DAT_014f6518);
  iVar1 = *(int *)(param_1 + 4);
  while ((iVar1 == 0 && (DVar2 = GetTickCount(), DVar2 < *param_2))) {
    FUN_011ec410((void *)((int)this + 200),this_00,param_2);
    iVar1 = *(int *)(param_1 + 4);
  }
  FUN_011ec230(this_00);
  return;
}

// FUN_011e5e00 @ 0x011e5e00 (SporeApp(V2).c:2223492)
undefined1 FUN_011e5e00(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined1 uVar2;
  
  piVar1 = *(int **)this;
  uVar2 = 0;
  if (param_1 == piVar1) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
    if (param_1 == *(int **)((int)this + 4)) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0;
      *param_1 = 0;
      return 1;
    }
    *(int *)this = *param_1;
    *param_1 = 0;
    return 1;
  }
  if (piVar1 != (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_2 = piVar1;
    }
    if (*param_2 != 0) {
      do {
        piVar1 = (int *)*param_2;
        if (piVar1 == param_1) break;
        param_2 = piVar1;
      } while (*piVar1 != 0);
      if (((int *)*param_2 != (int *)0x0) && ((int *)*param_2 == param_1)) {
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
        *param_2 = *param_1;
        uVar2 = 1;
        if (param_1 == *(int **)((int)this + 4)) {
          *(int **)((int)this + 4) = param_2;
        }
        *param_1 = 0;
      }
    }
  }
  return uVar2;
}

// FUN_011e5f20 @ 0x011e5f20 (SporeApp(V2).c:2223561) [ci_lift, frame, vcall_unknown_this]
void FUN_011e5f20_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if (*(char *)(param_1 + 1) != '\0') {
    if (*(char *)((int)param_1 + 6) == '\0') {
      *(undefined1 *)((int)param_1 + 5) = 1;
      FUN_011ec4e0(param_1 + 0x10,'\0');
      cVar1 = *(char *)(param_1 + 1);
      while (cVar1 != '\0') {
        local_4 = (undefined4 *)&DAT_00000001;
        FUN_011ec7e0((DWORD *)&local_4);
        cVar1 = *(char *)(param_1 + 1);
      }
    }
    (**(code **)(*(int *)param_1[0x48] + 8))();
  }
  param_1[0x48] = 0;
  FUN_011ec2d0((int)(param_1 + 0x32));
  FUN_011ec0f0((LPCRITICAL_SECTION)(param_1 + 0x27));
  FUN_011ecb00(param_1 + 0x26);
  FUN_011ec2d0((int)(param_1 + 0x10));
  FUN_011ec0f0((LPCRITICAL_SECTION)(param_1 + 5));
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    while (puVar2 = (undefined4 *)*puVar3, puVar2 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3 = puVar2;
    }
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  return;
}
#undef local_4

// FUN_011e5ff0 @ 0x011e5ff0 (SporeApp(V2).c:2223605) [frame]
undefined4 * FUN_011e5ff0(char *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  pcVar1 = rw_core_stdc_FindFirstCharInString(param_1,':');
  if (pcVar1 != (char *)0x0) {
    FUN_011ea8f0(local_10,0x10);
    rw_core_stdc_StringnCopy((char *)local_10,param_1,(int)(pcVar1 + (1 - (int)param_1)));
    puVar2 = (undefined4 *)FUN_011e58f0();
    for (puVar2 = (undefined4 *)*puVar2; (puVar2 != (undefined4 *)0x0 && (puVar2[0x48] != 0));
        puVar2 = (undefined4 *)*puVar2) {
      iVar3 = StringNoCaseCompare((char *)(puVar2[0x48] + 4),(char *)local_10);
      if (iVar3 == 0) {
        return puVar2;
      }
    }
    return (undefined4 *)0x0;
  }
  if ((*param_1 != '/') && (*param_1 != '\\')) {
    if (param_2 == '\0') {
      iVar3 = FUN_011e58f0();
      return *(undefined4 **)(iVar3 + 0x10);
    }
    iVar3 = FUN_011e58f0();
    return *(undefined4 **)(*(int *)(iVar3 + 0x20) + 4);
  }
  iVar3 = FUN_011e58f0();
  return *(undefined4 **)(*(int *)(iVar3 + 0x20) + 4);
}
#undef local_10

// FUN_011e60b0 @ 0x011e60b0 (SporeApp(V2).c:2223643) [code_label, vcall_this]
int * FUN_011e60b0(void *this, int *param_1)
{
  extern uint LAB_011e61b2();
  int *this_00;
  ulonglong uVar1;
  ulonglong uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if ((*(char *)((int)param_1 + 9) != '\0') && (iVar6 = FUN_011e58f0(), *(int *)(iVar6 + 0x28) == 1)
     ) {
    lVar9 = (**(code **)(**(int **)((int)this + 0x120) + 0x28))((void *)(*(int *)((int)this + 0x120)), *(undefined4 *)(param_1[4] + 8));
    uVar1 = lVar9 + *(longlong *)(param_1 + 8);
    uVar2 = uVar1;
    if ((*(int *)((int)this + 0x128) != 0 || *(int *)((int)this + 300) != 0) &&
       (uVar1 < *(ulonglong *)((int)this + 0x128))) {
      this_00 = (int *)((int)this + 8);
      piVar5 = *(int **)((int)this + 8);
      piVar4 = (int *)0x0;
      while( true ) {
        piVar3 = piVar5;
        uVar2 = uVar1;
        if (((piVar3 == (int *)0x0) || (*(char *)((int)piVar3 + 9) == '\0')) ||
           (piVar3[3] != param_1[3])) goto LAB_011e61b2;
        uVar10 = (**(code **)(**(int **)((int)this + 0x120) + 0x28))((void *)(*(int *)((int)this + 0x120)), *(undefined4 *)(piVar3[4] + 8))
        ;
        uVar7 = (uint)uVar10 + piVar3[8];
        uVar8 = (int)((ulonglong)uVar10 >> 0x20) + piVar3[9] + (uint)CARRY4((uint)uVar10,piVar3[8]);
        uVar2 = CONCAT44(uVar8,uVar7);
        if ((*(uint *)((int)this + 300) < uVar8) ||
           ((*(uint *)((int)this + 300) == uVar8 && (*(uint *)((int)this + 0x128) < uVar7)))) break;
        piVar5 = (int *)*piVar3;
        piVar4 = piVar3;
      }
      *param_1 = *this_00;
      *this_00 = (int)param_1;
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
      if (*param_1 == 0) {
        *(int **)((int)this + 0xc) = param_1;
      }
      FUN_011e5e00(this_00,piVar3,piVar4);
      param_1 = piVar3;
    }
LAB_011e61b2: ;
    *(ulonglong *)((int)this + 0x128) = uVar2;
  }
  return param_1;
}

// FUN_011e61d0 @ 0x011e61d0 (SporeApp(V2).c:2223700) [code_label]
undefined4 FUN_011e61d0(void *param_1)
{
  extern uint LAB_011e6277();
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)((int)param_1 + 4) = 1;
  FUN_011ec170((void *)((int)param_1 + 0x14),(uint *)&DAT_014f6518);
  do {
    piVar1 = *(int **)((int)param_1 + 8);
    if (piVar1 == (int *)0x0) {
LAB_011e6277: ;
      uVar3 = FUN_011ec410((void *)((int)param_1 + 0x40),(LPCRITICAL_SECTION)((int)param_1 + 0x14),
                           (uint *)&DAT_014f6518);
      if (uVar3 != 0) break;
    }
    else {
      if (piVar1 == *(int **)((int)param_1 + 0xc)) {
        *(undefined4 *)((int)param_1 + 8) = 0;
        *(undefined4 *)((int)param_1 + 0xc) = 0;
      }
      else {
        *(int *)((int)param_1 + 8) = *piVar1;
      }
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -1;
      *piVar1 = 0;
      if (piVar1 == (int *)0x0) goto LAB_011e6277;
      piVar1 = FUN_011e60b0(param_1,piVar1);
      FUN_011ec230((LPCRITICAL_SECTION)((int)param_1 + 0x14));
      iVar2 = (*(code *)piVar1[0x11])(piVar1);
      if (iVar2 != 0) {
        FUN_011ec170((LPCRITICAL_SECTION)((int)param_1 + 0x9c),(uint *)&DAT_014f6518);
        piVar1[1] = iVar2;
        (*(code *)piVar1[6])(piVar1);
        FUN_011ec4e0((void *)((int)param_1 + 200),'\x01');
        FUN_011ec230((LPCRITICAL_SECTION)((int)param_1 + 0x9c));
      }
      FUN_011ec170((void *)((int)param_1 + 0x14),(uint *)&DAT_014f6518);
    }
  } while (*(char *)((int)param_1 + 5) == '\0');
  FUN_011ec230((LPCRITICAL_SECTION)((int)param_1 + 0x14));
  *(undefined1 *)((int)param_1 + 4) = 0;
  return 0;
}

// FUN_011e62b0 @ 0x011e62b0 (SporeApp(V2).c:2223748) [frame, vcall_this]
void FUN_011e62b0(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 uVar2;
  DWORD DStack_1c;
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
  
  (**(code **)(**(int **)(param_1 + 0x120) + 4))((void *)(*(int *)(param_1 + 0x120)));
  if (*(char *)(param_1 + 6) == '\0') {
    FUN_011ec800(auStack_18);
    uStack_10 = 2;
    uStack_c = 0xffffffff;
    uStack_8 = 0;
    uVar2 = FUN_011ec820();
    FUN_011ecc20((void *)(param_1 + 0x98),FUN_011e61d0,param_1,(int)auStack_18,uVar2);
    cVar1 = *(char *)(param_1 + 4);
    while (cVar1 == '\0') {
      DStack_1c = 1;
      FUN_011ec7e0(&DStack_1c);
      cVar1 = *(char *)(param_1 + 4);
    }
    return;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}
#undef auStack_18
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_011e6340 @ 0x011e6340 (SporeApp(V2).c:2223781) [frame, vcall_this]
void FUN_011e6340(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_011ec170((void *)((int)this + 0x14),(uint *)&DAT_014f6518);
  if (*(char *)((int)this + 4) == '\0') {
    FUN_011e62b0((int)this);
  }
  uVar4 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  if (*(char *)((int)param_1 + 9) != '\0') {
    uVar6 = (**(code **)(**(int **)((int)this + 0x120) + 0x28))((void *)(*(int *)((int)this + 0x120)), *(undefined4 *)(param_1[4] + 8));
    local_8 = (uint)uVar6 + param_1[8];
    uVar4 = (int)((ulonglong)uVar6 >> 0x20) + param_1[9] + (uint)CARRY4((uint)uVar6,param_1[8]);
  }
  piVar1 = *(int **)((int)this + 8);
  if (*(int **)((int)this + 8) != (int *)0x0) {
    while (piVar5 = piVar1, param_1[3] <= piVar5[3]) {
      if (param_1[3] == piVar5[3]) {
        iVar2 = FUN_011e58f0();
        if (((*(int *)(iVar2 + 0x28) == 1) && (*(char *)((int)param_1 + 9) != '\0')) &&
           (*(char *)((int)piVar5 + 9) != '\0')) {
          uVar6 = (**(code **)(**(int **)((int)this + 0x120) + 0x28))
                            ((void *)(*(int *)((int)this + 0x120)), *(undefined4 *)(piVar5[4] + 8));
          uVar3 = (int)((ulonglong)uVar6 >> 0x20) + piVar5[9] + (uint)CARRY4((uint)uVar6,piVar5[8]);
          if ((uVar4 < uVar3) || ((uVar4 <= uVar3 && (local_8 < (uint)uVar6 + piVar5[8])))) break;
        }
      }
      piVar1 = (int *)*piVar5;
      local_c = piVar5;
      if ((int *)*piVar5 == (int *)0x0) break;
    }
  }
  if (local_c == (int *)0x0) {
    *param_1 = *(int *)((int)this + 8);
    *(int **)((int)this + 8) = param_1;
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
    if (*param_1 == 0) {
      *(int **)((int)this + 0xc) = param_1;
    }
  }
  else {
    if (*local_c == 0) {
      *(int **)((int)this + 0xc) = param_1;
    }
    *param_1 = *local_c;
    *local_c = (int)param_1;
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
  }
  FUN_011ec230((LPCRITICAL_SECTION)((int)this + 0x14));
  FUN_011ec4e0((void *)((int)this + 0x40),'\0');
  return;
}
#undef local_c
#undef local_8

// FUN_011e6450 @ 0x011e6450 (SporeApp(V2).c:2223846)
void FUN_011e6450(void *this, int *param_1, int param_2)
{
  char cVar1;
  
  FUN_011ec170((LPCRITICAL_SECTION)((int)this + 0x14),(uint *)&DAT_014f6518);
  cVar1 = FUN_011e5e00((void *)((int)this + 8),param_1,(int *)0x0);
  if (cVar1 != '\0') {
    param_1[3] = param_2;
    FUN_011e6340(this,param_1);
  }
  FUN_011ec230((LPCRITICAL_SECTION)((int)this + 0x14));
  return;
}

// FUN_011e64c0 @ 0x011e64c0 (SporeApp(V2).c:2223875)
void FUN_011e64c0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_011e64d0 @ 0x011e64d0 (SporeApp(V2).c:2223887)
void FUN_011e64d0(int param_1)
{
  FUN_011ecdb0((int *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_011e64f0 @ 0x011e64f0 (SporeApp(V2).c:2223897)
int * FUN_011e64f0(void *this, char *param_1, int param_2, uint param_3_)
{
  byte param_3 = (byte)param_3_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = 1;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  piVar1 = (int *)((int)this + 0x74);
  *(undefined1 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x99) = 0;
  *(undefined1 *)((int)this + 0x9a) = 0;
  *(undefined1 *)((int)this + 0x9b) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0x9d) = 0;
  strncpy((char *)((int)this + 10),param_1,0x20);
  if ((param_3 & 1) != 0) {
    FUN_011ecd90(piVar1);
  }
  piVar3 = (int *)((int)this + 0x2c);
  *piVar3 = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  if (param_2 != 0) {
    FUN_011ecdd0(piVar1);
    uVar2 = 0;
    while (*piVar3 != 0) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
      if (0xf < uVar2) {
        FUN_011ecde0(piVar1);
        return this;
      }
    }
    *(int *)((int)this + uVar2 * 4 + 0x2c) = param_2;
    *(int *)this = *(int *)this + 1;
    FUN_011ecde0(piVar1);
  }
  return this;
}

// FUN_011e69c0 @ 0x011e69c0 (SporeApp(V2).c:2224129)
undefined4 FUN_011e69c0(int param_1)
{
  return *(undefined4 *)(param_1 + 8);
}

// FUN_011e6bf0 @ 0x011e6bf0 (SporeApp(V2).c:2224262)
undefined4 FUN_011e6bf0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc);
}

// rw_core_filesys_Stream_Gettable_5f6960 @ 0x011e6c00 (SporeApp(V2).c:2224270)
undefined4 rw_core_filesys_Stream_Gettable_5f6960(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((int)(param_1 & 0xff) < *(int *)(*(int *)((int)this + 4) + 0x34)) &&
      (iVar1 = *(int *)(*(int *)((int)this + 4) + 0x30), iVar2 = (param_1 & 0xff) * 0x138,
      iVar3 = iVar2 + iVar1, param_1 == *(uint *)(iVar2 + iVar1))) && (*(int *)(iVar3 + 4) != 0)) {
    return *(undefined4 *)(iVar3 + 0x130);
  }
  return 0;
}

// FUN_011e6c50 @ 0x011e6c50 (SporeApp(V2).c:2224295)
undefined4 FUN_011e6c50(int param_1)
{
  if ((*(int *)(*(int *)(param_1 + 4) + 0x68) == 0) && (*(int *)(param_1 + 0xc) == 0)) {
    return 1;
  }
  return 0;
}

// rw_core_filesys_Stream_BufferSize @ 0x011e6c70 (SporeApp(V2).c:2224306)
int rw_core_filesys_Stream_BufferSize(int param_1)
{
  return *(int *)(*(int *)(param_1 + 4) + 100) - *(int *)(*(int *)(param_1 + 4) + 0x5c);
}

// FUN_011e6cc0 @ 0x011e6cc0 (SporeApp(V2).c:2224330)
undefined8 FUN_011e6cc0(int param_1)
{
  return *(undefined8 *)(*(int *)(param_1 + 4) + 0x208);
}

// FUN_011e6cd0 @ 0x011e6cd0 (SporeApp(V2).c:2224338)
void FUN_011e6cd0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(iVar1 + 0x74);
  *(int *)(iVar1 + 0x74) = param_1;
  iVar1 = *(int *)(iVar1 + 0x7c);
  if (iVar1 < iVar2 != iVar1 < param_1) {
    iVar2 = *(int *)((int)this + 4);
    if (iVar1 < param_1) {
      *(undefined1 *)(iVar2 + 0x78) = 1;
      if (*(int *)(iVar2 + 0x68) == 1) {
        FUN_011e8710((void *)(iVar2 + 0x1b0),*(int *)(iVar2 + 0x70));
        return;
      }
    }
    else {
      *(undefined1 *)(iVar2 + 0x78) = 0;
    }
  }
  return;
}

// FUN_011e76b0 @ 0x011e76b0 (SporeApp(V2).c:2224877) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e76b0(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 **)(param_1 + 0x50);
  if (local_10 != (undefined4 *)0x0) {
    if (local_10 == *(undefined4 **)(param_1 + 0x54)) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = *local_10;
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    *local_10 = 0;
    while (local_10 != (undefined4 *)0x0) {
      local_c = 0;
      local_8 = 0;
      *local_10 = 0;
      local_4 = 0;
      (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
      local_10 = *(undefined4 **)(param_1 + 0x50);
      if (local_10 == (undefined4 *)0x0) break;
      if (local_10 == *(undefined4 **)(param_1 + 0x54)) {
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = *local_10;
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
      *local_10 = 0;
    }
  }
  local_10 = *(undefined4 **)(param_1 + 0x38);
  if (local_10 != (undefined4 *)0x0) {
    if (local_10 == *(undefined4 **)(param_1 + 0x3c)) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *local_10;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    *local_10 = 0;
    while (local_10 != (undefined4 *)0x0) {
      local_c = 0;
      local_8 = 0;
      local_10[2] = 0;
      *local_10 = 0;
      local_4 = 0;
      (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
      local_10 = *(undefined4 **)(param_1 + 0x38);
      if (local_10 == (undefined4 *)0x0) break;
      if (local_10 == *(undefined4 **)(param_1 + 0x3c)) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = *local_10;
      }
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
      *local_10 = 0;
    }
  }
  local_10 = *(undefined4 **)(param_1 + 0x44);
  if (local_10 != (undefined4 *)0x0) {
    if (local_10 == *(undefined4 **)(param_1 + 0x48)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = *local_10;
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    *local_10 = 0;
    while (local_10 != (undefined4 *)0x0) {
      local_c = 0;
      local_8 = 0;
      local_10[1] = 0;
      local_10[4] = 0;
      *local_10 = 0;
      local_4 = 0;
      (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
      local_10 = *(undefined4 **)(param_1 + 0x44);
      if (local_10 == (undefined4 *)0x0) break;
      if (local_10 == *(undefined4 **)(param_1 + 0x48)) {
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = *local_10;
      }
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      *local_10 = 0;
    }
  }
  local_10 = *(undefined4 **)(param_1 + 0x30);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  rw_core_filesys_AsyncOp_AsyncOp((undefined4 *)(param_1 + 0x1b0));
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  if (puVar2 != (undefined4 *)0x0) {
    while (puVar1 = (undefined4 *)*puVar2, puVar1 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2 = puVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    while (puVar1 = (undefined4 *)*puVar2, puVar1 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2 = puVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    while (puVar1 = (undefined4 *)*puVar2, puVar1 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2 = puVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_011ec0f0((LPCRITICAL_SECTION)(param_1 + 4));
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e7910 @ 0x011e7910
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000044' undeclared (first use in this function); did you mean 'UNK_00000044'? @@ return uRam00000044; */
undefined4 FUN_011e7910_ghidra(int param_1, undefined1 *param_2, undefined4 param_3)
{
  ghidra_unimplemented("FUN_011e7910_ghidra");
  return (undefined4)0;
}
#if 0
  undefined1 *this;
  undefined4 *puVar1;
  
  this = sym_2TapStruct(0x210);
  if (this != (undefined1 *)0x0) {
    puVar1 = FUN_011e7410(this,param_1,param_2,param_3);
    return puVar1[0x11];
  }
  return uRam00000044;
#endif

// FUN_011e7950 @ 0x011e7950 (SporeApp(V2).c:2225051)
void FUN_011e7950(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(undefined4 **)(iVar1 + 0x38);
  if (puVar3[1] == 0) {
    if (puVar3 != (undefined4 *)0x0) {
      if (puVar3 == *(undefined4 **)(iVar1 + 0x3c)) {
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x38) = *puVar3;
      }
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + -1;
      *puVar3 = 0;
    }
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    puVar3[3] = param_1;
  }
  else {
    puVar3 = (undefined4 *)sym_2TapStruct(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = param_2;
      *puVar3 = 0;
      puVar3[2] = param_3;
      puVar3[3] = param_1;
    }
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x3c);
  *puVar3 = 0;
  *(undefined4 **)(iVar1 + 0x3c) = puVar3;
  *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar1 + 0x38) = puVar3;
    return;
  }
  *puVar2 = puVar3;
  return;
}

// FUN_011e7cf0 @ 0x011e7cf0 (SporeApp(V2).c:2225277) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
void FUN_011e7cf0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  FUN_011e7b70(param_1);
  iVar2 = puVar1[0x1a];
  while (iVar2 == 1) {
    FUN_011ec7e0((DWORD *)&DAT_014f6554);
    iVar2 = puVar1[0x1a];
  }
  *puVar1 = 0;
  if (puVar1[0x69] != 0) {
    FUN_011e89e0(puVar1 + 0x6c,puVar1[0x69],(undefined *)0x0,0,0);
    AsyncOp_GetStatus(puVar1 + 0x6c,(uint *)&DAT_014f6558);
  }
  FUN_011e76b0((int)puVar1);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = puVar1;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e7d90 @ 0x011e7d90
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ LVar5 = (LARGE_INTEGER)FUN_011e0846(); */
void FUN_011e7d90_ghidra(LARGE_INTEGER *param_1, LARGE_INTEGER *param_2)
{
  ghidra_unimplemented("FUN_011e7d90_ghidra");
}
#if 0
  ulonglong uVar1;
  undefined8 uVar2;
  double dVar3;
  HANDLE hProcess;
  HANDLE hThread;
  uint uVar4;
  LARGE_INTEGER LVar5;
  LARGE_INTEGER local_58;
  HANDLE local_50;
  DWORD local_4c;
  int local_48;
  HANDLE local_44;
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  uint local_30;
  uint uStack_2c;
  DWORD local_28;
  uint uStack_24;
  int local_20;
  uint uStack_1c;
  DWORD local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  hProcess = GetCurrentProcess();
  local_50 = hProcess;
  local_4c = GetPriorityClass(hProcess);
  hThread = GetCurrentThread();
  local_44 = hThread;
  local_48 = GetThreadPriority(hThread);
  SetPriorityClass(hProcess,0x100);
  SetThreadPriority(hThread,0xf);
  (param_2->s).LowPart = 0;
  (param_2->s).HighPart = 0;
  local_58.s.LowPart = 0;
  while( true ) {
    QueryPerformanceCounter(&local_38);
    uVar1 = rdtsc();
    uVar4 = (uint)(uVar1 >> 0x20);
    local_30 = (uint)uVar1;
    uStack_2c = uVar4 & 0x7fffffff;
    local_40.s.HighPart = uVar4 & 0x80000000;
    local_40.s.LowPart = 0;
    local_28 = local_38.s.LowPart;
    uStack_24 = local_38.s.HighPart & 0x7fffffff;
    uStack_1c = local_38.s.HighPart & 0x80000000;
    local_20 = 0;
    dVar3 = (-(double)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
            (double)(uVar1 & 0x7fffffffffffffff)) /
            (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
            (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff));
    if ((0.98 < dVar3) && (dVar3 < 1.02)) break;
    local_58.s.LowPart = local_58.s.LowPart + 1;
    if (4 < (int)local_58.s.LowPart) {
LAB_011e7e7e:
      if ((param_2->s).LowPart == 0 && (param_2->s).HighPart == 0) {
        local_10 = 0;
        uStack_c = 0;
        QueryPerformanceFrequency(&local_38);
        QueryPerformanceCounter(&local_40);
        uVar2 = rdtsc();
        uStack_2c = (uint)((ulonglong)uVar2 >> 0x20);
        local_30 = (uint)uVar2;
        do {
          SleepEx(0x32,1);
          QueryPerformanceCounter(&local_58);
          uVar2 = rdtsc();
          local_20 = local_58.s.LowPart - local_40._0_4_;
          uVar4 = (local_58.s.HighPart - local_40._4_4_) -
                  (uint)(local_58.s.LowPart < local_40.s.LowPart);
          uStack_1c = uVar4 & 0x7fffffff;
          uStack_24 = uVar4 & 0x80000000;
          local_28 = 0;
          local_18 = local_38.s.LowPart;
          uStack_14 = local_38.s.HighPart & 0x7fffffff;
          uStack_c = local_38.s.HighPart & 0x80000000;
          local_10 = 0;
        } while ((-(double)(longlong)(((ulonglong)uVar4 & 0x80000000) << 0x20) +
                 (double)(CONCAT44(uVar4,local_20) & 0x7fffffffffffffff)) /
                 (-(double)(longlong)(((ulonglong)(uint)local_38.s.HighPart & 0x80000000) << 0x20) +
                 (double)(CONCAT44(local_38.s.HighPart,local_38.s.LowPart) & 0x7fffffffffffffff)) <
                 0.25);
        uStack_c = ((int)((ulonglong)uVar2 >> 0x20) - uStack_2c) - (uint)((uint)uVar2 < local_30) &
                   0x80000000;
        local_10 = 0;
        LVar5 = (LARGE_INTEGER)FUN_011e0846();
        *param_2 = LVar5;
        hProcess = local_50;
      }
      QueryPerformanceFrequency(param_1);
      SetPriorityClass(hProcess,local_4c);
      SetThreadPriority(local_44,local_48);
      return;
    }
  }
  QueryPerformanceFrequency(param_2);
  goto LAB_011e7e7e;
#endif

// FUN_011e7fe0 @ 0x011e7fe0 (SporeApp(V2).c:2225415)
#undef DAT_016f4b24
#undef DAT_016f4b34
#undef DAT_016f4b48
#undef DAT_016f4b50
#undef DAT_016f4b5c
#define DAT_016f4b24 (*(float *)GIMG(0x16f4b24))
#define DAT_016f4b34 (*(float *)GIMG(0x16f4b34))
#define DAT_016f4b48 (*(float *)GIMG(0x16f4b48))
#define DAT_016f4b50 (*(float *)GIMG(0x16f4b50))
#define DAT_016f4b5c (*(float *)GIMG(0x16f4b5c))
void FUN_011e7fe0(void *this, int param_1)
{
  *(int *)((int)this + 8) = param_1;
  if (param_1 < 0x3e9) {
    if (param_1 != 1000) {
      switch(param_1) {
      case 0: ;
      case 1: ;
        break;
      case 2: ;
        *(undefined4 *)((int)this + 0x20) = DAT_016f4b24;
        return;
      case 3: ;
        *(undefined4 *)((int)this + 0x20) = DAT_016f4b50;
        return;
      case 4: ;
        *(undefined4 *)((int)this + 0x20) = DAT_016f4b48;
        return;
      case 5: ;
        *(undefined4 *)((int)this + 0x20) = DAT_016f4b34;
        return;
      case 6: ;
        *(undefined4 *)((int)this + 0x20) = DAT_016f4b5c;
        return;
      default: ;
        goto switchD_011e7ff5_default;
      }
    }
    *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  }
switchD_011e7ff5_default: ;
  return;
}
#undef DAT_016f4b24
#undef DAT_016f4b34
#undef DAT_016f4b48
#undef DAT_016f4b50
#undef DAT_016f4b5c
#define DAT_016f4b24 (*(undefined4 *)GIMG(0x16f4b24))
#define DAT_016f4b34 (*(undefined4 *)GIMG(0x16f4b34))
#define DAT_016f4b48 (*(undefined4 *)GIMG(0x16f4b48))
#define DAT_016f4b50 (*(undefined4 *)GIMG(0x16f4b50))
#define DAT_016f4b5c (*(undefined4 *)GIMG(0x16f4b5c))

// FUN_011e80a0 @ 0x011e80a0 (SporeApp(V2).c:2225465) [frame]
#undef DAT_015d0358
#undef DAT_015d035c
#undef DAT_015d0360
#undef DAT_016f4b24
#undef DAT_016f4b34
#undef DAT_016f4b48
#undef DAT_016f4b50
#undef DAT_016f4b5c
#undef _DAT_015d0368
#undef _DAT_016f4b18
#undef _DAT_016f4b1c
#undef _DAT_016f4b20
#undef _DAT_016f4b28
#undef _DAT_016f4b2c
#undef _DAT_016f4b30
#undef _DAT_016f4b38
#undef _DAT_016f4b3c
#undef _DAT_016f4b40
#undef _DAT_016f4b44
#undef _DAT_016f4b4c
#undef _DAT_016f4b54
#undef _DAT_016f4b58
#undef _DAT_016f4b60
#undef _DAT_016f4b64
#undef _DAT_016f4b70
#undef _DAT_016f4b74
#define DAT_015d0358 (*(undefined4 *)GIMG(0x15d0358))
#define DAT_015d035c (*(int *)GIMG(0x15d035c))
#define DAT_015d0360 (*(undefined4 *)GIMG(0x15d0360))
#define DAT_016f4b24 (*(float *)GIMG(0x16f4b24))
#define DAT_016f4b34 (*(float *)GIMG(0x16f4b34))
#define DAT_016f4b48 (*(float *)GIMG(0x16f4b48))
#define DAT_016f4b50 (*(float *)GIMG(0x16f4b50))
#define DAT_016f4b5c (*(float *)GIMG(0x16f4b5c))
#define _DAT_015d0368 (*(undefined4 *)GIMG(0x15d0368))
#define _DAT_016f4b18 (*(undefined4 *)GIMG(0x16f4b18))
#define _DAT_016f4b1c (*(undefined4 *)GIMG(0x16f4b1c))
#define _DAT_016f4b20 (*(undefined4 *)GIMG(0x16f4b20))
#define _DAT_016f4b28 (*(undefined4 *)GIMG(0x16f4b28))
#define _DAT_016f4b2c (*(undefined4 *)GIMG(0x16f4b2c))
#define _DAT_016f4b30 (*(undefined4 *)GIMG(0x16f4b30))
#define _DAT_016f4b38 (*(undefined4 *)GIMG(0x16f4b38))
#define _DAT_016f4b3c (*(undefined4 *)GIMG(0x16f4b3c))
#define _DAT_016f4b40 (*(undefined4 *)GIMG(0x16f4b40))
#define _DAT_016f4b44 (*(undefined4 *)GIMG(0x16f4b44))
#define _DAT_016f4b4c (*(undefined4 *)GIMG(0x16f4b4c))
#define _DAT_016f4b54 (*(undefined4 *)GIMG(0x16f4b54))
#define _DAT_016f4b58 (*(undefined4 *)GIMG(0x16f4b58))
#define _DAT_016f4b60 (*(undefined4 *)GIMG(0x16f4b60))
#define _DAT_016f4b64 (*(undefined4 *)GIMG(0x16f4b64))
#define _DAT_016f4b70 (*(undefined4 *)GIMG(0x16f4b70))
#define _DAT_016f4b74 (*(undefined4 *)GIMG(0x16f4b74))
void FUN_011e80a0(void)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  DAT_016f4b34 = 1.0 / (float)CONCAT44(DAT_015d035c,DAT_015d0358);
  uVar6 = 0xffffffff;
  uVar5 = 0xffffffff;
  iVar4 = 8;
  DAT_016f4b5c = DAT_016f4b34 * 0.016666668;
  _DAT_016f4b18 = 1.0 / DAT_016f4b5c;
  _DAT_016f4b30 = 1.0 / DAT_016f4b34;
  DAT_016f4b48 = DAT_016f4b34 * 1000.0;
  _DAT_016f4b40 = 1.0 / DAT_016f4b48;
  DAT_016f4b50 = DAT_016f4b34 * 1e+06;
  DAT_016f4b24 = DAT_016f4b34 * 1e+09;
  _DAT_016f4b58 = 1.0 / DAT_016f4b50;
  _DAT_016f4b38 = 1.0 / DAT_016f4b24;
  GHIDRA_PART(uint, local_10, 0) = DAT_016f4b34;
  do {
    QueryPerformanceCounter(&local_8);
    QueryPerformanceCounter(&local_10);
    uVar2 = (local_10.s.HighPart - GHIDRA_PART(uint, local_8, 4)) - (uint)(local_10.s.LowPart < local_8.s.LowPart);
    if ((uVar2 <= uVar5) && ((uVar2 < uVar5 || (local_10.s.LowPart - GHIDRA_PART(uint, local_8, 0) < uVar6)))) {
      uVar5 = uVar2;
      uVar6 = local_10.s.LowPart - GHIDRA_PART(uint, local_8, 0);
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  _DAT_016f4b3c = 1.0 / (float)CONCAT44(DAT_015d0364,DAT_015d0360);
  _DAT_016f4b70 = 0xffffffff;
  _DAT_016f4b74 = 0xffffffff;
  iVar4 = 8;
  _DAT_016f4b20 = _DAT_016f4b3c * 0.016666668;
  _DAT_016f4b2c = _DAT_016f4b3c * 1000.0;
  _DAT_016f4b4c = _DAT_016f4b3c * 1e+09;
  _DAT_016f4b1c = _DAT_016f4b3c * 1e+06;
  _DAT_016f4b28 = 1.0 / _DAT_016f4b4c;
  _DAT_016f4b64 = 1.0 / _DAT_016f4b1c;
  _DAT_016f4b54 = 1.0 / _DAT_016f4b2c;
  _DAT_016f4b60 = 1.0 / _DAT_016f4b3c;
  _DAT_016f4b44 = 1.0 / _DAT_016f4b20;
  do {
    uVar7 = rdtsc();
    uVar1 = rdtsc();
    uVar2 = (uint)uVar1 - (uint)uVar7;
    uVar3 = ((int)((ulonglong)uVar1 >> 0x20) - (int)((ulonglong)uVar7 >> 0x20)) -
            (uint)((uint)uVar1 < (uint)uVar7);
    if ((uVar3 <= _DAT_016f4b74) && ((uVar3 < _DAT_016f4b74 || (uVar2 < _DAT_016f4b70)))) {
      _DAT_016f4b70 = uVar2;
      _DAT_016f4b74 = uVar3;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_016f4b68 = uVar6;
  DAT_016f4b6c = uVar5;
  GHIDRA_PART(uint, local_10, 0) = _DAT_016f4b3c;
  uVar7 = __aulldiv(DAT_015d0360,DAT_015d0364,DAT_015d0358,DAT_015d035c);
  _DAT_015d0368 = (int)uVar7;
  return;
}
#undef local_10
#undef local_8
#undef DAT_015d0358
#undef DAT_015d035c
#undef DAT_015d0360
#undef DAT_016f4b24
#undef DAT_016f4b34
#undef DAT_016f4b48
#undef DAT_016f4b50
#undef DAT_016f4b5c
#undef _DAT_015d0368
#undef _DAT_016f4b18
#undef _DAT_016f4b1c
#undef _DAT_016f4b20
#undef _DAT_016f4b28
#undef _DAT_016f4b2c
#undef _DAT_016f4b30
#undef _DAT_016f4b38
#undef _DAT_016f4b3c
#undef _DAT_016f4b40
#undef _DAT_016f4b44
#undef _DAT_016f4b4c
#undef _DAT_016f4b54
#undef _DAT_016f4b58
#undef _DAT_016f4b60
#undef _DAT_016f4b64
#undef _DAT_016f4b70
#undef _DAT_016f4b74
#define DAT_015d0358 (*(uint *)GIMG(0x15d0358))
#define DAT_015d035c (*(uint *)GIMG(0x15d035c))
#define DAT_015d0360 (*(uint *)GIMG(0x15d0360))
#define DAT_016f4b24 (*(undefined4 *)GIMG(0x16f4b24))
#define DAT_016f4b34 (*(undefined4 *)GIMG(0x16f4b34))
#define DAT_016f4b48 (*(undefined4 *)GIMG(0x16f4b48))
#define DAT_016f4b50 (*(undefined4 *)GIMG(0x16f4b50))
#define DAT_016f4b5c (*(undefined4 *)GIMG(0x16f4b5c))

// FUN_011e8440 @ 0x011e8440 (SporeApp(V2).c:2225616) [frame]
float10 FUN_011e8440(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  local_10 = *(uint *)(param_1 + 0x18);
  iStack_c = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 8) == 1) {
      uVar1 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar1;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar2 = local_8.s.LowPart - *(uint *)(param_1 + 0x10);
    uVar3 = (local_8.s.HighPart - *(int *)(param_1 + 0x14)) -
            (uint)(local_8.s.LowPart < *(uint *)(param_1 + 0x10));
    if ((DAT_016f4b6c <= uVar3) && ((uVar3 != DAT_016f4b6c || (DAT_016f4b68 < uVar2)))) {
      return (float10)CONCAT44(iStack_c + ((uVar3 - DAT_016f4b6c) - (uint)(uVar2 < DAT_016f4b68)) +
                               (uint)CARRY4(local_10,uVar2 - DAT_016f4b68),
                               local_10 + (uVar2 - DAT_016f4b68)) *
             (float10)*(float *)(param_1 + 0x20);
    }
    bVar4 = 0xfffffffe < local_10;
    local_10 = local_10 + 1;
    iStack_c = iStack_c + (uint)bVar4;
  }
  return (float10)CONCAT44(iStack_c,local_10) * (float10)*(float *)(param_1 + 0x20);
}
#undef local_10
#undef iStack_c
#undef local_8

// FUN_011e8550 @ 0x011e8550 (SporeApp(V2).c:2225694) [vcall_this]
undefined4 FUN_011e8550(int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar5 = param_1[4];
  uVar7 = (**(code **)(**(int **)(iVar5 + 0x10) + 0x1c))
                    ((void *)(*(int *)(iVar5 + 0x10)), *(undefined4 *)(iVar5 + 8),param_1[8],param_1[9],0,
                     *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0xc) + 0x120),
                     *(undefined4 *)(*(int *)(iVar5 + 4) + 8));
  *(undefined8 *)(*(int *)(param_1[4] + 4) + 0x20) = uVar7;
  uVar4 = (**(code **)(**(int **)(param_1[4] + 0x10) + 0x2c))((void *)(*(int *)(param_1[4] + 0x10)));
  iVar5 = FUN_011e58f0();
  if ((uint)param_1[10] < uVar4) {
    uVar4 = param_1[10];
  }
  iVar1 = param_1[4];
  if (*(uint *)(iVar5 + 0xc) <= uVar4) {
    uVar4 = *(uint *)(iVar5 + 0xc);
  }
  uVar6 = (**(code **)(**(int **)(iVar1 + 0x10) + 0x14))
                    ((void *)(*(int *)(iVar1 + 0x10)), *(undefined4 *)(iVar1 + 8),param_1[0xc],uVar4,
                     *(undefined4 *)(*(int *)(*(int *)(iVar1 + 4) + 0xc) + 0x120),
                     *(undefined4 *)(*(int *)(iVar1 + 4) + 8));
  uVar2 = param_1[10];
  uVar3 = param_1[8];
  param_1[10] = uVar2 - uVar6;
  param_1[0xb] = param_1[0xb] - (uint)(uVar2 < uVar6);
  uVar2 = param_1[0xe];
  param_1[8] = uVar3 + uVar6;
  param_1[9] = param_1[9] + (uint)CARRY4(uVar3,uVar6);
  param_1[0xe] = uVar2 + uVar6;
  param_1[0xf] = param_1[0xf] + (uint)CARRY4(uVar2,uVar6);
  param_1[0xc] = param_1[0xc] + uVar6;
  if (((param_1[0xb] != 0) || (param_1[10] != 0)) && (uVar6 == uVar4)) {
    FUN_011e6340((void *)param_1[0x10],param_1);
    return 0;
  }
  return 1;
}

// AsyncOp_GetStatus @ 0x011e8740 (SporeApp(V2).c:2225805)
undefined4 AsyncOp_GetStatus(void *this, uint *param_1)
{
  int iVar1;
  void *this_00;
  
  if (*param_1 != 0) {
    this_00 = *(void **)((int)this + 0x40);
    if (*(char *)((int)this_00 + 6) != '\0') {
      iVar1 = FUN_011e58f0();
      this_00 = *(void **)(iVar1 + 0x10);
    }
    FUN_011e5da0(this_00,(int)this,param_1);
  }
  return *(undefined4 *)((int)this + 4);
}

// AsyncOp_GetResultHandle @ 0x011e8770 (SporeApp(V2).c:2225824)
undefined4 AsyncOp_GetResultHandle(int param_1)
{
  int iVar1;
  void *this;
  
  this = *(void **)(param_1 + 0x40);
  if (*(char *)((int)this + 6) != '\0') {
    iVar1 = FUN_011e58f0();
    this = *(void **)(iVar1 + 0x10);
  }
  FUN_011e5da0(this,param_1,(uint *)&DAT_014f6584);
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_011e87d0 @ 0x011e87d0 (SporeApp(V2).c:2225858) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
undefined4 FUN_011e87d0(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    sym_1Handle(puVar1);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = puVar1;
    (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011e89e0 @ 0x011e89e0 (SporeApp(V2).c:2225989)
void FUN_011e89e0(void *this, int param_1, undefined *param_2, int param_3, int param_4)
{
  void *this_00;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(int *)((int)this + 0xc) = param_4;
  *(int *)((int)this + 0x14) = param_3;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(int *)((int)this + 0x10) = param_1;
  if (param_2 == (undefined *)0x0) {
    param_2 = FUN_011fb220;
  }
  *(undefined **)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  this_00 = *(void **)(param_1 + 0xc);
  *(void **)((int)this + 0x40) = this_00;
  *(code **)((int)this + 0x44) = FUN_011e87d0;
  FUN_011e6340(this_00,this);
  return;
}

// FUN_011e8e00 @ 0x011e8e00 (SporeApp(V2).c:2226286)
int FUN_011e8e00(int *param_1, double param_2, int param_3, int param_4, int *param_5)
{
  int iVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  iVar1 = *param_5;
  iVar3 = param_4 + -1;
  *param_5 = iVar1 + 1;
  if (0x2d < iVar1 + 1) {
    return *param_1;
  }
  if ((9.223372036854776e+18 < param_2) || (param_2 < -9.223372036854776e+18)) {
    lVar5 = 0;
  }
  else {
    uVar4 = FUN_011e0846();
    if (((int)(uVar4 >> 0x20) == 0 || (longlong)uVar4 < 0) && ((longlong)uVar4 < 0)) {
      uVar4 = 0;
    }
    lVar5 = __allrem((uint)uVar4,(uint)(uVar4 >> 0x20),10,0);
  }
  if (param_3 != 0) {
    lVar2 = lVar5 + param_3;
    lVar5 = lVar5 + param_3;
    if (lVar2 == 10) {
      lVar5 = 0;
    }
    else {
      param_3 = 0;
    }
  }
  if ((10.0 <= param_2) || (-1 < iVar3)) {
    FUN_011e8e00(param_1,param_2 * 0.1,param_3,iVar3,param_5);
  }
  else if ((lVar5 == 0) && (param_3 == 1)) {
    *(undefined1 *)*param_1 = 0x31;
    *param_1 = *param_1 + 1;
  }
  if (iVar3 == 0) {
    *(undefined1 *)*param_1 = 0x2e;
    *param_1 = *param_1 + 1;
  }
  *(char *)*param_1 = (char)lVar5 + '0';
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  return iVar1 + 1;
}

// FUN_011e9090 @ 0x011e9090 (SporeApp(V2).c:2226405) [ci_lift]
void FUN_011e9090_ghidra(undefined1 *param_1, double param_2, uint param_3)
{
  undefined1 *puVar1;
  uint local_c;
  double local_8;
  
  FUN_011e8c90(param_2);
  puVar1 = FUN_011e8f10(param_1,local_8,param_3);
  *puVar1 = 0x65;
  if (local_c == 999) {
    puVar1[1] = '?';
    puVar1[2] = 0x3f;
    puVar1[3] = 0;
    return;
  }
  ConvertIToA(local_c,puVar1 + 1,10);
  return;
}

// FUN_011e9100 @ 0x011e9100 (SporeApp(V2).c:2226427) [ci_lift]
void FUN_011e9100_ghidra(undefined1 *param_1, double param_2, uint param_3)
{
  undefined1 *puVar1;
  uint local_c;
  double local_8;
  
  FUN_011e8c90(param_2);
  puVar1 = FUN_011e8f10(param_1,local_8,param_3);
  *puVar1 = 0x45;
  if (local_c == 999) {
    puVar1[1] = '?';
    puVar1[2] = 0x3f;
    puVar1[3] = 0;
    return;
  }
  ConvertIToA(local_c,puVar1 + 1,10);
  return;
}

// FUN_011e9350 @ 0x011e9350 (SporeApp(V2).c:2226593) [ci_lift, frame, regvars]
char * FUN_011e9350_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  char in_AL;
  ushort *puVar2;
  int *unaff_EBX;
  int *unaff_EDI;
#define local_18 GHIDRA_FARR(byte, [8], 0x18)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  local_18[6] = 0;
  local_18[4] = 0x6c;
  local_18[5] = 0x29;
  local_18[0] = 0x28;
  local_18[1] = 0x6e;
  local_18[2] = 0x75;
  local_18[3] = 0x6c;
  if (in_AL == '\0') {
    if (this == (void *)0x0) {
      this = local_18;
    }
    bVar1 = *(byte *)this;
    while (bVar1 != 0) {
      if (*unaff_EDI != 0) {
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        *unaff_EDI = *unaff_EDI + -1;
      }
      this = (void *)((int)this + 1);
      *unaff_EBX = *unaff_EBX + 1;
      bVar1 = *(byte *)this;
    }
  }
  else {
    puVar2 = ConvertAToW(local_10,local_18);
    if (this == (void *)0x0) {
      this = puVar2;
    }
    if (*(ushort *)this != 0) {
      do {
        if (*unaff_EDI != 0) {
          *param_1 = (char)*(ushort *)this;
          param_1 = param_1 + 1;
          *unaff_EDI = *unaff_EDI + -1;
        }
        this = (void *)((int)this + 2);
        *unaff_EBX = *unaff_EBX + 1;
      } while (*(ushort *)this != 0);
      return param_1;
    }
  }
  return (char *)(byte *)param_1;
}
#undef local_18
#undef local_10

// FUN_011e9400 @ 0x011e9400 (SporeApp(V2).c:2226650) [ci_lift, frame, regvars]
char * FUN_011e9400_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  ushort uVar2;
  char in_AL;
  ushort *puVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_EDI;
#define local_18 GHIDRA_FARR(byte, [8], 0x18)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  iVar4 = 0;
  local_18[0] = 0x28;
  local_18[1] = 0x6e;
  local_18[2] = 0x75;
  local_18[3] = 0x6c;
  if (in_AL == '\0') {
    local_18[4] = 0x6c;
    local_18[5] = 0x29;
    local_18[6] = 0;
    if (this == (void *)0x0) {
      this = local_18;
    }
    bVar1 = *(byte *)this;
    while (bVar1 != 0) {
      if (*unaff_EDI != 0) {
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        *unaff_EDI = *unaff_EDI + -1;
      }
      this = (void *)((int)this + 1);
      *unaff_EBX = *unaff_EBX + 1;
      iVar4 = iVar4 + 1;
      bVar1 = *(byte *)this;
    }
  }
  else {
    local_18[4] = 0x6c;
    local_18[5] = 0x29;
    local_18[6] = 0;
    puVar3 = ConvertAToW(local_10,local_18);
    if (this == (void *)0x0) {
      this = puVar3;
    }
    uVar2 = *(ushort *)this;
    iVar4 = 0;
    puVar3 = this;
    if (uVar2 != 0) {
      do {
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + 1;
      } while (*puVar3 != 0);
      while (uVar2 != 0) {
        if (*unaff_EDI != 0) {
          *param_1 = (byte)*(ushort *)this;
          param_1 = param_1 + 1;
          *unaff_EDI = *unaff_EDI + -1;
        }
        this = (void *)((int)this + 2);
        *unaff_EBX = *unaff_EBX + 1;
        uVar2 = *(ushort *)this;
      }
    }
  }
  iVar4 = param_2 - iVar4;
  if (0 < iVar4) {
    do {
      if (*unaff_EDI != 0) {
        *param_1 = 0x20;
        param_1 = param_1 + 1;
        *unaff_EDI = *unaff_EDI + -1;
      }
      iVar4 = iVar4 + -1;
      *unaff_EBX = *unaff_EBX + 1;
    } while (iVar4 != 0);
  }
  return (char *)(byte *)param_1;
}
#undef local_18
#undef local_10

// FUN_011e94f0 @ 0x011e94f0 (SporeApp(V2).c:2226733) [ci_lift, frame, regvars]
char * FUN_011e94f0_ghidra(void *this, char *param_1, int *param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  char cVar1;
  ushort uVar2;
  int in_EAX;
  ushort *puVar3;
  int iVar4;
  int *unaff_EDI;
#define local_18 GHIDRA_FARR(ushort, [3], 0x18)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  if (param_3 == '\0') {
    local_18[0] = 0x6e28;
    local_18[1] = 0x6c75;
    local_18[2] = 0x296c;
    local_12 = 0;
    if (this == (void *)0x0) {
      this = local_18;
    }
    iVar4 = rw_core_stdc_StringLength(this);
  }
  else {
    local_18[0] = 0x6e28;
    local_18[1] = 0x6c75;
    local_18[2] = 0x296c;
    local_12 = 0;
    puVar3 = ConvertAToW(local_10,(byte *)local_18);
    if (this == (void *)0x0) {
      this = puVar3;
    }
    iVar4 = 0;
    uVar2 = *(ushort *)this;
    puVar3 = this;
    while (uVar2 != 0) {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      uVar2 = *puVar3;
    }
  }
  iVar4 = in_EAX - iVar4;
  if (0 < iVar4) {
    do {
      if (*unaff_EDI != 0) {
        *unaff_EDI = *unaff_EDI + -1;
        if (param_4 == '\0') {
          *param_1 = ' ';
        }
        else {
          *param_1 = '0';
        }
        param_1 = param_1 + 1;
      }
      iVar4 = iVar4 + -1;
      *param_2 = *param_2 + 1;
    } while (iVar4 != 0);
  }
  if (param_3 == '\0') {
    cVar1 = (char)*(ushort *)this;
    while (cVar1 != '\0') {
      if (*unaff_EDI != 0) {
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        *unaff_EDI = *unaff_EDI + -1;
      }
      this = (void *)((int)this + 1);
      *param_2 = *param_2 + 1;
      cVar1 = *(char *)this;
    }
  }
  else if (*(ushort *)this != 0) {
    do {
      if (*unaff_EDI != 0) {
        *param_1 = (char)*(ushort *)this;
        param_1 = param_1 + 1;
        *unaff_EDI = *unaff_EDI + -1;
      }
      this = (void *)((int)this + 2);
      *param_2 = *param_2 + 1;
    } while (*(ushort *)this != 0);
    return param_1;
  }
  return param_1;
}
#undef local_18
#undef local_12
#undef local_10

// FUN_011e9630 @ 0x011e9630 (SporeApp(V2).c:2226821) [ci_lift, frame, regvars]
char * FUN_011e9630_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  char in_AL;
  ushort *puVar2;
  int *unaff_EBX;
#define local_18 GHIDRA_FARR(byte, [8], 0x18)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  local_18[6] = 0;
  local_18[4] = 0x6c;
  local_18[5] = 0x29;
  local_18[0] = 0x28;
  local_18[1] = 0x6e;
  local_18[2] = 0x75;
  local_18[3] = 0x6c;
  if (in_AL == '\0') {
    if (this == (void *)0x0) {
      this = local_18;
    }
    bVar1 = *(byte *)this;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      param_1 = param_1 + 1;
      this = (void *)((int)this + 1);
      *unaff_EBX = *unaff_EBX + 1;
      bVar1 = *(byte *)this;
    }
  }
  else {
    puVar2 = ConvertAToW(local_10,local_18);
    if (this == (void *)0x0) {
      this = puVar2;
    }
    if (*(ushort *)this != 0) {
      do {
        *param_1 = (char)*(ushort *)this;
        param_1 = param_1 + 1;
        this = (void *)((int)this + 2);
        *unaff_EBX = *unaff_EBX + 1;
      } while (*(ushort *)this != 0);
      return param_1;
    }
  }
  return (char *)(byte *)param_1;
}
#undef local_18
#undef local_10

// FUN_011e96d0 @ 0x011e96d0 (SporeApp(V2).c:2226871) [ci_lift, frame, regvars]
char * FUN_011e96d0_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  char in_AL;
  ushort *puVar4;
  int iVar5;
  int *unaff_EBX;
#define local_18 GHIDRA_FARR(byte, [8], 0x18)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  local_18[6] = 0;
  local_18[4] = 0x6c;
  local_18[5] = 0x29;
  local_18[0] = 0x28;
  local_18[1] = 0x6e;
  local_18[2] = 0x75;
  local_18[3] = 0x6c;
  if (in_AL == '\0') {
    if (this == (void *)0x0) {
      this = local_18;
    }
    iVar5 = rw_core_stdc_StringLength(this);
    bVar1 = *(byte *)this;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      param_1 = param_1 + 1;
      this = (void *)((int)this + 1);
      *unaff_EBX = *unaff_EBX + 1;
      bVar1 = *(byte *)this;
    }
  }
  else {
    puVar4 = ConvertAToW(local_10,local_18);
    if (this == (void *)0x0) {
      this = puVar4;
    }
    iVar5 = 0;
    uVar2 = *(ushort *)this;
    puVar4 = this;
    uVar3 = uVar2;
    while (uVar3 != 0) {
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + 1;
      uVar3 = *puVar4;
    }
    while (uVar2 != 0) {
      *param_1 = (byte)*(ushort *)this;
      param_1 = param_1 + 1;
      this = (void *)((int)this + 2);
      *unaff_EBX = *unaff_EBX + 1;
      uVar2 = *(ushort *)this;
    }
  }
  iVar5 = param_2 - iVar5;
  if (0 < iVar5) {
    do {
      *param_1 = 0x20;
      param_1 = param_1 + 1;
      iVar5 = iVar5 + -1;
      *unaff_EBX = *unaff_EBX + 1;
    } while (iVar5 != 0);
  }
  return (char *)(byte *)param_1;
}
#undef local_18
#undef local_10

// FUN_011e97a0 @ 0x011e97a0 (SporeApp(V2).c:2226941) [ci_lift, frame, regvars]
char * FUN_011e97a0_ghidra(ushort *param_1, char *param_2, int *param_3, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  char cVar1;
  ushort uVar2;
  int in_EAX;
  ushort *puVar3;
  int iVar4;
#define local_18 GHIDRA_FARR(ushort, [3], 0x18)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FARR(ushort, [8], 0x10)
  
  if (param_4 == '\0') {
    local_18[0] = 0x6e28;
    local_18[1] = 0x6c75;
    local_18[2] = 0x296c;
    local_12 = 0;
    if (param_1 == (ushort *)0x0) {
      param_1 = local_18;
    }
    iVar4 = rw_core_stdc_StringLength((char *)param_1);
  }
  else {
    local_18[0] = 0x6e28;
    local_18[1] = 0x6c75;
    local_18[2] = 0x296c;
    local_12 = 0;
    puVar3 = ConvertAToW(local_10,(byte *)local_18);
    if (param_1 == (ushort *)0x0) {
      param_1 = puVar3;
    }
    iVar4 = 0;
    uVar2 = *param_1;
    puVar3 = param_1;
    while (uVar2 != 0) {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      uVar2 = *puVar3;
    }
  }
  iVar4 = in_EAX - iVar4;
  if (0 < iVar4) {
    do {
      if (param_5 == '\0') {
        *param_2 = ' ';
      }
      else {
        *param_2 = '0';
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + -1;
      *param_3 = *param_3 + 1;
    } while (iVar4 != 0);
  }
  if (param_4 == '\0') {
    cVar1 = (char)*param_1;
    while (cVar1 != '\0') {
      *param_2 = cVar1;
      param_2 = param_2 + 1;
      param_1 = (ushort *)((int)param_1 + 1);
      *param_3 = *param_3 + 1;
      cVar1 = *(char *)param_1;
    }
  }
  else if (*param_1 != 0) {
    do {
      *param_2 = (char)*param_1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      *param_3 = *param_3 + 1;
    } while (*param_1 != 0);
    return param_2;
  }
  return param_2;
}
#undef local_18
#undef local_12
#undef local_10

// FUN_011e98b0 @ 0x011e98b0 (SporeApp(V2).c:2227021) [regvars]
char * FUN_011e98b0(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  char extraout_CL;
  undefined8 uVar2;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return param_1;
  }
  uVar2 = __aulldvrm(param_2,param_3,10,0);
  pcVar1 = FUN_011e98b0(param_1,(uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20));
  *pcVar1 = extraout_CL + '0';
  return pcVar1 + 1;
}

// FUN_011e9900 @ 0x011e9900 (SporeApp(V2).c:2227041) [ci_lift, regvars]
void FUN_011e9900_ghidra(uint param_1, uint param_2)
{
  char *pcVar1;
  char extraout_CL;
  char *unaff_ESI;
  undefined8 uVar2;
  
  if (param_1 == 0 && param_2 == 0) {
    *unaff_ESI = '0';
    unaff_ESI[1] = '\0';
    return;
  }
  if ((param_2 != 0) || (param_1 != 0)) {
    uVar2 = __aulldvrm(param_1,param_2,10,0);
    pcVar1 = FUN_011e98b0(unaff_ESI,(uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20));
    *pcVar1 = extraout_CL + '0';
    unaff_ESI = pcVar1 + 1;
  }
  *unaff_ESI = '\0';
  return;
}

// FUN_011e9950 @ 0x011e9950 (SporeApp(V2).c:2227066)
char * FUN_011e9950(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return param_1;
  }
  pcVar1 = FUN_011e9950(param_1,param_2 >> 4 | param_3 << 0x1c,param_3 >> 4);
  if (9 < (param_2 & 0xf)) {
    *pcVar1 = ((byte)param_2 & 0xf) + 0x37;
    return pcVar1 + 1;
  }
  *pcVar1 = ((byte)param_2 & 0xf) + 0x30;
  return pcVar1 + 1;
}

// FUN_011e99b0 @ 0x011e99b0 (SporeApp(V2).c:2227085)
char * FUN_011e99b0(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return param_1;
  }
  pcVar1 = FUN_011e99b0(param_1,param_2 >> 4 | param_3 << 0x1c,param_3 >> 4);
  if (9 < (param_2 & 0xf)) {
    *pcVar1 = ((byte)param_2 & 0xf) + 0x57;
    return pcVar1 + 1;
  }
  *pcVar1 = ((byte)param_2 & 0xf) + 0x30;
  return pcVar1 + 1;
}

// FUN_011ea770 @ 0x011ea770 (SporeApp(V2).c:2227806) [ci_lift, regvars, stackref]
void FUN_011ea770_ghidra(char *param_1, char *param_2)
{
  undefined4 stack0x0000000c;
  FUN_011e9a10(param_1,param_2,(int)&stack0x0000000c);
  return;
}

// FUN_011ea790 @ 0x011ea790 (SporeApp(V2).c:2227815) [ci_lift, regvars, stackref]
char * FUN_011ea790_ghidra(char *param_1, int param_2, void *param_3)
{
  undefined4 stack0x00000010;
  char *pcVar1;
  
  pcVar1 = FUN_011ea070(param_3,param_1,param_2,param_3,(int)&stack0x00000010);
  if (pcVar1 == (char *)0xffffffff) {
    pcVar1 = (char *)(param_2 + -1);
  }
  return pcVar1;
}

// GetSize_5f82a0 @ 0x011ea7c0 (SporeApp(V2).c:2227829)
undefined8 GetSize_5f82a0(int param_1)
{
  return *(undefined8 *)(param_1 + 0x18);
}

// FUN_011ea7d0 @ 0x011ea7d0 (SporeApp(V2).c:2227837) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
bool FUN_011ea7d0(char *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined1 *this;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = sym_2TapStruct(0x28);
  if (this == (undefined1 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_011e5ff0(param_1,'\0');
    local_10 = FUN_011ecdf0(this,param_1,0,(int)puVar2);
  }
  iVar1 = local_10[2];
  sym_1Handle(local_10);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  return iVar1 != 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011ea850 @ 0x011ea850 (SporeApp(V2).c:2227867) [frame, global_type_by_use, vcall_this]
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int * *)GIMG(0x16f4b10))
undefined8 FUN_011ea850(char *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined1 *this;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = sym_2TapStruct(0x28);
  if (this == (undefined1 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_011e5ff0(param_1,'\0');
    local_10 = FUN_011ecdf0(this,param_1,0,(int)puVar1);
  }
  uVar3 = 0;
  uVar2 = 0;
  if (local_10[2] != 0) {
    uVar3 = local_10[6];
    uVar2 = local_10[7];
  }
  sym_1Handle(local_10);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*DAT_016f4b10 + 8))((void *)(DAT_016f4b10), &local_10);
  return CONCAT44(uVar2,uVar3);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f4b10
#define DAT_016f4b10 (*(int *)GIMG(0x16f4b10))

// FUN_011ea8f0 @ 0x011ea8f0 (SporeApp(V2).c:2227912)
void FUN_011ea8f0(uint *param_1, uint param_2)
{
  FUN_011ed2a0(param_1,0,param_2);
  return;
}

// FUN_011eaa50 @ 0x011eaa50 (SporeApp(V2).c:2228013)
void FUN_011eaa50(void)
{
  FUN_011ed320(&DAT_011ed630);
  FUN_011ed330(&DAT_011ed640);
  FUN_011ed340(&DAT_011ed650);
  return;
}

// FUN_011eaa80 @ 0x011eaa80 (SporeApp(V2).c:2228024)
void FUN_011eaa80(void)
{
  FUN_011ed320(0);
  FUN_011ed330(0);
  FUN_011ed340(0);
  return;
}

// FUN_011eaaa0 @ 0x011eaaa0 (SporeApp(V2).c:2228035)
void FUN_011eaaa0(void)
{
  FUN_011e5830(&DAT_011ed660);
  FUN_011e5840(&DAT_011ed670);
  FUN_011e5850(&DAT_011ed680);
  return;
}

// FUN_011eaad0 @ 0x011eaad0 (SporeApp(V2).c:2228046)
void FUN_011eaad0(void)
{
  FUN_011e5830(0);
  FUN_011e5840(0);
  FUN_011e5850(0);
  return;
}

// rw_core_atom_StaticAtomTable_InitializeArenaReadCallbacks @ 0x011eac80 (SporeApp(V2).c:2228183)
void rw_core_atom_StaticAtomTable_InitializeArenaReadCallbacks(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x10010);
  *(code **)(iVar1 + 0xc) = FUN_012057f0;
  return;
}

// FUN_011eaca0 @ 0x011eaca0 (SporeApp(V2).c:2228195) [code_label]
void FUN_011eaca0(void *this, byte *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  extern uint LAB_011ead28();
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  
  piVar3 = *(int **)this;
  uVar2 = *(ushort *)(piVar3 + 4);
  uVar6 = RwHash32String(param_1,0x811c9dc5);
  uVar6 = uVar6 % (uint)uVar2;
  iVar4 = piVar3[3];
  uVar5 = *(ushort *)(iVar4 + uVar6 * 2);
  if (uVar5 != 0xffff) {
    do {
      pbVar7 = (byte *)(*(int *)(piVar3[2] + (uint)uVar5 * 4) + *piVar3);
      pbVar10 = param_1;
      do {
        bVar1 = *pbVar10;
        bVar11 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_011ead28: ;
          iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_011ead2d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar11 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_011ead28;
        pbVar10 = pbVar10 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar8 = 0;
LAB_011ead2d: ;
      if (iVar8 == 0) {
        return;
      }
      uVar6 = (uVar6 + 1) % (uint)uVar2;
      uVar5 = *(ushort *)(iVar4 + uVar6 * 2);
    } while (uVar5 != 0xffff);
  }
  pbVar10 = param_1 + 1;
  pbVar7 = param_1;
  do {
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  *(ushort *)(iVar4 + uVar6 * 2) = param_2;
  piVar3 = *(int **)this;
  *(int *)(piVar3[2] + (uint)param_2 * 4) = piVar3[1] - *piVar3;
  pbVar9 = *(byte **)(*(int *)this + 4);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar9 = bVar1;
    pbVar9 = pbVar9 + 1;
  } while (bVar1 != 0);
  *(byte **)(*(int *)this + 4) = pbVar7 + *(int *)(*(int *)this + 4) + (1 - (int)pbVar10);
  *(short *)(*(int *)this + 0x12) = *(short *)(*(int *)this + 0x12) + -1;
  return;
}

// FUN_011eadb0 @ 0x011eadb0 (SporeApp(V2).c:2228267) [code_label]
uint FUN_011eadb0(void *this, byte *param_1, ushort *param_2)
{
  extern uint LAB_011eae3c();
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  
  iVar7 = *(int *)this;
  uVar5 = RwHash32String(param_1,0x811c9dc5);
  uVar2 = *(ushort *)(iVar7 + 0x10);
  uVar8 = uVar5 % (uint)uVar2;
  uVar3 = *(ushort *)(*(int *)(iVar7 + 0xc) + uVar8 * 2);
  *param_2 = uVar3;
  uVar5 = CONCAT22((short)((ulonglong)uVar5 / (ulonglong)uVar2 >> 0x10),uVar3);
  uVar9 = uVar8;
  if (uVar3 != 0xffff) {
    do {
      piVar4 = *(int **)this;
      pbVar6 = (byte *)(*(int *)(piVar4[2] + (uint)*param_2 * 4) + *piVar4);
      pbVar10 = param_1;
      do {
        bVar1 = *pbVar10;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_011eae3c: ;
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_011eae41;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_011eae3c;
        pbVar10 = pbVar10 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_011eae41: ;
      if (iVar7 == 0) {
        return 1;
      }
      uVar9 = (uVar9 + 1) % (uint)*(ushort *)(piVar4 + 4);
      uVar5 = uVar8;
      if (uVar8 == uVar9) break;
      uVar2 = *(ushort *)(piVar4[3] + uVar9 * 2);
      *param_2 = uVar2;
      if (uVar2 == 0xffff) {
        return 0xff00;
      }
    } while( true );
  }
  return uVar5 & 0xffffff00;
}

// FUN_011eae90 @ 0x011eae90 (SporeApp(V2).c:2228330)
uint FUN_011eae90(void *this, byte *param_1)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = param_1;
  uVar5 = FUN_011eadb0(this,param_1,(ushort *)&param_1);
  if ((char)uVar5 == '\0') {
    uVar1 = *(ushort *)(*(int *)this + 0x14);
    uVar5 = (uint)uVar1;
    iVar2 = *(int *)(*(int *)this + 8);
    iVar3 = *(int *)(iVar2 + (uint)uVar1 * 4);
    while (iVar3 != -1) {
      uVar5 = uVar5 + 1;
      iVar3 = *(int *)(iVar2 + (uVar5 & 0xffff) * 4);
    }
    FUN_011eaca0(this,pbVar4,(ushort)uVar5);
    *(short *)(*(int *)this + 0x14) = (short)(uVar5 + 1);
    return CONCAT22((short)(uVar5 + 1 >> 0x10),(ushort)uVar5);
  }
  return CONCAT22((short)(uVar5 >> 0x10),GHIDRA_PART(ushort, param_1, 0));
}

// FUN_011eaef0 @ 0x011eaef0 (SporeApp(V2).c:2228359)
uint FUN_011eaef0(void *this, byte *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_011eadb0(this,param_1,(ushort *)&param_1);
  return CONCAT22((short)(uVar1 >> 0x10),GHIDRA_PART(ushort, param_1, 0));
}

// FUN_011eaf10 @ 0x011eaf10 (SporeApp(V2).c:2228370)
void FUN_011eaf10(void *this, void *param_1)
{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  
  piVar2 = *(int **)this;
  uVar3 = 0;
  if ((short)piVar2[4] != 0) {
    do {
      iVar1 = *(int *)(piVar2[2] + (uint)uVar3 * 4);
      if (iVar1 != -1) {
        FUN_011eae90(param_1,(byte *)(*piVar2 + iVar1));
      }
      piVar2 = *(int **)this;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(piVar2 + 4));
  }
  return;
}

// FUN_011eaf70 @ 0x011eaf70 (SporeApp(V2).c:2228394) [ci_lift, frame, regvars, vcall_this]
void FUN_011eaf70_ghidra(undefined4 param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  void *unaff_ESI;
  int *piVar3;
  int *piVar4;
#define local_30 GHIDRA_FARR(undefined4, [4], 0x30)
#define local_20 GHIDRA_FARR(int, [6], 0x20)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = NumAtoms_5fbba0(param_2);
  iVar2 = BytesUsedByAtomStrings_5fbbd0(param_2);
  local_20[0] = iVar2 + 0x1c + (uVar1 & 0xffff) * 6;
  local_20[3] = 1;
  local_20[5] = 1;
  local_4 = 1;
  local_20[1] = 1;
  local_20[2] = 0;
  local_20[4] = 0;
  local_8 = (undefined4 *)0x0;
  piVar3 = local_20;
  piVar4 = param_4;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  (**(code **)(*param_3 + 4))((void *)(param_3), local_30,param_4,0);
  Initialize_5fbf40(unaff_ESI,(int)unaff_ESI + 4,local_4 + -4,(ushort)uVar1);
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_011eaf10(*(void **)(*param_2 + uVar1 * 4),unaff_ESI);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  *local_8 = unaff_ESI;
  local_8[1] = unaff_EBP;
  local_8[2] = unaff_EBX;
  local_8[3] = local_30[0];
  return;
}
#undef local_30
#undef local_20
#undef local_8
#undef local_4

// FUN_011eb0d0 @ 0x011eb0d0 (SporeApp(V2).c:2228491)
undefined4 FUN_011eb0d0(undefined4 param_1, undefined4 param_2)
{
  return param_2;
}

// FUN_011eb150 @ 0x011eb150 (SporeApp(V2).c:2228531)
undefined4 FUN_011eb150(int param_1)
{
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_011eb160 @ 0x011eb160 (SporeApp(V2).c:2228539)
undefined4 FUN_011eb160(int param_1)
{
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_011eb170 @ 0x011eb170 (SporeApp(V2).c:2228547)
undefined4 FUN_011eb170(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c);
}

// FUN_011eb1d0 @ 0x011eb1d0 (SporeApp(V2).c:2228586) [ci_lift, frame, regvars, vcall_this]
void FUN_011eb1d0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  ulonglong uVar7;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  uVar3 = *(uint *)((int)this + 0x18);
  if (uVar3 <= param_1) {
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= fVar1 + fVar1) {
      uVar7 = FUN_011e0846();
      *(int *)((int)this + 0x18) = (int)uVar7;
    }
    else {
      *(uint *)((int)this + 0x18) = param_1;
    }
    puVar5 = *(undefined4 **)((int)this + 0x14);
    puVar6 = (undefined4 *)((int)this + 4);
    local_30 = *puVar6;
    local_2c = *(undefined4 *)((int)this + 8);
    local_28 = *(undefined4 *)((int)this + 0xc);
    local_24 = *(undefined4 *)((int)this + 0x10);
    local_20[3] = 1;
    local_20[5] = 1;
    local_20[7] = 1;
    local_20[0] = *(int *)((int)this + 0x18) << 3;
    local_20[1] = 4;
    local_20[2] = 0;
    local_20[4] = 0;
    local_20[6] = 0;
    (**(code **)(**(int **)this + 4))((void *)(*(int *)this), &local_40,local_20,0);
    *puVar6 = unaff_EDI;
    *(undefined4 *)((int)this + 8) = unaff_ESI;
    *(undefined4 *)((int)this + 0xc) = unaff_EBX;
    *(undefined4 *)((int)this + 0x10) = local_40;
    *(undefined4 **)((int)this + 0x14) = (undefined4 *)*puVar6;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar6;
      for (uVar3 = (uint)(*(int *)((int)this + 0x1c) << 3) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      (**(code **)(**(int **)this + 8))((void *)(*(int *)this), auStack_3c);
    }
  }
  return;
}
#undef local_40
#undef auStack_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_011eb2f0 @ 0x011eb2f0 (SporeApp(V2).c:2228664) [ci_lift, frame, regvars, vcall_this]
void FUN_011eb2f0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  ulonglong uVar7;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  uVar3 = *(uint *)((int)this + 0x18);
  if (uVar3 <= param_1) {
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= fVar1 + fVar1) {
      uVar7 = FUN_011e0846();
      *(int *)((int)this + 0x18) = (int)uVar7;
    }
    else {
      *(uint *)((int)this + 0x18) = param_1;
    }
    puVar5 = *(undefined4 **)((int)this + 0x14);
    puVar6 = (undefined4 *)((int)this + 4);
    local_30 = *puVar6;
    local_2c = *(undefined4 *)((int)this + 8);
    local_28 = *(undefined4 *)((int)this + 0xc);
    local_24 = *(undefined4 *)((int)this + 0x10);
    local_20[3] = 1;
    local_20[5] = 1;
    local_20[7] = 1;
    local_20[0] = *(int *)((int)this + 0x18) * 0x18;
    local_20[1] = 4;
    local_20[2] = 0;
    local_20[4] = 0;
    local_20[6] = 0;
    (**(code **)(**(int **)this + 4))((void *)(*(int *)this), &local_40,local_20,0);
    *puVar6 = unaff_EDI;
    *(undefined4 *)((int)this + 8) = unaff_ESI;
    *(undefined4 *)((int)this + 0xc) = unaff_EBX;
    *(undefined4 *)((int)this + 0x10) = local_40;
    *(undefined4 **)((int)this + 0x14) = (undefined4 *)*puVar6;
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar6;
      for (uVar3 = (uint)(*(int *)((int)this + 0x1c) * 0x18) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      (**(code **)(**(int **)this + 8))((void *)(*(int *)this), auStack_3c);
    }
  }
  return;
}
#undef local_40
#undef auStack_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_011eb410 @ 0x011eb410 (SporeApp(V2).c:2228742) [ci_lift]
undefined4 * FUN_011eb410_ghidra(void *this, undefined4 param_1)
{
  undefined4 *this_00;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_011eb1d0(this,0x10);
  FUN_011eb1d0(this,0);
  this_00 = (undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *this_00 = param_1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_011eb2f0(this_00,0x10);
  FUN_011eb2f0(this_00,0);
  *(undefined4 *)((int)this + 0x3c) = 0;
  return this;
}

// FUN_011eb710 @ 0x011eb710 (SporeApp(V2).c:2228971) [ci_lift, frame, vcall_unknown_this]
void FUN_011eb710_ghidra(undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  iVar2 = GetTemporaryRefixStorage((void *)(param_2 + 0xc),local_20);
  uVar1 = *(undefined4 *)(iVar2 + param_3 * 4);
  iVar2 = GetTemporaryRefixStorageUsage((void *)(param_2 + 0xc),local_20);
  iVar2 = *(int *)(iVar2 + param_3 * 8);
  if (iVar2 != 0) {
    if (*(code **)(param_2 + 0x2c) != (code *)0x0) {
      (**(code **)(param_2 + 0x2c))(uVar1,iVar2,0);
      *(int *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) + iVar2;
      return;
    }
    (**(code **)(param_2 + 0x30))(uVar1,iVar2,0,*(undefined4 *)(param_2 + 0x34));
    *(int *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) + iVar2;
  }
  return;
}
#undef local_20

// FUN_011eb940 @ 0x011eb940 (SporeApp(V2).c:2229111)
void FUN_011eb940(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0140de80;
  return;
}

// FUN_011eb950 @ 0x011eb950 (SporeApp(V2).c:2229120)
void FUN_011eb950(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014f6f80;
  return;
}

// FUN_011ec0f0 @ 0x011ec0f0 (SporeApp(V2).c:2229285)
void FUN_011ec0f0(LPCRITICAL_SECTION param_1)
{
  if (*(char *)&param_1[1].OwningThread != '\0') {
    DeleteCriticalSection(param_1);
    return;
  }
  CloseHandle(param_1->DebugInfo);
  return;
}

// FUN_011ec2d0 @ 0x011ec2d0 (SporeApp(V2).c:2229419)
void FUN_011ec2d0(int param_1)
{
  FUN_011ec0f0((LPCRITICAL_SECTION)(param_1 + 0x2c));
  FUN_011ed3f0((undefined4 *)(param_1 + 0x1c));
  FUN_011ed3f0((undefined4 *)(param_1 + 0xc));
  return;
}

// FUN_011ec5d0 @ 0x011ec5d0 (SporeApp(V2).c:2229612) [code_label, frame]
void FUN_011ec5d0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_011ec62f();
  HANDLE hThread;
  BOOL BVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(DWORD, 0x8)
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  local_4 = (LPCRITICAL_SECTION)((int)this + 0x80);
  EnterCriticalSection(local_4);
  uVar2 = 0;
  do {
    hThread = *(HANDLE *)((int)this + uVar2 * 4);
    if (hThread != (HANDLE)0x0) {
      if (param_1 == '\0') {
        local_8 = 0;
        BVar1 = GetExitCodeThread(hThread,&local_8);
        if ((BVar1 != 0) && (local_8 == 0x103)) goto LAB_011ec62f;
      }
      CloseHandle(*(HANDLE *)((int)this + uVar2 * 4));
      *(undefined4 *)((int)this + uVar2 * 4) = 0;
    }
LAB_011ec62f: ;
    uVar2 = uVar2 + 1;
    if (0x1f < uVar2) {
      LeaveCriticalSection(local_4);
      return;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_011ec650 @ 0x011ec650 (SporeApp(V2).c:2229646)
void FUN_011ec650(void *this, HANDLE param_1, DWORD param_2)
{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  BOOL BVar2;
  
  if (param_1 != (HANDLE)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x80);
    EnterCriticalSection(lpCriticalSection);
    if ((char)param_2 != '\0') {
      uVar1 = 0;
      do {
        if (*(int *)((int)this + uVar1 * 4) == 0) {
          *(HANDLE *)((int)this + uVar1 * 4) = param_1;
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x20);
      uVar1 = 0;
      while( true ) {
        param_2 = 0;
        BVar2 = GetExitCodeThread(*(HANDLE *)((int)this + uVar1 * 4),&param_2);
        if ((BVar2 == 0) || (param_2 != 0x103)) break;
        uVar1 = uVar1 + 1;
        if (0x1f < uVar1) {
          CloseHandle(param_1);
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
      }
      CloseHandle(*(HANDLE *)((int)this + uVar1 * 4));
      *(HANDLE *)((int)this + uVar1 * 4) = param_1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    uVar1 = 0;
    while (*(HANDLE *)((int)this + uVar1 * 4) != param_1) {
      uVar1 = uVar1 + 1;
      if (0x1f < uVar1) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    CloseHandle(param_1);
    *(undefined4 *)((int)this + uVar1 * 4) = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

// FUN_011ec750 @ 0x011ec750 (SporeApp(V2).c:2229700)
void FUN_011ec750(HANDLE param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPVOID pvVar1;
  
  if ((DAT_015d0690 == 0xffffffff) && (DAT_015d0690 = TlsAlloc(), DAT_015d0690 == 0xffffffff)) {
    return;
  }
  if (param_2 == '\0') {
    FUN_011ec5d0(&DAT_016f4e18,'\0');
  }
  else {
    if (param_1 != (HANDLE)0x0) {
      FUN_011ec650(&DAT_016f4e18,param_1,1);
      TlsSetValue(DAT_015d0690,param_1);
      return;
    }
    pvVar1 = TlsGetValue(DAT_015d0690);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_011ec650(&DAT_016f4e18,pvVar1,0);
      TlsSetValue(DAT_015d0690,(LPVOID)0x0);
      return;
    }
  }
  TlsSetValue(DAT_015d0690,param_1);
  return;
}

// FUN_011ec7e0 @ 0x011ec7e0 (SporeApp(V2).c:2229730)
void FUN_011ec7e0(DWORD *param_1)
{
  SleepEx(*param_1,1);
  return;
}

// FUN_011ec800 @ 0x011ec800 (SporeApp(V2).c:2229752)
void FUN_011ec800(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = &_Source_013ec47c;
  return;
}

// FUN_011ec820 @ 0x011ec820 (SporeApp(V2).c:2229766)
undefined4 FUN_011ec820(void)
{
  return DAT_016f5b30;
}

// FUN_011ec840 @ 0x011ec840 (SporeApp(V2).c:2229783)
bool FUN_011ec840(void *this, int param_1)
{
  BOOL BVar1;
  bool bVar2;
  
  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return false;
  }
  BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,param_1);
  bVar2 = BVar1 != 0;
  if (!bVar2) {
    while (param_1 < 0xf) {
      if (param_1 < -0xe) {
        BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,-0xf);
        return BVar1 != 0;
      }
      BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,param_1);
      param_1 = param_1 + 1;
      if (BVar1 != 0) {
        return true;
      }
    }
    BVar1 = SetThreadPriority((HANDLE)**(undefined4 **)this,0xf);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}

// FUN_011ec8c0 @ 0x011ec8c0 (SporeApp(V2).c:2229814) [ci_lift, frame, regvars, stackref]
void FUN_011ec8c0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int *piVar1;
#define local_2c GHIDRA_FVAR(ULONG_PTR, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_014f7128;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  if ((*(int *)this != 0) && (param_1 != (char *)0x0)) {
    ExceptionList = &local_14;
    strncpy((char *)(*(int *)this + 0x24),param_1,0x40);
    *(undefined1 *)(*(int *)this + 99) = 0;
    piVar1 = *(int **)this;
    if (*piVar1 != 0) {
      local_2c = 0x1000;
      local_28 = piVar1 + 9;
      local_24 = piVar1[1];
      local_20 = 0;
      local_8 = 0;
      RaiseException(0x406d1388,0,4,&local_2c);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_011ec960 @ 0x011ec960 (SporeApp(V2).c:2229855) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef _DAT_016f5bc4
#define _DAT_016f5bc4 (*(undefined4 *)GIMG(0x16f5bc4))
undefined4 FUN_011ec960_ghidra(void *this, DWORD param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(_union_530, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)this != 0) {
    if ((_DAT_016f5bc4 & 1) == 0) {
      _DAT_016f5bc4 = _DAT_016f5bc4 | 1;
      LOCK();
      DAT_016f5bc0 = 0;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (DAT_016f5bc0 == 0) {
      local_24.dwOemId = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      GetSystemInfo((LPSYSTEM_INFO)&local_24.s);
      LOCK();
      DAT_016f5bc0 = local_10;
      UNLOCK();
    }
    if ((int)param_1 < 0) {
      return (undefined4)SetThreadIdealProcessor((HANDLE)**(undefined4 **)this,0x20);
    }
    LOCK();
    UNLOCK();
    if (DAT_016f5bc0 <= (int)param_1) {
      LOCK();
      UNLOCK();
      param_1 = (int)param_1 % DAT_016f5bc0;
    }
    SetThreadIdealProcessor((HANDLE)**(undefined4 **)this,param_1);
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
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016f5bc4

// FUN_011eca30 @ 0x011eca30 (SporeApp(V2).c:2229910)
undefined4 * FUN_011eca30(void)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = &DAT_016f5b40;
  while( true ) {
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
    if (0x1f < uVar3) {
      puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(100);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[7] = 0;
      LOCK();
      puVar2[8] = 0;
      UNLOCK();
      return puVar2;
    }
  }
  return (undefined4 *)(&DAT_016f4eb0 + uVar3 * 100);
}

// FUN_011eca90 @ 0x011eca90 (SporeApp(V2).c:2229952) [reloc_const_scaled]
void FUN_011eca90(undefined4 *param_1)
{
  if ((param_1 < &DAT_016f4eb0) || ((undefined4 *)GIMG(0x16f5b2f) < param_1)) {
    if (param_1 != (undefined4 *)0x0) {
      if ((HANDLE)*param_1 != (HANDLE)0x0) {
        CloseHandle((HANDLE)*param_1);
      }
      FUN_00f47380((int)param_1);
    }
  }
  else {
    LOCK();
    (&DAT_016f5b40)[(int)(param_1 + -(int)((uint)GIMG(0x16f4eb0) / 4u)) / 100] = 0;
    UNLOCK();
    if ((HANDLE)*param_1 != (HANDLE)0x0) {
      CloseHandle((HANDLE)*param_1);
      return;
    }
  }
  return;
}

// FUN_011ecb00 @ 0x011ecb00 (SporeApp(V2).c:2229977)
void FUN_011ecb00(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar1[8] + -1;
    puVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_011eca90(puVar1);
    }
  }
  return;
}

// FUN_011ecc20 @ 0x011ecc20
/* GHIDRA-STUB: body failed to compile as C: '_StartAddress_011ecb20' undeclared (first use in this function); did you mean '_StartAddress_009230a0'? @@ uVar4 = _beginthreadex((void *)0x0,_StackSize,_StartAddress_011ecb20,*(void **)this,4, */
undefined4 FUN_011ecc20_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  ghidra_unimplemented("FUN_011ecc20_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uintptr_t uVar4;
  DWORD DVar5;
  uint _StackSize;
  
  puVar3 = *(undefined4 **)this;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    iVar2 = puVar3[8] + -1;
    puVar3[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_011eca90(puVar3);
    }
  }
  puVar3 = FUN_011eca30();
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[7] = 0;
    LOCK();
    puVar3[8] = 0;
    UNLOCK();
  }
  *(undefined4 **)this = puVar3;
  LOCK();
  puVar3[8] = puVar3[8] + 1;
  UNLOCK();
  LOCK();
  *(int *)(*(int *)this + 0x20) = *(int *)(*(int *)this + 0x20) + 1;
  UNLOCK();
  **(undefined4 **)this = 0;
  *(undefined4 *)(*(int *)this + 0x10) = param_1;
  *(undefined4 *)(*(int *)this + 0x14) = param_2;
  *(undefined4 *)(*(int *)this + 0x1c) = param_4;
  if (param_3 == 0) {
    _StackSize = 0;
  }
  else {
    _StackSize = *(uint *)(param_3 + 4);
  }
  uVar4 = _beginthreadex((void *)0x0,_StackSize,_StartAddress_011ecb20,*(void **)this,4,
                         (uint *)((int)*(void **)this + 4));
  **(uintptr_t **)this = uVar4;
  piVar1 = *(int **)this;
  if (*piVar1 == 0) {
    LOCK();
    iVar2 = piVar1[8] + -1;
    piVar1[8] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_011eca90(piVar1);
    }
    puVar3 = *(undefined4 **)this;
    piVar1 = puVar3 + 8;
    LOCK();
    iVar2 = *piVar1 + -1;
    *piVar1 = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      FUN_011eca90(puVar3);
    }
    *(undefined4 *)this = 0;
    return 0;
  }
  if (param_3 != 0) {
    FUN_011ec8c0(this,*(char **)(param_3 + 0x14));
  }
  (*(undefined4 **)this)[6] = **(undefined4 **)this;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 8) != 0) {
      FUN_011ec840(this,*(int *)(param_3 + 8));
    }
    DVar5 = *(DWORD *)(param_3 + 0xc);
    if (-1 < (int)DVar5) {
      LOCK();
      UNLOCK();
      if (DVar5 == DAT_016f5b38) {
        LOCK();
        UNLOCK();
        DAT_016f5b38 = DAT_016f5b38 + 1;
      }
      goto LAB_011ecd3b;
    }
  }
  DVar5 = DAT_015d0694;
  if ((int)DAT_015d0694 < 0) {
    LOCK();
    UNLOCK();
    DVar5 = DAT_016f5b38 + 1;
    DAT_016f5b38 = DAT_016f5b38 + 1;
  }
LAB_011ecd3b:
  FUN_011ec960(this,DVar5);
  ResumeThread((HANDLE)**(undefined4 **)this);
  return **(undefined4 **)this;
#endif

// FUN_011ecd90 @ 0x011ecd90 (SporeApp(V2).c:2230173)
void FUN_011ecd90(undefined4 *param_1)
{
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  *param_1 = 1;
  return;
}

// FUN_011ecf70 @ 0x011ecf70 (SporeApp(V2).c:2230299)
char * FUN_011ecf70(char *param_1, int param_2)
{
  char *pcVar1;
  
  if (0 < param_2) {
    pcVar1 = FUN_011ecf70(param_1,param_2 / 10);
    *pcVar1 = (char)(param_2 % 10) + '0';
    return pcVar1 + 1;
  }
  return param_1;
}

// FUN_011ecfa0 @ 0x011ecfa0 (SporeApp(V2).c:2230316) [regvars]
char * FUN_011ecfa0(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  char extraout_CL;
  undefined8 uVar2;
  
  if ((-1 < (int)param_3) && ((0 < (int)param_3 || (param_2 != 0)))) {
    uVar2 = __alldvrm(param_2,param_3,10,0);
    pcVar1 = FUN_011ecfa0(param_1,(uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20));
    *pcVar1 = extraout_CL + '0';
    return pcVar1 + 1;
  }
  return param_1;
}

// FUN_011ecff0 @ 0x011ecff0 (SporeApp(V2).c:2230334)
char * FUN_011ecff0(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  
  if (param_2 != 0) {
    pcVar1 = FUN_011ecff0(param_1,param_2 / param_3,param_3);
    *pcVar1 = (char)(param_2 % param_3) + '0';
    return pcVar1 + 1;
  }
  return param_1;
}

// FUN_011ed020 @ 0x011ed020 (SporeApp(V2).c:2230351) [regvars]
char * FUN_011ed020(char *param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
{
  char *pcVar1;
  char extraout_CL;
  undefined8 uVar2;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return param_1;
  }
  uVar2 = __aulldvrm(param_2,param_3,param_4,0);
  pcVar1 = FUN_011ed020(param_1,(uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20),param_4,param_5);
  *pcVar1 = extraout_CL + '0';
  return pcVar1 + 1;
}

// FUN_011ed070 @ 0x011ed070 (SporeApp(V2).c:2230369)
char * FUN_011ed070(char *param_1, uint param_2)
{
  char *pcVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    return param_1;
  }
  pcVar1 = FUN_011ed070(param_1,param_2 >> 4);
  bVar2 = (byte)param_2 & 0xf;
  if (((byte)param_2 & 0xf) < 10) {
    *pcVar1 = bVar2 + 0x30;
    return pcVar1 + 1;
  }
  *pcVar1 = bVar2 + 0x37;
  return pcVar1 + 1;
}

// FUN_011ed0b0 @ 0x011ed0b0 (SporeApp(V2).c:2230390)
char * FUN_011ed0b0(char *param_1, uint param_2)
{
  char *pcVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    return param_1;
  }
  pcVar1 = FUN_011ed0b0(param_1,param_2 >> 4);
  bVar2 = (byte)param_2 & 0xf;
  if (((byte)param_2 & 0xf) < 10) {
    *pcVar1 = bVar2 + 0x30;
    return pcVar1 + 1;
  }
  *pcVar1 = bVar2 + 0x57;
  return pcVar1 + 1;
}

// FUN_011ed2a0 @ 0x011ed2a0 (SporeApp(V2).c:2230527)
uint * FUN_011ed2a0(uint *param_1, uint param_2, uint param_3)
{
  while (-1 < (int)(param_3 - 0x20)) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    param_1[3] = param_2;
    param_1[4] = param_2;
    param_1[5] = param_2;
    param_1[6] = param_2;
    param_1[7] = param_2;
    param_1 = param_1 + 8;
    param_3 = param_3 - 0x20;
  }
  while (-1 < (int)(param_3 - 8)) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1 = param_1 + 2;
    param_3 = param_3 - 8;
  }
  if (param_3 == 0) {
    return param_1;
  }
  if (3 < param_3) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
    param_3 = param_3 - 4;
  }
  if (1 < param_3) {
    *(short *)param_1 = (short)param_2;
    param_2 = param_2 >> 0x10;
    param_1 = (uint *)((int)param_1 + 2);
    param_3 = param_3 - 2;
  }
  if (param_3 != 0) {
    *(char *)param_1 = (char)param_2;
    param_1 = (uint *)((int)param_1 + 1);
  }
  return param_1;
}

// FUN_011ed320 @ 0x011ed320 (SporeApp(V2).c:2230573)
#undef _DAT_016f5bd0
#define _DAT_016f5bd0 (*(undefined4 *)GIMG(0x16f5bd0))
void FUN_011ed320(undefined4 param_1)
{
  _DAT_016f5bd0 = param_1;
  return;
}
#undef _DAT_016f5bd0
