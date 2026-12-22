/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00692880 @ 0x00692880 (SporeApp(V2).c:366008)
void FUN_00692880(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)((int)this + 0xa0c) = param_1;
  *(int *)((int)this + 0xa10) = param_2;
  *(undefined4 *)((int)this + 0xa00) = 0;
  *(undefined4 *)((int)this + 0xa04) = 0;
  *(undefined4 *)((int)this + 0xa08) = param_3;
  piVar4 = (int *)(param_2 + 0x28);
  while (((piVar4[-1] != 0 && (*piVar4 != 0)) && (iVar3 = *(int *)((int)this + 0xa00), iVar3 < 0x80)
         )) {
    *(int *)((int)this + 0xa00) = iVar3 + 1;
    piVar2 = (int *)((int)this + iVar3 * 0x14);
    piVar2[4] = (int)(piVar4 + -10);
    *(undefined1 *)(piVar2 + 2) = 0;
    piVar2[1] = 0;
    *piVar2 = piVar4[-9];
    piVar1 = piVar4 + -4;
    piVar4 = piVar4 + 0xf;
    piVar2[3] = *piVar1;
  }
  return;
}

// FUN_00692900 @ 0x00692900 (SporeApp(V2).c:366039) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00692900_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  undefined4 unaff_EDI;
  uint uVar9;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_4 = *(uint *)((int)this + 0xa08);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_4,1,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_4 = 0;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_4,1,0);
  uStack_8 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_c = 0;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_c,1,0);
  if (0 < *(int *)((int)this + 0xa00)) {
    iVar8 = 0;
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_c = 0;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_c,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_c = 0;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_c,1,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0xa00));
  }
  *(undefined4 *)((int)this + 0xa04) = 0;
  if (0 < *(int *)((int)this + 0xa00)) {
    do {
      iVar8 = *(int *)((int)this + 0xa04);
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
      if (*(int *)(unaff_EBP + 0x18) == 0) {
        *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)((int)this + 0xa0c);
      }
      uVar6 = (**(code **)(unaff_EBP + 0x20))(unaff_EBP);
      cVar2 = (**(code **)(unaff_EBP + 0x28))(param_1,uVar6);
      if ((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 == '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      *(undefined1 *)((int)this + iVar8 * 0x14 + 8) = uVar3;
      *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)((int)this + iVar8 * 0x14 + 0xc);
      if (*(char *)((int)this + iVar8 * 0x14 + 8) == '\0') {
        pcVar1 = (code *)swi(3);
        uVar6 = (*pcVar1)();
        return uVar6;
      }
      iVar7 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
      *(uint *)((int)this + iVar8 * 0x14 + 4) = iVar7 - uStack_c;
      *(int *)((int)this + 0xa04) = *(int *)((int)this + 0xa04) + 1;
    } while (*(int *)((int)this + 0xa04) < *(int *)((int)this + 0xa00));
  }
  uVar6 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uStack_c - 4,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&stack0xffffffec,1,0);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&stack0xffffffec,1,0);
  uVar9 = 0;
  if (0 < *(int *)((int)this + 0xa04)) {
    do {
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,(uint *)&stack0xffffffe8,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,(uint *)&stack0xffffffe8,1,0);
      uVar9 = uVar9 + 1;
      uVar6 = unaff_EDI;
    } while ((int)uVar9 < *(int *)((int)this + 0xa04));
  }
  (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar6,0);
  if (((char)uVar9 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// SP_cPrivateObjectDatabaseOStream_IsOpen @ 0x00692ea0 (SporeApp(V2).c:366345) [vcall_this]
undefined4 SP_cPrivateObjectDatabaseOStream_IsOpen(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x18))((void *)(*(int *)(param_1 + 8)));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00692f60 @ 0x00692f60 (SporeApp(V2).c:366423)
#undef DAT_01600c58
#define DAT_01600c58 (*(undefined * *)GIMG(0x1600c58))
void FUN_00692f60(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_LAB_01403934;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (DAT_01600c58 != (void *)0x0) {
    *(void **)((int)this + 4) = DAT_01600c58;
  }
  DAT_01600c58 = this;
  return;
}
#undef DAT_01600c58
#define DAT_01600c58 (*(int *)GIMG(0x1600c58))

// FUN_00692f90 @ 0x00692f90 (SporeApp(V2).c:366439) [ci_lift, regvars]
undefined4 FUN_00692f90_ghidra(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  undefined4 extraout_ECX;
  
  FUN_00692880(this,param_1,param_2,param_3);
  return extraout_ECX;
}

// FUN_00693390 @ 0x00693390 (SporeApp(V2).c:366601) [ci_lift, code_label, frame, vcall_this, vcall_this_var]
char FUN_00693390_ghidra(int *param_1, ushort *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_006933e0();
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  ushort *puVar7;
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
#define local_4 GHIDRA_FVAR(ushort *, 0x4)
  
  local_8 = (ushort *)(uint)param_2[9];
  cVar4 = FUN_0093a9d0(param_1,(undefined2 *)&local_8,1,param_3);
  if (cVar4 == '\0') {
LAB_006933e0: ;
    bVar3 = false;
  }
  else {
    local_8 = (ushort *)(uint)param_2[8];
    cVar4 = FUN_0093a9d0(param_1,(undefined2 *)&local_8,1,param_3);
    if (cVar4 == '\0') goto LAB_006933e0;
    bVar3 = true;
  }
  if ((param_2[8] & 0x30) != 0) {
    if ((param_2[8] & 0x40) != 0) {
      return '\0';
    }
    puVar7 = *(ushort **)param_2;
    puVar2 = *(ushort **)(param_2 + 4);
    local_8 = *(ushort **)(param_2 + 2);
    if ((bVar3) &&
       (local_4 = puVar2, cVar4 = FUN_0093aa70(param_1,(uint *)&local_4,1,param_3), cVar4 != '\0'))
    {
      local_4 = local_8;
      cVar4 = FUN_0093aa70(param_1,(uint *)&local_4,1,param_3);
      if (cVar4 != '\0') {
        cVar4 = '\x01';
        goto LAB_00693615;
      }
    }
    cVar4 = '\0';
LAB_00693615: ;
    local_4 = (ushort *)((int)local_8 * (int)puVar2 + (int)puVar7);
    if (local_4 <= puVar7) {
      return cVar4;
    }
    do {
      switch(param_2[9]) {
      case 1: ;
        if (cVar4 == '\0') break;
        cVar4 = FUN_00571f10(param_1,(char)*puVar7);
LAB_006937c6: ;
        if (cVar4 == '\0') break;
        cVar4 = '\x01';
        goto LAB_006937d0;
      case 2: ;
      case 6: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692780(param_1);
          goto LAB_006937c6;
        }
        break;
      case 3: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      default: ;
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
LAB_006937c1: ;
          cVar4 = (*pcVar6)((void *)(param_1));
          goto LAB_006937c6;
        }
        break;
      case 5: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692780(param_1);
          goto LAB_006937c6;
        }
        break;
      case 7: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 8: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927a0(param_1,(uint)*puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 9: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 10: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xb: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xc: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,*(undefined4 *)puVar7,*(undefined4 *)(puVar7 + 2),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xd: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927c0(param_1,*(undefined4 *)puVar7,param_3);
          goto LAB_006937c6;
        }
        break;
      case 0xe: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_006927e0(param_1,(int)*(undefined8 *)puVar7,
                               (int)((ulonglong)*(undefined8 *)puVar7 >> 0x20),param_3);
          goto LAB_006937c6;
        }
        break;
      case 0x10: ;
        if (cVar4 != '\0') {
          pcVar6 = *(code **)(*param_1 + 0x38);
          goto LAB_006937c1;
        }
        break;
      case 0x11: ;
        break;
      case 0x12: ;
        if (cVar4 != '\0') {
          uVar5 = FUN_00692e00(param_1,(int *)puVar7);
          cVar4 = (char)uVar5;
          goto LAB_006937c6;
        }
        break;
      case 0x13: ;
        if (cVar4 != '\0') {
          cVar4 = FUN_00692e50(param_1,(int *)puVar7);
          goto LAB_006937c6;
        }
      }
      cVar4 = '\0';
LAB_006937d0: ;
      puVar7 = (ushort *)((int)puVar7 + (int)local_8);
      if (local_4 <= puVar7) {
        return cVar4;
      }
    } while( true );
  }
  switch(param_2[9]) {
  case 1: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00571f10(param_1,(char)*param_2);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 2: ;
  case 6: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692780(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 3: ;
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
    goto LAB_0069345d;
  default: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    break;
  case 5: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692780(param_1);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 7: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927a0(param_1,(uint)*param_2,param_3);
    if (cVar4 == '\0') {
      return '\0';
    }
    return '\x01';
  case 8: ;
    if (!bVar3) {
      return '\0';
    }
    uVar1 = *param_2;
LAB_0069345d: ;
    cVar4 = FUN_006927a0(param_1,(uint)uVar1,param_3);
    break;
  case 9: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 10: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xb: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xc: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 2),param_3);
    break;
  case 0xd: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927c0(param_1,*(undefined4 *)param_2,param_3);
    break;
  case 0xe: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_006927e0(param_1,(int)*(undefined8 *)param_2,
                         (int)((ulonglong)*(undefined8 *)param_2 >> 0x20),param_3);
    break;
  case 0x11: ;
    goto LAB_006937e7;
  case 0x12: ;
    if (!bVar3) {
      return '\0';
    }
    uVar5 = FUN_00692e00(param_1,(int *)param_2);
    cVar4 = (char)uVar5;
    break;
  case 0x13: ;
    if (!bVar3) {
      return '\0';
    }
    cVar4 = FUN_00692e50(param_1,(int *)param_2);
  }
  if (cVar4 != '\0') {
    return '\x01';
  }
LAB_006937e7: ;
  return '\0';
}
#undef local_8
#undef local_4

// FUN_00693900 @ 0x00693900 (SporeApp(V2).c:366908) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00693900_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120cfa6();
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120cfa6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403970;
  local_4 = 1;
  puVar3 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[2] + 0x18))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1[2] + 0x14))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    param_1[2] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  local_4 = 0xffffffff;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(puVar3);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00693e10 @ 0x00693e10 (SporeApp(V2).c:367210) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00693e10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa40);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  void *unaff_EBX;
  int *piVar8;
  int unaff_EBP;
  int unaff_ESI;
#define local_a3c GHIDRA_FVAR(int *, 0xa3c)
#define puStack_a38 GHIDRA_FVAR(uint *, 0xa38)
#define piStack_a34 GHIDRA_FVAR(int *, 0xa34)
#define iStack_a30 GHIDRA_FVAR(int, 0xa30)
#define iStack_a2c GHIDRA_FVAR(int, 0xa2c)
#define pvStack_a28 GHIDRA_FVAR(void *, 0xa28)
#define uStack_a24 GHIDRA_FVAR(uint, 0xa24)
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define auStack_a18 GHIDRA_FARR(uint, [6], 0xa18)
#define auStack_a00 GHIDRA_FARR(uint, [640], 0xa00)
  
  local_a3c = this;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  piVar8 = (int *)0x0;
  FUN_0093a780(piVar4,auStack_a18,1,0);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&pvStack_a28,1,0);
  iStack_a30 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  iStack_a30 = iStack_a30 + iStack_a2c;
  if (uStack_a1c != *(uint *)((int)this + 0xa08)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), iStack_a30,0);
    uVar5 = FUN_00692c50((int)this);
    return uVar5 & 0xffffff00;
  }
  local_a3c = (int *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&local_a3c,1,0);
  if (local_a3c != (int *)0x0) {
    puVar6 = auStack_a00;
    do {
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,puVar6 + -1,1,0);
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,puVar6,1,0);
      piVar8 = (int *)((int)piVar8 + 1);
      puVar6 = puVar6 + 5;
      this = unaff_EBX;
    } while (piVar8 < local_a3c);
  }
  pvStack_a28 = (void *)((int)this + *(int *)((int)this + 0xa00) * 0x14);
  *(undefined4 *)((int)this + 0xa04) = 0;
  piStack_a34 = (int *)0x0;
  if (local_a3c != (int *)0x0) {
    puVar6 = auStack_a00;
    do {
      puStack_a38 = puVar6;
      if (*puVar6 != 0) {
        pvStack_a28 = (void *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
        uVar5 = puVar6[-1];
        uStack_a24 = uStack_a24 & 0xffffff00;
        uStack_a1c = uVar5;
        puVar6 = (uint *)FUN_00e0e9f0((int)this,iStack_a2c,&uStack_a1c);
        if (*puVar6 == uVar5) {
          uVar5 = puVar6[4];
          if (*(int *)(uVar5 + 0x18) == 0) {
            *(undefined4 *)(uVar5 + 0x18) = *(undefined4 *)(unaff_EBP + 0xa0c);
          }
          uVar7 = (**(code **)(uVar5 + 0x20))(uVar5);
          cVar2 = (**(code **)(uVar5 + 0x24))(param_1,uVar7);
          if ((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), cVar2 == '\0')) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
          *(undefined1 *)(puVar6 + 2) = uVar1;
          *(uint *)(uVar5 + 0x18) = puVar6[3];
          if ((char)puVar6[2] == '\0') {
            (**(code **)(*piVar3 + 0x28))((void *)(piVar3), iStack_a30,0);
            uVar5 = FUN_00692c50(unaff_ESI);
            return uVar5 & 0xffffff00;
          }
          *(int *)((int)unaff_EBX + 0xa04) = *(int *)((int)unaff_EBX + 0xa04) + 1;
          this = unaff_EBX;
        }
        else {
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *local_a3c + (int)pvStack_a28,0);
          this = unaff_EBX;
        }
      }
      piStack_a34 = (int *)((int)piStack_a34 + 1);
      puVar6 = puStack_a38 + 5;
      puStack_a38 = puVar6;
    } while (piStack_a34 < local_a3c);
  }
  FUN_00692c50((int)this);
  piVar4 = (int *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  if (piStack_a34 == piVar4) {
    cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), piStack_a34,0);
  }
  return 0;
}
#undef local_a3c
#undef puStack_a38
#undef piStack_a34
#undef iStack_a30
#undef iStack_a2c
#undef pvStack_a28
#undef uStack_a24
#undef uStack_a1c
#undef auStack_a18
#undef auStack_a00

// FUN_00694440 @ 0x00694440 (SporeApp(V2).c:367582) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_00694440_ghidra(int *param_1, uint *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)param_2 + 0x12);
  ExceptionList = &local_c;
  if (*(short *)((int)param_2 + 0x12) != 0) {
    local_10 = 0;
    local_e = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00542b80(param_2,local_20);
    local_4 = 0xffffffff;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
  }
  cVar2 = FUN_0093a700(param_1,puVar1,1,param_3);
  if ((cVar2 == '\0') ||
     (cVar2 = FUN_0093a700(param_1,(undefined2 *)(param_2 + 4),1,param_3), cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2[4] & 0x30) == 0) {
    switch(*puVar1) {
    case 1: ;
      if ((bVar3) && (uVar4 = FUN_0093ac80(param_1), (char)uVar4 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 2: ;
    case 6: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 3: ;
    case 8: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    default: ;
      if ((bVar3) && (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,0x10), iVar5 != 0)) {
        *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
        ExceptionList = local_c;
        return '\x01';
      }
      *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
      ExceptionList = local_c;
      return '\0';
    case 5: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 7: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 9: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 10: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xb: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xc: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xd: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0xe: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,param_3), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0x11: ;
      *(undefined2 *)(param_2 + 4) = 0;
      *puVar1 = 0;
      break;
    case 0x12: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bad;
      if ((bVar3) && (bVar3 = FUN_00693c70(param_1,param_2), bVar3)) {
        ExceptionList = local_c;
        return '\x01';
      }
      break;
    case 0x13: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bae;
      if ((bVar3) && (cVar2 = FUN_00693890(param_1,param_2), cVar2 != '\0')) {
        ExceptionList = local_c;
        return '\x01';
      }
    }
  }
  else {
    if ((param_2[4] & 0x40) == 0) {
      if (((bVar3) && (cVar2 = FUN_0093a780(param_1,param_2 + 2,1,param_3), cVar2 != '\0')) &&
         (cVar2 = FUN_0093a780(param_1,param_2 + 1,1,param_3), cVar2 != '\0')) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      puVar6 = (uint *)DoAllocateBuckets_e68c90(param_2[1] * param_2[2],"App/PropertyList/Variant/PointerPtr",0)
      ;
      uVar4 = param_2[1];
      puVar7 = (uint *)(param_2[2] * uVar4 + (int)puVar6);
      *param_2 = (uint)puVar6;
      if (puVar7 <= puVar6) {
        ExceptionList = local_c;
        return cVar2;
      }
      do {
        switch(*(undefined2 *)((int)param_2 + 0x12)) {
        case 1: ;
          if ((cVar2 == '\0') || (uVar4 = FUN_0093ac80(param_1), (char)uVar4 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 2: ;
        case 6: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 3: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        default: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfffe;
          break;
        case 5: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 7: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 8: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 9: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 10: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xb: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xc: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xd: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0xe: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,param_3), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x10: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x11: ;
          *(undefined2 *)(param_2 + 4) = 0;
          *(undefined2 *)((int)param_2 + 0x12) = 0;
          FUN_00f47380(*param_2);
LAB_00694aaf: ;
          cVar2 = '\0';
          break;
        case 0x12: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bad;
          }
          if ((cVar2 == '\0') || (bVar3 = FUN_00693c70(param_1,puVar6), !bVar3)) goto LAB_00694aaf;
          cVar2 = '\x01';
          break;
        case 0x13: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bae;
          }
          if ((cVar2 == '\0') || (cVar2 = FUN_00693890(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00694aaf;
          cVar2 = '\x01';
        }
        uVar4 = param_2[1];
        puVar6 = (uint *)((int)puVar6 + uVar4);
        if (puVar7 <= puVar6) {
          ExceptionList = local_c;
          return cVar2;
        }
      } while( true );
    }
    *(undefined2 *)(param_2 + 4) = 0;
    *puVar1 = 0;
  }
  ExceptionList = local_c;
  return '\0';
}
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00694ec0 @ 0x00694ec0 (SporeApp(V2).c:368042) [ci_lift]
void FUN_00694ec0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%I64u");
  return;
}

// FUN_00694ee0 @ 0x00694ee0 (SporeApp(V2).c:368051) [ci_lift]
void FUN_00694ee0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f00 @ 0x00694f00 (SporeApp(V2).c:368060) [ci_lift]
void FUN_00694f00_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694f20 @ 0x00694f20 (SporeApp(V2).c:368069) [ci_lift]
void FUN_00694f20_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f40 @ 0x00694f40 (SporeApp(V2).c:368078) [ci_lift]
void FUN_00694f40_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694f60 @ 0x00694f60 (SporeApp(V2).c:368087) [ci_lift]
void FUN_00694f60_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694f80 @ 0x00694f80 (SporeApp(V2).c:368096) [ci_lift]
void FUN_00694f80_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc8b4);
  return;
}

// FUN_00694fa0 @ 0x00694fa0 (SporeApp(V2).c:368105) [ci_lift]
void FUN_00694fa0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&_Format_013fc740);
  return;
}

// FUN_00694fc0 @ 0x00694fc0 (SporeApp(V2).c:368114) [ci_lift]
void FUN_00694fc0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,&DAT_013fcac8);
  return;
}

// FUN_00694fe0 @ 0x00694fe0 (SporeApp(V2).c:368123) [ci_lift]
void FUN_00694fe0_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f");
  return;
}

// FUN_00695010 @ 0x00695010 (SporeApp(V2).c:368132) [ci_lift]
void FUN_00695010_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f,%f");
  return;
}

// FUN_00695040 @ 0x00695040 (SporeApp(V2).c:368141) [ci_lift]
void FUN_00695040_ghidra(undefined4 *param_1)
{
  FUN_00472fe0(param_1,"%f,%f,%f,%f");
  return;
}

// FUN_00695960 @ 0x00695960 (SporeApp(V2).c:368587) [code_label, frame, regvars]
undefined4 FUN_00695960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120d038();
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char **ppcVar7;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FARR(char *, [6], 0x6c)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(code *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d038;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00695490(param_1,*(uint *)((int)this + 0xa00));
  local_70 = 0;
  if (*(int *)((int)this + 0xa00) < 1) {
    ExceptionList = local_c;
    return *(undefined4 *)((int)this + 0xa00);
  }
  local_78 = (undefined4 *)((int)this + 0xc);
  do {
    puVar1 = (undefined4 *)local_78[1];
    if (puVar1[6] == 0) {
      puVar1[6] = *(undefined4 *)((int)this + 0xa0c);
    }
    local_6c[0] = "field_name";
    local_6c[1] = (char *)0xffffffff;
    local_54 = 0;
    local_50 = 0;
    local_4c = FUN_011874d0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_6c[2] = (char *)0x0;
    local_2c = &_Src_01667bac;
    local_28 = &_Src_01667bac;
    local_24 = &DAT_01667bad;
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    local_4 = 0;
    pcVar2 = (char *)*puVar1;
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_00454cb0(&local_2c,(char *)*puVar1,pcVar3);
    local_30 = *(undefined4 *)((int)this + 0xa0c);
    puVar6 = puVar1;
    ppcVar7 = local_6c;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *ppcVar7 = (char *)*puVar6;
      puVar6 = puVar6 + 1;
      ppcVar7 = ppcVar7 + 1;
    }
    if ((puVar1[0xc] != 0) && ((code *)puVar1[8] != (code *)0x0)) {
      uVar4 = (*(code *)puVar1[8])(puVar1);
      (*(code *)puVar1[0xc])(&local_1c,uVar4);
    }
    puVar1[6] = *local_78;
    FUN_006956f0(param_1,local_6c);
    local_4 = 0xffffffff;
    if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
      FUN_00f47380((int)local_1c);
    }
    if ((1 < (int)local_24 - (int)local_2c) && (local_2c != (undefined *)0x0)) {
      FUN_00f47380((int)local_2c);
    }
    local_78 = local_78 + 5;
    local_70 = local_70 + 1;
  } while (local_70 < *(int *)((int)this + 0xa00));
  ExceptionList = local_c;
  return *(undefined4 *)((int)this + 0xa00);
}
#undef local_78
#undef local_70
#undef local_6c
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
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
