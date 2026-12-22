/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0093a6c0 @ 0x0093a6c0 (SporeApp(V2).c:841920) [vcall_this]
bool FUN_0093a6c0(int *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = ((ci_thiscall_read)(*(uint *)(*param_1 + 0x30)))
              ((void *)param_1, (void *)0, param_2, param_3);
  return iVar1 == param_3;
}

// FUN_0093a780 @ 0x0093a780 (SporeApp(V2).c:841963) [regvars, vcall_this]
undefined1 FUN_0093a780(int *param_1, uint *param_2, int param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  undefined1 unaff_BL;

  ghidra_log("[auto_c] 93a780 stream=0x%08x vt=0x%08x s10=0x%08x s14=0x%08x s30=0x%08x dst=0x%08x n=%d f=%d",
             (unsigned)param_1,
             param_1 ? *(unsigned *)param_1 : 0,
             param_1 ? *(unsigned *)(*param_1 + 0x10) : 0,
             param_1 ? *(unsigned *)(*param_1 + 0x14) : 0,
             param_1 ? *(unsigned *)(*param_1 + 0x30) : 0,
             (unsigned)param_2, param_3, param_4);
  if (param_4 != 1) {
    ((ci_thiscall_void)(*(uint *)(*param_1 + 0x10)))((void *)param_1, (void *)0);
  }
  iVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = ((ci_thiscall_read)(*(uint *)(*param_1 + 0x30)))
              ((void *)param_1, (void *)0, param_2, param_3 * 4);
  if (iVar2 == param_3 * 4) {
    if (param_2 != (uint *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar1 = *param_2;
        *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        param_2 = param_2 + 1;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// FUN_0093a800 @ 0x0093a800 (SporeApp(V2).c:841993) [regvars, vcall_this]
undefined1 FUN_0093a800(int *param_1, uint *param_2, int param_3, int param_4)
{
  int iVar1;
  undefined1 unaff_BL;
  undefined8 uVar2;
  
  if (param_4 != 1) {
    ((ci_thiscall_void)(*(uint *)(*param_1 + 0x10)))((void *)param_1, (void *)0);
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = ((ci_thiscall_read)(*(uint *)(*param_1 + 0x30)))
              ((void *)param_1, (void *)0, param_2, param_3 * 8);
  if (iVar1 == param_3 * 8) {
    if (param_2 != (uint *)&DAT_00000001) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar2 = EASwizzleConstUint64(*param_2,param_2[1]);
        *(undefined8 *)param_2 = uVar2;
        param_2 = param_2 + 2;
      }
    }
    return 1;
  }
  return unaff_BL;
}

// ReadLine @ 0x0093a8b0 (SporeApp(V2).c:842034) [ci_lift, frame, regvars, stackref, vcall_this]
uint ReadLine_ghidra(int *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff3;
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  char *pcVar6;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pcVar6 = param_2;
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = 0;
  uVar5 = 0;
  uStack_4 = 0;
  if (param_2 == (char *)0x0) {
    uStack_4 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
  }
  iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &param_1,1);
  if (iVar4 == 1) {
    do {
      iVar4 = 1;
      cVar2 = (char)uStack_4;
      iVar3 = iVar3 + 1;
      if (((char)uStack_4 == '\r') || ((char)uStack_4 == '\n')) {
        if ((char)uStack_4 == '\r') {
          iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &stack0xfffffff3,1);
        }
        if ((iVar4 == 1) && (cVar2 != '\n')) {
          (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffffffff,1);
        }
        goto LAB_0093a940;
      }
      if ((pcVar6 != (char *)0x0) && (uVar5 < (int)param_1 - 1U)) {
        *pcVar6 = (char)uStack_4;
        pcVar6 = pcVar6 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &uStack_4,1);
    } while (iVar4 == 1);
    if (iVar3 != 0) goto LAB_0093a940;
  }
  uVar5 = 0xfffffffe;
LAB_0093a940: ;
  if (pcVar6 != (char *)0x0) {
    *pcVar6 = '\0';
    return uVar5;
  }
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), unaff_ESI,0);
  return uVar5;
}
#undef uStack_4

// FUN_0093a9d0 @ 0x0093a9d0 (SporeApp(V2).c:842109) [vcall_this]
undefined1 FUN_0093a9d0(int *param_1, undefined2 *param_2, int param_3, uint param_4)
{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  
  uVar2 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar5 == 0) {
    if (uVar2 == 1) {
      uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 2);
      return uVar3;
    }
    uVar3 = 1;
    if (param_3 != 0) {
      while( true ) {
        uVar1 = *param_2;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        param_4 = (uint)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        cVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &param_4,2);
        if (cVar4 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0;
}

// FUN_0093aa70 @ 0x0093aa70 (SporeApp(V2).c:842150) [vcall_this]
undefined1 FUN_0093aa70(int *param_1, uint *param_2, int param_3, uint param_4)
{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  
  uVar1 = param_4;
  if (param_4 != 1) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  iVar4 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar4 == 0) {
    if (uVar1 == 1) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3 * 4);
      return uVar2;
    }
    uVar2 = 1;
    if (param_3 != 0) {
      while( true ) {
        uVar1 = *param_2;
        param_4 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        cVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &param_4,4);
        if (cVar3 == '\0') break;
        if (param_3 == 0) {
          return 1;
        }
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}

// FUN_0093ac80 @ 0x0093ac80 (SporeApp(V2).c:842287) [ci_lift, regvars, vcall_this]
uint FUN_0093ac80_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char unaff_SI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &param_1,1);
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 1);
    if (iVar3 == 1) {
      *(bool *)unaff_retaddr = unaff_SI != '\0';
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c56e60 @ 0x00c56e60 (SporeApp(V2).c:1341048) [vcall_this]
int * FUN_00c56e60(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = param_2;
  param_1 = (int *)param_2[1];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)piVar3[2];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1 + 0xd4);
    return piVar2;
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
  return piVar2;
}

// FUN_00d4da10 @ 0x00d4da10 (SporeApp(V2).c:1498670) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
void FUN_00d4da10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x558fe09;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  puVar1 = *(undefined4 **)((int)this + 0x60);
  puVar5 = *(undefined4 **)((int)this + 0x5c);
  puVar4 = puVar5;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    puVar4 = puVar4 + 2;
    if (((int *)puVar5[1] == (int *)0x0) ||
       (cVar2 = (**(code **)(*(int *)puVar5[1] + 0x2c))(), cVar2 != '\0')) {
      if (puVar4 < *(undefined4 **)((int)this + 0x60)) {
        CopyAmbRefPairs(puVar4,*(undefined4 **)((int)this + 0x60),puVar5);
      }
      *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -8;
      piVar3 = *(int **)(*(int *)((int)this + 0x60) + 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15836c8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14
