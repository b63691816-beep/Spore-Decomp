/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c56d90 @ 0x00c56d90 (SporeApp(V2).c:1341007) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c56d90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  piVar1 = (int *)PropertyManager();
  uVar2 = *(undefined4 *)(param_1 + 0x230);
  piVar3 = (int *)0x37d494e;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), uVar2,0x37d494e,&local_4);
  return (undefined4)FUN_006a1360(piVar3,0x3068d95d,param_1 + 0x23c,uVar2,piVar3);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c870b0 @ 0x00c870b0 (SporeApp(V2).c:1373722) [vcall_this]
int FUN_00c870b0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (this != (void *)param_1) {
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    FUN_006b5430((void *)((int)this + 0x34),(int *)(param_1 + 0x34));
    FUN_006b5430((void *)((int)this + 0x48),(int *)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x30);
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x30) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    piVar1 = *(int **)((int)this + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return (int)this;
}

// FUN_00c874f0 @ 0x00c874f0 (SporeApp(V2).c:1373944) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c874f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  int *piVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0xb075dec5;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  cVar1 = FUN_00b18590(this,param_1);
  uVar3 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1579ed8)),0x1a80d26);
  if (cVar1 != '\0') {
    uVar3 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c87580 @ 0x00c87580 (SporeApp(V2).c:1373970) [ci_lift, frame, reloc_const, vcall_this]
bool FUN_00c87580_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  undefined4 uVar2;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x707459dd;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,(int)this + -0xc,((int)GIMG(0x1579f50)),0x1a80d26);
  uVar2 = FUN_00692900(auStack_a14,param_1);
  return (char)uVar2 != '\0';
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c87660 @ 0x00c87660 (SporeApp(V2).c:1374006) [vcall_this]
undefined4 * FUN_00c87660(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_01444424;
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_01473550;
  *puVar1 = &PTR_LAB_01473548;
  param_1[3] = &PTR_LAB_01473524;
  param_1[4] = 1;
  param_1[5] = 2;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_006b5060(param_1 + 0xd);
  FUN_006b5060(param_1 + 0x12);
  param_1[0x17] = DAT_01694cc4;
  param_1[0x18] = DAT_01694cc8;
  param_1[0x19] = DAT_01694ccc;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  piVar2 = (int *)SP_MessageServer();
  param_1[0x1a] = piVar2;
  param_1[0x1b] = puVar1;
  param_1[0x1c] = &DAT_01473520;
  param_1[0x1d] = 1;
  param_1[0x1e] = 0;
  if ((piVar2 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), puVar1,0xf62def);
  }
  return param_1;
}

// FUN_00c877f0 @ 0x00c877f0 (SporeApp(V2).c:1374081) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c877f0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar4;
  undefined4 uVar5;
  
  piVar1 = param_1;
  piVar4 = *(int **)((int)this + 0x30);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (piVar1 != (int *)0x0) {
    uVar5 = 0x3068d95d;
    piVar4 = piVar1;
    FUN_006a1360(piVar1,0x3068d95d,(int)this + 0x34,unaff_EDI,unaff_ESI);
    FUN_006a1360(piVar1,0x4cad19b,(int)this + 0x48,piVar4,uVar5);
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x1bfc1dee,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(unaff_EBX);
      *(undefined4 *)((int)this + 0x24) = *puVar3;
    }
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c878d0 @ 0x00c878d0 (SporeApp(V2).c:1374123) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c878d0_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000008;
  undefined4 stack0xfffffff8;
  code *pcVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  undefined4 *unaff_EDI;
  int *piVar4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 0;
    return;
  }
  this = FUN_00c87660(puVar2);
  if (this == (int *)0x0) {
    *param_1 = 0;
    return;
  }
  pcVar1 = *(code **)(*this + 0x14);
  this[5] = 5;
  (*pcVar1)(&stack0x00000008);
  piVar3 = (int *)PropertyManager();
  piVar4 = (int *)&stack0xfffffff8;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x37d494e);
  FUN_00c877f0(this,piVar4);
  (**(code **)(*this + 4))((void *)(this));
  if (piVar4 == (int *)0x0) {
    *unaff_EDI = this;
    return;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  *unaff_EDI = this;
  return;
}

// FUN_00c879a0 @ 0x00c879a0 (SporeApp(V2).c:1374162) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
bool FUN_00c879a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define piStack_a1c GHIDRA_FVAR(int *, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a18,1,0);
  piVar2 = (int *)((int)this + -0xc);
  FUN_00692f90(auStack_a14,piVar2,((int)GIMG(0x1579f50)),0x1a80d26);
  uVar3 = FUN_00693e10(auStack_a14,param_1);
  piStack_a1c = (int *)0x0;
  switch(*(undefined4 *)((int)this + 8)) {
  case 1: ;
  case 6: ;
    piVar5 = (int *)FUN_0067cb40();
    iVar1 = *piVar5;
    uVar6 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    (**(code **)(iVar1 + 0x60))(uVar6);
    goto switchD_00c87a11_caseD_3;
  case 2: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x30608f0b;
    break;
  default: ;
    goto switchD_00c87a11_caseD_3;
  case 4: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x34d97fa;
    break;
  case 5: ;
    piVar4 = (int *)PropertyManager();
    piVar5 = piStack_a1c;
    if (piStack_a1c != (int *)0x0) {
      piStack_a1c = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar6 = 0x37d494e;
  }
  iVar1 = *piVar4;
  uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), uVar6,&piStack_a1c);
  (**(code **)(iVar1 + 0x2c))(uVar6);
switchD_00c87a11_caseD_3: ;
  FUN_00c877f0(piVar2,piStack_a1c);
  if (piStack_a1c != (int *)0x0) {
    (**(code **)(*piStack_a1c + 4))((void *)(piStack_a1c));
  }
  return (char)uVar3 != '\0';
}
#undef piStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00c87b20 @ 0x00c87b20 (SporeApp(V2).c:1374244)
undefined4 * FUN_00c87b20(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_014735f8;
  param_1[1] = &PTR_LAB_014735e8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0xffffffff;
  return param_1;
}

// FUN_00c87df0 @ 0x00c87df0 (SporeApp(V2).c:1374402) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00c87df0_ghidra(void *this, uint param_1, int *param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  void *this_00;
  void *this_01;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_retaddr;
  
  if ((uint)(*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) <= param_1) {
    return param_1 & 0xffffff00;
  }
  piVar4 = (int *)(param_1 * 4);
  iVar1 = *(int *)((int)piVar4 + *(int *)((int)this + 0x34));
  if ((*(int *)(iVar1 + 0x14) == 2) && (param_3 != -1)) {
    if (iVar1 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*(int *)(iVar1 + 0xc) + 0xc))((void *)(iVar1 + 0xc), 0x707459f0);
    }
    if (*param_2 == 0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(**(code **)(*(int *)(*param_2 + 0xc) + 0xc))((void *)(*param_2 + 0xc), 0x707459f0);
    }
    uVar3 = FUN_0104cbc0((int)this_00);
    if ((char)uVar3 != '\0') {
      piVar4 = (int *)FUN_00a02d30((int)this_00);
      if (param_3 <= (int)piVar4) {
        piVar4 = (int *)FUN_0104cc00(this_00,param_3);
      }
      if (this_01 != (void *)0x0) {
        piVar4 = (int *)FUN_0104cbd0(this_01,param_3);
      }
      goto LAB_00c87e90;
    }
  }
  piVar5 = *(int **)((int)piVar4 + *(int *)((int)this + 0x34));
  if ((((char)piVar5[7] == '\0') && (param_3 != -1)) && (uVar3 = piVar5[4], uVar3 != param_3)) {
    if (param_3 < (int)uVar3) {
      iVar1 = *piVar5;
      piVar5 = FUN_00c463d0(param_2);
      (**(code **)(iVar1 + 0x24))(piVar5);
      *(int *)(*piVar4 + 0x10) = param_3;
      iVar1 = *(int *)(unaff_retaddr + *(int *)((int)this + 0x34));
      piVar4 = (int *)(iVar1 + 0x10);
      *piVar4 = *piVar4 - param_3;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    return uVar3 & 0xffffff00;
  }
  piVar2 = (int *)*param_2;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *param_2 = (int)piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar5 = *(int **)(*param_2 + 0x2c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(*param_2 + 0x2c) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar4 = (int *)(*(int *)((int)this + 0x34) + (int)piVar4);
  if (piVar4 + 1 < *(int **)((int)this + 0x38)) {
    piVar4 = FUN_0062ffd0(piVar4 + 1,*(int **)((int)this + 0x38),piVar4);
  }
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + -4;
  if ((int *)**(int **)((int)this + 0x38) != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)**(int **)((int)this + 0x38) + 8))();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00c87e90: ;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_00c88060 @ 0x00c88060 (SporeApp(V2).c:1374489) [code_label, vcall_this]
undefined4 FUN_00c88060(void *this, int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar1 = param_1;
  piVar6 = *(int **)((int)this + 0x38);
  piVar2 = *(int **)((int)this + 0x34);
  if (piVar2 != piVar6) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar6);
    if (piVar2 != piVar6) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  param_1 = (int *)0x0;
  iVar7 = (int)piVar6 - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar7) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x34) + (int)param_1 * 4);
      piVar2 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
      if ((((*piVar3 == *piVar2) && (piVar3[1] == piVar2[1])) &&
          (uVar4 = piVar3[2], uVar4 == piVar2[2])) && (piVar6[5] == piVar1[5])) {
        if (piVar6[5] == 2) {
          this_00 = (void *)(**(code **)(piVar6[3] + 0xc))((void *)(piVar6 + 3), 0x707459f0);
          iVar7 = (**(code **)(piVar1[3] + 0xc))((void *)(piVar1 + 3), 0x707459f0);
          uVar4 = FUN_0104cbc0((int)this_00);
          if ((char)uVar4 != '\0') {
            if ((char)param_3 != '\0') {
              iVar7 = FUN_00a02d30(iVar7);
              uVar4 = FUN_0104cbd0(this_00,iVar7);
            }
            goto LAB_00c881b2;
          }
        }
        if ((char)piVar6[7] != '\0') return uVar4 & 0xffffff00;
        uVar4 = *(uint *)((int)this + 0x48);
        if ((uVar4 != 0xffffffff) && ((int)uVar4 <= piVar6[4])) return uVar4 & 0xffffff00;
        if ((char)param_3 != '\0') {
          piVar6[4] = piVar6[4] + piVar1[4];
          uVar4 = *(uint *)((int)this + 0x48);
          if ((uVar4 != 0xffffffff) && ((int)uVar4 < piVar6[4])) {
            iVar7 = uVar4 - piVar6[4];
            piVar1[4] = piVar1[4] + iVar7;
            piVar6[4] = *(int *)((int)this + 0x48);
            return CONCAT31((int3)((uint)iVar7 >> 8),1);
          }
        }
        goto LAB_00c881b2;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar7);
  }
  uVar4 = piVar1[5];
  if ((((uVar4 == 0) || (uVar4 == 1)) || (uVar4 == 6)) || ((uVar4 == 4 || (uVar4 == 5)))) {
    if (param_2 == (int *)0x0) {
      uVar4 = (**(code **)(*(int *)this + 0x90))((void *)(this), &param_2);
      piVar6 = param_2;
      if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
      piVar2 = (int *)piVar1[0xb];
      if (param_2 != piVar2) {
        if (param_2 != (int *)0x0) {
          uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar1[0xb] = (int)piVar6;
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
    else {
      uVar4 = (**(code **)(*(int *)this + 0x98))((void *)(this), param_2);
      piVar6 = param_2;
      if ((char)uVar4 == '\0') {
        return uVar4 & 0xffffff00;
      }
      piVar2 = (int *)piVar1[0xb];
      if (param_2 != piVar2) {
        if (param_2 != (int *)0x0) {
          uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar1[0xb] = (int)piVar6;
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
    }
  }
  if ((char)param_3 != '\0') {
    param_3 = piVar1;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar6 = *(int **)((int)this + 0x38);
    if (piVar6 < *(int **)((int)this + 0x3c)) {
      *(int **)((int)this + 0x38) = piVar6 + 1;
      piVar2 = piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar1;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x34),piVar6,(int *)&param_3);
      piVar2 = param_3;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    iVar7 = *(int *)((int)this + 0x48);
    if ((iVar7 != -1) && (iVar7 < piVar1[4])) {
      piVar1[4] = iVar7;
    }
    if (piVar1[5] == 0) {
      uVar8 = 3;
      piVar6 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar6 = FUN_00ba57f0(piVar6,uVar8);
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
    uVar4 = piVar1[5] - 1;
    if (uVar4 == 0) {
      iVar7 = 3;
      puVar5 = (uint *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      piVar6 = FUN_00ba5650(puVar5,iVar7);
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
  }
LAB_00c881b2: ;
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_00c88310 @ 0x00c88310 (SporeApp(V2).c:1374632) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c88310_ghidra(void *this, int *param_1)
{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *local_4;
  
  if (0 < (int)param_1) {
    local_4 = param_1;
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00c87660(puVar3);
      }
      pcVar1 = *(code **)(*piVar4 + 0x14);
      piVar4[5] = 3;
      (*pcVar1)(&DAT_01694cc4);
      piVar4[4] = 1;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar2 = *(int **)((int)this + 0x38);
      if (piVar2 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_00f14270((void *)((int)this + 0x34),piVar2,(int *)&param_1);
        piVar4 = param_1;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      local_4 = (int *)((int)local_4 + -1);
    } while (local_4 != (int *)0x0);
  }
  return;
}

// FUN_00c883d0 @ 0x00c883d0 (SporeApp(V2).c:1374679) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c883d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  int *piVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_005c2170((void *)((int)this + 0x34),*(int **)((int)this + 0x34),*(int **)((int)this + 0x38));
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a18,1,0);
  cVar1 = FUN_00b18600(this,param_1);
  uVar3 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1579ed8)),0x1a80d26);
  if (cVar1 != '\0') {
    uVar3 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01353770 @ 0x01353770 (SporeApp(V2).c:2462109) [code_label, frame]
void FUN_01353770(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00c875f0();
  extern uint LAB_00c87f80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mInventoryItems";
  local_3c[1] = (char *)0x21ffbe8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00c875f0;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579ed8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
