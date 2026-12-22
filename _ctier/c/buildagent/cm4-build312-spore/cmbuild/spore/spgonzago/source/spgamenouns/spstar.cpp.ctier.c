/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bf4370 @ 0x00bf4370 (SporeApp(V2).c:1280499) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00bf4370_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bf43eb();
  extern uint LAB_00bf45bd();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)((int)this + 0x274) == 0) {
    if (*(char *)((int)this + 0x89) == '\0') {
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
      if (pvVar9 == (void *)0x0) goto LAB_00bf43eb;
      iVar5 = FUN_00bd81d0((int)piVar8);
      iVar5 = FUN_00bef640(iVar5);
      piVar3 = FUN_00eab410(pvVar9,iVar5);
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Simulator",0);
      if (puVar2 == (undefined4 *)0x0) {
LAB_00bf43eb: ;
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00eb0ea0(puVar2);
      }
    }
    FUN_00b5f950((undefined4 *)((int)this + 0x274),piVar3);
  }
  if (*(int *)((int)this + 0x9c) == *(int *)((int)this + 0xa0)) {
    iVar5 = **(int **)((int)this + 0x274);
    uVar4 = (**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
    (**(code **)(iVar5 + 0x24))(uVar4);
  }
  param_1 = piVar8;
  (**(code **)*piVar8)((void *)(piVar8));
  piVar1 = *(int **)((int)this + 0xa0);
  piVar3 = (int *)((int)this + 0x9c);
  if (piVar1 < *(int **)((int)this + 0xa4)) {
    *(int **)((int)this + 0xa0) = piVar1 + 1;
    piVar10 = piVar8;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar8;
      (**(code **)*piVar8)((void *)(piVar8));
    }
  }
  else {
    FUN_00aea5d0(piVar3,piVar1,(int *)&param_1);
    piVar10 = param_1;
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  FUN_00be1150(piVar8,this);
  FUN_00bf0f90(this);
  if ((*(int **)((int)this + 0x274) != (int *)0x0) &&
     (iVar5 = (**(code **)(**(int **)((int)this + 0x274) + 0xc))((void *)(*(int *)((int)this + 0x274)), 0x4223298), iVar5 != 0)) {
    FUN_00eaceb0();
  }
  uVar11 = *(int *)((int)this + 0xa0) - *piVar3 >> 2;
  uVar6 = FUN_00befd30();
  if (uVar11 < uVar6) {
    if (3 < uVar11) {
      iVar5 = 3;
      goto LAB_00bf44cf;
    }
    if (uVar11 != 0) {
      iVar5 = 2;
      goto LAB_00bf44cf;
    }
  }
  else {
    iVar5 = 4;
LAB_00bf44cf: ;
    FUN_00bef770(this,iVar5);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    piVar8 = (int *)FUN_00bd9b40((int)piVar8);
    if (piVar8 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x1186577);
    }
    FUN_00cf74c0();
    FUN_00cf7510(iVar5);
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    if (((this != piVar8) && (*(char *)((int)this + 0x8b) == '\0')) &&
       ((*(int *)((int)this + 0xa0) - *piVar3 & 0xfffffffcU) == 8)) {
      *(undefined1 *)((int)this + 0x8b) = 1;
      iVar5 = FUN_00cf74c0();
      iVar5 = GetThreadStackSize(iVar5);
      FUN_00e06630(*(void **)(iVar5 + 100),this);
      uVar6 = 0x52da1f9;
      iVar5 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar5);
      FUN_00c77bf0(pvVar9,uVar6);
      piVar8 = (int *)FUN_00b3d300();
      piVar8 = FUN_00b25fb0(piVar8);
      if (piVar8[0x27] != piVar8[0x28]) {
        FUN_00cf74c0();
        FUN_00cf7920();
      }
    }
  }
  *(undefined1 *)((int)this + 0x92) = 1;
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 != &DAT_01654c04) {
    iVar5 = FUN_010212a0();
    iVar5 = FUN_00b8dab0(iVar5);
    if (iVar5 != 4) goto LAB_00bf45bd;
  }
  FUN_00bf23d0((int)this);
LAB_00bf45bd: ;
  if (*(int *)((int)this + 0x4d0) < *(int *)((int)this + 0xa0) - *piVar3 >> 2) {
    *(int *)((int)this + 0x4d0) = *(int *)((int)this + 0xa0) - *piVar3 >> 2;
  }
  return;
}

// FUN_00c8b550 @ 0x00c8b550 (SporeApp(V2).c:1377055) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b550_ghidra(int param_1)
{
  return (undefined4)png_get_error_ptr_240dc0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b5a0 @ 0x00c8b5a0 (SporeApp(V2).c:1377091) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b5a0_ghidra(int param_1)
{
  return (undefined4)FUN_00bb9ae0(*(int *)(param_1 + 0x48));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b700 @ 0x00c8b700 (SporeApp(V2).c:1377185) [vcall_this]
void FUN_00c8b700(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1[0x10] == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Simulator/cSolarSystem",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00c84b50(puVar2);
    }
    piVar1 = (int *)param_1[0x10];
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      param_1[0x10] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_00c86760((void *)param_1[0x10],param_1);
  }
  return;
}

// FUN_00c8b770 @ 0x00c8b770 (SporeApp(V2).c:1377217)
int FUN_00c8b770(int *param_1)
{
  if (param_1[0x10] == 0) {
    FUN_00c8b700(param_1);
  }
  return param_1[0x10];
}

// FUN_00c8b7e0 @ 0x00c8b7e0 (SporeApp(V2).c:1377265)
undefined4 FUN_00c8b7e0(int param_1)
{
  int iVar1;
  
  iVar1 = png_get_error_ptr_240dc0(*(int *)(param_1 + 0x48));
  if (iVar1 != 0) {
    return CONCAT31((int3)(iVar1 - 7U >> 8),iVar1 - 7U < 6);
  }
  return 0;
}

// FUN_00c8bb00 @ 0x00c8bb00 (SporeApp(V2).c:1377453) [ci_lift, regvars]
uint FUN_00c8bb00_ghidra(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_EAX;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int local_1c;
  int local_18;
  
  piVar2 = FUN_00bba790(param_1);
  iVar7 = piVar2[1] - *piVar2 >> 2;
  local_18 = 0;
  if (iVar7 < 1) {
    return (uint)piVar2 & 0xffffff00;
  }
  do {
    this = *(void **)(*piVar2 + local_18 * 4);
    uVar3 = *(uint *)((int)this + 0x28);
    if (((uVar3 != 1) && (uVar3 != 0)) && (uVar3 = FUN_00b8d970((int)this), (char)uVar3 == '\0')) {
      uVar4 = *(int *)((int)this + 0x160) - *(int *)((int)this + 0x15c) >> 2;
      local_1c = 0;
      uVar3 = uVar4;
      if (0 < (int)uVar4) {
        do {
          uVar5 = FUN_00b8dec0(this,local_1c);
          iVar9 = 0;
          iVar8 = *(int *)(uVar5 + 0x40) - *(int *)(uVar5 + 0x3c) >> 2;
          uVar3 = uVar5;
          if (0 < iVar8) {
            do {
              iVar1 = *(int *)(*(int *)(uVar5 + 0x3c) + iVar9 * 4);
              uVar6 = FUN_00a1ad10(iVar1);
              uVar3 = FUN_01021090();
              if ((uVar6 == uVar3) &&
                 (fVar10 = FUN_00b7e0a0(iVar1), uVar3 = extraout_EAX, (float10)0 < fVar10)) {
                return CONCAT31((int3)(extraout_EAX >> 8),1);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
          local_1c = local_1c + 1;
        } while (local_1c < (int)uVar4);
      }
    }
    local_18 = local_18 + 1;
    if (iVar7 <= local_18) {
      return uVar3 & 0xffffff00;
    }
  } while( true );
}

// FUN_00c8bc10 @ 0x00c8bc10 (SporeApp(V2).c:1377515) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c8bc10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *unaff_EBX;
  int iVar9;
  undefined4 *unaff_ESI;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int **ppiVar17;
  float fVar18;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_00bb9c30((int)param_1);
  if ((((char)uVar2 == '\0') && (iVar3 = FUN_00bb9ae0((int)param_1), iVar3 != 0)) && (iVar3 != 5)) {
    piVar4 = FUN_00bba790((int)param_1);
    iVar10 = 0;
    iVar9 = piVar4[1] - *piVar4 >> 2;
    if (0 < iVar9) {
      while ((iVar5 = FUN_00b8dab0(*(int *)(*piVar4 + iVar10 * 4)), iVar5 != iVar3 ||
             (*(int *)(*(int *)(*piVar4 + iVar10 * 4) + 0x28) < 3))) {
        iVar10 = iVar10 + 1;
        if (iVar9 <= iVar10) {
          return;
        }
      }
      piVar4 = *(int **)(*piVar4 + iVar10 * 4);
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_00b3d380();
        uVar14 = FUN_00b316c0(iVar3);
        uVar14 = __aulldiv((uint)uVar14,(uint)((ulonglong)uVar14 >> 0x20),60000,0);
        iVar3 = (int)uVar14;
        if (*(int *)((int)param_1 + 0xc) == 0) {
          *(int *)((int)param_1 + 0xc) = iVar3;
        }
        local_4 = iVar3 - *(int *)((int)param_1 + 0xc);
        if (0 < local_4) {
          *(int *)((int)param_1 + 0xc) = iVar3;
          local_10[0] = (int *)0x0;
          piVar6 = (int *)PropertyManager();
          piVar8 = local_10[0];
          if (local_10[0] != (int *)0x0) {
            local_10[0] = (int *)0x0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          ppiVar17 = local_10;
          uVar16 = 0x2ae0c7e;
          uVar15 = 0x249e8357;
          (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fVar18 = 240.0;
          if (((unaff_EBX != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EBX + 0x24))
                                 ((void *)(unaff_EBX), 0x5ff5b59,&stack0xffffffec,uVar15,uVar16,ppiVar17), cVar1 != '\0')
              ) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
            pfVar7 = (float *)FUN_0041ea70(unaff_ESI);
            fVar18 = *pfVar7;
            if (fVar18 <= 0.0) {
              fVar18 = 240.0;
            }
          }
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar13 = (float10)1.4426950408889634 *
                   ((float10)(int)local_10[0] / (float10)fVar18) * (float10)-0.30103;
          fVar12 = ROUND(fVar13);
          fVar13 = (float10)f2xm1(fVar13 - fVar12);
          fVar12 = (float10)fscale((float10)1 + fVar13,fVar12);
          if (fVar11 < (float10)1 - fVar12) {
            FUN_00b8de60((int)piVar4);
            FUN_00b8df20((int)piVar4);
            iVar3 = FUN_00b8dab0((int)piVar4);
            if (iVar3 == 1) {
              FUN_00c706d0(piVar4,2);
              piVar8 = (int *)FUN_00b8e090((int)piVar4);
              if (*piVar8 == 0) {
                uVar15 = 0x876201aa;
                FUN_00b3d450();
                iVar3 = FUN_00ac10a0(uVar15);
                if (iVar3 != 0) {
                  FUN_00bb9b90(param_1,(undefined4 *)(iVar3 + 0x504));
                }
              }
              FUN_00b96f40(piVar4,2);
            }
            else if (iVar3 == 2) {
              fVar11 = FUN_009360d0((int *)&DAT_01601760);
              if (fVar11 <= (float10)0.5) {
                FUN_00c706d0(piVar4,1);
              }
              else {
                FUN_00c706d0(piVar4,4);
                FUN_00b96f40(piVar4,4);
              }
            }
            else if (iVar3 == 4) {
              FUN_00c706d0(piVar4,2);
              FUN_00b96f40(piVar4,2);
            }
          }
          if (unaff_EBX != (int *)0x0) {
            (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
          }
        }
      }
    }
  }
  return;
}
#undef local_10
#undef local_4

// FUN_00c8be70 @ 0x00c8be70 (SporeApp(V2).c:1377638) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8be70_ghidra(undefined4 *param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  
  uVar2 = param_1[0x12];
  *param_1 = &PTR_FUN_01473988;
  param_1[1] = &PTR_LAB_01473974;
  this = (void *)FUN_00b3d2a0();
  FUN_00ba92e0(this,uVar2);
  if ((void *)param_1[0x10] != (void *)0x0) {
    FUN_00c86e50((void *)param_1[0x10]);
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c8bff0 @ 0x00c8bff0 (SporeApp(V2).c:1377742) [frame]
void FUN_00c8bff0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar1 = png_get_error_ptr_240dc0(param_1);
  switch(uVar1) {
  case 1: ;
    SP_cString_cString_df0910(local_14,0x2db6dad3,0x591bd91);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    FUN_005c3d90((void *)(param_1 + 0x60),psVar4);
    SP_cString_cString(local_14);
    return;
  case 2: ;
    piVar3 = local_24;
    iVar5 = -0x214d26bd;
    pvVar2 = (void *)FUN_004010a0();
    piVar3 = FUN_005ecf80(pvVar2,piVar3,iVar5);
    local_34[0] = local_24[0];
    local_2c = local_1c;
    if (piVar3 != (int *)(param_1 + 0x60)) {
      FUN_00423650((int *)(param_1 + 0x60),(void *)*piVar3,(undefined2 *)piVar3[1]);
      local_34[0] = local_24[0];
      local_2c = local_1c;
    }
    break;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
    piVar3 = local_34;
    iVar5 = 0x7cab064c;
    pvVar2 = (void *)FUN_004010a0();
    piVar3 = FUN_005ecf80(pvVar2,piVar3,iVar5);
    if (piVar3 != (int *)(param_1 + 0x60)) {
      FUN_00423650((int *)(param_1 + 0x60),(void *)*piVar3,(undefined2 *)piVar3[1]);
    }
    break;
  default: ;
    goto switchD_00c8c010_default;
  }
  if ((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) {
    FUN_00f47380(local_34[0]);
    return;
  }
switchD_00c8c010_default: ;
  return;
}
#undef local_34
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14

// FUN_00c8c0f0 @ 0x00c8c0f0 (SporeApp(V2).c:1377808) [frame, vcall_this]
void FUN_00c8c0f0(void *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  iVar2 = FUN_00bd9bb0((int)param_1);
  iVar3 = FUN_00bd9b70((int)param_1);
  iVar3 = iVar3 + iVar2 + -1;
  if (0 < iVar3) {
    local_1c = (int *)ghidra_f2p((float)iVar3);
    iVar2 = iVar3 - (int)(ghidra_p2f((void *)(local_1c)) * param_2);
    if (iVar3 - iVar2 < param_3) {
      iVar2 = iVar3 - param_3;
    }
    iVar4 = FUN_00bd9b70((int)param_1);
    local_18 = (int *)ghidra_f2p(((float)(iVar4 * (iVar3 - iVar2)) / ghidra_p2f((void *)(local_1c))));
    fVar1 = ROUND(ghidra_p2f((void *)(local_18)));
    iVar4 = FUN_00bd9b70((int)param_1);
    iVar4 = iVar4 - (int)fVar1;
    iVar5 = FUN_00bd9bb0((int)param_1);
    local_18 = (int *)ghidra_f2p(((float)((iVar5 + -1) * (iVar3 - iVar2)) / ghidra_p2f((void *)(local_1c))));
    fVar1 = ROUND(ghidra_p2f((void *)(local_18)));
    iVar2 = FUN_00bd9bb0((int)param_1);
    iVar2 = (iVar2 - (int)fVar1) + -1;
    piVar6 = (int *)FUN_00bd9b40((int)param_1);
    if (piVar6 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      local_18 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xe9cb8ba);
    }
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      FUN_00be2070(param_1,(int *)0x0,0);
    }
    piVar7 = (int *)FUN_00c8e810((int)param_1);
    FUN_00b93c60(apiStack_14,piVar7[1] - *piVar7 >> 2);
    piVar6 = apiStack_14[0];
    FUN_00829110((int *)&local_1c,(int *)*piVar7,(int *)piVar7[1],(int)apiStack_14[0]);
    iVar3 = (int)local_1c - (int)piVar6 >> 2;
    while ((iVar3 = iVar3 + -1, -1 < iVar3 && (0 < iVar2))) {
      piVar7 = (int *)piVar6[iVar3];
      piVar6 = apiStack_14[0];
      if ((piVar7 != local_18) &&
         (iVar4 = FUN_008e7f80((int)(piVar7 + 0x48)), piVar6 = apiStack_14[0], iVar4 == 0)) {
        FUN_00be33e0(param_1,piVar7);
        iVar2 = iVar2 + -1;
        piVar6 = apiStack_14[0];
      }
    }
    piVar7 = piVar6;
    if (piVar6 < local_1c) {
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
        piVar7 = piVar7 + 1;
      } while (piVar7 < local_1c);
    }
    if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
      FUN_00f47380((int)piVar6);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef apiStack_14

// FUN_0102b690 @ 0x0102b690 (SporeApp(V2).c:1935221) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_0102b690_ghidra(float *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  bVar6 = false;
  pfVar1 = (float *)FUN_01021090();
  if ((param_1 != pfVar1) && (param_2 == pfVar1)) {
    fVar9 = 1.0;
    uVar8 = 0x57b9100;
    pfVar1 = param_1;
    pfVar7 = param_2;
    pvVar2 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar2,pfVar1,pfVar7,uVar8,fVar9);
    iVar3 = FUN_00b3d300();
    pvVar2 = (void *)FUN_00f67d90(iVar3);
    FUN_00c76790(pvVar2,(uint)param_2,(uint)param_1);
    uVar4 = FUN_00c784c0(pvVar2,ghidra_p2f((void *)(param_1)));
    bVar6 = (char)uVar4 != '\0';
    if (bVar6) {
      FUN_00c75520((uint)param_1);
    }
    iVar10 = 1;
    uVar4 = 0x1b;
    iVar3 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00bfc5f0(iVar3);
    FUN_00fe5430(pvVar2,uVar4,iVar10);
    local_10 = 0xf46092da;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_3;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xf46092da,&local_40,0);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return bVar6;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_013547b0 @ 0x013547b0 (SporeApp(V2).c:2462676) [code_label, frame]
void FUN_013547b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00fd9e80();
  extern uint LAB_01006600();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mPrimaryType";
  local_3c[1] = (char *)0x41f80ad;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a828;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSecondaryType";
  local_3c[1] = (char *)0x41f80b0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a864;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mActivatedPlanets";
  local_3c[1] = (char *)0x3755020;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a8a0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mKey";
  local_3c[1] = (char *)0x355fa98;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a8dc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSolarSystem";
  local_3c[1] = (char *)0x39d4a3f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c8bfa0;
  local_14 = &LAB_01006600;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00fd9e80;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a918;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerCanCapture";
  local_3c[1] = (char *)0x56cfe97;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x44;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a954;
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
