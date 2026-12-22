/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);

// FUN_004021a0 @ 0x004021a0 (SporeApp(V2).c:6301) [frame, vcall_this]
void FUN_004021a0(void *this, undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int *piVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  param_2 = 0x2f4e681b;
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &param_1,&local_8);
  if (cVar2 == '\0') {
    FUN_004e19a0((void *)((int)this + 0x10),&param_1);
  }
  else {
    FUN_004b54b0((void *)((int)this + 0x24),(int *)&local_8);
  }
  local_c = param_3;
  if (((param_3 >> 0x1e == 1) && ((param_3 >> 0x10 & 0xff) == 0x60)) &&
     ((param_3 >> 0x18 & 0x1f) == 0)) {
    local_18 = param_1;
    local_14 = param_2;
    local_10 = param_3;
    SP_SetKeyVariant((int)&local_18,1);
    piVar3 = (int *)FUN_0067dcd0();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_18,&local_8);
    if (cVar2 == '\0') {
      FUN_004e19a0((void *)((int)this + 0x10),&local_18);
    }
    else {
      FUN_004b54b0((void *)((int)this + 0x24),(int *)&local_8);
    }
  }
  if (DAT_015d115c == '\0') {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  else {
    param_2 = 0x1c135da;
    piVar3 = (int *)FUN_0067dcd0();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &param_1,&local_8);
    if (cVar2 == '\0') {
      FUN_004e19a0((void *)((int)this + 0x10),&param_1);
    }
    else {
      FUN_004b54b0((void *)((int)this + 0x24),(int *)&local_8);
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00402470 @ 0x00402470 (SporeApp(V2).c:6447) [ci_lift, frame, regvars, vcall_this]
void FUN_00402470_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x68);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *in_stack_ffffff50;
  int *in_stack_ffffff54;
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_0041e4d0((void *)((int)this + 0x10),
               (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8 << 2);
  FUN_004e0880((void *)((int)this + 0x24),
               (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8 << 2);
  local_8 = 0;
  local_c = 0;
  local_10 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
  for (; (param_2 == '\0' && (local_c < local_10)); local_c = local_c + 1) {
    local_18 = (undefined4 *)(local_c * 0x1d8 + *(int *)(param_1 + 0x98));
    local_14 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_14);
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_18[1],*local_18,piVar3);
    if (cVar1 != '\0') {
      for (local_28 = 0; local_28 < 4; local_28 = local_28 + 1) {
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        uVar4 = FUN_006a1250(local_14,local_28 + 0xf9efbb,&local_34,in_stack_ffffff50,
                             in_stack_ffffff54);
        if ((uVar4 & 0xff) != 0) {
          FUN_004021a0(this,local_34,local_30,local_2c);
          if (local_28 == 0) {
            SetKeyKind((int)&local_34,0x61,0);
            FUN_004021a0(this,local_34,local_30,local_2c);
          }
        }
      }
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      uVar4 = FUN_006a1250(local_14,0xf9efc0,&local_24,in_stack_ffffff50,in_stack_ffffff54);
      if ((uVar4 & 0xff) != 0) {
        FUN_004021a0(this,local_24,local_20,local_1c);
      }
    }
    local_8 = local_8 + local_18[0x35] * 2;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  FUN_004e0880((void *)((int)this + 0x38),local_8);
  FUN_004e0880((void *)((int)this + 0x24),
               (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc +
               (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2));
  local_38 = 0;
  local_3c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
  for (; local_38 < local_3c; local_38 = local_38 + 1) {
    local_44 = (undefined4 *)(local_38 * 0x1d8 + *(int *)(param_1 + 0x98));
    local_4c = 0;
    local_48 = local_44[0x35];
    for (; local_4c < local_48; local_4c = local_4c + 1) {
      local_50 = (int *)0x0;
      in_stack_ffffff54 = (int *)PropertyManager();
      piVar2 = local_50;
      if (local_50 != (int *)0x0) {
        local_50 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar1 = (**(code **)(*in_stack_ffffff54 + 0x2c))
                        ((void *)(in_stack_ffffff54), local_44[local_4c + 0x3e],DAT_015d12b8,&local_50);
      if (cVar1 != '\0') {
        local_58 = 0;
        local_54 = 0;
        FUN_006a12a0(local_50,0xb0e066a4,&local_58,in_stack_ffffff50,in_stack_ffffff54);
        FUN_006a12a0(local_50,0xb0e066a5,&local_54,in_stack_ffffff50,in_stack_ffffff54);
        if ((local_58 != 0) && (local_54 != 0)) {
          FUN_00402390(this,local_58,0,0);
          FUN_00402390(this,local_54,0,0);
        }
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
    }
    in_stack_ffffff50 = (int *)FUN_00401010();
    local_40 = (int *)(**(code **)(*in_stack_ffffff50 + 0x58))((void *)(in_stack_ffffff50), local_44[1],*local_44);
    if (local_40 != (int *)0x0) {
      (**(code **)*local_40)((void *)(local_40));
    }
    if (local_40 != (int *)0x0) {
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      uVar4 = FUN_006a1250(local_40,0x2424655,&local_64,in_stack_ffffff50,in_stack_ffffff54);
      if ((uVar4 & 0xff) != 0) {
        FUN_00402390(this,local_64,local_5c,4);
      }
      uVar4 = FUN_006a1250(local_40,0x2424657,&local_64,in_stack_ffffff50,in_stack_ffffff54);
      if ((uVar4 & 0xff) != 0) {
        FUN_00402390(this,local_64,local_5c,4);
      }
      uVar4 = FUN_006a1250(local_40,0x2424656,&local_64,in_stack_ffffff50,in_stack_ffffff54);
      if ((uVar4 & 0xff) != 0) {
        FUN_00402390(this,local_64,local_5c,4);
      }
    }
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 4))((void *)(local_40));
    }
  }
  return;
}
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

// FUN_00402cc0 @ 0x00402cc0 (SporeApp(V2).c:6731) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00402cc0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1[3] != 0) {
    iVar4 = FUN_0068f970(param_1[3]);
    if ((iVar4 < 7) || (8 < iVar4)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((!bVar3) && (uVar5 = FUN_0068f970(param_1[3]), (1 << ((byte)uVar5 & 0x1f) & 0x3cU) == 0)) {
      local_8 = 0;
      for (local_c = 0; local_c < 6; local_c = local_c + 1) {
        if (param_1[local_c + 0x13] != 0) {
          local_10 = (int *)0x0;
          cVar2 = (**(code **)(*(int *)param_1[local_c + 0x13] + 0x10))();
          if (cVar2 != '\0') {
            piVar7 = (int *)param_1[local_c + 0x13];
            piVar6 = FUN_0041d870((int *)&local_10);
            cVar2 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), piVar6);
            if (cVar2 != '\0') {
              FUN_006ac0a0(9,local_10);
              FUN_004b54b0(param_1 + 9,(int *)&local_10);
            }
            piVar7 = param_1 + local_c + 0x13;
            if (*piVar7 != 0) {
              piVar6 = (int *)*piVar7;
              *piVar7 = 0;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
            }
          }
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))((void *)(local_10));
          }
        }
        while ((param_1[local_c + 0x13] == 0 && (bVar3 = FUN_00526430(param_1 + 4), !bVar3))) {
          iVar4 = param_1[5];
          local_1c = *(undefined4 *)(iVar4 + -0xc);
          local_18 = *(undefined4 *)(iVar4 + -8);
          local_14 = *(undefined4 *)(iVar4 + -4);
          param_1[5] = param_1[5] + -0xc;
          local_20 = (int *)0x0;
          piVar7 = (int *)FUN_0067dcd0();
          piVar6 = FUN_0041d870((int *)&local_20);
          piVar8 = FUN_0041d870(param_1 + local_c + 0x13);
          (**(code **)(*piVar7 + 0x10))((void *)(piVar7), &local_1c,piVar8,piVar6,0,0,0,0,0);
          if (local_20 != (int *)0x0) {
            FUN_006ac0a0(9,local_20);
            FUN_004b54b0(param_1 + 9,(int *)&local_20);
            piVar7 = param_1 + local_c + 0x13;
            if (*piVar7 != 0) {
              piVar6 = (int *)*piVar7;
              *piVar7 = 0;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
            }
          }
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 4))((void *)(local_20));
          }
        }
        if (param_1[local_c + 0x13] == 0) {
          local_8 = local_8 + 1;
        }
      }
      if (local_8 == 6) {
        if (*(char *)(param_1 + 0x19) == '\0') {
          piVar7 = (int *)FUN_0068f4d0();
          (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          local_28 = 0;
          iVar4 = param_1[0xf];
          iVar1 = param_1[0xe];
          for (; local_28 < iVar4 - iVar1 >> 2; local_28 = local_28 + 1) {
            if ((*(byte *)(*(int *)(param_1[0xe] + local_28 * 4) + 4) & 1) == 0) {
              piVar7 = (int *)FUN_0067dd60();
              (**(code **)(*piVar7 + 0x38))((void *)(piVar7), *(undefined4 *)(param_1[0xe] + local_28 * 4),param_1[3])
              ;
            }
          }
          FUN_006909b0(param_1[3]);
          piVar7 = (int *)FUN_0068f4d0();
          (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        }
        else {
          *(undefined1 *)(param_1 + 0x19) = 0;
          local_24 = (int *)0x0;
          bVar3 = FUN_00526430(param_1 + 9);
          if (((!bVar3) && (piVar7 = (int *)FUN_00421eb0((int *)param_1[9]), piVar7 != (int *)0x0))
             && (local_24 = piVar7, piVar7 != (int *)0x0)) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          if (local_24 == (int *)0x0) {
            FUN_00402b30(param_1);
          }
          else {
            FUN_00402470(param_1,(int)local_24,*(char *)((int)param_1 + 0x65));
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
        }
      }
    }
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00403af0 @ 0x00403af0 (SporeApp(V2).c:7104) [frame, reloc_const, vcall_this]
undefined4 FUN_00403af0(void *param_1)
{
  GHIDRA_FRAME(0x1c8);
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  uint *puVar12;
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_d8 GHIDRA_FVAR(undefined **, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FARR(undefined4, [14], 0xc0)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  local_30 = &DAT_0150c050;
  local_85 = 0;
  FUN_004274a0((uint *)&DAT_0150c050,(uint *)&PTR_s_bad_allocation_0150c494,0);
  puVar2 = FUN_004035d0(local_c0);
  puVar10 = (undefined4 *)((int)param_1 + 0x1100);
  for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar10 = puVar10 + 1;
  }
  piVar3 = (int *)SP_ModelManager();
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x227d899,0,0);
  piVar3 = (int *)((int)param_1 + 0x74);
  if (puVar2 != (undefined4 *)*piVar3) {
    piVar4 = (int *)*piVar3;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    *piVar3 = (int)puVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0x74) + 0x124))((void *)(*(int *)((int)param_1 + 0x74)), 1,0,0);
  (**(code **)(**(int **)((int)param_1 + 0x74) + 0x134))((void *)(*(int *)((int)param_1 + 0x74)), 1);
  piVar3 = (int *)SP_ModelManager();
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x227d89a,0,0);
  piVar3 = (int *)((int)param_1 + 0x78);
  if (puVar2 != (undefined4 *)*piVar3) {
    piVar4 = (int *)*piVar3;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    *piVar3 = (int)puVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0x78) + 0x134))((void *)(*(int *)((int)param_1 + 0x78)), 0);
  local_c4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  if (local_c4 == (undefined4 *)0x0) {
    local_118 = (undefined4 *)0x0;
  }
  else {
    local_118 = Ability_Ability(local_c4);
  }
  piVar3 = (int *)((int)param_1 + 0x88);
  if (local_118 != (undefined4 *)*piVar3) {
    puVar2 = (undefined4 *)*piVar3;
    if (local_118 != (undefined4 *)0x0) {
      local_118[1] = local_118[1] + 1;
    }
    *piVar3 = (int)local_118;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  local_c8 = (void *)DoAllocateBuckets_e68c90(0x98,"Editor",0);
  if (local_c8 == (void *)0x0) {
    local_124 = (undefined4 *)0x0;
  }
  else {
    local_124 = FUN_0053d2b0(local_c8,1.0);
  }
  piVar3 = (int *)((int)param_1 + 0x8c);
  if (local_124 != (undefined4 *)*piVar3) {
    puVar2 = (undefined4 *)*piVar3;
    if (local_124 != (undefined4 *)0x0) {
      local_124[1] = local_124[1] + 1;
    }
    *piVar3 = (int)local_124;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  if (param_1 == (void *)0x0) {
    local_130 = 0;
  }
  else {
    local_130 = (int)param_1 + 4;
  }
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x1168) = piVar3;
  *(int *)((int)param_1 + 0x116c) = local_130;
  *(undefined **)((int)param_1 + 0x1170) = &DAT_0150c008;
  *(undefined4 *)((int)param_1 + 0x1174) = 0xd;
  *(undefined4 *)((int)param_1 + 0x1178) = 0;
  if (((piVar3 != (int *)0x0) && (local_130 != 0)) && (*(int *)((int)param_1 + 0x1170) != 0)) {
    FUN_004043f0(piVar3,local_130,((int)GIMG(0x150c008)),0xd);
  }
  FUN_00411890(param_1,'\0');
  local_cc = (void *)DoAllocateBuckets_e68c90(0xf0,"Editor",0);
  if (local_cc != (void *)0x0) {
    namespace_cBakerCheat_cBakerCheat(local_cc,param_1);
  }
  FUN_0067de20();
  FUN_00540470(&local_18);
  FUN_00540470(local_2c);
  FUN_0041e4d0(&local_18,0x800);
  piVar3 = (int *)FUN_0067dcd0();
  local_d8 = &PTR_FUN_013eb428;
  local_d4 = 0x5caa5e28;
  puVar12 = &local_18;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), puVar12,&local_d8,local_2c);
  local_d8 = &PTR_FUN_013eb394;
  local_34 = (int)(local_14 - local_18) / 0xc;
  for (local_38 = 0; local_38 < local_34; local_38 = local_38 + 1) {
    puVar8 = (uint *)(local_38 * 0xc + local_18);
    local_44 = *puVar8;
    local_40 = puVar8[1];
    local_3c = puVar8[2];
    local_48 = *(int **)(local_2c[0] + local_38 * 4);
    local_4c = (int *)0x0;
    if (local_48 != (int *)0x0) {
      piVar3 = FUN_0041da30((int *)&local_4c);
      cVar1 = (**(code **)(*local_48 + 0x34))((void *)(local_48), &local_44,piVar3,1,6,1,0);
      if (cVar1 != '\0') {
        local_50 = (int *)(**(code **)(*local_4c + 0x18))((void *)(local_4c));
        local_54 = (**(code **)(*local_50 + 0x2c))((void *)(local_50));
        if ((0x23 < local_54) && (local_54 < 100000)) {
          local_58 = FUN_00404480((void *)((int)param_1 + 0x50),local_54,'\x01');
          (**(code **)(*local_50 + 0x30))((void *)(local_50), local_58,local_54);
          uVar5 = local_44;
          lVar11 = __allshl(0x20,0);
          local_60 = (undefined4)((ulonglong)lVar11 >> 0x20);
          local_64 = uVar5 | (uint)lVar11;
          puVar2 = (undefined4 *)FUN_0041ce60((void *)((int)param_1 + 0x30),&local_64);
          *puVar2 = local_58;
        }
        (**(code **)(*local_48 + 0x3c))((void *)(local_48), local_4c);
      }
    }
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 8))((void *)(local_4c));
    }
  }
  *(undefined1 *)((int)param_1 + 0xb8) = 0;
  FUN_004124b0((int)param_1);
  for (local_68 = 0; local_68 < 6; local_68 = local_68 + 1) {
    local_6c = local_68 + 0x61;
    local_70 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_70);
    uVar9 = local_6c & 0xff;
    uVar5 = EA_Hash_FNV1_String8((byte *)"GeomInfo",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,uVar9 << 0x10 | 0x40000100,piVar4);
    if (((cVar1 != '\0') &&
        (uVar5 = FUN_006a0ae0(local_70,(int *)0x66f235b,(int)&local_7c,&local_80,puVar12),
        (uVar5 & 0xff) != 0)) &&
       ((uVar5 = FUN_006a08b0(local_70,(int *)0x66f235c,(int)&local_74,&local_78,puVar12),
        (uVar5 & 0xff) != 0 && (local_7c == local_74)))) {
      for (local_84 = 0; local_84 < local_7c; local_84 = local_84 + 1) {
        puVar2 = (undefined4 *)
                 FUN_0041d2c0((void *)((int)param_1 + local_68 * 0x20 + 0x1184),
                              (uint *)(local_84 * 0xc + local_80));
        *puVar2 = *(undefined4 *)(local_78 + local_84 * 4);
      }
    }
    if (local_70 != (int *)0x0) {
      (**(code **)(*local_70 + 4))((void *)(local_70));
    }
  }
  FUN_004e1bf0(local_2c);
  for (local_1c8 = local_18; local_1c8 < local_14; local_1c8 = local_1c8 + 0xc) {
  }
  uVar6 = FUN_005156b0((int *)&local_18);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_1c8
#undef local_130
#undef local_124
#undef local_118
#undef local_d8
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_85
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
#undef local_18
#undef local_14

// namespace_cBakerCheat_cBakerCheat @ 0x00404500 (SporeApp(V2).c:7380) [ci_lift]
undefined4 * namespace_cBakerCheat_cBakerCheat_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_purecall_013eb824;
  *(undefined ***)this = &PTR_FUN_013eb80c;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  FUN_0083bcd0((void *)((int)this + 0x14),"Baker system management.","-bake^ [<keyFilter:cstring>]")
  ;
  return this;
}

// FUN_00404630 @ 0x00404630 (SporeApp(V2).c:7395)
void FUN_00404630(void *this, int param_1)
{
  FUN_0083a2f0((void *)((int)this + 0x14),"baker",param_1);
  return;
}

// FUN_00404660 @ 0x00404660 (SporeApp(V2).c:7404) [ci_lift, frame, vcall_this]
void FUN_00404660_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x100);
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  int *piVar7;
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_9c GHIDRA_FVAR(undefined **, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined **, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(ulong, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined **, 0x30)
#define local_2c GHIDRA_FVAR(ulong, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar2 == 1) {
    iVar2 = 1;
    pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
    uVar4 = FUN_0083a2f0((void *)((int)this + 0x14),pcVar3,iVar2);
    FUN_00841000(*(int **)((int)this + 4),uVar4);
  }
  else {
    FUN_0083b9d0((void *)((int)this + 0x14),param_1,*(int **)((int)this + 4));
    local_8 = (int *)FUN_0067dcd0();
    local_30 = &PTR_FUN_013eb898;
    local_2c = 0xffffffff;
    local_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_20 = 0xffffffff;
    FUN_00540470(&local_1c);
    if (*(int *)((int)this + 0xdc) == 0) {
      piVar7 = (int *)FUN_0067dd10();
      puVar5 = (undefined *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      if (puVar5 == &DAT_00dbdba1) {
        piVar7 = (int *)FUN_0067dd10();
        local_44 = (int *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        local_48 = 0;
        local_40 = local_44;
        local_48 = (**(code **)(*local_44 + 0x40))((void *)(local_44));
        if (local_48 != 0) {
          local_54 = *(int *)(local_48 + 0xc);
          local_50 = *(int *)(local_48 + 0x10);
          local_4c = *(int *)(local_48 + 0x14);
          if (((local_54 == 0) && (local_50 == 0)) && (local_4c == 0)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            FUN_00841000(*(int **)((int)this + 4),"No key -- you need to save the model first.\n");
            for (local_c8 = local_1c; local_c8 < local_18; local_c8 = local_c8 + 3) {
            }
            FUN_005156b0((int *)&local_1c);
            return;
          }
          FUN_004e19a0(&local_1c,(undefined4 *)(local_48 + 0xc));
        }
      }
    }
    else {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      FUN_0068d5a0(&local_3c,*(byte **)((int)this + 0xdc),0xffffffff,0xffffffff);
      local_2c = local_3c;
      local_28 = local_34;
      local_24 = local_38;
      (**(code **)(*local_8 + 0x38))((void *)(local_8), &local_1c,&local_30,0);
      bVar1 = FUN_00526430((int *)&local_1c);
      if (bVar1) {
        FUN_004e19a0(&local_1c,&local_3c);
      }
    }
    if (((*(uint *)((int)this + 0x84) & 1) != 0) && (bVar1 = FUN_00526430((int *)&local_1c), !bVar1)
       ) {
      local_64 = &_Src_01667bac;
      local_60 = &_Src_01667bac;
      local_5c = &DAT_01667bae;
      local_68 = (int *)0x0;
      local_74 = 0;
      local_70 = ((int)local_18 - (int)local_1c) / 0xc;
      local_6c = 0;
      while ((local_74 < local_70 &&
             ((*(int *)((int)this + 0xe0) == 0 || (local_6c < *(int *)((int)this + 0xe0)))))) {
        piVar7 = local_1c + local_74 * 3;
        local_80 = *piVar7;
        local_7c = piVar7[1];
        local_78 = piVar7[2];
        if ((local_7c == 0x1a99b06b) || (local_7c == 0xffffffff)) {
          local_7c = FUN_004bbd20(local_78 >> 0x10 & 0xff,'\0');
        }
        uVar6 = FUN_004bbe20(local_7c,'\0');
        if ((uVar6 & 0xff) != 0) {
          local_6c = local_6c + 1;
          (**(code **)(*local_8 + 0x7c))((void *)(local_8), &local_80,&local_64);
          FUN_00b1e4d0();
          FUN_00841000(*(int **)((int)this + 4),"queuing %ls for bake\n");
          local_88 = 0x2ea8fb98;
          local_84 = 0;
          local_82 = 4;
          if ((*(uint *)((int)this + 0x84) & 0x40) != 0) {
            local_84 = 0x40;
          }
          if ((*(uint *)((int)this + 0x84) & 0x100) != 0) {
            local_84 = local_84 | 0x20;
          }
          if ((*(uint *)((int)this + 0x84) & 0x4000) != 0) {
            local_84 = local_84 | 0x100;
          }
          if ((local_78 >> 0x10 & 0xff) == 0x6b) {
            local_84 = local_84 | 0x10;
          }
          (**(code **)(**(int **)((int)this + 0x10) + 0x4c))((void *)(*(int *)((int)this + 0x10)), &local_80,&local_88);
        }
        local_74 = local_74 + 1;
      }
      if ((*(uint *)((int)this + 0x84) & 0x800) != 0) {
        piVar7 = (int *)FUN_0067dd10();
        (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0xb44a3f);
        local_d4 = (int *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
        if (local_d4 == (int *)0x0) {
          local_d4 = (int *)0x0;
        }
        else {
          FUN_00423110(local_d4,0);
          *local_d4 = (int)&PTR_FUN_013eb844;
          local_d4[0xe] = 0;
        }
        local_8c = local_d4;
        if (local_d4 != (int *)0x0) {
          (**(code **)(*local_d4 + 4))((void *)(local_d4));
        }
        local_8c[2] = *local_1c;
        local_8c[4] = local_1c[2] & 0xffff00ffU | 0x6200;
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x4051e54,local_8c,0,0);
        if (local_8c != (int *)0x0) {
          (**(code **)(*local_8c + 8))((void *)(local_8c));
        }
      }
      if (local_68 != (int *)0x0) {
        (**(code **)(*local_68 + 4))((void *)(local_68));
      }
      FUN_004237d0((int *)&local_64);
    }
    if ((*(uint *)((int)this + 0x84) & 4) != 0) {
      piVar7 = (int *)FUN_0067dda0();
      (**(code **)(*piVar7 + 0x44))((void *)(piVar7));
    }
    if ((*(uint *)((int)this + 0x84) & 2) != 0) {
      local_94 = &PTR_FUN_013eb428;
      local_90 = 0x1c135da;
      (**(code **)(*local_8 + 0x70))((void *)(local_8), 0,&local_94);
      local_9c = &PTR_FUN_013eb428;
      local_98 = 0xe6bce5;
      (**(code **)(*local_8 + 0x70))((void *)(local_8), 0,&local_9c);
      local_9c = &PTR_FUN_013eb394;
      local_94 = &PTR_FUN_013eb394;
    }
    if ((*(uint *)((int)this + 0x84) & 8) != 0) {
      if ((*(uint *)((int)this + 0x84) & 0x10) == 0) {
        namespace_DumpBlockDescriptions(0,0);
      }
      else {
        namespace_DumpBlockDescriptions(*(int *)((int)this + 0xe8),*(undefined4 *)((int)this + 0xec));
      }
    }
    if ((*(uint *)((int)this + 0x84) & 0x20) != 0) {
      piVar7 = (int *)FUN_00401010();
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), *(undefined1 *)((int)this + 0xe4));
    }
    for (local_fc = local_1c; local_fc < local_18; local_fc = local_fc + 3) {
    }
    FUN_005156b0((int *)&local_1c);
  }
  return;
}
#undef local_fc
#undef local_d4
#undef local_c8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_82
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
#undef local_8

// FUN_00406570 @ 0x00406570 (SporeApp(V2).c:8289) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00406570_ghidra(int param_1)
{
  GHIDRA_FRAME(0xd28);
  void *pvVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  uint extraout_EAX;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
#define local_d28 GHIDRA_FVAR(undefined4 *, 0xd28)
#define local_d24 GHIDRA_FVAR(int *, 0xd24)
#define local_d20 GHIDRA_FVAR(undefined4 *, 0xd20)
#define local_d1c GHIDRA_FVAR(int *, 0xd1c)
#define local_d18 GHIDRA_FVAR(undefined4 *, 0xd18)
#define local_d14 GHIDRA_FVAR(int *, 0xd14)
#define local_d10 GHIDRA_FVAR(int *, 0xd10)
#define local_d0c GHIDRA_FVAR(int, 0xd0c)
#define local_d08 GHIDRA_FVAR(void *, 0xd08)
#define local_d04 GHIDRA_FVAR(undefined4 *, 0xd04)
#define local_d00 GHIDRA_FVAR(int *, 0xd00)
#define local_cf9 GHIDRA_FVAR(char, 0xcf9)
#define local_cf8 GHIDRA_FVAR(int, 0xcf8)
#define local_cf4 GHIDRA_FVAR(int, 0xcf4)
#define local_ced GHIDRA_FVAR(undefined1, 0xced)
#define local_cec GHIDRA_FVAR(undefined1, 0xcec)
#define local_ceb GHIDRA_FVAR(undefined1, 0xceb)
#define local_cea GHIDRA_FVAR(undefined1, 0xcea)
#define local_ce9 GHIDRA_FVAR(undefined1, 0xce9)
#define local_ce8 GHIDRA_FVAR(int *, 0xce8)
#define local_ce4 GHIDRA_FVAR(undefined4, 0xce4)
#define local_ce0 GHIDRA_FVAR(undefined4, 0xce0)
#define local_cdc GHIDRA_FVAR(undefined4, 0xcdc)
#define local_cd8 GHIDRA_FVAR(void *, 0xcd8)
#define local_cd4 GHIDRA_FVAR(void *, 0xcd4)
#define local_cd0 GHIDRA_FARR(undefined1, [3276], 0xcd0)
  
  local_ce4 = *(undefined4 *)(param_1 + 0x228);
  local_ce0 = *(undefined4 *)(param_1 + 0x22c);
  local_cdc = *(undefined4 *)(param_1 + 0x230);
  local_cd8 = (void *)0x0;
  local_cf4 = *(int *)(param_1 + 0x330);
  if (local_cf4 != 0) {
    local_cf8 = *(int *)(param_1 + 0x330);
    iVar3 = FUN_0068f970(local_cf8);
    if ((iVar3 < 7) || (8 < iVar3)) {
      local_cf9 = '\0';
    }
    else {
      local_cf9 = '\x01';
    }
    if (local_cf9 == '\0') {
      local_ce9 = 0;
      if (local_cd8 == (void *)0x0) {
        return 0;
      }
      FUN_00453540((undefined4 *)((int)local_cd8 + 4));
      return local_ce9;
    }
  }
  if (*(char *)(param_1 + 0x42c) != '\0') {
    puVar4 = FUN_00418120(local_cd0);
    FUN_00406ac0((void *)(param_1 + 0x42c),puVar4);
    FUN_00418240((int)local_cd0);
  }
  local_d00 = FUN_0041d9f0((int *)&local_cd8);
  FUN_004badd0((int)&local_ce4,local_d00,(uint *)0x0);
  if ((extraout_EAX & 0xff) == 0) {
    local_cea = 0;
    local_ced = local_cea;
    if (local_cd8 != (void *)0x0) {
      FUN_00453540((undefined4 *)((int)local_cd8 + 4));
      local_ced = local_cea;
    }
  }
  else {
    local_d04 = *(undefined4 **)(param_1 + 0x74);
    FUN_004ae260(local_cd8,local_d04,0,'\0','\x01');
    local_d08 = local_cd8;
    iVar3 = FUN_004accf0((int)local_cd8);
    if (iVar3 == 0) {
      local_ceb = 0;
      local_ced = local_ceb;
      if (local_cd8 != (void *)0x0) {
        FUN_00453540((undefined4 *)((int)local_cd8 + 4));
        local_ced = local_ceb;
      }
    }
    else {
      *(bool *)(param_1 + 0x424) = (*(ushort *)(param_1 + 0x238) & 8) != 0;
      local_d0c = *(int *)(param_1 + 0x23c);
      *(undefined1 *)(local_d0c + 0x14) = 1;
      local_ce8 = (int *)(param_1 + 0x434);
      *(undefined1 *)(param_1 + 0x425) = 0;
      *(undefined4 *)(param_1 + 0x428) = 0;
      piVar5 = (int *)PropertyManager();
      local_d10 = FUN_0041d870(local_ce8);
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_ce4,local_cdc,local_d10);
      if (cVar2 != '\0') {
        local_d14 = (int *)*local_ce8;
        if (((local_d14 != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_d14 + 0x24))((void *)(local_d14), 0x2f35189,&local_d18), cVar2 != '\0')) &&
           (*(short *)((int)local_d18 + 0x12) == 0xd)) {
          puVar6 = FUN_0041ea70(local_d18);
          *(undefined4 *)(param_1 + 0x430) = *puVar6;
        }
        local_d1c = (int *)*local_ce8;
        if (((local_d1c != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_d1c + 0x24))((void *)(local_d1c), 0x339ff24,&local_d20), cVar2 != '\0')) &&
           (*(short *)((int)local_d20 + 0x12) == 1)) {
          puVar6 = FUN_0041e920(local_d20);
          *(undefined1 *)(param_1 + 0x425) = *(undefined1 *)puVar6;
        }
        local_d24 = (int *)*local_ce8;
        if (((local_d24 != (int *)0x0) &&
            (cVar2 = (**(code **)(*local_d24 + 0x24))((void *)(local_d24), 0x339ffa9,&local_d28), cVar2 != '\0')) &&
           (*(short *)((int)local_d28 + 0x12) == 9)) {
          puVar6 = FUN_0041e990(local_d28);
          *(undefined4 *)(param_1 + 0x428) = *puVar6;
        }
      }
      local_cd4 = (void *)0x0;
      piVar5 = (int *)FUN_0068f4d0();
      piVar7 = FUN_0041d940((int *)&local_cd4);
      cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar7);
      if (cVar2 == '\0') {
        local_cec = 0;
        if (local_cd4 != (void *)0x0) {
          FUN_00690120((int)local_cd4);
        }
        local_ced = local_cec;
        if (local_cd8 != (void *)0x0) {
          FUN_00453540((undefined4 *)((int)local_cd8 + 4));
          local_ced = local_cec;
        }
      }
      else {
        *(undefined4 *)((int)local_cd4 + 0x18) = 1;
        FUN_00421f40(local_cd4,param_1);
        pvVar1 = local_cd4;
        *(undefined1 *)(param_1 + 0x42c) = 1;
        piVar5 = (int *)(param_1 + 0x330);
        if (local_cd4 != (void *)*piVar5) {
          iVar3 = *piVar5;
          if (local_cd4 != (void *)0x0) {
            FUN_0068f950((int)local_cd4);
          }
          *piVar5 = (int)pvVar1;
          if (iVar3 != 0) {
            FUN_00690120(iVar3);
          }
        }
        FUN_0041d980((void *)(param_1 + 0x334),(int)local_cd8);
        FUN_006909b0((int)local_cd4);
        local_ced = 1;
        if (local_cd4 != (void *)0x0) {
          FUN_00690120((int)local_cd4);
        }
        if (local_cd8 != (void *)0x0) {
          FUN_00453540((undefined4 *)((int)local_cd8 + 4));
        }
      }
    }
  }
  return local_ced;
}
#undef local_d28
#undef local_d24
#undef local_d20
#undef local_d1c
#undef local_d18
#undef local_d14
#undef local_d10
#undef local_d0c
#undef local_d08
#undef local_d04
#undef local_d00
#undef local_cf9
#undef local_cf8
#undef local_cf4
#undef local_ced
#undef local_cec
#undef local_ceb
#undef local_cea
#undef local_ce9
#undef local_ce8
#undef local_ce4
#undef local_ce0
#undef local_cdc
#undef local_cd8
#undef local_cd4
#undef local_cd0

// FUN_00406ef0 @ 0x00406ef0 (SporeApp(V2).c:8544) [frame, vcall_this]
char FUN_00406ef0(undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x80);
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
#define local_80 GHIDRA_FVAR(char, 0x80)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_26 GHIDRA_FVAR(char, 0x26)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_2c = param_1[2];
  local_24 = local_2c;
  if ((local_2c >> 0x10 & 0xff) == 0x62) {
    local_30 = param_1[2] & 0xe0ffffff;
    local_34 = param_1[2] & 0xe0ffffff | 0x1000000;
    local_19 = '\0';
    local_11 = '\0';
    local_18 = (int *)0x0;
    local_20 = local_30;
    local_10 = local_34;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_18;
    if (local_18 != (int *)0x0) {
      local_38 = local_18;
      local_18 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,local_20,&local_18);
    if (cVar2 != '\0') {
      FUN_00407190(local_18,0x3704e55,&local_19);
    }
    piVar3 = (int *)PropertyManager();
    piVar1 = local_18;
    if (local_18 != (int *)0x0) {
      local_48 = local_18;
      local_18 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,local_10,&local_18);
    if (cVar2 != '\0') {
      FUN_00407190(local_18,0x3704e55,&local_11);
    }
    if ((local_19 == '\0') || (local_11 == '\0')) {
      local_80 = '\0';
    }
    else {
      local_80 = '\x01';
    }
    local_25 = local_80;
    local_9 = local_80;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
      local_9 = local_25;
    }
  }
  else {
    local_9 = '\0';
    local_8 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_58 = local_8;
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2],&local_8);
    if (cVar2 != '\0') {
      local_64 = local_8;
      if (((local_8 != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x3704e55,&local_5c), cVar2 != '\0')) &&
         (*(short *)((int)local_5c + 0x12) == 1)) {
        pcVar4 = (char *)FUN_0041e920(local_5c);
        local_9 = *pcVar4;
      }
      if (((local_9 != '\0') && (param_2 != '\0')) &&
         ((local_9 = '\0', local_8 != (int *)0x0 &&
          ((cVar2 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x3704e56,&local_68), cVar2 != '\0' &&
           (*(short *)((int)local_68 + 0x12) == 1)))))) {
        pcVar4 = (char *)FUN_0041e920(local_68);
        local_9 = *pcVar4;
      }
    }
    local_26 = local_9;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
      local_9 = local_26;
    }
  }
  return local_9;
}
#undef local_80
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_26
#undef local_25
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_11
#undef local_10
#undef local_9
#undef local_8

// FUN_00407190 @ 0x00407190 (SporeApp(V2).c:8655) [frame, regvars, vcall_this]
uint FUN_00407190(int *param_1, undefined4 param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&local_8);
    in_EAX = uVar1 & 0xff;
    if ((in_EAX != 0) && (*(short *)((int)local_8 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_8);
      *param_3 = *(undefined1 *)puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_8

// FUN_00407280 @ 0x00407280 (SporeApp(V2).c:8710) [ci_lift, code_label, dup_call_resolved, frame, regvars, stackref, vcall_this]
void FUN_00407280_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x1c20);
  extern uint LAB_00408d53();
  extern uint LAB_0040914c();
  extern uint LAB_004091b4();
  undefined4 stack0xffffe2d8;
  char cVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define local_1c20 GHIDRA_FVAR(void *, 0x1c20)
#define local_1c1c GHIDRA_FVAR(void *, 0x1c1c)
#define local_1c18 GHIDRA_FVAR(void *, 0x1c18)
#define local_1c14 GHIDRA_FVAR(void *, 0x1c14)
#define local_1c10 GHIDRA_FVAR(void *, 0x1c10)
#define local_1c0c GHIDRA_FVAR(uint, 0x1c0c)
#define local_1c08 GHIDRA_FVAR(uint, 0x1c08)
#define local_1c04 GHIDRA_FVAR(void *, 0x1c04)
#define local_1bd8 GHIDRA_FVAR(int *, 0x1bd8)
#define local_1bd0 GHIDRA_FVAR(undefined4 *, 0x1bd0)
#define local_1bcc GHIDRA_FVAR(int *, 0x1bcc)
#define local_1bc8 GHIDRA_FVAR(uint, 0x1bc8)
#define local_1bc4 GHIDRA_FVAR(uint, 0x1bc4)
#define local_1bc0 GHIDRA_FVAR(uint, 0x1bc0)
#define local_1bbc GHIDRA_FVAR(void *, 0x1bbc)
#define local_1bb8 GHIDRA_FVAR(int, 0x1bb8)
#define local_1bb4 GHIDRA_FVAR(void *, 0x1bb4)
#define local_1bb0 GHIDRA_FVAR(int, 0x1bb0)
#define local_1bac GHIDRA_FVAR(void *, 0x1bac)
#define local_1ba8 GHIDRA_FVAR(int, 0x1ba8)
#define local_1ba4 GHIDRA_FVAR(ushort *, 0x1ba4)
#define local_1b34 GHIDRA_FVAR(void *, 0x1b34)
#define local_1b30 GHIDRA_FVAR(int, 0x1b30)
#define local_1b2c GHIDRA_FVAR(ushort *, 0x1b2c)
#define local_1abc GHIDRA_FVAR(void *, 0x1abc)
#define local_1ab8 GHIDRA_FVAR(int, 0x1ab8)
#define local_1ab4 GHIDRA_FVAR(void *, 0x1ab4)
#define local_1ab0 GHIDRA_FVAR(int, 0x1ab0)
#define local_1aac GHIDRA_FVAR(ushort *, 0x1aac)
#define local_1aa8 GHIDRA_FVAR(undefined1 *, 0x1aa8)
#define local_1a80 GHIDRA_FVAR(void *, 0x1a80)
#define local_1a7c GHIDRA_FVAR(float *, 0x1a7c)
#define local_1a78 GHIDRA_FARR(float, [3], 0x1a78)
#define local_1a6c GHIDRA_FVAR(uint, 0x1a6c)
#define local_1a55 GHIDRA_FVAR(char, 0x1a55)
#define local_1a54 GHIDRA_FVAR(undefined4 *, 0x1a54)
#define local_1a50 GHIDRA_FVAR(int *, 0x1a50)
#define local_1a49 GHIDRA_FVAR(char, 0x1a49)
#define local_1a48 GHIDRA_FVAR(undefined4 *, 0x1a48)
#define local_1a44 GHIDRA_FVAR(int *, 0x1a44)
#define local_1a30 GHIDRA_FVAR(int *, 0x1a30)
#define local_1a2c GHIDRA_FVAR(int *, 0x1a2c)
#define local_1a28 GHIDRA_FVAR(float *, 0x1a28)
#define local_1a14 GHIDRA_FVAR(int *, 0x1a14)
#define local_19f0 GHIDRA_FVAR(int *, 0x19f0)
#define local_19ec GHIDRA_FVAR(int *, 0x19ec)
#define local_1948 GHIDRA_FVAR(float *, 0x1948)
#define local_1944 GHIDRA_FVAR(undefined4, 0x1944)
#define local_1940 GHIDRA_FVAR(int *, 0x1940)
#define local_193c GHIDRA_FVAR(undefined4 *, 0x193c)
#define local_1934 GHIDRA_FVAR(int *, 0x1934)
#define local_191c GHIDRA_FVAR(int *, 0x191c)
#define local_1914 GHIDRA_FVAR(int *, 0x1914)
#define local_1910 GHIDRA_FVAR(undefined4 *, 0x1910)
#define local_190c GHIDRA_FVAR(int *, 0x190c)
#define local_1908 GHIDRA_FVAR(int *, 0x1908)
#define local_1904 GHIDRA_FVAR(int *, 0x1904)
#define local_1900 GHIDRA_FVAR(int *, 0x1900)
#define local_18fc GHIDRA_FVAR(int *, 0x18fc)
#define local_18f8 GHIDRA_FVAR(int *, 0x18f8)
#define local_18f4 GHIDRA_FVAR(int *, 0x18f4)
#define local_18f0 GHIDRA_FVAR(int *, 0x18f0)
#define local_18ec GHIDRA_FVAR(int *, 0x18ec)
#define local_18e4 GHIDRA_FARR(int, [4], 0x18e4)
#define local_18d4 GHIDRA_FARR(undefined1, [16], 0x18d4)
#define local_18c4 GHIDRA_FVAR(ushort, 0x18c4)
#define local_18c2 GHIDRA_FVAR(undefined2, 0x18c2)
#define local_18c0 GHIDRA_FVAR(undefined4 *, 0x18c0)
#define local_18bc GHIDRA_FVAR(uint, 0x18bc)
#define local_18b8 GHIDRA_FARR(undefined1, [16], 0x18b8)
#define local_18a8 GHIDRA_FVAR(ushort, 0x18a8)
#define local_18a6 GHIDRA_FVAR(undefined2, 0x18a6)
#define local_18a4 GHIDRA_FARR(undefined1, [16], 0x18a4)
#define local_1894 GHIDRA_FVAR(ushort, 0x1894)
#define local_1892 GHIDRA_FVAR(undefined2, 0x1892)
#define local_1890 GHIDRA_FARR(undefined1, [16], 0x1890)
#define local_1880 GHIDRA_FVAR(ushort, 0x1880)
#define local_187e GHIDRA_FVAR(undefined2, 0x187e)
#define local_187c GHIDRA_FARR(undefined1, [16], 0x187c)
#define local_186c GHIDRA_FVAR(ushort, 0x186c)
#define local_186a GHIDRA_FVAR(undefined2, 0x186a)
#define local_1868 GHIDRA_FARR(undefined1, [16], 0x1868)
#define local_1858 GHIDRA_FVAR(ushort, 0x1858)
#define local_1856 GHIDRA_FVAR(undefined2, 0x1856)
#define local_1854 GHIDRA_FVAR(undefined4, 0x1854)
#define local_184d GHIDRA_FARR(undefined1, [16], 0x184d)
#define local_183d GHIDRA_FVAR(ushort, 0x183d)
#define local_183b GHIDRA_FVAR(undefined2, 0x183b)
#define local_1839 GHIDRA_FARR(undefined1, [16], 0x1839)
#define local_1829 GHIDRA_FVAR(ushort, 0x1829)
#define local_1827 GHIDRA_FVAR(undefined2, 0x1827)
#define local_1825 GHIDRA_FARR(undefined1, [16], 0x1825)
#define local_1815 GHIDRA_FVAR(ushort, 0x1815)
#define local_1813 GHIDRA_FVAR(undefined2, 0x1813)
#define local_1811 GHIDRA_FARR(undefined1, [16], 0x1811)
#define local_1801 GHIDRA_FVAR(ushort, 0x1801)
#define local_17ff GHIDRA_FVAR(undefined2, 0x17ff)
#define local_17fd GHIDRA_FARR(undefined1, [16], 0x17fd)
#define local_17ed GHIDRA_FVAR(ushort, 0x17ed)
#define local_17eb GHIDRA_FVAR(undefined2, 0x17eb)
#define local_17e9 GHIDRA_FARR(undefined1, [16], 0x17e9)
#define local_17d9 GHIDRA_FVAR(ushort, 0x17d9)
#define local_17d7 GHIDRA_FVAR(undefined2, 0x17d7)
#define local_17d4 GHIDRA_FARR(undefined1, [16], 0x17d4)
#define local_17c4 GHIDRA_FVAR(ushort, 0x17c4)
#define local_17c2 GHIDRA_FVAR(undefined2, 0x17c2)
#define local_17bc GHIDRA_FARR(float, [3], 0x17bc)
#define local_17b0 GHIDRA_FVAR(undefined4, 0x17b0)
#define local_17ac GHIDRA_FVAR(undefined4, 0x17ac)
#define local_17a8 GHIDRA_FVAR(undefined4, 0x17a8)
#define local_17a4 GHIDRA_FVAR(undefined4, 0x17a4)
#define local_17a0 GHIDRA_FARR(uint, [3], 0x17a0)
#define local_1794 GHIDRA_FVAR(float, 0x1794)
#define local_1790 GHIDRA_FVAR(float, 0x1790)
#define local_178c GHIDRA_FVAR(float, 0x178c)
#define local_1788 GHIDRA_FARR(undefined1, [36], 0x1788)
#define local_1764 GHIDRA_FARR(float, [10], 0x1764)
#define local_173c GHIDRA_FARR(int, [4], 0x173c)
#define local_172c GHIDRA_FARR(undefined1, [16], 0x172c)
#define local_171c GHIDRA_FVAR(ushort, 0x171c)
#define local_171a GHIDRA_FVAR(undefined2, 0x171a)
#define local_1718 GHIDRA_FVAR(undefined4 *, 0x1718)
#define local_1714 GHIDRA_FVAR(int *, 0x1714)
#define local_1710 GHIDRA_FVAR(float, 0x1710)
#define local_170c GHIDRA_FVAR(int, 0x170c)
#define local_1708 GHIDRA_FVAR(int, 0x1708)
#define local_1704 GHIDRA_FVAR(uint, 0x1704)
#define local_1700 GHIDRA_FVAR(uint, 0x1700)
#define local_16f0 GHIDRA_FVAR(float, 0x16f0)
#define local_16ec GHIDRA_FARR(undefined1, [16], 0x16ec)
#define local_16dc GHIDRA_FVAR(ushort, 0x16dc)
#define local_16da GHIDRA_FVAR(undefined2, 0x16da)
#define local_16d8 GHIDRA_FVAR(int, 0x16d8)
#define local_16d4 GHIDRA_FVAR(int, 0x16d4)
#define local_16d0 GHIDRA_FARR(undefined1, [16], 0x16d0)
#define local_16c0 GHIDRA_FVAR(ushort, 0x16c0)
#define local_16be GHIDRA_FVAR(undefined2, 0x16be)
#define local_16bc GHIDRA_FVAR(int, 0x16bc)
#define local_16b8 GHIDRA_FVAR(int, 0x16b8)
#define local_16b4 GHIDRA_FARR(undefined1, [16], 0x16b4)
#define local_16a4 GHIDRA_FVAR(ushort, 0x16a4)
#define local_16a2 GHIDRA_FVAR(undefined2, 0x16a2)
#define local_16a0 GHIDRA_FVAR(int, 0x16a0)
#define local_169c GHIDRA_FVAR(int, 0x169c)
#define local_1698 GHIDRA_FARR(undefined1, [16], 0x1698)
#define local_1688 GHIDRA_FVAR(ushort, 0x1688)
#define local_1686 GHIDRA_FVAR(undefined2, 0x1686)
#define local_1684 GHIDRA_FVAR(int, 0x1684)
#define local_1680 GHIDRA_FVAR(int, 0x1680)
#define local_167c GHIDRA_FARR(undefined1, [16], 0x167c)
#define local_166c GHIDRA_FVAR(ushort, 0x166c)
#define local_166a GHIDRA_FVAR(undefined2, 0x166a)
#define local_1668 GHIDRA_FARR(undefined1, [16], 0x1668)
#define local_1658 GHIDRA_FVAR(ushort, 0x1658)
#define local_1656 GHIDRA_FVAR(undefined2, 0x1656)
#define local_1654 GHIDRA_FVAR(int, 0x1654)
#define local_1650 GHIDRA_FVAR(float, 0x1650)
#define local_164c GHIDRA_FVAR(float, 0x164c)
#define local_1648 GHIDRA_FVAR(float, 0x1648)
#define local_1644 GHIDRA_FVAR(float, 0x1644)
#define local_1640 GHIDRA_FVAR(int, 0x1640)
#define local_163c GHIDRA_FVAR(float, 0x163c)
#define local_1638 GHIDRA_FVAR(int, 0x1638)
#define local_1634 GHIDRA_FVAR(float, 0x1634)
#define local_1630 GHIDRA_FVAR(float, 0x1630)
#define local_162c GHIDRA_FVAR(float, 0x162c)
#define local_1628 GHIDRA_FARR(undefined1, [4], 0x1628)
#define local_1624 GHIDRA_FVAR(float, 0x1624)
#define local_1620 GHIDRA_FARR(int, [5], 0x1620)
#define local_160c GHIDRA_FVAR(undefined4 *, 0x160c)
#define local_1608 GHIDRA_FARR(float, [3], 0x1608)
#define local_15fc GHIDRA_FVAR(float, 0x15fc)
#define local_15f0 GHIDRA_FVAR(int *, 0x15f0)
#define local_15ec GHIDRA_FVAR(ushort, 0x15ec)
#define local_15ea GHIDRA_FVAR(short, 0x15ea)
#define local_15e8 GHIDRA_FVAR(undefined4, 0x15e8)
#define local_15e4 GHIDRA_FVAR(undefined4, 0x15e4)
#define local_15e0 GHIDRA_FVAR(undefined4, 0x15e0)
#define local_15dc GHIDRA_FVAR(undefined4, 0x15dc)
#define local_15d8 GHIDRA_FARR(float, [9], 0x15d8)
#define local_15b4 GHIDRA_FVAR(int, 0x15b4)
#define local_15b0 GHIDRA_FVAR(int, 0x15b0)
#define local_15ac GHIDRA_FVAR(int *, 0x15ac)
#define local_15a8 GHIDRA_FVAR(undefined4, 0x15a8)
#define local_15a4 GHIDRA_FVAR(undefined4, 0x15a4)
#define local_15a0 GHIDRA_FVAR(undefined4, 0x15a0)
#define local_159c GHIDRA_FVAR(int *, 0x159c)
#define local_1598 GHIDRA_FVAR(undefined4, 0x1598)
#define local_1594 GHIDRA_FVAR(int *, 0x1594)
#define local_1590 GHIDRA_FVAR(void *, 0x1590)
#define local_158c GHIDRA_FVAR(void *, 0x158c)
#define local_11f8 GHIDRA_FVAR(int, 0x11f8)
#define local_11f4 GHIDRA_FARR(float, [3], 0x11f4)
#define local_11e8 GHIDRA_FVAR(float, 0x11e8)
#define local_11e4 GHIDRA_FVAR(int, 0x11e4)
#define local_11e0 GHIDRA_FVAR(void *, 0x11e0)
#define local_11dc GHIDRA_FVAR(void *, 0x11dc)
#define local_1108 GHIDRA_FVAR(int *, 0x1108)
#define local_1104 GHIDRA_FVAR(uint, 0x1104)
#define local_1100 GHIDRA_FVAR(uint, 0x1100)
#define local_f6c GHIDRA_FVAR(short *, 0xf6c)
#define local_f68 GHIDRA_FVAR(uint, 0xf68)
#define local_f64 GHIDRA_FVAR(int, 0xf64)
#define local_950 GHIDRA_FVAR(float, 0x950)
#define local_94c GHIDRA_FVAR(uint, 0x94c)
#define local_948 GHIDRA_FVAR(uint, 0x948)
#define local_944 GHIDRA_FVAR(uint, 0x944)
#define local_8f0 GHIDRA_FVAR(void *, 0x8f0)
#define local_8ec GHIDRA_FVAR(void *, 0x8ec)
#define local_818 GHIDRA_FVAR(undefined4, 0x818)
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(void *, 0x810)
#define local_80c GHIDRA_FVAR(void *, 0x80c)
#define local_478 GHIDRA_FVAR(void *, 0x478)
#define local_474 GHIDRA_FVAR(void *, 0x474)
#define local_3a0 GHIDRA_FVAR(void *, 0x3a0)
#define local_39c GHIDRA_FVAR(void *, 0x39c)
#define uStack_8 GHIDRA_FVAR(undefined3, 0x8)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  uStack_8 = 0x40728d;
  local_5 = 0;
  local_1594 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  local_18ec = FUN_0041d870((int *)&local_1594);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  local_1108 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  local_18f0 = FUN_0041d870((int *)&local_1108);
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (cVar1 == '\0') {
    if (local_1108 != (int *)0x0) {
      (**(code **)(*local_1108 + 4))((void *)(local_1108));
    }
    if (local_1594 == (int *)0x0) {
      return;
    }
    (**(code **)(*local_1594 + 4))((void *)(local_1594));
    return;
  }
  local_11e4 = FUN_00421eb0((int *)&local_1108);
  if (local_11e4 == 0) {
    if (local_1108 != (int *)0x0) {
      (**(code **)(*local_1108 + 4))((void *)(local_1108));
    }
    if (local_1594 == (int *)0x0) {
      return;
    }
    (**(code **)(*local_1594 + 4))((void *)(local_1594));
    return;
  }
  local_15a8 = *param_1;
  local_15a0 = param_1[2];
  local_15a4 = 0x30bdee3;
  local_159c = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  local_18f4 = FUN_0041d870((int *)&local_1108);
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if ((cVar1 != '\0') &&
     (local_18fc = (int *)FUN_00421f60((int *)&local_1108), local_18fc != local_159c)) {
    local_18f8 = local_159c;
    if (local_18fc != (int *)0x0) {
      (**(code **)*local_18fc)((void *)(local_18fc));
    }
    local_159c = local_18fc;
    if (local_18f8 != (int *)0x0) {
      (**(code **)(*local_18f8 + 4))((void *)(local_18f8));
    }
  }
  if (local_1594 == (int *)0x0) {
    local_1718 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
    if (local_1718 == (undefined4 *)0x0) {
      local_1904 = (int *)0x0;
    }
    else {
      local_1904 = (int *)FUN_006a1c40(local_1718);
    }
    if (local_1904 != local_1594) {
      local_1900 = local_1594;
      if (local_1904 != (int *)0x0) {
        (**(code **)*local_1904)((void *)(local_1904));
      }
      local_1594 = local_1904;
      if (local_1900 != (int *)0x0) {
        (**(code **)(*local_1900 + 4))((void *)(local_1900));
      }
    }
  }
  local_15ac = (int *)0x0;
  local_818 = 0x4529f96f;
  piVar3 = (int *)PropertyManager();
  local_1908 = FUN_0041d870((int *)&local_15ac);
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar1 != '\0') {
    local_190c = local_15ac;
    FUN_006a1710(local_1594,local_15ac);
  }
  (**(code **)(*local_1594 + 0x18))((void *)(local_1594));
  uVar11 = 0x3704e56;
  (**(code **)(*local_1594 + 0x18))((void *)(local_1594));
  uVar10 = 0xf9efc1;
  (**(code **)(*local_1594 + 0x18))((void *)(local_1594));
  local_814 = 1.0;
  local_1914 = local_15ac;
  if (((local_15ac != (int *)0x0) && (cVar1 = (**(code **)(*local_15ac + 0x24))((void *)(local_15ac)), cVar1 != '\0'))
     && (*(short *)((int)local_1910 + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(local_1910);
    local_814 = *pfVar4;
  }
  FUN_00540470(&local_f68);
  FUN_0041da70((int *)&local_f68);
  local_191c = (int *)(local_11e4 + 0x98);
  FUN_0041e770(&local_f68,(*(int *)(local_11e4 + 0x9c) - *local_191c) / 0x1d8);
  FUN_00540470(&local_478);
  FUN_0041d830((int *)&local_478);
  FUN_00540470(&local_3a0);
  FUN_0041dab0((int *)&local_3a0);
  FUN_00540470(&local_1590);
  FUN_0041dab0((int *)&local_1590);
  FUN_00540470(&local_810);
  FUN_0041dab0((int *)&local_810);
  FUN_0041cf00((int *)&local_11e0);
  FUN_0041d420((int *)&local_1104);
  local_f6c = (short *)0x0;
  if (local_159c != (int *)0x0) {
    local_1934 = local_159c;
    local_f6c = (short *)FUN_00414e10((int)local_159c);
  }
  if (local_f6c != (short *)0x0) {
    local_193c = FUN_0041df50(local_173c,local_f6c);
    local_171c = 0;
    local_171a = 0;
    FUN_004279d0(local_172c,local_193c);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
    if ((local_171c & 4) != 0) {
      FUN_0093db80(local_172c,'\0');
    }
    FUN_004237d0(local_173c);
  }
  local_11f8 = 0;
  local_950 = 0.0;
  local_1598 = 0;
  local_94c = 0;
  local_15b4 = 0;
  local_1940 = (int *)(local_11e4 + 0x98);
  local_15b0 = (*(int *)(local_11e4 + 0x9c) - *local_1940) / 0x1d8;
  for (; local_15b4 < local_15b0; local_15b4 = local_15b4 + 1) {
    local_160c = (undefined4 *)(local_15b4 * 0x1d8 + *(int *)(local_11e4 + 0x98));
    FUN_00409930(&local_15ec);
    local_15e8 = local_160c[5];
    local_15e4 = local_160c[6];
    local_15e0 = local_160c[7];
    local_15ec = local_15ec | 4;
    local_1944 = local_160c[4];
    local_15ea = local_15ea + 2;
    local_15dc = local_1944;
    local_1948 = _Unchecked_idl0_T_dup2(local_1788,(int)(local_160c + 0x17),(float *)(local_160c + 0xe));
    FUN_00402ab0(local_1764);
    pfVar4 = local_1948;
    pfVar9 = local_1764;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    pfVar4 = local_1764;
    pfVar9 = local_15d8;
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    local_15ec = local_15ec | 2;
    local_15ea = local_15ea + 1;
    FUN_006baa70(&local_15ec);
    FUN_00409c00(local_1608);
    (**(code **)(*(int *)this + 0x54))((void *)(this), local_160c[1],*local_160c,local_160c + 0x25);
    if (local_15fc < local_1608[0]) {
      FUN_00409ce0(local_1608,(float *)&DAT_015d1564,0.1);
    }
    FUN_00409dd0(local_1608,&local_15ec);
    FUN_0041e8b0(&local_f68,local_1608);
    FUN_00421fb0(&local_1104,local_1608);
    local_15f0 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    local_19ec = FUN_0041d870((int *)&local_15f0);
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_160c[1],*local_160c,local_19ec);
    if (cVar1 != '\0') {
      local_1620[0] = 0;
      local_1620[1] = 0;
      local_1620[2] = 0;
      local_19f0 = local_15f0;
      uVar5 = FUN_006a1250(local_15f0,0xf1fae962,local_1620,uVar10,uVar11);
      if ((uVar5 & 0xff) != 0) {
        FUN_004e19a0(&local_478,local_1620);
        FUN_0041e460(&local_3a0,&local_15ec);
        if (local_160c[3] == -1) {
          FUN_004e19a0(&local_478,local_1620);
          FUN_0041e460(&local_3a0,&local_15ec);
        }
      }
      local_1a14 = local_15f0;
      uVar5 = FUN_006a1250(local_15f0,0x186609d,local_1620,uVar10,uVar11);
      if ((uVar5 & 0xff) != 0) {
        if (local_1620[0] == -0x75180b9b) {
          FUN_0041e460(&local_1590,&local_15ec);
        }
        else if (local_1620[0] == 0x6fedae4d) {
          FUN_0041e460(&local_810,&local_15ec);
        }
        else if (local_1620[0] == -0x1395703a) {
          local_94c = local_94c | 1;
        }
        else if (local_1620[0] == -0x54845dde) {
          FUN_004098a0(&local_1634,(undefined4 *)&DAT_015d1480);
          if ((local_15ec & 2) != 0) {
            FUN_004098e0(&local_1634,local_15d8);
          }
          local_1a28 = (float *)FUN_00422020(local_17a0,(uint *)&DAT_015d13ac);
          local_1794 = *local_1a28;
          local_1790 = local_1a28[1];
          local_178c = local_1a28[2];
          if (0.5 < local_1634 * local_1794 + local_1630 * local_1790 + local_162c * local_178c) {
            local_94c = local_94c | 2;
          }
        }
        else if (local_1620[0] == -0x5391594e) {
          local_94c = local_94c | 4;
        }
      }
      local_1a2c = local_15f0;
      uVar5 = FUN_006a0ae0(local_15f0,(int *)0x32f4549,(int)(local_1620 + 4),local_1628,uVar10);
      if ((uVar5 & 0xff) != 0) {
        for (local_1638 = 0; local_1638 < local_1620[4]; local_1638 = local_1638 + 1) {
          local_1a30 = local_15f0;
          uVar5 = FUN_006a1250(local_15f0,0x501197b,local_1620,uVar10,uVar11);
          if ((uVar5 & 0xff) == 0) {
            local_17ac = 0;
            local_17a8 = 0;
            local_17a4 = 0;
            FUN_004206f0(&local_11e0,&local_17ac);
          }
          else {
            FUN_004206f0(&local_11e0,local_1620);
          }
        }
      }
      local_1620[3] = 0;
      local_1624 = 0.0;
      local_1a44 = local_15f0;
      if (((local_15f0 == (int *)0x0) ||
          (cVar1 = (**(code **)(*local_15f0 + 0x24))((void *)(local_15f0)), cVar1 == '\0')) ||
         (*(short *)((int)local_1a48 + 0x12) != 10)) {
        local_1a49 = '\0';
      }
      else {
        piVar3 = FUN_0041ea00(local_1a48);
        local_1620[3] = *piVar3;
        local_1a49 = '\x01';
      }
      if (local_1a49 != '\0') {
        local_1a50 = local_15f0;
        if (((local_15f0 == (int *)0x0) ||
            (cVar1 = (**(code **)(*local_15f0 + 0x24))((void *)(local_15f0)), cVar1 == '\0')) ||
           (*(short *)((int)local_1a54 + 0x12) != 0xd)) {
          local_1a55 = '\0';
        }
        else {
          pfVar4 = (float *)FUN_0041ea70(local_1a54);
          local_1624 = *pfVar4;
          local_1a55 = '\x01';
        }
        if ((local_1a55 != '\0') &&
           (local_163c = local_1624 * (float)local_160c[4], local_950 < local_163c)) {
          local_11f8 = local_1620[3];
          local_1598 = local_160c[4];
        }
      }
    }
    if (local_15f0 != (int *)0x0) {
      (**(code **)(*local_15f0 + 4))((void *)(local_15f0));
    }
  }
  local_11e8 = 0.0;
  FUN_0041cfe0((int *)&local_948);
  FUN_0041cf00((int *)&local_8f0);
  local_17b0 = 0;
  local_1a6c = (int)(local_1100 - local_1104) / 0x18;
  FUN_00427a50(&local_948,local_1a6c,&local_17b0);
  for (local_1640 = 0; local_1640 < (int)(local_1100 - local_1104) / 0x18;
      local_1640 = local_1640 + 1) {
    local_1a7c = (float *)(local_1640 * 0x18 + local_1104);
    pfVar4 = FUN_0041db10(local_1a78,local_1a7c + 3,local_1a7c);
    FUN_004098a0(&local_164c,pfVar4);
    local_1650 = local_164c * local_1648 * local_1644;
    if (local_11e8 < local_1650) {
      local_11e8 = local_1650;
    }
    *(float *)(local_948 + local_1640 * 4) = local_1650;
  }
  for (local_1654 = 0; local_1654 < (int)(local_1100 - local_1104) / 0x18;
      local_1654 = local_1654 + 1) {
    if (0.25 < *(float *)(local_948 + local_1654 * 4) / local_11e8) {
      local_1a80 = (void *)(local_1654 * 0x18 + local_1104);
      pfVar4 = FUN_00409b90(local_1a80,local_17bc);
      FUN_004220b0(&local_8f0,pfVar4);
    }
  }
  FUN_0046c000(local_11f4,(int *)&local_f68,local_11e4,0);
  local_1aa8 = &stack0xffffe2d8;
  FUN_004098a0(&stack0xffffe2d8,local_11f4);
  FUN_004071e0((int *)&local_f68);
  bVar2 = FUN_00526430((int *)&local_478);
  if (!bVar2) {
    local_1680 = ((int)local_39c - (int)local_3a0) / 0x38;
    for (local_1684 = 0; local_1684 < local_1680; local_1684 = local_1684 + 1) {
      local_1aac = (ushort *)(local_1684 * 0x38 + (int)local_3a0);
      FUN_0041ddb0((float *)(local_1aac + 2),local_11f4);
      *local_1aac = *local_1aac | 4;
      local_1aac[1] = local_1aac[1] + 1;
      FUN_00409b30((void *)(local_1684 * 0x38 + (int)local_3a0),local_814);
    }
    local_1ab0 = ((int)local_474 - (int)local_478) / 0xc;
    local_1ab4 = local_478;
    local_166c = 0;
    local_166a = 0;
    FUN_0093dd80(local_167c,0x20,0x98,local_478,0xc,local_1ab0);
    local_1ab8 = ((int)local_39c - (int)local_3a0) / 0x38;
    local_1abc = local_3a0;
    local_1658 = 0;
    local_1656 = 0;
    FUN_0093dd80(local_1668,0x38,0x98,local_3a0,0x38,local_1ab8);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594), 0xf1fae963);
    if ((local_1658 & 4) != 0) {
      FUN_0093db80(local_1668,'\0');
    }
    if ((local_166c & 4) != 0) {
      FUN_0093db80(local_167c,'\0');
    }
  }
  bVar2 = FUN_00526430((int *)&local_1590);
  if (!bVar2) {
    local_169c = ((int)local_158c - (int)local_1590) / 0x38;
    for (local_16a0 = 0; local_16a0 < local_169c; local_16a0 = local_16a0 + 1) {
      FUN_004099b0((ushort *)(local_16a0 * 0x38 + (int)local_1590));
      local_1b2c = (ushort *)(local_16a0 * 0x38 + (int)local_1590);
      FUN_0041ddb0((float *)(local_1b2c + 2),local_11f4);
      *local_1b2c = *local_1b2c | 4;
      local_1b2c[1] = local_1b2c[1] + 1;
      FUN_00409b30((void *)(local_16a0 * 0x38 + (int)local_1590),local_814);
    }
    local_1b30 = ((int)local_158c - (int)local_1590) / 0x38;
    local_1b34 = local_1590;
    local_1688 = 0;
    local_1686 = 0;
    FUN_0093dd80(local_1698,0x38,0x98,local_1590,0x38,local_1b30);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
    if ((local_1688 & 4) != 0) {
      FUN_0093db80(local_1698,'\0');
    }
  }
  bVar2 = FUN_00526430((int *)&local_810);
  if (!bVar2) {
    local_16b8 = ((int)local_80c - (int)local_810) / 0x38;
    for (local_16bc = 0; local_16bc < local_16b8; local_16bc = local_16bc + 1) {
      FUN_004099b0((ushort *)(local_16bc * 0x38 + (int)local_810));
      local_1ba4 = (ushort *)(local_16bc * 0x38 + (int)local_810);
      FUN_0041ddb0((float *)(local_1ba4 + 2),local_11f4);
      *local_1ba4 = *local_1ba4 | 4;
      local_1ba4[1] = local_1ba4[1] + 1;
      FUN_00409b30((void *)(local_16bc * 0x38 + (int)local_810),local_814);
    }
    local_1ba8 = ((int)local_80c - (int)local_810) / 0x38;
    local_1bac = local_810;
    local_16a4 = 0;
    local_16a2 = 0;
    FUN_0093dd80(local_16b4,0x38,0x98,local_810,0x38,local_1ba8);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
    if ((local_16a4 & 4) != 0) {
      FUN_0093db80(local_16b4,'\0');
    }
  }
  bVar2 = FUN_00526430((int *)&local_8f0);
  if (!bVar2) {
    local_16d4 = ((int)local_8ec - (int)local_8f0) / 0xc;
    for (local_16d8 = 0; local_16d8 < local_16d4; local_16d8 = local_16d8 + 1) {
      FUN_0041ddb0((float *)(local_16d8 * 0xc + (int)local_8f0),local_11f4);
      FUN_0041dba0((float *)(local_16d8 * 0xc + (int)local_8f0),&local_814);
    }
    local_1bb0 = ((int)local_8ec - (int)local_8f0) / 0xc;
    local_1bb4 = local_8f0;
    local_16c0 = 0;
    local_16be = 0;
    FUN_0093dd80(local_16d0,0x31,0x98,local_8f0,0xc,local_1bb0);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
    if ((local_16c0 & 4) != 0) {
      FUN_0093db80(local_16d0,'\0');
    }
  }
  local_17c4 = 0;
  local_17c2 = 0;
  FUN_00427fd0(local_17d4,&local_94c);
  (**(code **)(*local_1594 + 0x14))((void *)(local_1594));
  if ((local_17c4 & 4) != 0) {
    FUN_0093db80(local_17d4,'\0');
  }
  bVar2 = FUN_00526430((int *)&local_11e0);
  if (!bVar2) {
    local_1bb8 = ((int)local_11dc - (int)local_11e0) / 0xc;
    local_1bbc = local_11e0;
    local_16dc = 0;
    local_16da = 0;
    FUN_0093dd80(local_16ec,0x20,0x98,local_11e0,0xc,local_1bb8);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594), 0x4ff954a);
    if ((local_16dc & 4) != 0) {
      FUN_0093db80(local_16ec,'\0');
    }
  }
  FUN_00471b50(local_11e4,local_1594);
  cVar1 = (**(code **)(*local_1594 + 0x1c))((void *)(local_1594));
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*local_1594 + 0x1c))((void *)(local_1594), 0x720be501), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*local_1594 + 0x1c))((void *)(local_1594), 0x720be502), cVar1 != '\0')) {
    FUN_00540470(&local_1704);
    FUN_00433210(local_11e4,(int *)&local_1704);
    local_16f0 = 0.0;
    local_170c = (int)(local_1700 - local_1704) >> 3;
    for (local_1708 = 0; piVar3 = local_1594, local_1708 < local_170c; local_1708 = local_1708 + 1)
    {
      local_1710 = *(float *)(local_1704 + 4 + local_1708 * 8) * 0.1;
      uVar5 = *(uint *)(local_1704 + local_1708 * 8);
      if (uVar5 < 0x11b78a72) {
        if (uVar5 == 0x11b78a71) {
          local_17d9 = 0;
          local_17d7 = 0;
          FUN_00428060(local_17e9,&local_1710);
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x720be502,local_17e9);
          if ((local_17d9 & 4) != 0) {
            FUN_0093db80(local_17e9,'\0');
          }
        }
        else if (0x6329467 < uVar5) {
          if (uVar5 < 0x632946b) goto LAB_00408d53;
          if (uVar5 == 0x11b78a70) {
            local_17ed = 0;
            local_17eb = 0;
            FUN_00428060(local_17fd,&local_1710);
            (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x720be500,local_17fd);
            if ((local_17ed & 4) != 0) {
              FUN_0093db80(local_17fd,'\0');
            }
          }
        }
      }
      else if (uVar5 == 0x11b78a72) {
LAB_00408d53: ;
        local_16f0 = local_16f0 + local_1710;
      }
    }
    local_1801 = 0;
    local_17ff = 0;
    FUN_00428060(local_1811,&local_16f0);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x720be501,local_1811);
    if ((local_1801 & 4) != 0) {
      FUN_0093db80(local_1811,'\0');
    }
    for (local_1bc0 = local_1704; local_1bc0 < local_1700; local_1bc0 = local_1bc0 + 8) {
    }
    RawVec8_dealloc((int *)&local_1704);
  }
  if (local_11f8 != 0) {
    local_1815 = 0;
    local_1813 = 0;
    FUN_00427fd0(local_1825,&local_11f8);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594), 0x46d0560,local_1825);
    if ((local_1815 & 4) != 0) {
      FUN_0093db80(local_1825,'\0');
    }
    local_1829 = 0;
    local_1827 = 0;
    FUN_00428060(local_1839,&local_1598);
    (**(code **)(*local_1594 + 0x14))((void *)(local_1594), 0x46d0572,local_1839);
    if ((local_1829 & 4) != 0) {
      FUN_0093db80(local_1839,'\0');
    }
    goto LAB_0040921a;
  }
  local_1854 = 1;
  local_183d = 0;
  local_183b = 0;
  FUN_00422eb0(local_184d,&local_1854);
  (**(code **)(*local_1594 + 0x14))((void *)(local_1594), 0x46d0572,local_184d);
  if ((local_183d & 4) != 0) {
    FUN_0093db80(local_184d,'\0');
  }
  piVar3 = local_1594;
  uVar5 = *(uint *)(local_11e4 + 0x18);
  if (0x8f963dcb < uVar5) {
    if (uVar5 < 0xc0b74288) {
      if (uVar5 != 0xc0b74287) {
        if (uVar5 == 0x98e03c0d) goto LAB_004091b4;
        if ((uVar5 != 0x9ad7d4aa) && (uVar5 != 0xbc1041e6)) goto LAB_0040921a;
      }
    }
    else {
      if (uVar5 == 0xc15695da) goto LAB_0040914c;
      if (uVar5 != 0xf670aa43) goto LAB_0040921a;
    }
LAB_004090e1: ;
    local_1858 = 0;
    local_1856 = 0;
    FUN_00427fd0(local_1868,(undefined4 *)&DAT_013eb2cc);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x46d0560,local_1868);
    if ((local_1858 & 4) != 0) {
      FUN_0093db80(local_1868,'\0');
    }
    goto LAB_0040921a;
  }
  if (uVar5 == 0x8f963dcb) {
LAB_0040914c: ;
    local_186c = 0;
    local_186a = 0;
    FUN_00427fd0(local_187c,(undefined4 *)&DAT_013eb2d0);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x46d0560,local_187c);
    if ((local_186c & 4) != 0) {
      FUN_0093db80(local_187c,'\0');
    }
  }
  else {
    if (uVar5 < 0x2a5147aa) {
      if (uVar5 == 0x2a5147a9) goto LAB_0040914c;
      if (uVar5 != 0x1a4e0708) {
        if (uVar5 == 0x1f2a25b6) goto LAB_0040914c;
        if (uVar5 != 0x2090a11b) goto LAB_0040921a;
      }
    }
    else if ((uVar5 != 0x441cd3e6) && (uVar5 != 0x449c040f)) {
      if (uVar5 != 0x7d433fad) goto LAB_0040921a;
      goto LAB_004090e1;
    }
LAB_004091b4: ;
    local_1880 = 0;
    local_187e = 0;
    FUN_00427fd0(local_1890,(undefined4 *)&DAT_013eb2d4);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x46d0560,local_1890);
    if ((local_1880 & 4) != 0) {
      FUN_0093db80(local_1890,'\0');
    }
  }
LAB_0040921a: ;
  cVar1 = (**(code **)(*local_1594 + 0x1c))((void *)(local_1594), 0x4a5b8d2);
  piVar3 = local_1594;
  if (cVar1 == '\0') {
    if (*(int *)(local_11e4 + 0x18) == 0x47c10953) {
      local_1894 = 0;
      local_1892 = 0;
      FUN_00427fd0(local_18a4,(undefined4 *)&DAT_013eb2c4);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4a5b8d2,local_18a4);
      if ((local_1894 & 4) != 0) {
        FUN_0093db80(local_18a4,'\0');
      }
    }
    else if (*(int *)(local_11e4 + 0x18) == 0x72c49181) {
      local_18a8 = 0;
      local_18a6 = 0;
      FUN_00427fd0(local_18b8,(undefined4 *)&DAT_013eb2c8);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4a5b8d2,local_18b8);
      if ((local_18a8 & 4) != 0) {
        FUN_0093db80(local_18b8,'\0');
      }
    }
  }
  piVar3 = (int *)PropertyManager();
  (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_1594,*param_1,param_1[2]);
  local_5 = '\0';
  local_1bc4 = param_1[2];
  if ((local_1bc4 >> 0x1e == 1) &&
     (local_1bc8 = param_1[2], local_18bc = local_1bc8, (local_1bc8 >> 8 & 0xff) == 0x62)) {
    local_1bcc = local_1594;
    if ((local_1594 == (int *)0x0) ||
       ((cVar1 = (**(code **)(*local_1594 + 0x24))((void *)(local_1594), 0x339ff24,&local_1bd0), cVar1 == '\0' ||
        (*(short *)((int)local_1bd0 + 0x12) != 1)))) {
      bVar2 = false;
    }
    else {
      pcVar6 = (char *)FUN_0041e920(local_1bd0);
      local_5 = *pcVar6;
      bVar2 = true;
    }
    if ((bVar2) && (local_5 != '\0')) {
      local_18c0 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
      if (local_18c0 == (undefined4 *)0x0) {
        local_1bd8 = (int *)0x0;
      }
      else {
        local_1bd8 = (int *)FUN_006a1c40(local_18c0);
      }
      local_1714 = local_1bd8;
      if (local_1bd8 != (int *)0x0) {
        (**(code **)*local_1bd8)((void *)(local_1bd8));
      }
      FUN_006a1710(local_1714,local_15ac);
      if (local_f6c != (short *)0x0) {
        puVar7 = FUN_0041df50(local_18e4,local_f6c);
        local_18c4 = 0;
        local_18c2 = 0;
        FUN_004279d0(local_18d4,puVar7);
        (**(code **)(*local_1714 + 0x14))((void *)(local_1714), 0x43afa7e,local_18d4);
        if ((local_18c4 & 4) != 0) {
          FUN_0093db80(local_18d4,'\0');
        }
        FUN_004237d0(local_18e4);
      }
      FUN_00471000(0,local_f68,(int)(local_f64 - local_f68) / 0x18,
                   *(undefined4 *)(local_11e4 + 0x18),local_1714);
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_1714,*param_1,param_1[2] & 0xffff00ff | 0x7e00);
      if (local_1714 != (int *)0x0) {
        (**(code **)(*local_1714 + 4))((void *)(local_1714));
      }
    }
  }
  for (local_1c04 = local_8f0; local_1c04 < local_8ec; local_1c04 = (void *)((int)local_1c04 + 0xc))
  {
  }
  FUN_00427f70((int *)&local_8f0);
  for (local_1c08 = local_948; local_1c08 < local_944; local_1c08 = local_1c08 + 4) {
  }
  FUN_004c0b80((int *)&local_948);
  for (local_1c0c = local_1104; local_1c0c < local_1100; local_1c0c = local_1c0c + 0x18) {
  }
  FUN_00427970((int *)&local_1104);
  for (local_1c10 = local_11e0; local_1c10 < local_11dc;
      local_1c10 = (void *)((int)local_1c10 + 0xc)) {
  }
  FUN_00427f70((int *)&local_11e0);
  for (local_1c14 = local_810; local_1c14 < local_80c; local_1c14 = (void *)((int)local_1c14 + 0x38)
      ) {
  }
  FUN_00427440((int *)&local_810);
  for (local_1c18 = local_1590; local_1c18 < local_158c;
      local_1c18 = (void *)((int)local_1c18 + 0x38)) {
  }
  FUN_00427440((int *)&local_1590);
  for (local_1c1c = local_3a0; local_1c1c < local_39c; local_1c1c = (void *)((int)local_1c1c + 0x38)
      ) {
  }
  FUN_00427440((int *)&local_3a0);
  for (local_1c20 = local_478; local_1c20 < local_474; local_1c20 = (void *)((int)local_1c20 + 0xc))
  {
  }
  FUN_005156b0((int *)&local_478);
  FUN_0041e730(&local_f68);
  if (local_15ac != (int *)0x0) {
    (**(code **)(*local_15ac + 4))((void *)(local_15ac));
  }
  if (local_159c != (int *)0x0) {
    (**(code **)(*local_159c + 4))((void *)(local_159c));
  }
  if (local_1108 != (int *)0x0) {
    (**(code **)(*local_1108 + 4))((void *)(local_1108));
  }
  if (local_1594 != (int *)0x0) {
    (**(code **)(*local_1594 + 4))((void *)(local_1594));
  }
  return;
}
#undef local_1c20
#undef local_1c1c
#undef local_1c18
#undef local_1c14
#undef local_1c10
#undef local_1c0c
#undef local_1c08
#undef local_1c04
#undef local_1bd8
#undef local_1bd0
#undef local_1bcc
#undef local_1bc8
#undef local_1bc4
#undef local_1bc0
#undef local_1bbc
#undef local_1bb8
#undef local_1bb4
#undef local_1bb0
#undef local_1bac
#undef local_1ba8
#undef local_1ba4
#undef local_1b34
#undef local_1b30
#undef local_1b2c
#undef local_1abc
#undef local_1ab8
#undef local_1ab4
#undef local_1ab0
#undef local_1aac
#undef local_1aa8
#undef local_1a80
#undef local_1a7c
#undef local_1a78
#undef local_1a6c
#undef local_1a55
#undef local_1a54
#undef local_1a50
#undef local_1a49
#undef local_1a48
#undef local_1a44
#undef local_1a30
#undef local_1a2c
#undef local_1a28
#undef local_1a14
#undef local_19f0
#undef local_19ec
#undef local_1948
#undef local_1944
#undef local_1940
#undef local_193c
#undef local_1934
#undef local_191c
#undef local_1914
#undef local_1910
#undef local_190c
#undef local_1908
#undef local_1904
#undef local_1900
#undef local_18fc
#undef local_18f8
#undef local_18f4
#undef local_18f0
#undef local_18ec
#undef local_18e4
#undef local_18d4
#undef local_18c4
#undef local_18c2
#undef local_18c0
#undef local_18bc
#undef local_18b8
#undef local_18a8
#undef local_18a6
#undef local_18a4
#undef local_1894
#undef local_1892
#undef local_1890
#undef local_1880
#undef local_187e
#undef local_187c
#undef local_186c
#undef local_186a
#undef local_1868
#undef local_1858
#undef local_1856
#undef local_1854
#undef local_184d
#undef local_183d
#undef local_183b
#undef local_1839
#undef local_1829
#undef local_1827
#undef local_1825
#undef local_1815
#undef local_1813
#undef local_1811
#undef local_1801
#undef local_17ff
#undef local_17fd
#undef local_17ed
#undef local_17eb
#undef local_17e9
#undef local_17d9
#undef local_17d7
#undef local_17d4
#undef local_17c4
#undef local_17c2
#undef local_17bc
#undef local_17b0
#undef local_17ac
#undef local_17a8
#undef local_17a4
#undef local_17a0
#undef local_1794
#undef local_1790
#undef local_178c
#undef local_1788
#undef local_1764
#undef local_173c
#undef local_172c
#undef local_171c
#undef local_171a
#undef local_1718
#undef local_1714
#undef local_1710
#undef local_170c
#undef local_1708
#undef local_1704
#undef local_1700
#undef local_16f0
#undef local_16ec
#undef local_16dc
#undef local_16da
#undef local_16d8
#undef local_16d4
#undef local_16d0
#undef local_16c0
#undef local_16be
#undef local_16bc
#undef local_16b8
#undef local_16b4
#undef local_16a4
#undef local_16a2
#undef local_16a0
#undef local_169c
#undef local_1698
#undef local_1688
#undef local_1686
#undef local_1684
#undef local_1680
#undef local_167c
#undef local_166c
#undef local_166a
#undef local_1668
#undef local_1658
#undef local_1656
#undef local_1654
#undef local_1650
#undef local_164c
#undef local_1648
#undef local_1644
#undef local_1640
#undef local_163c
#undef local_1638
#undef local_1634
#undef local_1630
#undef local_162c
#undef local_1628
#undef local_1624
#undef local_1620
#undef local_160c
#undef local_1608
#undef local_15fc
#undef local_15f0
#undef local_15ec
#undef local_15ea
#undef local_15e8
#undef local_15e4
#undef local_15e0
#undef local_15dc
#undef local_15d8
#undef local_15b4
#undef local_15b0
#undef local_15ac
#undef local_15a8
#undef local_15a4
#undef local_15a0
#undef local_159c
#undef local_1598
#undef local_1594
#undef local_1590
#undef local_158c
#undef local_11f8
#undef local_11f4
#undef local_11e8
#undef local_11e4
#undef local_11e0
#undef local_11dc
#undef local_1108
#undef local_1104
#undef local_1100
#undef local_f6c
#undef local_f68
#undef local_f64
#undef local_950
#undef local_94c
#undef local_948
#undef local_944
#undef local_8f0
#undef local_8ec
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_478
#undef local_474
#undef local_3a0
#undef local_39c
#undef uStack_8
#undef local_5

// FUN_0040a590 @ 0x0040a590 (SporeApp(V2).c:9953) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_0040a590(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xa0);
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  void *this_00;
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(char, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_1c = param_2;
  local_15 = '\0';
  if ((uint)param_1[2] >> 0x1e == 1) {
    uVar4 = FUN_00401d90((int)param_1);
    if ((uVar4 & 0xff) != 0) {
      local_15 = '\x01';
    }
  }
  else {
    local_15 = '\x01';
  }
  if (local_15 == '\0') {
    if (((param_1[1] == 0x2b978c46) || (param_1[1] == 0x438f6347)) || (param_1[1] == 0x3d97a8e4)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      local_14 = *param_1;
      local_10 = param_1[1];
      local_c = param_1[2];
      if (((uint)param_1[2] >> 8 & 0xff) == 0x7e) {
        SetKeyKind((int)&local_14,0x62,0);
      }
      if ((((*(ushort *)(local_1c + 1) & 0x20) == 0) &&
          (bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3a5), bVar2)) &&
         (cVar3 = (**(code **)(*(int *)this + 0x1c))
                            ((void *)(this), &local_14,(*(ushort *)(local_1c + 1) & 0x100) != 0), cVar3 != '\0')) {
        local_9c = '\x01';
      }
      else {
        local_9c = '\0';
      }
      local_5 = local_9c;
      if (local_9c == '\0') {
        FUN_00407280(this,&local_14);
        FUN_0040a170(this,&local_14,local_1c);
      }
      else {
        this_00 = (void *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
        if (this_00 == (void *)0x0) {
          local_a0 = (undefined4 *)0x0;
        }
        else {
          local_a0 = FUN_00421c80(this_00,0x695e243);
        }
        local_a0[2] = *param_1;
        local_a0[4] = param_1[2];
        local_a0[6] = param_1[1];
        local_a0[8] = *local_1c;
        local_a0[10] = 0;
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x695e243,local_a0,0,0);
      }
      return 1;
    }
    local_34 = *local_1c;
    local_30 = local_1c[1];
    if (((uint)param_1[2] >> 0x10 & 0xff) == 0x6b) {
      local_30 = local_30 | 0x10;
    }
    local_2c = *param_1;
    local_28 = param_1[1];
    local_24 = param_1[2];
    if ((local_24 >> 0x10 & 0xff) == 0x62) {
      SP_SetKeyVariant((int)&local_2c,0);
    }
    uVar1 = FUN_004157d0(this,&local_2c,&local_34);
    return uVar1;
  }
  local_90 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (local_90 == (undefined4 *)0x0) {
    local_90 = (undefined4 *)0x0;
  }
  else {
    FUN_00423110(local_90,0x695e243);
    *local_90 = &PTR_FUN_013eb844;
    local_90[0xe] = 0;
  }
  local_20 = local_90;
  local_90[2] = *param_1;
  local_90[4] = param_1[2];
  local_90[6] = param_1[1];
  local_90[8] = *local_1c;
  local_90[10] = 1;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x695e243,local_20,0,0);
  return 0;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0040e5b0 @ 0x0040e5b0 (SporeApp(V2).c:11800) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0040e5b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xce0);
  extern uint LAB_0040e76c();
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 in_stack_fffff294;
  undefined4 in_stack_fffff298;
#define local_ce0 GHIDRA_FARR(undefined1, [4], 0xce0)
#define local_cdc GHIDRA_FVAR(wchar_t *, 0xcdc)
#define local_cd8 GHIDRA_FVAR(int *, 0xcd8)
#define local_cd4 GHIDRA_FVAR(int, 0xcd4)
#define local_cd0 GHIDRA_FARR(undefined1, [3276], 0xcd0)
  
  local_cd4 = param_1 + 0x234;
  if ((*(ushort *)(param_1 + 0x238) & 4) != 0) {
    local_cdc = L"unknown";
    local_cd8 = (int *)0x0;
    piVar1 = (int *)FUN_0067dd10();
    puVar2 = (undefined *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    if (puVar2 == &DAT_00dbdba1) {
      piVar1 = (int *)FUN_0067dd10();
      piVar3 = (int *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      iVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      local_cdc = (wchar_t *)GetCurrentTerrainSphere(iVar4);
      piVar5 = (int *)PropertyManager();
      piVar1 = local_cd8;
      if (local_cd8 != (int *)0x0) {
        local_cd8 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      uVar6 = (**(code **)(*piVar3 + 0x44))((void *)(piVar3), DAT_015d13e8,&local_cd8);
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar6);
    }
    uVar7 = FUN_006a12e0(local_cd8,0x70104290,local_ce0,in_stack_fffff294,in_stack_fffff298);
    if ((uVar7 & 0xff) == 0) {
  LAB_0040e76c: ;
      FUN_0041e050((undefined4 *)(param_1 + 0x400),L"%ls.zpr");
    }
    else {
      puVar2 = FUN_006b1f90();
      if (puVar2 == (undefined *)0x0) goto LAB_0040e76c;
      piVar1 = (int *)FUN_006b1f90();
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), local_cdc);
      FUN_0041e050((undefined4 *)(param_1 + 0x400),L"%ls/%ls.zpr");
    }
    if (local_cd8 != (int *)0x0) {
      (**(code **)(*local_cd8 + 4))((void *)(local_cd8));
    }
  }
  puVar8 = FUN_00418120(local_cd0);
  FUN_00406ac0((void *)(param_1 + 0x42c),puVar8);
  FUN_00418240((int)local_cd0);
  piVar1 = (int *)SP_MessageServer();
  uVar6 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x29d252f,0,0);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_ce0
#undef local_cdc
#undef local_cd8
#undef local_cd4
#undef local_cd0

// FUN_0040f110 @ 0x0040f110 (SporeApp(V2).c:12177) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0040f110_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffff64;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_c = 0x40b1a842;
  local_5 = '\0';
  FUN_006a12a0(*(int **)(param_1 + 0x24c),0x5b9a4fb,&local_c,in_stack_ffffff64,param_1);
  FUN_00407190(*(int **)(param_1 + 0x24c),0x5b9a1ec,&local_5);
  if (local_5 == '\0') {
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    ByteFixedBuf_Identity(local_28);
    FUN_004e0880(local_34,*(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2);
    for (local_38 = 0; local_38 < (uint)(*(int *)(param_1 + 0x33c) - *(int *)(param_1 + 0x338) >> 2)
        ; local_38 = local_38 + 1) {
      if (*(char *)(*(int *)(param_1 + 0x360) + local_38) != '\0') {
        FUN_0041ef20(local_34,(int *)(*(int *)(param_1 + 0x338) + local_38 * 4));
      }
    }
    FUN_00755810(local_34,(int *)0x2e9e052,0x2e9e05e,(int *)0x0,(uint *)(param_1 + 0x388),(int *)0x0
                );
    iVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)), 0x2e9e052,0x2e9e05e,0);
    piVar3 = (int *)(param_1 + 0x3f0);
    if (iVar2 != *piVar3) {
      puVar1 = (undefined4 *)*piVar3;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *piVar3 = iVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    FUN_004303e0(local_20,*(undefined4 *)(param_1 + 0x74),local_c,0);
    FUN_0041eb80(local_20);
    uVar4 = FUN_0041eb80(local_34);
  }
  else {
    uVar4 = FUN_004303e0(param_1 + 0x338,*(undefined4 *)(param_1 + 0x74),local_c,1);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_38
#undef local_34
#undef local_28
#undef local_20
#undef local_c
#undef local_5

// FUN_004111e0 @ 0x004111e0 (SporeApp(V2).c:13210) [frame, vcall_this]
void FUN_004111e0(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x150);
  char cVar1;
  int *piVar2;
  int *piVar3;
#define local_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_cd GHIDRA_FVAR(undefined1, 0xcd)
#define local_cc GHIDRA_FARR(undefined1, [16], 0xcc)
#define local_bc GHIDRA_FVAR(ushort, 0xbc)
#define local_ba GHIDRA_FVAR(undefined2, 0xba)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b1 GHIDRA_FVAR(undefined1, 0xb1)
#define local_b0 GHIDRA_FARR(undefined1, [16], 0xb0)
#define local_a0 GHIDRA_FVAR(ushort, 0xa0)
#define local_9e GHIDRA_FVAR(undefined2, 0x9e)
#define local_9c GHIDRA_FARR(undefined **, [2], 0x9c)
#define puStack_94 GHIDRA_FVAR(undefined *, 0x94)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FARR(undefined **, [2], 0x54)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_d = '\x01' - ((*(ushort *)((int)this + 0x238) & 2) != 0);
  local_14 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_14);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2],piVar3);
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0x3704e55);
    piVar2 = local_14;
    if (cVar1 != '\0') {
      local_b1 = 1;
      local_9e = 1;
      local_a0 = 2;
      FUN_00422e20(local_b0,&local_b1);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3704e55,local_b0);
      if ((local_a0 & 4) != 0) {
        FUN_0093db80(local_b0,'\0');
      }
      FUN_00423110(local_54,0xf62def);
      local_54[0] = &PTR_FUN_013eb844;
      local_1c = 0;
      puStack_4c = &DAT_00b1b104;
      uStack_44 = param_1[2];
      uStack_3c = *param_1;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xf62def,local_54,0);
      if (local_d != '\0') {
        FUN_006b2090(local_14,'\x01');
      }
      FUN_00421cf0(local_54);
    }
  }
  local_b8 = param_1[2];
  if ((local_b8 >> 0x10 & 0xff) == 0x62) {
    local_58 = param_1[2] & 0xe0ffffff | 0x1000000;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_14);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,local_58,piVar3);
    if (local_14 != (int *)0x0) {
      cVar1 = (**(code **)(*local_14 + 0x1c))((void *)(local_14), 0x3704e55);
      piVar2 = local_14;
      if (cVar1 != '\0') {
        local_cd = 1;
        local_ba = 1;
        local_bc = 2;
        FUN_00422e20(local_cc,&local_cd);
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3704e55,local_cc);
        if ((local_bc & 4) != 0) {
          FUN_0093db80(local_cc,'\0');
        }
        FUN_00423110(local_9c,0xf62def);
        local_9c[0] = &PTR_FUN_013eb844;
        local_64 = 0;
        puStack_94 = &DAT_00b1b104;
        uStack_8c = local_58;
        uStack_84 = *param_1;
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xf62def,local_9c,0);
        if (local_d != '\0') {
          FUN_006b2090(local_14,'\x01');
        }
        FUN_00421cf0(local_9c);
      }
    }
  }
  local_148 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (local_148 == (undefined4 *)0x0) {
    local_148 = (undefined4 *)0x0;
  }
  else {
    local_148[0xc] = 0x4d18324;
    FUN_0040fd50(local_148);
    *local_148 = &PTR_FUN_013eb90c;
    *local_148 = &PTR_FUN_013eb844;
    local_148[0xe] = 0;
  }
  local_8 = local_148;
  local_148[2] = *param_1;
  local_148[4] = param_1[2];
  local_148[6] = param_1[1];
  local_148[8] = param_2;
  local_148[10] = param_3;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x4d18324,local_8,0,0);
  local_150 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (local_150 == (undefined4 *)0x0) {
    local_150 = (undefined4 *)0x0;
  }
  else {
    local_150[0xc] = 0x695e243;
    FUN_0040fd50(local_150);
    *local_150 = &PTR_FUN_013eb90c;
    *local_150 = &PTR_FUN_013eb844;
    local_150[0xe] = 0;
  }
  local_c = local_150;
  local_150[2] = *param_1;
  local_150[4] = param_1[2];
  local_150[6] = param_1[1];
  local_150[8] = *(undefined4 *)((int)this + 0x234);
  local_150[10] = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x695e243,local_c,0,0);
  *(undefined1 *)((int)this + 600) = 1;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return;
}
#undef local_150
#undef local_148
#undef local_cd
#undef local_cc
#undef local_bc
#undef local_ba
#undef local_b8
#undef local_b1
#undef local_b0
#undef local_a0
#undef local_9e
#undef local_9c
#undef puStack_94
#undef uStack_8c
#undef uStack_84
#undef local_64
#undef local_58
#undef local_54
#undef puStack_4c
#undef uStack_44
#undef uStack_3c
#undef local_1c
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_00411e50 @ 0x00411e50 (SporeApp(V2).c:13488) [ci_lift, frame, vcall_this]
void FUN_00411e50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define local_50 GHIDRA_FVAR(ushort, 0x50)
#define local_4e GHIDRA_FVAR(undefined2, 0x4e)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = param_1[0x8a];
  local_14 = param_1[0x8b];
  local_10 = param_1[0x8c];
  local_c = *(int *)(*(int *)(param_1[0x90] + 8) + 0xb8);
  if (local_c != 0) {
    bVar1 = FUN_00526430((int *)(local_c + 8));
    if ((!bVar1) && (*(short *)(**(int **)(local_c + 8) + 4) == 0x210)) {
      local_24 = *(int *)(**(int **)(local_c + 8) + 8);
      *(undefined4 *)(local_24 + 4) = *(undefined4 *)(param_1[0x90] + 0x70);
      *(undefined4 *)(local_24 + 8) = *(undefined4 *)(param_1[0x90] + 0x74);
      *(undefined4 *)(local_24 + 0x10) = *(undefined4 *)(param_1[0x90] + 0x78);
    }
  }
  local_1c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = FUN_0041d870((int *)&local_1c);
  uVar6 = local_10 & 0xffff00ff | 0x6200;
  iVar8 = local_18;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_18,uVar6,piVar4);
  if (cVar2 != '\0') {
    uVar5 = FUN_00407190(local_1c,0x3f32ad2,&local_25);
    if (((uVar5 & 0xff) != 0) && (local_25 != '\0')) {
      if (local_14 == 0x438f6347) {
        local_2c = *(int *)(*(int *)(*(int *)(param_1[0x90] + 8) + 8) + 0x18);
        local_64 = FUN_004bba50(local_2c);
        piVar3 = local_1c;
        local_4e = 9;
        local_50 = 2;
        FUN_00422eb0(local_60,&local_64);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4239b99,local_60);
        if ((local_50 & 4) != 0) {
          FUN_0093db80(local_60,'\0');
        }
      }
      FUN_00430e70(local_1c,(int *)param_1[0x1d],0);
    }
  }
  local_8 = 0.0;
  local_20 = 0.0;
  FUN_0093a2e0((uint *)(param_1 + 0x454));
  lVar7 = FUN_0093a3a0((uint *)(param_1 + 0x454));
  local_20 = (float)lVar7 * (float)param_1[0x459];
  lVar7 = FUN_0093a3a0((uint *)(param_1 + 0x44e));
  local_8 = (float)lVar7 * (float)param_1[0x453] + local_20;
  param_1[0x44a] = (int)local_20;
  param_1[0x449] = (int)((float)param_1[0x449] + local_20);
  param_1[0x448] = param_1[0x448] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 0x40) != 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1), &local_18,(*(ushort *)(param_1 + 0x8e) & 0x80) != 0,L"PreBaked");
  }
  param_1[0x445] = param_1[0x445] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 2) == 0) {
    local_30 = FUN_006b1f90();
    FUN_00756030((void *)param_1[0x8a],param_1[0x8c]);
    FUN_00756030((void *)param_1[0x8a],param_1[0x8c] & 0xffff00ffU | 0xe300);
    if ((local_10 >> 0x10 & 0xff) == 0x62) {
      local_34 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar3 = local_34;
      if (local_34 != (int *)0x0) {
        local_34 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_18,local_10 & 0xe0ffffff | 0x1000000,&local_34);
      if (cVar2 != '\0') {
        local_38 = (int *)FUN_0067dcd0();
        for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = (int *)0x0;
          uVar5 = FUN_006a1250(local_34,local_3c + 0xf9efbb,&local_4c,iVar8,uVar6);
          piVar3 = local_40;
          if (((uVar5 & 0xff) != 0) && ((local_44 >> 0x18 & 0x1f) == 1)) {
            if (local_40 != (int *)0x0) {
              local_40 = (int *)0x0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
            cVar2 = (**(code **)(*local_38 + 0xc))((void *)(local_38), &local_4c,&local_40,0,0,0,0);
            if (cVar2 != '\0') {
              FUN_006b2090(local_40,'\x01');
            }
          }
          if (local_40 != (int *)0x0) {
            (**(code **)(*local_40 + 4))((void *)(local_40));
          }
        }
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))((void *)(local_34));
      }
    }
  }
  FUN_004111e0(param_1,param_1 + 0x8a,local_8,local_20);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  return;
}
#undef local_64
#undef local_60
#undef local_50
#undef local_4e
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004124b0 @ 0x004124b0 (SporeApp(V2).c:13624) [ci_lift, frame, vcall_this]
void FUN_004124b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d1 GHIDRA_FVAR(undefined1, 0xd1)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_0050f740((undefined4 *)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90),
               *(undefined4 **)(param_1 + 0x94));
  FUN_004769b0((undefined4 *)(param_1 + 0xa4),*(void **)(param_1 + 0xa4),*(void **)(param_1 + 0xa8))
  ;
  local_1c = (int *)PropertyManager();
  FUN_00540470(&local_18);
  uVar8 = DAT_015d1258;
  (**(code **)(*local_1c + 0x48))((void *)(local_1c), DAT_015d1258,&local_18);
  local_24 = (int)(local_14 - local_18) >> 2;
  for (local_20 = 0; local_20 < local_24; local_20 = local_20 + 1) {
    local_28 = (int *)0x0;
    piVar5 = FUN_0041d870((int *)&local_28);
    cVar4 = (**(code **)(*local_1c + 0x2c))
                      ((void *)(local_1c), *(undefined4 *)(local_18 + local_20 * 4),DAT_015d1258,piVar5);
    if (cVar4 != '\0') {
      uVar6 = FUN_006a0ae0(local_28,(int *)0xf05faa79,(int)&local_2c,&local_30,uVar8);
      if (((uVar6 & 0xff) != 0) && (local_2c != 0)) {
        for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
          local_38 = (int *)0x0;
          piVar5 = FUN_0041d870((int *)&local_38);
          cVar4 = (**(code **)(*local_1c + 0x2c))
                            ((void *)(local_1c), *(undefined4 *)(local_30 + local_34 * 0xc),DAT_015d1258,piVar5);
          if (cVar4 != '\0') {
            uVar6 = FUN_006a0990(local_38,(int *)0x105f5303,(int)&local_40,&local_44,uVar8);
            if ((uVar6 & 0xff) != 0) {
              uVar6 = FUN_006a08b0(local_38,(int *)0x105f5302,(int)&local_50,&local_3c,uVar8);
              if ((uVar6 & 0xff) != 0) {
                uVar6 = FUN_006a08b0(local_38,(int *)0x105f5304,(int)&local_48,&local_4c,uVar8);
                if (((((uVar6 & 0xff) != 0) && (2 < local_40)) && (local_40 == local_50)) &&
                   (local_40 == local_48)) {
                  FUN_0041ffc0((void *)(param_1 + 0x90));
                  iVar1 = *(int *)(param_1 + 0x94);
                  *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(local_18 + local_20 * 4);
                  *(int *)(iVar1 + -8) = local_40;
                  *(int *)(iVar1 + -4) = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_44,
                               (void *)(local_40 * 0xc + (int)local_44));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_3c,
                               (void *)((int)local_3c + local_40 * 4));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_4c,
                               (void *)((int)local_4c + local_40 * 4));
                }
              }
            }
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))((void *)(local_38));
          }
        }
      }
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  puVar2 = *(uint **)(param_1 + 0x94);
  puVar3 = *(uint **)(param_1 + 0x90);
  puVar7 = FUN_00921240();
  FUN_0042bee0(puVar3,puVar2,puVar7,local_d1);
  for (local_dc = local_18; local_dc < local_14; local_dc = local_dc + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}
#undef local_dc
#undef local_d1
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

// FUN_00413de0 @ 0x00413de0 (SporeApp(V2).c:14216) [frame]
uint FUN_00413de0(void *this, int param_1)
{
  GHIDRA_FRAME(0x1b0);
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
#define local_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(int *)((int)this + 0x80) != 0) {
    FUN_006926b0(*(int *)((int)this + 0x80));
    piVar6 = (int *)((int)this + 0x80);
    if (*piVar6 != 0) {
      iVar4 = *piVar6;
      *piVar6 = 0;
      if (iVar4 != 0) {
        FUN_00690120(iVar4);
      }
    }
    piVar6 = (int *)((int)this + 0x84);
    if (*piVar6 != 0) {
      puVar1 = (undefined4 *)*piVar6;
      *piVar6 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
  }
  local_20 = 0x3e99999a;
  local_10 = 0x3f800000;
  local_1c = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  local_c = 0;
  uVar2 = local_8;
  while (((int)local_c < (int)local_8 &&
         (uVar2 = local_c * 0x8c, (*(ushort *)(local_1c + 8 + uVar2) & 1) == 0))) {
    uVar2 = local_c + 1;
    local_c = uVar2;
  }
  if (local_c == local_8) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_004fd520(*(int *)((int)this + 0x88));
    local_14 = 0xffffffff;
    local_18 = -1;
    for (local_c = 0;
        ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x05'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      FUN_004a5c70(local_144,(float *)(psVar3 + 0x2a),(float *)(psVar3 + 0x24),
                   *(float *)(psVar3 + 0x16));
      fVar7 = FUN_004a5c00(*(float *)(psVar3 + 0x16));
      iVar4 = Ability_Add(*(void **)((int)this + 0x88),local_144,local_10,(float)fVar7,(int)*psVar3
                          );
      if (0 < (int)local_c) {
        Ability_Add2(*(void **)((int)this + 0x88),local_18,iVar4,local_20,local_14 | 0x80000000);
      }
      local_14 = (uint)psVar3[1];
      local_18 = iVar4;
    }
    FUN_00422740(&local_138,local_8,0xffffffff);
    for (; ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x03'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      if ((psVar3[4] & 1U) != 0) {
        if ((psVar3[2] == -1) || (*(char *)(local_1c + 0xb + psVar3[2] * 0x8c) != '\x03')) {
          local_14 = (int)psVar3[1] - 1;
          local_18 = -1;
        }
        else {
          local_14 = (uint)*(short *)(local_1c + 2 + psVar3[2] * 0x8c);
          local_18 = *(int *)(local_138 + psVar3[2] * 4);
        }
        piVar6 = (int *)(local_138 + local_c * 4);
        iVar4 = SP_cEditorBaker_AddLimbMetaballs(this,local_1c,local_8,local_c,local_14,(int)psVar3[1],(int)*psVar3,
                             local_18);
        *piVar6 = iVar4;
      }
    }
    FUN_004fc320(*(void **)(param_1 + 0x38),'\x01');
    FUN_004fd380(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x38));
    FUN_004fd520(*(int *)((int)this + 0x88));
    for (local_1b0 = local_138; local_1b0 < local_134; local_1b0 = local_1b0 + 4) {
    }
    uVar5 = FUN_004c0b80((int *)&local_138);
    uVar2 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2;
}
#undef local_1b0
#undef local_144
#undef local_138
#undef local_134
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004157d0 @ 0x004157d0 (SporeApp(V2).c:15023) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004157d0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x150);
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
#define local_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(char, 0x138)
#define local_134 GHIDRA_FVAR(char, 0x134)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_14 = param_1[2] & 0xffff00ffU | 0x7100;
  local_1c = param_1[2] & 0xffff00ffU | 0x6200;
  local_10 = 0;
  if (((uint)param_1[2] >> 0x10 & 0xff) == 0x62) {
    local_10 = param_1[2] & 0xe0ff00ffU | 0x1006200;
  }
  local_c = FUN_0067dcd0();
  local_5 = '\x01';
  if (((*(ushort *)(param_2 + 1) & 0x20) == 0) &&
     (bVar4 = FUN_006a25a0(DAT_015fd918,0x26cd3a5), bVar4)) {
    local_134 = '\x01';
  }
  else {
    local_134 = '\0';
  }
  local_15 = local_134;
  if (local_134 != '\0') {
    cVar5 = (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1,0);
    if ((cVar5 == '\0') &&
       (cVar5 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1,*param_2), cVar5 == '\0')) {
      local_138 = '\x01';
    }
    else {
      local_138 = '\0';
    }
    local_5 = local_138;
  }
  if (local_5 == '\0') {
    local_150 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
    if (local_150 == (undefined4 *)0x0) {
      local_150 = (undefined4 *)0x0;
    }
    else {
      local_150[0xc] = 0x695e243;
      FUN_0040fd50(local_150);
      *local_150 = &PTR_FUN_013eb90c;
      *local_150 = &PTR_FUN_013eb844;
      local_150[0xe] = 0;
    }
    local_150[2] = *param_1;
    local_150[4] = param_1[2];
    local_150[6] = param_1[1];
    local_150[8] = *param_2;
    local_150[10] = 0;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_150,0,0);
  }
  else {
    local_54 = (int *)0x0;
    local_50 = (int *)0x0;
    local_58 = (int *)0x0;
    local_60 = (int *)0x0;
    piVar6 = FUN_0041d870((int *)&local_54);
    cVar5 = FUN_004bafc0(param_1,piVar6);
    if (cVar5 == '\0') {
      local_13c = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_13c == (undefined4 *)0x0) {
        local_13c = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_13c,0x695e243);
        *local_13c = &PTR_FUN_013eb844;
        local_13c[0xe] = 0;
      }
      local_13c[2] = *param_1;
      local_13c[4] = param_1[2];
      local_13c[6] = param_1[1];
      local_13c[8] = *param_2;
      local_13c[10] = 1;
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_13c,0,0);
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))((void *)(local_60));
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
      if (local_54 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*local_54 + 4))((void *)(local_54));
      return 0;
    }
    piVar6 = FUN_0041d870((int *)&local_50);
    FUN_00469920(*param_1,local_14,piVar6);
    piVar6 = FUN_0041d870((int *)&local_58);
    cVar5 = FUN_00469920(*param_1,local_1c,piVar6);
    if (cVar5 != '\0') {
      FUN_00471830((int)local_54,local_58);
    }
    if (local_10 != 0) {
      piVar6 = FUN_0041d870((int *)&local_60);
      cVar5 = FUN_00469920(*param_1,local_10,piVar6);
      if (cVar5 != '\0') {
        (**(code **)(*local_60 + 0x2c))((void *)(local_60), local_58);
      }
    }
    local_5c = 0;
    piVar6 = FUN_004186c0(local_54,param_2,&local_5c);
    if (piVar6 == (int *)0x0) {
      local_148 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_148 == (undefined4 *)0x0) {
        local_148 = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_148,0x695e243);
        *local_148 = &PTR_FUN_013eb844;
        local_148[0xe] = 0;
      }
      local_148[2] = *param_1;
      local_148[4] = param_1[2];
      local_148[6] = param_1[1];
      local_148[8] = *param_2;
      local_148[10] = 1;
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_148,0,0);
      if (local_5c != 0) {
        FUN_00690120(local_5c);
      }
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))((void *)(local_60));
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))((void *)(local_54));
      }
      return 0;
    }
    FUN_004036e0(&local_4c);
    iVar2 = local_30;
    iVar1 = local_5c;
    if (local_5c != local_30) {
      if (local_5c != 0) {
        FUN_0068f950(local_5c);
      }
      local_30 = iVar1;
      if (iVar2 != 0) {
        FUN_00690120(iVar2);
      }
    }
    piVar3 = local_28;
    piVar6 = local_50;
    local_40 = *param_2;
    local_3c = param_2[1];
    local_4c = *param_1;
    local_48 = param_1[1];
    local_44 = param_1[2];
    if (local_50 != local_28) {
      if (local_50 != (int *)0x0) {
        (**(code **)*local_50)((void *)(local_50));
      }
      local_28 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = local_24;
    piVar6 = local_58;
    if (local_58 != local_24) {
      if (local_58 != (int *)0x0) {
        (**(code **)*local_58)((void *)(local_58));
      }
      local_24 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = local_20;
    piVar6 = local_60;
    if (local_60 != local_20) {
      if (local_60 != (int *)0x0) {
        (**(code **)*local_60)((void *)(local_60));
      }
      local_20 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if ((*(ushort *)(param_2 + 1) & 1) == 0) {
      FUN_004204d0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    else {
      FUN_004204f0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    FUN_00401f20((int)&local_4c);
    if (local_5c != 0) {
      FUN_00690120(local_5c);
    }
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 4))((void *)(local_60));
    }
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))((void *)(local_58));
    }
    if (local_50 != (int *)0x0) {
      (**(code **)(*local_50 + 4))((void *)(local_50));
    }
    if (local_54 != (int *)0x0) {
      (**(code **)(*local_54 + 4))((void *)(local_54));
    }
  }
  return 1;
}
#undef local_150
#undef local_148
#undef local_13c
#undef local_138
#undef local_134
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
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00417600 @ 0x00417600 (SporeApp(V2).c:15985) [ci_lift, frame, reloc_const_scaled, vcall_this]
void FUN_00417600_ghidra(undefined4 *param_1, int param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x100);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  void *this;
  void *this_00;
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_d8 GHIDRA_FVAR(short *, 0xd8)
#define local_d4 GHIDRA_FVAR(short *, 0xd4)
#define local_ad GHIDRA_FVAR(undefined1, 0xad)
#define local_ac GHIDRA_FARR(undefined1, [16], 0xac)
#define local_9c GHIDRA_FVAR(ushort, 0x9c)
#define local_9a GHIDRA_FVAR(undefined2, 0x9a)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FARR(undefined1, [16], 0x8c)
#define local_7c GHIDRA_FVAR(ushort, 0x7c)
#define local_7a GHIDRA_FVAR(undefined2, 0x7a)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(undefined **, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(short *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_24 = (wchar_t *)0x0;
  local_78 = param_1[2];
  switch(local_78 >> 0x10 & 0xff) {
  case 0x61: ;
    local_24 = L"Cell";
    break;
  case 0x62: ;
    local_24 = L"Creature";
    break;
  case 99: ;
    local_24 = L"Building";
    break;
  case 100: ;
    local_24 = L"Vehicle";
    break;
  case 0x65: ;
    local_24 = L"UFO";
    break;
  case 0x66: ;
    local_24 = L"Flora";
    break;
  case 0x6b: ;
    local_24 = L"Palette";
  }
  if (local_24 != (wchar_t *)0x0) {
    local_28 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2],piVar3);
    piVar2 = local_28;
    if (cVar1 != '\0') {
      local_8d = 1;
      local_7a = 1;
      local_7c = 2;
      FUN_00422e20(local_8c,&local_8d);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x66fadbd,local_8c);
      if ((local_7c & 4) != 0) {
        FUN_0093db80(local_8c,'\0');
      }
      FUN_006b2090(local_28,'\x01');
      local_94 = param_1[2];
      if (((local_94 >> 0x10 & 0xff) == 0x62) &&
         (local_98 = param_1[2], (local_98 >> 0x18 & 0x1f) == 0)) {
        piVar3 = (int *)PropertyManager();
        piVar2 = local_28;
        if (local_28 != (int *)0x0) {
          local_28 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*piVar3 + 0x2c))
                          ((void *)(piVar3), *param_1,param_1[2] & 0xe0ffffff | 0x1000000,&local_28);
        piVar2 = local_28;
        if (cVar1 != '\0') {
          local_ad = 1;
          local_9a = 1;
          local_9c = 2;
          FUN_00422e20(local_ac,&local_ad);
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x66fadbd,local_ac);
          if ((local_9c & 4) != 0) {
            FUN_0093db80(local_ac,'\0');
          }
          FUN_006b2090(local_28,'\x01');
        }
      }
      piVar2 = local_28;
      if ((local_28 != (int *)0x0) && (local_28 = (int *)0x0, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_006b4840();
    puVar4 = FUN_006b1f90();
    local_10 = (int *)FUN_00422950(this,(int)puVar4);
    puVar4 = FUN_006b1f90();
    local_14 = (int *)FUN_00422950(this_00,(int)puVar4);
    local_20 = *param_1;
    local_18 = param_1[2];
    local_1c = 0x1a99b06b;
    local_c = (int *)FUN_0067dcd0();
    local_8 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0xc))((void *)(local_c), param_1,&local_8,0,0,0,0);
    if (cVar1 != '\0') {
      local_38 = (short *)&_Src_01667bac;
      local_34 = &_Src_01667bac;
      local_30 = &DAT_01667bae;
      local_4c = &_Src_01667bac;
      local_48 = &_Src_01667bac;
      local_44 = &DAT_01667bae;
      (**(code **)(*local_c + 0x7c))((void *)(local_c), param_1,&local_38);
      for (local_d4 = &DAT_013eb9fc; *local_d4 != 0; local_d4 = local_d4 + 1) {
      }
      local_3c = FUN_00423700(&local_38,&DAT_013eb9fc,0xffffffff,(int)(local_d4 + -(int)((uint)GIMG(0x13eb9fc) / 2u)) >> 1);
      if (local_3c == 0xffffffff) {
        for (local_d8 = &DAT_013eb9f4; *local_d8 != 0; local_d8 = local_d8 + 1) {
        }
        local_3c = FUN_00423700(&local_38,&DAT_013eb9f4,0xffffffff,(int)(local_d8 + -(int)((uint)GIMG(0x13eb9f4) / 2u)) >> 1)
        ;
      }
      if (local_3c == 0xffffffff) {
        local_3c = FUN_0041dfc0(&local_38,0x2e,0xffffffff);
      }
      WString_Erase(&local_38,local_3c,0xffffffff);
      FUN_0068d0d0((int)&local_20,&local_4c,local_38);
      (**(code **)(*local_c + 0x80))((void *)(local_c), &local_20,local_4c);
      (**(code **)(*local_c + 0x20))((void *)(local_c), local_8,0,local_14,0,&local_20);
      FUN_004237d0((int *)&local_4c);
      FUN_004237d0((int *)&local_38);
    }
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x34))((void *)(local_10), &local_20,0,1,6,1,0), cVar1 != '\0')) ||
       ((local_14 != (int *)0x0 &&
        (cVar1 = (**(code **)(*local_14 + 0x34))((void *)(local_14), &local_20,0,1,6,1,0), cVar1 != '\0')))) {
      local_74 = &PTR_FUN_013eb898;
      local_68 = 0xffffffff;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_70 = *param_1;
      local_6c = param_1[2];
      local_64 = 0xc0ff0000;
      (**(code **)(*local_c + 0x38))((void *)(local_c), &local_60,&local_74,0);
      FUN_00417210((int *)&local_60,param_3,local_24,local_10,local_14,param_2);
      for (local_100 = local_60; local_100 < local_5c; local_100 = local_100 + 0xc) {
      }
      FUN_005156b0((int *)&local_60);
      local_74 = &PTR_FUN_013eb394;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  return;
}
#undef local_100
#undef local_d8
#undef local_d4
#undef local_ad
#undef local_ac
#undef local_9c
#undef local_9a
#undef local_98
#undef local_94
#undef local_8d
#undef local_8c
#undef local_7c
#undef local_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004186c0 @ 0x004186c0 (SporeApp(V2).c:16474) [frame, vcall_this]
int * FUN_004186c0(undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar4 = FUN_0041d940((int *)&local_8);
  cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar4);
  if (cVar2 == '\0') {
    local_10 = (int *)0x0;
    local_38 = local_10;
    if (local_8 != (void *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  else {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2d4,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = FUN_00418870(puVar5);
    }
    if (local_38 != (int *)0x0) {
      (**(code **)*local_38)((void *)(local_38));
    }
    piVar3 = local_38 + 3;
    if (param_1 != (undefined4 *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (param_1 != (undefined4 *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *piVar3 = (int)param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    local_38[4] = param_1[2];
    local_38[5] = param_1[3];
    local_38[6] = param_1[4];
    iVar6 = FUN_004bb860(param_1[6]);
    local_38[5] = iVar6;
    iVar6 = param_2[1];
    local_38[7] = *param_2;
    local_38[8] = iVar6;
    *(undefined4 *)((int)local_8 + 0x18) = 1;
    FUN_00422990(local_8,local_38);
    FUN_0068f9b0(local_8,local_38);
    pvVar1 = local_8;
    local_8 = (void *)0x0;
    *param_3 = pvVar1;
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))((void *)(local_38));
    }
    if (local_8 != (void *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  return local_38;
}
#undef local_38
#undef local_10
#undef local_8

// FUN_00418ae0 @ 0x00418ae0 (SporeApp(V2).c:16627) [frame, vcall_this]
undefined1 FUN_00418ae0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x80);
  void *pvVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_2c = (void *)DoAllocateBuckets_e68c90(0xbc,"Editor",0);
  if (local_2c == (void *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_3c = *(int *)((int)this + 0xc);
    local_48 = FUN_004c6df0(local_2c,local_3c);
  }
  local_44 = (int *)((int)this + 0x24);
  if (local_48 != (undefined4 *)*local_44) {
    local_40 = (undefined4 *)*local_44;
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      local_48[1] = local_48[1] + 1;
      UNLOCK();
    }
    *local_44 = (int)local_48;
    if (local_40 != (undefined4 *)0x0) {
      FUN_00404f90(local_40);
    }
  }
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Editor",0);
  if (local_30 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    local_58 = FUN_00507380(local_30);
  }
  local_4c = *(int *)((int)this + 0x24);
  local_54 = (int *)(local_4c + 0x34);
  if (local_58 != (undefined4 *)*local_54) {
    local_50 = (undefined4 *)*local_54;
    if (local_58 != (undefined4 *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    *local_54 = (int)local_58;
    if (local_50 != (undefined4 *)0x0) {
      FUN_00453540(local_50);
    }
  }
  local_34 = (void *)DoAllocateBuckets_e68c90(0xf8,"Editor",0);
  if (local_34 == (void *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    local_68 = FUN_004f85b0(local_34,0x3c23d70a);
  }
  local_5c = *(int *)((int)this + 0x24);
  local_64 = (int *)(local_5c + 0x38);
  if (local_68 != (undefined4 *)*local_64) {
    local_60 = (undefined4 *)*local_64;
    if (local_68 != (undefined4 *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    *local_64 = (int)local_68;
    if (local_60 != (undefined4 *)0x0) {
      FUN_00453540(local_60);
    }
  }
  local_6c = *(int *)((int)this + 0xc);
  local_70 = (int *)(local_6c + 0x98);
  FUN_004e0880((void *)((int)this + 0xbc),(*(int *)(local_6c + 0x9c) - *local_70) / 0x8c);
  local_10 = 0x3d0f5c29;
  local_74 = *(int *)((int)this + 0xc);
  local_c = FUN_00432f10(*(int *)(local_74 + 0x18));
  if (local_c != -1) {
    local_28 = 0x711306ce;
    local_24 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    local_78 = FUN_0041d870((int *)&local_24);
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_c,DAT_015d13e8,local_78);
    if ((cVar2 != '\0') && (local_24 != (int *)0x0)) {
      cVar2 = (**(code **)(*local_24 + 0x24))((void *)(local_24), 0x711306ce,&local_7c);
      if ((cVar2 != '\0') && (*(short *)((int)local_7c + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(local_7c);
        local_10 = *puVar4;
      }
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
  }
  local_20 = (void *)FUN_00401010();
  local_1c = (int *)FUN_0068f4d0();
  (**(code **)(*local_1c + 0x20))((void *)(local_1c));
  local_8 = 0;
  piVar3 = FUN_0041d940(&local_8);
  FUN_00414470(local_20,*(int *)((int)this + 0x24),local_10,piVar3);
  local_18 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = FUN_0041d940((int *)&local_18);
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar5);
  *(undefined4 *)((int)local_18 + 0x18) = 0x80000000;
  FUN_004229b0(local_18,this);
  FUN_00691380(local_18,local_8);
  local_14 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  pvVar1 = local_14;
  if (local_14 != (void *)0x0) {
    local_14 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &local_14);
  *(undefined4 *)((int)local_14 + 0x18) = 1;
  FUN_004229d0(local_14,this);
  FUN_00691380(param_1,(int)local_18);
  FUN_00691380(param_1,(int)local_14);
  FUN_006909b0(local_8);
  FUN_006909b0((int)local_18);
  FUN_006909b0((int)local_14);
  (**(code **)(*local_1c + 0x24))((void *)(local_1c));
  local_35 = FUN_004229f0(param_1,this);
  if (local_14 != (void *)0x0) {
    FUN_00690120((int)local_14);
  }
  if (local_18 != (void *)0x0) {
    FUN_00690120((int)local_18);
  }
  if (local_8 != 0) {
    FUN_00690120(local_8);
  }
  return local_35;
}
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
#undef local_35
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

// FUN_00419000 @ 0x00419000 (SporeApp(V2).c:16816) [frame, vcall_this]
undefined4 FUN_00419000(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc78);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c74 GHIDRA_FVAR(uint *, 0xc74)
#define local_c48 GHIDRA_FVAR(int, 0xc48)
#define local_c44 GHIDRA_FVAR(undefined1 *, 0xc44)
#define local_c0c GHIDRA_FVAR(LARGE_INTEGER, 0xc0c)
#define local_c04 GHIDRA_FVAR(uint, 0xc04)
#define local_c00 GHIDRA_FVAR(int, 0xc00)
#define local_bfc GHIDRA_FVAR(int *, 0xbfc)
#define local_bf8 GHIDRA_FVAR(int *, 0xbf8)
#define local_bf4 GHIDRA_FVAR(int, 0xbf4)
#define local_bf0 GHIDRA_FVAR(int, 0xbf0)
#define local_bec GHIDRA_FVAR(int, 0xbec)
#define local_be8 GHIDRA_FVAR(int, 0xbe8)
#define local_be0 GHIDRA_FARR(uint, [2], 0xbe0)
#define local_bd8 GHIDRA_FVAR(float, 0xbd8)
#define local_bd4 GHIDRA_FVAR(float, 0xbd4)
#define local_bd0 GHIDRA_FVAR(float, 0xbd0)
#define local_bcc GHIDRA_FVAR(int, 0xbcc)
#define local_bc8 GHIDRA_FVAR(uint, 0xbc8)
#define local_bc4 GHIDRA_FARR(undefined1, [60], 0xbc4)
#define auStack_b88 GHIDRA_FARR(undefined4, [722], 0xb88)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [24], 0x34)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)FUN_00401010();
  local_c = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  local_be8 = *(int *)((int)this + 0x24);
  local_bec = *(int *)(local_be8 + 8);
  local_10 = *(int *)(local_bec + 0x98);
  local_bf0 = *(int *)((int)this + 0x24);
  local_bf4 = *(int *)(local_bf0 + 8);
  local_bf8 = (int *)(local_bf4 + 0x98);
  local_8 = (*(int *)(local_bf4 + 0x9c) - *local_bf8) / 0x8c;
  FUN_0093a560(local_34,4,'\0');
  FUN_0093a480(local_34,1,'\x01');
  piVar3 = (int *)((int)this + 0xbc);
  local_bfc = piVar3;
  local_38 = (int *)(*(int *)((int)this + 0xc0) - *piVar3 >> 2);
  while( true ) {
    if (local_8 <= (int)local_38) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    QueryPerformanceCounter(&local_c0c);
    local_c04 = local_c0c.s.LowPart;
    local_c00 = local_c0c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_c0c, 4)) - (uint)(local_1c < local_c0c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    FUN_0041e6a0((void *)((int)this + 0xbc));
    if ((*(ushort *)(local_10 + 8 + (int)local_38 * 0x8c) & 1) == 0) {
      local_3c = (**(code **)(*local_c + 0xc))
                           ((void *)(local_c), *(undefined4 *)(local_10 + 0x88 + (int)local_38 * 0x8c),
                            *(undefined4 *)(local_10 + 0x84 + (int)local_38 * 0x8c),6);
      if (local_3c == 0) {
        local_3c = (**(code **)(*local_c + 0xc))((void *)(local_c), 0x4f5f8ce,DAT_015d126c,6);
      }
      if (local_3c != 0) {
        piVar3 = (int *)(*(int *)((int)this + 0xbc) + (int)local_38 * 4);
        if (local_3c != *piVar3) {
          puVar6 = (undefined4 *)*piVar3;
          if (local_3c != 0) {
            *(int *)(local_3c + 0x40) = *(int *)(local_3c + 0x40) + 1;
          }
          *piVar3 = local_3c;
          if (puVar6 != (undefined4 *)0x0) {
            FUN_0040f360(puVar6);
          }
        }
        *(undefined4 *)(local_3c + 0x18) = *(undefined4 *)(local_10 + 0x2c + (int)local_38 * 0x8c);
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x30 + (int)local_38 * 0x8c);
        puVar7 = (undefined4 *)(local_3c + 0x1c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 2;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x54 + (int)local_38 * 0x8c);
        *(undefined4 *)(local_3c + 0xc) = *puVar6;
        *(undefined4 *)(local_3c + 0x10) = puVar6[1];
        *(undefined4 *)(local_3c + 0x14) = puVar6[2];
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 4;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        if ((*(uint *)(local_3c + 4) & 0x4000) == 0) {
          (**(code **)(*local_c + 0x58))((void *)(local_c), local_3c);
        }
        local_c48 = 0x20;
        local_c44 = local_bc4;
        while (local_c48 = local_c48 + -1, -1 < local_c48) {
          FUN_00409930((undefined2 *)(local_c44 + 4));
          local_c44 = local_c44 + 0x5c;
        }
        local_bc8 = (**(code **)(*local_c + 0xe8))((void *)(local_c), local_3c,local_bc4,0x20);
        local_be0[0] = (uint)*(byte *)(local_10 + 0x11 + (int)local_38 * 0x8c);
        if ((int)local_be0[0] < (int)local_bc8) {
          local_c74 = local_be0;
        }
        else {
          local_c74 = &local_bc8;
        }
        local_40 = *local_c74;
        for (local_bcc = 0; local_bcc < (int)local_40; local_bcc = local_bcc + 1) {
          local_bd0 = 0.0;
          local_bd4 = 1.0;
          cVar2 = (**(code **)(*local_c + 0x80))
                            ((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],&local_bd0,&local_bd4,0);
          if (cVar2 != '\0') {
            local_bd8 = local_bd0 +
                        (local_bd4 - local_bd0) *
                        *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x24) + 8) + 0xe8) +
                                  ((uint)*(ushort *)(local_10 + 0xe + (int)local_38 * 0x8c) +
                                  local_bcc) * 4);
            (**(code **)(*local_c + 0x70))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],3,0,0);
            (**(code **)(*local_c + 0x74))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],local_bd8,0);
            (**(code **)(*local_c + 0x78))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],0x3f800000,0);
          }
        }
      }
    }
    piVar3 = (int *)((int)local_38 + 1);
    local_38 = piVar3;
  }
  uVar5 = FUN_00422a30(param_1,this);
  return uVar5;
}
#undef local_c74
#undef local_c48
#undef local_c44
#undef local_c0c
#undef local_c04
#undef local_c00
#undef local_bfc
#undef local_bf8
#undef local_bf4
#undef local_bf0
#undef local_bec
#undef local_be8
#undef local_be0
#undef local_bd8
#undef local_bd4
#undef local_bd0
#undef local_bcc
#undef local_bc8
#undef local_bc4
#undef auStack_b88
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00419780 @ 0x00419780 (SporeApp(V2).c:16994) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00419780_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xf8);
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  undefined2 *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined4 **in_stack_fffffe20;
#define local_f4 GHIDRA_FVAR(LARGE_INTEGER, 0xf4)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_d9 GHIDRA_FVAR(undefined1, 0xd9)
#define local_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4 **, 0xd4)
#define local_d0 GHIDRA_FARR(undefined2, [29], 0xd0)
#define local_96 GHIDRA_FVAR(undefined1, 0x96)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(undefined1, [24], 0x54)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_e0 = 0;
  local_18 = 0x80;
  local_c = *(int *)((int)this + 0x24);
  local_58 = (int *)((int)this + 0x30);
  local_1c = *(int *)(local_c + 8);
  local_20 = *(int *)(local_1c + 0x98);
  local_e4 = (int *)(local_1c + 0x98);
  local_8 = (*(int *)(local_1c + 0x9c) - *local_e4) / 0x8c;
  local_10 = *(int *)((int)this + 0xbc);
  local_14 = local_58;
  FUN_00540470(&local_34);
  FUN_0093a560(local_54,4,'\0');
  FUN_0093a480(local_54,1,'\x01');
  local_5c = *(int *)((int)param_1 + 0x1c);
  while( true ) {
    if (local_8 <= local_5c) {
      local_d9 = FUN_00422a70(param_1,this);
      FUN_0041eb80((int *)&local_34);
      return local_d9;
    }
    QueryPerformanceCounter(&local_f4);
    local_ec = local_f4.s.LowPart;
    local_e8 = local_f4.s.HighPart;
    iVar11 = (local_38 - GHIDRA_PART(uint, local_f4, 4)) - (uint)(local_3c < local_f4.s.LowPart);
    if ((iVar11 < 1) && (iVar11 < 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) break;
    local_60 = local_5c * 0x8c + local_20;
    if ((*(int *)(local_10 + local_5c * 4) != 0) && ((*(ushort *)(local_60 + 8) & 1) == 0)) {
      local_6c = (int *)**(undefined4 **)(local_10 + local_5c * 4);
      if ((*(char *)(local_60 + 10) != '\0') && ((*(ushort *)(local_60 + 8) & 8) == 0)) {
        FUN_00426280(&local_34,(int *)local_34,local_30);
        local_84 = (int *)0x0;
        local_80 = (undefined4 *)0x0;
        piVar6 = FUN_0041d900((int *)&local_80);
        piVar7 = FUN_0041d870((int *)&local_84);
        puVar8 = FUN_00409930(local_d0);
        cVar4 = (**(code **)(*local_6c + 0x100))
                          ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),&local_34,piVar7,piVar6,puVar8);
        if (cVar4 == '\0') {
          FUN_00426280(&local_34,(int *)local_34,local_30);
        }
        bVar5 = FUN_00526430((int *)&local_34);
        if ((!bVar5) && (uVar9 = FUN_00418440((int)*local_34), (uVar9 & 0xff) != 0)) {
          iVar11 = FUN_0071dd80((int)*local_34,5);
          *(int *)((int)this + 0x2c) = iVar11 + *(int *)((int)this + 0x2c);
          if (*(int *)((int)this + 0x2c) < 0x81) {
            local_88 = local_84;
            if (local_84 != (int *)0x0) {
              (**(code **)*local_84)((void *)(local_84));
            }
            FUN_0041d870((int *)&local_84);
            FUN_006c1ae0(local_88);
            iVar12 = local_5c * 0x38;
            iVar11 = local_14[10];
            puVar10 = (ushort *)
                      (**(code **)(*local_6c + 0x108))((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4));
            FUN_00537dc0((void *)(iVar12 + iVar11),puVar10);
            FUN_00537dc0((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(local_5c * 0x38 + local_14[10]));
            FUN_0040cd80((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(*(int *)(local_10 + local_5c * 4) + 8));
            FUN_0041d8b0((void *)(local_14[0x14] + local_5c * 4),(int)*local_34);
            FUN_004535d0((void *)(local_14[0x19] + local_5c * 4),local_84);
            FUN_0041cc60((void *)(local_14[0x1e] + local_5c * 4),(int)local_80);
            if (local_88 != (int *)0x0) {
              (**(code **)(*local_88 + 4))((void *)(local_88));
            }
          }
        }
        if (local_80 != (undefined4 *)0x0) {
          FUN_00453540(local_80);
        }
        if (local_84 != (int *)0x0) {
          (**(code **)(*local_84 + 4))((void *)(local_84));
        }
      }
      local_70 = 0;
      local_68 = 0;
      local_78 = 0;
      local_74 = 0;
      local_64 = 0;
      local_7c = 0;
      FUN_006a0840(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b4,
                   (int)&local_74,&local_70,in_stack_fffffe20);
      FUN_006a08b0(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b5,
                   (int)&local_64,&local_68,in_stack_fffffe20);
      FUN_006a08b0(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x6861c1e,
                   (int)&local_7c,&local_78,in_stack_fffffe20);
      for (local_8c = 0; ((local_8c < local_74 && (local_8c < local_64)) && (local_8c < local_7c));
          local_8c = local_8c + 1) {
        local_94 = 0.0;
        local_90 = 1.0;
        cVar4 = (**(code **)(*local_6c + 0x80))
                          ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                           *(undefined4 *)(local_70 + local_8c * 4),&local_94,&local_90,0);
        if (cVar4 != '\0') {
          (**(code **)(*local_6c + 0x70))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),3,0,0);
          fVar1 = *(float *)(local_68 + local_8c * 4);
          fVar13 = 0.0;
          if (0.0 <= fVar1) {
            fVar13 = fVar1;
          }
          if (1.0 <= fVar13) {
            fVar13 = 1.0;
          }
          (**(code **)(*local_6c + 0x74))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     (local_90 - local_94) * fVar13 + local_94,0);
          (**(code **)(*local_6c + 0x78))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     *(undefined4 *)(local_78 + local_8c * 4),0);
        }
      }
      FUN_00426280(&local_34,(int *)local_34,local_30);
      (**(code **)(*local_6c + 0xf4))((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),&local_34);
      bVar5 = FUN_00526430((int *)&local_34);
      in_stack_fffffe20 = local_34;
      if (bVar5) {
        local_e0 = local_e0 | 1;
        local_d8 = (undefined4 *)0x0;
        in_stack_fffffe20 = &local_d8;
      }
      piVar6 = (int *)(*local_14 + local_5c * 4);
      puVar2 = *in_stack_fffffe20;
      local_d4 = in_stack_fffffe20;
      if (puVar2 != (undefined4 *)*piVar6) {
        puVar3 = (undefined4 *)*piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          puVar2[1] = puVar2[1] + 1;
          UNLOCK();
        }
        *piVar6 = (int)puVar2;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00404f90(puVar3);
        }
      }
      if (((local_e0 & 1) != 0) && (local_e0 = local_e0 & 0xfffffffe, local_d8 != (undefined4 *)0x0)
         ) {
        FUN_00404f90(local_d8);
      }
    }
    local_5c = local_5c + 1;
  }
  *(int *)((int)param_1 + 0x1c) = local_5c;
  local_96 = FUN_00422a50(param_1,this);
  FUN_004243e0((int *)local_34,local_30);
  FUN_00425990((int *)&local_34);
  return local_96;
}
#undef local_f4
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d9
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_96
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
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// namespace_DumpBlockDescriptions @ 0x0041c1d0 (SporeApp(V2).c:18083) [ci_lift, code_label, frame, regvars, vcall_this]
void namespace_DumpBlockDescriptions_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x1790);
  extern uint LAB_0041c75a();
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  DWORD DVar8;
  LPCVOID pvVar9;
  undefined4 in_stack_ffffe83c;
#define local_178c GHIDRA_FVAR(void *, 0x178c)
#define local_170c GHIDRA_FVAR(int, 0x170c)
#define local_1708 GHIDRA_FVAR(undefined1 *, 0x1708)
#define local_1704 GHIDRA_FVAR(int *, 0x1704)
#define local_16ec GHIDRA_FVAR(int, 0x16ec)
#define local_16e8 GHIDRA_FVAR(undefined4 *, 0x16e8)
#define local_16e0 GHIDRA_FVAR(int, 0x16e0)
#define local_16dc GHIDRA_FARR(undefined4, [3], 0x16dc)
#define local_16d0 GHIDRA_FARR(uint, [3], 0x16d0)
#define local_16c4 GHIDRA_FVAR(int, 0x16c4)
#define local_16c0 GHIDRA_FVAR(int *, 0x16c0)
#define local_16bc GHIDRA_FVAR(int *, 0x16bc)
#define local_16b8 GHIDRA_FVAR(undefined4, 0x16b8)
#define local_16b4 GHIDRA_FVAR(undefined4, 0x16b4)
#define local_16b0 GHIDRA_FVAR(undefined4, 0x16b0)
#define local_16ac GHIDRA_FARR(undefined4, [140], 0x16ac)
#define local_147c GHIDRA_FVAR(int, 0x147c)
#define local_1478 GHIDRA_FVAR(uint, 0x1478)
#define local_1474 GHIDRA_FVAR(undefined4, 0x1474)
#define local_1470 GHIDRA_FVAR(undefined4, 0x1470)
#define local_146c GHIDRA_FVAR(undefined4, 0x146c)
#define local_1468 GHIDRA_FVAR(int, 0x1468)
#define local_1464 GHIDRA_FVAR(int, 0x1464)
#define local_1460 GHIDRA_FVAR(int *, 0x1460)
#define local_145c GHIDRA_FVAR(int, 0x145c)
#define local_1458 GHIDRA_FVAR(void *, 0x1458)
#define local_1454 GHIDRA_FVAR(void *, 0x1454)
#define local_1450 GHIDRA_FVAR(undefined4, 0x1450)
#define local_144c GHIDRA_FARR(undefined1, [8], 0x144c)
#define local_1444 GHIDRA_FARR(wchar_t *, [263], 0x1444)
#define local_1028 GHIDRA_FVAR(undefined4, 0x1028)
#define local_1024 GHIDRA_FARR(int, [135], 0x1024)
#define local_e05 GHIDRA_FVAR(char, 0xe05)
#define local_e04 GHIDRA_FARR(undefined1, [4], 0xe04)
#define local_e00 GHIDRA_FARR(undefined1, [4], 0xe00)
#define local_dfc GHIDRA_FVAR(undefined4, 0xdfc)
#define local_df8 GHIDRA_FVAR(undefined4 *, 0xdf8)
#define local_de8 GHIDRA_FVAR(int, 0xde8)
#define local_de4 GHIDRA_FARR(short *, [134], 0xde4)
#define local_bcc GHIDRA_FVAR(int *, 0xbcc)
#define local_bc8 GHIDRA_FARR(int, [9], 0xbc8)
#define local_ba4 GHIDRA_FARR(undefined1, [2944], 0xba4)
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x41c1dd;
  local_1028 = 0x53878d0;
  local_c = 0;
  FUN_004b5980((int)local_e04);
  local_e05 = param_1 != 0;
  if ((bool)local_e05) {
    local_1460 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_1460);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_1,piVar4);
    if (local_1460 != (int *)0x0) {
      FUN_006a0ae0(local_1460,(int *)0x53878d0,(int)&local_145c,&local_de8,in_stack_ffffe83c);
      for (local_1464 = 0; local_1464 < local_145c; local_1464 = local_1464 + 1) {
        *(undefined4 *)(local_de8 + 4 + local_1464 * 0xc) = 0;
        FUN_004290c0(local_e04,local_16dc,(uint *)(local_1464 * 0xc + local_de8));
      }
    }
    eastl_rbtree_iterator_rbtree_iterator(&local_1468,local_dfc);
    while (eastl_rbtree_iterator_rbtree_iterator(&local_16e0,local_e00), local_1468 != local_16e0) {
      puVar5 = (undefined4 *)FUN_00564f50(&local_1468);
      local_1474 = *puVar5;
      local_1470 = puVar5[1];
      local_146c = puVar5[2];
      FUN_00422c50(&local_1468);
    }
    if (local_1460 != (int *)0x0) {
      (**(code **)(*local_1460 + 4))((void *)(local_1460));
    }
  }
  local_1458 = (void *)0x0;
  local_1454 = (void *)0x0;
  local_1450 = 0;
  ByteFixedBuf_Identity(local_144c);
  FUN_0041d660((int *)local_de4);
  FUN_00688cf0();
  FUN_004c0530(local_de4,L"%lsEditors_BlockData.package");
  local_16e8 = FUN_00926020(0x388,"Editor",0);
  if (local_16e8 == (undefined4 *)0x0) {
    local_1704 = (int *)0x0;
  }
  else {
    local_1704 = FUN_008d9f80(local_16e8,(short *)0x0,0);
  }
  local_bcc = local_1704;
  if (local_1704 != (int *)0x0) {
    (**(code **)local_1704[1])((void *)(local_1704 + 1));
  }
  (**(code **)(*local_bcc + 0x2c))((void *)(local_bcc), local_de4[0]);
  FUN_008d8530(local_bcc,5,-1.0);
  (**(code **)(*local_bcc + 4))((void *)(local_bcc));
  (**(code **)(*local_bcc + 0x18))((void *)(local_bcc), 2,2,0);
  FUN_00688cf0();
  FUN_004c0530(local_de4,L"%lsBlockData/");
  Create_02aa20(local_de4[0]);
  piVar3 = (int *)FUN_00401010();
  local_8 = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  local_170c = 0x20;
  local_1708 = local_ba4;
  while (local_170c = local_170c + -1, -1 < local_170c) {
    FUN_00409930((undefined2 *)(local_1708 + 4));
    local_1708 = local_1708 + 0x5c;
  }
  FUN_0041d6c0((int *)local_1444);
  FUN_0041d720(local_1024);
  local_24[0] = DAT_015d13b8;
  local_24[1] = DAT_015d117c;
  local_24[2] = DAT_015d1248;
  local_24[3] = DAT_015d1174;
  local_14 = DAT_015d1254;
  local_10 = DAT_015d132c;
  FUN_0093c270(local_bc8,0,0);
  EA_ArgScript_cBlockCommandBase_AddRef((int)local_bc8);
  FUN_0093bb40(local_bc8,1,1.0);
  FUN_0093bb40(local_bc8,2,2.0);
  local_1478 = 0;
  do {
    if (5 < local_1478) {
      (**(code **)(*local_bcc + 0x1c))((void *)(local_bcc));
      FUN_0093bde0(local_bc8);
      FUN_00429300(local_1024);
      FUN_004292a0((int *)local_1444);
      if (local_bcc != (int *)0x0) {
        (**(code **)(local_bcc[1] + 4))((void *)(local_bcc + 1));
      }
      FUN_004292a0((int *)local_de4);
      for (local_178c = local_1458; local_178c < local_1454;
          local_178c = (void *)((int)local_178c + 4)) {
      }
      FUN_00425990((int *)&local_1458);
      FUN_004e8a30(local_df8);
      return;
    }
    FUN_004769b0(&local_1458,local_1458,local_1454);
    piVar3 = (int *)PropertyManager();
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3), local_24[local_1478],&local_1458);
    for (local_147c = 0; local_147c < (int)local_1454 - (int)local_1458 >> 2;
        local_147c = local_147c + 1) {
      if (local_e05 == '\0') {
LAB_0041c75a: ;
        local_16c0 = (int *)(**(code **)(*local_8 + 0xc))
                                      ((void *)(local_8), *(undefined4 *)((int)local_1458 + local_147c * 4),
                                       local_24[local_1478],4);
        if (local_16c0 != (int *)0x0) {
          local_16c0[0x10] = local_16c0[0x10] + 1;
          (**(code **)(*local_8 + 0x58))((void *)(local_8), local_16c0);
          FUN_0093c370(local_bc8,0);
          FUN_0093c0c0(local_bc8,0,0);
          cVar1 = FUN_0041aa40(local_16c0,local_bc8);
          if (cVar1 == '\0') {
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
          else {
            local_16b0 = local_24[local_1478];
            local_16b8 = *(undefined4 *)((int)local_1458 + local_147c * 4);
            local_16b4 = 0x5caa5e28;
            local_16bc = (int *)0x0;
            cVar1 = (**(code **)(*local_bcc + 0x34))((void *)(local_bcc), &local_16b8,&local_16bc,2,2,1,0);
            if (cVar1 != '\0') {
              piVar3 = (int *)(**(code **)(*local_16bc + 0x18))((void *)(local_16bc));
              uVar6 = Type_0b52a0((int)local_bc8);
              uVar7 = FUN_0093ba70((int)local_bc8);
              (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar7,uVar6);
              (**(code **)(*local_16bc + 0x24))((void *)(local_16bc));
            }
            FUN_004c0530(local_1444,L"%s0x%08x!0x%08x.blockdata");
            sym_0FileStream(local_16ac,local_1444[0]);
            bVar2 = EA_IO_FileStream_Open(local_16ac,2,2,0,0);
            if (bVar2) {
              DVar8 = Type_0b52a0((int)local_bc8);
              pvVar9 = (LPCVOID)FUN_0093ba70((int)local_bc8);
              FUN_00931d30(local_16ac,pvVar9,DVar8);
              FUN_00931a70((int)local_16ac);
            }
            EA_IO_FileStream_FileStream(local_16ac);
            if (local_16bc != (int *)0x0) {
              (**(code **)(*local_16bc + 8))((void *)(local_16bc));
            }
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
        }
      }
      else {
        local_16d0[2] = local_24[local_1478];
        local_16d0[0] = *(uint *)((int)local_1458 + local_147c * 4);
        local_16d0[1] = 0;
        FUN_00422b00(local_e04,&local_16c4,local_16d0);
        eastl_rbtree_iterator_rbtree_iterator(&local_16ec,local_e00);
        if (local_16c4 != local_16ec) goto LAB_0041c75a;
      }
    }
    local_1478 = local_1478 + 1;
  } while( true );
}
#undef local_178c
#undef local_170c
#undef local_1708
#undef local_1704
#undef local_16ec
#undef local_16e8
#undef local_16e0
#undef local_16dc
#undef local_16d0
#undef local_16c4
#undef local_16c0
#undef local_16bc
#undef local_16b8
#undef local_16b4
#undef local_16b0
#undef local_16ac
#undef local_147c
#undef local_1478
#undef local_1474
#undef local_1470
#undef local_146c
#undef local_1468
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1458
#undef local_1454
#undef local_1450
#undef local_144c
#undef local_1444
#undef local_1028
#undef local_1024
#undef local_e05
#undef local_e04
#undef local_e00
#undef local_dfc
#undef local_df8
#undef local_de8
#undef local_de4
#undef local_bcc
#undef local_bc8
#undef local_ba4
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004eda30 @ 0x004eda30 (SporeApp(V2).c:111563) [frame, vcall_this]
uint FUN_004eda30(int param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0x200);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_c = *(int *)(param_1 + 0x18);
  local_5 = '\0';
  if (local_c < 0x372e2c05) {
    if ((local_c != 0x372e2c04) &&
       (((local_c != -0x615cfce6 && (local_c != -0x333ca3ba)) && (local_c != -0x205260af))))
    goto LAB_004edaab;
  }
  else if ((local_c != 0x4178b8e8) && (local_c != 0x65672ade)) goto LAB_004edaab;
  local_5 = '\x01';
LAB_004edaab: ;
  if (local_5 == '\0') {
    local_1c = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x1d8;
    if ((int)local_1c < param_2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 & 0xfffffffb;
        *param_3 = local_1c;
      }
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  else {
    local_14 = 0;
    local_10 = (int *)(param_1 + 0x98);
    local_1c = 0;
    local_18 = (*(int *)(param_1 + 0x9c) - *local_10) / 0x1d8;
    for (; (int)local_1c < local_18; local_1c = local_1c + 1) {
      FUN_004721e0(&local_1fc,(undefined4 *)(local_1c * 0x1d8 + *local_10));
      local_24 = (int *)0x0;
      piVar1 = (int *)PropertyManager();
      piVar2 = FUN_0041d870((int *)&local_24);
      uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_1f8,local_1fc,piVar2);
      if (local_24 == (int *)0x0) {
        if (param_3 != (uint *)0x0) {
          uVar3 = *param_3 | 4;
          *param_3 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
      local_1d = '\0';
      if (local_24 != (int *)0x0) {
        FUN_00407190(local_24,0xafff3a14,&local_1d);
      }
      if (local_1d != '\0') {
        local_14 = local_14 + 1;
      }
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))((void *)(local_24));
      }
    }
    if (local_14 < 2) {
      if (param_3 != (uint *)0x0) {
        local_1c = *param_3 | 4;
        *param_3 = local_1c;
      }
      local_1c = local_1c & 0xffffff00;
    }
    else {
      local_1c = CONCAT31((int3)(local_1c >> 8),1);
    }
  }
  return local_1c;
}
#undef local_1fc
#undef local_1f8
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// SP_SetKeyVariant @ 0x0068c700 (SporeApp(V2).c:360344)
void SP_SetKeyVariant(int param_1, int param_2)
{
  *(uint *)(param_1 + 8) =
       *(uint *)(param_1 + 8) ^ (param_2 << 0x18 ^ *(uint *)(param_1 + 8)) & 0x1f000000;
  return;
}

// FUN_006bdc50 @ 0x006bdc50 (SporeApp(V2).c:398002) [code_label, regvars]
undefined4 * FUN_006bdc50(void *this, short *param_1, int param_2)
{
  extern uint LAB_0120ea94();
  int iVar1;
  short sVar2;
  short *psVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ea94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140a138;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0140a124;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined4 *)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00929220((void *)((int)this + 0x30),(LPCWSTR)0x0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_0Mutex((void *)((int)this + 0x478),(char *)0x0,'\x01');
  GHIDRA_PART(uchar, local_4, 0) = 3;
  sym_0Mutex((void *)((int)this + 0x4a8),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined1 *)((int)this + 0x4dc) = 0;
  *(undefined4 *)((int)this + 0x4e0) = 0;
  *(undefined4 *)((int)this + 0x4e4) = 0;
  *(undefined1 *)((int)this + 0x4e8) = 1;
  builtin_strncpy((char *)((int)this + 0x4ec),"33s?",4);
  *(undefined4 *)((int)this + 0x4f8) = 0;
  iVar1 = (int)this + 0x4f4;
  *(undefined4 *)((int)this + 0x4fc) = 0;
  *(undefined4 *)((int)this + 0x500) = 0;
  *(undefined4 *)((int)this + 0x508) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x50c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x4f8) = iVar1;
  *(undefined4 *)((int)this + 0x4fc) = 0;
  *(undefined1 *)((int)this + 0x500) = 0;
  *(undefined4 *)((int)this + 0x504) = 0;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  memset((void *)((int)this + 0x510),0,0x30);
  *(undefined1 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0x12;
  *(undefined4 *)((int)this + 0x548) = 0x3e19999a;
  FUN_006bf5a0((undefined4 *)((int)this + 0x550));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_006bf5a0((undefined4 *)((int)this + 0x578));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  *(undefined1 *)((int)this + 0x5a0) = 0;
  *(undefined1 *)((int)this + 0x5a1) = 0;
  *(undefined4 *)((int)this + 0x5a4) = 0;
  FUN_00928e10((int)this + 0x30);
  if ((param_1 != (short *)0x0) && (*(int *)((int)this + 0x14) == 0)) {
    sVar2 = *param_1;
    psVar3 = param_1;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_00423650((undefined4 *)((int)this + 0x20),param_1,
                 param_1 + ((int)psVar3 - (int)param_1 >> 1));
  }
  ExceptionList = local_c;
  return this;
}
