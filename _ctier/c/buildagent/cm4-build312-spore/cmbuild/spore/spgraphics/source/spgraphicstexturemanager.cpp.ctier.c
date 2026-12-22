/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00672200 @ 0x00672200 (SporeApp(V2).c:340170) [code_label, frame, vcall_this]
undefined4 FUN_00672200(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0067239a();
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = *(undefined2 **)((int)this + 0x58);
  if (local_10 == *(undefined2 **)((int)this + 0x5c)) {
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (param_1 != (int *)0x0) {
    local_10 = (undefined2 *)&_Src_01667bac;
    local_c = (undefined2 *)&_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar1 = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
        if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) &&
           (local_10 != (undefined2 *)0x0)) {
          local_10 = (undefined2 *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    if (local_10 != local_c) {
      *local_10 = 0;
      local_c = local_10;
    }
    (**(code **)(*param_1 + 0x20))((void *)(param_1), &local_10);
    if (local_10 != local_c) {
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) goto LAB_0067239a;
    }
    psVar1 = (short *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    if (psVar1 != (short *)0x0) {
      FUN_005c3d90(&local_10,psVar1);
      FUN_006b8f40(&local_10);
      iVar2 = eastl_allocator_find_da5480(&local_10,*(short **)((int)this + 0x58),0);
      if (iVar2 != -1) {
LAB_0067239a: ;
        uVar3 = FUN_00933960((int *)&local_10);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined2 *)0x0))
    {
      local_10 = (undefined2 *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00765d30 @ 0x00765d30 (SporeApp(V2).c:521783) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00765d30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007651c0();
  extern uint LAB_01212ec8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  void *unaff_EDI;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212ec8;
  local_c = ExceptionList;
  pvVar6 = ExceptionList;
  if (param_1[6] == 0x2f4e681c) {
    ExceptionList = &local_c;
    pvVar6 = (void *)(**(code **)(*(int *)param_1[4] + 0x10))();
    if (*(int *)((int)pvVar6 + 4) == 0x2f4e681b) {
      piVar1 = param_1 + 0xb;
      param_1[0x3f] = 2;
      *piVar1 = 0;
      piVar10 = param_1 + 0xc;
      *piVar10 = 0;
      piVar2 = (int *)param_1[4];
      uStack_30 = 0x765da2;
      piVar7 = (int *)FUN_0067dcd0();
      piVar3 = (int *)*piVar10;
      iVar11 = param_1[3];
      if (piVar3 != (int *)0x0) {
        *piVar10 = 0;
        uStack_30 = 0x765dc0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        uStack_30 = 0x765dd3;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = *piVar7;
      uStack_30 = 0;
      uStack_38 = 0x765ded;
      iStack_34 = iVar11;
      uStack_38 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puStack_3c = (undefined4 *)0x0;
      uVar8 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar1,piVar10,0);
      uVar9 = (**(code **)(iVar4 + 0x10))(uVar8);
      if ((char)uVar9 != '\0') {
        puStack_3c = (undefined4 *)0x0;
        piVar10 = (int *)FUN_0068f4d0();
        puVar5 = puStack_3c;
        if (puStack_3c != (undefined4 *)0x0) {
          puStack_3c = (undefined4 *)0x0;
          FUN_00690120((int)puVar5);
        }
        uVar9 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10), &puStack_3c);
        if ((char)uVar9 != '\0') {
          if ((int *)*piVar1 != (int *)0x0) {
            iVar11 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
            puVar5 = puStack_3c;
            if (iVar11 != 0) {
              iVar11 = Type_0b52a0(iVar11);
              FUN_00691380(puVar5,iVar11);
            }
          }
          *puStack_3c = &LAB_007651c0;
          puStack_3c[1] = param_1;
          puStack_3c[6] = 1;
          FUN_0068f9b0(puStack_3c,param_1);
          uVar8 = FUN_006909b0((int)puStack_3c);
          *puStack_1c = puStack_3c;
          ExceptionList = unaff_EDI;
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
        if (puStack_3c != (undefined4 *)0x0) {
          uVar9 = FUN_00690120((int)puStack_3c);
        }
      }
      ExceptionList = unaff_EDI;
      return uVar9 & 0xffffff00;
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar6 & 0xffffff00;
}
#undef puStack_3c
#undef uStack_38
#undef iStack_34
#undef uStack_30
#undef puStack_1c
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007a9470 @ 0x007a9470 (SporeApp(V2).c:560597) [ci_lift, frame, regvars, vcall_this]
void FUN_007a9470_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)FUN_0067de60();
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0x2f4e681c;
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &local_c,0x2f4e681c,0,0,0x22,0);
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), uVar2,uVar3,uVar4,unaff_ESI,local_c,local_8,local_4,unaff_retaddr);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007aa200 @ 0x007aa200 (SporeApp(V2).c:561243) [code_label, frame, regvars, vcall_this]
undefined4 FUN_007aa200(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  LONG LVar7;
  int iVar8;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + -8;
  }
  iVar2 = *(int *)(iVar8 + 0x24);
  piVar1 = (int *)(iVar8 + 0x24);
  uVar6 = 0;
  if (iVar2 != 0) {
    local_18 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0xc);
    local_10 = *(undefined4 *)(iVar2 + 0x10);
    piVar3 = (int *)*piVar1;
    local_4 = 0;
    ExceptionList = &local_c;
    *piVar1 = 0;
    piVar5 = (int *)FUN_0067dcd0();
    piVar4 = (int *)*piVar1;
    if (piVar4 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_18,piVar1,0,0,0,0);
    if ((char)uVar6 != '\0') {
      FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(*piVar1 + 0x18);
      LVar7 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
      local_4 = 0xffffffff;
      if (piVar3 != (int *)0x0) {
        LVar7 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)LVar7 >> 8),1);
    }
    piVar4 = (int *)*piVar1;
    *piVar1 = (int)piVar3;
    if (piVar4 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  ExceptionList = local_c;
  return uVar6 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007aa430 @ 0x007aa430 (SporeApp(V2).c:561401) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_007aa430_ghidra(void *this, int *param_1)
{
  extern uint LAB_007aa4e6();
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0xc) & 1) == 0) {
    if (param_1[1] == 0) {
  LAB_007aa4e6: ;
      uVar4 = *(undefined4 *)((int)this + 0x10);
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 4;
      *(undefined4 *)(iVar1 + 8) = uVar4;
    }
    else {
      FUN_006926b0(param_1[1]);
      iVar5 = *(int *)(param_1[1] + 0x20);
      if (iVar5 == 0) goto LAB_007aa4e6;
      if (((*(byte *)(iVar1 + 0x28) & 4) == 0) && (((byte)*(undefined4 *)(iVar5 + 4) & 0x1f) == 8)) {
        (**(code **)(**(int **)(iVar5 + 8) + 0x2c))
                  ((void *)(*(int *)(iVar5 + 8)), *(int **)(iVar5 + 8),*(undefined4 *)((int)this + 0xcc));
      }
      *(int *)(iVar1 + 8) = iVar5;
      piVar2 = (int *)param_1[2];
      piVar3 = *(int **)(iVar1 + 0x24);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + 0x24) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
        if ((int *)param_1[2] == (int *)0x0) {
          FUN_006ac040(5,0);
        }
        else {
          iVar5 = (**(code **)(*(int *)param_1[2] + 0xc))(0x355d6f5);
          FUN_006ac040(5,iVar5);
        }
      }
    }
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    FUN_006909b0(*(int *)(iVar1 + 0x2c));
    iVar5 = *(int *)(iVar1 + 0x2c);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      FUN_00690120(iVar5);
    }
  }
  FUN_007aa320(param_1);
  return;
}

// FUN_007aafc0 @ 0x007aafc0 (SporeApp(V2).c:561743) [ci_lift, code_label, regvars, unknown_ret]
undefined4 FUN_007aafc0_ghidra(void *this, int *param_1)
{
  extern uint LAB_01214380();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214380;
  local_c = ExceptionList;
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    ExceptionList = &local_c;
    FUN_007aa430(this,param_1);
    ExceptionList = local_c;
    return GHIDRA_UNKNOWN_RET;
  }
  ExceptionList = &local_c;
  if (iVar1 != 0) {
    ExceptionList = &local_c;
    FUN_0068f950(iVar1);
  }
  local_4 = 0;
  if (iVar1 != 0) {
    FUN_0068f950(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  FUN_006926b0(iVar1);
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  if (param_1[1] == iVar1) {
    FUN_007aa430(this,param_1);
  }
  local_4 = local_4 & 0xffffff00;
  if (iVar1 != 0) {
    FUN_00690120(iVar1);
  }
  local_4 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_00690120(iVar1);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ab2f0 @ 0x007ab2f0 (SporeApp(V2).c:561887) [code_label, regvars]
void FUN_007ab2f0(undefined4 *param_1)
{
  extern uint LAB_012144a3();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012144a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fad0;
  param_1[1] = &PTR_LAB_0140fac8;
  local_4 = 8;
  FUN_0098b5e0(param_1 + 0x46);
  _eh_vector_destructor_iterator_(param_1 + 0x36,0x10,4,JobSlotGroupObj_dtor_JobSlotGroupObj);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x26));
  FUN_006b6570(param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    FUN_00f47380(param_1[0x1f]);
  }
  FUN_007611f0(param_1[0x17],param_1[0x18]);
  param_1[0x19] = 0;
  if (1 < (uint)param_1[0x18]) {
    FUN_00f47380(param_1[0x17]);
  }
  FUN_00620230(param_1 + 0x14);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 8));
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[6] != 0) {
    piVar2 = (int *)(param_1[6] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007ab460 @ 0x007ab460 (SporeApp(V2).c:561967) [ci_lift, code_label, regvars, vcall_unknown_this]
#undef DAT_01634f6c
#define DAT_01634f6c (*(PRTL_CRITICAL_SECTION_DEBUG *)GIMG(0x1634f6c))
undefined4 FUN_007ab460_ghidra(int param_1)
{
  extern uint LAB_0121439b();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121439b;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0xc) != '\0') {
    ExceptionList = &local_c;
    if (*(int *)(param_1 + 0x1c) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 8);
      ExceptionList = &local_c;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x18) + 8);
      *(undefined4 *)(param_1 + 0x18) = 0;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    FUN_007ab090(param_1 + 0xd4);
    piVar5 = (int *)(param_1 + 0x50);
    *(undefined1 *)(param_1 + 0xc) = 0;
    piVar3 = *(int **)(param_1 + 0x50);
    while (piVar4 = piVar3, piVar4 != piVar5) {
      piVar2 = (int *)piVar4[1];
      piVar3 = (int *)*piVar4;
      iVar1 = *piVar4;
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar4 = 0;
      piVar4[1] = 0;
      uStack_4 = 0;
      if (piVar4[0xb] != 0) {
        FUN_00690120(piVar4[0xb]);
      }
      uStack_4 = 0xffffffff;
      if ((int *)piVar4[9] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[9] + 4))();
      }
      *piVar4 = (int)DAT_01634f6c;
      DAT_01634f6c = piVar4;
    }
    FUN_007611f0(*(int *)(param_1 + 0x5c),*(uint *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 100) = 0;
    piVar3 = (int *)*piVar5;
    while (piVar3 != piVar5) {
      piVar4 = (int *)*piVar3;
      piVar3[1] = 0;
      *piVar3 = 0;
      piVar3 = piVar4;
    }
    *(int **)(param_1 + 0x54) = piVar5;
    *piVar5 = (int)piVar5;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00761110(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar6 = FUN_00761110(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}
#undef DAT_01634f6c
#define DAT_01634f6c (*(int * *)GIMG(0x1634f6c))

// FUN_007ab5f0 @ 0x007ab5f0 (SporeApp(V2).c:562080) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_007ab5f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120df98();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  int *piVar2;
  void *unaff_EDI;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120df98;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_14,&param_1);
  if (local_14[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    ExceptionList = local_c;
    return true;
  }
  piVar2 = (int *)FUN_0067dcd0();
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &param_1,0,0,0,0,0);
  FUN_00922270(this_00);
  ExceptionList = unaff_EDI;
  return cVar1 != '\0';
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ab6c0 @ 0x007ab6c0 (SporeApp(V2).c:562117) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_007ab6c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint uVar1;
  undefined4 uStack00000008;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uStack00000008 = 0;
  FUN_00833840(param_1 + 0x16,local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(uint *)(param_1[0x17] + param_1[0x18] * 4)) {
    return local_8[0] & 0xffffff00;
  }
  if (*(int *)(local_8[0] + 0xc) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1), *(int *)(local_8[0] + 0xc) + 8);
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1), 0);
  return uVar1;
}
#undef local_8

// FUN_007ab730 @ 0x007ab730 (SporeApp(V2).c:562139) [code_label, frame, regvars]
void FUN_007ab730(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_012143c0();
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
#define local_50 GHIDRA_FARR(undefined4, [3], 0x50)
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012143c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x98),(uint *)&DAT_0140fa10);
  uVar1 = param_1;
  local_4 = 0;
  iVar2 = FUN_011e23a0(*(int *)(param_1 + 0x18));
  ppuVar3 = (undefined **)0x0;
  if (0 < iVar2) {
    do {
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_011e28e0(*(void **)(uVar1 + 0x18),ppuVar3,local_44);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_44[0] == 0x20003) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
        IntHashTableInsert((void *)((int)this + 0x78),local_50,&param_1);
        break;
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while ((int)ppuVar3 < iVar2);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x98));
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ab860 @ 0x007ab860 (SporeApp(V2).c:562191) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_007ab860_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_007aa8d0();
  extern uint LAB_012143e0();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int unaff_retaddr;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  puStack_8 = &LAB_012143e0;
  local_c = ExceptionList;
  if (*param_1 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    FUN_00690120((int)piVar5);
  }
  uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  if ((char)uVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    if (unaff_retaddr != 0) {
      uVar4 = FUN_00690120(unaff_retaddr);
    }
    ExceptionList = pvStack_10;
    return uVar4 & 0xffffff00;
  }
  iVar6 = *(int *)((int)this + 4);
  if (iVar6 != 0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_00690120(iVar6);
  }
  FUN_007a97e0(this,*piVar1);
  uStack_1c = *(undefined4 *)(*(int *)this + 0x18);
  uStack_14 = *(undefined4 *)(*(int *)this + 0x20);
  uStack_18 = 0x2f4e681c;
  piVar5 = (int *)FUN_0067dcd0();
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = *(int **)((int)this + 0xc);
  piVar1 = (int *)((int)this + 0xc);
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &uStack_1c,piVar1,(undefined4 *)((int)this + 8),0,0,0,0,0);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar6 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x3a212ac);
    if (iVar6 != 0) {
      iVar6 = Type_0b52a0(iVar6);
      FUN_006913c0(unaff_EBP,iVar6);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    FUN_0068f950((int)unaff_EBP);
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if (unaff_EBP != puVar2) {
    if (unaff_EBP != (undefined4 *)0x0) {
      FUN_0068f950((int)unaff_EBP);
    }
    *(undefined4 **)((int)this + 4) = unaff_EBP;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar2);
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_EBP);
  }
  unaff_EBP[6] = 0x80000000;
  *unaff_EBP = &LAB_007aa8d0;
  unaff_EBP[1] = this;
  iVar6 = FUN_006909b0((int)unaff_EBP);
  if (unaff_EBP != (undefined4 *)0x0) {
    iVar6 = FUN_00690120((int)unaff_EBP);
  }
  ExceptionList = &param_1;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007abc90 @ 0x007abc90 (SporeApp(V2).c:562399) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_01634f6c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01634f6c (*(PRTL_CRITICAL_SECTION_DEBUG *)GIMG(0x1634f6c))
void FUN_007abc90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01214408();
  undefined4 stack0xffffff68;
  DWORD *pDVar1;
  DWORD DVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  _RTL_CRITICAL_SECTION *p_Var4;
  _LIST_ENTRY *p_Var5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  LPCRITICAL_SECTION *pp_Var9;
  PRTL_CRITICAL_SECTION_DEBUG p_Var10;
  PRTL_CRITICAL_SECTION_DEBUG p_Var11;
  int *piVar12;
  int *piVar13;
  undefined **ppuVar14;
  LPCRITICAL_SECTION this;
  bool bVar15;
#define local_7c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x7c)
  LPCRITICAL_SECTION p_Stack_78;
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define apiStack_64 GHIDRA_FARR(int *, [2], 0x64)
  DWORD aDStack_5c [3];
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01214408;
  pvStack_14 = ExceptionList;
  local_70 = (LPCRITICAL_SECTION)(param_1 + 0x20);
  ExceptionList = &pvStack_14;
  local_74 = param_1;
  FUN_009221b0(local_70,(uint *)&DAT_0140fa10);
  local_c = 0;
  iVar7 = FUN_006a2660(DAT_015fd918,0x101de7d);
  if (0 < iVar7) {
    *(int *)(param_1 + 200) = iVar7;
  }
  iVar7 = *(int *)(param_1 + 0xcc);
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar6 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918)), cVar6 != '\0')) &&
     (*(short *)((int)&local_7c->LockSemaphore + 2) == 9)) {
    puVar8 = FUN_0041e990(&local_7c->DebugInfo);
    *(undefined4 *)(param_1 + 0xcc) = *puVar8;
  }
  bVar15 = iVar7 != *(int *)(param_1 + 0xcc);
  FUN_007aba40((undefined4 *)(param_1 + 0xd4));
  pp_Var9 = (LPCRITICAL_SECTION *)(param_1 + 0xd0);
  if ((*(int *)(param_1 + 0xd0) == 0) || (*(int *)(param_1 + 0xd0) == param_1 + 0x50)) {
    *pp_Var9 = *(LPCRITICAL_SECTION *)(param_1 + 0x50);
  }
  if (bVar15) {
    local_7c = *(LPCRITICAL_SECTION *)(param_1 + 0x50);
    pp_Var9 = &local_7c;
  }
  p_Var10 = (PRTL_CRITICAL_SECTION_DEBUG)*pp_Var9;
  if (bVar15) {
    local_7c = (LPCRITICAL_SECTION)0x7fffffff;
  }
  else {
    local_7c = DAT_0153bce0;
  }
  p_Var11 = p_Var10;
  if (p_Var10 != (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x50)) {
    do {
      p_Var11 = p_Var10;
      if (local_7c == (LPCRITICAL_SECTION)0x0) break;
      p_Var11 = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type;
      pDVar1 = &p_Var10->EntryCount;
      LOCK();
      DVar2 = *pDVar1;
      *pDVar1 = *pDVar1;
      UNLOCK();
      if (DVar2 == 1) {
        if ((int)p_Var10->ContentionCount < 1) {
          if (((uint)(p_Var10->ProcessLocksList).Blink & 1) == 0) {
            p_Stack_78 = (LPCRITICAL_SECTION)p_Var10;
            Unschedule_5bbb20((void *)(param_1 + 0xd4),(int *)&p_Stack_78);
          }
          aDStack_5c[0] = p_Var10->Flags;
          GHIDRA_PART(ushort, aDStack_5c[2], 0) = p_Var10[1].Type;
          GHIDRA_PART(ushort, aDStack_5c[2], 2) = p_Var10[1].CreatorBackTraceIndex;
          aDStack_5c[1] = 0;
          FUN_00833840((void *)(param_1 + 0x58),&piStack_6c,aDStack_5c);
          if (piStack_6c != *(int **)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4)) {
            p_Stack_78 = (LPCRITICAL_SECTION)&stack0xffffff68;
            FUN_00b4f930((void *)(param_1 + 0x58),(int *)apiStack_64,(int)piStack_6c,piStack_68);
          }
          p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type;
          p_Var4 = p_Var10->CriticalSection;
          p_Var4->DebugInfo = p_Var3;
          p_Var3->CriticalSection = p_Var4;
          p_Var10->Type = 0;
          p_Var10->CreatorBackTraceIndex = 0;
          p_Var10->CriticalSection = (_RTL_CRITICAL_SECTION *)0x0;
          FUN_007a9620((int)p_Var10);
          *(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var10->Type = DAT_01634f6c;
          DAT_01634f6c = p_Var10;
        }
        else {
          p_Var10->ContentionCount = p_Var10->ContentionCount - 1;
        }
      }
      else {
        LOCK();
        DVar2 = *pDVar1;
        *pDVar1 = *pDVar1;
        UNLOCK();
        if (((0 < (int)DVar2) && (bVar15)) &&
           ((p_Var5 = (p_Var10->ProcessLocksList).Flink, p_Var5 != (_LIST_ENTRY *)0x0 &&
            ((((uint)p_Var10[1].ProcessLocksList.Flink & 4) == 0 &&
             (((byte)p_Var5->Blink & 0x1f) == 8)))))) {
          (*(code *)(p_Var5[1].Flink)->Flink[5].Blink)();
        }
      }
      local_7c = (LPCRITICAL_SECTION)((int)&local_7c[-1].SpinCount + 3);
      p_Var10 = p_Var11;
    } while (p_Var11 != (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 0x50));
  }
  *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1 + 0xd0) = p_Var11;
  if (bVar15) {
    this = (LPCRITICAL_SECTION)(param_1 + 0x98);
    local_7c = this;
    FUN_009221b0(this,(uint *)&DAT_0140fa10);
    piStack_68 = *(int **)(param_1 + 0x7c);
    piStack_6c = (int *)*piStack_68;
    GHIDRA_PART(uchar, local_c, 0) = 1;
    if (piStack_6c == (int *)0x0) {
      piStack_68 = piStack_68 + 1;
      iVar7 = *piStack_68;
      while (iVar7 == 0) {
        piStack_68 = piStack_68 + 1;
        iVar7 = *piStack_68;
      }
      piStack_6c = (int *)*piStack_68;
    }
    piVar13 = *(int **)(*(int *)(param_1 + 0x7c) + *(int *)(param_1 + 0x80) * 4);
    apiStack_64[0] = piVar13;
    if (piStack_6c != piVar13) {
      do {
        piVar12 = piStack_6c;
        iVar7 = *piStack_6c;
        p_Stack_78 = (LPCRITICAL_SECTION)FUN_011e23a0(*(int *)(iVar7 + 0x18));
        ppuVar14 = (undefined **)0x0;
        if (0 < (int)p_Stack_78) {
          do {
            iStack_50 = 0;
            iStack_4c = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_48 = 0;
            _eh_vector_constructor_iterator_(&uStack_38,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
            uStack_38 = 0;
            uStack_34 = 1;
            local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
            FUN_011e28e0(*(void **)(iVar7 + 0x18),ppuVar14,&iStack_50);
            if (((iStack_4c != 0) && (iStack_50 == 0x20003)) &&
               (*(int **)(iStack_4c + 8) != (int *)0x0)) {
              (**(code **)(**(int **)(iStack_4c + 8) + 0x2c))((void *)(*(int *)(iStack_4c + 8)));
            }
            GHIDRA_PART(uchar, local_c, 0) = 1;
            _eh_vector_destructor_iterator_(&uStack_38,8,4,sys_gui);
            ppuVar14 = (undefined **)((int)ppuVar14 + 1);
            piVar12 = piStack_6c;
            piVar13 = apiStack_64[0];
          } while ((int)ppuVar14 < (int)p_Stack_78);
        }
        piStack_6c = (int *)piVar12[1];
        while (piStack_6c == (int *)0x0) {
          piStack_68 = piStack_68 + 1;
          piStack_6c = (int *)*piStack_68;
        }
        this = local_7c;
      } while (piStack_6c != piVar13);
    }
    local_c = (uint)GHIDRA_PART(uint3, local_c, 1) << 8;
    FUN_00922270(this);
  }
  local_c = 0xffffffff;
  FUN_00922270(local_70);
  ExceptionList = pvStack_14;
  return;
}
#undef local_7c
#undef local_74
#undef local_70
#undef piStack_6c
#undef piStack_68
#undef apiStack_64
#undef iStack_50
#undef iStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef pvStack_14
#undef puStack_10
#undef local_c
#undef DAT_015fd918
#undef DAT_01634f6c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01634f6c (*(int * *)GIMG(0x1634f6c))

// FUN_007ac1e0 @ 0x007ac1e0 (SporeApp(V2).c:562664) [code_label, partial_var, regvars]
undefined4 * FUN_007ac1e0(undefined4 *param_1)
{
  extern uint LAB_012144a3();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_012144a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140fad0;
  param_1[1] = &PTR_LAB_0140fac8;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 3;
  uStack_3 = 0;
  sym_0Mutex(param_1 + 8,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x14;
  param_1[0x15] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x40000000;
  param_1[0x18] = 1;
  param_1[0x17] = &DAT_0154df28;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x40000000;
  param_1[0x20] = 1;
  param_1[0x1f] = &DAT_0154df28;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  local_4 = 7;
  sym_0Mutex(param_1 + 0x26,(char *)0x0,'\x01');
  param_1[0x32] = 10;
  param_1[0x33] = 0;
  local_4 = CONCAT31(uStack_3,8);
  param_1[0x34] = 0;
  FUN_007ac0f0(param_1 + 0x35);
  ExceptionList = local_c;
  return param_1;
}

// FUN_007ac2f0 @ 0x007ac2f0 (SporeApp(V2).c:562716) [code_label, regvars, vcall_this]
int * FUN_007ac2f0(void *this, int *param_1, int *param_2, int param_3, uint param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_0120cf58();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  piVar2 = FUN_007aa800(&DAT_01634f5c);
  piVar2[1] = *(int *)((int)this + 0x54);
  *piVar2 = (int)this + 0x50;
  *(int **)((int)this + 0x54) = piVar2;
  *(int **)piVar2[1] = piVar2;
  piVar2[6] = *param_1;
  piVar2[7] = param_1[1];
  piVar2[8] = param_1[2];
  piVar2[7] = 0;
  piVar1 = (int *)piVar2[9];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    piVar2[9] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[10] = param_4;
  piVar2[2] = param_3;
  *(undefined1 *)(piVar2 + 3) = param_5;
  if ((((param_4 & 4) == 0) && (((byte)*(undefined4 *)(param_3 + 4) & 0x1f) == 8)) &&
     (*(int *)((int)this + 0xcc) != 0)) {
    (**(code **)(**(int **)(param_3 + 8) + 0x2c))((void *)(*(int *)(param_3 + 8)), *(int **)(param_3 + 8),*(int *)((int)this + 0xcc))
    ;
  }
  LOCK();
  piVar2[4] = 1;
  UNLOCK();
  piVar2[5] = *(int *)((int)this + 200);
  puVar3 = (undefined4 *)FUN_007ac080((void *)((int)this + 0x58),(uint *)(piVar2 + 6));
  *puVar3 = piVar2;
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = pvStack_c;
  return piVar2 + 2;
}

// FUN_007ac410 @ 0x007ac410 (SporeApp(V2).c:562774) [code_label, regvars]
undefined4 * FUN_007ac410(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x148,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007ac1e0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007ac600 @ 0x007ac600 (SporeApp(V2).c:562881) [code_label, frame, regvars, vcall_this]
int * FUN_007ac600(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012144b8();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  int *piVar2;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 & 8) == 0) {
    ExceptionList = &local_c;
    FUN_006ac040(2,(int)param_1);
  }
  local_18 = param_1[2];
  local_14 = param_1[3];
  local_10 = param_1[4];
  FUN_006acfe0(&local_18,param_1);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  local_14 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_20,&local_18);
  if (local_20[0] != *(int *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    uVar1 = *(uint *)(local_20[0] + 0xc);
    param_2 = uVar1;
    if ((*(byte *)(uVar1 + 0xc) & 1) == 0) {
      Unschedule_5bbb20((void *)((int)this + 0xd4),(int *)&param_2);
    }
    piVar2 = *(int **)(uVar1 + 0x24);
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)(uVar1 + 0x24) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)(uVar1 + 8) = param_1[6];
    *(undefined1 *)(uVar1 + 0xc) = 9;
    local_4 = 0xffffffff;
    FUN_00922270(this_00);
    ExceptionList = local_c;
    return (int *)(uVar1 + 8);
  }
  piVar2 = FUN_007ac2f0(this,(int *)&local_18,param_1,param_1[6],param_2,9);
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return piVar2;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ac750 @ 0x007ac750 (SporeApp(V2).c:562942) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_007ac750_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_007ac824();
  extern uint LAB_0120c8b8();
  undefined4 stack0xffffffec;
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  piVar3 = (int *)FUN_0067dcd0();
  local_10 = (void *)0x0;
  pvVar6 = (void *)0x0;
  piVar5 = (int *)0x0;
  param_2 = 0x2f4e681c;
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &param_1,&local_10,0,0,0,0);
  puVar1 = puStack_8;
  if (cVar2 == '\0') {
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x94) == 0) goto LAB_007ac824;
    iVar4 = *(int *)((int)this + 0x10);
  }
  else {
    iVar4 = piVar5[6];
    if (((uint)puStack_8 & 8) == 0) {
      FUN_006ac040(5,(int)piVar5);
    }
  }
  if (iVar4 != 0) {
    piVar3 = FUN_007ac2f0(this,(int *)&stack0xffffffec,piVar5,iVar4,(uint)puVar1,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    ExceptionList = pvVar6;
    return piVar3;
  }
LAB_007ac824: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = pvVar6;
  return (int *)0x0;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007ac850 @ 0x007ac850 (SporeApp(V2).c:562997) [ci_lift, frame, vcall_this]
int * FUN_007ac850_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define aiStack_14 GHIDRA_FARR(int, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piStack_8 = (int *)0x7ac858;
  piVar2 = (int *)FUN_0067dcd0();
  piStack_8 = (int *)0x0;
  aiStack_14[2] = 0;
  aiStack_14[1] = 0;
  aiStack_14[0] = 0;
  param_2 = 0x2f4e681c;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &param_1,0);
  if (cVar1 == '\0') {
    return (int *)0x0;
  }
  piVar2 = FUN_007ac2f0(this,aiStack_14,(int *)0x0,*(int *)((int)this + 0x14),(uint)piStack_8,0);
  if (piVar2 == (int *)0x0) {
    piStack_8 = (int *)0x0;
  }
  else {
    piStack_8 = piVar2 + -2;
  }
  FUN_007abae0((void *)((int)this + 0xd4),&piStack_8);
  return piVar2;
}
#undef aiStack_14
#undef piStack_8

// FUN_007ac8d0 @ 0x007ac8d0 (SporeApp(V2).c:563029) [frame]
void FUN_007ac8d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *this_00;
  int *piVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  do {
    this_00 = (int *)0x0;
    do {
      iVar5 = *param_1;
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar5 + 8;
      }
      if (((*(byte *)(iVar2 + 4) & 1) != 0) || (this_00 != (int *)0x0)) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 + 8;
        }
        if (((*(byte *)(iVar5 + 4) & 1) == 0) &&
           (FUN_007a98b0(&local_10,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x50),
                         *(int **)((int)this + 0x54),*(undefined4 **)((int)this + 0x58),
                         *(int **)((int)this + 0x5c)), local_10 != *(int **)((int)this + 0x5c))) {
          FUN_007ab860(this_00,local_10);
          FUN_007ac480((void *)((int)this + 0x44),(int *)&local_10,(int)local_10,local_c,local_8,
                       local_4);
          FUN_007aafc0(*(void **)this,this_00);
        }
        return;
      }
      uVar4 = 0;
      piVar3 = (int *)((int)this + 4);
      piVar6 = this_00;
      do {
        piVar1 = piVar3;
        if ((*piVar3 != 0) && (this_00 = piVar3, piVar1 = piVar6, *piVar3 == iVar5)) break;
        this_00 = piVar1;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 4;
        piVar6 = this_00;
      } while (uVar4 < 4);
      if (this_00 == (int *)0x0) {
        uVar4 = *(int *)((int)this + 0x70) + 1;
        this_00 = (int *)(*(int *)((int)this + 0x70) * 0x10 + 4 + (int)this);
        *(uint *)((int)this + 0x70) = uVar4;
        if (3 < uVar4) {
          *(undefined4 *)((int)this + 0x70) = 0;
        }
      }
    } while ((*this_00 == 0) || (FUN_007aafc0(*(void **)this,this_00), *this_00 == 0));
  } while( true );
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007acbb0 @ 0x007acbb0 (SporeApp(V2).c:563139) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_007acbb0_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01214510();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  char cVar2;
  int *piVar3;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x1c)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214510;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  ExceptionList = &local_c;
  local_1c = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_2 = 0;
  FUN_00833840((void *)((int)this + 0x58),local_18,&param_1);
  if (local_18[0] == *(uint *)(*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x60) * 4)) {
    local_20 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if ((param_4 & 2) == 0) {
      local_18[0] = param_1;
      local_18[1] = 0;
      local_18[2] = param_3;
      piVar3 = (int *)FUN_0067dcd0();
      local_18[1] = 0x2f4e681c;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_18,&local_20);
      if (cVar2 == '\0') {
        piVar3 = FUN_007ac850(this,param_1,param_2);
      }
      else {
        piVar3 = FUN_007ac750(this,param_1,param_2);
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
    }
    else {
      piVar3 = FUN_007ac750(this,param_1,0);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
    }
    local_4 = 0xffffffff;
    FUN_00922270(local_1c);
    ExceptionList = local_c;
    return piVar3;
  }
  uVar1 = *(uint *)(local_18[0] + 0xc);
  *(undefined4 *)(uVar1 + 0x14) = *(undefined4 *)((int)this + 200);
  if (((param_4 & 2) != 0) && ((*(byte *)(uVar1 + 0xc) & 1) == 0)) {
    param_4 = uVar1;
    FUN_007ac8d0((void *)((int)this + 0xd4),(int *)&param_4);
    if ((~(*(byte *)(uVar1 + 0xc) >> 2) & 1) == 0) {
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return (int *)0x0;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return (int *)(uVar1 + 8);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007acd90 @ 0x007acd90 (SporeApp(V2).c:563217) [code_label, regvars]
byte FUN_007acd90(void *this, int param_1)
{
  extern uint LAB_0120cf58();
  byte bVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -8;
  }
  if ((*(byte *)(iVar2 + 0xc) & 1) != 0) {
    return ~(*(byte *)(iVar2 + 0xc) >> 2) & 1;
  }
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0140fa10);
  local_4 = 0;
  param_1 = iVar2;
  FUN_007ac8d0((void *)((int)this + 0xd4),&param_1);
  bVar1 = *(byte *)(iVar2 + 0xc);
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  ExceptionList = local_c;
  return ~(bVar1 >> 2) & 1;
}
