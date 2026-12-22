/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0097ec90 @ 0x0097ec90 (SporeApp(V2).c:883502) [vcall_this]
void FUN_0097ec90(int *param_1)
{
  (**(code **)(param_1[0xce] + 0x80))((void *)(param_1 + 0xce));
  (**(code **)(param_1[0xce] + 0x88))((void *)(param_1 + 0xce));
  FUN_0096b380(param_1);
  return;
}

// FUN_0097ef70 @ 0x0097ef70 (SporeApp(V2).c:883529) [vcall_this]
void FUN_0097ef70(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014438bc;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097f390 @ 0x0097f390 (SporeApp(V2).c:883643) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0097f390_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  float unaff_ESI;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  wchar_t *pwVar14;
  undefined4 uVar15;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
  
  uVar2 = FUN_0096c6f0(param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  if (param_1[0xe0] != param_1[0xe1]) goto switchD_0097f3c8_default;
  switch(param_1[0xcf]) {
  case 1: ;
    iVar7 = param_1[0xce];
    uVar15 = 1;
    uVar4 = 0;
    pwVar14 = L"OK";
    goto LAB_0097f467;
  case 2: ;
    uVar15 = 1;
    uVar4 = 0;
    puVar13 = &DAT_014439ac;
    break;
  case 3: ;
    (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), &DAT_014439a4,1,0,1);
    uVar4 = 2;
    pwVar14 = L"No";
    goto LAB_0097f463;
  case 4: ;
    (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), &DAT_014439a4,1,0,1);
    uVar15 = 0;
    uVar4 = 2;
    puVar13 = &DAT_0144399c;
    break;
  default: ;
    goto switchD_0097f3c8_default;
  }
  (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), puVar13,uVar4,0,uVar15);
  uVar4 = 3;
  pwVar14 = L"Cancel";
LAB_0097f463: ;
  uVar15 = 0;
  iVar7 = param_1[0xce];
LAB_0097f467: ;
  (**(code **)(iVar7 + 0x7c))(pwVar14,uVar4,0,uVar15);
switchD_0097f3c8_default: ;
  if ((param_1[0xed] == param_1[0xee]) || (param_1[0xf1] == 0)) {
    if ((int *)param_1[0xf3] != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1[0xf3] + 0x10))();
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,0);
    }
  }
  else {
    piVar9 = param_1 + 0xf3;
    if (param_1[0xf3] == 0) {
      piVar3 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
      FUN_00b5f950(piVar9,piVar3);
      if ((int *)*piVar9 != (int *)0x0) {
        iVar7 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
        (**(code **)(iVar7 + 0xd8))(uVar4);
      }
    }
    if ((int *)*piVar9 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1[0xed]);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x84))((void *)(piVar3), param_1[0xf1]);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x200,1);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,1);
      (**(code **)(*(int *)*piVar9 + 0x28))((void *)(*piVar9), param_1[0xf2]);
      (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9), param_1[0xd1],param_1[0xd2],param_1[0xd3],param_1[0xd4])
      ;
    }
  }
  piVar9 = param_1 + 0xf3;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  if (param_1[0xe0] != param_1[0xe1]) {
    piStack_3c = (int *)param_1[0xe0];
    param_1[0xdd] = param_1[0xda];
    param_1[0xdc] = param_1[0xd9];
    if (piStack_3c != (int *)param_1[0xe1]) {
      do {
        piVar3 = (int *)*piStack_3c;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x54))((void *)(piVar3), param_1[0xd5],param_1[0xd6],param_1[0xd7],param_1[0xd8]);
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          (**(code **)(*piVar5 + 0x84))((void *)(piVar5), param_1[0xde]);
          if (param_1[0xf4] != 0) {
            (**(code **)(*piVar3 + 0x60))((void *)(piVar3), param_1[0xf4]);
          }
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          fVar11 = pfVar6[2] - *pfVar6;
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          fVar12 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          if (piVar5 != (int *)0x0) {
            puStack_18 = &stack0xffffffb8;
            fStack_28 = 3.08286e-44;
            fStack_24 = 0.0;
            iVar7 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
            if (iVar7 != 0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
              cVar1 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar5,piVar5,auStack_30,0);
              if (cVar1 != '\0') {
                fVar11 = unaff_ESI;
              }
            }
          }
          if ((float)param_1[0xdc] <= fVar11 && fVar11 != (float)param_1[0xdc]) {
            param_1[0xdc] = (int)fVar11;
          }
          if ((float)param_1[0xdd] <= fVar12 && fVar12 != (float)param_1[0xdd]) {
            param_1[0xdd] = (int)fVar12;
          }
          piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          fStack_40 = 0.0;
          piStack_3c = (int *)0x0;
          fStack_38 = (float)param_1[0xdc];
          fStack_34 = (float)param_1[0xdd];
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_40);
        }
        piStack_3c = piStack_3c + 1;
      } while (piStack_3c != (int *)param_1[0xe1]);
    }
    piVar3 = (int *)param_1[0xe0];
    if (piVar3 != (int *)param_1[0xe1]) {
      do {
        if ((int *)*piVar3 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
          fStack_2c = 0.0;
          fStack_28 = 0.0;
          fStack_24 = (float)param_1[0xdc];
          fStack_20 = (float)param_1[0xdd];
          (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_2c);
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)param_1[0xe1]);
    }
    iVar7 = (param_1[0xe1] - param_1[0xe0] >> 2) + -1;
    fVar11 = (float)iVar7;
    if (iVar7 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    fStack_34 = (float)(param_1[0xe1] - param_1[0xe0] >> 2);
    fVar12 = (float)(int)fStack_34;
    if ((int)fStack_34 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    param_1[0xdc] = (int)(fVar12 * (float)param_1[0xdc] + fVar11 * (float)param_1[0xdb]);
  }
  if ((int *)*piVar9 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar2 & 1) != 0) {
      fStack_38 = (float)param_1[0xd0];
      fStack_34 = ((float)param_1[0xb7] - (float)param_1[0xdd]) - fStack_38 * 2.0;
      fStack_40 = (float)param_1[0xb6] - fStack_38;
      piStack_3c = (int *)ghidra_f2p(((float)param_1[0xb5] + fStack_38));
      fStack_38 = (float)param_1[0xb4] + fStack_38;
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      fStack_2c = fStack_38;
      fStack_28 = ghidra_p2f((void *)(piStack_3c));
      fStack_24 = fStack_40;
      fStack_20 = fStack_34;
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_2c);
    }
  }
  pfVar6 = (float *)param_1[0xe0];
  if (pfVar6 != (float *)param_1[0xe1]) {
    piStack_3c = (int *)ghidra_f2p(((float)param_1[0xb5] + (float)param_1[0xd0]));
    if ((int *)*piVar9 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar2 & 1) != 0) {
        piVar9 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
        iVar7 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        piStack_3c = (int *)ghidra_f2p((*(float *)(iVar7 + 0xc) + (float)param_1[0xd0]));
      }
    }
    fVar11 = (float)param_1[0xd0];
    iVar7 = param_1[0xdf];
    piStack_3c = (int *)ghidra_f2p((((((float)param_1[0xb7] - ghidra_p2f((void *)(piStack_3c))) - (float)param_1[0xdd]) -
                         fVar11) * 0.5 + ghidra_p2f((void *)(piStack_3c))));
    fStack_40 = (float)param_1[0xb4];
    if (iVar7 == 1) {
      fStack_40 = fStack_40 + fVar11;
      pfVar6 = (float *)0x0;
    }
    else if (iVar7 == 2) {
      fStack_40 = ((float)param_1[0xb6] - (float)param_1[0xdc]) - fVar11;
      pfVar6 = (float *)0x0;
    }
    else {
      pfVar6 = (float *)(iVar7 + -3);
      if (pfVar6 == (float *)0x0) {
        fStack_40 = ((((float)param_1[0xb6] - fStack_40) - (float)param_1[0xdc]) - fVar11 * 2.0) *
                    0.5 + fStack_40 + fVar11;
      }
    }
    puVar10 = (undefined4 *)param_1[0xe0];
    if (puVar10 != (undefined4 *)param_1[0xe1]) {
      do {
        piVar9 = (int *)(**(code **)(*(int *)*puVar10 + 0x10))((void *)(*puVar10));
        if (piVar9 != (int *)0x0) {
          iVar7 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          fStack_34 = (*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)) + ghidra_p2f((void *)(piStack_3c));
          pfVar6 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          fStack_24 = (pfVar6[2] - *pfVar6) + fStack_40;
          fStack_2c = fStack_40;
          fStack_28 = ghidra_p2f((void *)(piStack_3c));
          fStack_20 = fStack_34;
          (**(code **)(*piVar9 + 0x60))((void *)(piVar9), &fStack_2c);
        }
        pfVar6 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        fStack_40 = (pfVar6[2] - *pfVar6) + (float)param_1[0xdb] + fStack_40;
        puVar10 = puVar10 + 1;
      } while (puVar10 != (undefined4 *)param_1[0xe1]);
    }
  }
  return CONCAT31((int3)((uint)pfVar6 >> 8),1);
}
#undef fStack_40
#undef piStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef puStack_18

// FUN_0097fb60 @ 0x0097fb60 (SporeApp(V2).c:883899) [ci_lift, vcall_unknown_this]
void FUN_0097fb60_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_01443bd8;
  param_1[1] = &PTR_LAB_01443ab8;
  param_1[0x83] = &PTR_LAB_01443a48;
  param_1[0xce] = &PTR_LAB_014439b8;
  if ((int *)param_1[0xf4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf4] + 4))();
  }
  if ((int *)param_1[0xf3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf3] + 4))();
  }
  iVar1 = param_1[0xed];
  if ((2 < (int)(param_1[0xef] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  if (1 < (uint)param_1[0xe7]) {
    FUN_00f47380(param_1[0xe6]);
  }
  FUN_00ae6970(param_1 + 0xe0);
  param_1[0xce] = &PTR_purecall_013eb938;
  FUN_0096e260(param_1);
  return;
}

// FUN_0097fd00 @ 0x0097fd00 (SporeApp(V2).c:883931)
void FUN_0097fd00(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x7c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  *(undefined1 *)((int)this + -0x128) = 1;
  return;
}

// FUN_0097fd40 @ 0x0097fd40 (SporeApp(V2).c:883950)
undefined4 * FUN_0097fd40(undefined4 *param_1)
{
  FUN_0096e0c0(param_1);
  param_1[0xce] = &PTR_purecall_01443900;
  param_1[0xd0] = 0x40a00000;
  *param_1 = &PTR_LAB_01443bd8;
  param_1[1] = &PTR_LAB_01443ab8;
  param_1[0x83] = &PTR_LAB_01443a48;
  param_1[0xce] = &PTR_LAB_014439b8;
  param_1[0xcf] = 1;
  param_1[0xd1] = 0x40a00000;
  param_1[0xd2] = 0x40a00000;
  param_1[0xd3] = 0x40a00000;
  param_1[0xd4] = 0x40a00000;
  param_1[0xd5] = 0x40a00000;
  param_1[0xd6] = 0x40a00000;
  param_1[0xd7] = 0x40a00000;
  param_1[0xd8] = 0x40a00000;
  param_1[0xd9] = 0x428c0000;
  param_1[0xda] = 0x41f00000;
  param_1[0xdb] = 0x41200000;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xdf] = 3;
  param_1[0xde] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe9] = 0x3f800000;
  param_1[0xea] = 0x40000000;
  param_1[0xe7] = 1;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  param_1[0xe6] = &DAT_0154df28;
  param_1[0xef] = &DAT_01667bae;
  param_1[0xed] = &_Src_01667bac;
  param_1[0xee] = &_Src_01667bac;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  return param_1;
}

// FUN_0097ff10 @ 0x0097ff10 (SporeApp(V2).c:884009) [vcall_this]
void FUN_0097ff10(int param_1)
{
  int *piVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x380),*(int **)(param_1 + 0x380),*(int **)(param_1 + 900));
  piVar1 = *(int **)(param_1 + 0x3cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x3d0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0096bd00(param_1);
  return;
}

// FUN_01300b20 @ 0x01300b20 (SporeApp(V2).c:2445114)
#undef _DAT_0154f94c
#undef _DAT_0154f950
#undef _DAT_0154f954
#undef _DAT_0154f958
#undef _DAT_0154f95c
#undef _DAT_0154f960
#undef _DAT_0154f964
#define _DAT_0154f94c (*(undefined4 *)GIMG(0x154f94c))
#define _DAT_0154f950 (*(undefined4 *)GIMG(0x154f950))
#define _DAT_0154f954 (*(undefined4 *)GIMG(0x154f954))
#define _DAT_0154f958 (*(undefined4 *)GIMG(0x154f958))
#define _DAT_0154f95c (*(undefined4 *)GIMG(0x154f95c))
#define _DAT_0154f960 (*(undefined4 *)GIMG(0x154f960))
#define _DAT_0154f964 (*(undefined4 *)GIMG(0x154f964))
void FUN_01300b20(void)
{
  _DAT_0154f94c = 1;
  _DAT_0154f950 = 0;
  _DAT_0154f954 = 0;
  _DAT_0154f958 = 0xeec2c011;
  _DAT_0154f95c = 0xb;
  _DAT_0154f960 = 0x340;
  _DAT_0154f964 = 1;
  return;
}
#undef _DAT_0154f94c
#undef _DAT_0154f950
#undef _DAT_0154f954
#undef _DAT_0154f958
#undef _DAT_0154f95c
#undef _DAT_0154f960
#undef _DAT_0154f964
