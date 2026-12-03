/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0048b2e0 @ 0x0048b2e0 (SporeApp(V2).c:66189)
int * FUN_0048b2e0(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  
  if ((param_2 != (int *)0x0) && (*param_2 != param_1)) {
    local_c = 0;
    iVar1 = param_2[3];
    iVar2 = param_2[2];
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      piVar3 = FUN_0048b2e0(param_1,*(int **)(param_2[2] + local_c * 4));
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
    param_2 = (int *)0x0;
  }
  return param_2;
}

// FUN_0048b370 @ 0x0048b370 (SporeApp(V2).c:66219) [frame]
void FUN_0048b370(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x108);
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  float10 fVar5;
  float fVar6;
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0048b2c0(this,param_1);
  if (local_8 != (int *)0x0) {
    local_30 = 1.1754944e-38;
    local_10 = 3.4028235e+38;
    local_1d = 0;
    local_24 = *local_8;
    if (local_8[1] == 0) {
      local_30 = *(float *)(local_24 + 0x218);
      local_10 = *(float *)(local_24 + 0x21c);
      local_18 = *(float *)(local_24 + 0x218);
      local_14 = *(float *)(local_24 + 0x21c);
    }
    else {
      local_38 = 0;
      for (; local_38 < *(int *)(local_8[1] + 0xc) - *(int *)(local_8[1] + 8) >> 2;
          local_38 = local_38 + 1) {
        iVar1 = **(int **)(*(int *)(local_8[1] + 8) + local_38 * 4);
        if (*(int *)(iVar1 + 0x3ec) != 0) {
          if (((*(uint *)(iVar1 + 0xdcc) & 0x2000) != 0) ||
             ((*(uint *)(iVar1 + 0xdcc) & 0x1000) != 0)) {
            local_1d = 1;
          }
          if (local_30 < *(float *)(iVar1 + 0x218)) {
            local_30 = *(float *)(iVar1 + 0x218);
          }
          if (*(float *)(iVar1 + 0x21c) < local_10) {
            local_10 = *(float *)(iVar1 + 0x21c);
          }
        }
      }
      local_18 = *(float *)(*(int *)local_8[1] + 0x218);
      local_14 = *(float *)(*(int *)local_8[1] + 0x21c);
    }
    if (local_18 <= local_30) {
      local_100 = &local_30;
    }
    else {
      local_100 = &local_18;
    }
    local_2c = *local_100;
    if (local_10 <= local_14) {
      local_104 = &local_10;
    }
    else {
      local_104 = &local_14;
    }
    local_c = *local_104;
    fVar5 = FUN_0043eed0(local_24);
    local_28 = (float)fVar5;
    fVar5 = FUN_0043eed0(local_24);
    local_1c = (float)(fVar5 + (float10)param_2);
    if (local_1c < local_2c) {
      local_1c = local_2c;
    }
    if (local_c < local_1c) {
      local_1c = local_c;
    }
    if (local_8[1] == 0) {
      bVar4 = FUN_00526430(local_8 + 2);
      if ((!bVar4) && ((*(uint *)(*local_8 + 0xdc8) & 0x400) != 0)) {
        fVar5 = FUN_0043eed0(**(int **)local_8[2]);
        fVar6 = local_1c;
        if (local_1c <= *(float *)(*local_8 + 0x218)) {
          fVar6 = *(float *)(*local_8 + 0x218);
        }
        if (*(float *)(*local_8 + 0x21c) <= fVar6) {
          fVar6 = *(float *)(*local_8 + 0x21c);
        }
        FUN_004860b0(local_8,fVar6,(float)fVar5);
      }
    }
    else {
      fVar6 = local_1c;
      if (local_1c <= *(float *)(*(int *)local_8[1] + 0x218)) {
        fVar6 = *(float *)(*(int *)local_8[1] + 0x218);
      }
      if (*(float *)(*(int *)local_8[1] + 0x21c) <= fVar6) {
        fVar6 = *(float *)(*(int *)local_8[1] + 0x21c);
      }
      fVar5 = FUN_0043eed0(*(int *)local_8[1]);
      FUN_004860b0((void *)local_8[1],(float)fVar5,fVar6);
      local_48 = 0;
      iVar1 = *(int *)(local_8[1] + 0xc);
      iVar2 = *(int *)(local_8[1] + 8);
      for (; local_48 < iVar1 - iVar2 >> 2; local_48 = local_48 + 1) {
        piVar3 = *(int **)(*(int *)(local_8[1] + 8) + local_48 * 4);
        bVar4 = FUN_00526430(piVar3 + 2);
        if (!bVar4) {
          fVar5 = FUN_0043eed0(**(int **)piVar3[2]);
          if ((*(uint *)(**(int **)(*(int *)(local_8[1] + 8) + local_48 * 4) + 0xdc8) & 0x400) != 0)
          {
            fVar6 = local_1c;
            if (local_1c <= *(float *)(*piVar3 + 0x218)) {
              fVar6 = *(float *)(*piVar3 + 0x218);
            }
            if (*(float *)(*(int *)local_8[1] + 0x21c) <= fVar6) {
              fVar6 = *(float *)(*(int *)local_8[1] + 0x21c);
            }
            FUN_004860b0(*(void **)(*(int *)(local_8[1] + 8) + local_48 * 4),fVar6,(float)fVar5);
          }
        }
      }
    }
    if (local_8[1] == 0) {
      FUN_0043eb50((void *)*local_8,local_1c);
    }
    else {
      local_60 = 0;
      iVar1 = *(int *)(local_8[1] + 0xc);
      iVar2 = *(int *)(local_8[1] + 8);
      for (; local_60 < iVar1 - iVar2 >> 2; local_60 = local_60 + 1) {
        FUN_0043eb50((void *)**(undefined4 **)(*(int *)(local_8[1] + 8) + local_60 * 4),local_1c);
      }
    }
  }
  return;
}
#undef local_104
#undef local_100
#undef local_60
#undef local_48
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0048bae0 @ 0x0048bae0 (SporeApp(V2).c:66365) [frame]
void FUN_0048bae0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 0;
  local_8 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    iVar2 = *(int *)((int)this + 0x2c);
    iVar1 = local_c * 4;
    piVar3 = FUN_00485b90(*(void **)(*(int *)((int)this + 0x2c) + local_c * 4),local_18);
    iVar1 = *(int *)(iVar2 + iVar1);
    *(int *)(iVar1 + 0x1c) = *piVar3;
    *(int *)(iVar1 + 0x20) = piVar3[1];
    *(int *)(iVar1 + 0x24) = piVar3[2];
    if (param_1 != '\0') {
      FUN_00448e90((void *)**(undefined4 **)(*(int *)((int)this + 0x2c) + local_c * 4),
                   (float *)(*(int *)(*(int *)((int)this + 0x2c) + local_c * 4) + 0x1c),'\0');
    }
  }
  return;
}
#undef local_18
#undef local_c
#undef local_8

// FUN_0048bbb0 @ 0x0048bbb0 (SporeApp(V2).c:66395) [frame]
void FUN_0048bbb0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x20);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 0;
  local_8 = *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    fVar4 = FUN_00485eb0(*(int **)(*(int *)((int)this + 0x40) + local_c * 4));
    local_10 = (float)fVar4;
    if (local_10 < 0.0) {
      iVar2 = *(int *)((int)this + 0x40);
      iVar1 = local_c * 4;
      piVar3 = FUN_00485b90(*(void **)(*(int *)((int)this + 0x40) + local_c * 4),local_1c);
      iVar1 = *(int *)(iVar2 + iVar1);
      *(int *)(iVar1 + 0x1c) = *piVar3;
      *(int *)(iVar1 + 0x20) = piVar3[1];
      *(int *)(iVar1 + 0x24) = piVar3[2];
      if (param_1 != '\0') {
        FUN_00448e90((void *)**(undefined4 **)(*(int *)((int)this + 0x40) + local_c * 4),
                     (float *)(*(int *)(*(int *)((int)this + 0x40) + local_c * 4) + 0x1c),'\0');
      }
    }
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0048bca0 @ 0x0048bca0 (SporeApp(V2).c:66431) [float_local]
float10 FUN_0048bca0(int param_1)
{
  float fVar1;
  float fVar2;
  undefined4 local_1c;
  undefined4 local_14;
  float local_c;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0x3c);
  local_c = 0.0;
  local_14 = 0;
  for (; local_14 < *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
      local_14 = local_14 + 1) {
    fVar2 = fVar1 - *(float *)(*(int *)(*(int *)(param_1 + 0x40) + local_14 * 4) + 0x3c);
    if (local_c < fVar2) {
      local_c = fVar2;
    }
  }
  local_1c = 0;
  for (; local_1c < *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
      local_1c = local_1c + 1) {
    fVar2 = fVar1 - *(float *)(*(int *)(*(int *)(param_1 + 0x2c) + local_1c * 4) + 0x3c);
    if (local_c < fVar2) {
      local_c = fVar2;
    }
  }
  return (float10)local_c;
}

// FUN_0048bdd0 @ 0x0048bdd0 (SporeApp(V2).c:66463) [ci_lift, regvars, stackref]
void FUN_0048bdd0_ghidra(void *param_1)
{
  undefined4 stack0xffffffcc;
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_ffffffcc;
  int in_stack_ffffffd0;
  int in_stack_ffffffd4;
  int local_14;
  
  local_14 = 0;
  iVar1 = *(int *)((int)param_1 + 0x30);
  iVar2 = *(int *)((int)param_1 + 0x2c);
  for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
    iVar3 = *(int *)((int)param_1 + 0x2c);
    FUN_00485b90(*(void **)(*(int *)((int)param_1 + 0x2c) + local_14 * 4),(int *)&stack0xffffffcc);
    FUN_0048a650(param_1,*(int **)(iVar3 + local_14 * 4),in_stack_ffffffcc,in_stack_ffffffd0,
                 in_stack_ffffffd4);
  }
  FUN_0048bae0(param_1,'\0');
  FUN_0048bbb0(param_1,'\0');
  return;
}

// FUN_0048be80 @ 0x0048be80 (SporeApp(V2).c:66490) [frame]
char FUN_0048be80(void *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  char cVar3;
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = '\0';
  if (param_1 != (void *)0x0) {
    local_5 = FUN_00486910(param_1,param_2);
    local_10 = 0;
    iVar1 = *(int *)((int)param_1 + 0xc);
    iVar2 = *(int *)((int)param_1 + 8);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      cVar3 = FUN_0048be80(*(void **)(*(int *)((int)param_1 + 8) + local_10 * 4),param_2);
      if ((cVar3 == '\0') && (local_5 == '\0')) {
        local_24 = '\0';
      }
      else {
        local_24 = '\x01';
      }
      local_5 = local_24;
    }
  }
  return local_5;
}
#undef local_24
#undef local_10
#undef local_5

// FUN_0048bf40 @ 0x0048bf40 (SporeApp(V2).c:66522)
void FUN_0048bf40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  FUN_0048be80(*(void **)((int)this + 0x18),param_1);
  return;
}

// uninitialized_move_start_7e01a0 @ 0x0048bf70 (SporeApp(V2).c:66531)
char uninitialized_move_start_7e01a0(void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  
  cVar1 = FUN_0048be80(param_1,param_2);
  return cVar1;
}

// FUN_0048bfa0 @ 0x0048bfa0 (SporeApp(V2).c:66542)
void FUN_0048bfa0(int param_1)
{
  FUN_0048bfc0(*(int **)(param_1 + 0x18));
  return;
}

// FUN_0048bfc0 @ 0x0048bfc0 (SporeApp(V2).c:66551)
void FUN_0048bfc0(int *param_1)
{
  int iVar1;
  int iVar2;
  int local_c;
  
  SP_cSPEditorBlock_ResetPreviousPosition(*param_1);
  local_c = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0048bfc0(*(int **)(param_1[2] + local_c * 4));
  }
  return;
}

// FUN_0048c030 @ 0x0048c030 (SporeApp(V2).c:66570)
void FUN_0048c030(int param_1)
{
  FUN_0048c050(*(int **)(param_1 + 0x18));
  return;
}

// FUN_0048c050 @ 0x0048c050 (SporeApp(V2).c:66579)
void FUN_0048c050(int *param_1)
{
  int iVar1;
  int iVar2;
  int local_c;
  
  iVar1 = *param_1;
  FUN_00451330((void *)*param_1,*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c),
               *(undefined4 *)(iVar1 + 0x50));
  local_c = 0;
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0048c050(*(int **)(param_1[2] + local_c * 4));
  }
  return;
}

// FUN_0048c0f0 @ 0x0048c0f0 (SporeApp(V2).c:66607) [frame]
undefined4 * FUN_0048c0f0(void *this, void *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0xc0);
  char param_3 = (char)param_3_;
  char cVar1;
#define local_c0 GHIDRA_FVAR(char, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == (void *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_44 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Editor",0);
    if (local_44 == (undefined4 *)0x0) {
      local_b8 = (undefined4 *)0x0;
    }
    else {
      FUN_00540470(local_44 + 2);
      local_b8 = local_44;
    }
    local_14 = local_b8;
    *local_b8 = param_1;
    local_b8[1] = param_2;
    if ((param_3 == '\0') || (cVar1 = FUN_004513e0((int)param_1), cVar1 == '\0')) {
      local_bc = (undefined4 *)((int)param_1 + 0x48);
    }
    else {
      local_bc = FUN_004513a0(param_1,local_54);
    }
    local_48 = local_bc;
    local_10 = *local_bc;
    local_c = local_bc[1];
    local_8 = local_bc[2];
    local_14[7] = local_10;
    local_14[8] = local_c;
    local_14[9] = local_8;
    local_14[10] = local_10;
    local_14[0xb] = local_c;
    local_14[0xc] = local_8;
    local_14[0xd] = local_10;
    local_14[0xe] = local_c;
    local_14[0xf] = local_8;
    local_25 = '\0';
    FUN_0048c610(this,local_20);
    if ((*(uint *)((int)param_1 + 0xdcc) & 0x2000) != 0) {
      local_14[0x19] = 0;
      local_25 = '\x01';
      push_back_0173a0((void *)((int)this + 0x2c),&local_14);
    }
    if (((*(uint *)((int)param_1 + 0xdcc) & 0x1000) != 0) &&
       (push_back_0173a0((void *)((int)this + 0x40),&local_14), local_25 == '\0')) {
      local_14[0x19] = 1;
      local_25 = '\x01';
    }
    if (local_25 == '\0') {
      if ((*(int *)((int)param_1 + 0x33c) == 0) ||
         ((*(int *)((int)param_1 + 0x33c) != 0 &&
          ((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdc8) & 0x800) == 0)))) {
        local_c0 = '\x01';
      }
      else {
        local_c0 = '\0';
      }
      local_2d = local_c0;
      local_2c = FUN_004a9840((int)param_1);
      if (local_2c == 0) {
        local_2c = FUN_004a9920((int)param_1);
      }
      if (local_2c == 0) {
        local_2c = FUN_004a9920((int)param_1);
      }
      if (local_2c == 0) {
        local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 3;
      }
      else if ((*(uint *)(local_2c + 0xdcc) & 0x1000) == 0) {
        if ((*(uint *)(local_2c + 0xdcc) & 0x2000) != 0) {
          local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 2;
        }
      }
      else {
        local_14[0x19] = (-(uint)(local_2d != '\0') & 2) + 3;
      }
    }
    local_24 = (int *)((int)param_1 + 0x340);
    local_38 = 0;
    local_34 = *(int *)((int)param_1 + 0x344) - *local_24 >> 2;
    for (; local_38 < local_34; local_38 = local_38 + 1) {
      local_3c = *(void **)(*local_24 + local_38 * 4);
      if (((local_3c != (void *)0x0) && ((*(uint *)((int)local_3c + 0xdc8) & 0x80000000) != 0)) &&
         (local_40 = FUN_0048c0f0(this,local_3c,local_14,param_3), local_40 != (undefined4 *)0x0)) {
        push_back_0173a0(local_14 + 2,&local_40);
      }
    }
  }
  return local_14;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0048c610 @ 0x0048c610 (SporeApp(V2).c:66722) [frame]
float * FUN_0048c610(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float *pfVar2;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if (*(int *)((int)this + 0x20) == 0) {
    if (*(int *)((int)this + 0x1c) == 0) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
    }
    else {
      iVar1 = *(int *)((int)this + 0x1c);
      pfVar2 = FUN_0043e080(*(void **)((int)this + 0x1c),local_10);
      pfVar2 = FUN_0041dc10(local_1c,(float *)(iVar1 + 0x48),pfVar2);
      *param_1 = *pfVar2;
      param_1[1] = pfVar2[1];
      param_1[2] = pfVar2[2];
    }
  }
  else {
    iVar1 = *(int *)((int)this + 0x20);
    *param_1 = *(float *)(iVar1 + 0x48);
    param_1[1] = *(float *)(iVar1 + 0x4c);
    param_1[2] = *(float *)(iVar1 + 0x50);
  }
  return param_1;
}
#undef local_1c
#undef local_10

// FUN_0048c700 @ 0x0048c700 (SporeApp(V2).c:66756)
undefined4 FUN_0048c700(int param_1)
{
  return *(undefined4 *)(param_1 + 0x20);
}

// FUN_0048c720 @ 0x0048c720 (SporeApp(V2).c:66764)
void * FUN_0048c720(void *this, void *param_1)
{
  if ((int)param_1 + 4U < *(uint *)((int)this + 4)) {
    memcpy(param_1,(void *)((int)param_1 + 4),*(int *)((int)this + 4) - ((int)param_1 + 4));
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  return param_1;
}

// FUN_0048c790 @ 0x0048c790 (SporeApp(V2).c:66776)
void FUN_0048c790(int param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  bool bVar1;
  int *piVar2;
  int local_48;
  int *local_28;
  int local_10;
  
  piVar2 = (int *)(param_1 + 0x340);
  bVar1 = FUN_00526430(piVar2);
  if (bVar1) {
    local_48 = 0;
  }
  else {
    local_48 = *(int *)(param_1 + 0x344) - *piVar2 >> 2;
  }
  local_10 = 0;
  do {
    if (local_48 <= local_10) {
      return;
    }
    for (local_28 = (int *)*param_2; local_28 != (int *)param_2[1]; local_28 = local_28 + 1) {
      if (*local_28 == *(int *)(*piVar2 + local_10 * 4)) break;
    }
    if (local_28 == (int *)param_2[1]) {
      FUN_004541f0(param_2,(int *)(*piVar2 + local_10 * 4));
      FUN_0048c790(*(int *)(*piVar2 + local_10 * 4),param_2,param_3);
      if (param_3 != '\0') {
        FUN_004956b0(*(void **)(*piVar2 + local_10 * 4),param_2);
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}

// FUN_0048c8d0 @ 0x0048c8d0 (SporeApp(V2).c:66816) [frame, vcall_this]
void FUN_0048c8d0(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = (int *)(param_1 + 0x340);
  local_8 = *(int *)(param_1 + 0x344) - *local_c >> 2;
  for (local_10 = 0; local_10 < local_8; local_10 = local_10 + 1) {
    local_14 = *(int **)(*local_c + local_10 * 4);
    if ((local_14[0x372] & 0x800U) == 0) {
      local_18 = local_14;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
      FUN_004541f0(param_2,(int *)&local_18);
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))((void *)(local_18));
      }
      FUN_0048c8d0((int)local_14,param_2);
    }
    else {
      local_1c = local_14;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
      FUN_004541f0(param_2,(int *)&local_1c);
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))((void *)(local_1c));
      }
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0048ca10 @ 0x0048ca10 (SporeApp(V2).c:66859) [code_label, frame]
float10 FUN_0048ca10(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0048cab2();
  int iVar1;
  char cVar2;
  float10 fVar3;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 0.0;
  if (param_1 != (void *)0x0) {
    local_c = FUN_004accf0((int)param_1);
    for (local_10 = 0; (int)local_10 < local_c; local_10 = local_10 + 1) {
      local_18 = (void *)FUN_004accb0(param_1,local_10);
      local_11 = '\0';
      iVar1 = *(int *)((int)param_1 + 0x58);
      if (iVar1 < 0x47c10954) {
        if ((iVar1 == 0x47c10953) || ((iVar1 == -0x6616d0fb || (iVar1 == -0x422ea0c3)))) {
LAB_0048cab2: ;
          local_11 = '\x01';
        }
      }
      else if ((iVar1 == 0x4e3f7777) || (iVar1 == 0x72c49181)) goto LAB_0048cab2;
      if ((local_11 != '\0') || (cVar2 = FUN_004a7e60((uint)local_18), cVar2 != '\0')) {
        if ((*(uint *)((int)local_18 + 0xdc8) & 0x80) == 0) {
          FUN_0044ae00(local_18,&local_34,0,'\0','\0');
          local_8 = ABS(fStack_28 - local_34) * ABS(fStack_24 - fStack_30) *
                    ABS(fStack_20 - fStack_2c) + local_8;
        }
        else {
          fVar3 = (float10)FUN_004a5c40((int)local_18);
          local_1c = (float)fVar3;
          local_8 = DAT_015d6290 * local_1c * local_1c + local_8;
        }
      }
    }
  }
  return (float10)local_8;
}
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_0048cc20 @ 0x0048cc20 (SporeApp(V2).c:66911) [code_label]
int FUN_0048cc20(void *param_1)
{
  extern uint LAB_0048ccbc();
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (void *)0x0) {
    iVar4 = FUN_004accf0((int)param_1);
    for (local_10 = 0; (int)local_10 < iVar4; local_10 = local_10 + 1) {
      uVar5 = FUN_004accb0(param_1,local_10);
      bVar2 = false;
      iVar1 = *(int *)((int)param_1 + 0x58);
      if (iVar1 < 0x47c10954) {
        if ((iVar1 == 0x47c10953) || ((iVar1 == -0x6616d0fb || (iVar1 == -0x422ea0c3)))) {
LAB_0048ccbc: ;
          bVar2 = true;
        }
      }
      else if ((iVar1 == 0x4e3f7777) || (iVar1 == 0x72c49181)) goto LAB_0048ccbc;
      if ((bVar2) || (cVar3 = FUN_004a7e60(uVar5), cVar3 != '\0')) {
        local_8 = local_8 + 1;
      }
    }
  }
  return local_8;
}

// FUN_0048ccf0 @ 0x0048ccf0 (SporeApp(V2).c:66951) [code_label, frame]
undefined4 FUN_0048ccf0(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0048cedd();
  char cVar1;
  undefined4 uVar2;
#define local_50 GHIDRA_FVAR(char, 0x50)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = (int *)(param_1 + 0x340);
  local_8 = *(int *)(param_1 + 0x344) - *local_10 >> 2;
  local_9 = (*(uint *)(param_1 + 0xdc8) & 0x200) != 0;
  local_14 = 0;
  do {
    if (local_8 <= local_14) {
      return CONCAT31((int3)((uint)local_14 >> 8),local_9);
    }
    local_18 = *(int *)(*local_10 + local_14 * 4);
    if ((((*(uint *)(local_18 + 0xdc8) & 0x800) != 0) &&
        ((*(uint *)(local_18 + 0xdc8) & 0x400) != 0)) &&
       (cVar1 = FUN_0044c030(local_18), cVar1 != '\0')) {
      push_back_0173a0(param_2,&local_18);
      uVar2 = FUN_0048ccf0(local_18,param_2);
      if ((local_9 == '\0') && ((char)uVar2 == '\0')) {
        if ((*(uint *)(local_18 + 0xdc8) & 0x200) != 0) goto LAB_0048cedd;
        local_50 = '\0';
      }
      else {
LAB_0048cedd: ;
        local_50 = '\x01';
      }
      local_9 = local_50;
    }
    local_14 = local_14 + 1;
  } while( true );
}
#undef local_50
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_0048cf00 @ 0x0048cf00 (SporeApp(V2).c:66995) [frame]
float10 FUN_0048cf00(void *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(undefined1, [8], 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 0.0;
  if (param_1 != (void *)0x0) {
    local_c = 3.4028235e+38;
    local_10 = FUN_004accf0((int)param_1);
    for (local_14 = 0; (int)local_14 < local_10; local_14 = local_14 + 1) {
      local_18 = (void *)FUN_004accb0(param_1,local_14);
      if ((*(uint *)((int)local_18 + 0xdc8) & 0x80) != 0) {
        FUN_0044ae00(local_18,local_30,0,'\x01','\0');
        if (fStack_28 < local_c) {
          local_c = fStack_28;
        }
      }
    }
    local_8 = local_c;
  }
  return (float10)local_8;
}
#undef local_30
#undef fStack_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0048d010 @ 0x0048d010 (SporeApp(V2).c:67026) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0048d010_ghidra(void *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x370);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 stack0x00000018;
  undefined4 stack0x00000028;
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  float *in_stack_00000024;
  undefined ***pppuVar4;
  undefined4 uVar5;
#define auStack_36c GHIDRA_FARR(undefined1, [24], 0x36c)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define piStack_348 GHIDRA_FVAR(int *, 0x348)
#define pfStack_340 GHIDRA_FVAR(float *, 0x340)
#define fStack_33c GHIDRA_FVAR(float, 0x33c)
#define fStack_338 GHIDRA_FVAR(float, 0x338)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define fStack_31c GHIDRA_FVAR(float, 0x31c)
#define fStack_318 GHIDRA_FVAR(float, 0x318)
#define fStack_314 GHIDRA_FVAR(float, 0x314)
#define uStack_310 GHIDRA_FVAR(undefined4, 0x310)
#define fStack_30c GHIDRA_FVAR(float, 0x30c)
#define fStack_308 GHIDRA_FVAR(float, 0x308)
#define fStack_304 GHIDRA_FVAR(float, 0x304)
#define fStack_300 GHIDRA_FVAR(float, 0x300)
#define uStack_2fc GHIDRA_FVAR(undefined4, 0x2fc)
#define uStack_2f8 GHIDRA_FVAR(undefined4, 0x2f8)
#define uStack_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define uStack_2f0 GHIDRA_FVAR(undefined4, 0x2f0)
#define iStack_2e4 GHIDRA_FVAR(int, 0x2e4)
#define iStack_2e0 GHIDRA_FVAR(int, 0x2e0)
#define uStack_2dc GHIDRA_FVAR(undefined4, 0x2dc)
#define uStack_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define uStack_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define uStack_2d0 GHIDRA_FVAR(undefined4, 0x2d0)
#define fStack_2c0 GHIDRA_FVAR(float, 0x2c0)
#define auStack_2bc GHIDRA_FARR(undefined4, [10], 0x2bc)
#define iStack_294 GHIDRA_FVAR(int, 0x294)
#define puStack_284 GHIDRA_FVAR(undefined4 *, 0x284)
#define puStack_280 GHIDRA_FVAR(undefined4 *, 0x280)
#define auStack_27c GHIDRA_FARR(undefined1, [48], 0x27c)
#define uStack_24c GHIDRA_FVAR(undefined4, 0x24c)
#define uStack_248 GHIDRA_FVAR(undefined4, 0x248)
#define uStack_244 GHIDRA_FVAR(undefined4, 0x244)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define puStack_23c GHIDRA_FVAR(undefined4 *, 0x23c)
#define iStack_238 GHIDRA_FVAR(int, 0x238)
#define iStack_234 GHIDRA_FVAR(int, 0x234)
#define uStack_22d GHIDRA_FVAR(undefined1, 0x22d)
#define uStack_22c GHIDRA_FVAR(undefined1, 0x22c)
#define iStack_228 GHIDRA_FVAR(int, 0x228)
#define cStack_221 GHIDRA_FVAR(char, 0x221)
#define iStack_220 GHIDRA_FVAR(int, 0x220)
#define ppuStack_21c GHIDRA_FVAR(undefined **, 0x21c)
#define uStack_218 GHIDRA_FVAR(undefined4, 0x218)
#define auStack_20c GHIDRA_FARR(undefined4, [8], 0x20c)
#define iStack_1ec GHIDRA_FVAR(int, 0x1ec)
#define puStack_1d4 GHIDRA_FVAR(undefined4 *, 0x1d4)
#define puStack_1d0 GHIDRA_FVAR(undefined4 *, 0x1d0)
#define auStack_1cc GHIDRA_FARR(undefined1, [48], 0x1cc)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define uStack_194 GHIDRA_FVAR(undefined4, 0x194)
#define uStack_190 GHIDRA_FVAR(undefined4, 0x190)
#define puStack_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define auStack_17c GHIDRA_FARR(undefined4, [12], 0x17c)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define pfStack_fc GHIDRA_FVAR(float *, 0xfc)
#define afStack_f8 GHIDRA_FARR(float, [3], 0xf8)
#define afStack_ec GHIDRA_FARR(float, [3], 0xec)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define pvStack_bc GHIDRA_FVAR(void *, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [32], 0xa0)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [4], 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FARR(undefined1, [48], 0x70)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = *(int *)((int)param_1 + 0x28);
  local_18 = 0;
  local_1c = 1;
  FUN_004ad4e0(local_14);
  local_20 = *(int *)((int)param_1 + 0x18c);
  if (local_20 == 0) {
    iStack_228 = 0;
  }
  else {
    local_24 = *(int *)(local_20 + 0x58);
    local_28 = (undefined4 *)(local_24 + 0x10);
    FUN_0048daf0(local_70,local_28);
    local_74 = local_28 + 0xc;
    local_78 = &local_40;
    local_40 = *local_74;
    local_3c = local_28[0xd];
    local_38 = local_28[0xe];
    local_34 = local_28[0xf];
    local_80 = *(int **)(local_20 + 0x1c);
    (**(code **)(*local_80 + 0xc))((void *)(local_80), &DAT_015b9b20,0,local_a0);
    iStack_b0 = *(int *)((int)pvStack_2c + 0x58);
    fStack_b4 = *(float *)(iStack_b0 + 0x48);
    FUN_004a6690(param_1,param_2,local_24,local_28,'\x01');
    iStack_b8 = *(int *)((int)param_1 + 0x33c);
    if (iStack_b8 != 0) {
      pvStack_bc = *(void **)((int)param_1 + 0x33c);
      FUN_00451e50(pvStack_bc,local_28);
    }
    uStack_cc = 0x34000000;
    uStack_c8 = 0x34000000;
    fStack_e0 = 100.0;
    pfVar1 = FUN_0041de40(afStack_ec,&fStack_e0,(float *)&stack0x00000018);
    pfStack_fc = FUN_0041dc10(afStack_f8,&param_3,pfVar1);
    fStack_12c = *pfStack_fc;
    fStack_128 = pfStack_fc[1];
    fStack_124 = pfStack_fc[2];
    uStack_120 = 0;
    fStack_d0 = 0.0;
    uStack_c8 = 0;
    uStack_cc = 0;
    fStack_130 = param_3;
    fStack_134 = param_4;
    fStack_138 = param_5;
    fStack_14c = param_3;
    fStack_148 = param_4;
    fStack_144 = param_5;
    uStack_140 = 0;
    fStack_114 = fStack_124;
    fStack_110 = fStack_128;
    fStack_10c = fStack_12c;
    fStack_108 = fStack_12c;
    fStack_104 = fStack_128;
    fStack_100 = fStack_124;
    fStack_dc = fStack_12c;
    fStack_d8 = fStack_128;
    fStack_d4 = fStack_124;
    FUN_01087820(pvStack_2c,&fStack_14c);
    FUN_004a8fc0((undefined4 *)&stack0x00000028,auStack_17c);
    iStack_180 = *(int *)((int)pvStack_2c + 0x58);
    puStack_184 = (undefined4 *)(iStack_180 + 0x10);
    FUN_0044a8c0(auStack_1cc,puStack_184);
    puStack_1d0 = puStack_184 + 0xc;
    puStack_1d4 = &uStack_19c;
    uStack_19c = *puStack_1d0;
    uStack_198 = puStack_184[0xd];
    uStack_194 = puStack_184[0xe];
    uStack_190 = puStack_184[0xf];
    FUN_0044a8c0(auStack_1cc,auStack_17c);
    FUN_01087890(pvStack_2c,auStack_1cc);
    uStack_218 = 0x7f7fffee;
    ppuStack_21c = &PTR_FUN_013ef52c;
    FUN_0048db60((int)&ppuStack_21c);
    iStack_220 = *(int *)((int)param_1 + 0x18c);
    uVar5 = 0;
    pppuVar4 = &ppuStack_21c;
    pfVar1 = &fStack_dc;
    puVar2 = (undefined4 *)(iStack_220 + 0x1c);
    iVar3 = FUN_004ad450(local_20);
    this = (void *)FUN_004b91c0(iVar3);
    FUN_01082b90(this,puVar2,pfVar1,pppuVar4,uVar5);
    cStack_221 = '\0';
    iStack_228 = 0;
    uStack_22d = iStack_1ec != 0;
    uStack_22c = uStack_22d;
    if ((bool)uStack_22d) {
      iStack_234 = 0;
      iStack_238 = *(int *)((int)pvStack_2c + 0x58);
      puStack_23c = (undefined4 *)(iStack_238 + 0x10);
      FUN_0044a8c0(auStack_27c,puStack_23c);
      puStack_280 = puStack_23c + 0xc;
      puStack_284 = &uStack_24c;
      uStack_24c = *puStack_280;
      uStack_248 = puStack_23c[0xd];
      uStack_244 = puStack_23c[0xe];
      uStack_240 = puStack_23c[0xf];
      FUN_0048dc00(auStack_2bc,auStack_20c);
      FUN_0048dc50(&uStack_2dc,auStack_2bc);
      iStack_2e4 = iStack_294 + *(int *)(iStack_294 + 0x10);
      uStack_2fc = uStack_2dc;
      uStack_2f8 = uStack_2d8;
      uStack_2f4 = uStack_2d4;
      uStack_2f0 = uStack_2d0;
      fStack_300 = fStack_2c0;
      fStack_304 = param_3;
      fStack_308 = param_4;
      fStack_30c = param_5;
      fStack_31c = param_3;
      fStack_318 = param_4;
      fStack_314 = param_5;
      uStack_310 = 0;
      fStack_320 = fStack_2c0;
      fStack_324 = 1.0 - fStack_2c0;
      pfStack_340 = &fStack_33c;
      fStack_33c = fStack_324 * param_3 + fStack_2c0 * fStack_dc;
      fStack_338 = fStack_324 * param_4 + fStack_2c0 * fStack_d8;
      fStack_334 = fStack_324 * param_5 + fStack_2c0 * fStack_d4;
      fStack_330 = fStack_324 * 0.0 + fStack_2c0 * fStack_d0;
      piStack_348 = *(int **)(iStack_2e4 + 0x1c);
      iStack_2e0 = iStack_2e4;
      (**(code **)(*piStack_348 + 0xc))((void *)(piStack_348), &DAT_015b9b20,0,auStack_36c);
      fStack_354 = fStack_354 + *(float *)(*(int *)(iStack_2e4 + 0x58) + 0x48);
      if ((ABS((fStack_a4 + fStack_334) - fStack_354) < DAT_0150c4e4) &&
         (fStack_354 - fStack_b4 < DAT_0150c4e4)) {
        iStack_234 = iStack_2e4;
        iStack_228 = iStack_2e4;
        cStack_221 = '\x01';
        *in_stack_00000024 = fStack_33c;
        in_stack_00000024[1] = fStack_338;
        in_stack_00000024[2] = fStack_334;
      }
    }
    if (cStack_221 == '\0') {
      iStack_228 = 0;
    }
    FUN_004ad4e0(local_20);
    FUN_01087890(pvStack_2c,local_7c);
  }
  return iStack_228;
}
#undef auStack_36c
#undef fStack_354
#undef piStack_348
#undef pfStack_340
#undef fStack_33c
#undef fStack_338
#undef fStack_334
#undef fStack_330
#undef fStack_324
#undef fStack_320
#undef fStack_31c
#undef fStack_318
#undef fStack_314
#undef uStack_310
#undef fStack_30c
#undef fStack_308
#undef fStack_304
#undef fStack_300
#undef uStack_2fc
#undef uStack_2f8
#undef uStack_2f4
#undef uStack_2f0
#undef iStack_2e4
#undef iStack_2e0
#undef uStack_2dc
#undef uStack_2d8
#undef uStack_2d4
#undef uStack_2d0
#undef fStack_2c0
#undef auStack_2bc
#undef iStack_294
#undef puStack_284
#undef puStack_280
#undef auStack_27c
#undef uStack_24c
#undef uStack_248
#undef uStack_244
#undef uStack_240
#undef puStack_23c
#undef iStack_238
#undef iStack_234
#undef uStack_22d
#undef uStack_22c
#undef iStack_228
#undef cStack_221
#undef iStack_220
#undef ppuStack_21c
#undef uStack_218
#undef auStack_20c
#undef iStack_1ec
#undef puStack_1d4
#undef puStack_1d0
#undef auStack_1cc
#undef uStack_19c
#undef uStack_198
#undef uStack_194
#undef uStack_190
#undef puStack_184
#undef iStack_180
#undef auStack_17c
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef uStack_140
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef uStack_120
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef pfStack_fc
#undef afStack_f8
#undef afStack_ec
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef uStack_cc
#undef uStack_c8
#undef pvStack_bc
#undef iStack_b8
#undef fStack_b4
#undef iStack_b0
#undef fStack_a4
#undef local_a0
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef pvStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_0048daf0 @ 0x0048daf0 (SporeApp(V2).c:67288)
void * FUN_0048daf0(void *this, undefined4 *param_1)
{
  FUN_0044a8c0(this,param_1);
  return this;
}

// FUN_0048db10 @ 0x0048db10 (SporeApp(V2).c:67297) [vcall_this]
undefined4 * FUN_0048db10(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef534;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,8,0x1c);
  }
  return this;
}

// FUN_0048db60 @ 0x0048db60 (SporeApp(V2).c:67309)
void FUN_0048db60(int param_1)
{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 4) = 0x7f7fffee;
  return;
}

// FUN_0048dbb0 @ 0x0048dbb0 (SporeApp(V2).c:67320) [vcall_this]
undefined4 * FUN_0048dbb0(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef52c;
  *(undefined ***)this = &PTR_FUN_013ef534;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,8,0x1c);
  }
  return this;
}

// FUN_0048dc00 @ 0x0048dc00 (SporeApp(V2).c:67333)
void * FUN_0048dc00(void *this, undefined4 *param_1)
{
  FUN_0048dc50(this,param_1);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return this;
}

// FUN_0048dc50 @ 0x0048dc50 (SporeApp(V2).c:67346)
undefined4 * FUN_0048dc50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_0048dcd0 @ 0x0048dcd0 (SporeApp(V2).c:67362) [ci_lift, frame, regvars, stackref]
undefined1 FUN_0048dcd0_ghidra(void *param_1, int *param_2, double param_3_, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x1f0);
  float param_3 = (float)param_3_;
  undefined4 stack0x00000018;
  undefined4 stack0xfffffd84;
  float fVar1;
  float fVar2;
  void *pvVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000048;
  undefined ***pppuVar10;
  undefined4 uVar11;
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(void *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4 *, 0x1c4)
#define local_1c0 GHIDRA_FARR(undefined1, [48], 0x1c0)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FARR(undefined4, [14], 0x170)
#define local_138 GHIDRA_FARR(undefined4, [9], 0x138)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e5 GHIDRA_FVAR(undefined1, 0xe5)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float *, 0xc4)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float *, 0xa4)
#define local_a0 GHIDRA_FVAR(float *, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined **, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = *(int *)((int)param_1 + 0x28);
  local_18 = 0;
  local_1c = 1;
  FUN_004ad4e0(local_14);
  FUN_004a6690(param_1,param_2,local_18,local_1c,'\x01');
  uVar11 = local_1c;
  pvVar3 = (void *)FUN_004ad450(local_14);
  SetFloorFilter(pvVar3,uVar11);
  local_5c = 0x7f7fffee;
  local_60 = &PTR_FUN_013ef52c;
  FUN_0048db60((int)&local_60);
  local_30 = 0;
  local_64 = 0x7f7fffee;
  fStack_34 = 3.40282e+38;
  local_5c = 0x7f7fffee;
  local_80 = 0x34000000;
  local_7c = 0x34000000;
  fVar8 = FUN_004adb40(local_14);
  local_94 = (float)fVar8;
  fVar8 = FUN_004adb00(local_14);
  local_98 = (float)((float10)local_94 - fVar8);
  fVar8 = FUN_004adaa0(local_14);
  local_9c = (float)fVar8;
  if (local_98 <= local_9c) {
    local_a0 = &local_9c;
  }
  else {
    local_a0 = &local_98;
  }
  local_a4 = local_a0;
  fVar8 = FUN_0040ae50();
  local_a8 = (float)(fVar8 + (float10)*local_a4);
  pfVar4 = FUN_0041de40(local_b4,&local_a8,(float *)&stack0x00000018);
  local_c4 = FUN_0041dc10(local_c0,&param_3,pfVar4);
  local_d0 = *local_c4;
  local_cc = local_c4[1];
  local_c8 = local_c4[2];
  local_e4 = (float *)FUN_0048e510(local_e0,&local_d0);
  local_90 = *local_e4;
  local_8c = local_e4[1];
  local_88 = local_e4[2];
  local_84 = local_e4[3];
  local_e5 = 0;
  local_ec = 0;
  if ((param_1 != (void *)0x0) && (local_f0 = *(int *)((int)param_1 + 0x18c), local_f0 != 0)) {
    local_f4 = *(int *)((int)param_1 + 0x18c);
    local_f8 = *(int *)(local_f4 + 0x58);
    local_fc = (undefined4 *)(local_f8 + 0x80);
    local_110 = *local_fc;
    local_10c = *(undefined4 *)(local_f8 + 0x84);
    local_108 = *(undefined4 *)(local_f8 + 0x88);
    local_104 = *(undefined4 *)(local_f8 + 0x8c);
    local_114 = &stack0xfffffd84;
    FUN_004098a0(&stack0xfffffd84,(undefined4 *)&stack0x00000018);
    FUN_004494b0(param_1,local_138);
    FUN_004a8fc0(local_138,local_170);
    local_174 = *(int *)((int)param_1 + 0x18c);
    local_178 = *(int *)(local_174 + 0x58);
    local_17c = (undefined4 *)(local_178 + 0x10);
    FUN_0048daf0(local_1c0,local_17c);
    local_1c4 = local_17c + 0xc;
    local_1c8 = &local_190;
    local_190 = *local_1c4;
    local_18c = local_17c[0xd];
    local_188 = local_17c[0xe];
    local_184 = local_17c[0xf];
    FUN_0048daf0(local_1c0,local_170);
    local_1cc = *(void **)((int)param_1 + 0x18c);
    FUN_01087890(local_1cc,local_1c0);
    local_1d0 = param_3;
    local_1d4 = param_4;
    local_1d8 = param_5;
    local_1f0 = param_3;
    local_1ec = param_4;
    local_1e8 = param_5;
    local_1e4 = 0;
    FUN_01087820(*(void **)((int)param_1 + 0x18c),&local_1f0);
    uVar11 = 0;
    pppuVar10 = &local_60;
    pfVar4 = &local_90;
    puVar5 = (undefined4 *)(*(int *)((int)param_1 + 0x18c) + 0x1c);
    iVar6 = FUN_004ad450(local_14);
    pvVar3 = (void *)FUN_004b91c0(iVar6);
    FUN_01082b90(pvVar3,puVar5,pfVar4,pppuVar10,uVar11);
    if (local_30 != 0) {
      iVar6 = *(int *)(local_28 + 0x10);
      iVar7 = FUN_004ad450(local_14);
      if (local_28 + iVar6 != *(int *)(iVar7 + 0xc)) {
        iVar6 = *(int *)(*(int *)((int)param_1 + 0x18c) + 0x58);
        fVar9 = 1.0 - fStack_34;
        fVar1 = *(float *)(iVar6 + 0x44);
        fVar2 = *(float *)(iVar6 + 0x48);
        *in_stack_00000048 = fVar9 * *(float *)(iVar6 + 0x40) + fStack_34 * local_90;
        in_stack_00000048[1] = fVar9 * fVar1 + fStack_34 * local_8c;
        in_stack_00000048[2] = fVar9 * fVar2 + fStack_34 * local_88;
        local_e5 = 1;
      }
    }
    FUN_01087840(*(void **)((int)param_1 + 0x18c),&local_110);
  }
  FUN_004ad4e0(local_14);
  iVar6 = FUN_004ad450(local_14);
  SetDefaultFloorFilter(iVar6);
  iVar6 = FUN_004ad450(local_14);
  FUN_004b9420(iVar6);
  return local_e5;
}
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_138
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e5
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_34
#undef local_30
#undef local_28
#undef local_1c
#undef local_18
#undef local_14

// FUN_0048e510 @ 0x0048e510 (SporeApp(V2).c:67549)
undefined4 * FUN_0048e510(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = 0;
  return param_1;
}

// FUN_0048e590 @ 0x0048e590 (SporeApp(V2).c:67570) [ci_lift, dup_call_resolved, frame]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
float10 FUN_0048e590_ghidra(int param_1, int *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x260);
  float param_4 = (float)param_4_;
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
#define local_25c GHIDRA_FVAR(char, 0x25c)
#define local_23c GHIDRA_FVAR(uint, 0x23c)
#define local_22c GHIDRA_FVAR(uint, 0x22c)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FARR(float, [3], 0x198)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(undefined1, [40], 0x144)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FARR(undefined1, [36], 0x104)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_95 GHIDRA_FVAR(bool, 0x95)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6a GHIDRA_FVAR(char, 0x6a)
#define local_69 GHIDRA_FVAR(char, 0x69)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [9], 0x48)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_0041cb40(local_48,&DAT_015d63a8);
  FUN_004098a0(&local_1c,&DAT_015d64d8);
  if (*(int *)(param_1 + 0x33c) != 0) {
    pfVar5 = (float *)(*(int *)(param_1 + 0x33c) + 0x60);
    pfVar6 = local_48;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
    iVar7 = *(int *)(param_1 + 0x33c);
    local_1c = *(float *)(iVar7 + 0x48);
    local_18 = *(undefined4 *)(iVar7 + 0x4c);
    local_14 = *(undefined4 *)(iVar7 + 0x50);
  }
  pfVar5 = FUN_0041ded0(local_104,(int)local_48);
  pfVar6 = FUN_0041db10(local_110,(float *)(param_1 + 0x48),&local_1c);
  pfVar5 = _Unchecked_idl0_T(local_11c,pfVar6,pfVar5);
  local_54 = *pfVar5;
  local_50 = pfVar5[1];
  local_4c = pfVar5[2];
  *param_3 = *(float *)(param_1 + 0x48);
  param_3[1] = *(float *)(param_1 + 0x4c);
  param_3[2] = *(float *)(param_1 + 0x50);
  local_6a = '\0';
  if ((*(uint *)(param_1 + 0xdc8) & 0x40000000) != 0) {
    if (*(int *)(param_1 + 0x33c) == 0) {
      local_6a = '\x01';
    }
  }
  if ((*(uint *)(param_1 + 0xdcc) & 0x200000) != 0) {
    bVar4 = FUN_00526430(param_2);
    if (!bVar4) {
      local_25c = '\x01';
      goto LAB_0048e7a7;
    }
  }
  local_25c = '\0';
LAB_0048e7a7: ;
  local_69 = local_25c;
  if ((local_25c == '\0') && (local_6a == '\0')) {
    fVar8 = (float10)-1.0;
  }
  else {
    local_20 = -1.0;
    local_24 = -1.0;
    FUN_00540470(&local_68);
    local_7c = 0;
    local_80 = param_2[1] - *param_2 >> 2;
    for (; local_7c < local_80; local_7c = local_7c + 1) {
      iVar7 = *(int *)(*param_2 + local_7c * 4);
      pfVar5 = FUN_0041ded0(local_144,(int)local_48);
      pfVar6 = FUN_0041db10(local_150,(float *)(iVar7 + 0x48),&local_1c);
      pfVar5 = _Unchecked_idl0_T(local_15c,pfVar6,pfVar5);
      local_a4 = *pfVar5;
      local_a0 = pfVar5[1];
      local_9c = pfVar5[2];
      local_94 = local_a4 - local_54;
      local_90 = local_a0 - local_50;
      local_8c = local_54;
      local_88 = local_50;
      local_84 = local_4c;
      bVar4 = ABS(local_94) < param_4 * 0.2;
      if (bVar4) {
        local_8c = local_54 + local_94;
      }
      bVar1 = ABS(local_90) < param_4 * 0.2;
      if (bVar1) {
        local_88 = local_50 + local_90;
      }
      local_95 = bVar1 || bVar4;
      if (bVar1 || bVar4) {
        local_b8 = 0.0;
        pfVar5 = FUN_0041db10(local_174,&local_8c,&local_54);
        local_168 = *pfVar5;
        local_164 = pfVar5[1];
        local_160 = pfVar5[2];
        pfVar5 = FUN_0041db10(local_18c,&local_a4,&local_54);
        local_180 = *pfVar5;
        local_17c = pfVar5[1];
        local_178 = pfVar5[2];
        fVar8 = FUN_0040ae50();
        fVar9 = FUN_0040ae50();
        local_b8 = (float)(fVar9 * (float10)(float)fVar8);
        local_b4 = local_8c;
        local_b0 = local_88;
        local_ac = local_84;
        local_a8 = local_b8;
        FUN_004a9e40(&local_68,&local_b8);
      }
    }
    bVar4 = FUN_00526430((int *)&local_68);
    if (!bVar4) {
      local_c8 = 3.4028235e+38;
      local_c4 = local_54;
      local_c0 = local_50;
      local_bc = local_4c;
      local_d0 = (int)(local_64 - local_68) >> 4;
      for (local_cc = 0; local_cc < local_d0; local_cc = local_cc + 1) {
        pfVar5 = (float *)(local_68 + local_cc * 0x10);
        if (*pfVar5 <= local_c8 && local_c8 != *pfVar5) {
          local_c8 = *(float *)(local_68 + local_cc * 0x10);
          pfVar5 = (float *)(local_68 + 4 + local_cc * 0x10);
          local_c4 = *pfVar5;
          local_c0 = pfVar5[1];
          local_bc = pfVar5[2];
        }
      }
      pfVar5 = &local_1c;
      pfVar6 = _Unchecked_idl0_T(local_198,&local_c4,local_48);
      pfVar5 = FUN_0041dc10(local_1a4,pfVar6,pfVar5);
      local_78 = *pfVar5;
      local_74 = pfVar5[1];
      local_70 = pfVar5[2];
      local_20 = local_c8;
    }
    if (local_6a != '\0') {
      local_dc = *(undefined4 *)(param_1 + 0x48);
      local_d8 = *(undefined4 *)(param_1 + 0x4c);
      local_d4 = 0.0;
      fVar8 = FUN_004adaa0(*(int *)(param_1 + 0x28));
      local_e0 = (float)(fVar8 * (float10)0.04 * (float10)param_4);
      fVar8 = FUN_0040ae50();
      if (fVar8 < (float10)local_e0) {
        local_d4 = *(float *)(param_1 + 0x50);
        local_dc = 0;
        local_d8 = 0;
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = local_d4;
        fVar8 = FUN_0040ae50();
        local_24 = (float)fVar8;
      }
    }
    fVar3 = local_20;
    fVar2 = local_24;
    if ((local_24 == -1.0) && (local_20 == -1.0)) {
      for (local_21c = local_68; local_21c < local_64; local_21c = local_21c + 0x10) {
      }
      FUN_00554b10((int *)&local_68);
      fVar8 = (float10)-1.0;
    }
    else if (local_24 == -1.0) {
      *param_3 = local_78;
      param_3[1] = local_74;
      param_3[2] = local_70;
      for (local_23c = local_68; local_23c < local_64; local_23c = local_23c + 0x10) {
      }
      FUN_00554b10((int *)&local_68);
      fVar8 = (float10)fVar3;
    }
    else {
      *param_3 = local_10;
      param_3[1] = local_c;
      param_3[2] = local_8;
      for (local_22c = local_68; local_22c < local_64; local_22c = local_22c + 0x10) {
      }
      FUN_00554b10((int *)&local_68);
      fVar8 = (float10)fVar2;
    }
  }
  return fVar8;
}
#undef local_25c
#undef local_23c
#undef local_22c
#undef local_21c
#undef local_1a4
#undef local_198
#undef local_18c
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_150
#undef local_144
#undef local_11c
#undef local_110
#undef local_104
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_95
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6a
#undef local_69
#undef local_68
#undef local_64
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0048ef30 @ 0x0048ef30 (SporeApp(V2).c:67816) [ci_lift, dup_call_resolved, frame, regvars, stackref]
#undef DAT_015d6324
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
float10 FUN_0048ef30_ghidra(void *param_1, int *param_2, undefined4 *param_3, undefined4 *param_4, double param_5_)
{
  GHIDRA_FRAME(0x350);
  float param_5 = (float)param_5_;
  undefined4 stack0xfffffc48;
  float fVar1;
  bool bVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float in_stack_fffffc48;
  float in_stack_fffffc4c;
  float in_stack_fffffc50;
  float in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  undefined4 in_stack_fffffc5c;
  float in_stack_fffffc60;
  undefined4 in_stack_fffffc64;
  undefined4 in_stack_fffffc68;
#define local_34c GHIDRA_FVAR(uint, 0x34c)
#define local_268 GHIDRA_FARR(undefined1, [48], 0x268)
#define local_238 GHIDRA_FARR(float, [3], 0x238)
#define local_22c GHIDRA_FARR(float, [3], 0x22c)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FARR(float, [3], 0x214)
#define local_208 GHIDRA_FARR(float, [3], 0x208)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FARR(undefined1, [36], 0x1f0)
#define local_1cc GHIDRA_FARR(undefined1, [28], 0x1cc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(undefined1, [24], 0x1a4)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FARR(undefined4, [9], 0x180)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FARR(undefined4, [12], 0x14c)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FARR(undefined4, [9], 0x118)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(ushort, 0xdc)
#define local_da GHIDRA_FVAR(short, 0xda)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(undefined4, [6], 0x88)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_004098a0(&local_28,(undefined4 *)((int)param_1 + 0x48));
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  puVar6 = (undefined4 *)((int)param_1 + 0xa8);
  puVar8 = param_4;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  bVar2 = FUN_00526430(param_2);
  if (bVar2) {
    fVar9 = (float10)-1.0;
  }
  else {
    pfVar4 = &local_1c;
    pvVar3 = FUN_0044ae00(param_1,local_1a4,0,'\0','\0');
    FUN_00409b90(pvVar3,pfVar4);
    uStack_18 = *(undefined4 *)((int)param_1 + 0x4c);
    FUN_004098a0(&local_10,(undefined4 *)((int)param_1 + 0xb4));
    local_8 = 0.0;
    pfVar4 = FUN_00436ce0(local_1b0,&local_10);
    local_10 = *pfVar4;
    local_c = pfVar4[1];
    local_8 = pfVar4[2];
    FUN_00540470(&local_3c);
    local_40 = 0;
    local_44 = param_2[1] - *param_2 >> 2;
    for (; local_40 < local_44; local_40 = local_40 + 1) {
      pfVar4 = &local_70;
      pvVar3 = FUN_0044ae00(*(void **)(*param_2 + local_40 * 4),local_1cc,0,'\0','\0');
      FUN_00409b90(pvVar3,pfVar4);
      uStack_6c = *(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0x4c);
      FUN_0041cb40(local_94,(undefined4 *)(*(int *)(*param_2 + local_40 * 4) + 0xa8));
      pfVar4 = FUN_0041ded0(local_1f0,(int)local_94);
      pfVar5 = FUN_0041db10(local_1fc,&local_1c,&local_70);
      pfVar4 = _Unchecked_idl0_T(local_208,pfVar5,pfVar4);
      local_64 = *pfVar4;
      local_60 = pfVar4[1];
      local_5c = pfVar4[2];
      local_4c = local_64;
      FUN_004098a0(&local_a0,local_88);
      local_98 = 0.0;
      pfVar4 = FUN_00436ce0(local_214,&local_a0);
      local_a0 = *pfVar4;
      local_9c = pfVar4[1];
      local_98 = pfVar4[2];
      local_48 = local_10 * local_a0 + local_c * local_9c + local_8 * local_98;
      FUN_004098a0(local_58,&local_70);
      local_58[0] = local_58[0] - local_4c;
      if (0.95 < local_48) {
        if (ABS(local_4c) < param_5 * 0.2) {
          FUN_00402ab0(local_14c);
          local_11c = 0.0;
          FUN_00402ab0(local_118);
          pfVar4 = FUN_0041db10(local_22c,&local_70,&local_1c);
          local_220 = *pfVar4;
          local_21c = pfVar4[1];
          local_218 = pfVar4[2];
          fVar1 = ABS(local_4c);
          fVar9 = FUN_0040ae50();
          local_11c = (float)(fVar9 * (float10)fVar1 * (float10)local_48);
          local_a4 = local_11c;
          FUN_004098a0(&local_e8,&local_64);
          local_e8 = local_e8 - local_4c;
          pfVar4 = _Unchecked_idl0_T(local_238,&local_e8,local_94);
          local_e8 = *pfVar4;
          local_e4 = pfVar4[1];
          local_e0 = pfVar4[2];
          FUN_0041ddb0(&local_e8,&local_70);
          FUN_00409930(&local_dc);
          puVar6 = (undefined4 *)((int)param_1 + 0xa8);
          puVar8 = local_c8;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          local_dc = local_dc | 2;
          local_da = local_da + 1;
          local_f4 = local_e8;
          local_f0 = local_e4;
          local_ec = local_e0;
          if (local_48 != 1.0) {
            fVar9 = (float10)ghidra_CIacos();
            local_150 = (float)fVar9;
            if ((uint)ABS(local_150) < 0x7f800001) {
              FUN_006baba0(&local_dc,(float *)&DAT_015d6324);
            }
          }
          puVar6 = local_c8;
          puVar8 = local_118;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar6 = local_118;
          puVar8 = local_14c;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_004a9f30(&local_3c,local_14c);
        }
      }
    }
    bVar2 = FUN_00526430((int *)&local_3c);
    if (bVar2) {
      for (local_34c = local_3c; local_34c < local_38; local_34c = local_34c + 0x34) {
      }
      FUN_00547c90((int *)&local_3c);
      fVar9 = (float10)-1.0;
    }
    else {
      local_184 = 3.4028235e+38;
      FUN_00402ab0(local_180);
      local_15c = local_28;
      local_158 = local_24;
      local_154 = local_20;
      puVar6 = (undefined4 *)((int)param_1 + 0xa8);
      puVar8 = local_180;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      local_18c = (int)(local_38 - local_3c) / 0x34;
      for (local_188 = 0; local_188 < local_18c; local_188 = local_188 + 1) {
        pfVar4 = (float *)(local_3c + 0x30 + local_188 * 0x34);
        if (*pfVar4 <= local_184 && local_184 != *pfVar4) {
          local_184 = *(float *)(local_3c + 0x30 + local_188 * 0x34);
          puVar6 = (undefined4 *)(local_188 * 0x34 + local_3c);
          puVar8 = local_180;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
        }
      }
      FUN_0041cb40(&stack0xfffffc48,(undefined4 *)((int)param_1 + 0xa8));
      puVar6 = FUN_004906e0(local_268,in_stack_fffffc48,in_stack_fffffc4c,in_stack_fffffc50,
                            in_stack_fffffc54,in_stack_fffffc58,in_stack_fffffc5c,in_stack_fffffc60,
                            in_stack_fffffc64,in_stack_fffffc68);
      fVar1 = local_184;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *param_4 = *puVar6;
        puVar6 = puVar6 + 1;
        param_4 = param_4 + 1;
      }
      *param_3 = local_15c;
      param_3[1] = local_158;
      param_3[2] = local_154;
      FUN_004a9ef0(&local_3c);
      fVar9 = (float10)fVar1;
    }
  }
  return fVar9;
}
#undef local_34c
#undef local_268
#undef local_238
#undef local_22c
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_208
#undef local_1fc
#undef local_1f0
#undef local_1cc
#undef local_1b0
#undef local_1a4
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_11c
#undef local_118
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_da
#undef local_c8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_88
#undef local_70
#undef uStack_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d6324
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))

// FUN_0048f790 @ 0x0048f790 (SporeApp(V2).c:68066) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0048f790_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x168);
  char cVar1;
  int iVar2;
#define auStack_168 GHIDRA_FARR(undefined1, [20], 0x168)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_144 GHIDRA_FVAR(char, 0x144)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FARR(int *, [3], 0x90)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_6d GHIDRA_FVAR(char, 0x6d)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_98 = param_1[10];
  if (local_98 != 0) {
    local_9c = param_1[10];
    cVar1 = FUN_004adc40(local_9c);
    if (((cVar1 != '\0') && (param_1 != (int *)0x0)) && (local_a0 = param_1[0xf8], local_a0 == 0)) {
      local_a4 = param_1[0x373];
      local_a5 = (local_a4 & 0x2000000) != 0;
      if (!(bool)local_a5) {
        local_c = FUN_0044f420(param_1,1);
        cVar1 = FUN_00453520((int)param_1);
        FUN_00453500(local_c,cVar1 == '\0');
        FUN_00438cc0(param_1,local_c);
        FUN_00438cc0(local_c,param_1);
        FUN_00438df0(param_1,local_c);
        FUN_00438df0(local_c,param_1);
        FUN_00448e90(param_1,(float *)(param_1 + 0x12),'\0');
        local_ac = auStack_168;
        FUN_0041cb40(auStack_168,param_1 + 0x3c);
        FUN_0043ffa0();
        FUN_00449420(param_1 + 0x2a,0);
        FUN_0044e980(local_c,-2);
        local_b0 = (void *)param_1[10];
        FUN_004abaf0(local_b0,local_c);
        FUN_0044e980(param_1,param_2);
        FUN_0044e980(local_c,-param_2);
        local_b4 = param_1[0xcf];
        if (local_b4 != 0) {
          local_b8 = (void *)param_1[10];
          FUN_004adc20(local_b8,0);
          local_bc = (void *)param_1[0xcf];
          FUN_00438700(local_bc,local_c);
          local_c0 = (void *)param_1[10];
          FUN_004adc20(local_c0,1);
        }
        local_c4 = param_1[0xf8];
        if (local_c4 != 0) {
          local_5c = param_1 + 0xd0;
          iVar2 = param_1[0xd1] - *local_5c >> 2;
          FUN_004aa350(&local_20,iVar2);
          local_c8 = 0;
          uStack_154 = 0x48fa1d;
          FUN_004fc960(local_20,iVar2,&local_c8);
          local_1c = local_20 + iVar2;
          local_64 = 0;
          local_60 = local_5c[1] - *local_5c >> 2;
          for (; local_64 < local_60; local_64 = local_64 + 1) {
            local_20[local_64] = *(undefined4 *)(*local_5c + local_64 * 4);
          }
          FUN_00540470(&local_58);
          FUN_00453770(&local_58);
          local_68 = (int)local_1c - (int)local_20 >> 2;
          for (local_6c = 0; local_6c < local_68; local_6c = local_6c + 1) {
            local_74 = FUN_0044f240((void *)local_20[local_6c]);
            if ((local_74 == param_2) || ((local_74 == 0 && (param_2 == -1)))) {
              local_144 = '\x01';
            }
            else {
              local_144 = '\0';
            }
            local_6d = local_144;
            if (*(int *)(local_20[local_6c] + 0x3e0) == 0) {
              FUN_0048f790((int *)local_20[local_6c],param_2);
              if ((*(int *)(local_20[local_6c] + 0x3e0) != 0) && (local_6d != '\0')) {
                local_90[0] = *(int **)(local_20[local_6c] + 0x3e0);
                if (local_90[0] != (int *)0x0) {
                  (**(code **)(*local_90[0] + 4))();
                }
                FUN_004541f0(&local_58,(int *)local_90);
                if (local_90[0] != (int *)0x0) {
                  (**(code **)(*local_90[0] + 8))();
                }
              }
            }
            if (local_6d == '\0') {
              local_94 = (int *)local_20[local_6c];
              if (local_94 != (int *)0x0) {
                (**(code **)(*local_94 + 4))((void *)(local_94));
              }
              FUN_004541f0(&local_58,(int *)&local_94);
              if (local_94 != (int *)0x0) {
                (**(code **)(*local_94 + 8))((void *)(local_94));
              }
            }
          }
          FUN_004adc20((void *)param_1[10],0);
          if (param_1[0xf8] != 0) {
            local_78 = local_54 - local_58 >> 2;
            for (local_7c = 0; local_7c < local_78; local_7c = local_7c + 1) {
              FUN_00438700((void *)param_1[0xf8],*(int **)(local_58 + local_7c * 4));
            }
          }
          FUN_004adc20((void *)param_1[10],1);
          FUN_00453eb0(&local_58);
          for (local_12c = local_20; local_12c < local_1c; local_12c = local_12c + 1) {
          }
          FUN_00425990((int *)&local_20);
        }
        local_8 = param_1 + 0xd0;
        local_84 = 0;
        local_80 = param_1[0xd1] - *local_8 >> 2;
        for (; local_84 < local_80; local_84 = local_84 + 1) {
          FUN_0048f790(*(int **)(*local_8 + local_84 * 4),param_2);
        }
      }
    }
  }
  return;
}
#undef auStack_168
#undef uStack_154
#undef local_144
#undef local_12c
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6d
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_0048fde0 @ 0x0048fde0 (SporeApp(V2).c:68219) [ci_lift, regvars, stackref]
void FUN_0048fde0_ghidra(void *param_1)
{
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffc0;
  int iVar1;
  int *this;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  float in_stack_ffffffc0;
  undefined4 uVar7;
  int *piVar8;
  int local_10;
  
  if (param_1 != (void *)0x0) {
    iVar2 = FUN_0044f220((int)param_1);
    if (iVar2 == 0) {
      piVar3 = (int *)((int)param_1 + 0x340);
      local_10 = 0;
      iVar2 = *(int *)((int)param_1 + 0x344);
      iVar1 = *piVar3;
      for (; local_10 < iVar2 - iVar1 >> 2; local_10 = local_10 + 1) {
        this = *(int **)(*(int *)(*piVar3 + local_10 * 4) + 0x3e0);
        if ((this == (int *)0x0) || (this[0xcf] != 0)) {
          FUN_0048fde0(*(void **)(*piVar3 + local_10 * 4));
        }
        else {
          uVar7 = 0x48fe86;
          piVar8 = this;
          FUN_00438700(param_1,this);
          puVar5 = &stack0xffffffc0;
          uVar6 = 1;
          fVar4 = 6.703484e-39;
          FUN_004381e0(this,(float *)&stack0xffffffc0,'\x01');
          FUN_00438120(this,(float *)&stack0xffffffb4,'\x01');
          FUN_00437b00(this,fVar4,puVar5,uVar6,in_stack_ffffffc0,uVar7,piVar8);
        }
      }
    }
  }
  return;
}

// FUN_0048fee0 @ 0x0048fee0 (SporeApp(V2).c:68268) [ci_lift, frame]
float10 FUN_0048fee0_ghidra(void *param_1, int *param_2, undefined4 *param_3, double param_4_)
{
  GHIDRA_FRAME(0xd8);
  float param_4 = (float)param_4_;
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  void *pvVar4;
  float *pfVar5;
  float10 fVar6;
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FARR(undefined1, [28], 0xc0)
#define local_a4 GHIDRA_FARR(undefined1, [24], 0xa4)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(float, [2], 0x54)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_004098a0(&local_1c,(undefined4 *)((int)param_1 + 0x48));
  *param_3 = local_1c;
  param_3[1] = local_18;
  param_3[2] = local_14;
  bVar3 = FUN_00526430(param_2);
  if ((bVar3) || ((*(uint *)((int)param_1 + 0xdc8) & 0x8000000) == 0)) {
    return (float10)-1.0;
  }
  pfVar5 = local_10;
  pvVar4 = FUN_0044ae00(param_1,local_a4,0,'\0','\0');
  FUN_00409b90(pvVar4,pfVar5);
  FUN_00540470(&local_30);
  local_34 = 0;
  local_38 = param_2[1] - *param_2 >> 2;
  for (; local_34 < local_38; local_34 = local_34 + 1) {
    pfVar5 = local_54;
    pvVar4 = FUN_0044ae00(*(void **)(*param_2 + local_34 * 4),local_c0,0,'\0','\0');
    FUN_00409b90(pvVar4,pfVar5);
    local_3c = fStack_4c - fStack_8;
    FUN_004098a0(local_48,local_54);
    local_40 = local_40 - local_3c;
    if (ABS(local_3c) < param_4 * 0.2) {
      local_74 = 0.0;
      pfVar5 = FUN_0041db10(local_d8,local_54,local_10);
      local_cc = *pfVar5;
      local_c8 = pfVar5[1];
      local_c4 = pfVar5[2];
      fVar2 = ABS(local_3c);
      fVar6 = FUN_0040ae50();
      local_74 = (float)(fVar6 * (float10)fVar2);
      local_58 = local_74;
      FUN_004098a0(&local_64,&local_1c);
      local_68 = local_5c + local_3c;
      local_70 = local_64;
      local_6c = local_60;
      local_5c = local_68;
      FUN_004a9e40(&local_30,&local_74);
    }
  }
  bVar3 = FUN_00526430((int *)&local_30);
  if (!bVar3) {
    local_84 = 1e+06;
    FUN_004098a0(&local_80,&local_1c);
    local_8c = (int)(local_2c - local_30) >> 4;
    for (local_88 = 0; fVar2 = local_84, local_88 < local_8c; local_88 = local_88 + 1) {
      pfVar5 = (float *)(local_30 + local_88 * 0x10);
      if (*pfVar5 <= local_84 && local_84 != *pfVar5) {
        local_84 = *(float *)(local_30 + local_88 * 0x10);
        puVar1 = (undefined4 *)(local_30 + 4 + local_88 * 0x10);
        local_80 = *puVar1;
        local_7c = puVar1[1];
        local_78 = puVar1[2];
      }
    }
    *param_3 = local_80;
    param_3[1] = local_7c;
    param_3[2] = local_78;
    FUN_004748c0(&local_30);
    return (float10)fVar2;
  }
  FUN_004748c0(&local_30);
  return (float10)-1.0;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_a4
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_8

// FUN_004902c0 @ 0x004902c0 (SporeApp(V2).c:68378) [ci_lift, frame, regvars]
uint FUN_004902c0_ghidra(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  uint in_EAX;
  uint uVar2;
#define local_38 GHIDRA_FARR(float, [6], 0x38)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  if (param_2 == (void *)0x0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    FUN_0044ae00(param_2,local_1c,0,'\0','\0');
    FUN_0044ae00(param_1,local_38,0,'\0','\0');
    local_20 = 0x3f8ccccd;
    FUN_0044ad00(local_1c);
    cVar1 = FUN_00490330(local_1c,local_38);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
#undef local_38
#undef local_20
#undef local_1c

// FUN_00490330 @ 0x00490330 (SporeApp(V2).c:68409)
undefined1 FUN_00490330(void *this, float *param_1)
{
  undefined1 local_c;
  
  if ((((*(float *)((int)this + 0xc) < *param_1) || (param_1[3] < *(float *)this)) ||
      (*(float *)((int)this + 0x10) < param_1[1])) ||
     (((param_1[4] < *(float *)((int)this + 4) || (*(float *)((int)this + 0x14) < param_1[2])) ||
      (param_1[5] < *(float *)((int)this + 8))))) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}

// FUN_00490420 @ 0x00490420 (SporeApp(V2).c:68428) [regvars]
uint FUN_00490420(int param_1, int param_2, int param_3)
{
  uint in_EAX;
  uint3 uVar2;
  uint uVar1;
  
  if (((param_3 == 0x1b) || (param_3 == 0x1a)) || (param_3 == 0x35)) {
    uVar2 = (uint3)((uint)*(int *)(param_1 + 0x33c) >> 8);
    if (*(int *)(param_2 + 0x33c) == *(int *)(param_1 + 0x33c)) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else if ((param_3 == 0x1c) || (param_3 == 0x1d)) {
    uVar2 = (uint3)((uint)*(int *)(param_1 + 0x33c) >> 8);
    if (param_2 == *(int *)(param_1 + 0x33c)) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}

// FUN_004904a0 @ 0x004904a0 (SporeApp(V2).c:68461) [frame, vcall_this]
void FUN_004904a0(int *param_1, undefined4 *param_2, void *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (param_1[10] != 0) {
    local_8 = (void *)param_1[10];
    local_c = 0;
    local_10 = FUN_004accf0((int)local_8);
    for (; (int)local_c < local_10; local_c = local_c + 1) {
      local_14 = (int *)FUN_004accb0(local_8,local_c);
      if (local_14 != param_1) {
        for (local_2c = (int *)*param_2;
            (local_2c != (int *)param_2[1] && ((int *)*local_2c != local_14));
            local_2c = local_2c + 1) {
        }
        if (local_2c == (int *)param_2[1]) {
          uVar1 = FUN_00438440(param_1,local_14,param_4);
          if ((uVar1 & 0xff) != 0) {
            uVar1 = FUN_00490420((int)param_1,(int)local_14,(int)param_4);
            if ((uVar1 & 0xff) != 0) {
              local_18 = local_14;
              if (local_14 != (int *)0x0) {
                (**(code **)(*local_14 + 4))((void *)(local_14));
              }
              FUN_004541f0(param_3,(int *)&local_18);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 8))((void *)(local_18));
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004905d0 @ 0x004905d0 (SporeApp(V2).c:68507) [frame, vcall_this]
void FUN_004905d0(int *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (param_1[10] != 0) {
    local_8 = (void *)param_1[10];
    local_c = 0;
    local_10 = FUN_004accf0((int)local_8);
    for (; (int)local_c < local_10; local_c = local_c + 1) {
      local_14 = (int *)FUN_004accb0(local_8,local_c);
      if (local_14 != param_1) {
        for (local_2c = (int *)*param_2;
            (local_2c != (int *)param_2[1] && ((int *)*local_2c != local_14));
            local_2c = local_2c + 1) {
        }
        if (local_2c == (int *)param_2[1]) {
          cVar1 = FUN_00438420(param_1,local_14);
          if (cVar1 != '\0') {
            local_18 = local_14;
            if (local_14 != (int *)0x0) {
              (**(code **)(*local_14 + 4))((void *)(local_14));
            }
            FUN_004541f0(param_3,(int *)&local_18);
            if (local_18 != (int *)0x0) {
              (**(code **)(*local_18 + 8))((void *)(local_18));
            }
          }
        }
      }
    }
  }
  return;
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004909d0 @ 0x004909d0 (SporeApp(V2).c:68628) [frame]
float * FUN_004909d0(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
  pfVar1 = FUN_0041de40(local_14,&local_8,param_3);
  pfVar1 = FUN_0041db10(local_20,param_2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_20
#undef local_14
#undef local_8

// FUN_00490a70 @ 0x00490a70 (SporeApp(V2).c:68649) [ci_lift, frame, regvars, stackref]
float10 FUN_00490a70_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x208);
  float param_5 = (float)param_5_;
  undefined4 stack0x00000018;
  undefined4 stack0x0000004c;
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float *in_stack_0000003c;
  undefined4 *in_stack_00000040;
  undefined1 *in_stack_00000044;
  char in_stack_00000048;
#define auStack_208 GHIDRA_FARR(undefined1, [24], 0x208)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_124 GHIDRA_FARR(undefined4, [9], 0x124)
#define local_100 GHIDRA_FARR(undefined4, [9], 0x100)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FARR(undefined4, [9], 0xd8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_a8 GHIDRA_FARR(undefined4, [2], 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(int, [3], 0x6c)
#define local_60 GHIDRA_FARR(undefined1, [8], 0x60)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(int, [3], 0x54)
#define local_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 == (int *)0x0) {
    fVar6 = (float10)-1.0;
  }
  else {
    FUN_004098a0(&local_98,param_1 + 0x12);
    local_20 = -1.0;
    local_31 = 0;
    FUN_0041cb40(auStack_208,(undefined4 *)&stack0x0000004c);
    fVar6 = FUN_00491b40(param_1,param_2,param_3,param_4,param_5);
    local_20 = (float)fVar6;
    FUN_004098a0(&local_30,&local_98);
    FUN_0041cb40(local_124,(undefined4 *)&stack0x00000018);
    local_9c = -1.0;
    local_8c = -1.0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    ByteFixedBuf_Identity(local_10);
    FUN_004904a0(param_1,param_2,local_1c,(int *)0x1b);
    fVar6 = FUN_0048fee0(param_1,local_1c,local_a8,1.2);
    fVar1 = (float)fVar6;
    local_7c = local_98;
    local_78 = local_94;
    local_74 = local_90;
    FUN_0041cb40(local_d8,(undefined4 *)&stack0x00000018);
    local_70 = -1.0;
    local_6c[0] = 0;
    local_6c[1] = 0;
    local_6c[2] = 0;
    ByteFixedBuf_Identity(local_60);
    FUN_004904a0(param_1,param_2,local_6c,(int *)0x1a);
    fVar6 = FUN_0048ef30(param_1,local_6c,&local_7c,local_d8,1.2);
    local_70 = (float)fVar6;
    local_58 = -1.0;
    local_54[0] = 0;
    local_54[1] = 0;
    local_54[2] = 0;
    ByteFixedBuf_Identity(local_48);
    FUN_004904a0(param_1,param_2,local_54,(int *)0x35);
    if ((param_1[0x372] & 0x100U) == 0) {
      local_1cc = 1.2;
    }
    else {
      local_1cc = 10.0;
    }
    local_8 = local_1cc;
    fVar6 = FUN_0048e590((int)param_1,local_54,&local_b4,local_1cc * 1.2);
    local_58 = (float)fVar6;
    local_40 = local_98;
    local_3c = local_94;
    local_38 = local_90;
    FUN_0041cb40(local_100,(undefined4 *)&stack0x00000018);
    local_24 = -2;
    SP_cAppSystem_SetFixedStepping(param_1,0xfffffffe);
    uStack_1f0 = 0x490e17;
    fVar6 = FUN_00492e70(param_1,&local_40,local_100,&local_24,1.2,in_stack_00000048);
    fVar2 = (float)fVar6;
    if ((fVar1 != -1.0) || (local_20 != -1.0)) {
      if (fVar1 == -1.0) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else if (local_20 == -1.0) {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
      else if (local_20 <= fVar1) {
        local_28 = fStack_80;
        local_9c = local_20;
        *in_stack_00000044 = local_31;
      }
      else {
        local_28 = fStack_a0;
        local_9c = fVar1;
      }
    }
    if (((local_70 != -1.0) || (fVar2 != -1.0)) || (local_58 != -1.0)) {
      if (local_58 != -1.0) {
        local_2c = fStack_b0;
        local_30 = local_b4;
        local_8c = local_58;
      }
      if ((local_70 == -1.0) && (fVar2 != -1.0)) {
        local_2c = local_3c;
        local_30 = local_40;
        SP_cAppSystem_SetFixedStepping(param_1,local_24);
        puVar4 = local_100;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = fVar2;
      }
      else if ((fVar2 == -1.0) && (local_70 != -1.0)) {
        local_2c = local_78;
        local_30 = local_7c;
        puVar4 = local_d8;
        puVar5 = local_124;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_8c = local_70;
      }
      else if ((local_70 != -1.0) && (fVar2 != -1.0)) {
        if (fVar2 <= local_70) {
          local_2c = local_3c;
          local_30 = local_40;
          puVar4 = local_100;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = fVar2;
        }
        else {
          local_2c = local_78;
          local_30 = local_7c;
          puVar4 = local_d8;
          puVar5 = local_124;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          local_8c = local_70;
        }
      }
    }
    local_dc = -1.0;
    if ((local_8c != -1.0) || (local_9c != -1.0)) {
      if (local_8c == -1.0) {
        local_dc = local_9c;
      }
      else if (local_9c == -1.0) {
        local_dc = local_8c;
      }
      else {
        local_dc = local_8c + local_9c;
      }
    }
    fVar1 = local_dc;
    *in_stack_0000003c = local_30;
    in_stack_0000003c[1] = local_2c;
    in_stack_0000003c[2] = local_28;
    puVar4 = local_124;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *in_stack_00000040 = *puVar4;
      puVar4 = puVar4 + 1;
      in_stack_00000040 = in_stack_00000040 + 1;
    }
    FUN_00453eb0(local_54);
    FUN_00453eb0(local_6c);
    FUN_00453eb0(local_1c);
    fVar6 = (float10)fVar1;
  }
  return fVar6;
}
#undef auStack_208
#undef uStack_1f0
#undef local_1cc
#undef local_124
#undef local_100
#undef local_dc
#undef local_d8
#undef local_b4
#undef fStack_b0
#undef local_a8
#undef fStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef fStack_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_58
#undef local_54
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00491350 @ 0x00491350 (SporeApp(V2).c:68871) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_00491350_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FARR(int *, [2], 0x3c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  local_30 = 0;
  FUN_00540470(&local_18);
  FUN_00540470(&local_2c);
  FUN_0048c790((int)param_1,(int *)&local_18,'\0');
  local_3c[0] = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  FUN_004541f0(&local_18,(int *)local_3c);
  if (local_3c[0] != (int *)0x0) {
    (**(code **)(*local_3c[0] + 8))();
  }
  if (param_1[0xf8] != 0) {
    FUN_0048c790(param_1[0xf8],(int *)&local_18,'\0');
    local_40 = (int *)param_1[0xf8];
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))((void *)(local_40));
    }
    FUN_004541f0(&local_18,(int *)&local_40);
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 8))((void *)(local_40));
    }
  }
  for (local_34 = 0; iVar1 = local_30, local_34 < (uint)((int)local_14 - (int)local_18 >> 2);
      local_34 = local_34 + 1) {
    for (local_88 = local_2c; (local_88 != local_28 && (*local_88 != local_18[local_34]));
        local_88 = local_88 + 1) {
    }
    if (local_88 == local_28) {
      if ((*(uint *)(local_18[local_34] + 0xdcc) & 0x2000000) == 0) {
        local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        if (*(int *)(local_18[local_34] + 0x3e0) != 0) {
          local_50 = *(int **)(local_18[local_34] + 0x3e0);
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 4))((void *)(local_50));
          }
          FUN_004541f0(&local_2c,(int *)&local_50);
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 8))((void *)(local_50));
          }
        }
      }
      else if (*(int *)(local_18[local_34] + 0x3e4) == 0) {
        if (param_2 == 1) {
          local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        }
      }
      else if (param_2 == 2) {
        local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
        local_44 = *(int **)(local_18[local_34] + 0x3e4);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 4))((void *)(local_44));
        }
        FUN_004541f0(&local_2c,(int *)&local_44);
        if (local_44 != (int *)0x0) {
          (**(code **)(*local_44 + 8))((void *)(local_44));
        }
      }
      else if (param_2 == 1) {
        local_48 = *(int *)(local_18[local_34] + 0x3e4);
        for (local_e4 = local_18; (local_e4 != local_14 && (*local_e4 != local_48));
            local_e4 = local_e4 + 1) {
        }
        if (local_e4 != local_14) {
          local_30 = local_30 + *(int *)(local_18[local_34] + 0x5e4);
          local_4c = *(int **)(local_18[local_34] + 0x3e4);
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 4))((void *)(local_4c));
          }
          FUN_004541f0(&local_2c,(int *)&local_4c);
          if (local_4c != (int *)0x0) {
            (**(code **)(*local_4c + 8))((void *)(local_4c));
          }
        }
      }
    }
  }
  FUN_00454e90(&local_2c,local_2c,local_28);
  FUN_00425990((int *)&local_2c);
  FUN_00453eb0((int *)&local_18);
  return iVar1;
}
#undef local_e4
#undef local_88
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14

// FUN_00491900 @ 0x00491900 (SporeApp(V2).c:68975) [frame, vcall_this]
int FUN_00491900(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00454280(param_2,(int *)*param_2,(int *)param_2[1]);
  local_c = 0;
  local_8 = param_1[1] - *param_1 >> 2;
  for (; local_c < local_8; local_c = local_c + 1) {
    local_10 = *(int **)(*param_1 + local_c * 4);
    if (local_10 != (int *)0x0) {
      if ((local_10[0xf8] == 0) && (local_10[0xf9] == 0)) {
        local_14 = local_10;
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 4))((void *)(local_10));
        }
        FUN_004541f0(param_2,(int *)&local_14);
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 8))((void *)(local_14));
        }
      }
      else if (local_10[0xf8] == 0) {
        if (local_10[0xf9] != 0) {
          local_20 = local_10[0xf9];
          for (local_74 = (int *)*param_2;
              (local_74 != (int *)param_2[1] && (*local_74 != local_20)); local_74 = local_74 + 1) {
          }
          if (local_74 == (int *)param_2[1]) {
            local_24 = local_10;
            if (local_10 != (int *)0x0) {
              (**(code **)(*local_10 + 4))((void *)(local_10));
            }
            FUN_004541f0(param_2,(int *)&local_24);
            if (local_24 != (int *)0x0) {
              (**(code **)(*local_24 + 8))((void *)(local_24));
            }
          }
        }
      }
      else {
        local_18 = local_10[0xf8];
        for (local_50 = (int *)*param_2; (local_50 != (int *)param_2[1] && (*local_50 != local_18));
            local_50 = local_50 + 1) {
        }
        if (local_50 == (int *)param_2[1]) {
          local_1c = local_10;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))((void *)(local_10));
          }
          FUN_004541f0(param_2,(int *)&local_1c);
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))((void *)(local_1c));
          }
        }
      }
    }
  }
  return param_2[1] - *param_2 >> 2;
}
#undef local_74
#undef local_50
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00491b40 @ 0x00491b40 (SporeApp(V2).c:69052) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
float10 FUN_00491b40_ghidra(void *param_1, int *param_2, undefined4 param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x310);
  float param_5 = (float)param_5_;
  undefined4 stack0x00000018;
  undefined4 stack0xfffffcd4;
  char cVar1;
  uint uVar2;
  void *pvVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float *in_stack_0000003c;
  undefined1 *in_stack_00000040;
  char in_stack_00000044;
  float in_stack_00000048;
  float in_stack_fffffcd4;
  float in_stack_fffffcd8;
  float in_stack_fffffcdc;
#define auStack_310 GHIDRA_FARR(undefined1, [20], 0x310)
#define uStack_2fc GHIDRA_FVAR(undefined4, 0x2fc)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_198 GHIDRA_FARR(float, [3], 0x198)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [9], 0x180)
#define local_15c GHIDRA_FARR(uint, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FARR(undefined1, [24], 0x134)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [27], 0x10c)
#define local_f1 GHIDRA_FVAR(char, 0xf1)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [8], 0xec)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_d2 GHIDRA_FVAR(char, 0xd2)
#define local_d1 GHIDRA_FVAR(char, 0xd1)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_a9 GHIDRA_FVAR(char, 0xa9)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_79 GHIDRA_FVAR(char, 0x79)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_6 = (*(uint *)((int)param_1 + 0xdc8) & 0x400000) != 0;
  local_5 = (*(uint *)((int)param_1 + 0xdc8) & 0x800000) != 0;
  *in_stack_0000003c = *(float *)((int)param_1 + 0x48);
  in_stack_0000003c[1] = *(float *)((int)param_1 + 0x4c);
  in_stack_0000003c[2] = *(float *)((int)param_1 + 0x50);
  if (((bool)local_6) || ((bool)local_5)) {
    FUN_004098a0(&local_14,&DAT_015d64d8);
    *in_stack_00000040 = 0;
    if (*(int *)((int)param_1 + 0x28) == 0) {
      fVar7 = (float10)-1.0;
    }
    else {
      uVar2 = FUN_004385e0(param_1,(undefined4 *)0x17);
      local_71 = (undefined1)uVar2;
      uVar2 = FUN_004385e0(param_1,(undefined4 *)0x16);
      local_21 = (char)uVar2;
      cVar1 = FUN_0043bbc0((int)param_1);
      if ((cVar1 == '\0') ||
         (((*(uint *)((int)param_1 + 0xdc8) & 0x400000) == 0 && (local_21 == '\0')))) {
        FUN_004098a0(local_9c,(undefined4 *)((int)param_1 + 0x48));
        FUN_004a9da0(&local_90,param_2);
        if ((in_stack_00000044 != '\0') && (*(int *)((int)param_1 + 0x33c) != 0)) {
          local_110 = *(int **)((int)param_1 + 0x33c);
          if (local_110 != (int *)0x0) {
            (**(code **)(*local_110 + 4))((void *)(local_110));
          }
          FUN_004541f0(&local_90,(int *)&local_110);
          if (local_110 != (int *)0x0) {
            (**(code **)(*local_110 + 8))((void *)(local_110));
          }
        }
        FUN_004a9da0(&local_5c,param_2);
        if ((in_stack_00000044 != '\0') && (*(int *)((int)param_1 + 0x33c) != 0)) {
          local_114 = *(int **)((int)param_1 + 0x33c);
          if (local_114 != (int *)0x0) {
            (**(code **)(*local_114 + 4))((void *)(local_114));
          }
          FUN_004541f0(&local_5c,(int *)&local_114);
          if (local_114 != (int *)0x0) {
            (**(code **)(*local_114 + 8))((void *)(local_114));
          }
        }
        FUN_00448e90(param_1,(float *)&param_3,'\x01');
        uStack_2fc = 0x491ee4;
        FUN_0044ae00(param_1,local_48,0,'\0','\0');
        FUN_00448e90(param_1,local_9c,'\x01');
        local_79 = '\x01';
        local_cc = 0;
        local_d0 = FUN_004accf0(*(int *)((int)param_1 + 0x28));
        for (; (int)local_cc < local_d0; local_cc = local_cc + 1) {
          local_f0 = (int *)FUN_004accb0(*(void **)((int)param_1 + 0x28),local_cc);
          uStack_2fc = 0x491f7f;
          FUN_0044ae00(local_f0,local_ec,0,'\0','\0');
          local_d2 = '\0';
          local_f1 = '\0';
          local_d1 = fStack_40 <= fStack_e4;
          for (local_1f8 = local_5c; (local_1f8 != local_58 && ((int *)*local_1f8 != local_f0));
              local_1f8 = local_1f8 + 1) {
          }
          if ((local_1f8 == local_58) &&
             ((((*(uint *)((int)param_1 + 0xdc8) & 0x400000) != 0 &&
               (uVar2 = FUN_00438440(param_1,local_f0,(int *)0x16), (uVar2 & 0xff) == 0)) ||
              (local_d1 != '\0')))) {
            local_118 = local_f0;
            if (local_f0 != (int *)0x0) {
              (**(code **)(*local_f0 + 4))((void *)(local_f0));
            }
            FUN_004541f0(&local_5c,(int *)&local_118);
            if (local_118 != (int *)0x0) {
              (**(code **)(*local_118 + 8))((void *)(local_118));
            }
            local_f1 = '\x01';
          }
          for (local_220 = local_90; (local_220 != local_8c && ((int *)*local_220 != local_f0));
              local_220 = local_220 + 1) {
          }
          if ((local_220 == local_8c) &&
             ((((*(uint *)((int)param_1 + 0xdc8) & 0x800000) != 0 &&
               (uVar2 = FUN_00438440(param_1,local_f0,(int *)0x17), (uVar2 & 0xff) == 0)) ||
              (local_d1 != '\0')))) {
            local_11c = local_f0;
            if (local_f0 != (int *)0x0) {
              (**(code **)(*local_f0 + 4))((void *)(local_f0));
            }
            FUN_004541f0(&local_90,(int *)&local_11c);
            if (local_11c != (int *)0x0) {
              (**(code **)(*local_11c + 8))((void *)(local_11c));
            }
            local_d2 = '\x01';
          }
          if ((local_79 != '\0') && (local_f1 != local_d2)) {
            local_79 = '\0';
          }
        }
        uStack_2fc = 0x4922cb;
        pvVar3 = FUN_0044ae00(param_1,local_134,1,'\0','\0');
        local_b8 = ABS(*(float *)((int)pvVar3 + 8));
        local_a8 = *(float *)((int)param_1 + 0x48);
        local_a4 = *(undefined4 *)((int)param_1 + 0x4c);
        local_a0 = *(float *)((int)param_1 + 0x50);
        local_70 = param_5 - local_a0;
        local_138 = local_b8 + 2.0;
        pfVar4 = FUN_0041dca0(local_144,(float *)&DAT_015d6324,&local_138);
        pfVar4 = FUN_0041dc10(local_150,&local_a8,pfVar4);
        local_30 = *pfVar4;
        local_2c = pfVar4[1];
        local_28 = pfVar4[2];
        puVar5 = FUN_00422020(local_15c,&DAT_015d6324);
        local_20 = *puVar5;
        local_1c = puVar5[1];
        local_18 = puVar5[2];
        local_c4 = *(float *)((int)param_1 + 0x48);
        local_c0 = *(undefined4 *)((int)param_1 + 0x4c);
        local_bc = *(float *)((int)param_1 + 0x50);
        local_b4 = 0;
        local_78 = 0;
        local_6c = local_c4;
        local_68 = local_c0;
        local_64 = local_bc;
        if (local_6 != '\0') {
          FUN_0041cb40(auStack_310,(undefined4 *)&stack0x00000018);
          in_stack_fffffcd4 = local_30;
          in_stack_fffffcd8 = local_2c;
          in_stack_fffffcdc = local_28;
          local_b4 = FUN_0048d010(param_1,(int *)&local_5c,local_30,local_2c,local_28);
        }
        if (local_5 != '\0') {
          FUN_0041cb40(auStack_310,(undefined4 *)&stack0x00000018);
          FUN_004098a0(&stack0xfffffcd4,&local_30);
          local_78 = FUN_0048d010(param_1,(int *)&local_90,in_stack_fffffcd4,in_stack_fffffcd8,
                                  in_stack_fffffcdc);
        }
        local_b0 = local_a0 - local_64;
        local_60 = 0x3dcccccd;
        local_a9 = '\0';
        if ((local_5 != '\0') && (local_b0 < in_stack_00000048 * 0.8)) {
          pfVar4 = FUN_0041db10(local_180,&local_6c,&local_a8);
          local_14 = *pfVar4;
          local_10 = pfVar4[1];
          local_c = pfVar4[2];
          local_a9 = '\x01';
          if ((local_78 != 0) &&
             (iVar6 = FUN_004ad450(*(int *)((int)param_1 + 0x28)), local_78 == *(int *)(iVar6 + 0xc)
             )) {
            *in_stack_00000040 = 1;
          }
        }
        if ((local_6 != '\0') && (local_a0 < local_bc)) {
          local_a9 = '\x01';
          pfVar4 = FUN_0041db10(local_18c,&local_c4,&local_a8);
          local_14 = *pfVar4;
          local_10 = pfVar4[1];
          local_c = pfVar4[2];
          if ((local_b4 != 0) &&
             (iVar6 = FUN_004ad450(*(int *)((int)param_1 + 0x28)), local_b4 == *(int *)(iVar6 + 0xc)
             )) {
            *in_stack_00000040 = 1;
          }
        }
        pfVar4 = FUN_0041dc10(local_198,(float *)((int)param_1 + 0x48),&local_14);
        *in_stack_0000003c = *pfVar4;
        in_stack_0000003c[1] = pfVar4[1];
        in_stack_0000003c[2] = pfVar4[2];
        if (local_a9 == '\0') {
          FUN_00453eb0((int *)&local_5c);
          FUN_00453eb0((int *)&local_90);
          fVar7 = (float10)-1.0;
        }
        else {
          fVar7 = FUN_0040ae50();
          FUN_00453eb0((int *)&local_5c);
          FUN_00453eb0((int *)&local_90);
          fVar7 = (float10)(float)fVar7;
        }
      }
      else {
        uStack_2fc = 0x491d13;
        pvVar3 = FUN_0044ae00(param_1,local_10c,1,'\0','\0');
        fVar8 = *(float *)((int)pvVar3 + 8) + in_stack_0000003c[2];
        in_stack_0000003c[2] = in_stack_0000003c[2] - fVar8;
        *in_stack_00000040 = 1;
        fVar7 = (float10)ABS(fVar8);
      }
    }
  }
  else {
    fVar7 = (float10)-1.0;
  }
  return fVar7;
}
#undef auStack_310
#undef uStack_2fc
#undef local_220
#undef local_1f8
#undef local_198
#undef local_18c
#undef local_180
#undef local_15c
#undef local_150
#undef local_144
#undef local_138
#undef local_134
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_f1
#undef local_f0
#undef local_ec
#undef fStack_e4
#undef local_d2
#undef local_d1
#undef local_d0
#undef local_cc
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a9
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_79
#undef local_78
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef fStack_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_6
#undef local_5
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004928d0 @ 0x004928d0 (SporeApp(V2).c:69327) [ci_lift, dup_call_resolved, frame, regvars, stackref]
#undef DAT_015d6324
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
void FUN_004928d0_ghidra(void *param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x1d8);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0x00000014;
  undefined4 stack0xfffffd70;
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *in_stack_00000038;
  undefined4 *in_stack_0000003c;
  int in_stack_00000040;
  float in_stack_fffffd70;
  float in_stack_fffffd74;
  float in_stack_fffffd78;
  float in_stack_fffffd7c;
  undefined4 in_stack_fffffd80;
  undefined4 in_stack_fffffd84;
  float in_stack_fffffd88;
  undefined4 in_stack_fffffd8c;
  undefined4 in_stack_fffffd90;
#define local_1d8 GHIDRA_FARR(undefined1, [48], 0x1d8)
#define local_1a8 GHIDRA_FARR(float, [3], 0x1a8)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [3], 0x184)
#define local_178 GHIDRA_FARR(float, [3], 0x178)
#define local_16c GHIDRA_FARR(float, [3], 0x16c)
#define local_160 GHIDRA_FARR(float, [3], 0x160)
#define local_154 GHIDRA_FARR(undefined1, [36], 0x154)
#define local_130 GHIDRA_FARR(float, [3], 0x130)
#define local_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FARR(float, [3], 0x118)
#define local_10c GHIDRA_FARR(float, [3], 0x10c)
#define local_100 GHIDRA_FARR(float, [3], 0x100)
#define local_f4 GHIDRA_FARR(undefined1, [36], 0xf4)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FARR(float, [5], 0xc4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [9], 0x8c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  FUN_0044ae00(param_1,local_1c,0,'\0','\0');
  *in_stack_00000038 = param_2;
  in_stack_00000038[1] = param_3;
  in_stack_00000038[2] = param_4;
  puVar3 = (undefined4 *)&stack0x00000014;
  puVar5 = in_stack_0000003c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  local_20 = FUN_0044e800((int)param_1);
  if (in_stack_00000040 == -1) {
    FUN_0043d240(param_1,&local_38,'\0');
    pfVar1 = FUN_0041ded0(local_f4,(int)param_1 + 0x60);
    pfVar2 = FUN_0041db10(local_100,&param_2,(float *)((int)param_1 + 0x48));
    pfVar1 = _Unchecked_idl0_T(local_10c,pfVar2,pfVar1);
    local_24 = pfVar1[2];
    local_2c = local_38;
    local_28 = uStack_34;
    pfVar2 = (float *)((int)param_1 + 0x48);
    pfVar1 = _Unchecked_idl0_T(local_118,&local_2c,(float *)((int)param_1 + 0x60));
    pfVar1 = FUN_0041dc10(local_124,pfVar1,pfVar2);
    *in_stack_00000038 = *pfVar1;
    in_stack_00000038[1] = pfVar1[1];
    in_stack_00000038[2] = pfVar1[2];
  }
  else if ((-1 < in_stack_00000040) && (in_stack_00000040 < local_20)) {
    FUN_0041cb40(local_8c,(undefined4 *)((int)param_1 + 0x60));
    pfVar1 = FUN_0041db10(local_130,&param_2,(float *)((int)param_1 + 0x48));
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = FUN_0041ded0(local_154,(int)local_8c);
    pfVar1 = _Unchecked_idl0_T(local_160,&local_5c,pfVar1);
    local_b0 = *pfVar1;
    local_ac = pfVar1[1];
    local_a8 = pfVar1[2];
    FUN_0044d8f0(param_1,local_d0,in_stack_00000040);
    pfVar1 = FUN_0041db10(local_16c,&local_b0,local_c4);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    FUN_0044e460(local_98,local_d0,(float *)&DAT_015d6324);
    pfVar1 = local_c4;
    pfVar2 = FUN_004909d0(local_178,&local_50,local_98);
    pfVar1 = FUN_0041dc10(local_184,pfVar2,pfVar1);
    local_a4 = *pfVar1;
    local_a0 = pfVar1[1];
    local_9c = local_a8;
    pfVar1 = (float *)((int)param_1 + 0x48);
    pfVar2 = _Unchecked_idl0_T(local_190,&local_a4,local_8c);
    pfVar1 = FUN_0041dc10(local_19c,pfVar2,pfVar1);
    *in_stack_00000038 = *pfVar1;
    in_stack_00000038[1] = pfVar1[1];
    in_stack_00000038[2] = pfVar1[2];
    pfVar1 = _Unchecked_idl0_T(local_1a8,local_d0,local_8c);
    local_68 = *pfVar1;
    local_64 = pfVar1[1];
    local_60 = pfVar1[2];
    FUN_0041cb40(&stack0xfffffd70,(undefined4 *)&stack0x00000014);
    puVar3 = FUN_004906e0(local_1d8,in_stack_fffffd70,in_stack_fffffd74,in_stack_fffffd78,
                          in_stack_fffffd7c,in_stack_fffffd80,in_stack_fffffd84,in_stack_fffffd88,
                          in_stack_fffffd8c,in_stack_fffffd90);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *in_stack_0000003c = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_0000003c = in_stack_0000003c + 1;
    }
    FUN_004ae250();
  }
  return;
}
#undef local_1d8
#undef local_1a8
#undef local_19c
#undef local_190
#undef local_184
#undef local_178
#undef local_16c
#undef local_160
#undef local_154
#undef local_130
#undef local_124
#undef local_118
#undef local_10c
#undef local_100
#undef local_f4
#undef local_d0
#undef local_c4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_8c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef uStack_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef DAT_015d6324
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))

// FUN_00492de0 @ 0x00492de0 (SporeApp(V2).c:69465) [frame]
uint FUN_00492de0(uint param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  uVar1 = param_1;
  if (*(int *)(param_1 + 0x33c) != 0) {
    FUN_0044ae00(*(void **)(param_1 + 0x33c),local_20,0,'\0','\0');
    uVar1 = 0;
    if (ABS(fStack_c - *(float *)(param_1 + 0x50)) < DAT_0150c4e8) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_20
#undef fStack_c

// FUN_004934d0 @ 0x004934d0 (SporeApp(V2).c:69645) [ci_lift, code_label, frame, regvars, stackref]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
void FUN_004934d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00493564();
  undefined4 stack0x00000008;
  char cVar1;
  uint uVar2;
  float *pfVar3;
  char in_stack_00000014;
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  uVar2 = FUN_0041dd30((float *)&stack0x00000008,(float *)&DAT_015d64d8);
  if (((uVar2 & 0xff) != 0) && (param_1 != (void *)0x0)) {
    local_5 = FUN_004adc40((int)param_1);
    FUN_004adc20(param_1,0);
    local_c = 0;
    local_10 = FUN_004accf0((int)param_1);
    for (; (int)local_c < local_10; local_c = local_c + 1) {
      local_14 = (void *)FUN_004accb0(param_1,local_c);
      if (in_stack_00000014 == '\0') {
LAB_00493564: ;
        pfVar3 = FUN_0041dc10(local_2c,(float *)((int)local_14 + 0x48),(float *)&stack0x00000008);
        local_20 = *pfVar3;
        local_1c = pfVar3[1];
        local_18 = pfVar3[2];
        FUN_00448e90(local_14,&local_20,'\x01');
        *(undefined4 *)((int)local_14 + 0x54) = *(undefined4 *)((int)local_14 + 0x48);
        *(undefined4 *)((int)local_14 + 0x58) = *(undefined4 *)((int)local_14 + 0x4c);
        *(undefined4 *)((int)local_14 + 0x5c) = *(undefined4 *)((int)local_14 + 0x50);
      }
      else {
        cVar1 = FUN_004a7e60((uint)local_14);
        if (cVar1 != '\0') goto LAB_00493564;
      }
    }
    FUN_004adc20(param_1,local_5);
  }
  return;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004935f0 @ 0x004935f0 (SporeApp(V2).c:69692) [frame]
float * FUN_004935f0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  pfVar1 = FUN_0041db10(local_10,(float *)((int)this + 0xc),this);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_10

// FUN_00493640 @ 0x00493640 (SporeApp(V2).c:69707) [ci_lift, frame]
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d63f4
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6328 (*(undefined4 *)GIMG(0x15d6328))
#define DAT_015d632c (*(undefined4 *)GIMG(0x15d632c))
#define DAT_015d63f4 (*(float *)GIMG(0x15d63f4))
undefined4 FUN_00493640_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0x138);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
#define local_134 GHIDRA_FARR(float, [3], 0x134)
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FARR(uint, [3], 0x11c)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(uint, [3], 0xec)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FARR(uint, [3], 0xd4)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(uint, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(uint, [6], 0xa4)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  local_c = 3;
  if (param_1[2] <= param_3 && param_3 != param_1[2]) {
    param_1[2] = param_3;
    local_5 = 1;
    local_c = 2;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        pfVar3 = (float *)FUN_00422020(local_bc,(uint *)&DAT_015d63f4);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_a4,(uint *)param_1);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = 0.0;
        pfVar3 = FUN_00436ce0(local_b0,&local_2c);
        local_2c = *pfVar3;
        local_28 = pfVar3[1];
        local_24 = pfVar3[2];
      }
      local_38 = DAT_015d6324;
      local_34 = DAT_015d6328;
      local_30 = DAT_015d632c;
      pfVar3 = FUN_0044e460(local_c8,&local_38,&local_2c);
      local_44 = *pfVar3;
      local_40 = pfVar3[1];
      local_3c = pfVar3[2];
      *param_5 = local_44;
      param_5[1] = local_40;
      param_5[2] = local_3c;
      param_5[3] = local_38;
      param_5[4] = local_34;
      param_5[5] = local_30;
      param_5[6] = local_2c;
      param_5[7] = local_28;
      param_5[8] = local_24;
    }
  }
  if (param_4 < param_1[2]) {
    param_1[2] = param_4;
    local_5 = 1;
    local_c = 0;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        local_50 = DAT_015d63f4;
        local_4c = DAT_015d63f8;
        local_48 = DAT_015d63fc;
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_d4,(uint *)param_1);
        local_50 = *pfVar3;
        local_4c = pfVar3[1];
        local_48 = 0.0;
        pfVar3 = FUN_00436ce0(local_e0,&local_50);
        local_50 = *pfVar3;
        local_4c = pfVar3[1];
        local_48 = pfVar3[2];
      }
      pfVar3 = (float *)FUN_00422020(local_ec,(uint *)&DAT_015d6324);
      local_5c = *pfVar3;
      local_58 = pfVar3[1];
      local_54 = pfVar3[2];
      pfVar3 = FUN_0044e460(local_f8,&local_5c,&local_50);
      local_68 = *pfVar3;
      local_64 = pfVar3[1];
      local_60 = pfVar3[2];
      *param_5 = local_68;
      param_5[1] = local_64;
      param_5[2] = local_60;
      param_5[3] = local_5c;
      param_5[4] = local_58;
      param_5[5] = local_54;
      param_5[6] = local_50;
      param_5[7] = local_4c;
      param_5[8] = local_48;
    }
  }
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = 0;
  fVar5 = FUN_0040ae50();
  local_10 = (float)fVar5;
  local_20 = param_2 / 2.0;
  if (local_20 < local_10) {
    pfVar3 = &local_20;
    pfVar4 = FUN_00436ce0(local_104,&local_1c);
    pfVar3 = FUN_0041dca0(local_110,pfVar4,pfVar3);
    local_74 = *pfVar3;
    local_70 = pfVar3[1];
    local_6c = pfVar3[2];
    *param_1 = local_74;
    param_1[1] = local_70;
    local_5 = 1;
    local_c = 1;
    if (param_5 != (float *)0x0) {
      if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
        local_8c = DAT_015d63f4;
        local_88 = DAT_015d63f8;
        local_84 = DAT_015d63fc;
      }
      else {
        pfVar3 = (float *)FUN_00422020(local_11c,(uint *)param_1);
        local_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = 0.0;
        pfVar3 = FUN_00436ce0(local_128,&local_8c);
        local_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = pfVar3[2];
      }
      local_80 = DAT_015d6324;
      local_7c = DAT_015d6328;
      local_78 = DAT_015d632c;
      pfVar3 = FUN_0044e460(local_134,&local_8c,&local_80);
      fVar1 = pfVar3[1];
      fVar2 = pfVar3[2];
      *param_5 = *pfVar3;
      param_5[1] = fVar1;
      param_5[2] = fVar2;
      param_5[3] = local_8c;
      param_5[4] = local_88;
      param_5[5] = local_84;
      param_5[6] = local_80;
      param_5[7] = local_7c;
      param_5[8] = local_78;
    }
  }
  return local_c;
}
#undef local_134
#undef local_128
#undef local_11c
#undef local_110
#undef local_104
#undef local_f8
#undef local_ec
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_5
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d63f4
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6328 (*(float *)GIMG(0x15d6328))
#define DAT_015d632c (*(float *)GIMG(0x15d632c))
#define DAT_015d63f4 (*(undefined4 *)GIMG(0x15d63f4))

// FUN_00494270 @ 0x00494270 (SporeApp(V2).c:70043) [ci_lift, regvars, stackref]
void * FUN_00494270_ghidra(void *param_1, void *param_2)
{
  undefined4 stack0xffffffa4;
  float in_stack_ffffffa4;
  float in_stack_ffffffa8;
  float in_stack_ffffffac;
  float in_stack_ffffffb0;
  float in_stack_ffffffb4;
  float in_stack_ffffffb8;
  float in_stack_ffffffbc;
  float in_stack_ffffffc0;
  float in_stack_ffffffc4;
  
  FUN_0041cb40(&stack0xffffffa4,(undefined4 *)((int)param_2 + 0xa8));
  FUN_00493ce0(param_1,param_2,in_stack_ffffffa4,in_stack_ffffffa8,in_stack_ffffffac,
               in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,in_stack_ffffffbc,
               in_stack_ffffffc0,in_stack_ffffffc4);
  return param_1;
}

// FUN_004942b0 @ 0x004942b0 (SporeApp(V2).c:70073) [ci_lift, code_label, dup_call_resolved, frame, regvars, stackref, vcall_unknown_this]
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d63f4
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6328 (*(undefined4 *)GIMG(0x15d6328))
#define DAT_015d632c (*(undefined4 *)GIMG(0x15d632c))
#define DAT_015d63f4 (*(float *)GIMG(0x15d63f4))
char FUN_004942b0_ghidra(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x698);
  extern uint LAB_004946ad();
  extern uint LAB_004946b5();
  extern uint LAB_00494868();
  extern uint LAB_004949fb();
  extern uint LAB_00494a03();
  extern uint LAB_00494c71();
  extern uint LAB_00494f2a();
  undefined4 stack0x00000010;
  undefined4 stack0xfffff908;
  undefined4 stack0xfffff920;
  undefined4 stack0xfffff924;
  undefined4 stack0xfffff92c;
  undefined4 stack0xfffff938;
  void *this;
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char in_stack_0000001c;
  char in_stack_00000020;
  float in_stack_fffff908;
  float in_stack_fffff90c;
  float in_stack_fffff910;
  float in_stack_fffff914;
  undefined4 in_stack_fffff918;
  undefined4 in_stack_fffff91c;
  float in_stack_fffff920;
  float in_stack_fffff924;
  float *in_stack_fffff928;
  float in_stack_fffff92c;
  float *in_stack_fffff930;
  undefined4 *in_stack_fffff934;
  float *in_stack_fffff938;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
#define local_698 GHIDRA_FVAR(char, 0x698)
#define local_694 GHIDRA_FVAR(char, 0x694)
#define local_690 GHIDRA_FVAR(char, 0x690)
#define local_5c4 GHIDRA_FVAR(int, 0x5c4)
#define local_44c GHIDRA_FARR(undefined1, [40], 0x44c)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FARR(float, [3], 0x418)
#define local_40c GHIDRA_FARR(undefined1, [12], 0x40c)
#define local_400 GHIDRA_FARR(float, [3], 0x400)
#define local_3f4 GHIDRA_FARR(float, [3], 0x3f4)
#define local_3e8 GHIDRA_FARR(float, [3], 0x3e8)
#define local_3dc GHIDRA_FVAR(float, 0x3dc)
#define local_3d8 GHIDRA_FARR(float, [3], 0x3d8)
#define local_3cc GHIDRA_FARR(float, [3], 0x3cc)
#define local_3c0 GHIDRA_FARR(float, [3], 0x3c0)
#define local_3b4 GHIDRA_FARR(int *, [2], 0x3b4)
#define local_3ac GHIDRA_FARR(float, [3], 0x3ac)
#define local_3a0 GHIDRA_FARR(float, [3], 0x3a0)
#define local_394 GHIDRA_FARR(float, [3], 0x394)
#define local_388 GHIDRA_FARR(float, [3], 0x388)
#define local_37c GHIDRA_FVAR(float, 0x37c)
#define local_378 GHIDRA_FARR(float, [3], 0x378)
#define local_36c GHIDRA_FVAR(float, 0x36c)
#define local_368 GHIDRA_FARR(float, [3], 0x368)
#define local_35c GHIDRA_FARR(float, [3], 0x35c)
#define local_350 GHIDRA_FARR(float, [3], 0x350)
#define local_344 GHIDRA_FARR(float, [3], 0x344)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FVAR(float, 0x330)
#define local_32c GHIDRA_FARR(float, [3], 0x32c)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FARR(float, [3], 0x314)
#define local_308 GHIDRA_FARR(float, [3], 0x308)
#define local_2fc GHIDRA_FVAR(float, 0x2fc)
#define local_2f8 GHIDRA_FARR(undefined1, [40], 0x2f8)
#define local_2d0 GHIDRA_FARR(float, [3], 0x2d0)
#define local_2c4 GHIDRA_FARR(float, [3], 0x2c4)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FARR(float, [3], 0x2ac)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FARR(float, [3], 0x294)
#define local_288 GHIDRA_FARR(undefined1, [40], 0x288)
#define local_260 GHIDRA_FARR(undefined1, [48], 0x260)
#define local_230 GHIDRA_FARR(float, [3], 0x230)
#define local_224 GHIDRA_FARR(float, [10], 0x224)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FARR(float, [3], 0x1e0)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FARR(undefined1, [8], 0x1d0)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1b8 GHIDRA_FARR(undefined1, [24], 0x1b8)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FARR(int, [5], 0x194)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(float, [3], 0x17c)
#define local_170 GHIDRA_FARR(float, [22], 0x170)
#define local_118 GHIDRA_FARR(undefined4, [3], 0x118)
#define local_109 GHIDRA_FARR(undefined1, [5], 0x109)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(undefined4, [9], 0xe8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [36], 0xa0)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [8], 0x58)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(char, 0x2c)
#define local_2b GHIDRA_FVAR(char, 0x2b)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  local_29 = '\0';
  pfVar9 = (float *)0x4942cb;
  FUN_0041cb40(local_28,param_3);
  pfVar10 = (float *)0x4942e2;
  local_2a = FUN_004adc40(*(int *)((int)param_1 + 0x28));
  if (local_2a == '\0') {
    in_stack_0000001c = '\0';
  }
  if ((*(int *)((int)param_1 + 0x33c) == 0) ||
     ((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdcc) & 0x800000) == 0)) {
    local_690 = '\0';
  }
  else {
    local_690 = '\x01';
  }
  local_2c = local_690;
  if ((in_stack_00000020 == '\0') || (local_690 == '\0')) {
    local_694 = '\0';
  }
  else {
    local_694 = '\x01';
  }
  in_stack_00000020 = local_694;
  if ((((*(uint *)((int)param_1 + 0xdc8) & 0x20000) == 0) || (local_694 != '\0')) &&
     (((*(uint *)((int)param_1 + 0xdcc) & 0x40000) == 0 || (local_694 == '\0')))) {
    local_698 = '\0';
  }
  else {
    local_698 = '\x01';
  }
  local_2b = local_698;
  if ((*(int *)((int)param_1 + 0x33c) != 0) && (local_694 != '\0')) {
    pfVar10 = (float *)0x4944e5;
    iVar2 = GetRenderType((int)param_1);
    if (iVar2 != -1) {
      FUN_004098a0(&stack0xfffff938,(undefined4 *)&stack0x00000010);
      in_stack_fffff934 = *(undefined4 **)((int)param_1 + 0x33c);
      in_stack_fffff930 = local_224;
      in_stack_fffff92c = 6.7288e-39;
      pfVar10 = (float *)FUN_0049b460(in_stack_fffff930,in_stack_fffff934);
      pfVar3 = param_3;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        pfVar3 = pfVar3 + 1;
      }
      pfVar10 = (float *)0x494549;
      iVar2 = GetRenderType((int)param_1);
      if (iVar2 != -2) {
        this = *(void **)((int)param_1 + 0x33c);
        iVar2 = GetRenderType((int)param_1);
        FUN_0044d8f0(this,local_58,iVar2);
        pfVar9 = local_58;
        in_stack_fffff938 = local_230;
        pfVar10 = _Unchecked_idl0_T(in_stack_fffff938,pfVar9,
                                    (float *)(*(int *)((int)param_1 + 0x33c) + 0x60));
        local_38 = *pfVar10;
        local_34 = pfVar10[1];
        local_30 = pfVar10[2];
        in_stack_fffff934 = (undefined4 *)(*(int *)((int)param_1 + 0x33c) + 0x78);
        in_stack_fffff930 = (float *)0x494610;
        FUN_004098a0(&stack0xfffff938,in_stack_fffff934);
        in_stack_fffff928 = &local_38;
        in_stack_fffff924 = 6.729159e-39;
        FUN_004098a0(&stack0xfffff92c,in_stack_fffff928);
        FUN_0041cb40(&stack0xfffff908,param_3);
        pfVar10 = FUN_004906e0(local_260,in_stack_fffff908,in_stack_fffff90c,in_stack_fffff910,
                               in_stack_fffff914,in_stack_fffff918,in_stack_fffff91c,
                               in_stack_fffff920,in_stack_fffff924,in_stack_fffff928);
        pfVar3 = param_3;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pfVar3 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar3 = pfVar3 + 1;
        }
        pfVar10 = (float *)0x49466d;
        FUN_004ae250();
      }
      local_29 = '\x01';
    }
  }
  if ((*(int *)((int)param_1 + 0x33c) != 0) && (local_2b != '\0')) {
    if (local_2a == '\0') {
LAB_004946ad: ;
      if (in_stack_0000001c != '\0') goto LAB_004946b5;
      local_70 = param_3[3];
      local_6c = param_3[4];
      local_7c = *param_3;
      local_78 = param_3[1];
      local_74 = param_3[2];
      local_68 = 0.0;
      pfVar9 = FUN_00449c20(local_294,&local_70);
      local_70 = *pfVar9;
      local_6c = pfVar9[1];
      local_68 = pfVar9[2];
      in_stack_fffff934 = (undefined4 *)0x4947ca;
      pfVar9 = Vec3_Cross(local_2ac,&local_7c,&local_70);
      local_2a0 = *pfVar9;
      local_29c = pfVar9[1];
      local_298 = pfVar9[2];
      in_stack_fffff938 = (float *)0x49481b;
      FUN_00449c20(&local_64,&local_2a0);
      if (local_64 * local_64 + local_60 * local_60 + local_5c * local_5c < 0.9) {
LAB_00494868: ;
        FUN_0041cb40(local_a0,(undefined4 *)((int)param_1 + 0xa8));
        local_64 = DAT_015d6324;
        local_60 = DAT_015d6328;
        local_5c = DAT_015d632c;
        in_stack_fffff934 = (undefined4 *)0x4948ab;
        pfVar9 = Vec3_Cross(local_2c4,&local_64,&local_7c);
        local_2b8 = *pfVar9;
        local_2b4 = pfVar9[1];
        local_2b0 = pfVar9[2];
        pfVar10 = &local_2b8;
        pfVar9 = local_2d0;
        in_stack_fffff938 = (float *)0x4948ff;
        pfVar3 = FUN_00449c20(pfVar9,pfVar10);
        local_70 = *pfVar3;
        local_6c = pfVar3[1];
        local_68 = pfVar3[2];
      }
      else {
        pfVar10 = &local_64;
        pfVar9 = (float *)0x49485a;
        uVar4 = FUN_00481f00((uint *)pfVar10);
        if ((uVar4 & 0xff) != 0) goto LAB_00494868;
      }
      *param_3 = local_7c;
      param_3[1] = local_78;
      param_3[2] = local_74;
      param_3[3] = local_70;
      param_3[4] = local_6c;
      param_3[5] = local_68;
      param_3[6] = local_64;
      param_3[7] = local_60;
      param_3[8] = local_5c;
    }
    else {
      pfVar10 = (float *)0x4946a9;
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 != 0) goto LAB_004946ad;
LAB_004946b5: ;
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar3 = FUN_00493ce0(local_288,param_1,in_stack_fffff920,in_stack_fffff924,
                            ghidra_p2f((void *)(in_stack_fffff928)),in_stack_fffff92c,ghidra_p2f((void *)(in_stack_fffff930)),
                            ghidra_p2f((void *)(in_stack_fffff934)),ghidra_p2f((void *)(in_stack_fffff938)),ghidra_p2f((void *)(pfVar9)),
                            ghidra_p2f((void *)(pfVar10)));
      pfVar5 = param_3;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar5 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      }
    }
    local_29 = '\x01';
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 0x80000) != 0) && (*(int *)((int)param_1 + 0x33c) != 0)) {
    if (local_2a == '\0') {
LAB_004949fb: ;
      if (in_stack_0000001c != '\0') goto LAB_00494a03;
      local_c4 = param_3[3];
      local_c0 = param_3[4];
      local_bc = param_3[5];
      FUN_004098a0(&local_b8,&DAT_015d63f4);
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 == -1) {
        local_2fc = -1.0;
        FUN_0041dba0(&local_b8,&local_2fc);
      }
      local_c0 = 0.0;
      pfVar9 = FUN_00436ce0(local_308,&local_c4);
      local_c4 = *pfVar9;
      local_c0 = pfVar9[1];
      local_bc = pfVar9[2];
      if ((in_stack_0000001c != '\0') && (0.0 < ABS(local_bc))) {
        local_c4 = 0.0;
        pfVar9 = FUN_00436ce0(local_314,&local_c4);
        local_c4 = *pfVar9;
        local_c0 = pfVar9[1];
        local_bc = pfVar9[2];
      }
      in_stack_fffff934 = (undefined4 *)0x494bbb;
      pfVar9 = Vec3_Cross(local_32c,&local_b8,&local_c4);
      local_320 = *pfVar9;
      local_31c = pfVar9[1];
      local_318 = pfVar9[2];
      in_stack_fffff938 = (float *)0x494c0f;
      FUN_00449c20(&local_ac,&local_320);
      if (local_ac * local_ac + local_a8 * local_a8 + local_a4 * local_a4 < 0.9) {
LAB_00494c71: ;
        local_ac = DAT_015d6324;
        local_a8 = DAT_015d6328;
        local_a4 = DAT_015d632c;
        in_stack_fffff934 = (undefined4 *)0x494cae;
        pfVar9 = Vec3_Cross(local_344,&local_ac,&local_b8);
        local_338 = *pfVar9;
        local_334 = pfVar9[1];
        local_330 = pfVar9[2];
        pfVar9 = local_350;
        in_stack_fffff938 = (float *)0x494d02;
        pfVar10 = FUN_00449c20(pfVar9,&local_338);
        local_c4 = *pfVar10;
        local_c0 = pfVar10[1];
        local_bc = pfVar10[2];
      }
      else {
        pfVar9 = (float *)0x494c63;
        uVar4 = FUN_00481f00((uint *)&local_ac);
        if ((uVar4 & 0xff) != 0) goto LAB_00494c71;
      }
      *param_3 = local_b8;
      param_3[1] = local_b4;
      param_3[2] = local_b0;
      param_3[3] = local_c4;
      param_3[4] = local_c0;
      param_3[5] = local_bc;
      param_3[6] = local_ac;
      param_3[7] = local_a8;
      param_3[8] = local_a4;
    }
    else {
      pfVar10 = (float *)0x4949f7;
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 != 0) goto LAB_004949fb;
LAB_00494a03: ;
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar10 = FUN_00493ce0(local_2f8,param_1,in_stack_fffff920,in_stack_fffff924,
                             ghidra_p2f((void *)(in_stack_fffff928)),in_stack_fffff92c,ghidra_p2f((void *)(in_stack_fffff930)),
                             ghidra_p2f((void *)(in_stack_fffff934)),ghidra_p2f((void *)(in_stack_fffff938)),ghidra_p2f((void *)(pfVar9)),
                             ghidra_p2f((void *)(pfVar10)));
      pfVar3 = param_3;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        pfVar3 = pfVar3 + 1;
      }
    }
    local_29 = '\x01';
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 0x40000) == 0) || (*(int *)((int)param_1 + 0x33c) == 0))
  goto LAB_00495525;
  pfVar9 = (float *)0x494e18;
  cVar1 = FUN_0043bbc0((int)param_1);
  if (!((cVar1 != '\0') || (in_stack_00000020 != '\0'))) {
    FUN_0041cb40(local_e8,local_28);
    local_ec = 0.0;
    in_stack_fffff938 = (float *)0x494eae;
    pfVar9 = FUN_00449c20(local_35c,&local_f4);
    local_f4 = *pfVar9;
    local_f0 = pfVar9[1];
    local_ec = pfVar9[2];
    if (local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec < 0.9) {
  LAB_00494f2a: ;
      puVar6 = (undefined4 *)((int)param_1 + 0xa8);
      puVar7 = local_e8;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      local_ec = 0.0;
      pfVar9 = local_368;
      in_stack_fffff938 = (float *)0x494fb0;
      pfVar10 = FUN_00449c20(pfVar9,&local_f4);
      local_f4 = *pfVar10;
      local_f0 = pfVar10[1];
      local_ec = pfVar10[2];
    }
    else {
      pfVar9 = (float *)0x494f1c;
      uVar4 = FUN_00481f00((uint *)&local_f4);
      if ((uVar4 & 0xff) != 0) goto LAB_00494f2a;
    }
    if (0.9 < local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec) {
      FUN_0044ae00(param_1,local_1b8,1,'\0','\0');
      local_5c4 = 8;
      do {
        local_5c4 = local_5c4 + -1;
      } while (-1 < local_5c4);
      FUN_00466320(local_1b8,local_17c);
      local_36c = 0.5;
      local_37c = 0.5;
      pfVar9 = param_3;
      pfVar10 = param_2;
      pfVar3 = FUN_0041dca0(local_378,local_170,&local_36c);
      in_stack_fffff928 = (float *)0x4950d1;
      pfVar5 = FUN_0041dca0(local_388,local_17c,&local_37c);
      in_stack_fffff92c = 6.733005e-39;
      pfVar3 = FUN_0041dc10(local_394,pfVar5,pfVar3);
      pfVar9 = _Unchecked_idl0_T(local_3a0,pfVar3,pfVar9);
      pfVar9 = FUN_0041dc10(local_3ac,pfVar9,pfVar10);
      local_1a0 = *pfVar9;
      local_19c = pfVar9[1];
      local_198 = pfVar9[2];
      if (local_198 < 0.1) {
        local_198 = 0.1;
      }
      if ((*(int *)((int)param_1 + 0x33c) != 0) &&
         (FUN_0044ae00(*(void **)((int)param_1 + 0x33c),local_1d0,0,'\0','\0'),
         local_198 < fStack_1c8 + 0.1)) {
        local_198 = fStack_1c8 + 0.1;
      }
      FUN_00540470(local_194);
      local_3b4[0] = *(int **)((int)param_1 + 0x33c);
      if (local_3b4[0] != (int *)0x0) {
        (**(code **)(*local_3b4[0] + 4))();
      }
      FUN_004541f0(local_194,(int *)local_3b4);
      if (local_3b4[0] != (int *)0x0) {
        (**(code **)(*local_3b4[0] + 8))();
      }
      local_180 = 4;
      local_3c0[0] = 20.0;
      pfVar9 = (float *)local_109;
      in_stack_fffff938 = &local_f8;
      in_stack_fffff934 = local_118;
      in_stack_fffff930 = local_104;
      FUN_004098a0(&stack0xfffff924,&local_f4);
      pfVar10 = FUN_0041dca0(local_3cc,&local_f4,local_3c0);
      pfVar10 = FUN_0041db10(local_3d8,&local_1a0,pfVar10);
      in_stack_fffff920 = pfVar10[2];
      GHIDRA_PART(uint, local_109, 1) = FUN_004a4840(local_194);
      if (GHIDRA_PART(uint, local_109, 1) != 0) {
        local_1ec = param_3[3];
        local_1e8 = param_3[4];
        local_1e4 = param_3[5];
        local_3dc = *(float *)((int)param_1 + 0x450);
        pfVar9 = FUN_0041dca0(local_3e8,&local_1ec,&local_3dc);
        pfVar9 = FUN_0041db10(local_3f4,local_104,pfVar9);
        local_1f8 = *pfVar9;
        local_1f4 = pfVar9[1];
        local_1f0 = pfVar9[2];
        in_stack_fffff934 = (undefined4 *)0x495470;
        pfVar9 = FUN_0041db10(local_400,&local_1f8,&local_1a0);
        FUN_004098a0(local_1e0,pfVar9);
        pfVar9 = local_1e0;
        in_stack_fffff938 = (float *)0x495492;
        fVar8 = FUN_00455cc0(pfVar9,&local_1ec);
        local_1d4 = (float)fVar8;
        if (local_1d4 < 0.0) {
          pfVar9 = FUN_0041db10(local_418,&local_1f8,&local_1a0);
          FUN_004098a0(local_40c,pfVar9);
          fVar8 = FUN_0040ae50();
          local_1fc = (float)-fVar8;
          in_stack_fffff934 = (undefined4 *)0x495506;
          pfVar9 = FUN_0041dca0(local_424,&local_1ec,&local_1fc);
          in_stack_fffff938 = (float *)0x495513;
          FUN_0041ddb0(param_2,pfVar9);
          local_29 = '\x01';
          pfVar9 = param_2;
        }
      }
      FUN_00453eb0(local_194);
    }
  }
LAB_00495525: ;
  if ((local_2a != '\0') && (cVar1 = Summ_HasFlag3B3C((int)param_1), cVar1 == '\0')) {
    fVar11 = 6.73459e-39;
    iVar2 = FUN_0044f220((int)param_1);
    if (((iVar2 == 0) || (in_stack_0000001c != '\0')) &&
       (((local_29 == '\0' && ((*(uint *)((int)param_1 + 0xdc8) & 1) != 0)) &&
        (*(int *)((int)param_1 + 0x33c) != 0)))) {
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar9 = FUN_00493ce0(local_44c,param_1,in_stack_fffff920,in_stack_fffff924,
                            ghidra_p2f((void *)(in_stack_fffff928)),in_stack_fffff92c,ghidra_p2f((void *)(in_stack_fffff930)),
                            ghidra_p2f((void *)(in_stack_fffff934)),ghidra_p2f((void *)(in_stack_fffff938)),ghidra_p2f((void *)(pfVar9)),fVar11);
      pfVar10 = param_3;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
      local_29 = '\x01';
    }
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 1) == 0) && (*(int *)((int)param_1 + 0x33c) != 0)) {
    pfVar9 = (float *)((int)param_1 + 0xa8);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      param_3 = param_3 + 1;
    }
    local_29 = '\x01';
  }
  return local_29;
}
#undef local_698
#undef local_694
#undef local_690
#undef local_5c4
#undef local_44c
#undef local_424
#undef local_418
#undef local_40c
#undef local_400
#undef local_3f4
#undef local_3e8
#undef local_3dc
#undef local_3d8
#undef local_3cc
#undef local_3c0
#undef local_3b4
#undef local_3ac
#undef local_3a0
#undef local_394
#undef local_388
#undef local_37c
#undef local_378
#undef local_36c
#undef local_368
#undef local_35c
#undef local_350
#undef local_344
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_308
#undef local_2fc
#undef local_2f8
#undef local_2d0
#undef local_2c4
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_288
#undef local_260
#undef local_230
#undef local_224
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1d4
#undef local_1d0
#undef fStack_1c8
#undef local_1b8
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_180
#undef local_17c
#undef local_170
#undef local_118
#undef local_109
#undef local_104
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_2b
#undef local_2a
#undef local_29
#undef local_28
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d63f4
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6328 (*(float *)GIMG(0x15d6328))
#define DAT_015d632c (*(float *)GIMG(0x15d632c))
#define DAT_015d63f4 (*(undefined4 *)GIMG(0x15d63f4))

// FUN_004956b0 @ 0x004956b0 (SporeApp(V2).c:70601) [ci_lift, frame, vcall_this]
void FUN_004956b0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x338);
  char cVar1;
  bool bVar2;
  int iVar3;
#define piStack_338 GHIDRA_FVAR(int *, 0x338)
#define piStack_334 GHIDRA_FVAR(int *, 0x334)
#define cStack_32d GHIDRA_FVAR(char, 0x32d)
#define iStack_32c GHIDRA_FVAR(int, 0x32c)
#define piStack_328 GHIDRA_FVAR(int *, 0x328)
#define pcStack_324 GHIDRA_FVAR(char *, 0x324)
#define pcStack_320 GHIDRA_FVAR(char *, 0x320)
#define ppuStack_31c GHIDRA_FVAR(undefined **, 0x31c)
#define acStack_318 GHIDRA_FARR(char, [20], 0x318)
#define pvStack_304 GHIDRA_FVAR(void *, 0x304)
#define uStack_300 GHIDRA_FVAR(undefined4, 0x300)
#define uStack_2fc GHIDRA_FVAR(undefined4, 0x2fc)
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define uStack_2f4 GHIDRA_FVAR(undefined4, 0x2f4)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define uStack_2e8 GHIDRA_FVAR(undefined4, 0x2e8)
#define uStack_2e4 GHIDRA_FVAR(undefined4, 0x2e4)
#define iStack_2e0 GHIDRA_FVAR(int, 0x2e0)
#define uStack_2dc GHIDRA_FVAR(undefined4, 0x2dc)
#define uStack_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define puStack_2d4 GHIDRA_FVAR(undefined4 *, 0x2d4)
#define piStack_2d0 GHIDRA_FVAR(int *, 0x2d0)
#define puStack_2cc GHIDRA_FVAR(undefined4 *, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define puStack_2c4 GHIDRA_FVAR(undefined4 *, 0x2c4)
#define pvStack_2c0 GHIDRA_FVAR(void *, 0x2c0)
#define local_2bc GHIDRA_FVAR(int *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(int *, 0x2b8)
#define local_2b4 GHIDRA_FVAR(int *, 0x2b4)
#define local_2b0 GHIDRA_FVAR(int, 0x2b0)
#define local_2ac GHIDRA_FVAR(int *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(int, 0x2a8)
#define local_2a4 GHIDRA_FVAR(int, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int *, 0x2a0)
#define local_29c GHIDRA_FVAR(void *, 0x29c)
#define local_295 GHIDRA_FVAR(char, 0x295)
#define local_294 GHIDRA_FVAR(int *, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(int *, 0x28c)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FVAR(int *, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int *, 0x27c)
#define local_278 GHIDRA_FARR(undefined4, [2], 0x278)
#define local_270 GHIDRA_FVAR(char *, 0x270)
#define local_269 GHIDRA_FVAR(char, 0x269)
#define local_268 GHIDRA_FVAR(int, 0x268)
#define local_264 GHIDRA_FVAR(int, 0x264)
#define local_260 GHIDRA_FVAR(void *, 0x260)
#define local_25c GHIDRA_FVAR(int, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(int, 0x254)
#define local_250 GHIDRA_FVAR(int, 0x250)
#define local_24c GHIDRA_FVAR(int *, 0x24c)
#define local_248 GHIDRA_FVAR(int *, 0x248)
#define local_234 GHIDRA_FVAR(int, 0x234)
#define local_230 GHIDRA_FVAR(float, 0x230)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f0 GHIDRA_FARR(undefined4, [4], 0x1f0)
#define local_1e0 GHIDRA_FVAR(int, 0x1e0)
#define local_1dc GHIDRA_FVAR(int, 0x1dc)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float *, 0x44)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  local_24 = *(void **)((int)param_1 + 0x28);
  if (local_24 != (void *)0x0) {
    local_1c = (int)local_24 + 4;
    local_20 = *(int *)((int)local_24 + 8) + 1;
    *(int *)((int)local_24 + 8) = *(int *)((int)local_24 + 8) + 1;
  }
  local_18 = local_24;
  local_14 = local_24;
  iVar3 = FUN_004ad450((int)local_24);
  local_28 = (void *)FUN_004b91c0(iVar3);
  FUN_004ad470(local_18,0);
  FUN_010869e0(local_28,0,1);
  local_34[0] = 0.0;
  local_34[1] = 0.0;
  local_34[2] = 0.2;
  local_44 = FUN_0041dc10(local_40,(float *)((int)param_1 + 0x48),local_34);
  local_50 = *local_44;
  local_4c = local_44[1];
  local_48 = local_44[2];
  FUN_00495fe0(local_1f0);
  local_200 = 0x34000000;
  local_1fc = 0x34000000;
  local_214 = local_50;
  local_218 = local_4c;
  local_21c = local_48;
  local_230 = local_50;
  local_22c = local_4c;
  local_228 = local_48;
  local_224 = 0;
  local_210 = local_50;
  local_20c = local_4c;
  local_208 = local_48;
  local_204 = 0;
  local_234 = *(int *)((int)param_1 + 0x18c);
  FUN_01082b90(local_28,(undefined4 *)(local_234 + 0x1c),&local_210,local_1f0,0);
  FUN_00540470(&local_24c);
  local_250 = local_1dc;
  local_254 = 0;
  do {
    if (local_250 <= local_254) {
      FUN_00453eb0((int *)&local_24c);
      FUN_004960d0(local_1f0);
      if (local_18 != (void *)0x0) {
        FUN_00453540((undefined4 *)((int)local_18 + 4));
      }
      return;
    }
    local_258 = local_254 * 0x30 + local_1e0;
    local_25c = *(int *)(local_258 + 0x28);
    local_260 = (void *)(local_25c + *(int *)(local_25c + 0x10));
    for (local_264 = 0; local_268 = *(int *)((int)local_260 + 0x50), local_264 < local_268;
        local_264 = local_264 + 1) {
      if (*(int *)(local_264 * 0x10 + *(int *)((int)local_260 + 0x4c)) == 0) {
        local_269 = '\x01';
        goto LAB_00495a59;
      }
    }
    local_269 = '\0';
LAB_00495a59: ;
    local_270 = &local_269;
    if (local_269 != '\0') {
      local_27c = FUN_00496140(local_260,local_278,0);
      local_280 = (int *)*local_27c;
      cVar1 = FUN_0044c030((int)local_280);
      if (cVar1 != '\0') {
        local_284 = local_248;
        local_288 = local_24c;
        for (local_28c = local_24c;
            (local_28c != local_248 && (local_290 = (int *)*local_28c, local_290 != local_280));
            local_28c = local_28c + 1) {
        }
        local_294 = local_248;
        if (local_28c == local_248) {
          local_295 = '\0';
          local_29c = local_18;
          cVar1 = FUN_004adc40((int)local_18);
          if (cVar1 != '\0') {
            local_2a0 = *(int **)((int)param_1 + 0x3e0);
            if (local_2a0 == local_280) {
              local_295 = '\x01';
            }
            else {
              bVar2 = FUN_00526430(param_2);
              if (!bVar2) {
                local_2a4 = 0;
                local_2a8 = param_2[1] - *param_2 >> 2;
                for (; local_2a4 < local_2a8; local_2a4 = local_2a4 + 1) {
                  local_2ac = (int *)(*param_2 + local_2a4 * 4);
                  local_2b0 = *local_2ac;
                  local_2b4 = *(int **)(local_2b0 + 0x3e0);
                  if (local_2b4 == local_280) {
                    local_295 = '\x01';
                  }
                }
              }
            }
          }
          if (local_295 == '\0') {
            local_2b8 = local_280;
            local_2bc = local_280;
            if (local_280 != (int *)0x0) {
              (**(code **)(*local_280 + 4))((void *)(local_280));
            }
            FUN_004541f0(&local_24c,(int *)&local_2bc);
            if (local_2bc != (int *)0x0) {
              (**(code **)(*local_2bc + 8))((void *)(local_2bc));
            }
            pvStack_2c0 = (void *)local_280[0xcf];
            if (pvStack_2c0 != param_1) {
              puStack_2c4 = (undefined4 *)param_2[1];
              puStack_2c8 = (undefined4 *)*param_2;
              for (puStack_2cc = puStack_2c8;
                  (puStack_2cc != puStack_2c4 &&
                  (piStack_2d0 = (int *)*puStack_2cc, piStack_2d0 != local_280));
                  puStack_2cc = puStack_2cc + 1) {
              }
              puStack_2d4 = (undefined4 *)param_2[1];
              if (puStack_2cc == puStack_2d4) {
                FUN_004ad4e0((int)local_18);
                uStack_2d8 = FUN_00451e90((int)param_1);
                uStack_2dc = FUN_00451e90((int)local_280);
                FUN_00451e50(param_1,uStack_2dc);
                iStack_2e0 = *(int *)((int)param_1 + 0x18c);
                FUN_01084fa0(local_28,iStack_2e0,0,1);
                uStack_300 = *(undefined4 *)((int)param_1 + 0x48);
                uStack_2fc = *(undefined4 *)((int)param_1 + 0x4c);
                fStack_2f8 = *(float *)((int)param_1 + 0x50) - 0.2;
                uStack_2f4 = 0;
                pvStack_304 = *(void **)((int)param_1 + 0x18c);
                fStack_2ec = fStack_2f8;
                uStack_2e8 = uStack_2fc;
                uStack_2e4 = uStack_300;
                FUN_01087820(pvStack_304,&uStack_300);
                pcStack_320 = acStack_318;
                ppuStack_31c = &PTR_FUN_013ef554;
                pcStack_324 = acStack_318;
                acStack_318[0] = '\0';
                piStack_328 = *(int **)((int)local_28 + 0x78);
                iStack_32c = *(int *)((int)param_1 + 0x18c);
                hkWorld_getPenetrations(local_28,(int *)(iStack_32c + 0x1c),piStack_328,(int)&ppuStack_31c);
                FUN_00448e90(param_1,(float *)((int)param_1 + 0x48),'\x01');
                cStack_32d = acStack_318[0];
                if (acStack_318[0] == '\0') {
                  piStack_334 = local_280;
                  piStack_338 = local_280;
                  if (local_280 != (int *)0x0) {
                    (**(code **)(*local_280 + 4))((void *)(local_280));
                  }
                  FUN_004541f0(param_2,(int *)&piStack_338);
                  if (piStack_338 != (int *)0x0) {
                    (**(code **)(*piStack_338 + 8))((void *)(piStack_338));
                  }
                  FUN_0048c790((int)local_280,param_2,'\0');
                  FUN_004956b0(local_280,param_2);
                }
                ppuStack_31c = &PTR_FUN_013ef534;
              }
            }
          }
        }
      }
    }
    local_254 = local_254 + 1;
  } while( true );
}
#undef piStack_338
#undef piStack_334
#undef cStack_32d
#undef iStack_32c
#undef piStack_328
#undef pcStack_324
#undef pcStack_320
#undef ppuStack_31c
#undef acStack_318
#undef pvStack_304
#undef uStack_300
#undef uStack_2fc
#undef fStack_2f8
#undef uStack_2f4
#undef fStack_2ec
#undef uStack_2e8
#undef uStack_2e4
#undef iStack_2e0
#undef uStack_2dc
#undef uStack_2d8
#undef puStack_2d4
#undef piStack_2d0
#undef puStack_2cc
#undef puStack_2c8
#undef puStack_2c4
#undef pvStack_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_295
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_270
#undef local_269
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f0
#undef local_1e0
#undef local_1dc
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00495f90 @ 0x00495f90 (SporeApp(V2).c:70860) [vcall_this]
undefined4 * FUN_00495f90(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef554;
  *(undefined ***)this = &PTR_FUN_013ef534;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,8,0x1c);
  }
  return this;
}

// FUN_00495fe0 @ 0x00495fe0 (SporeApp(V2).c:70873)
undefined4 * FUN_00495fe0(undefined4 *param_1)
{
  int local_c;
  
  *param_1 = &PTR_FUN_013ef534;
  param_1[1] = 0x7f7fffee;
  *param_1 = &PTR_FUN_013ef55c;
  param_1[4] = param_1 + 8;
  param_1[5] = 0;
  param_1[6] = 0x80000008;
  local_c = 8;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  param_1[5] = 0;
  param_1[1] = 0x7f7fffee;
  return param_1;
}

// FUN_00496090 @ 0x00496090 (SporeApp(V2).c:70895) [vcall_this]
undefined4 * FUN_00496090(void *this, uint param_1)
{
  FUN_004960d0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,8,0x1c);
  }
  return this;
}

// FUN_004960d0 @ 0x004960d0 (SporeApp(V2).c:70907)
void FUN_004960d0(undefined4 *param_1)
{
  uint uVar1;
  LPVOID this;
  
  *param_1 = &PTR_FUN_013ef55c;
  if ((param_1[6] & 0x80000000) == 0) {
    uVar1 = param_1[6];
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[4],(uVar1 & 0x3fffffff) * 0x30,0x14);
  }
  *param_1 = &PTR_FUN_013ef534;
  return;
}

// FUN_00496140 @ 0x00496140 (SporeApp(V2).c:70925)
undefined4 * FUN_00496140(void *this, undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  int local_10;
  
  local_10 = 0;
  while( true ) {
    if (*(int *)((int)this + 0x50) <= local_10) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
    if (*(int *)(local_10 * 0x10 + *(int *)((int)this + 0x4c)) == param_2) break;
    local_10 = local_10 + 1;
  }
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x4c) + 0xc + local_10 * 0x10);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x4c) + 8 + local_10 * 0x10);
  param_1[1] = uVar1;
  return param_1;
}

// FUN_004961d0 @ 0x004961d0 (SporeApp(V2).c:70949) [ci_lift, unknown_ret]
undefined4 FUN_004961d0_ghidra(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_c;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
    puVar5 = (undefined4 *)(param_1 + 0x60);
    puVar6 = (undefined4 *)(param_1 + 0x84);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(param_1 + 0xa8);
    puVar6 = (undefined4 *)(param_1 + 0xcc);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(param_1 + 0xf0);
    puVar6 = (undefined4 *)(param_1 + 0x114);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  local_c = 0;
  iVar3 = param_2[1];
  iVar1 = *param_2;
  for (; local_c < iVar3 - iVar1 >> 2; local_c = local_c + 1) {
    iVar2 = *(int *)(*param_2 + local_c * 4);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x48);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x50);
    puVar5 = (undefined4 *)(iVar2 + 0x60);
    puVar6 = (undefined4 *)(iVar2 + 0x84);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(iVar2 + 0xa8);
    puVar6 = (undefined4 *)(iVar2 + 0xcc);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(iVar2 + 0xf0);
    puVar6 = (undefined4 *)(iVar2 + 0x114);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00496300 @ 0x00496300 (SporeApp(V2).c:71021) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00496300_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0x00000018;
  undefined4 stack0x00000024;
  float *pfVar1;
  void *pvVar2;
  float in_stack_0000002c;
  char in_stack_00000030;
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(undefined1, [24], 0x78)
#define local_60 GHIDRA_FARR(undefined1, [24], 0x60)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_0041db10(local_48,(float *)((int)param_1 + 0x48),(float *)&stack0x00000024);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  local_11 = 0;
  local_18 = param_2[1] - *param_2 >> 2;
  if (in_stack_00000030 != '\0') {
    local_1c = param_1;
    pvVar2 = FUN_0044ae00(param_1,local_60,0,'\0','\0');
    local_20 = in_stack_0000002c + local_8 + *(float *)((int)pvVar2 + 8);
    for (local_24 = 0; local_24 < local_18; local_24 = local_24 + 1) {
      pvVar2 = FUN_0044ae00(*(void **)(*param_2 + local_24 * 4),local_78,1,'\0','\0');
      local_28 = *(float *)((int)pvVar2 + 8);
      if (*(float *)(*(int *)(*param_2 + local_24 * 4) + 0x50) + local_8 + local_28 < local_20) {
        local_20 = *(float *)(*(int *)(*param_2 + local_24 * 4) + 0x50) + local_8 + local_28;
        local_1c = *(void **)(*param_2 + local_24 * 4);
      }
    }
    if (local_20 < -0.0001) {
      local_7c = -1.0;
      pfVar1 = FUN_0041dca0(local_88,(float *)&stack0x00000018,&local_7c);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
      local_38 = -local_20 / local_2c;
      pfVar1 = FUN_0041dca0(local_94,&local_34,&local_38);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
      pfVar1 = FUN_0041dc10(local_a0,&local_10,&local_34);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      local_11 = 1;
    }
  }
  pfVar1 = FUN_0041dc10(local_b8,(float *)&stack0x00000024,&local_10);
  local_ac = *pfVar1;
  local_a8 = pfVar1[1];
  local_a4 = pfVar1[2];
  FUN_00448e90(param_1,&local_ac,'\x01');
  for (local_3c = 0; local_3c < local_18; local_3c = local_3c + 1) {
    pfVar1 = FUN_0041dc10(local_d0,(float *)(*(int *)(*param_2 + local_3c * 4) + 0x48),&local_10);
    local_c4 = *pfVar1;
    local_c0 = pfVar1[1];
    local_bc = pfVar1[2];
    FUN_00448e90(*(void **)(*param_2 + local_3c * 4),&local_c4,'\x01');
  }
  return CONCAT31((int3)((uint)local_3c >> 8),local_11);
}
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_88
#undef local_7c
#undef local_78
#undef local_60
#undef local_48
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
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// EA_Audio_Eapd_class_createdescription @ 0x00496760 (SporeApp(V2).c:71114) [ci_lift, frame]
float10 FUN_00496760_ghidra(void *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0xd0);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a1 GHIDRA_FVAR(undefined1, 0xa1)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 != (void *)0x0) {
    local_a0 = *(uint *)((int)param_1 + 0xdc8);
    local_a1 = (local_a0 & 0x800) != 0;
    if ((bool)local_a1) {
      local_b8 = *(float *)((int)param_1 + 0x1d8);
      local_a8 = local_b8;
      pfVar1 = FUN_0041dca0(local_b4,(float *)((int)param_1 + 0x3f4),&local_a8);
      FUN_004098a0(local_54,pfVar1);
      fVar4 = FUN_0040ae50();
      local_44 = (float)fVar4;
      local_c0[0] = *(float *)((int)param_1 + 0x1d8);
      pfVar1 = FUN_0041dca0(local_cc,(float *)((int)param_1 + 0x400),local_c0);
      FUN_004098a0(local_34,pfVar1);
      fVar4 = FUN_0040ae50();
      local_1c = (float)fVar4;
      local_14 = (param_2 - local_44) / (local_1c - local_44);
      if (local_14 < 0.0) {
        local_14 = 0.0;
      }
      local_18 = (local_1c - local_44) * local_14 + local_44;
      pfVar1 = FUN_0043e080(param_1,local_64);
      FUN_00436ce0(local_28,pfVar1);
      pfVar3 = (float *)((int)param_1 + 0x48);
      pfVar1 = FUN_0041dca0(local_70,local_28,&local_18);
      pfVar1 = FUN_0041dc10(local_7c,pfVar1,pfVar3);
      local_40 = *pfVar1;
      local_3c = pfVar1[1];
      local_38 = pfVar1[2];
      pfVar3 = (float *)((int)param_1 + 0x48);
      pfVar1 = FUN_0043e080(param_1,local_88);
      pfVar1 = FUN_0041dc10(local_94,pfVar1,pfVar3);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      iVar2 = FUN_0043c1a0(param_1);
      local_58 = *(float *)(iVar2 + 0x180);
      local_48 = local_14;
      if ((*(uint *)((int)param_1 + 0xdc8) & 0x400) == 0) {
        local_48 = local_14;
        if (local_14 <= 0.0) {
          local_48 = 0.0;
        }
        if (1.0 <= local_48) {
          local_48 = 1.0;
        }
      }
      if (local_48 != local_58) {
        cVar7 = '\x01';
        uVar6 = 0;
        fVar5 = local_48;
        iVar2 = FUN_0043c1a0(param_1);
        FUN_0043c450(param_1,iVar2,fVar5,uVar6,cVar7);
        FUN_004a02b0((int)param_1);
        if (param_3 != '\0') {
          FUN_00449ce0(param_1);
        }
      }
      return (float10)local_18;
    }
  }
  return (float10)-1.0;
}
#undef local_cc
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_a8
#undef local_a1
#undef local_a0
#undef local_94
#undef local_88
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00496b60 @ 0x00496b60 (SporeApp(V2).c:71217) [frame]
void FUN_00496b60(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
#define local_64 GHIDRA_FARR(int, [23], 0x64)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_0047e6c0(param_1);
  FUN_00488850(local_64);
  FUN_004891a0(local_64,local_8,'\0','\0');
  FUN_0048b370(local_64,local_8,param_2);
  FUN_00488980(local_64);
  FUN_00488900(local_64);
  return;
}
#undef local_64
#undef local_8

// FUN_00496bb0 @ 0x00496bb0 (SporeApp(V2).c:71234) [ci_lift, frame, vcall_this]
int FUN_00496bb0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  int iVar1;
  float *pfVar2;
  float10 fVar3;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_004aa030((int *)(param_1 + 100));
  local_c = 0;
  if (local_8 != (int *)0x0) {
    local_c = FUN_0047e6c0((int)local_8);
  }
  if ((((local_8 != (int *)0x0) && (iVar1 = (**(code **)(*local_8 + 0x10))((void *)(local_8)), iVar1 == 0x50e8e23))
      && (local_c != 0)) &&
     (((*(int *)(local_c + 0x3e0) != 0 &&
       (local_10 = FUN_0047e680(*(int *)(*(int *)(local_c + 0x3e0) + 0x3ec)), local_10 != 0)) &&
      (param_1 != 0)))) {
    pfVar2 = FUN_0041db10(local_30,(float *)(local_10 + 0xc),(float *)(param_1 + 0xc));
    local_24 = *pfVar2;
    local_20 = pfVar2[1];
    local_1c = pfVar2[2];
    fVar3 = FUN_0040ae50();
    local_14 = (float)fVar3;
    if (local_14 < 0.01) {
      local_18 = param_2;
      if (0.0 <= param_2) {
        local_4c = 1.0;
      }
      else {
        local_4c = -1.0;
      }
      iVar1 = FUN_0044f220(local_c);
      if (local_4c != (float)iVar1) {
        local_c = *(int *)(local_c + 0x3e0);
      }
    }
  }
  return local_c;
}
#undef local_4c
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004973f0 @ 0x004973f0 (SporeApp(V2).c:71463) [ci_lift, frame]
undefined1 FUN_004973f0_ghidra(void *param_1, undefined4 *param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0xa0);
  char param_4 = (char)param_4_;
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define auStack_9c GHIDRA_FARR(undefined1, [32], 0x9c)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_2c GHIDRA_FARR(undefined4, [9], 0x2c)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 != (void *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)((int)param_1 + 0xf0);
      puVar5 = local_2c;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      puVar4 = local_2c;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    local_5 = 0;
    FUN_0041cb40(auStack_9c,local_2c);
    bVar1 = FUN_0043bd80(param_1);
    if (bVar1) {
      if ((*(uint *)((int)param_1 + 0xdc8) & 1) == 0) {
        local_5 = 1;
      }
      else {
        uStack_7c = 0x4974b4;
        cVar2 = FUN_004a7e60((uint)param_1);
        if ((cVar2 != '\0') || (param_4 != '\0')) {
          local_5 = 1;
        }
      }
    }
  }
  return local_5;
}
#undef auStack_9c
#undef uStack_7c
#undef local_2c
#undef local_5

// FUN_00497f20 @ 0x00497f20 (SporeApp(V2).c:71803) [ci_lift, frame, regvars, stackref]
uint FUN_00497f20_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000004;
  float *pfVar1;
  undefined4 uVar2;
  uint uVar3;
  float10 fVar4;
  void *in_stack_00000010;
  float in_stack_00000014;
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ByteFixedBuf_Identity(local_c);
  local_28 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &DAT_01667bad;
  for (local_44 = -1.0; local_44 <= 1.0; local_44 = local_44 + in_stack_00000014) {
    for (local_48 = -1.0; local_48 <= 1.0; local_48 = local_48 + in_stack_00000014) {
      for (local_4c = -1.0; local_4c <= 1.0; local_4c = local_4c + in_stack_00000014) {
        if ((((local_44 != 0.0) || (local_48 != 0.0)) || (local_4c != 0.0)) &&
           (((local_44 != 1.0 || (local_48 != 1.0)) || (local_4c != 1.0)))) {
          local_68 = local_44;
          local_64 = local_48;
          local_60 = local_4c;
          pfVar1 = FUN_00436ce0(local_74,&local_68);
          FUN_004739d0(&local_18,pfVar1);
        }
      }
    }
  }
  local_3c = 0.1;
  fVar4 = FUN_0040ae50();
  local_40 = (float)fVar4;
  FUN_00436ce0(local_38,(float *)&stack0x00000004);
  local_2c = 10.0;
  local_54 = 0;
  local_50 = (int)(local_14 - local_18) / 0xc;
  while( true ) {
    if (local_50 <= local_54) {
      FUN_00530670((int *)&local_28);
      uVar3 = FUN_00540520(&local_18);
      return uVar3 & 0xffffff00;
    }
    pfVar1 = FUN_0041db10(local_8c,local_38,(float *)(local_54 * 0xc + local_18));
    local_80 = *pfVar1;
    local_7c = pfVar1[1];
    local_78 = pfVar1[2];
    fVar4 = FUN_0040ae50();
    local_58 = (float)fVar4;
    if (local_58 < local_3c) break;
    if (local_58 < local_2c) {
      local_2c = local_58;
    }
    local_54 = local_54 + 1;
  }
  pfVar1 = FUN_0041dca0(local_98,(float *)(local_54 * 0xc + local_18),&local_40);
  FUN_004098a0(in_stack_00000010,pfVar1);
  FUN_00530670((int *)&local_28);
  uVar2 = FUN_00540520(&local_18);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_98
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00498230 @ 0x00498230 (SporeApp(V2).c:71894)
void FUN_00498230(void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  FUN_00435a10(param_1,0xf,param_2);
  iVar1 = *(int *)((int)param_1 + 0x344);
  iVar2 = *(int *)((int)param_1 + 0x340);
  for (local_10 = 0; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
    FUN_00498230(*(void **)(*(int *)((int)param_1 + 0x340) + local_10 * 4),param_2);
  }
  return;
}

// FUN_004982b0 @ 0x004982b0 (SporeApp(V2).c:71912) [ci_lift, frame, regvars, stackref]
char FUN_004982b0_ghidra(void *param_1, int param_2_, double param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x138);
  char param_2 = (char)param_2_;
  float param_3 = (float)param_3_;
  byte param_4 = (byte)param_4_;
  undefined4 stack0xfffffec8;
  undefined4 uVar1;
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_5c GHIDRA_FARR(float, [9], 0x5c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = *(float *)((int)param_1 + 0x48);
  local_c = *(undefined4 *)((int)param_1 + 0x4c);
  local_8 = *(undefined4 *)((int)param_1 + 0x50);
  FUN_0041cb40(local_5c,(undefined4 *)((int)param_1 + 0xa8));
  FUN_0041cb40(local_38,(undefined4 *)((int)param_1 + 0xf0));
  uStack_134 = 0x498334;
  uVar1 = FUN_00498470(param_1,&local_10,local_5c,local_38,param_2,param_3,param_4,'\x01');
  local_11 = (char)uVar1;
  if (local_11 != '\0') {
    FUN_0041cb40(&uStack_134,local_38);
    FUN_0043ffa0();
    FUN_0041cb40(&stack0xfffffec8,local_5c);
    FUN_0049fbd0(param_1);
  }
  return local_11;
}
#undef uStack_134
#undef local_5c
#undef local_38
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_004983d0 @ 0x004983d0 (SporeApp(V2).c:71945)
void FUN_004983d0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(uint *)(param_1 + 0xdc8) & 0x8000) == 0) {
    if (param_2 != '\0') {
      uVar4 = 0;
      iVar3 = 0;
      uVar2 = 0x3f1bf56;
      pvVar1 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar1,uVar2,iVar3,param_1,uVar4);
    }
  }
  else if (param_2 == '\0') {
    uVar4 = 0;
    iVar3 = 0;
    uVar2 = 0x3f1bf55;
    pvVar1 = (void *)FUN_00401050();
    FUN_0045ae40(pvVar1,uVar2,iVar3,param_1,uVar4);
  }
  return;
}

// FUN_004986d0 @ 0x004986d0 (SporeApp(V2).c:72092) [regvars]
uint FUN_004986d0(uint param_1)
{
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar1;
  undefined1 local_31;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0) {
      local_31 = '\0';
      uVar1 = param_1;
    }
    else {
      local_31 = FUN_004adc40(*(int *)(param_1 + 0x28));
      uVar1 = CONCAT31(extraout_var,local_31);
    }
    if (local_31 == '\0') {
      uVar1 = uVar1 & 0xffffff00;
    }
    else if (((*(uint *)(param_1 + 0xdc8) & 0x8000) == 0) || (*(int *)(param_1 + 0x33c) != 0)) {
      uVar1 = FUN_004986d0(*(uint *)(param_1 + 0x33c));
    }
    else if (((*(uint *)(param_1 + 0xdc8) & 1) == 0) &&
            ((*(uint *)(param_1 + 0xdc8) & 0x80000000) == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

// FUN_00498850 @ 0x00498850 (SporeApp(V2).c:72133) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00498850_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x118);
  undefined4 stack0xfffffe28;
  int *piVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 in_stack_fffffe28;
  undefined4 in_stack_fffffe2c;
  undefined4 in_stack_fffffe30;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  byte bVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
#define local_111 GHIDRA_FVAR(undefined1, 0x111)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_6d GHIDRA_FVAR(char, 0x6d)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FARR(undefined4, [3], 0x38)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  piVar1 = (int *)FUN_0067dd10();
  puVar14 = (undefined4 *)0x0;
  puVar13 = (undefined4 *)0x0;
  puVar11 = local_38;
  pfVar3 = &local_1c;
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(this,pfVar3,puVar11,puVar13,puVar14);
  local_28 = local_1c;
  local_24 = local_18;
  local_20 = local_14;
  pfVar3 = local_b0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x24))((void *)(param_1));
  pfVar3 = FUN_0041db10(local_bc,pfVar2,pfVar3);
  local_a4 = *pfVar3;
  local_a0 = pfVar3[1];
  local_9c = pfVar3[2];
  pfVar3 = FUN_00436ce0(local_c8,&local_a4);
  fVar8 = *pfVar3;
  fVar9 = pfVar3[1];
  fVar10 = pfVar3[2];
  local_40 = 0;
  local_10 = fVar8;
  local_c = fVar9;
  local_8 = fVar10;
  if (param_2 != (int *)0x0) {
    local_74 = 1;
    local_41 = '\0';
    bVar12 = 1;
    pfVar3 = &local_60;
    puVar11 = &local_84;
    pfVar2 = &local_50;
    FUN_004098a0(&stack0xfffffe28,&local_28);
    uVar4 = FUN_004c4a30(param_2,local_74,in_stack_fffffe28,in_stack_fffffe2c,in_stack_fffffe30,
                         fVar8,fVar9,fVar10,pfVar2,puVar11,pfVar3,bVar12);
    local_6d = (char)uVar4;
    uVar4 = FUN_004c4a30(param_2,2,local_28,local_24,local_20,local_10,local_c,local_8,&local_6c,
                         &local_5c,&local_78,1);
    if ((char)uVar4 != '\0') {
      if ((local_6d == '\0') || (local_78 < local_60)) {
        local_50 = local_6c;
        local_4c = local_68;
        local_48 = local_64;
        local_84 = local_5c;
        local_80 = local_58;
        local_7c = local_54;
        local_41 = '\x01';
      }
      local_6d = '\x01';
    }
    if (local_6d != '\0') {
      if (local_41 == '\0') {
        local_40 = FUN_004c4d30(param_2,local_74,local_50,local_4c,local_48);
      }
      else {
        local_40 = FUN_004c4d30(param_2,2,local_50,local_4c,local_48);
      }
      iVar5 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
      if (iVar5 == 0x50e8e23) {
        iVar5 = FUN_0047e680((int)param_1);
        pfVar3 = FUN_0041db10(local_f8,&local_1c,(float *)(iVar5 + 0xc));
        local_ec = *pfVar3;
        local_e8 = pfVar3[1];
        local_e4 = pfVar3[2];
        fVar6 = FUN_0040ae50();
        iVar5 = FUN_0047e6c0((int)param_1);
        fVar7 = FUN_0043f3a0(iVar5);
        local_88 = (float)((float10)(float)fVar6 - fVar7);
        pfVar3 = FUN_0041db10(local_110,&local_50,&local_1c);
        local_104 = *pfVar3;
        local_100 = pfVar3[1];
        local_fc = pfVar3[2];
        fVar6 = FUN_0040ae50();
        local_8c = (float)fVar6;
        if (local_88 < local_8c) {
          local_40 = 0;
        }
      }
    }
  }
  local_2a = '\0';
  local_29 = '\0';
  iVar5 = FUN_0047e6c0((int)param_1);
  local_39 = local_40 == iVar5;
  if (((!(bool)local_39) && (iVar5 = FUN_0047e6c0((int)param_1), *(int *)(iVar5 + 0x33c) != 0)) &&
     (iVar5 = FUN_0047e6c0((int)param_1), (*(uint *)(*(int *)(iVar5 + 0x33c) + 0xdc8) & 0x80) == 0))
  {
    iVar5 = FUN_0047e6c0((int)param_1);
    if (*(int *)(iVar5 + 0x33c) == local_40) {
      local_2a = '\x01';
    }
    else {
      iVar5 = FUN_0047e6c0((int)param_1);
      local_90 = (int *)(*(int *)(iVar5 + 0x33c) + 0x340);
      local_98 = 0;
      local_94 = *(int *)(*(int *)(iVar5 + 0x33c) + 0x344) - *local_90 >> 2;
      for (; local_98 < local_94; local_98 = local_98 + 1) {
        if (*(int *)(*local_90 + local_98 * 4) == local_40) {
          local_29 = '\x01';
          break;
        }
      }
    }
  }
  if (local_40 == 0) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    local_111 = 0;
  }
  else if (((local_39 == '\0') && (local_2a == '\0')) && (local_29 == '\0')) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    local_111 = 1;
  }
  else {
    local_111 = 0;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  return local_111;
}
#undef local_111
#undef local_110
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6d
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_41
#undef local_40
#undef local_39
#undef local_38
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00499b40 @ 0x00499b40 (SporeApp(V2).c:72655) [ci_lift, frame, regvars, stackref]
void * FUN_00499b40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x128);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0x00000020;
  undefined4 stack0x0000002c;
  float *pfVar1;
  float10 fVar2;
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(float, [3], 0xec)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FARR(float, [3], 0xd4)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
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
  
  pfVar1 = FUN_0041db10(local_44,(float *)&stack0x00000014,(float *)&stack0x00000020);
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_10 = (float)fVar2;
  pfVar1 = FUN_0041db10(local_5c,(float *)&stack0x00000008,(float *)&stack0x00000020);
  local_50 = *pfVar1;
  local_4c = pfVar1[1];
  local_48 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_8 = (float)fVar2;
  pfVar1 = FUN_0041db10(local_74,(float *)&stack0x00000014,(float *)&stack0x00000008);
  local_68 = *pfVar1;
  local_64 = pfVar1[1];
  local_60 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_c = (float)fVar2;
  if (((0.0 < local_10) && (0.0 < local_8)) && (0.0 < local_c)) {
    pfVar1 = FUN_0041db10(local_8c,(float *)&stack0x00000020,(float *)&stack0x0000002c);
    local_80 = *pfVar1;
    local_7c = pfVar1[1];
    local_78 = pfVar1[2];
    pfVar1 = FUN_0041db10(local_a4,(float *)&stack0x00000014,(float *)&stack0x00000020);
    local_98 = *pfVar1;
    local_94 = pfVar1[1];
    local_90 = pfVar1[2];
    FUN_0044e460(local_b0,&local_98,&local_80);
    fVar2 = FUN_0040ae50();
    local_2c = (float)(fVar2 / (float10)local_10);
    pfVar1 = FUN_0041db10(local_c8,(float *)&stack0x00000020,(float *)&stack0x0000002c);
    FUN_004098a0(local_bc,pfVar1);
    pfVar1 = FUN_0041db10(local_e0,(float *)&stack0x00000008,(float *)&stack0x00000020);
    FUN_004098a0(local_d4,pfVar1);
    FUN_0044e460(local_ec,local_d4,local_bc);
    fVar2 = FUN_0040ae50();
    local_14 = (float)(fVar2 / (float10)local_8);
    pfVar1 = FUN_0041db10(local_104,(float *)&stack0x00000008,(float *)&stack0x0000002c);
    FUN_004098a0(local_f8,pfVar1);
    pfVar1 = FUN_0041db10(local_11c,(float *)&stack0x00000014,(float *)&stack0x00000008);
    FUN_004098a0(local_110,pfVar1);
    FUN_0044e460(local_128,local_110,local_f8);
    fVar2 = FUN_0040ae50();
    local_20 = (float)(fVar2 / (float10)local_c);
    local_18 = local_8 * local_14 * 0.5;
    local_28 = local_10 * local_2c * 0.5;
    local_24 = local_c * local_20 * 0.5;
    local_1c = local_18 + local_28 + local_24;
    if (0.0 < local_1c) {
      FUN_00436ca0(param_1,local_28 / local_1c,local_18 / local_1c,local_24 / local_1c);
      return param_1;
    }
  }
  FUN_00436ca0(param_1,0x3ea8f5c3,0x3ea8f5c3,0x3ea8f5c3);
  return param_1;
}
#undef local_128
#undef local_11c
#undef local_110
#undef local_104
#undef local_f8
#undef local_ec
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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

// FUN_00499f10 @ 0x00499f10 (SporeApp(V2).c:72761) [ci_lift, frame, regvars, stackref]
void * FUN_00499f10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0x00000020;
  float *pfVar1;
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  pfVar1 = FUN_0041db10(local_34,(float *)&stack0x00000014,(float *)&stack0x00000008);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_4c,(float *)&stack0x00000020,(float *)&stack0x00000008);
  local_40 = *pfVar1;
  local_3c = pfVar1[1];
  local_38 = pfVar1[2];
  pfVar1 = FUN_0044e460(local_58,&local_40,&local_28);
  FUN_00436ce0(local_1c,pfVar1);
  pfVar1 = FUN_0041db10(local_70,(float *)&stack0x00000014,(float *)&stack0x00000008);
  local_64 = *pfVar1;
  local_60 = pfVar1[1];
  local_5c = pfVar1[2];
  FUN_00436ce0(local_10,&local_64);
  FUN_004a89e0(param_1,(uint *)local_1c,local_10);
  return param_1;
}
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10

// FUN_0049a030 @ 0x0049a030 (SporeApp(V2).c:72802) [ci_lift, frame, regvars, stackref]
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
bool FUN_0049a030_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000004;
  undefined4 stack0x00000010;
  bool bVar1;
  float *pfVar2;
  float *in_stack_0000001c;
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [4], 0x14)
  
  FUN_0044e510(local_14,(float *)&DAT_015d64d8,(float *)&DAT_015d6324);
  bVar1 = FUN_0044e640((float *)&stack0x00000004,(float *)&stack0x00000010,local_14,&local_18);
  if (bVar1) {
    pfVar2 = FUN_0041de40(local_24,&local_18,(float *)&stack0x00000010);
    pfVar2 = FUN_0041dc10(local_30,(float *)&stack0x00000004,pfVar2);
    *in_stack_0000001c = *pfVar2;
    in_stack_0000001c[1] = pfVar2[1];
    in_stack_0000001c[2] = pfVar2[2];
  }
  return bVar1;
}
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049a0c0 @ 0x0049a0c0 (SporeApp(V2).c:72827) [frame]
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6328 (*(undefined4 *)GIMG(0x15d6328))
#define DAT_015d632c (*(undefined4 *)GIMG(0x15d632c))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
float * FUN_0049a0c0(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  uint uVar1;
  float *pfVar2;
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(uint, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [5], 0x3c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
    *param_1 = DAT_015d64d8;
    param_1[1] = DAT_015d64dc;
    param_1[2] = DAT_015d64e0;
  }
  else {
    SP_cSPEditorModel_GetNearestBlockPointToPoint(*(void **)(param_2 + 0x28),local_10,*(undefined4 *)(param_2 + 0x48),
                 *(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50),param_2,0,0,
                 DAT_015d6324,DAT_015d6328,DAT_015d632c);
    local_3c[0] = -1.0;
    local_3c[1] = -1.0;
    local_3c[2] = -1.0;
    uVar1 = FUN_004232c0(local_10,local_3c);
    if ((uVar1 & 0xff) == 0) {
      pfVar2 = FUN_0041db10(local_54,local_10,(float *)(param_2 + 0x48));
      local_28 = *pfVar2;
      local_24 = pfVar2[1];
      local_20 = pfVar2[2];
      FUN_00436ce0(param_1,&local_28);
    }
    else {
      pfVar2 = (float *)FUN_00422020(local_48,(uint *)(param_2 + 0x48));
      local_1c = *pfVar2;
      local_18 = pfVar2[1];
      local_14 = pfVar2[2];
      FUN_00436ce0(param_1,&local_1c);
    }
  }
  return param_1;
}
#undef local_54
#undef local_48
#undef local_3c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6328 (*(float *)GIMG(0x15d6328))
#define DAT_015d632c (*(float *)GIMG(0x15d632c))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049a2a0 @ 0x0049a2a0 (SporeApp(V2).c:72882) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d64d8
#define DAT_015d6370 (*(undefined4 *)GIMG(0x15d6370))
#define DAT_015d6374 (*(undefined4 *)GIMG(0x15d6374))
#define DAT_015d6378 (*(undefined4 *)GIMG(0x15d6378))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
char FUN_0049a2a0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x3f8);
  extern uint LAB_0049ac41();
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  undefined4 stack0xfffffba0;
  undefined4 stack0xfffffbac;
  undefined4 stack0xfffffbb0;
  undefined4 stack0xfffffbb8;
  undefined4 stack0xfffffbbc;
  undefined4 stack0xfffffbc8;
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float10 fVar9;
  int *in_stack_00000024;
  float *in_stack_00000028;
  float *in_stack_0000002c;
  char in_stack_00000034;
  float in_stack_fffffba0;
  undefined4 *puVar10;
  float in_stack_fffffbb0;
  undefined4 uVar11;
  undefined4 in_stack_fffffbbc;
  undefined4 in_stack_fffffbc0;
  undefined4 in_stack_fffffbc4;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  undefined1 *puVar18;
  uint uVar19;
#define local_3f4 GHIDRA_FVAR(uint, 0x3f4)
#define local_3e4 GHIDRA_FVAR(uint, 0x3e4)
#define local_3c8 GHIDRA_FVAR(uint, 0x3c8)
#define local_3b8 GHIDRA_FVAR(uint, 0x3b8)
#define local_380 GHIDRA_FARR(undefined1, [12], 0x380)
#define local_374 GHIDRA_FVAR(undefined1 *, 0x374)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(int, 0x368)
#define local_364 GHIDRA_FVAR(undefined1 *, 0x364)
#define local_360 GHIDRA_FVAR(undefined1 *, 0x360)
#define local_35c GHIDRA_FVAR(undefined1 *, 0x35c)
#define local_358 GHIDRA_FVAR(int, 0x358)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_350 GHIDRA_FVAR(int, 0x350)
#define local_349 GHIDRA_FVAR(undefined1, 0x349)
#define local_348 GHIDRA_FVAR(uint, 0x348)
#define local_330 GHIDRA_FVAR(float *, 0x330)
#define local_32c GHIDRA_FVAR(void *, 0x32c)
#define local_328 GHIDRA_FVAR(int, 0x328)
#define local_320 GHIDRA_FVAR(float *, 0x320)
#define local_31c GHIDRA_FVAR(float *, 0x31c)
#define local_318 GHIDRA_FVAR(undefined1 *, 0x318)
#define local_314 GHIDRA_FVAR(undefined1 *, 0x314)
#define local_310 GHIDRA_FVAR(undefined1 *, 0x310)
#define local_30c GHIDRA_FVAR(int, 0x30c)
#define local_308 GHIDRA_FVAR(undefined1 *, 0x308)
#define local_304 GHIDRA_FVAR(undefined1 *, 0x304)
#define local_300 GHIDRA_FVAR(undefined1 *, 0x300)
#define local_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int, 0x2e4)
#define local_2e0 GHIDRA_FVAR(int, 0x2e0)
#define local_2dc GHIDRA_FVAR(float *, 0x2dc)
#define local_2b9 GHIDRA_FVAR(undefined1, 0x2b9)
#define local_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define local_2b4 GHIDRA_FVAR(int, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define local_2ac GHIDRA_FVAR(undefined1 *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(undefined1 *, 0x2a8)
#define local_2a4 GHIDRA_FVAR(undefined1 *, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_294 GHIDRA_FVAR(int, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(int, 0x278)
#define local_272 GHIDRA_FVAR(char, 0x272)
#define local_271 GHIDRA_FVAR(char, 0x271)
#define local_24c GHIDRA_FARR(float, [3], 0x24c)
#define local_240 GHIDRA_FARR(uint, [3], 0x240)
#define local_234 GHIDRA_FARR(float, [3], 0x234)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FARR(float, [3], 0x21c)
#define local_210 GHIDRA_FARR(float, [9], 0x210)
#define local_1ec GHIDRA_FARR(float, [3], 0x1ec)
#define local_1e0 GHIDRA_FARR(float, [3], 0x1e0)
#define local_1d4 GHIDRA_FARR(float, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define local_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FARR(uint, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_160 GHIDRA_FARR(undefined4, [9], 0x160)
#define local_139 GHIDRA_FVAR(char, 0x139)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(void *, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_101 GHIDRA_FVAR(char, 0x101)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_e9 GHIDRA_FVAR(char, 0xe9)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FARR(undefined4, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [6], 0xbc)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_79 GHIDRA_FVAR(undefined1, 0x79)
#define local_78 GHIDRA_FVAR(void *, 0x78)
#define local_71 GHIDRA_FVAR(char, 0x71)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_51 GHIDRA_FVAR(char, 0x51)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_e9 = '\0';
  local_278 = param_1[10];
  if (local_278 != 0) {
    local_27c = local_278 + 4;
    *(int *)(local_278 + 8) = *(int *)(local_278 + 8) + 1;
  }
  local_34 = local_278;
  FUN_004098a0(&local_e4,param_1 + 0x12);
  FUN_0041cb40(local_c8,param_1 + 0x2a);
  FUN_00540470(&local_90);
  FUN_00540470(&local_a4);
  local_70 = FUN_0043a870((int)param_1);
  local_30 = param_2[1] - *param_2 >> 2;
  for (local_f0 = 0; local_f0 < local_30; local_f0 = local_f0 + 1) {
    local_280 = (int *)(*param_2 + local_f0 * 4);
    local_284 = *local_280;
    FUN_004739d0(&local_90,(undefined4 *)(local_284 + 0x48));
    local_290 = (int *)(*param_2 + local_f0 * 4);
    local_294 = *local_290;
    FUN_004aa080(&local_a4,(undefined4 *)(local_294 + 0xa8));
  }
  local_2a0 = param_1[0xcf];
  local_1c = local_2a0;
  FUN_004098a0(&local_60,(undefined4 *)&stack0x00000018);
  local_78 = (void *)0x0;
  local_18[0] = -1;
  local_79 = 0;
  puVar18 = &local_79;
  piVar16 = local_18;
  pfVar4 = &local_2c;
  pfVar5 = &local_6c;
  local_2a4 = &stack0xfffffbc8;
  piVar12 = in_stack_00000024;
  piVar14 = param_2;
  puVar1 = &stack0xfffffbc8;
  if (in_stack_00000024 != (int *)0x0) {
    in_stack_fffffbc4 = 0x49a47e;
    (**(code **)*in_stack_00000024)((void *)(in_stack_00000024));
    puVar1 = local_2a4;
  }
  local_2a4 = puVar1;
  local_2a8 = &stack0xfffffbbc;
  puVar10 = (undefined4 *)&stack0x00000018;
  uVar11 = 0x49a496;
  FUN_004098a0(&stack0xfffffbbc,puVar10);
  local_2ac = &stack0xfffffbb0;
  FUN_004098a0(&stack0xfffffbb0,(undefined4 *)&stack0x0000000c);
  local_78 = (void *)FUN_00498f10(param_1,in_stack_fffffbb0,uVar11,puVar10,in_stack_fffffbbc,
                                  in_stack_fffffbc0,in_stack_fffffbc4,piVar12,pfVar5,pfVar4,piVar14,
                                  piVar16,puVar18);
  local_51 = '\0';
  local_71 = '\0';
  FUN_004098a0(&local_d8,&local_e4);
  FUN_004098a0(local_18 + 1,&local_e4);
  FUN_004098a0(&local_50,param_1 + 0xf3);
  local_2b0 = (float *)FUN_00422020(local_188,(uint *)&stack0x00000018);
  local_17c = *local_2b0;
  local_178 = local_2b0[1];
  local_174 = local_2b0[2];
  fVar9 = FUN_00455cc0(&local_e4,&local_17c);
  FUN_0044e410(&local_44,local_17c,local_178,local_174,(float)-fVar9);
  local_2b4 = local_34;
  cVar2 = FUN_004adc40(local_34);
  if (cVar2 != '\0') {
    local_2b8 = param_1[0x372];
    local_2b9 = (local_2b8 & 0x8000) != 0;
    if ((bool)local_2b9) {
      fVar9 = FUN_00455cc0((float *)&DAT_015d64d8,(float *)&DAT_015d6370);
      FUN_0044e410(&local_198,DAT_015d6370,DAT_015d6374,DAT_015d6378,(float)-fVar9);
      local_44 = local_198;
      local_40 = local_194;
      local_3c = local_190;
      local_38 = local_18c;
      local_d8 = 0.0;
      local_50 = 0.0;
      pfVar4 = FUN_00436ce0(local_1a4,&local_50);
      local_50 = *pfVar4;
      local_4c = pfVar4[1];
      local_48 = pfVar4[2];
      local_18[1] = 0;
    }
  }
  bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_44,&local_cc);
  if (bVar3) {
    pfVar4 = FUN_0041de40(local_1b0,&local_cc,(float *)&stack0x00000018);
    local_2dc = FUN_0041dc10(local_1bc,(float *)&stack0x0000000c,pfVar4);
    local_d8 = *local_2dc;
    local_d4 = local_2dc[1];
    local_d0 = local_2dc[2];
  }
  local_e8 = 0x3cf5c28f;
  local_1d = local_d0 < 0.03;
  if ((bool)local_1d) {
    local_d0 = 0.03;
  }
  local_2e0 = param_1[0xcf];
  if (local_2e0 != 0) {
    local_2e4 = local_34;
    fVar9 = FUN_004adaa0(local_34);
    local_f4 = (float)(fVar9 * (float10)0.01);
    pfVar4 = &local_d8;
    pfVar5 = FUN_0041dca0(local_1c8,local_bc,&local_f4);
    pfVar5 = FUN_0041dc10(local_1d4,&local_e4,pfVar5);
    local_2e8 = FUN_0041db10(local_1e0,pfVar5,pfVar4);
    local_100 = *local_2e8;
    local_fc = local_2e8[1];
    local_f8 = local_2e8[2];
    if (local_1d != '\0') {
      local_f8 = 0.0;
    }
    pfVar4 = FUN_00436ce0(local_1ec,&local_100);
    local_50 = *pfVar4;
    local_4c = pfVar4[1];
    local_48 = pfVar4[2];
  }
  local_5 = 0;
  if (local_78 == (void *)0x0) {
    local_300 = &stack0xfffffbb8;
    FUN_0041cb40(&stack0xfffffbb8,param_1 + 0x2a);
    local_304 = &stack0xfffffbac;
    puVar10 = (undefined4 *)&stack0x00000018;
    uVar11 = 0x49a939;
    FUN_004098a0(&stack0xfffffbac,puVar10);
    local_308 = &stack0xfffffba0;
    FUN_004098a0(&stack0xfffffba0,(undefined4 *)&stack0x0000000c);
    local_101 = FUN_0048dcd0(param_1,param_2,in_stack_fffffba0,uVar11,puVar10);
    if (local_101 == '\0') {
      local_e9 = '\x01';
    }
    else {
      local_30c = local_34;
      fVar9 = FUN_004adaa0(local_34);
      local_110 = (float)(fVar9 / (float10)20.0);
      puVar18 = &local_79;
      piVar16 = local_18;
      pfVar4 = &local_11c;
      pfVar5 = &local_128;
      piVar12 = in_stack_00000024;
      piVar14 = param_2;
      local_310 = &stack0xfffffbc8;
      if (in_stack_00000024 != (int *)0x0) {
        in_stack_fffffbc4 = 0x49a9f1;
        local_310 = &stack0xfffffbc8;
        (**(code **)*in_stack_00000024)((void *)(in_stack_00000024));
      }
      local_314 = &stack0xfffffbbc;
      FUN_004098a0(&stack0xfffffbbc,&local_50);
      pfVar6 = FUN_0041dca0(local_210,&local_50,&local_110);
      local_31c = FUN_0041db10(local_21c,&local_d8,pfVar6);
      local_318 = &stack0xfffffbb0;
      local_10c = (void *)FUN_00498f10(param_1,*local_31c,local_31c[1],local_31c[2],
                                       in_stack_fffffbbc,in_stack_fffffbc0,in_stack_fffffbc4,piVar12
                                       ,pfVar5,pfVar4,piVar14,piVar16,puVar18);
      fVar9 = FUN_00448380((int)param_1);
      local_108 = (float)fVar9;
      if (local_10c == (void *)0x0) {
        local_328 = param_1[0xcf];
        if (local_328 != 0) {
          local_18[0] = -1;
          local_32c = (void *)param_1[0xcf];
          local_78 = local_32c;
          local_330 = (float *)FUN_00422020(local_240,(uint *)local_bc);
          local_2c = *local_330;
          local_28 = local_330[1];
          local_24 = local_330[2];
          local_6c = local_e4;
          local_68 = local_e0;
          local_64 = local_dc;
        }
      }
      else {
        if (0.0 <= local_108) {
          local_320 = FUN_0041db10(local_234,&local_128,&local_d8);
          local_228 = *local_320;
          local_224 = local_320[1];
          local_220 = local_320[2];
          fVar9 = FUN_0040ae50();
          if ((float10)local_108 <= fVar9) goto LAB_0049ac41;
        }
        local_6c = local_128;
        local_68 = local_124;
        local_64 = local_120;
        local_2c = local_11c;
        local_28 = local_118;
        local_24 = local_114;
        local_78 = local_10c;
        local_60 = local_50;
        local_5c = local_4c;
        local_58 = local_48;
        local_5 = 1;
      }
    }
  }
LAB_0049ac41: ;
  pfVar4 = FUN_00436ce0(local_24c,&local_2c);
  local_2c = *pfVar4;
  local_28 = pfVar4[1];
  local_24 = pfVar4[2];
  if (in_stack_0000002c != (float *)0x0) {
    *in_stack_0000002c = local_2c;
    in_stack_0000002c[1] = local_28;
    in_stack_0000002c[2] = local_24;
  }
  if (local_78 != (void *)0x0) {
    local_348 = param_1[0x373];
    local_349 = (local_348 & 0x80000) != 0;
    if (!(bool)local_349) {
      FUN_004098a0(&local_138,&local_6c);
      local_350 = local_34;
      local_354 = local_34;
      local_358 = local_34;
      pfVar4 = (float *)0x0;
      fVar9 = FUN_004adb40(local_34);
      fVar17 = (float)fVar9;
      fVar9 = FUN_004adb00(local_354);
      fVar15 = (float)fVar9;
      fVar9 = FUN_004adaa0(local_358);
      local_12c = FUN_00493640(&local_138,(float)fVar9,fVar15,fVar17,pfVar4);
      if (local_12c != 3) {
        local_78 = (void *)0x0;
        local_35c = &stack0xfffffbb8;
        FUN_0041cb40(&stack0xfffffbb8,param_1 + 0x2a);
        local_360 = &stack0xfffffbac;
        puVar10 = (undefined4 *)&stack0x00000018;
        uVar11 = 0x49ada8;
        FUN_004098a0(&stack0xfffffbac,puVar10);
        local_364 = &stack0xfffffba0;
        FUN_004098a0(&stack0xfffffba0,(undefined4 *)&stack0x0000000c);
        local_139 = FUN_0048dcd0(param_1,param_2,in_stack_fffffba0,uVar11,puVar10);
        local_138 = *in_stack_00000028;
        local_134 = in_stack_00000028[1];
        local_130 = in_stack_00000028[2];
        local_368 = local_34;
        local_36c = local_34;
        local_370 = local_34;
        pfVar4 = (float *)0x0;
        fVar9 = FUN_004adb40(local_34);
        fVar17 = (float)fVar9;
        fVar9 = FUN_004adb00(local_36c);
        fVar15 = (float)fVar9;
        fVar9 = FUN_004adaa0(local_370);
        iVar7 = FUN_00493640(&local_138,(float)fVar9,fVar15,fVar17,pfVar4);
        if (iVar7 == 3) {
          if ((local_12c == 0) || (local_12c == 0)) {
            in_stack_00000028[2] = local_64;
          }
          else {
            *in_stack_00000028 = local_6c;
            in_stack_00000028[1] = local_68;
          }
        }
        local_e9 = '\x01' - (local_139 != '\0');
      }
    }
  }
  if ((local_78 != (void *)0x0) || (local_71 != '\0')) {
    local_374 = local_380;
    param_1[0x4e] = (int)local_2c;
    param_1[0x4f] = (int)local_28;
    param_1[0x50] = (int)local_24;
    FUN_0049c210(local_160,(int)param_1,local_2c,local_28,local_24);
    FUN_0041cb40(&stack0xfffffbb8,local_160);
    FUN_0049fbd0(param_1);
  }
  if (local_71 == '\0') {
    if ((local_78 != (void *)0x0) && (*(undefined1 *)((int)param_1 + 0x3c9) = 0, param_1[0xf8] != 0)
       ) {
      *(undefined1 *)(param_1[0xf8] + 0x3c9) = 0;
    }
    if ((void *)param_1[0xcf] != local_78) {
      if (local_78 == (void *)0x0) {
        if (param_1[0xcf] != 0) {
          FUN_00438a40((void *)param_1[0xcf],param_1);
          puVar10 = local_c8;
          pfVar4 = &local_e4;
          iVar7 = 0;
          uVar13 = 0x3f1bf59;
          pvVar8 = (void *)FUN_00401050();
          FUN_0045aed0(pvVar8,uVar13,iVar7,pfVar4,puVar10);
        }
      }
      else {
        if (param_1[0xcf] == 0) {
          uVar19 = 0;
          iVar7 = 0;
          uVar13 = 0x3f1bf58;
          piVar16 = param_1;
          pvVar8 = (void *)FUN_00401050();
          FUN_0045ae40(pvVar8,uVar13,iVar7,(int)piVar16,uVar19);
        }
        FUN_00438700(local_78,param_1);
      }
    }
  }
  if (((local_51 == '\0') && (param_1[0xcf] != 0)) && ((void *)param_1[0xcf] == local_78)) {
    FUN_00436fa0(param_1,local_18[0],local_6c,local_68,local_64,local_60,local_5c,local_58,local_79)
    ;
  }
  if (((in_stack_00000034 == '\0') && (local_78 == (void *)0x0)) && (local_71 == '\0')) {
    local_271 = local_e9;
    for (local_3b8 = local_a4; local_3b8 < local_a0; local_3b8 = local_3b8 + 0x24) {
    }
    FUN_004ab0d0((int *)&local_a4);
    for (local_3c8 = local_90; local_3c8 < local_8c; local_3c8 = local_3c8 + 0xc) {
    }
    FUN_005156b0((int *)&local_90);
    if (local_34 != 0) {
      FUN_00453540((undefined4 *)(local_34 + 4));
    }
    local_272 = local_271;
    if (in_stack_00000024 != (int *)0x0) {
      (**(code **)(*in_stack_00000024 + 4))((void *)(in_stack_00000024));
      local_272 = local_271;
    }
  }
  else {
    local_272 = local_e9;
    for (local_3e4 = local_a4; local_3e4 < local_a0; local_3e4 = local_3e4 + 0x24) {
    }
    FUN_004ab0d0((int *)&local_a4);
    for (local_3f4 = local_90; local_3f4 < local_8c; local_3f4 = local_3f4 + 0xc) {
    }
    FUN_005156b0((int *)&local_90);
    if (local_34 != 0) {
      FUN_00453540((undefined4 *)(local_34 + 4));
    }
    if (in_stack_00000024 != (int *)0x0) {
      (**(code **)(*in_stack_00000024 + 4))((void *)(in_stack_00000024));
    }
  }
  return local_272;
}
#undef local_3f4
#undef local_3e4
#undef local_3c8
#undef local_3b8
#undef local_380
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_349
#undef local_348
#undef local_330
#undef local_32c
#undef local_328
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2b9
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_294
#undef local_290
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_272
#undef local_271
#undef local_24c
#undef local_240
#undef local_234
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_210
#undef local_1ec
#undef local_1e0
#undef local_1d4
#undef local_1c8
#undef local_1bc
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_160
#undef local_139
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_101
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e9
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
#undef local_79
#undef local_78
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_51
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
#undef local_1d
#undef local_1c
#undef local_18
#undef local_5
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d64d8
#define DAT_015d6370 (*(float *)GIMG(0x15d6370))
#define DAT_015d6374 (*(float *)GIMG(0x15d6374))
#define DAT_015d6378 (*(float *)GIMG(0x15d6378))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049b340 @ 0x0049b340 (SporeApp(V2).c:73388) [regvars]
uint FUN_0049b340(int param_1)
{
  uint in_EAX;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x80) != 0) {
      return 1;
    }
    if ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0) {
      return 1;
    }
    in_EAX = 0;
    if ((*(uint *)(param_1 + 0xdcc) & 8) != 0) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0049b460 @ 0x0049b460 (SporeApp(V2).c:73412) [ci_lift, dup_call_resolved, frame, regvars, stackref]
#undef DAT_015d6324
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
undefined4 * FUN_0049b460_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x198);
  undefined4 stack0x0000000c;
  undefined4 stack0xfffffe18;
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_194 GHIDRA_FARR(undefined1, [36], 0x194)
#define local_170 GHIDRA_FARR(uint, [3], 0x170)
#define local_164 GHIDRA_FARR(uint, [4], 0x164)
#define local_154 GHIDRA_FARR(undefined1, [36], 0x154)
#define local_130 GHIDRA_FARR(uint, [3], 0x130)
#define local_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FARR(uint, [3], 0x118)
#define local_10c GHIDRA_FARR(float, [3], 0x10c)
#define local_100 GHIDRA_FARR(float, [3], 0x100)
#define local_f4 GHIDRA_FARR(float, [3], 0xf4)
#define local_e8 GHIDRA_FARR(undefined1, [36], 0xe8)
#define local_c4 GHIDRA_FARR(uint, [8], 0xc4)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_0041ded0(local_e8,(int)param_2 + 0x60);
  pfVar2 = FUN_0043d240(param_2,local_f4,'\x01');
  pfVar2 = FUN_0041db10(local_100,(float *)&stack0x0000000c,pfVar2);
  pfVar1 = _Unchecked_idl0_T(local_10c,pfVar2,pfVar1);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  local_14 = FUN_0044e800((int)param_2);
  if ((*(uint *)((int)param_2 + 0xdcc) & 0x20000) == 0) {
    if (local_14 < 1) {
      FUN_0041cb40(param_1,&DAT_015d63a8);
    }
    else {
      FUN_004098a0(&stack0xfffffe18,(undefined4 *)&stack0x0000000c);
      FUN_0044e720(param_2,local_c4);
      pfVar1 = (float *)FUN_00422020(local_164,local_c4);
      local_68 = *pfVar1;
      local_64 = pfVar1[1];
      local_60 = pfVar1[2];
      pfVar1 = (float *)FUN_00422020(local_170,&DAT_015d6324);
      local_98 = *pfVar1;
      local_94 = pfVar1[1];
      local_90 = pfVar1[2];
      FUN_0044e460(&local_a4,&local_98,&local_68);
      FUN_00402ab0(&local_8c);
      local_8c = local_a4;
      local_88 = local_a0;
      local_84 = local_9c;
      local_80 = local_98;
      local_7c = local_94;
      local_78 = local_90;
      local_74 = local_68;
      local_70 = local_64;
      local_6c = local_60;
      puVar3 = _Unchecked_idl0_T_dup2(local_194,(int)&local_8c,(float *)((int)param_2 + 0x60));
      puVar5 = param_1;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_004ae250();
    }
  }
  else {
    pfVar1 = (float *)FUN_00422020(local_118,(uint *)&local_10);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = 0.0;
    pfVar1 = FUN_00436ce0(local_124,&local_20);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    pfVar1 = (float *)FUN_00422020(local_130,&DAT_015d6324);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    FUN_0044e460(&local_5c,&local_50,&local_20);
    FUN_00402ab0(&local_44);
    local_44 = local_5c;
    local_40 = local_58;
    local_3c = local_54;
    local_38 = local_50;
    local_34 = local_4c;
    local_30 = local_48;
    local_2c = local_20;
    local_28 = local_1c;
    local_24 = local_18;
    puVar3 = _Unchecked_idl0_T_dup2(local_154,(int)&local_44,(float *)((int)param_2 + 0x60));
    FUN_00402ab0(param_1);
    puVar5 = param_1;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return param_1;
}
#undef local_194
#undef local_170
#undef local_164
#undef local_154
#undef local_130
#undef local_124
#undef local_118
#undef local_10c
#undef local_100
#undef local_f4
#undef local_e8
#undef local_c4
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef DAT_015d6324
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))

// FUN_0049b8b0 @ 0x0049b8b0 (SporeApp(V2).c:73557) [frame]
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d63f4
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6328 (*(undefined4 *)GIMG(0x15d6328))
#define DAT_015d632c (*(undefined4 *)GIMG(0x15d632c))
#define DAT_015d6370 (*(undefined4 *)GIMG(0x15d6370))
#define DAT_015d6374 (*(undefined4 *)GIMG(0x15d6374))
#define DAT_015d6378 (*(undefined4 *)GIMG(0x15d6378))
#define DAT_015d63f4 (*(float *)GIMG(0x15d63f4))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
void FUN_0049b8b0(int param_1, double param_2_, double param_3_, double param_4_, float *param_5, float *param_6)
{
  GHIDRA_FRAME(0x98);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  char cVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(uint, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(uint, [3], 0x70)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FARR(undefined1, [20], 0x38)
#define local_24 GHIDRA_FARR(uint, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = param_2 * DAT_015d63f4 + param_3 * DAT_015d63f8 + param_4 * DAT_015d63fc;
  local_c = *(void **)(param_1 + 0x28);
  cVar1 = FUN_004adc40((int)local_c);
  if (((cVar1 == '\0') || ((*(uint *)(param_1 + 0xdc8) & 0x8000) == 0)) || (0.8 <= ABS(local_8))) {
    cVar1 = FUN_0043bbc0(param_1);
    if (cVar1 == '\0') {
      pfVar2 = (float *)FUN_00422020(local_88,(uint *)&param_2);
      *param_6 = *pfVar2;
      param_6[1] = pfVar2[1];
      param_6[2] = pfVar2[2];
      param_6[2] = 0.0;
      pfVar2 = FUN_00436ce0(local_94,param_6);
      *param_6 = *pfVar2;
      param_6[1] = pfVar2[1];
      param_6[2] = pfVar2[2];
      *param_5 = *(float *)(param_1 + 0x48);
      param_5[1] = *(float *)(param_1 + 0x4c);
      param_5[2] = *(float *)(param_1 + 0x50);
    }
    else {
      pfVar2 = (float *)FUN_00422020(local_24,(uint *)&param_2);
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      local_10 = 0;
      pfVar2 = SP_cSPEditorModel_GetNearestBlockPointToPoint(local_c,local_38,*(undefined4 *)(param_1 + 0x48),
                            *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),param_1,
                            1,1,DAT_015d6324,DAT_015d6328,DAT_015d632c);
      *param_5 = *pfVar2;
      param_5[1] = pfVar2[1];
      param_5[2] = pfVar2[2];
      local_44[0] = -1.0;
      local_44[1] = -1.0;
      local_44[2] = -1.0;
      uVar3 = FUN_004232c0(param_5,local_44);
      if ((uVar3 & 0xff) != 0) {
        local_48 = 0.5;
        fVar5 = FUN_004adaa0((int)local_c);
        local_4c = (float)fVar5;
        pfVar2 = &local_48;
        pfVar4 = FUN_0041dca0(local_58,&local_18,&local_4c);
        pfVar2 = FUN_0041dca0(local_64,pfVar4,pfVar2);
        *param_5 = *pfVar2;
        param_5[1] = pfVar2[1];
        param_5[2] = pfVar2[2];
      }
      pfVar2 = (float *)FUN_00422020(local_70,(uint *)&param_2);
      *param_6 = *pfVar2;
      param_6[1] = pfVar2[1];
      param_6[2] = pfVar2[2];
      param_6[2] = 0.0;
      pfVar2 = FUN_00436ce0(local_7c,param_6);
      *param_6 = *pfVar2;
      param_6[1] = pfVar2[1];
      param_6[2] = pfVar2[2];
    }
  }
  else {
    *param_6 = DAT_015d6370;
    param_6[1] = DAT_015d6374;
    param_6[2] = DAT_015d6378;
    *param_5 = DAT_015d64d8;
    param_5[1] = DAT_015d64dc;
    param_5[2] = DAT_015d64e0;
  }
  return;
}
#undef local_94
#undef local_88
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#undef DAT_015d63f4
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6328 (*(float *)GIMG(0x15d6328))
#define DAT_015d632c (*(float *)GIMG(0x15d632c))
#define DAT_015d6370 (*(float *)GIMG(0x15d6370))
#define DAT_015d6374 (*(float *)GIMG(0x15d6374))
#define DAT_015d6378 (*(float *)GIMG(0x15d6378))
#define DAT_015d63f4 (*(undefined4 *)GIMG(0x15d63f4))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049c0f0 @ 0x0049c0f0 (SporeApp(V2).c:73776)
void FUN_0049c0f0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x3c9) = param_1;
  if (*(int *)((int)this + 0x3e0) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x3e0) + 0x3c9) = param_1;
  }
  return;
}

// FUN_0049c140 @ 0x0049c140 (SporeApp(V2).c:73788) [ci_lift, frame]
void * FUN_0049c140_ghidra(void *param_1, void *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x38);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
#define local_34 GHIDRA_FARR(float, [9], 0x34)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_0049c210(local_34,(int)param_2,param_3,param_4,param_5);
  local_10 = *(float *)((int)param_2 + 0x48);
  local_c = *(undefined4 *)((int)param_2 + 0x4c);
  local_8 = *(undefined4 *)((int)param_2 + 0x50);
  FUN_004942b0(param_2,&local_10,local_34);
  FUN_0041cb40(param_1,local_34);
  return param_1;
}
#undef local_34
#undef local_10
#undef local_c
#undef local_8

// FUN_0049c210 @ 0x0049c210 (SporeApp(V2).c:73807) [frame]
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6328 (*(undefined4 *)GIMG(0x15d6328))
#define DAT_015d632c (*(undefined4 *)GIMG(0x15d632c))
void * FUN_0049c210(void *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x98);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
  float *pfVar2;
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FARR(float, [3], 0x80)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(uint, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
  
  if (param_2 == 0) {
    FUN_0041cb40(param_1,&DAT_015d63a8);
  }
  else {
    uVar1 = FUN_0043c510(param_2);
    if ((uVar1 & 0xff) == 0) {
      FUN_00449cc0(param_1,(undefined4 *)(param_2 + 0x60));
    }
    else {
      local_8 = param_3 * DAT_015d6324 + param_4 * DAT_015d6328 + param_5 * DAT_015d632c;
      if (ABS(1.0 - ABS(local_8)) < 1.1754944e-38) {
        FUN_00402ab0(&local_2c);
        if (1.1754944e-38 <= ABS(1.0 - local_8)) {
          local_44 = DAT_015d6324;
          local_40 = DAT_015d6328;
          local_3c = DAT_015d632c;
        }
        else {
          pfVar2 = (float *)FUN_00422020(local_5c,(uint *)&DAT_015d6324);
          local_44 = *pfVar2;
          local_40 = pfVar2[1];
          local_3c = pfVar2[2];
        }
        local_50 = *(float *)(param_2 + 0xa8);
        local_4c = *(float *)(param_2 + 0xac);
        local_48 = 0.0;
        pfVar2 = FUN_00449c20(local_68,&local_50);
        local_50 = *pfVar2;
        local_4c = pfVar2[1];
        local_48 = pfVar2[2];
        if (local_50 * local_50 + local_4c * local_4c + local_48 * local_48 <= 0.9) {
          local_38 = *(float *)(param_2 + 0xc0);
          local_34 = *(float *)(param_2 + 0xc4);
          local_30 = 0.0;
          pfVar2 = FUN_00449c20(local_80,&local_38);
          local_38 = *pfVar2;
          local_34 = pfVar2[1];
          local_30 = pfVar2[2];
          pfVar2 = FUN_0044e460(local_8c,&local_44,&local_38);
          pfVar2 = FUN_00449c20(local_98,pfVar2);
          local_50 = *pfVar2;
          local_4c = pfVar2[1];
          local_48 = pfVar2[2];
        }
        else {
          pfVar2 = FUN_0044e460(local_74,&local_50,&local_44);
          local_38 = *pfVar2;
          local_34 = pfVar2[1];
          local_30 = pfVar2[2];
        }
        local_2c = local_50;
        local_28 = local_4c;
        local_24 = local_48;
        local_20 = local_44;
        local_1c = local_40;
        local_18 = local_3c;
        local_14 = local_38;
        local_10 = local_34;
        local_c = local_30;
        uVar1 = FUN_00481f00((uint *)&local_50);
        if ((((uVar1 & 0xff) == 0) && (uVar1 = FUN_00481f00((uint *)&local_44), (uVar1 & 0xff) == 0)
            ) && (uVar1 = FUN_00481f00((uint *)&local_38), (uVar1 & 0xff) == 0)) {
          FUN_0041cb40(param_1,&local_2c);
          return param_1;
        }
      }
      FUN_004a89e0(param_1,(uint *)&param_3,&DAT_015d6324);
    }
  }
  return param_1;
}
#undef local_98
#undef local_8c
#undef local_80
#undef local_74
#undef local_68
#undef local_5c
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
#undef DAT_015d6324
#undef DAT_015d6328
#undef DAT_015d632c
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6328 (*(float *)GIMG(0x15d6328))
#define DAT_015d632c (*(float *)GIMG(0x15d632c))

// FUN_0049c570 @ 0x0049c570 (SporeApp(V2).c:73912) [ci_lift, frame, regvars, stackref]
int FUN_0049c570_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000004;
  float *pfVar1;
  float10 fVar2;
  int in_stack_00000010;
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = 3.4028235e+38;
  local_10 = 0;
  for (local_8 = in_stack_00000010; local_8 != 0; local_8 = FUN_004a5970(local_8)) {
    FUN_004a5d10(local_1c,local_8);
    pfVar1 = FUN_0041db10(local_38,(float *)&stack0x00000004,local_1c);
    local_2c = *pfVar1;
    local_28 = pfVar1[1];
    local_24 = pfVar1[2];
    fVar2 = FUN_0040ae50();
    local_20 = (float)fVar2;
    if (local_20 < local_c) {
      local_10 = local_8;
      local_c = local_20;
    }
  }
  return local_10;
}
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0049c630 @ 0x0049c630 (SporeApp(V2).c:73951) [ci_lift, frame]
float * FUN_0049c630_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, void *param_5)
{
  GHIDRA_FRAME(0x90);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *piVar1;
  float *pfVar2;
  float10 fVar3;
#define local_8c GHIDRA_FARR(float, [5], 0x8c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(int, [11], 0x44)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_004c4d30(param_5,0,param_2,param_3,param_4);
  if ((local_8 == 0) || ((*(uint *)(local_8 + 0xdc8) & 0x80) == 0)) {
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
  }
  else {
    local_18 = 2;
    FUN_004aa100(local_44);
    local_4c = local_8;
    FUN_00501e40(local_44,&local_4c);
    for (local_50 = 0; (local_4c != 0 && (local_50 < local_18)); local_50 = local_50 + 1) {
      local_4c = FUN_004a5970(local_4c);
      if (local_4c != 0) {
        FUN_00501e40(local_44,&local_4c);
      }
    }
    local_4c = local_8;
    for (local_54 = 0; (local_4c != 0 && (local_54 < local_18)); local_54 = local_54 + 1) {
      local_4c = *(int *)(local_4c + 0x33c);
      if (local_4c != 0) {
        FUN_004aa230(local_44,&local_4c);
      }
    }
    local_48 = 3.4028235e+38;
    FUN_004a5d10(&local_14,local_8);
    local_5c = 0;
    local_58 = FUN_004aa170((int)local_44);
    local_58 = local_58 + -1;
    for (; local_5c < local_58; local_5c = local_5c + 1) {
      piVar1 = (int *)FUN_004aa1d0(local_44,local_5c);
      FUN_004a5d10(local_74,*piVar1);
      piVar1 = (int *)FUN_004aa1d0(local_44,local_5c + 1);
      FUN_004a5d10(local_68,*piVar1);
      fVar3 = FUN_00698b30(&param_2,local_74,local_68);
      local_78 = (float)fVar3;
      if (local_78 < local_48) {
        local_48 = local_78;
        pfVar2 = (float *)FUN_00698e00(local_8c,&param_2,local_74,local_68);
        local_14 = *pfVar2;
        local_10 = pfVar2[1];
        local_c = pfVar2[2];
      }
    }
    *param_1 = local_14;
    param_1[1] = local_10;
    param_1[2] = local_c;
    FUN_004aa120(local_44);
  }
  return param_1;
}
#undef local_8c
#undef local_78
#undef local_74
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0049c8f0 @ 0x0049c8f0 (SporeApp(V2).c:74028) [dup_call_resolved, frame]
void FUN_0049c8f0(int param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0x170);
  char param_3 = (char)param_3_;
  ushort uVar1;
  short sVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_16c GHIDRA_FARR(undefined1, [36], 0x16c)
#define local_148 GHIDRA_FARR(undefined1, [36], 0x148)
#define local_124 GHIDRA_FARR(float, [3], 0x124)
#define local_118 GHIDRA_FARR(undefined1, [36], 0x118)
#define local_f4 GHIDRA_FARR(float, [3], 0xf4)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FARR(undefined4, [9], 0xdc)
#define local_b8 GHIDRA_FARR(undefined1, [36], 0xb8)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FARR(undefined2, [28], 0x84)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(short, 0x4a)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 != 0) {
    cVar3 = Summ_HasFlag3B3C(param_1);
    if (cVar3 == '\0') {
      local_8 = (int *)(param_1 + 0x340);
      local_10 = 0;
      local_c = *(int *)(param_1 + 0x344) - *local_8 >> 2;
      for (; local_10 < local_c; local_10 = local_10 + 1) {
        local_14 = *(int *)(*local_8 + local_10 * 4);
        cVar3 = Summ_HasFlag3B3C(local_14);
        if ((cVar3 == '\0') || (*(int *)(local_14 + 0x3ec) != 0)) {
          if (param_3 != '\0') {
            FUN_0049c8f0(local_14,param_2,param_3);
          }
        }
        else {
          FUN_0041cb40(local_b8,(undefined4 *)(param_1 + 0x60));
          pfVar4 = FUN_0041db10(local_f4,(float *)(local_14 + 0x48),(float *)(param_1 + 0x48));
          local_94 = *pfVar4;
          local_90 = pfVar4[1];
          local_8c = pfVar4[2];
          pfVar4 = FUN_0041ded0(local_118,(int)local_b8);
          pfVar4 = _Unchecked_idl0_T(local_124,&local_94,pfVar4);
          local_e8 = *pfVar4;
          local_e4 = pfVar4[1];
          local_e0 = pfVar4[2];
          pfVar4 = FUN_0041ded0(local_148,(int)local_b8);
          puVar5 = _Unchecked_idl0_T_dup2(local_16c,local_14 + 0xa8,pfVar4);
          puVar7 = local_dc;
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          FUN_00409930(&local_4c);
          sVar2 = local_4a;
          uVar1 = local_4c;
          local_48 = local_e8;
          local_44 = local_e4;
          local_40 = local_e0;
          local_4c = local_4c | 4;
          local_4a = local_4a + 1;
          puVar5 = local_dc;
          puVar7 = local_38;
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          local_4c = uVar1 | 6;
          local_4a = sVar2 + 2;
          local_88 = 0;
          FUN_00409930(local_84);
          local_88 = local_14;
          FUN_00537dc0(local_84,&local_4c);
          FUN_004a9fa0(param_2,&local_88);
        }
      }
    }
  }
  return;
}
#undef local_16c
#undef local_148
#undef local_124
#undef local_118
#undef local_f4
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_b8
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0049cb90 @ 0x0049cb90 (SporeApp(V2).c:74130) [ci_lift, dup_call_resolved, frame]
void FUN_0049cb90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x160);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
#define auStack_160 GHIDRA_FARR(undefined1, [12], 0x160)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_d0 GHIDRA_FARR(undefined1, [36], 0xd0)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [9], 0x7c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define local_44 GHIDRA_FARR(float, [4], 0x44)
#define local_34 GHIDRA_FARR(undefined1, [36], 0x34)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  local_c = (param_1[1] - *param_1) / 0x3c;
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    local_10 = *(int **)(local_8 * 0x3c + *param_1);
    FUN_0040ce80(local_48,(undefined2 *)(*param_1 + 4 + local_8 * 0x3c));
    local_4c = *(void **)(local_10[0xcf] + 0x3e0);
    if (local_4c != (void *)0x0) {
      pfVar4 = (float *)((int)local_4c + 0x48);
      pfVar1 = _Unchecked_idl0_T(local_a0,local_44,(float *)((int)local_4c + 0x60));
      pfVar1 = FUN_0041dc10(local_ac,pfVar1,pfVar4);
      local_58 = *pfVar1;
      local_54 = pfVar1[1];
      local_50 = pfVar1[2];
      puVar2 = _Unchecked_idl0_T_dup2(local_d0,(int)local_34,(float *)((int)local_4c + 0x60));
      puVar5 = local_7c;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0041cb40(auStack_160,local_7c);
      FUN_0049fbd0(local_10);
      FUN_00438700(local_4c,local_10);
      if ((*(uint *)((int)local_4c + 0xdc8) & 0x400) == 0) {
        FUN_00438120(local_10,&local_88,'\x01');
        FUN_004381e0(local_10,&local_94,'\x01');
        uStack_154 = 0x49ce35;
        FUN_00437b00(local_10,local_88,local_84,local_80,local_94,local_90,local_8c);
      }
    }
  }
  return;
}
#undef auStack_160
#undef uStack_154
#undef local_d0
#undef local_ac
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_34
#undef local_10
#undef local_c
#undef local_8

// FUN_0049ce40 @ 0x0049ce40 (SporeApp(V2).c:74197) [ci_lift, dup_call_resolved, frame]
void FUN_0049ce40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x138);
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define auStack_134 GHIDRA_FARR(undefined1, [20], 0x134)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_b8 GHIDRA_FARR(undefined1, [36], 0xb8)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FARR(undefined4, [9], 0x7c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define local_44 GHIDRA_FARR(float, [4], 0x44)
#define local_34 GHIDRA_FARR(undefined1, [36], 0x34)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  local_c = (param_1[1] - *param_1) / 0x3c;
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    local_10 = *(void **)(local_8 * 0x3c + *param_1);
    FUN_0040ce80(local_48,(undefined2 *)(*param_1 + 4 + local_8 * 0x3c));
    local_4c = *(int *)((int)local_10 + 0x33c);
    if (local_4c != 0) {
      pfVar1 = (float *)(local_4c + 0x48);
      uStack_120 = 0x49cee8;
      pfVar2 = _Unchecked_idl0_T(local_88,local_44,(float *)(local_4c + 0x60));
      pfVar1 = FUN_0041dc10(local_94,pfVar2,pfVar1);
      local_58 = *pfVar1;
      local_54 = pfVar1[1];
      local_50 = pfVar1[2];
      puVar3 = _Unchecked_idl0_T_dup2(local_b8,(int)local_34,(float *)(local_4c + 0x60));
      puVar5 = local_7c;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_0041cb40(auStack_134,local_7c);
      FUN_0049fbd0(local_10);
    }
  }
  return;
}
#undef auStack_134
#undef uStack_120
#undef local_b8
#undef local_94
#undef local_88
#undef local_7c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_34
#undef local_10
#undef local_c
#undef local_8

// FUN_0049cfd0 @ 0x0049cfd0 (SporeApp(V2).c:74252) [frame]
void FUN_0049cfd0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (*(int *)(param_1 + 0x33c) != 0) {
    cVar2 = Summ_HasFlag3B3C(param_1);
    if (cVar2 != '\0') {
      cVar2 = Summ_HasFlag3B3C(*(int *)(param_1 + 0x33c));
      if (cVar2 == '\0') {
        if (*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0) != 0) {
          uVar3 = FUN_004a5fe0(*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0));
          if ((uVar3 & 0xff) == 0) {
            local_8 = *(void **)(param_1 + 0x33c);
            local_10 = *(void **)((int)local_8 + 0x3e0);
            FUN_00435a10(local_10,0x3a,'\x01');
            FUN_00435a10(local_10,0x39,'\x01');
            FUN_0044eea0((int)local_10);
            FUN_0044efb0(local_10);
            FUN_00435a10(local_8,0x3a,'\x01');
            FUN_00435a10(local_8,0x39,'\x01');
            FUN_0044eea0((int)local_8);
            FUN_0044efb0(local_8);
            puVar1 = *(undefined4 **)((int)local_8 + 0x18);
            fVar6 = FUN_00435c00((int)local_8);
            fVar7 = (float)fVar6;
            iVar4 = FUN_004511d0((int)local_8);
            local_c = FUN_004a0b70(puVar1,iVar4,(int)fVar7);
            if (local_c != (int *)0x0) {
              FUN_004abaf0(*(void **)((int)local_10 + 0x28),local_c);
              FUN_00435a10(local_c,0xc,'\x01');
              FUN_00438700(local_10,local_c);
              pfVar5 = FUN_0043e080(local_10,local_28);
              pfVar5 = FUN_0041dc10(local_34,(float *)((int)local_10 + 0x48),pfVar5);
              local_1c = *pfVar5;
              local_18 = pfVar5[1];
              local_14 = pfVar5[2];
              FUN_00448e90(local_c,&local_1c,'\0');
              FUN_0044e980(local_c,-2);
              fVar6 = FUN_0043eed0(param_1);
              FUN_0043eb50(local_c,(float)fVar6);
              FUN_00435a10(local_c,0x3a,'\0');
              FUN_00435a10(local_c,0x39,'\x01');
              FUN_004a7f30(local_c,0,'\0');
            }
          }
        }
      }
    }
  }
  return;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0049d1f0 @ 0x0049d1f0 (SporeApp(V2).c:74323) [ci_lift, frame]
void FUN_0049d1f0_ghidra(void *param_1, double param_2_, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x80);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  char cVar1;
  float *pfVar2;
  int iVar3;
#define afStack_7c GHIDRA_FARR(float, [3], 0x7c)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
#define local_44 GHIDRA_FARR(float, [10], 0x44)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((param_1 != (void *)0x0) && (cVar1 = Summ_HasFlag3B3C((int)param_1), cVar1 == '\0')) {
    if ((param_3 == '\0') || ((*(uint *)((int)param_1 + 0xdc8) & 0x80000000) == 0)) {
      FUN_004a8f40(local_18,(float *)((int)param_1 + 0x48));
      local_18[0] = param_2 * 2.0 + local_18[0];
      FUN_00448e90(param_1,local_18,'\0');
      FUN_004a8e10(afStack_7c,(float *)((int)param_1 + 0xf0),'\0');
      FUN_0043ffa0();
      bVar6 = 0;
      pfVar2 = FUN_004a8e10(local_44,(float *)((int)param_1 + 0xa8),'\0');
      FUN_00449420(pfVar2,bVar6);
      if (param_4 != '\0') {
        iVar7 = 0;
        cVar5 = '\0';
        cVar4 = '\0';
        cVar1 = '\0';
        iVar3 = FUN_0044f220((int)param_1);
        uStack_70 = 0x49d320;
        FUN_00439110(param_1,-iVar3,cVar1,cVar4,cVar5,iVar7);
      }
    }
    local_c = (int *)((int)param_1 + 0x340);
    local_8 = *(int *)((int)param_1 + 0x344) - *local_c >> 2;
    for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
      FUN_0049d1f0(*(void **)(*local_c + local_1c * 4),param_2,param_3,param_4);
    }
  }
  return;
}
#undef afStack_7c
#undef uStack_70
#undef local_44
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_0049d390 @ 0x0049d390 (SporeApp(V2).c:74374) [ci_lift, dup_call_resolved, frame, regvars, stackref]
void FUN_0049d390_ghidra(void *param_1, undefined4 param_2, double param_3_, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x88);
  float param_3 = (float)param_3_;
  undefined4 stack0x0000001c;
  undefined4 stack0x00000044;
  undefined4 stack0x00000054;
  float *pfVar1;
  float *pfVar2;
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(undefined1, [36], 0x58)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_34 = *(undefined4 *)((int)param_1 + 0x48);
  local_30 = *(undefined4 *)((int)param_1 + 0x4c);
  local_2c = *(undefined4 *)((int)param_1 + 0x50);
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  pfVar1 = FUN_0041ded0(local_58,(int)&stack0x0000001c);
  pfVar2 = FUN_0041db10(local_64,(float *)((int)param_1 + 0x48),&param_3);
  pfVar1 = _Unchecked_idl0_T(local_70,pfVar2,pfVar1);
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  local_28 = *pfVar1 * -1.0;
  pfVar1 = (float *)&stack0x00000044;
  pfVar2 = _Unchecked_idl0_T(local_7c,&local_28,(float *)&stack0x00000054);
  pfVar1 = FUN_0041dc10(local_88,pfVar2,pfVar1);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  FUN_00448e90(param_1,&local_1c,'\x01');
  return;
}
#undef local_88
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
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

// FUN_0049d550 @ 0x0049d550 (SporeApp(V2).c:74422) [ci_lift, dup_call_resolved, frame, regvars, stackref]
void FUN_0049d550_ghidra(int param_1)
{
  GHIDRA_FRAME(0x168);
  undefined4 stack0x0000001c;
  undefined4 stack0x00000054;
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
#define auStack_168 GHIDRA_FARR(undefined1, [20], 0x168)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_100 GHIDRA_FARR(undefined1, [36], 0x100)
#define local_dc GHIDRA_FARR(float, [9], 0xdc)
#define local_b8 GHIDRA_FARR(undefined1, [36], 0xb8)
#define local_94 GHIDRA_FARR(undefined1, [36], 0x94)
#define local_70 GHIDRA_FARR(float, [9], 0x70)
#define local_4c GHIDRA_FARR(float, [9], 0x4c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  pfVar1 = FUN_0041ded0(local_94,(int)&stack0x0000001c);
  uStack_154 = 0x49d585;
  pfVar1 = _Unchecked_idl0_T_dup2(local_b8,param_1 + 0xa8,pfVar1);
  pfVar4 = local_4c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  uStack_154 = 0x49d5b0;
  pfVar1 = FUN_004a8e10(local_dc,local_4c,'\0');
  pfVar4 = local_4c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  uStack_154 = 0x49d5d3;
  puVar2 = _Unchecked_idl0_T_dup2(local_100,(int)local_4c,(float *)&stack0x00000054);
  puVar5 = local_28;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  uStack_154 = 0x49d600;
  FUN_004a8e10(local_70,(float *)(param_1 + 0xf0),'\0');
  FUN_0041cb40(auStack_168,local_70);
  FUN_0043ffa0();
  FUN_00449420(local_28,1);
  return;
}
#undef auStack_168
#undef uStack_154
#undef local_100
#undef local_dc
#undef local_b8
#undef local_94
#undef local_70
#undef local_4c
#undef local_28

// FUN_0049d640 @ 0x0049d640 (SporeApp(V2).c:74475) [dup_call_resolved, frame]
void FUN_0049d640(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = _Unchecked_idl0_T(local_10,param_1,(float *)((int)this + 0x14));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  FUN_0041dba0(param_1,(float *)((int)this + 0x10));
  return;
}
#undef local_10

// FUN_0049d6b0 @ 0x0049d6b0 (SporeApp(V2).c:74496) [ci_lift, frame, regvars, stackref]
uint FUN_0049d6b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x180);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0xfffffdc4;
  undefined4 stack0xfffffdc8;
  undefined4 stack0xfffffdd0;
  float *pfVar1;
  uint uVar2;
  uint extraout_EAX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  void *in_stack_00000020;
  char in_stack_00000024;
  float in_stack_00000028;
  undefined4 in_stack_fffffdc4;
  undefined4 uVar8;
  undefined4 in_stack_fffffdd0;
  undefined4 in_stack_fffffdd4;
  undefined4 in_stack_fffffdd8;
  float *pfVar9;
  byte bVar10;
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define local_16c GHIDRA_FVAR(void *, 0x16c)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_160 GHIDRA_FVAR(float *, 0x160)
#define local_15c GHIDRA_FVAR(undefined1 *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined1 *, 0x158)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_110 GHIDRA_FARR(undefined1, [44], 0x110)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_c4 GHIDRA_FARR(float, [3], 0xc4)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FARR(float, [9], 0xa8)
#define local_84 GHIDRA_FARR(undefined4, [9], 0x84)
#define local_5d GHIDRA_FVAR(char, 0x5d)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [9], 0x50)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_27 GHIDRA_FVAR(char, 0x27)
#define local_26 GHIDRA_FVAR(undefined1, 0x26)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = FUN_0044f220((int)param_1);
  pfVar1 = FUN_00436ce0(local_b8,&stack0x00000014);
  local_140 = *pfVar1;
  fStack00000018 = pfVar1[1];
  fStack0000001c = pfVar1[2];
  fStack00000014 = local_140;
  if (ABS(local_140) < 0.001) {
    if (local_18 == 0) {
      if (0.0 <= local_140) {
        fStack00000014 = 0.001;
      }
      else {
        fStack00000014 = -0.001;
      }
    }
    else {
      fStack00000014 = (float)local_18 * 0.001;
    }
    pfVar1 = FUN_00436ce0(local_c4,&stack0x00000014);
    fStack00000014 = *pfVar1;
    fStack00000018 = pfVar1[1];
    fStack0000001c = pfVar1[2];
  }
  bVar10 = 0;
  pfVar9 = (float *)0x0;
  pfVar1 = &local_24;
  pfVar6 = &local_10;
  local_158 = &stack0xfffffdd0;
  puVar3 = &stack0x00000014;
  uVar8 = 0x49d7c5;
  FUN_004098a0(&stack0xfffffdd0,puVar3);
  local_15c = &stack0xfffffdc4;
  FUN_004098a0(&stack0xfffffdc4,(undefined4 *)&stack0x00000008);
  uVar2 = FUN_004c4a30(in_stack_00000020,0,in_stack_fffffdc4,uVar8,puVar3,in_stack_fffffdd0,
                       in_stack_fffffdd4,in_stack_fffffdd8,pfVar6,pfVar1,pfVar9,bVar10);
  local_25 = (char)uVar2;
  local_160 = FUN_0041db10(local_e4,(float *)(param_1 + 0x12),&local_10);
  local_d8 = *local_160;
  local_d4 = local_160[1];
  local_d0 = local_160[2];
  fVar7 = FUN_0040ae50();
  local_14 = (float)fVar7;
  if ((local_25 == '\0') || (in_stack_00000028 <= local_14)) {
    uVar2 = extraout_EAX & 0xffffff00;
  }
  else {
    local_27 = local_18 == 0;
    local_168 = param_1[10];
    local_26 = FUN_004adc40(local_168);
    if (local_27 == '\0') {
      local_16c = (void *)param_1[10];
      FUN_004adc20(local_16c,0);
    }
    local_170 = &local_17c;
    FUN_004098a0(local_170,&local_24);
    param_1[0x4e] = local_17c;
    param_1[0x4f] = local_178;
    param_1[0x50] = local_174;
    FUN_0041cb40(local_50,param_1 + 0x2a);
    if (in_stack_00000024 != '\0') {
      puVar3 = FUN_0049c140(local_110,param_1,local_24,local_20,local_1c);
      puVar5 = local_50;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    FUN_004adc20((void *)param_1[10],0);
    FUN_0041cb40(&stack0xfffffdc4,local_50);
    FUN_0049fbd0(param_1);
    FUN_004adc20((void *)param_1[10],local_26);
    if ((param_1[0x372] & 0x8000U) != 0) {
      local_ac = 1.0;
      if ((param_1[0x373] & 4U) != 0) {
        local_ac = 1.5;
      }
      local_5c = (float)param_1[0x12];
      local_58 = param_1[0x13];
      local_54 = param_1[0x14];
      FUN_0041cb40(local_a8,param_1 + 0x2a);
      FUN_0041cb40(local_84,param_1 + 0x3c);
      uVar8 = FUN_00498470(param_1,&local_5c,local_a8,local_84,'\0',local_ac,0,'\x01');
      local_5d = (char)uVar8;
      if (local_5d != '\0') {
        if (in_stack_00000024 == '\0') {
          pfVar1 = (float *)(param_1 + 0x2a);
          pfVar6 = local_a8;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar6 = *pfVar1;
            pfVar1 = pfVar1 + 1;
            pfVar6 = pfVar6 + 1;
          }
        }
        else {
          FUN_0041cb40(&stack0xfffffdc8,local_84);
          FUN_0043ffa0();
        }
        FUN_0041cb40(&stack0xfffffdc4,local_a8);
        FUN_0049fbd0(param_1);
      }
    }
    local_2c = (void *)FUN_004c4d30(in_stack_00000020,0,local_10,local_c,local_8);
    uVar8 = FUN_00438700(local_2c,param_1);
    uVar2 = CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return uVar2;
}
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_160
#undef local_15c
#undef local_158
#undef local_140
#undef local_110
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_84
#undef local_5d
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_2c
#undef local_27
#undef local_26
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0049dca0 @ 0x0049dca0 (SporeApp(V2).c:74669)
float10 FUN_0049dca0(void *param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  if (param_3 != '\0') {
    if (param_2 < *(float *)((int)param_1 + 0x1e0)) {
      param_2 = *(float *)((int)param_1 + 0x1e0);
    }
    if (*(float *)((int)param_1 + 0x1e4) < param_2) {
      param_2 = *(float *)((int)param_1 + 0x1e4);
    }
  }
  FUN_00440090(param_1,param_2,'\0');
  return (float10)param_2;
}

// FUN_0049dd20 @ 0x0049dd20 (SporeApp(V2).c:74686) [frame]
char FUN_0049dd20(int param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0x80);
  char param_3 = (char)param_3_;
  char cVar1;
#define local_7c GHIDRA_FVAR(char, 0x7c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  if (param_1 != 0) {
    FUN_00540470(&local_44);
    FUN_00453770(&local_44);
    FUN_00453f20(&local_44,(int *)(param_1 + 0x340));
    local_c = local_40 - local_44 >> 2;
    for (local_48 = 0; local_48 < local_c; local_48 = local_48 + 1) {
      cVar1 = Summ_HasFlag3B3C(*(int *)(local_44 + local_48 * 4));
      if (cVar1 != '\0') {
        FUN_004541f0(param_2,(int *)(local_44 + local_48 * 4));
        local_5 = '\x01';
      }
      if (param_3 != '\0') {
        cVar1 = FUN_0049dd20(*(int *)(local_44 + local_48 * 4),param_2,param_3);
        if ((local_5 == '\0') && (cVar1 == '\0')) {
          local_7c = '\0';
        }
        else {
          local_7c = '\x01';
        }
        local_5 = local_7c;
      }
    }
    FUN_00453eb0(&local_44);
  }
  return local_5;
}
#undef local_7c
#undef local_48
#undef local_44
#undef local_40
#undef local_c
#undef local_5

// FUN_0049de30 @ 0x0049de30 (SporeApp(V2).c:74735) [ci_lift, dup_call_resolved, frame]
void FUN_0049de30_ghidra(void *param_1, double param_2_, double param_3_, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x2b0);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_5 = (char)param_5_;
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
#define auStack_2ac GHIDRA_FARR(undefined1, [20], 0x2ac)
#define uStack_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [3], 0x184)
#define local_178 GHIDRA_FARR(float, [3], 0x178)
#define local_16c GHIDRA_FARR(float, [3], 0x16c)
#define local_160 GHIDRA_FARR(float, [3], 0x160)
#define local_154 GHIDRA_FARR(undefined1, [36], 0x154)
#define local_130 GHIDRA_FARR(float, [3], 0x130)
#define local_124 GHIDRA_FARR(float, [4], 0x124)
#define local_114 GHIDRA_FARR(float, [2], 0x114)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FARR(int, [22], 0xfc)
#define local_a4 GHIDRA_FARR(int, [22], 0xa4)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 != param_3) {
    local_c = param_2 - param_3;
    FUN_00540470(&local_20);
    local_8 = param_4[1] - *param_4 >> 2;
    for (local_24 = 0; local_24 < local_8; local_24 = local_24 + 1) {
      if ((*(uint *)(*(int *)(*param_4 + local_24 * 4) + 0xdc8) & 0x80) == 0) {
        FUN_00454280(&local_20,local_20,local_1c);
        FUN_0048c790(*(int *)(*param_4 + local_24 * 4),(int *)&local_20,'\0');
        pfVar2 = &param_3;
        uStack_298 = 0x49dfa2;
        pfVar1 = FUN_0041db10(local_124,(float *)(*(int *)(*param_4 + local_24 * 4) + 0x54),
                              (float *)((int)param_1 + 0x54));
        pfVar2 = FUN_00453880(local_130,pfVar1,pfVar2);
        local_30 = *pfVar2;
        local_2c = pfVar2[1];
        local_28 = pfVar2[2];
        if ((*(uint *)((int)param_1 + 0xdc8) & 0x80) == 0) {
          pfVar2 = FUN_0041dca0(local_184,&local_30,&param_2);
          pfVar2 = FUN_0041dc10(local_190,(float *)((int)param_1 + 0x48),pfVar2);
          local_3c = *pfVar2;
          local_38 = pfVar2[1];
          local_34 = pfVar2[2];
        }
        else {
          pfVar2 = FUN_0041ded0(local_154,(int)param_1 + 0x84);
          pfVar2 = _Unchecked_idl0_T(local_160,&local_30,pfVar2);
          local_48 = *pfVar2 * param_2;
          local_44 = pfVar2[1] * param_3;
          local_40 = pfVar2[2] * param_2;
          pfVar2 = _Unchecked_idl0_T(local_16c,&local_48,(float *)((int)param_1 + 0x60));
          local_30 = *pfVar2;
          local_2c = pfVar2[1];
          local_28 = pfVar2[2];
          pfVar2 = FUN_0041dc10(local_178,(float *)((int)param_1 + 0x48),&local_30);
          local_3c = *pfVar2;
          local_38 = pfVar2[1];
          local_34 = pfVar2[2];
        }
        FUN_0041cb40(auStack_2ac,(undefined4 *)(*(int *)(*param_4 + local_24 * 4) + 0xa8));
        FUN_0049fbd0(*(void **)(*param_4 + local_24 * 4));
      }
    }
    uVar3 = FUN_004a6120((int)param_1);
    if ((uVar3 & 0xff) != 0) {
      local_4c = FUN_004a5e10((int)param_1);
      if ((((param_5 != '\0') && (local_4c != 0)) && ((*(uint *)((int)param_1 + 0xdc8) & 0x80) == 0)
          ) && (((*(uint *)(local_4c + 0xdc8) & 0x80) != 0 ||
                ((*(int *)(local_4c + 0x33c) != 0 &&
                 ((*(uint *)(*(int *)(local_4c + 0x33c) + 0xdc8) & 0x80) != 0)))))) {
        FUN_00488850(local_a4);
        FUN_00488850(local_fc);
        FUN_004891a0(local_a4,(int)param_1,'\0','\0');
        if (*(int *)((int)param_1 + 0x3e0) != 0) {
          FUN_004891a0(local_fc,*(int *)((int)param_1 + 0x3e0),'\0','\0');
        }
        FUN_00489ae0(local_a4);
        if (*(int *)((int)param_1 + 0x3e0) != 0) {
          FUN_00489ae0(local_fc);
          FUN_00488980(local_fc);
        }
        FUN_00488980(local_a4);
        FUN_00488900(local_fc);
        FUN_00488900(local_a4);
      }
      if (((*(uint *)((int)param_1 + 0xdcc) & 0x2000) != 0) &&
         (uVar3 = FUN_00435d40((int)param_1), (uVar3 & 0xff) == 0)) {
        FUN_004a06c0(local_114,param_1);
        local_108 = *(undefined4 *)((int)param_1 + 0x48);
        local_104 = *(undefined4 *)((int)param_1 + 0x4c);
        local_100 = local_10c;
        FUN_0041cb40(auStack_2ac,(undefined4 *)((int)param_1 + 0x60));
        FUN_0049fbd0(param_1);
      }
    }
    FUN_00453eb0((int *)&local_20);
    return;
  }
  return;
}
#undef auStack_2ac
#undef uStack_298
#undef local_190
#undef local_184
#undef local_178
#undef local_16c
#undef local_160
#undef local_154
#undef local_130
#undef local_124
#undef local_114
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_a4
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
#undef local_c
#undef local_8

// FUN_0049e6a0 @ 0x0049e6a0 (SporeApp(V2).c:74856) [frame]
void FUN_0049e6a0(void *param_1, double param_2_, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  void *this;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_18 GHIDRA_FARR(int, [5], 0x18)
  
  fVar1 = *(float *)((int)param_1 + 0x1d8);
  this = *(void **)((int)param_1 + 0x28);
  if (this != (void *)0x0) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  }
  iVar3 = FUN_004accf0((int)this);
  for (local_28 = 0; (int)local_28 < iVar3; local_28 = local_28 + 1) {
    iVar4 = FUN_004accb0(this,local_28);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x48);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x50);
    puVar6 = (undefined4 *)(iVar4 + 0x60);
    puVar7 = (undefined4 *)(iVar4 + 0x84);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = (undefined4 *)(iVar4 + 0xa8);
    puVar7 = (undefined4 *)(iVar4 + 0xcc);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  fVar8 = FUN_0049dca0(param_1,param_2,param_3);
  FUN_0049de30(param_1,(float)fVar8,fVar1,(int *)((int)param_1 + 0x340),param_4);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar2 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
    if (cVar2 != '\0') {
      cVar2 = FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),local_18,'\0');
      if (cVar2 != '\0') {
        FUN_0049de30(*(void **)((int)param_1 + 0x3e0),(float)fVar8,fVar1,local_18,param_4);
      }
    }
  }
  FUN_00453eb0(local_18);
  if (this != (void *)0x0) {
    FUN_00453540((undefined4 *)((int)this + 4));
  }
  return;
}
#undef local_28
#undef local_18

// FUN_0049e880 @ 0x0049e880 (SporeApp(V2).c:74920) [ci_lift, frame, regvars, stackref]
void * FUN_0049e880_ghidra(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x178);
  undefined4 stack0x0000000c;
  undefined4 stack0x00000010;
  undefined4 stack0x00000014;
  float *pfVar1;
  int iVar2;
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_11c GHIDRA_FARR(float, [3], 0x11c)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_e8 GHIDRA_FARR(float, [3], 0xe8)
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FARR(float, [3], 0xc4)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(float, [4], 0x4c)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [36], 0x28)
  
  FUN_0041cb40(local_28,(undefined4 *)&stack0x0000000c);
  FUN_0044c0e0(param_2,&local_50,&local_58,&local_54);
  iVar2 = local_54 * 0xc;
  local_4c[0] = *(float *)(&stack0x0000000c + iVar2);
  local_4c[1] = *(float *)(&stack0x00000010 + iVar2);
  local_4c[2] = *(float *)(&stack0x00000014 + iVar2);
  iVar2 = local_58 * 0xc;
  local_4c[3] = *(float *)(&stack0x0000000c + iVar2);
  local_3c = *(float *)(&stack0x00000010 + iVar2);
  local_38 = *(float *)(&stack0x00000014 + iVar2);
  iVar2 = local_50 * 0xc;
  local_34 = *(float *)(&stack0x0000000c + iVar2);
  local_30 = *(float *)(&stack0x00000010 + iVar2);
  local_2c = *(float *)(&stack0x00000014 + iVar2);
  local_4c[local_50] = 0.0;
  local_4c[local_50 + 3] = 0.0;
  pfVar1 = FUN_00449c20(local_64,local_4c + 3);
  local_4c[3] = *pfVar1;
  local_3c = pfVar1[1];
  local_38 = pfVar1[2];
  pfVar1 = FUN_00449c20(local_70,local_4c);
  local_4c[0] = *pfVar1;
  local_4c[1] = pfVar1[1];
  local_4c[2] = pfVar1[2];
  if ((local_4c[0] * local_4c[0] + local_4c[1] * local_4c[1] + local_4c[2] * local_4c[2] <= 0.9) ||
     (local_4c[3] * local_4c[3] + local_3c * local_3c + local_38 * local_38 <= 0.9)) {
    FUN_00449cc0(param_1,&DAT_015d63a8);
  }
  else {
    if (local_50 == 0) {
      pfVar1 = FUN_0044e460(local_7c,local_4c + 3,local_4c);
      pfVar1 = FUN_00449c20(local_88,pfVar1);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
    }
    else if (local_50 == 1) {
      pfVar1 = FUN_0044e460(local_94,local_4c,local_4c + 3);
      pfVar1 = FUN_00449c20(local_a0,pfVar1);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
    }
    else if (local_50 == 2) {
      pfVar1 = FUN_0044e460(local_ac,local_4c,local_4c + 3);
      pfVar1 = FUN_00449c20(local_b8,pfVar1);
      local_34 = *pfVar1;
      local_30 = pfVar1[1];
      local_2c = pfVar1[2];
    }
    if (local_54 == 0) {
      pfVar1 = FUN_0044e460(local_c4,local_4c + 3,local_4c + 6);
      pfVar1 = FUN_00449c20(local_d0,pfVar1);
      local_4c[0] = *pfVar1;
      local_4c[1] = pfVar1[1];
      local_4c[2] = pfVar1[2];
    }
    else if (local_54 == 1) {
      pfVar1 = FUN_0044e460(local_dc,local_4c + 3,local_4c + 6);
      pfVar1 = FUN_00449c20(local_e8,pfVar1);
      local_4c[0] = *pfVar1;
      local_4c[1] = pfVar1[1];
      local_4c[2] = pfVar1[2];
    }
    else if (local_54 == 2) {
      if (local_58 < local_50) {
        pfVar1 = FUN_0044e460(local_f8,local_4c + 3,local_4c + 6);
        local_178 = FUN_00449c20(local_104,pfVar1);
      }
      else {
        pfVar1 = FUN_0044e460(local_110,local_4c + 6,local_4c + 3);
        local_178 = FUN_00449c20(local_11c,pfVar1);
      }
      local_ec = local_178;
      local_4c[0] = *local_178;
      local_4c[1] = local_178[1];
      local_4c[2] = local_178[2];
    }
    local_50 = local_50 * 0xc;
    *(float *)(&stack0x0000000c + local_50) = local_34;
    *(float *)(&stack0x00000010 + local_50) = local_30;
    *(float *)(&stack0x00000014 + local_50) = local_2c;
    local_58 = local_58 * 0xc;
    *(float *)(&stack0x0000000c + local_58) = local_4c[3];
    *(float *)(&stack0x00000010 + local_58) = local_3c;
    *(float *)(&stack0x00000014 + local_58) = local_38;
    local_54 = local_54 * 0xc;
    *(float *)(&stack0x0000000c + local_54) = local_4c[0];
    *(float *)(&stack0x00000010 + local_54) = local_4c[1];
    *(float *)(&stack0x00000014 + local_54) = local_4c[2];
    FUN_0041cb40(param_1,(undefined4 *)&stack0x0000000c);
  }
  return param_1;
}
#undef local_178
#undef local_11c
#undef local_110
#undef local_104
#undef local_f8
#undef local_ec
#undef local_e8
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_a0
#undef local_94
#undef local_88
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_0049ec40 @ 0x0049ec40 (SporeApp(V2).c:75051) [ci_lift, frame]
void FUN_0049ec40_ghidra(void *param_1, float *param_2, float *param_3, undefined4 *param_4, int param_5_)
{
  GHIDRA_FRAME(0x98);
  char param_5 = (char)param_5_;
  undefined4 *puVar1;
  int iVar2;
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  if (param_5 != '\0') {
    uStack_98 = 0x49ec96;
    FUN_004942b0(param_1,param_2,param_3);
    FUN_0041cb40(&uStack_98,param_4);
    puVar1 = FUN_0049e880(local_30,param_1);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_4 = *puVar1;
      puVar1 = puVar1 + 1;
      param_4 = param_4 + 1;
    }
  }
  *param_2 = 0.0;
  return;
}
#undef uStack_98
#undef local_30

// FUN_0049ecf0 @ 0x0049ecf0 (SporeApp(V2).c:75077) [ci_lift, dup_call_resolved, frame, regvars, stackref]
void FUN_0049ecf0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x150);
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
#define local_150 GHIDRA_FARR(undefined1, [36], 0x150)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(undefined1, [36], 0x108)
#define local_e4 GHIDRA_FARR(undefined1, [36], 0xe4)
#define local_c0 GHIDRA_FARR(undefined4, [9], 0xc0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(float, [9], 0x4c)
#define local_28 GHIDRA_FARR(undefined1, [36], 0x28)
  
  FUN_0041cb40(local_28,(undefined4 *)((int)param_1 + 0xa8));
  FUN_004098a0(local_5c,(undefined4 *)((int)param_1 + 0x48));
  FUN_0041cb40(local_80,(undefined4 *)((int)param_1 + 0xa8));
  puVar1 = FUN_0041ded0(local_e4,(int)local_80);
  puVar5 = local_80;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  pfVar2 = _Unchecked_idl0_T_dup2(local_108,(int)local_80,(float *)&stack0x00000018);
  pfVar4 = local_4c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_00448e90(param_1,(float *)&stack0x0000000c,'\x01');
  FUN_00449420((undefined4 *)&stack0x00000018,1);
  local_50 = param_2[1] - *param_2 >> 2;
  for (local_84 = 0; local_84 < local_50; local_84 = local_84 + 1) {
    pfVar2 = FUN_0041db10(local_114,(float *)(*(int *)(*param_2 + local_84 * 4) + 0x48),local_5c);
    local_90 = *pfVar2;
    local_8c = pfVar2[1];
    local_88 = pfVar2[2];
    pfVar2 = _Unchecked_idl0_T(local_120,&local_90,local_4c);
    pfVar2 = FUN_0041dc10(local_12c,(float *)((int)param_1 + 0x48),pfVar2);
    local_9c = *pfVar2;
    local_98 = pfVar2[1];
    local_94 = pfVar2[2];
    puVar1 = _Unchecked_idl0_T_dup2(local_150,*(int *)(*param_2 + local_84 * 4) + 0xa8,local_4c);
    puVar5 = local_c0;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00449420(local_c0,1);
    FUN_00448e90(*(void **)(*param_2 + local_84 * 4),&local_9c,'\x01');
  }
  return;
}
#undef local_150
#undef local_12c
#undef local_120
#undef local_114
#undef local_108
#undef local_e4
#undef local_c0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_5c
#undef local_50
#undef local_4c
#undef local_28

// FUN_0049ef80 @ 0x0049ef80 (SporeApp(V2).c:75150)
void FUN_0049ef80(void *param_1, int param_2)
{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    FUN_0044d4f0(param_1,(float *)(local_8 * 0xc + param_2));
  }
  return;
}

// FUN_0049efc0 @ 0x0049efc0 (SporeApp(V2).c:75167) [ci_lift, dup_call_resolved, frame, regvars, stackref, vcall_this]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
void FUN_0049efc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x3e8);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0x00000020;
  undefined4 stack0x00000044;
  char cVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int *in_stack_00000068;
#define local_3e8 GHIDRA_FVAR(int *, 0x3e8)
#define local_3cc GHIDRA_FVAR(int *, 0x3cc)
#define local_3a0 GHIDRA_FARR(float, [3], 0x3a0)
#define local_394 GHIDRA_FARR(float, [3], 0x394)
#define local_388 GHIDRA_FVAR(float, 0x388)
#define local_384 GHIDRA_FVAR(float, 0x384)
#define local_380 GHIDRA_FVAR(float, 0x380)
#define local_37c GHIDRA_FARR(undefined1, [36], 0x37c)
#define local_358 GHIDRA_FARR(float, [9], 0x358)
#define local_334 GHIDRA_FARR(undefined4, [9], 0x334)
#define local_310 GHIDRA_FARR(float, [3], 0x310)
#define local_304 GHIDRA_FARR(float, [3], 0x304)
#define local_2f8 GHIDRA_FARR(float, [3], 0x2f8)
#define local_2ec GHIDRA_FARR(float, [9], 0x2ec)
#define local_2c8 GHIDRA_FARR(float, [3], 0x2c8)
#define local_2bc GHIDRA_FARR(float, [3], 0x2bc)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a0 GHIDRA_FARR(float, [3], 0x2a0)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FARR(undefined1, [36], 0x288)
#define local_264 GHIDRA_FARR(undefined4, [9], 0x264)
#define local_240 GHIDRA_FARR(float, [3], 0x240)
#define local_234 GHIDRA_FARR(float, [3], 0x234)
#define local_228 GHIDRA_FARR(float, [3], 0x228)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_20c GHIDRA_FARR(float, [3], 0x20c)
#define local_200 GHIDRA_FARR(undefined1, [36], 0x200)
#define local_1dc GHIDRA_FARR(undefined4, [9], 0x1dc)
#define local_1b8 GHIDRA_FARR(float, [3], 0x1b8)
#define local_1ac GHIDRA_FARR(undefined1, [36], 0x1ac)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FVAR(int *, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_14c GHIDRA_FARR(undefined1, [36], 0x14c)
#define local_128 GHIDRA_FARR(undefined1, [36], 0x128)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(void *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined1, [8], 0x80)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  puVar2 = FUN_0041ded0(local_128,(int)&stack0x00000020);
  FUN_00402ab0(local_68);
  puVar6 = local_68;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  pfVar3 = _Unchecked_idl0_T_dup2(local_14c,(int)local_68,(float *)&stack0x00000044);
  FUN_00402ab0(local_28);
  pfVar4 = local_28;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_2d = '\0';
  FUN_004098a0(&local_74,&DAT_015d64d8);
  if (*(int *)(param_1 + 0x3f0) != 0) {
    iVar5 = *(int *)(param_1 + 0x3f0);
    local_74 = *(float *)(iVar5 + 0xc);
    local_70 = *(undefined4 *)(iVar5 + 0x10);
    local_6c = *(undefined4 *)(iVar5 + 0x14);
    local_2d = '\x01';
  }
  FUN_00540470(&local_44);
  local_2c = in_stack_00000068[1] - *in_stack_00000068 >> 2;
  for (local_78 = 0; local_78 < local_2c; local_78 = local_78 + 1) {
    local_bc = *(void **)(*in_stack_00000068 + local_78 * 4);
    for (local_3cc = local_44;
        (local_3cc != local_40 && (*local_3cc != *(int *)(*in_stack_00000068 + local_78 * 4)));
        local_3cc = local_3cc + 1) {
    }
    if (local_3cc == local_40) {
      iVar5 = FUN_0044f220(param_1);
      if ((iVar5 == 0) && (*(int *)((int)local_bc + 0x3e0) != 0)) {
        local_154 = *(int *)((int)local_bc + 0x3e0);
        for (local_3e8 = (int *)*in_stack_00000068;
            (local_3e8 != (int *)in_stack_00000068[1] && (*local_3e8 != local_154));
            local_3e8 = local_3e8 + 1) {
        }
        if (local_3e8 != (int *)in_stack_00000068[1]) {
          local_158 = *(int **)((int)local_bc + 0x3e0);
          if (local_158 != (int *)0x0) {
            (**(code **)(*local_158 + 4))((void *)(local_158));
          }
          FUN_004541f0(&local_44,(int *)&local_158);
          if (local_158 != (int *)0x0) {
            (**(code **)(*local_158 + 8))((void *)(local_158));
          }
        }
      }
      local_98 = *(float *)((int)local_bc + 0x48);
      local_94 = *(undefined4 *)((int)local_bc + 0x4c);
      local_90 = *(undefined4 *)((int)local_bc + 0x50);
      if ((local_2d == '\0') || ((*(uint *)((int)local_bc + 0xdc8) & 0x1000) == 0)) {
        pfVar3 = local_28;
        pfVar4 = FUN_0041db10(local_164,&local_98,(float *)&stack0x00000008);
        pfVar3 = _Unchecked_idl0_T(local_170,pfVar4,pfVar3);
        local_c8 = *pfVar3;
        local_c4 = pfVar3[1];
        local_c0 = pfVar3[2];
        pfVar3 = FUN_0041dc10(local_188,(float *)&stack0x00000014,&local_c8);
        local_17c = *pfVar3;
        local_178 = pfVar3[1];
        local_174 = pfVar3[2];
        FUN_00448e90(local_bc,&local_17c,'\x01');
        pfVar3 = FUN_0041ded0(local_1ac,(int)&stack0x00000044);
        pfVar3 = _Unchecked_idl0_T(local_1b8,&local_c8,pfVar3);
        local_d4 = *pfVar3;
        local_d0 = pfVar3[1];
        local_cc = pfVar3[2];
        puVar2 = _Unchecked_idl0_T_dup2(local_200,(int)local_bc + 0xa8,local_28);
        puVar6 = local_1dc;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_00449420(local_1dc,1);
      }
      else {
        FUN_00448e90(local_bc,&local_74,'\x01');
      }
      pfVar3 = FUN_0041db10(local_20c,(float *)((int)local_bc + 0x48),&local_98);
      local_b8 = *pfVar3;
      local_b4 = pfVar3[1];
      local_b0 = pfVar3[2];
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      ByteFixedBuf_Identity(local_a0);
      FUN_0048c790((int)local_bc,&local_ac,'\0');
      local_d8 = local_a8 - local_ac >> 2;
      for (local_dc = 0; local_dc < local_d8; local_dc = local_dc + 1) {
        local_e0 = *(void **)(local_ac + local_dc * 4);
        local_98 = *(float *)((int)local_e0 + 0x48);
        local_94 = *(undefined4 *)((int)local_e0 + 0x4c);
        local_90 = *(undefined4 *)((int)local_e0 + 0x50);
        if ((*(uint *)((int)local_bc + 0xdc8) & 0x1000) == 0) {
          pfVar3 = local_28;
          pfVar4 = FUN_0041db10(local_234,&local_98,(float *)&stack0x00000008);
          pfVar3 = _Unchecked_idl0_T(local_240,pfVar4,pfVar3);
          local_ec = *pfVar3;
          local_e8 = pfVar3[1];
          local_e4 = pfVar3[2];
          puVar2 = _Unchecked_idl0_T_dup2(local_288,(int)local_e0 + 0xa8,local_28);
          puVar6 = local_264;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar6 = puVar6 + 1;
          }
          FUN_00449420(local_264,0);
          pfVar3 = FUN_0041dc10(local_2a0,(float *)&stack0x00000014,&local_ec);
          local_294 = *pfVar3;
          local_290 = pfVar3[1];
          local_28c = pfVar3[2];
          FUN_00448e90(local_e0,&local_294,'\x01');
        }
        else {
          pfVar3 = FUN_0041dc10(local_228,&local_98,&local_b8);
          local_21c = *pfVar3;
          local_218 = pfVar3[1];
          local_214 = pfVar3[2];
          FUN_00448e90(local_e0,&local_21c,'\0');
        }
      }
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      ByteFixedBuf_Identity(local_80);
      if (((*(int *)((int)local_bc + 0x3e0) != 0) &&
          (cVar1 = FUN_004adc40(*(int *)((int)local_bc + 0x28)), cVar1 != '\0')) &&
         (cVar1 = FUN_0049dd20(*(int *)((int)local_bc + 0x3e0),&local_8c,'\x01'), cVar1 != '\0')) {
        local_f0 = local_88 - local_8c >> 2;
        for (local_f4 = 0; local_f4 < local_f0; local_f4 = local_f4 + 1) {
          local_f8 = *(void **)(local_8c + local_f4 * 4);
          local_98 = *(float *)((int)local_f8 + 0x48);
          local_94 = *(undefined4 *)((int)local_f8 + 0x4c);
          local_90 = *(undefined4 *)((int)local_f8 + 0x50);
          if ((*(uint *)((int)local_bc + 0xdc8) & 0x1000) == 0) {
            pfVar3 = FUN_004a8e10(local_2ec,local_28,'\0');
            pfVar4 = FUN_004a8f40(local_2f8,(float *)&stack0x00000008);
            pfVar4 = FUN_0041db10(local_304,&local_98,pfVar4);
            pfVar3 = _Unchecked_idl0_T(local_310,pfVar4,pfVar3);
            local_104 = *pfVar3;
            local_100 = pfVar3[1];
            local_fc = pfVar3[2];
            pfVar3 = FUN_004a8e10(local_358,local_28,'\0');
            puVar2 = _Unchecked_idl0_T_dup2(local_37c,(int)local_f8 + 0xa8,pfVar3);
            puVar6 = local_334;
            for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar6 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar6 = puVar6 + 1;
            }
            FUN_00449420(local_334,0);
            pfVar3 = &local_104;
            pfVar4 = FUN_004a8f40(local_394,(float *)&stack0x00000014);
            pfVar3 = FUN_0041dc10(local_3a0,pfVar4,pfVar3);
            local_388 = *pfVar3;
            local_384 = pfVar3[1];
            local_380 = pfVar3[2];
            FUN_00448e90(local_f8,&local_388,'\x01');
          }
          else {
            pfVar3 = FUN_004a8f40(local_2bc,&local_b8);
            pfVar3 = FUN_0041dc10(local_2c8,&local_98,pfVar3);
            local_2b0 = *pfVar3;
            local_2ac = pfVar3[1];
            local_2a8 = pfVar3[2];
            FUN_00448e90(local_f8,&local_2b0,'\0');
          }
        }
      }
      FUN_00453eb0(&local_8c);
      FUN_00453eb0(&local_ac);
    }
  }
  FUN_00453eb0((int *)&local_44);
  return;
}
#undef local_3e8
#undef local_3cc
#undef local_3a0
#undef local_394
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_358
#undef local_334
#undef local_310
#undef local_304
#undef local_2f8
#undef local_2ec
#undef local_2c8
#undef local_2bc
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a0
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_264
#undef local_240
#undef local_234
#undef local_228
#undef local_21c
#undef local_218
#undef local_214
#undef local_20c
#undef local_200
#undef local_1dc
#undef local_1b8
#undef local_1ac
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_164
#undef local_158
#undef local_154
#undef local_14c
#undef local_128
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_44
#undef local_40
#undef local_2d
#undef local_2c
#undef local_28
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_0049fbd0 @ 0x0049fbd0 (SporeApp(V2).c:75453) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_0049fbd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  undefined4 stack0xfffffed0;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char in_stack_00000038;
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define auStack_154 GHIDRA_FARR(undefined1, [28], 0x154)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define auStack_12c GHIDRA_FARR(undefined1, [20], 0x12c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_6c GHIDRA_FARR(undefined4, [9], 0x6c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define local_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  FUN_004098a0(local_24,(undefined4 *)((int)param_1 + 0x48));
  FUN_0041cb40(local_6c,(undefined4 *)((int)param_1 + 0x60));
  FUN_00402ab0(local_48);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    local_78 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
    local_74 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
    puVar3 = (undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60);
    puVar4 = local_48;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  FUN_00448e90(param_1,(float *)&stack0x00000008,'\x01');
  if (in_stack_00000038 == '\0') {
    FUN_00449420((undefined4 *)&stack0x00000014,1);
  }
  else {
    FUN_0041cb40(auStack_12c,(undefined4 *)&stack0x00000014);
    FUN_0043ffa0();
    FUN_00449420((undefined4 *)((int)param_1 + 0xa8),1);
  }
  uStack_138 = 0x49fce2;
  FUN_0041cb40(&stack0xfffffed0,(undefined4 *)((int)param_1 + 0x60));
  local_15c = 0x49fcfa;
  FUN_0041cb40(auStack_154,local_6c);
  local_168 = 0x49fd15;
  FUN_004098a0(&local_160,(undefined4 *)((int)param_1 + 0x48));
  FUN_004098a0(&local_16c,local_24);
  FUN_0049efc0((int)param_1);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  ByteFixedBuf_Identity(local_c);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar1 = FUN_004adc40(*(int *)((int)param_1 + 0x28));
    if (cVar1 != '\0') {
      uStack_118 = 0x49fdbc;
      cVar1 = FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),local_18,'\0');
      if (cVar1 != '\0') {
        uStack_138 = 0x49fdfb;
        FUN_0041cb40(&stack0xfffffed0,(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x60));
        local_15c = 0x49fe13;
        FUN_0041cb40(auStack_154,local_48);
        local_160 = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x48);
        local_15c = *(undefined4 *)(*(int *)((int)param_1 + 0x3e0) + 0x4c);
        local_16c = local_78;
        local_168 = local_74;
        FUN_0049efc0(*(int *)((int)param_1 + 0x3e0));
      }
    }
  }
  return (undefined4)FUN_00453eb0(local_18);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_16c
#undef local_168
#undef local_160
#undef local_15c
#undef auStack_154
#undef uStack_138
#undef auStack_12c
#undef uStack_118
#undef local_78
#undef local_74
#undef local_6c
#undef local_48
#undef local_24
#undef local_18
#undef local_c

// FUN_0049fee0 @ 0x0049fee0 (SporeApp(V2).c:75538) [frame]
void FUN_0049fee0(int param_1, int param_2_)
{
  GHIDRA_FRAME(0x90);
  char param_2 = (char)param_2_;
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_7c GHIDRA_FARR(int, [23], 0x7c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_004a0020(param_1,&local_18,param_2);
  local_1c = (int)(local_14 - local_18) >> 2;
  for (local_20 = 0; local_20 < local_1c; local_20 = local_20 + 1) {
    if ((*(uint *)(*(int *)(local_18 + local_20 * 4) + 0xdc8) & 0x800) != 0) {
      FUN_00488850(local_7c);
      FUN_004891a0(local_7c,*(int *)(local_18 + local_20 * 4),'\0','\0');
      FUN_00489ae0(local_7c);
      FUN_00488980(local_7c);
      FUN_00488900(local_7c);
    }
  }
  for (local_90 = local_18; local_90 < local_14; local_90 = local_90 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}
#undef local_90
#undef local_7c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_004a0020 @ 0x004a0020 (SporeApp(V2).c:75573) [code_label, frame]
void FUN_004a0020(int param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0xc0);
  char param_3 = (char)param_3_;
  extern uint LAB_004a00da();
  int iVar1;
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  FUN_00540470(&local_30);
  for (local_1c = FUN_004a5a70(*(void **)(param_1 + 0x28)); local_1c != 0;
      local_1c = FUN_004a5970(local_1c)) {
    push_back_0173a0(&local_30,&local_1c);
  }
  FUN_00540470(&local_18);
  local_34 = 0;
  local_38 = (int)(local_2c - local_30) >> 2;
  do {
    if (local_38 <= local_34) {
      for (local_b0 = local_18; local_b0 < local_14; local_b0 = local_b0 + 1) {
      }
      FUN_00425990((int *)&local_18);
      for (local_c0 = local_30; local_c0 < local_2c; local_c0 = local_c0 + 4) {
      }
      FUN_00425990((int *)&local_30);
      return;
    }
    iVar1 = *(int *)(local_30 + local_34 * 4);
    local_3c = (int *)(iVar1 + 0x340);
    local_44 = 0;
    local_40 = *(int *)(iVar1 + 0x344) - *local_3c >> 2;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      if ((*(uint *)(*(int *)(*local_3c + local_44 * 4) + 0xdc8) & 0x800) != 0) {
        if (param_3 != '\0') {
          for (local_84 = local_18;
              (local_84 != local_14 && (*local_84 != *(int *)(*local_3c + local_44 * 4)));
              local_84 = local_84 + 1) {
          }
          if (local_84 != local_14) goto LAB_004a00da;
        }
        local_4c[0] = *(undefined4 *)(*local_3c + local_44 * 4);
        push_back_0173a0(param_2,local_4c);
        if (param_3 != '\0') {
          local_50 = *(undefined4 *)(*(int *)(*local_3c + local_44 * 4) + 0x3e0);
          push_back_0173a0(&local_18,&local_50);
        }
      }
LAB_004a00da: ;
    }
    local_34 = local_34 + 1;
  } while( true );
}
#undef local_c0
#undef local_b0
#undef local_84
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14

// FUN_004a02b0 @ 0x004a02b0 (SporeApp(V2).c:75642) [ci_lift, frame, regvars, stackref]
void FUN_004a02b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  float *pfVar1;
  float10 fVar2;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
#define auStack_170 GHIDRA_FARR(undefined1, [4], 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define auStack_164 GHIDRA_FARR(undefined1, [24], 0x164)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_e8 GHIDRA_FARR(float, [3], 0xe8)
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [5], 0xd0)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  FUN_004098a0(local_10,(undefined4 *)(param_1 + 0x48));
  uStack_14c = 0x4a02dc;
  pfVar1 = FUN_0041db10(local_8c,(float *)&stack0x00000008,local_10);
  local_80 = *pfVar1;
  local_7c = pfVar1[1];
  local_78 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_14 = (float)fVar2;
  uStack_14c = 0x4a0337;
  pfVar1 = FUN_0041db10(local_a4,&stack0x00000014,local_10);
  local_98 = *pfVar1;
  local_94 = pfVar1[1];
  local_90 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  local_24 = (float)fVar2;
  uStack_14c = 0x4a039e;
  pfVar1 = FUN_0041db10(local_bc,(float *)&stack0x00000008,local_10);
  local_b0 = *pfVar1;
  local_ac = pfVar1[1];
  local_a8 = pfVar1[2];
  FUN_00436ce0(&local_20,&local_b0);
  local_28 = (int *)(param_1 + 0x340);
  local_30 = 0;
  local_2c = *(int *)(param_1 + 0x344) - *local_28 >> 2;
  for (; local_30 < local_2c; local_30 = local_30 + 1) {
    local_40 = *(void **)(*local_28 + local_30 * 4);
    if ((*(uint *)((int)local_40 + 0xdc8) & 0x1000) == 0) {
      if ((*(uint *)(param_1 + 0xdc8) & 0x400) != 0) {
        FUN_004098a0(local_64,(undefined4 *)((int)local_40 + 0x48));
        uStack_14c = 0x4a0589;
        pfVar1 = FUN_0041db10(local_d0,local_64,local_10);
        local_58 = *pfVar1;
        local_54 = pfVar1[1];
        local_50 = pfVar1[2];
        local_6c = local_58 * local_20 + local_54 * local_1c + local_50 * local_18;
        local_68 = local_6c / local_14;
        local_74 = local_68 * local_24;
        local_70 = local_74 - local_6c;
        uStack_14c = 0x4a062d;
        pfVar1 = FUN_0041dca0(local_dc,&local_20,&local_70);
        FUN_004098a0(local_4c,pfVar1);
        uStack_14c = 0x4a064d;
        pfVar1 = FUN_0041dc10(local_e8,local_64,local_4c);
        local_3c = *pfVar1;
        local_38 = pfVar1[1];
        local_34 = pfVar1[2];
        uStack_16c = 0x4a069a;
        FUN_00449cc0(auStack_164,(undefined4 *)((int)local_40 + 0xa8));
        FUN_004098a0(auStack_170,&local_3c);
        FUN_0049fbd0(local_40);
      }
    }
    else {
      local_3c = in_stack_00000014;
      local_38 = in_stack_00000018;
      local_34 = in_stack_0000001c;
      uStack_16c = 0x4a04da;
      FUN_0041cb40(auStack_164,(undefined4 *)((int)local_40 + 0xa8));
      FUN_004098a0(auStack_170,&local_3c);
      FUN_0049fbd0(local_40);
    }
  }
  return;
}
#undef auStack_170
#undef uStack_16c
#undef auStack_164
#undef uStack_14c
#undef local_e8
#undef local_dc
#undef local_d0
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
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

// FUN_004a06c0 @ 0x004a06c0 (SporeApp(V2).c:75762) [frame]
float * FUN_004a06c0(float *param_1, void *param_2)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  float10 fVar2;
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FARR(undefined1, [24], 0x38)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 == (void *)0x0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
  }
  else if ((*(uint *)((int)param_2 + 0xdc8) & 0x100000) == 0) {
    if ((*(uint *)((int)param_2 + 0xdc8) & 0x80000000) == 0) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
    }
    else {
      local_14 = *(float *)((int)param_2 + 0x48);
      local_10 = *(undefined4 *)((int)param_2 + 0x4c);
      local_c = *(undefined4 *)((int)param_2 + 0x50);
      pfVar1 = FUN_0044ae00(param_2,local_38,0,'\0','\0');
      local_20 = *pfVar1;
      local_1c = pfVar1[1];
      local_18 = pfVar1[2];
      pfVar1 = FUN_0041db10(local_44,&local_14,&local_20);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
    }
  }
  else {
    local_8 = 0.05;
    if (*(int *)((int)param_2 + 0x28) != 0) {
      fVar2 = FUN_004adaa0(*(int *)((int)param_2 + 0x28));
      local_8 = (float)(fVar2 / (float10)20.0);
    }
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = local_8;
  }
  return param_1;
}
#undef local_44
#undef local_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a0900 @ 0x004a0900 (SporeApp(V2).c:75819) [ci_lift, frame, regvars]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined1 FUN_004a0900_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float *in_stack_00000024;
#define local_3c GHIDRA_FARR(float, [5], 0x3c)
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_c = param_1[10];
  local_25 = 0;
  local_18 = param_1[0x12];
  local_14 = param_1[0x13];
  local_10 = param_1[0x14];
  local_8 = (void *)FUN_004a3dc0((int)param_1,param_2);
  if ((local_8 == (void *)0x0) && ((param_1[0x372] & 0x1000U) != 0)) {
    FUN_004a1070(param_1);
  }
  else if (local_8 != (void *)0x0) {
    local_25 = 1;
    if (local_8 == (void *)param_1[0xcf]) {
      *in_stack_00000024 = DAT_015d64d8;
      in_stack_00000024[1] = DAT_015d64dc;
      in_stack_00000024[2] = DAT_015d64e0;
    }
    else {
      FUN_004a29a0(param_1,param_2,local_8);
      pfVar1 = FUN_0041db10(local_3c,(float *)(param_1 + 0x12),local_24);
      *in_stack_00000024 = *pfVar1;
      in_stack_00000024[1] = pfVar1[1];
      in_stack_00000024[2] = pfVar1[2];
    }
  }
  return local_25;
}
#undef local_3c
#undef local_25
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a0ac0 @ 0x004a0ac0 (SporeApp(V2).c:75864)
undefined1 FUN_004a0ac0(void *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_c = 0;
  iVar1 = FUN_004accf0((int)param_1);
  for (; (int)local_c < iVar1; local_c = local_c + 1) {
    iVar2 = FUN_004accb0(param_1,local_c);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0xdcc) & 0x2000) != 0) {
        local_5 = 1;
      }
    }
  }
  return local_5;
}

// FUN_004a0b70 @ 0x004a0b70 (SporeApp(V2).c:75888)
undefined4 * FUN_004a0b70(undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *local_10;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    local_10 = FUN_004346b0(puVar1);
  }
  FUN_00441440(local_10,-0x5f88df74,DAT_015d60f4,param_1,param_2,param_3,'\x01','\x01','\x01');
  FUN_00435a10(local_10,0x14,'\x01');
  return local_10;
}

// FUN_004a0bf0 @ 0x004a0bf0 (SporeApp(V2).c:75912) [ci_lift, frame, vcall_this]
void FUN_004a0bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)param_1[10];
  if (((param_1 != (int *)0x0) && (local_8 != (void *)0x0)) && (param_1[0xfc] != 0)) {
    local_9 = '\0';
    local_14 = param_1 + 0xd0;
    local_1c = 0;
    local_18 = param_1[0xd1] - *local_14 >> 2;
    for (; local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004a0bf0(*(int **)(*local_14 + local_1c * 4));
    }
    local_24 = 0;
    local_20 = local_14[1] - *local_14 >> 2;
    for (; local_24 < local_20; local_24 = local_24 + 1) {
      if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x100000) == 0) {
LAB_004a0db1: ;
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdc8) & 0x1000) != 0) {
          local_9 = '\x01';
          break;
        }
        pfVar3 = FUN_0041db10(local_40,(float *)(*(int *)(*local_14 + local_24 * 4) + 0x48),
                              (float *)(param_1[0xfc] + 0xc));
        local_34 = *pfVar3;
        local_30 = pfVar3[1];
        local_2c = pfVar3[2];
        fVar6 = FUN_0040ae50();
        fVar5 = FUN_004adaa0((int)local_8);
        if (fVar5 * (float10)0.067 < (float10)(float)fVar6) {
          local_9 = '\x01';
          break;
        }
      }
      else {
        if ((*(uint *)(*(int *)(*local_14 + local_24 * 4) + 0xdcc) & 0x2000) == 0)
        goto LAB_004a0db1;
        FUN_0044ba20(*(void **)(*local_14 + local_24 * 4),'\0','\0');
      }
    }
    local_10 = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    FUN_004a6f10((int)local_10);
    if (local_9 == '\0') {
      puVar1 = (undefined4 *)param_1[6];
      fVar6 = FUN_00435c00((int)param_1);
      fVar7 = (float)fVar6;
      iVar4 = FUN_004511d0((int)param_1);
      local_28 = FUN_004a0b70(puVar1,iVar4,(int)fVar7);
      FUN_004abaf0(local_8,local_28);
      FUN_00435a10(local_28,0xc,'\x01');
      if (param_1[0xf8] != 0) {
        FUN_0044f420(local_28,3);
      }
      FUN_00438700(param_1,local_28);
      FUN_00449420(param_1 + 0x18,0);
      FUN_00448e90(local_28,(float *)(param_1[0xfc] + 0xc),'\0');
      fVar6 = FUN_0043eed0((int)local_28);
      FUN_0043eb50(local_28,(float)fVar6);
      cVar2 = FUN_0044c030((int)param_1);
      if (cVar2 != '\0') {
        FUN_0044bcf0(local_28,'\0','\0');
      }
      FUN_004a7f30(local_28,0,'\0');
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))((void *)(local_10));
    }
  }
  return;
}
#undef local_40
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
#undef local_9
#undef local_8

// FUN_004a1020 @ 0x004a1020 (SporeApp(V2).c:76008)
void FUN_004a1020(void *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_004accf0((int)param_1);
  for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
    iVar2 = FUN_004accb0(param_1,local_8);
    SP_cSPEditorBlock_ResetPreviousPosition(iVar2);
  }
  return;
}

// FUN_004a1070 @ 0x004a1070 (SporeApp(V2).c:76034) [frame, vcall_this]
void FUN_004a1070(void *param_1)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 *puVar1;
  char cVar2;
  void *this;
  int *piVar3;
  float10 fVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  float fVar9;
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_fc GHIDRA_FARR(undefined4, [2], 0xfc)
#define local_f4 GHIDRA_FARR(int, [22], 0xf4)
#define local_9c GHIDRA_FARR(int, [22], 0x9c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [11], 0x20)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_14 = *(void **)((int)param_1 + 0x28);
  local_10 = *(int **)((int)param_1 + 0x3ec);
  FUN_00435a10(param_1,0xc,'\0');
  (**(code **)(*local_10 + 0x30))((void *)(local_10), 1,0);
  cVar2 = FUN_004adc40((int)local_14);
  if (((cVar2 != '\0') && (local_38 = *(int *)((int)param_1 + 0x3e0), local_38 != 0)) &&
     (*(int *)(local_38 + 0x3ec) != 0)) {
    (**(code **)(**(int **)(local_38 + 0x3ec) + 0x30))((void *)(*(int *)(local_38 + 0x3ec)), 1,0);
  }
  local_8 = *(void **)((int)param_1 + 0x33c);
  if (local_8 != (void *)0x0) {
    FUN_00438a40(local_8,param_1);
    uVar8 = 0;
    iVar6 = 0;
    uVar5 = 0x3f1bf59;
    pvVar7 = param_1;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar5,iVar6,(int)pvVar7,uVar8);
  }
  FUN_0044ede0(param_1);
  local_15 = '\0';
  local_c = 0;
  local_34 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  ByteFixedBuf_Identity(local_20);
  local_30 = (int *)((int)local_8 + 0x340);
  local_40 = 0;
  local_3c = *(int *)((int)local_8 + 0x344) - *local_30 >> 2;
  for (; local_40 < local_3c; local_40 = local_40 + 1) {
    if ((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdc8) & 0x1000) != 0) {
      FUN_0044bcf0(*(void **)(*local_30 + local_40 * 4),'\x01','\x01');
      FUN_004a7f30(*(void **)(*local_30 + local_40 * 4),0,'\0');
      local_fc[0] = *(undefined4 *)(*local_30 + local_40 * 4);
      push_back_0173a0(&local_2c,local_fc);
      if (*(int *)(*(int *)(*local_30 + local_40 * 4) + 0x3ec) != 0) {
        local_34 = *(int **)(*(int *)(*local_30 + local_40 * 4) + 0x3ec);
      }
      local_15 = '\x01';
      if (((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdc8) & 0x100000) != 0) &&
         ((*(uint *)(*(int *)(*local_30 + local_40 * 4) + 0xdcc) & 0x2000) != 0)) {
        local_c = *(undefined4 *)(*local_30 + local_40 * 4);
      }
    }
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 0x30))((void *)(local_34), 1,0);
  }
  if (((local_15 == '\0') && (local_8 != (void *)0x0)) &&
     ((*(uint *)((int)local_8 + 0xdc8) & 0x20) != 0)) {
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    fVar4 = FUN_00435c00((int)param_1);
    fVar9 = (float)fVar4;
    iVar6 = FUN_004511d0((int)param_1);
    local_44 = FUN_004a0b70(puVar1,iVar6,(int)fVar9);
    if (local_44 != (int *)0x0) {
      FUN_004abaf0(local_14,local_44);
      FUN_00435a10(local_44,0xc,'\x01');
      if (*(int *)((int)local_8 + 0x3e0) != 0) {
        FUN_0044f420(local_44,3);
      }
      FUN_00438700(local_8,local_44);
      FUN_00449420((undefined4 *)((int)param_1 + 0x60),0);
      FUN_00448e90(local_44,(float *)((int)param_1 + 0x48),'\0');
      fVar4 = FUN_0043eed0((int)param_1);
      FUN_0043eb50(local_44,(float)fVar4);
      FUN_00435a10(local_44,0x39,(*(uint *)((int)local_8 + 0xdcc) & 0x2000000) != 0);
      FUN_00435a10(local_44,0x3a,(*(uint *)((int)local_8 + 0xdcc) & 0x4000000) != 0);
      FUN_004a7f30(local_44,0,'\0');
    }
  }
  if ((((local_8 != (void *)0x0) && ((*(uint *)((int)local_8 + 0xdc8) & 0x800) != 0)) &&
      (cVar2 = FUN_004a7e60((uint)local_8), cVar2 != '\0')) &&
     (uVar5 = FUN_004a7dd0((int)local_8), (uVar5 & 0xff) == 0)) {
    FUN_00488850(local_9c);
    FUN_00488850(local_f4);
    FUN_004891a0(local_9c,(int)local_8,'\0','\x01');
    FUN_0048bfa0((int)local_9c);
    if (*(int *)((int)local_8 + 0x3e0) != 0) {
      FUN_004891a0(local_f4,*(int *)((int)local_8 + 0x3e0),'\0','\x01');
      FUN_0048bfa0((int)local_f4);
    }
    FUN_00489ae0(local_9c);
    if (*(int *)((int)local_8 + 0x3e0) != 0) {
      FUN_00489ae0(local_f4);
      FUN_0048a4c0((int)local_f4);
      FUN_00488980(local_f4);
    }
    FUN_0048a4c0((int)local_9c);
    FUN_00488980(local_9c);
    FUN_00488900(local_f4);
    FUN_00488900(local_9c);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x48e5912,0,0);
  for (local_1b4 = local_2c; local_1b4 < local_28; local_1b4 = local_1b4 + 4) {
  }
  FUN_00425990((int *)&local_2c);
  return;
}
#undef local_1b4
#undef local_fc
#undef local_f4
#undef local_9c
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
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a18b0 @ 0x004a18b0 (SporeApp(V2).c:76173) [code_label, frame, regvars]
uint FUN_004a18b0(void *param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float *pfVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar5;
#define local_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pfVar4 = (float *)FUN_00438440(param_1,param_2,(int *)0x2b);
  if (((uint)pfVar4 & 0xff) != 0) {
    cVar2 = FUN_0044c030((int)param_2);
    if ((cVar2 == '\0') && ((*(uint *)((int)param_2 + 0xdcc) & 0x400) == 0)) {
      return 0;
    }
    bVar3 = FUN_0043bcf0(param_1,param_3,1.0);
    if (!bVar3) {
      bVar3 = FUN_0043bcf0(param_2,param_3,1.0);
      pfVar4 = (float *)0x0;
      if (!bVar3) return (uint)pfVar4 & 0xffffff00;
    }
    bVar3 = FUN_0043bcf0(param_1,param_3 / 2.0,1.0);
    uVar5 = extraout_var;
    if ((bVar3) || (bVar3 = FUN_0043bcf0(param_2,param_3 / 2.0,1.0), uVar5 = extraout_var_00, bVar3)
       ) {
      return CONCAT31(uVar5,1);
    }
    FUN_0044c0e0(param_1,&local_c,&local_18,&local_8);
    FUN_0044c0e0(param_2,local_20,&local_10,&local_14);
    pfVar4 = (float *)((int)param_2 + local_10 * 0xc + 0x60);
    pfVar1 = (float *)((int)param_1 + local_18 * 0xc + 0x60);
    if (0.5 < *pfVar1 * *pfVar4 + pfVar1[1] * pfVar4[1] + pfVar1[2] * pfVar4[2]) {
      return CONCAT31((int3)((uint)pfVar4 >> 8),1);
    }
  }
  return (uint)pfVar4 & 0xffffff00;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a1a70 @ 0x004a1a70 (SporeApp(V2).c:76224) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_004a1a70_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FARR(int *, [2], 0x4c)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((param_2 != (int *)0x0) && ((param_2[0x373] & 0x400U) == 0)) {
    local_8 = FUN_00401060();
    if (local_8 != 0) {
      FUN_004098a0(&local_28,param_2 + 0x51);
      FUN_00540470(&local_1c);
      local_4c[0] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      FUN_004541f0(&local_1c,(int *)local_4c);
      if (local_4c[0] != (int *)0x0) {
        (**(code **)(*local_4c[0] + 8))();
      }
      FUN_0048c790((int)param_2,(int *)&local_1c,'\0');
      local_30 = (int)local_18 - (int)local_1c >> 2;
      for (local_2c = 0; local_2c < local_30; local_2c = local_2c + 1) {
        local_34 = (void *)local_1c[local_2c];
        FUN_004a1d60(local_34,&local_28);
        FUN_00435a10(local_34,0x2a,'\x01');
        FUN_0044ba20(local_34,'\0','\0');
        if (*(int *)((int)local_34 + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_34 + 0x3e0),0x2a,'\x01');
        }
      }
      if (param_2[0xf8] != 0) {
        local_38 = (int *)param_2[0xf8];
        local_28 = (float)local_38[0x51];
        local_24 = local_38[0x52];
        local_20 = local_38[0x53];
        FUN_00454280(&local_1c,local_1c,local_18);
        local_50 = local_38;
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))((void *)(local_38));
        }
        FUN_004541f0(&local_1c,(int *)&local_50);
        if (local_50 != (int *)0x0) {
          (**(code **)(*local_50 + 8))((void *)(local_50));
        }
        FUN_0048c790((int)local_38,(int *)&local_1c,'\0');
        local_40 = (int)local_18 - (int)local_1c >> 2;
        for (local_3c = 0; local_3c < local_40; local_3c = local_3c + 1) {
          local_44 = (void *)local_1c[local_3c];
          FUN_004a1d60(local_44,&local_28);
          FUN_00435a10(local_44,0x2a,'\x01');
          FUN_0044ba20(local_44,'\0','\0');
          if (*(int *)((int)local_44 + 0x3e0) != 0) {
            FUN_00435a10(*(void **)((int)local_44 + 0x3e0),0x2a,'\x01');
          }
        }
      }
      FUN_00453eb0((int *)&local_1c);
    }
    FUN_004a7f30(param_2,0,'\0');
    FUN_004a6d20(param_2,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
  }
  return;
}
#undef local_50
#undef local_4c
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
#undef local_8

// FUN_004a1d60 @ 0x004a1d60 (SporeApp(V2).c:76305)
void FUN_004a1d60(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *(float *)((int)this + 0x144) = *param_1;
  *(float *)((int)this + 0x148) = param_1[1];
  *(float *)((int)this + 0x14c) = param_1[2];
  if (*(int *)((int)this + 0x3e0) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    iVar3 = *(int *)((int)this + 0x3e0);
    *(float *)(iVar3 + 0x144) = *param_1 * -1.0;
    *(float *)(iVar3 + 0x148) = fVar1;
    *(float *)(iVar3 + 0x14c) = fVar2;
  }
  return;
}

// FUN_004a1e10 @ 0x004a1e10 (SporeApp(V2).c:76330) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined1 FUN_004a1e10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  void *this;
  uint uVar2;
  int iVar3;
  uint uVar4;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int *, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if ((param_1[0x373] & 0x400U) != 0) {
    local_c = FUN_00401060();
    if (local_c != 0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      ByteFixedBuf_Identity(local_14);
      local_34[0] = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      FUN_004541f0(&local_20,(int *)local_34);
      if (local_34[0] != (int *)0x0) {
        (**(code **)(*local_34[0] + 8))();
      }
      FUN_0048c790((int)param_1,&local_20,'\0');
      if (param_1[0xf8] != 0) {
        local_38 = (int *)param_1[0xf8];
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))((void *)(local_38));
        }
        FUN_004541f0(&local_20,(int *)&local_38);
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 8))((void *)(local_38));
        }
        FUN_0048c790(param_1[0xf8],&local_20,'\0');
      }
      local_28 = local_1c - local_20 >> 2;
      for (local_24 = 0; local_24 < local_28; local_24 = local_24 + 1) {
        local_2c = *(void **)(local_20 + local_24 * 4);
        FUN_004a1d60(local_2c,(float *)&DAT_015d64d8);
        FUN_00435a10(local_2c,0x2a,'\0');
        FUN_0044bcf0(local_2c,'\0','\0');
        if (*(int *)((int)local_2c + 0x3e0) != 0) {
          FUN_00435a10(*(void **)((int)local_2c + 0x3e0),0x2a,'\0');
        }
      }
      FUN_00453eb0(&local_20);
    }
    cVar1 = FUN_0044c030((int)param_1);
    if (cVar1 == '\0') {
      FUN_0044bcf0(param_1,'\x01','\x01');
    }
    FUN_004a7f30(param_1,0,'\0');
    FUN_004a6d20(param_1,(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
    uVar4 = 0;
    iVar3 = 0;
    uVar2 = 0x3f1bf59;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar2,iVar3,(int)param_1,uVar4);
    local_5 = 1;
  }
  return local_5;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_5
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a2060 @ 0x004a2060 (SporeApp(V2).c:76412) [regvars]
uint FUN_004a2060(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else if ((((*(uint *)(param_1 + 0xdc8) & 0x80) == 0) &&
           ((*(uint *)(param_1 + 0xdc8) & 0x100000) == 0)) &&
          ((*(uint *)(param_1 + 0xdc8) & 2) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004a2180 @ 0x004a2180 (SporeApp(V2).c:76434) [dup_call_resolved, frame]
void * FUN_004a2180(void *param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0xa8);
  float *pfVar1;
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(undefined1, [28], 0x9c)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [6], 0x78)
#define local_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define local_54 GHIDRA_FARR(undefined4, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_0044c0e0(param_3,local_48 + 6,&local_20,&local_8);
  FUN_0044ae00(param_2,local_78,1,'\0','\0');
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ByteFixedBuf_Identity(local_10);
  FUN_0048c790((int)param_2,&local_1c,'\0');
  local_80 = local_18 - local_1c >> 2;
  for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
    pfVar1 = FUN_0044ae00(*(void **)(local_1c + local_7c * 4),local_9c,1,'\0','\0');
    FUN_0043f050(local_78,pfVar1);
  }
  FUN_004098a0(local_2c,local_78);
  FUN_0044ae00(param_3,local_60,1,'\0','\0');
  FUN_004098a0(local_48 + 3,local_54);
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[local_20] = (local_2c[local_20] - local_48[local_20 + 3]) * 1.3;
  pfVar1 = _Unchecked_idl0_T(local_a8,local_48,(float *)((int)param_3 + 0x60));
  local_48[0] = *pfVar1;
  local_48[1] = pfVar1[1];
  local_48[2] = pfVar1[2];
  FUN_004098a0(param_1,local_48);
  FUN_00453eb0(&local_1c);
  return param_1;
}
#undef local_a8
#undef local_9c
#undef local_80
#undef local_7c
#undef local_78
#undef local_60
#undef local_54
#undef local_48
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_004a2350 @ 0x004a2350 (SporeApp(V2).c:76488) [frame, vcall_this]
undefined1 FUN_004a2350(int *param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
#define local_1c GHIDRA_FARR(undefined1, [15], 0x1c)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_2 == (int *)0x0) {
    local_d = FUN_004a2560((void *)param_1[10]);
    if (local_d != '\0') {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf59;
      pvVar2 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar2,uVar6,iVar5,(int)param_1,uVar7);
    }
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x48e5912,0,0);
  }
  else {
    *param_3 = param_2[0x12];
    param_3[1] = param_2[0x13];
    param_3[2] = param_2[0x14];
    piVar4 = param_2 + 0x2a;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_4 = *piVar4;
      piVar4 = piVar4 + 1;
      param_4 = param_4 + 1;
    }
    local_c = (void *)param_2[0xcf];
    if ((void *)param_1[0xcf] != local_c) {
      if (param_1[0xcf] != 0) {
        FUN_00438a40((void *)param_1[0xcf],param_1);
      }
      if (local_c != (void *)0x0) {
        FUN_00438700(local_c,param_1);
        puVar1 = (undefined4 *)FUN_004511f0((int)param_2);
        FUN_00451280(param_1,puVar1);
      }
    }
    FUN_00435a10(param_1,0xf,(param_2[0x372] & 0x8000U) != 0);
    if ((param_2[0x373] & 0x400U) == 0) {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf58;
      piVar4 = param_1;
      pvVar2 = (void *)FUN_00401050();
      FUN_0045ae40(pvVar2,uVar6,iVar5,(int)piVar4,uVar7);
      pfVar3 = FUN_004a2180(local_1c,param_1,param_2);
      FUN_004a1d60(param_2,pfVar3);
      FUN_004a1a70(param_1,param_2);
    }
    local_5 = 1;
  }
  return local_5;
}
#undef local_1c
#undef local_d
#undef local_c
#undef local_5

// FUN_004a2560 @ 0x004a2560 (SporeApp(V2).c:76556) [frame]
char FUN_004a2560(void *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *piVar3;
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = '\0';
  if (param_1 != (void *)0x0) {
    local_10 = 0;
    iVar2 = FUN_004accf0((int)param_1);
    for (; (int)local_10 < iVar2; local_10 = local_10 + 1) {
      piVar3 = (int *)FUN_004accb0(param_1,local_10);
      cVar1 = FUN_004a1e10(piVar3);
      if ((cVar1 == '\0') && (local_5 == '\0')) {
        local_1c = '\0';
      }
      else {
        local_1c = '\x01';
      }
      local_5 = local_1c;
    }
  }
  return local_5;
}
#undef local_1c
#undef local_10
#undef local_5

// FUN_004a25f0 @ 0x004a25f0 (SporeApp(V2).c:76587) [ci_lift, frame, regvars, stackref]
#undef DAT_015d6324
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d6370 (*(undefined4 *)GIMG(0x15d6370))
#define DAT_015d6374 (*(undefined4 *)GIMG(0x15d6374))
#define DAT_015d6378 (*(undefined4 *)GIMG(0x15d6378))
void * FUN_004a25f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x168);
  undefined4 stack0x00000014;
  float *pfVar1;
  uint *puVar2;
  float10 fVar3;
  int in_stack_0000002c;
#define local_168 GHIDRA_FVAR(undefined4 *, 0x168)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(uint, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FARR(float, [12], 0x8c)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
  
  FUN_00402ab0(&local_2c);
  FUN_004098a0(&local_44,(undefined4 *)&stack0x00000014);
  local_8 = ABS(local_44 * DAT_015d6370 + local_40 * DAT_015d6374 + local_3c * DAT_015d6378);
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  if (in_stack_0000002c == 0) {
    if ((DAT_015d60e4 & 1) == 0) {
      DAT_015d60e4 = DAT_015d60e4 | 1;
      local_8c[6] = -1.0;
      local_8c[7] = 0.0;
      local_8c[8] = 0.0;
      FUN_00436ce0(&DAT_015d60d8,local_8c + 6);
    }
    local_5c = DAT_015d60d8;
    local_58 = DAT_015d60dc;
    local_54 = DAT_015d60e0;
  }
  else {
    if ((DAT_015d60e4 & 2) == 0) {
      DAT_015d60e4 = DAT_015d60e4 | 2;
      local_8c[3] = 1.0;
      local_8c[4] = 0.0;
      local_8c[5] = 0.2;
      FUN_00436ce0((float *)&DAT_015d60cc,local_8c + 3);
    }
    if ((DAT_015d60e4 & 4) == 0) {
      DAT_015d60e4 = DAT_015d60e4 | 4;
      local_8c[0] = -1.0;
      local_8c[1] = 0.0;
      local_8c[2] = 0.2;
      FUN_00436ce0((float *)&DAT_015d60c0,local_8c);
    }
    if (in_stack_0000002c == 1) {
      local_168 = (undefined4 *)&DAT_015d60cc;
    }
    else {
      local_168 = (undefined4 *)&DAT_015d60c0;
    }
    local_90 = local_168;
    FUN_004098a0(local_8c + 9,local_168);
    pfVar1 = FUN_00413cc0(local_9c,local_8c + 9,(float *)&DAT_015d6324);
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
  }
  pfVar1 = Vec3_Cross(local_a8,&local_44,&local_5c);
  FUN_004098a0(&local_50,pfVar1);
  fVar3 = FUN_004885d0(&local_50);
  if ((float10)1.5258789e-05 <= fVar3) {
    pfVar1 = Vec3_Cross(local_e4,&local_50,&local_44);
    FUN_004098a0(&local_38,pfVar1);
    pfVar1 = FUN_00436ce0(local_f0,&local_38);
    local_38 = *pfVar1;
    local_34 = pfVar1[1];
    local_30 = pfVar1[2];
  }
  else {
    puVar2 = FUN_00422020(local_b4,(uint *)&DAT_015d6370);
    FUN_004098a0(&local_50,puVar2);
    pfVar1 = Vec3_Cross(local_c0,&local_50,&local_44);
    FUN_004098a0(&local_38,pfVar1);
    pfVar1 = FUN_00436ce0(local_cc,&local_38);
    local_38 = *pfVar1;
    local_34 = pfVar1[1];
    local_30 = pfVar1[2];
    pfVar1 = Vec3_Cross(local_d8,&local_38,&local_50);
    FUN_004098a0(&local_44,pfVar1);
  }
  pfVar1 = FUN_00436ce0(local_fc,&local_50);
  local_50 = *pfVar1;
  local_4c = pfVar1[1];
  local_48 = pfVar1[2];
  local_20 = local_44;
  local_1c = local_40;
  local_18 = local_3c;
  local_14 = local_38;
  local_10 = local_34;
  local_c = local_30;
  local_2c = local_50;
  local_28 = local_4c;
  local_24 = local_48;
  FUN_00449cc0(param_1,&local_2c);
  return param_1;
}
#undef local_168
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_90
#undef local_8c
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
#undef DAT_015d6324
#undef DAT_015d6370
#undef DAT_015d6374
#undef DAT_015d6378
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d6370 (*(float *)GIMG(0x15d6370))
#define DAT_015d6374 (*(float *)GIMG(0x15d6374))
#define DAT_015d6378 (*(float *)GIMG(0x15d6378))

// FUN_004a29a0 @ 0x004a29a0 (SporeApp(V2).c:76730) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_004a29a0_ghidra(int *param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x3b8);
  undefined4 stack0xfffffc68;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  void *this;
  float *pfVar7;
  float10 fVar8;
#define auStack_3b8 GHIDRA_FARR(undefined1, [16], 0x3b8)
#define uStack_3a8 GHIDRA_FVAR(undefined4, 0x3a8)
  undefined4 in_stack_fffffc68;
  int *in_stack_fffffc6c;
  uint uVar9;
  undefined4 uVar10;
#define local_1fc GHIDRA_FARR(undefined1, [40], 0x1fc)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FARR(float, [7], 0x1c8)
#define local_1ac GHIDRA_FARR(int, [22], 0x1ac)
#define local_154 GHIDRA_FARR(int, [22], 0x154)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f5 GHIDRA_FVAR(char, 0xf5)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(ushort, 0xf0)
#define local_ee GHIDRA_FVAR(short, 0xee)
#define local_dc GHIDRA_FARR(float, [9], 0xdc)
#define local_b8 GHIDRA_FARR(float, [9], 0xb8)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define pvStack_8c GHIDRA_FVAR(void *, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FARR(float, [9], 0x60)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_31 GHIDRA_FVAR(char, 0x31)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_10 = param_1[10];
  local_c = (int *)param_1[0xfb];
  local_11 = 0;
  local_5 = 0;
  local_18 = 1.0;
  if ((param_3 != (void *)0x0) && (*(int *)((int)param_3 + 0x3f0) != 0)) {
    local_64 = (int *)((int)param_3 + 0x340);
    local_68 = 0;
    local_39 = '\0';
    local_74 = 0;
    local_70 = *(int *)((int)param_3 + 0x344) - *local_64 >> 2;
    for (; local_74 < local_70; local_74 = local_74 + 1) {
      if (*(int *)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) != 0) {
        uVar10 = 0x4a2ab5;
        fVar8 = FUN_0043eed0(*(int *)(*local_64 + local_74 * 4));
        local_18 = (float)fVar8;
        FUN_004098a0(&stack0xfffffc68,(undefined4 *)(*(int *)(*local_64 + local_74 * 4) + 0x48));
        FUN_00451330(*(void **)(*local_64 + local_74 * 4),in_stack_fffffc68,in_stack_fffffc6c,uVar10
                    );
      }
      if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x1000) != 0) {
        in_stack_fffffc6c = (int *)&DAT_00000001;
        in_stack_fffffc68 = 0x4a2bf8;
        (**(code **)(**(int **)(*(int *)(*local_64 + local_74 * 4) + 0x3ec) + 0x30))((void *)(*(int *)(*(int *)(*local_64 + local_74 * 4) + 0x3ec)));
        if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x800) == 0) {
          FUN_0044ba20(*(void **)(*local_64 + local_74 * 4),'\x01','\x01');
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdcc) & 0x2000) != 0) {
            local_5 = 1;
          }
          if ((*(uint *)(*(int *)(*local_64 + local_74 * 4) + 0xdc8) & 0x100000) == 0) {
            local_39 = '\x01';
          }
          in_stack_fffffc6c = *(int **)(*local_64 + local_74 * 4);
          in_stack_fffffc68 = 0x4a2de2;
          iVar3 = FUN_00491350(in_stack_fffffc6c,1);
          local_68 = iVar3 + local_68;
        }
      }
    }
    if (local_39 != '\0') {
      local_7c = 0;
      local_94 = param_1;
      pvStack_8c = param_3;
      fStack_84 = (float)local_68;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    }
    local_6c = *(undefined4 **)((int)param_3 + 0x3f0);
    if (local_6c != (undefined4 *)0x0) {
      local_6c[0x10] = local_6c[0x10] + 1;
    }
    FUN_00438700(param_3,param_1);
    FUN_0044ede0(param_1);
    FUN_00435a10(param_1,0xc,'\x01');
    fVar8 = FUN_0043eed0((int)param_1);
    local_38 = (float)((float10)local_18 - fVar8);
    if (param_1[0xfb] != 0) {
      FUN_00496b60(param_1[0xfb],local_38);
    }
    puVar1 = local_6c;
    pfVar5 = (float *)(**(code **)(*local_c + 0x24))((void *)(local_c));
    pfVar5 = FUN_0041db10(local_1c8,(float *)(puVar1 + 3),pfVar5);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    local_30 = local_6c[3];
    local_2c = local_6c[4];
    local_28 = local_6c[5];
    FUN_0041cb40(local_60,param_1 + 0x2a);
    local_31 = '\0';
    if ((param_1[0x372] & 0x10U) == 0) {
      if ((param_1[0x372] & 0x800U) == 0) {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        local_31 = '\x01';
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
    }
    else if ((param_1[0x372] & 0x800U) == 0) {
      if ((param_1[0x373] & 0x1000U) == 0) {
        pfVar5 = (float *)((int)param_3 + 0x60);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        FUN_0044f220((int)param_3);
        FUN_0041cb40(auStack_3b8,(undefined4 *)((int)param_3 + 0x60));
        pfVar5 = FUN_004a25f0(local_1fc);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
    }
    else {
      uVar6 = FUN_00448c10((int)param_1);
      if ((uVar6 & 0xff) == 0) {
        FUN_0041cb40(local_b8,(undefined4 *)((int)param_3 + 0x60));
        if ((*(uint *)((int)param_3 + 0xdc8) & 0x100) != 0) {
          FUN_00409930(&local_f0);
          pfVar5 = local_b8;
          pfVar7 = local_dc;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar7 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar7 = pfVar7 + 1;
          }
          local_f0 = local_f0 | 2;
          local_ee = local_ee + 1;
          local_1d4 = local_b8[0];
          local_1d0 = local_b8[1];
          local_1cc = local_b8[2];
          FUN_006baba0(&local_f0,&local_1d4);
          pfVar5 = local_dc;
          pfVar7 = local_b8;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar7 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar7 = pfVar7 + 1;
          }
        }
        pfVar5 = local_b8;
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      else {
        pfVar5 = (float *)(param_1 + 0x2a);
        pfVar7 = local_60;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar7 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
        local_31 = '\x01';
      }
    }
    FUN_0041cb40(auStack_3b8,local_60);
    FUN_0049fbd0(param_1);
    cVar2 = FUN_004adc40(local_10);
    if (cVar2 != '\0') {
      local_f4 = FUN_0044f240(param_1);
      iVar3 = FUN_0044f220((int)param_1);
      if (local_f4 != iVar3) {
        local_f5 = local_31;
        uStack_3a8 = 0x4a33ed;
        FUN_00439110(param_1,local_f4,local_31,'\x01','\0',0);
        local_c = (int *)param_1[0xfb];
      }
    }
    uVar9 = 0;
    iVar3 = 0;
    uVar6 = 0x3f1bf58;
    piVar4 = param_1;
    this = (void *)FUN_00401050();
    FUN_0045ae40(this,uVar6,iVar3,(int)piVar4,uVar9);
    (**(code **)(*local_c + 0x30))((void *)(local_c));
    cVar2 = FUN_004adc40(local_10);
    if (((cVar2 != '\0') && (local_fc = param_1[0xf8], local_fc != 0)) &&
       (*(int *)(local_fc + 0x3ec) != 0)) {
      (**(code **)(**(int **)(local_fc + 0x3ec) + 0x30))((void *)(*(int *)(local_fc + 0x3ec)));
    }
    uStack_3a8 = 0x4a34bf;
    FUN_004a7f30(param_1,0,'\0');
    if ((((*(uint *)((int)param_3 + 0xdc8) & 0x800) != 0) &&
        (cVar2 = FUN_004a7e60((uint)param_3), cVar2 != '\0')) &&
       (uVar6 = FUN_004a7dd0((int)param_3), (uVar6 & 0xff) == 0)) {
      FUN_00488850(local_154);
      FUN_00488850(local_1ac);
      uStack_3a8 = 0x4a357c;
      FUN_004891a0(local_154,(int)param_1,'\0','\0');
      FUN_0048c030((int)local_154);
      cVar2 = Summ_HasFlag3B3C((int)param_1);
      if (cVar2 == '\0') {
        uStack_3a8 = 0x4a35bb;
        FUN_004891a0(local_1ac,param_1[0xf8],'\0','\0');
        FUN_0048c030((int)local_1ac);
      }
      FUN_00489ae0(local_154);
      FUN_0048a4c0((int)local_154);
      cVar2 = Summ_HasFlag3B3C((int)param_1);
      if (cVar2 == '\0') {
        FUN_00489ae0(local_1ac);
        FUN_0048a4c0((int)local_1ac);
        FUN_00488980(local_1ac);
      }
      FUN_00488980(local_154);
      FUN_00488900(local_1ac);
      FUN_00488900(local_154);
    }
    if ((param_1[0x372] & 0x400U) != 0) {
      FUN_00435a10(param_1,9,'\x01');
    }
    if ((param_1[0xcf] != 0) && ((*(uint *)(param_1[0xcf] + 0xdc8) & 0x400) != 0)) {
      FUN_00435a10((void *)param_1[0xcf],10,'\x01');
    }
    if (local_6c != (undefined4 *)0x0) {
      FUN_0040f360(local_6c);
    }
  }
  return;
}
#undef auStack_3b8
#undef uStack_3a8
#undef local_1fc
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1ac
#undef local_154
#undef local_fc
#undef local_f5
#undef local_f4
#undef local_f0
#undef local_ee
#undef local_dc
#undef local_b8
#undef local_94
#undef pvStack_8c
#undef fStack_84
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_39
#undef local_38
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_5

// FUN_004a3760 @ 0x004a3760 (SporeApp(V2).c:77015) [frame, vcall_this]
void FUN_004a3760(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  float *pfVar2;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar2 = &local_20;
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  ProjectPoint(this,pfVar2,param_1);
  GetMainWindowArea(local_14);
  *param_2 = (local_20 + 1.0) * local_c * 0.5;
  *param_3 = (1.0 - fStack_1c) * local_8 * 0.5;
  return;
}
#undef local_20
#undef fStack_1c
#undef local_14
#undef local_c
#undef local_8

// FUN_004a37f0 @ 0x004a37f0 (SporeApp(V2).c:77039) [frame]
void * FUN_004a37f0(void *param_1, void *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x78);
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_50 GHIDRA_FARR(uint, [5], 0x50)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_2 != (void *)0x0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    puVar2 = FUN_004a3920(local_50,param_2,'\0');
    FUN_0050d4e0(&local_2c,puVar2);
    FUN_004e1bf0(local_50);
    bVar1 = FUN_00526430((int *)&local_2c);
    if (!bVar1) {
      local_30 = (int)(local_28 - local_2c) >> 2;
      for (local_34 = 0; local_34 < local_30; local_34 = local_34 + 1) {
        uVar3 = FUN_004a88f0(param_3,*(int *)(local_2c + local_34 * 4),&local_38);
        local_39 = (char)uVar3;
        if ((local_39 != '\0') && (local_38 != 0)) {
          push_back_0173a0(&local_18,&local_38);
        }
      }
    }
    for (local_64 = local_2c; local_64 < local_28; local_64 = local_64 + 4) {
    }
    FUN_00425990((int *)&local_2c);
  }
  FUN_0050d440(param_1,(int *)&local_18);
  for (local_74 = local_18; local_74 < local_14; local_74 = local_74 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return param_1;
}
#undef local_74
#undef local_64
#undef local_50
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10

// FUN_004a3920 @ 0x004a3920 (SporeApp(V2).c:77099) [frame]
void * FUN_004a3920(void *param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0xb0);
  char param_3 = (char)param_3_;
  char cVar1;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_00540470(&local_18);
  FUN_00540470(&local_2c);
  if (param_2 != (void *)0x0) {
    if ((param_3 != '\0') && (cVar1 = FUN_004adc40((int)param_2), cVar1 == '\0')) {
      param_3 = '\0';
    }
    local_34 = 0;
    local_30 = FUN_004accf0((int)param_2);
    for (; (int)local_34 < local_30; local_34 = local_34 + 1) {
      local_38 = FUN_004accb0(param_2,local_34);
      for (local_4c = local_2c; (local_4c != local_28 && (*local_4c != local_38));
          local_4c = local_4c + 1) {
      }
      if (((((local_4c == local_28) && (*(int *)(local_38 + 0x33c) != 0)) &&
           ((*(uint *)(*(int *)(local_38 + 0x33c) + 0xdc8) & 0x800) != 0)) &&
          ((*(uint *)(*(int *)(local_38 + 0x33c) + 0xdc8) & 0x80) == 0)) &&
         (((((*(uint *)(local_38 + 0xdc8) & 0x100000) != 0 ||
            ((*(uint *)(local_38 + 0xdcc) & 0x2000) != 0)) ||
           ((*(uint *)(local_38 + 0xdcc) & 0x1000) != 0)) &&
          ((push_back_0173a0(&local_18,&local_38), param_3 != '\0' && (*(int *)(local_38 + 0x3e0) != 0))
          )))) {
        local_40[0] = *(undefined4 *)(local_38 + 0x3e0);
        push_back_0173a0(&local_2c,local_40);
      }
    }
  }
  FUN_0050d440(param_1,(int *)&local_18);
  for (local_a0 = local_2c; local_a0 < local_28; local_a0 = local_a0 + 1) {
  }
  FUN_00425990((int *)&local_2c);
  for (local_b0 = local_18; local_b0 < local_14; local_b0 = local_b0 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return param_1;
}
#undef local_b0
#undef local_a0
#undef local_4c
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14

// FUN_004a3c70 @ 0x004a3c70 (SporeApp(V2).c:77153) [ci_lift, frame, regvars, stackref]
void * FUN_004a3c70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000008;
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (*(int *)((int)param_1 + 0x33c) == 0) {
    local_c = (void *)0x0;
  }
  else {
    local_8 = *(void **)((int)param_1 + 0x28);
    local_10 = 3.4028235e+38;
    local_c = (void *)0x0;
    local_14 = 0;
    local_18 = FUN_004accf0((int)local_8);
    for (; (int)local_14 < local_18; local_14 = local_14 + 1) {
      local_1c = (void *)FUN_004accb0(local_8,local_14);
      if (((local_1c != param_1) && (local_1c != *(void **)((int)param_1 + 0x3e0))) &&
         (uVar1 = FUN_0044a9a0(local_1c,(int)param_1), (uVar1 & 0xff) == 0)) {
        pfVar2 = FUN_0041db10(local_38,(float *)((int)local_1c + 0x48),(float *)&stack0x00000008);
        local_2c = *pfVar2;
        local_28 = pfVar2[1];
        local_24 = pfVar2[2];
        fVar3 = FUN_0040ae50();
        local_20 = (float)fVar3;
        uVar1 = FUN_004a18b0(param_1,local_1c,local_20);
        if (((uVar1 & 0xff) != 0) && (local_20 < local_10)) {
          local_10 = local_20;
          local_c = local_1c;
        }
      }
    }
  }
  return local_c;
}
#undef local_38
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

// FUN_004a3dc0 @ 0x004a3dc0 (SporeApp(V2).c:77212) [ci_lift, code_label, frame, regvars, stackref]
int FUN_004a3dc0_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x1d0);
  extern uint LAB_004a454d();
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 *in_stack_00000024;
#define local_1d0 GHIDRA_FVAR(int *, 0x1d0)
#define local_1b8 GHIDRA_FVAR(int *, 0x1b8)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FARR(float, [3], 0xc8)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = *(void **)(param_1 + 0x28);
  local_19 = 0;
  if ((*(uint *)(param_1 + 0xdc8) & 0x80000000) != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x1000) != 0) {
      *in_stack_00000024 = *(undefined4 *)(param_1 + 0x48);
      in_stack_00000024[1] = *(undefined4 *)(param_1 + 0x4c);
      in_stack_00000024[2] = *(undefined4 *)(param_1 + 0x50);
      pfVar5 = FUN_00436ce0(local_7c,(float *)&stack0x00000018);
      fVar6 = FUN_00455cc0((float *)(param_1 + 0x48),pfVar5);
      FUN_0044e410(&local_8c,*pfVar5,pfVar5[1],pfVar5[2],(float)-fVar6);
      local_14 = local_8c;
      local_10 = local_88;
      local_c = local_84;
      local_8 = local_80;
      bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_14,&local_2c);
      if (!bVar3) {
        return *(int *)(param_1 + 0x33c);
      }
      pfVar5 = FUN_0041de40(local_98,&local_2c,(float *)&stack0x00000018);
      pfVar5 = FUN_0041dc10(local_a4,(float *)&stack0x0000000c,pfVar5);
      local_28 = *pfVar5;
      local_24 = pfVar5[1];
      local_20 = pfVar5[2];
      pfVar5 = FUN_0041db10(local_bc,&local_28,(float *)(param_1 + 0x48));
      local_b0 = *pfVar5;
      local_ac = pfVar5[1];
      local_a8 = pfVar5[2];
      fVar6 = FUN_0040ae50();
      fVar7 = FUN_004adaa0((int)local_18);
      if (fVar7 * (float10)0.067 < (float10)(float)fVar6) {
        return 0;
      }
      return *(int *)(param_1 + 0x33c);
    }
    local_34 = 0;
    local_38 = 0.0;
    local_30 = FUN_004accf0((int)local_18);
    for (local_3c = 0; iVar2 = local_34, (int)local_3c < local_30; local_3c = local_3c + 1) {
      local_44 = FUN_004accb0(local_18,local_3c);
      local_4c = *(undefined4 **)(local_44 + 0x3f0);
      if (local_4c != (undefined4 *)0x0) {
        local_4c[0x10] = local_4c[0x10] + 1;
      }
      local_3e = '\x01';
      local_48 = (int *)(local_44 + 0x340);
      local_54 = 0;
      local_50 = *(int *)(local_44 + 0x344) - *local_48 >> 2;
      for (; local_54 < local_50; local_54 = local_54 + 1) {
        if (((*(uint *)(*(int *)(*local_48 + local_54 * 4) + 0xdc8) & 0x800) != 0) &&
           (((*(uint *)(param_1 + 0xdcc) & 0x1000) != 0 ||
            ((*(uint *)(param_1 + 0xdcc) & 0x2000) != 0)))) {
          local_3e = '\0';
        }
      }
      local_3d = '\x01';
      if ((((*(uint *)(param_1 + 0xdc8) & 0x400) != 0) &&
          ((*(uint *)(local_44 + 0xdc8) & 0x400) == 0)) &&
         ((*(uint *)(local_44 + 0xdc8) & 0x100) == 0)) {
        local_3d = '\0';
      }
      if (((local_3d != '\0') && (local_44 != param_1)) &&
         ((local_4c != (undefined4 *)0x0 &&
          ((cVar4 = FUN_0044c030(local_44), cVar4 != '\0' && (local_3e != '\0')))))) {
        for (local_1b8 = (int *)*param_2;
            (local_1b8 != (int *)param_2[1] && (*local_1b8 != local_44)); local_1b8 = local_1b8 + 1)
        {
        }
        if (local_1b8 == (int *)param_2[1]) {
          local_58 = *(int *)(local_44 + 0x3e0);
          cVar4 = FUN_004adc40((int)local_18);
          puVar1 = local_4c;
          if ((cVar4 == '\0') || (local_58 == 0)) {
LAB_004a454d: ;
            pfVar5 = FUN_00436ce0(local_c8,(float *)&stack0x00000018);
            fVar6 = FUN_00455cc0((float *)(puVar1 + 3),pfVar5);
            FUN_0044e410(&local_d8,*pfVar5,pfVar5[1],pfVar5[2],(float)-fVar6);
            local_14 = local_d8;
            local_10 = local_d4;
            local_c = local_d0;
            local_8 = local_cc;
            bVar3 = FUN_0044e640((float *)&stack0x0000000c,(float *)&stack0x00000018,&local_14,
                                 &local_5c);
            if (bVar3) {
              pfVar5 = FUN_0041de40(local_e4,&local_5c,(float *)&stack0x00000018);
              pfVar5 = FUN_0041dc10(local_f0,(float *)&stack0x0000000c,pfVar5);
              local_68 = *pfVar5;
              local_64 = pfVar5[1];
              local_60 = pfVar5[2];
              pfVar5 = FUN_0041db10(local_108,&local_68,(float *)(local_4c + 3));
              local_fc = *pfVar5;
              local_f8 = pfVar5[1];
              local_f4 = pfVar5[2];
              fVar6 = FUN_0040ae50();
              fVar7 = FUN_004adaa0((int)local_18);
              if ((float10)(float)fVar6 < fVar7 * (float10)0.043) {
                pfVar5 = FUN_0041db10(local_120,&local_68,(float *)&stack0x0000000c);
                local_114 = *pfVar5;
                local_110 = pfVar5[1];
                local_10c = pfVar5[2];
                fVar6 = FUN_0040ae50();
                local_6c = (float)fVar6;
                if ((local_34 == 0) || (local_6c < local_38)) {
                  local_34 = local_44;
                  local_38 = local_6c;
                }
              }
            }
          }
          else if (local_58 != 0) {
            for (local_1d0 = (int *)*param_2;
                (local_1d0 != (int *)param_2[1] && (*local_1d0 != local_58));
                local_1d0 = local_1d0 + 1) {
            }
            if ((local_1d0 == (int *)param_2[1]) && (local_58 != param_1)) goto LAB_004a454d;
          }
        }
      }
      if (local_4c != (undefined4 *)0x0) {
        FUN_0040f360(local_4c);
      }
    }
    if (local_34 != 0) {
      local_70 = *(undefined4 **)(local_34 + 0x3f0);
      if (local_70 != (undefined4 *)0x0) {
        local_70[0x10] = local_70[0x10] + 1;
      }
      *in_stack_00000024 = local_70[3];
      in_stack_00000024[1] = local_70[4];
      in_stack_00000024[2] = local_70[5];
      if (local_70 == (undefined4 *)0x0) {
        return local_34;
      }
      FUN_0040f360(local_70);
      return iVar2;
    }
  }
  return 0;
}
#undef local_1d0
#undef local_1b8
#undef local_120
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_98
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_6c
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
#undef local_3e
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a4840 @ 0x004a4840 (SporeApp(V2).c:77425) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_004a4840_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  uint *puVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 *in_stack_0000002c;
  int *in_stack_00000030;
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(uint, [5], 0x44)
#define local_2f GHIDRA_FVAR(byte, 0x2f)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  bVar2 = FUN_00526430(param_1);
  if (!bVar2) {
    *in_stack_0000002c = 0;
    local_10 = *(int *)*param_1;
    local_c = *(int **)(local_10 + 0x18);
    local_8 = (int *)SP_ModelManager();
    if ((local_8 != (int *)0x0) && (local_c != (int *)0x0)) {
      local_20 = 4;
      local_15 = in_stack_00000030 != (int *)0x0;
      if ((bool)local_15) {
        local_20 = *in_stack_00000030;
      }
      local_14 = (**(code **)(*local_8 + 0x28))((void *)(local_8), 0x2cdfcbd,0);
      local_1c = param_1[1] - *param_1 >> 2;
      for (local_48 = 0; local_48 < local_1c; local_48 = local_48 + 1) {
        local_4c = *(void **)(*param_1 + local_48 * 4);
        if ((*(int *)((int)local_4c + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_4c + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = 1 << (sbyte)((ulonglong)local_14 % 0x20) | *puVar1;
        }
        FUN_00437a60(local_4c,local_20,local_15);
      }
      FUN_004a4c70(local_44);
      if (local_14 < 0x40) {
        local_44[local_14 >> 5] = 1 << (sbyte)((ulonglong)local_14 % 0x20) | local_44[local_14 >> 5]
        ;
      }
      local_2f = local_2f | 1;
      local_64 = 1000.0;
      pfVar3 = FUN_0041de40(local_70,&local_64,(float *)&stack0x00000014);
      pfVar3 = FUN_0041dc10(local_7c,(float *)&stack0x00000008,pfVar3);
      local_60 = *pfVar3;
      local_5c = pfVar3[1];
      local_58 = pfVar3[2];
      local_24 = (**(code **)(*local_c + 0x24))
                           ((void *)(local_c), &stack0x00000008,&local_60,0,in_stack_00000020,in_stack_00000024,
                            local_44,local_28,in_stack_00000028);
      local_2c = 0;
      if ((((local_24 != 0) && (*(int *)(local_24 + 100) != 0)) &&
          (local_2c = FUN_004aa2a0((int *)(local_24 + 100)), local_2c != 0)) &&
         (*(char *)(local_24 + 0x5d) == '\x02')) {
        *in_stack_0000002c = 1;
      }
      for (local_50 = 0; local_50 < local_1c; local_50 = local_50 + 1) {
        local_54 = *(void **)(*param_1 + local_50 * 4);
        if ((*(int *)((int)local_54 + 0x10) != 0) && (local_14 < 0x40)) {
          puVar1 = (uint *)(*(int *)((int)local_54 + 0x10) + 0x44 + (local_14 >> 5) * 4);
          *puVar1 = ~(1 << (sbyte)((ulonglong)local_14 % 0x20)) & *puVar1;
        }
        FUN_00437890(local_54);
      }
      return local_2c;
    }
  }
  return 0;
}
#undef local_7c
#undef local_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_2f
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a4c70 @ 0x004a4c70 (SporeApp(V2).c:77521)
undefined4 * FUN_004a4c70(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return param_1;
}

// FUN_004a4cf0 @ 0x004a4cf0 (SporeApp(V2).c:77536)
int FUN_004a4cf0(void *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint local_8;
  
  if ((param_1 != (void *)0x0) && (iVar1 = FUN_004accf0((int)param_1), iVar1 != 0)) {
    local_8 = 0;
    iVar1 = FUN_004accf0((int)param_1);
    for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
      iVar2 = FUN_004accb0(param_1,local_8);
      if (*(int *)(iVar2 + 0x18c) == param_2) {
        return iVar2;
      }
    }
  }
  return 0;
}

// FUN_004a4d60 @ 0x004a4d60 (SporeApp(V2).c:77563) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
int FUN_004a4d60_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0x0000000c;
  undefined4 stack0x00000018;
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 in_stack_00000024;
  float *in_stack_00000028;
  undefined1 *in_stack_0000002c;
  undefined4 in_stack_00000030;
#define local_20c GHIDRA_FVAR(int, 0x20c)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FARR(float, [3], 0x200)
#define local_1f4 GHIDRA_FARR(float, [3], 0x1f4)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FARR(float, [3], 0x1d8)
#define local_1cc GHIDRA_FARR(float, [3], 0x1cc)
#define local_1c0 GHIDRA_FARR(float, [3], 0x1c0)
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FARR(float, [3], 0x1a8)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FARR(float, [4], 0x184)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FARR(undefined1, [8], 0x128)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(undefined1, [12], 0x110)
#define local_104 GHIDRA_FARR(float, [3], 0x104)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FARR(undefined4, [3], 0xec)
#define local_e0 GHIDRA_FARR(undefined1, [4], 0xe0)
#define local_dc GHIDRA_FARR(undefined1, [4], 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FARR(uint, [5], 0x78)
#define local_63 GHIDRA_FVAR(byte, 0x63)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_10 = *(void **)((int)param_1 + 0x28);
  if (local_10 != (void *)0x0) {
    *(int *)((int)local_10 + 8) = *(int *)((int)local_10 + 8) + 1;
  }
  if (*(int *)((int)param_1 + 0x3c0) == -0x6e7c2365) {
    FUN_004ae090(local_10,2);
  }
  else {
    FUN_004ae090(local_10,4);
  }
  local_5 = FUN_004adc40((int)local_10);
  local_14 = *(int **)((int)param_1 + 0x18);
  local_c = (int *)SP_ModelManager();
  if (local_c == (int *)0x0) {
    local_20c = 0;
    if (local_10 != (void *)0x0) {
      FUN_00453540((undefined4 *)((int)local_10 + 4));
    }
  }
  else {
    local_50 = (**(code **)(*local_c + 0x28))((void *)(local_c), 0x900c6add,0);
    local_54 = FUN_004accf0((int)local_10);
    for (local_7c = 0; (int)local_7c < local_54; local_7c = local_7c + 1) {
      local_80 = (void *)FUN_004accb0(local_10,local_7c);
      if ((((*(uint *)((int)local_80 + 0xdc8) & 0x80) == 0) &&
          ((*(uint *)((int)local_80 + 0xdc8) & 0x400) == 0)) &&
         (uVar1 = FUN_004382a0(param_1,local_80), (uVar1 & 0xff) != 0)) {
        FUN_0043bf90(local_80,local_50,'\0');
      }
      else {
        FUN_0043bf90(local_80,local_50,'\x01');
      }
    }
    local_54 = param_2[1] - *param_2 >> 2;
    for (local_84 = 0; local_84 < local_54; local_84 = local_84 + 1) {
      local_88 = *(void **)(*param_2 + local_84 * 4);
      FUN_0043bf90(local_88,local_50,'\x01');
      if ((local_5 != '\0') && (*(int *)((int)local_88 + 0x3e0) != 0)) {
        FUN_0043bf90(*(void **)((int)local_88 + 0x3e0),local_50,'\x01');
      }
    }
    FUN_0043bf90(param_1,local_50,'\x01');
    if ((local_5 != '\0') && (*(int *)((int)param_1 + 0x3e0) != 0)) {
      FUN_0043bf90(*(void **)((int)param_1 + 0x3e0),local_50,'\x01');
      FUN_00540470(&local_c0);
      FUN_00453770(&local_c0);
      FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_c0,'\x01');
      local_c4 = local_bc - local_c0 >> 2;
      for (local_c8 = 0; local_c8 < local_c4; local_c8 = local_c8 + 1) {
        local_cc = *(void **)(local_c0 + local_c8 * 4);
        FUN_0043bf90(local_cc,local_50,'\x01');
      }
      FUN_00453eb0(&local_c0);
    }
    FUN_00540470(&local_4c);
    FUN_00453770(&local_4c);
    FUN_0049dd20((int)param_1,&local_4c,'\x01');
    local_d0 = local_48 - local_4c >> 2;
    for (local_d4 = 0; local_d4 < local_d0; local_d4 = local_d4 + 1) {
      FUN_0043bf90(*(void **)(local_4c + local_d4 * 4),local_50,'\x01');
    }
    FUN_004a4c70(local_78);
    uVar1 = (**(code **)(*local_c + 0x28))((void *)(local_c), 0x9138fd8d,0);
    if (uVar1 < 0x40) {
      local_78[uVar1 >> 5] = 1 << (sbyte)((ulonglong)uVar1 % 0x20) | local_78[uVar1 >> 5];
    }
    if (local_50 < 0x40) {
      local_78[(local_50 >> 5) + 2] =
           1 << (sbyte)((ulonglong)local_50 % 0x20) | local_78[(local_50 >> 5) + 2];
    }
    local_63 = local_63 | 1;
    local_15c = 1000.0;
    pfVar2 = FUN_0041de40(local_168,&local_15c,(float *)&stack0x00000018);
    pfVar2 = FUN_0041dc10(local_174,(float *)&stack0x0000000c,pfVar2);
    local_158 = *pfVar2;
    local_154 = pfVar2[1];
    local_150 = pfVar2[2];
    local_58 = (undefined4 *)
               (**(code **)(*local_14 + 0x24))
                         ((void *)(local_14), &stack0x0000000c,&local_158,0,in_stack_00000024,in_stack_00000028,local_78
                          ,local_5c,in_stack_00000030);
    if (local_58 != (undefined4 *)0x0) {
      local_58[0x10] = local_58[0x10] + 1;
    }
    if (*(char *)((int)param_1 + 0x3c8) != '\0') {
      FUN_0044e460(local_f8,(float *)&stack0x00000018,(float *)&DAT_015d6324);
      FUN_0044e460(local_104,local_f8,(float *)&stack0x00000018);
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      ByteFixedBuf_Identity(local_128);
      FUN_004739d0(&local_134,in_stack_00000028);
      fVar3 = FUN_004adaa0((int)local_10);
      local_120 = (float)(fVar3 * (float10)0.02);
      for (local_138 = 0; local_138 < 4; local_138 = local_138 + 1) {
        switch(local_138) {
        case 0: ;
          pfVar2 = FUN_0041dca0(local_184,local_104,&local_120);
          pfVar2 = FUN_0041dc10(local_190,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 1: ;
          pfVar2 = FUN_0041dca0(local_19c,local_104,&local_120);
          pfVar2 = FUN_0041db10(local_1a8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 2: ;
          pfVar2 = FUN_0041dca0(local_1b4,local_f8,&local_120);
          pfVar2 = FUN_0041dc10(local_1c0,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
          break;
        case 3: ;
          pfVar2 = FUN_0041dca0(local_1cc,local_f8,&local_120);
          pfVar2 = FUN_0041db10(local_1d8,(float *)&stack0x0000000c,pfVar2);
          local_144 = *pfVar2;
          local_140 = pfVar2[1];
          local_13c = pfVar2[2];
        }
        local_1e8 = 1000.0;
        pfVar2 = FUN_0041de40(local_1f4,&local_1e8,(float *)&stack0x00000018);
        pfVar2 = FUN_0041dc10(local_200,&local_144,pfVar2);
        local_1e4 = *pfVar2;
        local_1e0 = pfVar2[1];
        local_1dc = pfVar2[2];
        local_148 = (**(code **)(*local_14 + 0x24))
                              ((void *)(local_14), &local_144,&local_1e4,0,local_110,local_ec,local_78,local_dc,local_e0
                              );
        if (local_148 != 0) {
          FUN_004739d0(&local_134,local_ec);
        }
      }
      local_11c = DAT_015d64d8;
      local_118 = DAT_015d64dc;
      local_114 = DAT_015d64e0;
      local_d8 = (int)(local_130 - local_134) / 0xc;
      for (local_14c = 0; local_14c < local_d8; local_14c = local_14c + 1) {
        FUN_0041ddb0(&local_11c,(float *)(local_14c * 0xc + local_134));
      }
      if (0 < local_d8) {
        local_204 = (float)local_d8;
        SP_operator_div(&local_11c,&local_204);
      }
      *in_stack_00000028 = local_11c;
      in_stack_00000028[1] = local_118;
      in_stack_00000028[2] = local_114;
      FUN_00540520(&local_134);
    }
    local_60 = 0;
    if ((((local_58 != (undefined4 *)0x0) && (local_58[0x19] != 0)) &&
        (local_60 = FUN_004aa2a0(local_58 + 0x19), local_60 != 0)) &&
       (*(char *)((int)local_58 + 0x5d) == '\x02')) {
      *in_stack_0000002c = 1;
    }
    FUN_004ae040(local_10);
    local_20c = local_60;
    if (local_58 != (undefined4 *)0x0) {
      FUN_0040f360(local_58);
    }
    FUN_00453eb0(&local_4c);
    if (local_10 != (void *)0x0) {
      FUN_00453540((undefined4 *)((int)local_10 + 4));
    }
  }
  return local_20c;
}
#undef local_20c
#undef local_204
#undef local_200
#undef local_1f4
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1cc
#undef local_1c0
#undef local_1b4
#undef local_1a8
#undef local_19c
#undef local_190
#undef local_184
#undef local_174
#undef local_168
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_f8
#undef local_ec
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_63
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015d6324
#undef DAT_015d64d8
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a5970 @ 0x004a5970 (SporeApp(V2).c:77817)
undefined4 FUN_004a5970(int param_1)
{
  int *piVar1;
  int local_10;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x340);
    local_10 = 0;
    for (; local_10 < *(int *)(param_1 + 0x344) - *piVar1 >> 2; local_10 = local_10 + 1) {
      if ((*(int *)(*piVar1 + local_10 * 4) != 0) &&
         ((*(uint *)(*(int *)(*piVar1 + local_10 * 4) + 0xdc8) & 0x80) != 0)) {
        return *(undefined4 *)(*piVar1 + local_10 * 4);
      }
    }
  }
  return 0;
}

// FUN_004a5a70 @ 0x004a5a70 (SporeApp(V2).c:77840)
int FUN_004a5a70(void *param_1)
{
  int iVar1;
  int iVar2;
  uint local_c;
  
  local_c = 0;
  iVar1 = FUN_004accf0((int)param_1);
  while( true ) {
    if (iVar1 <= (int)local_c) {
      return 0;
    }
    iVar2 = FUN_004accb0(param_1,local_c);
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0xdc8) & 0x80) != 0)) && (*(int *)(iVar2 + 0x33c) == 0)
       ) break;
    local_c = local_c + 1;
  }
  return iVar2;
}

// FUN_004a5b30 @ 0x004a5b30 (SporeApp(V2).c:77863)
void FUN_004a5b30(void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_0049e6a0(param_1,*(float *)((int)param_1 + 0x1d8) + param_2,'\x01','\x01');
  return;
}

// FUN_004a5b70 @ 0x004a5b70 (SporeApp(V2).c:77872) [float_local]
float10 FUN_004a5b70(double param_1_)
{
  float param_1 = (float)param_1_;
  float local_8;
  
  local_8 = param_1 * 0.37802768 * 0.7 * 1.2 * 0.70710677;
  if (local_8 < 0.04) {
    local_8 = 0.04;
  }
  return (float10)local_8;
}

// FUN_004a5bd0 @ 0x004a5bd0 (SporeApp(V2).c:77886) [ci_lift, unknown_ret]
undefined4 FUN_004a5bd0_ghidra(int param_1)
{
  FUN_004a5b70(*(float *)(param_1 + 0x1d8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a5c00 @ 0x004a5c00 (SporeApp(V2).c:77895) [float_local]
float10 FUN_004a5c00(double param_1_)
{
  float param_1 = (float)param_1_;
  float local_8;
  
  local_8 = param_1 * 0.37802768 * 0.7;
  if (local_8 < 0.04) {
    local_8 = 0.04;
  }
  return (float10)local_8;
}

// FUN_004a5c40 @ 0x004a5c40 (SporeApp(V2).c:77909) [ci_lift, unknown_ret]
undefined4 FUN_004a5c40_ghidra(int param_1)
{
  FUN_004a5c00(*(float *)(param_1 + 0x1d8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a5c70 @ 0x004a5c70 (SporeApp(V2).c:77918) [frame]
float * FUN_004a5c70(float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x30);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float *pfVar3;
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [4], 0x14)
  
  local_14[0] = param_4 * -0.15993178;
  pfVar3 = FUN_0041dca0(local_20,param_3,local_14);
  pfVar3 = FUN_0041dc10(local_2c,param_2,pfVar3);
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *param_1 = *pfVar3;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}
#undef local_2c
#undef local_20
#undef local_14

// FUN_004a5d10 @ 0x004a5d10 (SporeApp(V2).c:77941) [frame]
float * FUN_004a5d10(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_1c = *(float *)(param_2 + 0x48);
  local_18 = *(undefined4 *)(param_2 + 0x4c);
  local_14 = *(undefined4 *)(param_2 + 0x50);
  local_10 = *(float *)(param_2 + 0x78);
  local_c = *(undefined4 *)(param_2 + 0x7c);
  local_8 = *(undefined4 *)(param_2 + 0x80);
  FUN_004a5c70(param_1,&local_1c,&local_10,*(float *)(param_2 + 0x1d8));
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a5db0 @ 0x004a5db0 (SporeApp(V2).c:77963)
int FUN_004a5db0(int param_1)
{
  int iVar1;
  int local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = param_1;
    iVar1 = *(int *)(param_1 + 0x33c);
    if (*(int *)(param_1 + 0x33c) != 0) {
      while (local_8 = iVar1, *(int *)(local_8 + 0x33c) != 0) {
        iVar1 = *(int *)(local_8 + 0x33c);
      }
    }
  }
  return local_8;
}

// FUN_004a5e10 @ 0x004a5e10 (SporeApp(V2).c:77991)
int FUN_004a5e10(int param_1)
{
  int iVar1;
  int local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x33c);
    local_8 = param_1;
    if ((iVar1 != 0) &&
       (((*(uint *)(iVar1 + 0xdc8) & 0x800) != 0 || ((*(uint *)(iVar1 + 0xdc8) & 0x100) != 0)))) {
      while ((local_8 = iVar1, *(int *)(local_8 + 0x33c) != 0 &&
             (((*(uint *)(*(int *)(local_8 + 0x33c) + 0xdc8) & 0x800) != 0 ||
              ((*(uint *)(*(int *)(local_8 + 0x33c) + 0xdc8) & 0x100) != 0))))) {
        iVar1 = *(int *)(local_8 + 0x33c);
      }
    }
  }
  return local_8;
}

// FUN_004a5fe0 @ 0x004a5fe0 (SporeApp(V2).c:78019) [regvars]
uint FUN_004a5fe0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  int local_10;
  
  if (param_1 != 0) {
    local_10 = 0;
    uVar1 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
    in_EAX = uVar1;
    for (; local_10 < (int)uVar1; local_10 = local_10 + 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4) + 0xdc8) & 0x800) != 0) {
        return 1;
      }
      in_EAX = 0;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_004a60a0 @ 0x004a60a0 (SporeApp(V2).c:78042)
bool FUN_004a60a0(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (uVar1 = FUN_004a6120(param_1), (uVar1 & 0xff) != 0))
     && (uVar1 = FUN_004a6120(param_2), (uVar1 & 0xff) != 0)) {
    iVar2 = FUN_004a5e10(param_1);
    iVar3 = FUN_004a5e10(param_2);
    return iVar2 == iVar3;
  }
  return false;
}

// FUN_004a6120 @ 0x004a6120 (SporeApp(V2).c:78064) [regvars]
uint FUN_004a6120(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 == 0) || (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 0x100) == 0)) {
    if ((param_1 == 0) || (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 0x80000000) == 0)) {
      uVar1 = in_EAX & 0xffffff00;
    }
    else if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
      if (*(uint *)(param_1 + 0x33c) == param_1) {
        uVar1 = *(uint *)(param_1 + 0x33c) & 0xffffff00;
      }
      else {
        uVar1 = FUN_004a6120(*(int *)(param_1 + 0x33c));
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_004a6270 @ 0x004a6270 (SporeApp(V2).c:78096) [regvars]
uint FUN_004a6270(uint param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
    if (*(uint *)(param_1 + 0x33c) == param_1) {
      uVar1 = *(uint *)(param_1 + 0x33c) & 0xffffff00;
    }
    else {
      uVar1 = FUN_004a6270(*(uint *)(param_1 + 0x33c));
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_004a6310 @ 0x004a6310 (SporeApp(V2).c:78121)
int FUN_004a6310(int param_1)
{
  int iVar1;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x33c) != 0)) && (*(int *)(param_1 + 0x3e0) == 0)) &&
     (((iVar1 = FUN_0044f220(param_1), iVar1 != 0 &&
       (*(int *)(*(int *)(param_1 + 0x33c) + 0x3e0) == 0)) &&
      (iVar1 = FUN_0044f220(*(int *)(param_1 + 0x33c)), iVar1 != 0)))) {
    param_1 = FUN_004a6310(*(int *)(param_1 + 0x33c));
  }
  return param_1;
}

// FUN_004a63c0 @ 0x004a63c0 (SporeApp(V2).c:78140) [vcall_this]
void FUN_004a63c0(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int local_10;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x3ec) == 0) && ((*(uint *)(param_1 + 0xdc8) & 0x100) == 0)) {
      return;
    }
    if (*(int *)(param_1 + 0x3ec) != 0) {
      piVar5 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      cVar4 = FUN_00498850(*(int **)(param_1 + 0x3ec),piVar5);
      if (cVar4 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x3ec) + 0x30))((void *)(*(int *)(param_1 + 0x3ec)), 3);
      }
    }
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x340) + local_10 * 4);
      if (iVar3 != 0) {
        FUN_004a63c0(iVar3,param_2);
      }
    }
  }
  return;
}
