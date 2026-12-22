/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e2a550 @ 0x00e2a550 (SporeApp(V2).c:1614541) [vcall_this]
undefined4 FUN_00e2a550(void *this, uint param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  
  *(undefined4 *)((int)this + 0xa8) = 0;
  uVar1 = FUN_00828250((int)this);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00828100((int)this);
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar3 == 0) {
      this_00 = (void *)thunk_FUN_0080fee0();
      piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(this_00,param_1);
      iVar3 = (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), piVar2);
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e2a640 @ 0x00e2a640 (SporeApp(V2).c:1614580)
undefined4 * FUN_00e2a640(undefined4 *param_1)
{
  FUN_00801280(param_1);
  *param_1 = &PTR_thunk_FUN_00c6a960_0148168c;
  param_1[1] = &PTR_LAB_0148167c;
  param_1[0x1e] = &PTR_LAB_01481660;
  FUN_00827fc0(param_1,L"RolloverCivCityVehicle",0x40464100);
  FUN_00c87bc0(param_1,0x199a7de);
  return param_1;
}

// FUN_00e2a6c0 @ 0x00e2a6c0 (SporeApp(V2).c:1614594) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e2a6c0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[0x11] != '\0') {
    piVar1 = (int *)FUN_00828100((int)param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
                    // WARNING: Could not recover jumptable at 0x00e2a6e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x24))((void *)(param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e2a7b0 @ 0x00e2a7b0 (SporeApp(V2).c:1614651) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e2a7b0_ghidra(int param_1)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  void *this;
  int *piVar1;
  int *piVar2;
  int unaff_ESI;
  
  this = (void *)(param_1 + 0xc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f30,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f34,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f38,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  if ((unaff_ESI != 0) && (piVar1 = cSPUILayout_FindWindowByID(this,unaff_ESI,'\x01'), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(this,0x2cf2f44,'\x01');
    if (piVar2 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &stack0xffffffd0);
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID(this,0x2cf2f44,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &stack0xffffffd8);
  }
  return;
}

// FUN_00e2a920 @ 0x00e2a920 (SporeApp(V2).c:1614687) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e2a920_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float unaff_EDI;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x4b1f8ae,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)(param_1 + 0xa6));
  if (*(char *)(param_1 + 0xa6) != '\0') {
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x4b1f8bd,'\x01');
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  uStack_1c = *(undefined4 *)(iVar2 + 0xc);
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &stack0xffffffd8);
  piVar1 = (int *)FUN_00828100(param_1);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uStack_1c = *puVar3;
  fStack_18 = (float)puVar3[1];
  uStack_14 = puVar3[2];
  fStack_10 = unaff_EDI + 88.0 + 2.0 + fStack_18;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &uStack_1c);
  return;
}
#undef uStack_1c
#undef fStack_18
#undef uStack_14
#undef fStack_10

// FUN_00e2ab10 @ 0x00e2ab10 (SporeApp(V2).c:1614761) [vcall_this]
undefined4 FUN_00e2ab10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(uint *)((int)this + 0x9c) = (uint)param_1;
  sym_1_find_5c3d00((void *)((int)this + 0x78),(int *)&param_1,(uint *)((int)this + 0x9c));
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 0x7c)) {
    param_1[7] = 0;
    *(int *)((int)this + 0x98) = param_1[8];
    for (piVar1 = *(int **)((int)this + 0x80); piVar1 != (int *)((int)this + 0x7c);
        piVar1 = eastl_RBTreeIncrement(piVar1)) {
      if (piVar1 != piVar2) {
        *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + 1;
        piVar1[7] = *(int *)((int)this + 0x94);
        break;
      }
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x2cf324c,'\x01');
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), *(undefined4 *)((int)this + 0x98));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e2acc0 @ 0x00e2acc0 (SporeApp(V2).c:1614835) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e2acc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5c770db7,local_8);
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x1b53f12,&stack0xfffffff4);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      puVar4 = FUN_0041e990(unaff_ESI);
      *(undefined4 *)(param_1 + 0xa0) = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_8

// FUN_00e2ad50 @ 0x00e2ad50 (SporeApp(V2).c:1614872) [ci_lift]
void FUN_00e2ad50_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xa6) = param_1;
  FUN_00e2a920((int)this);
  return;
}

// FUN_00e2ade0 @ 0x00e2ade0 (SporeApp(V2).c:1614913) [ci_lift, frame, vcall_this]
void FUN_00e2ade0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int iVar2;
  int *piVar3;
  wchar_t *_Str;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  void *pvVar9;
  undefined *puVar10;
  float10 fVar11;
  float10 fVar12;
  double dVar13;
  int iVar14;
  undefined4 *puVar15;
  int **ppiVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar5 = param_2;
  if ((param_2[2] == 0x11) && (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x199a7de)) {
    FUN_00e2a7b0((int)this);
    param_2 = (int *)0x0;
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &param_2);
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    goto LAB_00e2b4cf;
  }
  if (piVar5[2] == 0xe) {
    if ((piVar5[3] == 2) && (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x46adf86)) {
      _Str = (wchar_t *)(**(code **)(*(int *)*piVar5 + 0x3c))((void *)(*piVar5));
      if (_Str != (wchar_t *)0x0) {
        dVar13 = wcstod(_Str,(wchar_t **)0x0);
        param_2 = (int *)ghidra_f2p((float)dVar13);
        piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x46adf86,'\x01');
        piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x10edf11);
        piVar3 = param_2;
        if (piVar4 != (int *)0x0) {
          param_2 = (int *)0x42c80000;
          if (ghidra_p2f((void *)(piVar3)) <= 0.0) {
            piVar3 = (int *)0x0;
          }
          piStack_10 = piVar3;
          if (100.0 <= ghidra_p2f((void *)(piVar3))) {
            piStack_10 = (int *)0x42c80000;
          }
          (**(code **)(*piVar4 + 4))((void *)(piVar4), piStack_10);
        }
      }
      goto LAB_00e2b4cf;
    }
    if (((piVar5[2] == 0xe) && (piVar5[3] == 2)) &&
       (iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar2 == 0x2cf2f74)) goto LAB_00e2b4cf;
  }
  if (((piVar5[2] == 0x287259f6) && (*(int *)((int)this + 0xa8) != 0)) &&
     (cVar1 = (**(code **)(*(int *)(*(int *)((int)this + 0xa8) + 0x120) + 0x58))((void *)(*(int *)((int)this + 0xa8) + 0x120)), cVar1 != '\0'))
  {
    piVar3 = (int *)FUN_00b3d300();
    piVar3 = FUN_00b25fb0(piVar3);
    iVar2 = piVar5[3];
    if (iVar2 < 0x62d6909) {
      if (iVar2 == 0x62d6908) {
        if (piVar3 != (int *)0x0) {
          iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          iVar2 = FUN_00bf2100(piVar3,iVar2);
          if (0 < iVar2) {
            piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
            fVar11 = FUN_00bf2170(piVar3,piVar4);
            fVar12 = FUN_00bef6d0((int)piVar3);
            if ((float10)(float)fVar11 <= fVar12) {
              iVar18 = 1;
              iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
              iVar2 = GetVehicleResourceTag(iVar2,iVar18);
              piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
              FUN_00b5b800();
              iVar2 = *piVar5;
              iVar18 = piVar5[1];
              iVar8 = piVar5[2];
              iVar14 = 1;
              iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
              piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
              if (piVar4 != (int *)0x0) {
                FUN_00ca80e0(piVar4,10);
              }
              FUN_00bef710(piVar3,(float)fVar11);
              piVar5 = param_2;
              if (piVar4 != (int *)0x0) {
                cVar1 = '\0';
                piVar5 = (int *)0x6d3814ed;
                pvVar9 = (void *)FUN_00cf74c0();
                FUN_00cfa990(pvVar9,piVar5,cVar1);
                piVar5 = piVar4;
                FUN_00cf74c0();
                FUN_00cf8ec0((int)piVar5);
                iVar2 = piVar4[0x2c8];
                iVar18 = 0x300602f6;
                if (iVar2 != 0) {
                  if (iVar2 == 1) {
                    iVar18 = 0x10d02b2a;
                  }
                  else if (iVar2 == 2) {
                    iVar18 = -0x74c0320c;
                  }
                }
                piVar5 = (int *)FUN_00b3d300();
                piVar5 = FUN_00b25fb0(piVar5);
                iVar2 = piVar5[0x10];
                uVar19 = 0;
                uVar17 = 0;
                uStack_1c = 0;
                uStack_18 = 0;
                uStack_14 = 0;
                puVar15 = &uStack_1c;
                puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
                piVar5 = (int *)FUN_00b3d300();
                piVar5 = FUN_00b25fb0(piVar5);
                iVar8 = FUN_00bef950((int)piVar5);
                FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,puVar15,iVar2,uVar17,uVar19);
                piVar5 = param_2;
              }
            }
          }
        }
      }
      else if (iVar2 == 0x62d5618) {
        uVar17 = FUN_00bd9b40(*(int *)((int)this + 0xa8));
        iVar2 = FUN_00cf74c0();
        iVar2 = GetThreadPriority_4c08ac(iVar2);
        uVar20 = 0x52da1f5;
        *(undefined4 *)(iVar2 + 0x110) = uVar17;
        iVar2 = FUN_00b3d300();
        pvVar9 = (void *)FUN_00f67d90(iVar2);
        FUN_00c77bf0(pvVar9,uVar20);
        pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
        if (pvVar9 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00421c80(pvVar9,0);
        }
        FUN_0061df40(&param_2,piVar3);
        piVar3 = param_2;
        param_2[0xc] = -0x4d966eb8;
        param_2[2] = -1;
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4), piVar3[0xc],piVar3,0,0);
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      else if ((iVar2 == 0x62d6902) && (piVar3 != (int *)0x0)) {
        iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
        iVar2 = FUN_00bf2100(piVar3,iVar2);
        if (0 < iVar2) {
          piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
          fVar11 = FUN_00bf2170(piVar3,piVar4);
          fVar12 = FUN_00bef6d0((int)piVar3);
          if ((float10)(float)fVar11 <= fVar12) {
            iVar18 = 0;
            iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
            iVar2 = GetVehicleResourceTag(iVar2,iVar18);
            piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
            FUN_00b5b800();
            iVar2 = *piVar5;
            iVar18 = piVar5[1];
            iVar8 = piVar5[2];
            iVar14 = 0;
            iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
            piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
            if (piVar4 != (int *)0x0) {
              FUN_00ca80e0(piVar4,10);
            }
            FUN_00bef710(piVar3,(float)fVar11);
            piVar5 = param_2;
            if (piVar4 != (int *)0x0) {
              FUN_00cf74c0();
              FUN_00cf84a0();
              piVar5 = piVar4;
              FUN_00cf74c0();
              FUN_00cf8ec0((int)piVar5);
              iVar2 = piVar4[0x2c8];
              iVar18 = 0x703af052;
              if (iVar2 != 0) {
                if (iVar2 == 1) {
                  iVar18 = -0x52f985a2;
                }
                else if (iVar2 == 2) {
                  iVar18 = -0x18babecc;
                }
              }
              piVar5 = (int *)FUN_00b3d300();
              piVar5 = FUN_00b25fb0(piVar5);
              uVar19 = 0;
              iVar2 = piVar5[0x10];
              uVar17 = 0;
              uStack_28 = 0;
              uStack_24 = 0;
              uStack_20 = 0;
              puVar15 = &uStack_28;
              puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
              piVar5 = (int *)FUN_00b3d300();
              piVar5 = FUN_00b25fb0(piVar5);
              iVar8 = FUN_00bef950((int)piVar5);
              FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,puVar15,iVar2,uVar17,uVar19);
              piVar5 = param_2;
            }
          }
        }
      }
    }
    else if ((iVar2 == 0x62d690f) && (piVar3 != (int *)0x0)) {
      iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
      iVar2 = FUN_00bf2100(piVar3,iVar2);
      if (0 < iVar2) {
        piVar4 = (int *)FUN_00bd81d0(*(int *)((int)this + 0xa8));
        fVar11 = FUN_00bf2170(piVar3,piVar4);
        fVar12 = FUN_00bef6d0((int)piVar3);
        if ((float10)(float)fVar11 <= fVar12) {
          iVar18 = 2;
          iVar2 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          iVar2 = GetVehicleResourceTag(iVar2,iVar18);
          piVar5 = (int *)FUN_00bf9770(piVar3,iVar2);
          FUN_00b5b800();
          iVar2 = *piVar5;
          iVar18 = piVar5[1];
          iVar8 = piVar5[2];
          iVar14 = 2;
          iVar6 = FUN_00bd81d0(*(int *)((int)this + 0xa8));
          piVar4 = FUN_00bddda0(*(void **)((int)this + 0xa8),iVar6,iVar14,iVar2,iVar18,iVar8);
          if (piVar4 != (int *)0x0) {
            FUN_00ca80e0(piVar4,10);
          }
          FUN_00bef710(piVar3,(float)fVar11);
          piVar5 = param_2;
          if (piVar4 != (int *)0x0) {
            cVar1 = '\0';
            piVar5 = (int *)0xced8b9d4;
            pvVar9 = (void *)FUN_00cf74c0();
            FUN_00cfa990(pvVar9,piVar5,cVar1);
            piVar5 = piVar4;
            FUN_00cf74c0();
            FUN_00cf8ec0((int)piVar5);
            iVar2 = piVar4[0x2c8];
            iVar18 = -0xae6a2ad;
            if (iVar2 != 0) {
              if (iVar2 == 1) {
                iVar18 = 0x1181713f;
              }
              else if (iVar2 == 2) {
                iVar18 = 0x1ca7441;
              }
            }
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            uVar19 = 0;
            iVar2 = piVar5[0x10];
            uVar17 = 0;
            piStack_10 = (int *)0x0;
            uStack_c = 0;
            uStack_8 = 0;
            ppiVar16 = &piStack_10;
            puVar7 = (uint *)(**(code **)(piVar4[0xd] + 0x98))((void *)(piVar4 + 0xd));
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            iVar8 = FUN_00bef950((int)piVar5);
            FUN_00e3c7c0(iVar18,(uint *)(iVar8 + 0x504),puVar7,ppiVar16,iVar2,uVar17,uVar19);
            puVar10 = (undefined *)FUN_00b5b800();
            piVar5 = param_2;
            if (puVar10 == &DAT_01654c04) {
              uVar20 = 0x5dd433e;
              iVar2 = FUN_00b3d300();
              pvVar9 = (void *)FUN_00f67d90(iVar2);
              FUN_00c77bf0(pvVar9,uVar20);
              piVar5 = param_2;
            }
          }
        }
      }
    }
  }
LAB_00e2b4cf: ;
  FUN_00828080(this,param_1,(uint)piVar5);
  return;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8

// FUN_00e2b4f0 @ 0x00e2b4f0 (SporeApp(V2).c:1615214) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e2b4f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x3058a88,'\x01');
  if (piVar2 != (int *)0x0) {
    puVar4 = &local_8;
    (**(code **)(*piVar2 + 0xcc))((void *)(piVar2));
    (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &local_8);
    while (puVar4 != unaff_ESI) {
      puVar5 = (undefined4 *)*puVar4;
      iVar1 = puVar4[-1];
      iVar3 = (**(code **)(iVar1 + 0x1c))();
      (**(code **)(iVar1 + 0x7c))(1,iStack_4 == iVar3);
      puVar4 = puVar5;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef iStack_4

// FUN_00e2b8e0 @ 0x00e2b8e0 (SporeApp(V2).c:1615380) [ci_lift]
undefined4 * FUN_00e2b8e0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_014816f8;
  param_1[1] = &PTR_LAB_014816e8;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  puVar1 = param_1 + 0x1f;
  *puVar1 = puVar1;
  param_1[0x20] = puVar1;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x28] = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 1;
  FUN_00e2acc0((int)param_1);
  FUN_00827fc0(param_1,L"RolloverCivCity",0x40464100);
  FUN_00c87bc0(param_1,0x199a7de);
  return param_1;
}

// FUN_00e2c1e0 @ 0x00e2c1e0 (SporeApp(V2).c:1615735) [ci_lift]
undefined4 FUN_00e2c1e0_ghidra(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00828250(param_1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_00e2b4f0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e2c4f0 @ 0x00e2c4f0 (SporeApp(V2).c:1615885)
void FUN_00e2c4f0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_01481754;
  param_1[1] = &PTR_LAB_01481744;
  FUN_00e2b680((undefined4 *)param_1[0x3a]);
  piVar1 = (int *)param_1[0x33];
  for (piVar3 = (int *)param_1[0x32]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x32];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  SP_cString_cString(param_1 + 0x2d);
  SP_cString_cString(param_1 + 0x28);
  SP_cString_cString(param_1 + 0x23);
  SP_cString_cString(param_1 + 0x1e);
  FUN_00828670(param_1);
  return;
}

// FUN_00e2c590 @ 0x00e2c590 (SporeApp(V2).c:1615913) [ci_lift, frame, regvars, vcall_this]
void FUN_00e2c590_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  float unaff_retaddr;
  wchar_t *pwVar4;
  uint uVar5;
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define aiStack_a0 GHIDRA_FARR(int, [2], 0xa0)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_90 GHIDRA_FVAR(ushort, 0x90)
#define uStack_8e GHIDRA_FVAR(undefined2, 0x8e)
#define awStack_8c GHIDRA_FARR(wchar_t, [70], 0x8c)
  
  iStack_b0 = 0xe2c5a6;
  piVar1 = (int *)FUN_00828100((int)param_1);
  iStack_b0 = 1;
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_2);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    pwVar4 = awStack_8c;
    uVar5 = 0x40;
    uVar3 = FUN_011e0846();
    FUN_00881ae0((int)uVar3,(int)(uVar3 >> 0x20),pwVar4,uVar5);
    iStack_b0 = 0;
    FUN_00579a90(&iStack_b0,awStack_8c);
    if (0.0 < unaff_retaddr) {
      piVar2 = FUN_006309e0(aiStack_a0,(short *)&DAT_01419de8,&iStack_b0);
      if (piVar2 != &iStack_b0) {
        FUN_00423650(&iStack_b0,(void *)*piVar2,(undefined2 *)piVar2[1]);
      }
      if ((2 < (int)(iStack_98 - aiStack_a0[0] & 0xfffffffeU)) && (aiStack_a0[0] != 0)) {
        FUN_00f47380(aiStack_a0[0]);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xff00ff00);
    }
    if (unaff_retaddr < 0.0) {
      piVar2 = FUN_006309e0(aiStack_a0,(short *)&DAT_013faf54,&iStack_b0);
      if (piVar2 != &iStack_b0) {
        FUN_00423650(&iStack_b0,(void *)*piVar2,(undefined2 *)piVar2[1]);
      }
      if ((2 < (int)(iStack_98 - aiStack_a0[0] & 0xfffffffeU)) && (aiStack_a0[0] != 0)) {
        FUN_00f47380(aiStack_a0[0]);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xffff0000);
    }
    uStack_90 = 0;
    uStack_8e = 0;
    FUN_0093dd80(aiStack_a0,0x13,9,&iStack_b0,0x10,1);
    FUN_00828c30(param_1,param_2,aiStack_a0,1,(int *)0x0);
    if ((uStack_90 & 4) != 0) {
      FUN_0093db80(aiStack_a0,'\0');
    }
    if ((2 < (int)(-iStack_b0 & 0xfffffffeU)) && (iStack_b0 != 0)) {
      FUN_00f47380(iStack_b0);
    }
  }
  return;
}
#undef iStack_b0
#undef aiStack_a0
#undef iStack_98
#undef uStack_90
#undef uStack_8e
#undef awStack_8c

// FUN_00e2c920 @ 0x00e2c920 (SporeApp(V2).c:1616056)
undefined4 * FUN_00e2c920(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_01481754;
  param_1[1] = &PTR_LAB_01481744;
  FUN_006b5060(param_1 + 0x1e);
  FUN_006b5060(param_1 + 0x23);
  FUN_006b5060(param_1 + 0x28);
  FUN_006b5060(param_1 + 0x2d);
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x39] = 0;
  puVar1 = param_1 + 0x38;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  *puVar1 = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x3e] = 0;
  FUN_00827fc0(param_1,L"CivCommRollover",0x40464100);
  FUN_00c87bc0(param_1,0x4d18738);
  return param_1;
}

// FUN_00e2c9f0 @ 0x00e2c9f0 (SporeApp(V2).c:1616100) [ci_lift, vcall_unknown_this]
void FUN_00e2c9f0_ghidra(int param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    uVar4 = 0x5b598f6;
    this = (void *)thunk_FUN_0080fee0();
    piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
    iVar1 = *piVar2;
    uVar3 = FUN_00828100(param_1);
    (**(code **)(iVar1 + 0xdc))(uVar3);
  }
  FUN_00e2b680(*(undefined4 **)(param_1 + 0xe8));
  iVar1 = param_1 + 0xe0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xe4) = iVar1;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  FUN_00e2c290((undefined4 *)(param_1 + 200),*(void **)(param_1 + 200),*(int **)(param_1 + 0xcc));
  FUN_00828be0(param_1);
  return;
}

// FUN_00e2cba0 @ 0x00e2cba0 (SporeApp(V2).c:1616194) [frame, reloc_const, vcall_this]
undefined1 FUN_00e2cba0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_5 = 0;
  uVar1 = FUN_00828250(param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = (int *)FUN_00828100(param_1);
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar3 == 0) {
      uVar1 = 0x5b598f6;
      this = (void *)thunk_FUN_0080fee0();
      piVar4 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar1);
      (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), piVar2);
    }
    local_5 = 1;
  }
  FUN_006b54b0((void *)(param_1 + 0x78),0xa14ee9b6,0x526e60d);
  FUN_006b54b0((void *)(param_1 + 0x8c),0xa14ee9b6,0x526e617);
  FUN_006b54b0((void *)(param_1 + 0xa0),0xa14ee9b6,0x5663bc8);
  FUN_006b54b0((void *)(param_1 + 0xb4),0xa14ee9b6,0x601a074);
  FUN_00e2ca70((int *)(param_1 + 200),3);
  iVar3 = 0;
  piVar2 = &DAT_01481650;
  do {
    FUN_006b54b0((void *)(*(int *)(param_1 + 200) + iVar3),0xa14ee9b6,*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while ((int)piVar2 < ((int)GIMG(0x148165c)));
  piVar2 = FUN_00d026d0();
  puVar5 = (uint *)*piVar2;
  if (puVar5 != (uint *)piVar2[1]) {
    do {
      uVar1 = *puVar5;
      uVar6 = 0xa14ee9b6;
      uStack_4 = uVar1;
      piVar4 = FUN_00e2cb00((void *)(param_1 + 0xdc),&uStack_4);
      FUN_006b54b0(piVar4,uVar6,uVar1);
      puVar5 = puVar5 + 1;
    } while (puVar5 != (uint *)piVar2[1]);
  }
  iVar3 = FUN_00e2a760(param_1);
  *(int *)(param_1 + 0xf8) = iVar3;
  return local_5;
}
#undef local_5
#undef uStack_4

// FUN_00e2d6a0 @ 0x00e2d6a0 (SporeApp(V2).c:1616810) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e2d6a0_ghidra(void *this, int *param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_00e2da1e();
  extern uint LAB_00e2db31();
  extern uint LAB_00e2dc32();
  extern uint LAB_00e2dd36();
  extern uint LAB_00e2df7b();
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  uint uVar10;
  short *psVar11;
  float *pfVar12;
  short *_Src;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *unaff_EBX;
  size_t sVar15;
  int iVar16;
  float10 fVar17;
  ulonglong uVar18;
#define uStack_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
  float **ppfVar19;
  float **ppfVar20;
  float fVar21;
  float **ppfVar22;
  float **ppfVar23;
  int *piVar24;
  wchar_t *pwVar25;
  int *piVar26;
#define pfStack_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_19c GHIDRA_FVAR(float *, 0x19c)
#define pfStack_198 GHIDRA_FVAR(float *, 0x198)
#define local_194 GHIDRA_FVAR(float *, 0x194)
#define pfStack_190 GHIDRA_FVAR(float *, 0x190)
#define pfStack_18c GHIDRA_FVAR(float *, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define aiStack_17c GHIDRA_FARR(int, [2], 0x17c)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define puStack_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define uStack_16c GHIDRA_FVAR(ushort, 0x16c)
#define uStack_16a GHIDRA_FVAR(undefined2, 0x16a)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define pfStack_150 GHIDRA_FVAR(float *, 0x150)
#define local_14c GHIDRA_FVAR(float *, 0x14c)
#define puStack_148 GHIDRA_FVAR(undefined2 *, 0x148)
#define pfStack_140 GHIDRA_FVAR(float *, 0x140)
#define puStack_13c GHIDRA_FVAR(undefined2 *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined2 *, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined *, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined *, 0x124)
#define piStack_11c GHIDRA_FVAR(int *, 0x11c)
#define piStack_118 GHIDRA_FVAR(int *, 0x118)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define auStack_b8 GHIDRA_FARR(undefined1, [28], 0xb8)
#define wStack_9c GHIDRA_FVAR(wchar_t, 0x9c)
#define awStack_9a GHIDRA_FARR(wchar_t, [75], 0x9a)
  
  puVar4 = (undefined *)FUN_00b5b800();
  local_124 = puVar4;
  if (puVar4 == &DAT_01654c04) {
    piVar5 = (int *)FUN_00b3d300();
    local_19c = (float *)FUN_00b25fb0(piVar5);
  }
  else {
    local_19c = (float *)0x0;
  }
  local_194 = (float *)0x0;
  pfVar9 = param_2;
  pvVar6 = (void *)FUN_00b3d2a0();
  iVar7 = FUN_00ba9370(pvVar6,(uint)pfVar9);
  if (iVar7 == 0) {
    pfVar9 = param_2;
    pvVar6 = (void *)FUN_00b3d300();
    local_194 = (float *)FUN_00b25f40(pvVar6,(int)pfVar9);
  }
  piVar5 = (int *)0x0;
  (**(code **)(*param_1 + 0xc0))((void *)(param_1));
  (**(code **)(*(int *)this + 0x1c))((void *)(this));
  local_194 = (float *)FUN_00828100((int)this);
  pfStack_198 = (float *)0x0;
  iVar7 = FUN_00b3d300();
  if (puVar4 == &DAT_01654c02) {
    piVar8 = (int *)FUN_00bfc5f0(iVar7);
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
  }
  else {
    pfVar9 = (float *)FUN_00b1f9d0();
  }
  local_19c = pfVar9;
  if (param_2 == pfVar9) {
    fStack_180 = 10.0;
  }
  else {
    piVar8 = (int *)0x0;
    pfVar12 = param_2;
    pvVar6 = (void *)FUN_00b3d2c0();
    fVar17 = FUN_00d05a20(pvVar6,pfVar12,(int *)pfVar9,piVar8);
    fStack_180 = (float)fVar17;
  }
  piVar8 = piStack_1a0;
  iVar7 = 0;
  if (puVar4 == &DAT_01654c04) {
    if ((piStack_1a0 != (int *)0x0) && (piStack_1a0 != unaff_EBX)) {
      piVar24 = piStack_1a0;
      piVar26 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d2c0();
      fVar17 = FUN_00d02050(pvVar6,piVar24,piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = 1;
      }
      piVar24 = piVar8;
      piVar26 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d007f0(ghidra_p2f((void *)(piVar24)),piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
      piVar24 = piVar8;
      piVar26 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d04320(piVar24,piVar26);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d00b40((int)piVar8,(int)piVar24);
      if (((float10)0.1 <= fVar17) || ((float)fVar17 <= -0.1)) {
        iVar7 = iVar7 + 1;
      }
    }
  }
  else if (((puVar4 == &DAT_01654c05) && (param_2 != local_19c)) && (fStack_180 < 0.0)) {
    iVar16 = FUN_00b3d300();
    iVar16 = FUN_00f67d90(iVar16);
    cVar3 = FUN_00c75650(iVar16);
    if (cVar3 != '\0') {
      iVar7 = 1;
    }
  }
  piVar8 = FUN_00d026d0();
  FUN_00b93c60(&piStack_11c,piVar8[1] - *piVar8 >> 2);
  sVar15 = piVar8[1] - *piVar8;
  pvVar6 = memcpy(piStack_11c,(void *)*piVar8,sVar15);
  piVar8 = (int *)((int)pvVar6 + ((int)sVar15 >> 2) * 4);
  piStack_118 = piVar8;
  FUN_00e2cce0(auStack_b8,ghidra_p2f((void *)(param_2)),ghidra_p2f((void *)(local_19c)));
  FUN_00d01a40(aiStack_17c,(int)auStack_b8);
  FUN_00d01a40(&uStack_1d8,(int)aiStack_17c);
  FUN_00e2d5f0(piStack_11c,piVar8);
  sym_1_DoNukeSubtree_12a3b0(puStack_170);
  uVar10 = *(int *)((int)this + 0xf8) - iVar7;
  if ((int)uVar10 < (int)piVar8 - (int)piStack_11c >> 2) {
    FUN_00b98ea0(&piStack_11c,uVar10);
  }
  iVar7 = 0;
  pfVar9 = (float *)0x0;
  do {
    if (((puStack_130 == &DAT_01654c04) && (piStack_1a0 != (int *)0x0)) &&
       (piStack_1a0 != unaff_EBX)) {
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d2c0();
      fVar17 = FUN_00d02050(pvVar6,piVar8,piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2da1e: ;
          iVar16 = FUN_00bf0f40((int)unaff_EBX);
          psVar11 = (short *)SP_cString_c_str(*(int *)((int)this + 200) + iVar16 * 0x14);
          puStack_e8 = (undefined4 *)0x0;
          uStack_e4 = 0;
          iStack_e0 = 0;
          FUN_00579a90(&puStack_e8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&puStack_e8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_e0 - (int)puStack_e8 & 0xfffffffeU)) &&
             (puStack_e8 != (undefined4 *)0x0)) {
            FUN_00f47380((int)puStack_e8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2da1e;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d007f0(ghidra_p2f((void *)(piVar8)),piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2db31: ;
          psVar11 = (short *)SP_cString_c_str((int)this + 0x78);
          iStack_d8 = 0;
          uStack_d4 = 0;
          iStack_d0 = 0;
          FUN_00579a90(&iStack_d8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&iStack_d8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_d0 - iStack_d8 & 0xfffffffeU)) && (iStack_d8 != 0)) {
            FUN_00f47380(iStack_d8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2db31;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d04320(piVar8,piVar24);
      if (iVar7 == 0) {
        if (0.1 <= (float)fVar17) {
LAB_00e2dc32: ;
          psVar11 = (short *)SP_cString_c_str((int)this + 0x8c);
          iStack_c8 = 0;
          uStack_c4 = 0;
          iStack_c0 = 0;
          FUN_00579a90(&iStack_c8,psVar11);
          uStack_16c = 0;
          uStack_16a = 0;
          FUN_0093dd80(aiStack_17c,0x13,9,&iStack_c8,0x10,1);
          FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
          if ((uStack_16c & 4) != 0) {
            FUN_0093db80(aiStack_17c,'\0');
          }
          if ((2 < (int)(iStack_c0 - iStack_c8 & 0xfffffffeU)) && (iStack_c8 != 0)) {
            FUN_00f47380(iStack_c8);
          }
          FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
          pfVar9 = (float *)((int)pfVar9 + 1);
          pfStack_198 = pfVar9;
        }
      }
      else if ((float)fVar17 <= -0.1) goto LAB_00e2dc32;
      piVar8 = piStack_1a0;
      piVar24 = unaff_EBX;
      FUN_00b3d2c0();
      fVar17 = FUN_00d00b40((int)piVar8,(int)piVar24);
      if (iVar7 != 0) {
        if ((float)fVar17 <= -0.1) goto LAB_00e2dd36;
        goto LAB_00e2ddf3;
      }
      if (0.1 <= (float)fVar17) {
LAB_00e2dd36: ;
        psVar11 = (short *)SP_cString_c_str((int)this + 0xa0);
        iStack_f8 = 0;
        uStack_f4 = 0;
        iStack_f0 = 0;
        FUN_00579a90(&iStack_f8,psVar11);
        uStack_16c = 0;
        uStack_16a = 0;
        FUN_0093dd80(aiStack_17c,0x13,9,&iStack_f8,0x10,1);
        FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
        if ((uStack_16c & 4) != 0) {
          FUN_0093db80(aiStack_17c,'\0');
        }
        if ((2 < (int)(iStack_f0 - iStack_f8 & 0xfffffffeU)) && (iStack_f8 != 0)) {
          FUN_00f47380(iStack_f8);
        }
        FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
        pfVar9 = (float *)((int)pfVar9 + 1);
        pfStack_198 = pfVar9;
        goto LAB_00e2ddf3;
      }
LAB_00e2df0c: ;
      if ((param_2 != local_19c) && (piStack_15c = piStack_11c, piStack_11c != piStack_118)) {
        do {
          pfStack_1a4 = (float *)*piStack_15c;
          pfVar12 = (float *)FUN_00be0790(auStack_b8,(int *)&pfStack_1a4);
          if (iVar7 == 0) {
            if (0.1 <= *pfVar12) {
LAB_00e2df7b: ;
              piVar8 = FUN_00e2cb00((void *)((int)this + 0xdc),(uint *)&pfStack_1a4);
              _Src = (short *)SP_cString_c_str((int)piVar8);
              pfStack_150 = (float *)0x0;
              local_14c = (float *)0x0;
              puStack_148 = (undefined2 *)0x0;
              sVar1 = *_Src;
              psVar11 = _Src;
              while (sVar1 != 0) {
                psVar11 = psVar11 + 1;
                sVar1 = *psVar11;
              }
              iVar16 = ((int)psVar11 - (int)_Src >> 1) * 2 >> 1;
              uVar10 = iVar16 + 1;
              if (uVar10 < 2) {
                pfStack_150 = (float *)&_Src_01667bac;
                puStack_148 = &DAT_01667bae;
              }
              else {
                pfStack_1a4 = (float *)(uVar10 * 2);
                uStack_1d8 = 0xe2dfec;
                pfStack_150 = (float *)DoAllocateBuckets_e68c90((uint)pfStack_1a4,"Simulator",0);
                puStack_148 = (undefined2 *)((int)pfStack_1a4 + (int)pfStack_150);
              }
              sVar15 = iVar16 * 2;
              pfStack_1a4 = pfStack_150;
              local_14c = pfStack_150;
              memcpy(pfStack_150,_Src,sVar15);
              local_14c = (float *)(sVar15 + (int)pfStack_1a4);
              *(undefined2 *)local_14c = 0;
              uStack_16c = 0;
              uStack_16a = 0;
              FUN_0093dd80(aiStack_17c,0x13,9,&pfStack_150,0x10,1);
              FUN_00828c30(this,(uint)(pfStack_198 + 0x13461ac),aiStack_17c,1,(int *)0x0);
              if ((uStack_16c & 4) != 0) {
                FUN_0093db80(aiStack_17c,'\0');
              }
              if ((2 < (int)((int)puStack_148 - (int)pfStack_150 & 0xfffffffeU)) &&
                 (pfStack_150 != (float *)0x0)) {
                FUN_00f47380((int)pfStack_150);
              }
              pfVar9 = pfStack_198;
              FUN_00e2c590(this,(uint)(pfStack_198 + 0x13461c0));
              pfVar9 = (float *)((int)pfVar9 + 1);
              pfStack_198 = pfVar9;
            }
          }
          else if (*pfVar12 <= -0.1) goto LAB_00e2df7b;
          piStack_15c = piStack_15c + 1;
        } while (piStack_15c != piStack_118);
      }
    }
    else {
LAB_00e2ddf3: ;
      if ((iVar7 != 0) || (puStack_130 != &DAT_01654c05)) goto LAB_00e2df0c;
      if (param_2 != local_19c) {
        if (fStack_180 < 0.0) {
          iVar16 = FUN_00b3d300();
          iVar16 = FUN_00f67d90(iVar16);
          cVar3 = FUN_00c75650(iVar16);
          if (cVar3 != '\0') {
            psVar11 = (short *)SP_cString_c_str((int)this + 0xb4);
            fStack_12c = 0.0;
            uStack_128 = 0;
            local_124 = (undefined *)0x0;
            FUN_00579a90(&fStack_12c,psVar11);
            uStack_16c = 0;
            uStack_16a = 0;
            FUN_0093dd80(aiStack_17c,0x13,9,&fStack_12c,0x10,1);
            FUN_00828c30(this,(uint)(pfVar9 + 0x13461ac),aiStack_17c,1,(int *)0x0);
            if ((uStack_16c & 4) != 0) {
              FUN_0093db80(aiStack_17c,'\0');
            }
            if ((2 < (int)((int)local_124 - (int)fStack_12c & 0xfffffffeU)) && (fStack_12c != 0.0))
            {
              FUN_00f47380((int)fStack_12c);
            }
            FUN_00e2c590(this,(uint)(pfVar9 + 0x13461c0));
            pfVar9 = (float *)((int)pfVar9 + 1);
            pfStack_198 = pfVar9;
          }
        }
        goto LAB_00e2df0c;
      }
    }
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      pwVar25 = &wStack_9c;
      uVar10 = 0x40;
      uVar18 = FUN_011e0846();
      FUN_00881ae0((int)uVar18,(int)(uVar18 >> 0x20),pwVar25,uVar10);
      pfStack_140 = (float *)0x0;
      puStack_13c = (undefined2 *)0x0;
      puStack_138 = (undefined2 *)0x0;
      pwVar25 = &wStack_9c;
      while (wStack_9c != L'\0') {
        pwVar25 = pwVar25 + 1;
        wStack_9c = *pwVar25;
      }
      iVar7 = (int)awStack_9a + (((int)pwVar25 - (int)&wStack_9c >> 1) * 2 - (int)&wStack_9c) + -2
              >> 1;
      uVar10 = iVar7 + 1;
      if (uVar10 < 2) {
        pfStack_140 = (float *)&_Src_01667bac;
        puStack_138 = &DAT_01667bae;
      }
      else {
        pfStack_1a4 = (float *)(uVar10 * 2);
        uStack_1d8 = 0xe2e17c;
        pfStack_140 = (float *)DoAllocateBuckets_e68c90((uint)pfStack_1a4,"Simulator",0);
        puStack_138 = (undefined2 *)((int)pfStack_1a4 + (int)pfStack_140);
      }
      sVar15 = iVar7 * 2;
      pfStack_1a4 = pfStack_140;
      memcpy(pfStack_140,&wStack_9c,sVar15);
      puStack_13c = (undefined2 *)(sVar15 + (int)pfStack_1a4);
      *puStack_13c = 0;
      uStack_16c = 0;
      uStack_16a = 0;
      FUN_0093dd80(aiStack_17c,0x13,9,&pfStack_140,0x10,1);
      FUN_00828c30(this,0x4d3f26b,aiStack_17c,1,(int *)0x0);
      if ((uStack_16c & 4) != 0) {
        FUN_0093db80(aiStack_17c,'\0');
      }
      piVar8 = (int *)(**(code **)((int)*local_194 + 0xf0))();
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
      if (param_2 == pfStack_1a4) {
        uVar13 = 4;
      }
      else {
        uVar13 = 1;
        pfVar9 = pfStack_1a4;
        pvVar6 = (void *)FUN_00b3d2c0();
        uVar13 = FUN_00d00a70(pvVar6,param_2,pfVar9,uVar13);
      }
      ppfVar23 = &local_194;
      ppfVar22 = &pfStack_18c;
      ppfVar20 = &pfStack_190;
      ppfVar19 = &pfStack_198;
      pfStack_198 = (float *)0x0;
      pfStack_190 = (float *)0x0;
      pfStack_18c = (float *)0x0;
      local_194 = (float *)0x0;
      pfStack_1a4 = (float *)0x0;
      uStack_1d8 = 0xe2e2be;
      pvVar6 = (void *)FUN_00b3d2c0();
      uStack_1d8 = 0xe2e2c5;
      FUN_00d00750(pvVar6,ppfVar19,ppfVar20,ppfVar22,ppfVar23);
      pfStack_198 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_198)) + 10.0));
      pfStack_190 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_190)) + 10.0));
      pfStack_18c = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_18c)) + 10.0));
      local_194 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_194)) + 10.0));
      switch(uVar13) {
      case 0: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = (float *)0x0;
        break;
      case 1: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_198;
        break;
      case 2: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_190;
        break;
      case 3: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = pfStack_18c;
        break;
      case 4: ;
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
        pfStack_1a4 = local_194;
      }
      uVar10 = 0;
      do {
        piVar8 = (int *)(**(code **)((int)*local_19c + 0xf0))();
        piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 5);
      piVar24 = (int *)&DAT_00000001;
      piVar8 = (int *)(**(code **)((int)*local_19c + 0xf0))();
      fVar21 = 1.4013e-45;
      uStack_1d8 = 0xe2e4a5;
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      uStack_1d8 = 0x105a93d;
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0);
      pfVar9 = (float *)ghidra_f2p(((((ghidra_p2f((void *)(piStack_1a0)) + 10.0) - ghidra_p2f((void *)(&local_14c))) / fVar21 +
                         ghidra_p2f((void *)(piVar24))) * 0.2));
      local_14c = (float *)0x0;
      if (0.0 <= ghidra_p2f((void *)(pfVar9))) {
        local_14c = pfVar9;
      }
      if (1.0 <= ghidra_p2f((void *)(local_14c))) {
        local_14c = (float *)0x3f800000;
      }
      piVar8 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x66b72e6,1);
      (**(code **)(*piVar8 + 100))((void *)(piVar8), fStack_154 * 126.0 + 8.0,0x41c80000);
      (**(code **)(*(int *)this + 0x20))((void *)(this));
      puVar14 = (undefined4 *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      puStack_138 = (undefined2 *)*puVar14;
      fStack_134 = (float)puVar14[1];
      puStack_130 = (undefined *)puVar14[2];
      fStack_12c = (float)((int)piVar24 * 0x15 + 0x3b) + fStack_134;
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &puStack_138);
      if (param_3 == 0) {
        FUN_00808b20(param_1,piVar5,'\0');
      }
      else {
        if (param_3 == 1) {
          iVar7 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
          fStack_188 = (*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)) + fStack_188;
          pfVar9 = pfStack_18c;
          piVar5 = piVar24;
        }
        else {
          pfVar9 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
          pfVar9 = (float *)ghidra_f2p(((pfVar9[2] - *pfVar9) + ghidra_p2f((void *)(pfStack_18c))));
          piVar5 = piVar24;
        }
        (**(code **)(*piVar5 + 100))((void *)(piVar5), pfVar9,fStack_188);
      }
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      puVar14 = puStack_e8;
      if ((2 < (int)(iStack_174 - aiStack_17c[0] & 0xfffffffeU)) && (aiStack_17c[0] != 0)) {
        FUN_00f47380(aiStack_17c[0]);
        puVar14 = puStack_e8;
      }
      while (puVar14 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
        puVar2 = (undefined4 *)puVar14[1];
        FUN_00f47380((int)puVar14);
        puVar14 = puVar2;
      }
      if ((iStack_158 != 0) && (*(int *)(iStack_158 + -4) != 0)) {
        FUN_00f47380(iStack_158);
      }
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_1d8
#undef pfStack_1a4
#undef piStack_1a0
#undef local_19c
#undef pfStack_198
#undef local_194
#undef pfStack_190
#undef pfStack_18c
#undef fStack_188
#undef fStack_180
#undef aiStack_17c
#undef iStack_174
#undef puStack_170
#undef uStack_16c
#undef uStack_16a
#undef piStack_15c
#undef iStack_158
#undef fStack_154
#undef pfStack_150
#undef local_14c
#undef puStack_148
#undef pfStack_140
#undef puStack_13c
#undef puStack_138
#undef fStack_134
#undef puStack_130
#undef fStack_12c
#undef uStack_128
#undef local_124
#undef piStack_11c
#undef piStack_118
#undef iStack_f8
#undef uStack_f4
#undef iStack_f0
#undef puStack_e8
#undef uStack_e4
#undef iStack_e0
#undef iStack_d8
#undef uStack_d4
#undef iStack_d0
#undef iStack_c8
#undef uStack_c4
#undef iStack_c0
#undef auStack_b8
#undef wStack_9c
#undef awStack_9a
