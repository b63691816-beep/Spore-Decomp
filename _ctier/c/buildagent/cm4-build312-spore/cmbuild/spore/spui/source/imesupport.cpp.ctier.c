/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f30e0 @ 0x007f30e0 (SporeApp(V2).c:606394) [regvars, vcall_this]
undefined4 FUN_007f30e0(void *this, undefined4 param_1)
{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    uVar1 = SP_MessageServer();
    *(undefined4 *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x20) = param_1;
    uVar1 = FUN_00957f30();
    *(undefined4 *)((int)this + 0x24) = uVar1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44c0e);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44c11);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44ed1);
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44ed4);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f31e0 @ 0x007f31e0 (SporeApp(V2).c:606446) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007f31e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x278);
  extern uint LAB_007f325d();
  extern uint LAB_007f3274();
  undefined4 stack0xfffffb0c;
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_278 GHIDRA_FARR(undefined2, [316], 0x278)
  
  this = (void *)FUN_00885bd0('\x01');
  puVar1 = FUN_00894670(this,DAT_01541f8c,(undefined4 *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)sym_0TextStyle(local_278);
    DAT_01541f8c = AddStyle(this,DAT_01541f8c,puVar1);
    puVar1 = FUN_00894670(this,DAT_01541f8c,(undefined4 *)0x0);
  }
  piVar2 = (int *)FUN_00957f30();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
  if (piVar2 == (int *)0x0) {
LAB_007f325d: ;
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0xcf428691);
      if (piVar2 != (int *)0x0) goto LAB_007f3274;
    }
    uVar3 = 0xde808a42;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
    if (piVar2 == (int *)0x0) goto LAB_007f325d;
LAB_007f3274: ;
    uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  puVar4 = FUN_00894670(this,uVar3,(undefined4 *)0x0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = FUN_00894670(this,0xde808a42,(undefined4 *)0x0);
  }
  sym_0TextStyle_0820b0(&stack0xfffffb0c,puVar4);
  sym_4TextStyle(puVar1,(undefined4 *)&stack0xfffffb0c);
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x84))((void *)(*(int *)(param_1 + 0x30) + 4), DAT_01541f8c);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x84))((void *)(*(int *)(param_1 + 0x3c) + 4), DAT_01541f8c);
  }
  return;
}
#undef local_278

// FUN_007f33d0 @ 0x007f33d0 (SporeApp(V2).c:606546) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_007f33d0_ghidra(int *param_1)
{
  extern uint LAB_007f344d();
  extern uint LAB_007f34aa();
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 in_EAX;
  void *this;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  if ((char)param_1[0x198] == '\0') {
    *(undefined1 *)(param_1 + 0x198) = 1;
    *(undefined1 *)(param_1 + 0x180) = 1;
    FUN_0098cc70(param_1);
    iVar5 = param_1[0x30];
    puVar8 = (undefined4 *)0x0;
    this = (void *)FUN_00885bd0('\x01');
    puVar8 = FUN_00894670(this,iVar5,puVar8);
    piVar2 = param_1 + 1;
    param_1[0x1ae] = (int)puVar8;
    piVar4 = (int *)(**(code **)(param_1[1] + 0x14))((void *)(param_1 + 1));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0);
    if (piVar4 == (int *)0x0) {
  LAB_007f344d: ;
      piVar7 = (int *)0x0;
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xeeee8218);
      if (iVar5 == 0) goto LAB_007f344d;
      piVar7 = (int *)(iVar5 + -4);
    }
    piVar1 = (int *)param_1[0x1a2];
    if (piVar7 != piVar1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      param_1[0x1a2] = (int)piVar7;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (param_1[0x1a2] != 0) {
      if (piVar4 == (int *)0x0) {
  LAB_007f34aa: ;
        piVar4 = (int *)0x0;
      }
      else {
        iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xcf428691);
        if (iVar5 == 0) goto LAB_007f34aa;
        piVar4 = (int *)(iVar5 + -0x20c);
      }
      piVar7 = (int *)param_1[0x1a3];
      if (piVar4 != piVar7) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        param_1[0x1a3] = (int)piVar4;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      if (param_1[0x1a3] == 0) {
        *(undefined1 *)(param_1 + 0x198) = 0;
        piVar2 = (int *)param_1[0x1a2];
        uVar6 = 0;
        if (piVar2 != (int *)0x0) {
          param_1[0x1a2] = 0;
          uVar6 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        return uVar6 & 0xffffff00;
      }
      cVar3 = (**(code **)(*(int *)(param_1[0x1a3] + 0x20c) + 0x48))((void *)(param_1[0x1a3] + 0x20c), 0x80);
      (**(code **)(param_1[0x83] + 0x44))((void *)(param_1 + 0x83), 0x80,cVar3);
      if (cVar3 != '\0') {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0);
      }
    }
    (**(code **)(*param_1 + 0x90))((void *)(param_1));
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,piVar2);
    piVar4 = (int *)SP_MessageServer();
    param_1[0x197] = (int)piVar4;
    piVar2 = param_1 + 0x196;
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), piVar2,0x2ac44c14);
    (**(code **)(*(int *)param_1[0x197] + 0x24))(piVar2,0x2ac44c1a);
    in_EAX = (**(code **)(*(int *)param_1[0x197] + 0x24))(piVar2,0x2ac44c1b);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f35d0 @ 0x007f35d0 (SporeApp(V2).c:606643) [code_label, vcall_this]
void FUN_007f35d0(void *param_1)
{
  extern uint LAB_007f364a();
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x660) != '\0') {
    piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x14))((void *)((int)param_1 + 4));
    if (*(int *)((int)param_1 + 0x688) != 0) {
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x688) + 4) + 0x14))((void *)(*(int *)((int)param_1 + 0x688) + 4));
        if (iVar3 != 0) {
          iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
          if (iVar3 != (int)param_1 + 4) {
            cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar3);
            if (cVar1 == '\0') goto LAB_007f364a;
          }
          if (*(int *)((int)param_1 + 0x688) == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)((int)param_1 + 0x688) + 4;
          }
          (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,iVar3);
        }
      }
  LAB_007f364a: ;
      piVar2 = *(int **)((int)param_1 + 0x688);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x688) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = *(int **)((int)param_1 + 0x68c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x68c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    iVar3 = (int)param_1 + 0x658;
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c14,0xffffd8f1);
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c1a,0xffffd8f1);
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c1b,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x660) = 0;
  }
  FUN_0098c520(param_1);
  return;
}

// FUN_007f3a90 @ 0x007f3a90 (SporeApp(V2).c:606799) [vcall_this, vcall_this_var]
void FUN_007f3a90(int param_1)
{
  code *pcVar1;
  
  *(undefined4 *)(param_1 + 0x6ac) = 0xff000000;
  *(undefined4 *)(param_1 + 0x6b0) = 0xff000000;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0x20);
  *(undefined4 *)(param_1 + 0x6a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6b4) = 0xff0000f0;
  (*pcVar1)((void *)(param_1 + 0x20c), 0,0xff000000);
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x20))((void *)(param_1 + 0x20c), 1,0xffefefef);
  (**(code **)(*(int *)(param_1 + 4) + 0xac))((void *)(param_1 + 4), 0xffffffff);
  return;
}

// FUN_007f3b00 @ 0x007f3b00 (SporeApp(V2).c:606817)
undefined4 * FUN_007f3b00(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 *param_4, void *param_5)
{
  float fVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_4 != (undefined4 *)0x0)) {
    EA_Text_Typesetter_LayoutLine(param_5,param_2,param_3,0,0,param_4);
    iVar2 = GetLineLayout((int)param_5);
    fVar1 = *(float *)(iVar2 + 0xa0);
    *param_1 = *(undefined4 *)(iVar2 + 0x98);
    param_1[1] = fVar1 - *(float *)(iVar2 + 0xa4);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// FUN_007f3b70 @ 0x007f3b70 (SporeApp(V2).c:606839) [frame, vcall_this]
undefined4 FUN_007f3b70(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  ushort param_2 = (ushort)param_2_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = *(int *)((int)this + 0x68c);
  uVar3 = 0;
  if (iVar1 != 0) {
    local_c = (uint)param_2;
    local_14 = 5;
    local_8 = 0;
    local_10 = 0;
    piVar2 = (int *)FUN_00957f30();
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0,iVar1 + 4,local_1c,0);
    uVar3 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_007f3c10 @ 0x007f3c10 (SporeApp(V2).c:606867)
undefined4 * FUN_007f3c10(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013eb394;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  *param_1 = &PTR_FUN_01414ce0;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  return param_1;
}

// FUN_007f3cc0 @ 0x007f3cc0 (SporeApp(V2).c:606886) [ci_lift, vcall_unknown_this]
void FUN_007f3cc0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01414ce0;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  if ((int *)param_1[0x90] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x90] + 0xc))();
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))();
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))();
  }
  param_1[0x83] = &PTR_FUN_013eb394;
  FUN_00962740(param_1);
  return;
}

// Init_fefa30 @ 0x007f3d20 (SporeApp(V2).c:606908) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 Init_fefa30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0x214) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x6c);
    piVar8 = (int *)(param_1 + 4);
    local_10 = 0x41200000;
    local_c = 0x41200000;
    *(undefined1 *)(param_1 + 0x214) = 1;
    local_8 = 0x42c80000;
    local_4 = 0x42c80000;
    (*pcVar1)((void *)(param_1 + 4), &local_10);
    piVar2 = (int *)(**(code **)(*piVar8 + 0x14))((void *)(piVar8));
    iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(iVar3 + -4);
    }
    piVar5 = *(int **)(param_1 + 0x234);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x234) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int *)(param_1 + 0x234) == 0) {
      uVar7 = 0x42000000;
      uVar9 = 0x42000000;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x38))((void *)(*(int *)(param_1 + 0x234) + 4));
      uVar7 = *puVar4;
      uVar9 = puVar4[3];
    }
    (**(code **)(*piVar8 + 0x70))((void *)(piVar8), uVar7,uVar9);
    (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0x80808080);
    FUN_00b1fbf0();
    uVar7 = *(undefined4 *)(param_1 + 0xc0);
    puVar4 = (undefined4 *)0x0;
    this = (void *)FUN_00885bd0('\x01');
    puVar4 = FUN_00894670(this,uVar7,puVar4);
    *(undefined4 **)(param_1 + 0x23c) = puVar4;
    piVar2 = GetFontServer('\x01');
    piVar5 = (int *)(**(code **)(*piVar2 + 0x1c))
                              ((void *)(piVar2), *(undefined4 *)(param_1 + 0x23c),0,0,0xffff,0xffffffff,1);
    piVar2 = *(int **)(param_1 + 0x240);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x240) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    piVar2 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0xa90,8,"UI/IME/WinGrid",piVar2);
    if (puVar6 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_009770e0(puVar6);
    }
    piVar5 = *(int **)(param_1 + 0x238);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x238) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x58))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0,0,0,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x74))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 2,1,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 2,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 4,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x200,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x20,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x40,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x1000,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 1,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0xffefefef);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x3c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0xffefefef,1);
    iVar3 = *piVar8;
    uVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(iVar3 + 0xd8))(uVar7);
    piVar8 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0x210) = piVar8;
    (**(code **)(*piVar8 + 0x24))((void *)(piVar8), param_1 + 0x20c,0x2ac44ed8);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x210) + 0x24))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ef0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007f4090 @ 0x007f4090 (SporeApp(V2).c:607029) [vcall_this]
void FUN_007f4090(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x214) != '\0') {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x14))((void *)(param_1 + 4));
    if (*(int *)(param_1 + 0x234) != 0) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x14))((void *)(*(int *)(param_1 + 0x234) + 4));
        if (iVar2 != 0) {
          if (*(int *)(param_1 + 0x234) == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x234) + 4;
          }
          (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,iVar2);
        }
      }
      piVar1 = *(int **)(param_1 + 0x234);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x234) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ed8,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ef0,0xffffd8f1);
    *(undefined1 *)(param_1 + 0x214) = 0;
    piVar1 = *(int **)(param_1 + 0x240);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00961e80(param_1);
  return;
}

// FUN_007f4250 @ 0x007f4250 (SporeApp(V2).c:607105) [regvars, vcall_this]
undefined4 FUN_007f4250(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      EndCandidateList(param_1);
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_007f3320(param_1);
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))((void *)(*(int *)(param_1 + 0x20)), 0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44c0e,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44c11,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44ed1,0xffffd8f1);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44ed4,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f42e0 @ 0x007f42e0 (SporeApp(V2).c:607129) [frame, regvars, vcall_this]
undefined4 FUN_007f42e0(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  wchar_t *pwVar8;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if ((((*(byte *)(param_1 + 0xc) & 3) == 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
     (*(int *)(param_1 + 0x20) != 0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x48))((void *)(*(int *)(param_1 + 0x24)));
    bVar7 = false;
    in_EAX = piVar2;
    if (*(int **)(param_1 + 0x28) != piVar2) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20)));
      if ((cVar1 != '\0') &&
         (((*(int *)(param_1 + 0x30) != 0 &&
           (piVar3 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x30) + 0x20c)),
           piVar3 != piVar2)) ||
          ((*(int *)(param_1 + 0x3c) != 0 && ((int *)(*(int *)(param_1 + 0x3c) + 4) != piVar2))))))
      {
        (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 0);
      }
      piVar3 = (int *)FUN_0067de40();
      pwVar8 = L"ja-jp";
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
      uVar5 = IsTracing(puVar4,(int *)pwVar8);
      if ((char)uVar5 != '\0') {
        puVar4 = (undefined4 *)FUN_005febd0(piVar2);
        FUN_00572660(&piStack_30,puVar4);
        piVar3 = piStack_30;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x48))((void *)(piStack_30), 0x80);
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (((*(int **)(param_1 + 0x28) != piVar2) &&
          (cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20))), cVar1 == '\0')) &&
         (iVar6 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), iVar6 != 0)) {
        (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 1);
        bVar7 = true;
      }
      *(int **)(param_1 + 0x28) = piVar2;
      if ((bVar7) || (bVar7 = false, *(char *)(param_1 + 0x1c) != '\0')) {
        bVar7 = true;
      }
      in_EAX = (int *)0x7fffffff;
      *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      *(undefined4 *)(param_1 + 0x18) = 0x7fffffff;
      if (((*(char *)(param_1 + 0x1c) == '\0') && (piVar2 != (int *)0x0)) &&
         ((in_EAX = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), in_EAX != (int *)0x0 ||
          ((in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0x1382be3e),
           in_EAX != (int *)0x0 ||
           (in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0x9fedbcdb),
           in_EAX != (int *)0x0)))))) {
        bVar7 = true;
      }
      if (!bVar7) {
        uStack_c = 0xbe10a20;
        LOCK();
        uStack_28 = 0;
        UNLOCK();
        uStack_1c = 2;
        uStack_14 = 2;
        ppuStack_2c = &PTR_LAB_01452a28;
        uStack_24 = 0;
        uVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), 0xbe10a20,&ppuStack_2c,0);
        if (piStack_30 == (int *)0x0) {
          in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20)));
          if ((char)in_EAX != '\0') {
            in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 0);
          }
        }
        else {
          in_EAX = (int *)CONCAT31((int3)((uint)uVar5 >> 8),1);
          *(undefined4 *)(param_1 + 0x14) = uStack_28;
          *(undefined4 *)(param_1 + 0x18) = uStack_20;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef piStack_30
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_14
#undef uStack_c

// StartCandidateList @ 0x007f4500 (SporeApp(V2).c:607229) [ci_lift, vcall_this]
void StartCandidateList_ghidra(int param_1)
{
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  if ((*(char *)(param_1 + 0x38) != '\0') &&
     (this = (int *)(param_1 + 0x3c), *(int *)(param_1 + 0x3c) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    if (*this == 0) {
      piVar2 = (int *)FUN_009512c0();
      puVar3 = FUN_009512d0(0x244,4,"UI/IME/IMECandidateList",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_007f3c10(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      if (*this == 0) {
        return;
      }
    }
    FUN_007f31e0(param_1);
    if (*this == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*this + 4);
    }
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), piVar2);
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), piVar2);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 4,0);
    Init_fefa30(*this);
  }
  return;
}

// FUN_007f4710 @ 0x007f4710 (SporeApp(V2).c:607309) [vcall_this]
uint FUN_007f4710(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  uVar2 = GetServer();
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"UI/IME/IMEServer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0084b2e0(puVar3);
  }
  *(undefined4 **)(param_1 + 4) = puVar3;
  uVar4 = FUN_0067dcf0();
  FUN_0084a340(*(void **)(param_1 + 4),uVar4);
  uVar4 = FUN_0067dce0();
  SP_cGameBundle_SetAmount(*(void **)(param_1 + 4),uVar4);
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), uVar2);
  (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x44,"UI/IME/IMEProxy",0);
  if (piVar5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&PTR_LAB_01414d84;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_01414ba4;
    *(undefined1 *)(piVar5 + 2) = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0x7fffffff;
    piVar5[6] = 0x7fffffff;
    *(undefined1 *)(piVar5 + 7) = 0;
    piVar5[8] = 0;
    piVar5[9] = 0;
    piVar5[10] = 0;
    *(undefined1 *)(piVar5 + 0xb) = 1;
    piVar5[0xc] = 0;
    piVar5[0xd] = 0;
    *(undefined1 *)(piVar5 + 0xe) = 1;
    piVar5[0xf] = 0;
    piVar5[0x10] = 0;
    piVar7 = piVar5;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
    *(int **)(param_1 + 8) = piVar7;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    return (uint)piVar5 & 0xffffff00;
  }
  uVar6 = FUN_007f30e0(*(void **)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  return uVar6;
}

// FUN_007f4860 @ 0x007f4860 (SporeApp(V2).c:607402) [vcall_this]
#undef DAT_01542214
#define DAT_01542214 (*(int *)GIMG(0x1542214))
void FUN_007f4860(void)
{
  int *piVar1;
  
  if (DAT_01542214 != (int *)0x0) {
    FUN_007f4250((int)DAT_01542214);
    piVar1 = DAT_01542214;
    if (DAT_01542214 != (int *)0x0) {
      DAT_01542214 = (int *)0x0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (DAT_01542210 != (int *)0x0) {
    (**(code **)(*DAT_01542210 + 8))((void *)(DAT_01542210));
    if (DAT_01542210 != (int *)0x0) {
      (**(code **)*DAT_01542210)((void *)(DAT_01542210), 1);
    }
    DAT_01542210 = (int *)0x0;
  }
  return;
}
#undef DAT_01542214
#define DAT_01542214 (*(int * *)GIMG(0x1542214))

// StartComposition @ 0x007f50f0 (SporeApp(V2).c:607487) [ci_lift, regvars, stackref, vcall_this]
void StartComposition_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') &&
     (this = (int *)(param_1 + 0x30), *(int *)(param_1 + 0x30) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    if (*this == 0) {
      piVar2 = (int *)FUN_009512c0();
      puVar3 = FUN_009512d0(0x6c0,8,"UI/IME/mpWinComposition",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_007f4920(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      (**(code **)(*(int *)(*this + 4) + 0x50))((void *)(*this + 4), 0x7a7c0bb);
      if (*this == 0) {
        return;
      }
    }
    FUN_007f31e0(param_1);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), iVar4);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), iVar4);
    if (*(int *)(param_1 + 0x14) != 0x7fffffff) {
      (**(code **)(*(int *)(*this + 4) + 0x6c))((void *)(*this + 4), &stack0xffffffe8);
    }
    (**(code **)(*(int *)(*this + 4) + 0x7c))((void *)(*this + 4), 4,0);
    FUN_007f33d0((int *)*this);
  }
  return;
}
