/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// XmlPoolDestroy @ 0x00904130 (SporeApp(V2).c:800765) [ci_lift, regvars, vcall_this]
void FUN_00904130_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  puVar2 = (undefined4 *)*unaff_EDI;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(unaff_EDI[5] + 8))((void *)(unaff_EDI + 5), puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)unaff_EDI[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(unaff_EDI[5] + 8))((void *)(unaff_EDI + 5), puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00904170 @ 0x00904170 (SporeApp(V2).c:800789) [ci_lift, regvars, vcall_this]
undefined4 FUN_00904170_ghidra(void)
{
  int iVar1;
  void *_Src;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  int iVar4;
  
  piVar3 = (int *)unaff_ESI[1];
  if (piVar3 != (int *)0x0) {
    if (unaff_ESI[4] == 0) {
      *unaff_ESI = (int)piVar3;
      unaff_ESI[1] = *piVar3;
      *(undefined4 *)*unaff_ESI = 0;
      iVar2 = *unaff_ESI + 8;
      unaff_ESI[4] = iVar2;
      iVar4 = *(int *)(*unaff_ESI + 4);
      unaff_ESI[3] = iVar2;
      unaff_ESI[2] = iVar2 + iVar4 * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    if (unaff_ESI[2] - unaff_ESI[4] >> 1 < piVar3[1]) {
      iVar2 = *piVar3;
      *piVar3 = *unaff_ESI;
      iVar4 = unaff_ESI[1];
      unaff_ESI[1] = iVar2;
      *unaff_ESI = iVar4;
      memcpy((void *)(*unaff_ESI + 8),(void *)unaff_ESI[4],(unaff_ESI[2] - unaff_ESI[4] >> 1) * 2);
      iVar2 = unaff_ESI[4];
      iVar4 = *unaff_ESI;
      unaff_ESI[4] = iVar4 + 8;
      unaff_ESI[3] = iVar4 + 8 + (unaff_ESI[3] - iVar2 >> 1) * 2;
      iVar2 = *(int *)(iVar4 + 4);
      unaff_ESI[2] = iVar4 + 8 + iVar2 * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  iVar2 = *unaff_ESI;
  if ((iVar2 == 0) || (unaff_ESI[4] != iVar2 + 8)) {
    iVar2 = 0x400;
    iVar4 = unaff_ESI[2] - unaff_ESI[4] >> 1;
    if (0x3ff < iVar4) {
      iVar2 = iVar4 * 2;
    }
    iVar4 = iVar2 * 2 + 8;
    piVar3 = (int *)(**(code **)unaff_ESI[5])((void *)(unaff_ESI + 5), iVar4);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = iVar2;
      *piVar3 = *unaff_ESI;
      _Src = (void *)unaff_ESI[4];
      *unaff_ESI = (int)piVar3;
      if ((void *)unaff_ESI[3] != _Src) {
        memcpy(piVar3 + 2,_Src,(unaff_ESI[3] - (int)_Src >> 1) * 2);
      }
      iVar2 = (int)piVar3 + (unaff_ESI[3] - unaff_ESI[4] >> 1) * 2 + 8;
      unaff_ESI[2] = iVar4 + (int)piVar3;
      unaff_ESI[3] = iVar2;
      unaff_ESI[4] = (int)(piVar3 + 2);
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  else {
    iVar4 = unaff_ESI[2] - unaff_ESI[4] >> 1;
    iVar2 = (**(code **)(unaff_ESI[5] + 4))((void *)(unaff_ESI + 5), iVar2,iVar4 * 4 + 8);
    *unaff_ESI = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = iVar4 * 2;
      iVar1 = unaff_ESI[4];
      iVar2 = *unaff_ESI + 8;
      unaff_ESI[4] = iVar2;
      iVar2 = iVar2 + iVar4 * 4;
      unaff_ESI[2] = iVar2;
      unaff_ESI[3] = *unaff_ESI + 8 + (unaff_ESI[3] - iVar1 >> 1) * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_009042e0 @ 0x009042e0 (SporeApp(V2).c:800872) [ci_lift, regvars, vcall_unknown_this]
int FUN_009042e0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_EAX + 0x164);
  if (*(int *)(iVar1 + 0xb8) == 0) {
    puVar4 = (undefined4 *)(**(code **)(in_EAX + 0xc))(*(int *)(in_EAX + 0x1d4) * 4);
    *(undefined4 **)(iVar1 + 0xb8) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return -1;
    }
    *puVar4 = 0;
  }
  if (*(uint *)(iVar1 + 0xac) <= *(uint *)(iVar1 + 0xb0)) {
    if (*(int *)(iVar1 + 0xa4) == 0) {
      iVar5 = (**(code **)(in_EAX + 0xc))(0x380);
      if (iVar5 == 0) {
        return -1;
      }
      *(undefined4 *)(iVar1 + 0xac) = 0x20;
    }
    else {
      iVar5 = (**(code **)(in_EAX + 0x10))(*(int *)(iVar1 + 0xa4),*(uint *)(iVar1 + 0xac) * 0x38);
      if (iVar5 == 0) {
        return -1;
      }
      *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xac) * 2;
    }
    *(int *)(iVar1 + 0xa4) = iVar5;
  }
  iVar2 = *(int *)(iVar1 + 0xb0);
  iVar3 = *(int *)(iVar1 + 0xa4);
  *(int *)(iVar1 + 0xb0) = iVar2 + 1;
  iVar5 = iVar3 + iVar2 * 0x1c;
  if (*(int *)(iVar1 + 0xb4) != 0) {
    iVar1 = iVar3 + *(int *)(*(int *)(iVar1 + 0xb8) + -4 + *(int *)(iVar1 + 0xb4) * 4) * 0x1c;
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(int *)(iVar3 + 0x18 + *(int *)(iVar1 + 0x10) * 0x1c) = iVar2;
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(int *)(iVar1 + 0xc) = iVar2;
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return iVar2;
}

// FUN_00904400 @ 0x00904400 (SporeApp(V2).c:800932)
void FUN_00904400(int param_1, int param_2, int *param_3, int *param_4, int *param_5)
{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x164);
  iVar6 = param_2 * 0x1c;
  *param_3 = *(int *)(iVar6 + *(int *)(iVar3 + 0xa4));
  param_3[1] = *(int *)(*(int *)(iVar3 + 0xa4) + 4 + iVar6);
  if (*param_3 == 4) {
    param_3[2] = *param_5;
    psVar4 = *(short **)(*(int *)(iVar3 + 0xa4) + 8 + iVar6);
    *(short *)*param_5 = *psVar4;
    *param_5 = *param_5 + 2;
    sVar2 = *psVar4;
    while (sVar2 != 0) {
      psVar1 = psVar4 + 1;
      psVar4 = psVar4 + 1;
      *(short *)*param_5 = *psVar1;
      *param_5 = *param_5 + 2;
      sVar2 = *psVar4;
    }
    param_3[3] = 0;
    param_3[4] = 0;
    return;
  }
  param_3[3] = *(int *)(*(int *)(iVar3 + 0xa4) + 0x14 + iVar6);
  param_3[4] = *param_4;
  *param_4 = *param_4 + param_3[3] * 0x14;
  iVar6 = *(int *)(*(int *)(iVar3 + 0xa4) + 0xc + iVar6);
  uVar5 = 0;
  if (param_3[3] != 0) {
    param_2 = 0;
    do {
      FUN_00904400(param_1,iVar6,(int *)(param_3[4] + param_2),param_4,param_5);
      param_2 = param_2 + 0x14;
      uVar5 = uVar5 + 1;
      iVar6 = *(int *)(*(int *)(iVar3 + 0xa4) + 0x18 + iVar6 * 0x1c);
    } while (uVar5 < (uint)param_3[3]);
  }
  param_3[2] = 0;
  return;
}

// FUN_00904510 @ 0x00904510 (SporeApp(V2).c:800983) [ci_lift, frame, regvars, vcall_unknown_this]
int * FUN_00904510_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int unaff_EBX;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = *(int *)(unaff_EBX + 0x164);
  piVar2 = (int *)(**(code **)(unaff_EBX + 0xc))
                            ((*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xb0) * 10) * 2);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piStack_8 = piVar2 + *(int *)(iVar1 + 0xb0) * 5;
  piStack_4 = piVar2 + 5;
  FUN_00904400(unaff_EBX,0,piVar2,(int *)&piStack_4,(int *)&piStack_8);
  return piVar2;
}
#undef piStack_8
#undef piStack_4

// FUN_00904580 @ 0x00904580 (SporeApp(V2).c:801006) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00904580_ghidra(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) != 3) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
    puVar1 = (undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1e0) = 1;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
    *(char *)(param_1 + 0x1e4) = (char)param_3;
    iVar2 = (**(code **)(param_1 + 0x118))
                      (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       puVar1);
    *(int *)(param_1 + 0x11c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
      *(code **)(param_1 + 0x118) = FUN_00903b40;
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x1e0);
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        if (param_3 != 0) {
          *(undefined4 *)(param_1 + 0x1e0) = 2;
          return 1;
        }
      }
      else if (iVar2 == 3) {
        uVar3 = 2;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),*puVar1,param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *puVar1;
    return uVar3;
  }
  *(undefined4 *)(param_1 + 0x11c) = 0x21;
  return 0;
}

// FUN_00904680 @ 0x00904680 (SporeApp(V2).c:801058) [ci_lift]
void FUN_00904680_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x50) != 0) {
    if (*(int *)(param_1 + 300) != 0) {
      FUN_00903bb0(**(uint **)(param_1 + 300));
      return;
    }
    FUN_00903bb0(*(uint *)(param_1 + 0x120));
  }
  return;
}

// FUN_009046d0 @ 0x009046d0 (SporeApp(V2).c:801073) [ci_lift, frame, regvars, vcall_unknown_this]
byte FUN_009046d0_ghidra(void *this, uint *param_1, undefined4 param_2, uint *param_3, int param_4_)
{
  GHIDRA_FRAME(0x10);
  char param_4 = (char)param_4_;
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = *param_1;
  if (in_EAX == *(int *)((int)this + 0x90)) {
    puVar3 = (uint *)((int)this + 0x120);
    *puVar3 = uVar1;
    puVar4 = (uint *)((int)this + 0x124);
  }
  else {
    puVar3 = *(uint **)((int)this + 300);
    puVar4 = puVar3 + 1;
  }
  *puVar3 = uVar1;
  *param_1 = 0;
  iVar2 = (**(code **)(in_EAX + 8))();
  *puVar4 = local_c;
  while (iVar2 + 4U < 0x2d) {
    switch(iVar2 + 4U) {
    case 0: ;
      *puVar3 = local_c;
      return 4;
    case 6: ;
      if (*(code **)((int)this + 0x3c) == (code *)0x0) {
        iVar2 = *(int *)((int)this + 0x50);
joined_r0x00904776: ;
        if (iVar2 != 0) {
          FUN_00903bb0(uVar1);
        }
      }
      else if ((*(char *)(in_EAX + 0x49) == '\0') || ((uVar1 & 1) != 0)) {
        iStack_4 = *(int *)((int)this + 0x2c);
        (**(code **)(in_EAX + 0x40))();
        *puVar4 = local_c;
        (**(code **)((int)this + 0x3c))
                  (*(undefined4 *)((int)this + 4),*(int *)((int)this + 0x2c),
                   iStack_4 - *(int *)((int)this + 0x2c) >> 1);
        while (uVar1 != local_c) {
          *puVar3 = uVar1;
          iStack_4 = *(int *)((int)this + 0x2c);
          (**(code **)(in_EAX + 0x40))();
          *puVar4 = local_c;
          (**(code **)((int)this + 0x3c))
                    (*(undefined4 *)((int)this + 4),*(int *)((int)this + 0x2c),
                     iStack_4 - *(int *)((int)this + 0x2c) >> 1);
        }
      }
      else {
        (**(code **)((int)this + 0x3c))
                  (*(undefined4 *)((int)this + 4),uVar1,(int)(local_c - uVar1) >> 1);
      }
      break;
    case 7: ;
      if (*(code **)((int)this + 0x3c) == (code *)0x0) {
        iVar2 = *(int *)((int)this + 0x50);
        goto joined_r0x00904776;
      }
      iStack_4 = 10;
      (**(code **)((int)this + 0x3c))(*(undefined4 *)((int)this + 4),&iStack_4,1);
      break;
    case 0x28: ;
      if (*(code **)((int)this + 0x4c) == (code *)0x0) {
        if (*(int *)((int)this + 0x50) != 0) {
          FUN_00903bb0(uVar1);
        }
      }
      else {
        (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 4));
      }
      *param_1 = local_c;
      *param_3 = local_c;
      return (*(int *)((int)this + 0x1e0) != 2) - 1U & 0x23;
    case 0xfffffffc: ;
    case 0xffffffff: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (param_4 != '\0') {
        *param_3 = uVar1;
        return 0;
      }
      return 0x14;
    default: ;
      goto switchD_00904747_caseD_fffffffd;
    case 0xfffffffe: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (param_4 != '\0') {
        *param_3 = uVar1;
        return 0;
      }
      return 6;
    }
    *puVar3 = local_c;
    if (*(int *)((int)this + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)((int)this + 0x1e0) == 3) {
      *param_3 = local_c;
      return 0;
    }
    iVar2 = (**(code **)(in_EAX + 8))();
    *puVar4 = local_c;
    uVar1 = local_c;
  }
switchD_00904747_caseD_fffffffd: ;
                    // WARNING: This code block may not be properly labeled as switch case
  *puVar3 = local_c;
  return 0x17;
}
#undef local_c
#undef iStack_4

// FUN_009049e0 @ 0x009049e0 (SporeApp(V2).c:801191) [ci_lift, regvars, vcall_unknown_this]
byte FUN_009049e0_ghidra(uint param_1, uint *param_2, undefined4 param_3, uint *param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  uint uVar1;
  int in_EAX;
  undefined4 uVar2;
  uint *puVar3;
  uint *local_4;
  
  uVar1 = *param_2;
  if (in_EAX == *(int *)(param_1 + 0x90)) {
    puVar3 = (uint *)(param_1 + 0x120);
    local_4 = (uint *)(param_1 + 0x124);
    *puVar3 = uVar1;
  }
  else {
    puVar3 = *(uint **)(param_1 + 300);
    local_4 = puVar3 + 1;
  }
  *puVar3 = uVar1;
  *param_2 = 0;
  uVar2 = (**(code **)(in_EAX + 0xc))();
  *local_4 = param_1;
  switch(uVar2) {
  case 0: ;
    *puVar3 = param_1;
    return 4;
  case 0x2a: ;
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00903bb0(uVar1);
    }
    *param_2 = param_1;
    *param_4 = param_1;
    return (*(int *)(param_1 + 0x1e0) != 2) - 1U & 0x23;
  case 0xfffffffc: ;
  case 0xffffffff: ;
    break;
  default: ;
    *puVar3 = param_1;
    return 0x17;
  case 0xfffffffe: ;
    if (param_5 != '\0') {
      *param_4 = uVar1;
      return 0;
    }
    return 6;
  }
  if (param_5 != '\0') {
    *param_4 = uVar1;
    return 0;
  }
  return 2;
}

// FUN_00904b40 @ 0x00904b40 (SporeApp(V2).c:801247) [ci_lift, frame, regvars]
undefined4 FUN_00904b40_ghidra(void)
{
  GHIDRA_FRAME(0x80);
  ushort uVar1;
  int in_EAX;
  undefined1 *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
#define local_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  puVar3 = *(ushort **)(in_EAX + 0xe8);
  if (puVar3 == (ushort *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    iVar4 = 0;
    uVar1 = *puVar3;
    while (uVar1 != 0) {
      if ((iVar4 == 0x7f) || ((*puVar3 & 0xff80) != 0)) {
        local_80[0] = 0;
        break;
      }
      local_80[iVar4] = (char)*puVar3;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      uVar1 = *puVar3;
    }
    local_80[iVar4] = 0;
    puVar2 = local_80;
  }
  pcVar6 = FUN_00917130;
  if (*(char *)(in_EAX + 0xec) == '\0') {
    pcVar6 = FUN_00916f70;
  }
  iVar4 = (*pcVar6)(in_EAX + 0x94,in_EAX + 0x90,puVar2);
  if (iVar4 != 0) {
    return 0;
  }
  uVar5 = FUN_009038f0(*(undefined4 *)(in_EAX + 0xe8));
  return uVar5;
}
#undef local_80

// FUN_00904be0 @ 0x00904be0 (SporeApp(V2).c:801293) [ci_lift, regvars]
undefined4 FUN_00904be0_ghidra(undefined4 *param_1)
{
  short sVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  
  iVar2 = *(int *)(in_EAX + 0x164);
  psVar5 = (short *)*param_1;
  sVar1 = *psVar5;
  do {
    if (sVar1 == 0) {
      return 1;
    }
    if (sVar1 == 0x3a) {
      for (psVar6 = (short *)*param_1; psVar6 != psVar5; psVar6 = psVar6 + 1) {
        if ((*(int *)(iVar2 + 0x5c) == *(int *)(iVar2 + 0x58)) &&
           (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
          return 0;
        }
        **(short **)(iVar2 + 0x5c) = *psVar6;
        *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 2;
      }
      if ((*(int *)(iVar2 + 0x5c) == *(int *)(iVar2 + 0x58)) &&
         (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
        return 0;
      }
      **(undefined2 **)(iVar2 + 0x5c) = 0;
      *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 2;
      piVar4 = (int *)FUN_00903dd0(*(ushort **)(iVar2 + 0x60),8);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      if (*piVar4 == *(int *)(iVar2 + 0x60)) {
        *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x5c);
      }
      else {
        *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x60);
      }
      param_1[1] = piVar4;
    }
    sVar1 = psVar5[1];
    psVar5 = psVar5 + 1;
  } while( true );
}

// FUN_00904cb0 @ 0x00904cb0 (SporeApp(V2).c:801345) [ci_lift, code_label, regvars]
undefined4 FUN_00904cb0_ghidra(void)
{
  extern uint LAB_00904d95();
  extern uint LAB_00904dc2();
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0x164);
  bVar4 = false;
  if (puVar2[0x27] != 0) {
    if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
       (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
      return 0;
    }
    **(undefined2 **)(unaff_EDI + 0x1ac) = 0x3d;
    *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
    iVar7 = *(int *)(unaff_EDI + 0x1ac);
    iVar8 = *(int *)(puVar2[0x27] + 0x14);
    if (*(short *)(unaff_EDI + 0x1d8) != 0) {
      iVar8 = iVar8 + -1;
    }
    iVar10 = 0;
    if (0 < iVar8) {
      do {
        if ((iVar7 == *(int *)(unaff_EDI + 0x1a8)) && (uVar5 = FUN_00904170(), (char)uVar5 == '\0'))
        {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) =
             *(undefined2 *)(*(int *)(puVar2[0x27] + 0x10) + iVar10 * 2);
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        iVar7 = *(int *)(unaff_EDI + 0x1ac);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar8);
    }
    bVar4 = true;
  }
  puVar6 = (undefined4 *)puVar2[0xf];
  puVar11 = puVar6 + puVar2[0x11];
  while (puVar6 != puVar11) {
    while( true ) {
      puVar3 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      if (puVar3 != (undefined4 *)0x0) break;
      if (puVar6 == puVar11) goto LAB_00904d95;
    }
    if (puVar3[1] != 0) {
      if (bVar4) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) = 0xc;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      }
      psVar9 = (short *)*puVar3;
      sVar1 = *psVar9;
      while (sVar1 != 0) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(short **)(unaff_EDI + 0x1ac) = *psVar9;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
      }
      if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
         (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
        return 0;
      }
      **(undefined2 **)(unaff_EDI + 0x1ac) = 0x3d;
      *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      iVar7 = *(int *)(puVar3[1] + 0x14);
      iVar8 = *(int *)(unaff_EDI + 0x1ac);
      if (*(short *)(unaff_EDI + 0x1d8) != 0) {
        iVar7 = iVar7 + -1;
      }
      iVar10 = 0;
      if (0 < iVar7) {
        do {
          if ((iVar8 == *(int *)(unaff_EDI + 0x1a8)) &&
             (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
            return 0;
          }
          **(undefined2 **)(unaff_EDI + 0x1ac) =
               *(undefined2 *)(*(int *)(puVar3[1] + 0x10) + iVar10 * 2);
          *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
          iVar8 = *(int *)(unaff_EDI + 0x1ac);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar7);
      }
      bVar4 = true;
    }
  }
LAB_00904d95: ;
  puVar11 = (undefined4 *)*puVar2;
  puVar2 = puVar11 + puVar2[2];
  while (puVar11 != puVar2) {
    while( true ) {
      puVar6 = (undefined4 *)*puVar11;
      puVar11 = puVar11 + 1;
      if (puVar6 != (undefined4 *)0x0) break;
      if (puVar11 == puVar2) goto LAB_00904dc2;
    }
    if (*(char *)(puVar6 + 8) != '\0') {
      if (bVar4) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) = 0xc;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      }
      psVar9 = (short *)*puVar6;
      sVar1 = *psVar9;
      while (sVar1 != 0) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(short **)(unaff_EDI + 0x1ac) = *psVar9;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
      }
      bVar4 = true;
    }
  }
LAB_00904dc2: ;
  if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
     (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
    return 0;
  }
  **(undefined2 **)(unaff_EDI + 0x1ac) = 0;
  *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
  return *(undefined4 *)(unaff_EDI + 0x1b0);
}

// FUN_00904fe0 @ 0x00904fe0 (SporeApp(V2).c:801495) [ci_lift, regvars]
undefined4 * FUN_00904fe0_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)(*(code *)*unaff_ESI)(0xbc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x18] = 0;
  puVar1[0x17] = 0;
  puVar1[0x16] = 0;
  puVar1[0x19] = unaff_ESI;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1f] = unaff_ESI;
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0;
  puVar1[4] = unaff_ESI;
  *(undefined1 *)(puVar1 + 6) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[5] = 0;
  puVar1[9] = unaff_ESI;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[10] = 0;
  puVar1[0xe] = unaff_ESI;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0xf] = 0;
  puVar1[0x13] = unaff_ESI;
  *(undefined1 *)((int)puVar1 + 0x83) = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  puVar1[0x23] = 0;
  puVar1[0x24] = 0;
  puVar1[0x21] = 0;
  puVar1[0x25] = unaff_ESI;
  puVar1[0x26] = 0;
  puVar1[0x27] = 0;
  *(undefined1 *)(puVar1 + 0x28) = 0;
  puVar1[0x2e] = 0;
  puVar1[0x29] = 0;
  puVar1[0x2d] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2a] = 0;
  *(undefined1 *)(puVar1 + 0x20) = 1;
  *(undefined1 *)((int)puVar1 + 0x81) = 0;
  *(undefined1 *)((int)puVar1 + 0x82) = 0;
  return puVar1;
}

// FUN_009050d0 @ 0x009050d0 (SporeApp(V2).c:801560) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_009050d0_ghidra(int param_1)
{
  extern uint LAB_009050f5();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = *(int **)(unaff_EDI + 0x14);
  piVar1 = piVar3 + *(int *)(unaff_EDI + 0x1c);
  while (piVar3 != piVar1) {
    while( true ) {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      if (iVar2 != 0) break;
      if (piVar3 == piVar1) goto LAB_009050f5;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      (**(code **)(param_1 + 8))(*(undefined4 *)(iVar2 + 0x14));
    }
  }
LAB_009050f5: ;
  FUN_009040b0();
  *(undefined1 *)(unaff_EDI + 0x83) = 0;
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040f0((undefined4 *)(unaff_EDI + 0x50));
  FUN_009040f0((undefined4 *)(unaff_EDI + 0x68));
  *(undefined4 *)(unaff_EDI + 0x98) = 0;
  *(undefined4 *)(unaff_EDI + 0x9c) = 0;
  *(undefined1 *)(unaff_EDI + 0xa0) = 0;
  (**(code **)(param_1 + 8))(*(undefined4 *)(unaff_EDI + 0xb8));
  *(undefined4 *)(unaff_EDI + 0xb8) = 0;
  (**(code **)(param_1 + 8))(*(undefined4 *)(unaff_EDI + 0xa4));
  *(undefined4 *)(unaff_EDI + 0xa4) = 0;
  *(undefined4 *)(unaff_EDI + 0xb4) = 0;
  *(undefined4 *)(unaff_EDI + 0xac) = 0;
  *(undefined4 *)(unaff_EDI + 0xb0) = 0;
  *(undefined4 *)(unaff_EDI + 0xa8) = 0;
  *(undefined1 *)(unaff_EDI + 0x81) = 0;
  *(undefined1 *)(unaff_EDI + 0x82) = 0;
  *(undefined1 *)(unaff_EDI + 0x80) = 1;
  return;
}

// FUN_009051c0 @ 0x009051c0 (SporeApp(V2).c:801609) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_009051c0_ghidra(int param_1_, int param_2)
{
  char param_1 = (char)param_1_;
  extern uint LAB_009051e5();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)unaff_ESI[5];
  piVar1 = piVar5 + unaff_ESI[7];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar2 != 0) break;
      if (piVar5 == piVar1) goto LAB_009051e5;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      (**(code **)(param_2 + 8))(*(undefined4 *)(iVar2 + 0x14));
    }
  }
LAB_009051e5: ;
  uVar6 = 0;
  if (unaff_ESI[2] != 0) {
    do {
      (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *(undefined4 *)(*unaff_ESI + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[2]);
  }
  (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *unaff_ESI);
  uVar6 = 0;
  if (unaff_ESI[0x23] != 0) {
    do {
      (**(code **)(unaff_ESI[0x25] + 8))((void *)(unaff_ESI + 0x25), *(undefined4 *)(unaff_ESI[0x21] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0x23]);
  }
  (**(code **)(unaff_ESI[0x25] + 8))((void *)(unaff_ESI + 0x25), unaff_ESI[0x21]);
  uVar6 = 0;
  if (unaff_ESI[7] != 0) {
    do {
      (**(code **)(unaff_ESI[9] + 8))((void *)(unaff_ESI + 9), *(undefined4 *)(unaff_ESI[5] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[7]);
  }
  (**(code **)(unaff_ESI[9] + 8))((void *)(unaff_ESI + 9), unaff_ESI[5]);
  if (unaff_ESI[0xc] != 0) {
    uVar6 = 0;
    do {
      (**(code **)(unaff_ESI[0xe] + 8))((void *)(unaff_ESI + 0xe), *(undefined4 *)(unaff_ESI[10] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0xc]);
  }
  (**(code **)(unaff_ESI[0xe] + 8))((void *)(unaff_ESI + 0xe), unaff_ESI[10]);
  if (unaff_ESI[0x11] != 0) {
    uVar6 = 0;
    do {
      (**(code **)(unaff_ESI[0x13] + 8))((void *)(unaff_ESI + 0x13), *(undefined4 *)(unaff_ESI[0xf] + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)unaff_ESI[0x11]);
  }
  (**(code **)(unaff_ESI[0x13] + 8))((void *)(unaff_ESI + 0x13), unaff_ESI[0xf]);
  puVar4 = (undefined4 *)unaff_ESI[0x14];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x19] + 8))((void *)(unaff_ESI + 0x19), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x15];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x19] + 8))((void *)(unaff_ESI + 0x19), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x1a];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x1f] + 8))((void *)(unaff_ESI + 0x1f), puVar4);
    puVar4 = puVar3;
  }
  puVar4 = (undefined4 *)unaff_ESI[0x1b];
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_ESI[0x1f] + 8))((void *)(unaff_ESI + 0x1f), puVar4);
    puVar4 = puVar3;
  }
  if (param_1 != '\0') {
    (**(code **)(param_2 + 8))(unaff_ESI[0x2e]);
    (**(code **)(param_2 + 8))(unaff_ESI[0x29]);
  }
  (**(code **)(param_2 + 8))();
  return;
}

// FUN_009053b0 @ 0x009053b0 (SporeApp(V2).c:801708) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_009053b0_ghidra(int param_1)
{
  int in_EAX;
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_EDI;
  
  if ((*(int *)(in_EAX + 0xc) != 0) || (uVar1 = FUN_00904170(), (char)uVar1 != '\0')) {
    (**(code **)(unaff_EBX + 0x40))();
    while( true ) {
      if (param_1 == unaff_EDI) {
        return *(undefined4 *)(in_EAX + 0x10);
      }
      uVar1 = FUN_00904170();
      if ((char)uVar1 == '\0') break;
      (**(code **)(unaff_EBX + 0x40))();
    }
  }
  return 0;
}

// FUN_00905410 @ 0x00905410 (SporeApp(V2).c:801732) [ci_lift, regvars]
undefined4 FUN_00905410_ghidra(int param_1)
{
  short sVar1;
  short *in_EAX;
  undefined4 uVar2;
  
  do {
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
      uVar2 = FUN_00904170();
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    **(short **)(param_1 + 0xc) = *in_EAX;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    sVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (sVar1 != 0);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return uVar2;
}

// FUN_00905450 @ 0x00905450 (SporeApp(V2).c:801758) [ci_lift, regvars]
undefined4 FUN_00905450_ghidra(undefined2 *param_1, int param_2)
{
  int in_EAX;
  undefined4 uVar1;
  
  if ((*(int *)(param_2 + 0xc) != 0) || (uVar1 = FUN_00904170(), (char)uVar1 != '\0')) {
    while( true ) {
      if (in_EAX < 1) {
        uVar1 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
        return uVar1;
      }
      if ((*(int *)(param_2 + 0xc) == *(int *)(param_2 + 8)) &&
         (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) break;
      **(undefined2 **)(param_2 + 0xc) = *param_1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      in_EAX = in_EAX + -1;
      param_1 = param_1 + 1;
    }
  }
  return 0;
}

// FUN_009054b0 @ 0x009054b0 (SporeApp(V2).c:801784) [ci_lift, regvars]
undefined4 FUN_009054b0_ghidra(int param_1)
{
  short sVar1;
  short *in_EAX;
  undefined4 uVar2;
  
  sVar1 = *in_EAX;
  while( true ) {
    if (sVar1 == 0) {
      return *(undefined4 *)(param_1 + 0x10);
    }
    if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
       (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) break;
    **(short **)(param_1 + 0xc) = *in_EAX;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    in_EAX = in_EAX + 1;
    sVar1 = *in_EAX;
  }
  return 0;
}

// FUN_00905500 @ 0x00905500 (SporeApp(V2).c:801808) [ci_lift, regvars]
undefined4 FUN_00905500_ghidra(int param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_009053b0(in_EAX);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
     (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) {
    return 0;
  }
  **(undefined2 **)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_00905540 @ 0x00905540 (SporeApp(V2).c:801830) [ci_lift]
undefined4 * FUN_00905540_ghidra(void *this, int param_1)
{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x164);
  iVar2 = FUN_009053b0((int)this);
  if (iVar2 != 0) {
    if ((*(int *)(iVar5 + 0x5c) == *(int *)(iVar5 + 0x58)) &&
       (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
      return (undefined4 *)0x0;
    }
    **(undefined2 **)(iVar5 + 0x5c) = 0;
    *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + 2;
    puVar1 = *(ushort **)(iVar5 + 0x60);
    if ((puVar1 != (ushort *)0x0) &&
       (puVar4 = (undefined4 *)FUN_00903dd0(puVar1,0x18), puVar4 != (undefined4 *)0x0)) {
      if ((ushort *)*puVar4 != puVar1) {
        *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar5 + 0x60);
        return puVar4;
      }
      *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar5 + 0x5c);
      iVar5 = FUN_00904be0(puVar4);
      if (iVar5 != 0) {
        return puVar4;
      }
    }
  }
  return (undefined4 *)0x0;
}

// sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ @ 0x009055d0 (SporeApp(V2).c:801867) [ci_lift, vcall_unknown_this]
void sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x16c);
  do {
    puVar2 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x170);
      if (puVar2 == (undefined4 *)0x0) {
        iVar3 = *(int *)(param_1 + 300);
        do {
          iVar4 = iVar3;
          if (iVar3 == 0) {
            iVar4 = *(int *)(param_1 + 0x130);
            if (iVar4 == 0) {
              FUN_009032b0();
              FUN_009032b0();
              XmlPoolDestroy();
              XmlPoolDestroy();
              if ((*(char *)(param_1 + 0x1e8) == '\0') && (*(int *)(param_1 + 0x164) != 0)) {
                FUN_009051c0(*(int *)(param_1 + 0x1dc) == 0,param_1 + 0xc);
              }
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x188));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1d0));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x2c));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18c));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
              if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
                (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
              }
              (**(code **)(param_1 + 0x14))(param_1);
              return;
            }
            *(undefined4 *)(param_1 + 0x130) = 0;
          }
          iVar3 = *(int *)(iVar4 + 8);
          (**(code **)(param_1 + 0x14))(iVar4);
        } while( true );
      }
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(param_1 + 0x14))(puVar2[9]);
    iVar3 = puVar2[0xb];
    while (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 4);
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar3 + 0x10));
      (**(code **)(param_1 + 0x14))(iVar3);
      iVar3 = iVar4;
    }
    (**(code **)(param_1 + 0x14))(puVar2);
  } while( true );
}

// FUN_00905740 @ 0x00905740 (SporeApp(V2).c:801932) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00905740_ghidra(int param_1, void *param_2, size_t param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 1;
  if (param_3 == 0) {
    *(char *)(param_1 + 0x1e4) = (char)param_4;
    if (param_4 != 0) {
      puVar1 = (undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
      iVar2 = (**(code **)(param_1 + 0x118))
                        (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         puVar1);
      *(int *)(param_1 + 0x11c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
        *(code **)(param_1 + 0x118) = FUN_00903b40;
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x1e0);
      if (-1 < iVar2) {
        if (iVar2 < 2) {
          *(undefined4 *)(param_1 + 0x1e0) = 2;
        }
        else if (iVar2 == 3) {
          (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
                    ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),*puVar1,
                     param_1 + 0x198);
          *(undefined4 *)(param_1 + 0x128) = *puVar1;
          return 2;
        }
      }
    }
    return 1;
  }
  _Dst = (void *)FUN_00903400(param_1,param_3);
  if (_Dst == (void *)0x0) {
    return 0;
  }
  memcpy(_Dst,param_2,param_3);
  uVar3 = FUN_00904580(param_1,param_3,param_4);
  return uVar3;
}

// FUN_00905870 @ 0x00905870 (SporeApp(V2).c:801991) [regvars]
int FUN_00905870(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = param_4;
  uVar1 = param_3;
  bVar3 = FUN_009046d0(param_1,&param_2,param_3,param_4,(char)param_1[0xf2] == '\0');
  iVar4 = CONCAT31(extraout_var,bVar3);
  if (iVar4 == 0) {
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0xee) != 0) {
        *(code **)(param_1 + 0x8c) = FUN_00903750;
        iVar4 = FUN_00903750(param_1,param_2,uVar1,puVar2);
        return iVar4;
      }
      *(code **)(param_1 + 0x8c) = FUN_00908bb0;
      iVar4 = FUN_00907fb0(param_1,0,*(void **)(param_1 + 0x48),param_2,uVar1,puVar2,
                           (uint)((char)param_1[0xf2] == '\0'));
      if ((iVar4 == 0) && (uVar5 = FUN_009036b0((int)param_1), (char)uVar5 == '\0')) {
        return 1;
      }
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

// FUN_00905930 @ 0x00905930 (SporeApp(V2).c:802027) [regvars]
int FUN_00905930(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  uint *puVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  
  puVar2 = param_4;
  pvVar1 = param_3;
  bVar3 = FUN_009049e0((uint)param_1,(uint *)&param_2,param_3,param_4,(char)param_1[0xf2] == '\0');
  iVar4 = CONCAT31(extraout_var,bVar3);
  if (iVar4 == 0) {
    if (param_2 != (void *)0x0) {
      *(code **)(param_1 + 0x8c) = FUN_0090a400;
      iVar4 = FUN_0090a400(param_1,param_2,pvVar1,puVar2);
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

// FUN_00905990 @ 0x00905990 (SporeApp(V2).c:802069) [ci_lift, code_label, vcall_unknown_this]
int FUN_00905990_ghidra(int param_1, int param_2, uint param_3)
{
  extern uint LAB_00917240();
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)&LAB_00917240;
  if (*(char *)(param_2 + 0xec) == '\0') {
    pcVar1 = FUN_00917080;
  }
  iVar2 = (*pcVar1)(param_1,*(undefined4 *)(param_2 + 0x90),param_3);
  if (iVar2 != 0) {
    if (*(int *)(param_2 + 0x8c) == 0) {
      if (*(int *)(param_2 + 0x50) != 0) {
        FUN_00903bb0(param_3);
      }
    }
    else {
      (**(code **)(param_2 + 0x8c))(*(undefined4 *)(param_2 + 4),0,0,0xffffffff);
    }
    return 0;
  }
  return (param_1 != 0) + 0x1e;
}

// FUN_00906030 @ 0x00906030
/* GHIDRA-STUB: body failed to compile as C: expected ')' before '::' token @@ switch((&switchD_009060b7::switchdataD_00906478) */
int FUN_00906030_ghidra(int param_1, int param_2, int param_3, undefined4 param_4)
{
  ghidra_unimplemented("FUN_00906030_ghidra");
  return (int)0;
}
#if 0
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int iStack_c;
  short asStack_8 [2];
  undefined4 local_4;
  
  iVar2 = param_1;
  local_4 = *(undefined4 *)(param_1 + 0x114);
  iVar5 = *(int *)(param_1 + 0x164);
  *(undefined4 *)(param_1 + 0x114) = 1;
  local_10 = iVar5;
  if ((*(int *)(iVar5 + 0x68) == 0) && (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
    return 1;
  }
  iVar4 = (**(code **)(param_2 + 0x14))(param_2,param_3,param_4,&local_14);
  while (iVar4 + 4U < 0x21) {
    switch((&switchD_009060b7::switchdataD_00906478)
           [(&switchD_009060b7::switchdataD_0090649c)[iVar4 + 4U]]) {
    case (undefined *)0x9060be:
      if ((*(char *)(param_1 + 0x1e8) == '\0') && (param_2 == *(int *)(param_1 + 0x90))) {
        *(int *)(param_1 + 0x120) = param_3;
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 10;
      }
      iVar5 = FUN_009053b0(*(int *)(param_2 + 0x44) + param_3);
      if ((iVar5 == 0) ||
         ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8) &&
          (uVar3 = FUN_00904170(), (char)uVar3 == '\0')))) goto LAB_00906241;
      iVar5 = local_10;
      **(undefined2 **)(param_1 + 0x1ac) = 0;
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
      if (*(ushort **)(param_1 + 0x1b0) == (ushort *)0x0) goto LAB_00906241;
      iVar4 = FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),0);
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0;
      }
      if (*(char *)(iVar4 + 0x20) != '\0') {
        if (param_2 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_3;
        }
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0xc;
      }
      if (*(int *)(iVar4 + 0x10) == 0) {
        *(undefined1 *)(iVar4 + 0x20) = 1;
        iVar5 = FUN_00906030(param_1,*(int *)(param_1 + 0xe4),*(int *)(iVar4 + 4),
                             *(int *)(iVar4 + 4) + *(int *)(iVar4 + 8) * 2);
        *(undefined1 *)(iVar4 + 0x20) = 0;
        if (iVar5 != 0) goto LAB_00906461;
      }
      else if (*(int *)(param_1 + 0x70) == 0) {
        *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
      }
      else {
        *(undefined1 *)(iVar5 + 0x83) = 0;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        iVar6 = (**(code **)(param_1 + 0x70))
                          (*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar4 + 0x14),
                           *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x18));
        *(undefined1 *)(iVar4 + 0x20) = 0;
        if (iVar6 == 0) {
          *(undefined4 *)(param_1 + 0x114) = local_4;
          return 0x15;
        }
        if (*(char *)(iVar5 + 0x83) == '\0') {
          *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
        }
      }
      break;
    case (undefined *)0x906225:
      iVar5 = FUN_009053b0(param_3);
      if (iVar5 == 0) goto LAB_00906241;
      break;
    case (undefined *)0x90625f:
      local_14 = *(int *)(param_2 + 0x44) + param_3;
    case (undefined *)0x906268:
      if ((*(int *)(iVar5 + 0x70) == *(int *)(iVar5 + 0x74)) &&
         (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
LAB_00906241:
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 1;
      }
      **(undefined2 **)(iVar5 + 0x74) = 10;
      *(int *)(iVar5 + 0x74) = *(int *)(iVar5 + 0x74) + 2;
      break;
    case (undefined *)0x906294:
      iVar5 = (**(code **)(param_2 + 0x2c))(param_2,param_3);
      if ((iVar5 < 0) || (iVar5 = XmlUtf16Encode_143090(iVar5,asStack_8), iVar5 == 0)) {
        if (param_2 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_3;
        }
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0xe;
      }
      iVar4 = 0;
      iStack_c = iVar5;
      if (0 < iVar5) {
        do {
          iVar6 = local_10;
          if ((*(int *)(local_10 + 0x70) == *(int *)(local_10 + 0x74)) &&
             (uVar3 = FUN_00904170(), iVar5 = iStack_c, (char)uVar3 == '\0')) goto LAB_00906241;
          **(short **)(iVar6 + 0x74) = asStack_8[iVar4];
          piVar1 = (int *)(iVar6 + 0x74);
          *piVar1 = *piVar1 + 2;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
      break;
    case (undefined *)0x9063a5:
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 0;
    case (undefined *)0x9063ef:
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = param_3;
      }
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 4;
    case (undefined *)0x90641b:
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = local_14;
      }
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 4;
    case (undefined *)0x90644b:
      goto switchD_009060b7_caseD_90644b;
    }
    param_3 = local_14;
    iVar4 = (**(code **)(param_2 + 0x14))(param_2,local_14,param_4,&local_14);
    iVar5 = local_10;
  }
switchD_009060b7_caseD_90644b:
  if (param_2 == *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x120) = param_3;
  }
  param_1 = 0x17;
  iVar5 = param_1;
LAB_00906461:
  param_1 = iVar5;
  *(undefined4 *)(iVar2 + 0x114) = local_4;
  return param_1;
#endif

// FUN_009064c0 @ 0x009064c0 (SporeApp(V2).c:802441) [ci_lift, vcall_unknown_this]
undefined4 FUN_009064c0_ghidra(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00903bb0(param_2);
    }
    return 1;
  }
  iVar4 = param_2 + *(int *)((int)this + 0x44) * 2;
  iVar1 = (**(code **)((int)this + 0x20))(this,iVar4);
  iVar2 = FUN_009053b0(iVar4);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
       (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_1 + 0x1ac) = 0;
    iVar2 = *(int *)(param_1 + 0x1b0);
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      iVar4 = (**(code **)((int)this + 0x24))(this,iVar1 + iVar4);
      iVar4 = FUN_009053b0(iVar4);
      if (iVar4 != 0) {
        if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
           (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
          return 0;
        }
        **(undefined2 **)(param_1 + 0x1ac) = 0;
        iVar4 = *(int *)(param_1 + 0x1b0);
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        if (iVar4 != 0) {
          FUN_00903b50();
          (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 4),iVar2,iVar4);
          FUN_009040f0((undefined4 *)(param_1 + 0x1a0));
          return 1;
        }
      }
    }
  }
  return 0;
}

// FUN_009065e0 @ 0x009065e0 (SporeApp(V2).c:802492) [ci_lift, vcall_unknown_this]
undefined4 FUN_009065e0_ghidra(int param_1, uint param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_3 + 0x44) == 0) {
    if (*(int *)(param_3 + 0x50) != 0) {
      FUN_00903bb0(param_2);
    }
    return 1;
  }
  iVar1 = FUN_009053b0(param_2 + *(int *)(param_1 + 0x44) * 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_3 + 0x1ac) == *(int *)(param_3 + 0x1a8)) &&
       (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_3 + 0x1ac) = 0;
    iVar1 = *(int *)(param_3 + 0x1b0);
    *(int *)(param_3 + 0x1ac) = *(int *)(param_3 + 0x1ac) + 2;
    if (iVar1 != 0) {
      FUN_00903b50();
      (**(code **)(param_3 + 0x44))(*(undefined4 *)(param_3 + 4),iVar1);
      FUN_009040f0((undefined4 *)(param_3 + 0x1a0));
      return 1;
    }
  }
  return 0;
}

// FUN_00906680 @ 0x00906680 (SporeApp(V2).c:802525) [ci_lift]
int * FUN_00906680_ghidra(int param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  ushort *puVar8;
  
  iVar4 = *(int *)(param_1 + 0x164);
  if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
     (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
    return (int *)0x0;
  }
  **(undefined2 **)(iVar4 + 0x5c) = 0;
  *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
  iVar2 = FUN_009053b0(param_3);
  if ((iVar2 != 0) &&
     ((*(int *)(iVar4 + 0x5c) != *(int *)(iVar4 + 0x58) ||
      (uVar1 = FUN_00904170(), (char)uVar1 != '\0')))) {
    **(undefined2 **)(iVar4 + 0x5c) = 0;
    iVar2 = *(int *)(iVar4 + 0x60);
    *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
    if (iVar2 != 0) {
      puVar8 = (ushort *)(iVar2 + 2);
      piVar3 = (int *)FUN_00903dd0(puVar8,0xc);
      if (piVar3 != (int *)0x0) {
        if ((ushort *)*piVar3 != puVar8) {
          *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x60);
          return piVar3;
        }
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x5c);
        if (*(char *)(param_1 + 0xec) != '\0') {
          uVar7 = *puVar8;
          if ((((uVar7 == 0x78) && (*(short *)(iVar2 + 4) == 0x6d)) &&
              (*(short *)(iVar2 + 6) == 0x6c)) &&
             ((*(short *)(iVar2 + 8) == 0x6e && (*(short *)(iVar2 + 10) == 0x73)))) {
            if (*(short *)(iVar2 + 0xc) == 0) {
              piVar3[1] = iVar4 + 0x98;
              *(undefined1 *)((int)piVar3 + 9) = 1;
              return piVar3;
            }
            if (*(short *)(iVar2 + 0xc) == 0x3a) {
              iVar4 = FUN_00903dd0((ushort *)(iVar2 + 0xe),8);
              piVar3[1] = iVar4;
              *(undefined1 *)((int)piVar3 + 9) = 1;
              return piVar3;
            }
          }
          iVar5 = 0;
          if (uVar7 != 0) {
            while (uVar7 != 0x3a) {
              uVar7 = *(ushort *)(iVar2 + 4 + iVar5 * 2);
              iVar5 = iVar5 + 1;
              if (uVar7 == 0) {
                return piVar3;
              }
            }
            iVar2 = 0;
            if (0 < iVar5) {
              do {
                if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
                   (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
                  return (int *)0x0;
                }
                **(ushort **)(iVar4 + 0x5c) = puVar8[iVar2];
                *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar5);
            }
            if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
               (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
              return (int *)0x0;
            }
            **(undefined2 **)(iVar4 + 0x5c) = 0;
            *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
            piVar6 = (int *)FUN_00903dd0(*(ushort **)(iVar4 + 0x60),8);
            piVar3[1] = (int)piVar6;
            if (*piVar6 == *(int *)(iVar4 + 0x60)) {
              *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x5c);
              return piVar3;
            }
            *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x60);
          }
        }
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00906890 @ 0x00906890 (SporeApp(V2).c:802622) [ci_lift, regvars]
undefined4 FUN_00906890_ghidra(int param_1)
{
  short sVar1;
  uint uVar2;
  short *in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short *psVar6;
  short *local_8;
  
  sVar1 = *in_EAX;
  uVar2 = *(uint *)(param_1 + 0x164);
  uVar4 = uVar2;
  psVar6 = in_EAX;
  local_8 = in_EAX;
  do {
    if (sVar1 == 0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    sVar1 = *in_EAX;
    if ((sVar1 == 0xc) || (sVar1 == 0)) {
      if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
         (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) goto LAB_00906afc;
      **(undefined2 **)(param_1 + 0x1ac) = 0;
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
      uVar4 = FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),0);
      if (uVar4 != 0) {
        *(undefined1 *)(uVar4 + 0x20) = 1;
      }
      if (*in_EAX != 0) {
        in_EAX = in_EAX + 1;
        local_8 = in_EAX;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      psVar6 = in_EAX;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x1ac);
      if (sVar1 == 0x3d) {
        if ((uVar4 - *(int *)(param_1 + 0x1b0) & 0xfffffffe) == 0) {
          piVar5 = (int *)(uVar2 + 0x98);
        }
        else {
          if ((uVar4 == *(uint *)(param_1 + 0x1a8)) && (uVar4 = FUN_00904170(), (char)uVar4 == '\0')
             ) goto LAB_00906afc;
          **(undefined2 **)(param_1 + 0x1ac) = 0;
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
          piVar5 = (int *)FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),8);
          uVar4 = 0;
          if (piVar5 == (int *)0x0) goto LAB_00906afc;
          if (*piVar5 == *(int *)(param_1 + 0x1b0)) {
            iVar3 = FUN_00905410(uVar2 + 0x50);
            *piVar5 = iVar3;
            uVar4 = 0;
            if (iVar3 == 0) goto LAB_00906afc;
          }
          *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        }
        sVar1 = local_8[1];
        while ((in_EAX = local_8 + 1, sVar1 != 0xc && (sVar1 != 0))) {
          if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
             (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) goto LAB_00906afc;
          **(short **)(param_1 + 0x1ac) = *in_EAX;
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
          sVar1 = local_8[2];
          local_8 = in_EAX;
        }
        if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
           (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) {
LAB_00906afc: ;
          return uVar4 & 0xffffff00;
        }
        **(undefined2 **)(param_1 + 0x1ac) = 0;
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        uVar4 = FUN_009037a0(piVar5,0,*(short **)(param_1 + 0x1b0),(undefined4 *)(param_1 + 0x174));
        if (uVar4 != 0) goto LAB_00906afc;
        *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        if (*in_EAX != 0) {
          in_EAX = local_8 + 2;
        }
        uVar4 = 0;
        psVar6 = in_EAX;
        local_8 = in_EAX;
      }
      else {
        if ((uVar4 == *(uint *)(param_1 + 0x1a8)) && (uVar4 = FUN_00904170(), (char)uVar4 == '\0'))
        goto LAB_00906afc;
        **(short **)(param_1 + 0x1ac) = *in_EAX;
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        in_EAX = in_EAX + 1;
        local_8 = in_EAX;
      }
    }
    sVar1 = *psVar6;
  } while( true );
}

// FUN_00906b10 @ 0x00906b10 (SporeApp(V2).c:802723) [ci_lift, frame, regvars]
undefined4 FUN_00906b10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  short sVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int in_EAX;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_10 = 0;
  local_c = 0;
  puVar5 = (undefined4 *)*param_1;
  puVar1 = puVar5 + param_1[2];
  while( true ) {
    do {
      if (puVar5 == puVar1) {
        return 1;
      }
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = puVar5 + 1;
    } while (puVar3 == (undefined4 *)0x0);
    psVar9 = (short *)*puVar3;
    do {
      if ((*(int *)(in_EAX + 0xc) == *(int *)(in_EAX + 8)) &&
         (uVar6 = FUN_00904170(), (char)uVar6 == '\0')) {
        return 0;
      }
      **(short **)(in_EAX + 0xc) = *psVar9;
      *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 2;
      sVar2 = *psVar9;
      psVar9 = psVar9 + 1;
    } while (sVar2 != 0);
    puVar4 = *(ushort **)(in_EAX + 0x10);
    *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(in_EAX + 0xc);
    if ((puVar4 == (ushort *)0x0) || (iVar7 = FUN_00903dd0(puVar4,0x24), iVar7 == 0)) break;
    if (puVar3[4] == 0) {
      iVar8 = FUN_00905450((undefined2 *)puVar3[1],in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 4) = iVar8;
      *(undefined4 *)(iVar7 + 8) = puVar3[2];
    }
    else {
      iVar8 = FUN_00905410(in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 0x10) = iVar8;
      iVar8 = puVar3[5];
      if (iVar8 != 0) {
        if ((iVar8 != local_10) && (local_c = FUN_00905410(in_EAX), local_10 = iVar8, local_c == 0))
        {
          return 0;
        }
        *(int *)(iVar7 + 0x14) = local_c;
      }
      if (puVar3[6] != 0) {
        iVar8 = FUN_00905410(in_EAX);
        if (iVar8 == 0) {
          return 0;
        }
        *(int *)(iVar7 + 0x18) = iVar8;
      }
    }
    if (puVar3[7] != 0) {
      iVar8 = FUN_00905410(in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 0x1c) = iVar8;
    }
    *(undefined1 *)(iVar7 + 0x21) = *(undefined1 *)((int)puVar3 + 0x21);
    *(undefined1 *)(iVar7 + 0x22) = *(undefined1 *)((int)puVar3 + 0x22);
  }
  return 0;
}
#undef local_10
#undef local_c

// FUN_00906c60 @ 0x00906c60 (SporeApp(V2).c:802810) [vcall_this]
int FUN_00906c60(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3;
  uVar3 = param_2;
  *(uint *)(param_1 + 0x90) = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 4))
                    ((void *)(param_1 + 0x48), *(int *)(param_1 + 0x48),param_2,param_3,&param_2);
  *(uint *)(param_1 + 0x92) = param_2;
  if (iVar2 == -2) {
    if ((char)param_1[0xf2] != '\0') {
      return 6;
    }
    *param_4 = uVar3;
    return 0;
  }
  if (iVar2 == -1) {
    if ((char)param_1[0xf2] == '\0') {
      *param_4 = uVar3;
      return 0;
    }
    return 5;
  }
  if (iVar2 == 0xc) {
    iVar2 = FUN_00905990(1,(int)param_1,uVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(int *)(param_1 + 0xf0) == 2) {
      return 0x23;
    }
    uVar3 = param_2;
    if (*(int *)(param_1 + 0xf0) == 3) {
      *param_4 = param_2;
      return 0;
    }
  }
  *(code **)(param_1 + 0x8c) = FUN_00903750;
  param_1[0x9c] = 1;
  param_1[0x9d] = 0;
  iVar2 = FUN_00903750(param_1,uVar3,uVar1,param_4);
  return iVar2;
}

// FUN_00906d60 @ 0x00906d60 (SporeApp(V2).c:802860)
int FUN_00906d60(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = param_3;
  iVar2 = param_2;
  puVar1 = *(undefined4 **)(param_1 + 0x90);
  iVar4 = (*(code *)*puVar1)(puVar1,param_2,param_3,&param_2);
  while (0 < iVar4) {
    iVar4 = (*(code *)*puVar1)(puVar1,param_2,uVar3,&param_2);
  }
  if ((*(char *)(param_1 + 0x1e4) == '\0') && (iVar4 != 0)) {
    *param_4 = iVar2;
    return 0;
  }
  if (iVar4 == -2) {
    return 6;
  }
  if (iVar4 != -1) {
    if (iVar4 != 0) {
      iVar4 = FUN_00906030(param_1,(int)puVar1,iVar2,uVar3);
      return iVar4;
    }
    return 4;
  }
  return 5;
}

// FUN_00906e00 @ 0x00906e00 (SporeApp(V2).c:802894) [ci_lift, vcall_this]
undefined4 FUN_00906e00_ghidra(uint param_1, uint param_2, undefined4 param_3, uint *param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = param_3;
  uVar2 = param_2;
  uVar3 = param_1;
  puVar1 = (undefined4 *)(param_1 + 0x90);
  *(code **)(param_1 + 0x118) = FUN_00906e00;
  *(uint *)(param_1 + 0x120) = param_2;
  param_1 = 0;
  iVar5 = (**(code **)*puVar1)((void *)(puVar1), (undefined4 *)*puVar1,param_2,param_3,&param_1);
  *(uint *)(uVar3 + 0x124) = param_1;
  while (iVar5 + 0xfU < 0x1f) {
    switch(iVar5 + 0xfU) {
    case 0: ;
      *(uint *)(uVar3 + 0x120) = param_1;
      return 4;
    case 0xb: ;
      iVar5 = FUN_009064c0(*(void **)(uVar3 + 0x90),uVar3,uVar2);
      break;
    case 0xd: ;
      iVar5 = FUN_009065e0(*(int *)(uVar3 + 0x90),uVar2,uVar3);
      break;
    case 0xf: ;
      uVar6 = param_1;
      if (*(int *)(uVar3 + 0x50) != 0) {
        FUN_00903bb0(uVar2);
        uVar6 = param_1;
      }
      goto LAB_00906eb9;
    case 0xfffffff1: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if ((*(int *)(uVar3 + 0x50) != 0) && (FUN_00903bb0(uVar2), *(int *)(uVar3 + 0x1e0) == 2)) {
        return 0x23;
      }
      *param_4 = param_1;
      return 0;
    default: ;
      goto switchD_00906e67_caseD_fffffff2;
    case 0xfffffffe: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (*(char *)(uVar3 + 0x1e4) != '\0') {
        return 6;
      }
    case 0xfffffffc: ;
                    // WARNING: This code block may not be properly labeled as switch case
      *param_4 = uVar2;
      return 0;
    case 0xffffffff: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (*(char *)(uVar3 + 0x1e4) != '\0') {
        return 5;
      }
      *param_4 = uVar2;
      return 0;
    }
    uVar6 = param_1;
    if (iVar5 == 0) {
      return 1;
    }
LAB_00906eb9: ;
    *(uint *)(uVar3 + 0x120) = uVar6;
    if (*(int *)(uVar3 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(uVar3 + 0x1e0) == 3) {
      *param_4 = uVar6;
      return 0;
    }
    param_1 = 0;
    iVar5 = (*(code *)**(undefined4 **)(uVar3 + 0x90))
                      ((void *)(uVar3 + 0x90), *(undefined4 **)(uVar3 + 0x90),uVar6,uVar4,&param_1);
    *(uint *)(uVar3 + 0x124) = param_1;
    uVar2 = uVar6;
  }
switchD_00906e67_caseD_fffffff2: ;
                    // WARNING: This code block may not be properly labeled as switch case
  return 9;
}

// FUN_00907000 @ 0x00907000 (SporeApp(V2).c:802983) [ci_lift, regvars]
int FUN_00907000_ghidra(void *this, int param_1, uint param_2, int param_3)
{
  undefined4 in_EAX;
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  
  iVar1 = FUN_00905bd0(param_1,param_2,unaff_EBX,(uint)this,in_EAX,param_3);
  if (iVar1 == 0) {
    if ((((char)unaff_EBX == '\0') &&
        ((*(int *)(param_3 + 0xc) - *(int *)(param_3 + 0x10) & 0xfffffffeU) != 0)) &&
       (psVar2 = (short *)(*(int *)(param_3 + 0xc) + -2), *psVar2 == 0x20)) {
      *(short **)(param_3 + 0xc) = psVar2;
    }
    if (*(int *)(param_3 + 0xc) == *(int *)(param_3 + 8)) {
      uVar3 = FUN_00904170();
      if ((char)uVar3 == '\0') {
        return 1;
      }
    }
    **(undefined2 **)(param_3 + 0xc) = 0;
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00907070 @ 0x00907070 (SporeApp(V2).c:803014) [ci_lift, code_label]
undefined4 FUN_00907070_ghidra(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_009070d1();
  extern uint LAB_00907225();
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  short *psVar12;
  int iStack_c;
  
  puVar11 = (undefined4 *)param_2[0xf];
  puVar2 = puVar11 + param_2[0x11];
  while (puVar11 != puVar2) {
    puVar4 = (undefined4 *)*puVar11;
    puVar11 = puVar11 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      psVar12 = (short *)*puVar4;
      do {
        if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x58)) &&
           (uVar10 = FUN_00904170(), (char)uVar10 == '\0')) {
          return 0;
        }
        **(short **)(param_1 + 0x5c) = *psVar12;
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 2;
        sVar3 = *psVar12;
        psVar12 = psVar12 + 1;
      } while (sVar3 != 0);
      puVar7 = *(ushort **)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
      if (puVar7 == (ushort *)0x0) {
        return 0;
      }
      iVar6 = FUN_00903dd0(puVar7,8);
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
  piVar5 = (int *)param_2[10];
  piVar1 = piVar5 + param_2[0xc];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar6 != 0) break;
      if (piVar5 == piVar1) goto LAB_009070d1;
    }
    if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x58)) &&
       (uVar10 = FUN_00904170(), (char)uVar10 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 2;
    iVar8 = FUN_00905410(param_1 + 0x50);
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_00903dd0((ushort *)(iVar8 + 2),0xc);
    if (iVar8 == 0) {
      return 0;
    }
    *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar6 + 8);
    if (*(int *)(iVar6 + 4) != 0) {
      *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(iVar6 + 9);
      if (*(undefined4 **)(iVar6 + 4) == param_2 + 0x26) {
        *(int *)(iVar8 + 4) = param_1 + 0x98;
      }
      else {
        uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 4),0);
        *(undefined4 *)(iVar8 + 4) = uVar10;
      }
    }
  }
LAB_009070d1: ;
  piVar5 = (int *)param_2[5];
  piVar1 = piVar5 + param_2[7];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar6 != 0) break;
      if (piVar5 == piVar1) goto LAB_00907225;
    }
    puVar7 = (ushort *)FUN_00905410(param_1 + 0x50);
    if (puVar7 == (ushort *)0x0) {
      return 0;
    }
    iVar8 = FUN_00903dd0(puVar7,0x18);
    if (iVar8 == 0) {
      return 0;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      iVar9 = (*(code *)*param_3)(*(int *)(iVar6 + 0xc) * 0xc);
      *(int *)(iVar8 + 0x14) = iVar9;
      if (iVar9 == 0) {
        (*(code *)param_3[2])(iVar8);
        return 0;
      }
    }
    if (*(undefined4 **)(iVar6 + 8) != (undefined4 *)0x0) {
      uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 8),0);
      *(undefined4 *)(iVar8 + 8) = uVar10;
    }
    uVar10 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar8 + 0xc) = uVar10;
    *(undefined4 *)(iVar8 + 0x10) = uVar10;
    if (*(undefined4 **)(iVar6 + 4) != (undefined4 *)0x0) {
      uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 4),0);
      *(undefined4 *)(iVar8 + 4) = uVar10;
    }
    iStack_c = 0;
    if (0 < *(int *)(iVar8 + 0xc)) {
      iVar9 = 0;
      do {
        uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar9 + *(int *)(iVar6 + 0x14)),0);
        *(undefined4 *)(iVar9 + *(int *)(iVar8 + 0x14)) = uVar10;
        *(undefined1 *)(iVar9 + 4 + *(int *)(iVar8 + 0x14)) =
             *(undefined1 *)(iVar9 + 4 + *(int *)(iVar6 + 0x14));
        if (*(int *)(iVar9 + 8 + *(int *)(iVar6 + 0x14)) == 0) {
          *(undefined4 *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) = 0;
        }
        else {
          uVar10 = FUN_00905410(param_1 + 0x50);
          *(undefined4 *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) = uVar10;
          if (*(int *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) == 0) {
            return 0;
          }
        }
        iStack_c = iStack_c + 1;
        iVar9 = iVar9 + 0xc;
      } while (iStack_c < *(int *)(iVar8 + 0xc));
    }
  }
LAB_00907225: ;
  iVar6 = FUN_00906b10(param_2);
  if ((iVar6 != 0) && (iVar6 = FUN_00906b10(param_2 + 0x21), iVar6 != 0)) {
    *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)((int)param_2 + 0x83);
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x20);
    *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)((int)param_2 + 0x81);
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)((int)param_2 + 0x82);
    *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0xa4) = param_2[0x29];
    *(undefined4 *)(param_1 + 0xa8) = param_2[0x2a];
    *(undefined4 *)(param_1 + 0xac) = param_2[0x2b];
    *(undefined4 *)(param_1 + 0xb4) = param_2[0x2d];
    *(undefined4 *)(param_1 + 0xb8) = param_2[0x2e];
    return 1;
  }
  return 0;
}

// FUN_00907420 @ 0x00907420 (SporeApp(V2).c:803174) [vcall_this]
int FUN_00907420(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3;
  uVar3 = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 4))
                    ((void *)(param_1 + 0x48), *(int *)(param_1 + 0x48),param_2,param_3,&param_2);
  if (iVar2 == -2) {
    if ((char)param_1[0xf2] != '\0') {
      *(uint *)(param_1 + 0x90) = uVar3;
      return 6;
    }
  }
  else {
    if (iVar2 == -1) {
      if ((char)param_1[0xf2] == '\0') {
        *param_4 = uVar3;
        return 0;
      }
      *(uint *)(param_1 + 0x90) = uVar3;
      return 5;
    }
    if (((iVar2 != 0xe) || (uVar3 = param_2, param_2 != uVar1)) || ((char)param_1[0xf2] != '\0')) {
      *(code **)(param_1 + 0x8c) = FUN_00906c60;
      iVar2 = FUN_00906c60(param_1,uVar3,uVar1,param_4);
      return iVar2;
    }
  }
  *param_4 = uVar3;
  return 0;
}

// FUN_009074d0 @ 0x009074d0 (SporeApp(V2).c:803212) [ci_lift, code_label, frame, vcall_unknown_this]
int FUN_009074d0_ghidra(int param_1, uint param_2, undefined4 param_3, undefined4 *param_4, int *param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00907968();
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  size_t _Size;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  byte bVar18;
  undefined2 uVar19;
  short *psVar20;
  short *psVar21;
  short sVar22;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  iVar6 = param_1;
  iVar16 = *(int *)(param_1 + 0x164);
  param_1 = 0;
  local_1c = 0;
  local_18 = (undefined4 *)FUN_00903dd0((ushort *)*param_4,0);
  if (local_18 == (undefined4 *)0x0) {
    puVar7 = (ushort *)FUN_00905410(iVar16 + 0x50);
    if (puVar7 == (ushort *)0x0) {
      return 1;
    }
    local_18 = (undefined4 *)FUN_00903dd0(puVar7,0x18);
    if (local_18 == (undefined4 *)0x0) {
      return 1;
    }
    if ((*(char *)(iVar6 + 0xec) != '\0') && (iVar8 = FUN_00904be0(local_18), iVar8 == 0)) {
      return 1;
    }
  }
  iVar8 = local_18[3];
  iVar9 = (**(code **)(param_2 + 0x28))
                    (param_2,param_3,*(undefined4 *)(iVar6 + 0x17c),*(undefined4 *)(iVar6 + 0x188));
  iVar3 = *(int *)(iVar6 + 0x17c);
  if (iVar3 < iVar9 + iVar8) {
    iVar10 = iVar9 + iVar8 + 0x10;
    *(int *)(iVar6 + 0x17c) = iVar10;
    iVar10 = (**(code **)(iVar6 + 0x10))(*(undefined4 *)(iVar6 + 0x188),iVar10 * 0x10);
    if (iVar10 == 0) {
      return 1;
    }
    *(int *)(iVar6 + 0x188) = iVar10;
    if (iVar3 < iVar9) {
      (**(code **)(param_2 + 0x28))(param_2,param_3,iVar9,iVar10);
    }
  }
  iVar3 = *(int *)(iVar6 + 0x188);
  iStack_28 = 0;
  if (0 < iVar9) {
    iStack_14 = 0;
    param_1 = 0;
    do {
      iVar10 = *(int *)(iStack_14 + *(int *)(iVar6 + 0x188));
      (**(code **)(param_2 + 0x20))(param_2,*(undefined4 *)(iStack_14 + *(int *)(iVar6 + 0x188)));
      piVar11 = FUN_00906680(iVar6,param_2,iVar10);
      if (piVar11 == (int *)0x0) {
        return 1;
      }
      if (*(short *)(*piVar11 + -2) != 0) {
        if (param_2 == *(uint *)(iVar6 + 0x90)) {
          *(undefined4 *)(iVar6 + 0x120) =
               *(undefined4 *)(iStack_28 * 0x10 + *(int *)(iVar6 + 0x188));
        }
        return 8;
      }
      *(undefined2 *)(*piVar11 + -2) = 1;
      *(int *)(iVar3 + param_1 * 4) = *piVar11;
      iVar24 = param_1 + 1;
      iVar10 = *(int *)(iVar6 + 0x188) + iStack_14;
      if (*(char *)(iVar10 + 0xc) == '\0') {
        if (((char)piVar11[2] != '\0') && (iVar12 = 0, 0 < iVar8)) {
          piVar13 = (int *)local_18[5];
          do {
            if (piVar11 == (int *)*piVar13) break;
            iVar12 = iVar12 + 1;
            piVar13 = piVar13 + 3;
          } while (iVar12 < iVar8);
        }
        iVar10 = FUN_00907000(*(void **)(iVar10 + 4),iVar6,param_2,iVar6 + 0x1a0);
        if (iVar10 != 0) {
          return iVar10;
        }
        *(undefined4 *)(iVar3 + iVar24 * 4) = *(undefined4 *)(iVar6 + 0x1b0);
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
      }
      else {
        iVar12 = FUN_009053b0(*(int *)(iVar10 + 4));
        iVar10 = 0;
        if (iVar12 != 0) {
          if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
             (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
            iVar10 = 0;
          }
          else {
            **(undefined2 **)(iVar6 + 0x1ac) = 0;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            iVar10 = *(int *)(iVar6 + 0x1b0);
          }
        }
        *(int *)(iVar3 + iVar24 * 4) = iVar10;
        if (iVar10 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
      }
      if ((int *)piVar11[1] == (int *)0x0) {
        param_1 = param_1 + 2;
      }
      else if (*(char *)((int)piVar11 + 9) == '\0') {
        param_1 = param_1 + 2;
        local_1c = local_1c + 1;
        *(undefined2 *)(*piVar11 + -2) = 2;
      }
      else {
        iVar10 = FUN_009037a0((int *)piVar11[1],(int)piVar11,*(short **)(iVar3 + iVar24 * 4),param_5
                             );
        if (iVar10 != 0) {
          return iVar10;
        }
      }
      iStack_14 = iStack_14 + 0x10;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < iVar9);
  }
  *(int *)(iVar6 + 0x180) = param_1;
  piVar11 = (int *)local_18[2];
  if ((piVar11 == (int *)0x0) || (*(short *)(*piVar11 + -2) == 0)) {
    *(undefined4 *)(iVar6 + 0x184) = 0xffffffff;
  }
  else {
    iVar9 = 0;
    if (0 < param_1) {
      do {
        if (*(int *)(iVar3 + iVar9 * 4) == *piVar11) {
          *(int *)(iVar6 + 0x184) = iVar9;
          break;
        }
        iVar9 = iVar9 + 2;
      } while (iVar9 < param_1);
    }
  }
  iStack_28 = 0;
  if (0 < iVar8) {
    iStack_14 = 0;
    do {
      piVar13 = (int *)(local_18[5] + iStack_14);
      piVar11 = (int *)*piVar13;
      if ((*(short *)(*piVar11 + -2) == 0) && ((short *)piVar13[2] != (short *)0x0)) {
        if ((int *)piVar11[1] == (int *)0x0) {
          uVar19 = 1;
        }
        else {
          if (*(char *)((int)piVar11 + 9) != '\0') {
            iVar9 = FUN_009037a0((int *)piVar11[1],(int)piVar11,(short *)piVar13[2],param_5);
            if (iVar9 != 0) {
              return iVar9;
            }
            goto LAB_009078ad;
          }
          local_1c = local_1c + 1;
          uVar19 = 2;
        }
        *(undefined2 *)(*piVar11 + -2) = uVar19;
        *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)*piVar13;
        *(int *)(iVar3 + (param_1 + 1) * 4) = piVar13[2];
        param_1 = param_1 + 2;
      }
LAB_009078ad: ;
      iStack_14 = iStack_14 + 0xc;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < iVar8);
  }
  *(undefined4 *)(iVar3 + param_1 * 4) = 0;
  iStack_28 = 0;
  if (local_1c == 0) {
joined_r0x00907c3f: ;
    for (; iStack_28 < param_1; iStack_28 = iStack_28 + 2) {
      *(undefined2 *)(*(int *)(iVar3 + iStack_28 * 4) + -2) = 0;
    }
    goto LAB_00907c55;
  }
  bVar18 = *(byte *)(iVar6 + 0x194);
  iVar8 = *(int *)(iVar6 + 400);
  iStack_14 = 1 << (bVar18 & 0x1f);
  if (local_1c * 2 >> (bVar18 & 0x1f) == 0) {
    if (iVar8 == 0) goto LAB_00907968;
  }
  else {
    do {
      bVar5 = bVar18 & 0x1f;
      bVar18 = bVar18 + 1;
    } while (local_1c >> bVar5 != 0);
    *(byte *)(iVar6 + 0x194) = bVar18;
    if (bVar18 < 3) {
      *(undefined1 *)(iVar6 + 0x194) = 3;
    }
    iStack_14 = 1 << (*(byte *)(iVar6 + 0x194) & 0x1f);
    iVar8 = (**(code **)(iVar6 + 0x10))(*(undefined4 *)(iVar6 + 0x18c),iStack_14 * 0xc);
    if (iVar8 == 0) {
      return 1;
    }
    *(int *)(iVar6 + 0x18c) = iVar8;
LAB_00907968: ;
    iVar8 = -1;
    if (iStack_14 != 0) {
      iVar9 = iStack_14 * 0xc;
      iVar10 = iStack_14;
      do {
        iVar10 = iVar10 + -1;
        iVar9 = iVar9 + -0xc;
        *(undefined4 *)(iVar9 + *(int *)(iVar6 + 0x18c)) = 0xffffffff;
      } while (iVar10 != 0);
    }
  }
  iVar8 = iVar8 + -1;
  *(int *)(iVar6 + 400) = iVar8;
  if (0 < param_1) {
    do {
      puVar7 = *(ushort **)(iVar3 + iStack_28 * 4);
      if (puVar7[-1] == 2) {
        local_20 = 0;
        puVar7[-1] = 0;
        iVar9 = FUN_00903dd0(puVar7,0);
        puVar23 = *(undefined4 **)(*(int *)(iVar9 + 4) + 4);
        if (puVar23 == (undefined4 *)0x0) {
          return 0x1b;
        }
        if (0 < (int)puVar23[5]) {
          iVar9 = 0;
          do {
            uVar1 = *(ushort *)(puVar23[4] + iVar9 * 2);
            if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
               (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
              return 1;
            }
            **(ushort **)(iVar6 + 0x1ac) = uVar1;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            local_20 = local_20 * 0xf4243 ^ (uint)uVar1;
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)puVar23[5]);
        }
        do {
          uVar1 = *puVar7;
          puVar7 = puVar7 + 1;
        } while (uVar1 != 0x3a);
        do {
          uVar1 = *puVar7;
          if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
             (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
            return 1;
          }
          **(ushort **)(iVar6 + 0x1ac) = *puVar7;
          *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
          uVar2 = *puVar7;
          local_20 = local_20 * 0xf4243 ^ (uint)uVar1;
          puVar7 = puVar7 + 1;
        } while (uVar2 != 0);
        iVar9 = *(int *)(iVar6 + 0x18c);
        uVar25 = iStack_14 - 1U & local_20;
        iVar24 = uVar25 * 0xc;
        bVar18 = 0;
        iVar10 = *(int *)(iVar24 + iVar9);
        while (iVar10 == iVar8) {
          if (local_20 == *(uint *)(iVar24 + 4 + iVar9)) {
            psVar20 = *(short **)(iVar6 + 0x1b0);
            sVar22 = *psVar20;
            psVar21 = *(short **)(iVar24 + 8 + iVar9);
            if (sVar22 == *psVar21) {
              iVar10 = (int)psVar21 - (int)psVar20;
              do {
                if (sVar22 == 0) {
                  return 8;
                }
                sVar22 = psVar20[1];
                psVar20 = psVar20 + 1;
              } while (sVar22 == *(short *)(iVar10 + (int)psVar20));
            }
            if (*psVar20 == 0) {
              return 8;
            }
          }
          if (bVar18 == 0) {
            bVar18 = (byte)((~(iStack_14 - 1U) & local_20) >> (*(char *)(iVar6 + 0x194) - 1U & 0x1f)
                           ) & (byte)(iStack_14 - 1U >> 2) | 1;
          }
          uVar15 = (uint)bVar18;
          if ((int)uVar25 < (int)uVar15) {
            iVar10 = iStack_14 - uVar15;
          }
          else {
            iVar10 = -uVar15;
          }
          uVar25 = uVar25 + iVar10;
          iVar24 = uVar25 * 0xc;
          iVar10 = *(int *)(iVar24 + *(int *)(iVar6 + 0x18c));
        }
        if (*(char *)(iVar6 + 0xed) != '\0') {
          *(undefined2 *)(*(int *)(iVar6 + 0x1ac) + -2) = *(undefined2 *)(iVar6 + 0x1d8);
          psVar20 = *(short **)*puVar23;
          do {
            if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
               (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
              return 1;
            }
            **(short **)(iVar6 + 0x1ac) = *psVar20;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            sVar22 = *psVar20;
            psVar20 = psVar20 + 1;
          } while (sVar22 != 0);
        }
        uVar14 = *(undefined4 *)(iVar6 + 0x1b0);
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
        *(undefined4 *)(iVar3 + iStack_28 * 4) = uVar14;
        iVar9 = uVar25 * 0xc;
        local_1c = local_1c + -1;
        *(int *)(iVar9 + *(int *)(iVar6 + 0x18c)) = iVar8;
        *(uint *)(*(int *)(iVar6 + 0x18c) + 4 + iVar9) = local_20;
        *(undefined4 *)(*(int *)(iVar6 + 0x18c) + 8 + iVar9) = uVar14;
        if (local_1c == 0) goto joined_r0x00907c3f;
      }
      else {
        puVar7[-1] = 0;
      }
      iStack_28 = iStack_28 + 2;
    } while (iStack_28 < param_1);
  }
LAB_00907c55: ;
  for (iVar8 = *param_5; iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
    *(undefined2 *)(**(int **)(iVar8 + 0xc) + -2) = 0;
  }
  if (*(char *)(iVar6 + 0xec) != '\0') {
    if (local_18[1] == 0) {
      puVar23 = *(undefined4 **)(iVar16 + 0x9c);
      if (puVar23 == (undefined4 *)0x0) {
        return 0;
      }
      psVar20 = (short *)*param_4;
    }
    else {
      puVar23 = *(undefined4 **)(local_18[1] + 4);
      if (puVar23 == (undefined4 *)0x0) {
        return 0x1b;
      }
      psVar20 = (short *)*param_4;
      do {
        sVar22 = *psVar20;
        psVar20 = psVar20 + 1;
      } while (sVar22 != 0x3a);
    }
    iVar16 = 0;
    param_1 = 0;
    if ((*(char *)(iVar6 + 0xed) != '\0') && (*(int *)*puVar23 != 0)) {
      psVar21 = *(short **)*puVar23;
      do {
        sVar22 = *psVar21;
        iVar16 = iVar16 + 1;
        psVar21 = psVar21 + 1;
        param_1 = iVar16;
      } while (sVar22 != 0);
    }
    param_4[1] = psVar20;
    param_4[4] = puVar23[5];
    param_4[2] = *(undefined4 *)*puVar23;
    param_4[5] = param_1;
    iVar16 = 0;
    do {
      psVar21 = psVar20 + iVar16;
      iVar16 = iVar16 + 1;
    } while (*psVar21 != 0);
    iVar8 = param_1 + iVar16 + puVar23[5];
    if ((int)puVar23[6] < iVar8) {
      iVar8 = iVar8 + 0x18;
      pvVar17 = (void *)(**(code **)(iVar6 + 0xc))(iVar8 * 2);
      if (pvVar17 == (void *)0x0) {
        return 1;
      }
      puVar23[6] = iVar8;
      memcpy(pvVar17,(void *)puVar23[4],puVar23[5] * 2);
      for (puVar4 = *(undefined4 **)(iVar6 + 0x16c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        if (puVar4[3] == puVar23[4]) {
          puVar4[3] = pvVar17;
        }
      }
      (**(code **)(iVar6 + 0x14))(puVar23[4]);
      puVar23[4] = pvVar17;
    }
    _Size = iVar16 * 2;
    pvVar17 = (void *)(puVar23[4] + puVar23[5] * 2);
    memcpy(pvVar17,psVar20,_Size);
    if (param_1 != 0) {
      if (*(short *)(iVar6 + 0x1d8) != 0) {
        *(short *)((int)pvVar17 + (_Size - 2)) = *(short *)(iVar6 + 0x1d8);
      }
      memcpy((void *)((int)pvVar17 + _Size),*(void **)*puVar23,param_1 * 2);
    }
    *param_4 = puVar23[4];
  }
  return 0;
}
#undef iStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14

// FUN_00907e10 @ 0x00907e10 (SporeApp(V2).c:803639) [vcall_this]
int FUN_00907e10(int param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3;
  uVar3 = param_2;
  *(uint *)(param_1 + 0x120) = param_2;
  iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    ((void *)(param_1 + 0x90), *(undefined4 **)(param_1 + 0x90),param_2,param_3,&param_2);
  *(uint *)(param_1 + 0x124) = param_2;
  uVar1 = uVar3;
  uVar2 = param_2;
  while (param_2 = uVar2, 0 < iVar5) {
    if (iVar5 == 0xc) {
      iVar5 = FUN_00905990(0,param_1,uVar1);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(int *)(param_1 + 0x1e0) != 2) {
        if (*(int *)(param_1 + 0x1e0) != 3) {
          *param_4 = param_2;
          *(code **)(param_1 + 0x118) = FUN_00906d60;
          iVar5 = FUN_00906d60(param_1,param_2,uVar4,(int *)param_4);
          return iVar5;
        }
        *param_4 = param_2;
        return 0;
      }
      return 0x23;
    }
    if (((iVar5 == 0xe) && (uVar2 == uVar4)) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = uVar2;
      return 0;
    }
    *(uint *)(param_1 + 0x120) = uVar2;
    iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      ((void *)(param_1 + 0x90), *(undefined4 **)(param_1 + 0x90),uVar2,uVar4,&param_2);
    *(uint *)(param_1 + 0x124) = param_2;
    uVar1 = uVar2;
    uVar2 = param_2;
  }
  if ((*(char *)(param_1 + 0x1e4) == '\0') && (iVar5 != 0)) {
    *param_4 = uVar3;
    return 0;
  }
  if (iVar5 == -2) {
    return 6;
  }
  if (iVar5 != -1) {
    if (iVar5 != 0) {
      iVar5 = FUN_00906030(param_1,*(int *)(param_1 + 0x90),uVar3,uVar4);
      return iVar5;
    }
    return 4;
  }
  return 5;
}

// FUN_00907f70 @ 0x00907f70 (SporeApp(V2).c:803704)
void FUN_00907f70(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x8c) = FUN_00907420;
    FUN_00907420(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_00908bb0 @ 0x00908bb0 (SporeApp(V2).c:804228)
int FUN_00908bb0(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00907fb0(param_1,0,*(void **)(param_1 + 0x48),param_2,param_3,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  if ((iVar1 == 0) && (uVar2 = FUN_009036b0((int)param_1), (char)uVar2 == '\0')) {
    return 1;
  }
  return iVar1;
}

// FUN_0090a400 @ 0x0090a400 (SporeApp(V2).c:805135) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0090a400_ghidra(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = param_3;
  pvVar1 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                    ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,param_3,&param_2);
  FUN_00908c00(param_1,*(undefined4 **)(param_1 + 0x48),pvVar1,pvVar2,iVar3,param_2,param_4,
               (uint)((char)param_1[0xf2] == '\0'));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0090a5e0 @ 0x0090a5e0 (SporeApp(V2).c:805153)
void FUN_0090a5e0(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x8c) = FUN_0090a400;
    FUN_0090a400(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_0090a620 @ 0x0090a620 (SporeApp(V2).c:805168) [vcall_this]
int FUN_0090a620(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  
  pvVar2 = param_3;
  pvVar4 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                    ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,param_3,&param_2);
  pvVar1 = param_2;
  if (iVar3 < 1) {
    if (((char)param_1[0xf2] == '\0') && (iVar3 != 0)) {
      *param_4 = (uint)pvVar4;
      return 0;
    }
    if (iVar3 == -2) {
      return 6;
    }
    if (iVar3 == -1) {
      return 5;
    }
    if (iVar3 == 0) {
      return 4;
    }
  }
  else if (iVar3 == 0xe) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                      ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,pvVar2,&param_2);
    pvVar4 = pvVar1;
  }
  *(code **)(param_1 + 0x8c) = FUN_0090a400;
  iVar3 = FUN_00908c00(param_1,*(undefined4 **)(param_1 + 0x48),pvVar4,pvVar2,iVar3,param_2,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  return iVar3;
}

// FUN_0090a6f0 @ 0x0090a6f0 (SporeApp(V2).c:805209) [ci_lift, regvars]
void FUN_0090a6f0_ghidra(void)
{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  unaff_ESI[0x46] = FUN_0090a5e0;
  XmlGetUtf16InternalEncoding(unaff_ESI + 0x40);
  if (unaff_EDI == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00905410((int)(unaff_ESI + 0x68));
  }
  unaff_ESI[0x3a] = uVar1;
  unaff_ESI[0x5a] = 0;
  FUN_00916f70(unaff_ESI + 0x25,unaff_ESI + 0x24,(char *)0x0);
  unaff_ESI[6] = unaff_ESI[2];
  unaff_ESI[7] = unaff_ESI[2];
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x23] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x57] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  unaff_ESI[0x55] = 0;
  *(undefined1 *)(unaff_ESI + 0x58) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x161) = 0;
  unaff_ESI[0x1d] = unaff_ESI;
  unaff_ESI[0x66] = 0;
  unaff_ESI[0x67] = 0;
  unaff_ESI[0x47] = 0;
  unaff_ESI[0x48] = 0;
  unaff_ESI[0x49] = 0;
  unaff_ESI[0x4a] = 0;
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x4e] = 0;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5d] = 0;
  unaff_ESI[0x60] = 0;
  unaff_ESI[0x3c] = 0;
  unaff_ESI[0x3f] = 0;
  unaff_ESI[0x3d] = 0;
  unaff_ESI[0x77] = 0;
  unaff_ESI[0x78] = 0;
  *(undefined1 *)(unaff_ESI + 0x7a) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x1e9) = 0;
  unaff_ESI[0x7b] = 0;
  *(undefined1 *)(unaff_ESI + 0x4d) = 1;
  return;
}

// FUN_0090a870 @ 0x0090a870 (SporeApp(V2).c:805291) [ci_lift, regvars, vcall_unknown_this]
uint FUN_0090a870_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint in_EAX;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1dc) == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x16c);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar4;
      *puVar4 = *(undefined4 *)(param_1 + 0x170);
      iVar3 = puVar4[0xb];
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        *(int *)(iVar3 + 4) = *(int *)(param_1 + 0x178);
        *(int *)(param_1 + 0x178) = iVar3;
        iVar3 = iVar2;
      }
      puVar4[0xb] = 0;
      *(undefined4 **)(param_1 + 0x170) = puVar4;
      puVar4 = puVar1;
    }
    iVar3 = *(int *)(param_1 + 300);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 8) = *(int *)(param_1 + 0x130);
      *(int *)(param_1 + 0x130) = iVar3;
      iVar3 = iVar2;
    }
    iVar3 = *(int *)(param_1 + 0x174);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = *(int *)(param_1 + 0x178);
      *(int *)(param_1 + 0x178) = iVar3;
      iVar3 = iVar2;
    }
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
    if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
      (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
    }
    FUN_009040f0((undefined4 *)(param_1 + 0x1a0));
    FUN_009040f0((undefined4 *)(param_1 + 0x1b8));
    FUN_0090a6f0();
    FUN_009050d0(param_1 + 0xc);
    uVar5 = FUN_00906890(param_1);
    return uVar5;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0090a990 @ 0x0090a990 (SporeApp(V2).c:805347)
void FUN_0090a990(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xb2) + 0x83) = 1;
    if (*(int *)(param_1 + 0x8a) != 0) {
      *(code **)(param_1 + 0x8c) = FUN_00907e10;
      FUN_00907e10((int)param_1,(uint)param_2,(uint)param_3,param_4);
      return;
    }
    *(code **)(param_1 + 0x8c) = FUN_0090a620;
    FUN_0090a620(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_0090a9f0 @ 0x0090a9f0 (SporeApp(V2).c:805368) [ci_lift, regvars, vcall_unknown_this]
void * FUN_0090a9f0_ghidra(int param_1, undefined2 *param_2, int param_3)
{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 *in_EAX;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  
  pcVar1 = ((code *)malloc);
  if (in_EAX == (undefined4 *)0x0) {
    pvVar4 = malloc(0x1f0);
    pcVar3 = ((code *)realloc);
    pcVar2 = ((code *)free);
    if (pvVar4 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar8 = (undefined4 *)((int)pvVar4 + 0xc);
    *puVar8 = pcVar1;
    *(code **)((int)pvVar4 + 0x10) = pcVar3;
    *(code **)((int)pvVar4 + 0x14) = pcVar2;
  }
  else {
    pvVar4 = (void *)(*(code *)*in_EAX)();
    if (pvVar4 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar8 = (undefined4 *)((int)pvVar4 + 0xc);
    *puVar8 = *in_EAX;
    *(undefined4 *)((int)pvVar4 + 0x10) = in_EAX[1];
    *(undefined4 *)((int)pvVar4 + 0x14) = in_EAX[2];
  }
  pcVar1 = (code *)*puVar8;
  *(undefined4 *)((int)pvVar4 + 8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x20) = 0;
  *(undefined4 *)((int)pvVar4 + 0x17c) = 0x10;
  iVar5 = (*pcVar1)(0x100);
  *(int *)((int)pvVar4 + 0x188) = iVar5;
  if (iVar5 == 0) {
    (**(code **)((int)pvVar4 + 0x14))(pvVar4);
    return (void *)0x0;
  }
  iVar5 = (*(code *)*puVar8)(0x800);
  *(int *)((int)pvVar4 + 0x2c) = iVar5;
  if (iVar5 == 0) {
    (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x188));
    (**(code **)((int)pvVar4 + 0x14))(pvVar4);
    return (void *)0x0;
  }
  *(int *)((int)pvVar4 + 0x30) = iVar5 + 0x800;
  if (param_3 == 0) {
    puVar6 = FUN_00904fe0();
    *(undefined4 **)((int)pvVar4 + 0x164) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x2c));
      (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x188));
      (**(code **)((int)pvVar4 + 0x14))(pvVar4);
      return (void *)0x0;
    }
  }
  else {
    *(int *)((int)pvVar4 + 0x164) = param_3;
  }
  *(undefined4 *)((int)pvVar4 + 0x178) = 0;
  *(undefined4 *)((int)pvVar4 + 0x170) = 0;
  *(undefined4 *)((int)pvVar4 + 0x130) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1d4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1d0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x7c) = 0;
  *(undefined4 *)((int)pvVar4 + 0xf8) = 0;
  *(undefined1 *)((int)pvVar4 + 0xec) = 0;
  *(undefined1 *)((int)pvVar4 + 0xed) = 0;
  *(undefined4 *)((int)pvVar4 + 0x18c) = 0;
  *(undefined4 *)((int)pvVar4 + 400) = 0;
  *(undefined1 *)((int)pvVar4 + 0x194) = 0;
  *(undefined2 *)((int)pvVar4 + 0x1d8) = 0x21;
  *(undefined4 **)((int)pvVar4 + 0x1b4) = puVar8;
  *(undefined4 *)((int)pvVar4 + 0x1a0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1a4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1b0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1ac) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
  *(undefined4 **)((int)pvVar4 + 0x1cc) = puVar8;
  *(undefined4 *)((int)pvVar4 + 0x1b8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1bc) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c0) = 0;
  FUN_0090a6f0();
  if ((param_1 != 0) && (*(int *)((int)pvVar4 + 0xe8) == 0)) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar4);
    return (void *)0x0;
  }
  if (param_2 == (undefined2 *)0x0) {
    ppuVar7 = FUN_00916f00();
    *(undefined ***)((int)pvVar4 + 0xe4) = ppuVar7;
    return pvVar4;
  }
  *(undefined1 *)((int)pvVar4 + 0xec) = 1;
  ppuVar7 = FUN_009170c0();
  *(undefined ***)((int)pvVar4 + 0xe4) = ppuVar7;
  *(undefined2 *)((int)pvVar4 + 0x1d8) = *param_2;
  return pvVar4;
}

// FUN_0090ac10 @ 0x0090ac10 (SporeApp(V2).c:805479) [frame]
int * FUN_0090ac10(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x68);
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
#define local_68 GHIDRA_FARR(undefined2, [2], 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_60 = param_1[0xf];
  local_64 = param_1[0xe];
  local_58 = param_1[0x11];
  local_5c = param_1[0x10];
  local_50 = param_1[0x13];
  local_54 = param_1[0x12];
  local_48 = param_1[0x17];
  local_4c = param_1[0x14];
  local_40 = param_1[0x19];
  local_44 = param_1[0x18];
  local_38 = param_1[0x1b];
  iVar6 = param_1[0xd];
  iVar2 = *param_1;
  local_3c = param_1[0x1a];
  local_30 = param_1[0x1e];
  local_34 = param_1[0x1c];
  local_28 = param_1[0x20];
  local_2c = param_1[0x1f];
  local_20 = param_1[0x22];
  local_24 = param_1[0x21];
  local_18 = param_1[0x56];
  local_1c = param_1[0x23];
  iVar3 = param_1[0x4d];
  local_14 = param_1[1];
  local_c = param_1[0x7b];
  local_10 = (int *)param_1[0x1d];
  local_4 = (undefined4 *)param_1[0x59];
  uVar1 = *(undefined1 *)((int)param_1 + 0xed);
  puVar4 = (undefined4 *)0x0;
  if (param_2 == 0) {
    puVar4 = local_4;
  }
  local_8 = param_1[0x45];
  if ((char)param_1[0x3b] == '\0') {
    puVar8 = (undefined2 *)0x0;
  }
  else {
    local_68[0] = (undefined2)param_1[0x76];
    puVar8 = local_68;
  }
  piVar5 = FUN_0090a9f0(param_3,puVar8,(int)puVar4);
  if (piVar5 != (int *)0x0) {
    piVar5[0xe] = local_64;
    piVar5[0xf] = local_60;
    piVar5[0x10] = local_5c;
    piVar5[0x11] = local_58;
    piVar5[0x12] = local_54;
    piVar5[0x13] = local_50;
    piVar5[0x14] = local_4c;
    piVar5[0x17] = local_48;
    piVar5[0x18] = local_44;
    piVar5[0x19] = local_40;
    piVar5[0x1a] = local_3c;
    piVar5[0x1b] = local_38;
    piVar5[0x1c] = local_34;
    piVar5[0x1e] = local_30;
    piVar5[0x1f] = local_2c;
    piVar5[0x20] = local_28;
    piVar5[0x21] = local_24;
    piVar5[0xd] = iVar6;
    piVar5[0x22] = local_20;
    piVar5[0x23] = local_1c;
    piVar5[0x56] = local_18;
    *piVar5 = iVar2;
    if (iVar2 == local_14) {
      piVar5[1] = iVar2;
    }
    else {
      piVar5[1] = (int)piVar5;
    }
    if (local_10 != param_1) {
      piVar5[0x1d] = (int)local_10;
    }
    piVar5[0x77] = (int)param_1;
    *(char *)(piVar5 + 0x4d) = (char)iVar3;
    *(undefined1 *)((int)piVar5 + 0xed) = uVar1;
    piVar5[0x7b] = local_c;
    piVar5[0x45] = local_8;
    if (param_2 == 0) {
      *(undefined1 *)(piVar5 + 0x7a) = 1;
      FUN_0090c510(piVar5 + 0x40);
      piVar5[0x46] = (int)FUN_0090a990;
      return piVar5;
    }
    iVar6 = FUN_00907070(piVar5[0x59],local_4,piVar5 + 3);
    if (iVar6 != 0) {
      uVar7 = FUN_00906890((int)piVar5);
      if ((char)uVar7 != '\0') {
        piVar5[0x46] = (int)FUN_00907f70;
        return piVar5;
      }
    }
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)piVar5);
  }
  return (int *)0x0;
}
#undef local_68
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
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0090aed0 @ 0x0090aed0 (SporeApp(V2).c:805616)
void * FUN_0090aed0(int param_1, undefined4 param_2, undefined2 *param_3)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = FUN_0090a9f0(param_1,param_3,0);
  if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0xec) != '\0')) {
    uVar2 = FUN_00906890((int)pvVar1);
    if ((char)uVar2 == '\0') {
      sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar1);
      return (void *)0x0;
    }
  }
  return pvVar1;
}

// FUN_0090af20 @ 0x0090af20 (SporeApp(V2).c:805635)
void * FUN_0090af20(int param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = FUN_0090a9f0(param_1,(undefined2 *)0x0,0);
  if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0xec) != '\0')) {
    uVar2 = FUN_00906890((int)pvVar1);
    if ((char)uVar2 == '\0') {
      sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar1);
      return (void *)0x0;
    }
  }
  return pvVar1;
}

// FUN_0090b310 @ 0x0090b310 (SporeApp(V2).c:805654) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b310_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b0a0();
  extern uint LAB_0090c100();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x21;
  }
  if (param_2 == 0x14) {
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"IMPLIED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c100;
      return 0x23;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"REQUIRED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c100;
      return 0x24;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"FIXED");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b0a0;
      return 0x21;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = &LAB_0090c100;
    return 0x25;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090b610 @ 0x0090b610 (SporeApp(V2).c:805696) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b610_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b1c0();
  extern uint LAB_0090c240();
  extern uint LAB_0090c3d0();
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x11) {
    puVar2 = &LAB_0090c240;
    if (param_1[4] == 0) {
      puVar2 = &LAB_0090c3d0;
    }
    *param_1 = puVar2;
    return 0xf;
  }
  if ((param_2 == 0x12) &&
     (iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"NDATA"), iVar1 != 0)) {
    *param_1 = &LAB_0090b1c0;
    return 0xb;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090b940 @ 0x0090b940 (SporeApp(V2).c:805728) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090b940_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  extern uint LAB_0090b210();
  extern uint LAB_0090b6a0();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b210;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b6a0;
      return 0xb;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = &LAB_0090b160;
    param_1[2] = 0xb;
    return 0xc;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090ba00 @ 0x0090ba00 (SporeApp(V2).c:805763) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090ba00_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b250();
  extern uint LAB_0090b6e0();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x11;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b250;
      return 0x11;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b6e0;
      return 0x11;
    }
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090bd20 @ 0x0090bd20 (SporeApp(V2).c:805793) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090bd20_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b460();
  extern uint LAB_0090b830();
  extern uint LAB_0090bb60();
  int iVar1;
  
  switch(param_2) {
  case 0xf: ;
    return 0x27;
  case 0x12: ;
  case 0x29: ;
    *param_1 = &LAB_0090b460;
    return 0x33;
  case 0x14: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"PCDATA");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090bb60;
      return 0x2b;
    }
    break;
  case 0x17: ;
    param_1[1] = 2;
    *param_1 = &LAB_0090b830;
    return 0x2c;
  case 0x1e: ;
    *param_1 = &LAB_0090b460;
    return 0x35;
  case 0x1f: ;
    *param_1 = &LAB_0090b460;
    return 0x34;
  case 0x20: ;
    *param_1 = &LAB_0090b460;
    return 0x36;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090be40 @ 0x0090be40 (SporeApp(V2).c:805837) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090be40_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  extern uint LAB_0090b900();
  extern uint LAB_0090bc50();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b900;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090bc50;
      return 0xb;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = &LAB_0090b160;
    param_1[2] = 0xb;
    return 0xc;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090bfd0 @ 0x0090bfd0 (SporeApp(V2).c:805872) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090bfd0_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090b160();
  int iVar1;
  
  if (param_2 == 0xf) {
    return 0x27;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"EMPTY");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b160;
      param_1[2] = 0x27;
      return 0x2a;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,&DAT_0143ad64);
    if (iVar1 != 0) {
      *param_1 = &LAB_0090b160;
      param_1[2] = 0x27;
      return 0x29;
    }
  }
  else if (param_2 == 0x17) {
    *param_1 = FUN_0090bd20;
    param_1[1] = 1;
    return 0x2c;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090c510 @ 0x0090c510 (SporeApp(V2).c:805909) [code_label]
void FUN_0090c510(undefined4 *param_1)
{
  extern uint LAB_0090c4e0();
  *param_1 = &LAB_0090c4e0;
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}

// FUN_0090c700 @ 0x0090c700 (SporeApp(V2).c:805920) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090c700_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090c6b0();
  int iVar1;
  
  switch(param_2) {
  case 0xb: ;
    return 0x37;
  case 0xd: ;
    return 0x38;
  case 0xe: ;
  case 0xf: ;
    return 0;
  case 0x10: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c6b0;
      return 3;
    }
    break;
  case 0x1d: ;
    *param_1 = FUN_00e31100;
    return 2;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// FUN_0090c7d0 @ 0x0090c7d0 (SporeApp(V2).c:805955) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090c7d0_ghidra(undefined4 *param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  extern uint LAB_0090c6b0();
  int iVar1;
  
  switch(param_2) {
  case 0xb: ;
    *param_1 = FUN_0090c700;
    return 0x37;
  case 0xc: ;
    *param_1 = FUN_0090c700;
    return 1;
  case 0xd: ;
    *param_1 = FUN_0090c700;
    return 0x38;
  case 0xe: ;
    return 0;
  case 0xf: ;
    *param_1 = FUN_0090c700;
    return 0;
  case 0x10: ;
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0090c6b0;
      return 3;
    }
    break;
  case 0x1d: ;
    *param_1 = FUN_00e31100;
    return 2;
  }
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = FUN_00e31100;
  return 0xffffffff;
}

// XmlGetUtf16InternalEncoding @ 0x0090c8d0 (SporeApp(V2).c:805997)
void XmlGetUtf16InternalEncoding(undefined4 *param_1)
{
  *param_1 = FUN_0090c7d0;
  param_1[4] = 1;
  param_1[3] = 0;
  param_1[5] = 0;
  return;
}

// FUN_0090cb20 @ 0x0090cb20 (SporeApp(V2).c:806009) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090cb20_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX != param_1) {
    if (*in_EAX != 0x2d) {
switchD_0090cb68_caseD_0: ;
      *param_2 = in_EAX;
      return 0;
    }
    in_EAX = in_EAX + 1;
    if (in_EAX != param_1) {
      iVar3 = (int)param_1 - (int)in_EAX;
      do {
        switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
        case 0: ;
        case 1: ;
        case 8: ;
          goto switchD_0090cb68_caseD_0;
        default: ;
          pbVar2 = in_EAX + 1;
          iVar3 = iVar3 + -1;
          break;
        case 5: ;
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x164))();
          if (iVar1 != 0) goto switchD_0090cb68_caseD_0;
          pbVar2 = in_EAX + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6: ;
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x168))();
          pbVar2 = in_EAX;
          if (iVar1 != 0) {
LAB_0090cc0c: ;
            *param_2 = pbVar2;
            return 0;
          }
          pbVar2 = in_EAX + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7: ;
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(unaff_EBX + 0x16c))();
          if (iVar1 != 0) {
            *param_2 = in_EAX;
            return 0;
          }
          pbVar2 = in_EAX + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b: ;
          pbVar2 = in_EAX + 1;
          iVar3 = iVar3 + -1;
          if (pbVar2 == param_1) {
            return 0xffffffff;
          }
          if (*pbVar2 == 0x2d) {
            pbVar2 = in_EAX + 2;
            if (pbVar2 == param_1) {
              return 0xffffffff;
            }
            if (*pbVar2 == 0x3e) {
              *param_2 = in_EAX + 3;
              return 0xd;
            }
            goto LAB_0090cc0c;
          }
        }
        in_EAX = pbVar2;
      } while (pbVar2 != param_1);
    }
  }
  return 0xffffffff;
}

// FUN_0090cc60 @ 0x0090cc60 (SporeApp(V2).c:806099) [ci_lift, regvars]
undefined4 FUN_0090cc60_ghidra(int param_1, byte *param_2)
{
  byte *in_EAX;
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX == param_2) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + param_1)) {
  case 0x14: ;
    *unaff_ESI = in_EAX + 1;
    return 0x21;
  default: ;
switchD_0090cc7c_caseD_15: ;
    *unaff_ESI = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    in_EAX = in_EAX + 1;
    if (in_EAX == param_2) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar1 = FUN_0090cb20(param_2,unaff_ESI);
    return uVar1;
  }
LAB_0090cca0: ;
  switch(*(undefined1 *)(*in_EAX + 0x4c + param_1)) {
  case 0x16: ;
  case 0x18: ;
    goto switchD_0090ccb7_caseD_16;
  case 0x1e: ;
    if (in_EAX + 1 == param_2) {
      return 0xffffffff;
    }
    switch(*(undefined1 *)(in_EAX[1] + 0x4c + param_1)) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_0090cc7c_caseD_15;
    }
  case 9: ;
  case 10: ;
  case 0x15: ;
    *unaff_ESI = in_EAX;
    return 0x10;
  }
  goto switchD_0090cc7c_caseD_15;
switchD_0090ccb7_caseD_16: ;
  in_EAX = in_EAX + 1;
  if (in_EAX == param_2) {
    return 0xffffffff;
  }
  goto LAB_0090cca0;
}

// FUN_0090cd70 @ 0x0090cd70 (SporeApp(V2).c:806161) [ci_lift, regvars]
undefined4 FUN_0090cd70_ghidra(char *param_1)
{
  bool bVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if (in_EAX - (int)param_1 == 3) {
    if (*param_1 == 'X') {
      bVar1 = true;
    }
    else if (*param_1 != 'x') {
      return 1;
    }
    if (param_1[1] == 'M') {
      bVar1 = true;
    }
    else if (param_1[1] != 'm') {
      return 1;
    }
    if (param_1[2] == 'L') {
      return 0;
    }
    if (param_1[2] == 'l') {
      if (bVar1) {
        return 0;
      }
      *unaff_ESI = 0xc;
    }
  }
  return 1;
}

// FUN_0090cdd0 @ 0x0090cdd0 (SporeApp(V2).c:806198) [ci_lift, regvars, vcall_unknown_this]
byte * FUN_0090cdd0_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (in_EAX == param_1) {
    return (byte *)0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar2 == 0) goto switchD_0090cdfd_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  default: ;
switchD_0090cdfd_caseD_8: ;
    *param_2 = in_EAX;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  if (pbVar3 != param_1) {
    iVar2 = (int)param_1 - (int)pbVar3;
    do {
      pbVar4 = pbVar3;
      switch(*(undefined1 *)(*pbVar3 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar2 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) goto switchD_0090cf68_caseD_0;
        pbVar3 = pbVar3 + 2;
        iVar2 = iVar2 + -2;
        break;
      case 6: ;
        if (iVar2 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090ce9d_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar2 = iVar2 + -3;
        break;
      case 7: ;
        if (iVar2 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090ce9d_caseD_1d;
        pbVar3 = pbVar3 + 4;
        iVar2 = iVar2 + -4;
        break;
      default: ;
        goto switchD_0090ce9d_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_0090cd70((char *)in_EAX);
        if (iVar2 == 0) goto switchD_0090cf68_caseD_0;
        pbVar4 = pbVar3 + 1;
        if (pbVar4 == param_1) {
          return (byte *)0xffffffff;
        }
        iVar2 = (int)param_1 - (int)pbVar4;
        goto LAB_0090cf50;
      case 0xf: ;
        iVar2 = FUN_0090cd70((char *)in_EAX);
        if (iVar2 == 0) goto switchD_0090ce9d_caseD_1d;
        pbVar4 = pbVar3 + 1;
        if (pbVar4 == param_1) {
          return (byte *)0xffffffff;
        }
        if (*pbVar4 == 0x3e) {
          *param_2 = pbVar3 + 2;
          return in_EAX;
        }
        goto switchD_0090ce9d_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar3 = pbVar3 + 1;
        iVar2 = iVar2 + -1;
        break;
      case 0x1d: ;
        goto switchD_0090ce9d_caseD_1d;
      }
    } while (pbVar3 != param_1);
  }
  return (byte *)0xffffffff;
LAB_0090cf50: ;
  switch(*(undefined1 *)(*pbVar4 + 0x4c + unaff_EBX)) {
  case 0: ;
  case 1: ;
  case 8: ;
switchD_0090cf68_caseD_0: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  default: ;
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
    break;
  case 5: ;
    if (iVar2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x164))();
    if (iVar1 != 0) goto switchD_0090cf68_caseD_0;
    pbVar3 = pbVar4 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x168))();
    if (iVar1 != 0) {
switchD_0090ce9d_caseD_8: ;
      *param_2 = pbVar4;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar1 = (**(code **)(unaff_EBX + 0x16c))();
    if (iVar1 != 0) {
switchD_0090ce9d_caseD_1d: ;
      *param_2 = pbVar4;
      return (byte *)0x0;
    }
    pbVar3 = pbVar4 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + -1;
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
    if (*pbVar3 == 0x3e) {
      *param_2 = pbVar4 + 2;
      return in_EAX;
    }
  }
  pbVar4 = pbVar3;
  if (pbVar3 == param_1) {
    return (byte *)0xffffffff;
  }
  goto LAB_0090cf50;
}

// FUN_0090d100 @ 0x0090d100 (SporeApp(V2).c:806382) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_0090d100_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090d1f8();
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_2 == param_3) {
    return 0xfffffffc;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 0: ;
  case 1: ;
  case 8: ;
    *param_4 = param_2;
    return 0;
  default: ;
    pbVar2 = param_2 + 1;
    break;
  case 4: ;
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*pbVar2 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return 0xffffffff;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x28;
      }
      pbVar2 = param_2 + 1;
    }
    break;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x164))(param_1,param_2);
    if (iVar3 != 0) {
LAB_0090d1f8: ;
      *param_4 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x168))(param_1,param_2);
    if (iVar3 != 0) goto LAB_0090d1f8;
    pbVar2 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
    if (iVar3 != 0) goto LAB_0090d1f8;
    pbVar2 = param_2 + 4;
    break;
  case 9: ;
    pbVar2 = param_2 + 1;
    if (pbVar2 == param_3) {
      return 0xffffffff;
    }
    if (*(char *)(*pbVar2 + 0x4c + param_1) == '\n') {
      pbVar2 = param_2 + 2;
    }
    *param_4 = pbVar2;
    return 7;
  case 10: ;
    *param_4 = param_2 + 1;
    return 7;
  }
  if (pbVar2 != param_3) {
    iVar3 = (int)param_3 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + param_1)) {
      case 0: ;
      case 1: ;
      case 4: ;
      case 8: ;
      case 9: ;
      case 10: ;
switchD_0090d237_caseD_0: ;
        *param_4 = pbVar2;
        return 6;
      default: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5: ;
        if ((iVar3 < 2) || (iVar1 = (**(code **)(param_1 + 0x164))(param_1,pbVar2), iVar1 != 0))
        goto switchD_0090d237_caseD_0;
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if ((iVar3 < 3) || (iVar1 = (**(code **)(param_1 + 0x168))(param_1,pbVar2), iVar1 != 0))
        goto LAB_0090d29e;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if ((iVar3 < 4) || (iVar1 = (**(code **)(param_1 + 0x16c))(param_1,pbVar2), iVar1 != 0)) {
          *param_4 = pbVar2;
          return 6;
        }
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
      }
    } while (pbVar2 != param_3);
  }
LAB_0090d29e: ;
  *param_4 = pbVar2;
  return 6;
}

// FUN_0090d320 @ 0x0090d320 (SporeApp(V2).c:806505) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090d320_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090d34d_caseD_1d;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
    *param_2 = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
    break;
  case 0x1d: ;
switchD_0090d34d_caseD_1d: ;
    *param_2 = in_EAX;
    return 0;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) goto switchD_0090d498_caseD_c;
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090d3ed_caseD_8;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090d3ed_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 9: ;
      case 10: ;
      case 0x15: ;
        pbVar2 = pbVar2 + 1;
        if (pbVar2 == param_1) {
          return 0xffffffff;
        }
        do {
          switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
          case 9: ;
          case 10: ;
          case 0x15: ;
            pbVar2 = pbVar2 + 1;
            if (pbVar2 == param_1) {
              return 0xffffffff;
            }
            break;
          case 0xb: ;
            *param_2 = pbVar2 + 1;
            return 5;
          default: ;
switchD_0090d498_caseD_c: ;
            *param_2 = pbVar2;
            return 0;
          }
        } while( true );
      case 0xb: ;
        *param_2 = pbVar2 + 1;
        return 5;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffff;
}

// FUN_0090d580 @ 0x0090d580 (SporeApp(V2).c:806637) [ci_lift, regvars]
undefined4 FUN_0090d580_ghidra(undefined4 param_1, int param_2)
{
  char cVar1;
  byte *in_EAX;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (in_EAX != unaff_ESI) {
    cVar1 = *(char *)(*in_EAX + 0x4c + param_2);
    while( true ) {
      if (1 < (byte)(cVar1 - 0x18U)) {
        *unaff_EDI = in_EAX;
        return 0;
      }
      in_EAX = in_EAX + 1;
      if (in_EAX == unaff_ESI) break;
      cVar1 = *(char *)(*in_EAX + 0x4c + param_2);
      if (cVar1 == '\x12') {
        *unaff_EDI = in_EAX + 1;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_0090d5d0 @ 0x0090d5d0 (SporeApp(V2).c:806666) [ci_lift, regvars]
undefined4 FUN_0090d5d0_ghidra(undefined4 *param_1, int param_2, byte *param_3)
{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *in_EAX;
  undefined4 uVar4;
  
  if (in_EAX != param_3) {
    bVar1 = *in_EAX;
    if (bVar1 == 0x78) {
      uVar4 = FUN_0090d580(CONCAT31((int3)((uint)param_1 >> 8),bVar1),param_2);
      return uVar4;
    }
    cVar2 = *(char *)(bVar1 + 0x4c + param_2);
    while( true ) {
      pbVar3 = in_EAX;
      if (cVar2 != '\x19') {
        *param_1 = pbVar3;
        return 0;
      }
      in_EAX = pbVar3 + 1;
      if (in_EAX == param_3) break;
      cVar2 = *(char *)(*in_EAX + 0x4c + param_2);
      if (cVar2 == '\x12') {
        *param_1 = pbVar3 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_0090d630 @ 0x0090d630 (SporeApp(V2).c:806702) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090d630_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  byte *pbVar3;
  int iVar4;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  default: ;
switchD_0090d659_caseD_8: ;
    *param_2 = in_EAX;
    return 0;
  case 0x13: ;
    uVar2 = FUN_0090d5d0(param_2,unaff_EBX,param_1);
    return uVar2;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  if (pbVar3 != param_1) {
    iVar4 = (int)param_1 - (int)pbVar3;
    do {
      switch(*(undefined1 *)(*pbVar3 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar4 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar3;
          return 0;
        }
        pbVar3 = pbVar3 + 2;
        iVar4 = iVar4 + -2;
        break;
      case 6: ;
        if (iVar4 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090d6fb_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar4 = iVar4 + -3;
        break;
      case 7: ;
        if (iVar4 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090d6fb_caseD_1d;
        pbVar3 = pbVar3 + 4;
        iVar4 = iVar4 + -4;
        break;
      default: ;
switchD_0090d6fb_caseD_8: ;
        *param_2 = pbVar3;
        return 0;
      case 0x12: ;
        *param_2 = pbVar3 + 1;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar3 = pbVar3 + 1;
        iVar4 = iVar4 + -1;
        break;
      case 0x1d: ;
switchD_0090d6fb_caseD_1d: ;
        *param_2 = pbVar3;
        return 0;
      }
    } while (pbVar3 != param_1);
  }
  return 0xffffffff;
}

// FUN_0090d830 @ 0x0090d830 (SporeApp(V2).c:806812) [ci_lift, code_label, regvars, vcall_unknown_this]
int FUN_0090d830_ghidra(byte *param_1, byte *param_2, undefined4 *param_3)
{
  extern uint LAB_0090dbae();
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int in_EAX;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar3 = param_2;
  param_2 = (byte *)0x0;
  pbVar7 = param_1;
  if (param_1 == pbVar3) {
    return -1;
  }
LAB_0090d864: ;
  puVar4 = param_3;
  pbVar6 = pbVar7;
  switch(*(undefined1 *)(*pbVar7 + 0x4c + in_EAX)) {
  case 5: ;
    if ((int)pbVar3 - (int)pbVar7 < 2) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x14c))();
    if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
    pbVar7 = pbVar7 + 2;
    break;
  case 6: ;
    if ((int)pbVar3 - (int)pbVar7 < 3) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x150))();
    if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
    pbVar7 = pbVar7 + 3;
    break;
  case 7: ;
    if ((int)pbVar3 - (int)pbVar7 < 4) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x154))();
joined_r0x0090d9ab: ;
    if (iVar5 == 0) {
      *puVar4 = pbVar6;
      return 0;
    }
LAB_0090dbae: ;
    pbVar7 = pbVar6 + 4;
    break;
  default: ;
switchD_0090d87f_caseD_8: ;
    *puVar4 = pbVar6;
    return 0;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      pbVar7 = pbVar7 + 1;
      if (pbVar7 == pbVar3) {
        return -1;
      }
      bVar1 = *(byte *)(*pbVar7 + 0x4c + in_EAX);
      if (bVar1 == 0xe) break;
      pbVar6 = pbVar7;
      if ((bVar1 < 9) || ((10 < bVar1 && (bVar1 != 0x15)))) goto switchD_0090d87f_caseD_8;
    }
  case 0xe: ;
    param_1 = pbVar7;
    param_2 = (byte *)0x0;
    while( true ) {
      param_1 = param_1 + 1;
      if (param_1 == pbVar3) {
        return -1;
      }
      bVar1 = *(byte *)(*param_1 + 0x4c + in_EAX);
      if ((bVar1 == 0xc) || (bVar1 == 0xd)) break;
      if ((bVar1 < 9) || ((10 < bVar1 && (bVar1 != 0x15)))) {
        *param_3 = param_1;
        return 0;
      }
    }
switchD_0090da4d_caseD_4: ;
    param_1 = param_1 + 1;
    do {
      pbVar6 = param_1;
      if (param_1 == pbVar3) {
        return -1;
      }
      bVar2 = *(byte *)(*param_1 + 0x4c + in_EAX);
      if (bVar2 == bVar1) {
        pbVar6 = param_1 + 1;
        if (pbVar6 == pbVar3) {
          return -1;
        }
        pbVar8 = pbVar6;
        switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
        case 9: ;
        case 10: ;
        case 0x15: ;
          goto switchD_0090db12_caseD_9;
        case 0xb: ;
          goto switchD_0090db12_caseD_b;
        default: ;
          goto switchD_0090db12_caseD_c;
        case 0x11: ;
          goto switchD_0090db12_caseD_11;
        }
      }
      switch(bVar2) {
      case 0: ;
      case 1: ;
      case 8: ;
        goto switchD_0090da4d_caseD_0;
      case 2: ;
        goto switchD_0090da4d_caseD_2;
      case 3: ;
        iVar5 = FUN_0090d630(pbVar3,&param_1);
        if (iVar5 < 1) {
          if (iVar5 == 0) {
            *param_3 = param_1;
            return 0;
          }
          return iVar5;
        }
        break;
      default: ;
        goto switchD_0090da4d_caseD_4;
      case 5: ;
        if ((int)pbVar3 - (int)param_1 < 2) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x164))();
        if (iVar5 != 0) goto switchD_0090da4d_caseD_0;
        param_1 = pbVar6 + 2;
        break;
      case 6: ;
        if ((int)pbVar3 - (int)param_1 < 3) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x168))();
        if (iVar5 != 0) goto switchD_0090da4d_caseD_2;
        param_1 = pbVar6 + 3;
        break;
      case 7: ;
        if ((int)pbVar3 - (int)param_1 < 4) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x16c))();
        if (iVar5 != 0) goto switchD_0090db12_caseD_c;
        param_1 = pbVar6 + 4;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
switchD_0090d87f_caseD_16: ;
    pbVar7 = pbVar6 + 1;
    break;
  case 0x17: ;
    if (param_2 != (byte *)0x0) goto switchD_0090d87f_caseD_8;
    pbVar6 = pbVar7 + 1;
    param_2 = &DAT_00000001;
    if (pbVar6 == pbVar3) {
      return -1;
    }
    switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
    case 5: ;
      if ((int)pbVar3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x158))();
      if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
      pbVar7 = pbVar7 + 3;
      break;
    case 6: ;
      if ((int)pbVar3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x15c))();
      if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
      pbVar7 = pbVar7 + 4;
      break;
    case 7: ;
      if ((int)pbVar3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x160))();
      goto joined_r0x0090d9ab;
    default: ;
      goto switchD_0090d87f_caseD_8;
    case 0x16: ;
    case 0x18: ;
      goto switchD_0090d87f_caseD_16;
    }
  }
  goto LAB_0090dbb1;
  do {
    pbVar8 = pbVar6;
    switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
    case 5: ;
      goto switchD_0090db44_caseD_5;
    case 6: ;
      if ((int)pbVar3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x15c))();
      if (iVar5 == 0) goto switchD_0090db12_caseD_c;
      pbVar7 = pbVar7 + 4;
      goto LAB_0090dbb1;
    case 7: ;
      if ((int)pbVar3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x160))();
      if (iVar5 != 0) goto LAB_0090dbae;
      goto switchD_0090da4d_caseD_0;
    default: ;
      goto switchD_0090da4d_caseD_2;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_0090db12_caseD_9: ;
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      if (pbVar6 == pbVar3) {
        return -1;
      }
      break;
    case 0xb: ;
      goto switchD_0090db12_caseD_b;
    case 0x11: ;
      goto switchD_0090db12_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_0090d87f_caseD_16;
    case 0x1d: ;
      goto switchD_0090da4d_caseD_0;
    }
  } while( true );
switchD_0090db44_caseD_5: ;
  if ((int)pbVar3 - (int)pbVar6 < 2) {
    return -2;
  }
  iVar5 = (**(code **)(in_EAX + 0x158))();
  if (iVar5 == 0) {
switchD_0090da4d_caseD_2: ;
    *param_3 = pbVar6;
    return 0;
  }
  pbVar7 = pbVar7 + 3;
LAB_0090dbb1: ;
  if (pbVar7 == pbVar3) {
    return -1;
  }
  goto LAB_0090d864;
switchD_0090db12_caseD_b: ;
  *param_3 = pbVar6 + 1;
  return 1;
switchD_0090da4d_caseD_0: ;
  *param_3 = pbVar6;
  return 0;
switchD_0090db12_caseD_11: ;
  pbVar6 = pbVar8 + 1;
  if (pbVar6 == pbVar3) {
    return -1;
  }
  if (*pbVar6 == 0x3e) {
    *param_3 = pbVar8 + 2;
    return 3;
  }
switchD_0090db12_caseD_c: ;
  *param_3 = pbVar6;
  return 0;
}

// FUN_0090dd30 @ 0x0090dd30 (SporeApp(V2).c:807094) [ci_lift, code_label, regvars, vcall_unknown_this]
byte * FUN_0090dd30_ghidra(void *this, byte *param_1, undefined4 *param_2)
{
  extern uint LAB_0090df38();
  extern uint LAB_0090df4e();
  char cVar1;
  bool bVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  if (in_EAX == param_1) {
    return (byte *)0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + (int)this)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x158))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x15c))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x160))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  case 0xf: ;
    pbVar3 = FUN_0090cdd0(param_1,param_2);
    return pbVar3;
  case 0x10: ;
    pbVar3 = in_EAX + 1;
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
    cVar1 = *(char *)(*pbVar3 + 0x4c + (int)this);
    if (cVar1 == '\x14') {
      pbVar3 = in_EAX + 2;
      if ((int)param_1 - (int)pbVar3 < 6) {
        return (byte *)0xffffffff;
      }
      iVar6 = 0;
      do {
        if (*pbVar3 != (&DAT_0143b528)[iVar6]) {
          *param_2 = pbVar3;
          return (byte *)0x0;
        }
        iVar6 = iVar6 + 1;
        pbVar3 = pbVar3 + 1;
      } while (iVar6 < 6);
      *param_2 = pbVar3;
      return &DAT_00000008;
    }
    in_EAX = pbVar3;
    if (cVar1 == '\x1b') {
      pbVar3 = (byte *)FUN_0090cb20(param_1,param_2);
      return pbVar3;
    }
  default: ;
switchD_0090dd67_caseD_8: ;
    *param_2 = in_EAX;
    return (byte *)0x0;
  case 0x11: ;
    pbVar3 = (byte *)FUN_0090d320(param_1,param_2);
    return pbVar3;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  bVar2 = false;
  if (pbVar3 == param_1) {
    return (byte *)0xffffffff;
  }
  iVar6 = (int)param_1 - (int)pbVar3;
  do {
    pbVar4 = pbVar3;
    iVar7 = iVar6;
    pbVar5 = pbVar3;
    switch(*(undefined1 *)(*pbVar3 + 0x4c + (int)this)) {
    case 5: ;
      if (iVar6 < 2) {
        return (byte *)0xfffffffe;
      }
      iVar7 = (**(code **)((int)this + 0x14c))(this,pbVar3);
      if (iVar7 == 0) goto LAB_0090df4e;
      pbVar3 = pbVar3 + 2;
      iVar6 = iVar6 + -2;
      break;
    case 6: ;
      if (iVar6 < 3) {
        return (byte *)0xfffffffe;
      }
      iVar7 = (**(code **)((int)this + 0x150))(this,pbVar3);
      if (iVar7 == 0) goto switchD_0090decf_caseD_1d;
      pbVar3 = pbVar3 + 3;
      iVar6 = iVar6 + -3;
      break;
    case 7: ;
      if (iVar6 < 4) {
        return (byte *)0xfffffffe;
      }
      iVar6 = (**(code **)((int)this + 0x154))(this,pbVar3);
      if (iVar6 == 0) goto switchD_0090de17_caseD_8;
LAB_0090df38: ;
      pbVar3 = pbVar4 + 4;
      iVar6 = iVar7 + -4;
      break;
    default: ;
      goto switchD_0090de17_caseD_8;
    case 9: ;
    case 10: ;
    case 0x15: ;
      pbVar4 = pbVar3 + 1;
      if (pbVar4 == param_1) {
        return (byte *)0xffffffff;
      }
      goto LAB_0090df71;
    case 0xb: ;
      goto switchD_0090de17_caseD_b;
    case 0x11: ;
      goto switchD_0090de17_caseD_11;
    case 0x16: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1a: ;
    case 0x1b: ;
switchD_0090de17_caseD_16: ;
      pbVar3 = pbVar4 + 1;
      iVar6 = iVar7 + -1;
      break;
    case 0x17: ;
      if (bVar2) goto LAB_0090df4e;
      pbVar4 = pbVar3 + 1;
      iVar7 = iVar6 + -1;
      bVar2 = true;
      if (pbVar4 == param_1) {
        return (byte *)0xffffffff;
      }
      switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)this)) {
      case 5: ;
        if (iVar7 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar7 = (**(code **)((int)this + 0x158))(this,pbVar4);
        if (iVar7 == 0) goto switchD_0090de17_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar6 = iVar6 + -3;
        break;
      case 6: ;
        if (iVar7 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar7 = (**(code **)((int)this + 0x15c))(this,pbVar4);
        pbVar5 = pbVar4;
        if (iVar7 == 0) goto LAB_0090df4e;
        pbVar3 = pbVar3 + 4;
        iVar6 = iVar6 + -4;
        break;
      case 7: ;
        if (iVar7 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)((int)this + 0x160))(this,pbVar4);
        if (iVar6 != 0) goto LAB_0090df38;
        goto switchD_0090decf_caseD_1d;
      default: ;
        goto switchD_0090de17_caseD_8;
      case 0x16: ;
      case 0x18: ;
        goto switchD_0090de17_caseD_16;
      case 0x1d: ;
        goto switchD_0090decf_caseD_1d;
      }
    }
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
  } while( true );
switchD_0090df88_caseD_9: ;
  pbVar4 = pbVar4 + 1;
  if (pbVar4 == param_1) {
    return (byte *)0xffffffff;
  }
LAB_0090df71: ;
  switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)this)) {
  case 5: ;
    if ((int)param_1 - (int)pbVar4 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x158))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)pbVar4 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x15c))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)pbVar4 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x160))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 4;
    break;
  default: ;
switchD_0090decf_caseD_1d: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_0090df88_caseD_9;
  case 0xb: ;
switchD_0090de17_caseD_b: ;
    *param_2 = pbVar4 + 1;
    return (byte *)0x2;
  case 0x11: ;
switchD_0090de17_caseD_11: ;
    pbVar5 = pbVar4 + 1;
    if (pbVar5 == param_1) {
      return (byte *)0xffffffff;
    }
    if (*pbVar5 == 0x3e) {
      *param_2 = pbVar4 + 2;
      return &DAT_00000004;
    }
LAB_0090df4e: ;
    *param_2 = pbVar5;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
    pbVar4 = pbVar4 + 1;
    break;
  case 0x1d: ;
switchD_0090de17_caseD_8: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  }
  pbVar3 = (byte *)FUN_0090d830(pbVar4,param_1,param_2);
  return pbVar3;
}

// FUN_0090e1f0 @ 0x0090e1f0 (SporeApp(V2).c:807356) [ci_lift, code_label, vcall_unknown_this]
byte * FUN_0090e1f0_ghidra(void *param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090e29a();
  extern uint LAB_0090e30c();
  extern uint LAB_0090e400();
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 == param_3) {
    return (byte *)0xfffffffc;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + (int)param_1)) {
  case 0: ;
  case 1: ;
  case 8: ;
    *param_4 = param_2;
    return (byte *)0x0;
  case 2: ;
    pbVar4 = FUN_0090dd30(param_1,param_3,param_4);
    return pbVar4;
  case 3: ;
    pbVar4 = (byte *)FUN_0090d630(param_3,param_4);
    return pbVar4;
  case 4: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
LAB_0090e29a: ;
      return &DAT_fffffffb;
    }
    if (*pbVar4 == 0x5d) {
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) goto LAB_0090e29a;
      if (*pbVar4 == 0x3e) goto LAB_0090e30c;
      pbVar4 = param_2 + 1;
    }
    break;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x164))(param_1,param_2);
    if (iVar5 != 0) {
LAB_0090e30c: ;
      *param_4 = pbVar4;
      return (byte *)0x0;
    }
    pbVar4 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x168))(param_1,param_2);
    if (iVar5 != 0) goto LAB_0090e30c;
    pbVar4 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar5 = (**(code **)((int)param_1 + 0x16c))(param_1,param_2);
    if (iVar5 != 0) goto LAB_0090e30c;
    pbVar4 = param_2 + 4;
    break;
  case 9: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xfffffffd;
    }
    if (*(char *)(*pbVar4 + 0x4c + (int)param_1) == '\n') {
      pbVar4 = param_2 + 2;
    }
    *param_4 = pbVar4;
    return &DAT_00000007;
  case 10: ;
    *param_4 = param_2 + 1;
    return &DAT_00000007;
  default: ;
    pbVar4 = param_2 + 1;
  }
  if (pbVar4 != param_3) {
    pbVar2 = pbVar4 + 2;
    pbVar3 = pbVar4 + 1;
    iVar5 = (int)param_3 - (int)pbVar4;
    do {
      switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)param_1)) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 8: ;
      case 9: ;
      case 10: ;
switchD_0090e35c_caseD_0: ;
        *param_4 = pbVar4;
        return (byte *)0x6;
      case 4: ;
        if (pbVar3 == param_3) goto switchD_0090e35c_caseD_0;
        if (*pbVar3 == 0x5d) {
          if (pbVar2 == param_3) goto switchD_0090e35c_caseD_0;
          if (*pbVar2 == 0x3e) {
            *param_4 = pbVar4 + 2;
            return (byte *)0x0;
          }
        }
      default: ;
        pbVar4 = pbVar4 + 1;
        iVar5 = iVar5 + -1;
        pbVar3 = pbVar3 + 1;
        pbVar2 = pbVar2 + 1;
        break;
      case 5: ;
        if ((iVar5 < 2) || (iVar1 = (**(code **)((int)param_1 + 0x164))(param_1,pbVar4), iVar1 != 0)
           ) {
          *param_4 = pbVar4;
          return (byte *)0x6;
        }
        pbVar4 = pbVar4 + 2;
        iVar5 = iVar5 + -2;
        pbVar3 = pbVar3 + 2;
        pbVar2 = pbVar2 + 2;
        break;
      case 6: ;
        if ((iVar5 < 3) || (iVar1 = (**(code **)((int)param_1 + 0x168))(param_1,pbVar4), iVar1 != 0)
           ) goto switchD_0090e35c_caseD_0;
        pbVar4 = pbVar4 + 3;
        iVar5 = iVar5 + -3;
        pbVar3 = pbVar3 + 3;
        pbVar2 = pbVar2 + 3;
        break;
      case 7: ;
        if ((iVar5 < 4) || (iVar1 = (**(code **)((int)param_1 + 0x16c))(param_1,pbVar4), iVar1 != 0)
           ) goto LAB_0090e400;
        pbVar4 = pbVar4 + 4;
        iVar5 = iVar5 + -4;
        pbVar3 = pbVar3 + 4;
        pbVar2 = pbVar2 + 4;
      }
    } while (pbVar4 != param_3);
  }
LAB_0090e400: ;
  *param_4 = pbVar4;
  return (byte *)0x6;
}

// FUN_0090e490 @ 0x0090e490 (SporeApp(V2).c:807505) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e490_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffea;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090e4bf_caseD_1d;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
    *param_2 = in_EAX;
    return 0;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *param_2 = in_EAX;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
    break;
  case 0x1d: ;
switchD_0090e4bf_caseD_1d: ;
    *param_2 = in_EAX;
    return 0;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090e55f_caseD_8;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090e55f_caseD_1d;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090e55f_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 0x12: ;
        *param_2 = pbVar2 + 1;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 0x1d: ;
switchD_0090e55f_caseD_1d: ;
        *param_2 = pbVar2;
        return 0;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffff;
}

// FUN_0090e6a0 @ 0x0090e6a0 (SporeApp(V2).c:807621) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e6a0_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
switchD_0090e6c9_caseD_8: ;
    *param_2 = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090e76b_caseD_8;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090e76b_caseD_1d;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090e76b_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *param_2 = pbVar2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 0x1d: ;
switchD_0090e76b_caseD_1d: ;
        *param_2 = pbVar2;
        return 0;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffec;
}

// FUN_0090e890 @ 0x0090e890 (SporeApp(V2).c:807733) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e890_ghidra(uint param_1, byte *param_2, undefined4 *param_3)
{
  byte *in_EAX;
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  if (in_EAX != param_2) {
    iVar3 = (int)param_2 - (int)in_EAX;
    do {
      uVar1 = (uint)*(byte *)(*in_EAX + 0x4c + unaff_EBX);
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
switchD_0090e8b9_caseD_0: ;
        *param_3 = in_EAX;
        return 0;
      default: ;
        in_EAX = in_EAX + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x164))();
        if (iVar2 != 0) goto switchD_0090e8b9_caseD_0;
        in_EAX = in_EAX + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x168))();
        if (iVar2 != 0) {
          *param_3 = in_EAX;
          return 0;
        }
        in_EAX = in_EAX + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(unaff_EBX + 0x16c))();
        if (iVar2 != 0) {
          *param_3 = in_EAX;
          return 0;
        }
        in_EAX = in_EAX + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        in_EAX = in_EAX + 1;
        iVar3 = iVar3 + -1;
        if (uVar1 == param_1) {
          if (in_EAX != param_2) {
            *param_3 = in_EAX;
            switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (in_EAX != param_2);
  }
  return 0xffffffff;
}

// FUN_0090e9f0 @ 0x0090e9f0 (SporeApp(V2).c:807819) [ci_lift, code_label, vcall_unknown_this]
byte * FUN_0090e9f0_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  extern uint LAB_0090eb07();
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  if (param_2 == param_3) {
    return (byte *)0xfffffffc;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 2: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffff;
    }
    switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
    case 5: ;
    case 6: ;
    case 7: ;
    case 0x16: ;
    case 0x18: ;
    case 0x1d: ;
      *param_4 = param_2;
      return (byte *)0x1d;
    case 0xf: ;
      pbVar4 = FUN_0090cdd0(param_3,param_4);
      return pbVar4;
    case 0x10: ;
      pbVar4 = (byte *)FUN_0090cc60(param_1,param_3);
      return pbVar4;
    }
    goto switchD_0090ebeb_caseD_c;
  default: ;
switchD_0090ea27_caseD_3: ;
    *param_4 = pbVar4;
    return (byte *)0x0;
  case 4: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffe6;
    }
    if (*pbVar4 == 0x5d) {
      if (param_2 + 2 == param_3) {
        return (byte *)0xffffffff;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return (byte *)0x22;
      }
    }
    *param_4 = pbVar4;
    return (byte *)0x1a;
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x158))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 2;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
    if (iVar2 == 0) goto switchD_0090ea27_caseD_3;
    pbVar5 = param_2 + 2;
    break;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 3;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
    if (iVar2 == 0) {
switchD_0090ee3e_caseD_1d: ;
      *param_4 = pbVar4;
      return (byte *)0x0;
    }
    pbVar5 = param_2 + 3;
    break;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x160))(param_1,param_2);
    if (iVar2 != 0) {
      pbVar5 = param_2 + 4;
      pbVar3 = (byte *)0x12;
      goto LAB_0090ed50;
    }
    iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
    if (iVar2 == 0) goto switchD_0090ebeb_caseD_c;
    pbVar5 = param_2 + 4;
    break;
  case 9: ;
    if (param_2 + 1 == param_3) {
      *param_4 = param_3;
      return (byte *)0xfffffff1;
    }
  case 10: ;
  case 0x15: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 != param_3) {
      pbVar5 = param_2 + 2;
      do {
        cVar1 = *(char *)(*pbVar4 + 0x4c + param_1);
        if (cVar1 == '\t') {
          if (pbVar5 == param_3) goto LAB_0090eb07;
        }
        else if ((cVar1 != '\n') && (cVar1 != '\x15')) {
LAB_0090eb07: ;
          *param_4 = pbVar4;
          return &DAT_0000000f;
        }
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (pbVar4 != param_3);
    }
    *param_4 = pbVar4;
    return &DAT_0000000f;
  case 0xb: ;
    *param_4 = param_2 + 1;
    return (byte *)0x11;
  case 0xc: ;
    pbVar4 = (byte *)FUN_0090e890(0xc,param_3,param_4);
    return pbVar4;
  case 0xd: ;
    pbVar4 = (byte *)FUN_0090e890(0xd,param_3,param_4);
    return pbVar4;
  case 0x13: ;
    pbVar4 = (byte *)FUN_0090e6a0(param_3,param_4);
    return pbVar4;
  case 0x14: ;
    *param_4 = param_2 + 1;
    return (byte *)0x19;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = (byte *)0x12;
    pbVar5 = param_2 + 1;
    goto LAB_0090ed50;
  case 0x17: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    pbVar5 = param_2 + 1;
    break;
  case 0x1e: ;
    pbVar4 = (byte *)FUN_0090e490(param_3,param_4);
    return pbVar4;
  case 0x1f: ;
    *param_4 = param_2 + 1;
    return (byte *)0x17;
  case 0x20: ;
    pbVar4 = param_2 + 1;
    if (pbVar4 == param_3) {
      return (byte *)0xffffffe8;
    }
    switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0x15: ;
    case 0x20: ;
    case 0x23: ;
    case 0x24: ;
      *param_4 = pbVar4;
      return (byte *)0x18;
    case 0xf: ;
      *param_4 = param_2 + 2;
      return &DAT_00000023;
    case 0x21: ;
      *param_4 = param_2 + 2;
      return (byte *)0x24;
    case 0x22: ;
      *param_4 = param_2 + 2;
      return (byte *)0x25;
    }
switchD_0090ebeb_caseD_c: ;
    *param_4 = pbVar4;
    return (byte *)0x0;
  case 0x23: ;
    *param_4 = param_2 + 1;
    return (byte *)0x26;
  case 0x24: ;
    *param_4 = param_2 + 1;
    return (byte *)0x15;
  }
  pbVar3 = &DAT_00000013;
LAB_0090ed50: ;
  if (pbVar5 != param_3) {
    iVar2 = (int)param_3 - (int)pbVar5;
    do {
      pbVar4 = pbVar5;
      iVar6 = iVar2;
      switch(*(undefined1 *)(*pbVar5 + 0x4c + param_1)) {
      case 5: ;
        if (iVar2 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x14c))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ea27_caseD_3;
        pbVar4 = pbVar5 + 2;
        iVar6 = iVar2 + -2;
        break;
      case 6: ;
        if (iVar2 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x150))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ee3e_caseD_1d;
        pbVar4 = pbVar5 + 3;
        iVar6 = iVar2 + -3;
        break;
      case 7: ;
        if (iVar2 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)(param_1 + 0x154))(param_1,pbVar5);
        if (iVar6 == 0) goto switchD_0090ebeb_caseD_c;
        pbVar4 = pbVar5 + 4;
        iVar6 = iVar2 + -4;
        break;
      default: ;
        goto switchD_0090ebeb_caseD_c;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x14: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x23: ;
      case 0x24: ;
        *param_4 = pbVar5;
        return pbVar3;
      case 0xf: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x1e;
        }
        goto switchD_0090ea27_caseD_3;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
switchD_0090ed7b_caseD_16: ;
        pbVar4 = pbVar4 + 1;
        iVar6 = iVar6 + -1;
        break;
      case 0x17: ;
        pbVar4 = pbVar5 + 1;
        iVar6 = iVar2 + -1;
        if (pbVar3 == (byte *)0x12) {
          if (pbVar4 == param_3) {
            return (byte *)0xffffffff;
          }
          pbVar3 = (byte *)0x29;
          switch(*(undefined1 *)(*pbVar4 + 0x4c + param_1)) {
          case 5: ;
            if (iVar6 < 2) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x14c))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ebeb_caseD_c;
            pbVar4 = pbVar5 + 3;
            iVar6 = iVar2 + -3;
            break;
          case 6: ;
            if (iVar6 < 3) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x150))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ea27_caseD_3;
            pbVar4 = pbVar5 + 4;
            iVar6 = iVar2 + -4;
            break;
          case 7: ;
            if (iVar6 < 4) {
              return (byte *)0xfffffffe;
            }
            iVar6 = (**(code **)(param_1 + 0x154))(param_1,pbVar4);
            if (iVar6 == 0) goto switchD_0090ee3e_caseD_1d;
            pbVar4 = pbVar5 + 5;
            iVar6 = iVar2 + -5;
            break;
          default: ;
            goto switchD_0090ee3e_caseD_8;
          case 0x16: ;
          case 0x18: ;
          case 0x19: ;
          case 0x1a: ;
          case 0x1b: ;
            goto switchD_0090ed7b_caseD_16;
          case 0x1d: ;
            goto switchD_0090ee3e_caseD_1d;
          }
        }
        else if (pbVar3 == (byte *)0x29) {
switchD_0090ee3e_caseD_8: ;
          pbVar3 = &DAT_00000013;
        }
        break;
      case 0x21: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x1f;
        }
        goto switchD_0090ee3e_caseD_1d;
      case 0x22: ;
        if (pbVar3 != &DAT_00000013) {
          *param_4 = pbVar5 + 1;
          return (byte *)0x20;
        }
        goto switchD_0090ebeb_caseD_c;
      }
      pbVar5 = pbVar4;
      iVar2 = iVar6;
    } while (pbVar4 != param_3);
  }
  return (byte *)-(int)pbVar3;
}

// FUN_0090fbe0 @ 0x0090fbe0 (SporeApp(V2).c:808153)
void FUN_0090fbe0(undefined4 param_1, int *param_2, int param_3, int *param_4, byte *param_5)
{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  
  iVar1 = *param_2;
  do {
    if (iVar1 == param_3) {
      return;
    }
    bVar2 = *(byte *)*param_2;
    if ((char)bVar2 < '\0') {
      if ((int)param_5 - *param_4 < 2) {
        return;
      }
      *(byte *)*param_4 = bVar2 >> 6 | 0xc0;
      *param_4 = *param_4 + 1;
      pbVar3 = (byte *)*param_4;
      bVar2 = bVar2 & 0x3f | 0x80;
    }
    else {
      pbVar3 = (byte *)*param_4;
      if (pbVar3 == param_5) {
        return;
      }
    }
    *pbVar3 = bVar2;
    *param_4 = *param_4 + 1;
    *param_2 = *param_2 + 1;
    iVar1 = *param_2;
  } while( true );
}

// FUN_0090fcb0 @ 0x0090fcb0 (SporeApp(V2).c:808190) [regvars]
undefined4 FUN_0090fcb0(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined1 in_AL;
  
  switch(in_AL) {
  case 0xd8: ;
  case 0xd9: ;
  case 0xda: ;
  case 0xdb: ;
    return 7;
  case 0xdc: ;
  case 0xdd: ;
  case 0xde: ;
  case 0xdf: ;
    return 8;
  case 0xff: ;
    if (0xfd < param_1) {
      return 0;
    }
  }
  return 0x1d;
}

// FUN_00910290 @ 0x00910290 (SporeApp(V2).c:808216) [ci_lift, regvars]
undefined4 FUN_00910290_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  uint uVar1;
  byte *pbVar2;
  byte *extraout_EDX;
  int unaff_EBX;
  int iVar3;
  byte *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    if ((param_2[1] != 0) || (*param_2 != 0x2d)) {
switchD_009102dc_caseD_0: ;
      *param_3 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 2;
    if (pbVar2 != unaff_EDI) {
      iVar3 = (int)unaff_EDI - (int)pbVar2;
      do {
        if (pbVar2[1] == 0) {
          uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + unaff_EBX);
          param_2 = pbVar2;
        }
        else {
          uVar1 = FUN_0090fcb0(*pbVar2);
          param_2 = extraout_EDX;
        }
        switch(uVar1) {
        case 0: ;
        case 1: ;
        case 8: ;
          goto switchD_009102dc_caseD_0;
        case 5: ;
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
        default: ;
          pbVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6: ;
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          pbVar2 = param_2 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7: ;
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          pbVar2 = param_2 + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b: ;
          pbVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          if (pbVar2 == unaff_EDI) {
            return 0xffffffff;
          }
          if ((param_2[3] == 0) && (*pbVar2 == 0x2d)) {
            pbVar2 = param_2 + 4;
            if (pbVar2 == unaff_EDI) {
              return 0xffffffff;
            }
            if ((param_2[5] == 0) && (*pbVar2 == 0x3e)) {
              *param_3 = param_2 + 6;
              return 0xd;
            }
            *param_3 = pbVar2;
            return 0;
          }
        }
        if (pbVar2 == unaff_EDI) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

// FUN_009103a0 @ 0x009103a0 (SporeApp(V2).c:808301) [ci_lift, regvars]
undefined4 FUN_009103a0_ghidra(int param_1, byte *param_2)
{
  byte *pbVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  undefined4 *unaff_ESI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
    iVar4 = param_1;
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    iVar4 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 0x14: ;
    *unaff_ESI = param_2 + 2;
    return 0x21;
  default: ;
switchD_009103d4_caseD_15: ;
    *unaff_ESI = param_2;
    return 0;
  case 0x16: ;
  case 0x18: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar3 = FUN_00910290(iVar4,param_2 + 2,unaff_ESI);
    return uVar3;
  }
LAB_00910400: ;
  if (param_2[1] == 0) {
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_00;
  }
  switch(uVar2) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    break;
  default: ;
    goto switchD_009103d4_caseD_15;
  case 0x16: ;
  case 0x18: ;
    goto switchD_00910427_caseD_16;
  case 0x1e: ;
    pbVar1 = param_2 + 2;
    if (pbVar1 == in_EAX) {
      return 0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar2 = (uint)*(byte *)(*pbVar1 + 0x4c + param_1);
    }
    else {
      uVar2 = FUN_0090fcb0(*pbVar1);
      param_2 = extraout_EDX_01;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_009103d4_caseD_15;
    }
  }
  *unaff_ESI = param_2;
  return 0x10;
switchD_00910427_caseD_16: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  goto LAB_00910400;
}

// FUN_009104f0 @ 0x009104f0 (SporeApp(V2).c:808396) [ci_lift, regvars]
undefined4 FUN_009104f0_ghidra(int param_1)
{
  bool bVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if ((param_1 - (int)in_EAX == 6) && (in_EAX[1] == '\0')) {
    if (*in_EAX == 'X') {
      bVar1 = true;
    }
    else if (*in_EAX != 'x') {
      return 1;
    }
    if (in_EAX[3] == '\0') {
      if (in_EAX[2] == 'M') {
        bVar1 = true;
      }
      else if (in_EAX[2] != 'm') {
        return 1;
      }
      if (in_EAX[5] == '\0') {
        if (in_EAX[4] == 'L') {
          return 0;
        }
        if (in_EAX[4] == 'l') {
          if (bVar1) {
            return 0;
          }
          *unaff_ESI = 0xc;
        }
      }
    }
  }
  return 1;
}

// FUN_00910570 @ 0x00910570 (SporeApp(V2).c:808437) [ci_lift, regvars]
byte * FUN_00910570_ghidra(void *this, int param_1, undefined4 *param_2)
{
  byte *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar4;
  int extraout_EDX_01;
  byte *pbVar5;
  byte *pbVar6;
  
  if (this == in_EAX) {
    return (byte *)0xffffffff;
  }
  uVar3 = (uint)*(byte *)this;
  if (*(char *)((int)this + 1) == '\0') {
    uVar1 = (uint)*(byte *)(uVar3 + 0x4c + param_1);
    uVar4 = 0;
  }
  else {
    uVar1 = FUN_0090fcb0(*(byte *)this);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
  }
  pbVar5 = this;
  switch(uVar1) {
  case 5: ;
    if ((int)in_EAX - (int)this < 2) {
      return (byte *)0xfffffffe;
    }
    break;
  case 6: ;
    if ((int)in_EAX - (int)this < 3) {
      return (byte *)0xfffffffe;
    }
switchD_009106ee_caseD_0: ;
    *param_2 = pbVar5;
    return (byte *)0x0;
  case 7: ;
    pbVar6 = this;
    if ((int)in_EAX - (int)this < 4) {
      return (byte *)0xfffffffe;
    }
switchD_0091061f_caseD_8: ;
    *param_2 = pbVar6;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
switchD_009105bc_caseD_16: ;
    pbVar5 = (byte *)((int)this + 2);
    if (pbVar5 == in_EAX) {
      return (byte *)0xffffffff;
    }
    do {
      uVar3 = (uint)*pbVar5;
      if (pbVar5[1] == 0) {
        uVar1 = (uint)*(byte *)(uVar3 + 0x4c + param_1);
        uVar4 = 0;
      }
      else {
        uVar1 = FUN_0090fcb0(*pbVar5);
        uVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
      }
      pbVar6 = pbVar5;
      switch(uVar1) {
      case 5: ;
        if ((int)in_EAX - (int)pbVar5 < 2) {
          return (byte *)0xfffffffe;
        }
        goto switchD_009106ee_caseD_0;
      case 6: ;
        if ((int)in_EAX - (int)pbVar5 < 3) {
          return (byte *)0xfffffffe;
        }
        goto switchD_0091061f_caseD_8;
      case 7: ;
        if ((int)in_EAX - (int)pbVar5 < 4) {
          return (byte *)0xfffffffe;
        }
        goto switchD_009105bc_caseD_8;
      default: ;
        goto switchD_0091061f_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_009104f0((int)pbVar5);
        if (iVar2 == 0) goto switchD_009106ee_caseD_0;
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == in_EAX) {
          return (byte *)0xffffffff;
        }
        iVar2 = (int)in_EAX - (int)pbVar5;
        goto LAB_009106c6;
      case 0xf: ;
        iVar2 = FUN_009104f0((int)pbVar5);
        if (iVar2 == 0) goto switchD_009105bc_caseD_8;
        pbVar6 = pbVar5 + 2;
        if (pbVar6 == in_EAX) {
          return (byte *)0xffffffff;
        }
        if ((pbVar5[3] == 0) && (*pbVar6 == 0x3e)) {
          *param_2 = pbVar5 + 4;
          return this;
        }
        goto switchD_0091061f_caseD_8;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[uVar4 & 0xff] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_009105bc_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == in_EAX) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[uVar4 & 0xff] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_009105bc_caseD_16;
  }
switchD_009105bc_caseD_8: ;
  *param_2 = pbVar5;
  return (byte *)0x0;
LAB_009106c6: ;
  if (pbVar5[1] == 0) {
    uVar3 = (uint)*(byte *)(*pbVar5 + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(*pbVar5);
    iVar2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 0: ;
  case 1: ;
  case 8: ;
    goto switchD_009106ee_caseD_0;
  case 5: ;
    if (iVar2 < 2) {
      return (byte *)0xfffffffe;
    }
  default: ;
    pbVar6 = pbVar5 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pbVar6 = pbVar5 + 2;
    iVar2 = iVar2 + -2;
    if (pbVar6 == in_EAX) {
      return (byte *)0xffffffff;
    }
    if ((pbVar5[3] == 0) && (*pbVar6 == 0x3e)) {
      *param_2 = pbVar5 + 4;
      return this;
    }
  }
  pbVar5 = pbVar6;
  if (pbVar6 == in_EAX) {
    return (byte *)0xffffffff;
  }
  goto LAB_009106c6;
}

// FUN_00910890 @ 0x00910890 (SporeApp(V2).c:808626) [ci_lift, regvars]
undefined4 FUN_00910890_ghidra(char *param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX - (int)param_1 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((param_1[1] == '\0' && (*param_1 == (&DAT_0143c0b0)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
    if (5 < iVar1) {
      *unaff_ESI = param_1;
      return 8;
    }
  }
  *unaff_ESI = param_1;
  return 0;
}

// FUN_00910ac0 @ 0x00910ac0 (SporeApp(V2).c:808651) [ci_lift, regvars]
undefined4 FUN_00910ac0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00910b00_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00910b00_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00910b00_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00910b00_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00910b00_caseD_5;
      case 6: ;
        goto switchD_00910b00_caseD_6;
      case 7: ;
        goto switchD_00910b00_caseD_7;
      default: ;
        goto switchD_00910b00_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return 0xffffffff;
        }
        goto LAB_00910bd5;
      case 0xb: ;
        goto switchD_00910b6d_caseD_b;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00910b00_caseD_8;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00910b00_caseD_16;
  }
switchD_00910b00_caseD_8: ;
  *param_3 = param_2;
  return 0;
LAB_00910bd5: ;
  if (param_2[1] == 0) {
    uVar3 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
  }
  else {
    uVar3 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0xb: ;
    goto switchD_00910b6d_caseD_b;
  default: ;
    goto switchD_00910b00_caseD_8;
  }
  goto LAB_00910bd5;
switchD_00910b6d_caseD_b: ;
  *param_3 = param_2 + 2;
  return 5;
}

// FUN_00910cd0 @ 0x00910cd0 (SporeApp(V2).c:808784) [ci_lift, regvars]
undefined4 FUN_00910cd0_ghidra(undefined4 param_1, byte *param_2)
{
  uint uVar1;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EBX;
  byte *unaff_ESI;
  int unaff_EDI;
  
  if (param_2 != unaff_ESI) {
    if (param_2[1] == 0) {
      uVar1 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
    }
    else {
      uVar1 = FUN_0090fcb0(*param_2);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (1 < uVar1 - 0x18) {
        *unaff_EBX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == unaff_ESI) break;
      if (param_2[1] == 0) {
        uVar1 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
      }
      else {
        uVar1 = FUN_0090fcb0(*param_2);
        param_2 = extraout_EDX_00;
      }
      if (uVar1 == 0x12) {
        *unaff_EBX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00910d40 @ 0x00910d40 (SporeApp(V2).c:808827) [ci_lift, regvars]
undefined4 FUN_00910d40_ghidra(byte *param_1, byte *param_2, int param_3)
{
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar3;
  
  if (param_2 != param_1) {
    if (param_2[1] == 0) {
      if (*param_2 == 0x78) {
        uVar1 = FUN_00910cd0(param_1,param_2 + 2);
        return uVar1;
      }
      uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
    }
    else {
      uVar2 = FUN_0090fcb0(*param_2);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (uVar2 != 0x19) {
        *in_EAX = param_2;
        return 0;
      }
      pbVar3 = param_2 + 2;
      if (pbVar3 == param_1) break;
      if (param_2[3] == 0) {
        uVar2 = (uint)*(byte *)(*pbVar3 + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(*pbVar3);
        pbVar3 = extraout_EDX_00;
      }
      param_2 = pbVar3;
      if (uVar2 == 0x12) {
        *in_EAX = pbVar3 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00910dd0 @ 0x00910dd0 (SporeApp(V2).c:808875) [ci_lift, regvars]
undefined4 FUN_00910dd0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar4 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar4 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar4 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00910e10_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00910e10_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00910e10_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13: ;
    uVar3 = FUN_00910d40(in_EAX,param_2 + 2,unaff_EDI);
    return uVar3;
  case 0x16: ;
  case 0x18: ;
switchD_00910e10_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar4 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar4 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar4 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00910e10_caseD_5;
      case 6: ;
        goto switchD_00910e10_caseD_6;
      case 7: ;
        goto switchD_00910e10_caseD_7;
      default: ;
        goto switchD_00910e10_caseD_8;
      case 0x12: ;
        *param_3 = param_2 + 2;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00910e7d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar4 & 0x1f)) == 0) goto switchD_00910e10_caseD_8;
switchD_00910e7d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar4 & 0x1f)) != 0) goto switchD_00910e10_caseD_16;
  }
switchD_00910e10_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00910fa0 @ 0x00910fa0 (SporeApp(V2).c:808979) [ci_lift, regvars]
int FUN_00910fa0_ghidra(byte *param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *pbVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *pbVar6;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  byte *extraout_EDX_05;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  
  pbVar2 = param_2;
  pbVar9 = (byte *)0x0;
  pbVar7 = param_1;
joined_r0x00910fb2: ;
  if (pbVar7 == pbVar2) {
    return -1;
  }
  bVar1 = pbVar7[1];
  uVar4 = (uint)*pbVar7;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(uVar4 + 0x4c + in_EAX);
  }
  else {
    uVar3 = FUN_0090fcb0(*pbVar7);
    uVar4 = extraout_ECX;
    pbVar7 = extraout_EDX;
  }
  pbVar6 = pbVar7;
  switch(uVar3) {
  case 5: ;
    if ((int)pbVar2 - (int)pbVar7 < 2) {
      return -2;
    }
  default: ;
switchD_00910fe5_caseD_8: ;
    *param_3 = pbVar7;
    return 0;
  case 6: ;
    if ((int)pbVar2 - (int)pbVar7 < 3) {
      return -2;
    }
LAB_00911018: ;
    *param_3 = pbVar7;
    return 0;
  case 7: ;
    if ((int)pbVar2 - (int)pbVar7 < 4) {
      return -2;
    }
    goto switchD_00910fe5_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      pbVar7 = pbVar6 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar6[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_01;
      }
      if (uVar4 == 0xe) break;
      if (((int)uVar4 < 9) || ((pbVar6 = pbVar7, 10 < (int)uVar4 && (uVar4 != 0x15))))
      goto LAB_009110d7;
    }
  case 0xe: ;
    param_2 = (byte *)0x0;
    pbVar9 = pbVar7;
    do {
      pbVar7 = pbVar9 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar9[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_02;
      }
      puVar8 = param_3;
      if ((uVar4 == 0xc) || (uVar4 == 0xd)) {
switchD_00911179_caseD_4: ;
        param_1 = pbVar7 + 2;
        do {
          if (param_1 == pbVar2) {
            return -1;
          }
          if (param_1[1] == 0) {
            uVar3 = (uint)*(byte *)(*param_1 + 0x4c + in_EAX);
            pbVar7 = param_1;
          }
          else {
            uVar3 = FUN_0090fcb0(*param_1);
            pbVar7 = extraout_EDX_03;
          }
          if (uVar3 == uVar4) {
            pbVar9 = pbVar7 + 2;
            if (pbVar9 == pbVar2) {
              return -1;
            }
            if (pbVar7[3] == 0) {
              uVar4 = (uint)*(byte *)(*pbVar9 + 0x4c + in_EAX);
              pbVar7 = pbVar9;
            }
            else {
              uVar4 = FUN_0090fcb0(*pbVar9);
              pbVar7 = extraout_EDX_04;
            }
            pbVar9 = pbVar7;
            switch(uVar4) {
            case 9: ;
            case 10: ;
            case 0x15: ;
              goto switchD_00911210_caseD_9;
            case 0xb: ;
              goto switchD_00911210_caseD_b;
            default: ;
              goto switchD_00911179_caseD_0;
            case 0x11: ;
              goto switchD_00911210_caseD_11;
            }
          }
          switch(uVar3) {
          case 0: ;
          case 1: ;
          case 2: ;
          case 8: ;
            goto switchD_00911179_caseD_0;
          case 3: ;
            iVar5 = FUN_00910dd0(&param_1,pbVar7 + 2,&param_1);
            puVar8 = param_3;
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_3 = param_1;
                return 0;
              }
              return iVar5;
            }
            break;
          default: ;
            goto switchD_00911179_caseD_4;
          case 5: ;
            if ((int)pbVar2 - (int)pbVar7 < 2) {
              return -2;
            }
            goto switchD_00911179_caseD_4;
          case 6: ;
            if ((int)pbVar2 - (int)pbVar7 < 3) {
              return -2;
            }
            param_1 = pbVar7 + 3;
            break;
          case 7: ;
            if ((int)pbVar2 - (int)pbVar7 < 4) {
              return -2;
            }
            param_1 = pbVar7 + 4;
          }
        } while( true );
      }
      if ((int)uVar4 < 9) goto switchD_00910fe5_caseD_8;
      pbVar9 = pbVar7;
      if ((10 < (int)uVar4) && (uVar4 != 0x15)) {
        *param_3 = pbVar7;
        return 0;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    break;
  case 0x17: ;
    if (pbVar9 != (byte *)0x0) {
LAB_009110d7: ;
      *param_3 = pbVar7;
      return 0;
    }
    pbVar6 = pbVar7 + 2;
    pbVar9 = &DAT_00000001;
    if (pbVar6 == pbVar2) {
      return -1;
    }
    bVar1 = pbVar7[3];
    uVar4 = (uint)*pbVar6;
    if (bVar1 == 0) {
      uVar3 = (uint)*(byte *)(uVar4 + 0x4c + in_EAX);
      pbVar7 = pbVar6;
    }
    else {
      uVar3 = FUN_0090fcb0(*pbVar6);
      uVar4 = extraout_ECX_00;
      pbVar7 = extraout_EDX_00;
    }
    switch(uVar3) {
    case 5: ;
      if ((int)pbVar2 - (int)pbVar7 < 2) {
        return -2;
      }
      goto LAB_00911018;
    case 6: ;
      if ((int)pbVar2 - (int)pbVar7 < 3) {
        return -2;
      }
      goto switchD_00910fe5_caseD_8;
    case 7: ;
      if (3 < (int)pbVar2 - (int)pbVar7) {
        *param_3 = pbVar7;
        return 0;
      }
      return -2;
    default: ;
      goto switchD_00910fe5_caseD_8;
    case 0x16: ;
    case 0x18: ;
      break;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << ((byte)uVar4 & 0x1f)) == 0) goto switchD_00910fe5_caseD_8;
    }
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
        1 << ((byte)uVar4 & 0x1f)) == 0) goto LAB_00911018;
  }
  goto switchD_00910fe5_caseD_16;
  do {
    pbVar9 = pbVar7;
    switch(uVar4) {
    case 5: ;
      if ((int)pbVar2 - (int)pbVar7 < 2) {
        return -2;
      }
      goto switchD_00911179_caseD_0;
    case 6: ;
      if ((int)pbVar2 - (int)pbVar7 < 3) {
        return -2;
      }
      goto switchD_00911179_caseD_0;
    case 7: ;
      if ((int)pbVar2 - (int)pbVar7 < 4) {
        return -2;
      }
    default: ;
      goto switchD_00911179_caseD_0;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_00911210_caseD_9: ;
      pbVar7 = pbVar9 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar9[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_05;
      }
      break;
    case 0xb: ;
      goto switchD_00911210_caseD_b;
    case 0x11: ;
      goto switchD_00911210_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_00911249_caseD_16;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(*pbVar7 >> 5) + (uint)(byte)(&DAT_0143b328)[pbVar7[1]] * 8) * 4) &
          1 << (*pbVar7 & 0x1f)) == 0) goto switchD_00911179_caseD_0;
      goto switchD_00911249_caseD_16;
    }
  } while( true );
switchD_00911249_caseD_16: ;
  pbVar9 = param_2;
switchD_00910fe5_caseD_16: ;
  pbVar7 = pbVar7 + 2;
  goto joined_r0x00910fb2;
switchD_00911210_caseD_11: ;
  pbVar7 = pbVar9 + 2;
  if (pbVar7 == pbVar2) {
    return -1;
  }
  if ((pbVar9[3] == 0) && (*pbVar7 == 0x3e)) {
    *puVar8 = pbVar9 + 4;
    return 3;
  }
  goto switchD_00911179_caseD_0;
switchD_00911210_caseD_b: ;
  *puVar8 = pbVar7 + 2;
  return 1;
switchD_00911179_caseD_0: ;
  *puVar8 = pbVar7;
  return 0;
}

// FUN_00911480 @ 0x00911480 (SporeApp(V2).c:809299) [ci_lift, regvars]
byte * FUN_00911480_ghidra(undefined4 param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *in_EAX;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar7;
  uint extraout_ECX_02;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  bVar1 = *param_2;
  uVar7 = CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  bVar2 = param_2[1];
  if (bVar2 == 0) {
    uVar4 = (uint)*(byte *)(bVar1 + 0x4c + param_3);
  }
  else {
    uVar4 = FUN_0090fcb0(bVar1);
    uVar7 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar4) {
  case 5: ;
switchD_009114c6_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    break;
  case 6: ;
switchD_009114c6_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    break;
  case 7: ;
switchD_009114c6_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    break;
  case 0xf: ;
    pbVar6 = FUN_00910570(param_2 + 2,param_3,param_4);
    return pbVar6;
  case 0x10: ;
    pbVar6 = param_2 + 2;
    if (pbVar6 == in_EAX) {
      return (byte *)0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar7 = (uint)*pbVar6;
      uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
      param_2 = pbVar6;
    }
    else {
      uVar4 = FUN_0090fcb0(*pbVar6);
      uVar7 = extraout_ECX_02;
      param_2 = extraout_EDX_03;
    }
    if (uVar4 == 0x14) {
      pbVar6 = (byte *)FUN_00910890((char *)(param_2 + 2));
      return pbVar6;
    }
    if (uVar4 == 0x1b) {
      pbVar6 = (byte *)FUN_00910290(uVar7,param_2 + 2,param_4);
      return pbVar6;
    }
    break;
  case 0x11: ;
    pbVar6 = (byte *)FUN_00910ac0(uVar7,param_2 + 2,param_4);
    return pbVar6;
  case 0x16: ;
  case 0x18: ;
switchD_009114c6_caseD_16: ;
    param_2 = param_2 + 2;
    bVar3 = false;
    if (param_2 == in_EAX) {
      return (byte *)0xffffffff;
    }
    do {
      bVar1 = param_2[1];
      uVar7 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
      }
      else {
        uVar4 = FUN_0090fcb0(*param_2);
        uVar7 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      pbVar6 = param_2;
      switch(uVar4) {
      case 5: ;
        goto switchD_009114c6_caseD_5;
      case 6: ;
        goto switchD_009114c6_caseD_6;
      case 7: ;
        goto switchD_009114c6_caseD_7;
      default: ;
        goto switchD_009114c6_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return (byte *)0xffffffff;
        }
        goto LAB_00911640;
      case 0xb: ;
        goto switchD_0091153b_caseD_b;
      case 0x11: ;
        goto switchD_0091153b_caseD_11;
      case 0x17: ;
        if (!bVar3) {
          pbVar6 = param_2 + 2;
          bVar3 = true;
          if (pbVar6 == in_EAX) {
            return (byte *)0xffffffff;
          }
          bVar1 = param_2[3];
          uVar7 = (uint)*pbVar6;
          if (bVar1 == 0) {
            uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
            param_2 = pbVar6;
          }
          else {
            uVar4 = FUN_0090fcb0(*pbVar6);
            uVar7 = extraout_ECX_01;
            param_2 = extraout_EDX_01;
          }
          switch(uVar4) {
          case 5: ;
            goto switchD_009114c6_caseD_5;
          case 6: ;
            goto switchD_009114c6_caseD_6;
          case 7: ;
            goto switchD_009114c6_caseD_7;
          default: ;
            break;
          case 0x16: ;
          case 0x18: ;
            goto switchD_0091153b_caseD_16;
          case 0x1d: ;
            uVar7 = uVar7 & 0xff;
            iVar5 = (uVar7 >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8;
            goto LAB_009115c9;
          }
        }
        goto switchD_009114c6_caseD_8;
      case 0x1d: ;
        uVar7 = uVar7 & 0xff;
        iVar5 = (uVar7 >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8;
LAB_009115c9: ;
        if ((*(uint *)(&DAT_0143ae28 + iVar5 * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0)
        goto switchD_009114c6_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
switchD_0091153b_caseD_16: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar2] * 8) * 4) &
        1 << ((byte)uVar7 & 0x1f)) != 0) goto switchD_009114c6_caseD_16;
  }
  goto switchD_009114c6_caseD_8;
switchD_0091166b_caseD_9: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  goto LAB_00911640;
switchD_0091153b_caseD_b: ;
  *param_4 = param_2 + 2;
  return (byte *)0x2;
LAB_00911640: ;
  if (param_2[1] == 0) {
    uVar7 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
  }
  else {
    uVar7 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_02;
  }
  pbVar6 = param_2;
  switch(uVar7) {
  case 5: ;
    goto switchD_009114c6_caseD_5;
  case 6: ;
    goto switchD_009114c6_caseD_6;
  case 7: ;
    goto switchD_009114c6_caseD_7;
  default: ;
    goto switchD_009114c6_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_0091166b_caseD_9;
  case 0xb: ;
    goto switchD_0091153b_caseD_b;
  case 0x11: ;
    goto switchD_0091153b_caseD_11;
  case 0x16: ;
  case 0x18: ;
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_0143b328)[param_2[1]] * 8) * 4) &
        1 << (*param_2 & 0x1f)) == 0) goto switchD_009114c6_caseD_8;
  }
  pbVar6 = (byte *)FUN_00910fa0(param_2 + 2,in_EAX,param_4);
  return pbVar6;
switchD_0091153b_caseD_11: ;
  param_2 = pbVar6 + 2;
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  if ((pbVar6[3] == 0) && (*param_2 == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return &DAT_00000004;
  }
switchD_009114c6_caseD_8: ;
  *param_4 = param_2;
  return (byte *)0x0;
}

// FUN_00911ae0 @ 0x00911ae0 (SporeApp(V2).c:809546) [ci_lift, regvars]
undefined4 FUN_00911ae0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffea;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00911b22_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00911b22_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00911b22_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *param_3 = param_2;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
switchD_00911b22_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00911b22_caseD_5;
      case 6: ;
        goto switchD_00911b22_caseD_6;
      case 7: ;
        goto switchD_00911b22_caseD_7;
      default: ;
        goto switchD_00911b22_caseD_8;
      case 0x12: ;
        *param_3 = param_2 + 2;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00911b8d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00911b22_caseD_8;
switchD_00911b8d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00911b22_caseD_16;
  }
switchD_00911b22_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00911c90 @ 0x00911c90 (SporeApp(V2).c:809652) [ci_lift, regvars]
undefined4 FUN_00911c90_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00911cd0_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00911cd0_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00911cd0_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00911cd0_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffec;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00911cd0_caseD_5;
      case 6: ;
        goto switchD_00911cd0_caseD_6;
      case 7: ;
        goto switchD_00911cd0_caseD_7;
      default: ;
        goto switchD_00911cd0_caseD_8;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *param_3 = param_2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00911d3d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00911cd0_caseD_8;
switchD_00911d3d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00911cd0_caseD_16;
  }
switchD_00911cd0_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00911e40 @ 0x00911e40 (SporeApp(V2).c:809758) [ci_lift, regvars]
undefined4 FUN_00911e40_ghidra(undefined4 param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  byte *extraout_EDX;
  byte *pbVar2;
  uint unaff_EBX;
  int iVar3;
  byte *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    iVar3 = (int)unaff_EDI - (int)param_2;
    do {
      if (param_2[1] == 0) {
        uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
        pbVar2 = param_2;
      }
      else {
        uVar1 = FUN_0090fcb0(*param_2);
        pbVar2 = extraout_EDX;
      }
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
        *param_4 = pbVar2;
        return 0;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
      default: ;
        param_2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        param_2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        param_2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        param_2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        if (uVar1 == unaff_EBX) {
          if (param_2 != unaff_EDI) {
            *param_4 = param_2;
            if (pbVar2[3] == 0) {
              uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
            }
            else {
              uVar1 = FUN_0090fcb0(*param_2);
            }
            switch(uVar1) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (param_2 != unaff_EDI);
  }
  return 0xffffffff;
}

// FUN_009129f0 @ 0x009129f0 (SporeApp(V2).c:809842) [regvars]
undefined4 FUN_009129f0(int param_1, int param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  char extraout_DL;
  char cVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)(param_2 + 2);
  do {
    if (pbVar5 == (byte *)(param_3 + -2)) {
      return 1;
    }
    bVar3 = *pbVar5;
    if (pbVar5[1] == 0) {
      uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
      cVar4 = '\0';
    }
    else {
      uVar2 = FUN_0090fcb0(bVar3);
      cVar4 = extraout_DL;
      bVar3 = extraout_CL;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1b: ;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x22: ;
    case 0x23: ;
      break;
    default: ;
switchD_00912a39_caseD_b: ;
      if ((cVar4 != '\0') || ((bVar3 != 0x24 && (bVar3 != 0x40)))) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x15: ;
      if ((cVar4 == '\0') && (bVar3 == 9)) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x16: ;
    case 0x1a: ;
      bVar1 = bVar3;
      if (cVar4 != '\0') {
        bVar1 = 0xff;
      }
      if ((bVar1 & 0x80) != 0) goto switchD_00912a39_caseD_b;
    }
    pbVar5 = pbVar5 + 2;
  } while( true );
}

// FUN_00912ad0 @ 0x00912ad0 (SporeApp(V2).c:809916) [ci_lift, code_label, regvars]
int FUN_00912ad0_ghidra(int param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  extern uint LAB_00912be8();
  extern uint LAB_00912cc6();
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  byte *pbVar6;
  uint local_8;
  int local_4;
  
  iVar5 = 0;
  pbVar6 = param_2 + 2;
  param_2 = param_2 + 4;
  iVar4 = 1;
  local_4 = 0;
  local_8 = 0;
LAB_00912af8: ;
  bVar1 = pbVar6[1];
  bVar3 = *pbVar6;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
    iVar5 = local_4;
  }
  else {
    uVar2 = FUN_0090fcb0(bVar3);
    iVar4 = extraout_EDX;
    bVar3 = extraout_CL;
  }
  switch(uVar2) {
  case 3: ;
switchD_00912b2d_caseD_3: ;
    if (iVar5 < param_3) {
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      goto LAB_00912af8;
    }
    break;
  case 5: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      iVar4 = 1;
      goto LAB_00912af8;
    }
    break;
  case 6: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 3;
    param_2 = param_2 + 3;
    goto LAB_00912af8;
  case 7: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 4;
    param_2 = param_2 + 4;
    goto LAB_00912af8;
  case 9: ;
  case 10: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      goto LAB_00912af8;
    }
    if (iVar4 == 2) goto switchD_00912b2d_caseD_3;
    break;
  case 0xb: ;
  case 0x11: ;
    if (iVar4 != 2) {
      return iVar5;
    }
    break;
  case 0xc: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xc;
      goto LAB_00912af8;
    }
    if (local_8 == 0xc) {
      if (iVar5 < param_3) {
        param_4[2] = pbVar6;
      }
LAB_00912be8: ;
      iVar4 = 0;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_00912af8;
    }
    break;
  case 0xd: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xd;
      goto LAB_00912af8;
    }
    if (local_8 == 0xd) {
      iVar4 = 0;
      if (param_3 <= iVar5) goto LAB_00912be8;
      param_4[2] = pbVar6;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_00912af8;
    }
    break;
  case 0x15: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
    }
    else {
      if (((iVar4 != 2) || (param_3 <= iVar5)) || (*(char *)(param_4 + 3) == '\0')) break;
      if (((pbVar6 != (byte *)param_4[1]) && (bVar1 == 0)) && (bVar3 == 0x20)) {
        if (pbVar6[3] == 0) {
          if (*param_2 == 0x20) goto LAB_00912cc6;
          uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
        }
        else {
          uVar2 = FUN_0090fcb0(*param_2);
          iVar4 = extraout_EDX_00;
        }
        if (uVar2 != local_8) break;
      }
LAB_00912cc6: ;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    goto LAB_00912af8;
  }
  pbVar6 = pbVar6 + 2;
  param_2 = param_2 + 2;
  goto LAB_00912af8;
}

// FUN_00913150 @ 0x00913150 (SporeApp(V2).c:810093) [ci_lift, regvars]
undefined4 FUN_00913150_ghidra(undefined4 param_1, char *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  char *pcVar2;
  char *extraout_EDX;
  char *pcVar3;
  int iVar4;
  char *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    if ((*param_2 != '\0') || (param_2[1] != '-')) {
      *param_4 = param_2;
      return 0;
    }
    pcVar2 = param_2 + 2;
    if (pcVar2 != unaff_EDI) {
      iVar4 = (int)unaff_EDI - (int)pcVar2;
      do {
        if (*pcVar2 == '\0') {
          uVar1 = (uint)*(byte *)((byte)pcVar2[1] + 0x4c + param_3);
          pcVar3 = pcVar2;
        }
        else {
          uVar1 = FUN_0090fcb0(pcVar2[1]);
          pcVar3 = extraout_EDX;
        }
        switch(uVar1) {
        case 0: ;
        case 1: ;
        case 8: ;
          *param_4 = pcVar3;
          return 0;
        case 5: ;
          if (iVar4 < 2) {
            return 0xfffffffe;
          }
        default: ;
          pcVar2 = pcVar3 + 2;
          iVar4 = iVar4 + -2;
          break;
        case 6: ;
          if (iVar4 < 3) {
            return 0xfffffffe;
          }
          pcVar2 = pcVar3 + 3;
          iVar4 = iVar4 + -3;
          break;
        case 7: ;
          if (iVar4 < 4) {
            return 0xfffffffe;
          }
          pcVar2 = pcVar3 + 4;
          iVar4 = iVar4 + -4;
          break;
        case 0x1b: ;
          pcVar2 = pcVar3 + 2;
          iVar4 = iVar4 + -2;
          if (pcVar2 == unaff_EDI) {
            return 0xffffffff;
          }
          if ((*pcVar2 == '\0') && (pcVar3[3] == '-')) {
            pcVar2 = pcVar3 + 4;
            if (pcVar2 == unaff_EDI) {
              return 0xffffffff;
            }
            if ((*pcVar2 == '\0') && (pcVar3[5] == '>')) {
              *param_4 = pcVar3 + 6;
              return 0xd;
            }
            *param_4 = pcVar2;
            return 0;
          }
        }
        if (pcVar2 == unaff_EDI) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

// FUN_00913270 @ 0x00913270 (SporeApp(V2).c:810178) [ci_lift, regvars]
undefined4 FUN_00913270_ghidra(undefined4 param_1, char *param_2)
{
  char *in_EAX;
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_ESI);
  }
  else {
    uVar1 = FUN_0090fcb0(param_2[1]);
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar1) {
  case 0x14: ;
    *unaff_EBX = param_2 + 2;
    return 0x21;
  default: ;
switchD_009132a1_caseD_15: ;
    *unaff_EBX = param_2;
    return 0;
  case 0x16: ;
  case 0x18: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar2 = FUN_00913150(param_1,param_2 + 2,unaff_ESI,unaff_EBX);
    return uVar2;
  }
LAB_009132d0: ;
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_ESI);
  }
  else {
    uVar1 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_00;
  }
  switch(uVar1) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    break;
  default: ;
    goto switchD_009132a1_caseD_15;
  case 0x16: ;
  case 0x18: ;
    goto switchD_009132f8_caseD_16;
  case 0x1e: ;
    if (param_2 + 2 == in_EAX) {
      return 0xffffffff;
    }
    if (param_2[2] == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + unaff_ESI);
    }
    else {
      uVar1 = FUN_0090fcb0(param_2[3]);
      param_2 = extraout_EDX_01;
    }
    switch(uVar1) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_009132a1_caseD_15;
    }
  }
  *unaff_EBX = param_2;
  return 0x10;
switchD_009132f8_caseD_16: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  goto LAB_009132d0;
}

// FUN_009133c0 @ 0x009133c0 (SporeApp(V2).c:810270) [ci_lift, regvars]
undefined4 FUN_009133c0_ghidra(int param_1)
{
  bool bVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if ((param_1 - (int)in_EAX == 6) && (*in_EAX == '\0')) {
    if (in_EAX[1] == 'X') {
      bVar1 = true;
    }
    else if (in_EAX[1] != 'x') {
      return 1;
    }
    if (in_EAX[2] == '\0') {
      if (in_EAX[3] == 'M') {
        bVar1 = true;
      }
      else if (in_EAX[3] != 'm') {
        return 1;
      }
      if (in_EAX[4] == '\0') {
        if (in_EAX[5] == 'L') {
          return 0;
        }
        if (in_EAX[5] == 'l') {
          if (bVar1) {
            return 0;
          }
          *unaff_ESI = 0xc;
        }
      }
    }
  }
  return 1;
}

// FUN_00913440 @ 0x00913440 (SporeApp(V2).c:810311) [ci_lift, regvars]
char * FUN_00913440_ghidra(int param_1, char *param_2, undefined4 *param_3)
{
  char *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  char *pcVar4;
  
  if (in_EAX == param_2) {
    return (char *)0xffffffff;
  }
  if (*in_EAX == '\0') {
    uVar1 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_0090fcb0(in_EAX[1]);
    uVar3 = extraout_EDX;
  }
  switch(uVar1) {
  case 5: ;
    if ((int)param_2 - (int)in_EAX < 2) {
      return (char *)0xfffffffe;
    }
    break;
  case 6: ;
    if ((int)param_2 - (int)in_EAX < 3) {
      return (char *)0xfffffffe;
    }
switchD_009135c1_caseD_0: ;
    *param_3 = in_EAX;
    return (char *)0x0;
  case 7: ;
    pcVar4 = in_EAX;
    if ((int)param_2 - (int)in_EAX < 4) {
      return (char *)0xfffffffe;
    }
switchD_009134f2_caseD_8: ;
    *param_3 = pcVar4;
    return (char *)0x0;
  case 0x16: ;
  case 0x18: ;
switchD_0091348d_caseD_16: ;
    in_EAX = in_EAX + 2;
    if (in_EAX == param_2) {
      return (char *)0xffffffff;
    }
    do {
      if (*in_EAX == '\0') {
        uVar1 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
        uVar3 = 0;
      }
      else {
        uVar1 = FUN_0090fcb0(in_EAX[1]);
        uVar3 = extraout_EDX_00;
      }
      pcVar4 = in_EAX;
      switch(uVar1) {
      case 5: ;
        if ((int)param_2 - (int)in_EAX < 2) {
          return (char *)0xfffffffe;
        }
        goto switchD_009135c1_caseD_0;
      case 6: ;
        if ((int)param_2 - (int)in_EAX < 3) {
          return (char *)0xfffffffe;
        }
        goto switchD_009134f2_caseD_8;
      case 7: ;
        if ((int)param_2 - (int)in_EAX < 4) {
          return (char *)0xfffffffe;
        }
        goto switchD_0091348d_caseD_8;
      default: ;
        goto switchD_009134f2_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_009133c0((int)in_EAX);
        if (iVar2 == 0) goto switchD_009135c1_caseD_0;
        in_EAX = in_EAX + 2;
        if (in_EAX == param_2) {
          return (char *)0xffffffff;
        }
        iVar2 = (int)param_2 - (int)in_EAX;
        goto LAB_00913598;
      case 0xf: ;
        iVar2 = FUN_009133c0((int)in_EAX);
        if (iVar2 == 0) goto switchD_0091348d_caseD_8;
        pcVar4 = in_EAX + 2;
        if (pcVar4 == param_2) {
          return (char *)0xffffffff;
        }
        if ((*pcVar4 == '\0') && (in_EAX[3] == '>')) {
          *param_3 = in_EAX + 4;
          return param_2;
        }
        goto switchD_009134f2_caseD_8;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)((byte)in_EAX[1] >> 5) + (uint)(byte)(&DAT_0143b428)[uVar3 & 0xff] * 8)
                      * 4) & 1 << (in_EAX[1] & 0x1fU)) == 0) goto switchD_0091348d_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        in_EAX = in_EAX + 2;
        if (in_EAX == param_2) {
          return (char *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)((byte)in_EAX[1] >> 5) + (uint)(byte)(&DAT_0143b328)[uVar3 & 0xff] * 8) * 4
                  ) & 1 << (in_EAX[1] & 0x1fU)) != 0) goto switchD_0091348d_caseD_16;
  }
switchD_0091348d_caseD_8: ;
  *param_3 = in_EAX;
  return (char *)0x0;
LAB_00913598: ;
  if (*in_EAX == '\0') {
    uVar3 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(in_EAX[1]);
    iVar2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 0: ;
  case 1: ;
  case 8: ;
    goto switchD_009135c1_caseD_0;
  case 5: ;
    if (iVar2 < 2) {
      return (char *)0xfffffffe;
    }
  default: ;
    pcVar4 = in_EAX + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (char *)0xfffffffe;
    }
    pcVar4 = in_EAX + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (char *)0xfffffffe;
    }
    pcVar4 = in_EAX + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pcVar4 = in_EAX + 2;
    iVar2 = iVar2 + -2;
    if (pcVar4 == param_2) {
      return (char *)0xffffffff;
    }
    if ((*pcVar4 == '\0') && (in_EAX[3] == '>')) {
      *param_3 = in_EAX + 4;
      return param_2;
    }
  }
  in_EAX = pcVar4;
  if (pcVar4 == param_2) {
    return (char *)0xffffffff;
  }
  goto LAB_00913598;
}

// FUN_00913750 @ 0x00913750 (SporeApp(V2).c:810491) [ci_lift, regvars]
undefined4 FUN_00913750_ghidra(char *param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX - (int)param_1 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((*param_1 == '\0' && (param_1[1] == (&DAT_0143c678)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
    if (5 < iVar1) {
      *unaff_ESI = param_1;
      return 8;
    }
  }
  *unaff_ESI = param_1;
  return 0;
}

// FUN_00913980 @ 0x00913980 (SporeApp(V2).c:810516) [ci_lift, regvars]
undefined4 FUN_00913980_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00913a2e_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00913a2e_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00913a2e_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_009139c1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00913a2e_caseD_5;
      case 6: ;
        goto switchD_00913a2e_caseD_6;
      case 7: ;
        goto switchD_00913a2e_caseD_7;
      default: ;
        goto switchD_00913a2e_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return 0xffffffff;
        }
        goto LAB_00913a97;
      case 0xb: ;
        goto switchD_00913a2e_caseD_b;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913a2e_caseD_8;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_009139c1_caseD_16;
  }
switchD_00913a2e_caseD_8: ;
  *param_3 = param_2;
  return 0;
LAB_00913a97: ;
  if (*param_2 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_01;
  }
  switch(uVar2) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0xb: ;
    goto switchD_00913a2e_caseD_b;
  default: ;
    goto switchD_00913a2e_caseD_8;
  }
  goto LAB_00913a97;
switchD_00913a2e_caseD_b: ;
  *param_3 = param_2 + 2;
  return 5;
}

// FUN_00913b90 @ 0x00913b90 (SporeApp(V2).c:810642) [ci_lift, regvars]
undefined4 FUN_00913b90_ghidra(undefined4 param_1, char *param_2)
{
  uint uVar1;
  char *extraout_EDX;
  char *extraout_EDX_00;
  undefined4 *unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  
  if (param_2 != unaff_ESI) {
    if (*param_2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_EDI);
    }
    else {
      uVar1 = FUN_0090fcb0(param_2[1]);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (1 < uVar1 - 0x18) {
        *unaff_EBX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == unaff_ESI) break;
      if (*param_2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_EDI);
      }
      else {
        uVar1 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      if (uVar1 == 0x12) {
        *unaff_EBX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00913c10 @ 0x00913c10 (SporeApp(V2).c:810685) [ci_lift, regvars]
undefined4 FUN_00913c10_ghidra(char *param_1, char *param_2, int param_3)
{
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  char *extraout_EDX;
  char *extraout_EDX_00;
  
  if (param_2 != param_1) {
    if (*param_2 == '\0') {
      if (param_2[1] == 0x78) {
        uVar1 = FUN_00913b90(param_1,param_2 + 2);
        return uVar1;
      }
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
    }
    else {
      uVar2 = FUN_0090fcb0(param_2[1]);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (uVar2 != 0x19) {
        *in_EAX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == param_1) break;
      if (*param_2 == '\0') {
        uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      if (uVar2 == 0x12) {
        *in_EAX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00913ca0 @ 0x00913ca0 (SporeApp(V2).c:810731) [ci_lift, regvars]
undefined4 FUN_00913ca0_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00913d4e_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00913d4e_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00913d4e_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13: ;
    uVar3 = FUN_00913c10((char *)in_EAX,(char *)(param_2 + 2),param_3);
    return uVar3;
  case 0x16: ;
  case 0x18: ;
switchD_00913ce1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00913d4e_caseD_5;
      case 6: ;
        goto switchD_00913d4e_caseD_6;
      case 7: ;
        goto switchD_00913d4e_caseD_7;
      default: ;
        goto switchD_00913d4e_caseD_8;
      case 0x12: ;
        *unaff_EDI = param_2 + 2;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00913d4e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913d4e_caseD_8;
switchD_00913d4e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00913ce1_caseD_16;
  }
switchD_00913d4e_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00913e60 @ 0x00913e60 (SporeApp(V2).c:810828) [ci_lift, regvars]
int FUN_00913e60_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *extraout_EDX;
  byte *pbVar6;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  byte *extraout_EDX_05;
  
  bVar2 = false;
joined_r0x00913e74: ;
  if (param_2 == param_3) {
    return -1;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  pbVar6 = param_2;
  switch(uVar3) {
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
  default: ;
switchD_00913f35_caseD_8: ;
    *param_4 = param_2;
    return 0;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
LAB_00913ee2: ;
    *param_4 = param_2;
    return 0;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    goto switchD_00913f35_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_01;
      }
      if (uVar3 == 0xe) break;
      if (((int)uVar3 < 9) || ((pbVar6 = param_2, 10 < (int)uVar3 && (uVar3 != 0x15))))
      goto LAB_00913fa8;
    }
  case 0xe: ;
    bVar2 = false;
    pbVar6 = param_2;
    do {
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_02;
      }
      if ((uVar3 == 0xc) || (uVar3 == 0xd)) {
switchD_0091404a_caseD_4: ;
        pbVar6 = param_2 + 2;
        do {
          if (pbVar6 == param_3) {
            return -1;
          }
          if (*pbVar6 == 0) {
            uVar4 = (uint)*(byte *)(pbVar6[1] + 0x4c + param_1);
            param_2 = pbVar6;
          }
          else {
            uVar4 = FUN_0090fcb0(pbVar6[1]);
            param_2 = extraout_EDX_03;
          }
          if (uVar4 == uVar3) {
            pbVar6 = param_2 + 2;
            if (pbVar6 == param_3) {
              return -1;
            }
            if (*pbVar6 == 0) {
              uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
              param_2 = pbVar6;
            }
            else {
              uVar3 = FUN_0090fcb0(param_2[3]);
              param_2 = extraout_EDX_04;
            }
            pbVar6 = param_2;
            switch(uVar3) {
            case 9: ;
            case 10: ;
            case 0x15: ;
              goto switchD_009140ea_caseD_9;
            case 0xb: ;
              goto switchD_009140ea_caseD_b;
            default: ;
              goto switchD_0091404a_caseD_0;
            case 0x11: ;
              goto switchD_009140ea_caseD_11;
            }
          }
          switch(uVar4) {
          case 0: ;
          case 1: ;
          case 2: ;
          case 8: ;
            goto switchD_0091404a_caseD_0;
          case 3: ;
            iVar5 = FUN_00913ca0(param_1,param_2 + 2,param_1);
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_4 = pbVar6;
                return 0;
              }
              return iVar5;
            }
            break;
          default: ;
            goto switchD_0091404a_caseD_4;
          case 5: ;
            if ((int)param_3 - (int)param_2 < 2) {
              return -2;
            }
            goto switchD_0091404a_caseD_4;
          case 6: ;
            if ((int)param_3 - (int)param_2 < 3) {
              return -2;
            }
            pbVar6 = param_2 + 3;
            break;
          case 7: ;
            if ((int)param_3 - (int)param_2 < 4) {
              return -2;
            }
            pbVar6 = param_2 + 4;
          }
        } while( true );
      }
      if ((int)uVar3 < 9) goto switchD_00913f35_caseD_8;
      pbVar6 = param_2;
      if ((10 < (int)uVar3) && (uVar3 != 0x15)) {
        *param_4 = param_2;
        return 0;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    break;
  case 0x17: ;
    if (bVar2) {
LAB_00913fa8: ;
      *param_4 = param_2;
      return 0;
    }
    pbVar6 = param_2 + 2;
    bVar2 = true;
    if (pbVar6 == param_3) {
      return -1;
    }
    bVar1 = *pbVar6;
    if (bVar1 == 0) {
      uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
      param_2 = pbVar6;
    }
    else {
      uVar3 = FUN_0090fcb0(param_2[3]);
      param_2 = extraout_EDX_00;
    }
    switch(uVar3) {
    case 5: ;
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      goto LAB_00913ee2;
    case 6: ;
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      goto switchD_00913f35_caseD_8;
    case 7: ;
      if (3 < (int)param_3 - (int)param_2) {
        *param_4 = param_2;
        return 0;
      }
      return -2;
    default: ;
      goto switchD_00913f35_caseD_8;
    case 0x16: ;
    case 0x18: ;
      break;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913f35_caseD_8;
    }
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) == 0) goto LAB_00913ee2;
  }
  goto switchD_00913f35_caseD_16;
  do {
    pbVar6 = param_2;
    switch(uVar3) {
    case 5: ;
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      goto switchD_0091404a_caseD_0;
    case 6: ;
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      goto switchD_0091404a_caseD_0;
    case 7: ;
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
    default: ;
      goto switchD_0091404a_caseD_0;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_009140ea_caseD_9: ;
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_05;
      }
      break;
    case 0xb: ;
      goto switchD_009140ea_caseD_b;
    case 0x11: ;
      goto switchD_009140ea_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_00914124_caseD_16;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[*param_2] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) == 0) goto switchD_0091404a_caseD_0;
      goto switchD_00914124_caseD_16;
    }
  } while( true );
switchD_00914124_caseD_16: ;
switchD_00913f35_caseD_16: ;
  param_2 = param_2 + 2;
  goto joined_r0x00913e74;
switchD_009140ea_caseD_11: ;
  param_2 = pbVar6 + 2;
  if (param_2 == param_3) {
    return -1;
  }
  if ((*param_2 == 0) && (pbVar6[3] == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return 3;
  }
  goto switchD_0091404a_caseD_0;
switchD_009140ea_caseD_b: ;
  *param_4 = param_2 + 2;
  return 1;
switchD_0091404a_caseD_0: ;
  *param_4 = param_2;
  return 0;
}

// FUN_00914360 @ 0x00914360 (SporeApp(V2).c:811133) [ci_lift, regvars]
char * FUN_00914360_ghidra(byte *param_1, byte *param_2, int param_3)
{
  byte bVar1;
  bool bVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  uint extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar8;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  if (uVar3 - 5 < 0x19) {
    uVar7 = (uint)*(byte *)((int)&PTR_caseD_1d_00914678 + uVar3 + 3);
    switch(uVar3) {
    case 5: ;
switchD_00914418_caseD_5: ;
      if ((int)param_1 - (int)param_2 < 2) {
        return (char *)0xfffffffe;
      }
      break;
    case 6: ;
switchD_00914418_caseD_6: ;
      if ((int)param_1 - (int)param_2 < 3) {
        return (char *)0xfffffffe;
      }
      break;
    case 7: ;
switchD_00914418_caseD_7: ;
      if ((int)param_1 - (int)param_2 < 4) {
        return (char *)0xfffffffe;
      }
      break;
    case 0xf: ;
      pcVar5 = FUN_00913440(param_3,(char *)param_1,in_EAX);
      return pcVar5;
    case 0x10: ;
      pbVar8 = param_2 + 2;
      if (pbVar8 == param_1) {
        return (char *)0xffffffff;
      }
      if (*pbVar8 == 0) {
        uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_3);
      }
      else {
        uVar3 = FUN_0090fcb0(param_2[3]);
        uVar7 = extraout_ECX;
        pbVar8 = extraout_EDX_03;
      }
      if (uVar3 == 0x14) {
        pcVar5 = (char *)FUN_00913750((char *)(pbVar8 + 2));
        return pcVar5;
      }
      param_2 = pbVar8;
      if (uVar3 == 0x1b) {
        pcVar5 = (char *)FUN_00913150(uVar7,(char *)(pbVar8 + 2),param_3,in_EAX);
        return pcVar5;
      }
      break;
    case 0x11: ;
      pcVar5 = (char *)FUN_00913980(uVar7,param_2 + 2,in_EAX);
      return pcVar5;
    case 0x16: ;
    case 0x18: ;
switchD_009143a5_caseD_16: ;
      pbVar8 = param_2 + 2;
      bVar2 = false;
      if (pbVar8 == param_1) {
        return (char *)0xffffffff;
      }
      do {
        bVar1 = *pbVar8;
        if (bVar1 == 0) {
          uVar3 = (uint)*(byte *)(pbVar8[1] + 0x4c + param_3);
        }
        else {
          uVar3 = FUN_0090fcb0(pbVar8[1]);
          pbVar8 = extraout_EDX_00;
        }
        param_2 = pbVar8;
        switch(uVar3) {
        case 5: ;
          goto switchD_00914418_caseD_5;
        case 6: ;
          goto switchD_00914418_caseD_6;
        case 7: ;
          goto switchD_00914418_caseD_7;
        default: ;
          goto switchD_00914418_caseD_8;
        case 9: ;
        case 10: ;
        case 0x15: ;
          param_2 = pbVar8 + 2;
          if (param_2 == param_1) {
            return (char *)0xffffffff;
          }
          goto LAB_00914514;
        case 0xb: ;
          goto switchD_00914418_caseD_b;
        case 0x11: ;
          goto switchD_00914418_caseD_11;
        case 0x17: ;
          if (!bVar2) {
            param_2 = pbVar8 + 2;
            bVar2 = true;
            if (param_2 == param_1) {
              return (char *)0xffffffff;
            }
            bVar1 = *param_2;
            if (bVar1 == 0) {
              uVar3 = (uint)*(byte *)(pbVar8[3] + 0x4c + param_3);
            }
            else {
              uVar3 = FUN_0090fcb0(pbVar8[3]);
              param_2 = extraout_EDX_01;
            }
            switch(uVar3) {
            case 5: ;
              goto switchD_00914418_caseD_5;
            case 6: ;
              goto switchD_00914418_caseD_6;
            case 7: ;
              goto switchD_00914418_caseD_7;
            default: ;
              break;
            case 0x16: ;
            case 0x18: ;
              goto switchD_00914418_caseD_16;
            case 0x1d: ;
              bVar6 = param_2[1];
              iVar4 = (uint)(bVar6 >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8;
              goto LAB_009144a5;
            }
          }
          goto switchD_00914418_caseD_8;
        case 0x1d: ;
          bVar6 = pbVar8[1];
          iVar4 = (uint)(bVar6 >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8;
LAB_009144a5: ;
          if ((*(uint *)(&DAT_0143ae28 + iVar4 * 4) & 1 << (bVar6 & 0x1f)) == 0)
          goto switchD_00914418_caseD_8;
        case 0x16: ;
        case 0x18: ;
        case 0x19: ;
        case 0x1a: ;
        case 0x1b: ;
switchD_00914418_caseD_16: ;
          pbVar8 = param_2 + 2;
          if (pbVar8 == param_1) {
            return (char *)0xffffffff;
          }
        }
      } while( true );
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) != 0) goto switchD_009143a5_caseD_16;
    }
  }
  goto switchD_00914418_caseD_8;
switchD_00914544_caseD_9: ;
  param_2 = param_2 + 2;
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  goto LAB_00914514;
switchD_00914418_caseD_b: ;
  *in_EAX = param_2 + 2;
  return (char *)0x2;
LAB_00914514: ;
  if (*param_2 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_02;
  }
  pbVar8 = param_2;
  switch(uVar3) {
  case 5: ;
    goto switchD_00914418_caseD_5;
  case 6: ;
    goto switchD_00914418_caseD_6;
  case 7: ;
    goto switchD_00914418_caseD_7;
  default: ;
    goto switchD_00914418_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_00914544_caseD_9;
  case 0xb: ;
    goto switchD_00914418_caseD_b;
  case 0x11: ;
    goto switchD_00914418_caseD_11;
  case 0x16: ;
  case 0x18: ;
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[*param_2] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914418_caseD_8;
  }
  pcVar5 = (char *)FUN_00913e60(param_3,param_2 + 2,param_1,in_EAX);
  return pcVar5;
switchD_00914418_caseD_11: ;
  param_2 = pbVar8 + 2;
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  if ((*param_2 == 0) && (pbVar8[3] == 0x3e)) {
    *in_EAX = pbVar8 + 4;
    return &DAT_00000004;
  }
switchD_00914418_caseD_8: ;
  *in_EAX = param_2;
  return (char *)0x0;
}

// FUN_009149c0 @ 0x009149c0 (SporeApp(V2).c:811372) [ci_lift, regvars]
undefined4 FUN_009149c0_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffea;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00914a03_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00914a03_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00914a03_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *unaff_EDI = param_2;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
switchD_00914a03_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00914a03_caseD_5;
      case 6: ;
        goto switchD_00914a03_caseD_6;
      case 7: ;
        goto switchD_00914a03_caseD_7;
      default: ;
        goto switchD_00914a03_caseD_8;
      case 0x12: ;
        *unaff_EDI = param_2 + 2;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00914a6e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914a03_caseD_8;
switchD_00914a6e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00914a03_caseD_16;
  }
switchD_00914a03_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00914b70 @ 0x00914b70 (SporeApp(V2).c:811471) [ci_lift, regvars]
undefined4 FUN_00914b70_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00914bb1_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00914bb1_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00914bb1_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00914bb1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffec;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00914bb1_caseD_5;
      case 6: ;
        goto switchD_00914bb1_caseD_6;
      case 7: ;
        goto switchD_00914bb1_caseD_7;
      default: ;
        goto switchD_00914bb1_caseD_8;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *unaff_EDI = param_2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00914c1e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914bb1_caseD_8;
switchD_00914c1e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00914bb1_caseD_16;
  }
switchD_00914bb1_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00914d20 @ 0x00914d20 (SporeApp(V2).c:811570) [ci_lift, regvars]
undefined4 FUN_00914d20_ghidra(undefined4 param_1, char *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  char *extraout_EDX;
  char *pcVar2;
  uint unaff_EBX;
  int iVar3;
  char *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    iVar3 = (int)unaff_EDI - (int)param_2;
    do {
      if (*param_2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
        pcVar2 = param_2;
      }
      else {
        uVar1 = FUN_0090fcb0(param_2[1]);
        pcVar2 = extraout_EDX;
      }
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
        *param_4 = pcVar2;
        return 0;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
      default: ;
        param_2 = pcVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        param_2 = pcVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        param_2 = pcVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        param_2 = pcVar2 + 2;
        iVar3 = iVar3 + -2;
        if (uVar1 == unaff_EBX) {
          if (param_2 != unaff_EDI) {
            *param_4 = param_2;
            if (*param_2 == '\0') {
              uVar1 = (uint)*(byte *)((byte)pcVar2[3] + 0x4c + param_3);
            }
            else {
              uVar1 = FUN_0090fcb0(pcVar2[3]);
            }
            switch(uVar1) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (param_2 != unaff_EDI);
  }
  return 0xffffffff;
}

// FUN_009158d0 @ 0x009158d0 (SporeApp(V2).c:811654) [regvars]
undefined4 FUN_009158d0(int param_1, int param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  char extraout_DL;
  char cVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_2 + 2);
  do {
    if (pcVar5 == (char *)(param_3 + -2)) {
      return 1;
    }
    bVar3 = pcVar5[1];
    if (*pcVar5 == '\0') {
      uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
      cVar4 = '\0';
    }
    else {
      uVar2 = FUN_0090fcb0(bVar3);
      cVar4 = extraout_DL;
      bVar3 = extraout_CL;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1b: ;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x22: ;
    case 0x23: ;
      break;
    default: ;
switchD_00915919_caseD_b: ;
      if ((cVar4 != '\0') || ((bVar3 != 0x24 && (bVar3 != 0x40)))) {
        *param_4 = pcVar5;
        return 0;
      }
      break;
    case 0x15: ;
      if ((cVar4 == '\0') && (bVar3 == 9)) {
        *param_4 = pcVar5;
        return 0;
      }
      break;
    case 0x16: ;
    case 0x1a: ;
      bVar1 = bVar3;
      if (cVar4 != '\0') {
        bVar1 = 0xff;
      }
      if ((bVar1 & 0x80) != 0) goto switchD_00915919_caseD_b;
    }
    pcVar5 = pcVar5 + 2;
  } while( true );
}

// FUN_009159b0 @ 0x009159b0 (SporeApp(V2).c:811728) [ci_lift, code_label, regvars]
int FUN_009159b0_ghidra(int param_1, char *param_2, int param_3, undefined4 *param_4)
{
  extern uint LAB_00915ac8();
  extern uint LAB_00915ba1();
  char cVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  char *pcVar6;
  uint local_8;
  int local_4;
  
  iVar5 = 0;
  pcVar6 = param_2 + 2;
  param_2 = param_2 + 4;
  iVar4 = 1;
  local_4 = 0;
  local_8 = 0;
LAB_009159d8: ;
  cVar1 = *pcVar6;
  bVar3 = pcVar6[1];
  if (cVar1 == '\0') {
    uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
    iVar5 = local_4;
  }
  else {
    uVar2 = FUN_0090fcb0(bVar3);
    iVar4 = extraout_EDX;
    bVar3 = extraout_CL;
  }
  switch(uVar2) {
  case 3: ;
switchD_00915a0d_caseD_3: ;
    if (iVar5 < param_3) {
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      goto LAB_009159d8;
    }
    break;
  case 5: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      iVar4 = 1;
      goto LAB_009159d8;
    }
    break;
  case 6: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 3;
    param_2 = param_2 + 3;
    goto LAB_009159d8;
  case 7: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 4;
    param_2 = param_2 + 4;
    goto LAB_009159d8;
  case 9: ;
  case 10: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      goto LAB_009159d8;
    }
    if (iVar4 == 2) goto switchD_00915a0d_caseD_3;
    break;
  case 0xb: ;
  case 0x11: ;
    if (iVar4 != 2) {
      return iVar5;
    }
    break;
  case 0xc: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xc;
      goto LAB_009159d8;
    }
    if (local_8 == 0xc) {
      if (iVar5 < param_3) {
        param_4[2] = pcVar6;
      }
LAB_00915ac8: ;
      iVar4 = 0;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_009159d8;
    }
    break;
  case 0xd: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xd;
      goto LAB_009159d8;
    }
    if (local_8 == 0xd) {
      iVar4 = 0;
      if (param_3 <= iVar5) goto LAB_00915ac8;
      param_4[2] = pcVar6;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_009159d8;
    }
    break;
  case 0x15: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
    }
    else {
      if (((iVar4 != 2) || (param_3 <= iVar5)) || (*(char *)(param_4 + 3) == '\0')) break;
      if (((pcVar6 != (char *)param_4[1]) && (cVar1 == '\0')) && (bVar3 == 0x20)) {
        if (*param_2 == '\0') {
          if (pcVar6[3] == 0x20) goto LAB_00915ba1;
          uVar2 = (uint)*(byte *)((byte)pcVar6[3] + 0x4c + param_1);
        }
        else {
          uVar2 = FUN_0090fcb0(pcVar6[3]);
          iVar4 = extraout_EDX_00;
        }
        if (uVar2 != local_8) break;
      }
LAB_00915ba1: ;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    goto LAB_009159d8;
  }
  pcVar6 = pcVar6 + 2;
  param_2 = param_2 + 2;
  goto LAB_009159d8;
}

// FUN_00916060 @ 0x00916060 (SporeApp(V2).c:811905) [ci_lift, regvars]
undefined4 FUN_00916060_ghidra(char *param_1)
{
  char cVar1;
  char *in_EAX;
  char cVar2;
  
  while( true ) {
    cVar1 = *param_1;
    cVar2 = *in_EAX;
    param_1 = param_1 + 1;
    in_EAX = in_EAX + 1;
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      cVar1 = cVar1 + -0x20;
    }
    if ((byte)(cVar2 + 0x9fU) < 0x1a) {
      cVar2 = cVar2 + -0x20;
    }
    if (cVar1 != cVar2) break;
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_009160b0 @ 0x009160b0 (SporeApp(V2).c:811933) [ci_lift, frame, regvars, vcall_unknown_this]
int FUN_009160b0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
#define local_5 GHIDRA_FVAR(char, 0x5)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  local_4 = &local_5;
  (**(code **)(in_EAX + 0x3c))();
  if (local_4 == &local_5) {
    return -1;
  }
  return (int)local_5;
}
#undef local_5
#undef local_4

// FUN_00916100 @ 0x00916100 (SporeApp(V2).c:811950) [ci_lift, regvars]
undefined4 FUN_00916100_ghidra(void)
{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 9: ;
  case 10: ;
  case 0xd: ;
  case 0x20: ;
    return 1;
  default: ;
    return 0;
  }
}

// FUN_00916140 @ 0x00916140 (SporeApp(V2).c:812011) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00916140_ghidra(void *this, int param_1, int *param_2, int *param_3, int *param_4)
{
  int unaff_EDI;
  
  if (this != (void *)param_1) {
    (**(code **)(unaff_EDI + 0x3c))();
    *param_4 = (int)this;
    return 0;
  }
  *param_2 = 0;
  return 1;
}

// XmlUtf8Encode_142fd0 @ 0x00916700 (SporeApp(V2).c:812143)
undefined4 XmlUtf8Encode_142fd0(int param_1, byte *param_2)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (-1 < param_1) {
    bVar1 = (byte)param_1;
    if (param_1 < 0x80) {
      *param_2 = bVar1;
      return 1;
    }
    bVar2 = (byte)(param_1 >> 6);
    if (param_1 < 0x800) {
      param_2[1] = bVar1 & 0x3f | 0x80;
      *param_2 = bVar2 | 0xc0;
      return 2;
    }
    bVar3 = (byte)(param_1 >> 0xc);
    if (param_1 < 0x10000) {
      *param_2 = bVar3 | 0xe0;
      param_2[2] = bVar1 & 0x3f | 0x80;
      param_2[1] = bVar2 & 0x3f | 0x80;
      return 3;
    }
    if (param_1 < 0x110000) {
      *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
      param_2[1] = bVar3 & 0x3f | 0x80;
      param_2[3] = bVar1 & 0x3f | 0x80;
      param_2[2] = bVar2 & 0x3f | 0x80;
      return 4;
    }
  }
  return 0;
}

// XmlUtf16Encode_143090 @ 0x009167c0 (SporeApp(V2).c:812182)
undefined4 XmlUtf16Encode_143090(int param_1, short *param_2)
{
  if (-1 < param_1) {
    if (param_1 < 0x10000) {
      *param_2 = (short)param_1;
      return 1;
    }
    if (param_1 < 0x110000) {
      param_2[1] = ((ushort)(param_1 + -0x10000) & 0x3ff) + 0xdc00;
      *param_2 = (short)(param_1 + -0x10000 >> 10) + -0x2800;
      return 2;
    }
  }
  return 0;
}

// XmlSizeOfUnknownEncoding_1430f0 @ 0x00916820 (SporeApp(V2).c:812201)
undefined4 XmlSizeOfUnknownEncoding_1430f0(void)
{
  return 0x778;
}

// FUN_00916960 @ 0x00916960 (SporeApp(V2).c:812209) [ci_lift, vcall_unknown_this]
void FUN_00916960_ghidra(int param_1, int *param_2, int param_3, int *param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int **ppiVar5;
  byte *pbVar6;
  
  piVar2 = param_4;
  piVar1 = param_2;
  if (*param_2 != param_3) {
    do {
      iVar3 = param_5;
      pbVar6 = (byte *)*piVar1;
      iVar4 = (int)*(char *)(param_1 + 0x378 + (uint)*pbVar6 * 4);
      ppiVar5 = (int **)(param_1 + (uint)*pbVar6 * 4 + 0x379);
      if (iVar4 == 0) {
        ppiVar5 = &param_2;
        iVar4 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar6);
        iVar4 = XmlUtf8Encode_142fd0(iVar4,(byte *)ppiVar5);
        if (iVar3 - *piVar2 < iVar4) {
          return;
        }
        ppiVar5 = &param_2;
        pbVar6 = (byte *)*piVar1 + (*(byte *)(*(byte *)*piVar1 + 0x4c + param_1) - 3);
      }
      else {
        if (param_5 - *piVar2 < iVar4) {
          return;
        }
        pbVar6 = pbVar6 + 1;
      }
      *piVar1 = (int)pbVar6;
      do {
        *(undefined1 *)*piVar2 = *(undefined1 *)ppiVar5;
        *piVar2 = *piVar2 + 1;
        ppiVar5 = (int **)((int)ppiVar5 + 1);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    } while (*piVar1 != param_3);
  }
  return;
}

// FUN_00916a00 @ 0x00916a00 (SporeApp(V2).c:812257) [ci_lift, vcall_unknown_this]
void FUN_00916a00_ghidra(int param_1, int *param_2, int param_3, int *param_4, int param_5)
{
  int iVar1;
  short sVar2;
  byte *pbVar3;
  
  iVar1 = *param_2;
  while ((iVar1 != param_3 && (*param_4 != param_5))) {
    pbVar3 = (byte *)*param_2;
    sVar2 = *(short *)(param_1 + 0x178 + (uint)*pbVar3 * 2);
    if (sVar2 == 0) {
      sVar2 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar3);
      pbVar3 = (byte *)*param_2 + (*(byte *)(*(byte *)*param_2 + 0x4c + param_1) - 3);
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    *param_2 = (int)pbVar3;
    *(short *)*param_4 = sVar2;
    *param_4 = *param_4 + 2;
    iVar1 = *param_2;
  }
  return;
}

// FUN_00916a70 @ 0x00916a70 (SporeApp(V2).c:812285) [code_label]
undefined1 * FUN_00916a70(undefined1 *param_1, int param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_00916830();
  extern uint LAB_00916890();
  extern uint LAB_009168f0();
  extern uint LAB_00916bc4();
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = 0x170;
  puVar2 = param_1;
  do {
    *puVar2 = puVar2[(int)&PTR_FUN_0143bc60 - (int)param_1];
    puVar2 = puVar2 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 0;
  do {
    if ((((&DAT_0143bcac)[iVar10] != '\x1c') && ((&DAT_0143bcac)[iVar10] != '\0')) &&
       (*(int *)(param_2 + iVar10 * 4) != iVar10)) {
      return (undefined1 *)0x0;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x80);
  puVar6 = (undefined2 *)(param_1 + 0x178);
  iVar10 = 0;
  puVar2 = param_1 + 0x378;
  do {
    iVar9 = *(int *)(param_2 + iVar10 * 4);
    if (iVar9 == -1) {
      param_1[iVar10 + 0x4c] = 1;
      *puVar6 = 0xffff;
      *puVar2 = 1;
      puVar2[1] = 0;
    }
    else {
      bVar8 = (byte)iVar9;
      if (iVar9 < 0) {
        if (iVar9 < -4) {
          return (undefined1 *)0x0;
        }
        param_1[iVar10 + 0x4c] = '\x03' - bVar8;
        *puVar2 = 0;
        *puVar6 = 0;
      }
      else if (iVar9 < 0x80) {
        cVar1 = (&DAT_0143bcac)[iVar9];
        if (((cVar1 != '\x1c') && (cVar1 != '\0')) && (iVar9 != iVar10)) {
          return (undefined1 *)0x0;
        }
        param_1[iVar10 + 0x4c] = cVar1;
        *puVar2 = 1;
        puVar2[1] = bVar8;
        if (iVar9 == 0) {
          iVar9 = 0xffff;
        }
        *puVar6 = (short)iVar9;
      }
      else {
        iVar3 = iVar9 >> 8;
        if (iVar3 < 0xe0) {
          if ((0xd7 < iVar3) ||
             ((iVar3 == 0 && ((&DAT_0143bcac)[iVar9] == (char)((uint)iVar9 >> 8))))) {
LAB_00916bc4: ;
            param_1[iVar10 + 0x4c] = 0;
            *puVar6 = 0xffff;
            *puVar2 = 1;
            puVar2[1] = 0;
            goto LAB_00916c12;
          }
        }
        else if ((iVar3 == 0xff) && ((iVar9 == 0xfffe || (iVar9 == 0xffff)))) goto LAB_00916bc4;
        if (0xffff < iVar9) {
          return (undefined1 *)0x0;
        }
        uVar7 = 1 << (bVar8 & 0x1f);
        uVar4 = iVar9 >> 5 & 7;
        if ((*(uint *)(&DAT_0143ae28 + (uVar4 + (uint)(byte)(&DAT_0143b328)[iVar3] * 8) * 4) & uVar7
            ) == 0) {
          param_1[iVar10 + 0x4c] =
               ((*(uint *)(&DAT_0143ae28 + (uVar4 + (uint)(byte)(&DAT_0143b428)[iVar3] * 8) * 4) &
                uVar7) == 0) * '\x02' + '\x1a';
        }
        else {
          param_1[iVar10 + 0x4c] = 0x16;
        }
        uVar5 = XmlUtf8Encode_142fd0(iVar9,puVar2 + 1);
        *puVar2 = (char)uVar5;
        *puVar6 = (short)iVar9;
      }
    }
LAB_00916c12: ;
    iVar10 = iVar10 + 1;
    puVar6 = puVar6 + 1;
    puVar2 = puVar2 + 4;
    if (0xff < iVar10) {
      *(undefined4 *)(param_1 + 0x174) = param_4;
      *(int *)(param_1 + 0x170) = param_3;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x14c) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x150) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x154) = &LAB_00916830;
        *(undefined1 **)(param_1 + 0x158) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x15c) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x160) = &LAB_00916890;
        *(undefined1 **)(param_1 + 0x164) = &LAB_009168f0;
        *(undefined1 **)(param_1 + 0x168) = &LAB_009168f0;
        *(undefined1 **)(param_1 + 0x16c) = &LAB_009168f0;
      }
      *(code **)(param_1 + 0x3c) = FUN_00916960;
      *(code **)(param_1 + 0x40) = FUN_00916a00;
      return param_1;
    }
  } while( true );
}

// FUN_00916cb0 @ 0x00916cb0 (SporeApp(V2).c:812408) [ci_lift, regvars]
int FUN_00916cb0_ghidra(void)
{
  int iVar1;
  int iVar2;
  char *unaff_EDI;
  
  if (unaff_EDI == (char *)0x0) {
    return 6;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_00916060(unaff_EDI);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return -1;
}

// FUN_00916cf0 @ 0x00916cf0 (SporeApp(V2).c:812431) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00916cf0_ghidra(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 *param_5)
{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  byte *in_EAX;
  undefined4 uVar6;
  uint uVar7;
  byte *unaff_EDI;
  
  if (in_EAX == unaff_EDI) {
    return 0xfffffffc;
  }
  piVar3 = *(int **)(param_4 + 0x4c);
  if (in_EAX + 1 == unaff_EDI) {
    if (2 < (byte)(*(char *)(param_4 + 0x49) - 3U)) {
      uVar7 = (uint)*in_EAX;
      if (uVar7 < 0xf0) {
        if (uVar7 != 0xef) {
          if (uVar7 == 0) {
            return 0xffffffff;
          }
          if (uVar7 == 0x3c) {
            return 0xffffffff;
          }
          goto LAB_00916ec3;
        }
      }
      else if (1 < uVar7 - 0xfe) goto LAB_00916ec3;
      if ((*(char *)(param_4 + 0x49) == '\0') && (param_2 == 1)) goto LAB_00916ec3;
    }
    return 0xffffffff;
  }
  bVar1 = in_EAX[1];
  uVar5 = CONCAT11(*in_EAX,bVar1);
  if (uVar5 < 0xff00) {
    if (uVar5 == 0xfeff) {
      if ((*(char *)(param_4 + 0x49) != '\0') || (param_2 != 1)) {
        *param_5 = in_EAX + 2;
        *piVar3 = *(int *)(param_3 + 0x10);
        return 0xe;
      }
      goto LAB_00916ec3;
    }
    if (uVar5 == 0x3c00) {
      if (((*(char *)(param_4 + 0x49) != '\x04') && (*(char *)(param_4 + 0x49) != '\x03')) ||
         (param_2 != 1)) {
        iVar4 = *(int *)(param_3 + 0x14);
        *piVar3 = iVar4;
        uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
        return uVar6;
      }
      goto LAB_00916ec3;
    }
    if (uVar5 == 0xefbb) {
      if ((param_2 != 1) ||
         (((cVar2 = *(char *)(param_4 + 0x49), cVar2 != '\0' && (cVar2 != '\x04')) &&
          ((cVar2 != '\x05' && (cVar2 != '\x03')))))) {
        if (in_EAX + 2 == unaff_EDI) {
          return 0xffffffff;
        }
        if (in_EAX[2] == 0xbf) {
          *param_5 = in_EAX + 3;
          *piVar3 = *(int *)(param_3 + 8);
          return 0xe;
        }
      }
      goto LAB_00916ec3;
    }
  }
  else if (uVar5 == 0xfffe) {
    if ((*(char *)(param_4 + 0x49) != '\0') || (param_2 != 1)) {
      *param_5 = in_EAX + 2;
      *piVar3 = *(int *)(param_3 + 0x14);
      return 0xe;
    }
    goto LAB_00916ec3;
  }
  if (*in_EAX == 0) {
    if ((param_2 != 1) || (*(char *)(param_4 + 0x49) != '\x05')) {
      iVar4 = *(int *)(param_3 + 0x10);
      *piVar3 = iVar4;
      uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
      return uVar6;
    }
  }
  else if ((bVar1 == 0) && (param_2 != 1)) {
    iVar4 = *(int *)(param_3 + 0x14);
    *piVar3 = iVar4;
    uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
    return uVar6;
  }
LAB_00916ec3: ;
  iVar4 = *(int *)(param_3 + *(char *)(param_4 + 0x49) * 4);
  *piVar3 = iVar4;
  uVar6 = (**(code **)(iVar4 + param_2 * 4))(iVar4);
  return uVar6;
}

// FUN_00916f00 @ 0x00916f00 (SporeApp(V2).c:812536)
undefined ** FUN_00916f00(void)
{
  return &PTR_LAB_0143c508;
}

// FUN_00916f70 @ 0x00916f70 (SporeApp(V2).c:812544) [ci_lift, code_label]
undefined4 FUN_00916f70_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  extern uint LAB_00916f10();
  extern uint LAB_00916f40();
  int iVar1;
  int iVar2;
  
  if (param_3 == (char *)0x0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_00916060(param_3);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + 1;
      if (5 < iVar2) {
        return 0;
      }
    }
    if (iVar2 == -1) {
      return 0;
    }
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar2;
  *param_1 = &LAB_00916f10;
  param_1[1] = &LAB_00916f40;
  param_1[0xd] = &DAT_009160a0;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}

// FUN_009170c0 @ 0x009170c0 (SporeApp(V2).c:812590)
undefined ** FUN_009170c0(void)
{
  return &PTR_LAB_0143c398;
}

// FUN_00917130 @ 0x00917130 (SporeApp(V2).c:812598) [ci_lift, code_label]
undefined4 FUN_00917130_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  extern uint LAB_009170d0();
  extern uint LAB_00917100();
  int iVar1;
  int iVar2;
  
  if (param_3 == (char *)0x0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_00916060(param_3);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + 1;
      if (5 < iVar2) {
        return 0;
      }
    }
    if (iVar2 == -1) {
      return 0;
    }
  }
  *(char *)((int)param_1 + 0x49) = (char)iVar2;
  *param_1 = &LAB_009170d0;
  param_1[1] = &LAB_00917100;
  param_1[0xd] = &DAT_009160a0;
  param_1[0x13] = param_2;
  *param_2 = param_1;
  return 1;
}

// FUN_00917280 @ 0x00917280 (SporeApp(V2).c:812632)
void FUN_00917280(undefined1 *param_1, int param_2, int param_3, undefined4 param_4)
{
  undefined1 *puVar1;
  
  puVar1 = FUN_00916a70(param_1,param_2,param_3,param_4);
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[0x86] = 0x17;
  }
  return;
}

// FUN_009174e0 @ 0x009174e0 (SporeApp(V2).c:812646) [code_label]
uint FUN_009174e0(undefined4 param_1, int param_2)
{
  extern uint LAB_0091756f();
  uint uVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  uVar1 = 0;
  pcVar3 = (char *)(param_2 + 4);
  if ((*pcVar3 == '\0') && (*(char *)(param_2 + 5) == 'x')) {
    do {
      if (pcVar3[2] == '\0') {
        if (pcVar3[3] == ';') goto LAB_0091756f;
        iVar2 = (int)pcVar3[3];
      }
      else {
        iVar2 = -1;
      }
      switch(iVar2) {
      case 0x30: ;
      case 0x31: ;
      case 0x32: ;
      case 0x33: ;
      case 0x34: ;
      case 0x35: ;
      case 0x36: ;
      case 0x37: ;
      case 0x38: ;
      case 0x39: ;
        uVar1 = uVar1 << 4 | iVar2 - 0x30U;
        break;
      case 0x41: ;
      case 0x42: ;
      case 0x43: ;
      case 0x44: ;
      case 0x45: ;
      case 0x46: ;
        uVar1 = uVar1 * 0x10 + -0x37 + iVar2;
        break;
      case 0x61: ;
      case 0x62: ;
      case 99: ;
      case 100: ;
      case 0x65: ;
      case 0x66: ;
        uVar1 = uVar1 * 0x10 + -0x57 + iVar2;
      }
      pcVar3 = pcVar3 + 2;
      if (0x10ffff < (int)uVar1) {
        return 0xffffffff;
      }
    } while( true );
  }
  do {
    if (*pcVar3 == '\0') {
      if (pcVar3[1] == ';') {
LAB_0091756f: ;
        iVar2 = (int)uVar1 >> 8;
        if (iVar2 < 0xe0) {
          if (0xd7 < iVar2) {
            return 0xffffffff;
          }
          if (iVar2 != 0) {
            return uVar1;
          }
          bVar4 = (&DAT_0143bcac)[uVar1] == (char)(uVar1 >> 8);
        }
        else {
          if (iVar2 != 0xff) {
            return uVar1;
          }
          if (uVar1 == 0xfffe) {
            return 0xffffffff;
          }
          bVar4 = uVar1 == 0xffff;
        }
        if (bVar4) {
          return 0xffffffff;
        }
        return uVar1;
      }
      iVar2 = (int)pcVar3[1];
    }
    else {
      iVar2 = -1;
    }
    uVar1 = iVar2 + -0x30 + uVar1 * 10;
    if (0x10ffff < (int)uVar1) {
      return 0xffffffff;
    }
    pcVar3 = pcVar3 + 2;
  } while( true );
}

// FUN_00917600 @ 0x00917600 (SporeApp(V2).c:812743)
uint FUN_00917600(uint param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 0x10 & 0xff;
  uVar2 = param_1 >> 8 & 0xff;
  return (((int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * param_3) & 0xffU) + uVar2 & 0xff) <<
         8 | (((int)((float)(int)((param_2 >> 0x18) - (param_1 >> 0x18)) * param_3) & 0xffU) +
             (param_1 >> 0x18)) * 0x1000000 |
         (((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * param_3) & 0xffU) + uVar1 & 0xff)
         << 0x10 | (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * param_3) +
                   (param_1 & 0xff) & 0xff;
}

// FUN_009176c0 @ 0x009176c0 (SporeApp(V2).c:812761)
float * FUN_009176c0(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_3[2];
  fVar1 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - fVar1) * param_4 + fVar1;
  fVar3 = (float)FUN_00917600((uint)fVar3,(uint)fVar2,param_4);
  fVar1 = param_2[4];
  param_1[3] = (param_3[3] - param_2[3]) * param_4 + param_2[3];
  fVar2 = param_3[4];
  param_1[2] = fVar3;
  param_1[4] = (fVar2 - fVar1) * param_4 + fVar1;
  return param_1;
}

// EA_Drawing_ClipBuffer_Emit @ 0x00917770 (SporeApp(V2).c:812784)
void EA_Drawing_ClipBuffer_Emit(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)this;
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    *(int *)this = *(int *)this + 0x14;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return;
}

// FUN_009177b0 @ 0x009177b0 (SporeApp(V2).c:812804) [ci_lift, frame, unknown_ret]
undefined4 FUN_009177b0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *param_1;
  fVar7 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 0x14);
  pfVar1 = (float *)((int)this + 0x1c);
  if (fVar7 <= fVar4) {
    fVar3 = *pfVar1;
    if (fVar2 < fVar4) {
      if (fVar3 < fVar7) {
        pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,(fVar3 - fVar7) / (fVar3 - fVar4));
        EA_Drawing_ClipBuffer_Emit(this,pfVar6);
      }
      fVar4 = *pfVar1;
      if (fVar4 <= *(float *)((int)this + 0x14)) {
        pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,
                              (fVar4 - *(float *)((int)this + 0x14)) / (fVar4 - *param_1));
        EA_Drawing_ClipBuffer_Emit(this,pfVar6);
      }
      goto LAB_00917a8f;
    }
    if (fVar7 <= fVar3) {
      if (fVar2 < fVar3) {
        fVar4 = (fVar3 - fVar2) / (fVar3 - fVar4);
        goto LAB_00917a53;
      }
    }
    else {
      fVar4 = (fVar3 - fVar7) / (fVar3 - fVar4);
LAB_00917a53: ;
      pfVar6 = FUN_009176c0(&local_14,pfVar1,param_1,fVar4);
      EA_Drawing_ClipBuffer_Emit(this,pfVar6);
    }
    if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
      pfVar6 = *(float **)this;
      *pfVar6 = *param_1;
      pfVar6[1] = param_1[1];
      pfVar6[2] = param_1[2];
      pfVar6[3] = param_1[3];
      pfVar6[4] = param_1[4];
      goto LAB_00917a89;
    }
  }
  else {
    fVar7 = *pfVar1;
    if (fVar2 < fVar7) {
      fVar7 = (fVar7 - fVar2) / (fVar7 - fVar4);
      local_14 = (fVar4 - *pfVar1) * fVar7 + *pfVar1;
      local_10 = (param_1[1] - *(float *)((int)this + 0x20)) * fVar7 + *(float *)((int)this + 0x20);
      fVar4 = (float)FUN_00917600(*(uint *)((int)this + 0x24),(uint)param_1[2],fVar7);
      local_8 = (param_1[3] - *(float *)((int)this + 0x28)) * fVar7 + *(float *)((int)this + 0x28);
      local_4 = (param_1[4] - *(float *)((int)this + 0x2c)) * fVar7 + *(float *)((int)this + 0x2c);
      if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
        pfVar6 = *(float **)this;
        *pfVar6 = local_14;
        pfVar6[1] = local_10;
        pfVar6[2] = fVar4;
        pfVar6[3] = local_8;
        pfVar6[4] = local_4;
        *(int *)this = *(int *)this + 0x14;
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    }
    fVar4 = *pfVar1;
    if (fVar4 < *(float *)((int)this + 0xc)) goto LAB_00917a8f;
    fVar8 = (fVar4 - *(float *)((int)this + 0xc)) / (fVar4 - *param_1);
    local_14 = (*param_1 - *pfVar1) * fVar8 + *pfVar1;
    local_10 = (param_1[1] - *(float *)((int)this + 0x20)) * fVar8 + *(float *)((int)this + 0x20);
    fVar5 = (float)FUN_00917600(*(uint *)((int)this + 0x24),(uint)param_1[2],fVar8);
    fVar4 = *(float *)((int)this + 0x28);
    fVar7 = param_1[3];
    fVar2 = *(float *)((int)this + 0x2c);
    fVar3 = param_1[4];
    if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
      pfVar6 = *(float **)this;
      *pfVar6 = local_14;
      pfVar6[1] = local_10;
      pfVar6[2] = fVar5;
      pfVar6[3] = (fVar7 - fVar4) * fVar8 + fVar4;
      pfVar6[4] = (fVar3 - fVar2) * fVar8 + fVar2;
LAB_00917a89: ;
      *(int *)this = *(int *)this + 0x14;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
LAB_00917a8f: ;
  *pfVar1 = *param_1;
  *(float *)((int)this + 0x20) = param_1[1];
  *(float *)((int)this + 0x24) = param_1[2];
  *(float *)((int)this + 0x28) = param_1[3];
  *(float *)((int)this + 0x2c) = param_1[4];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00917ac0 @ 0x00917ac0 (SporeApp(V2).c:812914) [code_label, frame]
void FUN_00917ac0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00917d3d();
  extern uint LAB_00917d44();
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = param_1[1];
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x18);
  if (fVar1 <= fVar6) {
    fVar3 = *(float *)((int)this + 0x34);
    if (fVar6 <= fVar2) {
      pfVar4 = param_1;
      if (fVar1 <= fVar3) {
        if (fVar3 <= fVar2) goto LAB_00917d3d;
        fVar6 = (fVar3 - fVar2) / (fVar3 - fVar6);
      }
      else {
        fVar6 = (fVar3 - fVar1) / (fVar3 - fVar6);
      }
      pfVar5 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,fVar6);
      FUN_009177b0(this,pfVar5);
    }
    else {
      if (fVar3 < fVar1) {
        pfVar4 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,
                              (fVar3 - fVar1) / (fVar3 - fVar6));
        FUN_009177b0(this,pfVar4);
      }
      fVar6 = *(float *)((int)this + 0x34);
      if (*(float *)((int)this + 0x18) < fVar6) goto LAB_00917d44;
      pfVar4 = FUN_009176c0(&local_14,(float *)((int)this + 0x30),param_1,
                            (fVar6 - *(float *)((int)this + 0x18)) / (fVar6 - param_1[1]));
    }
  }
  else {
    fVar6 = *(float *)((int)this + 0x34);
    if (fVar2 < fVar6) {
      fVar6 = (fVar6 - fVar2) / (fVar6 - param_1[1]);
      local_14 = (*param_1 - *(float *)((int)this + 0x30)) * fVar6 + *(float *)((int)this + 0x30);
      local_10 = (param_1[1] - *(float *)((int)this + 0x34)) * fVar6 + *(float *)((int)this + 0x34);
      local_c = FUN_00917600(*(uint *)((int)this + 0x38),(uint)param_1[2],fVar6);
      local_8 = (param_1[3] - *(float *)((int)this + 0x3c)) * fVar6 + *(float *)((int)this + 0x3c);
      local_4 = (param_1[4] - *(float *)((int)this + 0x40)) * fVar6 + *(float *)((int)this + 0x40);
      FUN_009177b0(this,&local_14);
    }
    fVar6 = *(float *)((int)this + 0x34);
    if (fVar6 < *(float *)((int)this + 0x10)) goto LAB_00917d44;
    fVar6 = (fVar6 - *(float *)((int)this + 0x10)) / (fVar6 - param_1[1]);
    local_14 = (*param_1 - *(float *)((int)this + 0x30)) * fVar6 + *(float *)((int)this + 0x30);
    local_10 = (param_1[1] - *(float *)((int)this + 0x34)) * fVar6 + *(float *)((int)this + 0x34);
    local_c = FUN_00917600(*(uint *)((int)this + 0x38),(uint)param_1[2],fVar6);
    local_8 = (param_1[3] - *(float *)((int)this + 0x3c)) * fVar6 + *(float *)((int)this + 0x3c);
    local_4 = (param_1[4] - *(float *)((int)this + 0x40)) * fVar6 + *(float *)((int)this + 0x40);
    pfVar4 = &local_14;
  }
LAB_00917d3d: ;
  FUN_009177b0(this,pfVar4);
LAB_00917d44: ;
  *(float *)((int)this + 0x30) = *param_1;
  *(float *)((int)this + 0x34) = param_1[1];
  *(float *)((int)this + 0x38) = param_1[2];
  *(float *)((int)this + 0x3c) = param_1[3];
  *(float *)((int)this + 0x40) = param_1[4];
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00917d70 @ 0x00917d70 (SporeApp(V2).c:812992)
undefined4 FUN_00917d70(void *this, float *param_1, int param_2)
{
  float fVar1;
  float *pfVar2;
  
  pfVar2 = param_1 + param_2 * 5 + -5;
  *(float *)((int)this + 0x30) = param_1[param_2 * 5 + -5];
  *(float *)((int)this + 0x34) = pfVar2[1];
  *(float *)((int)this + 0x38) = pfVar2[2];
  *(float *)((int)this + 0x3c) = pfVar2[3];
  *(float *)((int)this + 0x40) = pfVar2[4];
  *(float *)((int)this + 0x1c) = *pfVar2;
  *(float *)((int)this + 0x20) = pfVar2[1];
  *(float *)((int)this + 0x24) = pfVar2[2];
  *(float *)((int)this + 0x28) = pfVar2[3];
  *(float *)((int)this + 0x2c) = pfVar2[4];
  pfVar2 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00917ac0(this,pfVar2);
    pfVar2 = pfVar2 + 5;
  }
  fVar1 = *(float *)((int)this + 0x34);
  if ((fVar1 < *(float *)((int)this + 0x10)) ||
     (*(float *)((int)this + 0x18) <= fVar1 && fVar1 != *(float *)((int)this + 0x18))) {
    FUN_00917ac0(this,param_1);
  }
  return *(undefined4 *)((int)this + 4);
}

// FUN_00917e10 @ 0x00917e10 (SporeApp(V2).c:813024) [frame]
void FUN_00917e10(undefined4 *param_1, float *param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  local_44 = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = param_1[2];
  local_2c = param_1[3];
  local_3c = param_5;
  local_40 = 0;
  FUN_00917d70(&local_44,param_2,param_3);
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c

// FUN_00917e70 @ 0x00917e70 (SporeApp(V2).c:813049) [regvars]
ushort FUN_00917e70(double param_1, double param_2, double param_3)
{
  undefined1 uVar1;
  undefined2 in_FPUControlWord;
  undefined1 local_4;
  
  if (param_3 <= 6.0) {
    if (param_3 < 0.0) {
      param_3 = param_3 + 6.0;
    }
  }
  else {
    param_3 = param_3 - 6.0;
  }
  uVar1 = (undefined1)((ushort)in_FPUControlWord >> 8);
  if (param_3 < 1.0) {
    local_4 = (undefined1)(int)ROUND((param_1 + (param_2 - param_1) * param_3) * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  if (param_3 < 3.0) {
    local_4 = (undefined1)(int)ROUND(param_2 * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  if (4.0 <= param_3) {
    local_4 = (undefined1)(int)ROUND(param_1 * 255.0);
    return CONCAT11(uVar1,local_4) | 0xc00;
  }
  local_4 = (undefined1)(int)ROUND((param_1 + (param_2 - param_1) * (4.0 - param_3)) * 255.0);
  return CONCAT11(uVar1,local_4) | 0xc00;
}

// FUN_00918090 @ 0x00918090 (SporeApp(V2).c:813120) [ci_lift, code_label, regvars]
void FUN_00918090_ghidra(uint param_1_, uint param_2_, uint param_3_, float *param_4, float *param_5, float *param_6)
{
  byte param_1 = (byte)param_1_;
  byte param_2 = (byte)param_2_;
  byte param_3 = (byte)param_3_;
  extern uint LAB_009181c5();
  byte bVar1;
  float fVar2;
  byte *pbVar3;
  float fVar4;
  undefined3 in_stack_00000005;
  
  pbVar3 = &param_2;
  if (param_2 <= param_1) {
    pbVar3 = &param_1;
  }
  if (*pbVar3 < param_3) {
    pbVar3 = &param_3;
  }
  bVar1 = *pbVar3;
  pbVar3 = &param_2;
  if (param_1 <= param_2) {
    pbVar3 = &param_1;
  }
  if (param_3 < *pbVar3) {
    pbVar3 = &param_3;
  }
  fVar2 = (float)((uint)bVar1 + (uint)*pbVar3);
  fVar4 = (float)(int)((uint)bVar1 - (uint)*pbVar3);
  *param_5 = fVar2 * 0.0019607844;
  if (fVar4 == 0.0) {
    *param_6 = 0.0;
    *param_4 = 0.0;
    return;
  }
  if (0.5 <= fVar2 * 0.0019607844) {
    fVar2 = 510.0 - fVar2;
  }
  *param_6 = fVar4 / fVar2;
  if (param_1 == bVar1) {
    fVar4 = (float)(int)((uint)param_2 - (uint)param_3) / fVar4;
  }
  else if (param_2 == bVar1) {
    fVar4 = (float)(int)((uint)param_3 - (uint)param_1) / fVar4 + 2.0;
  }
  else {
    if (param_3 != bVar1) goto LAB_009181c5;
    fVar4 = (float)(int)((uint)param_1 - (uint)param_2) / fVar4 + 4.0;
  }
  *param_4 = fVar4;
LAB_009181c5: ;
  if (*param_4 < 0.0) {
    *param_4 = *param_4 + 6.0;
  }
  return;
}

// FUN_00918200 @ 0x00918200 (SporeApp(V2).c:813177) [vcall_this]
undefined4 FUN_00918200(void *this, uint *param_1)
{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  puVar2 = param_1;
  iVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    uVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    if (uVar3 != 1) break;
    cVar1 = (char)param_1;
    lVar5 = __allshl((byte)iVar4,0);
    uVar3 = (uint)lVar5;
    *puVar2 = *puVar2 | uVar3;
    puVar2[1] = puVar2[1] | (uint)((ulonglong)lVar5 >> 0x20);
    iVar4 = iVar4 + 7;
    if (0x3e < iVar4) break;
    if (-1 < cVar1) {
      return CONCAT31((int3)((ulonglong)lVar5 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00918260 @ 0x00918260 (SporeApp(V2).c:813209) [vcall_this]
uint FUN_00918260(void *this, uint *param_1)
{
  char cVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  puVar2 = param_1;
  iVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    uVar4 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    puVar3 = param_1;
    if (uVar4 != 1) break;
    cVar1 = (char)param_1;
    lVar6 = __allshl((byte)iVar5,0);
    uVar4 = (uint)lVar6;
    *puVar2 = *puVar2 | uVar4;
    puVar2[1] = puVar2[1] | (uint)((ulonglong)lVar6 >> 0x20);
    iVar5 = iVar5 + 7;
    if (0x3e < iVar5) break;
    if (-1 < cVar1) {
      if (((uint)puVar3 & 0x40) != 0) {
        uVar4 = -1 << ((byte)iVar5 & 0x1f);
        *puVar2 = *puVar2 | uVar4;
        puVar2[1] = puVar2[1] | (int)uVar4 >> 0x1f;
      }
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_009182d0 @ 0x009182d0 (SporeApp(V2).c:813248) [regvars, vcall_this]
uint FUN_009182d0(void *this, int param_1)
{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
  *(int *)((int)this + 0x24) = param_1;
  iVar1 = *(int *)(param_1 + 0x284);
  uVar3 = *(int *)(param_1 + 0x288) - iVar1;
  *(uint *)((int)this + 0x2c) = uVar3;
  uVar4 = SP_cRegistry_GetCacheType(uVar3);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), iVar1,0);
  if ((char)uVar3 != '\0') {
    sVar2 = *(size_t *)((int)this + 0x2c);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), *(undefined4 *)((int)this + 0x28),sVar2);
    if (uVar3 == sVar2) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar2,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00918350 @ 0x00918350
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auStack_30 = (undefined1  [4])0x0; */
undefined1 FUN_00918350_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00918350_ghidra");
  return (undefined1)0;
}
#if 0
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  short unaff_BP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar7;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_1c [20];
  int iStack_8;
  undefined4 *puStack_4;
  
  auStack_30 = (undefined1  [4])0x0;
  uStack_34 = 0;
  cVar3 = (**(code **)(*param_1 + 0x28))();
  puVar2 = puStack_4;
  if (cVar3 == '\0') {
    return 0;
  }
  auStack_30[2] = 0;
  iStack_24 = 0;
  do {
    uStack_44 = 0;
    puStack_48 = (undefined4 *)0x91838b;
    iVar4 = (**(code **)(*param_1 + 0x24))();
    puStack_48 = (undefined4 *)0x918396;
    iVar5 = (**(code **)(*param_1 + 0x1c))();
    if (iVar5 <= iVar4) {
      if (auStack_30[2] == '\0') goto LAB_00918603;
      break;
    }
    uStack_44 = 4;
    puStack_48 = &uStack_28;
    iStack_4c = 0x9183ae;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 4) {
      return 0;
    }
    iStack_4c = 2;
    uStack_50 = &uStack_34;
    uStack_54 = 0x9183c7;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 2) {
      return 0;
    }
    if (unaff_BP != 2) {
      return 0;
    }
    uStack_54 = 4;
    puVar6 = &uStack_34;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 4) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x30))(auStack_1c,1);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x30))((int)&uStack_50 + 3,1);
    if (iVar4 != 1) {
      return 0;
    }
    uVar1 = (unaff_ESI & 0xff) * 2;
    iVar4 = uVar1 - (int)(0xc % (ulonglong)uVar1);
    cVar3 = (**(code **)(*param_1 + 0x28))(iVar4,1);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar7 = (undefined4 *)(iVar4 + 0xc);
    if (puVar7 < puVar6 + 1) {
      do {
        if ((char)uStack_34 == '\x04') {
          iVar4 = (**(code **)(*param_1 + 0x30))(&uStack_50,4);
          if (iVar4 != 4) {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&uStack_54,4);
          if (iVar4 != 4) {
            return 0;
          }
          puStack_48 = uStack_50;
          uStack_44 = 0;
          unaff_BP = 0;
          unaff_EDI = iStack_4c;
        }
        else {
          if ((char)uStack_34 != '\b') {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&puStack_48,8);
          if (iVar4 != 8) {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&puStack_48,8);
          if (iVar4 != 8) {
            return 0;
          }
        }
      } while (((puVar2 < puStack_48) || ((undefined4 *)(unaff_EDI + (int)puStack_48) <= puVar2)) &&
              (puVar7 = (undefined4 *)((int)puVar7 + uVar1), puVar7 < puVar6 + 1));
    }
    cVar3 = (**(code **)(*param_1 + 0x28))((int)puVar6 + (4 - (int)puVar7),1);
    if (cVar3 == '\0') {
      return 0;
    }
  } while (auStack_30[2] == '\0');
  puStack_48 = (undefined4 *)(*(int *)(param_1[9] + 0x28c) + iStack_24);
  uStack_44 = 0;
  iStack_4c = 0x91856a;
  cVar3 = (**(code **)(*(int *)(param_1[9] + 4) + 0x28))();
  if (cVar3 != '\0') {
    iStack_4c = 4;
    uStack_50 = (undefined4 *)iStack_8;
    uStack_54 = 0x918582;
    iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))();
    if (iVar4 == 4) {
      uStack_54 = 2;
      iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))((short *)(iStack_8 + 4));
      if (((iVar4 == 2) && (*(short *)(iStack_8 + 4) == 2)) &&
         ((iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))(auStack_1c,4), iVar4 == 4 &&
          (iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))(iStack_8 + 6,1), iVar4 == 1)))) {
        *(int *)(iStack_8 + 8) = *(int *)(param_1[9] + 0x28c) + iStack_24;
        *(int *)(iStack_8 + 0xc) = *(int *)(param_1[9] + 0x290) + (int)puStack_4;
LAB_00918603:
        return auStack_30[2];
      }
    }
  }
  return 0;
#endif

// FUN_00918620 @ 0x00918620 (SporeApp(V2).c:813424) [regvars, vcall_this]
uint FUN_00918620(void *this, int param_1)
{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
  *(int *)((int)this + 0x24) = param_1;
  iVar1 = *(int *)(param_1 + 0x2e0);
  uVar3 = *(int *)(param_1 + 0x2d8) + 4;
  *(uint *)((int)this + 0x2c) = uVar3;
  uVar4 = SP_cRegistry_GetCacheType(uVar3);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), iVar1 + 0xb,0);
  if ((char)uVar3 != '\0') {
    sVar2 = *(size_t *)((int)this + 0x2c);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), *(undefined4 *)((int)this + 0x28),sVar2);
    if (uVar3 == sVar2) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar2,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_009186a0 @ 0x009186a0 (SporeApp(V2).c:813453) [vcall_this]
bool FUN_009186a0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x30))
                    ((void *)(this), param_3,*(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de));
  return uVar1 == *(byte *)(*(int *)((int)this + 0x24) + 0x2de);
}

// FUN_009186e0 @ 0x009186e0 (SporeApp(V2).c:813465) [code_label, frame, regvars, vcall_this]
uint FUN_009186e0(void *this, uint *param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_009187df();
  uint *in_EAX;
  undefined1 *puVar1;
  uint uVar2;
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = local_18;
  if ((param_2 == 0) && (in_EAX = param_1, param_1 < (uint *)0x10)) {
    in_EAX = (uint *)((int)param_1 + -5);
    switch((int)(in_EAX)) {
    case 0x0: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), local_18,2);
      if (in_EAX == (uint *)0x2) {
        *param_1 = (uint)puVar1 & 0xffff;
        param_1[1] = 0;
        return CONCAT31((uint3)(byte)((uint)puVar1 >> 8),1);
      }
      break;
    case 0x1: ;
      uVar2 = 4;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), local_14);
      if (in_EAX == (uint *)&DAT_00000004) {
        param_1[1] = 0;
        *param_1 = uVar2;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      break;
    case 0x2: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &local_10,8);
      if (in_EAX == (uint *)&DAT_00000008) {
LAB_009187df: ;
        param_3[1] = local_c;
        *param_3 = local_10;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      break;
    case 0x6: ;
      in_EAX = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
      if (in_EAX == (uint *)&DAT_00000001) {
        *param_1 = local_4 & 0xff;
        param_1[1] = 0;
        return 1;
      }
      break;
    case 0x8: ;
      in_EAX = (uint *)FUN_00918260(this,&local_8);
      if ((char)in_EAX != '\0') {
        param_3[1] = local_4;
        *param_3 = local_8;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      break;
    case 0xa: ;
      in_EAX = (uint *)FUN_00918200(this,&local_10);
      if ((char)in_EAX != '\0') goto LAB_009187df;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00918830 @ 0x00918830 (SporeApp(V2).c:813534) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00918830_ghidra(void *this, uint param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00918964();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EDI;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = param_3;
  if ((param_1 == 0x10) && (param_2 == 0)) {
    uVar2 = (**(code **)(*(int *)this + 0x30))
                      ((void *)(this), param_3,*(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de));
    return uVar2 == *(byte *)(*(int *)((int)this + 0x24) + 0x2de);
  }
  *param_3 = *(uint *)(*(int *)((int)this + 0x24) + 0x2e0);
  param_3[1] = 0;
  if ((param_2 == 0) && (param_1 < 0x16)) {
    switch(param_1) {
    case 0x11: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_3,1);
      if (iVar3 == 1) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (param_1 & 0xff);
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,param_1 & 0xff);
        return true;
      }
      break;
    case 0x12: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,2);
      if (iVar3 == 2) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (local_4 & 0xffff);
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,local_4 & 0xffff);
        return true;
      }
      break;
    case 0x13: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), local_c,4);
      if (iVar3 == 4) {
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + unaff_EDI;
        puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,unaff_EDI);
        return true;
      }
      break;
    case 0x14: ;
      iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), &local_8,8);
      if (iVar3 == 8) {
LAB_00918964: ;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + local_8;
        puVar1[1] = puVar1[1] + local_4 + (uint)CARRY4(uVar2,local_8);
        return true;
      }
      break;
    case 0x15: ;
      uVar4 = FUN_00918200(this,&local_8);
      if ((char)uVar4 != '\0') goto LAB_00918964;
    }
  }
  return false;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00918990 @ 0x00918990 (SporeApp(V2).c:813603) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00918990_ghidra(void *this, uint *param_1, int *param_2)
{
  undefined4 stack0x00000000;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint unaff_ESI;
  char unaff_retaddr;
  
  if ((param_1 == (uint *)&DAT_00000008) && (param_2 == (int *)0x0)) {
    iVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
    *param_2 = iVar3 + 0xb + *(int *)(*(int *)((int)this + 0x24) + 0x2e0);
    param_2[1] = 0;
    while( true ) {
      puVar4 = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &stack0x00000000,1);
      if (puVar4 != (uint *)&DAT_00000001) break;
      if (unaff_retaddr == '\0') {
        return 1;
      }
    }
  }
  else {
    puVar4 = param_1;
    if ((param_1 == (uint *)0xe) && (param_2 == (int *)0x0)) {
      puVar4 = (uint *)(**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,4);
      if (puVar4 == (uint *)&DAT_00000004) {
        uVar2 = *(uint *)(*(int *)((int)this + 0x24) + 0x29c);
        param_1[1] = (int)uVar2 >> 0x1f;
        *param_1 = uVar2;
        uVar1 = *param_1;
        *param_1 = *param_1 + unaff_ESI;
        param_1[1] = param_1[1] + (uint)CARRY4(uVar1,unaff_ESI);
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00918a40 @ 0x00918a40 (SporeApp(V2).c:813645) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00918a40_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  code *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined1 uVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if ((param_2 != 0) || (in_EAX = param_1, 0x15 < param_1)) goto switchD_00918a6a_caseD_1;
  in_EAX = param_1 - 1;
  switch(in_EAX) {
  case 0: ;
  case 0xf: ;
    uVar3 = *(undefined1 *)(*(int *)((int)this + 0x24) + 0x2de);
    pcVar1 = *(code **)(*(int *)this + 0x28);
    goto LAB_00918b8e;
  default: ;
    goto switchD_00918a6a_caseD_1;
  case 2: ;
    uVar4 = 2;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), local_10,2);
    if (in_EAX != 2) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar4 & 0xffff,1);
    break;
  case 3: ;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), local_c,4);
    if (in_EAX != 4) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), unaff_ESI,1);
    break;
  case 4: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 2,1);
    break;
  case 5: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 4,1);
    break;
  case 6: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 8,1);
    break;
  case 7: ;
    while (in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1), in_EAX == 1) {
      if ((char)param_1 == '\0') {
        return 1;
      }
    }
    goto switchD_00918a6a_caseD_1;
  case 8: ;
    in_EAX = FUN_00918200(this,&local_8);
    if ((char)in_EAX == '\0') goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), local_8,1);
    break;
  case 9: ;
    in_EAX = (**(code **)(*(int *)this + 0x30))((void *)(this), &param_1,1);
    if (in_EAX != 1) goto switchD_00918a6a_caseD_1;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), uStack_4,1);
    break;
  case 10: ;
  case 0xb: ;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), 1,1);
    break;
  case 0xc: ;
    in_EAX = FUN_00918260(this,&local_8);
    break;
  case 0xd: ;
  case 0x12: ;
    iVar2 = *(int *)this;
    uVar3 = 4;
    goto LAB_00918b8b;
  case 0xe: ;
    in_EAX = FUN_00918200(this,&local_8);
    break;
  case 0x10: ;
    iVar2 = *(int *)this;
    uVar3 = 1;
    goto LAB_00918b8b;
  case 0x11: ;
    iVar2 = *(int *)this;
    uVar3 = 2;
    goto LAB_00918b8b;
  case 0x13: ;
    iVar2 = *(int *)this;
    uVar3 = 8;
LAB_00918b8b: ;
    pcVar1 = *(code **)(iVar2 + 0x28);
LAB_00918b8e: ;
    in_EAX = (*pcVar1)(uVar3,1);
    break;
  case 0x14: ;
    in_EAX = FUN_00918200(this,&local_8);
    if ((char)in_EAX == '\0') goto switchD_00918a6a_caseD_1;
    goto LAB_00918bed;
  }
  if ((char)in_EAX != '\0') {
LAB_00918bed: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
switchD_00918a6a_caseD_1: ;
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4
