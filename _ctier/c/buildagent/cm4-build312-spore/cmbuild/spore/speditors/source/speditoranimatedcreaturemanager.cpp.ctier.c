/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059c060 @ 0x0059c060 (SporeApp(V2).c:199324) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0059c060_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067cb20();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), L"Editor");
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x38) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x38) != 0) {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar1 = (int *)FUN_0067cb20();
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x4373c4f);
    }
    if ((char)param_1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_1,1,0,0,0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), param_1,1,1,0,1);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_0059dac0(puVar3);
      }
      piVar2 = *(int **)((int)this + 0x3c);
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        *(int **)((int)this + 0x3c) = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      if (*(int *)((int)this + 0x3c) != 0) {
        FUN_0059db40();
        return;
      }
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0059c640 @ 0x0059c640 (SporeApp(V2).c:199631) [vcall_this]
void FUN_0059c640(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)(param_1 + 0xc);
        piVar2 = eastl_RBTreeIncrement(piVar2)) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(piVar2[5] + 8));
      FUN_0059ae60(piVar2[5]);
    }
    eastl_map_s0059_c4c0_DoNukeSubtree(*(undefined4 **)(param_1 + 0x14));
    iVar1 = param_1 + 0xc;
    *(int *)iVar1 = iVar1;
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 0x38) + 0x20))((void *)(*(int *)(param_1 + 0x38)));
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    sys_gui();
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x0059c6d8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0059c6e0 @ 0x0059c6e0 (SporeApp(V2).c:199673) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_0059c6e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00(param_1 + 2,(int *)&local_4,(uint *)&stack0x00000004);
  piVar1 = local_4;
  if (((int *)param_1[0xe] != (int *)0x0) && (local_4 != param_1 + 3)) {
    (**(code **)(*(int *)param_1[0xe] + 0x3c))(*(undefined4 *)(local_4[5] + 8));
    FUN_0059ae60(piVar1[5]);
    FUN_0059c460(param_1 + 2,(undefined4 *)&stack0x00000000,piVar1);
  }
  return;
}
#undef local_4

// FUN_0059ca70 @ 0x0059ca70 (SporeApp(V2).c:199879) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0059ca70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = FUN_0059c740((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *(undefined4 *)(*piVar1 + 8);
    }
  }
  return 0;
}
#undef local_4

// FUN_0059cac0 @ 0x0059cac0 (SporeApp(V2).c:199898) [ci_lift, frame, regvars, stackref]
int FUN_0059cac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_4 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
    if (*piVar1 != param_1 + 0xc) {
      piVar1 = FUN_0059c740((void *)(param_1 + 8),(uint *)&stack0x00000004);
      return *piVar1;
    }
  }
  return 0;
}
#undef local_4

// FUN_0059cc40 @ 0x0059cc40 (SporeApp(V2).c:200004) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_0059cc40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  int iVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = FUN_0059c740((void *)((int)this + 8),&param_1);
      piVar3 = *(int **)(*piVar3 + 8);
      if (piVar3 != (int *)0x0) {
        param_1 = 0;
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3), 0);
        if (unaff_EDI < 1) {
          cVar1 = FUN_00a02b20(piVar3,0);
          if (cVar1 == '\0') {
            iVar5 = 0;
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &stack0xffffffec,0,0,0);
            if (iVar5 != 0) {
              uVar4 = FUN_00a02b40(piVar3,0);
              return (char)uVar4 != '\0';
            }
            bVar2 = FUN_00a04940(piVar3,0);
            return !bVar2;
          }
        }
      }
    }
  }
  return false;
}
#undef local_4

// FUN_0059cd20 @ 0x0059cd20 (SporeApp(V2).c:200045) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0059cd20_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *piVar1;
  int unaff_EDI;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      this_00 = *(int **)(*piVar1 + 8);
      if (this_00 != (int *)0x0) {
        param_1 = 0;
        piVar1 = (int *)(**(code **)(*this_00 + 0x58))((void *)(this_00), 0,0,&param_1,0);
        if (unaff_EDI < 1) {
          piVar1 = (int *)FUN_00a02b20(this_00,0);
          if ((char)piVar1 == '\0') {
            return CONCAT31((int3)((uint)piVar1 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_4

// FUN_0059cf00 @ 0x0059cf00 (SporeApp(V2).c:200156) [ci_lift, frame, regvars, stackref]
void FUN_0059cf00_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  int *piVar1;
  char in_stack_00000014;
  char in_stack_00000018;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if ((void *)*piVar1 != (void *)0x0) {
        FUN_0059b0f0((void *)*piVar1,(undefined4 *)&stack0x00000008,in_stack_00000014,
                     in_stack_00000018);
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d010 @ 0x0059d010 (SporeApp(V2).c:200223) [ci_lift, frame, unknown_ret]
undefined4 FUN_0059d010_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      if (*piVar1 != 0) {
        *(undefined1 *)(*piVar1 + 0x84) = param_2;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_0059d0b0 @ 0x0059d0b0 (SporeApp(V2).c:200265) [frame]
void FUN_0059d0b0(void *this, uint param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,&param_1);
    if (*piVar2 != (int)this + 0xc) {
      piVar2 = FUN_0059c740((void *)((int)this + 8),&param_1);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x4c) = param_2;
        *(undefined4 *)(iVar1 + 0x50) = param_3;
      }
    }
  }
  return;
}
#undef local_4

// FUN_0059d110 @ 0x0059d110 (SporeApp(V2).c:200289) [frame]
uint FUN_0059d110(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    local_4 = this;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&local_4,(uint *)&param_1);
    if (*piVar3 != (int)this + 0xc) {
      piVar3 = FUN_0059c740((void *)((int)this + 8),(uint *)&param_1);
      iVar1 = *(int *)(*piVar3 + 8);
      piVar3 = (int *)0x0;
      if (iVar1 != 0) {
        *param_2 = *(undefined4 *)(iVar1 + 4);
        param_2[1] = *(undefined4 *)(iVar1 + 8);
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
        param_2[2] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_4

// FUN_0059d240 @ 0x0059d240 (SporeApp(V2).c:200361) [ci_lift, regvars, stackref, vcall_this]
void FUN_0059d240_ghidra(void *this, uint param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (*(int *)((int)this + 0x38) != 0) {
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),(int *)&stack0xfffffffc,&param_1);
    if (*piVar1 != (int)this + 0xc) {
      piVar1 = FUN_0059c740((void *)((int)this + 8),&param_1);
      piVar1 = *(int **)(*piVar1 + 8);
      goto LAB_0059d286;
    }
  }
  piVar1 = (int *)0x0;
LAB_0059d286: ;
  if ((*(int *)((int)this + 0x3c) != 0) && (piVar1 != (int *)0x0)) {
    FUN_0059cf00(this,uVar2);
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x4330667,0);
    if ((void *)piVar1[0x61] != (void *)0x0) {
      FUN_00a006f0((void *)piVar1[0x61],uVar2);
      return;
    }
  }
  return;
}

// FUN_0059d300 @ 0x0059d300 (SporeApp(V2).c:200391) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0059d300_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0059d349();
  bool bVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
  void *this_00;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_1;
  param_1 = *(uint *)(param_1 + 0xc);
  if (*(int *)((int)this + 0x38) == 0) {
LAB_0059d349: ;
    this_00 = (void *)0x0;
  }
  else {
    piVar4 = (int *)sym_1_find_5c3d00((void *)((int)this + 8),&local_10,&param_1);
    if (*piVar4 == (int)this + 0xc) goto LAB_0059d349;
    piVar4 = FUN_0059c740((void *)((int)this + 8),&param_1);
    this_00 = (void *)*piVar4;
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    return false;
  }
  if (this_00 == (void *)0x0) {
    return false;
  }
  if (*(int *)((int)this_00 + 8) == 0) {
    return false;
  }
  local_c = 0;
  local_8 = 0;
  iVar6 = *(int *)(uVar2 + 0x18);
  bVar1 = false;
  local_10 = 0x3f800000;
  local_4 = 1;
  if (iVar6 < 0xeef6cd1) {
    if (iVar6 != 0xeef6cd0) {
      if (iVar6 < -0x1ed5d518) {
        if (iVar6 != -0x1ed5d519) {
          if (-0x42676b7c < iVar6) {
            if (((iVar6 != -0x3ecc6457) && (iVar6 != -0x3b491920)) && (iVar6 != -0x2f379366))
            goto LAB_0059d4fb;
            goto LAB_0059d4eb;
          }
          if (iVar6 != -0x42676b7c) {
            if (iVar6 < -0x4c58ce35) {
              if (((iVar6 != -0x4c58ce36) && (iVar6 != -0x7629ff75)) && (iVar6 != -0x74d0a702))
              goto LAB_0059d4fb;
              goto LAB_0059d4eb;
            }
            if (iVar6 != -0x453d28b1) goto LAB_0059d4fb;
          }
        }
        goto LAB_0059d4f9;
      }
      if (iVar6 < -0x129a3409) {
        if ((iVar6 == -0x129a340a) || (iVar6 == -0x1afda327)) goto LAB_0059d4f9;
        if ((iVar6 != -0x19b9eec3) && (iVar6 != -0x1887dfd9)) goto LAB_0059d4fb;
      }
      else if (((iVar6 != -0xef00603) && (iVar6 != -0x883d1dd)) && (iVar6 != 0x6035c10))
      goto LAB_0059d4fb;
    }
LAB_0059d4eb: ;
    local_10 = 0x3f2ac083;
  }
  else {
    if (iVar6 < 0x4f21fc3c) {
      if (iVar6 != 0x4f21fc3b) {
        if (iVar6 < 0x2949954e) {
          if (iVar6 != 0x2949954d) {
            if (iVar6 < 0x22b31637) {
              if ((iVar6 == 0x22b31636) || (iVar6 == 0x167d2885)) goto LAB_0059d4eb;
              if (iVar6 != 0x1d9547b2) goto LAB_0059d4fb;
            }
            else if (iVar6 != 0x248dca26) goto LAB_0059d4fb;
            goto LAB_0059d4f9;
          }
        }
        else {
          if ((iVar6 == 0x3088ceca) || (iVar6 == 0x3bd9a6f8)) goto LAB_0059d4f9;
          if (iVar6 != 0x43773b7b) goto LAB_0059d4fb;
        }
      }
      goto LAB_0059d4eb;
    }
    if (iVar6 < 0x6820bfda) {
      if ((iVar6 == 0x6820bfd9) || ((iVar6 == 0x5c4d694c || (iVar6 == 0x622c20c4))))
      goto LAB_0059d4eb;
      if (iVar6 != 0x6581b78e) goto LAB_0059d4fb;
    }
    else if (iVar6 != 0x6df196fd) {
      if ((iVar6 != 0x70842ef6) && (iVar6 != 0x7f034f46)) goto LAB_0059d4fb;
      goto LAB_0059d4eb;
    }
  }
LAB_0059d4f9: ;
  bVar1 = true;
LAB_0059d4fb: ;
  cVar3 = FUN_0059ae80((int)this_00);
  if (((cVar3 == '\0') && (!bVar1)) &&
     (uVar5 = FUN_0059cd20(this,*(uint *)(uVar2 + 0xc)), (char)uVar5 != '\0')) {
    return false;
  }
  uVar5 = FUN_0059dc70(*(void **)((int)this + 0x3c),uVar2,&local_c,this_00);
  if ((*(int *)(uVar2 + 0x18) == 0x4878ee8) && (*(int *)(uVar2 + 0x28) != -1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((char)uVar5 == '\0') {
    if (!bVar1) {
      return false;
    }
    param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
    iVar6 = *(int *)(uVar2 + 0x28);
  }
  else {
    param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),local_4);
    iVar6 = local_c;
  }
  FUN_007cd950(this_00,iVar6);
  FUN_0059aca0(this_00,(char)param_1);
  *(undefined4 *)(*(int *)((int)this_00 + 8) + 0x170) = local_8;
  iVar6 = (**(code **)(**(int **)((int)this_00 + 8) + 8))((void *)(*(int *)((int)this_00 + 8)), iVar6,0);
  (**(code **)(**(int **)((int)this_00 + 8) + 0xc))((void *)(*(int *)((int)this_00 + 8)), iVar6,1);
  (**(code **)(**(int **)((int)this_00 + 8) + 0x18))((void *)(*(int *)((int)this_00 + 8)), iVar6);
  (**(code **)(**(int **)((int)this_00 + 8) + 0x38))((void *)(*(int *)((int)this_00 + 8)), iVar6,unaff_EDI);
  if (*(char *)(uVar2 + 0x24) != '\0') {
    (**(code **)(**(int **)((int)this_00 + 8) + 0x20))((void *)(*(int *)((int)this_00 + 8)), iVar6,1);
    (**(code **)(**(int **)((int)this_00 + 8) + 0x24))((void *)(*(int *)((int)this_00 + 8)), iVar6,0xbf800000);
  }
  return iVar6 != 0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0059d610 @ 0x0059d610 (SporeApp(V2).c:200536) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0059d610_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = &local_30;
  local_28 = (float)param_1;
  local_30 = 0.2;
  if (param_1 < 0) {
    local_28 = local_28 + 4.2949673e+09;
  }
  local_28 = local_28 * 0.001;
  fVar10 = (float)param_1;
  if (param_1 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_2c = fVar10 * 0.001;
  if (fVar10 * 0.001 <= 0.2) {
    pfVar4 = &local_2c;
  }
  local_2c = *pfVar4;
  if (*(int *)((int)this + 0x38) != 0) {
    puVar7 = *(uint **)((int)this + 0x24);
    if (puVar7 != *(uint **)((int)this + 0x28)) {
      puVar6 = puVar7 + 1;
      do {
        uVar1 = *puVar7;
        fVar10 = *(float *)(uVar1 + 0x20) - local_28;
        *(float *)(uVar1 + 0x20) = fVar10;
        if (0.0 < fVar10) {
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        else {
          *(undefined4 *)(uVar1 + 0x20) = 0;
          FUN_0059d300(this,*puVar7);
          if (puVar6 < *(uint **)((int)this + 0x28)) {
            FUN_0062ffd0((int *)puVar6,(int *)*(uint **)((int)this + 0x28),(int *)puVar7);
          }
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
          if ((int *)**(int **)((int)this + 0x28) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x28) + 8))();
          }
        }
      } while (puVar7 != *(uint **)((int)this + 0x28));
    }
    for (piVar5 = *(int **)((int)this + 0x10); piVar5 != (int *)((int)this + 0xc);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      if (piVar5[5] != 0) {
        iVar2 = *(int *)(piVar5[5] + 8);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x54) = 2;
        }
        FUN_0059b4b0((void *)piVar5[5],param_1);
      }
    }
    (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)), local_2c,0);
    for (piVar5 = *(int **)((int)this + 0x10); piVar5 != (int *)((int)this + 0xc);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      iVar2 = piVar5[5];
      if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0)) {
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
        FUN_0059c190(&local_2c,(float *)(iVar3 + 0x10));
        fVar10 = *(float *)(iVar2 + 0x48);
        fVar8 = (float10)fpatan((float10)local_28,(float10)local_2c);
        local_30 = (float)fVar8;
        fVar8 = (float10)ghidra_CIfmod();
        fStack_4 = (float)fVar8;
        fVar8 = (float10)ghidra_CIfmod();
        fStack_4 = (float)fVar8;
        fVar9 = fStack_4;
        if ((float10)3.1415927 <= fVar8) {
          fVar9 = fStack_4 - DAT_0150dff4;
        }
        *(float *)(iVar2 + 0x48) = fVar9 + fVar10;
      }
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_4
