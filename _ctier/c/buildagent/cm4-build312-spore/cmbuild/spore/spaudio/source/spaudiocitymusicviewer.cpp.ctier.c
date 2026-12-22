/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea4330 @ 0x00ea4330 (SporeApp(V2).c:1691146) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ea4330_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = (char)param_1;
  if (*(char *)((int)this + 0xf4) != cVar3) {
    *(char *)((int)this + 0xf4) = cVar3;
    FUN_00ea3040(*(void **)((int)this + 0xdc),cVar3);
    FUN_005ca880();
    uVar4 = 0;
    if (cVar3 == '\0') {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_014872d4 + uVar4),0xdb83a083,0,0);
        uVar1 = *(undefined4 *)((int)&DAT_014872d4 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_014872d4 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    else {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_014872d4 + uVar4),0xdb83a083,0x3f800000,0);
        uVar1 = *(undefined4 *)((int)&DAT_014872d4 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_014872d4 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    FUN_00810590(*(void **)((int)this + 0xd8),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ea4520 @ 0x00ea4520 (SporeApp(V2).c:1691211) [frame, vcall_this]
void FUN_00ea4520(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00ea3b50(*(void **)(param_1 + 0xdc));
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2;
  if (0 < iVar4) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + iVar5 * 4) + 0xc) != 0) {
        uVar1 = (&DAT_014872d4)[iVar5];
        local_4 = 0.0;
        local_8 = 0.0;
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xad57725a,&local_4);
        }
        uVar1 = (&DAT_014872d4)[iVar5];
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xdf08e251,&local_8);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0xe0) + iVar5 * 4);
        fVar6 = (local_8 + local_4) * 5.0 + 1.0;
        if (fVar6 != *(float *)(iVar2 + 0x10)) {
          *(float *)(iVar2 + 0x10) = fVar6;
          if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
            (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00ea4610 @ 0x00ea4610 (SporeApp(V2).c:1691258) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00ea4610_ghidra(int param_1)
{
  extern uint LAB_00ea49d6();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe4;
  int *piVar1;
  void *this;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_EBP;
  int iVar6;
  undefined4 uVar7;
  uint uStack_34;
  uint uVar8;
  int *piVar9;
  
  if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xd8) != 0)) {
    iVar3 = 0;
    iVar6 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2;
    if (iVar6 != 0) {
      do {
        FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe0) + iVar3 * 4),(int *)0x0);
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar6);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),0x5b9c400,'\x01');
    FUN_00ea03e0(this,piVar1);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),0x514e688,'\x01');
    iVar3 = *(int *)(*(int *)(param_1 + 0xd4) + 0x1c4);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    }
    else {
      iVar6 = 1;
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      FUN_00e9fe90((void *)**(undefined4 **)(param_1 + 0xe0),piVar1);
      if (*(int *)(param_1 + 0xc4) != 0) {
        piVar9 = (int *)0x0;
        FUN_00806230((float *)&stack0xffffffe4,(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
        piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x5bfe9d0);
        piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
        if (piVar1 == (int *)0x0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x103c1908);
        }
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0,iVar6);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),0x5187ce0,'\x01');
    iVar6 = *(int *)(*(int *)(param_1 + 0xd4) + 0x1c8);
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),iVar6 != 0);
    uVar7 = 1;
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar4);
    if ((iVar6 != 0) &&
       (FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe0) + 4),piVar1), *(int *)(param_1 + 200) != 0)
       ) {
      piVar9 = (int *)0x0;
      FUN_00806230((float *)&stack0xffffffdc,(int *)&stack0xffffffd0,'\0',-ghidra_nanf,-ghidra_nanf);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x5bfe9d0,0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x103c1908);
      }
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0,unaff_EBP);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),0x5187ce8,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,uVar4);
    FUN_00ea3120(*(void **)(param_1 + 0xdc));
    uVar2 = *(int *)(*(int *)(param_1 + 0xd4) + 0x118) - *(int *)(*(int *)(param_1 + 0xd4) + 0x114)
            >> 2;
    uVar5 = 0x514e691;
    uStack_34 = 0;
    uVar8 = uVar2;
    if (uVar2 == 0) goto LAB_00ea49d6;
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x114) + uStack_34 * 4) != 0) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),uVar5,'\x01');
        uVar5 = uVar5 + 1;
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        uVar2 = uVar8;
        FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe0) + 8 + uStack_34 * 4),piVar1);
        uVar8 = uVar2;
        if (*(int *)(param_1 + 0xc0) != 0) {
          piVar9 = (int *)0x0;
          FUN_00806230((float *)&stack0xffffffd4,(int *)&stack0xffffffc8,'\0',-ghidra_nanf,-ghidra_nanf);
          piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x5bfe9d0,0);
          piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
          if (piVar1 == (int *)0x0) {
            piVar1 = (int *)0x0;
          }
          else {
            piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x103c1908);
          }
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0,uVar7);
          uVar8 = uVar2;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
            uVar8 = uVar2;
          }
        }
      }
      uStack_34 = uStack_34 + 1;
    } while (uStack_34 < uVar2);
    for (; uVar5 < 0x514e695; uVar5 = uVar5 + 1) {
LAB_00ea49d6: ;
      piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xd8),uVar5,'\x01');
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  return;
}

// FUN_00ea4a10 @ 0x00ea4a10 (SporeApp(V2).c:1691384) [vcall_this]
undefined4 * FUN_00ea4a10(undefined4 *param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014872fc;
  param_1[1] = &PTR_LAB_014872ec;
  FUN_00eb19e0(param_1 + 3);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  this = (void *)DoAllocateBuckets_e68c90(200,"Audio",0);
  if (this == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00ea3c20(this,param_1 + 3);
  }
  piVar1 = (int *)param_1[0x37];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x37] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00ea4af0 @ 0x00ea4af0 (SporeApp(V2).c:1691430) [vcall_this]
void FUN_00ea4af0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xd4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00ea2d50(*(void **)((int)this + 0xdc),param_1);
  FUN_00ea4610((int)this);
  return;
}

// FUN_00ea4b40 @ 0x00ea4b40 (SporeApp(V2).c:1691452) [vcall_this]
void FUN_00ea4b40(void *param_1)
{
  int *piVar1;
  
  FUN_00ea4330(param_1,0);
  piVar1 = *(int **)((int)param_1 + 0xf8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0xf8) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0xfc),*(int *)((int)param_1 + 0x100),
                 *(uint *)((int)param_1 + 0x104),*(undefined4 *)((int)param_1 + 0x108));
  }
  FUN_00e25bd0((void *)((int)param_1 + 0xe0),*(int **)((int)param_1 + 0xe0),
               *(int **)((int)param_1 + 0xe4));
  FUN_00ea3ed0(*(int *)((int)param_1 + 0xdc));
  piVar1 = *(int **)((int)param_1 + 0xd8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0xd8) = 0;
                    // WARNING: Could not recover jumptable at 0x00ea4bc1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ea4bd0 @ 0x00ea4bd0 (SporeApp(V2).c:1691480) [ci_lift, vcall_unknown_this]
void FUN_00ea4bd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014872fc;
  param_1[1] = &PTR_LAB_014872ec;
  FUN_00ea4b40(param_1);
  piVar1 = (int *)param_1[0x3e];
  if (piVar1 != (int *)0x0) {
    param_1[0x3e] = 0;
    FUN_00571db0(piVar1,param_1[0x3f],param_1[0x40],param_1[0x41],param_1[0x42]);
  }
  FUN_00ea0e60(param_1 + 0x38);
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 4))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 8))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  if (param_1[0x14] != 0) {
    FUN_00f47380(param_1[0x14]);
  }
  if (param_1[0xf] != 0) {
    FUN_00f47380(param_1[0xf]);
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea4cb0 @ 0x00ea4cb0 (SporeApp(V2).c:1691522) [frame, vcall_this]
void FUN_00ea4cb0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (int *)(param_1 + 0xe0);
  uVar6 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2;
  uVar5 = 0;
  local_8 = param_1;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(*this + uVar5 * 4);
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x108))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
      }
      piVar4 = *(int **)(iVar1 + 0xc);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x104))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
        piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0xc) + 0x10))((void *)(*(int *)(iVar1 + 0xc)));
        (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  piVar4 = *(int **)(param_1 + 0xe4);
  iVar1 = *this;
  uVar5 = *(int *)(local_8 + 0x18) + 2;
  local_4 = uVar5;
  if ((uint)((int)piVar4 - iVar1 >> 2) < uVar5) {
    local_c = 0;
    FUN_00ea1220(this,piVar4,(void *)(uVar5 - ((int)piVar4 - iVar1 >> 2)),(int *)&local_c);
  }
  else {
    FUN_00e25bd0(this,(int *)(iVar1 + uVar5 * 4),piVar4);
  }
  local_c = 0;
  if (uVar5 != 0) {
    do {
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x14,"Audio",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = (int)&PTR_FUN_013ec458;
        piVar4[2] = 0;
        *piVar4 = (int)&PTR_FUN_014871bc;
        piVar4[1] = (int)&PTR_LAB_014871ac;
        piVar4[3] = 0;
        piVar4[4] = 0x3f800000;
      }
      iVar2 = *this;
      piVar3 = *(int **)(iVar2 + local_c * 4);
      iVar1 = local_c * 4;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)(iVar2 + iVar1) = piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_4);
  }
  iVar1 = local_8;
  FUN_00ea3f10(*(int *)(local_8 + 0xdc));
  FUN_00ea4610(iVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ea4e60 @ 0x00ea4e60 (SporeApp(V2).c:1691610) [ci_lift]
char FUN_00ea4e60_ghidra(void *this, int param_1, int param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = '\0';
  if (param_1 == 0xf62def) {
    uVar2 = FUN_00eb14c0((void *)((int)this + 0xc),*(int *)(param_2 + 0x18),*(int *)(param_2 + 8),
                         *(int *)(param_2 + 0x10));
    cVar1 = (char)uVar2;
    if (cVar1 != '\0') {
      FUN_00ea4cb0((int)this);
    }
  }
  else if ((param_1 == 0x510b72f) && (cVar1 = '\0', *(int *)((int)this + 0xd4) == param_2)) {
    FUN_00ea4610((int)this);
    return '\x01';
  }
  return cVar1;
}

// FUN_00ea4f00 @ 0x00ea4f00 (SporeApp(V2).c:1691646) [vcall_this]
undefined4 FUN_00ea4f00(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = *(int **)((int)this + 0xd8);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xd8) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  uVar1 = FUN_00ea4250(*(void **)((int)this + 0xdc),param_1,0);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = 0;
  *(int **)((int)this + 0xf8) = piVar2;
  *(void **)((int)this + 0xfc) = this;
  *(undefined4 **)((int)this + 0x100) = &DAT_01487304;
  *(undefined4 *)((int)this + 0x104) = 2;
  *(undefined4 *)((int)this + 0x108) = 0;
  if (piVar2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), this,*(undefined4 *)((int)&DAT_01487304 + uVar1));
      uVar1 = uVar1 + 4;
    } while (uVar1 < 8);
  }
  FUN_00ea4cb0((int)this);
  uVar1 = FUN_00810070(*(int *)((int)this + 0xd8));
  uVar3 = FUN_00ea4330(this,uVar1 & 0xff);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
