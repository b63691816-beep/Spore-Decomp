/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinControls_BiStateEffect_GetEventMask @ 0x009634c0 (SporeApp(V2).c:869353) [vcall_this]
uint EA_UTFWinControls_BiStateEffect_GetEventMask(int *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x80))((void *)(param_1));
  uVar2 = param_1[0x15] | 0x10459;
  if ((uVar1 & 1) != 0) {
    uVar2 = param_1[0x15] | 0x10659;
  }
  return uVar2;
}

// FUN_00963780 @ 0x00963780 (SporeApp(V2).c:869477) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00963780_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  extern uint LAB_009638c8();
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  bool bVar9;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar2 = param_2;
  uVar5 = *(uint *)((int)param_2 + 8);
  if (0x10001 < uVar5) goto switchD_009637ab_caseD_1;
  if (uVar5 == 0x10001) {
    if (*(int *)((int)param_2 + 0xc) == 0) {
      if (*(char *)((int)this + 0x50) != '\0') {
        uVar5 = FUN_00963630(this,param_1,'\0');
        *(undefined1 *)((int)this + 0x50) = 0;
      }
    }
    else if (*(char *)((int)this + 0x50) == '\0') {
      *(undefined1 *)((int)this + 0x50) = 1;
      uVar5 = FUN_00963630(this,param_1,'\x01');
      return uVar5 & 0xffffff00;
    }
    goto switchD_009637ab_caseD_1;
  }
  uVar5 = uVar5 - 10;
  switch(uVar5) {
  case 0: ;
    uVar5 = *(uint *)((int)this + 0x30);
    if (((((uVar5 == 4) && (*(int *)((int)param_2 + 0xc) == 1)) ||
         ((uVar5 == 5 && (*(int *)((int)param_2 + 0xc) == 0)))) ||
        ((uVar5 == 7 && (*(int *)((int)param_2 + 0xc) != 1)))) ||
       ((uVar5 == 8 && (*(int *)((int)param_2 + 0xc) != 0)))) {
      uVar5 = FUN_00963630(this,param_1,*(int **)((int)param_2 + 0x18) == param_1);
      return uVar5 & 0xffffff00;
    }
    if (uVar5 == 6) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
      iVar7 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), param_1);
      uVar5 = FUN_00963630(this,param_1,iVar7 != 0);
      return uVar5 & 0xffffff00;
    }
    if (uVar5 == 9) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
      iVar7 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6), param_1);
      uVar5 = FUN_00963630(this,param_1,iVar7 == 0);
      return uVar5 & 0xffffff00;
    }
    break;
  case 2: ;
    puVar1 = (uint *)((int)this + 0x18);
    fVar11 = FUN_005ff1a0(puVar1);
    param_2 = (float)fVar11;
    fVar2 = *(float *)((int)this + 0x4c);
    if (*(int *)((int)this + 0x34) == 2) {
      if (0.001 <= *(float *)((int)this + 0x10)) {
        if (param_2 <= 0.2) {
          if (param_2 < 0.02) {
            param_2 = 0.02;
            goto LAB_00963a7d;
          }
        }
        else {
          param_2 = 0.2;
LAB_00963a7d: ;
        }
        fVar13 = 1.0 - *(float *)((int)this + 0x40) * param_2;
        if (fVar13 < DAT_0154f148) {
          fVar13 = DAT_0154f148;
        }
        if (0.0 < param_2) {
          do {
            pfVar8 = (float *)&DAT_01440c54;
            if (param_2 <= 0.02) {
              pfVar8 = &param_2;
            }
            fVar12 = *(float *)((int)this + 0x4c);
            fVar3 = *pfVar8;
            fVar4 = *(float *)((int)this + 0x48);
            param_2 = param_2 - fVar3;
            *(float *)((int)this + 0x48) = fVar12;
            *(float *)((int)this + 0x4c) =
                 (fVar12 - *(float *)((int)this + 0x44)) * -100.0 *
                 (1.0 / *(float *)((int)this + 0x10)) * fVar3 * fVar3 + (fVar12 - fVar4) * fVar13 +
                 fVar12;
          } while (0.0 < param_2);
        }
      }
      else {
        *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x44);
        *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x44);
      }
    }
    else {
      fVar13 = *(float *)((int)this + 0x44);
      pfVar8 = (float *)((int)this + 0x44);
      if (fVar2 != fVar13) {
        if (param_2 <= *(float *)((int)this + 0x10)) {
          fVar12 = param_2 / *(float *)((int)this + 0x10);
          if (fVar13 <= fVar2) {
            param_2 = fVar2 - fVar12;
            bVar10 = *pfVar8 == param_2;
            bVar9 = *pfVar8 < param_2;
          }
          else {
            param_2 = fVar2 + fVar12;
            bVar10 = param_2 == *pfVar8;
            bVar9 = param_2 < *pfVar8;
          }
          if (bVar9 || bVar10) {
            pfVar8 = &param_2;
          }
          *(float *)((int)this + 0x4c) = *pfVar8;
        }
        else {
          *(float *)((int)this + 0x4c) = fVar13;
          FUN_0093a2e0(puVar1);
        }
        *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x4c);
      }
    }
    fVar13 = *(float *)((int)this + 0x44);
    bVar10 = ABS(*(float *)((int)this + 0x4c) - fVar13) +
             ABS(*(float *)((int)this + 0x4c) - *(float *)((int)this + 0x48)) < 0.001;
    if (bVar10) {
      *(float *)((int)this + 0x48) = fVar13;
      *(float *)((int)this + 0x4c) = fVar13;
    }
    param_2 = *(float *)((int)this + 0x4c);
    if (param_2 != fVar2) {
      fVar11 = FUN_009634f0((int)this,param_2);
      (**(code **)(extraout_EDX_00 + 0x84))(param_1,(float)fVar11);
      uVar5 = (**(code **)(*(int *)this + 0x14))((void *)(this));
      if ((uVar5 & 0x200) != 0) {
        (**(code **)(*param_1 + 0x98))((void *)(param_1));
      }
    }
    if (bVar10) {
      if ((*(int *)((int)this + 0x30) == 0) || (*(int *)((int)this + 0x30) == 1)) {
        (**(code **)(*param_1 + 0xa0))((void *)(param_1));
      }
      FUN_0093a2e0(puVar1);
    }
    else {
      FUN_00571e80(puVar1);
    }
    uVar5 = FUN_009635e0(this,!bVar10);
    if (bVar10) {
      uStack_14 = 0x7e1a521;
      pvStack_4 = this;
      uVar5 = (**(code **)(*param_1 + 0x114))((void *)(param_1), auStack_1c);
      return uVar5 & 0xffffff00;
    }
    break;
  case 4: ;
    uVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
    iVar7 = *(int *)((int)this + 0x30);
    if (iVar7 != 0) {
      if (iVar7 == 1) goto LAB_009638c8;
      if (iVar7 == 2) {
        uVar5 = FUN_00963630(this,param_1,(byte)(uVar5 >> 1) & 1);
        return uVar5 & 0xffffff00;
      }
      if (iVar7 != 3) break;
      uVar5 = (uint)(byte)~(byte)(uVar5 >> 1);
    }
    uVar5 = FUN_00963630(this,param_1,(byte)uVar5 & 1);
    return uVar5 & 0xffffff00;
  case 7: ;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(int **)((int)this + 0x58) = param_1;
    switch(*(undefined4 *)((int)this + 0x30)) {
    case 0: ;
      uVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
      uVar5 = uVar5 & 1;
      break;
    case 1: ;
      uVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
      bVar10 = (uVar5 & 1) == 0;
      goto LAB_00963822;
    case 2: ;
      uVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
      uVar5 = uVar5 & 2;
      break;
    case 3: ;
      uVar5 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
      bVar10 = (uVar5 & 2) == 0;
      goto LAB_00963822;
    default: ;
      goto switchD_009637c9_caseD_4;
    case 7: ;
    case 8: ;
    case 9: ;
      goto switchD_009637c9_caseD_7;
    case 10: ;
      uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      uVar5 = uVar5 & 4;
      break;
    case 0xb: ;
      uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      bVar10 = (uVar5 & 4) == 0;
LAB_00963822: ;
      if (!bVar10) goto switchD_009637c9_caseD_4;
      goto switchD_009637c9_caseD_7;
    }
    if (uVar5 != 0) {
switchD_009637c9_caseD_7: ;
      *(undefined4 *)((int)this + 0x44) = 0x3f800000;
    }
switchD_009637c9_caseD_4: ;
    param_2 = *(float *)((int)this + 0x44);
    *(float *)((int)this + 0x48) = param_2;
    *(float *)((int)this + 0x4c) = param_2;
    fVar11 = FUN_009634f0((int)this,param_2);
    uVar5 = (**(code **)(extraout_EDX + 0x84))(param_1,(float)fVar11);
    return uVar5 & 0xffffff00;
  case 8: ;
    *(undefined4 *)((int)this + 0x58) = 0;
    return uVar5 & 0xffffff00;
  case 9: ;
    uVar5 = *(uint *)((int)this + 0x30);
    if (uVar5 == 10) {
      uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      uVar5 = FUN_00963630(this,param_1,(byte)(uVar5 >> 2) & 1);
      return uVar5 & 0xffffff00;
    }
    if (uVar5 == 0xb) {
      uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      uVar5 = uVar5 >> 2;
LAB_009638c8: ;
      uVar5 = FUN_00963630(this,param_1,~(byte)uVar5 & 1);
      return uVar5 & 0xffffff00;
    }
    break;
  case 0xb: ;
    uVar5 = (**(code **)(*(int *)this + 0x14))((void *)(this));
    if ((uVar5 & 0x200) != 0) {
      fVar11 = FUN_009634f0((int)this,*(float *)((int)this + 0x4c));
      uVar5 = (**(code **)(extraout_EDX_01 + 0x88))
                        (param_1,*(undefined4 *)((int)fVar2 + 0x18),(float)fVar11);
      return uVar5 & 0xffffff00;
    }
  }
switchD_009637ab_caseD_1: ;
  return uVar5 & 0xffffff00;
}
#undef auStack_1c
#undef uStack_14
#undef pvStack_4
