/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b76160 @ 0x00b76160 (SporeApp(V2).c:1191929) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b76160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint *puVar9;
  float10 fVar10;
#define uStack_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [2], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined2, 0x34)
#define uStack_32 GHIDRA_FVAR(undefined2, 0x32)
#define aiStack_30 GHIDRA_FARR(int, [2], 0x30)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [16], 0x1c)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
  
  uVar8 = *(int *)(param_1 + 0x55ac) - *(int *)(param_1 + 0x55a8) >> 2;
  local_48 = 0;
  local_44 = uVar8;
  if (uVar8 != 0) {
    do {
      iVar1 = *(int *)(local_48 * 4 + *(int *)(param_1 + 0x55a8));
      if (((((iVar1 != 0) && (*(int **)(iVar1 + 0x90) != (int *)0x0)) &&
           ((*(uint *)(iVar1 + 4) >> 0xf & 1) != 0)) &&
          ((cVar2 = (**(code **)(**(int **)(iVar1 + 0x90) + 0x24))((void *)(*(int *)(iVar1 + 0x90)), 0x4ce873a,&local_40),
           cVar2 != '\0' && (*(short *)((int)local_40 + 0x12) == 10)))) &&
         (piVar3 = FUN_0041ea00(local_40), *piVar3 == 0x153f84a3)) {
        iVar6 = *(int *)(iVar1 + 0x90);
        uStack_28 = *(uint *)(iVar6 + 8);
        puVar9 = (uint *)(iVar6 + 8);
        uStack_24 = *(uint *)(iVar6 + 0xc);
        uStack_20 = *(uint *)(iVar6 + 0x10);
        FUN_00b74860((void *)(param_1 + 0x56c0),aiStack_30,puVar9);
        if (aiStack_30[0] == *(int *)(*(int *)(param_1 + 0x56c4) + *(int *)(param_1 + 0x56c8) * 4))
        {
          fVar10 = FUN_009360d0((int *)&DAT_01601760);
          if (fVar10 <= (float10)0.5) {
            FUN_0102c7f0(&uStack_28,'\0');
          }
          else {
            iVar4 = FUN_00b3d2a0();
            iVar4 = FUN_00ba93b0(iVar4);
            puVar5 = FUN_00c326b0(iVar4);
            uStack_28 = *puVar5;
            uStack_24 = puVar5[1];
            uStack_20 = puVar5[2];
          }
          puVar5 = (uint *)FUN_00b75890((void *)(param_1 + 0x56c0),puVar9);
          *puVar5 = uStack_28;
          puVar5[1] = uStack_24;
          puVar5[2] = uStack_20;
        }
        else {
          uStack_28 = *(uint *)(aiStack_30[0] + 0xc);
          uStack_24 = *(uint *)(aiStack_30[0] + 0x10);
          uStack_20 = *(uint *)(aiStack_30[0] + 0x14);
        }
        if (((uStack_28 != *puVar9) || (uStack_24 != *(uint *)(iVar6 + 0xc))) ||
           (uVar8 = local_44, uStack_20 != *(uint *)(iVar6 + 0x10))) {
          piVar3 = (int *)FUN_00401010();
          uStack_32 = 4;
          uStack_34 = 0;
          aiStack_3c[1] = 0x2ea8fb98;
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), &uStack_28,aiStack_3c + 1);
          piVar3 = FUN_00b3d520();
          iVar6 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), aiStack_30[0],uStack_28,4);
          aiStack_3c[0] = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x40) = *(int *)(iVar6 + 0x40) + 1;
            *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
            uStack_49 = 0;
            FUN_00407190(*(int **)(iVar1 + 0x90),0x3eb2e21,&uStack_49);
            FUN_00537dc0((void *)(iVar6 + 8),(ushort *)(iVar1 + 8));
            FUN_00b72520((void *)(iVar6 + 8),0,-0.34906584,0.0);
            FUN_00478db0((void *)(*(int *)(param_1 + 0x55a8) + local_48 * 4),iVar6);
            iVar1 = **(int **)(iVar6 + 0x90);
            pvVar7 = FUN_005dd750(auStack_1c,&uStack_49);
            (**(code **)(iVar1 + 0x14))(0x3eb2e21,pvVar7);
            if ((bStack_c & 4) != 0) {
              FUN_0093db80(auStack_1c,'\0');
            }
          }
          FUN_005765e0(aiStack_3c);
          uVar8 = local_44;
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < uVar8);
  }
  return;
}
#undef uStack_49
#undef local_48
#undef local_44
#undef local_40
#undef aiStack_3c
#undef uStack_34
#undef uStack_32
#undef aiStack_30
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef auStack_1c
#undef bStack_c

// FUN_00b783b0 @ 0x00b783b0 (SporeApp(V2).c:1193499) [ci_lift, code_label, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined1 FUN_00b783b0_ghidra(void *this, word *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b78500();
  extern uint LAB_00b78630();
  extern uint LAB_00b78651();
  extern uint LAB_00b78668();
  extern uint LAB_00b7866c();
  extern uint LAB_00b78695();
  extern uint LAB_00b786a9();
  extern uint LAB_00b786d2();
  extern uint LAB_00b786e1();
  float fVar1;
  uint uVar2;
  word *pwVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  void *this_00;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pwVar3 = param_1;
  if (param_1 < (word *)0x31018ba) {
    if (param_1 != (word *)0x31018b9) {
      if (param_1 < (word *)0x25630b8) {
        if (param_1 != (word *)0x25630b7) {
          if (param_1 == (word *)0xf62def) {
            fVar10 = param_2[4];
            fVar1 = param_2[6];
            iVar5 = FUN_00b3d320();
            if (iVar5 != 0) {
              uVar6 = FUN_00b5b800();
              switch(uVar6) {
              case 0x1654c01: ;
              case 0x1654c02: ;
              case 0x1654c04: ;
              case 0x1654c05: ;
              case 0x1654c06: ;
              case 0x1654c08: ;
                iVar5 = FUN_00b3d320();
                iVar5 = FUN_00b1de80(iVar5);
                if (((iVar5 != 0) && (*(float *)(iVar5 + 8) == fVar1)) &&
                   (*(float *)(iVar5 + 0x10) == fVar10)) {
                  puVar7 = (undefined *)FUN_00b5b800();
                  FUN_00b72640(this,puVar7);
                  return 0;
                }
              }
            }
          }
          else if (param_1 == &WORD_0182c582) {
            FUN_00b746a0((void *)((int)this + 0x38),&local_18,(uint *)&DAT_01464fd8);
            local_8 = local_18;
            local_4 = local_14;
            if (local_18 != local_10) {
              do {
                iVar5 = *(int *)((int)local_8 + 8);
                if ((iVar5 != 0) && (iVar8 = *(int *)(iVar5 + 0x70), iVar8 != 0)) {
                  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar8 + 0xc);
                  *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar8 + 0x10);
                  *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar8 + 0x14);
                }
                FUN_00b72d80(&local_8,(int *)&local_18);
              } while (local_8 != local_10);
              return 0;
            }
          }
          return 0;
        }
      }
      else if (param_1 != (word *)0x2e9977e) {
        return 0;
      }
    }
LAB_00b78500: ;
    if (((*(uint *)((int)this + 0x20) & 1) != 0) &&
       ((param_1 != (word *)0x2e9977e || ((*(uint *)((int)this + 0x20) >> 1 & 1) != 0)))) {
      if (param_2[2] != 0.0) {
        FUN_00b76f10((uint *)param_2,(int)param_1);
        return 1;
      }
      FUN_00b77db0((int)param_2,(int)param_1);
    }
    return 1;
  }
  if (param_1 != (word *)0x32f76e7) {
    if (param_1 == (word *)0x477c00d) goto LAB_00b78500;
    if (param_1 != (word *)0x4d80d9e) {
      return 0;
    }
  }
  local_8 = param_2[2];
  if (local_8 == 0.0) {
    return 0;
  }
  fVar10 = param_2[6];
  local_18 = *param_2;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x4233e37);
  if (!bVar4) {
    return 0;
  }
  param_2 = (float *)0x0;
  local_24 = 0.0;
  param_1 = (word *)0x0;
  iVar8 = FUN_00b3d3b0();
  iVar5 = *(int *)(iVar8 + 0x17c);
  uVar2 = (*(int *)(iVar8 + 0x180) - iVar5) / 0x24;
  uVar12 = 0;
  if (3 < (int)uVar2) {
    iVar8 = (uVar2 - 4 >> 2) + 1;
    pfVar11 = (float *)(iVar5 + 0xc);
    pfVar9 = (float *)(iVar5 + 0x30);
    uVar12 = iVar8 * 4;
    do {
      if (pwVar3 == (word *)0x32f76e7) {
        if (pfVar11[-1] == fVar10) {
LAB_00b78630: ;
          param_2 = (float *)ghidra_f2p(pfVar11[1]);
          local_24 = pfVar11[2];
          param_1 = (word *)ghidra_f2p(pfVar11[3]);
LAB_00b78651: ;
          if (pwVar3 != (word *)0x32f76e7) {
            if (pwVar3 == (word *)0x4d80d9e) goto LAB_00b78668;
            goto LAB_00b7868d;
          }
        }
        if (pfVar9[-1] == fVar10) goto LAB_00b7866c;
LAB_00b78695: ;
        if (pfVar9[8] != fVar10) {
LAB_00b786d2: ;
          fVar1 = pfVar9[0x11];
          goto joined_r0x00b786e4;
        }
LAB_00b786a9: ;
        param_2 = (float *)ghidra_f2p(pfVar9[10]);
        local_24 = pfVar9[0xb];
        param_1 = (word *)ghidra_f2p(pfVar9[0xc]);
LAB_00b786ca: ;
        if (pwVar3 == (word *)0x32f76e7) goto LAB_00b786d2;
        if (pwVar3 == (word *)0x4d80d9e) goto LAB_00b786e1;
      }
      else {
        if (pwVar3 != (word *)0x4d80d9e) goto LAB_00b78651;
        if (*pfVar11 == fVar10) goto LAB_00b78630;
LAB_00b78668: ;
        if (*pfVar9 == fVar10) {
LAB_00b7866c: ;
          param_2 = (float *)ghidra_f2p(pfVar9[1]);
          local_24 = pfVar9[2];
          param_1 = (word *)ghidra_f2p(pfVar9[3]);
LAB_00b7868d: ;
          if (pwVar3 == (word *)0x32f76e7) goto LAB_00b78695;
          if (pwVar3 != (word *)0x4d80d9e) {
            goto LAB_00b786ca;
          }
        }
        if (pfVar9[9] == fVar10) goto LAB_00b786a9;
LAB_00b786e1: ;
        fVar1 = pfVar9[0x12];
joined_r0x00b786e4: ;
        if (fVar1 == fVar10) {
          param_2 = (float *)ghidra_f2p(pfVar9[0x13]);
          local_24 = pfVar9[0x14];
          param_1 = (word *)ghidra_f2p(pfVar9[0x15]);
        }
      }
      pfVar11 = pfVar11 + 0x24;
      pfVar9 = pfVar9 + 0x24;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (uVar12 < uVar2) {
    pfVar11 = (float *)(iVar5 + 0xc + uVar12 * 0x24);
    iVar5 = uVar2 - uVar12;
    do {
      if (pwVar3 == (word *)0x32f76e7) {
        fVar1 = pfVar11[-1];
joined_r0x00b78749: ;
        if (fVar1 == fVar10) {
          param_2 = (float *)ghidra_f2p(pfVar11[1]);
          local_24 = pfVar11[2];
          param_1 = (word *)ghidra_f2p(pfVar11[3]);
        }
      }
      else if (pwVar3 == (word *)0x4d80d9e) {
        fVar1 = *pfVar11;
        goto joined_r0x00b78749;
      }
      pfVar11 = pfVar11 + 9;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  this_00 = (void *)FUN_00b3d350();
  if (ghidra_p2f((void *)(param_2)) <= 0.0) {
    return 0;
  }
  if (local_18 == 0.0) {
    return 0;
  }
  pfVar11 = (float *)((int)local_8 + 0xc);
  fVar10 = local_18;
  do {
    local_18 = pfVar11[-2];
    local_14 = pfVar11[-1];
    local_10 = *pfVar11;
    local_8 = pfVar11[1];
    FUN_00b83c40(this_00,&local_18,
                 local_8 * ghidra_p2f((void *)(param_2)) +
                 SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18) * 0.00390625,
                 0x10000000,(undefined *)0x0);
    fVar13 = FUN_00c9eb60();
    if (fVar13 <= (float10)ghidra_p2f((void *)(param_1))) {
      FUN_00b83c40(this_00,&local_18,local_8 * local_24,0x20000000,(undefined *)0x0);
    }
    pfVar11 = pfVar11 + 0x13;
    fVar10 = (float)((int)fVar10 + -1);
  } while (fVar10 != 0.0);
  return 0;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b7bd50 @ 0x00b7bd50 (SporeApp(V2).c:1195612) [frame, vcall_this]
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
void FUN_00b7bd50(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
  void *this;
  char cVar3;
  char cVar4;
  char *pcVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(uint, [2], 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  local_48 = param_1;
  FUN_00b77b60((void *)(param_1 + -4),(void *)(param_1 + 0x2090),0,0);
  if ((*(byte *)(param_1 + 0x1c) & 4) != 0) {
    FUN_00b7a880((void *)(param_1 + -4));
  }
  piVar7 = *(int **)(param_1 + 0x55a4);
  local_58 = piVar7;
  if (piVar7 != *(int **)(param_1 + 0x55a8)) {
    do {
      iVar8 = *piVar7;
      if (iVar8 == 0) {
        if (piVar7 + 1 < *(int **)(param_1 + 0x55a8)) {
          FUN_005f4e10(piVar7 + 1,*(int **)(param_1 + 0x55a8),piVar7);
        }
        *(int *)(param_1 + 0x55a8) = *(int *)(param_1 + 0x55a8) + -4;
        puVar2 = (undefined4 *)**(int **)(param_1 + 0x55a8);
        if (puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[0x10] < 2) {
            (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
          }
          else {
            puVar2[0x10] = puVar2[0x10] + -1;
          }
        }
      }
      else if (((*(uint *)(iVar8 + 4) >> 0xe & 1) == 0) || ((*(uint *)(iVar8 + 4) >> 0x12 & 1) != 0)
              ) {
        piVar7 = piVar7 + 1;
        local_58 = piVar7;
      }
      else {
        cVar4 = '\0';
        if (*(int **)(iVar8 + 0x90) == (int *)0x0) {
LAB_00b7be2e: ;
          fStack_1c = *(float *)(iVar8 + 0x7c) - *(float *)(iVar8 + 0x70);
          fStack_18 = *(float *)(iVar8 + 0x80) - *(float *)(iVar8 + 0x74);
          fStack_14 = *(float *)(iVar8 + 0x84) - *(float *)(iVar8 + 0x78);
          fStack_54 = 3.4028235e+38;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf89,&puStack_3c),
              cVar4 != '\0')) && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_3c);
            fStack_54 = *pfVar6;
          }
          pfVar6 = &fStack_38;
          fStack_38 = SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18) * 0.5;
          if (fStack_54 <= fStack_38) {
            pfVar6 = &fStack_54;
          }
          fStack_50 = *pfVar6;
          fStack_2c = fStack_50;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf8f,&puStack_34),
              cVar4 != '\0')) && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_34);
            fStack_50 = *pfVar6;
          }
          fStack_4c = fStack_14;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf97,&puStack_30),
              cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_30);
            fStack_4c = *pfVar6;
          }
          piVar7 = FUN_00b74370(param_1 + -4);
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          (**(code **)(*piVar7 + 0x54))((void *)(piVar7));
          piVar7[0xe] = *(int *)(iVar8 + 0xc);
          piVar7[0xf] = *(int *)(iVar8 + 0x10);
          iVar1 = *(int *)(iVar8 + 0x14);
          piVar7[0x11] = (int)fStack_2c;
          piVar7[0x12] = (int)fStack_50;
          piVar7[0x10] = iVar1;
          piVar7[0x13] = (int)fStack_4c;
          piVar7[0x1a] = *(int *)(iVar8 + 0x58);
          FUN_00478db0(piVar7 + 0x1c,iVar8);
          piVar7[0x1b] = *(int *)(iVar8 + 0x60);
          piVar7[0x1d] = 0;
          puVar2 = (undefined4 *)piVar7[0x1e];
          if (puVar2 != (undefined4 *)0x0) {
            piVar7[0x1e] = 0;
            if ((int)puVar2[0x10] < 2) {
              (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
            }
            else {
              puVar2[0x10] = puVar2[0x10] + -1;
            }
          }
          piVar7[0x1f] = DAT_01687af0;
          piVar7[0x20] = DAT_01687af4;
          piVar7[0x21] = DAT_01687af8;
          piVar7[0x17] = 0;
          piVar7[0x14] = 0;
          piVar7[0x16] = 0;
          piVar9 = (int *)piVar7[0x15];
          if (piVar9 != (int *)0x0) {
            piVar7[0x15] = 0;
            (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          }
          piVar7[0x22] = 4;
          iVar8 = FUN_00b3d3c0();
          this = *(void **)(iVar8 + 0x55a4);
          if (((this != (void *)0x0) && (piVar7[0x19] < 0)) &&
             (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28))) {
            piVar9 = FUN_00703d50(this,(float)piVar7[0x12],(float *)(piVar7 + 0xe),piVar7);
            piVar7[0x19] = (int)piVar9;
          }
          auStack_10[0] = 1;
          auStack_10[1] = 0;
          piStack_8 = piVar7;
          (**(code **)*piVar7)((void *)(piVar7));
          uStack_28 = uStack_28 & 0xffffff00;
          FUN_00b75240((void *)(local_48 + 0x34),auStack_24,auStack_10);
          if (piStack_8 != (int *)0x0) {
            (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
          }
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          param_1 = local_48;
          piVar7 = local_58;
        }
        else {
          cVar3 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x3f6d22a,&local_44);
          if ((cVar3 != '\0') && (*(short *)((int)local_44 + 0x12) == 1)) {
            pcVar5 = (char *)FUN_0041e920(local_44);
            cVar4 = *pcVar5;
          }
          if (((((*(int **)(iVar8 + 0x90) == (int *)0x0) ||
                (cVar3 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x37575e5,&puStack_40),
                cVar3 == '\0')) || (*(short *)((int)puStack_40 + 0x12) != 1)) ||
              (pcVar5 = (char *)FUN_0041e920(puStack_40), *pcVar5 != '\0')) && (cVar4 == '\0'))
          goto LAB_00b7be2e;
        }
        piVar7 = FUN_00b05d80((void *)(param_1 + 0x55a4),piVar7);
        local_58 = piVar7;
      }
    } while (piVar7 != *(int **)(param_1 + 0x55a8));
  }
  return;
}
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef local_48
#undef local_44
#undef puStack_40
#undef puStack_3c
#undef fStack_38
#undef puStack_34
#undef puStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef piStack_8
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))
