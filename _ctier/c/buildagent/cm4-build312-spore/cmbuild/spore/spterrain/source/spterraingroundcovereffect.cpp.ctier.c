/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f74480 @ 0x00f74480 (SporeApp(V2).c:1821560) [ci_lift, regvars, vcall_unknown_this]
void FUN_00f74480_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  iVar1 = *param_2;
  puVar2 = FUN_00aa6bf0(0x2c);
  (**(code **)(iVar1 + 0x14))("groundCover",puVar2);
  iVar1 = *unaff_ESI;
  puVar2 = FUN_00aa32b0(0x2c);
  (**(code **)(iVar1 + 0x18))("groundCover",puVar2);
  return;
}

// FUN_00f75005 @ 0x00f75005 (SporeApp(V2).c:1821819) [ci_lift, partial_var, regvars, stackref, vcall_this]
#undef _DAT_015b0ee4
#undef _DAT_015b0ee8
#define _DAT_015b0ee4 (*(undefined4 *)GIMG(0x15b0ee4))
#define _DAT_015b0ee8 (*(undefined4 *)GIMG(0x15b0ee8))
undefined4 FUN_00f75005_ghidra(void)
{
  undefined4 stack0x00000010;
  undefined4 stack0x00000020;
  undefined4 stack0x00000024;
  undefined4 stack0x00000030;
  undefined4 stack0x00000034;
  float *pfVar1;
  byte *this;
  char cVar2;
  float in_EAX;
  float *pfVar3;
  int iVar4;
  float extraout_EAX;
  undefined4 *puVar5;
  int unaff_EBP;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  undefined4 uStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float in_stack_00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000044;
  float fStack00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  
  fVar12 = *(float *)(in_stack_00000050 + 0xb4);
  fVar11 = *(float *)(in_stack_00000050 + 0xb8);
  fVar10 = *(float *)(in_stack_00000050 + 0xbc);
  this = (byte *)(in_stack_00000050 + 0xe8);
  fVar9 = fVar11;
  if ((*(byte *)(in_stack_00000050 + 0xe8) & 2) != 0) {
    in_EAX = *(float *)(in_stack_00000050 + 0x114) * fVar10 +
             *(float *)(in_stack_00000050 + 0x108) * fVar11 +
             fVar12 * *(float *)(in_stack_00000050 + 0xfc);
    fVar9 = *(float *)(in_stack_00000050 + 0x100) * fVar12 +
            *(float *)(in_stack_00000050 + 0x118) * fVar10 +
            *(float *)(in_stack_00000050 + 0x10c) * fVar11;
    fVar10 = *(float *)(in_stack_00000050 + 0x104) * fVar12 +
             *(float *)(in_stack_00000050 + 0x11c) * fVar10 +
             *(float *)(in_stack_00000050 + 0x110) * fVar11;
    fVar12 = in_EAX;
  }
  fVar11 = *(float *)(in_stack_00000050 + 0xf8);
  fVar13 = *(float *)(unaff_EBP + 0x10);
  pfVar1 = (float *)(unaff_EBP + 0x10);
  fStack00000034 = *(float *)(in_stack_00000050 + 0xec) + fVar12 * fVar11;
  fVar12 = *(float *)(unaff_EBP + 0x14);
  fStack00000038 = *(float *)(in_stack_00000050 + 0xf0) + fVar9 * fVar11;
  fVar9 = *(float *)(unaff_EBP + 0x18);
  fStack0000003c = *(float *)(in_stack_00000050 + 0xf4) + fVar10 * fVar11;
  fVar11 = fVar12;
  if ((*this & 2) != 0) {
    in_EAX = *(float *)(in_stack_00000050 + 0x114) * fVar9 +
             *(float *)(in_stack_00000050 + 0x108) * fVar12 +
             fVar13 * *(float *)(in_stack_00000050 + 0xfc);
    fVar11 = *(float *)(in_stack_00000050 + 0x100) * fVar13 +
             *(float *)(in_stack_00000050 + 0x118) * fVar9 +
             *(float *)(in_stack_00000050 + 0x10c) * fVar12;
    fVar9 = *(float *)(in_stack_00000050 + 0x104) * fVar13 +
            *(float *)(in_stack_00000050 + 0x11c) * fVar9 +
            *(float *)(in_stack_00000050 + 0x110) * fVar12;
    fVar13 = in_EAX;
    in_stack_00000020 = fVar9;
    fStack0000001c = fVar11;
  }
  fVar12 = *(float *)(in_stack_00000050 + 0xf8);
  fStack00000024 = *(float *)(in_stack_00000050 + 0xec) + fVar12 * fVar13;
  fStack00000028 = *(float *)(in_stack_00000050 + 0xf0) + fVar11 * fVar12;
  fStack0000002c = *(float *)(in_stack_00000050 + 0xf4) + fVar9 * fVar12;
  fStack00000048 = DAT_015b0eec;
  fStack0000000c =
       fStack00000034 * fStack00000034 + fStack0000003c * fStack0000003c +
       fStack00000038 * fStack00000038;
  fStack00000004 =
       fStack00000024 * fStack00000024 + fStack0000002c * fStack0000002c +
       fStack00000028 * fStack00000028;
  fStack00000010 = (double)CONCAT44(uStack00000014,fStack00000004);
  fStack00000044 =
       fStack00000024 * fStack00000034 + fStack0000002c * fStack0000003c +
       fStack00000028 * fStack00000038;
  fStack00000008 = fStack00000044 * fStack00000044;
  fVar12 = (fStack0000000c / (DAT_015b0eec * DAT_015b0eec + fStack0000000c)) * fStack00000004 *
           fStack0000000c;
  fStack00000018 = (double)CONCAT44(fStack0000001c,fVar12);
  if (fStack00000008 < fVar12) {
    fVar6 = FUN_009360d0(&DAT_016778dc);
    if ((float10)_DAT_015b0ee8 <= fVar6) {
      fStack00000004 = fStack00000044 / fStack0000000c;
      fStack0000000c = fStack00000004;
      fVar6 = FUN_009360d0(&DAT_016778dc);
      fVar6 = ((float10)1 - fVar6) *
              ((float10)fStack00000004 /
              SQRT((float10)fStack00000010 - (float10)fStack0000000c * (float10)fStack00000044)) *
              (float10)fStack00000048 + fVar6;
      fStack00000044 = (float)(fVar6 + fVar6);
      fStack00000024 =
           (fStack00000034 * fStack00000004 - fStack00000024) * fStack00000044 + fStack00000024;
      fStack00000028 =
           (fStack00000038 * fStack00000004 - fStack00000028) * fStack00000044 + fStack00000028;
      fStack0000002c =
           (fStack0000003c * fStack00000004 - fStack0000002c) * fStack00000044 + fStack0000002c;
      *pfVar1 = fStack00000024;
      *(float *)(unaff_EBP + 0x14) = fStack00000028;
      *(float *)(unaff_EBP + 0x18) = fStack0000002c;
    }
    else {
      fStack00000044 = *(float *)(in_stack_0000004c + 100);
      if (fStack00000044 < 0.0) {
        if ((*(uint *)(in_stack_0000004c + 8) >> 4 & 1) == 0) {
          pfVar3 = cConfigManagerUnnamedBE0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac));
        }
        else {
          pfVar3 = (float *)FUN_00a816d0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac));
        }
        *pfVar1 = *pfVar3;
        *(float *)(unaff_EBP + 0x14) = pfVar3[1];
        *(float *)(unaff_EBP + 0x18) = pfVar3[2];
        FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),pfVar1);
      }
      else {
        pfVar3 = (float *)FUN_00a817c0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac),
                                       fStack00000044);
        *pfVar1 = *pfVar3;
        *(float *)(unaff_EBP + 0x14) = pfVar3[1];
        *(float *)(unaff_EBP + 0x18) = pfVar3[2];
        FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),pfVar1);
      }
    }
    *(undefined4 *)(unaff_EBP + 0x34) = 0x3f800000;
    if (((*(uint *)(in_stack_0000004c + 8) >> 5 & 1) != 0) &&
       (*(int *)(in_stack_00000050 + 0x198) != 0)) {
      fStack00000024 = *pfVar1;
      fStack00000028 = *(float *)(unaff_EBP + 0x14);
      fStack0000002c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000024);
      }
      else {
        FUN_007cdee0(this,&stack0x00000024);
      }
      cVar2 = (**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000024);
      if (cVar2 != '\0') {
        fVar6 = (float10)(**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x20))
                                   ((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000024);
        fStack0000002c = (float)fVar6;
        fStack00000010 =
             (double)CONCAT44(*(undefined4 *)(in_stack_00000050 + 0x1c0),
                              *(undefined4 *)(in_stack_00000050 + 0x1b4));
        fVar6 = (float10)FUN_007cdb90(&stack0x00000010);
        fStack0000002c = (float)(fVar6 + (float10)fStack0000002c);
        if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
          FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),&stack0x00000024);
        }
        else {
          FUN_007cda70(this,&stack0x00000024);
        }
        *pfVar1 = fStack00000024;
        *(float *)(unaff_EBP + 0x14) = fStack00000028;
        *(float *)(unaff_EBP + 0x18) = fStack0000002c;
      }
    }
    fVar6 = (float10)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xe8));
    *(float *)(unaff_EBP + 0x38) = (float)fVar6;
    fVar6 = (float10)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xec));
    *(float *)(unaff_EBP + 0x3c) = (float)fVar6;
    in_EAX = (float)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xf0));
    *(float *)(unaff_EBP + 0x40) = (float)extraout_ST0;
    if (*(int *)(in_stack_00000050 + 0x19c) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a2) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0(this,&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000034);
      if (SUB41(in_EAX,0) != '\0') {
        (**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x2c))
                  ((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000024,&stack0x00000034);
        *(float *)(unaff_EBP + 0x34) = *(float *)(unaff_EBP + 0x34) * in_stack_00000030;
        in_EAX = (float)X_eec2e0((float *)(unaff_EBP + 0x38),&stack0x00000024);
      }
    }
    if (*(int *)(in_stack_00000050 + 0x198) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0(this,&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x20))((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000034);
      if (extraout_ST0_00 < (float10)0.5) {
        *(undefined4 *)(unaff_EBP + 0x34) = 0;
      }
    }
  }
  if (((*(char *)(in_stack_00000050 + 0x17) != '\0') || (fStack00000008 < fStack00000018)) &&
     (*(char *)(in_stack_00000050 + 0x200) != '\0')) {
    puVar5 = *(undefined4 **)(in_stack_00000050 + 0x1d4);
    fStack00000044 = *(float *)(in_stack_00000050 + 0x1ec);
    if (puVar5 != *(undefined4 **)(in_stack_00000050 + 0x1d8)) {
      do {
        fStack00000048 = (float)(*(uint *)puVar5[1] & _DAT_015b0ee4);
        if (fStack00000048 != 0.0) {
          if (puVar5[2] == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = puVar5[3] + (int)fStack00000044;
          }
          cVar2 = (**(code **)(*(int *)*puVar5 + 0x10))((void *)(*puVar5), pfVar1,pfVar1,&stack0x00000034,0,iVar4,0);
          if (cVar2 != '\0') {
            fVar12 = *(float *)(puVar5[1] + 0x20);
            if (fVar12 != 0.0) {
              *pfVar1 = *pfVar1 + fVar12 * fStack00000034;
              *(float *)(unaff_EBP + 0x14) = fVar12 * fStack00000038 + *(float *)(unaff_EBP + 0x14);
              *(float *)(unaff_EBP + 0x18) = fVar12 * fStack0000003c + *(float *)(unaff_EBP + 0x18);
            }
            *(float *)(unaff_EBP + 0x48) = fStack00000034;
            *(float *)(unaff_EBP + 0x4c) = fStack00000038;
            *(float *)(unaff_EBP + 0x50) = fStack0000003c;
            break;
          }
        }
        puVar5 = puVar5 + 6;
      } while (puVar5 != *(undefined4 **)(in_stack_00000050 + 0x1d8));
    }
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xe8));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xe8) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x38) = (float)fVar6;
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xec));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xec) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x3c) = (float)fVar6;
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xf0));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xf0) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x40) = (float)fVar6;
    in_EAX = extraout_EAX;
    if (*(int *)(in_stack_00000050 + 0x19c) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a2) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0((void *)(in_stack_00000050 + 0xe8),&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000034);
      if (SUB41(in_EAX,0) != '\0') {
        (**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x2c))
                  ((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000020,&stack0x00000030);
        *(float *)(unaff_EBP + 0x34) = *(float *)(unaff_EBP + 0x34) * fStack00000024;
        in_EAX = *(float *)(unaff_EBP + 0x40) * in_stack_00000020;
        *(float *)(unaff_EBP + 0x38) = fStack00000018 * *(float *)(unaff_EBP + 0x38);
        *(float *)(unaff_EBP + 0x3c) = *(float *)(unaff_EBP + 0x3c) * fStack0000001c;
        *(float *)(unaff_EBP + 0x40) = in_EAX;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef _DAT_015b0ee4
#undef _DAT_015b0ee8
