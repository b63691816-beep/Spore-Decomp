/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e226c0 @ 0x00e226c0 (SporeApp(V2).c:1609303) [vcall_this]
uint FUN_00e226c0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))((void *)(*(int *)(param_1 + 0x13c)), 0x7c4b4a0,1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      return uVar2 >> 2 & 1;
    }
  }
  return 0;
}

// FUN_00e22700 @ 0x00e22700 (SporeApp(V2).c:1609322) [ci_lift, vcall_this]
void FUN_00e22700_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0x7c4b4a0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))((void *)(*(int *)(param_1 + 0x13c)), 0x7c4b4a0,1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,uVar2);
    }
  }
  return;
}

// FUN_00e22760 @ 0x00e22760 (SporeApp(V2).c:1609341) [code_label, vcall_this]
uint FUN_00e22760(int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &LAB_0137e8e0);
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0xc4))((void *)(param_2));
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &LAB_0137e8e0);
  }
  if ((iVar2 != 0) && (iVar3 != 0)) {
    uVar4 = FUN_00e217c0(iVar2,iVar3);
    return uVar4;
  }
  iVar2 = (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  iVar3 = (**(code **)(*param_2 + 0x8c))((void *)(param_2));
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar2 < iVar3);
}

// FUN_00e23130 @ 0x00e23130 (SporeApp(V2).c:1609619) [ci_lift]
void FUN_00e23130_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.25) {
    param_1 = 0.25;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)((int)this + 0x1e8) = param_1;
  *(undefined1 *)((int)this + 0x1d4) = 1;
  FUN_00e22b50(this,'\0');
  return;
}

// FUN_00e235e0 @ 0x00e235e0 (SporeApp(V2).c:1609849) [ci_lift, regvars, vcall_this]
void FUN_00e235e0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x7c),0x3d99184,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x56bd1b8,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), unaff_ESI);
    }
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x7c),0x3d99185,'\x01');
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x105a93d), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), unaff_ESI);
    }
  }
  return;
}

// DoDestroyValues_a30ed0 @ 0x00e23870 (SporeApp(V2).c:1609873) [ci_lift, vcall_this, vcall_unknown_this]
void DoDestroyValues_a30ed0_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// uninitialized_fill_n_impl_a31420 @ 0x00e238b0 (SporeApp(V2).c:1609889) [vcall_this]
void uninitialized_fill_n_impl_a31420(int *param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_3;
      *param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_3[1];
      param_1[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
  }
  return;
}

// do_move_start_a31470 @ 0x00e23900 (SporeApp(V2).c:1609914) [vcall_this]
int * do_move_start_a31470(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_commit_a314d0 @ 0x00e23950 (SporeApp(V2).c:1609943) [ci_lift, vcall_this, vcall_unknown_this]
int do_move_commit_a314d0_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e23ae0 @ 0x00e23ae0 (SporeApp(V2).c:1610006) [ci_lift, regvars, vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e23ae0_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&DAT_016ac278);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_015a5524,(int)DAT_016ac278);
  }
  uVar4 = cSPUILayout_Init(param_1 + 0x6f,unaff_ESI,'\x01',0x8d0f4fb);
  if ((char)uVar4 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0xcc))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e23b70 @ 0x00e23b70 (SporeApp(V2).c:1610037) [ci_lift, regvars, vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e23b70_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  wchar_t *unaff_ESI;
  ulong unaff_retaddr;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,&DAT_016ac278);
  if (cVar2 != '\0') {
    FUN_006237d0(&DAT_015a5524,(int)DAT_016ac278);
  }
  cVar2 = cSPUILayout_Init_fb5740(param_1 + 0x6f,unaff_ESI,unaff_retaddr,'\x01',0x8d0f4fb);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0xcc))((void *)(param_1));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e23c00 @ 0x00e23c00 (SporeApp(V2).c:1610068) [code_label, vcall_this]
uint FUN_00e23c00(uint *param_1, uint *param_2)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((int *)*param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), &LAB_0137e8e0);
  }
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), &LAB_0137e8e0);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = FUN_00e217c0(iVar1,iVar2);
    return uVar3;
  }
  if ((int *)*param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x4f176642);
  }
  if ((int *)*param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x4f176642);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    return (uint)(*(uint *)(iVar1 + 0x24) < *(uint *)(iVar2 + 0x24));
  }
  return (uint)(*param_1 < *param_2);
}

// FUN_00e23de0 @ 0x00e23de0 (SporeApp(V2).c:1610173) [vcall_this]
void FUN_00e23de0(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  for (uVar3 = *(uint *)(param_1 + 0x10); uVar1 < uVar3; uVar3 = uVar3 - 4) {
    iVar2 = (**(code **)(**(int **)(uVar3 - 4) + 0xbc))((void *)(*(int *)(uVar3 - 4)));
    if ((iVar2 == 3) || (iVar2 = (**(code **)(**(int **)(uVar3 - 4) + 0xbc))((void *)(*(int *)(uVar3 - 4))), iVar2 == 4)) {
      (**(code **)(**(int **)(uVar3 - 4) + 0xa8))((void *)(*(int *)(uVar3 - 4)));
    }
  }
  return;
}

// FUN_00e23e30 @ 0x00e23e30 (SporeApp(V2).c:1610192)
int FUN_00e23e30(int param_1, int param_2, undefined4 param_3, undefined *param_4)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = param_2 - param_1 >> 3;
  while (iVar2 = iVar4, 0 < iVar2) {
    iVar4 = iVar2 >> 1;
    iVar1 = param_1 + iVar4 * 8;
    cVar3 = (*(code *)param_4)(iVar1,param_3);
    if (cVar3 != '\0') {
      param_1 = iVar1 + 8;
      iVar4 = iVar2 + (-1 - iVar4);
    }
  }
  return param_1;
}

// sym_4_pair @ 0x00e23e80 (SporeApp(V2).c:1610215) [vcall_this]
int * sym_4_pair(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)((int)this + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 4) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00e23ee0 @ 0x00e23ee0 (SporeApp(V2).c:1610248) [ci_lift, unknown_ret]
undefined4 FUN_00e23ee0_ghidra(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 4] < *param_3) {
        param_1 = param_1 + iVar1 * 4 + 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e23f30 @ 0x00e23f30 (SporeApp(V2).c:1610270) [frame, vcall_this]
void FUN_00e23f30(int *param_1, int *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 2, piVar5 != param_2) {
      local_10 = (int *)*piVar5;
      if (local_10 != (int *)0x0) {
        (**(code **)*local_10)((void *)(local_10));
      }
      piStack_c = (int *)piVar5[1];
      piVar3 = piVar5;
      if (piStack_c != (int *)0x0) {
        (**(code **)*piStack_c)((void *)(piStack_c));
      }
      while (piVar4 = piVar3, piVar4 != param_1) {
        piVar3 = piVar4 + -2;
        cVar6 = (*(code *)param_3)(&local_10,piVar3);
        if (cVar6 == '\0') break;
        piVar1 = (int *)*piVar3;
        piVar2 = (int *)*piVar4;
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          *piVar4 = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        piVar1 = (int *)piVar4[-1];
        piVar2 = (int *)piVar4[1];
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar4[1] = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      piVar1 = local_10;
      piVar3 = (int *)*piVar4;
      if (local_10 != piVar3) {
        if (local_10 != (int *)0x0) {
          (**(code **)*local_10)((void *)(local_10));
        }
        *piVar4 = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar1 = piStack_c;
      piVar3 = (int *)piVar4[1];
      if (piStack_c != piVar3) {
        if (piStack_c != (int *)0x0) {
          (**(code **)*piStack_c)((void *)(piStack_c));
        }
        piVar4[1] = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  return;
}
#undef local_10
#undef piStack_c

// FUN_00e240b0 @ 0x00e240b0 (SporeApp(V2).c:1610356) [frame, vcall_this]
void FUN_00e240b0(int *param_1, int *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    local_10 = (int *)*param_1;
    if (local_10 != (int *)0x0) {
      (**(code **)*local_10)((void *)(local_10));
    }
    piStack_c = (int *)param_1[1];
    if (piStack_c != (int *)0x0) {
      (**(code **)*piStack_c)((void *)(piStack_c));
    }
    cVar5 = (*(code *)param_3)(&local_10,param_1 + -2);
    piVar2 = param_1 + -2;
    piVar4 = param_1;
    piVar1 = local_10;
    while (piVar3 = piVar2, local_10 = piVar1, cVar5 != '\0') {
      piVar1 = (int *)*piVar3;
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar1 = (int *)piVar4[-1];
      piVar2 = (int *)piVar4[1];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        piVar4[1] = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      cVar5 = (*(code *)param_3)(&local_10,piVar3 + -2);
      piVar2 = piVar3 + -2;
      piVar4 = piVar3;
      piVar1 = local_10;
    }
    piVar2 = (int *)*piVar4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = piStack_c;
    piVar1 = (int *)piVar4[1];
    if (piStack_c != piVar1) {
      if (piStack_c != (int *)0x0) {
        (**(code **)*piStack_c)((void *)(piStack_c));
      }
      piVar4[1] = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef local_10
#undef piStack_c

// do_fill_a324a0 @ 0x00e24220 (SporeApp(V2).c:1610441) [vcall_this]
void do_fill_a324a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_3[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00e24290 @ 0x00e24290 (SporeApp(V2).c:1610476) [vcall_this]
int * FUN_00e24290(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[1];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e24310 @ 0x00e24310 (SporeApp(V2).c:1610516) [vcall_this]
int * FUN_00e24310(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)param_2[1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 8;
  }
  return param_1;
}

// FUN_00e24370 @ 0x00e24370 (SporeApp(V2).c:1610544) [vcall_this]
int * FUN_00e24370(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar3 = param_2 + -8;
    piVar4 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00e243f0 @ 0x00e243f0 (SporeApp(V2).c:1610588) [vcall_this]
void FUN_00e243f0(int param_1, int param_2, int param_3, int *param_4, int *param_5, undefined *param_6)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  while (param_2 < param_3) {
    iVar5 = param_3 + -1 >> 1;
    piVar1 = (int *)(param_1 + iVar5 * 8);
    cVar4 = (*(code *)param_6)(piVar1,&param_4);
    if (cVar4 == '\0') break;
    piVar1 = (int *)*piVar1;
    piVar3 = *(int **)(param_1 + param_3 * 8);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + param_3 * 8) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar1 = *(int **)(param_1 + 4 + param_3 * 8);
    iVar2 = param_3 * 8;
    piVar3 = *(int **)(param_1 + 4 + iVar5 * 8);
    param_3 = iVar5;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 4 + iVar2) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar3 = param_4;
  piVar1 = *(int **)(param_1 + param_3 * 8);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + param_3 * 8) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar3 = param_5;
  piVar1 = *(int **)(param_1 + 4 + param_3 * 8);
  if (param_5 != piVar1) {
    if (param_5 != (int *)0x0) {
      (**(code **)*param_5)((void *)(param_5));
    }
    *(int **)(param_1 + 4 + param_3 * 8) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00e24523. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))((void *)(param_4));
  return;
}

// FUN_00e24530 @ 0x00e24530 (SporeApp(V2).c:1610664) [vcall_this]
void FUN_00e24530(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00bbea40((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e245ae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e245c0 @ 0x00e245c0 (SporeApp(V2).c:1610702) [frame, vcall_this]
void FUN_00e245c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)*param_1;
  local_8 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)param_1[1];
  local_4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  sym_4_pair(param_1,param_2);
  sym_4_pair(param_2,(int *)&local_8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e24629. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e246c0 @ 0x00e246c0 (SporeApp(V2).c:1610765)
void FUN_00e246c0(int param_1)
{
  thunk_FUN_0083f5d0(param_1 + -0xc);
  return;
}

// FUN_00e24b10 @ 0x00e24b10 (SporeApp(V2).c:1610973) [vcall_this]
#undef DAT_016ac278
#define DAT_016ac278 (*(int * *)GIMG(0x16ac278))
undefined4 FUN_00e24b10(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = DAT_016ac278;
  if (DAT_016ac278 != (int *)0x0) {
    DAT_016ac278 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0xa4) != *(int *)(param_1 + 0xa8)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa8) + -4) + 0xcc))((void *)(*(int *)(*(int *)(param_1 + 0xa8) + -4)));
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -8;
      piVar1 = *(int **)(param_1 + 0xa8);
      piVar2 = (int *)piVar1[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    } while (*(int *)(param_1 + 0xa4) != *(int *)(param_1 + 0xa8));
  }
  uVar3 = FUN_00811ad0((void *)(param_1 + 0x1bc),'\x01');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016ac278
#define DAT_016ac278 (*(undefined4 *)GIMG(0x16ac278))

// FUN_00e24d10 @ 0x00e24d10 (SporeApp(V2).c:1611087) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_00e24d10_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffcc;
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  void *unaff_retaddr;
  int **ppiVar3;
  byte *pbVar4;
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
  uint *puVar5;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define abStack_24 GHIDRA_FARR(byte, [8], 0x24)
#define auStack_1c GHIDRA_FARR(uint, [2], 0x1c)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define uStack_c GHIDRA_FVAR(undefined2, 0xc)
#define uStack_a GHIDRA_FVAR(undefined2, 0xa)
  
  local_2c = (int *)0x0;
  local_28 = 0;
  ppiStack_38 = (int **)0xe24d24;
  piVar2 = (int *)FUN_006895b0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    ppiStack_38 = (int **)0xe24d39;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_38 = &local_2c;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &local_2c);
  uStack_a = 0;
  uStack_c = 0;
  FUN_00e21b30(auStack_1c,unaff_retaddr);
  puVar5 = auStack_1c;
  piStack_48 = (int *)0x0;
  (**(code **)(*unaff_ESI + 0x20))((void *)(unaff_ESI));
  if ((uStack_14 & 4) != 0) {
    FUN_0093db80(abStack_24,'\0');
  }
  uStack_12 = 0;
  uStack_14 = 0;
  FUN_00422eb0(abStack_24,(undefined4 *)&stack0xffffffcc);
  pbVar4 = abStack_24;
  (**(code **)(*unaff_EDI + 0x20))((void *)(unaff_EDI), 1,pbVar4);
  if ((auStack_1c[0] & 4) != 0) {
    FUN_0093db80(&local_2c,'\0');
  }
  ppiStack_38 = (int **)0x0;
  auStack_1c[0] = 0;
  FUN_006a3570(&local_2c,&ppiStack_38);
  ppiVar3 = &local_2c;
  (**(code **)(*puVar5 + 0x20))((void *)(puVar5), 3);
  if ((abStack_24[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), auStack_1c[0],pbVar4);
  if (ppiVar3 != (int **)0x0) {
    (*(code *)(*ppiVar3)[1])((void *)(ppiVar3));
  }
  if (piStack_48 != (int *)0x0) {
    (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
  }
  return;
}
#undef piStack_48
#undef ppiStack_38
#undef local_2c
#undef local_28
#undef abStack_24
#undef auStack_1c
#undef uStack_14
#undef uStack_12
#undef uStack_c
#undef uStack_a

// FUN_00e25050 @ 0x00e25050 (SporeApp(V2).c:1611164) [ci_lift]
void FUN_00e25050_ghidra(void)
{
  FUN_00e24d10();
  return;
}

// FUN_00e253c0 @ 0x00e253c0 (SporeApp(V2).c:1611269) [vcall_this]
void FUN_00e253c0(int *param_1, int param_2, undefined *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_2 + -8);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = *(int **)(param_2 + -4);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  sym_4_pair((void *)(param_2 + -8),param_1);
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar4 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  FUN_00e25240((int)param_1,0,(param_2 - (int)param_1 >> 3) + -1,0,piVar3,piVar4,param_3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e25451. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e25460 @ 0x00e25460 (SporeApp(V2).c:1611309) [vcall_this]
undefined4 * FUN_00e25460(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013fa72c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013eb384;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014805b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480594;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480584;
  *(undefined4 **)((int)this + 0x50) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x54) = *param_2;
  *(undefined4 *)((int)this + 0x58) = param_2[1];
  *(undefined4 *)((int)this + 0x5c) = param_2[2];
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0x7c));
  *(undefined4 *)((int)this + 0x94) = 0;
  DAT_016ac238 = DAT_016ac238 + 1;
  *(int *)((int)this + 0x98) = DAT_016ac238;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0xa1) = 0;
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xa0) = 1;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  iVar1 = (int)this + 0xec;
  *(int *)((int)this + 0xe4) = iVar1;
  *(int *)((int)this + 0xd8) = iVar1;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)((int)this + 0xdc) = (int)this + 0x100;
  iVar1 = (int)this + 0x118;
  *(int *)((int)this + 0x110) = iVar1;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)((int)this + 0x100) = iVar1;
  *(int *)((int)this + 0x108) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  return this;
}

// FUN_00e255a0 @ 0x00e255a0 (SporeApp(V2).c:1611370)
undefined4 * FUN_00e255a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25820 @ 0x00e25820 (SporeApp(V2).c:1611492)
undefined4 * FUN_00e25820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e24a50(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25890 @ 0x00e25890 (SporeApp(V2).c:1611517)
undefined4 * FUN_00e25890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014807a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480790;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480780;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25910 @ 0x00e25910 (SporeApp(V2).c:1611545)
undefined4 * FUN_00e25910(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014808b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148089c;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148088c;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25990 @ 0x00e25990 (SporeApp(V2).c:1611572)
undefined4 * FUN_00e25990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014809c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014809ac;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148099c;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25a20 @ 0x00e25a20 (SporeApp(V2).c:1611608)
undefined4 * FUN_00e25a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480ad8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480abc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480aac;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25a60 @ 0x00e25a60 (SporeApp(V2).c:1611623)
undefined4 * FUN_00e25a60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00e25460(this,param_1,param_2);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480be8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480bcc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480bbc;
  return this;
}

// FUN_00e25a90 @ 0x00e25a90 (SporeApp(V2).c:1611635)
undefined4 * FUN_00e25a90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480be8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480bcc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480bbc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25ad0 @ 0x00e25ad0 (SporeApp(V2).c:1611650)
undefined4 * FUN_00e25ad0(void *this, undefined4 *param_1)
{
  FUN_00e25460(this,(undefined4 *)0x0,param_1);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480cdc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ccc;
  *(undefined4 *)((int)this + 0x98) = 0x7fffffff;
  return this;
}

// FUN_00e25b10 @ 0x00e25b10 (SporeApp(V2).c:1611663)
undefined4 * FUN_00e25b10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480cdc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ccc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25b50 @ 0x00e25b50 (SporeApp(V2).c:1611678)
undefined4 * FUN_00e25b50(undefined4 *param_1)
{
  FUN_00e255c0(param_1,(undefined4 *)0x0,(ushort *)L"PosseItemTribeGhostShell",0x40464100);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01480e08;
  param_1[1] = &PTR_LAB_01480dec;
  param_1[3] = &PTR_LAB_01480ddc;
  param_1[0x26] = 0x7fffffff;
  return param_1;
}

// FUN_00e25b90 @ 0x00e25b90 (SporeApp(V2).c:1611691)
undefined4 * FUN_00e25b90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480e08;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480dec;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480ddc;
  FUN_00e24630(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e25bd0 @ 0x00e25bd0 (SporeApp(V2).c:1611706) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e25bd0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_006782c0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e25c30 @ 0x00e25c30 (SporeApp(V2).c:1611725) [vcall_this]
void FUN_00e25c30(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      CopyPtrsBackward(param_1,piVar1 + -(int)pvVar5,piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00e25df0 @ 0x00e25df0 (SporeApp(V2).c:1611801) [vcall_this]
void FUN_00e25df0(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_00bbf1a0((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    cVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (cVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      FUN_00bbea40((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_00e24530(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_00e25ee0 @ 0x00e25ee0 (SporeApp(V2).c:1611851)
int FUN_00e25ee0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"Simulator",0);
  }
  FUN_00e24310(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00e25f40 @ 0x00e25f40 (SporeApp(V2).c:1611868) [vcall_this]
void FUN_00e25f40(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  
  iVar1 = param_2 - param_1 >> 3;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      piVar3 = *(int **)(param_1 + -8 + iVar2 * 8);
      iVar2 = iVar2 + -1;
      puVar5 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar4 = *(int **)(param_1 + 4 + iVar2 * 8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      FUN_00e25240(param_1,iVar2,iVar1,iVar2,piVar3,piVar4,puVar5);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00e26410 @ 0x00e26410 (SporeApp(V2).c:1612101) [vcall_this]
void FUN_00e26410(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_00bbc7c0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_00b95480(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_00e26410(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00e25df0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00e264b0 @ 0x00e264b0 (SporeApp(V2).c:1612132) [vcall_this]
int * FUN_00e264b0(int *param_1, int *param_2, int *param_3, int *param_4, undefined *param_5)
{
  undefined *puVar1;
  char cVar2;
  
  puVar1 = param_5;
  while( true ) {
    while (cVar2 = (*(code *)puVar1)(param_1,&param_3), cVar2 != '\0') {
      param_1 = param_1 + 2;
    }
    param_2 = param_2 + -2;
    cVar2 = (*(code *)puVar1)(&param_3,param_2);
    while (cVar2 != '\0') {
      param_2 = param_2 + -2;
      cVar2 = (*(code *)puVar1)(&param_3,param_2);
    }
    if (param_2 <= param_1) break;
    FUN_00e245c0(param_1,param_2);
    param_1 = param_1 + 2;
  }
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))((void *)(param_4));
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00e26530 @ 0x00e26530 (SporeApp(V2).c:1612164) [vcall_this]
void FUN_00e26530(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  
  FUN_00e25f40((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 2) {
    cVar3 = (*(code *)param_4)(piVar4,param_1);
    if (cVar3 != '\0') {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar2 = (int *)piVar4[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = (int *)*param_1;
      piVar7 = (int *)*piVar4;
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piVar4 = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = (int *)param_1[1];
      piVar7 = (int *)piVar4[1];
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        piVar4[1] = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = piVar1;
      puVar8 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      piVar7 = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      FUN_00e25240((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,piVar6,piVar7,puVar8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 8 < (int)(uVar5 & 0xfffffff8); uVar5 = uVar5 - 8) {
    FUN_00e253c0(param_1,(int)param_2,param_4);
    param_2 = param_2 + -2;
  }
  return;
}

// FUN_00e26680 @ 0x00e26680 (SporeApp(V2).c:1612237) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e26680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x240);
  void *this;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint3 uVar9;
  float unaff_EBP;
  float unaff_EDI;
  float fVar10;
  float fVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
#define auStack_23c GHIDRA_FARR(undefined1, [4], 0x23c)
#define auStack_238 GHIDRA_FARR(undefined1, [4], 0x238)
#define auStack_234 GHIDRA_FARR(undefined1, [4], 0x234)
#define auStack_230 GHIDRA_FARR(undefined1, [28], 0x230)
#define puStack_214 GHIDRA_FVAR(undefined2 *, 0x214)
#define puStack_210 GHIDRA_FVAR(undefined2 *, 0x210)
#define auStack_200 GHIDRA_FARR(undefined2, [256], 0x200)
  
  this = (void *)(param_1 + 0x1bc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x64a90a0,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
  }
  piVar2 = cSPUILayout_FindWindowByID(this,0x649a840,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
  }
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    fVar10 = DAT_016ac288;
    if (*(int *)(param_1 + 0x1fc) - *(int *)(param_1 + 0x1f8) >> 1 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *(undefined4 *)(param_1 + 0x1f8));
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar10 = pfVar4[2] - *pfVar4;
    }
    if ((0 < *(int *)(param_1 + 0x1f0)) && (param_1 = *(int *)(param_1 + 500), -1 < param_1)) {
      puStack_214 = auStack_200;
      auStack_200[0] = 0;
      puStack_210 = puStack_214;
      FUN_004c0530(&puStack_214,L"%i/%i");
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_214);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_0057cb80((int *)&puStack_214);
    }
    uVar9 = (uint3)((uint)param_1 >> 8);
    if (fVar10 <= 0.0) {
      fVar17 = (float)((uint)uVar9 << 8);
    }
    else {
      fVar17 = (float)CONCAT31(uVar9,1);
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    fVar18 = 1.4013e-45;
    fVar14 = fVar17;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,fVar17);
    uVar9 = (uint3)((uint)fVar17 >> 8);
    if (fVar10 <= 0.0) {
      fVar10 = (float)((uint)uVar9 << 8);
    }
    else {
      fVar10 = (float)CONCAT31(uVar9,1);
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    fVar17 = 1.4013e-45;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,fVar10);
    if (0.0 < unaff_EBP + unaff_EDI) {
      piVar3 = cSPUILayout_FindWindowByID(this,0x3dae412,'\x01');
      if (piVar3 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar11 = *(float *)(iVar6 + 4);
      puVar16 = auStack_234;
      puVar12 = auStack_238;
      puVar15 = auStack_23c;
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), puVar15,puVar12,puVar16,auStack_230);
      puVar13 = auStack_23c;
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5), puVar13,auStack_238);
      fVar11 = fVar11 + unaff_EBP + fVar17 + ghidra_p2f((void *)(puVar16));
      if (fVar11 < DAT_016ac288) {
        fVar11 = DAT_016ac288;
      }
      fVar10 = fVar10 - (fVar11 - (fVar14 - fVar10));
      fVar14 = fVar18;
      (**(code **)(*piVar3 + 0x70))((void *)(piVar3), fVar10,fVar18);
      fVar17 = fVar14 - fVar17;
      (**(code **)(*piVar3 + 0x74))((void *)(piVar3), puVar12,fVar17);
      if (0.0 < ghidra_p2f((void *)(puVar13))) {
        iVar6 = *piVar1;
        uVar7 = (**(code **)(piVar5[-0x83] + 0x8c))();
        (**(code **)(iVar6 + 0x28))(uVar7);
        piVar8 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar8 + 0x70))((void *)(piVar8), iVar6,0);
        fVar10 = fVar10 + fVar17;
        (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0x600,0);
        FUN_00807340(piVar3);
      }
      if (0.0 < ghidra_p2f((void *)(puVar15))) {
        iVar6 = *piVar2;
        uVar7 = (**(code **)(piVar5[-0x83] + 0x8c))(puVar12,fVar17,fVar10,fVar18,puVar13,fVar14);
        (**(code **)(iVar6 + 0x28))(uVar7);
        piVar1 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), puVar13,0);
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0x600,0);
        FUN_00807340(piVar3);
      }
    }
  }
  return;
}
#undef auStack_23c
#undef auStack_238
#undef auStack_234
#undef auStack_230
#undef puStack_214
#undef puStack_210
#undef auStack_200

// FUN_00e26ba0 @ 0x00e26ba0 (SporeApp(V2).c:1612449)
void FUN_00e26ba0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00e25c30(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00e26bf0 @ 0x00e26bf0 (SporeApp(V2).c:1612470) [vcall_this]
int * FUN_00e26bf0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 + 2 < *(int **)((int)this + 4)) {
    FUN_00e24290(param_1 + 2,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00e26c40 @ 0x00e26c40 (SporeApp(V2).c:1612494) [vcall_this]
void FUN_00e26c40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00edafd0(this,piVar1,param_1);
  }
  return;
}

// FUN_00e26c80 @ 0x00e26c80 (SporeApp(V2).c:1612520) [vcall_this]
void FUN_00e26c80(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-2];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)piVar1[-1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    FUN_00e24370((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    sym_4_pair(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00e26d42;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00e26d42: ;
  piVar1 = *(int **)this;
  piVar4 = do_move_start_a31470(piVar1,param_1,local_8);
  do_move_commit_a314d0(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    puVar2 = (undefined4 *)param_2[1];
    piVar4[1] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = do_move_start_a31470(param_1,piVar1,piVar4 + 2);
  do_move_commit_a314d0(param_1,piVar1,(int)(piVar4 + 2));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00e26de0 @ 0x00e26de0 (SporeApp(V2).c:1612596) [ci_lift, unknown_ret]
undefined4 FUN_00e26de0_ghidra(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e26410(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00bbe970(param_1,param_1 + 0x1c,param_3);
      FUN_00b90a40(param_1 + 0x1c,param_2,param_3);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00bbe970(param_1,param_2,param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e26e50 @ 0x00e26e50 (SporeApp(V2).c:1612622) [frame, vcall_this]
void FUN_00e26e50(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_3;
  if ((int *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 3;
    piVar4 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar4 = (int *)0x1;
    }
    local_8 = (int *)(iVar3 + (int)param_2);
    if (local_8 < piVar4) {
      local_8 = piVar4;
    }
    if (local_8 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90((int)local_8 * 8,"Simulator",0);
    }
    piVar2 = param_1;
    piVar1 = *(int **)this;
    param_1 = do_move_start_a31470(piVar1,param_1,piVar4);
    do_move_commit_a314d0(piVar1,piVar2,(int)piVar4);
    piVar1 = param_1;
    uninitialized_fill_n_impl_a31420(param_1,(int)param_2,param_3);
    iVar3 = (int)param_2 * 2;
    param_2 = *(int **)((int)this + 4);
    param_1 = do_move_start_a31470(piVar2,*(int **)((int)this + 4),piVar1 + iVar3);
    do_move_commit_a314d0(piVar2,param_2,(int)(piVar1 + iVar3));
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = param_1;
    *(int **)((int)this + 8) = piVar4 + (int)local_8 * 2;
  }
  else if (param_2 != (int *)0x0) {
    local_8 = (int *)*param_3;
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
    }
    local_4 = (int *)piVar4[1];
    if (local_4 != (int *)0x0) {
      (**(code **)*local_4)((void *)(local_4));
    }
    piVar2 = param_2;
    piVar1 = param_1;
    piVar4 = *(int **)((int)this + 4);
    piVar5 = (int *)(*(int *)((int)this + 4) - (int)param_1 >> 3);
    if (param_2 < piVar5) {
      iVar3 = (int)param_2 * 8;
      param_2 = piVar4 + (int)param_2 * -2;
      FUN_00e24310((int *)&param_1,param_2,piVar4,(int)piVar4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar3;
      FUN_00e24370((int)piVar1,(int)param_2,piVar4);
      do_fill_a324a0(piVar1,piVar1 + (int)piVar2 * 2,(int *)&local_8);
    }
    else {
      param_2 = (int *)((int)param_2 - (int)piVar5);
      uninitialized_fill_n_impl_a31420(piVar4,(int)param_2,(int *)&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2 * 8;
      FUN_00e24310((int *)&param_2,piVar1,piVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar5 * 8;
      do_fill_a324a0(piVar1,piVar4,(int *)&local_8);
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e27060 @ 0x00e27060 (SporeApp(V2).c:1612710) [vcall_this]
void FUN_00e27060(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  
  uVar2 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar2 & 0xfffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00e26530(param_1,param_2,param_2,param_4);
      }
      return;
    }
    cVar1 = (*(code *)param_4)();
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)();
      piVar3 = param_1;
      if ((cVar1 == '\0') && (cVar1 = (*(code *)param_4)(), piVar3 = param_2 + -2, cVar1 == '\0'))
      goto LAB_00e270e9;
    }
    else {
      cVar1 = (*(code *)param_4)();
      if (cVar1 == '\0') {
        cVar1 = (*(code *)param_4)();
        piVar3 = param_2 + -2;
        if (cVar1 == '\0') {
          piVar3 = param_1;
        }
      }
      else {
LAB_00e270e9: ;
        piVar3 = param_1 + (((int)param_2 - (int)param_1 >> 3) -
                            ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2;
      }
    }
    piVar4 = (int *)*piVar3;
    puVar5 = param_4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = (int *)piVar3[1];
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar3 = FUN_00e264b0(param_1,param_2,piVar4,piVar3,puVar5);
    param_3 = param_3 + -1;
    FUN_00e27060(piVar3,param_2,param_3,param_4);
    uVar2 = (int)piVar3 - (int)param_1;
    param_2 = piVar3;
  } while( true );
}

// FUN_00e27170 @ 0x00e27170 (SporeApp(V2).c:1612768)
void FUN_00e27170(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 3) < uVar6) {
    iVar3 = FUN_00e25ee0(uVar6,param_1,param_2);
    DoDestroyValues_a30ed0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 8;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 3;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_00e24290(param_1,param_2,piVar4);
    DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_00e24290(param_1,param_1 + uVar5 * 2,piVar4);
  FUN_00e24310((int *)&param_2,param_1 + uVar5 * 2,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_00e280e0 @ 0x00e280e0 (SporeApp(V2).c:1613243) [vcall_this]
void FUN_00e280e0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      puVar2 = (undefined4 *)param_1[1];
      piVar1[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_00e26c80(this,piVar1,param_1);
  }
  return;
}

// FUN_00e28130 @ 0x00e28130 (SporeApp(V2).c:1613274) [ci_lift, unknown_ret]
undefined4 FUN_00e28130_ghidra(int *param_1, int *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00e27060(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00e23f30(param_1,param_1 + 0x38,param_3);
      FUN_00e240b0(param_1 + 0x38,param_2,param_3);
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00e23f30(param_1,param_2,param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e281a0 @ 0x00e281a0 (SporeApp(V2).c:1613300) [vcall_this]
void FUN_00e281a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != '\0') {
    iVar1 = *(int *)((int)this + 0xa8);
    for (iVar5 = *(int *)((int)this + 0xa4); iVar5 != iVar1; iVar5 = iVar5 + 8) {
      (**(code **)(**(int **)(iVar5 + 4) + 0xcc))((void *)(*(int *)(iVar5 + 4)));
    }
  }
  piVar2 = *(int **)((int)this + 0xa4);
  piVar3 = *(int **)((int)this + 0xa8);
  piVar4 = FUN_00e24290(piVar3,piVar3,piVar2);
  DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 0xa8));
  *(int *)((int)this + 0xa8) = *(int *)((int)this + 0xa8) + ((int)piVar3 - (int)piVar2 >> 3) * -8;
  FUN_00e25bd0((undefined4 *)((int)this + 0xc),*(int **)((int)this + 0xc),
               *(int **)((int)this + 0x10));
  *(undefined1 *)((int)this + 0x1d4) = 1;
  return;
}

// FUN_00e28230 @ 0x00e28230 (SporeApp(V2).c:1613328)
void FUN_00e28230(int param_1)
{
  FUN_00e26de0(*(int **)(param_1 + 0xc),*(int **)(param_1 + 0x10),FUN_00e22760);
  return;
}

// FUN_00e28250 @ 0x00e28250 (SporeApp(V2).c:1613337) [frame]
void FUN_00e28250(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  uVar3 = (int)piVar2 - *(int *)this >> 3;
  if (uVar3 < param_1) {
    local_8[0] = 0;
    local_8[1] = 0;
    FUN_00e26e50(this,piVar2,(int *)(param_1 - uVar3),local_8);
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 8);
  piVar4 = FUN_00e24290(piVar2,piVar2,piVar1);
  DoDestroyValues_a30ed0(piVar4,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 3) * -8;
  return;
}
#undef local_8

// FUN_00e28660 @ 0x00e28660 (SporeApp(V2).c:1613519)
undefined4 * FUN_00e28660(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (this != param_1) {
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    piVar3 = FUN_00e24290(piVar2,piVar2,piVar1);
    DoDestroyValues_a30ed0(piVar3,*(int **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 3) * -8;
    FUN_00e27170(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// FUN_00e28a00 @ 0x00e28a00 (SporeApp(V2).c:1613583)
float10 FUN_00e28a00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x28);
}

// FUN_00e28a10 @ 0x00e28a10 (SporeApp(V2).c:1613591) [vcall_this]
undefined4 * FUN_00e28a10(void *this, int *param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_014811f0;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = *param_2;
  *(undefined4 *)((int)this + 0x18) = param_2[1];
  *(undefined4 *)((int)this + 0x1c) = param_2[2];
  *(undefined4 *)((int)this + 0x20) = param_2[3];
  *(undefined4 *)((int)this + 0x24) = param_2[4];
  return this;
}

// FUN_00e28a80 @ 0x00e28a80 (SporeApp(V2).c:1613616) [vcall_this]
void FUN_00e28a80(int param_1)
{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x10))((void *)(*(int *)(param_1 + 0x10)), 1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00e28ac2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e28ad0 @ 0x00e28ad0 (SporeApp(V2).c:1613643) [vcall_this]
undefined4 * FUN_00e28ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014811f0;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e28df0 @ 0x00e28df0 (SporeApp(V2).c:1613726) [ci_lift, regvars, vcall_this]
uint FUN_00e28df0_ghidra(void *this, int *param_1)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  uVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar3 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        piVar4 = (int *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        piVar4 = (int *)*unaff_ESI;
      }
    }
    else {
      piVar4 = (int *)FUN_006bb640();
    }
    iVar2 = piVar4[1];
    uVar3 = piVar4[2];
    if (((*(int *)((int)this + 0xc) != *piVar4) || (*(int *)((int)this + 0x10) != iVar2)) ||
       (*(uint *)((int)this + 0x14) != uVar3)) {
      *(int *)((int)this + 0xc) = *piVar4;
      *(int *)((int)this + 0x10) = iVar2;
      *(uint *)((int)this + 0x14) = uVar3;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00e28e70 @ 0x00e28e70 (SporeApp(V2).c:1613764) [code_label, vcall_this]
uint FUN_00e28e70(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puStack_4;
  
  uVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar5 != '\0') {
    sVar4 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar4 == 0x32) || (sVar4 == 0x10)) {
      if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar4 != 0) & (uint)puStack_4);
      }
      else {
        pfVar6 = (float *)*puStack_4;
      }
    }
    else {
      pfVar6 = (float *)FUN_006bb600();
    }
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    if ((*(float *)((int)this + 0xc) == *pfVar6) && (*(float *)((int)this + 0x10) == fVar1)) {
      fVar3 = *(float *)((int)this + 0x14);
      uVar5 = (uint)CONCAT21((short)((uint)pfVar6 >> 0x10),
                             (fVar3 == fVar2) << 6 | (NAN(fVar3) || NAN(fVar2)) << 2 | 2U |
                             fVar3 < fVar2) << 8;
      if (fVar3 == fVar2) return uVar5 & 0xffffff00;
    }
    *(float *)((int)this + 0xc) = *pfVar6;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0x14) = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00e28f40 @ 0x00e28f40
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ 0.5) * 2.0); */
void FUN_00e28f40_ghidra(void *this, int *param_1, double param_2_, double param_3_, double param_4_, int param_5_)
{
  ghidra_unimplemented("FUN_00e28f40_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float10 fVar9;
  int *piVar10;
  int iVar11;
  uint uStack_27c;
  float fStack_278;
  float fStack_274;
  LPCWSTR pWStack_270;
  void *pvStack_26c;
  uint uStack_268;
  LPCWSTR pWStack_264;
  undefined4 auStack_260 [4];
  ushort uStack_250;
  undefined2 uStack_24e;
  undefined4 auStack_24c [4];
  ushort uStack_23c;
  undefined2 uStack_23a;
  uint uStack_238;
  LPCWSTR pWStack_234;
  undefined *puStack_230;
  undefined2 *puStack_22c;
  int *piStack_224;
  int aiStack_220 [4];
  ushort uStack_210;
  undefined2 uStack_20e;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float afStack_1bc [2];
  float fStack_1b4;
  undefined **ppuStack_1ac;
  int *piStack_1a8;
  float afStack_1a4 [4];
  undefined **ppuStack_194;
  int *piStack_190;
  undefined **ppuStack_18c;
  int *piStack_188;
  undefined **ppuStack_184;
  int *piStack_180;
  undefined **ppuStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  float fStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined **appuStack_140 [2];
  undefined **ppuStack_138;
  int *piStack_134;
  undefined **appuStack_c0 [2];
  undefined **ppuStack_b8;
  int *piStack_b4;
  
  piVar1 = (int *)SP_Renderer();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  piVar2 = aiStack_220;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar2 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar2 = piVar2 + 1;
  }
  FUN_00808d20(afStack_1bc,param_1,'\0');
  fStack_278 = 1.0 / (float)aiStack_220[0];
  pWStack_270 = (LPCWSTR)((((fStack_1b4 - afStack_1bc[0]) * param_2 + afStack_1bc[0]) * fStack_278 -
                          0.5) * 2.0);
  pvStack_26c = (void *)0xbf800000;
  uStack_268 = 0x3f800000;
  if ((float)pWStack_270 <= -1.0) {
    pWStack_270 = (LPCWSTR)0xbf800000;
  }
  if (1.0 <= (float)pWStack_270) {
    pWStack_270 = (LPCWSTR)0x3f800000;
  }
  pWStack_234 = pWStack_270;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b5478,'\x01');
  FUN_00808d20(afStack_1a4,piVar1,'\0');
  pWStack_264 = (LPCWSTR)(((afStack_1a4[0] + param_3 + param_4) * fStack_278 - 0.5) * 2.0);
  pvStack_26c = (void *)0xbf800000;
  if ((float)pWStack_264 <= -1.0) {
    pWStack_264 = (LPCWSTR)0xbf800000;
  }
  if (1.0 <= (float)pWStack_264) {
    pWStack_264 = (LPCWSTR)0x3f800000;
  }
  fStack_200 = DAT_016ac484;
  uStack_1fc = DAT_016ac488;
  uStack_1f8 = DAT_016ac48c;
  fStack_168 = DAT_016ac49c;
  uStack_164 = DAT_016ac4a0;
  uStack_160 = DAT_016ac4a4;
  uStack_1f4 = DAT_016ac4b4;
  uStack_1f0 = DAT_016ac4b8;
  uStack_1ec = DAT_016ac4bc;
  uStack_1e8 = DAT_016ac4cc;
  uStack_1e4 = DAT_016ac4d0;
  uStack_1e0 = DAT_016ac4d4;
  uStack_1dc = DAT_016ac4e4;
  uStack_1d8 = DAT_016ac4e8;
  uStack_1d4 = DAT_016ac4ec;
  uStack_1c8 = DAT_016ac4fc;
  uStack_1c4 = DAT_016ac500;
  piStack_224 = (int *)((int)this + 0x14);
  uStack_1c0 = DAT_016ac504;
  uStack_268 = 0;
  pWStack_234 = pWStack_264;
  do {
    if ((*piStack_224 != 0) &&
       (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),uStack_268 + 0x51b54c0,'\x01'),
       piVar1 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))();
      if ((piVar2 == (int *)0x0) ||
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar2 == (int *)0x0)) {
        pWStack_234 = (LPCWSTR)&_Src_01667bac;
        puStack_230 = &_Src_01667bac;
        puStack_22c = &DAT_01667bae;
        FUN_0041e050(&pWStack_234,
                     L"ui_material_split -leftShade (%f,%f,%f) -deltaShade (%f, %f, %f) -middleShade (%f,%f,%f) -rightShade (%f,%f,%f) -leftBoundary %f -deltaBoundary %f -middleBoundary %f"
                    );
        FUN_00808ad0(piVar1,pWStack_234,DAT_016ac514);
        if ((2 < (int)((int)puStack_22c - (int)pWStack_234 & 0xfffffffeU)) &&
           (pWStack_234 != (LPCWSTR)0x0)) {
          FUN_00f47380((int)pWStack_234);
        }
      }
      else {
        FUN_007f6210(*(void **)((int)this + 0x10),(int)piVar2,-1);
        uVar3 = FUN_0082f5c0(piVar2,0x13ee73cd,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            fVar9 = FUN_00805080();
            fStack_278 = (float)fVar9;
            FUN_007f9340(appuStack_c0,&pvStack_26c);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00427fd0(auStack_260,&uStack_27c);
            uStack_1cc = FUN_00458a40(&fStack_168);
            uStack_23c = 0;
            uStack_23a = 0;
            FUN_00427fd0(auStack_24c,&uStack_1cc);
            uVar3 = 10;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_260;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f7eb0(&ppuStack_18c,fStack_278,_DAT_016ac524,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_24c,0xe28c40,0xe28d60,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8fd0(pvStack_26c,(int)puVar6,piVar10,uVar3);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_18c = &PTR_FUN_013f63fc;
            if (piStack_188 != (int *)0x0) {
              (**(code **)(*piStack_188 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            uStack_23a = 0;
            uStack_23c = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_1d0 = FUN_00458a40(&fStack_200);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00427fd0(auStack_260,&uStack_1d0);
            uVar3 = 10;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f7eb0(&ppuStack_17c,fStack_278 + _DAT_016ac534,_DAT_016ac544,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28c40,0xe28d60,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8fd0(pvStack_26c,(int)puVar6,piVar10,uVar3);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_17c = &PTR_FUN_013f63fc;
            if (piStack_178 != (int *)0x0) {
              (**(code **)(*piStack_178 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_c0,piVar2,0xb);
            appuStack_c0[0] = &PTR_FUN_013f6400;
            ppuStack_b8 = &PTR_FUN_013f63fc;
            if (piStack_b4 != (int *)0x0) {
              (**(code **)(*piStack_b4 + 4))();
            }
          }
          else {
            fStack_150 = fStack_200;
            uStack_14c = uStack_1fc;
            fStack_278 = 4.2039e-45;
            uStack_148 = uStack_1f8;
            uStack_144 = 0;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            FUN_0082e380(piVar2,&fStack_150,uStack_27c,(int)*pfVar4);
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0xf8cd941c,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          fStack_278 = 4.2039e-45;
          if (param_5 == '\0') {
            uStack_174 = uStack_1e8;
            uStack_170 = uStack_1e4;
            uStack_16c = uStack_1e0;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            fVar8 = *pfVar4;
            puVar6 = &uStack_174;
          }
          else {
            uStack_15c = uStack_1f4;
            uStack_158 = uStack_1f0;
            uStack_154 = uStack_1ec;
            pfVar4 = &fStack_278;
            if ((uint)fStack_274 < 4) {
              pfVar4 = &fStack_274;
            }
            fVar8 = *pfVar4;
            puVar6 = &uStack_15c;
          }
          FUN_0082e380(piVar2,puVar6,uStack_27c,(int)fVar8);
        }
        uVar3 = FUN_0082f5c0(piVar2,0xbaf389b4,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            FUN_0082e340(piVar2,pWStack_270,uStack_27c);
          }
          else {
            uStack_23c = 0;
            uStack_23a = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_250 = 0;
            uStack_24e = 0;
            FUN_00428060(auStack_260,&pWStack_270);
            iVar11 = 8;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f6040(&ppuStack_194,_DAT_016ac354,0,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_194 = &PTR_FUN_013f63fc;
            if (piStack_190 != (int *)0x0) {
              (**(code **)(*piStack_190 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0x937d4063,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          if (param_5 == '\0') {
            uStack_23a = 0;
            uStack_23c = 0;
            FUN_00427fd0(auStack_24c,&uStack_27c);
            uStack_24e = 0;
            uStack_250 = 0;
            FUN_00428060(auStack_260,&pWStack_270);
            iVar11 = 8;
            piVar1 = aiStack_220;
            iVar7 = 0;
            uStack_210 = 0;
            puVar6 = auStack_24c;
            uStack_20e = 0;
            piVar10 = piVar2;
            puVar5 = FUN_007f6040(&ppuStack_1ac,_DAT_016ac354,0,0);
            puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                  puVar6,piVar1,iVar7);
            FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
            appuStack_140[0] = &PTR_FUN_013f6400;
            ppuStack_138 = &PTR_FUN_013f63fc;
            if (piStack_134 != (int *)0x0) {
              (**(code **)(*piStack_134 + 4))();
            }
            ppuStack_1ac = &PTR_FUN_013f63fc;
            if (piStack_1a8 != (int *)0x0) {
              (**(code **)(*piStack_1a8 + 4))();
            }
            if ((uStack_210 & 4) != 0) {
              FUN_0093db80(aiStack_220,'\0');
            }
            if ((uStack_250 & 4) != 0) {
              FUN_0093db80(auStack_260,'\0');
            }
            if ((uStack_23c & 4) != 0) {
              FUN_0093db80(auStack_24c,'\0');
            }
          }
          else {
            FUN_0082e340(piVar2,pWStack_270,uStack_27c);
          }
        }
        uVar3 = FUN_0082f5c0(piVar2,0x14757808,&uStack_27c,&uStack_238,(uint *)&fStack_274);
        if ((char)uVar3 != '\0') {
          uStack_23c = 0;
          uStack_23a = 0;
          FUN_00427fd0(auStack_24c,&uStack_27c);
          uStack_250 = 0;
          uStack_24e = 0;
          FUN_00428060(auStack_260,&pWStack_264);
          iVar11 = 9;
          piVar1 = aiStack_220;
          iVar7 = 0;
          uStack_210 = 0;
          puVar6 = auStack_24c;
          uStack_20e = 0;
          piVar10 = piVar2;
          puVar5 = FUN_007f6040(&ppuStack_184,_DAT_016ac354,0,0);
          puVar6 = SPUICreateObjectAnimation(appuStack_140,piVar2,auStack_260,0xe28b20,0xe28be0,(int)puVar5,
                                puVar6,piVar1,iVar7);
          FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar6,piVar10,iVar11);
          appuStack_140[0] = &PTR_FUN_013f6400;
          ppuStack_138 = &PTR_FUN_013f63fc;
          if (piStack_134 != (int *)0x0) {
            (**(code **)(*piStack_134 + 4))();
          }
          ppuStack_184 = &PTR_FUN_013f63fc;
          if (piStack_180 != (int *)0x0) {
            (**(code **)(*piStack_180 + 4))();
          }
          if ((uStack_210 & 4) != 0) {
            FUN_0093db80(aiStack_220,'\0');
          }
          if ((uStack_250 & 4) != 0) {
            FUN_0093db80(auStack_260,'\0');
          }
          if ((uStack_23c & 4) != 0) {
            FUN_0093db80(auStack_24c,'\0');
          }
        }
      }
    }
    piStack_224 = piStack_224 + 1;
    uStack_268 = uStack_268 + 1;
  } while (uStack_268 < 5);
  return;
#endif

// FUN_00e2a600 @ 0x00e2a600 (SporeApp(V2).c:1614567) [vcall_this]
void FUN_00e2a600(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  
  *(undefined1 *)((int)this + 0xa4) = param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0xa4));
  return;
}

// FUN_00e2a6f0 @ 0x00e2a6f0 (SporeApp(V2).c:1614612)
void * FUN_00e2a6f0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006b5430(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e2a760 @ 0x00e2a760 (SporeApp(V2).c:1614628) [vcall_this]
int FUN_00e2a760(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00828100(param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar3 + 0x4d18700,1);
    if (piVar1 == (int *)0x0) {
      return iVar3;
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
    if (iVar2 == 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// FUN_00e2aa60 @ 0x00e2aa60 (SporeApp(V2).c:1614720)
undefined4 * FUN_00e2aa60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_00c6a960_0148168c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148167c;
  *(undefined ***)((int)this + 0x78) = &PTR_LAB_01481660;
  FUN_008011f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2aaa0 @ 0x00e2aaa0 (SporeApp(V2).c:1614735)
void FUN_00e2aaa0(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_006b5430(param_1,param_3);
  }
  return;
}

// FUN_00e2aad0 @ 0x00e2aad0 (SporeApp(V2).c:1614746)
int * FUN_00e2aad0(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006b56f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00e2abc0 @ 0x00e2abc0 (SporeApp(V2).c:1614800) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e2abc0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6830fd0,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6830fd8,'\x01');
    iVar4 = FUN_01021260();
    if (iVar4 != 0) {
      iVar4 = FUN_01021260();
      iVar4 = *(int *)(iVar4 + 0x13c);
      if (iVar4 != 0) {
        piVar5 = (int *)PropertyManager();
        iVar1 = *piVar5;
        puVar6 = (undefined4 *)FUN_00b8dad0(iVar4);
        (**(code **)(iVar1 + 0x2c))(*puVar6,0x34d97fa,&stack0xfffffff0);
        FUN_004af210((int *)0x0,0x58cbb75,(undefined4 *)&stack0xfffffff4);
      }
    }
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  return;
}

// FUN_00e2ad70 @ 0x00e2ad70 (SporeApp(V2).c:1614882)
void FUN_00e2ad70(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_006b56f0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

// FUN_00e2adb0 @ 0x00e2adb0 (SporeApp(V2).c:1614896)
void FUN_00e2adb0(int param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x84));
  iVar1 = param_1 + 0x7c;
  *(int *)(param_1 + 0x80) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}

// FUN_00e2b680 @ 0x00e2b680 (SporeApp(V2).c:1615244)
void FUN_00e2b680(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00e2b680((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    SP_cString_cString(param_1 + 5);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// WorldTree_InsertNode @ 0x00e2b6c0 (SporeApp(V2).c:1615261) [ci_lift, unknown_ret]
undefined4 FUN_00e2b6c0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b760 @ 0x00e2b760 (SporeApp(V2).c:1615291) [ci_lift, unknown_ret]
undefined4 FUN_00e2b760_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_006b56f0(piVar1 + 5,(int *)(param_3 + 1));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b7f0 @ 0x00e2b7f0 (SporeApp(V2).c:1615318) [ci_lift, unknown_ret]
undefined4 FUN_00e2b7f0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2b850 @ 0x00e2b850 (SporeApp(V2).c:1615337) [code_label]
undefined4 * FUN_00e2b850(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e2b8a5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e2b8a5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e2b8a5: ;
  FUN_00e2b760(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e2b990 @ 0x00e2b990 (SporeApp(V2).c:1615413)
undefined4 * FUN_00e2b990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014816f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014816e8;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x84));
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e2c200 @ 0x00e2c200 (SporeApp(V2).c:1615751) [code_label]
undefined4 * FUN_00e2c200(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e2c255();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e2c255;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e2c255: ;
  WorldTree_InsertNode(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e2c290 @ 0x00e2c290 (SporeApp(V2).c:1615794)
void * FUN_00e2c290(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00e2a6f0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    SP_cString_cString(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00e2c2f0 @ 0x00e2c2f0 (SporeApp(V2).c:1615813) [frame]
void FUN_00e2c2f0(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Simulator",0);
    }
    piVar5 = param_1;
    piVar6 = *(int **)this;
    param_1 = FUN_00aed430(piVar6,param_1,pvVar3);
    do_move_commit_5851d0(piVar6,piVar5,(int)pvVar3);
    FUN_00e2ad70(param_1,uVar2,param_3);
    piVar6 = param_1 + uVar2 * 5;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_00aed430(piVar5,param_1,piVar6);
    do_move_commit_5851d0(piVar5,param_1,(int)piVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(int **)((int)this + 4) = param_3;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_2 * 0x14);
  }
  else if (param_2 != 0) {
    FUN_006b56f0(local_14,param_3);
    piVar6 = *(int **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar2 < uVar4) {
      FUN_00e2aad0((int *)&param_3,piVar6 + uVar2 * -5,piVar6,(int)piVar6);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x14;
      FUN_00aed470(param_1,piVar6 + uVar2 * -5,piVar6);
      piVar6 = piVar5 + uVar2 * 5;
    }
    else {
      FUN_00e2ad70(piVar6,uVar2 - uVar4,local_14);
      piVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x14;
      FUN_00e2aad0((int *)&param_1,param_1,piVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x14;
    }
    FUN_00e2aaa0(piVar5,piVar6,local_14);
    SP_cString_cString(local_14);
    return;
  }
  return;
}
#undef local_14

// FUN_00e2c770 @ 0x00e2c770 (SporeApp(V2).c:1615977) [frame]
undefined4 * FUN_00e2c770(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e2b760(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e2b760(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e2b760(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e2b850(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e2c840 @ 0x00e2c840 (SporeApp(V2).c:1616008) [frame]
undefined4 FUN_00e2c840(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = (*(int *)((int)this + 0xa0) + -1 + param_2) / *(int *)((int)this + 0xa0);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  sym_1_find_5c3d00((void *)((int)this + 0x78),local_1c,(uint *)&param_1);
  piVar1 = param_1;
  if (local_1c[0] == (int)this + 0x7c) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = piVar1;
    FUN_00e2c200((void *)((int)this + 0x78),local_1c,(uint *)&local_14);
    if (piVar1 == *(int **)((int)this + 0x9c)) {
      uVar3 = 0;
    }
    else {
      *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
      uVar3 = *(undefined4 *)((int)this + 0x94);
    }
    *(undefined4 *)(local_1c[0] + 0x1c) = uVar3;
  }
  *(int *)(local_1c[0] + 0x18) = iVar2;
  *(int *)(local_1c[0] + 0x20) = param_3;
  *(int *)(local_1c[0] + 0x14) = param_2;
  if ((piVar1 == *(int **)((int)this + 0x9c)) &&
     ((0 < *(int *)(local_1c[0] + 0x1c) || (*(int *)((int)this + 0x98) != param_3)))) {
    local_1c[0] = FUN_00e2ab10(this,piVar1);
  }
  return CONCAT31((int3)((uint)local_1c[0] >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
