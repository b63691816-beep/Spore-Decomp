/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010e2be0 @ 0x010e2be0 (SporeApp(V2).c:2053730) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010e2be0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x498);
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined1 **ppuVar21;
#define uStack_494 GHIDRA_FVAR(undefined4, 0x494)
#define piStack_490 GHIDRA_FVAR(int *, 0x490)
#define piStack_488 GHIDRA_FVAR(int *, 0x488)
#define uStack_484 GHIDRA_FVAR(uint, 0x484)
#define iStack_480 GHIDRA_FVAR(int, 0x480)
#define piStack_47c GHIDRA_FVAR(int *, 0x47c)
#define local_478 GHIDRA_FVAR(int *, 0x478)
#define uStack_474 GHIDRA_FVAR(uint, 0x474)
#define uStack_470 GHIDRA_FVAR(uint, 0x470)
#define piStack_46c GHIDRA_FVAR(int *, 0x46c)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_45c GHIDRA_FVAR(undefined4, 0x45c)
#define local_458 GHIDRA_FVAR(undefined4, 0x458)
#define local_454 GHIDRA_FVAR(undefined4, 0x454)
#define local_450 GHIDRA_FVAR(undefined4, 0x450)
#define local_44c GHIDRA_FVAR(undefined4, 0x44c)
#define local_448 GHIDRA_FVAR(int *, 0x448)
#define local_444 GHIDRA_FARR(int *, [2], 0x444)
#define iStack_43c GHIDRA_FVAR(int, 0x43c)
#define piStack_438 GHIDRA_FVAR(int *, 0x438)
#define auStack_428 GHIDRA_FARR(undefined1, [512], 0x428)
#define piStack_228 GHIDRA_FVAR(int *, 0x228)
#define uStack_224 GHIDRA_FVAR(uint, 0x224)
#define local_220 GHIDRA_FVAR(undefined1 *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FARR(undefined1, [528], 0x214)
  
  local_478 = this;
  FUN_010e1f90(param_1,(int)param_2,(int)param_3,&local_460);
  *(float *)((int)this + 0x20) = local_460;
  *(undefined4 *)((int)this + 0x24) = local_45c;
  *(undefined4 *)((int)this + 0x28) = local_458;
  *(undefined4 *)((int)this + 0x2c) = local_454;
  *(undefined4 *)((int)this + 0x30) = local_450;
  *(undefined4 *)((int)this + 0x34) = local_44c;
  *(int **)((int)this + 0x3c) = local_444[0];
  local_220 = local_214;
  ppuVar21 = &local_220;
  *(int **)((int)this + 0x38) = local_448;
  piVar9 = (int *)*param_2;
  local_21c = 0;
  local_218 = 0x80000080;
  (**(code **)(*piVar9 + 0x24))((void *)(piVar9), &local_460);
  local_448 = (int *)piVar9[3];
  uStack_484 = uStack_484 & 0xffffff00;
  if (1 < (int)uStack_224) {
    FUN_010cdc20((int)piStack_228,0,uStack_224 - 1,uStack_484);
  }
  piStack_438 = param_2;
  iStack_43c = param_2[2];
  if (DAT_016e58f9 == '\0') {
    piStack_488 = (int *)((uint)piStack_488 & 0xffffff00);
    if (1 < (int)uStack_224) {
      FUN_010cdc20((int)piStack_228,0,uStack_224 - 1,piStack_488);
    }
    uVar2 = uStack_224;
    piVar20 = piStack_228;
    uStack_484 = *(uint *)(iStack_480 + 8);
    piVar9 = *(int **)(iStack_480 + 0xc);
    piStack_47c = piVar9 + *(int *)(iStack_480 + 0x10) * 3;
    uStack_494 = piStack_228 + uStack_224;
    local_478 = (int *)0x0;
    uStack_474 = 0;
    uStack_470 = 0x80000000;
    puVar11 = TlsGetValue(DAT_016e4174);
    piStack_46c = (int *)puVar11[8];
    uVar14 = uVar2 * 0xc + 0x10 & 0xfffffff0;
    uVar12 = (int)piStack_46c + uVar14;
    if ((uint)puVar11[0xb] < uVar12) {
      piStack_488 = (int *)*puVar11;
      piStack_46c = (int *)(*(code *)piStack_488[3])(uVar14);
    }
    else {
      puVar11[8] = uVar12;
      piStack_488 = piStack_46c;
    }
    uStack_470 = uVar2 | 0x80000000;
    local_478 = piStack_46c;
    if ((int)(uVar2 & 0x3fffffff) < (int)uStack_224) {
      uVar2 = (uVar2 & 0x3fffffff) * 2;
      uVar12 = uStack_224;
      if ((int)uStack_224 < (int)uVar2) {
        uVar12 = uVar2;
      }
      FUN_0107f4a0(&local_478,uVar12,0xc);
    }
    uStack_474 = uStack_224;
    piVar8 = local_478;
    if (piVar9 != piStack_47c) {
      do {
        if (piVar20 == uStack_494) {
          if (piVar9 != piStack_47c) {
            do {
              if ((int *)piVar9[2] != (int *)0x0) {
                (**(code **)(*(int *)piVar9[2] + 0x18))();
              }
              piVar9 = piVar9 + 3;
            } while (piVar9 != piStack_47c);
          }
          break;
        }
        piVar13 = (int *)*piVar20;
        if (piVar13 == (int *)*piVar9) {
          *piVar8 = *piVar9;
          piVar8[1] = piVar9[1];
          piVar13 = piVar9 + 2;
          piVar9 = piVar9 + 3;
          piVar20 = piVar20 + 1;
          piVar8[2] = *piVar13;
          piVar8 = piVar8 + 3;
        }
        else if (piVar13 < (int *)*piVar9) {
          local_44c = (**(code **)(*local_448 + 0x28))((void *)(local_448), piVar13,auStack_428);
          local_448 = piVar13;
          pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                     ((int)&uStack_494 + 3,param_3,param_1,param_2,local_450,
                                      *ppuVar21);
          if (*pcVar3 == '\0') {
            ppuVar4 = FUN_010cd8d0();
            piVar8[2] = (int)ppuVar4;
          }
          else {
            piStack_490 = (int *)*param_3;
            iVar17 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
            iVar18 = (**(code **)(*local_444[0] + 8))();
            if ((char)param_3[3] == '\0') {
              piVar13 = piStack_490 + 100;
            }
            else {
              piVar13 = piStack_490 + 0x164;
            }
            iVar17 = (*(code *)piStack_490
                               [(uint)*(byte *)((int)piVar13 + iVar18 + iVar17 * 0x20) * 5 + 0x264])
                               (param_1,local_444,param_3,uStack_484);
            piVar8[2] = iVar17;
          }
          *piVar8 = *piVar20;
          piVar8 = piVar8 + 3;
          piVar20 = piVar20 + 1;
        }
        else {
          if ((int *)piVar9[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar9[2] + 0x18))();
          }
          piVar9 = piVar9 + 3;
        }
      } while (piVar9 != piStack_47c);
    }
    if (piVar20 != uStack_494) {
      do {
        piVar9 = (int *)*piVar20;
        local_44c = (**(code **)(*local_448 + 0x28))((void *)(local_448), piVar9,auStack_428);
        local_448 = piVar9;
        pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                   ((int)&uStack_494 + 3,param_3,param_1,param_2,local_450,*piVar20)
        ;
        if (*pcVar3 == '\0') {
          ppuVar4 = FUN_010cd8d0();
          piVar8[2] = (int)ppuVar4;
        }
        else {
          iVar18 = *param_3;
          iVar5 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
          iVar6 = (**(code **)(*local_444[0] + 8))();
          iVar17 = iVar18 + 0x590;
          if ((char)param_3[3] == '\0') {
            iVar17 = iVar18 + 400;
          }
          iVar17 = (**(code **)(iVar18 + 0x990 +
                               (uint)*(byte *)(iVar5 * 0x20 + iVar17 + iVar6) * 0x14))
                             (param_1,local_444,param_3,uStack_484);
          piVar8[2] = iVar17;
        }
        *piVar8 = *piVar20;
        piVar8 = piVar8 + 3;
        piVar20 = piVar20 + 1;
      } while (piVar20 != uStack_494);
    }
    iVar17 = iStack_480;
    if ((int)(*(uint *)(iStack_480 + 0x14) & 0x3fffffff) < (int)uStack_474) {
      if (-1 < (int)*(uint *)(iStack_480 + 0x14)) {
        pvVar10 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar10,*(undefined4 **)(iVar17 + 0xc),
                     (*(uint *)(iVar17 + 0x14) & 0x3fffffff) * 0xc,0x14);
      }
      pvVar10 = TlsGetValue(DAT_016e4174);
      uVar7 = allocateChunk(pvVar10,uStack_474 * 0xc,0x14);
      *(undefined4 *)(iVar17 + 0xc) = uVar7;
      *(uint *)(iVar17 + 0x14) = *(uint *)(iVar17 + 0x14) & 0x40000000 | uStack_474;
    }
    piVar20 = piStack_46c;
    *(uint *)(iVar17 + 0x10) = uStack_474;
    piVar9 = *(int **)(iVar17 + 0xc);
    piVar8 = local_478;
    uVar2 = uStack_474;
    if (0 < (int)uStack_474) {
      do {
        *piVar9 = *piVar8;
        piVar9[1] = piVar8[1];
        uVar2 = uVar2 - 1;
        piVar9[2] = piVar8[2];
        piVar8 = piVar8 + 3;
        piVar9 = piVar9 + 3;
      } while (uVar2 != 0);
    }
    piVar9 = TlsGetValue(DAT_016e4174);
    piVar9[8] = (int)piVar20;
    if (piVar20 == (int *)piVar9[10]) {
      (**(code **)(*piVar9 + 0x10))((void *)(piVar9), piVar20);
    }
    if (-1 < (int)uStack_470) {
      pvVar10 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar10,local_478,(uStack_470 & 0x3fffffff) * 0xc,0x14);
    }
  }
  else {
    piStack_488 = *(int **)((int)this + 8);
    piVar8 = *(int **)((int)this + 0xc);
    piVar16 = (int *)((int)this + 0xc);
    piVar9 = piVar8 + *(int *)((int)this + 0x10) * 3;
    piVar20 = piStack_228 + uStack_224;
    piVar13 = piStack_228;
    uVar2 = uStack_224;
    piVar15 = piStack_228;
    if (piVar8 != piVar9) {
      do {
        piVar1 = piVar13;
        if ((piVar15 == piVar20) || (*piVar8 != *piVar15)) {
          for (; piStack_490 = piVar1, piVar1 != piVar20; piVar1 = piVar1 + 1) {
            if (*piVar8 == *piVar1) {
              piVar15 = piVar1 + 1;
              goto LAB_010e2dca;
            }
          }
          (**(code **)(*(int *)piVar8[2] + 0x18))();
          *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -1;
          iVar17 = ((int)piVar8 - *piVar16) / 0xc;
          piVar15 = piVar1;
          if (iVar17 < *(int *)((int)this + 0x10)) {
            uStack_494 = (int *)(iVar17 * 0xc);
            do {
              puVar11 = (undefined4 *)((int)uStack_494 + *piVar16);
              *puVar11 = puVar11[3];
              puVar11[1] = puVar11[4];
              puVar11[2] = puVar11[5];
              iVar17 = iVar17 + 1;
              uStack_494 = uStack_494 + 3;
              piVar15 = piStack_490;
            } while (iVar17 < *(int *)((int)this + 0x10));
          }
          piVar8 = piVar8 + -3;
          piVar9 = piVar9 + -3;
          piVar13 = piStack_228;
          uVar2 = uStack_224;
        }
        else {
          piVar15 = piVar15 + 1;
        }
LAB_010e2dca: ;
        piVar8 = piVar8 + 3;
      } while (piVar8 != piVar9);
    }
    uVar12 = *(uint *)((int)this + 0x10);
    if (uVar2 != uVar12) {
      piVar20 = (int *)*piVar16;
      uStack_494 = piVar20 + uVar12 * 3;
      piVar9 = piVar13 + uVar2;
      piVar8 = piVar13;
      for (; piVar13 != piVar9; piVar13 = piVar13 + 1) {
        if ((piVar20 == uStack_494) || (*piVar20 != *piVar13)) {
          piVar20 = (int *)(uVar12 + 1);
          iVar17 = (int)piVar13 - (int)piVar8 >> 2;
          iStack_480 = uVar12 - iVar17;
          uVar2 = *(uint *)((int)this + 0x14) & 0x3fffffff;
          piStack_47c = piVar20;
          if ((int)uVar2 < (int)piVar20) {
            piVar8 = (int *)(uVar2 * 2);
            if ((int)piVar8 <= (int)piVar20) {
              piVar8 = piVar20;
            }
            FUN_0107f4a0(piVar16,(uint)piVar8,0xc);
          }
          iVar17 = iVar17 * 0xc;
          iVar18 = iVar17 + *piVar16;
          uStack_484 = iVar18 + 0xc;
          if (-1 < iStack_480 + -1) {
            puVar11 = (undefined4 *)(uStack_484 + (iStack_480 + -1) * 0xc);
            iVar18 = iVar18 - uStack_484;
            uStack_494 = (int *)iStack_480;
            do {
              puVar19 = (undefined4 *)(iVar18 + (int)puVar11);
              *puVar11 = *puVar19;
              puVar11[1] = puVar19[1];
              puVar11[2] = puVar19[2];
              puVar11 = puVar11 + -3;
              uStack_494 = (int *)((int)uStack_494 + -1);
            } while (uStack_494 != (int *)0x0);
            uStack_494 = (int *)0x0;
            piVar20 = piStack_47c;
            iStack_480 = iVar18;
          }
          *(int **)((int)this + 0x10) = piVar20;
          piVar8 = (int *)*piVar13;
          piVar20 = (int *)(*piVar16 + iVar17);
          local_44c = (**(code **)(*local_448 + 0x28))((void *)(local_448), piVar8,auStack_428);
          local_448 = piVar8;
          pcVar3 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                     ((int)&uStack_494 + 3,param_3,param_1,param_2,local_450,
                                      *ppuVar21);
          if (*pcVar3 == '\0') {
            ppuVar4 = FUN_010cd8d0();
          }
          else {
            piStack_490 = (int *)*param_3;
            iVar17 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
            iVar18 = (**(code **)(*local_444[0] + 8))();
            if ((char)param_3[3] == '\0') {
              piVar8 = piStack_490 + 100;
            }
            else {
              piVar8 = piStack_490 + 0x164;
            }
            ppuVar4 = (undefined **)
                      (*(code *)piStack_490
                                [(uint)*(byte *)((int)piVar8 + iVar18 + iVar17 * 0x20) * 5 + 0x264])
                                (param_1,local_444,param_3,piStack_488);
          }
          piVar20[2] = (int)ppuVar4;
          *piVar20 = *piVar13;
          uVar12 = *(uint *)((int)this + 0x10);
          uStack_494 = (int *)(*piVar16 + uVar12 * 0xc);
          piVar8 = piStack_228;
        }
        piVar20 = piVar20 + 3;
      }
    }
  }
  if (-1 < (int)local_220) {
    pvVar10 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar10,piStack_228,(int)local_220 << 2,0x14);
  }
  return;
}
#undef uStack_494
#undef piStack_490
#undef piStack_488
#undef uStack_484
#undef iStack_480
#undef piStack_47c
#undef local_478
#undef uStack_474
#undef uStack_470
#undef piStack_46c
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef iStack_43c
#undef piStack_438
#undef auStack_428
#undef piStack_228
#undef uStack_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010e3430 @ 0x010e3430 (SporeApp(V2).c:2054101) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e3430_ghidra(undefined4 *param_1, int *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x748);
  undefined4 stack0xfffff8bb;
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined **ppuVar12;
  int *piVar13;
  float fVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  float fVar18;
  int *piVar19;
  undefined4 *unaff_ESI;
  int *piVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *piVar24;
#define pfStack_744 GHIDRA_FVAR(float *, 0x744)
#define piStack_73c GHIDRA_FVAR(int *, 0x73c)
#define local_738 GHIDRA_FVAR(float, 0x738)
#define fStack_734 GHIDRA_FVAR(float, 0x734)
#define local_730 GHIDRA_FVAR(int *, 0x730)
#define local_72c GHIDRA_FVAR(float, 0x72c)
#define local_728 GHIDRA_FVAR(int *, 0x728)
#define local_724 GHIDRA_FVAR(int *, 0x724)
#define piStack_720 GHIDRA_FVAR(int *, 0x720)
#define local_71c GHIDRA_FVAR(float, 0x71c)
#define fStack_718 GHIDRA_FVAR(float, 0x718)
#define local_714 GHIDRA_FVAR(float, 0x714)
#define local_710 GHIDRA_FVAR(float, 0x710)
#define fStack_70c GHIDRA_FVAR(float, 0x70c)
#define fStack_708 GHIDRA_FVAR(float, 0x708)
#define fStack_704 GHIDRA_FVAR(float, 0x704)
#define fStack_700 GHIDRA_FVAR(float, 0x700)
#define piStack_6f4 GHIDRA_FVAR(int *, 0x6f4)
#define piStack_6f0 GHIDRA_FVAR(int *, 0x6f0)
#define piStack_6ec GHIDRA_FVAR(int *, 0x6ec)
#define fStack_6e8 GHIDRA_FVAR(float, 0x6e8)
#define fStack_6e4 GHIDRA_FVAR(float, 0x6e4)
#define piStack_6dc GHIDRA_FVAR(int *, 0x6dc)
#define local_6d8 GHIDRA_FVAR(float, 0x6d8)
#define fStack_6d4 GHIDRA_FVAR(float, 0x6d4)
#define local_6d0 GHIDRA_FVAR(float, 0x6d0)
#define fStack_6cc GHIDRA_FVAR(float, 0x6cc)
#define local_6c8 GHIDRA_FVAR(float, 0x6c8)
#define fStack_6c4 GHIDRA_FVAR(float, 0x6c4)
#define fStack_6c0 GHIDRA_FVAR(float, 0x6c0)
#define fStack_6bc GHIDRA_FVAR(float, 0x6bc)
#define fStack_6b8 GHIDRA_FVAR(float, 0x6b8)
#define fStack_6b4 GHIDRA_FVAR(float, 0x6b4)
#define local_6b0 GHIDRA_FVAR(float, 0x6b0)
#define local_6ac GHIDRA_FVAR(float, 0x6ac)
#define local_6a8 GHIDRA_FVAR(float, 0x6a8)
#define iStack_6a4 GHIDRA_FVAR(int, 0x6a4)
#define local_698 GHIDRA_FVAR(int, 0x698)
#define piStack_694 GHIDRA_FVAR(int *, 0x694)
#define uStack_690 GHIDRA_FVAR(undefined4, 0x690)
#define local_680 GHIDRA_FARR(undefined1, [44], 0x680)
#define uStack_654 GHIDRA_FVAR(undefined4, 0x654)
#define uStack_650 GHIDRA_FVAR(undefined4, 0x650)
#define piStack_64c GHIDRA_FVAR(int *, 0x64c)
#define apiStack_648 GHIDRA_FARR(int *, [2], 0x648)
#define iStack_640 GHIDRA_FVAR(int, 0x640)
#define piStack_63c GHIDRA_FVAR(int *, 0x63c)
#define auStack_62c GHIDRA_FARR(undefined1, [512], 0x62c)
#define piStack_42c GHIDRA_FVAR(int *, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define iStack_424 GHIDRA_FVAR(int, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4, 0x418)
#define local_414 GHIDRA_FARR(undefined1, [504], 0x414)
#define auStack_21c GHIDRA_FARR(undefined1, [536], 0x21c)
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "LtBvTree";
    puVar8[3] = "QueryTree";
    uVar3 = rdtsc();
    local_714 = (float)uVar3;
    puVar8[1] = local_714;
    TlsSetValue(DAT_016e42a4,puVar8 + 4);
  }
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  hkTransform_setMulInverseMul(local_680,(float *)param_2[2],(float *)param_1[2]);
  iVar15 = param_1[2];
  pfVar1 = (float *)param_2[2];
  local_6d8 = *(float *)(iVar15 + 0x48) - *(float *)(iVar15 + 0x58);
  local_6b0 = pfVar1[0x14] - pfVar1[0x10];
  local_6ac = pfVar1[0x15] - pfVar1[0x11];
  local_6a8 = pfVar1[0x16] - pfVar1[0x12];
  fVar14 = (float)param_3[6] * *(float *)(iVar15 + 0x5c);
  local_6c8 = local_6d8 * fVar14;
  fVar18 = (float)param_3[6] * pfVar1[0x17];
  local_6d0 = fVar18 * local_6b0 + fVar14 * (*(float *)(iVar15 + 0x40) - *(float *)(iVar15 + 0x50));
  fVar14 = local_6ac * fVar18 + (*(float *)(iVar15 + 0x44) - *(float *)(iVar15 + 0x54)) * fVar14;
  fVar18 = local_6a8 * fVar18 + local_6c8;
  if (DAT_015ba318 == '\0') {
    local_738 = 0.0;
  }
  else {
    local_738 = (float)(local_698 + 0x20);
  }
  local_724 = (int *)0x0;
  local_730 = (int *)ghidra_f2p((local_6d0 * *pfVar1 + fVar14 * pfVar1[1] + fVar18 * pfVar1[2]));
  local_72c = fVar14 * pfVar1[5] + fVar18 * pfVar1[6] + local_6d0 * pfVar1[4];
  local_728 = (int *)ghidra_f2p((fVar14 * pfVar1[9] + fVar18 * pfVar1[10] + local_6d0 * pfVar1[8]));
  if (*(char *)(param_3[10] + 0x10) == '\0') {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_680,(float)param_3[2] * 0.5,&local_710);
    fStack_6bc = fStack_70c - local_71c;
    fStack_6b8 = fStack_708 - fStack_718;
    fStack_6b4 = fStack_704 - local_714;
    local_6b0 = fStack_700 - local_710;
  }
  else {
    local_71c = pfVar1[0x28] * pfVar1[0x27] * pfVar1[0x27];
    (**(code **)(*(int *)*param_1 + 0xc))
              ((void *)(*param_1), local_680,
               (float)param_3[2] * 0.5 +
               (*(float *)(iVar15 + 0x9c) + pfVar1[0x27]) * *(float *)(iVar15 + 0xa0) + local_71c);
    pfVar2 = (float *)param_2[2];
    fStack_6c0 = (float)param_3[2] * 0.5 + *(float *)(iVar15 + 0xa0) + ghidra_p2f((void *)(local_728));
    fVar18 = *(float *)(iVar15 + 0x50) - pfVar2[0xc];
    fVar4 = *(float *)(iVar15 + 0x54) - pfVar2[0xd];
    fVar14 = *(float *)(iVar15 + 0x58) - pfVar2[0xe];
    piStack_6ec = (int *)ghidra_f2p((fVar18 * *pfVar2 + fVar4 * pfVar2[1] + fVar14 * pfVar2[2]));
    fStack_6e8 = fVar18 * pfVar2[4] + fVar4 * pfVar2[5] + fVar14 * pfVar2[6];
    fStack_6e4 = fVar18 * pfVar2[8] + fVar4 * pfVar2[9] + fVar14 * pfVar2[10];
    fStack_6cc = ghidra_p2f((void *)(piStack_6ec)) + fStack_6c0;
    local_6c8 = fStack_6e8 + fStack_6c0;
    fStack_6c4 = fStack_6e4 + fStack_6c0;
    if (local_71c <= ghidra_p2f((void *)(piStack_6ec)) - fStack_6c0) {
      local_71c = ghidra_p2f((void *)(piStack_6ec)) - fStack_6c0;
    }
    if (fStack_718 <= fStack_6e8 - fStack_6c0) {
      fStack_718 = fStack_6e8 - fStack_6c0;
    }
    if (local_714 <= fStack_6e4 - fStack_6c0) {
      local_714 = fStack_6e4 - fStack_6c0;
    }
    if (local_710 <= -fStack_6c0) {
      local_710 = -fStack_6c0;
    }
    if (fStack_6cc <= fStack_70c) {
      fStack_70c = fStack_6cc;
    }
    if (local_6c8 <= fStack_708) {
      fStack_708 = local_6c8;
    }
    if (fStack_6c4 <= fStack_704) {
      fStack_704 = fStack_6c4;
    }
    if (fStack_6c0 <= fStack_700) {
      fStack_700 = fStack_6c0;
    }
    fStack_6bc = fStack_70c - local_71c;
    fStack_6b8 = fStack_708 - fStack_718;
    fStack_6b4 = fStack_704 - local_714;
    local_6b0 = fStack_700 - local_710;
    if (0.0 < pfVar1[0x27]) {
      local_6d8 = (fStack_6e4 - pfVar1[0x22]) * pfVar1[0x24] -
                  (ghidra_p2f((void *)(piStack_6ec)) - pfVar1[0x20]) * pfVar1[0x26];
      fVar18 = pfVar1[0x17] * (float)param_3[6];
      piStack_73c = (int *)ghidra_f2p((((fStack_6e8 - pfVar1[0x21]) * pfVar1[0x26] -
                            (fStack_6e4 - pfVar1[0x22]) * pfVar1[0x25]) * fVar18 +
                           ghidra_p2f((void *)(piStack_73c))));
      local_738 = local_6d8 * fVar18 + local_738;
      fStack_734 = fVar18 * ((ghidra_p2f((void *)(piStack_6ec)) - pfVar1[0x20]) * pfVar1[0x25] -
                            (fStack_6e8 - pfVar1[0x21]) * pfVar1[0x24]) + fStack_734;
      local_730 = (int *)ghidra_f2p((fVar18 * 0.0));
    }
    if (ghidra_p2f((void *)(piStack_73c)) <= 0.0) {
      piStack_6dc = piStack_73c;
    }
    else {
      piStack_6dc = (int *)0x0;
    }
    fVar18 = local_738;
    if (0.0 < local_738) {
      fVar18 = 0.0;
    }
    fVar14 = fStack_734;
    if (0.0 < fStack_734) {
      fVar14 = 0.0;
    }
    piVar24 = local_730;
    if (0.0 < ghidra_p2f((void *)(local_730))) {
      piVar24 = (int *)0x0;
    }
    piVar13 = piStack_73c;
    if (ghidra_p2f((void *)(piStack_73c)) < 0.0) {
      piVar13 = (int *)0x0;
    }
    fVar4 = local_738;
    if (local_738 < 0.0) {
      fVar4 = 0.0;
    }
    fVar5 = fStack_734;
    if (fStack_734 < 0.0) {
      fVar5 = 0.0;
    }
    piVar22 = local_730;
    if (ghidra_p2f((void *)(local_730)) < 0.0) {
      piVar22 = (int *)0x0;
    }
    local_71c = ghidra_p2f((void *)(piStack_6dc)) + local_71c;
    fStack_718 = fVar18 + fStack_718;
    local_714 = fVar14 + local_714;
    local_710 = ghidra_p2f((void *)(piVar24)) + local_710;
    fStack_70c = ghidra_p2f((void *)(piVar13)) + fStack_70c;
    fStack_708 = fVar4 + fStack_708;
    fStack_704 = fVar5 + fStack_704;
    fStack_700 = ghidra_p2f((void *)(piVar22)) + fStack_700;
  }
  if (pfStack_744 != (float *)0x0) {
    if ((byte)(((fStack_70c < pfStack_744[4] != (fStack_70c == pfStack_744[4])) * -8 |
                (fStack_704 < pfStack_744[6] != (fStack_704 == pfStack_744[6])) << 1 |
               (fStack_708 < pfStack_744[5] != (fStack_708 == pfStack_744[5])) << 2) &
              ((pfStack_744[2] < local_714 != (pfStack_744[2] == local_714)) << 1 |
               (pfStack_744[1] < fStack_718 != (pfStack_744[1] == fStack_718)) << 2 |
              (*pfStack_744 < local_71c != (*pfStack_744 == local_71c)) << 3)) == 0xe)
    goto LAB_010e46df;
    if (ghidra_p2f((void *)(piStack_73c)) <= 0.0) {
      piStack_6dc = piStack_73c;
    }
    else {
      piStack_6dc = (int *)0x0;
    }
    if (local_738 <= 0.0) {
      local_6d8 = local_738;
    }
    else {
      local_6d8 = 0.0;
    }
    if (fStack_734 <= 0.0) {
      fStack_6d4 = fStack_734;
    }
    else {
      fStack_6d4 = 0.0;
    }
    piVar24 = local_730;
    if (0.0 < ghidra_p2f((void *)(local_730))) {
      piVar24 = (int *)0x0;
    }
    if (0.0 <= ghidra_p2f((void *)(piStack_73c))) {
      piStack_6ec = piStack_73c;
    }
    else {
      piStack_6ec = (int *)0x0;
    }
    if (0.0 <= local_738) {
      fStack_6e8 = local_738;
    }
    else {
      fStack_6e8 = 0.0;
    }
    if (0.0 <= fStack_734) {
      fStack_6e4 = fStack_734;
    }
    else {
      fStack_6e4 = 0.0;
    }
    if (ghidra_p2f((void *)(local_730)) < 0.0) {
      local_730 = (int *)0x0;
    }
    fVar18 = (float)param_3[2] * 0.5;
    fStack_6cc = ghidra_p2f((void *)(piStack_6ec)) * -2.0;
    local_6c8 = fStack_6e8 * -2.0;
    fStack_6c4 = fStack_6e4 * -2.0;
    fStack_6c0 = ghidra_p2f((void *)(local_730)) * -2.0;
    piStack_6ec = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_6dc)) * -2.0));
    fStack_6e8 = local_6d8 * -2.0;
    fStack_6e4 = fStack_6d4 * -2.0;
    piStack_73c = (int *)ghidra_f2p((fStack_6bc * 0.4));
    local_738 = fStack_6b8 * 0.4;
    fStack_734 = fStack_6b4 * 0.4;
    local_730 = (int *)ghidra_f2p((local_6b0 * 0.4));
    if (ghidra_p2f((void *)(piStack_73c)) <= ghidra_p2f((void *)(piStack_6ec))) {
      piStack_6ec = piStack_73c;
    }
    if (local_738 <= fStack_6e8) {
      fStack_6e8 = local_738;
    }
    if (fStack_734 <= fStack_6e4) {
      fStack_6e4 = fStack_734;
    }
    piVar13 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar24)) * -2.0));
    if (ghidra_p2f((void *)(local_730)) <= ghidra_p2f((void *)(piVar24)) * -2.0) {
      piVar13 = local_730;
    }
    local_6d8 = -local_738;
    fStack_6d4 = -fStack_734;
    local_6d0 = -ghidra_p2f((void *)(local_730));
    if (fStack_6cc <= -ghidra_p2f((void *)(piStack_73c))) {
      fStack_6cc = -ghidra_p2f((void *)(piStack_73c));
    }
    if (local_6c8 <= local_6d8) {
      local_6c8 = local_6d8;
    }
    if (fStack_6c4 <= fStack_6d4) {
      fStack_6c4 = fStack_6d4;
    }
    if (fStack_6c0 <= local_6d0) {
      fStack_6c0 = local_6d0;
    }
    local_71c = fStack_6cc + (local_71c - fVar18);
    *pfStack_744 = local_71c;
    fStack_718 = local_6c8 + (fStack_718 - fVar18);
    pfStack_744[1] = fStack_718;
    local_714 = fStack_6c4 + (local_714 - fVar18);
    pfStack_744[2] = local_714;
    local_710 = fStack_6c0 + (local_710 - fVar18);
    pfStack_744[3] = local_710;
    fStack_70c = ghidra_p2f((void *)(piStack_6ec)) + fStack_70c + fVar18;
    pfStack_744[4] = fStack_70c;
    fStack_708 = fStack_6e8 + fStack_708 + fVar18;
    pfStack_744[5] = fStack_708;
    fStack_704 = fStack_6e4 + fStack_704 + fVar18;
    pfStack_744[6] = fStack_704;
    fStack_700 = ghidra_p2f((void *)(piVar13)) + fVar18 + fStack_700;
    pfStack_744[7] = fStack_700;
  }
  (**(code **)(*(int *)*param_2 + 0x24))((void *)(*param_2), &local_71c,&piStack_42c);
  iVar15 = iStack_6a4;
  piStack_64c = *(int **)(*param_2 + 0xc);
  iStack_640 = param_2[2];
  piStack_63c = param_2;
  if (DAT_016e58f9 == '\0') {
    local_724 = (int *)((uint)local_724 & 0xffffff00);
    if (1 < (int)fStack_428) {
      FUN_010cdc20((int)piStack_42c,0,(int)fStack_428 + -1,local_724);
    }
    fVar18 = fStack_428;
    piVar22 = piStack_42c;
    piStack_720 = *(int **)(iStack_6a4 + 8);
    piVar24 = *(int **)(iStack_6a4 + 0xc);
    piStack_6f0 = piVar24 + *(int *)(iStack_6a4 + 0x10) * 3;
    piStack_73c = (int *)0x0;
    local_738 = 0.0;
    local_728 = piStack_42c + (int)fStack_428;
    fStack_734 = -0.0;
    puVar8 = TlsGetValue(DAT_016e4174);
    piVar13 = (int *)puVar8[8];
    uVar17 = (int)fVar18 * 0xc + 0x10U & 0xfffffff0;
    uVar9 = (int)piVar13 + uVar17;
    if ((uint)puVar8[0xb] < uVar9) {
      local_724 = (int *)*puVar8;
      piVar13 = (int *)(*(code *)local_724[3])(uVar17);
    }
    else {
      puVar8[8] = uVar9;
      local_724 = piVar13;
    }
    fStack_734 = (float)((uint)fVar18 | 0x80000000);
    piStack_73c = piVar13;
    local_730 = piVar13;
    if ((int)((uint)fVar18 & 0x3fffffff) < (int)fStack_428) {
      fVar18 = (float)(((uint)fVar18 & 0x3fffffff) * 2);
      fVar14 = fStack_428;
      if ((int)fStack_428 < (int)fVar18) {
        fVar14 = fVar18;
      }
      FUN_0107f4a0(&piStack_73c,(uint)fVar14,0xc);
    }
    local_738 = fStack_428;
    pfStack_744 = (float *)piStack_73c;
    if (piVar24 != piStack_6f0) {
      do {
        if (piVar22 == local_728) {
          if (piVar24 != piStack_6f0) {
            do {
              if ((int *)piVar24[2] != (int *)0x0) {
                (**(code **)(*(int *)piVar24[2] + 0x18))();
              }
              piVar24 = piVar24 + 3;
            } while (piVar24 != piStack_6f0);
          }
          break;
        }
        piVar13 = (int *)*piVar22;
        if (piVar13 == (int *)*piVar24) {
          *pfStack_744 = (float)*piVar24;
          pfStack_744[1] = (float)piVar24[1];
          piVar13 = piVar24 + 2;
          piVar24 = piVar24 + 3;
          pfStack_744[2] = (float)*piVar13;
          piVar22 = piVar22 + 1;
          pfStack_744 = pfStack_744 + 3;
        }
        else if (piVar13 < (int *)*piVar24) {
          uStack_650 = (**(code **)(*piStack_64c + 0x28))((void *)(piStack_64c), piVar13,auStack_62c);
          piStack_64c = piVar13;
          pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                      (&stack0xfffff8bb,param_3,param_1,param_2,uStack_654,*piVar22)
          ;
          if (*pcVar10 == '\0') {
            ppuVar12 = FUN_010cd8d0();
            pfStack_744[2] = ghidra_p2f((void *)(ppuVar12));
          }
          else {
            piStack_6f4 = (int *)*param_3;
            iVar15 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
            iVar21 = (**(code **)(*apiStack_648[0] + 8))();
            if (*(char *)(param_3 + 3) == '\0') {
              piVar13 = piStack_6f4 + 100;
            }
            else {
              piVar13 = piStack_6f4 + 0x164;
            }
            iVar15 = (*(code *)piStack_6f4
                               [(uint)*(byte *)(iVar15 * 0x20 + iVar21 + (int)piVar13) * 5 + 0x264])
                               (param_1,apiStack_648,param_3,piStack_720);
            pfStack_744[2] = (float)iVar15;
          }
          *pfStack_744 = (float)*piVar22;
          pfStack_744 = pfStack_744 + 3;
          piVar22 = piVar22 + 1;
        }
        else {
          if ((int *)piVar24[2] != (int *)0x0) {
            (**(code **)(*(int *)piVar24[2] + 0x18))();
          }
          piVar24 = piVar24 + 3;
        }
      } while (piVar24 != piStack_6f0);
    }
    if (piVar22 != local_728) {
      do {
        piVar24 = (int *)*piVar22;
        uStack_650 = (**(code **)(*piStack_64c + 0x28))((void *)(piStack_64c), piVar24,auStack_62c);
        piStack_64c = piVar24;
        pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                    (&stack0xfffff8bb,param_3,param_1,param_2,uStack_654,*piVar22);
        if (*pcVar10 == '\0') {
          ppuVar12 = FUN_010cd8d0();
          pfStack_744[2] = ghidra_p2f((void *)(ppuVar12));
        }
        else {
          piStack_6f0 = (int *)*param_3;
          iVar15 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
          iVar21 = (**(code **)(*apiStack_648[0] + 8))();
          if (*(char *)(param_3 + 3) == '\0') {
            piVar24 = piStack_6f0 + 100;
          }
          else {
            piVar24 = piStack_6f0 + 0x164;
          }
          iVar15 = (*(code *)piStack_6f0
                             [(uint)*(byte *)(iVar15 * 0x20 + iVar21 + (int)piVar24) * 5 + 0x264])
                             (param_1,apiStack_648,param_3,piStack_720);
          pfStack_744[2] = (float)iVar15;
        }
        *pfStack_744 = (float)*piVar22;
        pfStack_744 = pfStack_744 + 3;
        piVar22 = piVar22 + 1;
      } while (piVar22 != local_728);
    }
    iVar15 = iStack_6a4;
    if ((int)(*(uint *)(iStack_6a4 + 0x14) & 0x3fffffff) < (int)local_738) {
      if (-1 < (int)*(uint *)(iStack_6a4 + 0x14)) {
        pvVar6 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar6,*(undefined4 **)(iVar15 + 0xc),
                     (*(uint *)(iVar15 + 0x14) & 0x3fffffff) * 0xc,0x14);
      }
      pvVar6 = TlsGetValue(DAT_016e4174);
      uVar16 = allocateChunk(pvVar6,(int)local_738 * 0xc,0x14);
      *(undefined4 *)(iVar15 + 0xc) = uVar16;
      *(uint *)(iVar15 + 0x14) = *(uint *)(iVar15 + 0x14) & 0x40000000 | (uint)local_738;
    }
    piVar13 = local_730;
    *(float *)(iVar15 + 0x10) = local_738;
    piVar24 = *(int **)(iVar15 + 0xc);
    piVar22 = piStack_73c;
    fVar18 = local_738;
    if (0 < (int)local_738) {
      do {
        *piVar24 = *piVar22;
        piVar24[1] = piVar22[1];
        fVar18 = (float)((int)fVar18 + -1);
        piVar24[2] = piVar22[2];
        piVar22 = piVar22 + 3;
        piVar24 = piVar24 + 3;
      } while (fVar18 != 0.0);
    }
    piVar24 = TlsGetValue(DAT_016e4174);
    piVar24[8] = (int)piVar13;
    if (piVar13 == (int *)piVar24[10]) {
      (**(code **)(*piVar24 + 0x10))((void *)(piVar24), piVar13);
    }
    if (-1 < (int)fStack_734) {
      pvVar6 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar6,piStack_73c,((uint)fStack_734 & 0x3fffffff) * 0xc,0x14);
    }
  }
  else {
    uStack_690 = *(undefined4 *)(iStack_6a4 + 8);
    piVar13 = *(int **)(iStack_6a4 + 0xc);
    piVar20 = (int *)(iStack_6a4 + 0xc);
    piStack_6f4 = piVar13 + *(int *)(iStack_6a4 + 0x10) * 3;
    piVar24 = piStack_42c + (int)fStack_428;
    piVar22 = piStack_42c;
    piVar19 = piStack_42c;
    piStack_720 = piVar24;
    if (piVar13 != piStack_6f4) {
      do {
        if ((piVar19 == piVar24) || (*piVar13 != *piVar19)) {
          piVar19 = piVar22;
          if (piVar22 != piVar24) {
            do {
              if (*piVar13 == *piVar19) {
                piVar19 = piVar19 + 1;
                goto LAB_010e4087;
              }
              piVar19 = piVar19 + 1;
            } while (piVar19 != piVar24);
          }
          (**(code **)(*(int *)piVar13[2] + 0x18))();
          iVar21 = *piVar20;
          *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + -1;
          iVar21 = ((int)piVar13 - iVar21) / 0xc;
          if (iVar21 < *(int *)(iVar15 + 0x10)) {
            local_728 = (int *)(iVar21 * 0xc);
            do {
              puVar8 = (undefined4 *)((int)local_728 + *piVar20);
              *puVar8 = puVar8[3];
              puVar8[1] = puVar8[4];
              puVar8[2] = puVar8[5];
              iVar21 = iVar21 + 1;
              local_728 = local_728 + 3;
            } while (iVar21 < *(int *)(iVar15 + 0x10));
          }
          piVar13 = piVar13 + -3;
          piStack_6f4 = piStack_6f4 + -3;
          piVar24 = piStack_720;
          piVar22 = piStack_42c;
        }
        else {
          piVar19 = piVar19 + 1;
        }
LAB_010e4087: ;
        piVar13 = piVar13 + 3;
      } while (piVar13 != piStack_6f4);
    }
    fVar18 = *(float *)(iVar15 + 0x10);
    if (fStack_428 != fVar18) {
      piVar24 = (int *)*piVar20;
      local_728 = piVar24 + (int)fVar18 * 3;
      local_724 = piVar22 + (int)fStack_428;
      piVar13 = piVar22;
      if (piVar22 != local_724) {
        do {
          if ((piVar24 == local_728) || (*piVar24 != *piVar13)) {
            piVar24 = (int *)((int)fVar18 + 1);
            iVar21 = (int)piVar13 - (int)piVar22 >> 2;
            piStack_720 = (int *)((int)fVar18 - iVar21);
            uVar9 = *(uint *)(iVar15 + 0x14) & 0x3fffffff;
            piStack_6f0 = piVar24;
            if ((int)uVar9 < (int)piVar24) {
              piVar22 = (int *)(uVar9 * 2);
              if ((int)piVar22 <= (int)piVar24) {
                piVar22 = piVar24;
              }
              FUN_0107f4a0(piVar20,(uint)piVar22,0xc);
            }
            iVar21 = iVar21 * 0xc;
            iVar11 = *piVar20 + iVar21;
            local_728 = (int *)(iVar11 + 0xc);
            if (-1 < (int)piStack_720 + -1) {
              puVar8 = (undefined4 *)((int)local_728 + ((int)piStack_720 + -1) * 0xc);
              piVar22 = (int *)(iVar11 - (int)local_728);
              local_728 = piStack_720;
              do {
                puVar23 = (undefined4 *)((int)piVar22 + (int)puVar8);
                *puVar8 = *puVar23;
                puVar8[1] = puVar23[1];
                puVar8[2] = puVar23[2];
                puVar8 = puVar8 + -3;
                local_728 = (int *)((int)local_728 + -1);
              } while (local_728 != (int *)0x0);
              local_728 = (int *)0x0;
              piVar24 = piStack_6f0;
              piStack_720 = piVar22;
            }
            iVar11 = *piVar20;
            *(int **)(iVar15 + 0x10) = piVar24;
            piVar22 = (int *)*piVar13;
            piVar24 = (int *)(iVar11 + iVar21);
            uStack_650 = (**(code **)(*piStack_64c + 0x28))((void *)(piStack_64c), piVar22,auStack_62c);
            piStack_64c = piVar22;
            pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                        (&stack0xfffff8bb,param_3,param_1,param_2,uStack_654,
                                         *unaff_ESI);
            if (*pcVar10 == '\0') {
              ppuVar12 = FUN_010cd8d0();
            }
            else {
              piStack_6f4 = (int *)*param_3;
              iVar21 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
              iVar11 = (**(code **)(*apiStack_648[0] + 8))();
              if (*(char *)(param_3 + 3) == '\0') {
                piVar22 = piStack_6f4 + 100;
              }
              else {
                piVar22 = piStack_6f4 + 0x164;
              }
              ppuVar12 = (undefined **)
                         (*(code *)piStack_6f4
                                   [(uint)*(byte *)(iVar21 * 0x20 + iVar11 + (int)piVar22) * 5 +
                                    0x264])(param_1,apiStack_648,param_3,uStack_690);
            }
            piVar24[2] = (int)ppuVar12;
            *piVar24 = *piVar13;
            fVar18 = *(float *)(iVar15 + 0x10);
            local_728 = (int *)(*piVar20 + (int)fVar18 * 0xc);
            piVar22 = piStack_42c;
          }
          piVar13 = piVar13 + 1;
          piVar24 = piVar24 + 3;
        } while (piVar13 != local_724);
      }
    }
  }
LAB_010e46df: ;
  if (-1 < iStack_424) {
    pvVar6 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar6,piStack_42c,iStack_424 << 2,0x14);
  }
  piVar13 = *(int **)(iStack_6a4 + 0xc);
  piVar24 = piVar13 + *(int *)(iStack_6a4 + 0x10) * 3;
  local_698 = param_2[2];
  piStack_694 = param_2;
  local_724 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < local_724) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "StNarrowPhase";
    uVar3 = rdtsc();
    local_724 = (int *)uVar3;
    puVar8[1] = local_724;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  piVar22 = *(int **)(*param_2 + 0xc);
  for (; piVar13 != piVar24; piVar13 = piVar13 + 3) {
    local_6a8 = (float)(**(code **)(*piVar22 + 0x28))((void *)(piVar22), *piVar13,auStack_21c);
    iStack_6a4 = *piVar13;
    (**(code **)(*(int *)piVar13[2] + 0x14))(param_1,&local_6a8,param_3,param_4);
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = &DAT_0143cd94;
    uVar3 = rdtsc();
    local_724 = (int *)uVar3;
    puVar8[1] = local_724;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef pfStack_744
#undef piStack_73c
#undef local_738
#undef fStack_734
#undef local_730
#undef local_72c
#undef local_728
#undef local_724
#undef piStack_720
#undef local_71c
#undef fStack_718
#undef local_714
#undef local_710
#undef fStack_70c
#undef fStack_708
#undef fStack_704
#undef fStack_700
#undef piStack_6f4
#undef piStack_6f0
#undef piStack_6ec
#undef fStack_6e8
#undef fStack_6e4
#undef piStack_6dc
#undef local_6d8
#undef fStack_6d4
#undef local_6d0
#undef fStack_6cc
#undef local_6c8
#undef fStack_6c4
#undef fStack_6c0
#undef fStack_6bc
#undef fStack_6b8
#undef fStack_6b4
#undef local_6b0
#undef local_6ac
#undef local_6a8
#undef iStack_6a4
#undef local_698
#undef piStack_694
#undef uStack_690
#undef local_680
#undef uStack_654
#undef uStack_650
#undef piStack_64c
#undef apiStack_648
#undef iStack_640
#undef piStack_63c
#undef auStack_62c
#undef piStack_42c
#undef fStack_428
#undef iStack_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef auStack_21c
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e49c0 @ 0x010e49c0 (SporeApp(V2).c:2054832) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e49c0_ghidra(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x460);
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int unaff_ESI;
#define uStack_460 GHIDRA_FVAR(int *, 0x460)
#define local_45c GHIDRA_FVAR(undefined4 *, 0x45c)
#define iStack_450 GHIDRA_FVAR(int, 0x450)
#define piStack_44c GHIDRA_FVAR(int *, 0x44c)
#define local_440 GHIDRA_FARR(float, [6], 0x440)
#define puStack_428 GHIDRA_FVAR(undefined4 *, 0x428)
#define iStack_424 GHIDRA_FVAR(int, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4, 0x418)
#define local_414 GHIDRA_FARR(undefined1, [508], 0x414)
#define auStack_218 GHIDRA_FARR(undefined1, [532], 0x218)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "LtBvTree";
    puVar5[3] = "QueryTree";
    uVar2 = rdtsc();
    local_45c = (undefined4 *)uVar2;
    puVar5[1] = local_45c;
    TlsSetValue(DAT_016e42a4,puVar5 + 4);
  }
  FUN_010e1f90(param_1,(int)param_2,(int)param_3,local_440);
  piVar1 = (int *)*param_2;
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), local_440,&local_420);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  piVar1 = (int *)piVar1[3];
  local_45c = puStack_428 + iStack_424;
  piStack_44c = param_2;
  iStack_450 = param_2[2];
  puVar5 = puStack_428;
  if (puStack_428 != local_45c) {
    do {
      pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 ((int)&uStack_460 + 3,param_3,param_1,param_2,piVar1,*puVar5);
      if (*pcVar6 != '\0') {
        uStack_460 = (int *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), *puVar5,auStack_218);
        local_45c = (undefined4 *)*puVar5;
        iVar7 = (**(code **)(*uStack_460 + 8))((void *)(uStack_460));
        (**(code **)(*param_3 + (*(byte *)(unaff_ESI * 0x20 + *param_3 + 400 + iVar7) + 0x7b) * 0x14
                    ))(param_1,&uStack_460,param_3,param_4,param_5);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != local_45c);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    local_45c = (undefined4 *)uVar2;
    puVar5[1] = local_45c;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  if (-1 < (int)local_420) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,puStack_428,(int)local_420 << 2,0x14);
  }
  return;
}
#undef uStack_460
#undef local_45c
#undef iStack_450
#undef piStack_44c
#undef local_440
#undef puStack_428
#undef iStack_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef auStack_218
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e4be0 @ 0x010e4be0 (SporeApp(V2).c:2054922) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e4be0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0xfffffdd8;
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "LtBvTree";
    puVar5[3] = "QueryTree";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 4);
  }
  FUN_010e2270(this,param_1,param_2,param_3);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  puVar6 = *(undefined4 **)((int)this + 0xc);
  puVar5 = puVar6 + *(int *)((int)this + 0x10) * 3;
  piVar1 = *(int **)(*param_2 + 0xc);
  for (; puVar6 != puVar5; puVar6 = puVar6 + 3) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), *puVar6,local_210);
    (**(code **)(*(int *)puVar6[2] + 0xc))(param_1,&stack0xfffffdd8,param_3,param_4);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  return;
}
#undef local_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e4d50 @ 0x010e4d50 (SporeApp(V2).c:2054975) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e4d50_ghidra(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x490);
  undefined4 stack0xfffffb54;
  undefined4 stack0xfffffb57;
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
#define auStack_48c GHIDRA_FARR(undefined1, [12], 0x48c)
#define local_480 GHIDRA_FARR(undefined1, [32], 0x480)
#define local_460 GHIDRA_FARR(undefined1, [44], 0x460)
#define puStack_434 GHIDRA_FVAR(undefined4 *, 0x434)
#define iStack_430 GHIDRA_FVAR(int, 0x430)
#define puStack_42c GHIDRA_FVAR(undefined1 *, 0x42c)
#define uStack_428 GHIDRA_FVAR(undefined4, 0x428)
#define uStack_424 GHIDRA_FVAR(undefined4, 0x424)
#define auStack_420 GHIDRA_FARR(undefined1, [508], 0x420)
#define auStack_224 GHIDRA_FARR(undefined1, [544], 0x224)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "LtBvTree";
    puVar5[3] = "QueryTree";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 4);
  }
  hkTransform_setMulInverseMul(local_460,(float *)param_2[2],(float *)param_1[2]);
  iVar10 = param_3[2];
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_460,iVar10,local_480);
  piVar1 = (int *)*param_2;
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), auStack_48c,&puStack_42c);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  piVar1 = (int *)piVar1[3];
  puVar5 = puStack_434 + iStack_430;
  puVar9 = puStack_434;
  if (puStack_434 != puVar5) {
    do {
      pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 (&stack0xfffffb57,param_3,param_1,param_2,piVar1,*puVar9);
      if (*pcVar6 != '\0') {
        piVar7 = (int *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), *puVar9,auStack_224);
        puVar5 = (undefined4 *)*puVar9;
        iVar8 = (**(code **)(*piVar7 + 8))((void *)(piVar7));
        (**(code **)(*param_3 + 0x998 +
                    (uint)*(byte *)(iVar10 * 0x20 + *param_3 + 400 + iVar8) * 0x14))
                  (param_1,&stack0xfffffb54,param_3,param_4);
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar5);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  if (-1 < (int)puStack_42c) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,puStack_434,(int)puStack_42c << 2,0x14);
  }
  return;
}
#undef auStack_48c
#undef local_480
#undef local_460
#undef puStack_434
#undef iStack_430
#undef puStack_42c
#undef uStack_428
#undef uStack_424
#undef auStack_420
#undef auStack_224
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e4fb0 @ 0x010e4fb0 (SporeApp(V2).c:2055063) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e4fb0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0xfffffdd8;
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pcVar9 = ((code *)TlsGetValue);
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "LtBvTree";
    puVar6[3] = "QueryTree";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 4);
  }
  FUN_010e2270(this,param_1,param_2,param_3);
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "StNarrowPhase";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  puVar6 = *(undefined4 **)((int)this + 0xc);
  piVar1 = *(int **)(*param_2 + 0xc);
  if (puVar6 != puVar6 + *(int *)((int)this + 0x10) * 3) {
    do {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), *puVar6,local_210);
      puVar2 = (undefined4 *)*puVar6;
      (**(code **)(*(int *)puVar6[2] + 8))(param_1,&stack0xfffffdd8,param_3,param_4);
      pcVar9 = ((code *)TlsGetValue);
      if (*(char *)(param_4 + 4) != '\0') break;
      puVar6 = puVar6 + 3;
    } while (puVar6 != puVar2);
  }
  uVar7 = (*pcVar9)(DAT_016e42a8);
  uVar8 = (*pcVar9)(DAT_016e42a4);
  if (uVar8 < uVar7) {
    puVar6 = (undefined4 *)(*pcVar9)(DAT_016e42a4);
    *puVar6 = &DAT_0143cd94;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5130 @ 0x010e5130 (SporeApp(V2).c:2055124) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5130_ghidra(undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x490);
  undefined4 stack0xfffffb54;
  undefined4 stack0xfffffb57;
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
#define auStack_48c GHIDRA_FARR(undefined1, [12], 0x48c)
#define local_480 GHIDRA_FARR(undefined1, [32], 0x480)
#define local_460 GHIDRA_FARR(undefined1, [44], 0x460)
#define puStack_434 GHIDRA_FVAR(undefined4 *, 0x434)
#define iStack_430 GHIDRA_FVAR(int, 0x430)
#define puStack_42c GHIDRA_FVAR(undefined1 *, 0x42c)
#define uStack_428 GHIDRA_FVAR(undefined4, 0x428)
#define uStack_424 GHIDRA_FVAR(undefined4, 0x424)
#define auStack_420 GHIDRA_FARR(undefined1, [508], 0x420)
#define auStack_224 GHIDRA_FARR(undefined1, [544], 0x224)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "LtBvTree";
    puVar5[3] = "QueryTree";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 4);
  }
  hkTransform_setMulInverseMul(local_460,(float *)param_2[2],(float *)param_1[2]);
  iVar10 = param_3[2];
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), local_460,iVar10,local_480);
  piVar1 = (int *)*param_2;
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), auStack_48c,&puStack_42c);
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  piVar1 = (int *)piVar1[3];
  puVar5 = puStack_434 + iStack_430;
  puVar9 = puStack_434;
  if (puStack_434 != puVar5) {
    do {
      pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[1])
                                 (&stack0xfffffb57,param_3,param_1,param_2,piVar1,*puVar9);
      if (*pcVar6 != '\0') {
        piVar7 = (int *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), *puVar9,auStack_224);
        puVar5 = (undefined4 *)*puVar9;
        iVar8 = (**(code **)(*piVar7 + 8))((void *)(piVar7));
        (**(code **)(*param_3 + 0x994 +
                    (uint)*(byte *)(iVar10 * 0x20 + *param_3 + 400 + iVar8) * 0x14))
                  (param_1,&stack0xfffffb54,param_3,param_4);
        if (*(char *)(param_4 + 4) != '\0') break;
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar5);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  if (-1 < (int)puStack_42c) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,puStack_434,(int)puStack_42c << 2,0x14);
  }
  return;
}
#undef auStack_48c
#undef local_480
#undef local_460
#undef puStack_434
#undef iStack_430
#undef puStack_42c
#undef uStack_428
#undef uStack_424
#undef auStack_420
#undef auStack_224
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5540 @ 0x010e5540 (SporeApp(V2).c:2055213) [code_label, frame]
void FUN_010e5540(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010e21f0();
  extern uint LAB_010e5450();
  extern uint LAB_010e54b0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010e5450;
  local_14 = FUN_010e15a0;
  local_10 = FUN_010e15e0;
  local_c = FUN_010cdb20;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,3,-1);
  local_18 = &LAB_010e21f0;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e49c0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,3);
  local_18 = &LAB_010e54b0;
  local_14 = FUN_010e5130;
  local_10 = FUN_010e4d50;
  local_c = FUN_010e49c0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,3,3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010e5600 @ 0x010e5600 (SporeApp(V2).c:2055249) [vcall_this]
void FUN_010e5600(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)param_1[4]) {
    do {
      (**(code **)(**(int **)(param_1[3] + 4 + iVar1 * 8) + 0x18))((void *)(*(int *)(param_1[3] + 4 + iVar1 * 8)));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[4]);
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010e5630 @ 0x010e5630 (SporeApp(V2).c:2055267) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5630_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
#define local_f0 GHIDRA_FVAR(undefined1 *, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d0 GHIDRA_FARR(undefined1, [12], 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtMultiSphere";
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_d0,0);
  piVar12 = *(int **)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  local_e8 = &local_c0;
  local_e4 = param_1;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    iVar11 = (*piVar12 + 1) * 0x10;
    fVar1 = *(float *)(iVar11 + iVar4);
    iVar11 = iVar11 + iVar4;
    fVar2 = *(float *)(iVar11 + 4);
    iVar6 = param_1[2];
    fVar3 = *(float *)(iVar11 + 8);
    local_e0 = local_c0 * fVar1 + local_b0 * fVar2 + local_a0 * fVar3;
    local_dc = local_bc * fVar1 + local_ac * fVar2 + local_9c * fVar3;
    local_68 = local_b8 * fVar1 + local_a8 * fVar2 + local_98 * fVar3;
    local_90 = local_e0 + *(float *)(iVar6 + 0x30);
    local_8c = local_dc + *(float *)(iVar6 + 0x34);
    local_88 = local_68 + *(float *)(iVar6 + 0x38);
    local_84 = *(undefined4 *)(iVar6 + 0x3c);
    local_80 = local_e0 + *(float *)(iVar6 + 0x40);
    local_7c = local_dc + *(float *)(iVar6 + 0x44);
    local_78 = local_68 + *(float *)(iVar6 + 0x48);
    local_74 = *(undefined4 *)(iVar6 + 0x4c);
    local_70 = local_e0 + *(float *)(iVar6 + 0x50);
    local_f0 = local_d0;
    local_6c = local_dc + *(float *)(iVar6 + 0x54);
    local_68 = local_68 + *(float *)(iVar6 + 0x58);
    local_64 = *(undefined4 *)(iVar6 + 0x5c);
    local_c4 = *(undefined4 *)(iVar11 + 0xc);
    local_ec = iVar5;
    (**(code **)(*(int *)piVar12[1] + 0x14))(&local_f0,param_2,param_3,param_4);
    piVar12 = piVar12 + 2;
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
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
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5850 @ 0x010e5850 (SporeApp(V2).c:2055371) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5850_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
#define local_f0 GHIDRA_FVAR(undefined1 *, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [12], 0xe0)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
  
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtMultiSphere";
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_e0,0);
  piVar12 = *(int **)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  local_e8 = &local_c0;
  local_e4 = param_1;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    iVar11 = (*piVar12 + 1) * 0x10;
    fVar1 = *(float *)(iVar11 + iVar4);
    iVar11 = iVar11 + iVar4;
    fVar2 = *(float *)(iVar11 + 4);
    iVar6 = param_1[2];
    fVar3 = *(float *)(iVar11 + 8);
    local_d0 = local_c0 * fVar1 + local_b0 * fVar2 + local_a0 * fVar3;
    local_cc = local_bc * fVar1 + local_ac * fVar2 + local_9c * fVar3;
    local_90 = local_d0 + *(float *)(iVar6 + 0x30);
    local_8c = local_cc + *(float *)(iVar6 + 0x34);
    local_88 = local_b8 * fVar1 + local_a8 * fVar2 + local_98 * fVar3 + *(float *)(iVar6 + 0x38);
    local_84 = *(undefined4 *)(iVar6 + 0x3c);
    local_d4 = *(undefined4 *)(iVar11 + 0xc);
    local_f0 = local_e0;
    local_ec = iVar5;
    (**(code **)(*(int *)piVar12[1] + 0xc))(&local_f0,param_2,param_3,param_4);
    piVar12 = piVar12 + 2;
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5a00 @ 0x010e5a00 (SporeApp(V2).c:2055458) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5a00_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  float *pfVar14;
  int iVar15;
#define puStack_f0 GHIDRA_FVAR(undefined1 *, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [12], 0xe0)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
  
  pcVar13 = ((code *)TlsGetValue);
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "TtMultiSphere";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_e0,0);
  local_e8 = &local_c0;
  local_e4 = param_1;
  iVar9 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  iVar15 = 0;
  if (0 < *(int *)(iVar4 + 0xc)) {
    pfVar14 = (float *)(iVar4 + 0x18);
    do {
      fVar1 = pfVar14[-2];
      fVar2 = pfVar14[-1];
      iVar10 = param_1[2];
      fVar3 = *pfVar14;
      fStack_d0 = local_c0 * fVar1 + fStack_b0 * fVar2 + fStack_a0 * fVar3;
      fStack_cc = fStack_bc * fVar1 + fStack_ac * fVar2 + fStack_9c * fVar3;
      fStack_90 = fStack_d0 + *(float *)(iVar10 + 0x30);
      fStack_8c = fStack_cc + *(float *)(iVar10 + 0x34);
      fStack_88 = fStack_a8 * fVar2 + fStack_98 * fVar3 + fStack_b8 * fVar1 +
                  *(float *)(iVar10 + 0x38);
      uStack_84 = *(undefined4 *)(iVar10 + 0x3c);
      fStack_d4 = pfVar14[1];
      puStack_f0 = local_e0;
      iStack_ec = iVar15;
      iVar10 = EA_Thread_ThreadFactory_GetThreadSize();
      (**(code **)(*param_3 + 0x998 + (uint)*(byte *)(iVar10 * 0x20 + *param_3 + 400 + iVar9) * 0x14
                  ))(&puStack_f0,param_2,param_3,param_4);
      iVar15 = iVar15 + 1;
      pfVar14 = pfVar14 + 4;
      pcVar13 = ((code *)TlsGetValue);
    } while (iVar15 < *(int *)(iVar4 + 0xc));
  }
  uVar11 = (*pcVar13)(DAT_016e42a8);
  uVar12 = (*pcVar13)(DAT_016e42a4);
  if (uVar12 < uVar11) {
    puVar8 = (undefined4 *)(*pcVar13)(DAT_016e42a4);
    *puVar8 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef puStack_f0
#undef iStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef uStack_84
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5dd0 @ 0x010e5dd0 (SporeApp(V2).c:2055648) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5dd0_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  float *pfVar14;
  int iVar15;
#define puStack_f0 GHIDRA_FVAR(undefined1 *, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [12], 0xe0)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
  
  pcVar13 = ((code *)TlsGetValue);
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "TtMultiSphere";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_e0,0);
  local_e8 = &local_c0;
  local_e4 = param_1;
  iVar9 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  iVar15 = 0;
  if (0 < *(int *)(iVar4 + 0xc)) {
    pfVar14 = (float *)(iVar4 + 0x18);
    do {
      fVar1 = pfVar14[-2];
      fVar2 = pfVar14[-1];
      iVar10 = param_1[2];
      fVar3 = *pfVar14;
      fStack_d0 = local_c0 * fVar1 + fStack_b0 * fVar2 + fStack_a0 * fVar3;
      fStack_cc = fStack_bc * fVar1 + fStack_ac * fVar2 + fStack_9c * fVar3;
      fStack_90 = fStack_d0 + *(float *)(iVar10 + 0x30);
      fStack_8c = fStack_cc + *(float *)(iVar10 + 0x34);
      fStack_88 = fStack_98 * fVar3 + fStack_b8 * fVar1 + fStack_a8 * fVar2 +
                  *(float *)(iVar10 + 0x38);
      uStack_84 = *(undefined4 *)(iVar10 + 0x3c);
      fStack_d4 = pfVar14[1];
      puStack_f0 = local_e0;
      iStack_ec = iVar15;
      iVar10 = EA_Thread_ThreadFactory_GetThreadSize();
      (**(code **)(*param_3 + (*(byte *)(iVar10 * 0x20 + *param_3 + 400 + iVar9) + 0x7b) * 0x14))
                (&puStack_f0,param_2,param_3,param_4,param_5);
      iVar15 = iVar15 + 1;
      pfVar14 = pfVar14 + 4;
      pcVar13 = ((code *)TlsGetValue);
    } while (iVar15 < *(int *)(iVar4 + 0xc));
  }
  uVar11 = (*pcVar13)(DAT_016e42a8);
  uVar12 = (*pcVar13)(DAT_016e42a4);
  if (uVar12 < uVar11) {
    puVar8 = (undefined4 *)(*pcVar13)(DAT_016e42a4);
    *puVar8 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef puStack_f0
#undef iStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef uStack_84
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e5fd0 @ 0x010e5fd0 (SporeApp(V2).c:2055745) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e5fd0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  int *piVar15;
#define local_f0 GHIDRA_FVAR(undefined1 *, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [12], 0xe0)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
  
  pcVar14 = ((code *)TlsGetValue);
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "TtMultiSphere";
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_e0,0);
  piVar15 = *(int **)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 0x10);
  local_e8 = &local_c0;
  local_e4 = param_1;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    iVar11 = (*piVar15 + 1) * 0x10;
    fVar1 = *(float *)(iVar11 + iVar4);
    iVar11 = iVar11 + iVar4;
    fVar2 = *(float *)(iVar11 + 4);
    fVar3 = *(float *)(iVar11 + 8);
    iVar6 = param_1[2];
    local_d0 = local_c0 * fVar1 + local_b0 * fVar2 + local_a0 * fVar3;
    local_cc = local_bc * fVar1 + local_ac * fVar2 + local_9c * fVar3;
    local_90 = local_d0 + *(float *)(iVar6 + 0x30);
    local_8c = local_cc + *(float *)(iVar6 + 0x34);
    local_88 = local_b8 * fVar1 + local_a8 * fVar2 + local_98 * fVar3 + *(float *)(iVar6 + 0x38);
    local_84 = *(undefined4 *)(iVar6 + 0x3c);
    local_d4 = *(undefined4 *)(iVar11 + 0xc);
    local_f0 = local_e0;
    local_ec = iVar5;
    (**(code **)(*(int *)piVar15[1] + 8))(&local_f0,param_2,param_3,param_4);
    pcVar14 = ((code *)TlsGetValue);
    if (*(char *)(param_4 + 4) != '\0') break;
    piVar15 = piVar15 + 2;
  }
  uVar12 = (*pcVar14)(DAT_016e42a8);
  uVar13 = (*pcVar14)(DAT_016e42a4);
  if (uVar13 < uVar12) {
    puVar10 = (undefined4 *)(*pcVar14)(DAT_016e42a4);
    *puVar10 = &DAT_0149cc24;
    uVar7 = rdtsc();
    puVar10[1] = (int)uVar7;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e61a0 @ 0x010e61a0 (SporeApp(V2).c:2055838) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e61a0_ghidra(int *param_1, undefined4 *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  float *pfVar13;
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define puStack_f4 GHIDRA_FVAR(undefined1 *, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FARR(undefined1, [12], 0xe4)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
  
  pcVar12 = ((code *)TlsGetValue);
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "TtMultiSphere";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  iVar4 = *param_1;
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  FUN_010c3770(local_e4,0);
  local_ec = &local_c0;
  local_e8 = param_1;
  iStack_d4 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  local_fc = 0;
  if (0 < *(int *)(iVar4 + 0xc)) {
    pfVar13 = (float *)(iVar4 + 0x18);
    do {
      fVar1 = pfVar13[-2];
      fVar2 = pfVar13[-1];
      iVar9 = param_1[2];
      fVar3 = *pfVar13;
      fStack_d0 = local_c0 * fVar1 + fStack_b0 * fVar2 + fStack_a0 * fVar3;
      fStack_cc = fStack_bc * fVar1 + fStack_ac * fVar2 + fStack_9c * fVar3;
      fStack_90 = fStack_d0 + *(float *)(iVar9 + 0x30);
      fStack_8c = fStack_cc + *(float *)(iVar9 + 0x34);
      fStack_88 = fStack_98 * fVar3 + fStack_b8 * fVar1 + fStack_a8 * fVar2 +
                  *(float *)(iVar9 + 0x38);
      uStack_84 = *(undefined4 *)(iVar9 + 0x3c);
      fStack_d8 = pfVar13[1];
      puStack_f4 = local_e4;
      iStack_f0 = local_fc;
      iVar9 = EA_Thread_ThreadFactory_GetThreadSize();
      (**(code **)(*param_3 + 0x994 +
                  (uint)*(byte *)(iVar9 * 0x20 + *param_3 + 400 + iStack_d4) * 0x14))
                (&puStack_f4,param_2,param_3,param_4);
      pcVar12 = ((code *)TlsGetValue);
      if (*(char *)(param_4 + 4) != '\0') break;
      local_fc = local_fc + 1;
      pfVar13 = pfVar13 + 4;
    } while (local_fc < *(int *)(iVar4 + 0xc));
  }
  uVar10 = (*pcVar12)(DAT_016e42a8);
  uVar11 = (*pcVar12)(DAT_016e42a4);
  if (uVar11 < uVar10) {
    puVar8 = (undefined4 *)(*pcVar12)(DAT_016e42a4);
    *puVar8 = &DAT_0149cc24;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef local_fc
#undef puStack_f4
#undef iStack_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef fStack_d8
#undef iStack_d4
#undef fStack_d0
#undef fStack_cc
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef uStack_84
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e63b0 @ 0x010e63b0 (SporeApp(V2).c:2055936) [frame]
void FUN_010e63b0(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e61a0(param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e63f0 @ 0x010e63f0 (SporeApp(V2).c:2055952) [frame]
void FUN_010e63f0(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e5a00(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e6430 @ 0x010e6430 (SporeApp(V2).c:2055968) [frame]
void FUN_010e6430(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e5dd0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e5dd0(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010e6530 @ 0x010e6530 (SporeApp(V2).c:2056032) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_010e6530_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xe0);
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  int iVar12;
#define local_e0 GHIDRA_FARR(int, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(float *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
  
  *(undefined4 *)((int)this + 8) = param_4;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a4e44;
  *(int *)((int)this + 0xc) = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x80000004;
  pfVar4 = (float *)*param_1;
  fVar5 = pfVar4[3];
  uVar9 = *(uint *)((int)this + 0x14) & 0x3fffffff;
  if ((int)uVar9 < (int)fVar5) {
    fVar10 = (float)(uVar9 * 2);
    if ((int)fVar10 <= (int)fVar5) {
      fVar10 = fVar5;
    }
    FUN_0107f4a0((int *)((int)this + 0xc),(uint)fVar10,8);
  }
  FUN_010c3770(local_e0,0);
  FUN_010df5d0(&local_c0,(undefined4 *)param_1[2]);
  local_c8 = &local_c0;
  local_c4 = param_1;
  iVar12 = 0;
  if (0 < (int)fVar5) {
    do {
      fVar10 = pfVar4[4];
      fVar2 = pfVar4[5];
      iVar8 = param_1[2];
      fVar3 = pfVar4[6];
      local_70 = local_c0 * fVar10 + local_b0 * fVar2 + local_a0 * fVar3;
      local_6c = local_bc * fVar10 + local_ac * fVar2 + local_9c * fVar3;
      local_68 = local_b8 * fVar10 + local_a8 * fVar2 + local_98 * fVar3;
      local_90 = local_70 + *(float *)(iVar8 + 0x30);
      local_8c = local_6c + *(float *)(iVar8 + 0x34);
      local_88 = local_68 + *(float *)(iVar8 + 0x38);
      local_84 = *(undefined4 *)(iVar8 + 0x3c);
      local_80 = local_70 + *(float *)(iVar8 + 0x40);
      local_7c = local_6c + *(float *)(iVar8 + 0x44);
      local_78 = local_68 + *(float *)(iVar8 + 0x48);
      local_74 = *(undefined4 *)(iVar8 + 0x4c);
      local_70 = local_70 + *(float *)(iVar8 + 0x50);
      local_d0 = local_e0;
      local_6c = local_6c + *(float *)(iVar8 + 0x54);
      local_68 = local_68 + *(float *)(iVar8 + 0x58);
      local_64 = *(undefined4 *)(iVar8 + 0x5c);
      local_d4 = pfVar4[7];
      iVar8 = *(int *)((int)this + 0x10);
      *(int *)((int)this + 0x10) = iVar8 + 1;
      piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar8 * 8);
      iVar8 = *param_3;
      local_cc = iVar12;
      iVar6 = (**(code **)(local_e0[0] + 8))((void *)(local_e0 + 0));
      iVar7 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
      if ((char)param_3[3] == '\0') {
        iVar11 = iVar8 + 400;
      }
      else {
        iVar11 = iVar8 + 0x590;
      }
      iVar8 = (**(code **)(iVar8 + 0x990 + (uint)*(byte *)(iVar6 * 0x20 + iVar11 + iVar7) * 0x14))
                        (&local_d0,param_2,param_3,param_4);
      piVar1[1] = iVar8;
      *piVar1 = iVar12;
      iVar12 = iVar12 + 1;
      pfVar4 = pfVar4 + 4;
    } while (iVar12 < (int)fVar5);
    return this;
  }
  return this;
}
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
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

// FUN_010e6790 @ 0x010e6790 (SporeApp(V2).c:2056147)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010e6790(undefined4 *param_1)
{
  LPVOID this;
  
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],param_1[5] << 3,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010e67d0 @ 0x010e67d0 (SporeApp(V2).c:2056162) [frame]
void FUN_010e67d0(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e5fd0(this,param_2,param_1,param_3,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e6810 @ 0x010e6810 (SporeApp(V2).c:2056179) [frame]
void FUN_010e6810(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e5850(this,param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e6a00 @ 0x010e6a00 (SporeApp(V2).c:2056262) [global_type_by_use, vcall_this]
undefined4 * FUN_010e6a00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010e6790(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1c);
  }
  return this;
}

// FUN_010e6a70 @ 0x010e6a70 (SporeApp(V2).c:2056274) [code_label, frame]
void FUN_010e6a70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010e68d0();
  extern uint LAB_010e6a30();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010e6a30;
  local_14 = FUN_010e63b0;
  local_10 = FUN_010e63f0;
  local_c = FUN_010e6430;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,0xb);
  local_18 = &LAB_010e68d0;
  local_14 = FUN_010e61a0;
  local_10 = FUN_010e5a00;
  local_c = FUN_010e5dd0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0xb,-1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// hkBvAgent_cleanup @ 0x010e6b00 (SporeApp(V2).c:2056303) [ci_lift, vcall_this, vcall_unknown_this]
void hkBvAgent_cleanup_ghidra(undefined4 *param_1)
{
  (**(code **)(*(int *)param_1[3] + 0x18))();
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x18))();
    param_1[4] = 0;
  }
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010e6b60 @ 0x010e6b60 (SporeApp(V2).c:2056317) [vcall_this]
void FUN_010e6b60(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3);
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
  }
  return;
}

// FUN_010e6c00 @ 0x010e6c00 (SporeApp(V2).c:2056329) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_010e6c00_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *(undefined4 *)((int)this + 8) = param_4;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a4eb0;
  local_8 = param_1[2];
  iVar1 = *param_3;
  local_4 = param_1;
  local_10 = *(int **)(*param_1 + 0xc);
  local_c = param_1[1];
  iVar2 = (**(code **)(*local_10 + 8))((void *)(local_10));
  iVar3 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  iVar5 = iVar1 + 0x590;
  if ((char)param_3[3] == '\0') {
    iVar5 = iVar1 + 400;
  }
  uVar4 = (**(code **)(iVar1 + 0x990 + (uint)*(byte *)(iVar2 * 0x20 + iVar5 + iVar3) * 0x14))
                    (&local_10,param_2,param_3,param_4);
  *(undefined4 *)((int)this + 0xc) = uVar4;
  *(undefined4 *)((int)this + 0x10) = 0;
  return this;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// hkBvAgent_updateShapeCollectionFilter @ 0x010e6cf0 (SporeApp(V2).c:2056366) [ci_lift, frame, regvars, stackref, vcall_this]
void hkBvAgent_updateShapeCollectionFilter_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = param_1[2];
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(*param_1 + 0xc);
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), &local_10,param_2,param_3);
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), &stack0xffffffe4,param_2,param_3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010e6d90 @ 0x010e6d90 (SporeApp(V2).c:2056387) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e6d90_ghidra(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char unaff_BP;
  undefined4 unaff_retaddr;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(LPVOID, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LthkBvAgent";
    puVar4[3] = "checkBvShape";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_8 = param_1[2];
  iVar5 = *param_1;
  local_4 = param_1;
  local_c = (LPVOID)param_1[1];
  local_10 = *(undefined4 *)(iVar5 + 0xc);
  local_18 = &PTR_LAB_014a4aac;
  local_14 = local_14 & 0xffffff00;
  (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), &local_10,param_2,param_3,&local_18);
  if (unaff_BP == '\0') {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)));
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  else {
    local_c = TlsGetValue(DAT_016e42a8);
    pvVar2 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 < local_c) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchild";
      uVar1 = rdtsc();
      local_c = (LPVOID)uVar1;
      puVar4[1] = local_c;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    if (*(int *)((int)this + 0x10) == 0) {
      local_4 = *(int **)((int)this + 8);
      local_c = (LPVOID)*param_3;
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x10) + 8))((void *)(*(int *)(iVar5 + 0x10)));
      iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
      if (*(char *)(param_3 + 3) == '\0') {
        iVar8 = (int)local_c + 400;
      }
      else {
        iVar8 = (int)local_c + 0x590;
      }
      uVar7 = (**(code **)((int)local_c +
                          (uint)*(byte *)(iVar5 * 0x20 + iVar8 + iVar6) * 0x14 + 0x990))
                        (&stack0xffffffe0,param_2,param_3,local_4);
      *(undefined4 *)((int)this + 0x10) = uVar7;
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0x14))
              ((void *)(*(int *)((int)this + 0x10)), &stack0xffffffe0,param_2,param_3,unaff_retaddr);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    local_c = (LPVOID)uVar1;
    puVar4[1] = local_c;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e71b0 @ 0x010e71b0 (SporeApp(V2).c:2056572) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e71b0_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x50);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define cStack_38 GHIDRA_FVAR(char, 0x38)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LthkBvAgent";
    puVar4[3] = "checkBvShape";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_48 = param_1[2];
  iVar7 = *param_1;
  local_44 = param_1;
  local_50 = *(int **)(iVar7 + 0xc);
  local_4c = param_1[1];
  iVar5 = (**(code **)(*local_50 + 8))((void *)(local_50));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  ppuStack_40 = &PTR_LAB_014a4ab4;
  cStack_38 = '\0';
  uStack_14 = 0x7f7fffee;
  uStack_3c = 0x7f7fffee;
  (**(code **)(*param_3 + (*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) + 0x7b) * 0x14))
            (&local_50,param_2,param_3,&ppuStack_40,&ppuStack_40);
  if (cStack_38 != '\0') {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchild";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    local_50 = *(int **)(iVar7 + 0x10);
    local_4c = local_44[1];
    iVar7 = (**(code **)(*local_50 + 8))((void *)(local_50));
    (**(code **)(*param_3 + (*(byte *)(iVar7 * 0x20 + *param_3 + 400 + iVar6) + 0x7b) * 0x14))
              (&local_50,param_2,param_3,param_4,param_5);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef ppuStack_40
#undef uStack_3c
#undef cStack_38
#undef uStack_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e7390 @ 0x010e7390 (SporeApp(V2).c:2056645) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e7390_ghidra(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char unaff_SI;
  undefined4 unaff_retaddr;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(LPVOID, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LthkBvAgent";
    puVar4[3] = "checkBvShape";
    uVar1 = rdtsc();
    local_18 = (undefined **)uVar1;
    puVar4[1] = local_18;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_8 = param_1[2];
  iVar5 = *param_1;
  local_4 = param_1;
  local_c = (LPVOID)param_1[1];
  local_10 = *(undefined4 *)(iVar5 + 0xc);
  local_18 = &PTR_LAB_014a4aac;
  local_14 = local_14 & 0xffffff00;
  (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), &local_10,param_2,param_3,&local_18);
  if (unaff_SI == '\0') {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)));
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  else {
    local_c = TlsGetValue(DAT_016e42a8);
    pvVar2 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 < local_c) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchild";
      uVar1 = rdtsc();
      local_c = (LPVOID)uVar1;
      puVar4[1] = local_c;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    if (*(int *)((int)this + 0x10) == 0) {
      local_4 = *(int **)((int)this + 8);
      local_c = (LPVOID)*param_3;
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x10) + 8))((void *)(*(int *)(iVar5 + 0x10)));
      iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
      if (*(char *)(param_3 + 3) == '\0') {
        iVar8 = (int)local_c + 400;
      }
      else {
        iVar8 = (int)local_c + 0x590;
      }
      uVar7 = (**(code **)((int)local_c +
                          (uint)*(byte *)(iVar5 * 0x20 + iVar8 + iVar6) * 0x14 + 0x990))
                        (&stack0xffffffe0,param_2,param_3,local_4);
      *(undefined4 *)((int)this + 0x10) = uVar7;
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))
              ((void *)(*(int *)((int)this + 0x10)), &stack0xffffffe0,param_2,param_3,unaff_retaddr);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    local_c = (LPVOID)uVar1;
    puVar4[1] = local_c;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e7590 @ 0x010e7590 (SporeApp(V2).c:2056735) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e7590_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LthkBvAgent";
    puVar4[3] = "checkBvShape";
    uVar1 = rdtsc();
    local_18 = (undefined **)uVar1;
    puVar4[1] = local_18;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  local_8 = param_1[2];
  iVar7 = *param_1;
  local_4 = param_1;
  local_10 = *(int **)(iVar7 + 0xc);
  local_c = param_1[1];
  iVar5 = (**(code **)(*local_10 + 8))((void *)(local_10));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  local_18 = &PTR_LAB_014a4aac;
  cStack_14 = '\0';
  (**(code **)(*param_3 + 0x994 + (uint)*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) * 0x14))
            (&local_10,param_2,param_3,&local_18);
  if (cStack_14 != '\0') {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "Stchild";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    local_10 = *(int **)(iVar7 + 0x10);
    local_c = local_4[1];
    iVar7 = (**(code **)(*local_10 + 8))((void *)(local_10));
    (**(code **)(*param_3 + 0x998 + (uint)*(byte *)(iVar7 * 0x20 + *param_3 + 400 + iVar6) * 0x14))
              (&local_10,param_2,param_3,param_4);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_18
#undef cStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e7750 @ 0x010e7750 (SporeApp(V2).c:2056804) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e7750(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TthkBvAgent";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_8 = param_1[2];
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(*param_1 + 0xc);
  (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), &local_10,param_2,param_3,param_4);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_c = (int)uVar1;
    puVar4[1] = local_c;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e7830 @ 0x010e7830 (SporeApp(V2).c:2056846) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e7830_ghidra(int *param_1, undefined4 *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TthkBvAgent";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_8 = param_1[2];
  local_4 = param_1;
  local_10 = *(int **)(*param_1 + 0xc);
  local_c = param_1[1];
  iVar5 = (**(code **)(*local_10 + 8))((void *)(local_10));
  iVar6 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  (**(code **)(*param_3 + 0x994 + (uint)*(byte *)(iVar5 * 0x20 + *param_3 + 400 + iVar6) * 0x14))
            (&local_10,param_2,param_3,param_4);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e7930 @ 0x010e7930 (SporeApp(V2).c:2056891) [frame]
void FUN_010e7930(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e7750(this,param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e7970 @ 0x010e7970 (SporeApp(V2).c:2056908) [frame]
void FUN_010e7970(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0;
  local_c = &PTR_LAB_014a43a4;
  FUN_010e7830(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e79b0 @ 0x010e79b0 (SporeApp(V2).c:2056924) [ci_lift]
void FUN_010e79b0_ghidra(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  FUN_010e7390(this,param_2,param_1,param_3);
  return;
}

// FUN_010e79f0 @ 0x010e79f0 (SporeApp(V2).c:2056933) [ci_lift, frame]
void FUN_010e79f0_ghidra(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = &PTR_LAB_014a4394;
  FUN_010e7590(param_2,param_1,param_3,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010e7a30 @ 0x010e7a30 (SporeApp(V2).c:2056949) [frame]
void FUN_010e7a30(undefined4 *param_1, int *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_a0 GHIDRA_FVAR(undefined **, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_70 GHIDRA_FVAR(undefined **, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  fVar1 = (float)param_3[4];
  piVar3 = param_3;
  piVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  local_2c = -(float)param_3[5];
  local_28 = -(float)param_3[6];
  local_24 = -(float)param_3[7];
  local_90 = param_3[4];
  local_8c = param_3[5];
  local_88 = param_3[6];
  local_84 = param_3[7];
  local_80 = param_4;
  local_9c = 0x7f7fffee;
  local_a0 = &PTR_LAB_014a439c;
  local_30 = -fVar1;
  if (param_5 != 0) {
    local_70 = &PTR_LAB_014a439c;
    local_60 = param_3[4];
    local_5c = param_3[5];
    local_58 = param_3[6];
    local_54 = param_3[7];
    local_50 = param_5;
    local_6c = 0x7f7fffee;
    FUN_010e71b0(param_2,param_1,local_40,&local_a0,&local_70);
    return;
  }
  FUN_010e71b0(param_2,param_1,local_40,&local_a0,0);
  return;
}
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_010e7ce0 @ 0x010e7ce0 (SporeApp(V2).c:2057079) [code_label, frame]
void FUN_010e7ce0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_010e6cb0();
  extern uint LAB_010e7ca0();
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_18 = &LAB_010e7ca0;
  local_14 = FUN_010e7970;
  local_10 = FUN_010e79f0;
  local_c = FUN_010e7a30;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,-1,0x16);
  local_18 = &LAB_010e6cb0;
  local_14 = FUN_010e7830;
  local_10 = FUN_010e7590;
  local_c = FUN_010e71b0;
  local_8 = 0;
  local_7 = 1;
  FUN_010cd3e0(param_1,&local_18,0x16,-1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7

// FUN_010e7d70 @ 0x010e7d70 (SporeApp(V2).c:2057108)
void FUN_010e7d70(void *param_1)
{
  FUN_010cd630(param_1,4,1);
  FUN_010cd630(param_1,6,1);
  FUN_010cd630(param_1,7,1);
  FUN_010cd630(param_1,8,1);
  FUN_010cd630(param_1,5,1);
  FUN_010cd630(param_1,9,1);
  FUN_010cd630(param_1,0xe,1);
  FUN_010cd630(param_1,0xf,1);
  FUN_010cd630(param_1,10,1);
  FUN_010cd630(param_1,0x10,2);
  FUN_010cd630(param_1,0xc,2);
  FUN_010cd630(param_1,0xd,0xc);
  FUN_010cd630(param_1,0x18,3);
  FUN_010cd630(param_1,1,0x15);
  FUN_010cd630(param_1,0x17,0x12);
  FUN_010cd630(param_1,0x13,0x12);
  return;
}

// hkGetShapeTypeName @ 0x010e7e30 (SporeApp(V2).c:2057132)
char * hkGetShapeTypeName(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return "unknown";
  case 1: ;
    return "HK_SHAPE_CONVEX";
  case 2: ;
    return "HK_SHAPE_COLLECTION";
  case 3: ;
    return "HK_SHAPE_BV_TREE";
  case 4: ;
    return "HK_SHAPE_SPHERE";
  case 5: ;
    return "HK_SHAPE_CYLINDER";
  case 6: ;
    return "HK_SHAPE_TRIANGLE";
  case 7: ;
    return "HK_SHAPE_BOX";
  case 8: ;
    return "HK_SHAPE_CAPSULE";
  case 9: ;
    return "HK_SHAPE_CONVEX_VERTICES";
  case 10: ;
    return "HK_SHAPE_CONVEX_PIECE";
  case 0xb: ;
    return "HK_SHAPE_MULTI_SPHERE";
  case 0xc: ;
    return "HK_SHAPE_LIST";
  case 0xd: ;
    return "HK_SHAPE_CONVEX_LIST";
  case 0xe: ;
    return "HK_SHAPE_CONVEX_TRANSLATE";
  case 0xf: ;
    return "HK_SHAPE_CONVEX_TRANSFORM";
  case 0x10: ;
    return "HK_SHAPE_TRIANGLE_COLLECTION";
  case 0x11: ;
    return "HK_SHAPE_MULTI_RAY";
  case 0x12: ;
    return "HK_SHAPE_HEIGHT_FIELD";
  case 0x13: ;
    return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
  case 0x14: ;
    return "HK_SHAPE_TRI_PATCH";
  case 0x15: ;
    return "HK_SHAPE_SPHERE_REP";
  case 0x16: ;
    return "HK_SHAPE_BV";
  case 0x17: ;
    return "HK_SHAPE_PLANE";
  case 0x18: ;
    return "HK_SHAPE_MOPP";
  case 0x19: ;
    return "HK_SHAPE_TRANSFORM";
  case 0x1a: ;
    return "HK_SHAPE_PHANTOM_CALLBACK";
  case 0x1b: ;
    return "HK_SHAPE_USER0";
  case 0x1c: ;
    return "HK_SHAPE_USER1";
  case 0x1d: ;
    return "HK_SHAPE_USER2";
  case 0xffffffff: ;
    return "HK_SHAPE_ALL";
  }
}

// getNumChildShapes @ 0x010e7f80 (SporeApp(V2).c:2057203) [vcall_this]
int getNumChildShapes(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1)); iVar1 != -1;
      iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), iVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// calcStatistics_b7e6e0 @ 0x010e7fb0 (SporeApp(V2).c:2057219) [vcall_this]
void calcStatistics_b7e6e0(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "Collection",1,this);
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// sym_0hkShapeCollection @ 0x010e7fd0 (SporeApp(V2).c:2057229)
void sym_0hkShapeCollection(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_014a3dac;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

// FUN_010e8000 @ 0x010e8000 (SporeApp(V2).c:2057241) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e8000_ghidra(void *this, undefined1 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x220);
  undefined4 stack0xfffffdd3;
  undefined4 stack0xfffffddb;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
#define auStack_220 GHIDRA_FARR(undefined1, [3], 0x220)
#define uStack_21d GHIDRA_FVAR(undefined1, 0x21d)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define uStack_214 GHIDRA_FVAR(undefined4, 0x214)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcShpCollect";
    uVar1 = rdtsc();
    local_21c = (uint)uVar1;
    puVar4[1] = local_21c;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_21c = local_21c & 0xffffff00;
  if (*(int *)(param_2 + 0x24) == 0) {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this)); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar5)) {
      piVar6 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar5,auStack_210);
      pcVar7 = (char *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), &stack0xfffffddb,param_2,param_3);
      if (*pcVar7 != '\0') {
        *(int *)(param_3 + 0x10) = iVar5;
      }
    }
  }
  else {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this)); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar5)) {
      pcVar7 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                 ((void *)(*(int *)(param_2 + 0x24)), &uStack_21d,param_2,this,iVar5);
      if (*pcVar7 != '\0') {
        piVar6 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar5,auStack_220);
        pcVar7 = (char *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), &stack0xfffffdd3,param_2,param_3);
        if (*pcVar7 != '\0') {
          *(int *)(param_3 + 0x10) = iVar5;
        }
      }
    }
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    uStack_214 = (undefined4)uVar1;
    puVar4[1] = uStack_214;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
    *param_1 = (undefined1)local_21c;
    return;
  }
  *param_1 = (undefined1)local_21c;
  return;
}
#undef auStack_220
#undef uStack_21d
#undef local_21c
#undef uStack_214
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// getAabb_b7e8b0 @ 0x010e8190 (SporeApp(V2).c:2057310) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void getAabb_b7e8b0_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  GHIDRA_FRAME(0x238);
  undefined4 stack0xfffffdc8;
  undefined8 uVar1;
  float fVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 *puVar8;
#define local_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TthkShapeCollection::getAabb";
    uVar1 = rdtsc();
    local_234 = (float)uVar1;
    puVar5[1] = local_234;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  param_3[3] = 0.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[5] = 0.0;
  param_3[4] = 0.0;
  iVar6 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (iVar6 != -1) {
    piVar7 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar6,auStack_210);
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), param_1,param_2,param_3);
    do {
      puVar8 = auStack_210;
      piVar7 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar6);
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7), param_1,param_2,&stack0xfffffdc8);
      if (*param_3 < ghidra_p2f((void *)(puVar8))) {
        puVar8 = (undefined1 *)ghidra_f2p(*param_3);
      }
      *param_3 = ghidra_p2f((void *)(puVar8));
      fVar2 = unaff_EDI;
      if (param_3[1] < unaff_EDI) {
        fVar2 = param_3[1];
      }
      param_3[1] = fVar2;
      fVar2 = unaff_ESI;
      if (param_3[2] < unaff_ESI) {
        fVar2 = param_3[2];
      }
      param_3[2] = fVar2;
      fVar2 = unaff_EBX;
      if (param_3[3] < unaff_EBX) {
        fVar2 = param_3[3];
      }
      param_3[3] = fVar2;
      fVar2 = local_234;
      if (local_234 < param_3[4]) {
        fVar2 = param_3[4];
      }
      param_3[4] = fVar2;
      fVar2 = fStack_230;
      if (fStack_230 < param_3[5]) {
        fVar2 = param_3[5];
      }
      param_3[5] = fVar2;
      fVar2 = fStack_22c;
      if (fStack_22c < param_3[6]) {
        fVar2 = param_3[6];
      }
      param_3[6] = fVar2;
      fVar2 = fStack_228;
      if (fStack_228 < param_3[7]) {
        fVar2 = param_3[7];
      }
      param_3[7] = fVar2;
      iVar6 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar6);
    } while (iVar6 != -1);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar5[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  return;
}
#undef local_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// getMaximumProjection @ 0x010e8390 (SporeApp(V2).c:2057412) [frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
float10 getMaximumProjection(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x228);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TthkShapeCollection::getMaximumProjection";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  for (iVar5 = (**(code **)(*param_1 + 0x20))((void *)(param_1)); iVar5 != -1;
      iVar5 = (**(code **)(*param_1 + 0x24))((void *)(param_1), iVar5)) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1), iVar5,auStack_210);
    fVar7 = (float10)(**(code **)(*piVar6 + 0x10))((void *)(piVar6), param_2);
    if ((float10)fStack_224 <= fVar7) {
      fStack_224 = (float)fVar7;
    }
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return (float10)-3.40282e+38;
}
#undef fStack_224
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e84a0 @ 0x010e84a0 (SporeApp(V2).c:2057456) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e84a0_ghidra(void *this, int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x228);
  undefined4 stack0xfffffdc8;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
#define local_228 GHIDRA_FVAR(int *, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define iStack_21c GHIDRA_FVAR(int, 0x21c)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcShpCollect";
    uVar1 = rdtsc();
    local_228 = (int *)uVar1;
    puVar4[1] = local_228;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this)); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar5)) {
      local_228 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar5,auStack_210);
      uStack_220 = *(undefined4 *)(param_2 + 8);
      iStack_21c = param_2;
      uStack_224 = iVar5;
      (**(code **)(*local_228 + 0x18))((void *)(local_228), param_1,&local_228,param_3);
    }
  }
  else {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this)); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))((void *)(this), iVar5)) {
      pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                                 ((void *)(*(int *)(param_1 + 0x24)), (int)&uStack_224 + 3,param_1,this,iVar5);
      if (*pcVar6 != '\0') {
        piVar7 = (int *)(**(code **)(*(int *)this + 0x28))((void *)(this), iVar5,&uStack_220);
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7), param_1,&stack0xfffffdc8,param_3);
      }
    }
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    local_228 = (int *)uVar1;
    puVar4[1] = local_228;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_228
#undef uStack_224
#undef uStack_220
#undef iStack_21c
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// hkBvTreeShape_calcStatistics @ 0x010e8630 (SporeApp(V2).c:2057518) [vcall_this]
void hkBvTreeShape_calcStatistics(void *this, int *param_1)
{
  (**(code **)(*param_1 + 4))((void *)(param_1), "BvTreeShape",1,this);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "Collection",1,*(undefined4 *)((int)this + 0xc));
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_010e8680 @ 0x010e8680 (SporeApp(V2).c:2057529) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_010e8680_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined1 *local_8;
  
  local_8 = (undefined1 *)((uint)local_8 & 0xffffff00);
  (**(code **)(*(int *)this + 0x18))((void *)(this), param_2,0);
  *local_8 = 0xf0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010e86c0 @ 0x010e86c0 (SporeApp(V2).c:2057542) [frame, vcall_this]
void FUN_010e86c0(void *this, float *param_1, double param_2_, float *param_3)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
  
  fVar4 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), 0,0);
  fStack_40 = (float)fVar4;
  if (*(float *)((int)this + 0x54) < 0.0) {
    iVar2 = 0;
    fStack_3c = fStack_40;
    if (0 < *(int *)((int)this + 0xc)) {
      do {
        iVar3 = 0;
        if (0 < *(int *)((int)this + 0x10)) {
          do {
            fVar4 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), iVar2,iVar3);
            if (fVar4 <= (float10)fStack_40) {
              fStack_40 = (float)fVar4;
            }
            if ((float10)fStack_3c <= fVar4) {
              fStack_3c = (float)fVar4;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)((int)this + 0x10));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)((int)this + 0xc));
    }
    fVar1 = fStack_40 * *(float *)((int)this + 0x24);
    fStack_3c = fStack_3c * *(float *)((int)this + 0x24);
    fStack_40 = fVar1;
    if (fStack_3c <= fVar1) {
      fStack_40 = fStack_3c;
    }
    if (fStack_3c < fVar1) {
      fStack_3c = fVar1;
    }
    *(float *)((int)this + 0x14) = (fStack_40 + fStack_3c) * 0.5;
    *(float *)((int)this + 0x54) = fStack_3c - fStack_40;
  }
  fStack_38 = *(float *)((int)this + 0x50) * 0.5;
  fStack_24 = *(float *)((int)this + 0x54) * 0.5;
  fStack_30 = *(float *)((int)this + 0x58) * 0.5;
  uStack_34 = *(undefined4 *)((int)this + 0x14);
  fStack_2c = *(float *)((int)this + 0x5c) * 0.5;
  fStack_28 = fStack_38;
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  hkAabbUtil_calcAabb_b4a060(param_1,&fStack_28,&fStack_38,param_2,param_3);
  return;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c

// FUN_010e8830 @ 0x010e8830 (SporeApp(V2).c:2057609)
void FUN_010e8830(void *this, undefined4 param_1, undefined4 *param_2)
{
  if ((float)param_2[5] < *(float *)((int)this + 4)) {
    *(undefined4 *)((int)this + 4) = param_2[5];
    FUN_00b501a0(*(void **)((int)this + 0xc),param_2);
    *(undefined1 *)((int)this + 8) = 1;
  }
  return;
}

// FUN_010e8860 @ 0x010e8860 (SporeApp(V2).c:2057622) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e8860_ghidra(void *this, float *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_010e91b5();
  extern uint LAB_010e9221();
  extern uint LAB_010e96f8();
  extern uint LAB_010e9754();
  extern uint LAB_010e97df();
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  float unaff_EBX;
  int unaff_ESI;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  bool bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  char cVar18;
  float fVar19;
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define afStack_e8 GHIDRA_FARR(float, [4], 0xe8)
#define pfStack_d8 GHIDRA_FVAR(float *, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_70 GHIDRA_FARR(float, [7], 0x70)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_25 GHIDRA_FVAR(undefined1, 0x25)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcHeightFild";
    uVar1 = rdtsc();
    local_f4 = (undefined4)uVar1;
    puVar4[1] = local_f4;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_8c = (*(float *)((int)this + 0x44) + param_1[1]) * *(float *)((int)this + 0x34) + 196608.0;
  local_b4 = (*(float *)((int)this + 0x4c) + param_1[3]) * *(float *)((int)this + 0x3c) + 196608.0;
  local_b0 = *param_1 * *(float *)((int)this + 0x30);
  fVar9 = (float)(int)(short)((uint)((*param_1 + *(float *)((int)this + 0x40)) *
                                     *(float *)((int)this + 0x30) + 196608.0) >> 6);
  afStack_e8[3] =
       (float)(int)(short)((uint)((*(float *)((int)this + 0x48) + param_1[2]) *
                                  *(float *)((int)this + 0x38) + 196608.0) >> 6);
  local_ac = *(float *)((int)this + 0x34) * param_1[1];
  local_a8 = *(float *)((int)this + 0x38) * param_1[2];
  local_c0 = param_1[4] * *(float *)((int)this + 0x30);
  local_bc = param_1[5] * *(float *)((int)this + 0x34);
  pfVar5 = &local_f0;
  local_b8 = param_1[6] * *(float *)((int)this + 0x38);
  afStack_e8[1] = fVar9;
  local_84 = local_b4;
  (**(code **)(*(int *)this + 0x28))((void *)(this), pfVar5);
  fVar11 = local_b0;
  local_a8 = local_b0;
  local_b8 = local_c0;
  if ((char)local_f4 == '\0') {
    local_b0 = local_b4 + local_ac;
    local_c0 = fStack_c4 + local_bc;
  }
  else {
    local_b0 = local_b4 - local_ac;
    local_c0 = fStack_c4 - local_bc;
  }
  fVar10 = fStack_c4 - local_b4;
  fStack_24 = ABS(fVar10);
  if (3.0517578e-05 <= fStack_24) {
    fStack_94 = 1.0 / fVar10;
    if (0.0 <= fVar10) {
      fVar9 = (float)((int)fVar9 + 1);
      afStack_70[3] = fStack_94;
      fStack_a0 = 1.4013e-45;
      afStack_e8[0] = fVar9;
    }
    else {
      fStack_a0 = -ghidra_nanf;
      afStack_70[3] = -fStack_94;
    }
    afStack_70[0] = ((float)(int)afStack_e8[0] - local_b4) * fStack_94;
  }
  else {
    afStack_70[3] = 0.0;
    fStack_a0 = -ghidra_nanf;
    afStack_70[0] = 3.40282e+38;
  }
  fVar10 = local_c0 - local_b0;
  if (3.0517578e-05 <= ABS(fVar10)) {
    afStack_70[1] = 1.0 / fVar10;
    if (0.0 <= fVar10) {
      afStack_70[4] = afStack_70[1];
      afStack_e8[1] = (float)((int)afStack_e8[1] + 1);
      iStack_9c = 1;
    }
    else {
      iStack_9c = -1;
      afStack_70[4] = -afStack_70[1];
    }
    afStack_70[1] = ((float)(int)afStack_e8[1] - local_b0) * afStack_70[1];
  }
  else {
    afStack_70[4] = 0.0;
    iStack_9c = -1;
    afStack_70[1] = 3.40282e+38;
  }
  fStack_ec = local_bc - local_ac;
  fStack_30 = ABS(fStack_ec);
  if (3.0517578e-05 <= fStack_30) {
    local_8c = 1.0 / fStack_ec;
    if (0.0 <= fStack_ec) {
      afStack_70[5] = local_8c;
      fStack_98 = 1.4013e-45;
      afStack_e8[2] = (float)((int)afStack_e8[2] + 1);
    }
    else {
      fStack_98 = -ghidra_nanf;
      afStack_70[5] = -local_8c;
    }
    afStack_70[2] = ((float)(int)afStack_e8[2] - local_ac) * local_8c;
  }
  else {
    afStack_70[5] = 0.0;
    fStack_98 = -ghidra_nanf;
    afStack_70[2] = 3.40282e+38;
  }
  fVar10 = afStack_e8[2];
  if (((afStack_70[5] + afStack_70[3] != 0.0) && (afStack_70[4] + afStack_70[3] != 0.0)) &&
     (afStack_70[4] + afStack_70[5] != 0.0)) {
    fStack_54 = local_b4;
    fStack_50 = local_b0;
    fStack_4c = local_ac;
    fStack_48 = fVar11;
    fStack_74 = fVar9;
    fVar11 = fVar9;
    if ((int)fStack_a0 < 1) {
      fVar10 = (float)(*(int *)((int)this + 0xc) + -2);
      if ((int)fVar10 < (int)fVar9) {
        fVar11 = (float)(*(int *)((int)this + 0xc) + -1);
        if (fVar11 < fStack_c4) {
          pvVar2 = TlsGetValue(DAT_016e42a8);
          pvVar3 = TlsGetValue(DAT_016e42a4);
          if (pvVar2 <= pvVar3) {
            return;
          }
          puVar4 = TlsGetValue(DAT_016e42a4);
          *puVar4 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar5 = (float *)uVar1;
          goto LAB_010e9cbb;
        }
        fVar11 = (local_b4 - fVar11) * afStack_70[3];
        goto LAB_010e8d1c;
      }
    }
    else if ((int)fVar9 < 1) {
      if (fStack_c4 < 0.0) {
        pvVar2 = TlsGetValue(DAT_016e42a8);
        pvVar3 = TlsGetValue(DAT_016e42a4);
        if (pvVar2 <= pvVar3) {
          return;
        }
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = &DAT_0149cc24;
        uVar1 = rdtsc();
        pfVar5 = (float *)uVar1;
        goto LAB_010e9cbb;
      }
      fVar10 = 1.4013e-45;
      fVar11 = -(local_b4 * afStack_70[3]);
LAB_010e8d1c: ;
      afStack_e8[0] = fVar10;
      afStack_70[0] = afStack_70[3] + fVar11;
      fStack_50 = (1.0 - fVar11) * local_b0 + fVar11 * local_c0;
      fStack_4c = (1.0 - fVar11) * local_ac + fVar11 * local_bc;
      unaff_EBX = fVar11 * fStack_30;
      local_f0 = (float)(int)ROUND(unaff_EBX);
      iVar7 = (int)afStack_e8[2] + -2 + (int)local_f0 * (int)fStack_98;
      if ((float)iVar7 < fStack_4c != ((float)iVar7 == fStack_4c)) {
        do {
          iVar7 = iVar7 + 1;
        } while ((float)iVar7 < fStack_4c != ((float)iVar7 == fStack_4c));
      }
      afStack_e8[2] = (float)(iVar7 + ((int)fStack_98 >> 1));
      afStack_70[2] = ((float)(int)afStack_e8[2] - local_ac) * local_8c;
      fVar11 = fVar10;
    }
    if ((int)fStack_98 < 1) {
      fVar10 = (float)(*(int *)((int)this + 0x10) + -2);
      if ((int)fVar10 < (int)afStack_e8[2]) {
        fVar11 = (float)(*(int *)((int)this + 0x10) + -1);
        if (fVar11 < local_bc) {
          pvVar2 = TlsGetValue(DAT_016e42a8);
          pvVar3 = TlsGetValue(DAT_016e42a4);
          if (pvVar2 <= pvVar3) {
            return;
          }
          puVar4 = TlsGetValue(DAT_016e42a4);
          *puVar4 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar5 = (float *)uVar1;
          goto LAB_010e9cbb;
        }
        fVar11 = (local_ac - fVar11) * afStack_70[5];
        goto LAB_010e8ec2;
      }
    }
    else if ((int)afStack_e8[2] < 1) {
      if (local_bc < 0.0) {
        pvVar2 = TlsGetValue(DAT_016e42a8);
        pvVar3 = TlsGetValue(DAT_016e42a4);
        if (pvVar2 <= pvVar3) {
          return;
        }
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = &DAT_0149cc24;
        uVar1 = rdtsc();
        pfVar5 = (float *)uVar1;
        goto LAB_010e9cbb;
      }
      fVar10 = 1.4013e-45;
      fVar11 = -(afStack_70[5] * local_ac);
LAB_010e8ec2: ;
      afStack_e8[2] = fVar10;
      afStack_70[2] = afStack_70[5] + fVar11;
      fStack_54 = fStack_c4 * fVar11 + local_b4 * (1.0 - fVar11);
      fStack_50 = (1.0 - fVar11) * local_b0 + fVar11 * local_c0;
      unaff_EBX = fVar11 * fStack_24;
      local_f0 = (float)(int)ROUND(unaff_EBX);
      iVar7 = (int)local_f0 * (int)fStack_a0 + -2 + (int)fVar9;
      if ((float)iVar7 < fStack_54 != ((float)iVar7 == fStack_54)) {
        do {
          iVar7 = iVar7 + 1;
        } while ((float)iVar7 < fStack_54 != ((float)iVar7 == fStack_54));
      }
      fVar11 = (float)(iVar7 + ((int)fStack_a0 >> 1));
      afStack_e8[0] = fVar11;
      afStack_70[0] = ((float)(int)fVar11 - local_b4) * fStack_94;
    }
    if ((uint)*(float *)((int)this + 0xc) <= (uint)fVar11) {
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar2 <= pvVar3) {
        return;
      }
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfVar5 = (float *)uVar1;
      goto LAB_010e9cbb;
    }
    if ((uint)*(float *)((int)this + 0xc) <= (uint)((int)fVar11 - (int)fStack_a0)) {
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar2 <= pvVar3) {
        return;
      }
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = &DAT_0149cc24;
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
      return;
    }
    bVar12 = afStack_70[4] == 0.0;
    bVar8 = -1 < (int)((uint)fStack_98 ^ (uint)fStack_a0) != ((char)local_f4 != '\0');
    fStack_34 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_34, 1),!bVar12 && bVar8);
    bVar13 = true;
    fStack_d0 = 2.8026e-45;
    afStack_e8[1] = afStack_e8[2];
    if ((char)local_f4 != '\0') {
      afStack_e8[1] = (float)-(int)afStack_e8[2];
    }
    afStack_e8[1] = (float)((int)fVar11 + (int)afStack_e8[1]);
    if (bVar12 || !bVar8) {
      if (0.0 < (float)iStack_9c * (fStack_50 - (float)(int)afStack_e8[1])) {
        bVar13 = false;
        fStack_d0 = 0.0;
        iVar7 = iStack_9c;
        goto LAB_010e90ce;
      }
    }
    else if (ABS(fStack_50 - (float)(int)afStack_e8[1]) <= 1.0) {
      bVar13 = false;
      fStack_d0 = 0.0;
    }
    else {
      iVar7 = -iStack_9c;
LAB_010e90ce: ;
      afStack_e8[1] = (float)((int)afStack_e8[1] + iVar7);
    }
    if (afStack_70[4] == 0.0) {
      afStack_70[1] = 3.40282e+38;
    }
    else {
      afStack_70[1] = ((float)(int)afStack_e8[1] - local_b0) * (float)iStack_9c * afStack_70[4];
    }
    if (afStack_70[3] == 0.0) {
      fVar11 = -3.40282e+38;
    }
    else {
      fVar11 = afStack_70[0] - afStack_70[3];
    }
    if (afStack_70[4] == 0.0) {
      fStack_50 = -3.40282e+38;
    }
    else {
      fStack_50 = afStack_70[1] - afStack_70[4];
    }
    if (afStack_70[5] == 0.0) {
      fStack_4c = -3.40282e+38;
    }
    else {
      fStack_4c = afStack_70[2] - afStack_70[5];
    }
    if (bVar12 || !bVar8) {
      if (fStack_30 <= fStack_24) {
        if (bVar13) {
          fStack_ec = 0.0;
        }
        else {
          fStack_ec = 1.4013e-45;
          if (fStack_50 <= fStack_4c) goto LAB_010e9221;
        }
      }
      else if (bVar13) {
LAB_010e9221: ;
        fStack_ec = 2.8026e-45;
      }
      else {
        if (fVar11 <= fStack_50) goto LAB_010e91b5;
        fStack_ec = 0.0;
      }
    }
    else if (bVar13) {
      if (fVar11 <= fStack_4c) goto LAB_010e9221;
      fStack_ec = 0.0;
    }
    else {
LAB_010e91b5: ;
      fStack_ec = 1.4013e-45;
    }
    fVar11 = afStack_70[(int)fStack_ec + 3];
    afStack_e8[(int)fStack_ec] =
         (float)((int)afStack_e8[(int)fStack_ec] - (int)(&fStack_a0)[(int)fStack_ec]);
    afStack_70[(int)fStack_ec] = afStack_70[(int)fStack_ec] - fVar11;
    fStack_38 = 3.40282e+38;
    fStack_2c = 0.0;
    fStack_cc = -1.0;
    if ((uint)afStack_e8[0] < (uint)*(float *)((int)this + 0xc)) {
      do {
        fVar9 = afStack_e8[2];
        fVar11 = afStack_e8[0];
        if ((uint)*(float *)((int)this + 0x10) <= (uint)afStack_e8[2]) break;
        if ((float)param_3[1] < fStack_cc) {
          pvVar2 = TlsGetValue(DAT_016e42a8);
          pvVar3 = TlsGetValue(DAT_016e42a4);
          if (pvVar2 <= pvVar3) {
            return;
          }
          puVar4 = TlsGetValue(DAT_016e42a4);
          *puVar4 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar5 = (float *)uVar1;
          pfStack_d8 = pfVar5;
          goto LAB_010e9cbb;
        }
        afStack_e8[3] = afStack_70[(int)fStack_ec];
        pfStack_d8 = afStack_70 + (int)fStack_ec;
        fVar10 = 1.0 - afStack_e8[3];
        iStack_c8 = (int)afStack_e8[0] - (int)fStack_a0;
        fStack_54 = fVar10 * local_b4 + fStack_c4 * afStack_e8[3];
        fStack_4c = fVar10 * local_ac + afStack_e8[3] * local_bc;
        fStack_48 = fVar10 * local_a8 + afStack_e8[3] * local_b8;
        if (fStack_ec == 0.0) {
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))
                                      ((void *)(this), afStack_e8[0],(int)afStack_e8[2] - (int)fStack_98);
          fVar9 = afStack_e8[0];
          fVar10 = (float)fVar14;
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar11,afStack_e8[0]);
          fVar16 = ((float10)unaff_EBX - fVar14) *
                   ABS((float10)fStack_4c - (float10)(int)afStack_e8[2]);
        }
        else if (fStack_ec == 2.8026e-45) {
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), iStack_c8,afStack_e8[2]);
          fVar10 = (float)fVar14;
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar11,fVar9);
          fVar16 = ((float10)unaff_EBX - fVar14) *
                   ABS((float10)fStack_54 - (float10)(int)afStack_e8[0]);
        }
        else {
          fStack_d4 = afStack_e8[2];
          local_f0 = ABS(fStack_54 - (float)(int)afStack_e8[0]);
          if (GHIDRA_PART(uchar, fStack_34, 0) == '\0') {
            fVar10 = (float)((int)afStack_e8[2] - (int)fStack_98);
          }
          else {
            fStack_d4 = (float)((int)afStack_e8[2] - (int)fStack_98);
            fVar10 = afStack_e8[2];
          }
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), iStack_c8,fVar10);
          fVar10 = (float)fVar14;
          fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar11,afStack_e8[3]);
          fVar16 = ((float10)unaff_EBX - fVar14) * (float10)local_f0;
        }
        fVar16 = fVar16 + fVar14;
        if ((fVar16 <= (float10)fStack_48) || (fStack_2c < fStack_38)) {
LAB_010e96f8: ;
          fStack_38 = (float)fVar16;
          fStack_2c = fStack_48;
          fStack_cc = afStack_e8[3];
        }
        else {
          if (fStack_cc < 0.0) {
            fVar14 = (float10)afStack_e8[3] / ((float10)afStack_e8[3] - (float10)fStack_cc);
            fVar14 = (float10)local_a8 -
                     (fVar14 * (float10)fStack_38 + ((float10)1.0 - fVar14) * fVar16);
            if (fVar14 < (float10)0.0) goto LAB_010e96f8;
            fVar14 = (fVar14 / (fVar14 - ((float10)fStack_48 - fVar16))) * (float10)afStack_e8[3];
          }
          else {
            fVar14 = ((float10)afStack_e8[3] - (float10)fStack_cc) *
                     (((float10)fStack_2c - (float10)fStack_38) /
                     (((float10)fStack_2c - (float10)fStack_38) - ((float10)fStack_48 - fVar16))) +
                     (float10)fStack_cc;
          }
          fStack_d4 = (float)fVar14;
          fStack_cc = afStack_e8[3];
          fStack_38 = (float)fVar16;
          fStack_2c = fStack_48;
          if ((float)param_3[1] < fStack_d4) {
            pvVar2 = TlsGetValue(DAT_016e42a8);
            pvVar3 = TlsGetValue(DAT_016e42a4);
            if (pvVar2 <= pvVar3) {
              return;
            }
            puVar4 = TlsGetValue(DAT_016e42a4);
            *puVar4 = &DAT_0149cc24;
            uVar1 = rdtsc();
            pfVar5 = (float *)uVar1;
            pfStack_d8 = pfVar5;
            goto LAB_010e9cbb;
          }
          fVar11 = (float)((int)afStack_e8[2] - (int)fStack_98);
          fStack_80 = 1.0;
          fStack_88 = 0.0;
          fStack_90 = 1.0;
          if (GHIDRA_PART(uchar, fStack_34, 0) == '\0') {
            iVar7 = iStack_c8;
            fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), iStack_c8);
            cVar18 = (char)iVar7;
            fStack_7c = (float)fVar14;
            fVar17 = fVar9;
            (**(code **)(*(int *)this + 0x24))((void *)(this), local_f0);
            if ((unaff_ESI == 0) || ((unaff_ESI == 1 && (fStack_34 < fStack_40)))) {
              fVar16 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), unaff_EBX,fVar11);
              fVar14 = (float10)local_8c - (float10)(float)fVar16;
              fVar17 = (float)fVar16 - fVar17;
              goto LAB_010e9602;
            }
            fVar16 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), pfStack_d8,fVar9);
            fVar14 = fVar16 - (float10)fVar17;
            bVar13 = SBORROW4((int)fVar9,(int)fVar11);
            bVar12 = (int)fVar9 - (int)fVar11 < 0;
            fVar17 = local_8c - (float)fVar16;
          }
          else {
            fVar19 = afStack_e8[0];
            fVar17 = fVar11;
            fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), afStack_e8[0]);
            cVar18 = SUB41(fVar19,0);
            unaff_EBX = (float)fVar14;
            fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fStack_d0,fVar9);
            local_84 = (float)fVar14;
            if (unaff_ESI == 1) {
              fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), pfStack_d8,fVar11);
              afStack_e8[2] = (float)fVar14;
              fVar14 = fVar14 - (float10)fVar17;
              fVar17 = afStack_e8[2] - local_8c;
LAB_010e9602: ;
              bVar13 = SBORROW4((int)fVar11,(int)fVar9);
              bVar12 = (int)fVar11 - (int)fVar9 < 0;
            }
            else {
              fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), unaff_EBX,fVar9);
              afStack_e8[2] = (float)fVar14;
              bVar13 = SBORROW4((int)fVar9,(int)fVar11);
              bVar12 = (int)fVar9 - (int)fVar11 < 0;
              fVar14 = (float10)local_8c - (float10)afStack_e8[2];
              fVar17 = fVar17 - afStack_e8[2];
            }
          }
          local_ac = (float)((float10)(int)local_b8 * fVar14) * *(float *)((int)this + 0x30);
          local_a8 = local_a8 * *(float *)((int)this + 0x34);
          fStack_a4 = (float)(int)local_b0 * fVar17 * *(float *)((int)this + 0x38);
          fVar17 = local_a8 * local_a8 + fStack_a4 * fStack_a4 + local_ac * local_ac;
          if (fVar17 == 0.0) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = 1.0 / SQRT(fVar17);
          }
          local_ac = local_ac * fVar17;
          fStack_98 = fStack_ec;
          local_a8 = local_a8 * fVar17;
          fStack_a4 = fStack_a4 * fVar17;
          iStack_9c = (((fVar11 != fVar9 && bVar13 == bVar12) != (cVar18 != '\0')) - 2) +
                      (((((int)unaff_EBX - ((int)local_b0 >> 1)) + -1) * 0x8000 -
                       ((int)local_b8 >> 1)) + (int)fVar10) * 2;
          fStack_a0 = fStack_a0 * *(float *)((int)this + 0x3c) * fVar17;
          (**(code **)*param_3)((void *)(param_3), param_2,&local_ac);
        }
        fVar11 = afStack_70[(int)fStack_ec + 3];
        afStack_e8[(int)fStack_ec] =
             (float)((int)afStack_e8[(int)fStack_ec] + (int)(&fStack_a0)[(int)fStack_ec]);
        fStack_d0 = (float)((uint)fStack_d0 ^ 2);
        *pfStack_d8 = fVar11 + *pfStack_d8;
        if (GHIDRA_PART(uchar, fStack_34, 0) == '\0') {
          if (fStack_30 <= fStack_24) {
            if (fStack_d0 == 0.0) {
              fStack_ec = 1.4013e-45;
              if (afStack_70[2] <= afStack_70[1]) goto LAB_010e97df;
            }
            else {
              fStack_ec = 0.0;
            }
          }
          else if (fStack_d0 == 0.0) {
            if (afStack_70[1] <= afStack_70[0]) goto LAB_010e9754;
            fStack_ec = 0.0;
          }
          else {
LAB_010e97df: ;
            fStack_ec = 2.8026e-45;
          }
        }
        else if (fStack_d0 == 0.0) {
LAB_010e9754: ;
          fStack_ec = 1.4013e-45;
        }
        else {
          if (afStack_70[2] <= afStack_70[0]) goto LAB_010e97df;
          fStack_ec = 0.0;
        }
      } while ((uint)afStack_e8[0] < (uint)*(float *)((int)this + 0xc));
    }
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 <= pvVar3) {
      return;
    }
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar5 = (float *)uVar1;
    pfStack_d8 = pfVar5;
    goto LAB_010e9cbb;
  }
  if (((uint)(*(int *)((int)this + 0xc) + -1) <= (uint)fVar9) ||
     ((uint)(*(int *)((int)this + 0x10) + -1) <= (uint)afStack_e8[2])) {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 <= pvVar3) {
      return;
    }
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar5 = (float *)uVar1;
    pfStack_d8 = pfVar5;
    goto LAB_010e9cbb;
  }
  afStack_e8[3] = local_ac - (float)(int)afStack_e8[2];
  fStack_80 = 1.0;
  fStack_94 = 1.0;
  fStack_90 = 1.0;
  local_8c = 1.0;
  fStack_88 = 1.0;
  fStack_cc = local_b4 - (float)(int)afStack_e8[0];
  pcVar6 = (char *)(**(code **)(*(int *)this + 0x28))((void *)(this), &uStack_25);
  if (*pcVar6 == '\0') {
    fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar9 + 1,fVar10);
    afStack_e8[2] = (float)fVar14;
    (**(code **)(*(int *)this + 0x24))((void *)(this), fVar9,(int)fVar10 + 1);
    if (1.0 < afStack_e8[2] + local_f0) {
      fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar9 + 1,(int)fVar10 + 1);
      fStack_94 = (float)(fVar14 - (float10)unaff_EBX);
      local_f0 = (float)(fVar14 - (float10)fStack_d4);
      fVar14 = (float10)local_f0 * (float10)afStack_e8[3] +
               ((float10)fStack_cc - (float10)1.0) * (float10)fStack_94 + (float10)fStack_d4;
      goto LAB_010e9a3a;
    }
    fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar9,fVar10);
    local_f0 = (float)((float10)fStack_d4 - fVar14);
    local_8c = (float)((float10)unaff_EBX - fVar14);
    fVar14 = (float10)local_8c * (float10)afStack_e8[3] + (float10)local_f0 * (float10)fStack_cc +
             fVar14;
    fStack_94 = local_f0;
LAB_010e9a8c: ;
    iVar7 = 0;
  }
  else {
    fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar9);
    afStack_e8[3] = (float)fVar14;
    fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar9 + 1,(int)fVar10 + 1);
    pfVar5 = (float *)ghidra_f2p((float)fVar14);
    if (afStack_e8[2] <= local_f0) {
      fVar16 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar9,(int)fVar10 + 1);
      fVar15 = (float10)local_f0;
      local_8c = (float)(fVar16 - (float10)fStack_d0);
      fVar14 = (float10)local_8c * (float10)afStack_e8[3] +
               (float10)(float)(fVar15 - fVar16) * (float10)fStack_cc + (float10)fStack_d0;
      local_f0 = local_8c;
      fStack_94 = (float)(fVar15 - fVar16);
      goto LAB_010e9a8c;
    }
    fVar14 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar9 + 1,fVar10);
    fStack_94 = (float)(fVar14 - (float10)fStack_d0);
    local_f0 = (float)((float10)local_f0 - fVar14);
    fVar14 = (float10)local_f0 * (float10)afStack_e8[3] + (float10)fStack_94 * (float10)fStack_cc +
             (float10)fStack_d0;
LAB_010e9a3a: ;
    iVar7 = 1;
    local_8c = local_f0;
  }
  fStack_94 = -fStack_94;
  local_8c = -local_8c;
  fStack_d0 = (float)((float10)local_a8 - fVar14);
  fStack_d4 = (float)((float10)local_b8 - fVar14);
  if (fStack_d4 <= fStack_d0) {
    if ((0.0 <= fStack_d0) && (fStack_d4 < 0.0)) {
      fVar11 = fStack_d0 / (fStack_d0 - fStack_d4);
      if (fVar11 < (float)param_3[1]) {
        fStack_94 = fStack_94 * *(float *)((int)this + 0x30);
        fStack_90 = fStack_90 * *(float *)((int)this + 0x34);
        local_8c = local_8c * *(float *)((int)this + 0x38);
        fVar17 = fStack_94 * fStack_94 + fStack_90 * fStack_90 + local_8c * local_8c;
        if (fVar17 == 0.0) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = 1.0 / SQRT(fVar17);
        }
        fStack_94 = fVar17 * fStack_94;
        local_84 = (float)(iVar7 + ((int)fVar10 * 0x8000 + (int)fVar9) * 2);
        fStack_90 = fStack_90 * fVar17;
        local_8c = local_8c * fVar17;
        fStack_88 = fVar17 * fStack_88 * *(float *)((int)this + 0x3c);
        fStack_80 = fVar11;
        (**(code **)*param_3)((void *)(param_3), param_2,&fStack_94,pfVar5);
      }
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar2 <= pvVar3) {
        return;
      }
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfStack_d8 = (float *)uVar1;
      puVar4[1] = pfStack_d8;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
      return;
    }
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 <= pvVar3) {
      return;
    }
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar5 = (float *)uVar1;
    pfStack_d8 = pfVar5;
  }
  else {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar2 <= pvVar3) {
      return;
    }
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar5 = (float *)uVar1;
    pfStack_d8 = pfVar5;
  }
LAB_010e9cbb: ;
  puVar4[1] = pfVar5;
  TlsSetValue(DAT_016e42a4,puVar4 + 3);
  return;
}
#undef local_f4
#undef local_f0
#undef fStack_ec
#undef afStack_e8
#undef pfStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef iStack_c8
#undef fStack_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef iStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef local_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_74
#undef afStack_70
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_40
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_25
#undef fStack_24
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010e9ce0 @ 0x010e9ce0 (SporeApp(V2).c:2058355) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010e9ce0_ghidra(void *this, float *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x128);
  extern uint LAB_010ea6a3();
  extern uint LAB_010ea70f();
  extern uint LAB_010ea974();
  extern uint LAB_010eac8c();
  extern uint LAB_010eace9();
  extern uint LAB_010ead74();
  undefined8 uVar1;
  bool bVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  float *pfVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  float unaff_EBX;
  float unaff_ESI;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define pfStack_f8 GHIDRA_FVAR(float *, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [6], 0x84)
#define afStack_6c GHIDRA_FARR(float, [4], 0x6c)
#define bStack_5c GHIDRA_FVAR(bool, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  fVar12 = param_1[0xc];
  fVar10 = *(float *)((int)this + 0x24);
  pfVar6 = param_1;
  pfVar13 = local_40;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar13 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar13 = pfVar13 + 1;
  }
  if (0.0 < fVar10) {
    fVar12 = -fVar12;
  }
  local_f4 = param_1[0xd];
  local_40[1] = local_40[1] + fVar12;
  uStack_110 = (float)CONCAT13(1,(undefined3)uStack_110);
  local_2c = local_2c + fVar12;
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "TtrcHeightFild";
    uVar1 = rdtsc();
    local_120 = (float)uVar1;
    puVar5[1] = local_120;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  local_ac = (local_40[1] + *(float *)((int)this + 0x44)) * *(float *)((int)this + 0x34) + 196608.0;
  fVar10 = (float)(int)(short)((uint)((local_40[0] + *(float *)((int)this + 0x40)) *
                                      *(float *)((int)this + 0x30) + 196608.0) >> 6);
  local_d4 = (local_40[3] + *(float *)((int)this + 0x4c)) * *(float *)((int)this + 0x3c) + 196608.0;
  local_104 = (float *)(int)(short)((uint)((local_40[2] + *(float *)((int)this + 0x48)) *
                                           *(float *)((int)this + 0x38) + 196608.0) >> 6);
  pfVar6 = &local_124;
  local_d0 = local_40[0] * *(float *)((int)this + 0x30);
  local_cc = local_40[1] * *(float *)((int)this + 0x34);
  local_c8 = local_40[2] * *(float *)((int)this + 0x38);
  local_e0 = local_30 * *(float *)((int)this + 0x30);
  local_dc = local_2c * *(float *)((int)this + 0x34);
  local_d8 = local_28 * *(float *)((int)this + 0x38);
  local_10c = fVar10;
  local_a4 = local_d4;
  (**(code **)(*(int *)this + 0x28))((void *)(this), pfVar6);
  fVar12 = local_d0;
  cVar19 = SUB41(unaff_EBX,0);
  local_c8 = local_d0;
  local_d8 = local_e0;
  if (cVar19 == '\0') {
    local_d0 = local_d4 + local_cc;
    local_e0 = fStack_e4 + local_dc;
  }
  else {
    local_d0 = local_d4 - local_cc;
    local_e0 = fStack_e4 - local_dc;
  }
  fVar11 = fStack_e4 - local_d4;
  fStack_54 = ABS(fVar11);
  if (3.0517578e-05 <= fStack_54) {
    fStack_b4 = 1.0 / fVar11;
    if (0.0 <= fVar11) {
      fVar10 = (float)((int)fVar10 + 1);
      afStack_84[0] = fStack_b4;
      fStack_c0 = 1.4013e-45;
      uStack_110 = fVar10;
    }
    else {
      fStack_c0 = -ghidra_nanf;
      afStack_84[0] = -fStack_b4;
    }
    afStack_6c[0] = ((float)(int)uStack_110 - local_d4) * fStack_b4;
  }
  else {
    afStack_84[0] = 0.0;
    fStack_c0 = -ghidra_nanf;
    afStack_6c[0] = 3.40282e+38;
  }
  fVar11 = local_e0 - local_d0;
  if (3.0517578e-05 <= ABS(fVar11)) {
    afStack_6c[1] = 1.0 / fVar11;
    if (0.0 <= fVar11) {
      afStack_84[1] = afStack_6c[1];
      local_10c = (float)((int)local_10c + 1);
      iStack_bc = 1;
    }
    else {
      iStack_bc = -1;
      afStack_84[1] = -afStack_6c[1];
    }
    afStack_6c[1] = ((float)(int)local_10c - local_d0) * afStack_6c[1];
  }
  else {
    afStack_84[1] = 0.0;
    iStack_bc = -1;
    afStack_6c[1] = 3.40282e+38;
  }
  fStack_11c = local_dc - local_cc;
  fStack_58 = ABS(fStack_11c);
  if (3.0517578e-05 <= fStack_58) {
    local_ac = 1.0 / fStack_11c;
    if (0.0 <= fStack_11c) {
      afStack_84[2] = local_ac;
      fStack_b8 = 1.4013e-45;
      fStack_108 = (float)((int)fStack_108 + 1);
    }
    else {
      fStack_b8 = -ghidra_nanf;
      afStack_84[2] = -local_ac;
    }
    afStack_6c[2] = ((float)(int)fStack_108 - local_cc) * local_ac;
  }
  else {
    afStack_84[2] = 0.0;
    fStack_b8 = -ghidra_nanf;
    afStack_6c[2] = 3.40282e+38;
  }
  fVar11 = fStack_108;
  if (((afStack_84[2] + afStack_84[0] != 0.0) && (afStack_84[1] + afStack_84[0] != 0.0)) &&
     (afStack_84[1] + afStack_84[2] != 0.0)) {
    fStack_94 = local_d4;
    fStack_90 = local_d0;
    fStack_8c = local_cc;
    fStack_88 = fVar12;
    fStack_f0 = fVar10;
    fVar12 = fVar10;
    if ((int)fStack_c0 < 1) {
      fVar11 = (float)(*(int *)((int)this + 0xc) + -2);
      if ((int)fVar11 < (int)fVar10) {
        local_124 = (float)(*(int *)((int)this + 0xc) + -1);
        if ((float)(int)local_124 < fStack_e4) {
          pvVar3 = TlsGetValue(DAT_016e42a8);
          pvVar4 = TlsGetValue(DAT_016e42a4);
          if (pvVar3 <= pvVar4) {
            return;
          }
          puVar5 = TlsGetValue(DAT_016e42a4);
          *puVar5 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar6 = (float *)uVar1;
          pfStack_f8 = pfVar6;
          goto LAB_010eb2f1;
        }
        local_124 = (local_d4 - (float)(int)local_124) * afStack_84[0];
        goto LAB_010ea221;
      }
    }
    else if ((int)fVar10 < 1) {
      if (fStack_e4 < 0.0) {
        pvVar3 = TlsGetValue(DAT_016e42a8);
        pvVar4 = TlsGetValue(DAT_016e42a4);
        if (pvVar3 <= pvVar4) {
          return;
        }
        puVar5 = TlsGetValue(DAT_016e42a4);
        *puVar5 = &DAT_0149cc24;
        uVar1 = rdtsc();
        pfVar6 = (float *)uVar1;
        pfStack_f8 = pfVar6;
        goto LAB_010eb2f1;
      }
      fVar11 = 1.4013e-45;
      local_124 = -(local_d4 * afStack_84[0]);
LAB_010ea221: ;
      uStack_110 = fVar11;
      afStack_6c[0] = afStack_84[0] + local_124;
      fStack_90 = (1.0 - local_124) * local_d0 + local_124 * local_e0;
      fStack_8c = (1.0 - local_124) * local_cc + local_124 * local_dc;
      local_124 = local_124 * fStack_58;
      local_120 = (float)(int)ROUND(local_124);
      iVar8 = (int)fStack_108 + -2 + (int)local_120 * (int)fStack_b8;
      if ((float)iVar8 < fStack_8c != ((float)iVar8 == fStack_8c)) {
        do {
          iVar8 = iVar8 + 1;
        } while ((float)iVar8 < fStack_8c != ((float)iVar8 == fStack_8c));
      }
      fStack_108 = (float)(iVar8 + ((int)fStack_b8 >> 1));
      afStack_6c[2] = ((float)(int)fStack_108 - local_cc) * local_ac;
      fVar12 = fVar11;
    }
    if ((int)fStack_b8 < 1) {
      fVar11 = (float)(*(int *)((int)this + 0x10) + -2);
      if ((int)fVar11 < (int)fStack_108) {
        local_124 = (float)(*(int *)((int)this + 0x10) + -1);
        if ((float)(int)local_124 < local_dc) {
          pvVar3 = TlsGetValue(DAT_016e42a8);
          pvVar4 = TlsGetValue(DAT_016e42a4);
          if (pvVar3 <= pvVar4) {
            return;
          }
          puVar5 = TlsGetValue(DAT_016e42a4);
          *puVar5 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar6 = (float *)uVar1;
          pfStack_f8 = pfVar6;
          goto LAB_010eb2f1;
        }
        local_124 = (local_cc - (float)(int)local_124) * afStack_84[2];
        goto LAB_010ea3c8;
      }
    }
    else if ((int)fStack_108 < 1) {
      if (local_dc < 0.0) {
        pvVar3 = TlsGetValue(DAT_016e42a8);
        pvVar4 = TlsGetValue(DAT_016e42a4);
        if (pvVar3 <= pvVar4) {
          return;
        }
        puVar5 = TlsGetValue(DAT_016e42a4);
        *puVar5 = &DAT_0149cc24;
        uVar1 = rdtsc();
        pfVar6 = (float *)uVar1;
        pfStack_f8 = pfVar6;
        goto LAB_010eb2f1;
      }
      fVar11 = 1.4013e-45;
      local_124 = -(afStack_84[2] * local_cc);
LAB_010ea3c8: ;
      fStack_108 = fVar11;
      afStack_6c[2] = afStack_84[2] + local_124;
      fStack_94 = fStack_e4 * local_124 + local_d4 * (1.0 - local_124);
      fStack_90 = (1.0 - local_124) * local_d0 + local_124 * local_e0;
      local_124 = local_124 * fStack_54;
      local_120 = (float)(int)ROUND(local_124);
      iVar8 = (int)local_120 * (int)fStack_c0 + -2 + (int)fVar10;
      if ((float)iVar8 < fStack_94 != ((float)iVar8 == fStack_94)) {
        do {
          iVar8 = iVar8 + 1;
        } while ((float)iVar8 < fStack_94 != ((float)iVar8 == fStack_94));
      }
      fVar12 = (float)(iVar8 + ((int)fStack_c0 >> 1));
      uStack_110 = fVar12;
      afStack_6c[0] = ((float)(int)fVar12 - local_d4) * fStack_b4;
    }
    if ((uint)*(float *)((int)this + 0xc) <= (uint)fVar12) {
      pvVar3 = TlsGetValue(DAT_016e42a8);
      pvVar4 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 <= pvVar4) {
        return;
      }
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfVar6 = (float *)uVar1;
      pfStack_f8 = pfVar6;
      goto LAB_010eb2f1;
    }
    if ((uint)*(float *)((int)this + 0xc) <= (uint)((int)fVar12 - (int)fStack_c0)) {
      pvVar3 = TlsGetValue(DAT_016e42a8);
      pvVar4 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 <= pvVar4) {
        return;
      }
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfVar6 = (float *)uVar1;
      pfStack_f8 = pfVar6;
      goto LAB_010eb2f1;
    }
    bVar14 = afStack_84[1] == 0.0;
    bVar9 = -1 < (int)((uint)fStack_b8 ^ (uint)fStack_c0) != (cVar19 != '\0');
    bStack_5c = bVar9;
    if (bVar14) {
      bStack_5c = false;
    }
    bVar2 = true;
    local_f4 = 2.8026e-45;
    local_10c = fStack_108;
    if (cVar19 != '\0') {
      local_10c = (float)-(int)fStack_108;
    }
    local_10c = (float)((int)fVar12 + (int)local_10c);
    if (bVar14 || !bVar9) {
      if (0.0 < (float)iStack_bc * (fStack_90 - (float)(int)local_10c)) {
        bVar2 = false;
        local_f4 = 0.0;
        iVar8 = iStack_bc;
        goto LAB_010ea5bc;
      }
    }
    else if (ABS(fStack_90 - (float)(int)local_10c) <= 1.0) {
      bVar2 = false;
      local_f4 = 0.0;
    }
    else {
      iVar8 = -iStack_bc;
LAB_010ea5bc: ;
      local_10c = (float)((int)local_10c + iVar8);
    }
    if (afStack_84[1] == 0.0) {
      afStack_6c[1] = 3.40282e+38;
    }
    else {
      afStack_6c[1] = ((float)(int)local_10c - local_d0) * (float)iStack_bc * afStack_84[1];
    }
    if (afStack_84[0] == 0.0) {
      fVar12 = -3.40282e+38;
    }
    else {
      fVar12 = afStack_6c[0] - afStack_84[0];
    }
    if (afStack_84[1] == 0.0) {
      fStack_90 = -3.40282e+38;
    }
    else {
      fStack_90 = afStack_6c[1] - afStack_84[1];
    }
    if (afStack_84[2] == 0.0) {
      fStack_8c = -3.40282e+38;
    }
    else {
      fStack_8c = afStack_6c[2] - afStack_84[2];
    }
    if (bVar14 || !bVar9) {
      if (fStack_58 <= fStack_54) {
        if (bVar2) {
          fStack_11c = 0.0;
        }
        else {
          fStack_11c = 1.4013e-45;
          if (fStack_90 <= fStack_8c) goto LAB_010ea70f;
        }
      }
      else if (bVar2) {
LAB_010ea70f: ;
        fStack_11c = 2.8026e-45;
      }
      else {
        if (fVar12 <= fStack_90) goto LAB_010ea6a3;
        fStack_11c = 0.0;
      }
    }
    else if (bVar2) {
      if (fVar12 <= fStack_8c) goto LAB_010ea70f;
      fStack_11c = 0.0;
    }
    else {
LAB_010ea6a3: ;
      fStack_11c = 1.4013e-45;
    }
    (&uStack_110)[(int)fStack_11c] =
         (&uStack_110)[(int)fStack_11c] - (int)(&fStack_c0)[(int)fStack_11c];
    afStack_6c[(int)fStack_11c] = afStack_6c[(int)fStack_11c] - afStack_84[(int)fStack_11c];
    fStack_118 = 3.40282e+38;
    afStack_6c[3] = 0.0;
    fStack_100 = -1.0;
    if ((uint)uStack_110 < (uint)*(float *)((int)this + 0xc)) {
      do {
        fVar10 = fStack_108;
        fVar12 = uStack_110;
        if ((uint)*(float *)((int)this + 0x10) <= (uint)fStack_108) break;
        if ((float)param_3[1] < fStack_100) {
          pvVar3 = TlsGetValue(DAT_016e42a8);
          pvVar4 = TlsGetValue(DAT_016e42a4);
          if (pvVar3 <= pvVar4) {
            return;
          }
          puVar5 = TlsGetValue(DAT_016e42a4);
          *puVar5 = &DAT_0149cc24;
          uVar1 = rdtsc();
          pfVar6 = (float *)uVar1;
          local_104 = pfVar6;
          goto LAB_010eb2f1;
        }
        fStack_ec = afStack_6c[(int)fStack_11c];
        local_104 = afStack_6c + (int)fStack_11c;
        fVar11 = 1.0 - fStack_ec;
        fStack_e8 = (float)((int)uStack_110 - (int)fStack_c0);
        fStack_94 = fVar11 * local_d4 + fStack_e4 * fStack_ec;
        fStack_8c = fVar11 * local_cc + fStack_ec * local_dc;
        fStack_88 = fVar11 * local_c8 + fStack_ec * local_d8;
        if (fStack_11c == 0.0) {
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))
                                      ((void *)(this), uStack_110,(int)fStack_108 - (int)fStack_b8);
          fVar10 = uStack_110;
          fVar11 = (float)fVar15;
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar12,uStack_110);
          fVar16 = ((float10)local_124 - fVar15) *
                   ABS((float10)fStack_8c - (float10)(int)fStack_108);
        }
        else if (fStack_11c == 2.8026e-45) {
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fStack_e8,fStack_108);
          fVar11 = (float)fVar15;
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar12,fVar10);
          fVar16 = ((float10)local_124 - fVar15) *
                   ABS((float10)fStack_94 - (float10)(int)uStack_110);
        }
        else {
          fStack_f0 = fStack_108;
          local_120 = ABS(fStack_94 - (float)(int)uStack_110);
          if (bStack_5c == false) {
            fVar11 = (float)((int)fStack_108 - (int)fStack_b8);
          }
          else {
            fStack_f0 = (float)((int)fStack_108 - (int)fStack_b8);
            fVar11 = fStack_108;
          }
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fStack_e8,fVar11);
          fVar11 = (float)fVar15;
          fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar12,pfStack_f8);
          fVar16 = ((float10)local_124 - fVar15) * (float10)local_120;
        }
        fStack_fc = (float)(fVar16 + fVar15);
        if (GHIDRA_PART(uchar, uStack_114, 3) == '\0') {
          if ((fStack_88 >= fStack_fc) || (afStack_6c[3] < fStack_118)) goto LAB_010eac8c;
LAB_010ea974: ;
          if (fStack_100 < 0.0) {
            fVar15 = (float10)fStack_ec / ((float10)fStack_ec - (float10)fStack_100);
            fVar15 = (float10)local_c8 -
                     (fVar15 * (float10)fStack_118 + ((float10)1.0 - fVar15) * (float10)fStack_fc);
            if (fVar15 < (float10)0.0) {
              if (GHIDRA_PART(uchar, uStack_114, 3) == '\0') goto LAB_010eac8c;
              fVar15 = (float10)0.0;
            }
            fVar15 = (fVar15 / (fVar15 - ((float10)fStack_88 - (float10)fStack_fc))) *
                     (float10)fStack_ec;
          }
          else {
            fVar15 = ((float10)fStack_ec - (float10)fStack_100) *
                     (((float10)afStack_6c[3] - (float10)fStack_118) /
                     (((float10)afStack_6c[3] - (float10)fStack_118) -
                     ((float10)fStack_88 - (float10)fStack_fc))) + (float10)fStack_100;
          }
LAB_010eaa06: ;
          fStack_f0 = (float)fVar15;
          fStack_118 = fStack_fc;
          afStack_6c[3] = fStack_88;
          fStack_100 = fStack_ec;
          if ((float10)(float)param_3[1] < fVar15) {
            pvVar3 = TlsGetValue(DAT_016e42a8);
            pvVar4 = TlsGetValue(DAT_016e42a4);
            if (pvVar3 <= pvVar4) {
              return;
            }
            puVar5 = TlsGetValue(DAT_016e42a4);
            *puVar5 = &DAT_0149cc24;
            uVar1 = rdtsc();
            pfVar6 = (float *)uVar1;
            local_104 = pfVar6;
            goto LAB_010eb2f1;
          }
          fVar12 = (float)((int)fStack_108 - (int)fStack_b8);
          fStack_a0 = 1.0;
          fStack_a8 = 0.0;
          fStack_b0 = 1.0;
          if (bStack_5c == false) {
            fVar18 = fStack_e8;
            fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this));
            local_104 = (float *)ghidra_f2p((float)fVar15);
            fVar17 = fVar10;
            (**(code **)(*(int *)this + 0x24))((void *)(this), fStack_118,fVar10);
            cVar19 = SUB41(fVar17,0);
            if ((fVar11 == 0.0) || ((fVar11 == 1.4013e-45 && (afStack_6c[2] < afStack_6c[1])))) {
              fVar16 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), local_120,fVar12);
              fVar15 = (float10)uStack_114 - (float10)(float)fVar16;
              fVar18 = (float)fVar16 - fVar18;
              goto LAB_010eab5b;
            }
            fVar16 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), pfStack_f8,fVar10);
            fVar15 = fVar16 - (float10)fVar18;
            bVar9 = SBORROW4((int)fVar10,(int)fVar12);
            bVar14 = (int)fVar10 - (int)fVar12 < 0;
            fVar18 = uStack_114 - (float)fVar16;
          }
          else {
            fVar18 = fVar12;
            fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), uStack_110);
            unaff_EBX = (float)fVar15;
            fVar17 = fVar10;
            fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fStack_f0,fVar10);
            cVar19 = SUB41(fVar17,0);
            local_10c = (float)fVar15;
            if (fVar11 == 1.4013e-45) {
              fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), pfStack_f8,fVar12);
              fStack_100 = (float)fVar15;
              fVar15 = fVar15 - (float10)fVar18;
              fVar18 = fStack_100 - uStack_114;
LAB_010eab5b: ;
              bVar9 = SBORROW4((int)fVar12,(int)fVar10);
              bVar14 = (int)fVar12 - (int)fVar10 < 0;
            }
            else {
              fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), local_120,fVar10);
              fStack_100 = (float)fVar15;
              bVar9 = SBORROW4((int)fVar10,(int)fVar12);
              bVar14 = (int)fVar10 - (int)fVar12 < 0;
              fVar15 = (float10)uStack_114 - (float10)fStack_100;
              fVar18 = fVar18 - fStack_100;
            }
          }
          local_cc = (float)((float10)(int)local_d8 * fVar15) * *(float *)((int)this + 0x30);
          local_c8 = local_c8 * *(float *)((int)this + 0x34);
          fStack_c4 = (float)(int)local_d0 * fVar18 * *(float *)((int)this + 0x38);
          fVar11 = local_c8 * local_c8 + fStack_c4 * fStack_c4 + local_cc * local_cc;
          if (fVar11 == 0.0) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = 1.0 / SQRT(fVar11);
          }
          local_cc = local_cc * fVar11;
          fStack_b8 = fStack_108;
          local_c8 = local_c8 * fVar11;
          fStack_c4 = fStack_c4 * fVar11;
          iStack_bc = (((fVar12 != fVar10 && bVar9 == bVar14) != (cVar19 != '\0')) - 2) +
                      (((((int)local_120 - ((int)local_d0 >> 1)) + -1) * 0x8000 -
                       ((int)local_d8 >> 1)) + (int)unaff_EBX) * 2;
          fStack_c0 = fStack_c0 * *(float *)((int)this + 0x3c) * fVar11;
          (**(code **)*param_3)((void *)(param_3), param_2,&local_cc);
          if (GHIDRA_PART(uchar, uStack_114, 3) != '\0') {
            uStack_114 = (float)((uint)uStack_114 & 0xffffff);
          }
        }
        else {
          if ((fStack_88 < fStack_fc) &&
             (fVar12 = afStack_6c[3] - fStack_118,
             fVar18 = fVar12 - (fStack_ec - fStack_100) * ghidra_p2f((void *)(pfStack_f8)),
             fVar18 < fStack_88 - fStack_fc == (fVar18 == fStack_88 - fStack_fc))) {
            if (fVar12 < 0.0 == (fVar12 == 0.0)) goto LAB_010ea974;
            fVar15 = FUN_01081500(0.0,fStack_100);
            goto LAB_010eaa06;
          }
LAB_010eac8c: ;
          afStack_6c[3] = fStack_88;
          fStack_100 = fStack_ec;
          fStack_118 = fStack_fc;
        }
        (&uStack_110)[(int)fStack_11c] =
             (&uStack_110)[(int)fStack_11c] + (int)(&fStack_c0)[(int)fStack_11c];
        local_f4 = (float)((uint)local_f4 ^ 2);
        *local_104 = afStack_84[(int)fStack_11c] + *local_104;
        if (bStack_5c == false) {
          if (fStack_58 <= fStack_54) {
            if (local_f4 == 0.0) {
              fStack_11c = 1.4013e-45;
              if (afStack_6c[2] <= afStack_6c[1]) goto LAB_010ead74;
            }
            else {
              fStack_11c = 0.0;
            }
          }
          else if (local_f4 == 0.0) {
            if (afStack_6c[1] <= afStack_6c[0]) goto LAB_010eace9;
            fStack_11c = 0.0;
          }
          else {
LAB_010ead74: ;
            fStack_11c = 2.8026e-45;
          }
        }
        else if (local_f4 == 0.0) {
LAB_010eace9: ;
          fStack_11c = 1.4013e-45;
        }
        else {
          if (afStack_6c[2] <= afStack_6c[0]) goto LAB_010ead74;
          fStack_11c = 0.0;
        }
      } while ((uint)uStack_110 < (uint)*(float *)((int)this + 0xc));
    }
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 <= pvVar4) {
      return;
    }
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar6 = (float *)uVar1;
    local_104 = pfVar6;
    goto LAB_010eb2f1;
  }
  if (((uint)(*(int *)((int)this + 0xc) + -1) <= (uint)fVar10) ||
     ((uint)(*(int *)((int)this + 0x10) + -1) <= (uint)fStack_108)) {
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 <= pvVar4) {
      return;
    }
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar6 = (float *)uVar1;
    local_104 = pfVar6;
    goto LAB_010eb2f1;
  }
  fStack_100 = local_cc - (float)(int)fStack_108;
  fStack_a0 = 1.0;
  fStack_b4 = 1.0;
  fStack_b0 = 1.0;
  local_ac = 1.0;
  fStack_a8 = 1.0;
  fStack_118 = local_d4 - (float)(int)uStack_110;
  pcVar7 = (char *)(**(code **)(*(int *)this + 0x28))((void *)(this), (int)&uStack_114 + 3);
  if (*pcVar7 == '\0') {
    fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar10 + 1,fVar11);
    fStack_fc = (float)fVar15;
    (**(code **)(*(int *)this + 0x24))((void *)(this), fVar10,(int)fVar11 + 1);
    if (unaff_ESI + uStack_114 <= 1.0) {
      fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar10,fVar11);
      local_120 = (float)((float10)fStack_f0 - fVar15);
      local_ac = (float)((float10)local_124 - fVar15);
      fVar15 = (float10)local_ac * (float10)fStack_100 + (float10)local_120 * (float10)fStack_118 +
               fVar15;
      local_124 = local_ac;
      fStack_b4 = local_120;
      goto LAB_010eb030;
    }
    fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar10 + 1,(int)fVar11 + 1);
    local_124 = (float)(fVar15 - (float10)local_124);
    local_120 = (float)(fVar15 - (float10)fStack_f0);
    fVar15 = (float10)local_120 * (float10)fStack_100 +
             ((float10)fStack_118 - (float10)1.0) * (float10)local_124 + (float10)fStack_f0;
LAB_010eafd8: ;
    iVar8 = 1;
    local_ac = local_120;
    fStack_b4 = local_124;
  }
  else {
    fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar10);
    fStack_100 = (float)fVar15;
    fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar10 + 1,(int)fVar11 + 1);
    pfVar6 = (float *)ghidra_f2p((float)fVar15);
    if (uStack_114 < unaff_ESI) {
      fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), (int)fVar10 + 1,fVar11);
      local_124 = (float)(fVar15 - (float10)local_f4);
      local_120 = (float)((float10)local_120 - fVar15);
      fVar15 = (float10)local_120 * (float10)fStack_100 + (float10)local_124 * (float10)fStack_118 +
               (float10)local_f4;
      goto LAB_010eafd8;
    }
    fVar15 = (float10)(**(code **)(*(int *)this + 0x24))((void *)(this), fVar10,(int)fVar11 + 1);
    local_124 = (float)((float10)local_120 - fVar15);
    local_ac = (float)(fVar15 - (float10)local_f4);
    fVar15 = (float10)local_ac * (float10)fStack_100 + (float10)local_124 * (float10)fStack_118 +
             (float10)local_f4;
    local_120 = local_ac;
    fStack_b4 = local_124;
LAB_010eb030: ;
    iVar8 = 0;
  }
  fStack_b4 = -fStack_b4;
  local_ac = -local_ac;
  fStack_118 = (float)((float10)local_c8 - fVar15);
  local_f4 = (float)((float10)local_d8 - fVar15);
  if (local_f4 <= fStack_118) {
    if (0.0 <= fStack_118) {
      if ((0.0 <= fStack_118) && (local_f4 < 0.0)) {
        fVar12 = fStack_118 / (fStack_118 - local_f4);
        goto LAB_010eb138;
      }
      pvVar3 = TlsGetValue(DAT_016e42a8);
      pvVar4 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 <= pvVar4) {
        return;
      }
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfVar6 = (float *)uVar1;
      local_104 = pfVar6;
    }
    else {
      if (local_f4 <= fStack_118 - ghidra_p2f((void *)(pfStack_f8))) {
        fVar12 = 0.0;
LAB_010eb138: ;
        if (fVar12 < (float)param_3[1]) {
          fStack_b4 = fStack_b4 * *(float *)((int)this + 0x30);
          fStack_b0 = fStack_b0 * *(float *)((int)this + 0x34);
          local_ac = local_ac * *(float *)((int)this + 0x38);
          fVar18 = fStack_b4 * fStack_b4 + fStack_b0 * fStack_b0 + local_ac * local_ac;
          if (fVar18 == 0.0) {
            fVar18 = 0.0;
          }
          else {
            fVar18 = 1.0 / SQRT(fVar18);
          }
          fStack_b4 = fVar18 * fStack_b4;
          local_a4 = (float)(iVar8 + ((int)fVar11 * 0x8000 + (int)fVar10) * 2);
          fStack_b0 = fStack_b0 * fVar18;
          local_ac = local_ac * fVar18;
          fStack_a8 = fVar18 * fStack_a8 * *(float *)((int)this + 0x3c);
          fStack_a0 = fVar12;
          (**(code **)*param_3)((void *)(param_3), param_2,&fStack_b4,pfVar6);
        }
        pvVar3 = TlsGetValue(DAT_016e42a8);
        pvVar4 = TlsGetValue(DAT_016e42a4);
        if (pvVar3 <= pvVar4) {
          return;
        }
        puVar5 = TlsGetValue(DAT_016e42a4);
        *puVar5 = &DAT_0149cc24;
        uVar1 = rdtsc();
        local_104 = (float *)uVar1;
        puVar5[1] = local_104;
        TlsSetValue(DAT_016e42a4,puVar5 + 3);
        return;
      }
      pvVar3 = TlsGetValue(DAT_016e42a8);
      pvVar4 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 <= pvVar4) {
        return;
      }
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = &DAT_0149cc24;
      uVar1 = rdtsc();
      pfVar6 = (float *)uVar1;
      local_104 = pfVar6;
    }
  }
  else {
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 <= pvVar4) {
      return;
    }
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0149cc24;
    uVar1 = rdtsc();
    pfVar6 = (float *)uVar1;
    local_104 = pfVar6;
  }
LAB_010eb2f1: ;
  puVar5[1] = pfVar6;
  TlsSetValue(DAT_016e42a4,puVar5 + 3);
  return;
}
#undef local_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef uStack_110
#undef local_10c
#undef fStack_108
#undef local_104
#undef fStack_100
#undef fStack_fc
#undef pfStack_f8
#undef local_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef fStack_c0
#undef iStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef local_ac
#undef fStack_a8
#undef local_a4
#undef fStack_a0
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef afStack_84
#undef afStack_6c
#undef bStack_5c
#undef fStack_58
#undef fStack_54
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010eb310 @ 0x010eb310 (SporeApp(V2).c:2059155) [ci_lift, unknown_ret]
undefined4 FUN_010eb310_ghidra(undefined1 *param_1, float *param_2, float *param_3, float *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = (param_2[2] - param_4[2]) * (param_2[1] - param_3[1]) -
          (param_2[1] - param_4[1]) * (param_2[2] - param_3[2]);
  fVar3 = (param_2[2] - param_3[2]) * (*param_2 - *param_4) -
          (param_2[2] - param_4[2]) * (*param_2 - *param_3);
  fVar1 = (param_2[1] - param_4[1]) * (*param_2 - *param_3) -
          (param_2[1] - param_3[1]) * (*param_2 - *param_4);
  fVar5 = (param_3[2] - param_4[2]) * (param_3[1] - param_2[1]) -
          (param_3[1] - param_4[1]) * (param_3[2] - param_2[2]);
  fVar6 = (param_3[2] - param_2[2]) * (*param_3 - *param_4) -
          (param_3[2] - param_4[2]) * (*param_3 - *param_2);
  fVar4 = (param_3[1] - param_4[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_3 - *param_4);
  if ((param_5 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) &&
     (param_5 <= fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4)) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010eb440 @ 0x010eb440 (SporeApp(V2).c:2059189) [ci_lift, unknown_ret]
undefined4 FUN_010eb440_ghidra(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_LAB_014a5264;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// convertVertexIdsToVertices @ 0x010eb4d0 (SporeApp(V2).c:2059201) [frame, vcall_this]
void convertVertexIdsToVertices(void *this, ushort *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x220);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  if (-1 < param_2 + -1) {
    local_21c = param_2;
    do {
      uVar4 = (uint)*param_1;
      iVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x28))
                        ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x1c) + (uVar4 / 3) * 4),local_210);
      iVar3 = (uVar4 % 3 + 1) * 0x10;
      iVar2 = iVar1 + iVar3;
      *param_3 = *(undefined4 *)(iVar1 + iVar3);
      param_3[1] = *(undefined4 *)(iVar2 + 4);
      param_3[2] = *(undefined4 *)(iVar2 + 8);
      param_3[3] = *(undefined4 *)(iVar2 + 0xc);
      param_3[3] = uVar4 | 0x3f000000;
      param_1 = param_1 + 1;
      param_3 = param_3 + 4;
      local_21c = local_21c + -1;
    } while (local_21c != 0);
  }
  return;
}
#undef local_21c
#undef local_210

// getAabb_b83a30 @ 0x010eb570 (SporeApp(V2).c:2059234)
void getAabb_b83a30(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 3.40282e+38;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = -3.40282e+38;
  iVar7 = 0;
  if (0 < *(int *)((int)this + 0x14)) {
    iVar8 = 0;
    do {
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + iVar8);
      iVar6 = *(int *)((int)this + 0x10) + iVar8;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      fVar4 = fVar2 * param_1[4] + fVar3 * param_1[8] + fVar1 * *param_1 + param_1[0xc];
      fVar5 = fVar2 * param_1[5] + fVar3 * param_1[9] + fVar1 * param_1[1] + param_1[0xd];
      fVar1 = fVar2 * param_1[6] + fVar3 * param_1[10] + fVar1 * param_1[2] + param_1[0xe];
      fVar2 = fVar4;
      if (*param_3 < fVar4) {
        fVar2 = *param_3;
      }
      *param_3 = fVar2;
      fVar2 = fVar5;
      if (param_3[1] < fVar5) {
        fVar2 = param_3[1];
      }
      param_3[1] = fVar2;
      fVar2 = fVar1;
      if (param_3[2] < fVar1) {
        fVar2 = param_3[2];
      }
      param_3[2] = fVar2;
      if (0.0 <= param_3[3]) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = param_3[3];
      }
      param_3[3] = fVar2;
      if (fVar4 < param_3[4]) {
        fVar4 = param_3[4];
      }
      param_3[4] = fVar4;
      if (fVar5 < param_3[5]) {
        fVar5 = param_3[5];
      }
      param_3[5] = fVar5;
      if (fVar1 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      if (param_3[7] <= 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = param_3[7];
      }
      param_3[7] = fVar1;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar7 < *(int *)((int)this + 0x14));
  }
  fVar1 = param_2 + *(float *)((int)this + 0xc);
  *param_3 = *param_3 - fVar1;
  param_3[1] = param_3[1] - fVar1;
  param_3[2] = param_3[2] - fVar1;
  param_3[3] = param_3[3] - fVar1;
  param_3[4] = fVar1 + param_3[4];
  param_3[5] = fVar1 + param_3[5];
  param_3[6] = fVar1 + param_3[6];
  param_3[7] = fVar1 + param_3[7];
  return;
}

// getSupportingVertex @ 0x010eb730 (SporeApp(V2).c:2059324) [frame, vcall_this]
void getSupportingVertex(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x230);
  float fVar1;
  int *piVar2;
  uint uVar3;
#define local_22c GHIDRA_FVAR(int, 0x22c)
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  uVar3 = 0;
  local_224 = -3.40282e+38;
  local_22c = 0;
  if (0 < *(int *)((int)this + 0x20)) {
    local_228 = 0;
    do {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x28))
                                ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x1c) + local_22c * 4),
                                 local_210);
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1,&local_228);
      fVar1 = fStack_218 * param_1[2] + fStack_21c * param_1[1] + fStack_220 * *param_1;
      if (local_224 < fVar1) {
        param_2[1] = fStack_21c;
        *param_2 = fStack_220;
        param_2[3] = fStack_214;
        param_2[2] = fStack_218;
        uVar3 = ((int)(((uint)fStack_214 & 0xc0ffffff) + ((int)fStack_214 >> 0x1f & 0xfU)) >> 4) +
                local_228;
        local_224 = fVar1;
      }
      local_22c = local_22c + 1;
      local_228 = local_228 + 3;
    } while (local_22c < *(int *)((int)this + 0x20));
  }
  param_2[3] = (float)(uVar3 | 0x3f000000);
  return;
}
#undef local_22c
#undef local_228
#undef local_224
#undef fStack_220
#undef fStack_21c
#undef fStack_218
#undef fStack_214
#undef local_210

// castRay_b83ce0 @ 0x010eb820 (SporeApp(V2).c:2059369) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
undefined4 castRay_b83ce0_ghidra(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x240);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_231 GHIDRA_FVAR(undefined1, 0x231)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define uStack_22c GHIDRA_FVAR(undefined4, 0x22c)
#define uStack_228 GHIDRA_FVAR(undefined4, 0x228)
#define uStack_224 GHIDRA_FVAR(undefined4, 0x224)
#define uStack_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  pcVar9 = ((code *)TlsGetValue);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcConvxPiece";
    uVar1 = rdtsc();
    local_238 = (int)uVar1;
    puVar4[1] = local_238;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  iVar10 = 0;
  local_238 = -1;
  local_21c = 1.0;
  local_23c = 3.40282e+38;
  if (0 < *(int *)((int)this + 0x20)) {
    do {
      if ((*(undefined4 **)(param_2 + 0x24) == (undefined4 *)0x0) ||
         (pcVar5 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                     ((void *)(*(int *)(param_2 + 0x24)), &local_231,param_2,*(undefined4 *)((int)this + 0x18),
                                      *(undefined4 *)(*(int *)((int)this + 0x1c) + iVar10 * 4)),
         *pcVar5 != '\0')) {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x28))
                                  ((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)(*(int *)((int)this + 0x1c) + iVar10 * 4),
                                   auStack_210);
        pcVar5 = (char *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), (int)&local_23c + 2,param_2,&local_238);
        if ((*pcVar5 != '\0') && (local_21c < local_23c)) {
          local_23c = local_21c;
          *param_3 = uStack_230;
          param_3[1] = uStack_22c;
          param_3[2] = uStack_228;
          param_3[3] = uStack_224;
          param_3[4] = uStack_220;
          param_3[5] = local_21c;
          local_238 = iVar10;
        }
      }
      iVar10 = iVar10 + 1;
      pcVar9 = ((code *)TlsGetValue);
    } while (iVar10 < *(int *)((int)this + 0x20));
  }
  uVar7 = (*pcVar9)(DAT_016e42a8);
  uVar8 = (*pcVar9)(DAT_016e42a4);
  if (uVar8 < uVar7) {
    puVar4 = (undefined4 *)(*pcVar9)(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  *(bool *)param_1 = iStack_240 != -1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_240
#undef local_23c
#undef local_238
#undef local_231
#undef uStack_230
#undef uStack_22c
#undef uStack_228
#undef uStack_224
#undef uStack_220
#undef local_21c
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ebab0 @ 0x010ebab0 (SporeApp(V2).c:2059450) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_010ebab0_ghidra(undefined4 *param_1, undefined1 *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar7 = param_1[3];
  puVar1 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)*param_1;
  piVar3 = (int *)param_1[2];
  iVar4 = *piVar3;
  iVar5 = (**(code **)(*(int *)*puVar2 + 8))((void *)(*puVar2));
  iVar6 = (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1));
  if ((char)piVar3[3] == '\0') {
    iVar8 = iVar4 + 400;
  }
  else {
    iVar8 = iVar4 + 0x590;
  }
  uVar7 = (**(code **)(iVar4 + 0x990 + (uint)*(byte *)(iVar5 * 0x20 + iVar8 + iVar6) * 0x14))
                    (puVar2,puVar1,piVar3,uVar7);
  *(undefined4 *)(param_2 + 4) = uVar7;
  *param_2 = 6;
  return param_3;
}

// FUN_010ebb30 @ 0x010ebb30 (SporeApp(V2).c:2059484) [code_label, frame]
void FUN_010ebb30(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010eb9b0();
  extern uint LAB_010eb9e0();
  extern uint LAB_010eb9f0();
  extern uint LAB_010eba10();
  extern uint LAB_010eba30();
  extern uint LAB_010eba50();
  extern uint LAB_010eba70();
  extern uint LAB_010eba90();
#define local_30 GHIDRA_FVAR(code *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_3 = 0;
  local_c = 0;
  local_28 = 0;
  local_20 = &LAB_010eba70;
  local_1c = &LAB_010eba90;
  local_24 = &LAB_010eba50;
  local_30 = FUN_010ebab0;
  local_8 = &LAB_010eb9b0;
  local_2c = &LAB_010eb9e0;
  local_18 = &LAB_010eb9f0;
  local_14 = &LAB_010eba10;
  local_10 = &LAB_010eba30;
  local_4 = 1;
  FUN_010cd4c0(param_1,&local_30,-1,-1);
  return;
}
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
#undef local_4
#undef local_3

// FUN_010ebbb0 @ 0x010ebbb0 (SporeApp(V2).c:2059520) [frame, vcall_this]
void FUN_010ebbb0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(undefined1, [32], 0x40)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
  
  local_1c = param_1[8];
  local_20 = param_1[9];
  hkContactPoint_setFlipped(local_40,param_1);
  (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), local_40);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 8) + 4);
  return;
}
#undef local_40
#undef local_20
#undef local_1c

// FUN_010ebc00 @ 0x010ebc00 (SporeApp(V2).c:2059537) [frame, vcall_this]
void FUN_010ebc00(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(undefined1, [32], 0x40)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
  
  local_1c = param_1[8];
  local_20 = param_1[9];
  hkContactPoint_setFlipped(local_40,param_1);
  (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)), local_40);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 0x20) + 4);
  return;
}
#undef local_40
#undef local_20
#undef local_1c

// FUN_010ebc80 @ 0x010ebc80 (SporeApp(V2).c:2059554) [frame, vcall_this]
void FUN_010ebc80(undefined4 *param_1, undefined4 *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x180);
  code *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined4, 0x17c)
#define uStack_178 GHIDRA_FVAR(undefined4, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define local_150 GHIDRA_FVAR(undefined **, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(char, 0x148)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define ppuStack_100 GHIDRA_FVAR(undefined **, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define cStack_f8 GHIDRA_FVAR(char, 0xf8)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined1 *, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined1, [48], 0xc0)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
  
  local_118 = *param_3;
  local_114 = param_3[1];
  local_110 = (float)param_3[2] + (float)param_3[9];
  local_10c = param_3[3];
  local_150 = &PTR_LAB_014a4ab4;
  local_148 = '\0';
  local_124 = 3.40282e+38;
  local_14c = 0x7f7fffee;
  iVar4 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  iVar5 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  pcVar1 = *(code **)(*param_3 + 0x998 +
                     (uint)*(byte *)(iVar4 * 0x20 + *param_3 + 400 + iVar5) * 0x14);
  (*pcVar1)(param_1,param_2,&local_118,&local_150);
  if (local_148 != '\0') {
    fStack_16c = fStack_12c;
    uStack_180 = uStack_140;
    puStack_15c = param_2;
    fStack_170 = fStack_130;
    uStack_174 = uStack_134;
    fStack_168 = fStack_128;
    fStack_164 = local_124;
    puStack_160 = param_1;
    uStack_17c = uStack_13c;
    uStack_178 = uStack_138;
    if ((local_124 < (float)param_3[2]) && (param_5 != (int *)0x0)) {
      (**(code **)(*param_5 + 4))((void *)(param_5), &uStack_180);
    }
    fVar2 = fStack_12c * (float)param_3[5] +
            fStack_128 * (float)param_3[6] + fStack_130 * (float)param_3[4];
    fVar3 = local_124 + fVar2;
    if ((fVar3 <= 0.0) && (fVar2 + (float)param_3[8] < 0.0)) {
      if (local_124 < *(float *)param_3[10] == (local_124 == *(float *)param_3[10])) {
        fStack_164 = local_124 / (local_124 - fVar3);
        ppuStack_100 = &PTR_LAB_014a4ab4;
        cStack_f8 = '\0';
        fStack_d4 = 3.40282e+38;
        uStack_fc = 0x7f7fffee;
        FUN_010df5d0(auStack_c0,(undefined4 *)param_1[2]);
        uStack_d0 = *param_1;
        puStack_c8 = auStack_c0;
        uStack_cc = param_1[1];
        iVar4 = *(int *)(param_3[10] + 4);
        puStack_c4 = param_1;
        do {
          iVar4 = iVar4 + -1;
          if (iVar4 < 0) break;
          iVar5 = param_1[2];
          cStack_f8 = '\0';
          fStack_d4 = 3.40282e+38;
          uStack_fc = 0x7f7fffee;
          fStack_90 = fStack_164 * (float)param_3[4] + *(float *)(iVar5 + 0x30);
          fStack_8c = fStack_164 * (float)param_3[5] + *(float *)(iVar5 + 0x34);
          fStack_88 = fStack_164 * (float)param_3[6] + *(float *)(iVar5 + 0x38);
          fStack_84 = fStack_164 * (float)param_3[7] + *(float *)(iVar5 + 0x3c);
          (*pcVar1)(&uStack_d0,param_2,&local_118,&ppuStack_100);
          if (cStack_f8 == '\0') {
            return;
          }
          fVar2 = fStack_e0 * (float)param_3[4] +
                  fStack_d8 * (float)param_3[6] + fStack_dc * (float)param_3[5];
          if (0.0 <= fVar2) {
            return;
          }
          fVar2 = -fVar2;
          fStack_108 = fStack_d4;
          if (fVar2 < fStack_164 * fVar2 + fStack_d4) {
            return;
          }
          fStack_104 = fStack_d4 / fVar2 + fStack_164;
          if ((float)param_4[1] < fStack_104) {
            return;
          }
          uStack_17c = uStack_ec;
          uStack_178 = uStack_e8;
          uStack_180 = uStack_f0;
          uStack_174 = uStack_e4;
          FUN_010d0040(&uStack_180,&fStack_e0,fStack_104);
        } while (fStack_108 < *(float *)param_3[10] == (fStack_108 == *(float *)param_3[10]));
        (**(code **)(*param_4 + 4))((void *)(param_4), &uStack_180);
        return;
      }
      if (local_124 <= 0.0) {
        fStack_164 = 0.0;
        (**(code **)(*param_4 + 4))((void *)(param_4), &uStack_180);
        return;
      }
      fStack_164 = local_124 / (local_124 - fVar3);
      if (fStack_164 <= (float)param_4[1]) {
        (**(code **)(*param_4 + 4))((void *)(param_4), &uStack_180);
        return;
      }
    }
  }
  return;
}
#undef uStack_180
#undef uStack_17c
#undef uStack_178
#undef uStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef puStack_160
#undef puStack_15c
#undef local_150
#undef local_14c
#undef local_148
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef local_124
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef fStack_108
#undef fStack_104
#undef ppuStack_100
#undef uStack_fc
#undef cStack_f8
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef uStack_d0
#undef uStack_cc
#undef puStack_c8
#undef puStack_c4
#undef auStack_c0
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84

// FUN_010ec4a0 @ 0x010ec4a0 (SporeApp(V2).c:2059851)
void FUN_010ec4a0(void *this, int param_1)
{
  *(undefined1 *)((int)this + 0x22) = 0;
  *(undefined4 *)((int)this + param_1 * 4) =
       *(undefined4 *)((int)this + (uint)*(byte *)((int)this + 0x21) * 4 + -4);
  *(char *)((int)this + 0x21) = *(char *)((int)this + 0x21) + -1;
  return;
}

// FUN_010ec4c0 @ 0x010ec4c0 (SporeApp(V2).c:2059863) [ci_lift, unknown_ret]
undefined4 FUN_010ec4c0_ghidra(void *this, undefined1 *param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = *(byte *)((int)this + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)((int)this + iVar1 * 4) == *param_2) &&
         (*(char *)((int)this + iVar1 * 4 + 1) == param_2[1])) {
        *param_1 = 1;
        return GHIDRA_UNKNOWN_RET;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010ec500 @ 0x010ec500 (SporeApp(V2).c:2059885)
void FUN_010ec500(int param_1)
{
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  return;
}

// FUN_010ec540 @ 0x010ec540 (SporeApp(V2).c:2059904)
uint FUN_010ec540(void *this, undefined4 param_1, undefined4 param_2, char *param_3)
{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar2 = param_3;
  bVar1 = *(byte *)((int)this + 0x21);
  if (8 < bVar1) {
    return 0xffffffff;
  }
  pcVar3 = (char *)FUN_010ec4c0(this,(undefined1 *)&param_3,param_3);
  if ((*pcVar3 == '\0') && (uVar4 = (uint)bVar1, uVar4 < 8)) {
    *(undefined4 *)((int)this + uVar4 * 4) = *(undefined4 *)pcVar2;
    *(char *)((int)this + 0x21) = *(char *)((int)this + 0x21) + '\x01';
    return uVar4;
  }
  return 0xffffffff;
}

// FUN_010ec590 @ 0x010ec590 (SporeApp(V2).c:2059928) [vcall_this]
void FUN_010ec590(undefined4 *param_1)
{
  hkGskManifold_cleanup((undefined1 *)(param_1 + 0xc),(int *)param_1[2]);
  (**(code **)*param_1)((void *)(param_1), 1);
  return;
}

// FUN_010ec660 @ 0x010ec660 (SporeApp(V2).c:2059938)
undefined4 * FUN_010ec660(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  FUN_010ed2a0(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_LAB_014a52c8;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}

// FUN_010ec690 @ 0x010ec690 (SporeApp(V2).c:2059950) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_010ec690_ghidra(void)
{
  undefined4 *puVar1;
  void *this;
  undefined4 *unaff_EDI;
  undefined4 *unaff_retaddr;
  int in_stack_00000010;
  
  if (in_stack_00000010 != 0) {
    puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x80,0x1c);
    *(undefined2 *)(puVar1 + 1) = 0x80;
    FUN_010ed2a0(puVar1,unaff_EDI,unaff_retaddr,in_stack_00000010);
    *puVar1 = &PTR_LAB_014a52c8;
    puVar1[0xc] = 0;
    return puVar1;
  }
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x1c);
  *(undefined2 *)((int)this + 4) = 0x30;
  puVar1 = FUN_010ed2a0(this,unaff_EDI,unaff_retaddr,0);
  return puVar1;
}

// processCollisionNoTim @ 0x010ec700 (SporeApp(V2).c:2059975) [ci_lift, frame, vcall_this]
void processCollisionNoTim_ghidra(void *this, int *param_1, int *param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x200);
  float *pfVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  short sVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
#define pfStack_200 GHIDRA_FVAR(float *, 0x200)
#define piStack_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1b4 GHIDRA_FVAR(undefined1 *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1ac GHIDRA_FVAR(int, 0x1ac)
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_19c GHIDRA_FVAR(int *, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(int *, 0x194)
#define local_190 GHIDRA_FARR(undefined1, [84], 0x190)
#define auStack_13c GHIDRA_FARR(undefined1, [8], 0x13c)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FARR(undefined1, [12], 0x130)
#define afStack_124 GHIDRA_FARR(float, [61], 0x124)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_194 = *(int **)((int)this + 8);
  local_19c = param_2;
  local_198 = param_3;
  local_1a0 = param_1;
  hkTransform_setMulInverseMul(local_190,(float *)param_1[2],(float *)param_2[2]);
  local_1ac = *local_1a0;
  local_1a8 = *local_19c;
  local_1b4 = local_190;
  local_1b0 = local_1a0[2];
  local_1a4 = *(undefined4 *)(local_198 + 8);
  pfVar1 = (float *)((int)this + 0x20);
  pbVar2 = (byte *)((int)this + 0x30);
  puVar28 = (ushort *)((int)this + 0xc);
  iVar22 = FUN_0110fa20(&local_1b4,puVar28,pfVar1,&local_1d0);
  if (iVar22 == 1) {
    if (*(char *)((int)this + 0x32) != '\0') {
      hkGskManifold_cleanup(pbVar2,local_194);
      return;
    }
  }
  else {
    uVar23 = FUN_01111330(pbVar2,(short *)puVar28);
    piVar20 = local_19c;
    uVar23 = uVar23 & 0xff;
    pfVar7 = (float *)*param_4;
    bVar6 = *(byte *)((int)this + 0x32);
    if (uVar23 < bVar6) {
      local_18 = *(float *)(local_198 + 8);
      local_20 = (float)((int *)*local_1a0)[3];
      local_1c = *(float *)(*local_19c + 0xc);
      local_30 = *pfVar1;
      local_2c = *(undefined4 *)((int)this + 0x24);
      local_14 = local_1c + local_20 + local_18;
      local_28 = *(undefined4 *)((int)this + 0x28);
      local_24 = *(undefined4 *)((int)this + 0x2c);
      local_14 = local_14 * local_14;
      if (bVar6 != 0) {
        (**(code **)(*(int *)*local_1a0 + 0x28))
                  ((void *)(*local_1a0), (int)this + (uint)bVar6 * 8 + 0x34,*pbVar2,local_130);
        pfVar24 = *(float **)((int)this + 0x28);
        fVar8 = *pfVar24;
        fVar9 = pfVar24[1];
        uVar25 = (uint)*pbVar2;
        fVar10 = pfVar24[2];
        fVar11 = pfVar24[4];
        fVar12 = pfVar24[5];
        fVar13 = pfVar24[6];
        fVar14 = pfVar24[8];
        fVar15 = pfVar24[9];
        fVar16 = pfVar24[10];
        fVar17 = pfVar24[0xc];
        fVar18 = pfVar24[0xd];
        fVar19 = pfVar24[0xe];
        iVar22 = 0;
        if (3 < uVar25) {
          iVar27 = (uVar25 - 4 >> 2) + 1;
          iVar22 = iVar27 * 4;
          pfVar24 = &fStack_134;
          do {
            fVar3 = pfVar24[-2];
            fVar4 = pfVar24[-1];
            fVar5 = *pfVar24;
            pfVar24[-2] = fVar8 * fVar3 + fVar11 * fVar4 + fVar14 * fVar5 + fVar17;
            pfVar24[-1] = fVar9 * fVar3 + fVar12 * fVar4 + fVar15 * fVar5 + fVar18;
            *pfVar24 = fVar10 * fVar3 + fVar13 * fVar4 + fVar16 * fVar5 + fVar19;
            pfVar24[1] = 0.0;
            fVar3 = pfVar24[2];
            fVar4 = pfVar24[3];
            fVar5 = pfVar24[4];
            pfVar24[2] = fVar8 * fVar3 + fVar11 * fVar4 + fVar14 * fVar5 + fVar17;
            pfVar24[3] = fVar9 * fVar3 + fVar12 * fVar4 + fVar15 * fVar5 + fVar18;
            pfVar24[4] = fVar10 * fVar3 + fVar13 * fVar4 + fVar16 * fVar5 + fVar19;
            pfVar24[5] = 0.0;
            fVar3 = pfVar24[6];
            fVar4 = pfVar24[7];
            fVar5 = pfVar24[8];
            iVar27 = iVar27 + -1;
            pfVar24[6] = fVar8 * fVar3 + fVar11 * fVar4 + fVar14 * fVar5 + fVar17;
            pfVar24[7] = fVar9 * fVar3 + fVar12 * fVar4 + fVar15 * fVar5 + fVar18;
            pfVar24[8] = fVar10 * fVar3 + fVar13 * fVar4 + fVar16 * fVar5 + fVar19;
            pfVar24[9] = 0.0;
            fVar3 = pfVar24[10];
            fVar4 = pfVar24[0xb];
            fVar5 = pfVar24[0xc];
            pfVar24[10] = fVar8 * fVar3 + fVar11 * fVar4 + fVar14 * fVar5 + fVar17;
            pfVar24[0xb] = fVar9 * fVar3 + fVar12 * fVar4 + fVar15 * fVar5 + fVar18;
            pfVar24[0xc] = fVar10 * fVar3 + fVar13 * fVar4 + fVar16 * fVar5 + fVar19;
            pfVar24[0xd] = 0.0;
            pfVar24 = pfVar24 + 0x10;
          } while (iVar27 != 0);
        }
        if (iVar22 < (int)uVar25) {
          iVar27 = uVar25 - iVar22;
          pfVar24 = &fStack_134 + iVar22 * 4;
          do {
            fVar3 = pfVar24[-2];
            iVar27 = iVar27 + -1;
            fVar4 = pfVar24[-1];
            fVar5 = *pfVar24;
            pfVar24[-2] = fVar8 * fVar3 + fVar11 * fVar4 + fVar14 * fVar5 + fVar17;
            pfVar24[-1] = fVar9 * fVar3 + fVar12 * fVar4 + fVar15 * fVar5 + fVar18;
            *pfVar24 = fVar10 * fVar3 + fVar13 * fVar4 + fVar16 * fVar5 + fVar19;
            pfVar24[1] = 0.0;
            pfVar24 = pfVar24 + 4;
          } while (iVar27 != 0);
        }
        (**(code **)(*piStack_1f8 + 0x28))
                  ((void *)(piStack_1f8), uVar23 + uVar25 * 2,*(undefined1 *)((int)this + 0x31),auStack_13c + uVar25 * 0x10
                  );
        pfVar24 = (float *)piVar20[2];
        fVar8 = *pfVar24;
        fVar9 = pfVar24[1];
        fVar10 = pfVar24[2];
        uVar26 = (uint)*(byte *)((int)this + 0x31);
        fVar11 = pfVar24[4];
        fVar12 = pfVar24[5];
        fVar13 = pfVar24[6];
        fVar14 = pfVar24[8];
        fVar15 = pfVar24[9];
        fVar16 = pfVar24[10];
        pfStack_200 = (float *)ghidra_f2p(pfVar24[0xc]);
        fVar17 = pfVar24[0xd];
        fVar18 = pfVar24[0xe];
        iVar22 = 0;
        if (3 < uVar26) {
          iVar27 = (uVar26 - 4 >> 2) + 1;
          iVar22 = iVar27 * 4;
          pfVar24 = afStack_124 + uVar25 * 4;
          do {
            fVar19 = pfVar24[-6];
            fVar3 = pfVar24[-5];
            fVar4 = pfVar24[-4];
            pfVar24[-6] = fVar11 * fVar3 + fVar14 * fVar4 + fVar8 * fVar19 + ghidra_p2f((void *)(pfStack_200));
            pfVar24[-5] = fVar9 * fVar19 + fVar12 * fVar3 + fVar15 * fVar4 + fVar17;
            pfVar24[-4] = fVar10 * fVar19 + fVar13 * fVar3 + fVar16 * fVar4 + fVar18;
            pfVar24[-3] = 0.0;
            fVar19 = pfVar24[-2];
            fVar3 = pfVar24[-1];
            fVar4 = *pfVar24;
            pfVar24[-2] = fVar11 * fVar3 + fVar14 * fVar4 + fVar8 * fVar19 + ghidra_p2f((void *)(pfStack_200));
            pfVar24[-1] = fVar9 * fVar19 + fVar12 * fVar3 + fVar15 * fVar4 + fVar17;
            *pfVar24 = fVar10 * fVar19 + fVar13 * fVar3 + fVar16 * fVar4 + fVar18;
            pfVar24[1] = 0.0;
            fVar19 = pfVar24[2];
            fVar3 = pfVar24[3];
            fVar4 = pfVar24[4];
            iVar27 = iVar27 + -1;
            pfVar24[2] = fVar11 * fVar3 + fVar14 * fVar4 + fVar8 * fVar19 + ghidra_p2f((void *)(pfStack_200));
            pfVar24[3] = fVar9 * fVar19 + fVar12 * fVar3 + fVar15 * fVar4 + fVar17;
            pfVar24[4] = fVar10 * fVar19 + fVar13 * fVar3 + fVar16 * fVar4 + fVar18;
            pfVar24[5] = 0.0;
            fVar19 = pfVar24[6];
            fVar3 = pfVar24[7];
            fVar4 = pfVar24[8];
            pfVar24[6] = fVar11 * fVar3 + fVar14 * fVar4 + fVar8 * fVar19 + ghidra_p2f((void *)(pfStack_200));
            pfVar24[7] = fVar9 * fVar19 + fVar12 * fVar3 + fVar15 * fVar4 + fVar17;
            pfVar24[8] = fVar10 * fVar19 + fVar13 * fVar3 + fVar16 * fVar4 + fVar18;
            pfVar24[9] = 0.0;
            pfVar24 = pfVar24 + 0x10;
          } while (iVar27 != 0);
        }
        if (iVar22 < (int)uVar26) {
          iVar27 = uVar26 - iVar22;
          pfVar24 = (float *)(auStack_13c + uVar25 * 0x10 + iVar22 * 0x10 + 8);
          do {
            fVar19 = pfVar24[-2];
            iVar27 = iVar27 + -1;
            fVar3 = pfVar24[-1];
            fVar4 = *pfVar24;
            pfVar24[-2] = fVar11 * fVar3 + fVar14 * fVar4 + fVar8 * fVar19 + ghidra_p2f((void *)(pfStack_200));
            pfVar24[-1] = fVar9 * fVar19 + fVar12 * fVar3 + fVar15 * fVar4 + fVar17;
            *pfVar24 = fVar10 * fVar19 + fVar13 * fVar3 + fVar16 * fVar4 + fVar18;
            pfVar24[1] = 0.0;
            pfVar24 = pfVar24 + 4;
          } while (iVar27 != 0);
        }
      }
      FUN_0110fe20(pbVar2,(int)local_130,uVar23,(int *)param_4,local_194);
    }
    pfVar24 = (float *)*param_4;
    *pfVar24 = local_1d0;
    pfVar24[1] = local_1cc;
    pfVar24[2] = local_1c8;
    pfVar24[3] = local_1c4;
    pfVar24[4] = *pfVar1;
    pfVar24[5] = *(float *)((int)this + 0x24);
    pfVar24[6] = *(float *)((int)this + 0x28);
    pfVar24[7] = *(float *)((int)this + 0x2c);
    if (uVar23 == 0) {
      if ((int)*(char *)((int)this + 0x15) + (int)*(char *)((int)this + 0x14) == 4) {
        fVar8 = *(float *)(*(int *)(local_198 + 0x28) + 4);
      }
      else {
        fVar8 = *(float *)(*(int *)(local_198 + 0x28) + 8);
      }
      if (*(float *)((int)this + 0x2c) < fVar8) {
        iVar22 = FUN_01111d90(pbVar2,local_1a0,local_19c,local_198,(undefined4 *)puVar28,
                              (int)pfVar24,pfVar7,local_194,1);
        if (iVar22 == 4) {
          if (*(short *)(pfVar24 + 8) == -1) {
            sVar21 = (**(code **)(*local_194 + 8))((void *)(local_194), local_1a0,local_19c,local_198,pfVar24);
            *(short *)(pfVar24 + 8) = sVar21;
            if (sVar21 == -1) {
              reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z(pbVar2,0);
              pfVar24 = pfStack_200;
            }
            else {
              *(short *)((int)this + 0x36) = sVar21;
              *param_4 = *param_4 + 0x30;
            }
          }
          else {
            *param_4 = *param_4 + 0x30;
          }
        }
        else {
          pfVar24 = pfVar7;
          if (iVar22 != 5) {
            if (iVar22 == 6) {
              *param_4 = *param_4 - 0x30;
            }
            else {
              pfVar24 = pfVar7 + iVar22 * 0xc;
            }
          }
        }
      }
    }
    else {
      *(undefined2 *)(pfVar24 + 8) = *(undefined2 *)((int)this + 0x36);
      *param_4 = *param_4 + 0x30;
    }
    if ((param_4[0xc10] != 0) && (pfVar24 < (float *)*param_4)) {
      **(undefined4 **)(param_4[0xc10] + 4) = pfVar24;
      *(int *)(param_4[0xc10] + 4) = *(int *)(param_4[0xc10] + 4) + 4;
    }
  }
  return;
}
#undef pfStack_200
#undef piStack_1f8
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef auStack_13c
#undef fStack_134
#undef local_130
#undef afStack_124
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// processCollision_b85f00 @ 0x010ed000 (SporeApp(V2).c:2060277) [code_label]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void processCollision_b85f00(void *this, int *param_1, int *param_2, int param_3, uint *param_4)
{
  extern uint LAB_010ed1d8();
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "LtGskAgent";
    puVar8[3] = &DAT_014a4ba8;
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar8 + 4);
  }
  if (*(float *)((int)this + 0x18) != *(float *)(param_3 + 0x10)) {
    iVar1 = param_1[2];
    iVar2 = param_2[2];
    fVar5 = *(float *)(param_3 + 0x18) * *(float *)(iVar1 + 0x5c);
    fVar4 = *(float *)(param_3 + 0x18) * *(float *)(iVar2 + 0x5c);
    if ((*(float *)(param_3 + 8) < *(float *)((int)this + 0x2c)) &&
       (*(float *)((int)this + 0x2c) =
             *(float *)((int)this + 0x2c) -
             (((*(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40)) * fVar4 +
              (*(float *)(iVar1 + 0x40) - *(float *)(iVar1 + 0x50)) * fVar5) *
              *(float *)((int)this + 0x20) +
              ((*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44)) * fVar4 +
              (*(float *)(iVar1 + 0x44) - *(float *)(iVar1 + 0x54)) * fVar5) *
              *(float *)((int)this + 0x24) +
              ((*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48)) * fVar4 +
              (*(float *)(iVar1 + 0x48) - *(float *)(iVar1 + 0x58)) * fVar5) *
              *(float *)((int)this + 0x28) +
             *(float *)(iVar2 + 0xa0) * *(float *)(iVar2 + 0x9c) * fVar4 +
             *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x9c) * fVar5),
       *(float *)(param_3 + 8) < *(float *)((int)this + 0x2c))) goto LAB_010ed1d8;
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "StGsk";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 0x14);
  processCollisionNoTim(this,param_1,param_2,param_3,param_4);
LAB_010ed1d8: ;
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = &DAT_0143cd94;
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ed2a0 @ 0x010ed2a0 (SporeApp(V2).c:2060346) [frame, vcall_this]
undefined4 * FUN_010ed2a0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a530c;
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  hkTransform_setMulInverseMul(local_50,(float *)param_1[2],(float *)param_2[2]);
  iVar6 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (iVar6 == 6) {
    FUN_01113fd0((void *)((int)this + 0xc),piVar1,(int)piVar2,local_50);
  }
  else {
    FUN_01113e90((void *)((int)this + 0xc),piVar1,piVar2,local_50);
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x18) = 0xbf800000;
  puVar5 = (undefined4 *)param_1[3];
  while (puVar4 = puVar5, puVar4 != (undefined4 *)0x0) {
    param_1 = puVar4;
    puVar5 = (undefined4 *)puVar4[3];
  }
  puVar5 = (undefined4 *)param_2[3];
  while (puVar4 = puVar5, puVar4 != (undefined4 *)0x0) {
    param_2 = puVar4;
    puVar5 = (undefined4 *)puVar4[3];
  }
  fVar3 = (float)param_2[8];
  if ((float)param_1[8] < (float)param_2[8]) {
    fVar3 = (float)param_1[8];
  }
  *(float *)((int)this + 0x1c) = fVar3;
  return this;
}
#undef local_50

// hkGskBaseAgent_getPenetrations @ 0x010ed430
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ fStack_260 = (float)local_270 * fVar5 + fStack_260; */
void hkGskBaseAgent_getPenetrations_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, int *param_4)
{
  ghidra_unimplemented("hkGskBaseAgent_getPenetrations_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  float unaff_EBX;
  float fStack_274;
  LPVOID local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_208;
  float fStack_204;
  float local_200 [2];
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float fStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined1 auStack_1a8 [12];
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined1 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "TtGsk";
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  hkTransform_setMulInverseMul(local_200,(float *)param_1[2],(float *)param_2[2]);
  iVar9 = (**(code **)(*piVar2 + 8))();
  if (iVar9 == 6) {
    FUN_01113fd0(&fStack_26c,piVar1,(int)piVar2,local_200);
  }
  else {
    FUN_01113e90(&fStack_26c,piVar1,piVar2,local_200);
  }
  local_270 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < local_270) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "StGsk";
    uVar4 = rdtsc();
    local_270 = (LPVOID)uVar4;
    puVar8[1] = local_270;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  iStack_18c = (int)(char)((uint)fStack_264 >> 8);
  iStack_190 = (int)SUB41(fStack_264,0);
  iStack_188 = (int)(char)((uint)fStack_264 >> 0x10);
  iStack_184 = (int)(char)((uint)fStack_264 >> 0x18);
  uStack_180 = 0;
  uStack_17c = 0;
  (**(code **)(*piVar1 + 0x28))(&fStack_26c,iStack_190,auStack_170);
  (**(code **)(*piVar2 + 0x28))(&stack0xfffffd88 + iStack_19c * 2,uStack_198,auStack_bc);
  iVar9 = FUN_0110e510(auStack_1a8,piVar1,piVar2,&fStack_218,(int *)&fStack_228);
  if (iVar9 == 0) {
    hkGsk_convertFeatureToClosestDistance(auStack_1a8,&fStack_228,(float *)&stack0xfffffd88);
    FUN_010814a0(&uStack_238,(float *)param_1[2],(float *)&stack0xfffffd88);
    fStack_258 = (fStack_258 - (float)piVar1[3]) - (float)piVar2[3];
    if (fStack_258 < *(float *)(param_3 + 8)) {
      pfVar3 = (float *)param_2[2];
      fVar5 = -(float)piVar1[3];
      uStack_23c = 0;
      puStack_1b8 = param_1;
      puStack_1b4 = param_2;
      fStack_268 = unaff_EBX * fVar5 + fStack_268;
      fStack_264 = fStack_274 * fVar5 + fStack_264;
      fStack_260 = (float)local_270 * fVar5 + fStack_260;
      fStack_25c = fStack_26c * fVar5 + fStack_25c;
      fVar5 = -fStack_258;
      fStack_224 = fStack_274 * fVar5 + fStack_264;
      fStack_220 = (float)local_270 * fVar5 + fStack_260;
      fStack_1e8 = (unaff_EBX * fVar5 + fStack_268) - fStack_1e8;
      fStack_1e4 = fStack_224 - fStack_1e4;
      fStack_1e0 = fStack_220 - fStack_1e0;
      fStack_248 = fStack_218 * fStack_1e8 + fStack_210 * fStack_1e0 + fStack_214 * fStack_1e4;
      fStack_244 = fStack_208 * fStack_1e8 + local_200[0] * fStack_1e0 + fStack_204 * fStack_1e4;
      fStack_240 = fStack_1f8 * fStack_1e8 + fStack_1f0 * fStack_1e0 + fStack_1f4 * fStack_1e4;
      fStack_1d8 = fStack_248 * *pfVar3 + fStack_244 * pfVar3[4] + fStack_240 * pfVar3[8] +
                   pfVar3[0xc];
      fStack_1d4 = fStack_248 * pfVar3[1] + fStack_244 * pfVar3[5] + fStack_240 * pfVar3[9] +
                   pfVar3[0xd];
      fStack_1d0 = fStack_248 * pfVar3[2] + fStack_244 * pfVar3[6] + fStack_240 * pfVar3[10] +
                   pfVar3[0xe];
      uStack_1c4 = uStack_234;
      uStack_1c0 = uStack_230;
      uStack_1c8 = uStack_238;
      uStack_1cc = 0;
      fStack_1bc = fStack_258;
      (**(code **)(*param_4 + 4))(&fStack_1d8);
    }
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = &DAT_0149cc24;
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
#endif

// FUN_010ed840 @ 0x010ed840 (SporeApp(V2).c:2060582) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010ed840_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x1f8);
  undefined4 stack0xfffffe08;
  ushort *puVar1;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  float unaff_EBX;
  int *unaff_EDI;
#define piStack_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FARR(undefined4, [3], 0x1e8)
#define iStack_1dc GHIDRA_FVAR(int, 0x1dc)
#define uStack_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define iStack_1d4 GHIDRA_FVAR(int, 0x1d4)
#define local_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1c8 GHIDRA_FVAR(int, 0x1c8)
#define local_1c4 GHIDRA_FVAR(int, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined1, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b0 GHIDRA_FARR(undefined1, [180], 0x1b0)
#define auStack_fc GHIDRA_FARR(undefined1, [148], 0xfc)
#define afStack_68 GHIDRA_FARR(float, [6], 0x68)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "LtGsk";
    puVar8[3] = &DAT_014a5354;
    uVar4 = rdtsc();
    local_1e8[0] = (undefined4)uVar4;
    puVar8[1] = local_1e8[0];
    TlsSetValue(DAT_016e42a4,puVar8 + 4);
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = "StSepNormal";
    uVar4 = rdtsc();
    local_1e8[0] = (undefined4)uVar4;
    puVar8[1] = local_1e8[0];
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  local_1e8[0] = *param_2;
  piVar2 = (int *)*param_1;
  hkTransform_setMulInverseMul(local_50,(float *)param_1[2],(float *)param_2[2]);
  local_1cc = (int)*(char *)((int)this + 0x15);
  local_1d0 = (int)*(char *)((int)this + 0x14);
  local_1c8 = (int)*(char *)((int)this + 0x16);
  puVar1 = (ushort *)((int)this + 0xc);
  local_1c4 = (int)*(char *)((int)this + 0x17);
  local_1c0 = 1;
  local_1bc = 0;
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), puVar1,local_1d0,local_1b0);
  (**(code **)(*piStack_1f4 + 0x28))((void *)(piStack_1f4), puVar1 + iStack_1dc,uStack_1d8,auStack_fc);
  iVar9 = FUN_0110e510(local_1e8,piVar2,unaff_EDI,afStack_68,(int *)&stack0xfffffe08);
  if (iStack_1d4 != 0) {
    hkGsk_exitAndExportCacheImpl(local_1e8,puVar1);
  }
  if (iVar9 == 0) {
    fVar5 = (fStack_1ec - (float)piVar2[3]) - (float)unaff_EDI[3];
    pfVar3 = (float *)param_1[2];
    *(float *)((int)this + 0x20) =
         unaff_EBX * *pfVar3 + ghidra_p2f((void *)(piStack_1f4)) * pfVar3[4] + fStack_1f0 * pfVar3[8];
    *(float *)((int)this + 0x24) =
         unaff_EBX * pfVar3[1] + ghidra_p2f((void *)(piStack_1f4)) * pfVar3[5] + fStack_1f0 * pfVar3[9];
    *(float *)((int)this + 0x28) =
         unaff_EBX * pfVar3[2] + ghidra_p2f((void *)(piStack_1f4)) * pfVar3[6] + fStack_1f0 * pfVar3[10];
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(float *)((int)this + 0x2c) = fVar5;
    if (fVar5 < 0.0) {
      (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
    }
  }
  else {
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  pvVar6 = TlsGetValue(DAT_016e42a8);
  pvVar7 = TlsGetValue(DAT_016e42a4);
  if (pvVar7 < pvVar6) {
    puVar8 = TlsGetValue(DAT_016e42a4);
    *puVar8 = &DAT_0143cd94;
    uVar4 = rdtsc();
    puVar8[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar8 + 3);
  }
  return;
}
#undef piStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef local_1e8
#undef iStack_1dc
#undef uStack_1d8
#undef iStack_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b0
#undef auStack_fc
#undef afStack_68
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010edaa0 @ 0x010edaa0 (SporeApp(V2).c:2060688) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010edaa0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x1f0);
  undefined4 stack0xfffffe08;
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
#define auStack_1f0 GHIDRA_FARR(undefined1, [4], 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define afStack_1e8 GHIDRA_FARR(float, [6], 0x1e8)
#define local_1d0 GHIDRA_FARR(float, [10], 0x1d0)
#define auStack_1a8 GHIDRA_FARR(undefined1, [12], 0x1a8)
#define iStack_19c GHIDRA_FVAR(int, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define iStack_190 GHIDRA_FVAR(int, 0x190)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define iStack_188 GHIDRA_FVAR(int, 0x188)
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined1, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined4, 0x17c)
#define auStack_170 GHIDRA_FARR(undefined1, [180], 0x170)
#define auStack_bc GHIDRA_FARR(undefined1, [184], 0xbc)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtGsk";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  hkTransform_setMulInverseMul(local_1d0,(float *)param_1[2],(float *)param_2[2]);
  iVar7 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (iVar7 == 6) {
    FUN_01113fd0(auStack_1f0,piVar1,(int)piVar2,local_1d0);
  }
  else {
    FUN_01113e90(auStack_1f0,piVar1,piVar2,local_1d0);
  }
  iStack_18c = (int)(char)((uint)afStack_1e8[0] >> 8);
  iStack_190 = (int)SUB41(afStack_1e8[0],0);
  iStack_188 = (int)(char)((uint)afStack_1e8[0] >> 0x10);
  iStack_184 = (int)(char)((uint)afStack_1e8[0] >> 0x18);
  uStack_180 = 1;
  uStack_17c = 0;
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), auStack_1f0,iStack_190,auStack_170);
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), (int)afStack_1e8 + iStack_19c * 2 + -0x14,uStack_198,auStack_bc);
  iVar7 = FUN_0110e510(auStack_1a8,piVar1,piVar2,afStack_1e8,(int *)&stack0xfffffe08);
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  if ((iVar7 != 0) || ((fStack_1ec - (float)piVar1[3]) - (float)piVar2[3] < 0.0)) {
    (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2);
  }
  return;
}
#undef auStack_1f0
#undef fStack_1ec
#undef afStack_1e8
#undef local_1d0
#undef auStack_1a8
#undef iStack_19c
#undef uStack_198
#undef iStack_190
#undef iStack_18c
#undef iStack_188
#undef iStack_184
#undef uStack_180
#undef uStack_17c
#undef auStack_170
#undef auStack_bc
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010edc50 @ 0x010edc50 (SporeApp(V2).c:2060759) [ci_lift, frame, vcall_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010edc50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0xc0);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtGsk";
    uVar1 = rdtsc();
    local_84 = (undefined4)uVar1;
    puVar4[1] = local_84;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  hkTransform_setMulInverseMul(local_50,(float *)param_1[2],(float *)param_2[2]);
  local_90 = *param_1;
  local_8c = *param_2;
  local_94 = param_1[2];
  local_98 = local_50;
  local_88 = *(undefined4 *)(param_3 + 8);
  iVar5 = FUN_0110fa20(&local_98,(ushort *)((int)this + 0xc),&local_b0,&local_c0);
  if (iVar5 == 0) {
    local_7c = local_bc;
    local_80 = local_c0;
    local_78 = local_b8;
    local_70 = local_b0;
    local_74 = local_b4;
    local_6c = local_ac;
    local_64 = local_a4;
    local_68 = local_a8;
    local_60 = param_1;
    local_5c = param_2;
    (**(code **)(*param_4 + 4))((void *)(param_4), &local_80);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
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
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ede30 @ 0x010ede30 (SporeApp(V2).c:2060838) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010ede30(uint *param_1, int *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  LPVOID this;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = param_1;
  uVar3 = param_1[2];
  if ((uVar3 == 0x10) && ((*param_1 & 0xf) == 0)) {
    FUN_0111c2e0(*param_1,param_1[1],param_2,param_3,param_4);
    return;
  }
  puVar1 = param_1 + 1;
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  param_1 = (uint *)0x0;
  if (0 < (int)*puVar1) {
    iVar7 = 0;
    do {
      uVar5 = local_8;
      uVar2 = local_8 + 1;
      if ((int)(local_4 & 0x3fffffff) < (int)uVar2) {
        uVar6 = (local_4 & 0x3fffffff) * 2;
        if ((int)uVar6 <= (int)uVar2) {
          uVar6 = uVar2;
        }
        FUN_0107f4a0(&local_c,uVar6,0x10);
      }
      local_c[uVar5 * 4] = *(undefined4 *)(iVar7 + *puVar4);
      local_c[uVar5 * 4 + 1] = *(undefined4 *)(*puVar4 + 4 + iVar7);
      local_c[uVar5 * 4 + 2] = *(undefined4 *)(*puVar4 + 8 + iVar7);
      param_1 = (uint *)((int)param_1 + 1);
      iVar7 = iVar7 + ((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * 4;
      local_8 = uVar2;
    } while ((int)param_1 < (int)puVar4[1]);
  }
  FUN_0111c2e0((int)local_c,puVar4[1],param_2,param_3,param_4);
  if (-1 < (int)local_4) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_c,local_4 << 4,0x14);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010edf70 @ 0x010edf70 (SporeApp(V2).c:2060894) [frame]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010edf70(uint *param_1, uint *param_2, uint *param_3, int param_4)
{
  GHIDRA_FRAME(0x448);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
#define local_445 GHIDRA_FARR(char, [3], 0x445)
#define local_442 GHIDRA_FVAR(undefined1, 0x442)
#define local_440 GHIDRA_FVAR(undefined4, 0x440)
#define local_43c GHIDRA_FVAR(undefined4, 0x43c)
#define local_438 GHIDRA_FVAR(undefined4, 0x438)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_430 GHIDRA_FVAR(undefined4, 0x430)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_428 GHIDRA_FVAR(undefined4, 0x428)
#define local_424 GHIDRA_FVAR(undefined4, 0x424)
#define local_420 GHIDRA_FVAR(undefined4, 0x420)
#define local_41c GHIDRA_FVAR(undefined4, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4, 0x418)
#define local_414 GHIDRA_FVAR(undefined4, 0x414)
#define local_410 GHIDRA_FVAR(int, 0x410)
#define local_40c GHIDRA_FVAR(undefined4 *, 0x40c)
#define local_404 GHIDRA_FVAR(int, 0x404)
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtCreateConvex";
    puVar4[3] = &DAT_014a5374;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  FUN_0111cc90(&local_410);
  FUN_010ede30(param_1,&local_410,param_2,param_4);
  FUN_01119fa0((int)&local_410,(int)param_2);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "Stplanes";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_442 = param_4 == 2;
  local_445[1] = 1;
  local_440 = 0x37a7c5ac;
  local_43c = 0x368637bd;
  local_438 = 0x358637bd;
  local_434 = 0x3727c5ac;
  local_430 = 0x3d4ccccd;
  local_42c = 0x358637bd;
  local_428 = 0x358637bd;
  local_424 = 0x322bcc77;
  local_420 = 0x358637bd;
  local_41c = 0x38d1b717;
  local_418 = 0x3727c5ac;
  local_414 = 0x37a7c5ac;
  FUN_0111a060(local_445,(int)(local_445 + 1),&local_410,(int *)param_2,param_3);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  if (-1 < local_404) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,local_40c,local_404 << 3,0x14);
  }
  return;
}
#undef local_445
#undef local_442
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_410
#undef local_40c
#undef local_404
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ee1b0 @ 0x010ee1b0 (SporeApp(V2).c:2060974) [frame]
void FUN_010ee1b0(void *this, float *param_1, float *param_2, float *param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar1 = *(float *)((int)this + 0x50);
  fVar2 = *(float *)((int)this + 0x68);
  fVar5 = param_1[1] * param_2[2] - param_1[2] * param_2[1];
  fVar6 = *param_2 * param_1[2] - *param_1 * param_2[2];
  fVar7 = *param_1 * param_2[1] - param_1[1] * *param_2;
  fVar8 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (1.1920929e-07 <= fVar8) {
    fVar8 = SQRT(fVar8);
    fVar9 = hkMath_atan2fApproximation(fVar8,*param_1 * *param_2 +
                               param_1[1] * param_2[1] + param_1[2] * param_2[2]);
    local_14 = fVar2 * *(float *)(param_4 + 0x38);
    local_1c = 0x42c80000;
    fVar8 = 1.0 / fVar8;
    local_30 = fVar5 * fVar8;
    local_2c = fVar8 * fVar6;
    local_28 = fVar8 * fVar7;
    local_24 = fVar8 * 0.0;
    local_18 = (float)-fVar9;
    local_20 = -fVar1;
    C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_4,param_5);
  }
  uVar3 = *(undefined4 *)((int)this + 0x54);
  uVar4 = *(undefined4 *)((int)this + 0x58);
  fVar1 = *(float *)((int)this + 0x68);
  fVar2 = param_1[1] * param_3[2] - param_1[2] * param_3[1];
  fVar5 = param_1[2] * *param_3 - param_3[2] * *param_1;
  fVar6 = *param_1 * param_3[1] - param_1[1] * *param_3;
  fVar7 = fVar2 * fVar2 + fVar5 * fVar5 + fVar6 * fVar6;
  if (fVar7 < 1.1920929e-07) {
    return;
  }
  fVar7 = SQRT(fVar7);
  fVar9 = hkMath_atan2fApproximation(param_1[1] * param_3[1] + *param_1 * *param_3 + param_3[2] * param_1[2],fVar7
                      );
  local_14 = fVar1 * *(float *)(param_4 + 0x38);
  fVar7 = 1.0 / fVar7;
  local_30 = fVar2 * fVar7;
  local_2c = fVar5 * fVar7;
  local_28 = fVar6 * fVar7;
  local_24 = fVar7 * 0.0;
  local_18 = (float)fVar9;
  local_20 = (float)uVar3;
  local_1c = uVar4;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_4,param_5);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010ee550 @ 0x010ee550 (SporeApp(V2).c:2061045) [frame]
void FUN_010ee550(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0xa8);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float10 fVar9;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (DAT_016e5aac == '\0') {
    uVar8 = FUN_010bfbe0(1);
    DAT_016e5aac = (char)uVar8;
    if (DAT_016e5aac == '\0') {
      return;
    }
  }
  pfVar3 = *(float **)(param_1 + 0x30);
  fVar1 = *(float *)((int)this + 0x10);
  fVar4 = *(float *)((int)this + 0x18);
  fVar2 = *(float *)((int)this + 0x14);
  fVar5 = *(float *)((int)this + 0x28);
  fVar6 = *(float *)((int)this + 0x24);
  fVar7 = *(float *)((int)this + 0x20);
  local_30 = fVar1 * *pfVar3 + pfVar3[4] * fVar2 + pfVar3[8] * fVar4;
  local_24 = 0;
  local_2c = pfVar3[1] * fVar1 + pfVar3[5] * fVar2 + pfVar3[9] * fVar4;
  local_28 = fVar1 * pfVar3[2] + pfVar3[6] * fVar2 + pfVar3[10] * fVar4;
  local_20 = fVar7 * *pfVar3 + pfVar3[4] * fVar6 + pfVar3[8] * fVar5;
  local_1c = pfVar3[1] * fVar7 + pfVar3[5] * fVar6 + pfVar3[9] * fVar5;
  local_18 = fVar7 * pfVar3[2] + pfVar3[6] * fVar6 + pfVar3[10] * fVar5;
  pfVar3 = *(float **)(param_1 + 0x34);
  local_78 = pfVar3[2];
  local_6c = pfVar3[5];
  local_68 = pfVar3[6];
  local_5c = pfVar3[9];
  local_58 = pfVar3[10];
  fVar1 = *(float *)((int)this + 0x30);
  fVar4 = *(float *)((int)this + 0x38);
  fVar2 = *(float *)((int)this + 0x34);
  fVar5 = *(float *)((int)this + 0x48);
  fVar6 = *(float *)((int)this + 0x44);
  fVar7 = *(float *)((int)this + 0x40);
  local_14 = 0;
  local_44 = 0;
  local_50 = fVar1 * *pfVar3 + pfVar3[4] * fVar2 + pfVar3[8] * fVar4;
  local_4c = pfVar3[1] * fVar1 + local_6c * fVar2 + local_5c * fVar4;
  local_48 = local_78 * fVar1 + local_68 * fVar2 + local_58 * fVar4;
  local_40 = fVar7 * *pfVar3 + pfVar3[4] * fVar6 + pfVar3[8] * fVar5;
  local_3c = pfVar3[1] * fVar7 + local_6c * fVar6 + local_5c * fVar5;
  local_38 = local_78 * fVar7 + local_68 * fVar6 + local_58 * fVar5;
  local_34 = 0;
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  local_a0 = local_40 + local_20;
  local_9c = local_3c + local_1c;
  local_7c = local_1c;
  local_6c = *(float *)((int)this + 0x60);
  local_80 = local_20;
  local_70 = *(undefined4 *)((int)this + 0x5c);
  local_98 = local_38 + local_18;
  local_78 = local_18;
  local_74 = 0.0;
  local_94 = SQRT(local_9c * local_9c + local_98 * local_98 + local_a0 * local_a0);
  if (local_94 <= 1e-16) {
    local_a4 = 0.0;
    local_a0 = local_40;
    local_9c = local_3c;
    local_98 = local_38;
    local_94 = 0.0;
  }
  else {
    local_a4 = local_94 * 0.5;
    local_94 = 1.0 / local_94;
    local_a0 = local_94 * local_a0;
    local_9c = local_9c * local_94;
    local_98 = local_98 * local_94;
    local_94 = local_94 * 0.0;
  }
  fVar1 = local_48 * local_9c - local_4c * local_98;
  fVar2 = local_50 * local_98 - local_48 * local_a0;
  fVar4 = local_4c * local_a0 - local_50 * local_9c;
  fVar9 = hkMath_atan2fApproximation(fVar1 * local_30 + fVar2 * local_2c + fVar4 * local_28,
                       (fVar2 * local_98 - fVar4 * local_9c) * local_30 +
                       local_2c * (local_a0 * fVar4 - fVar1 * local_98) +
                       local_28 * (fVar1 * local_9c - fVar2 * local_a0));
  local_68 = (float)fVar9;
  local_7c = local_9c;
  local_80 = local_a0;
  local_78 = local_98;
  local_74 = local_94;
  local_64 = SQRT(local_a4) * *(float *)(param_1 + 0x38) * local_a4;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_80,param_1,param_2);
  FUN_010ee1b0(this,&local_20,&local_40,&local_50,param_1,param_2);
  return;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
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

// FUN_010eea50 @ 0x010eea50 (SporeApp(V2).c:2061177) [frame]
void FUN_010eea50(void *this, float *param_1, float *param_2, float *param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  fVar1 = *(float *)((int)this + 0x70);
  fVar2 = *(float *)((int)this + 0x88);
  fVar5 = param_1[1] * param_2[2] - param_1[2] * param_2[1];
  fVar6 = *param_2 * param_1[2] - *param_1 * param_2[2];
  fVar7 = *param_1 * param_2[1] - param_1[1] * *param_2;
  fVar8 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (1.1920929e-07 <= fVar8) {
    fVar8 = SQRT(fVar8);
    fVar9 = hkMath_atan2fApproximation(fVar8,*param_1 * *param_2 +
                               param_1[1] * param_2[1] + param_1[2] * param_2[2]);
    local_14 = fVar2 * *(float *)(param_4 + 0x38);
    local_1c = 0x42c80000;
    fVar8 = 1.0 / fVar8;
    local_30 = fVar5 * fVar8;
    local_2c = fVar8 * fVar6;
    local_28 = fVar8 * fVar7;
    local_24 = fVar8 * 0.0;
    local_18 = (float)-fVar9;
    local_20 = -fVar1;
    C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_4,param_5);
  }
  uVar3 = *(undefined4 *)((int)this + 0x74);
  uVar4 = *(undefined4 *)((int)this + 0x78);
  fVar1 = *(float *)((int)this + 0x88);
  fVar2 = param_1[1] * param_3[2] - param_1[2] * param_3[1];
  fVar5 = param_1[2] * *param_3 - param_3[2] * *param_1;
  fVar6 = *param_1 * param_3[1] - param_1[1] * *param_3;
  fVar7 = fVar2 * fVar2 + fVar5 * fVar5 + fVar6 * fVar6;
  if (fVar7 < 1.1920929e-07) {
    return;
  }
  fVar7 = SQRT(fVar7);
  fVar9 = hkMath_atan2fApproximation(param_1[1] * param_3[1] + *param_1 * *param_3 + param_3[2] * param_1[2],fVar7
                      );
  local_14 = fVar1 * *(float *)(param_4 + 0x38);
  fVar7 = 1.0 / fVar7;
  local_30 = fVar2 * fVar7;
  local_2c = fVar5 * fVar7;
  local_28 = fVar6 * fVar7;
  local_24 = fVar7 * 0.0;
  local_18 = (float)fVar9;
  local_20 = (float)uVar3;
  local_1c = uVar4;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_4,param_5);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// sym_0hkRagdollConstraintData_b8cd70 @ 0x010eedd0 (SporeApp(V2).c:2061248)
void sym_0hkRagdollConstraintData_b8cd70(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_LAB_0149e294;
  return;
}

// FUN_010eee10 @ 0x010eee10 (SporeApp(V2).c:2061258) [frame]
void FUN_010eee10(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0xf8);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float10 fVar18;
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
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
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  if (DAT_016e5aad == '\0') {
    uVar17 = FUN_010bfbe0(1);
    DAT_016e5aad = (char)uVar17;
    if (DAT_016e5aad == '\0') {
      return;
    }
  }
  pfVar9 = (float *)ghidra_f2p(param_1[0xc]);
  fVar10 = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar11 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar12 = pfVar9[9];
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x14);
  fVar13 = *(float *)((int)this + 0x18);
  fVar14 = pfVar9[6];
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x28);
  fVar7 = *(float *)((int)this + 0x20);
  fVar8 = *(float *)((int)this + 0x24);
  local_70 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_6c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  local_68 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  fVar7 = *(float *)((int)this + 0x30);
  fVar8 = *(float *)((int)this + 0x34);
  fVar16 = *(float *)((int)this + 0x38);
  local_64 = 0;
  local_54 = 0.0;
  local_60 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_5c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  local_58 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  local_80 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar13 + pfVar9[0xc];
  local_7c = fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar13 + pfVar9[0xd];
  local_78 = fVar11 * fVar5 + fVar14 * fVar6 + fVar15 * fVar13 + pfVar9[0xe];
  local_74 = pfVar9[0xf];
  pfVar9 = (float *)ghidra_f2p(param_1[0xd]);
  local_cc = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  local_d8 = pfVar9[2];
  fVar3 = pfVar9[4];
  local_bc = pfVar9[9];
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x40);
  fVar6 = *(float *)((int)this + 0x44);
  fVar10 = *(float *)((int)this + 0x48);
  local_c8 = pfVar9[6];
  local_b8 = pfVar9[10];
  fVar11 = *(float *)((int)this + 0x58);
  fVar12 = *(float *)((int)this + 0x60);
  fVar13 = *(float *)((int)this + 0x68);
  local_94 = 0;
  fVar14 = *(float *)((int)this + 100);
  fVar7 = *(float *)((int)this + 0x50);
  fVar8 = *(float *)((int)this + 0x54);
  local_a0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar11;
  local_9c = fVar2 * fVar7 + local_cc * fVar8 + local_bc * fVar11;
  local_98 = local_d8 * fVar7 + local_c8 * fVar8 + local_b8 * fVar11;
  local_90 = fVar12 * fVar1 + fVar3 * fVar14 + fVar4 * fVar13;
  local_8c = fVar2 * fVar12 + local_cc * fVar14 + local_bc * fVar13;
  local_88 = local_d8 * fVar12 + local_c8 * fVar14 + local_b8 * fVar13;
  local_84 = 0.0;
  local_ec = param_1[0x11];
  local_b0 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar10 + pfVar9[0xc];
  local_ac = fVar2 * fVar5 + local_cc * fVar6 + local_bc * fVar10 + pfVar9[0xd];
  local_a8 = local_d8 * fVar5 + local_c8 * fVar6 + local_b8 * fVar10 + pfVar9[0xe];
  local_a4 = pfVar9[0xf];
  if (*(float *)((int)this + 0x84) <= 0.0) {
    FUN_010aa080((int)param_1,param_2,(int)local_ec + 0x18,8);
  }
  else {
    FUN_010aa080((int)param_1,param_2,local_ec,8);
    local_e8 = *(float *)((int)this + 0x84);
    local_f0 = param_1[0xc];
    local_e4 = 4.2039e-45;
    hk1dAngularFrictionBuildJacobian(&local_f0,param_1,param_2);
  }
  local_f0 = local_90 + local_60;
  local_ec = local_8c + local_5c;
  local_dc = local_5c;
  local_d0 = *(undefined4 *)((int)this + 0x7c);
  local_e0 = local_60;
  local_e8 = local_88 + local_58;
  local_d8 = local_58;
  local_cc = *(float *)((int)this + 0x80);
  local_d4 = local_54;
  local_e4 = SQRT(local_ec * local_ec + local_e8 * local_e8 + local_f0 * local_f0);
  if (local_e4 <= 1e-16) {
    local_f0 = local_90;
    local_f8 = 0.0;
    local_ec = local_8c;
    local_e8 = local_88;
    local_e4 = local_84;
  }
  else {
    local_f8 = local_e4 * 0.5;
    local_e4 = 1.0 / local_e4;
    local_f0 = local_e4 * local_f0;
    local_ec = local_ec * local_e4;
    local_e8 = local_e8 * local_e4;
    local_e4 = (local_84 + local_54) * local_e4;
  }
  fVar1 = local_98 * local_ec - local_9c * local_e8;
  fVar2 = local_a0 * local_e8 - local_98 * local_f0;
  fVar3 = local_9c * local_f0 - local_a0 * local_ec;
  local_20 = fVar2 * local_e8 - fVar3 * local_ec;
  local_44 = fVar1 * local_70 + fVar2 * local_6c + fVar3 * local_68;
  fVar18 = hkMath_atan2fApproximation(local_44,local_6c * (local_f0 * fVar3 - fVar1 * local_e8) +
                                 local_68 * (fVar1 * local_ec - fVar2 * local_f0) +
                                 local_20 * local_70);
  local_c8 = (float)fVar18;
  local_e0 = local_f0;
  local_dc = local_ec;
  local_d8 = local_e8;
  local_d4 = local_e4;
  local_c4 = SQRT(local_f8) * param_1[0xe] * local_f8;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_e0,(int)param_1,param_2);
  FUN_010eea50(this,&local_60,&local_90,&local_a0,(int)param_1,param_2);
  FUN_010ab2d0(&local_80,&local_b0,(int)param_1,param_2);
  return;
}
#undef local_f8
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
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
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
#undef local_44
#undef local_20

// FUN_010ef4b0 @ 0x010ef4b0 (SporeApp(V2).c:2061448) [vcall_this]
void FUN_010ef4b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x31];
  *param_1 = &PTR_FUN_0149e2dc;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0x32];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0x33];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_010ef560 @ 0x010ef560 (SporeApp(V2).c:2061478)
void FUN_010ef560(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    sym_0hkRagdollConstraintData_b8cd70(param_1);
    *param_1 = &PTR_FUN_0149e2dc;
  }
  return;
}

// FUN_010ef580 @ 0x010ef580 (SporeApp(V2).c:2061490) [frame, vcall_this]
void FUN_010ef580(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x138);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  float10 fVar19;
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [8], 0x60)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define afStack_20 GHIDRA_FARR(float, [7], 0x20)
  
  if (DAT_016e5abc == '\0') {
    uVar18 = FUN_010bfbe0(1);
    DAT_016e5abc = (char)uVar18;
    if (DAT_016e5abc == '\0') {
      return;
    }
  }
  pfVar9 = (float *)ghidra_f2p(param_1[0xc]);
  fVar10 = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar11 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar12 = pfVar9[9];
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x14);
  fVar13 = *(float *)((int)this + 0x18);
  fVar14 = pfVar9[6];
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x28);
  fVar7 = *(float *)((int)this + 0x20);
  fVar8 = *(float *)((int)this + 0x24);
  local_a0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_9c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  local_98 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  fVar7 = *(float *)((int)this + 0x30);
  fVar8 = *(float *)((int)this + 0x34);
  fVar16 = *(float *)((int)this + 0x38);
  local_94 = 0;
  local_84 = 0.0;
  local_90 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_8c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  local_88 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  local_b0 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar13 + pfVar9[0xc];
  local_ac = fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar13 + pfVar9[0xd];
  local_a8 = fVar11 * fVar5 + fVar14 * fVar6 + fVar15 * fVar13 + pfVar9[0xe];
  local_a4 = pfVar9[0xf];
  pfVar9 = (float *)ghidra_f2p(param_1[0xd]);
  fVar1 = *pfVar9;
  local_cc = pfVar9[5];
  fVar2 = pfVar9[1];
  local_d8 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar4 = pfVar9[8];
  local_bc = pfVar9[9];
  fVar5 = *(float *)((int)this + 0x40);
  fVar6 = *(float *)((int)this + 0x44);
  fVar10 = *(float *)((int)this + 0x48);
  local_c8 = pfVar9[6];
  local_b8 = pfVar9[10];
  fVar11 = *(float *)((int)this + 0x58);
  local_138 = *(float *)((int)this + 0x60);
  fVar12 = *(float *)((int)this + 0x68);
  local_f4 = 0;
  local_134 = *(float *)((int)this + 100);
  fVar7 = *(float *)((int)this + 0x50);
  fVar8 = *(float *)((int)this + 0x54);
  local_100 = fVar3 * fVar8 + fVar4 * fVar11 + fVar7 * fVar1;
  local_fc = local_cc * fVar8 + local_bc * fVar11 + fVar2 * fVar7;
  local_f8 = local_d8 * fVar7 + local_c8 * fVar8 + local_b8 * fVar11;
  local_f0 = fVar3 * local_134 + fVar4 * fVar12 + local_138 * fVar1;
  local_ec = local_cc * local_134 + local_bc * fVar12 + fVar2 * local_138;
  local_e8 = local_d8 * local_138 + local_c8 * local_134 + local_b8 * fVar12;
  puVar17 = (undefined4 *)ghidra_f2p(param_1[0x11]);
  local_e4 = 0.0;
  local_110 = fVar3 * fVar6 + fVar4 * fVar10 + fVar5 * fVar1 + pfVar9[0xc];
  local_10c = local_cc * fVar6 + local_bc * fVar10 + fVar2 * fVar5 + pfVar9[0xd];
  local_108 = local_d8 * fVar5 + local_c8 * fVar6 + local_b8 * fVar10 + pfVar9[0xe];
  local_104 = pfVar9[0xf];
  if (*(char *)((int)this + 0xc0) == '\0') {
    if (*(float *)((int)this + 0x84) <= 0.0) {
      FUN_010aa080((int)param_1,param_2,puVar17 + 6,8);
    }
    else {
      FUN_010aa080((int)param_1,param_2,puVar17,8);
      local_118 = *(float *)((int)this + 0x84);
      local_120 = param_1[0xc];
      local_114 = 4.2039e-45;
      local_11c = puVar17;
      hk1dAngularFrictionBuildJacobian(&local_120,param_1,param_2);
    }
  }
  else {
    FUN_010aa080((int)param_1,param_2,puVar17,8);
    setMul(local_40,(float *)ghidra_f2p(param_1[0xd]),(float *)((int)this + 0x90));
    local_74 = 0;
    local_70 = 0;
    local_78 = param_1;
    if (*(int *)((int)this + 0xc4) != 0) {
      hkInternalConstraintUtils_calcRelativeAngle(&local_90,&local_f0,&local_a0,&local_100,&local_120,&local_134);
      hkInternalConstraintUtils_calcRelativeAngle(local_40,&local_f0,local_30,&local_100,&local_120,&local_138);
      if (*(char *)(puVar17 + 0x15) == '\0') {
        puVar17[0x12] = local_134;
      }
      hk1dAngularVelocityMotorBeginJacobian_b245b0(&local_120,(int)param_1,(float *)*param_2,&local_7c);
      local_6c = local_138 - (float)puVar17[0x12];
      local_74 = *puVar17;
      local_70 = puVar17[1];
      local_68 = (float)puVar17[0x12] - local_134;
      (**(code **)(**(int **)((int)this + 0xc4) + 8))((void *)(*(int *)((int)this + 0xc4)), &local_7c,local_60);
      hk1dAngularVelocityMotorBeginJacobian(local_60,param_1,param_2);
      puVar17[0x12] = local_138;
    }
    if (*(int *)((int)this + 0xcc) != 0) {
      hkInternalConstraintUtils_calcRelativeAngle(&local_a0,&local_100,&local_90,&local_f0,&local_120,&local_134);
      hkInternalConstraintUtils_calcRelativeAngle(local_30,&local_100,local_40,&local_f0,&local_120,&local_138);
      if (*(char *)(puVar17 + 0x15) == '\0') {
        puVar17[0x13] = local_134;
      }
      local_74 = puVar17[2];
      local_6c = local_138 - (float)puVar17[0x13];
      local_70 = puVar17[3];
      local_68 = (float)puVar17[0x13] - local_134;
      hk1dAngularVelocityMotorBeginJacobian_b245b0(&local_120,(int)param_1,(float *)*param_2,&local_7c);
      (**(code **)(**(int **)((int)this + 0xcc) + 8))((void *)(*(int *)((int)this + 0xcc)), &local_7c,local_60);
      hk1dAngularVelocityMotorBeginJacobian(local_60,param_1,param_2);
      puVar17[0x13] = local_138;
    }
    if (*(int *)((int)this + 200) != 0) {
      local_120 = local_98 * local_8c - local_9c * local_88;
      fVar2 = local_88 * local_a0 - local_98 * local_90;
      local_118 = local_9c * local_90 - local_8c * local_a0;
      fVar1 = local_120 * local_120 + fVar2 * fVar2 + local_118 * local_118;
      if (fVar1 == 0.0) {
        local_114 = 0.0;
      }
      else {
        local_114 = 1.0 / SQRT(fVar1);
      }
      local_120 = local_114 * local_120;
      local_11c = (undefined4 *)ghidra_f2p((fVar2 * local_114));
      local_118 = local_118 * local_114;
      local_114 = local_114 * 0.0;
      fStack_130 = local_f8 * local_ec - local_fc * local_e8;
      local_12c = local_100 * local_e8 - local_f8 * local_f0;
      fStack_128 = local_fc * local_f0 - local_100 * local_ec;
      fVar1 = fStack_130 * fStack_130 + local_12c * local_12c + fStack_128 * fStack_128;
      if (fVar1 == 0.0) {
        fStack_124 = 0.0;
      }
      else {
        fStack_124 = 1.0 / SQRT(fVar1);
      }
      fStack_130 = fStack_124 * fStack_130;
      local_12c = local_12c * fStack_124;
      fStack_128 = fStack_128 * fStack_124;
      fStack_124 = fStack_124 * 0.0;
      hkInternalConstraintUtils_calcRelativeAngle(&local_120,&fStack_130,&local_90,&local_f0,local_60,&local_134);
      hkInternalConstraintUtils_calcRelativeAngle(afStack_20,&fStack_130,local_40,&local_f0,local_60,&local_138);
      if (*(char *)(puVar17 + 0x15) == '\0') {
        puVar17[0x14] = local_134;
      }
      hk1dAngularVelocityMotorBeginJacobian_b245b0(local_60,(int)param_1,(float *)*param_2,&local_7c);
      local_6c = local_138 - (float)puVar17[0x14];
      local_74 = puVar17[4];
      local_70 = puVar17[5];
      local_68 = (float)puVar17[0x14] - local_134;
      (**(code **)(**(int **)((int)this + 200) + 8))((void *)(*(int *)((int)this + 200)), &local_7c,&local_e0);
      hk1dAngularVelocityMotorBeginJacobian(&local_e0,param_1,param_2);
      puVar17[0x14] = local_138;
    }
    *(undefined1 *)(puVar17 + 0x15) = 1;
  }
  fStack_130 = local_f0 + local_90;
  local_12c = local_ec + local_8c;
  local_e0 = local_90;
  local_d4 = local_84;
  local_dc = local_8c;
  uStack_d0 = *(undefined4 *)((int)this + 0x7c);
  fStack_128 = local_e8 + local_88;
  local_d8 = local_88;
  local_cc = *(float *)((int)this + 0x80);
  fStack_124 = SQRT(fStack_130 * fStack_130 + local_12c * local_12c + fStack_128 * fStack_128);
  if (fStack_124 <= 1e-16) {
    fStack_130 = local_f0;
    local_134 = 0.0;
    local_12c = local_ec;
    fStack_128 = local_e8;
    fStack_124 = local_e4;
  }
  else {
    local_134 = fStack_124 * 0.5;
    fStack_124 = 1.0 / fStack_124;
    fStack_130 = fStack_124 * fStack_130;
    local_12c = local_12c * fStack_124;
    fStack_128 = fStack_128 * fStack_124;
    fStack_124 = (local_e4 + local_84) * fStack_124;
  }
  fVar1 = local_12c * local_f8 - fStack_128 * local_fc;
  fVar3 = fStack_128 * local_100 - local_f8 * fStack_130;
  fVar2 = local_fc * fStack_130 - local_12c * local_100;
  afStack_20[0] = fVar3 * fStack_128 - local_12c * fVar2;
  fStack_64 = fVar1 * local_a0 + local_98 * fVar2 + fVar3 * local_9c;
  local_138 = local_98 * (fVar1 * local_12c - fVar3 * fStack_130) +
              local_9c * (fStack_130 * fVar2 - fVar1 * fStack_128) + local_a0 * afStack_20[0];
  fVar19 = hkMath_atan2fApproximation(fStack_64,local_138);
  local_c8 = (float)fVar19;
  local_e0 = fStack_130;
  local_dc = local_12c;
  local_d8 = fStack_128;
  fStack_c4 = *(float *)((int)this + 0x88) * param_1[0xe] * local_134 * local_134;
  local_d4 = fStack_124;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_e0,(int)param_1,param_2);
  FUN_010eea50(this,&local_90,&local_f0,&local_100,(int)param_1,param_2);
  FUN_010ab2d0(&local_b0,&local_110,(int)param_1,param_2);
  return;
}
#undef local_138
#undef local_134
#undef fStack_130
#undef local_12c
#undef fStack_128
#undef fStack_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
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
#undef uStack_d0
#undef local_cc
#undef local_c8
#undef fStack_c4
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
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
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef fStack_64
#undef local_60
#undef local_40
#undef local_30
#undef afStack_20

// FUN_010f00f0 @ 0x010f00f0 (SporeApp(V2).c:2061779) [global_type_by_use, vcall_this]
undefined4 * FUN_010f00f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010f0120(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x25);
  }
  return this;
}

// FUN_010f0120 @ 0x010f0120 (SporeApp(V2).c:2061791)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f0120(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_014a59a4;
  if (-1 < (int)param_1[10]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[8],param_1[10] & 0x3fffffff,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010f01a0 @ 0x010f01a0 (SporeApp(V2).c:2061807) [global_type_by_use, vcall_this]
undefined4 * FUN_010f01a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010f01d0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_010f01d0 @ 0x010f01d0 (SporeApp(V2).c:2061819)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f01d0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if (-1 < (int)param_1[10]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[8],param_1[10] << 2,0x14);
  }
  if (-1 < (int)param_1[7]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[5],param_1[7] << 2,0x14);
  }
  if (-1 < (int)param_1[4]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[2],param_1[4] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// sym_4hkSolverInfo @ 0x010f0260 (SporeApp(V2).c:2061842)
void sym_4hkSolverInfo(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  puVar2 = param_1 + 0x19;
  puVar3 = (undefined4 *)((int)this + 100);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x21;
  puVar3 = (undefined4 *)((int)this + 0x84);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x29;
  puVar3 = (undefined4 *)((int)this + 0xa4);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x31;
  puVar3 = (undefined4 *)((int)this + 0xc4);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x39;
  puVar3 = (undefined4 *)((int)this + 0xe4);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x41;
  puVar3 = (undefined4 *)((int)this + 0x104);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x124) = param_1[0x49];
  *(undefined4 *)((int)this + 0x128) = param_1[0x4a];
  *(undefined4 *)((int)this + 300) = param_1[0x4b];
  *(undefined4 *)((int)this + 0x130) = param_1[0x4c];
  return;
}

// FUN_010f03d0 @ 0x010f03d0 (SporeApp(V2).c:2061925) [frame]
void FUN_010f03d0(undefined4 param_1, float *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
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
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_40 = param_2[0xc];
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  local_3c = param_2[0xd];
  local_38 = param_2[0xe];
  local_34 = param_2[0xf];
  local_28 = param_2[3];
  local_20 = param_3;
  local_30 = (float)*(ushort *)(param_2 + 5) * 0.00390625;
  local_2c = (float)*(byte *)((int)param_2 + 0x16) * 0.0078125;
  local_24 = 0x3dcccccd;
  FUN_010a70e0(param_2 + 8,*param_2,(int)&local_40,*(int **)((int)fVar1 + 0x58),
               *(int **)((int)fVar2 + 0x58),(int *)ghidra_f2p(param_2[6]),&local_4c);
  if (0.0 <= local_48) {
LAB_010f04e9: ;
    if ((0.0 <= local_48) && (local_44 < 0.0)) {
      iVar4 = *param_4;
      iVar3 = param_4[1];
      if (*(char *)((int)fVar2 + 0x9a) != '\0') {
        *(float *)(iVar4 + iVar3 * 4) = fVar1;
        param_4[1] = param_4[1] + 1;
        return;
      }
      goto LAB_010f056a;
    }
    if ((*(char *)((int)fVar1 + 0x9a) == '\0') &&
       ((*(char *)((int)fVar2 + 0x9a) != '\0' || (local_48 <= local_44)))) {
      *(float *)(*param_4 + param_4[1] * 4) = fVar1;
      param_4[1] = param_4[1] + 1;
      return;
    }
  }
  else {
    if (0.0 <= local_44) {
      if (0.0 <= local_44) {
        iVar4 = *param_4;
        iVar3 = param_4[1];
        if (*(char *)((int)fVar1 + 0x9a) == '\0') {
          *(float *)(iVar4 + iVar3 * 4) = fVar1;
          param_4[1] = param_4[1] + 1;
          return;
        }
        goto LAB_010f056a;
      }
      goto LAB_010f04e9;
    }
    if (*(char *)((int)fVar1 + 0x9a) == '\0') {
      *(float *)(*param_4 + param_4[1] * 4) = fVar1;
      param_4[1] = param_4[1] + 1;
    }
    if (*(char *)((int)fVar2 + 0x9a) != '\0') {
      return;
    }
  }
  iVar4 = *param_4;
  iVar3 = param_4[1];
LAB_010f056a: ;
  *(float *)(iVar4 + iVar3 * 4) = fVar2;
  param_4[1] = param_4[1] + 1;
  return;
}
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

// FUN_010f0580 @ 0x010f0580 (SporeApp(V2).c:2062011) [ci_lift, frame, vcall_this]
void FUN_010f0580_ghidra(char *param_1, int *param_2)
{
  GHIDRA_FRAME(0x3060);
#define local_3060 GHIDRA_FARR(undefined1 *, [12], 0x3060)
#define local_3030 GHIDRA_FARR(undefined1, [12292], 0x3030)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x10f0590;
  local_3060[0] = local_3030;
  param_2[10] = *param_2 + 0x1b40;
  local_2c = 0x7f7fffee;
  local_20 = 0;
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1[8] * 0x3c + 0x1a24 + *param_2);
  FUN_010fc180(param_1,param_2,local_3060);
  if (local_3060[0] != local_3030) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,local_3060);
  }
  return;
}
#undef local_3060
#undef local_3030
#undef local_2c
#undef local_20
#undef uStack_14

// FUN_010f0610 @ 0x010f0610 (SporeApp(V2).c:2062036)
void FUN_010f0610(int *param_1, int *param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[1] - param_3;
  if (iVar7 < param_1[1]) {
    iVar8 = iVar7 * 0xc;
    do {
      iVar3 = *(int *)(*(int *)(*param_1 + iVar8) + 0x24);
      if ((*(char *)(*(int *)(iVar3 + 4) + 0x9a) != '\0') ||
         (*(char *)(*(int *)(iVar3 + 8) + 0x9a) != '\0')) {
        iVar3 = *param_2;
        *param_2 = iVar3 + 1;
        puVar1 = (undefined4 *)(iVar8 + *param_1);
        puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
        uVar4 = *puVar2;
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        *puVar1 = uVar4;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < param_1[1]);
  }
  return;
}

// FUN_010f06d0 @ 0x010f06d0 (SporeApp(V2).c:2062078)
void FUN_010f06d0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *param_2;
  if (iVar7 < param_1[1]) {
    iVar8 = iVar7 * 0xc;
    do {
      iVar3 = *(int *)(*(int *)(*param_1 + iVar8) + 0x24);
      if ((*(char *)(*param_3 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x94)) == '\b') &&
         (*(char *)((uint)*(ushort *)(*(int *)(iVar3 + 8) + 0x94) + *param_3) == '\b')) {
        iVar3 = *param_2;
        *param_2 = iVar3 + 1;
        puVar1 = (undefined4 *)(iVar8 + *param_1);
        puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
        uVar4 = *puVar2;
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        *puVar1 = uVar4;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar7 < param_1[1]);
  }
  return;
}

// FUN_010f0790 @ 0x010f0790 (SporeApp(V2).c:2062120)
void FUN_010f0790(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2[1]) {
    do {
      iVar1 = *(int *)(*(int *)(*param_2 + iVar3 * 4) + 0x58);
      iVar2 = *(int *)(iVar1 + 8) + *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0xd0);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0xd4);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0xd8);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar1 + 0xdc);
      if (*(char *)(iVar2 + 0xc) == '\0') {
        FUN_010814a0((void *)(iVar2 + 0x20),(float *)(iVar2 + 0x50),(float *)(iVar1 + 0xe0));
      }
      else {
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0xe0);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0xe4);
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar1 + 0xe8);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar1 + 0xec);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
  }
  return;
}

// handleAllToisTill @ 0x010f0830 (SporeApp(V2).c:2062153) [frame, vcall_this]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
undefined4 handleAllToisTill(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x90);
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined2, [2], 0x68)
#define puStack_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define auStack_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  while( true ) {
    iVar12 = -1;
    local_8c = 0;
    if (*(int *)((int)this + 0x1c) < 1) {
      return 0;
    }
    iVar3 = *(int *)((int)this + 0x18);
    iVar10 = 0;
    local_90 = -0x40;
    fVar2 = param_2;
    do {
      if (fVar2 <= *(float *)(iVar10 + iVar3)) {
        if ((*(float *)(iVar10 + iVar3) == fVar2) && (iVar12 != -1)) {
          uVar4 = *(uint *)(*(int *)(iVar10 + 4 + iVar3) + 0xcc);
          uVar5 = *(uint *)(*(int *)(local_90 + 4 + iVar3) + 0xcc);
          if ((uVar4 < uVar5) ||
             ((uVar4 == uVar5 &&
              (*(uint *)(*(int *)(iVar10 + 8 + iVar3) + 0xcc) <
               *(uint *)(*(int *)(local_90 + 8 + iVar3) + 0xcc))))) {
            fVar2 = *(float *)(iVar10 + iVar3);
            iVar12 = local_8c;
            local_90 = iVar10;
          }
        }
      }
      else {
        fVar2 = *(float *)(iVar10 + iVar3);
        iVar12 = local_8c;
        local_90 = iVar10;
      }
      local_8c = local_8c + 1;
      iVar10 = iVar10 + 0x40;
    } while (local_8c < *(int *)((int)this + 0x1c));
    if (iVar12 < 0) break;
    iVar10 = *(int *)((int)this + 0x1c) + -1;
    pfVar13 = (float *)(iVar12 * 0x40 + iVar3);
    pfVar14 = &local_50;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar14 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    }
    *(int *)((int)this + 0x1c) = iVar10;
    puVar9 = (undefined4 *)(iVar10 * 0x40 + *(int *)((int)this + 0x18));
    puVar7 = (undefined4 *)(*(int *)((int)this + 0x18) + iVar12 * 0x40);
    *puVar7 = *puVar9;
    local_8c = 2;
    puVar11 = puVar7;
    do {
      puVar11 = puVar11 + 1;
      *puVar11 = *(undefined4 *)(((int)puVar9 - (int)puVar7) + (int)puVar11);
      local_8c = local_8c + -1;
    } while (local_8c != 0);
    puVar7[3] = puVar9[3];
    puVar7[4] = puVar9[4];
    puVar7[5] = puVar9[5];
    puVar7[6] = puVar9[6];
    puVar7[8] = puVar9[8];
    puVar7[9] = puVar9[9];
    puVar7[10] = puVar9[10];
    puVar7[0xb] = puVar9[0xb];
    puVar7[0xc] = puVar9[0xc];
    puVar7[0xd] = puVar9[0xd];
    puVar7[0xe] = puVar9[0xe];
    puVar7[0xf] = puVar9[0xf];
    fVar2 = *(float *)(param_1 + 0x18);
    fVar6 = fVar2 - local_50;
    *(float *)(param_1 + 0xc) = local_50;
    if (fVar6 == 0.0) {
      local_6c = 0.0;
    }
    else {
      local_6c = 1.0 / fVar6;
    }
    *(float *)(param_1 + 0x170) = local_50;
    *(float *)(param_1 + 0x174) = fVar2;
    *(float *)(param_1 + 0x178) = fVar6;
    *(float *)(param_1 + 0x17c) = local_6c;
    iVar12 = *(int *)(param_1 + 0x78);
    *(float *)(iVar12 + 0x10) = local_50;
    *(float *)(iVar12 + 0x14) = fVar2;
    *(float *)(iVar12 + 0x18) = fVar6;
    *(float *)(iVar12 + 0x1c) = local_6c;
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_1,&local_50,*(undefined4 *)((int)this + 8));
    puStack_64 = auStack_40;
    iStack_5c = iStack_48;
    auStack_68[0] = 0xffff;
    iStack_60 = iStack_4c;
    uStack_54 = uStack_38;
    fireContactPointRemoved_b16cd0(*(int *)(iStack_4c + 8),(int)auStack_68);
    if (*(int *)(iStack_4c + 0xa0) != 0) {
      fireContactPointRemovedInternal(iStack_4c,(int)auStack_68);
    }
    if (*(int *)(iStack_48 + 0xa0) != 0) {
      fireContactPointRemovedInternal(iStack_48,(int)auStack_68);
    }
    piVar1 = (int *)(param_1 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0'))
    {
      FUN_01082bf0(param_1);
    }
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 1;
    if (*(int *)(DAT_016e4178 + 4) == 1) {
      return 2;
    }
  }
  return 0;
}
#undef local_90
#undef local_8c
#undef local_6c
#undef auStack_68
#undef puStack_64
#undef iStack_60
#undef iStack_5c
#undef uStack_54
#undef local_50
#undef iStack_4c
#undef iStack_48
#undef auStack_40
#undef uStack_38
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_010f0b00 @ 0x010f0b00 (SporeApp(V2).c:2062297)
void FUN_010f0b00(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 0x1c) == (*(uint *)((int)this + 0x20) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x18),0x40);
  }
  puVar1 = (undefined4 *)(*(int *)((int)this + 0x1c) * 0x40 + *(int *)((int)this + 0x18));
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  *puVar1 = *(undefined4 *)(param_1 + 0x3034);
  puVar1[3] = *(undefined4 *)(param_1 + 0x3030);
  puVar1[8] = *(undefined4 *)(param_1 + 0x10);
  puVar1[9] = *(undefined4 *)(param_1 + 0x14);
  puVar1[10] = *(undefined4 *)(param_1 + 0x18);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x1c);
  puVar1[0xc] = *(undefined4 *)(param_1 + 0x20);
  puVar1[0xd] = *(undefined4 *)(param_1 + 0x24);
  puVar1[0xe] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xf] = *(undefined4 *)(param_1 + 0x2c);
  puVar1[1] = *(int *)(*(int *)(param_2 + 0x14) + 0x10) + *(int *)(param_2 + 0x14);
  puVar1[2] = *(int *)(*(int *)(param_2 + 0x18) + 0x10) + *(int *)(param_2 + 0x18);
  puVar1[4] = *(undefined4 *)(param_1 + 0x3038);
  puVar1[5] = *(undefined4 *)(param_1 + 0x303c);
  puVar1[6] = *(undefined4 *)(param_2 + 0x10);
  return;
}

// FUN_010f0bb0 @ 0x010f0bb0 (SporeApp(V2).c:2062327) [frame]
void FUN_010f0bb0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(undefined2, [2], 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1c) != 0) {
    long_4a34f0(local_24);
    FUN_0107e5b0(local_24,param_2);
    iVar6 = 0;
    if (0 < param_2) {
      do {
        FUN_0107de70(local_24,*(uint *)(param_1 + iVar6 * 4),0);
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_2);
    }
    param_2 = 0;
    if (0 < *(int *)((int)this + 0x1c)) {
      param_1 = 0;
      do {
        iVar6 = *(int *)((int)this + 0x18) + param_1;
        uVar1 = long_findKey(local_24,*(uint *)(*(int *)((int)this + 0x18) + 4 + param_1));
        uVar2 = long_findKey(local_24,*(uint *)(iVar6 + 8));
        if (((int)uVar1 <= local_1c) || ((int)uVar2 <= local_1c)) {
          local_c = *(undefined4 *)(iVar6 + 8);
          local_4 = *(undefined4 *)(iVar6 + 0x18);
          local_14 = iVar6 + 0x10;
          local_10 = *(int *)(iVar6 + 4);
          local_18[0] = 0xffff;
          fireContactPointRemoved_b16cd0(*(int *)(local_10 + 8),(int)local_18);
          if (*(int *)(*(int *)(iVar6 + 4) + 0xa0) != 0) {
            fireContactPointRemovedInternal(*(int *)(iVar6 + 4),(int)local_18);
          }
          if (*(int *)(*(int *)(iVar6 + 8) + 0xa0) != 0) {
            fireContactPointRemovedInternal(*(int *)(iVar6 + 8),(int)local_18);
          }
          iVar6 = *(int *)((int)this + 0x1c) + -1;
          puVar4 = (undefined4 *)(iVar6 * 0x40 + *(int *)((int)this + 0x18));
          *(int *)((int)this + 0x1c) = iVar6;
          puVar3 = (undefined4 *)(*(int *)((int)this + 0x18) + param_1);
          *puVar3 = *puVar4;
          iVar6 = 2;
          puVar5 = puVar3;
          do {
            puVar5 = puVar5 + 1;
            *puVar5 = *(undefined4 *)(((int)puVar4 - (int)puVar3) + (int)puVar5);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          puVar3[3] = puVar4[3];
          puVar3[4] = puVar4[4];
          puVar3[5] = puVar4[5];
          puVar3[6] = puVar4[6];
          puVar3[8] = puVar4[8];
          puVar3[9] = puVar4[9];
          puVar3[10] = puVar4[10];
          puVar3[0xb] = puVar4[0xb];
          puVar3[0xc] = puVar4[0xc];
          puVar3[0xd] = puVar4[0xd];
          puVar3[0xe] = puVar4[0xe];
          puVar3[0xf] = puVar4[0xf];
          param_2 = param_2 + -1;
          param_1 = param_1 + -0x40;
        }
        param_2 = param_2 + 1;
        param_1 = param_1 + 0x40;
      } while (param_2 < *(int *)((int)this + 0x1c));
    }
    long_4a3540(local_24);
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_010f0d60 @ 0x010f0d60 (SporeApp(V2).c:2062412) [code_label]
void FUN_010f0d60(int param_1, int param_2, int *param_3, double param_4_, int *param_5)
{
  float param_4 = (float)param_4_;
  extern uint LAB_010f0e4c();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  
  piVar8 = param_3;
  fVar7 = param_4 - (float)param_3[4];
  piVar1 = param_3 + 4;
  iVar3 = *piVar1;
  iVar4 = param_3[5];
  iVar5 = param_3[6];
  iVar6 = param_3[7];
  param_3[6] = (int)fVar7;
  param_3[5] = (int)param_4;
  if (fVar7 <= 0.0) {
    param_3[7] = 0;
  }
  else {
    param_3[7] = (int)(1.0 / fVar7);
  }
  param_3 = (int *)0x0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)param_3 * 8);
      if (param_2 <= (int)(uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x40) + (int)param_3 * 8) + 8)
         ) {
        iVar9 = puVar2[1];
        iVar9 = *(int *)(iVar9 + 0x10) + iVar9;
        if (*(char *)(iVar9 + 0x99) == '\0') {
          if (*(char *)((uint)*(ushort *)(iVar9 + 0x94) + *param_5) == '\b') goto LAB_010f0e4c;
          pcVar10 = (char *)((uint)*(ushort *)(iVar9 + 0x94) + *param_5);
          if (*pcVar10 == '\0') {
            *pcVar10 = '\x01';
            hkSweptTransformUtil_lerp2((float *)(*(int *)(iVar9 + 0x58) + 0x50),param_4,
                         (float *)(*(int *)(iVar9 + 0x58) + 0x10));
          }
        }
        FUN_010f0580((char *)*puVar2,piVar8);
      }
LAB_010f0e4c: ;
      param_3 = (int *)((int)param_3 + 1);
    } while ((int)param_3 < *(int *)(param_1 + 0x44));
  }
  *piVar1 = iVar3;
  piVar8[5] = iVar4;
  piVar8[6] = iVar5;
  piVar8[7] = iVar6;
  return;
}

// FUN_010f0e90 @ 0x010f0e90 (SporeApp(V2).c:2062473)
int FUN_010f0e90(double param_1_, int *param_2, int param_3, int param_4, int *param_5)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  
  fVar1 = *(float *)(*(char *)(*param_2 + 0x18) * 0x3c + 0x1a44 + *param_5) * (float)param_2[2];
  iVar5 = -1;
  iVar3 = 0;
  if (3 < param_4) {
    pfVar4 = (float *)(param_3 + 8);
    iVar3 = 0;
    do {
      if (fVar1 < ABS(pfVar4[-2]) * param_1) {
        iVar5 = iVar3;
        fVar1 = ABS(pfVar4[-2]) * param_1;
      }
      if (fVar1 < ABS(pfVar4[-1]) * param_1) {
        iVar5 = iVar3 + 1;
        fVar1 = ABS(pfVar4[-1]) * param_1;
      }
      if (fVar1 < ABS(*pfVar4) * param_1) {
        iVar5 = iVar3 + 2;
        fVar1 = ABS(*pfVar4) * param_1;
      }
      if (fVar1 < ABS(pfVar4[1]) * param_1) {
        iVar5 = iVar3 + 3;
        fVar1 = ABS(pfVar4[1]) * param_1;
      }
      iVar3 = iVar3 + 4;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 < param_4 + -3);
  }
  for (; iVar3 < param_4; iVar3 = iVar3 + 1) {
    fVar2 = ABS(*(float *)(param_3 + iVar3 * 4)) * param_1;
    if (fVar1 < fVar2) {
      iVar5 = iVar3;
      fVar1 = fVar2;
    }
  }
  return iVar5;
}

// FUN_010f1690 @ 0x010f1690 (SporeApp(V2).c:2062777) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_010f1690_ghidra(undefined1 *param_1, int *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x410);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_40c GHIDRA_FVAR(int, 0x40c)
#define local_408 GHIDRA_FVAR(int, 0x408)
#define local_404 GHIDRA_FVAR(undefined1, 0x404)
#define local_400 GHIDRA_FARR(float, [256], 0x400)
  
  local_404 = 1;
  local_408 = 0;
  if (0 < param_3[1]) {
    local_40c = 0;
    do {
      piVar4 = (int *)(*param_3 + local_40c);
      if (*(char *)(*(int *)(*param_3 + local_40c) + 0x18) == '\x04') {
        iVar2 = FUN_010b1d70(param_2[1],piVar4[1],param_2[3],param_2[5],0x100,local_400);
        iVar2 = FUN_010f0e90(*(float *)(*param_2 + 8),piVar4,(int)local_400,iVar2,param_4);
        if (-1 < iVar2) {
          if (param_5 == (int *)0x0) {
            *param_1 = 0;
            return GHIDRA_UNKNOWN_RET;
          }
          local_404 = 0;
          if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
            reserveMore(param_5,0xc);
          }
          iVar3 = param_5[1];
          param_5[1] = iVar3 + 1;
          piVar1 = (int *)(*param_5 + iVar3 * 0xc);
          *piVar1 = *piVar4;
          iVar3 = (**(code **)(**(int **)(*piVar4 + 0xc) + 0xc))((void *)(*(int *)(*piVar4 + 0xc)));
          if (iVar3 == 0xb) {
            iVar3 = *(int *)(*piVar4 + 0xc);
            piVar1[1] = iVar2 * 0x20 + *(int *)(iVar3 + 0x20);
            piVar1[2] = *(int *)(iVar3 + 0x38) + iVar2 * 0x14;
          }
          else {
            piVar1[1] = 0;
            piVar1[2] = 0;
          }
        }
      }
      local_408 = local_408 + 1;
      local_40c = local_40c + 0xc;
    } while (local_408 < param_3[1]);
  }
  *param_1 = local_404;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40c
#undef local_408
#undef local_404
#undef local_400

// FUN_010f17f0 @ 0x010f17f0 (SporeApp(V2).c:2062833)
void FUN_010f17f0(double param_1_, int param_2, int *param_3, int *param_4)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x40)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x3c) + iVar3 * 4);
      iVar2 = *(int *)(iVar1 + 0x58);
      FUN_0120a260(param_1,(float *)(iVar2 + 0x10));
      if (*(char *)(iVar3 + *param_3) != '\b') {
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          reserveMore(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
        *(undefined1 *)(iVar3 + *param_3) = 8;
      }
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x60);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 100);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x68);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x6c);
      *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar2 + 0x88);
      *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar2 + 0x8c);
      *(float *)(iVar2 + 0x5c) = param_1;
      iVar3 = iVar3 + 1;
      *(float *)(iVar2 + 0x6c) = 1.0 / (*(float *)(*(int *)(param_2 + 0x1c) + 0x18) - param_1);
    } while (iVar3 < *(int *)(param_2 + 0x40));
  }
  return;
}

// FUN_010f18d0 @ 0x010f18d0 (SporeApp(V2).c:2062872)
void FUN_010f18d0(int param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      if ((*(char *)(iVar5 + *param_2) == '\x01') || (*(char *)(iVar5 + *param_2) == '\x02')) {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar5 * 4) + 0x58);
        hkRotation_set((float *)(iVar4 + 0x10),(float *)(iVar4 + 0x80));
        fVar1 = *(float *)(iVar4 + 0x90);
        fVar2 = *(float *)(iVar4 + 0x94);
        fVar3 = *(float *)(iVar4 + 0x98);
        *(float *)(iVar4 + 0x40) =
             *(float *)(iVar4 + 0x60) -
             (fVar1 * *(float *)(iVar4 + 0x10) +
             fVar2 * *(float *)(iVar4 + 0x20) + fVar3 * *(float *)(iVar4 + 0x30));
        *(float *)(iVar4 + 0x44) =
             *(float *)(iVar4 + 100) -
             (fVar1 * *(float *)(iVar4 + 0x14) +
             fVar2 * *(float *)(iVar4 + 0x24) + fVar3 * *(float *)(iVar4 + 0x34));
        *(float *)(iVar4 + 0x48) =
             *(float *)(iVar4 + 0x68) -
             (fVar1 * *(float *)(iVar4 + 0x18) +
             fVar2 * *(float *)(iVar4 + 0x28) + fVar3 * *(float *)(iVar4 + 0x38));
        *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x6c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x40));
  }
  return;
}

// FUN_010f19b0 @ 0x010f19b0 (SporeApp(V2).c:2062912) [global_type_by_use, vcall_this]
undefined4 * FUN_010f19b0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined1 *)((int)this + 0xc) = 1;
  *(undefined ***)this = &PTR_FUN_014a59c0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x80000000;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xc,0x12);
  *(undefined2 *)(puVar1 + 1) = 0xc;
  uVar2 = FUN_0111ccf0(puVar1);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar2;
  return this;
}

// FUN_010f1a10 @ 0x010f1a10 (SporeApp(V2).c:2062936) [ci_lift, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f1a10_ghidra(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_014a59c0;
  if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[9])(1);
  }
  if (-1 < (int)param_1[8]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[6],param_1[8] << 6,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// collideIslandNarrowPhaseContinuous @ 0x010f1a90 (SporeApp(V2).c:2062957) [ci_lift, frame, vcall_this]
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void collideIslandNarrowPhaseContinuous_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x3078);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  code *pcVar12;
  char *pcVar13;
#define local_3074 GHIDRA_FVAR(undefined4, 0x3074)
#define local_3060 GHIDRA_FARR(undefined1 *, [12], 0x3060)
#define local_3030 GHIDRA_FARR(undefined1, [12292], 0x3030)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pcVar12 = ((code *)TlsGetValue);
  uStack_14 = 0x10f1aa0;
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtNarrowPhase";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  iVar7 = *(int *)(param_1 + 0x50);
  iVar11 = 0;
  local_2c = 3.40282e+38;
  if (0 < iVar7) {
    do {
      pcVar13 = *(char **)(*(int *)(param_1 + 0x4c) + iVar11 * 4);
      iVar11 = iVar11 + 1;
      if (iVar11 == iVar7) {
        uVar8 = *(uint *)(param_1 + 0x5c);
      }
      else {
        uVar8 = (uint)*(ushort *)(param_1 + 0x62);
      }
      pcVar10 = pcVar13 + uVar8;
      for (; pcVar13 < pcVar10; pcVar13 = pcVar13 + (byte)pcVar13[3]) {
        uVar1 = *(undefined4 *)(pcVar13 + 0x18);
        uVar2 = *(undefined4 *)(pcVar13 + 0x14);
        iVar7 = pcVar13[8] * 0x3c + 0x1a14 + *param_2;
        param_2[10] = iVar7;
        local_3060[0] = local_3030;
        *(undefined1 *)(param_2 + 3) = *(undefined1 *)(iVar7 + 0x10);
        local_2c = 3.40282e+38;
        local_20 = 0;
        FUN_010fc180(pcVar13,param_2,local_3060);
        iVar7 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
        if ((*(int *)(DAT_016e4178 + 8) <= iVar7) || (*(int *)(DAT_016e4178 + 8) == iVar7)) {
          *(undefined4 *)(DAT_016e4178 + 4) = 1;
        }
        if (*(int *)(DAT_016e4178 + 4) == 1) {
          pvVar4 = TlsGetValue(DAT_016e42a8);
          pvVar5 = TlsGetValue(DAT_016e42a4);
          if (pvVar4 <= pvVar5) {
            return;
          }
          puVar6 = TlsGetValue(DAT_016e42a4);
          *puVar6 = &DAT_0149cc24;
          uVar3 = rdtsc();
          local_3074 = (undefined4)uVar3;
          goto LAB_010f1c5f;
        }
        if (local_3060[0] != local_3030) {
          (**(code **)(**(int **)(pcVar13 + 0x10) + 0x14))((void *)(*(int *)(pcVar13 + 0x10)), uVar2,uVar1,param_2,local_3060);
        }
        if (local_2c < 3.40282e+38) {
          FUN_010f0b00(this,(int)local_3060,(int)pcVar13);
        }
        pcVar12 = ((code *)TlsGetValue);
      }
      iVar7 = *(int *)(param_1 + 0x50);
    } while (iVar11 < iVar7);
  }
  uVar8 = (*pcVar12)(DAT_016e42a8);
  uVar9 = (*pcVar12)(DAT_016e42a4);
  if (uVar9 < uVar8) {
    puVar6 = (undefined4 *)(*pcVar12)(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    local_3074 = (undefined4)uVar3;
LAB_010f1c5f: ;
    puVar6[1] = local_3074;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return;
}
#undef local_3074
#undef local_3060
#undef local_3030
#undef local_2c
#undef local_20
#undef uStack_14
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010f1d80 @ 0x010f1d80 (SporeApp(V2).c:2063058) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010f1d80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_014a59c0;
  if (*(undefined4 **)((int)this + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x24))((void *)(*(int *)((int)this + 0x24)), 1);
  }
  if (-1 < *(int *)((int)this + 0x20)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x18),*(int *)((int)this + 0x20) << 6,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010f1df0 @ 0x010f1df0 (SporeApp(V2).c:2063080) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
undefined4 FUN_010f1df0_ghidra(int *param_1, int param_2, int param_3, LPCRITICAL_SECTION param_4)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff64;
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  LPVOID pvVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  void *pvVar18;
  uint uVar19;
  uint uVar20;
  undefined4 unaff_EBX;
  uint unaff_ESI;
  float *pfVar21;
  int unaff_EDI;
  code *pcVar22;
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  pcVar22 = ((code *)TlsGetValue);
  pvVar11 = TlsGetValue(DAT_016e42a8);
  pvVar12 = TlsGetValue((DWORD)DAT_016e42a4);
  if (pvVar12 < pvVar11) {
    puVar13 = TlsGetValue((DWORD)DAT_016e42a4);
    *puVar13 = "LtBroadPhase";
    puVar13[3] = "InitMem";
    uVar5 = rdtsc();
    local_80 = (int)uVar5;
    puVar13[1] = local_80;
    TlsSetValue((DWORD)DAT_016e42a4,puVar13 + 4);
  }
  uVar19 = *(uint *)(param_3 + 0x2e8);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x80000000;
  piVar14 = TlsGetValue(DAT_016e4174);
  local_64 = piVar14[8];
  uVar20 = uVar19 * 8 + 0x10 & 0xfffffff0;
  uVar15 = local_64 + uVar20;
  if ((uint)piVar14[0xb] < uVar15) {
    local_64 = (**(code **)(*piVar14 + 0xc))((void *)(piVar14), uVar20);
  }
  else {
    piVar14[8] = uVar15;
  }
  local_68 = uVar19 | 0x80000000;
  uVar19 = *(uint *)(param_3 + 0x2e8);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x80000000;
  local_70 = local_64;
  piVar14 = TlsGetValue(DAT_016e4174);
  local_54 = piVar14[8];
  uVar20 = uVar19 * 8 + 0x10 & 0xfffffff0;
  uVar15 = local_54 + uVar20;
  if ((uint)piVar14[0xb] < uVar15) {
    local_54 = (**(code **)(*piVar14 + 0xc))((void *)(piVar14), uVar20);
  }
  else {
    piVar14[8] = uVar15;
  }
  local_58 = uVar19 | 0x80000000;
  local_60 = local_54;
  piVar14 = TlsGetValue(DAT_016e4174);
  local_90 = (undefined4 *)piVar14[8];
  if ((undefined4 *)piVar14[0xb] < local_90 + param_2 * 8 + 4) {
    local_90 = (undefined4 *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), param_2 * 0x20 + 0x10);
  }
  else {
    piVar14[8] = (int)(local_90 + param_2 * 8 + 4);
  }
  piVar14 = TlsGetValue(DAT_016e4174);
  iVar17 = piVar14[8];
  uVar19 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar15 = iVar17 + uVar19;
  if ((uint)piVar14[0xb] < uVar15) {
    iVar17 = (**(code **)(*piVar14 + 0xc))((void *)(piVar14), uVar19);
  }
  else {
    piVar14[8] = uVar15;
  }
  local_88 = *(float *)(*(int *)(param_3 + 0x78) + 8) * 0.5;
  local_80 = iVar17;
  local_84 = TlsGetValue(DAT_016e42a8);
  piVar14 = TlsGetValue((DWORD)DAT_016e42a4);
  if (piVar14 < local_84) {
    puVar13 = TlsGetValue((DWORD)DAT_016e42a4);
    *puVar13 = "StCalcAabbs";
    uVar5 = rdtsc();
    local_84 = (int *)uVar5;
    puVar13[1] = local_84;
    TlsSetValue((DWORD)DAT_016e42a4,puVar13 + 3);
  }
  local_8c = param_1;
  if (-1 < param_2 + -1) {
    local_7c = iVar17 - (int)param_1;
    local_84 = (int *)param_2;
    pfVar21 = (float *)(local_90 + 6);
    do {
      iVar17 = *local_8c;
      iVar4 = *(int *)(iVar17 + 0x24);
      fVar2 = *(float *)(iVar4 + 0x9c);
      fVar3 = *(float *)(iVar4 + 0xa0);
      *(int *)(local_7c + (int)local_8c) = iVar17 + 0x30;
      local_74 = *(int **)(iVar17 + 0x1c);
      local_78 = fVar2 * fVar3 + local_88;
      pfVar1 = pfVar21 + -6;
      (**(code **)(*local_74 + 0xc))((void *)(local_74), *(undefined4 *)(iVar17 + 0x24),local_78,pfVar1);
      fVar2 = local_88 + *(float *)(iVar4 + 0xa0);
      fStack_40 = fVar2 + *(float *)(iVar4 + 0x50);
      fStack_3c = fVar2 + *(float *)(iVar4 + 0x54);
      fStack_38 = fVar2 + *(float *)(iVar4 + 0x58);
      fStack_34 = fVar2 + *(float *)(iVar4 + 0x5c);
      fStack_30 = *(float *)(iVar4 + 0x50) - fVar2;
      fStack_2c = *(float *)(iVar4 + 0x54) - fVar2;
      fStack_28 = *(float *)(iVar4 + 0x58) - fVar2;
      fVar2 = *(float *)(iVar4 + 0x5c) - fVar2;
      fVar3 = fStack_30;
      if (fStack_30 < *pfVar1) {
        fVar3 = *pfVar1;
      }
      *pfVar1 = fVar3;
      fVar3 = fStack_2c;
      if (fStack_2c < pfVar21[-5]) {
        fVar3 = pfVar21[-5];
      }
      pfVar21[-5] = fVar3;
      fVar3 = fStack_28;
      if (fStack_28 < pfVar21[-4]) {
        fVar3 = pfVar21[-4];
      }
      pfVar21[-4] = fVar3;
      if (fVar2 < pfVar21[-3]) {
        fVar2 = pfVar21[-3];
      }
      pfVar21[-3] = fVar2;
      fVar2 = fStack_40;
      if (pfVar21[-2] < fStack_40) {
        fVar2 = pfVar21[-2];
      }
      pfVar21[-2] = fVar2;
      fVar2 = fStack_3c;
      if (pfVar21[-1] < fStack_3c) {
        fVar2 = pfVar21[-1];
      }
      pfVar21[-1] = fVar2;
      fVar2 = fStack_38;
      if (*pfVar21 < fStack_38) {
        fVar2 = *pfVar21;
      }
      *pfVar21 = fVar2;
      fVar2 = fStack_34;
      if (pfVar21[1] < fStack_34) {
        fVar2 = pfVar21[1];
      }
      pfVar21[1] = fVar2;
      fStack_50 = *(float *)(iVar4 + 0x40) - *(float *)(iVar4 + 0x50);
      fStack_4c = *(float *)(iVar4 + 0x44) - *(float *)(iVar4 + 0x54);
      fStack_48 = *(float *)(iVar4 + 0x48) - *(float *)(iVar4 + 0x58);
      fStack_44 = *(float *)(iVar4 + 0x4c) - *(float *)(iVar4 + 0x5c);
      fStack_20 = fStack_50;
      if (0.0 < fStack_50) {
        fStack_20 = 0.0;
      }
      fVar2 = fStack_4c;
      if (0.0 < fStack_4c) {
        fVar2 = 0.0;
      }
      fVar3 = fStack_48;
      if (0.0 < fStack_48) {
        fVar3 = 0.0;
      }
      fVar6 = fStack_44;
      if (0.0 < fStack_44) {
        fVar6 = 0.0;
      }
      fVar7 = fStack_50;
      if (fStack_50 < 0.0) {
        fVar7 = 0.0;
      }
      fVar8 = fStack_4c;
      if (fStack_4c < 0.0) {
        fVar8 = 0.0;
      }
      fVar9 = fStack_48;
      if (fStack_48 < 0.0) {
        fVar9 = 0.0;
      }
      fVar10 = fStack_44;
      if (fStack_44 < 0.0) {
        fVar10 = 0.0;
      }
      local_8c = local_8c + 1;
      *pfVar1 = fStack_20 + *pfVar1;
      local_84 = (int *)((int)local_84 + -1);
      pfVar21[-5] = fVar2 + pfVar21[-5];
      pfVar21[-4] = fVar3 + pfVar21[-4];
      pfVar21[-3] = fVar6 + pfVar21[-3];
      pfVar21[-2] = fVar7 + pfVar21[-2];
      pfVar21[-1] = fVar8 + pfVar21[-1];
      *pfVar21 = fVar9 + *pfVar21;
      pfVar21[1] = fVar10 + pfVar21[1];
      pfVar21 = pfVar21 + 8;
    } while (local_84 != (int *)0x0);
    local_84 = (int *)0x0;
    iVar17 = local_80;
    pcVar22 = ((code *)TlsGetValue);
  }
  local_78 = (float)(*pcVar22)(DAT_016e42a8);
  puVar13 = DAT_016e42a4;
  uVar15 = (*pcVar22)();
  if (uVar15 < local_7c) {
    puVar16 = (undefined4 *)(*pcVar22)(DAT_016e42a4);
    *puVar16 = "St3AxisSweep";
    uVar5 = rdtsc();
    local_7c = (uint)uVar5;
    puVar16[1] = local_7c;
    TlsSetValue((DWORD)DAT_016e42a4,puVar16 + 3);
  }
  if (param_4 != (LPCRITICAL_SECTION)0x0) {
    hkCriticalSection_enter(param_4);
  }
  (**(code **)(**(int **)(param_3 + 100) + 0x1c))((void *)(*(int *)(param_3 + 100)), iVar17,unaff_EBX,param_2,&local_78,&local_68);
  piVar14 = (int *)(*pcVar22)(DAT_016e4174);
  piVar14[8] = iVar17;
  if (iVar17 == piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), iVar17);
  }
  piVar14 = (int *)(*pcVar22)(DAT_016e4174);
  piVar14[8] = param_2;
  if (param_2 == piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), param_2);
  }
  if (0 < local_80 + (int)local_90) {
    uVar15 = (*pcVar22)(DAT_016e42a8);
    uVar19 = (*pcVar22)(DAT_016e42a4);
    if (uVar19 < uVar15) {
      puVar16 = (undefined4 *)(*pcVar22)(DAT_016e42a4);
      *puVar16 = "StRemoveDup";
      uVar5 = rdtsc();
      unaff_EDI = (int)uVar5;
      puVar16[1] = unaff_EDI;
      TlsSetValue((DWORD)DAT_016e42a4,puVar16 + 3);
    }
    FUN_010cc560((int *)&stack0xffffff64,(int *)&local_8c);
    uVar15 = (*pcVar22)(DAT_016e42a8);
    uVar19 = (*pcVar22)(DAT_016e42a4);
    if (uVar19 < uVar15) {
      puVar16 = (undefined4 *)(*pcVar22)(DAT_016e42a4);
      *puVar16 = "StRemoveAgt";
      uVar5 = rdtsc();
      puVar16[1] = (int)uVar5;
      TlsSetValue((DWORD)DAT_016e42a4,puVar16 + 3);
    }
    removePairs(*(void **)(param_3 + 0x68),local_84,local_80);
    iVar17 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
    if (iVar17 < *(int *)(DAT_016e4178 + 8)) {
      uVar15 = *(int *)(DAT_016e4178 + 8) - iVar17;
    }
    else {
      uVar15 = 0;
    }
    if ((uint)((int)local_90 * 1000) < uVar15 || (int)local_90 * 1000 - uVar15 == 0) {
      uVar15 = (*pcVar22)(DAT_016e42a8);
      uVar19 = (*pcVar22)(DAT_016e42a4);
      if (uVar19 < uVar15) {
        puVar16 = (undefined4 *)(*pcVar22)(DAT_016e42a4);
        *puVar16 = "StAddAgt";
        uVar5 = rdtsc();
        puVar16[1] = (int)uVar5;
        TlsSetValue((DWORD)DAT_016e42a4,puVar16 + 3);
      }
      if (*(int *)(param_3 + 0x7c) == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)(*(int *)(param_3 + 0x7c) + 8);
      }
      addPairs(*(void **)(param_3 + 0x68),piStack_94,(int)local_90,piVar14);
    }
    else {
      *(undefined4 *)(DAT_016e4178 + 4) = 1;
    }
  }
  if (param_4 != (LPCRITICAL_SECTION)0x0) {
    param_4[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
    param_4[1].LockCount = -1;
    LeaveCriticalSection(param_4);
  }
  uVar15 = (*pcVar22)(DAT_016e42a8);
  uVar19 = (*pcVar22)(DAT_016e42a4);
  if (uVar19 < uVar15) {
    puVar16 = (undefined4 *)(*pcVar22)(DAT_016e42a4);
    *puVar16 = &DAT_0143cd94;
    uVar5 = rdtsc();
    unaff_EDI = (int)uVar5;
    puVar16[1] = unaff_EDI;
    TlsSetValue((DWORD)DAT_016e42a4,puVar16 + 3);
  }
  iVar17 = local_80;
  piVar14 = (int *)(*pcVar22)(DAT_016e4174);
  piVar14[8] = iVar17;
  if (iVar17 == piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), iVar17);
  }
  if (((uint)local_88 & 0x80000000) == 0) {
    pvVar18 = (void *)(*pcVar22)(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar18,local_90,(int)local_88 << 3,0x14);
  }
  piVar14 = (int *)(*pcVar22)(DAT_016e4174);
  piVar14[8] = (int)piStack_94;
  if (piStack_94 == (int *)piVar14[10]) {
    (**(code **)(*piVar14 + 0x10))((void *)(piVar14), piStack_94);
  }
  if ((unaff_ESI & 0x80000000) == 0) {
    pvVar18 = (void *)(*pcVar22)(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar18,puVar13,unaff_EDI << 3,0x14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_94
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
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_20
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// collideEntitiesOfOneIslandContinuous @ 0x010f25d0 (SporeApp(V2).c:2063442) [code_label]
void collideEntitiesOfOneIslandContinuous(int param_1, int param_2, undefined4 param_3)
{
  extern uint LAB_010f1cc0();
  FUN_01099be0(param_1,param_2,param_3,&LAB_010f1cc0);
  return;
}

// FUN_010f3460 @ 0x010f3460 (SporeApp(V2).c:2063938) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_010f3460_ghidra(void *this, int *param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_010f1cc0();
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int iVar2;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_3 + 0x8c) == 0) {
    iVar1 = *(int *)((int)param_3 + 0x78);
    local_c = *(float *)((int)param_3 + 0x18);
    local_10 = *(float *)((int)param_3 + 0xc);
    *(undefined4 *)((int)param_3 + 0x8c) = 1;
    local_20 = *(float *)(iVar1 + 0x10);
    local_1c = *(int **)(iVar1 + 0x14);
    local_18 = *(undefined4 *)(iVar1 + 0x18);
    local_14 = *(undefined4 *)(iVar1 + 0x1c);
    local_8 = local_c - local_10;
    if (local_8 == 0.0) {
      local_4 = 0.0;
    }
    else {
      local_4 = 1.0 / local_8;
    }
    *(float *)(iVar1 + 0x10) = local_10;
    *(float *)(iVar1 + 0x14) = local_c;
    *(float *)(iVar1 + 0x18) = local_8;
    iVar2 = 0;
    *(float *)(iVar1 + 0x1c) = local_4;
    if (0 < param_2) {
      do {
        iVar1 = param_1[iVar2];
        FUN_0120a260(*(float *)((int)param_3 + 0xc),(float *)(*(int *)(iVar1 + 0x58) + 0x10));
        (**(code **)(**(int **)(iVar1 + 0x58) + 0xc))((void *)(*(int *)(iVar1 + 0x58)), &local_10);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
    FUN_010f1df0(param_1,param_2,(int)param_3,(LPCRITICAL_SECTION)0x0);
    (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,param_2,param_3);
    FUN_01099be0((int)param_1,param_2,*(undefined4 *)((int)param_3 + 0x78),&LAB_010f1cc0);
    iVar1 = *(int *)((int)param_3 + 0x8c) + -1;
    *(int *)((int)param_3 + 0x8c) = iVar1;
    if (((iVar1 == 0) && (*(int *)((int)param_3 + 0x88) != 0)) &&
       (*(char *)((int)param_3 + 0x94) == '\0')) {
      FUN_01082bf0((int)param_3);
    }
    iVar1 = *(int *)((int)param_3 + 0x78);
    *(undefined4 *)(iVar1 + 0x10) = unaff_ESI;
    *(undefined4 *)(iVar1 + 0x14) = unaff_EBX;
    *(void **)(iVar1 + 0x18) = this;
    *(float *)(iVar1 + 0x1c) = local_20;
    return;
  }
  local_18 = CONCAT22(GHIDRA_PART(ushort, local_18, 2),(undefined2)param_2);
  local_20 = (float)CONCAT31(GHIDRA_PART(uint3, local_20, 1),0x16);
  local_1c = param_1;
  FUN_010829d0(param_3,&local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// collide @ 0x010f3600 (SporeApp(V2).c:2064008) [ci_lift]
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void collide_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar4 = param_1;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "TtCollide";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  *(undefined4 *)(param_1 + 0x170) = *param_2;
  *(undefined4 *)(param_1 + 0x174) = param_2[1];
  *(undefined4 *)(param_1 + 0x178) = param_2[2];
  *(undefined4 *)(param_1 + 0x17c) = param_2[3];
  iVar8 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(iVar8 + 0x10) = *param_2;
  *(undefined4 *)(iVar8 + 0x14) = param_2[1];
  *(undefined4 *)(iVar8 + 0x18) = param_2[2];
  *(undefined4 *)(iVar8 + 0x1c) = param_2[3];
  iVar8 = 0;
  *(float *)(param_1 + 0x2a4) = *(float *)(param_1 + 0x2b0) * (float)param_2[2];
  *(float *)(param_1 + 0x2a8) = (float)*(int *)(param_1 + 0x2ac) * (float)param_2[3];
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x38) + iVar8 * 4);
      FUN_010f1df0(*(int **)(iVar2 + 0x3c),*(int *)(iVar2 + 0x40),param_1,(LPCRITICAL_SECTION)0x0);
      if (*(int *)(DAT_016e4178 + 4) == 1) {
        piVar1 = (int *)(param_1 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) &&
           (*(char *)(param_1 + 0x94) == '\0')) {
          FUN_01082bf0(param_1);
        }
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar5 <= pvVar6) {
          return;
        }
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0149cc24;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
                    // WARNING: Could not recover jumptable at 0x010f38d3. Too many branches
                    // WARNING: Treating indirect jump as call
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x3c));
  }
  piVar1 = (int *)(param_1 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
    FUN_01082bf0(param_1);
  }
  piVar1 = (int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  param_1 = 0;
  if (0 < *piVar1) {
    do {
      iVar8 = *(int *)(*(int *)(iVar4 + 0x38) + param_1 * 4);
      collideIslandNarrowPhaseContinuous(this,iVar8,*(int **)(iVar4 + 0x78));
      if (*(int *)(DAT_016e4178 + 4) == 1) {
        piVar1 = (int *)(iVar4 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0'))
        {
          FUN_01082bf0(iVar4);
        }
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar5 <= pvVar6) {
          return;
        }
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0149cc24;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
                    // WARNING: Could not recover jumptable at 0x010f3a30. Too many branches
                    // WARNING: Treating indirect jump as call
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
        return;
      }
      if (*(int *)(iVar4 + 0x154) != 0) {
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar6 < pvVar5) {
          puVar7 = TlsGetValue(DAT_016e42a4);
          *puVar7 = "TtIslandPostCollideCb";
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          TlsSetValue(DAT_016e42a4,puVar7 + 3);
        }
        hkWorldCallbackUtil_fireIslandPostCollideCallback(iVar4,iVar8,param_2);
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar6 < pvVar5) {
          puVar7 = TlsGetValue(DAT_016e42a4);
          *puVar7 = &DAT_0149cc24;
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          TlsSetValue(DAT_016e42a4,puVar7 + 3);
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar4 + 0x3c));
  }
  piVar1 = (int *)(iVar4 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0')) {
    FUN_01082bf0(iVar4);
  }
  if (*(int *)(iVar4 + 0x13c) != 0) {
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "TtPostCollideCB";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    hkWorldCallbackUtil_firePostCollideCallback(iVar4,param_2);
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = &DAT_0149cc24;
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 <= pvVar6) {
    return;
  }
  puVar7 = TlsGetValue(DAT_016e42a4);
  *puVar7 = &DAT_0149cc24;
  uVar3 = rdtsc();
  puVar7[1] = (int)uVar3;
                    // WARNING: Could not recover jumptable at 0x010f385a. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsSetValue(DAT_016e42a4,puVar7 + 3);
  return;
}
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// simulateToi @ 0x010f3a40 (SporeApp(V2).c:2064173) [ci_lift, frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void simulateToi_ghidra(void *this, int param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x33c8);
  float param_3 = (float)param_3_;
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  void *pvVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  code *pcVar21;
  uint uVar22;
  int iVar23;
#define iStack_33c4 GHIDRA_FVAR(int, 0x33c4)
#define pvStack_33c0 GHIDRA_FVAR(void *, 0x33c0)
#define iStack_33b8 GHIDRA_FVAR(int, 0x33b8)
#define piStack_33b4 GHIDRA_FVAR(int *, 0x33b4)
#define local_33ac GHIDRA_FVAR(void *, 0x33ac)
#define local_33a8 GHIDRA_FVAR(int *, 0x33a8)
#define fStack_33a4 GHIDRA_FVAR(float, 0x33a4)
#define fStack_33a0 GHIDRA_FVAR(float, 0x33a0)
#define aiStack_339c GHIDRA_FARR(int, [3], 0x339c)
#define local_3390 GHIDRA_FVAR(undefined4, 0x3390)
#define local_338c GHIDRA_FVAR(undefined4, 0x338c)
#define local_3388 GHIDRA_FVAR(undefined4, 0x3388)
#define local_3384 GHIDRA_FVAR(int, 0x3384)
#define local_3380 GHIDRA_FVAR(uint, 0x3380)
#define local_337c GHIDRA_FVAR(int *, 0x337c)
#define local_3378 GHIDRA_FVAR(undefined4, 0x3378)
#define local_3374 GHIDRA_FVAR(undefined4, 0x3374)
#define uStack_336c GHIDRA_FVAR(uint, 0x336c)
#define iStack_3368 GHIDRA_FVAR(int, 0x3368)
#define iStack_3364 GHIDRA_FVAR(int, 0x3364)
#define uStack_3360 GHIDRA_FVAR(undefined4, 0x3360)
#define uStack_3358 GHIDRA_FVAR(undefined4, 0x3358)
#define fStack_3354 GHIDRA_FVAR(float, 0x3354)
#define fStack_3350 GHIDRA_FVAR(float, 0x3350)
#define fStack_334c GHIDRA_FVAR(float, 0x334c)
#define fStack_3348 GHIDRA_FVAR(float, 0x3348)
#define uStack_3344 GHIDRA_FVAR(undefined4, 0x3344)
#define fStack_3340 GHIDRA_FVAR(float, 0x3340)
#define uStack_333c GHIDRA_FVAR(undefined4, 0x333c)
#define fStack_3338 GHIDRA_FVAR(float, 0x3338)
#define uStack_3334 GHIDRA_FVAR(undefined4, 0x3334)
#define uStack_3330 GHIDRA_FVAR(undefined4, 0x3330)
#define uStack_331c GHIDRA_FVAR(undefined4, 0x331c)
#define uStack_3318 GHIDRA_FVAR(undefined4, 0x3318)
#define aiStack_330c GHIDRA_FARR(int, [3], 0x330c)
#define uStack_3300 GHIDRA_FVAR(undefined4, 0x3300)
#define uStack_32f8 GHIDRA_FVAR(undefined4, 0x32f8)
#define auStack_32bc GHIDRA_FARR(undefined1, [4], 0x32bc)
#define uStack_32b8 GHIDRA_FVAR(undefined4, 0x32b8)
#define uStack_32b4 GHIDRA_FVAR(undefined4, 0x32b4)
#define uStack_32ac GHIDRA_FVAR(undefined4, 0x32ac)
#define uStack_32a8 GHIDRA_FVAR(undefined4, 0x32a8)
#define uStack_32a4 GHIDRA_FVAR(undefined4, 0x32a4)
#define uStack_32a0 GHIDRA_FVAR(undefined4, 0x32a0)
#define uStack_329c GHIDRA_FVAR(undefined4, 0x329c)
#define uStack_3298 GHIDRA_FVAR(undefined4, 0x3298)
#define uStack_3294 GHIDRA_FVAR(undefined4, 0x3294)
#define uStack_3290 GHIDRA_FVAR(undefined4, 0x3290)
#define fStack_3268 GHIDRA_FVAR(float, 0x3268)
#define fStack_3260 GHIDRA_FVAR(float, 0x3260)
#define fStack_3198 GHIDRA_FVAR(float, 0x3198)
#define fStack_3194 GHIDRA_FVAR(float, 0x3194)
#define uStack_3190 GHIDRA_FVAR(undefined4, 0x3190)
#define uStack_318c GHIDRA_FVAR(undefined4, 0x318c)
#define piStack_3184 GHIDRA_FVAR(int *, 0x3184)
#define iStack_3180 GHIDRA_FVAR(int, 0x3180)
#define puStack_317c GHIDRA_FVAR(undefined1 *, 0x317c)
#define uStack_3178 GHIDRA_FVAR(undefined4, 0x3178)
#define uStack_3174 GHIDRA_FVAR(undefined4, 0x3174)
#define auStack_3170 GHIDRA_FARR(undefined1, [252], 0x3170)
#define apuStack_3074 GHIDRA_FARR(undefined1 *, [12], 0x3074)
#define auStack_3044 GHIDRA_FARR(undefined1, [12292], 0x3044)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x10f3a50;
  local_33ac = this;
  if (DAT_016e5abd == '\0') {
    uVar4 = FUN_010bfbe0(3);
    DAT_016e5abd = (char)uVar4;
    if (DAT_016e5abd == '\0') {
      return;
    }
  }
  local_338c = 1000;
  local_3388 = 1000;
  local_3384 = 1000;
  local_3380 = 4;
  local_337c = (int *)0x4;
  piVar20 = (int *)((int)this + 0x18);
  local_3390 = 2;
  local_3378 = 0;
  local_3374 = 0;
  piVar15 = piVar20;
  local_33a8 = piVar20;
  iVar5 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)), param_2,piVar20,&local_3390);
  if (iVar5 != 1) {
    local_33a8 = *(int **)(param_1 + 0x18);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    uStack_3334 = 0;
    uStack_3330 = 0;
    local_33ac = (void *)ghidra_f2p(*param_2);
    fStack_33a4 = ghidra_p2f((void *)(local_33a8)) - ghidra_p2f((void *)(local_33ac));
    fStack_33a0 = 1.0 / fStack_33a4;
    sym_4hkSolverInfo(auStack_32bc,(undefined4 *)(param_1 + 0x180));
    fStack_3194 = 1.0 / param_3;
    uStack_3190 = 1;
    uStack_318c = 0x3f800000;
    fStack_3198 = param_3;
    uStack_32a0 = 0;
    uStack_32a4 = 0;
    uStack_32a8 = 0;
    uStack_32ac = 0;
    uStack_3290 = 0;
    uStack_3294 = 0;
    uStack_3298 = 0;
    uStack_329c = 0;
    setTauAndDamping(auStack_32bc,0.5,1.4);
    fStack_3340 = fStack_3268 * fStack_3194;
    fStack_3354 = fStack_3198;
    fStack_3350 = fStack_3194;
    fStack_3338 = fStack_3260 * fStack_3194;
    uStack_331c = uStack_32b8;
    uStack_3318 = uStack_32b4;
    fStack_334c = fStack_33a4;
    fStack_3348 = fStack_33a0;
    uStack_3344 = uStack_318c;
    uStack_333c = uStack_32b4;
    FUN_010a48f0(&local_33ac,auStack_32bc,&fStack_3354,local_3384,local_3380,aiStack_330c);
    pcVar21 = ((code *)TlsGetValue);
    uStack_3334 = uStack_3300;
    uStack_3330 = uStack_32f8;
    pvVar6 = TlsGetValue(DAT_016e42a8);
    pvVar7 = TlsGetValue(DAT_016e42a4);
    if (pvVar7 < pvVar6) {
      puVar8 = TlsGetValue(DAT_016e42a4);
      *puVar8 = "LtTOI";
      puVar8[3] = "SolveToi";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar8 + 4);
    }
    if (*(char *)((int)param_2[1] + 0x99) == '\0') {
      iVar5 = *(int *)((int)param_2[1] + 0x5c);
    }
    else {
      iVar5 = *(int *)((int)param_2[2] + 0x5c);
    }
    uVar22 = *(uint *)(iVar5 + 0x40);
    piVar9 = TlsGetValue(DAT_016e4174);
    piVar10 = (int *)piVar9[8];
    uVar18 = uVar22 + 0x10 & 0xfffffff0;
    uVar17 = (int)piVar10 + uVar18;
    if ((uint)piVar9[0xb] < uVar17) {
      piVar10 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), uVar18);
    }
    else {
      piVar9[8] = uVar17;
    }
    local_337c = piVar10;
    FUN_0107f470(piVar10,0,uVar22);
    puStack_317c = auStack_3170;
    uStack_3178 = 0;
    uStack_3174 = 0x80000040;
    FUN_010f25f0(aiStack_339c,aiStack_330c,param_2,*(int **)(iStack_33b8 + 0x24),param_1,
                 (int *)&puStack_317c,(int *)&local_337c);
    sys_gui();
    pvVar6 = TlsGetValue(DAT_016e42a8);
    pvVar7 = TlsGetValue(DAT_016e42a4);
    if (pvVar7 < pvVar6) {
      puVar8 = TlsGetValue(DAT_016e42a4);
      *puVar8 = "StEvtCleanup";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar8 + 3);
    }
    iVar11 = *(int *)((int)this + 0x1c) + -1;
    if (-1 < iVar11) {
      uVar22 = iVar11 * 0x40;
      iStack_33c4 = *(int *)((int)this + 0x1c);
      do {
        iVar1 = *(int *)(uVar22 + 4 + *piVar20);
        iVar11 = uVar22 + *piVar20;
        if (((*(int *)(iVar1 + 0x5c) == iVar5) &&
            (*(char *)((uint)*(ushort *)(iVar1 + 0x94) + (int)piVar10) == '\b')) ||
           ((*(int *)(*(int *)(iVar11 + 8) + 0x5c) == iVar5 &&
            (*(char *)((uint)*(ushort *)(*(int *)(iVar11 + 8) + 0x94) + (int)piVar10) == '\b')))) {
          uStack_3360 = *(undefined4 *)(iVar11 + 8);
          uStack_3358 = *(undefined4 *)(iVar11 + 0x18);
          iStack_3368 = iVar11 + 0x10;
          iStack_3364 = *(int *)(iVar11 + 4);
          uStack_336c = CONCAT22(GHIDRA_PART(ushort, uStack_336c, 2),0xffff);
          fireContactPointRemoved_b16cd0(*(int *)(iStack_3364 + 8),(int)&uStack_336c);
          if (*(int *)(*(int *)(iVar11 + 4) + 0xa0) != 0) {
            fireContactPointRemovedInternal(*(int *)(iVar11 + 4),(int)&uStack_336c);
          }
          if (*(int *)(*(int *)(iVar11 + 8) + 0xa0) != 0) {
            fireContactPointRemovedInternal(*(int *)(iVar11 + 8),(int)&uStack_336c);
          }
          iVar11 = piVar20[1];
          piVar20[1] = iVar11 + -1;
          puVar12 = (undefined4 *)((iVar11 + -1) * 0x40 + *piVar20);
          puVar8 = (undefined4 *)(uVar22 + *piVar20);
          *puVar8 = *puVar12;
          iVar11 = 2;
          puVar19 = puVar8;
          do {
            puVar19 = puVar19 + 1;
            *puVar19 = *(undefined4 *)(((int)puVar12 - (int)puVar8) + (int)puVar19);
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          puVar8[3] = puVar12[3];
          puVar8[4] = puVar12[4];
          puVar8[5] = puVar12[5];
          puVar8[6] = puVar12[6];
          puVar8[8] = puVar12[8];
          puVar8[9] = puVar12[9];
          puVar8[10] = puVar12[10];
          puVar8[0xb] = puVar12[0xb];
          puVar8[0xc] = puVar12[0xc];
          puVar8[0xd] = puVar12[0xd];
          puVar8[0xe] = puVar12[0xe];
          puVar8[0xf] = puVar12[0xf];
          piVar20 = piStack_33b4;
        }
        uVar22 = uVar22 - 0x40;
        iStack_33c4 = iStack_33c4 + -1;
      } while (iStack_33c4 != 0);
      iStack_33c4 = 0;
      pcVar21 = ((code *)TlsGetValue);
    }
    (*pcVar21)(DAT_016e42a8);
    piVar9 = (int *)(*pcVar21)(DAT_016e42a4);
    if (piVar9 < piVar15) {
      puVar8 = (undefined4 *)(*pcVar21)(DAT_016e42a4);
      *puVar8 = "StCollide";
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar8 + 3);
    }
    hkStepInfo_hkStepInfo(&local_3384,*param_2,*(float *)(param_1 + 0x18));
    piVar9 = piStack_3184;
    iVar5 = *(int *)(param_1 + 0x78);
    *(int *)(iVar5 + 0x10) = local_3384;
    *(uint *)(iVar5 + 0x14) = local_3380;
    *(int **)(iVar5 + 0x18) = local_337c;
    *(undefined4 *)(iVar5 + 0x1c) = local_3378;
    piVar15 = *(int **)(param_1 + 0x78);
    if ((iStack_3180 != 0) &&
       (FUN_010f1df0(piStack_3184,iStack_3180,param_1,(LPCRITICAL_SECTION)0x0),
       *(int *)(DAT_016e4178 + 4) != 1)) {
      iVar5 = *(int *)(*piVar9 + 0x5c);
      uVar22 = *(uint *)(iVar5 + 0x40);
      piVar13 = (int *)(*pcVar21)(DAT_016e4174);
      puVar8 = (undefined4 *)piVar13[8];
      uVar18 = uVar22 + 0x10 & 0xfffffff0;
      uVar17 = (int)puVar8 + uVar18;
      if ((uint)piVar13[0xb] < uVar17) {
        puVar8 = (undefined4 *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), uVar18);
        iVar11 = iStack_3180;
      }
      else {
        piVar13[8] = uVar17;
        iVar11 = iStack_3180;
      }
      uStack_336c = uVar22 | 0x80000000;
      FUN_0107f470(puVar8,0,uVar22);
      fStack_40 = 3.40282e+38;
      uVar22 = 0;
      if (0 < iVar11) {
        do {
          iVar1 = piVar9[uVar22];
          *(undefined1 *)((uint)*(ushort *)(iVar1 + 0x94) + (int)puVar8) = 1;
          iVar23 = 0;
          piVar20 = piVar10;
          if (0 < *(int *)(iVar1 + 0x44)) {
            do {
              puVar19 = (undefined4 *)(*(int *)(iVar1 + 0x40) + iVar23 * 8);
              iVar14 = puVar19[1];
              if ((*(int *)(*(int *)(iVar14 + 0x10) + 0x5c + iVar14) != iVar5) ||
                 (*(char *)((uint)*(ushort *)(*(int *)(iVar14 + 0x10) + iVar14 + 0x94) + (int)puVar8
                           ) == '\0')) {
                pcVar2 = (char *)*puVar19;
                apuStack_3074[0] = auStack_3044;
                fStack_40 = 3.40282e+38;
                uStack_34 = 0;
                iVar14 = pcVar2[8] * 0x3c + 0x1a14 + *piVar15;
                piVar15[10] = iVar14;
                *(undefined1 *)(piVar15 + 3) = *(undefined1 *)(iVar14 + 0x10);
                FUN_010fc180(pcVar2,piVar15,apuStack_3074);
                iVar14 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
                if ((*(int *)(DAT_016e4178 + 8) <= iVar14) ||
                   (local_3384 = *(int *)(DAT_016e4178 + 8) - iVar14, local_3384 == 0)) {
                  *(undefined4 *)(DAT_016e4178 + 4) = 1;
                }
                if (*(int *)(DAT_016e4178 + 4) == 1) {
                  piVar15 = TlsGetValue(DAT_016e4174);
                  piVar15[8] = (int)puVar8;
                  if (puVar8 == (undefined4 *)piVar15[10]) {
                    (**(code **)(*piVar15 + 0x10))((void *)(piVar15), puVar8);
                  }
                  uVar17 = uStack_336c;
                  pcVar21 = ((code *)TlsGetValue);
                  if (-1 < (int)uStack_336c) {
                    pvVar6 = TlsGetValue(DAT_016e4174);
                    hkThreadMemory_deallocateChunk(pvVar6,puVar8,uVar17 & 0x3fffffff,0x14);
                    pcVar21 = ((code *)TlsGetValue);
                  }
                  goto LAB_010f42dc;
                }
                if (apuStack_3074[0] != auStack_3044) {
                  (**(code **)(**(int **)(pcVar2 + 0x10) + 0x14))
                            ((void *)(*(int *)(pcVar2 + 0x10)), *(undefined4 *)(pcVar2 + 0x14),*(undefined4 *)(pcVar2 + 0x18),piVar15,
                             apuStack_3074);
                }
                if (fStack_40 < 3.40282e+38) {
                  FUN_010f0b00(pvStack_33c0,(int)apuStack_3074,(int)pcVar2);
                }
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 < *(int *)(iVar1 + 0x44));
          }
          uVar22 = uVar22 + 1;
          pcVar21 = ((code *)TlsGetValue);
        } while ((int)uVar22 < iVar11);
      }
      piVar15 = (int *)(*pcVar21)(DAT_016e4174);
      piVar15[8] = (int)puVar8;
      if (puVar8 == (undefined4 *)piVar15[10]) {
        (**(code **)(*piVar15 + 0x10))((void *)(piVar15), puVar8);
      }
      uVar17 = uStack_336c;
      if (-1 < (int)uStack_336c) {
        pvVar16 = (void *)(*pcVar21)(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar16,puVar8,uVar17 & 0x3fffffff,0x14);
      }
    }
LAB_010f42dc: ;
    if (-1 < (int)puStack_317c) {
      pvVar16 = (void *)(*pcVar21)(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar16,piStack_3184,(int)puStack_317c << 2,0x14);
    }
    piVar15 = (int *)(*pcVar21)(DAT_016e4174);
    piVar15[8] = uVar22;
    if (uVar22 == piVar15[10]) {
      (**(code **)(*piVar15 + 0x10))((void *)(piVar15), uVar22);
    }
    (**(code **)(**(int **)(iStack_33c4 + 0x24) + 0x18))((void *)(*(int *)(iStack_33c4 + 0x24)), param_2,piVar20,&local_33a8);
    piVar20 = (int *)(param_1 + 0x8c);
    *piVar20 = *piVar20 + -1;
    if (((*piVar20 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0'))
    {
      FUN_01082bf0(param_1);
    }
    uVar22 = (*pcVar21)(DAT_016e42a8);
    uVar17 = (*pcVar21)(DAT_016e42a4);
    if (uVar17 < uVar22) {
      puVar8 = (undefined4 *)(*pcVar21)(DAT_016e42a4);
      *puVar8 = &DAT_0143cd94;
      uVar3 = rdtsc();
      puVar8[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar8 + 3);
    }
  }
  return;
}
#undef iStack_33c4
#undef pvStack_33c0
#undef iStack_33b8
#undef piStack_33b4
#undef local_33ac
#undef local_33a8
#undef fStack_33a4
#undef fStack_33a0
#undef aiStack_339c
#undef local_3390
#undef local_338c
#undef local_3388
#undef local_3384
#undef local_3380
#undef local_337c
#undef local_3378
#undef local_3374
#undef uStack_336c
#undef iStack_3368
#undef iStack_3364
#undef uStack_3360
#undef uStack_3358
#undef fStack_3354
#undef fStack_3350
#undef fStack_334c
#undef fStack_3348
#undef uStack_3344
#undef fStack_3340
#undef uStack_333c
#undef fStack_3338
#undef uStack_3334
#undef uStack_3330
#undef uStack_331c
#undef uStack_3318
#undef aiStack_330c
#undef uStack_3300
#undef uStack_32f8
#undef auStack_32bc
#undef uStack_32b8
#undef uStack_32b4
#undef uStack_32ac
#undef uStack_32a8
#undef uStack_32a4
#undef uStack_32a0
#undef uStack_329c
#undef uStack_3298
#undef uStack_3294
#undef uStack_3290
#undef fStack_3268
#undef fStack_3260
#undef fStack_3198
#undef fStack_3194
#undef uStack_3190
#undef uStack_318c
#undef piStack_3184
#undef iStack_3180
#undef puStack_317c
#undef uStack_3178
#undef uStack_3174
#undef auStack_3170
#undef apuStack_3074
#undef auStack_3044
#undef fStack_40
#undef uStack_34
#undef uStack_14
#undef DAT_016e4174
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010f4ab0 @ 0x010f4ab0 (SporeApp(V2).c:2064559)
void FUN_010f4ab0(uint param_1, int param_2, short *param_3)
{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  
  sVar1 = param_3[4];
  sVar2 = *param_3;
  sVar3 = param_3[2];
  sVar4 = param_3[1];
  sVar5 = param_3[5];
  sVar6 = param_3[3];
  uVar10 = param_2 * 0x10 + param_1;
  if (param_1 < uVar10) {
    puVar9 = (ushort *)(param_1 + 10);
    iVar11 = ((uVar10 - param_1) - 1 >> 4) + 1;
    do {
      uVar7 = puVar9[-1];
      puVar9[-1] = (uVar7 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = puVar9[-5];
      uVar8 = *puVar9;
      puVar9[-5] = (uVar7 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = puVar9[-3];
      *puVar9 = (uVar8 - (short)((int)((uint)(ushort)(sVar1 - 1U) - (uint)uVar8) >> 0x1f)) -
                (short)((int)((uint)(ushort)(sVar5 - 2U) - (uint)uVar8) >> 0x1f);
      uVar8 = puVar9[-4];
      puVar9[-3] = (uVar7 - (short)((int)((uint)(ushort)(sVar2 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar3 - 2U) - (uint)uVar7) >> 0x1f);
      uVar7 = puVar9[-2];
      puVar9[-4] = (uVar8 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar8) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2U) - (uint)uVar8) >> 0x1f);
      puVar9[-2] = (uVar7 - (short)((int)((uint)(ushort)(sVar4 - 1U) - (uint)uVar7) >> 0x1f)) -
                   (short)((int)((uint)(ushort)(sVar6 - 2U) - (uint)uVar7) >> 0x1f);
      puVar9 = puVar9 + 8;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}

// FUN_010f4c60 @ 0x010f4c60 (SporeApp(V2).c:2064612)
void FUN_010f4c60(uint param_1, int param_2, ushort *param_3)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint local_38;
  uint local_34;
  uint local_30;
  
  uVar1 = *param_3;
  uVar2 = param_3[4];
  uVar3 = param_3[5];
  local_30 = (uint)param_3[1];
  local_38 = (uint)param_3[2];
  uVar6 = param_2 * 0x10 + param_1;
  local_34 = (uint)param_3[3];
  if (param_1 < uVar6) {
    iVar7 = ((uVar6 - param_1) - 1 >> 4) + 1;
    puVar5 = (ushort *)(param_1 + 10);
    do {
      uVar4 = puVar5[-1];
      puVar5[-1] = uVar4 + (short)((int)((uint)uVar2 - (uint)uVar4) >> 0x1f) +
                   (short)((int)((uint)uVar3 - (uint)uVar4) >> 0x1f);
      uVar4 = *puVar5;
      *puVar5 = uVar4 + (short)((int)((uint)uVar2 - (uint)uVar4) >> 0x1f) +
                (short)((int)((uint)uVar3 - (uint)uVar4) >> 0x1f);
      uVar4 = puVar5[-5];
      puVar5[-5] = uVar4 + (short)((int)((uint)uVar1 - (uint)uVar4) >> 0x1f) +
                   (short)((int)(local_38 - uVar4) >> 0x1f);
      uVar4 = puVar5[-3];
      puVar5[-3] = uVar4 + (short)((int)((uint)uVar1 - (uint)uVar4) >> 0x1f) +
                   (short)((int)(local_38 - uVar4) >> 0x1f);
      uVar4 = puVar5[-4];
      puVar5[-4] = uVar4 + (short)((int)(local_30 - uVar4) >> 0x1f) +
                   (short)((int)(local_34 - uVar4) >> 0x1f);
      uVar4 = puVar5[-2];
      iVar7 = iVar7 + -1;
      puVar5[-2] = uVar4 + (short)((int)(local_30 - uVar4) >> 0x1f) +
                   (short)((int)(local_34 - uVar4) >> 0x1f);
      puVar5 = puVar5 + 8;
    } while (iVar7 != 0);
  }
  return;
}

// FUN_010f4e10 @ 0x010f4e10 (SporeApp(V2).c:2064664) [ci_lift, unknown_ret]
undefined4 FUN_010f4e10_ghidra(ushort *param_1, ushort *param_2, uint param_3_)
{
  ushort param_3 = (ushort)param_3_;
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = (int)param_2 - (int)param_1;
  while (0x40 < (int)(uVar2 & 0xfffffffc)) {
    puVar3 = param_1 + ((int)uVar2 >> 3) * 2;
    if (param_1[((int)uVar2 >> 3) * 2] < param_3) {
      param_1 = puVar3;
      puVar3 = param_2;
    }
    param_2 = puVar3;
    uVar2 = (int)puVar3 - (int)param_1;
  }
  uVar1 = *param_1;
  while (uVar1 < param_3) {
    param_1 = param_1 + 2;
    uVar1 = *param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010f4e70 @ 0x010f4e70 (SporeApp(V2).c:2064691) [frame, vcall_this]
void FUN_010f4e70(void *this, float *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_20 = -*param_1;
  local_1c = -param_1[1];
  local_18 = -param_1[2];
  local_14 = -param_1[3];
  (**(code **)(*(int *)this + 0x34))((void *)(this), &local_20,local_30,param_3);
  *(float *)((int)this + 0x10) = fStack_3c + *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x14) = fStack_38 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x18) = fStack_34 + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x1c) = local_30[0] + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x20) = 1.0 / *(float *)((int)this + 0x30) + *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x24) = 1.0 / *(float *)((int)this + 0x34) + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x28) = 1.0 / *(float *)((int)this + 0x38) + *(float *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x1c);
  *param_2 = -fStack_3c;
  param_2[1] = -fStack_38;
  param_2[2] = -fStack_34;
  param_2[3] = -local_30[0];
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010f4f50 @ 0x010f4f50 (SporeApp(V2).c:2064725)
void FUN_010f4f50(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  
  iVar6 = 0;
  if (0 < param_2) {
    do {
      *(undefined4 *)(param_5 + iVar6 * 4) = *(undefined4 *)(*(int *)this + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  iVar6 = *(int *)this;
  puVar8 = (ushort *)(param_5 + 4);
  puVar3 = (ushort *)(param_5 + -4 + param_2 * 4);
  puVar9 = (ushort *)(iVar6 + param_2 * 4);
  pbVar7 = (byte *)(iVar6 + 4);
  puVar2 = (ushort *)(iVar6 + (param_2 + param_3) * 4);
  uVar5 = *puVar8;
  while (uVar5 < *puVar9) {
    puVar8 = puVar8 + 2;
    pbVar7 = pbVar7 + 4;
    uVar5 = *puVar8;
  }
  if (puVar8 < puVar3) {
    for (; puVar9 < puVar2; puVar9 = puVar9 + 2) {
      while (*puVar8 < *puVar9) {
        *(undefined4 *)pbVar7 = *(undefined4 *)puVar8;
        bVar4 = *pbVar7;
        iVar6 = (int)pbVar7 - *(int *)this;
        puVar8 = puVar8 + 2;
        puVar1 = (ushort *)(pbVar7 + 2);
        pbVar7 = pbVar7 + 4;
        *(short *)((uint)*puVar1 * 0x10 + *(int *)(&DAT_015ba374 + ((bVar4 & 1) + param_4 * 2) * 4)
                  + param_1) = (short)(iVar6 >> 2);
        if (puVar3 <= puVar8) goto joined_r0x010f5011;
      }
      *(undefined4 *)pbVar7 = *(undefined4 *)puVar9;
      *(short *)((uint)*(ushort *)(pbVar7 + 2) * 0x10 +
                 *(int *)(&DAT_015ba374 + ((*pbVar7 & 1) + param_4 * 2) * 4) + param_1) =
           (short)((int)pbVar7 - *(int *)this >> 2);
      pbVar7 = pbVar7 + 4;
    }
  }
  else {
joined_r0x010f5011: ;
    for (; puVar9 < puVar2; puVar9 = puVar9 + 2) {
      *(undefined4 *)pbVar7 = *(undefined4 *)puVar9;
      bVar4 = *pbVar7;
      iVar6 = (int)pbVar7 - *(int *)this;
      puVar1 = (ushort *)(pbVar7 + 2);
      pbVar7 = pbVar7 + 4;
      *(short *)((uint)*puVar1 * 0x10 + *(int *)(&DAT_015ba374 + ((bVar4 & 1) + param_4 * 2) * 4) +
                param_1) = (short)(iVar6 >> 2);
    }
  }
  if (puVar8 <= puVar3) {
    do {
      *(undefined4 *)pbVar7 = *(undefined4 *)puVar8;
      puVar8 = puVar8 + 2;
      *(short *)((uint)*(ushort *)(pbVar7 + 2) * 0x10 +
                 *(int *)(&DAT_015ba374 + ((*pbVar7 & 1) + param_4 * 2) * 4) + param_1) =
           (short)((int)pbVar7 - *(int *)this >> 2);
      pbVar7 = pbVar7 + 4;
    } while (puVar8 <= puVar3);
  }
  return;
}

// FUN_010f50f0 @ 0x010f50f0 (SporeApp(V2).c:2064804)
void FUN_010f50f0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)(*(int *)this + param_1 * 4);
  puVar4 = (undefined4 *)(*(int *)this + -4 + param_2 * 4);
  puVar1 = puVar3;
  if (puVar3 < puVar4) {
    iVar2 = ((uint)((int)puVar4 + (-1 - (int)puVar3)) >> 2) + 1;
    puVar1 = puVar3 + iVar2;
    puVar4 = puVar3;
    for (; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    }
  }
  iVar2 = *(int *)((int)this + 4) + -2;
  puVar3 = (undefined4 *)(*(int *)this + iVar2 * 4);
  *(int *)((int)this + 4) = iVar2;
  if (puVar1 < puVar3) {
    iVar2 = ((uint)((int)puVar3 + (-1 - (int)puVar1)) >> 2) + 1;
    puVar3 = puVar1 + 2;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

// FUN_010f5150 @ 0x010f5150 (SporeApp(V2).c:2064841)
void FUN_010f5150(void *this, int param_1, int param_2, int param_3, uint param_4_, undefined4 *param_5)
{
  ushort param_4 = (ushort)param_4_;
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  ushort *local_24;
  int local_20;
  
  uVar2 = *(ushort *)(param_3 + 10);
  uVar3 = *(ushort *)(param_3 + 8);
  if (-1 < param_1 >> 7) {
    iVar9 = (param_1 >> 7) + 1;
    puVar8 = param_5;
    do {
      iVar9 = iVar9 + -1;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8 = puVar8 + 4;
    } while (iVar9 != 0);
  }
  pbVar6 = (byte *)(*(int *)((int)this + 0x4c) + 4);
  if ((*(int *)((int)this + 0x70) != 0) &&
     (iVar9 = param_2 >> (0x10U - (char)*(undefined4 *)((int)this + 0x74) & 0x1f), 0 < iVar9)) {
    iVar9 = iVar9 * 0x10;
    uVar4 = *(ushort *)(iVar9 + -0x10 + *(int *)((int)this + 0x78));
    puVar1 = (ushort *)(iVar9 + -0x10 + *(int *)((int)this + 0x78));
    param_5[(int)(uint)uVar4 >> 5] = param_5[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
    local_20 = *(int *)(puVar1 + 4);
    local_24 = *(ushort **)(puVar1 + 2);
    if (-1 < local_20 + -1) {
      do {
        uVar4 = *local_24;
        if (uVar4 != param_4) {
          param_5[(int)(uint)uVar4 >> 5] =
               param_5[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
        }
        local_24 = local_24 + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
    iVar9 = *(int *)((int)this + 0x4c);
    iVar10 = (uint)*puVar1 * 0x10 + *(int *)((int)this + 0x40);
    uVar4 = *(ushort *)(iVar10 + 10);
    for (pbVar6 = (byte *)(iVar9 + 4 +
                          (uint)*(ushort *)((uint)*puVar1 * 0x10 + 8 + *(int *)((int)this + 0x40)) *
                          4); pbVar6 < (byte *)(iVar9 + (uint)uVar4 * 4); pbVar6 = pbVar6 + 4) {
      if ((*pbVar6 & 1) == 0) {
        iVar7 = (int)(uint)*(ushort *)(pbVar6 + 2) >> 5;
        param_5[iVar7] = param_5[iVar7] & ~(1 << ((byte)*(ushort *)(pbVar6 + 2) & 0x1f));
      }
    }
    pbVar6 = (byte *)(*(int *)((int)this + 0x4c) + 4 + (uint)*(ushort *)(iVar10 + 8) * 4);
  }
  iVar9 = *(int *)((int)this + 0x4c);
  for (; pbVar6 < (byte *)(iVar9 + (uint)uVar3 * 4); pbVar6 = pbVar6 + 4) {
    iVar10 = (int)(uint)*(ushort *)(pbVar6 + 2) >> 5;
    param_5[iVar10] = param_5[iVar10] ^ 1 << ((byte)*(ushort *)(pbVar6 + 2) & 0x1f);
  }
  iVar9 = *(int *)((int)this + 0x4c);
  while (pbVar5 = pbVar6, pbVar6 = pbVar5 + 4, pbVar6 < (byte *)(iVar9 + (uint)uVar2 * 4)) {
    if ((*pbVar6 & 1) == 0) {
      uVar3 = *(ushort *)(pbVar5 + 6);
      param_5[(int)(uint)uVar3 >> 5] = param_5[(int)(uint)uVar3 >> 5] ^ 1 << ((byte)uVar3 & 0x1f);
    }
  }
  return;
}

// getAabbFromNode @ 0x010f5340 (SporeApp(V2).c:2064922)
void getAabbFromNode(void *this, ushort *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar14 = 1.0 / *(float *)((int)this + 0x30);
  uVar8 = *(ushort *)(*(int *)((int)this + 0x4c) + (uint)param_1[4] * 4);
  uVar9 = *(ushort *)(*(int *)((int)this + 0x58) + (uint)*param_1 * 4);
  fVar15 = 1.0 / *(float *)((int)this + 0x34);
  fVar16 = 1.0 / *(float *)((int)this + 0x38);
  uVar10 = *(ushort *)(*(int *)((int)this + 100) + (uint)param_1[1] * 4);
  uVar11 = *(ushort *)(*(int *)((int)this + 0x4c) + (uint)param_1[5] * 4);
  uVar12 = *(ushort *)(*(int *)((int)this + 0x58) + (uint)param_1[2] * 4);
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x14);
  fVar3 = *(float *)((int)this + 0x18);
  uVar13 = *(ushort *)(*(int *)((int)this + 100) + (uint)param_1[3] * 4);
  fVar4 = *(float *)((int)this + 0x10);
  fVar5 = *(float *)((int)this + 0x14);
  fVar6 = *(float *)((int)this + 0x18);
  fVar7 = *(float *)((int)this + 0x1c);
  param_2[3] = -*(float *)((int)this + 0x1c);
  *param_2 = (float)uVar8 * fVar14 - fVar1;
  param_2[1] = (float)uVar9 * fVar15 - fVar2;
  param_2[2] = (float)uVar10 * fVar16 - fVar3;
  param_2[4] = (float)uVar11 * fVar14 - fVar4;
  param_2[5] = (float)uVar12 * fVar15 - fVar5;
  param_2[6] = (float)uVar13 * fVar16 - fVar6;
  param_2[7] = -fVar7;
  return;
}

// quickSortRecursive @ 0x010f5480 (SporeApp(V2).c:2064971)
void quickSortRecursive(int param_1, int param_2, int param_3, undefined4 param_4)
{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar6 = param_2;
    do {
      uVar5 = (ushort)uVar2;
      uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      while (uVar1 < uVar5) {
        iVar6 = iVar6 + 1;
        uVar1 = *(ushort *)(param_1 + iVar6 * 4);
      }
      uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      while (uVar5 < uVar1) {
        iVar4 = iVar4 + -1;
        uVar1 = *(ushort *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar6) break;
      if (iVar4 != iVar6) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar4);
    if (param_2 < iVar4) {
      quickSortRecursive(param_1,param_2,iVar4,param_4);
    }
    param_2 = iVar6;
    if (param_3 <= iVar6) {
      return;
    }
  } while( true );
}

// FUN_010f5500 @ 0x010f5500 (SporeApp(V2).c:2065018)
void FUN_010f5500(int param_1, int param_2, uint param_3_, int param_4, int *param_5)
{
  undefined2 param_3 = (undefined2)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  
  if ((*(uint *)(param_4 + 0xc) & 1) == 0) {
    if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
      reserveMore(param_5,8);
    }
    puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
    param_5[1] = param_5[1] + 1;
    *puVar1 = *(undefined4 *)(param_2 + 0xc);
    puVar1[1] = *(undefined4 *)(param_4 + 0xc);
    return;
  }
  piVar2 = (int *)((*(uint *)(param_4 + 0xc) & 0xfffffffe) + 4 + param_1);
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    reserveMore(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = param_3;
  piVar2[1] = piVar2[1] + 1;
  return;
}

// FUN_010f5590 @ 0x010f5590 (SporeApp(V2).c:2065045) [code_label]
void FUN_010f5590(int param_1, int param_2, int param_3_, int param_4, int *param_5)
{
  short param_3 = (short)param_3_;
  extern uint LAB_010f5601();
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  if ((*(uint *)(param_4 + 0xc) & 1) == 0) {
    if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
      reserveMore(param_5,8);
    }
    puVar1 = (undefined4 *)(*param_5 + param_5[1] * 8);
    param_5[1] = param_5[1] + 1;
    *puVar1 = *(undefined4 *)(param_2 + 0xc);
    puVar1[1] = *(undefined4 *)(param_4 + 0xc);
    return;
  }
  uVar2 = *(uint *)(param_4 + 0xc) & 0xfffffffe;
  iVar5 = *(int *)(uVar2 + 8 + param_1);
  iVar3 = uVar2 + param_1;
  iVar4 = 0;
  if (0 < iVar5) {
    psVar6 = *(short **)(iVar3 + 4);
    do {
      if (*psVar6 == param_3) goto LAB_010f5601;
      iVar4 = iVar4 + 1;
      psVar6 = psVar6 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = -1;
LAB_010f5601: ;
  iVar5 = *(int *)(iVar3 + 8) + -1;
  *(int *)(iVar3 + 8) = iVar5;
  *(undefined2 *)(*(int *)(iVar3 + 4) + iVar4 * 2) =
       *(undefined2 *)(*(int *)(iVar3 + 4) + iVar5 * 2);
  return;
}

// FUN_010f5620 @ 0x010f5620 (SporeApp(V2).c:2065088)
void FUN_010f5620(void *this, int param_1, int param_2, int *param_3)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  
  pbVar6 = *(byte **)this;
  pbVar1 = pbVar6 + *(int *)((int)this + 4) * 4;
  uVar7 = 0;
  pbVar5 = pbVar6;
  for (; pbVar6 < pbVar1; pbVar6 = pbVar6 + 4) {
    iVar3 = *(int *)(*param_3 + (uint)*(ushort *)(pbVar6 + 2) * 4);
    if (-1 < iVar3) {
      *(undefined4 *)pbVar5 = *(undefined4 *)pbVar6;
      bVar2 = *pbVar5;
      *(short *)(pbVar5 + 2) = (short)iVar3;
      pbVar5 = pbVar5 + 4;
      *(short *)(iVar3 * 0x10 + *(int *)(&DAT_015ba374 + ((bVar2 & 1) + param_2 * 2) * 4) + param_1)
           = (short)uVar7;
      uVar7 = uVar7 + 1;
    }
  }
  uVar4 = *(uint *)((int)this + 8) & 0x3fffffff;
  if ((int)uVar4 < (int)uVar7) {
    uVar4 = uVar4 * 2;
    if ((int)uVar4 <= (int)uVar7) {
      uVar4 = uVar7;
    }
    FUN_0107f4a0(this,uVar4,4);
  }
  *(uint *)((int)this + 4) = uVar7;
  return;
}

// FUN_010f58e0 @ 0x010f58e0 (SporeApp(V2).c:2065175) [vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f58e0(void *this, int *param_1, float *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  ushort uVar16;
  float local_40;
  float local_3c;
  float local_38;
  
  local_40 = (*param_2 + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_3c = (*(float *)((int)this + 0x14) + param_2[1]) * *(float *)((int)this + 0x34);
  local_38 = (*(float *)((int)this + 0x18) + param_2[2]) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_40) {
    local_40 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_3c) {
    local_3c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_38) {
    local_38 = DAT_015ba368;
  }
  if (local_40 <= 0.0) {
    local_40 = 0.0;
  }
  if (local_3c <= 0.0) {
    local_3c = 0.0;
  }
  if (local_38 <= 0.0) {
    local_38 = 0.0;
  }
  fVar5 = local_40 + 65536.0;
  fVar6 = local_3c + 65536.0;
  fVar7 = local_38 + 65536.0;
  local_40 = (param_2[4] + *(float *)((int)this + 0x20)) * *(float *)((int)this + 0x30);
  local_3c = (param_2[5] + *(float *)((int)this + 0x24)) * *(float *)((int)this + 0x34);
  local_38 = (param_2[6] + *(float *)((int)this + 0x28)) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_40) {
    local_40 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_3c) {
    local_3c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_38) {
    local_38 = DAT_015ba368;
  }
  if (local_40 <= 0.0) {
    local_40 = 0.0;
  }
  if (local_3c <= 0.0) {
    local_3c = 0.0;
  }
  if (local_38 <= 0.0) {
    local_38 = 0.0;
  }
  puVar13 = (uint *)((int)this + 0x40);
  iVar2 = *(int *)((int)this + 0x44);
  uVar14 = (uint)fVar5 >> 7 & 0xfffe;
  if (*(uint *)((int)this + 0x44) == (*(uint *)((int)this + 0x48) & 0x3fffffff)) {
    reserveMore(puVar13,0x10);
  }
  uVar11 = *puVar13;
  piVar15 = (int *)(*(int *)((int)this + 0x44) * 0x10 + uVar11);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
  uVar16 = (ushort)iVar2;
  hk3AxisSweep_hkBpAxis_insert((void *)((int)this + 0x4c),uVar11,uVar16,(ushort)uVar14,
               (ushort)((uint)(local_40 + 65536.0) >> 7) | 1,(short *)(piVar15 + 2),
               (short *)((int)piVar15 + 10));
  hk3AxisSweep_hkBpAxis_insert((void *)((int)this + 0x58),uVar11,uVar16,(ushort)((uint)fVar6 >> 7) & 0xfffe,
               (ushort)((uint)(local_3c + 65536.0) >> 7) | 1,(short *)piVar15,(short *)(piVar15 + 1)
              );
  hk3AxisSweep_hkBpAxis_insert((void *)((int)this + 100),uVar11,uVar16,(ushort)((uint)fVar7 >> 7) & 0xfffe,
               (ushort)((uint)(local_38 + 65536.0) >> 7) | 1,(short *)((int)piVar15 + 2),
               (short *)((int)piVar15 + 6));
  FUN_010f4ab0(uVar11,iVar2,(short *)piVar15);
  piVar15[3] = (int)param_1;
  *param_1 = iVar2;
  iVar2 = *(int *)((int)this + 0x44);
  piVar8 = TlsGetValue(DAT_016e4174);
  puVar9 = (uint *)piVar8[8];
  uVar12 = (iVar2 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar11 = (int)puVar9 + uVar12;
  if ((uint)piVar8[0xb] < uVar11) {
    puVar9 = (uint *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar12);
  }
  else {
    piVar8[8] = uVar11;
  }
  FUN_010f5150(this,iVar2,uVar14,(int)piVar15,uVar16,puVar9);
  piVar8 = (int *)*puVar13;
  iVar2 = *(int *)((int)this + 0x44);
  for (puVar13 = puVar9; puVar13 < puVar9 + (iVar2 >> 5) + 1; puVar13 = puVar13 + 1) {
    uVar14 = *puVar13;
    piVar10 = piVar8;
    while (uVar14 != 0) {
      if ((char)uVar14 == '\0') {
        piVar10 = piVar10 + 0x20;
        uVar14 = uVar14 >> 8;
      }
      else {
        if (((uVar14 & 1) != 0) &&
           (((piVar10[1] - *piVar15 | piVar15[1] - *piVar10) & 0x80008000U) == 0)) {
          uVar11 = piVar10[3];
          if ((uVar11 & 1) == 0) {
            if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
              reserveMore(param_3,8);
            }
            iVar3 = param_3[1];
            iVar4 = *param_3;
            *(int **)(iVar4 + iVar3 * 8) = param_1;
            *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar11;
            param_3[1] = param_3[1] + 1;
          }
          else {
            iVar3 = *(int *)((int)this + 0x78);
            uVar11 = uVar11 & 0xfffffffe;
            piVar1 = (int *)(uVar11 + 4 + iVar3);
            if (*(uint *)(uVar11 + 8 + iVar3) == (*(uint *)(uVar11 + 0xc + iVar3) & 0x3fffffff)) {
              reserveMore(piVar1,2);
            }
            *(ushort *)(*piVar1 + piVar1[1] * 2) = uVar16;
            piVar1[1] = piVar1[1] + 1;
          }
        }
        piVar10 = piVar10 + 4;
        uVar14 = uVar14 >> 1;
      }
    }
    piVar8 = piVar8 + 0x80;
  }
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = (int)puVar9;
  if (puVar9 == (uint *)piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), puVar9);
  }
  return;
}
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010f5e80 @ 0x010f5e80 (SporeApp(V2).c:2065328) [code_label, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f5e80(void *this, uint *param_1, int *param_2)
{
  extern uint LAB_010f5fed();
  extern uint LAB_010f61f7();
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  ushort *puVar16;
  short *psVar17;
  ushort uVar18;
  uint *local_14;
  
  uVar3 = *param_1;
  uVar15 = *(uint *)((int)this + 0x44);
  puVar1 = (uint *)((int)this + 0x40);
  puVar14 = (ushort *)(uVar3 * 0x10 + *(int *)((int)this + 0x40));
  piVar4 = TlsGetValue(DAT_016e4174);
  local_14 = (uint *)piVar4[8];
  uVar9 = (uVar15 >> 5) * 4 + 0x30 & 0xfffffff0;
  uVar10 = (int)local_14 + uVar9;
  if ((uint)piVar4[0xb] < uVar10) {
    local_14 = (uint *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar9);
  }
  else {
    piVar4[8] = uVar10;
  }
  uVar18 = (ushort)uVar3;
  FUN_010f5150(this,uVar15,(uint)*(ushort *)(*(int *)((int)this + 0x4c) + (uint)puVar14[4] * 4),
               (int)puVar14,uVar18,local_14);
  piVar4 = (int *)*puVar1;
  iVar11 = *(int *)((int)this + 0x44);
  for (puVar7 = local_14; puVar7 < local_14 + (iVar11 >> 5) + 1; puVar7 = puVar7 + 1) {
    uVar10 = *puVar7;
    piVar5 = piVar4;
    while (uVar10 != 0) {
      if ((char)uVar10 == '\0') {
        piVar5 = piVar5 + 0x20;
        uVar10 = uVar10 >> 8;
      }
      else {
        if (((uVar10 & 1) != 0) &&
           (((piVar5[1] - *(int *)puVar14 | *(int *)(puVar14 + 2) - *piVar5) & 0x80008000U) == 0)) {
          uVar9 = piVar5[3];
          if ((uVar9 & 1) == 0) {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,8);
            }
            iVar13 = param_2[1];
            iVar6 = *param_2;
            *(uint **)(iVar6 + iVar13 * 8) = param_1;
            *(uint *)(iVar6 + 4 + iVar13 * 8) = uVar9;
            param_2[1] = param_2[1] + 1;
          }
          else {
            iVar13 = *(int *)((uVar9 & 0xfffffffe) + 8 + *(int *)((int)this + 0x78));
            iVar8 = (uVar9 & 0xfffffffe) + *(int *)((int)this + 0x78);
            iVar6 = 0;
            if (0 < iVar13) {
              puVar16 = *(ushort **)(iVar8 + 4);
              do {
                if (*puVar16 == uVar18) goto LAB_010f5fed;
                iVar6 = iVar6 + 1;
                puVar16 = puVar16 + 1;
              } while (iVar6 < iVar13);
            }
            iVar6 = -1;
LAB_010f5fed: ;
            iVar13 = *(int *)(iVar8 + 8) + -1;
            *(int *)(iVar8 + 8) = iVar13;
            *(undefined2 *)(*(int *)(iVar8 + 4) + iVar6 * 2) =
                 *(undefined2 *)(*(int *)(iVar8 + 4) + iVar13 * 2);
          }
        }
        piVar5 = piVar5 + 4;
        uVar10 = uVar10 >> 1;
      }
    }
    piVar4 = piVar4 + 0x80;
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = (int)local_14;
  if (local_14 == (uint *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_14);
  }
  uVar10 = *puVar1;
  FUN_010f50f0((void *)((int)this + 0x4c),(uint)puVar14[4],(uint)puVar14[5]);
  piVar4 = (int *)((int)this + 0x58);
  FUN_010f50f0(piVar4,(uint)*puVar14,(uint)puVar14[2]);
  piVar5 = (int *)((int)this + 100);
  FUN_010f50f0(piVar5,(uint)puVar14[1],(uint)puVar14[3]);
  FUN_010f4c60(uVar10,uVar15,puVar14);
  if (uVar3 < uVar15 - 1) {
    puVar2 = (undefined4 *)(uVar15 * 0x10 + -0x10 + *puVar1);
    *(undefined4 *)puVar14 = *puVar2;
    *(undefined4 *)(puVar14 + 2) = puVar2[1];
    *(undefined4 *)(puVar14 + 4) = puVar2[2];
    *(undefined4 *)(puVar14 + 6) = puVar2[3];
    *(ushort *)(*(int *)((int)this + 0x4c) + 2 + (uint)puVar14[4] * 4) = uVar18;
    *(ushort *)(*(int *)((int)this + 0x4c) + 2 + (uint)puVar14[5] * 4) = uVar18;
    if ((*(uint *)(puVar14 + 6) & 1) == 0) {
      *(ushort *)(*piVar4 + 2 + (uint)*puVar14 * 4) = uVar18;
      *(ushort *)(*piVar4 + 2 + (uint)puVar14[2] * 4) = uVar18;
      *(ushort *)(*piVar5 + 2 + (uint)puVar14[1] * 4) = uVar18;
      *(ushort *)(*piVar5 + 2 + (uint)puVar14[3] * 4) = uVar18;
      **(uint **)(puVar14 + 6) = uVar3;
    }
    else {
      *(ushort *)((*(uint *)(puVar14 + 6) & 0xfffffffe) + *(int *)((int)this + 0x78)) = uVar18;
    }
    if ((*(int *)((int)this + 0x70) != 0) && ((puVar14[6] & 1) == 0)) {
      bVar12 = 0x10 - (char)*(undefined2 *)((int)this + 0x74);
      uVar10 = (uint)(*(ushort *)(*(int *)((int)this + 0x4c) + (uint)puVar14[4] * 4) >>
                     (bVar12 & 0x1f));
      if ((uVar10 != 0) &&
         (puVar14[4] <
          *(ushort *)
           ((uint)*(ushort *)(uVar10 * 0x10 + -0x10 + *(int *)((int)this + 0x78)) * 0x10 + 10 +
           *puVar1))) {
        uVar10 = uVar10 - 1;
      }
      iVar11 = (*(ushort *)(*(int *)((int)this + 0x4c) + (uint)puVar14[5] * 4) >> (bVar12 & 0x1f)) -
               1;
      if ((int)uVar10 <= iVar11) {
        iVar13 = uVar10 << 4;
        param_1 = (uint *)((iVar11 - uVar10) + 1);
        do {
          iVar11 = *(int *)(*(int *)((int)this + 0x78) + 8 + iVar13);
          iVar6 = *(int *)((int)this + 0x78) + iVar13;
          iVar8 = 0;
          if (0 < iVar11) {
            psVar17 = *(short **)(iVar6 + 4);
            do {
              if (*psVar17 == (short)((short)uVar15 + -1)) goto LAB_010f61f7;
              iVar8 = iVar8 + 1;
              psVar17 = psVar17 + 1;
            } while (iVar8 < iVar11);
          }
          iVar8 = -1;
LAB_010f61f7: ;
          *(ushort *)(*(int *)(iVar6 + 4) + iVar8 * 2) = uVar18;
          iVar13 = iVar13 + 0x10;
          param_1 = (uint *)((int)param_1 + -1);
        } while (param_1 != (uint *)0x0);
      }
    }
  }
  uVar15 = uVar15 - 1;
  uVar10 = *(uint *)((int)this + 0x48) & 0x3fffffff;
  if ((int)uVar10 < (int)uVar15) {
    uVar10 = uVar10 * 2;
    if ((int)uVar10 <= (int)uVar15) {
      uVar10 = uVar15;
    }
    FUN_0107f4a0(puVar1,uVar10,0x10);
  }
  *(uint *)((int)this + 0x44) = uVar15;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010f62e0 @ 0x010f62e0 (SporeApp(V2).c:2065502) [vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010f62e0(void *this, float *param_1, int *param_2)
{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  byte *pbVar21;
  int *local_60;
  uint *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "LtquerySingleAabb";
    puVar9[3] = "marker";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 4);
  }
  iVar20 = *(int *)((int)this + 0x44);
  piVar10 = TlsGetValue(DAT_016e4174);
  puVar11 = (uint *)piVar10[8];
  uVar16 = (iVar20 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar18 = (int)puVar11 + uVar16;
  if ((uint)piVar10[0xb] < uVar18) {
    puVar11 = (uint *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), uVar16);
  }
  else {
    piVar10[8] = uVar18;
  }
  iVar20 = iVar20 >> 7;
  if (-1 < iVar20) {
    iVar20 = iVar20 + 1;
    puVar17 = puVar11;
    do {
      iVar20 = iVar20 + -1;
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      puVar17[3] = 0;
      puVar17 = puVar17 + 4;
    } while (iVar20 != 0);
  }
  local_50 = (*param_1 + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_4c = (*(float *)((int)this + 0x14) + param_1[1]) * *(float *)((int)this + 0x34);
  local_48 = (*(float *)((int)this + 0x18) + param_1[2]) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_50) {
    local_50 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_4c) {
    local_4c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_48) {
    local_48 = DAT_015ba368;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  fVar4 = local_50 + 65536.0;
  fVar5 = local_4c + 65536.0;
  fVar6 = local_48 + 65536.0;
  local_50 = (param_1[4] + *(float *)((int)this + 0x20)) * *(float *)((int)this + 0x30);
  local_4c = (param_1[5] + *(float *)((int)this + 0x24)) * *(float *)((int)this + 0x34);
  local_48 = (param_1[6] + *(float *)((int)this + 0x28)) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_50) {
    local_50 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_4c) {
    local_4c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_48) {
    local_48 = DAT_015ba368;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  uVar18 = (uint)fVar4 >> 7 & 0xfffe;
  puVar12 = (ushort *)(*(int *)((int)this + 0x4c) + 4);
  if ((*(int *)((int)this + 0x70) != 0) &&
     (iVar20 = (int)uVar18 >> (0x10U - (char)*(undefined4 *)((int)this + 0x74) & 0x1f), 0 < iVar20))
  {
    iVar20 = iVar20 * 0x10;
    uVar1 = *(ushort *)(iVar20 + -0x10 + *(int *)((int)this + 0x78));
    puVar12 = (ushort *)(iVar20 + -0x10 + *(int *)((int)this + 0x78));
    iVar20 = (int)(uint)uVar1 >> 5;
    puVar11[iVar20] = puVar11[iVar20] ^ 1 << ((byte)uVar1 & 0x1f);
    local_5c = *(uint **)(puVar12 + 4);
    puVar19 = *(ushort **)(puVar12 + 2);
    if (-1 < (int)local_5c + -1) {
      do {
        uVar1 = *puVar19;
        iVar20 = (int)(uint)uVar1 >> 5;
        puVar19 = puVar19 + 1;
        puVar11[iVar20] = puVar11[iVar20] ^ 1 << ((byte)uVar1 & 0x1f);
        local_5c = (uint *)((int)local_5c + -1);
      } while (local_5c != (uint *)0x0);
    }
    iVar20 = *(int *)((int)this + 0x40);
    iVar13 = (uint)*puVar12 * 0x10;
    uVar1 = *(ushort *)(iVar13 + 10 + iVar20);
    iVar2 = *(int *)((int)this + 0x4c);
    for (pbVar21 = (byte *)(iVar2 + 4 + (uint)*(ushort *)(iVar13 + 8 + iVar20) * 4);
        pbVar21 < (byte *)(iVar2 + (uint)uVar1 * 4); pbVar21 = pbVar21 + 4) {
      if ((*pbVar21 & 1) == 0) {
        iVar14 = (int)(uint)*(ushort *)(pbVar21 + 2) >> 5;
        puVar11[iVar14] = puVar11[iVar14] & ~(1 << ((byte)*(ushort *)(pbVar21 + 2) & 0x1f));
      }
    }
    puVar12 = (ushort *)
              (*(int *)((int)this + 0x4c) + 4 + (uint)*(ushort *)(iVar13 + iVar20 + 8) * 4);
  }
  uVar1 = *puVar12;
  while (uVar1 < uVar18) {
    puVar19 = puVar12 + 1;
    iVar20 = (int)(uint)*puVar19 >> 5;
    puVar12 = puVar12 + 2;
    puVar11[iVar20] = puVar11[iVar20] ^ 1 << ((byte)*puVar19 & 0x1f);
    uVar1 = *puVar12;
  }
  uVar1 = *puVar12;
  while ((uint)uVar1 < ((uint)(local_50 + 65536.0) >> 7 & 0xffff | 1)) {
    if ((uVar1 & 1) == 0) {
      puVar11[(int)(uint)puVar12[1] >> 5] =
           puVar11[(int)(uint)puVar12[1] >> 5] ^ 1 << ((byte)puVar12[1] & 0x1f);
    }
    puVar19 = puVar12 + 2;
    puVar12 = puVar12 + 2;
    uVar1 = *puVar19;
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "Styz-Axis";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  iVar20 = *(int *)((int)this + 0x58);
  puVar12 = (ushort *)(iVar20 + -8 + *(int *)((int)this + 0x5c) * 4);
  iVar13 = FUN_010f4e10((ushort *)(iVar20 + 4),puVar12,(ushort)((uint)fVar5 >> 7) & 0xfffe);
  iVar14 = FUN_010f4e10((ushort *)(iVar20 + 4),puVar12,(ushort)((uint)(local_4c + 65536.0) >> 7) | 1
                       );
  iVar2 = *(int *)((int)this + 100);
  puVar12 = (ushort *)(iVar2 + -8 + *(int *)((int)this + 0x68) * 4);
  iVar15 = FUN_010f4e10((ushort *)(iVar2 + 4),puVar12,(ushort)((uint)fVar6 >> 7) & 0xfffe);
  local_50 = (float)CONCAT22((short)(iVar15 - iVar2 >> 2),(short)(iVar13 - iVar20 >> 2));
  iVar13 = FUN_010f4e10((ushort *)(iVar2 + 4),puVar12,(ushort)((uint)(local_48 + 65536.0) >> 7) | 1)
  ;
  local_4c = (float)CONCAT22((short)(iVar13 + (-4 - iVar2) >> 2),
                             (short)(iVar14 + (-4 - iVar20) >> 2));
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "StScanBitfield";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  iVar20 = *(int *)((int)this + 0x44);
  if (puVar11 < puVar11 + (iVar20 >> 5) + 1) {
    local_60 = (int *)(*(int *)((int)this + 0x40) + 0x24);
    local_5c = puVar11;
    do {
      piVar10 = local_60;
      for (uVar18 = *local_5c; uVar18 != 0; uVar18 = uVar18 >> 4) {
        if ((uVar18 & 0xf) != 0) {
          if ((((uVar18 & 1) != 0) &&
              ((((int)local_4c - piVar10[-9] | piVar10[-8] - (int)local_50) & 0x80008000U) == 0)) &&
             (uVar16 = piVar10[-6], (uVar16 & 1) == 0)) {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,8);
            }
            iVar2 = param_2[1];
            iVar13 = *param_2;
            *(undefined4 *)(iVar13 + iVar2 * 8) = 0;
            *(uint *)(iVar13 + 4 + iVar2 * 8) = uVar16;
            param_2[1] = param_2[1] + 1;
          }
          if ((((uVar18 & 2) != 0) &&
              ((((int)local_4c - piVar10[-5] | piVar10[-4] - (int)local_50) & 0x80008000U) == 0)) &&
             (uVar16 = piVar10[-2], (uVar16 & 1) == 0)) {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,8);
            }
            iVar2 = param_2[1];
            iVar13 = *param_2;
            *(undefined4 *)(iVar13 + iVar2 * 8) = 0;
            *(uint *)(iVar13 + 4 + iVar2 * 8) = uVar16;
            param_2[1] = param_2[1] + 1;
          }
          if ((((uVar18 & 4) != 0) &&
              ((((int)local_4c - piVar10[-1] | *piVar10 - (int)local_50) & 0x80008000U) == 0)) &&
             (uVar16 = piVar10[2], (uVar16 & 1) == 0)) {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,8);
            }
            iVar2 = param_2[1];
            iVar13 = *param_2;
            *(undefined4 *)(iVar13 + iVar2 * 8) = 0;
            *(uint *)(iVar13 + 4 + iVar2 * 8) = uVar16;
            param_2[1] = param_2[1] + 1;
          }
          if ((((uVar18 & 8) != 0) &&
              ((((int)local_4c - piVar10[3] | piVar10[4] - (int)local_50) & 0x80008000U) == 0)) &&
             (uVar16 = piVar10[6], (uVar16 & 1) == 0)) {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              reserveMore(param_2,8);
            }
            iVar2 = param_2[1];
            iVar13 = *param_2;
            *(undefined4 *)(iVar13 + iVar2 * 8) = 0;
            *(uint *)(iVar13 + 4 + iVar2 * 8) = uVar16;
            param_2[1] = param_2[1] + 1;
          }
        }
        piVar10 = piVar10 + 0x10;
      }
      local_5c = local_5c + 1;
      local_60 = local_60 + 0x80;
    } while (local_5c < puVar11 + (iVar20 >> 5) + 1);
  }
  piVar10 = TlsGetValue(DAT_016e4174);
  piVar10[8] = (int)puVar11;
  if (puVar11 == (uint *)piVar10[10]) {
    (**(code **)(*piVar10 + 0x10))((void *)(piVar10), puVar11);
  }
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0143cd94;
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  return;
}
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010f6ce0 @ 0x010f6ce0 (SporeApp(V2).c:2065777) [frame]
void FUN_010f6ce0(void *this, float *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  ushort *puVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define auStack_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_20[0] = *param_1;
  local_20[1] = param_1[1];
  local_20[3] = param_1[3];
  local_20[2] = param_1[2];
  pfVar7 = (float *)((int)this + 0x30);
  iVar4 = 0;
  do {
    uVar9 = (int)ROUND(*(float *)((int)local_20 + iVar4) * *pfVar7) & 0xfffffffe;
    *(uint *)((int)auStack_2c + iVar4) = uVar9;
    iVar5 = iVar4 + 4;
    fVar2 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *(float *)((int)local_20 + iVar4) = (float)(int)uVar9 / fVar2;
    iVar4 = iVar5;
  } while (iVar5 < 0xc);
  *param_2 = local_20[0];
  param_2[1] = local_20[1];
  param_2[2] = local_20[2];
  param_2[3] = local_20[3];
  piVar8 = (int *)((int)this + 0x50);
  local_38 = 0;
  do {
    uVar9 = auStack_2c[local_38];
    local_3c = 1;
    if (1 < *piVar8 + -1) {
      do {
        puVar1 = (ushort *)(piVar8[-1] + local_3c * 4);
        uVar6 = (uint)*puVar1;
        if ((1 < uVar6) && (uVar6 < 0xfffc)) {
          uVar10 = uVar9 + uVar6;
          if ((int)uVar10 < 0) {
            uVar3 = puVar1[1];
            uVar10 = uVar6 & 1;
            iVar4 = *(int *)((int)this + 0x40);
            if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
              reserveMore(param_3,4);
            }
            *(undefined4 *)(*param_3 + param_3[1] * 4) =
                 *(undefined4 *)((uint)uVar3 * 0x10 + 0xc + iVar4);
LAB_010f6e53: ;
            param_3[1] = param_3[1] + 1;
          }
          else if (0xfffb < (int)uVar10) {
            iVar4 = *(int *)((int)this + 0x40);
            uVar10 = uVar6 & 1 | 0xfffc;
            uVar3 = puVar1[1];
            if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
              reserveMore(param_3,4);
            }
            *(undefined4 *)(*param_3 + param_3[1] * 4) =
                 *(undefined4 *)((uint)uVar3 * 0x10 + 0xc + iVar4);
            goto LAB_010f6e53;
          }
          *puVar1 = (ushort)uVar10;
        }
        local_3c = local_3c + 1;
      } while (local_3c < *piVar8 + -1);
    }
    local_38 = local_38 + 1;
    piVar8 = piVar8 + 3;
    if (2 < local_38) {
      return;
    }
  } while( true );
}
#undef local_3c
#undef local_38
#undef auStack_2c
#undef local_20

// FUN_010f7800 @ 0x010f7800 (SporeApp(V2).c:2066323)
#undef DAT_015ba364
#undef DAT_015ba368
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
void FUN_010f7800(void *this, undefined4 *param_1, float *param_2, int param_3, int *param_4, int *param_5)
{
  int iVar1;
  float *pfVar2;
  ushort *puVar3;
  ushort uVar4;
  undefined4 *local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_78 = param_1;
  if (param_1 < param_1 + param_3) {
    pfVar2 = param_2 + 6;
    do {
      local_70 = (*param_2 + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
      local_6c = (pfVar2[-5] + *(float *)((int)this + 0x14)) * *(float *)((int)this + 0x34);
      local_68 = (pfVar2[-4] + *(float *)((int)this + 0x18)) * *(float *)((int)this + 0x38);
      if (DAT_015ba360 <= local_70) {
        local_70 = DAT_015ba360;
      }
      if (DAT_015ba364 <= local_6c) {
        local_6c = DAT_015ba364;
      }
      if (DAT_015ba368 <= local_68) {
        local_68 = DAT_015ba368;
      }
      if (local_70 <= 0.0) {
        local_70 = 0.0;
      }
      if (local_6c <= 0.0) {
        local_6c = 0.0;
      }
      if (local_68 <= 0.0) {
        local_68 = 0.0;
      }
      local_60 = (pfVar2[-2] + *(float *)((int)this + 0x20)) * *(float *)((int)this + 0x30);
      local_5c = (pfVar2[-1] + *(float *)((int)this + 0x24)) * *(float *)((int)this + 0x34);
      local_58 = (*pfVar2 + *(float *)((int)this + 0x28)) * *(float *)((int)this + 0x38);
      if (DAT_015ba360 <= local_60) {
        local_60 = DAT_015ba360;
      }
      if (DAT_015ba364 <= local_5c) {
        local_5c = DAT_015ba364;
      }
      if (DAT_015ba368 <= local_58) {
        local_58 = DAT_015ba368;
      }
      if (local_60 <= 0.0) {
        local_60 = 0.0;
      }
      if (local_5c <= 0.0) {
        local_5c = 0.0;
      }
      if (local_58 <= 0.0) {
        local_58 = 0.0;
      }
      iVar1 = *(int *)((int)this + 0x40);
      puVar3 = (ushort *)(*(int *)*local_78 * 0x10 + iVar1);
      uVar4 = (ushort)*(int *)*local_78;
      FUN_010f6ea0((int)this,iVar1,(int *)puVar3,uVar4,(uint)(local_70 + 65536.0) >> 7 & 0xfffe,
                   (uint)(local_60 + 65536.0) >> 7 & 0xffff | 1,param_4,param_5);
      FUN_010f7100((int)this,iVar1,puVar3,uVar4,(uint)(local_6c + 65536.0) >> 7 & 0xfffe,
                   (uint)(local_5c + 65536.0) >> 7 & 0xffff | 1,param_4,param_5);
      FUN_010f7480((int)this,iVar1,(short *)puVar3,uVar4,(uint)(local_68 + 65536.0) >> 7 & 0xfffe,
                   (uint)(local_58 + 65536.0) >> 7 & 0xffff | 1,param_4,param_5);
      param_2 = param_2 + 8;
      pfVar2 = pfVar2 + 8;
      local_78 = local_78 + 1;
    } while (local_78 < param_1 + param_3);
  }
  return;
}
#undef DAT_015ba364
#undef DAT_015ba368
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))

// castRay_b99d30 @ 0x010f7bf0 (SporeApp(V2).c:2066406) [code_label, frame, vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#undef _DAT_015ba36c
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
#define _DAT_015ba36c (*(undefined4 *)GIMG(0x15ba36c))
void castRay_b99d30(void *this, float *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_010f861a();
  ushort *puVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  LPVOID pvVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  byte bVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  float10 fVar22;
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(uint *, 0xc8)
#define local_c4 GHIDRA_FVAR(byte *, 0xc4)
#define local_c0 GHIDRA_FVAR(byte *, 0xc0)
#define local_bc GHIDRA_FVAR(byte *, 0xbc)
#define local_b8 GHIDRA_FVAR(byte *, 0xb8)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(uint *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FARR(float, [7], 0x90)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(ushort *, [3], 0x68)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(ushort *, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_b0[0] = (*param_1 + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_b0[1] = (*(float *)((int)this + 0x14) + param_1[1]) * *(float *)((int)this + 0x34);
  local_b0[2] = (*(float *)((int)this + 0x18) + param_1[2]) * *(float *)((int)this + 0x38);
  local_b0[3] = (*(float *)((int)this + 0x1c) + param_1[3]) * *(float *)((int)this + 0x3c);
  if (DAT_015ba360 <= local_b0[0]) {
    local_b0[0] = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_b0[1]) {
    local_b0[1] = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_b0[2]) {
    local_b0[2] = DAT_015ba368;
  }
  if (_DAT_015ba36c <= local_b0[3]) {
    local_b0[3] = _DAT_015ba36c;
  }
  if (local_b0[0] <= 0.0) {
    local_b0[0] = 0.0;
  }
  if (local_b0[1] <= 0.0) {
    local_b0[1] = 0.0;
  }
  if (local_b0[2] <= 0.0) {
    local_b0[2] = 0.0;
  }
  if (local_b0[3] <= 0.0) {
    local_b0[3] = 0.0;
  }
  local_b0[0] = local_b0[0] + 65536.0;
  local_b0[1] = local_b0[1] + 65536.0;
  local_90[0] = (float)((uint)local_b0[0] >> 7 & 0xffff);
  local_b0[2] = local_b0[2] + 65536.0;
  local_90[1] = (float)((uint)local_b0[1] >> 7 & 0xffff);
  local_b0[3] = local_b0[3] + 65536.0;
  local_90[2] = (float)((uint)local_b0[2] >> 7 & 0xffff);
  local_90[3] = (float)((uint)local_b0[3] >> 7 & 0xffff);
  local_a0 = this;
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "Lthk3AxisSweep";
    puVar10[3] = "memory";
    uVar6 = rdtsc();
    puVar10[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar10 + 4);
  }
  iVar13 = *(int *)((int)this + 0x44);
  piVar11 = TlsGetValue(DAT_016e4174);
  puVar12 = (uint *)piVar11[8];
  uVar18 = iVar13 + 0x20U & 0xfffffff0;
  pcVar2 = (char *)((int)puVar12 + uVar18);
  if ((char *)piVar11[0xb] < pcVar2) {
    puVar12 = (uint *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), uVar18);
  }
  else {
    piVar11[8] = (int)pcVar2;
  }
  iVar13 = *(int *)((int)this + 0x44) >> 4;
  if (-1 < iVar13) {
    iVar13 = iVar13 + 1;
    puVar17 = puVar12;
    do {
      iVar13 = iVar13 + -1;
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      puVar17[3] = 0;
      puVar17 = puVar17 + 4;
    } while (iVar13 != 0);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "Stbitfield";
    uVar6 = rdtsc();
    puVar10[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  local_c8 = (uint *)ghidra_f2p(param_1[7]);
  if (local_c8 == (uint *)0x0) {
    local_c8 = (uint *)((int)this + 0x4c);
  }
  bVar16 = 0x11;
  local_c4 = (byte *)0x0;
  do {
    iVar13 = local_c8[1];
    iVar15 = *local_c8;
    uVar18 = *(uint *)((int)local_90 + (int)local_c4);
    if (uVar18 < *(ushort *)(iVar15 + (iVar13 >> 1) * 4)) {
      for (puVar14 = (ushort *)(iVar15 + 4);
          (puVar14 < (ushort *)(iVar15 + -0x10 + iVar13 * 4) && (puVar14[6] <= uVar18));
          puVar14 = puVar14 + 8) {
        *(byte *)((uint)puVar14[1] + (int)puVar12) =
             *(byte *)((uint)puVar14[1] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[3] + (int)puVar12) =
             *(byte *)((uint)puVar14[3] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[5] + (int)puVar12) =
             *(byte *)((uint)puVar14[5] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[7] + (int)puVar12) =
             *(byte *)((uint)puVar14[7] + (int)puVar12) ^ bVar16;
      }
      uVar3 = *puVar14;
      while (uVar3 <= uVar18) {
        puVar1 = puVar14 + 1;
        puVar14 = puVar14 + 2;
        *(byte *)((uint)*puVar1 + (int)puVar12) = *(byte *)((uint)*puVar1 + (int)puVar12) ^ bVar16;
        uVar3 = *puVar14;
      }
    }
    else {
      for (puVar14 = (ushort *)(iVar15 + -8 + iVar13 * 4);
          ((ushort *)(iVar15 + 0x10U) <= puVar14 && (uVar18 < puVar14[-6])); puVar14 = puVar14 + -8)
      {
        *(byte *)((uint)puVar14[1] + (int)puVar12) =
             *(byte *)((uint)puVar14[1] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[-1] + (int)puVar12) =
             *(byte *)((uint)puVar14[-1] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[-3] + (int)puVar12) =
             *(byte *)((uint)puVar14[-3] + (int)puVar12) ^ bVar16;
        *(byte *)((uint)puVar14[-5] + (int)puVar12) =
             *(byte *)((uint)puVar14[-5] + (int)puVar12) ^ bVar16;
      }
      uVar3 = *puVar14;
      while (uVar18 < uVar3) {
        puVar1 = puVar14 + 1;
        puVar14 = puVar14 + -2;
        *(byte *)((uint)*puVar1 + (int)puVar12) = *(byte *)((uint)*puVar1 + (int)puVar12) ^ bVar16;
        uVar3 = *puVar14;
      }
      puVar14 = puVar14 + 2;
    }
    *(ushort **)((int)local_4c + (int)local_c4) = puVar14;
    local_c4 = (byte *)((int)local_c4 + 4);
    local_c8 = local_c8 + 3;
    bVar16 = bVar16 << 1;
  } while ((int)local_c4 < 0xc);
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "StStartOverlaps";
    uVar6 = rdtsc();
    puVar10[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  fVar5 = param_1[4];
  piVar11 = TlsGetValue(DAT_016e4174);
  iVar13 = piVar11[8];
  uVar19 = (int)fVar5 * 4 + 0x10U & 0xfffffff0;
  uVar18 = iVar13 + uVar19;
  if ((uint)piVar11[0xb] < uVar18) {
    iVar13 = (**(code **)(*piVar11 + 0xc))((void *)(piVar11), uVar19);
  }
  else {
    piVar11[8] = uVar18;
  }
  iVar15 = 0;
  if (0 < (int)param_1[4]) {
    do {
      *(undefined4 *)(iVar13 + iVar15 * 4) = 0x3f800000;
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)param_1[4]);
  }
  iVar15 = *(int *)((int)local_a0 + 0x40);
  puVar17 = puVar12 + (*(int *)((int)local_a0 + 0x44) >> 2) + 1;
  local_9c = puVar17;
  local_98 = iVar13;
  if (puVar12 < puVar17) {
    local_c4 = (byte *)(iVar15 + 0x3c);
    local_c0 = (byte *)(iVar15 + 0x2c);
    local_b8 = (byte *)(iVar15 + 0x1c);
    local_bc = (byte *)(iVar15 + 0xc);
    local_c8 = puVar12;
    do {
      if ((*local_c8 + 0x1010101 & 0x8080808) == 0) {
        if ((local_c8[1] + 0x1010101 & 0x8080808) == 0) {
          if ((local_c8[2] + 0x1010101 & 0x8080808) == 0) {
            local_bc = local_bc + 0xc0;
            local_b8 = local_b8 + 0xc0;
            local_c0 = local_c0 + 0xc0;
            local_c4 = local_c4 + 0xc0;
            local_c8 = local_c8 + 3;
          }
          else {
            local_bc = local_bc + 0x80;
            local_b8 = local_b8 + 0x80;
            local_c0 = local_c0 + 0x80;
            local_c4 = local_c4 + 0x80;
            local_c8 = local_c8 + 2;
          }
        }
        else {
          local_bc = local_bc + 0x40;
          local_b8 = local_b8 + 0x40;
          local_c0 = local_c0 + 0x40;
          local_c4 = local_c4 + 0x40;
          local_c8 = local_c8 + 1;
        }
      }
      else {
        if (((char)*local_c8 == 'w') && ((*local_bc & 1) == 0)) {
          iVar15 = 0;
          local_cc = param_2;
          if (0 < (int)param_1[4]) {
            do {
              fVar22 = (float10)(**(code **)(*local_cc + 4))((void *)(local_cc), *(undefined4 *)local_bc,iVar15);
              fVar5 = *(float *)(iVar13 + iVar15 * 4);
              if ((float10)fVar5 < fVar22) {
                fVar22 = (float10)fVar5;
              }
              *(float *)(iVar13 + iVar15 * 4) = (float)fVar22;
              local_cc = (int *)((int)local_cc + param_3);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)param_1[4]);
          }
        }
        if ((*(char *)((int)local_c8 + 1) == 'w') && ((*local_b8 & 1) == 0)) {
          iVar15 = 0;
          local_cc = param_2;
          if (0 < (int)param_1[4]) {
            do {
              fVar22 = (float10)(**(code **)(*local_cc + 4))((void *)(local_cc), *(undefined4 *)local_b8,iVar15);
              fVar5 = *(float *)(iVar13 + iVar15 * 4);
              if ((float10)fVar5 < fVar22) {
                fVar22 = (float10)fVar5;
              }
              *(float *)(iVar13 + iVar15 * 4) = (float)fVar22;
              local_cc = (int *)((int)local_cc + param_3);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)param_1[4]);
          }
        }
        if ((*(char *)((int)local_c8 + 2) == 'w') && ((*local_c0 & 1) == 0)) {
          iVar15 = 0;
          local_cc = param_2;
          if (0 < (int)param_1[4]) {
            do {
              fVar22 = (float10)(**(code **)(*local_cc + 4))((void *)(local_cc), *(undefined4 *)local_c0,iVar15);
              fVar5 = *(float *)(iVar13 + iVar15 * 4);
              if ((float10)fVar5 < fVar22) {
                fVar22 = (float10)fVar5;
              }
              *(float *)(iVar13 + iVar15 * 4) = (float)fVar22;
              local_cc = (int *)((int)local_cc + param_3);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)param_1[4]);
          }
        }
        if ((*(char *)((int)local_c8 + 3) == 'w') && ((*local_c4 & 1) == 0)) {
          iVar15 = 0;
          local_cc = param_2;
          if (0 < (int)param_1[4]) {
            do {
              fVar22 = (float10)(**(code **)(*local_cc + 4))((void *)(local_cc), *(undefined4 *)local_c4,iVar15);
              fVar5 = *(float *)(iVar13 + iVar15 * 4);
              if ((float10)fVar5 < fVar22) {
                fVar22 = (float10)fVar5;
              }
              *(float *)(iVar13 + iVar15 * 4) = (float)fVar22;
              local_cc = (int *)((int)local_cc + param_3);
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)param_1[4]);
          }
        }
        local_bc = local_bc + 0x40;
        local_c0 = local_c0 + 0x40;
        local_c4 = local_c4 + 0x40;
        local_b8 = local_b8 + 0x40;
        local_c8 = local_c8 + 1;
        puVar17 = local_9c;
      }
    } while (local_c8 < puVar17);
  }
  *(char *)puVar12 = -0x78;
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = "StWalk";
    uVar6 = rdtsc();
    puVar10[1] = (int)uVar6;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  local_94 = *(int *)((int)local_a0 + 0x44);
  local_c4 = (byte *)param_2;
  local_c8 = (uint *)0x0;
  if (0 < (int)param_1[4]) {
    local_58 = (int)&local_40 - (int)param_1;
    local_54 = (int)local_90 - (int)param_1;
    local_50 = (int)local_b0 - (int)param_1;
    local_5c = (int)local_68 - (int)param_1;
    local_9c = (uint *)((int)local_20 - (int)param_1);
    do {
      local_c0 = *(byte **)(local_98 + (int)local_c8 * 4);
      local_68[1] = local_4c[1];
      local_68[0] = local_4c[0];
      local_68[2] = local_4c[2];
      pfVar20 = (float *)((int)param_1[6] * (int)local_c8 + (int)param_1[5]);
      local_90[0] = *pfVar20;
      local_90[1] = pfVar20[1];
      local_90[2] = pfVar20[2];
      local_40 = *pfVar20 - *param_1;
      local_90[3] = pfVar20[3];
      pfVar21 = (float *)((int)local_a0 + 0x30);
      local_d0 = 3;
      local_3c = pfVar20[1] - param_1[1];
      local_38 = pfVar20[2] - param_1[2];
      local_34 = pfVar20[3] - param_1[3];
      pfVar20 = param_1;
      do {
        fVar5 = *(float *)(local_58 + (int)pfVar20) * *pfVar21;
        fVar7 = (pfVar21[-8] + *pfVar20) * *pfVar21;
        if ((ABS(fVar5) < fVar7 * 1.1920929e-07) ||
           (ABS(fVar5) <
            (*(float *)(local_54 + (int)pfVar20) + pfVar21[-8]) * *pfVar21 * 1.1920929e-07)) {
          *(undefined4 *)(((int)local_30 - (int)param_1) + (int)pfVar20) = 0;
          pcVar2 = (char *)((int)local_9c + (int)pfVar20);
          pcVar2[0] = '\0';
          pcVar2[1] = '\0';
          pcVar2[2] = '\0';
          pcVar2[3] = -0x40;
        }
        else {
          *(undefined4 *)(local_50 + (int)pfVar20) = 4;
          if (fVar5 < 0.0) {
            iVar13 = *(int *)(local_5c + (int)pfVar20);
            *(undefined4 *)(local_50 + (int)pfVar20) = 0xfffffffc;
            *(int *)(local_5c + (int)pfVar20) = iVar13 + -4;
          }
          *(float *)(((int)local_30 - (int)param_1) + (int)pfVar20) = 1.0 / fVar5;
          *(float *)((int)local_9c + (int)pfVar20) =
               (fVar7 - *(float *)((int)local_a0 + 0x7c)) * (1.0 / fVar5);
        }
        pfVar20 = pfVar20 + 1;
        pfVar21 = pfVar21 + 1;
        local_d0 = local_d0 + -1;
      } while (local_d0 != 0);
      local_74[0] = (float)*local_4c[0] * local_30[0] - local_20[0];
      local_74[1] = (float)*local_4c[1] * local_30[1] - local_20[1];
      local_74[2] = (float)*local_4c[2] * local_30[2] - local_20[2];
LAB_010f85e4: ;
      if (local_74[1] <= local_74[0]) {
        iVar13 = 1;
        if (local_74[2] <= local_74[1]) goto LAB_010f861a;
      }
      else if (local_74[2] <= local_74[0]) {
LAB_010f861a: ;
        iVar13 = 2;
      }
      else {
        iVar13 = 0;
      }
      if (local_74[iVar13] <= ghidra_p2f((void *)(local_c0))) {
        do {
          puVar14 = local_68[iVar13];
          uVar18 = (uint)puVar14[1];
          bVar16 = *(byte *)((int)puVar12 + uVar18) ^ '\x10' << (sbyte)iVar13;
          *(byte *)((int)puVar12 + uVar18) = bVar16;
          if (0x6f < bVar16) {
            if (uVar18 == 0) {
              local_74[iVar13] = 2.0;
              goto LAB_010f85e4;
            }
            uVar18 = *(uint *)(uVar18 * 0x10 + *(int *)((int)local_a0 + 0x40) + 0xc);
            if (((uVar18 & 1) == 0) &&
               (fVar22 = (float10)(**(code **)(*(int *)local_c4 + 4))((void *)(local_c4), uVar18,local_c8),
               fVar22 <= (float10)ghidra_p2f((void *)(local_c0)))) {
              local_c0 = (byte *)ghidra_f2p((float)fVar22);
            }
          }
          uVar3 = *puVar14;
          uVar4 = *(ushort *)((int)local_b0[iVar13] + (int)puVar14);
          puVar14 = (ushort *)((int)local_b0[iVar13] + (int)puVar14);
          local_68[iVar13] = puVar14;
        } while (uVar3 == uVar4);
        local_74[iVar13] = (float)*puVar14 * local_30[iVar13] - local_20[iVar13];
        goto LAB_010f85e4;
      }
      if ((int)local_c8 < (int)param_1[4] + -1) {
        for (puVar17 = puVar12; puVar17 < puVar12 + (local_94 >> 2) + 1; puVar17 = puVar17 + 2) {
          *puVar17 = (*puVar17 & 0xf0f0f0f) << 4 | *puVar17 & 0xf0f0f0f;
          puVar17[1] = (puVar17[1] & 0xf0f0f0f) << 4 | puVar17[1] & 0xf0f0f0f;
        }
      }
      local_c4 = (byte *)((int)local_c4 + param_3);
      local_c8 = (uint *)((int)local_c8 + 1);
    } while ((int)local_c8 < (int)param_1[4]);
  }
  pvVar8 = TlsGetValue(DAT_016e42a8);
  pvVar9 = TlsGetValue(DAT_016e42a4);
  if (pvVar9 < pvVar8) {
    puVar10 = TlsGetValue(DAT_016e42a4);
    *puVar10 = &DAT_0143cd94;
    uVar6 = rdtsc();
    local_94 = (int)uVar6;
    puVar10[1] = local_94;
    TlsSetValue(DAT_016e42a4,puVar10 + 3);
  }
  piVar11 = TlsGetValue(DAT_016e4174);
  piVar11[8] = local_98;
  if (local_98 == piVar11[10]) {
    (**(code **)(*piVar11 + 0x10))((void *)(piVar11), local_98);
  }
  piVar11 = TlsGetValue(DAT_016e4174);
  piVar11[8] = (int)puVar12;
  if (puVar12 == (uint *)piVar11[10]) {
    (**(code **)(*piVar11 + 0x10))((void *)(piVar11), puVar12);
  }
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_74
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#undef _DAT_015ba36c
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// castAabb @ 0x010f87e0 (SporeApp(V2).c:2066875) [code_label, frame, vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#undef _DAT_015ba36c
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
#define _DAT_015ba36c (*(undefined4 *)GIMG(0x15ba36c))
void castAabb(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_010f9248();
  extern uint LAB_010f9453();
  ushort *puVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float fVar14;
  LPVOID pvVar15;
  LPVOID pvVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  ushort *puVar21;
  byte bVar22;
  uint uVar23;
  float *pfVar24;
  float10 fVar25;
#define local_f8 GHIDRA_FVAR(uint *, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [7], 0xf0)
#define local_d4 GHIDRA_FVAR(float *, 0xd4)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define bStack_ad GHIDRA_FVAR(byte, 0xad)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define apuStack_a8 GHIDRA_FARR(ushort *, [6], 0xa8)
#define afStack_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FARR(uint, [4], 0x80)
#define local_70 GHIDRA_FARR(uint, [4], 0x70)
#define afStack_60 GHIDRA_FARR(float, [4], 0x60)
#define afStack_50 GHIDRA_FARR(float, [5], 0x50)
#define aiStack_3c GHIDRA_FARR(int, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [5], 0x30)
#define abStack_1c GHIDRA_FARR(byte, [24], 0x1c)
  
  local_d0[0] = *param_1 - param_1[8];
  local_d0[1] = param_1[1] - param_1[9];
  local_d0[2] = param_1[2] - param_1[10];
  local_d0[3] = param_1[3] - param_1[0xb];
  local_c0[0] = param_1[8] + *param_1;
  local_c0[1] = param_1[9] + param_1[1];
  local_c0[2] = param_1[10] + param_1[2];
  local_c0[3] = param_1[0xb] + param_1[3];
  local_f0[0] = (local_d0[0] + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_f0[1] = (local_d0[1] + *(float *)((int)this + 0x14)) * *(float *)((int)this + 0x34);
  local_f0[2] = (local_d0[2] + *(float *)((int)this + 0x18)) * *(float *)((int)this + 0x38);
  fVar14 = (local_d0[3] + *(float *)((int)this + 0x1c)) * *(float *)((int)this + 0x3c);
  if (DAT_015ba360 <= local_f0[0]) {
    local_f0[0] = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_f0[1]) {
    local_f0[1] = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_f0[2]) {
    local_f0[2] = DAT_015ba368;
  }
  if (_DAT_015ba36c <= fVar14) {
    fVar14 = _DAT_015ba36c;
  }
  if (local_f0[0] <= 0.0) {
    local_f0[0] = 0.0;
  }
  if (local_f0[1] <= 0.0) {
    local_f0[1] = 0.0;
  }
  if (local_f0[2] <= 0.0) {
    local_f0[2] = 0.0;
  }
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  local_70[0] = (uint)(local_f0[0] + 65536.0) >> 7 & 0xffff;
  local_70[1] = (uint)(local_f0[1] + 65536.0) >> 7 & 0xffff;
  local_70[2] = (uint)(local_f0[2] + 65536.0) >> 7 & 0xffff;
  local_70[3] = (uint)(fVar14 + 65536.0) >> 7 & 0xffff;
  local_f0[0] = (local_c0[0] + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_f0[1] = (local_c0[1] + *(float *)((int)this + 0x14)) * *(float *)((int)this + 0x34);
  local_f0[2] = (local_c0[2] + *(float *)((int)this + 0x18)) * *(float *)((int)this + 0x38);
  local_f0[3] = (local_c0[3] + *(float *)((int)this + 0x1c)) * *(float *)((int)this + 0x3c);
  if (DAT_015ba360 <= local_f0[0]) {
    local_f0[0] = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_f0[1]) {
    local_f0[1] = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_f0[2]) {
    local_f0[2] = DAT_015ba368;
  }
  if (_DAT_015ba36c <= local_f0[3]) {
    local_f0[3] = _DAT_015ba36c;
  }
  if (local_f0[0] <= 0.0) {
    local_f0[0] = 0.0;
  }
  if (local_f0[1] <= 0.0) {
    local_f0[1] = 0.0;
  }
  if (local_f0[2] <= 0.0) {
    local_f0[2] = 0.0;
  }
  if (local_f0[3] <= 0.0) {
    local_f0[3] = 0.0;
  }
  local_f0[0] = local_f0[0] + 65536.0;
  local_f0[1] = local_f0[1] + 65536.0;
  local_80[0] = (uint)local_f0[0] >> 7 & 0xffff;
  local_f0[2] = local_f0[2] + 65536.0;
  local_80[1] = (uint)local_f0[1] >> 7 & 0xffff;
  local_f0[3] = local_f0[3] + 65536.0;
  local_80[2] = (uint)local_f0[2] >> 7 & 0xffff;
  local_80[3] = (uint)local_f0[3] >> 7 & 0xffff;
  local_ac = this;
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = "Lthk3AxisSweep";
    puVar17[3] = "bitfield";
    uVar13 = rdtsc();
    puVar17[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar17 + 4);
  }
  iVar20 = *(int *)((int)this + 0x44);
  piVar18 = TlsGetValue(DAT_016e4174);
  piVar19 = (int *)piVar18[8];
  uVar23 = iVar20 + 0x20U & 0xfffffff0;
  pcVar2 = (char *)((int)piVar19 + uVar23);
  if ((char *)piVar18[0xb] < pcVar2) {
    piVar19 = (int *)(**(code **)(*piVar18 + 0xc))((void *)(piVar18), uVar23);
  }
  else {
    piVar18[8] = (int)pcVar2;
  }
  iVar20 = *(int *)((int)this + 0x44) >> 4;
  if (-1 < iVar20) {
    iVar20 = iVar20 + 1;
    piVar18 = piVar19;
    do {
      iVar20 = iVar20 + -1;
      *piVar18 = 0;
      piVar18[1] = 0;
      piVar18[2] = 0;
      piVar18[3] = 0;
      piVar18 = piVar18 + 4;
    } while (iVar20 != 0);
  }
  local_d4 = (float *)ghidra_f2p(param_1[0xc]);
  if (local_d4 == (float *)0x0) {
    local_d4 = (float *)((int)this + 0x4c);
  }
  bVar22 = 1;
  local_f4 = 0.0;
  do {
    iVar20 = (int)local_d4[1];
    iVar9 = (int)*local_d4;
    uVar23 = *(uint *)((int)local_70 + (int)local_f4);
    if (uVar23 < *(ushort *)(iVar9 + (iVar20 >> 1) * 4)) {
      for (puVar21 = (ushort *)(iVar9 + 4);
          (puVar21 < (ushort *)(iVar9 + -0x10 + iVar20 * 4) && (puVar21[6] <= uVar23));
          puVar21 = puVar21 + 8) {
        *(byte *)((uint)puVar21[1] + (int)piVar19) =
             *(byte *)((uint)puVar21[1] + (int)piVar19) ^ bVar22;
        *(byte *)((uint)puVar21[3] + (int)piVar19) =
             *(byte *)((uint)puVar21[3] + (int)piVar19) ^ bVar22;
        *(byte *)((uint)puVar21[5] + (int)piVar19) =
             *(byte *)((uint)puVar21[5] + (int)piVar19) ^ bVar22;
        *(byte *)((uint)puVar21[7] + (int)piVar19) =
             *(byte *)((uint)puVar21[7] + (int)piVar19) ^ bVar22;
      }
      uVar5 = *puVar21;
      while (uVar5 <= uVar23) {
        *(byte *)((uint)puVar21[1] + (int)piVar19) =
             *(byte *)((uint)puVar21[1] + (int)piVar19) ^ bVar22;
        puVar1 = puVar21 + 2;
        puVar21 = puVar21 + 2;
        uVar5 = *puVar1;
      }
      uVar5 = *puVar21;
      uVar23 = *(uint *)((int)local_80 + (int)local_f4);
      *(ushort **)((int)apuStack_a8 + (int)local_f4) = puVar21;
      while (uVar5 <= uVar23) {
        *(byte *)((uint)puVar21[1] + (int)piVar19) =
             *(byte *)((uint)puVar21[1] + (int)piVar19) ^ ((byte)*puVar21 & 1) - 1 & bVar22;
        puVar1 = puVar21 + 2;
        puVar21 = puVar21 + 2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_a8 + (int)local_f4 + 0xc) = puVar21;
    }
    else {
      puVar21 = (ushort *)(iVar9 + -8 + iVar20 * 4);
      if ((ushort *)(iVar9 + 0x10U) <= puVar21) {
        uVar10 = *(uint *)((int)local_80 + (int)local_f4);
        do {
          if (puVar21[-6] <= uVar10) break;
          *(byte *)((uint)puVar21[1] + (int)piVar19) =
               *(byte *)((uint)puVar21[1] + (int)piVar19) ^ bVar22;
          *(byte *)((uint)puVar21[-1] + (int)piVar19) =
               *(byte *)((uint)puVar21[-1] + (int)piVar19) ^ bVar22;
          *(byte *)((uint)puVar21[-3] + (int)piVar19) =
               *(byte *)((uint)puVar21[-3] + (int)piVar19) ^ bVar22;
          *(byte *)((uint)puVar21[-5] + (int)piVar19) =
               *(byte *)((uint)puVar21[-5] + (int)piVar19) ^ bVar22;
          puVar21 = puVar21 + -8;
        } while ((ushort *)(iVar9 + 0x10U) <= puVar21);
      }
      uVar10 = *(uint *)((int)local_80 + (int)local_f4);
      uVar5 = *puVar21;
      while (uVar10 < uVar5) {
        *(byte *)((uint)puVar21[1] + (int)piVar19) =
             *(byte *)((uint)puVar21[1] + (int)piVar19) ^ bVar22;
        puVar1 = puVar21 + -2;
        puVar21 = puVar21 + -2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_a8 + (int)local_f4 + 0xc) = puVar21 + 2;
      uVar5 = *puVar21;
      while (uVar23 < uVar5) {
        *(byte *)((uint)puVar21[1] + (int)piVar19) =
             *(byte *)((uint)puVar21[1] + (int)piVar19) ^ -((byte)*puVar21 & 1) & bVar22;
        puVar1 = puVar21 + -2;
        puVar21 = puVar21 + -2;
        uVar5 = *puVar1;
      }
      *(ushort **)((int)apuStack_a8 + (int)local_f4) = puVar21 + 2;
    }
    local_f4 = (float)((int)local_f4 + 4);
    bVar22 = bVar22 << 1;
    local_d4 = local_d4 + 3;
  } while ((int)local_f4 < 0xc);
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = "StStartOverlaps";
    uVar13 = rdtsc();
    puVar17[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  iVar20 = *(int *)((int)local_ac + 0x44);
  local_f4 = 1.0;
  if (piVar19 < piVar19 + (iVar20 >> 2) + 1) {
    local_f8 = (uint *)(*(int *)((int)local_ac + 0x40) + 0x1c);
    piVar18 = piVar19;
    do {
      if ((*piVar18 + 0x1010101U & 0x8080808) != 0) {
        if ((((char)*piVar18 == '\a') && ((local_f8[-4] & 1) == 0)) &&
           (fVar25 = (float10)(**(code **)(*param_2 + 4))((void *)(param_2), local_f8[-4],0),
           fVar25 <= (float10)local_f4)) {
          local_f4 = (float)fVar25;
        }
        if (((*(char *)((int)piVar18 + 1) == '\a') && ((*local_f8 & 1) == 0)) &&
           (fVar25 = (float10)(**(code **)(*param_2 + 4))((void *)(param_2), *local_f8,0), fVar25 <= (float10)local_f4)
           ) {
          local_f4 = (float)fVar25;
        }
        if (((*(char *)((int)piVar18 + 2) == '\a') && ((local_f8[4] & 1) == 0)) &&
           (fVar25 = (float10)(**(code **)(*param_2 + 4))((void *)(param_2), local_f8[4],0),
           fVar25 <= (float10)local_f4)) {
          local_f4 = (float)fVar25;
        }
        if (((*(char *)((int)piVar18 + 3) == '\a') && ((local_f8[8] & 1) == 0)) &&
           (fVar25 = (float10)(**(code **)(*param_2 + 4))((void *)(param_2), local_f8[8],0),
           fVar25 <= (float10)local_f4)) {
          local_f4 = (float)fVar25;
        }
      }
      local_f8 = local_f8 + 0x10;
      piVar18 = piVar18 + 1;
    } while (piVar18 < piVar19 + (iVar20 >> 2) + 1);
  }
  pvVar15 = TlsGetValue(DAT_016e42a8);
  pvVar16 = TlsGetValue(DAT_016e42a4);
  if (pvVar16 < pvVar15) {
    puVar17 = TlsGetValue(DAT_016e42a4);
    *puVar17 = "StWalk";
    uVar13 = rdtsc();
    puVar17[1] = (int)uVar13;
    TlsSetValue(DAT_016e42a4,puVar17 + 3);
  }
  pfVar24 = (float *)((int)local_ac + 0x30);
  afStack_30[0] = param_1[4] - *param_1;
  afStack_30[1] = param_1[5] - param_1[1];
  afStack_30[2] = param_1[6] - param_1[2];
  iVar20 = 0;
  afStack_30[3] = param_1[7] - param_1[3];
  do {
    local_d4 = (float *)ghidra_f2p((*(float *)((int)afStack_30 + iVar20) * *pfVar24));
    if (ghidra_p2f((void *)(local_d4)) <= 0.0) {
      uVar4 = *(undefined4 *)((int)local_d0 + iVar20);
      *(undefined4 *)((int)aiStack_3c + iVar20) = 0xfffffffc;
      uVar11 = *(undefined4 *)((int)apuStack_a8 + iVar20 + 0xc);
      *(undefined4 *)((int)apuStack_a8 + iVar20 + 0xc) = *(undefined4 *)((int)apuStack_a8 + iVar20);
      uVar12 = *(undefined4 *)((int)local_c0 + iVar20);
      *(undefined4 *)((int)local_c0 + iVar20) = uVar4;
      *(undefined4 *)((int)local_d0 + iVar20) = uVar12;
      *(undefined4 *)((int)apuStack_a8 + iVar20) = uVar11;
      uVar4 = *(undefined4 *)((int)local_80 + iVar20);
      *(undefined4 *)((int)local_80 + iVar20) = *(undefined4 *)((int)local_70 + iVar20);
      *(undefined4 *)((int)local_70 + iVar20) = uVar4;
      *(int *)((int)apuStack_a8 + iVar20) = *(int *)((int)apuStack_a8 + iVar20) + -4;
      piVar18 = (int *)((int)apuStack_a8 + iVar20 + 0xc);
      *piVar18 = *piVar18 + -4;
      *(undefined4 *)((int)local_f0 + iVar20) = 1;
      pbVar3 = abStack_1c + iVar20;
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
    }
    else {
      *(undefined4 *)((int)aiStack_3c + iVar20) = 4;
      *(undefined4 *)((int)local_f0 + iVar20) = 0;
      pbVar3 = abStack_1c + iVar20;
      pbVar3[0] = 1;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
    }
    if ((ABS(ghidra_p2f((void *)(local_d4))) <
         (pfVar24[-8] + *(float *)((int)local_d0 + iVar20)) * *pfVar24 * 1.1920929e-07) ||
       (ABS(ghidra_p2f((void *)(local_d4))) <
        (*(float *)((int)pfVar24 + (int)param_1 + (-0x20 - (int)local_ac)) + pfVar24[-8]) * *pfVar24
        * 1.1920929e-07)) {
      *(undefined4 *)((int)afStack_90 + iVar20) = 0;
      *(undefined4 *)((int)afStack_50 + iVar20) = 0xc0000000;
      *(undefined4 *)((int)afStack_60 + iVar20) = 0xc0000000;
    }
    else {
      fVar14 = 1.0 / ghidra_p2f((void *)(local_d4));
      *(float *)((int)afStack_90 + iVar20) = fVar14;
      *(float *)((int)afStack_50 + iVar20) =
           ((pfVar24[-8] + *(float *)((int)local_d0 + iVar20)) * *pfVar24 -
           *(float *)((int)local_ac + 0x7c)) * fVar14;
      *(float *)((int)afStack_60 + iVar20) =
           ((*(float *)((int)local_c0 + iVar20) + pfVar24[-8]) * *pfVar24 -
           *(float *)((int)local_ac + 0x7c)) * fVar14;
    }
    iVar20 = iVar20 + 4;
    pfVar24 = pfVar24 + 1;
  } while (iVar20 < 0xc);
  uVar5 = *apuStack_a8[2];
  uVar6 = *apuStack_a8[3];
  local_d0[0] = (float)*apuStack_a8[0] * afStack_90[0] - afStack_50[0];
  uVar7 = *apuStack_a8[4];
  local_d0[1] = (float)*apuStack_a8[1] * afStack_90[1] - afStack_50[1];
  uVar8 = *apuStack_a8[5];
  *(char *)piVar19 = '\b';
  local_d0[2] = (float)uVar5 * afStack_90[2] - afStack_50[2];
  local_c0[0] = (float)uVar6 * afStack_90[0] - afStack_60[0];
  local_c0[1] = (float)uVar7 * afStack_90[1] - afStack_60[1];
  local_c0[2] = (float)uVar8 * afStack_90[2] - afStack_60[2];
  if (local_d0[1] <= local_d0[0]) {
    local_f8 = (uint *)0x1;
    if (local_d0[1] < local_d0[2]) goto LAB_010f9212;
  }
  else if (local_d0[0] < local_d0[2]) {
    local_f8 = (uint *)0x0;
    goto LAB_010f9212;
  }
  local_f8 = (uint *)0x2;
LAB_010f9212: ;
  if (local_c0[1] <= local_c0[0]) {
    iVar20 = 1;
    if (local_c0[2] <= local_c0[1]) goto LAB_010f9248;
  }
  else {
    if (local_c0[2] <= local_c0[0]) goto LAB_010f9248;
    iVar20 = 0;
  }
LAB_010f9250: ;
  while( true ) {
    pfVar24 = local_d0 + (int)local_f8;
    local_d4 = local_c0 + iVar20;
    if (local_d0[(int)local_f8] <= local_c0[iVar20]) break;
    if (local_f4 < local_c0[iVar20]) goto LAB_010f9453;
    do {
      puVar21 = apuStack_a8[iVar20 + 3];
      uVar23 = (uint)puVar21[1];
      bVar22 = *(byte *)((int)piVar19 + uVar23) ^
               ((byte)*puVar21 & 1 ^ abStack_1c[iVar20 * 4]) << (sbyte)iVar20;
      *(byte *)((int)piVar19 + uVar23) = bVar22;
      if (6 < bVar22) {
        if (uVar23 == 0) {
          *local_d4 = 2.0;
          goto LAB_010f9326;
        }
        uVar23 = *(uint *)(uVar23 * 0x10 + *(int *)((int)local_ac + 0x40) + 0xc);
        if (((uVar23 & 1) == 0) &&
           (fVar25 = (float10)(**(code **)(*param_2 + 4))((void *)(param_2), uVar23,0), fVar25 <= (float10)local_f4)) {
          local_f4 = (float)fVar25;
        }
      }
      uVar5 = *puVar21;
      puVar21 = (ushort *)(aiStack_3c[iVar20] + (int)puVar21);
      uVar6 = *puVar21;
      apuStack_a8[iVar20 + 3] = puVar21;
    } while (uVar5 == uVar6);
    *local_d4 = (float)*puVar21 * afStack_90[iVar20] - afStack_60[iVar20];
LAB_010f9326: ;
    if (local_c0[1] <= local_c0[0]) {
      if (local_c0[2] <= local_c0[1]) goto LAB_010f9248;
      iVar20 = 1;
    }
    else if (local_c0[0] < local_c0[2]) {
      iVar20 = 0;
    }
    else {
LAB_010f9248: ;
      iVar20 = 2;
    }
  }
  if (local_f4 < *pfVar24) {
LAB_010f9453: ;
    pvVar15 = TlsGetValue(DAT_016e42a8);
    pvVar16 = TlsGetValue(DAT_016e42a4);
    if (pvVar16 < pvVar15) {
      puVar17 = TlsGetValue(DAT_016e42a4);
      *puVar17 = &DAT_0143cd94;
      uVar13 = rdtsc();
      puVar17[1] = (int)uVar13;
      TlsSetValue(DAT_016e42a4,puVar17 + 3);
    }
    piVar18 = TlsGetValue(DAT_016e4174);
    piVar18[8] = (int)piVar19;
    if (piVar19 == (int *)piVar18[10]) {
      (**(code **)(*piVar18 + 0x10))((void *)(piVar18), piVar19);
    }
    return;
  }
  bStack_ad = *(byte *)(local_f0 + (int)local_f8);
  do {
    puVar21 = apuStack_a8[(int)local_f8];
    bVar22 = *(byte *)((int)piVar19 + (uint)puVar21[1]) ^
             ((byte)*puVar21 & 1 ^ bStack_ad) << (sbyte)local_f8;
    *(byte *)((int)piVar19 + (uint)puVar21[1]) = bVar22;
    if (8 < bVar22) {
      *pfVar24 = 2.0;
      goto LAB_010f93ff;
    }
    uVar5 = *puVar21;
    puVar21 = (ushort *)((int)puVar21 + aiStack_3c[(int)local_f8]);
    uVar6 = *puVar21;
    apuStack_a8[(int)local_f8] = puVar21;
  } while (uVar5 == uVar6);
  local_d4 = (float *)(uint)*puVar21;
  *pfVar24 = (float)*puVar21 * afStack_90[(int)local_f8] - afStack_50[(int)local_f8];
LAB_010f93ff: ;
  if (local_d0[1] <= local_d0[0]) {
    if (local_d0[1] < local_d0[2]) {
      local_f8 = (uint *)0x1;
      goto LAB_010f9250;
    }
  }
  else if (local_d0[0] < local_d0[2]) {
    local_f8 = (uint *)0x0;
    goto LAB_010f9250;
  }
  local_f8 = (uint *)0x2;
  goto LAB_010f9250;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_d4
#undef local_d0
#undef local_c0
#undef bStack_ad
#undef local_ac
#undef apuStack_a8
#undef afStack_90
#undef local_80
#undef local_70
#undef afStack_60
#undef afStack_50
#undef aiStack_3c
#undef afStack_30
#undef abStack_1c
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#undef _DAT_015ba36c
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010f94c0 @ 0x010f94c0 (SporeApp(V2).c:2067352) [global_type_by_use, vcall_this]
undefined4 * FUN_010f94c0(void *this, float *param_1, float *param_2, int param_3)
{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  undefined4 local_40;
  float local_3c;
  int local_38;
  float local_30;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a5b68;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x80000000;
  piVar1 = (int *)((int)this + 0x4c);
  *piVar1 = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x80000000;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0x80000000;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0x80000000;
  if (param_3 == 0) {
    param_3 = 1;
  }
  iVar15 = -1;
  for (; 0 < param_3; param_3 = param_3 >> 1) {
    iVar15 = iVar15 + 1;
  }
  uVar12 = *(uint *)((int)this + 0x48) & 0x3fffffff;
  if (uVar12 < 0xff) {
    uVar12 = uVar12 * 2;
    if (uVar12 < 0x100) {
      uVar12 = 0xff;
    }
    FUN_0107f4a0((undefined4 *)((int)this + 0x40),uVar12,0x10);
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  local_3c = 10.0;
  local_40 = 11.0;
  iVar16 = 0x17;
  do {
    fVar2 = (local_40 + local_3c) * 0.5;
    local_30 = (fVar2 + 1.0 + *(float *)((int)this + 0x20)) * *(float *)((int)this + 0x30);
    if (DAT_015ba360 <= local_30) {
      local_30 = DAT_015ba360;
    }
    if (local_30 <= 0.0) {
      local_30 = 0.0;
    }
    fVar3 = fVar2;
    if (((uint)(local_30 + 65536.0) >> 7 & 0xffff | 1) < 0xc) {
      fVar3 = local_40;
      local_3c = fVar2;
    }
    local_40 = fVar3;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  *(float *)((int)this + 0x7c) = (local_40 + local_3c) * 0.5 - 11.0;
  fVar2 = *param_2;
  fVar3 = *param_1;
  fVar4 = param_2[1];
  fVar5 = param_1[1];
  fVar6 = param_2[2];
  fVar7 = param_1[2];
  fVar8 = param_2[3];
  fVar9 = param_1[3];
  *(undefined4 *)((int)this + 0x30) = 0x477ffc00;
  *(undefined4 *)((int)this + 0x34) = 0x477ffc00;
  *(undefined4 *)((int)this + 0x38) = 0x477ffc00;
  *(undefined4 *)((int)this + 0x3c) = 0x477ffc00;
  *(float *)((int)this + 0x30) = (1.0 / (fVar2 - fVar3)) * *(float *)((int)this + 0x30);
  *(float *)((int)this + 0x34) = (1.0 / (fVar4 - fVar5)) * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0x38) = (1.0 / (fVar6 - fVar7)) * *(float *)((int)this + 0x38);
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) * 0.0;
  *(float *)((int)this + 0x10) = -*param_1;
  *(float *)((int)this + 0x14) = -param_1[1];
  *(float *)((int)this + 0x18) = -param_1[2];
  *(float *)((int)this + 0x1c) = -param_1[3];
  *(float *)((int)this + 0x20) = (fVar2 - fVar3) * 1.525972e-05 + *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x24) = (fVar4 - fVar5) * 1.525972e-05 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x28) = (fVar6 - fVar7) * 1.525972e-05 + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x2c) = (fVar8 - fVar9) * 1.525972e-05 + *(float *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  if (*(uint *)((int)this + 0x44) == (*(uint *)((int)this + 0x48) & 0x3fffffff)) {
    reserveMore((undefined4 *)((int)this + 0x40),0x10);
  }
  puVar17 = (undefined2 *)(*(int *)((int)this + 0x44) * 0x10 + *(int *)((int)this + 0x40));
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
  puVar17[1] = 0;
  *puVar17 = 0;
  puVar17[4] = 0;
  iVar16 = 1 << ((byte)iVar15 & 0x1f);
  uVar12 = iVar16 * 2 + 0x1fe;
  uVar13 = *(uint *)((int)this + 0x54) & 0x3fffffff;
  if ((int)uVar13 < (int)uVar12) {
    uVar13 = uVar13 * 2;
    if ((int)uVar13 <= (int)uVar12) {
      uVar13 = uVar12;
    }
    FUN_0107f4a0(piVar1,uVar13,4);
  }
  uVar12 = *(uint *)((int)this + 0x60) & 0x3fffffff;
  if (uVar12 < 0x200) {
    uVar13 = uVar12 * 2;
    if (uVar12 == 0x100 || uVar13 < 0x200) {
      uVar13 = 0x200;
    }
    FUN_0107f4a0((undefined4 *)((int)this + 0x58),uVar13,4);
  }
  uVar12 = *(uint *)((int)this + 0x6c) & 0x3fffffff;
  if (uVar12 < 0x200) {
    uVar13 = uVar12 * 2;
    if (uVar12 == 0x100 || uVar13 < 0x200) {
      uVar13 = 0x200;
    }
    FUN_0107f4a0((undefined4 *)((int)this + 100),uVar13,4);
  }
  *(undefined4 *)(*piVar1 + *(int *)((int)this + 0x50) * 4) = 0;
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  *(undefined4 *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4) = 0;
  *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
  *(undefined4 *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4) = 0;
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  *(int *)((int)this + 0x74) = iVar15;
  iVar16 = iVar16 + -1;
  *(int *)((int)this + 0x70) = iVar16;
  *(undefined4 *)((int)this + 0x78) = 0;
  if (iVar16 != 0) {
    uVar14 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), iVar16 * 0x10,0x1e);
    *(undefined4 *)((int)this + 0x78) = uVar14;
  }
  local_38 = 0;
  if (0 < *(int *)((int)this + 0x70)) {
    local_3c = 0.0;
    do {
      puVar18 = (undefined2 *)(*(int *)((int)this + 0x78) + (int)local_3c);
      if (puVar18 == (undefined2 *)0x0) {
        puVar18 = (undefined2 *)0x0;
      }
      else {
        *(undefined4 *)(puVar18 + 2) = 0;
        *(undefined4 *)(puVar18 + 4) = 0;
        *(undefined4 *)(puVar18 + 6) = 0x80000000;
      }
      uVar10 = *(undefined2 *)((int)this + 0x44);
      uVar14 = *(undefined4 *)((int)this + 0x74);
      *puVar18 = uVar10;
      iVar15 = local_38 + 1 << (0x10U - (char)uVar14 & 0x1f);
      uVar11 = (undefined2)iVar15;
      puVar18[1] = uVar11;
      local_40 = (float)CONCAT22(uVar10,uVar11);
      uVar14 = local_40;
      if (*(uint *)((int)this + 0x44) == (*(uint *)((int)this + 0x48) & 0x3fffffff)) {
        reserveMore((int *)((int)this + 0x40),0x10);
      }
      puVar18 = (undefined2 *)(*(int *)((int)this + 0x44) * 0x10 + *(int *)((int)this + 0x40));
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      GHIDRA_PART(uchar, local_40, 0) = (undefined1)iVar15;
      GHIDRA_PART(uint3, local_40, 1) = SUB43(uVar14,1);
      local_40 = (float)(CONCAT31(GHIDRA_PART(uint3, local_40, 1),(undefined1)local_40) | 1);
      puVar18[4] = *(undefined2 *)((int)this + 0x50);
      *(undefined4 *)(*piVar1 + *(int *)((int)this + 0x50) * 4) = uVar14;
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
      puVar18[5] = *(undefined2 *)((int)this + 0x50);
      *(float *)(*piVar1 + *(int *)((int)this + 0x50) * 4) = local_40;
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
      *(uint *)(puVar18 + 6) = (uint)local_3c | 1;
      puVar18[1] = 0;
      *puVar18 = 0;
      puVar18[3] = 1;
      puVar18[2] = 1;
      local_38 = local_38 + 1;
      local_3c = (float)((int)local_3c + 0x10);
    } while (local_38 < *(int *)((int)this + 0x70));
  }
  puVar17[5] = *(undefined2 *)((int)this + 0x50);
  puVar17[2] = *(undefined2 *)((int)this + 0x5c);
  puVar17[3] = *(undefined2 *)((int)this + 0x68);
  *(undefined4 *)(*piVar1 + *(int *)((int)this + 0x50) * 4) = 0xfffd;
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  *(undefined4 *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4) = 0xfffd;
  *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
  *(undefined4 *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4) = 0xfffd;
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  return this;
}

// FUN_010f9ac0 @ 0x010f9ac0 (SporeApp(V2).c:2067574) [code_label, frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010f9ac0(void *this, int param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x430);
  char param_3 = (char)param_3_;
  extern uint LAB_010f9b8a();
  extern uint LAB_010f9cba();
  extern uint LAB_010f9e00();
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  LPVOID pvVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  short *psVar11;
  int iVar12;
  int *piVar13;
  short sVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
#define local_430 GHIDRA_FVAR(int, 0x430)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(uint, 0x414)
#define local_410 GHIDRA_FVAR(uint, 0x410)
#define local_40c GHIDRA_FARR(undefined4, [128], 0x40c)
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(undefined4, [128], 0x200)
  
  local_20c = local_200;
  local_204 = 0x80000100;
  local_410 = 0x80000100;
  iVar3 = *(int *)((int)this + 0x50);
  local_208 = 0;
  local_414 = 0;
  iVar4 = *(int *)((int)this + 0x4c);
  local_418 = local_40c;
  pbVar18 = (byte *)(iVar4 + 4);
  do {
    if ((byte *)(iVar4 + -4 + iVar3 * 4) <= pbVar18) {
      if ((local_410 & 0x80000000) == 0) {
        pvVar7 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar7,local_418,(local_410 & 0x3fffffff) << 1,0x14);
      }
      if ((local_204 & 0x80000000) == 0) {
        pvVar7 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar7,local_20c,(local_204 & 0x3fffffff) << 1,0x14);
      }
      return;
    }
    uVar2 = *(ushort *)(pbVar18 + 2);
    uVar5 = 1 << ((byte)uVar2 & 0x1f) & *(uint *)(param_1 + ((int)(uint)uVar2 >> 5) * 4);
    if ((*pbVar18 & 1) == 0) {
      piVar13 = (int *)((uint)uVar2 * 0x10 + *(int *)((int)this + 0x40));
      local_430 = 0;
      if (0 < (int)local_208) {
        do {
          iVar8 = *(int *)((int)this + 0x40);
          iVar15 = (uint)*(ushort *)((int)local_20c + local_430 * 2) * 0x10;
          piVar16 = (int *)(iVar15 + iVar8);
          if (((*(int *)(iVar15 + 4 + iVar8) - *piVar13 | piVar13[1] - *piVar16) & 0x80008000U) == 0
             ) {
            piVar9 = piVar13;
            piVar17 = piVar16;
            if (((*(byte *)(piVar13 + 3) & 1) == 0) &&
               (piVar9 = piVar16, piVar17 = piVar13, (*(byte *)(piVar16 + 3) & 1) == 0)) {
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                reserveMore(param_2,8);
              }
              piVar9 = (int *)(*param_2 + param_2[1] * 8);
              param_2[1] = param_2[1] + 1;
              *piVar9 = piVar16[3];
              piVar9[1] = piVar13[3];
            }
            else {
              iVar15 = (piVar9[3] & 0xfffffffeU) + *(int *)((int)this + 0x78);
              sVar14 = (short)((int)piVar17 - iVar8 >> 4);
              if (param_3 == '\0') {
                iVar8 = 0;
                if (0 < *(int *)(iVar15 + 8)) {
                  psVar11 = *(short **)(iVar15 + 4);
                  do {
                    if (*psVar11 == sVar14) goto LAB_010f9cba;
                    iVar8 = iVar8 + 1;
                    psVar11 = psVar11 + 1;
                  } while (iVar8 < *(int *)(iVar15 + 8));
                }
                iVar8 = -1;
LAB_010f9cba: ;
                iVar12 = *(int *)(iVar15 + 8) + -1;
                *(int *)(iVar15 + 8) = iVar12;
                *(undefined2 *)(*(int *)(iVar15 + 4) + iVar8 * 2) =
                     *(undefined2 *)(*(int *)(iVar15 + 4) + iVar12 * 2);
              }
              else {
                if (*(uint *)(iVar15 + 8) == (*(uint *)(iVar15 + 0xc) & 0x3fffffff)) {
                  reserveMore((int *)(iVar15 + 4),2);
                }
                *(short *)(*(int *)(iVar15 + 4) + *(int *)(iVar15 + 8) * 2) = sVar14;
                *(int *)(iVar15 + 8) = *(int *)(iVar15 + 8) + 1;
              }
            }
          }
          local_430 = local_430 + 1;
        } while (local_430 < (int)local_208);
      }
      if (uVar5 == 0) {
        if (local_414 == (local_410 & 0x3fffffff)) {
          reserveMore(&local_418,2);
        }
        *(ushort *)((int)local_418 + local_414 * 2) = uVar2;
        local_414 = local_414 + 1;
      }
      else {
        local_430 = 0;
        if (0 < (int)local_414) {
          do {
            iVar8 = *(int *)((int)this + 0x40);
            iVar15 = (uint)*(ushort *)((int)local_418 + local_430 * 2) * 0x10;
            piVar16 = (int *)(iVar15 + iVar8);
            if (((*(int *)(iVar15 + 4 + iVar8) - *piVar13 | piVar13[1] - *piVar16) & 0x80008000U) ==
                0) {
              piVar9 = piVar13;
              piVar17 = piVar16;
              if (((*(byte *)(piVar13 + 3) & 1) == 0) &&
                 (piVar9 = piVar16, piVar17 = piVar13, (*(byte *)(piVar16 + 3) & 1) == 0)) {
                if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                  reserveMore(param_2,8);
                }
                piVar9 = (int *)(*param_2 + param_2[1] * 8);
                param_2[1] = param_2[1] + 1;
                *piVar9 = piVar16[3];
                piVar9[1] = piVar13[3];
              }
              else {
                iVar15 = (piVar9[3] & 0xfffffffeU) + *(int *)((int)this + 0x78);
                sVar14 = (short)((int)piVar17 - iVar8 >> 4);
                if (param_3 == '\0') {
                  iVar8 = 0;
                  if (0 < *(int *)(iVar15 + 8)) {
                    psVar11 = *(short **)(iVar15 + 4);
                    do {
                      if (*psVar11 == sVar14) goto LAB_010f9e00;
                      iVar8 = iVar8 + 1;
                      psVar11 = psVar11 + 1;
                    } while (iVar8 < *(int *)(iVar15 + 8));
                  }
                  iVar8 = -1;
LAB_010f9e00: ;
                  iVar12 = *(int *)(iVar15 + 8) + -1;
                  *(int *)(iVar15 + 8) = iVar12;
                  *(undefined2 *)(*(int *)(iVar15 + 4) + iVar8 * 2) =
                       *(undefined2 *)(*(int *)(iVar15 + 4) + iVar12 * 2);
                }
                else {
                  if (*(uint *)(iVar15 + 8) == (*(uint *)(iVar15 + 0xc) & 0x3fffffff)) {
                    reserveMore((int *)(iVar15 + 4),2);
                  }
                  *(short *)(*(int *)(iVar15 + 4) + *(int *)(iVar15 + 8) * 2) = sVar14;
                  *(int *)(iVar15 + 8) = *(int *)(iVar15 + 8) + 1;
                }
              }
            }
            local_430 = local_430 + 1;
          } while (local_430 < (int)local_414);
        }
        if (local_208 == (local_204 & 0x3fffffff)) {
          reserveMore(&local_20c,2);
        }
        *(ushort *)((int)local_20c + local_208 * 2) = uVar2;
        local_208 = local_208 + 1;
      }
    }
    else {
      ppuVar6 = &local_20c;
      if (uVar5 == 0) {
        ppuVar6 = &local_418;
      }
      iVar8 = 0;
      if (0 < (int)ppuVar6[1]) {
        puVar10 = (ushort *)*ppuVar6;
        do {
          if (*puVar10 == uVar2) goto LAB_010f9b8a;
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar8 < (int)ppuVar6[1]);
      }
      iVar8 = -1;
LAB_010f9b8a: ;
      puVar1 = (undefined4 *)((int)ppuVar6[1] + -1);
      ppuVar6[1] = puVar1;
      *(undefined2 *)((int)*ppuVar6 + iVar8 * 2) = *(undefined2 *)((int)*ppuVar6 + (int)puVar1 * 2);
    }
    pbVar18 = pbVar18 + 4;
  } while( true );
}
#undef local_430
#undef local_418
#undef local_414
#undef local_410
#undef local_40c
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010f9f30 @ 0x010f9f30 (SporeApp(V2).c:2067777) [vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010f9f30(void *this, float *param_1, int *param_2)
{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  ushort *puVar23;
  int iVar24;
  int *local_78;
  int *local_74;
  void *local_70;
  int local_6c;
  int *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  int local_4c;
  
  uVar3 = *(uint *)((int)this + 0x44);
  local_4c = 0;
  piVar8 = TlsGetValue(DAT_016e4174);
  local_78 = (int *)piVar8[8];
  uVar19 = uVar3 * 4 + 0x10 & 0xfffffff0;
  uVar22 = (int)local_78 + uVar19;
  if ((uint)piVar8[0xb] < uVar22) {
    local_78 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar19);
  }
  else {
    piVar8[8] = uVar22;
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "LtquerySingleAabb";
    puVar11[3] = "marker";
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 4);
  }
  iVar21 = *(int *)((int)this + 0x44);
  piVar8 = TlsGetValue(DAT_016e4174);
  puVar12 = (uint *)piVar8[8];
  uVar19 = (iVar21 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar22 = (int)puVar12 + uVar19;
  if ((uint)piVar8[0xb] < uVar22) {
    puVar12 = (uint *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar19);
  }
  else {
    piVar8[8] = uVar22;
  }
  iVar21 = iVar21 >> 7;
  if (-1 < iVar21) {
    iVar21 = iVar21 + 1;
    puVar18 = puVar12;
    do {
      iVar21 = iVar21 + -1;
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      puVar18[3] = 0;
      puVar18 = puVar18 + 4;
    } while (iVar21 != 0);
  }
  local_60 = (*param_1 + *(float *)((int)this + 0x10)) * *(float *)((int)this + 0x30);
  local_5c = (*(float *)((int)this + 0x14) + param_1[1]) * *(float *)((int)this + 0x34);
  local_58 = (*(float *)((int)this + 0x18) + param_1[2]) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_60) {
    local_60 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_5c) {
    local_5c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_58) {
    local_58 = DAT_015ba368;
  }
  if (local_60 <= 0.0) {
    local_60 = 0.0;
  }
  if (local_5c <= 0.0) {
    local_5c = 0.0;
  }
  if (local_58 <= 0.0) {
    local_58 = 0.0;
  }
  fVar5 = local_60 + 65536.0;
  fVar6 = local_5c + 65536.0;
  fVar7 = local_58 + 65536.0;
  local_60 = (param_1[4] + *(float *)((int)this + 0x20)) * *(float *)((int)this + 0x30);
  local_5c = (param_1[5] + *(float *)((int)this + 0x24)) * *(float *)((int)this + 0x34);
  local_58 = (param_1[6] + *(float *)((int)this + 0x28)) * *(float *)((int)this + 0x38);
  if (DAT_015ba360 <= local_60) {
    local_60 = DAT_015ba360;
  }
  if (DAT_015ba364 <= local_5c) {
    local_5c = DAT_015ba364;
  }
  if (DAT_015ba368 <= local_58) {
    local_58 = DAT_015ba368;
  }
  if (local_60 <= 0.0) {
    local_60 = 0.0;
  }
  if (local_5c <= 0.0) {
    local_5c = 0.0;
  }
  if (local_58 <= 0.0) {
    local_58 = 0.0;
  }
  uVar22 = (uint)fVar5 >> 7 & 0xfffe;
  puVar13 = (ushort *)(*(int *)((int)this + 0x4c) + 4);
  if ((*(int *)((int)this + 0x70) != 0) &&
     (iVar21 = (int)uVar22 >> (0x10U - (char)*(undefined4 *)((int)this + 0x74) & 0x1f), 0 < iVar21))
  {
    puVar13 = (ushort *)(iVar21 * 0x10 + -0x10 + *(int *)((int)this + 0x78));
    iVar21 = (int)(uint)*puVar13 >> 5;
    puVar12[iVar21] = puVar12[iVar21] ^ 1 << ((byte)*puVar13 & 0x1f);
    local_6c = *(int *)(puVar13 + 4);
    puVar23 = *(ushort **)(puVar13 + 2);
    if (-1 < local_6c + -1) {
      do {
        uVar2 = *puVar23;
        iVar21 = (int)(uint)uVar2 >> 5;
        puVar23 = puVar23 + 1;
        puVar12[iVar21] = puVar12[iVar21] ^ 1 << ((byte)uVar2 & 0x1f);
        local_6c = local_6c + -1;
      } while (local_6c != 0);
    }
    iVar21 = *(int *)((int)this + 0x40);
    iVar14 = (uint)*puVar13 * 0x10;
    uVar2 = *(ushort *)(iVar14 + 10 + iVar21);
    iVar24 = *(int *)((int)this + 0x4c);
    for (pbVar20 = (byte *)(iVar24 + 4 + (uint)*(ushort *)(iVar14 + 8 + iVar21) * 4);
        pbVar20 < (byte *)(iVar24 + (uint)uVar2 * 4); pbVar20 = pbVar20 + 4) {
      if ((*pbVar20 & 1) == 0) {
        iVar15 = (int)(uint)*(ushort *)(pbVar20 + 2) >> 5;
        puVar12[iVar15] = puVar12[iVar15] & ~(1 << ((byte)*(ushort *)(pbVar20 + 2) & 0x1f));
      }
    }
    puVar13 = (ushort *)
              (*(int *)((int)this + 0x4c) + 4 + (uint)*(ushort *)(iVar14 + iVar21 + 8) * 4);
  }
  uVar2 = *puVar13;
  while (uVar2 < uVar22) {
    puVar23 = puVar13 + 1;
    iVar21 = (int)(uint)*puVar23 >> 5;
    puVar13 = puVar13 + 2;
    puVar12[iVar21] = puVar12[iVar21] ^ 1 << ((byte)*puVar23 & 0x1f);
    uVar2 = *puVar13;
  }
  uVar2 = *puVar13;
  while ((uint)uVar2 < ((uint)(local_60 + 65536.0) >> 7 & 0xffff | 1)) {
    if ((uVar2 & 1) == 0) {
      puVar12[(int)(uint)puVar13[1] >> 5] =
           puVar12[(int)(uint)puVar13[1] >> 5] ^ 1 << ((byte)puVar13[1] & 0x1f);
    }
    puVar23 = puVar13 + 2;
    puVar13 = puVar13 + 2;
    uVar2 = *puVar23;
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "Styz-Axis";
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar21 = *(int *)((int)this + 0x58);
  puVar13 = (ushort *)(iVar21 + -8 + *(int *)((int)this + 0x5c) * 4);
  iVar14 = FUN_010f4e10((ushort *)(iVar21 + 4),puVar13,(ushort)((uint)fVar6 >> 7) & 0xfffe);
  iVar15 = FUN_010f4e10((ushort *)(iVar21 + 4),puVar13,(ushort)((uint)(local_5c + 65536.0) >> 7) | 1
                       );
  iVar24 = *(int *)((int)this + 100);
  puVar13 = (ushort *)(iVar24 + -8 + *(int *)((int)this + 0x68) * 4);
  iVar16 = FUN_010f4e10((ushort *)(iVar24 + 4),puVar13,(ushort)((uint)fVar7 >> 7) & 0xfffe);
  local_60 = (float)CONCAT22((short)(iVar16 - iVar24 >> 2),(short)(iVar14 - iVar21 >> 2));
  iVar14 = FUN_010f4e10((ushort *)(iVar24 + 4),puVar13,(ushort)((uint)(local_58 + 65536.0) >> 7) | 1
                       );
  local_5c = (float)CONCAT22((short)(iVar14 + (-4 - iVar24) >> 2),
                             (short)(iVar15 + (-4 - iVar21) >> 2));
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "StScanBitfield";
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar21 = *(int *)((int)this + 0x44);
  iVar24 = 0;
  if (puVar12 < puVar12 + (iVar21 >> 5) + 1) {
    piVar8 = (int *)(*(int *)((int)this + 0x40) + 0x24);
    puVar18 = puVar12;
    do {
      piVar17 = piVar8;
      for (uVar22 = *puVar18; uVar22 != 0; uVar22 = uVar22 >> 4) {
        if ((uVar22 & 0xf) != 0) {
          if ((((uVar22 & 1) != 0) &&
              (((piVar17[-8] - (int)local_60 | (int)local_5c - piVar17[-9]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar17 + -6) & 1) == 0)) {
            local_78[iVar24] = (int)(piVar17 + -9);
            iVar24 = iVar24 + 1;
          }
          if ((((uVar22 & 2) != 0) &&
              (((piVar17[-4] - (int)local_60 | (int)local_5c - piVar17[-5]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar17 + -2) & 1) == 0)) {
            local_78[iVar24] = (int)(piVar17 + -5);
            iVar24 = iVar24 + 1;
          }
          if ((((uVar22 & 4) != 0) &&
              (((*piVar17 - (int)local_60 | (int)local_5c - piVar17[-1]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar17 + 2) & 1) == 0)) {
            local_78[iVar24] = (int)(piVar17 + -1);
            iVar24 = iVar24 + 1;
          }
          if ((((uVar22 & 8) != 0) &&
              (((piVar17[4] - (int)local_60 | (int)local_5c - piVar17[3]) & 0x80008000U) == 0)) &&
             ((*(byte *)(piVar17 + 6) & 1) == 0)) {
            local_78[iVar24] = (int)(piVar17 + 3);
            iVar24 = iVar24 + 1;
          }
        }
        piVar17 = piVar17 + 0x10;
      }
      puVar18 = puVar18 + 1;
      piVar8 = piVar8 + 0x80;
      local_4c = iVar24;
    } while (puVar18 < puVar12 + (iVar21 >> 5) + 1);
  }
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = (int)puVar12;
  if (puVar12 == (uint *)piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), puVar12);
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0143cd94;
    uVar4 = rdtsc();
    puVar11[1] = (int)uVar4;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  piVar8 = param_2 + 9;
  uVar22 = local_4c * 2 + 2;
  if (param_2 != (int *)0x0) {
    *param_2 = (int)piVar8;
    param_2[1] = 0;
    param_2[2] = uVar22 | 0x80000000;
  }
  piVar17 = param_2 + 3;
  if (piVar17 != (int *)0x0) {
    *piVar17 = (int)(piVar8 + uVar22);
    param_2[4] = 0;
    param_2[5] = uVar22 | 0x80000000;
  }
  piVar1 = param_2 + 6;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar8 + uVar22 * 2);
    param_2[7] = 0;
    param_2[8] = uVar22 | 0x80000000;
  }
  *(undefined4 *)(*param_2 + param_2[1] * 4) = 0;
  param_2[1] = param_2[1] + 1;
  *(undefined4 *)(*piVar17 + param_2[4] * 4) = 0;
  param_2[4] = param_2[4] + 1;
  *(undefined4 *)(*piVar1 + param_2[7] * 4) = 0;
  param_2[7] = param_2[7] + 1;
  local_74 = local_78;
  if (-1 < local_4c + -1) {
    local_64 = local_4c;
    do {
      *(undefined4 *)(*param_2 + param_2[1] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x4c) + (uint)*(ushort *)(*local_74 + 8) * 4);
      param_2[1] = param_2[1] + 1;
      *(undefined4 *)(*param_2 + param_2[1] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x4c) + (uint)*(ushort *)(*local_74 + 10) * 4);
      param_2[1] = param_2[1] + 1;
      *(undefined4 *)(*piVar17 + param_2[4] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x58) + (uint)*(ushort *)*local_74 * 4);
      param_2[4] = param_2[4] + 1;
      *(undefined4 *)(*piVar17 + param_2[4] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x58) + (uint)*(ushort *)(*local_74 + 4) * 4);
      param_2[4] = param_2[4] + 1;
      *(undefined4 *)(*piVar1 + param_2[7] * 4) =
           *(undefined4 *)(*(int *)((int)this + 100) + (uint)*(ushort *)(*local_74 + 2) * 4);
      iVar21 = param_2[7];
      param_2[7] = iVar21 + 1;
      *(undefined4 *)(*piVar1 + (iVar21 + 1) * 4) =
           *(undefined4 *)(*(int *)((int)this + 100) + (uint)*(ushort *)(*local_74 + 6) * 4);
      local_74 = local_74 + 1;
      param_2[7] = param_2[7] + 1;
      local_64 = local_64 + -1;
    } while (local_64 != 0);
  }
  local_68 = param_2;
  local_64 = 3;
  local_70 = this;
  do {
    local_70 = (void *)((uint)local_70 & 0xffffff00);
    if (1 < local_68[1] + -1) {
      quickSortRecursive(*local_68 + 4,0,local_68[1] + -2,local_70);
    }
    local_68 = local_68 + 3;
    local_64 = local_64 + -1;
  } while (local_64 != 0);
  *(undefined4 *)(*param_2 + param_2[1] * 4) = 0xfffc;
  param_2[1] = param_2[1] + 1;
  *(undefined4 *)(*piVar17 + param_2[4] * 4) = 0xfffc;
  param_2[4] = param_2[4] + 1;
  *(undefined4 *)(*piVar1 + param_2[7] * 4) = 0xfffc;
  param_2[7] = param_2[7] + 1;
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = (int)local_78;
  if (local_78 == (int *)piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), local_78);
  }
  if (-1 < (int)(uVar3 | 0x80000000)) {
    pvVar9 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar9,local_78,uVar3 << 2,0x14);
  }
  return;
}
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010faa10 @ 0x010faa10 (SporeApp(V2).c:2068126) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010faa10(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  piVar4 = TlsGetValue(DAT_016e4174);
  local_c = piVar4[8];
  iVar9 = (uVar1 + 1) * 0x10;
  uVar12 = local_c + iVar9;
  if ((uint)piVar4[0xb] < uVar12) {
    local_c = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar9);
  }
  else {
    piVar4[8] = uVar12;
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  iVar9 = piVar4[8];
  uVar12 = uVar1 * 4 + 0x10 & 0xfffffff0;
  if ((uint)piVar4[0xb] < iVar9 + uVar12) {
    iVar9 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar12);
  }
  else {
    piVar4[8] = iVar9 + uVar12;
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  iVar5 = piVar4[8];
  if ((uint)piVar4[0xb] < iVar5 + uVar12) {
    iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar12);
  }
  else {
    piVar4[8] = iVar5 + uVar12;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x40) + iVar8);
      puVar11 = (undefined4 *)(local_c + iVar8);
      *puVar11 = *puVar10;
      puVar11[1] = puVar10[1];
      puVar11[2] = puVar10[2];
      puVar11[3] = puVar10[3];
      *(undefined2 *)(iVar9 + iVar6 * 4) =
           *(undefined2 *)
            (*(int *)(param_1 + 0x4c) + (uint)*(ushort *)(iVar8 + 8 + *(int *)(param_1 + 0x40)) * 4)
      ;
      *(short *)(iVar9 + 2 + iVar6 * 4) = (short)iVar6;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0x44));
  }
  local_4 = uVar1 & 0xffffff00;
  if (1 < (int)(uVar1 - 1)) {
    quickSortRecursive(iVar9 + 4,0,uVar1 - 2,local_4);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar8 = 0;
    puVar7 = (ushort *)(iVar9 + 2);
    do {
      *(int *)(iVar5 + (uint)*puVar7 * 4) = iVar6;
      puVar11 = (undefined4 *)((uint)*puVar7 * 0x10 + local_c);
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x40) + iVar8);
      *puVar10 = *puVar11;
      puVar10[1] = puVar11[1];
      puVar10[2] = puVar11[2];
      puVar10[3] = puVar11[3];
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 2;
      iVar8 = iVar8 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0x44));
  }
  iVar6 = 1;
  if (1 < *(int *)(param_1 + 0x44)) {
    iVar8 = 0x10;
    do {
      piVar4 = *(int **)(iVar8 + *(int *)(param_1 + 0x40) + 0xc);
      if (((uint)piVar4 & 1) == 0) {
        *piVar4 = iVar6;
      }
      else {
        *(short *)(((uint)piVar4 & 0xfffffffe) + *(int *)(param_1 + 0x78)) = (short)iVar6;
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar6 < *(int *)(param_1 + 0x44));
  }
  iVar6 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      iVar8 = *(int *)(param_1 + 0x78);
      iVar2 = *(int *)(iVar8 + 8 + iVar6);
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        iVar3 = *(int *)(iVar8 + iVar6 + 4);
        *(undefined2 *)(iVar3 + iVar2 * 2) =
             *(undefined2 *)(iVar5 + (uint)*(ushort *)(iVar3 + iVar2 * 2) * 4);
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0x10;
    } while (local_8 < *(int *)(param_1 + 0x70));
  }
  piVar4 = (int *)(param_1 + 0x50);
  iVar6 = 3;
  do {
    iVar8 = 0;
    if (0 < *piVar4) {
      puVar7 = (ushort *)(piVar4[-1] + 2);
      do {
        *puVar7 = *(ushort *)(iVar5 + (uint)*puVar7 * 4);
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 2;
      } while (iVar8 < *piVar4);
    }
    piVar4 = piVar4 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = iVar5;
  if (iVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), iVar5);
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = iVar9;
  if (iVar9 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), iVar9);
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = local_c;
  if (local_c == piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_c);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010faca0 @ 0x010faca0 (SporeApp(V2).c:2068278) [ci_lift, global_type_by_use, regvars, vcall_this]
void FUN_010faca0_ghidra(int param_1)
{
  void *this;
  float *unaff_retaddr;
  
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x80);
  *(undefined2 *)((int)this + 4) = 0x80;
  FUN_010f94c0(this,(float *)0x1e,unaff_retaddr,param_1);
  return;
}

// FUN_010facd0 @ 0x010facd0 (SporeApp(V2).c:2068292) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010facd0(undefined4 *param_1)
{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_014a5b68;
  if (0 < (int)param_1[0x1c]) {
    iVar3 = 0;
    do {
      puVar4 = (undefined4 *)(param_1[0x1e] + 4 + iVar3);
      if (-1 < (int)puVar4[2]) {
        pvVar1 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*puVar4,(puVar4[2] & 0x3fffffff) << 1,0x14);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < (int)param_1[0x1c]);
  }
  (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), param_1[0x1e]);
  iVar2 = 3;
  puVar4 = param_1 + 0x1c;
  do {
    if ((puVar4[-1] & 0x80000000) == 0) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)puVar4[-3],puVar4[-1] << 2,0x14);
    }
    iVar2 = iVar2 + -1;
    puVar4 = puVar4 + -3;
  } while (iVar2 != 0);
  if ((param_1[0x12] & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x10],param_1[0x12] << 4,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fadd0 @ 0x010fadd0 (SporeApp(V2).c:2068337) [frame, vcall_this]
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef _DAT_015ba36c
#define DAT_015ba364 (*(undefined4 *)GIMG(0x15ba364))
#define DAT_015ba368 (*(undefined4 *)GIMG(0x15ba368))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define _DAT_015ba36c (*(undefined4 *)GIMG(0x15ba36c))
void FUN_010fadd0(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0xd8);
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
#define local_d8 GHIDRA_FVAR(void *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FARR(int, [3], 0x94)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_6c GHIDRA_FARR(int, [3], 0x6c)
#define local_60 GHIDRA_FVAR(undefined2, 0x60)
#define uStack_5e GHIDRA_FVAR(undefined2, 0x5e)
#define local_5c GHIDRA_FVAR(undefined2, 0x5c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_1c GHIDRA_FVAR(undefined2, 0x1c)
  
  if (0 < param_2[1]) {
    iVar12 = *(int *)((int)this + 0x44);
    local_a8 = param_1[1];
    uVar14 = *(int *)((int)this + 0x44) + local_a8;
    uVar4 = *(uint *)((int)this + 0x48) & 0x3fffffff;
    local_88 = this;
    if ((int)uVar4 < (int)uVar14) {
      uVar4 = uVar4 * 2;
      if ((int)uVar4 <= (int)uVar14) {
        uVar4 = uVar14;
      }
      FUN_0107f4a0((undefined4 *)((int)this + 0x40),uVar4,0x10);
    }
    *(uint *)((int)this + 0x44) = uVar14;
    local_6c[0] = *(int *)((int)this + 0x50);
    local_6c[2] = *(undefined4 *)((int)this + 0x68);
    iVar13 = local_a8 * 2;
    local_6c[1] = *(undefined4 *)((int)this + 0x5c);
    iVar9 = *(int *)((int)this + 0x50);
    uVar4 = iVar13 + iVar9;
    uVar14 = *(uint *)((int)this + 0x54) & 0x3fffffff;
    if ((int)uVar14 < (int)uVar4) {
      uVar14 = uVar14 * 2;
      if ((int)uVar14 <= (int)uVar4) {
        uVar14 = uVar4;
      }
      FUN_0107f4a0((int *)((int)this + 0x4c),uVar14,4);
    }
    *(uint *)((int)this + 0x50) = uVar4;
    local_94[0] = *(int *)((int)this + 0x4c) + iVar9 * 4;
    iVar9 = *(int *)((int)this + 0x5c);
    uVar4 = iVar13 + iVar9;
    uVar14 = *(uint *)((int)this + 0x60) & 0x3fffffff;
    if ((int)uVar14 < (int)uVar4) {
      uVar14 = uVar14 * 2;
      if ((int)uVar14 <= (int)uVar4) {
        uVar14 = uVar4;
      }
      FUN_0107f4a0((int *)((int)this + 0x58),uVar14,4);
    }
    *(uint *)((int)this + 0x5c) = uVar4;
    local_94[1] = *(int *)((int)this + 0x58) + iVar9 * 4;
    iVar9 = *(int *)((int)this + 0x68);
    uVar4 = iVar13 + iVar9;
    uVar14 = *(uint *)((int)this + 0x6c) & 0x3fffffff;
    if ((int)uVar14 < (int)uVar4) {
      uVar14 = uVar14 * 2;
      if ((int)uVar14 <= (int)uVar4) {
        uVar14 = uVar4;
      }
      FUN_0107f4a0((int *)((int)this + 100),uVar14,4);
    }
    local_94[2] = *(int *)((int)this + 100) + iVar9 * 4;
    *(uint *)((int)this + 0x68) = uVar4;
    local_98 = 0;
    if (0 < local_a8) {
      local_d4 = iVar12 << 4;
      local_84 = local_94[1] - local_94[0];
      local_d8 = (void *)0x0;
      puVar15 = (undefined2 *)(local_94[1] + 6);
      puVar11 = (undefined2 *)(local_94[0] + 4);
      local_a0 = local_94[2] - local_94[1];
      iVar9 = iVar12;
      do {
        iVar13 = *param_2 + (int)local_d8;
        local_c0 = (*(float *)(*param_2 + (int)local_d8) + *(float *)((int)this + 0x10)) *
                   *(float *)((int)this + 0x30);
        local_bc = (*(float *)(iVar13 + 4) + *(float *)((int)this + 0x14)) *
                   *(float *)((int)this + 0x34);
        local_b8 = (*(float *)(iVar13 + 8) + *(float *)((int)this + 0x18)) *
                   *(float *)((int)this + 0x38);
        local_74 = (*(float *)(iVar13 + 0xc) + *(float *)((int)this + 0x1c)) *
                   *(float *)((int)this + 0x3c);
        if (DAT_015ba360 <= local_c0) {
          local_c0 = DAT_015ba360;
        }
        if (DAT_015ba364 <= local_bc) {
          local_bc = DAT_015ba364;
        }
        if (DAT_015ba368 <= local_b8) {
          local_b8 = DAT_015ba368;
        }
        if (_DAT_015ba36c <= local_74) {
          local_74 = _DAT_015ba36c;
        }
        if (local_c0 <= 0.0) {
          local_c0 = 0.0;
        }
        if (local_bc <= 0.0) {
          local_bc = 0.0;
        }
        if (local_b8 <= 0.0) {
          local_b8 = 0.0;
        }
        if (local_74 <= 0.0) {
          local_74 = 0.0;
        }
        local_80 = local_c0 + 65536.0;
        local_7c = local_bc + 65536.0;
        local_78 = local_b8 + 65536.0;
        local_74 = local_74 + 65536.0;
        local_60 = (undefined2)((uint)local_80 >> 7);
        uStack_5e = (undefined2)((uint)local_7c >> 7);
        local_5c = (undefined2)((uint)local_78 >> 7);
        local_d0 = (*(float *)(iVar13 + 0x10) + *(float *)((int)this + 0x20)) *
                   *(float *)((int)this + 0x30);
        local_cc = (*(float *)(iVar13 + 0x14) + *(float *)((int)this + 0x24)) *
                   *(float *)((int)this + 0x34);
        local_c8 = (*(float *)(iVar13 + 0x18) + *(float *)((int)this + 0x28)) *
                   *(float *)((int)this + 0x38);
        local_24 = (*(float *)(iVar13 + 0x1c) + *(float *)((int)this + 0x2c)) *
                   *(float *)((int)this + 0x3c);
        if (DAT_015ba360 <= local_d0) {
          local_d0 = DAT_015ba360;
        }
        if (DAT_015ba364 <= local_cc) {
          local_cc = DAT_015ba364;
        }
        if (DAT_015ba368 <= local_c8) {
          local_c8 = DAT_015ba368;
        }
        if (_DAT_015ba36c <= local_24) {
          local_24 = _DAT_015ba36c;
        }
        if (local_d0 <= 0.0) {
          local_d0 = 0.0;
        }
        if (local_cc <= 0.0) {
          local_cc = 0.0;
        }
        if (local_c8 <= 0.0) {
          local_c8 = 0.0;
        }
        if (local_24 <= 0.0) {
          local_24 = 0.0;
        }
        local_2c = local_cc + 65536.0;
        local_28 = local_c8 + 65536.0;
        local_24 = local_24 + 65536.0;
        local_1e = (undefined2)((uint)local_2c >> 7);
        local_1c = (undefined2)((uint)local_28 >> 7);
        local_50 = (uint)local_80 >> 7 & 0xfffe;
        local_4c = (uint)local_7c >> 7 & 0xfffe;
        local_48 = (uint)local_78 >> 7 & 0xfffe;
        local_40 = (uint)(local_d0 + 65536.0) >> 7 & 0xffff | 1;
        local_38 = (uint)local_28 >> 7 & 0xffff | 1;
        local_3c = (uint)local_2c >> 7 & 0xffff | 1;
        piVar5 = *(int **)(*param_1 + local_98 * 4);
        *(int **)(local_d4 + 0xc + *(int *)((int)this + 0x40)) = piVar5;
        *piVar5 = iVar9;
        puVar11[-2] = (undefined2)local_50;
        uVar8 = (undefined2)iVar9;
        puVar11[-1] = uVar8;
        *puVar11 = (undefined2)local_40;
        puVar11[1] = uVar8;
        puVar15[-3] = (undefined2)local_4c;
        puVar15[-2] = uVar8;
        *(undefined2 *)(local_84 + (int)puVar11) = (undefined2)local_3c;
        *puVar15 = uVar8;
        *(undefined2 *)(local_94[2] + local_98 * 8) = (undefined2)local_48;
        *(undefined2 *)(local_94[2] + 2 + local_98 * 8) = uVar8;
        *(undefined2 *)((local_94[2] - local_94[0]) + (int)puVar11) = (undefined2)local_38;
        local_98 = local_98 + 1;
        local_d4 = local_d4 + 0x10;
        *(undefined2 *)(local_a0 + (int)puVar15) = uVar8;
        local_d8 = (void *)((int)local_d8 + 0x20);
        iVar9 = iVar9 + 1;
        puVar11 = puVar11 + 4;
        puVar15 = puVar15 + 4;
        this = local_88;
      } while (local_98 < local_a8);
    }
    iVar9 = *(int *)((int)this + 0x40);
    iVar13 = 0;
    do {
      iVar3 = local_a8 * 2;
      local_a0 = local_a0 & 0xffffff00;
      if (1 < iVar3) {
        quickSortRecursive(local_94[iVar13],0,iVar3 + -1,local_a0);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 3);
    piVar5 = TlsGetValue(DAT_016e4174);
    local_d4 = piVar5[8];
    uVar14 = local_6c[0] * 4 + 0x10U & 0xfffffff0;
    uVar4 = local_d4 + uVar14;
    if ((uint)piVar5[0xb] < uVar4) {
      local_d4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar14);
    }
    else {
      piVar5[8] = uVar4;
    }
    local_d8 = (void *)((int)this + 0x4c);
    iVar13 = 0;
    do {
      FUN_010f4f50(local_d8,iVar9,local_6c[iVar13],iVar3,iVar13,local_d4);
      iVar13 = iVar13 + 1;
      local_d8 = (void *)((int)local_d8 + 0xc);
    } while (iVar13 < 3);
    piVar5 = TlsGetValue(DAT_016e4174);
    piVar5[8] = local_d4;
    if (local_d4 == piVar5[10]) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5), local_d4);
    }
    if ((*(int *)((int)this + 0x70) != 0) && (0 < *(int *)((int)this + 0x70))) {
      iVar13 = 0;
      iVar9 = 0;
      do {
        iVar2 = *(int *)((int)this + 0x40);
        iVar6 = (uint)*(ushort *)(iVar13 + *(int *)((int)this + 0x78)) * 0x10;
        psVar1 = (short *)(iVar6 + 4 + iVar2);
        *psVar1 = *psVar1 + (short)iVar3;
        psVar1 = (short *)(iVar6 + 6 + iVar2);
        *psVar1 = *psVar1 + (short)iVar3;
        iVar9 = iVar9 + 1;
        iVar13 = iVar13 + 0x10;
      } while (iVar9 < *(int *)((int)this + 0x70));
    }
    iVar9 = *(int *)((int)this + 0x44);
    piVar5 = TlsGetValue(DAT_016e4174);
    puVar7 = (undefined4 *)piVar5[8];
    uVar14 = (iVar9 >> 5) * 4 + 0x30U & 0xfffffff0;
    uVar4 = (int)puVar7 + uVar14;
    if ((uint)piVar5[0xb] < uVar4) {
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), uVar14);
    }
    else {
      piVar5[8] = uVar4;
    }
    iVar9 = iVar9 >> 7;
    if (-1 < iVar9) {
      iVar9 = iVar9 + 1;
      puVar10 = puVar7;
      do {
        iVar9 = iVar9 + -1;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10 = puVar10 + 4;
      } while (iVar9 != 0);
    }
    if (0 < local_a8) {
      do {
        puVar7[iVar12 >> 5] = puVar7[iVar12 >> 5] ^ 1 << ((byte)iVar12 & 0x1f);
        iVar12 = iVar12 + 1;
        local_a8 = local_a8 + -1;
      } while (local_a8 != 0);
    }
    FUN_010f9ac0(this,(int)puVar7,param_3,'\x01');
    piVar5 = TlsGetValue(DAT_016e4174);
    piVar5[8] = (int)puVar7;
    if (puVar7 == (undefined4 *)piVar5[10]) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5), puVar7);
    }
  }
  return;
}
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_a8
#undef local_a0
#undef local_98
#undef local_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_60
#undef uStack_5e
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_1e
#undef local_1c
#undef DAT_015ba364
#undef DAT_015ba368
#undef DAT_016e4174
#undef _DAT_015ba36c
#define DAT_015ba364 (*(float *)GIMG(0x15ba364))
#define DAT_015ba368 (*(float *)GIMG(0x15ba368))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fb590 @ 0x010fb590 (SporeApp(V2).c:2068650) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010fb590(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [5], 0x18)
  
  iVar2 = param_1[1];
  iVar10 = *(int *)((int)this + 0x44);
  local_20 = iVar10;
  local_1c = this;
  piVar3 = TlsGetValue(DAT_016e4174);
  puVar4 = (undefined4 *)piVar3[8];
  uVar9 = (iVar10 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar5 = (int)puVar4 + uVar9;
  if ((uint)piVar3[0xb] < uVar5) {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar9);
  }
  else {
    piVar3[8] = uVar5;
  }
  if (-1 < iVar10 >> 7) {
    iVar10 = (iVar10 >> 7) + 1;
    puVar12 = puVar4;
    do {
      iVar10 = iVar10 + -1;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      puVar12 = puVar12 + 4;
    } while (iVar10 != 0);
  }
  iVar10 = 0;
  if (0 < iVar2) {
    do {
      iVar11 = **(int **)(*param_1 + iVar10 * 4);
      puVar4[iVar11 >> 5] = puVar4[iVar11 >> 5] ^ 1 << ((byte)iVar11 & 0x1f);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar2);
  }
  FUN_010f9ac0(this,(int)puVar4,param_2,'\0');
  piVar3 = TlsGetValue(DAT_016e4174);
  piVar3[8] = (int)puVar4;
  if (puVar4 == (undefined4 *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), puVar4);
  }
  iVar10 = 0;
  local_28 = 0;
  if (0 < iVar2) {
    do {
      *(undefined4 **)(**(int **)(*param_1 + iVar10 * 4) * 0x10 + 0xc + *(int *)((int)this + 0x40))
           = &local_28;
      iVar11 = iVar10 * 4;
      iVar10 = iVar10 + 1;
      **(undefined4 **)(*param_1 + iVar11) = 0;
    } while (iVar10 < iVar2);
  }
  piVar3 = TlsGetValue(DAT_016e4174);
  uVar9 = local_20;
  iVar10 = piVar3[8];
  uVar6 = local_20 * 4 + 0x10 & 0xfffffff0;
  uVar5 = iVar10 + uVar6;
  if ((uint)piVar3[0xb] < uVar5) {
    iVar10 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar6);
  }
  else {
    piVar3[8] = uVar5;
  }
  iVar11 = uVar9 + -1;
  iVar7 = 0;
  if (-1 < iVar11) {
    iStack_30 = iVar11 * 0x10;
    local_20 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)((int)this + 0x40) + iStack_30);
      if ((undefined4 *)puVar4[3] == &local_28) {
        *(undefined4 *)(iVar10 + iVar11 * 4) = 0xffffffff;
        iVar11 = iVar11 + -1;
        iStack_30 = iStack_30 + -0x10;
      }
      else {
        puVar12 = (undefined4 *)(*(int *)((int)this + 0x40) + local_20);
        if ((undefined4 *)puVar12[3] == &local_28) {
          *puVar12 = *puVar4;
          puVar12[1] = puVar4[1];
          puVar12[2] = puVar4[2];
          puVar12[3] = puVar4[3];
          *(int *)(iVar10 + iVar11 * 4) = iVar7;
          *(undefined4 *)(iVar10 + iVar7 * 4) = 0xffffffff;
          piVar3 = (int *)puVar12[3];
          this = local_1c;
          if (((uint)piVar3 & 1) == 0) {
            *piVar3 = iVar7;
            iVar11 = iVar11 + -1;
            iStack_30 = iStack_30 + -0x10;
          }
          else {
            *(short *)(((uint)piVar3 & 0xfffffffe) + *(int *)((int)local_1c + 0x78)) = (short)iVar7;
            iVar11 = iVar11 + -1;
            iStack_30 = iStack_30 + -0x10;
          }
        }
        else {
          *(int *)(iVar10 + iVar7 * 4) = iVar7;
        }
        iVar7 = iVar7 + 1;
        local_20 = local_20 + 0x10;
      }
    } while (iVar7 <= iVar11);
  }
  piVar3 = (int *)((int)this + 0x40);
  local_20 = iVar11 + 1;
  uVar5 = *(uint *)((int)this + 0x48) & 0x3fffffff;
  iStack_24 = iVar10;
  aiStack_18[0] = iVar10;
  if ((int)uVar5 < (int)local_20) {
    uVar5 = uVar5 * 2;
    if ((int)uVar5 <= (int)local_20) {
      uVar5 = local_20;
    }
    FUN_0107f4a0(piVar3,uVar5,0x10);
  }
  *(uint *)((int)this + 0x44) = local_20;
  FUN_010f5620((void *)((int)this + 0x4c),*piVar3,0,aiStack_18);
  FUN_010f5620((void *)((int)this + 0x58),*piVar3,1,aiStack_18);
  FUN_010f5620((void *)((int)this + 100),*piVar3,2,aiStack_18);
  if (*(int *)((int)this + 0x70) != 0) {
    iStack_24 = 0;
    if (0 < *(int *)((int)this + 0x70)) {
      local_20 = 0;
      do {
        puVar8 = (ushort *)(*(int *)((int)this + 0x78) + local_20);
        iVar11 = (uint)*puVar8 * 0x10 + *piVar3;
        psVar1 = (short *)(iVar11 + 4);
        *psVar1 = *psVar1 + (short)iVar2 * -2;
        psVar1 = (short *)(iVar11 + 6);
        *psVar1 = *psVar1 + (short)iVar2 * -2;
        iVar11 = 0;
        if (0 < *(int *)(puVar8 + 4)) {
          do {
            *(undefined2 *)(*(int *)(puVar8 + 2) + iVar11 * 2) =
                 *(undefined2 *)(iVar10 + (uint)*(ushort *)(*(int *)(puVar8 + 2) + iVar11 * 2) * 4);
            iVar11 = iVar11 + 1;
            this = local_1c;
          } while (iVar11 < *(int *)(puVar8 + 4));
        }
        local_20 = local_20 + 0x10;
        iStack_24 = iStack_24 + 1;
      } while (iStack_24 < *(int *)((int)this + 0x70));
    }
  }
  piVar3 = TlsGetValue(DAT_016e4174);
  piVar3[8] = iVar10;
  if (iVar10 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar10);
  }
  return;
}
#undef iStack_30
#undef local_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef aiStack_18
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fb8c0 @ 0x010fb8c0 (SporeApp(V2).c:2068827) [global_type_by_use, vcall_this]
undefined4 * FUN_010fb8c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010facd0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1e);
  }
  return this;
}

// FUN_010fb8f0 @ 0x010fb8f0 (SporeApp(V2).c:2068839) [vcall_this]
void FUN_010fb8f0(undefined4 *param_1, undefined4 *param_2, int *param_3, uint *param_4, uint *param_5)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = *param_3;
  iVar3 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  iVar4 = (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2));
  if ((char)param_3[3] == '\0') {
    iVar5 = iVar3 * 0x20 + iVar4;
    bVar1 = *(byte *)(iVar5 + 0xe94 + iVar2);
  }
  else {
    iVar5 = iVar3 * 0x20 + iVar4;
    bVar1 = *(byte *)(iVar5 + 0x1294 + iVar2);
  }
  uVar6 = (uint)bVar1;
  bVar7 = *(int *)(uVar6 * 0x34 + 0x16c4 + iVar2) == 2;
  if (uVar6 == 1) {
    bVar7 = *(char *)(iVar2 + 0x9a0 + (uint)*(byte *)(iVar5 + iVar2 + 400) * 0x14) != '\0';
  }
  *param_5 = (uint)bVar7;
  if (bVar7 != 0) {
    iVar3 = iVar4 * 0x20 + iVar3;
    if ((char)param_3[3] != '\0') {
      *param_4 = (uint)*(byte *)(iVar3 + 0x1294 + iVar2);
      return;
    }
    *param_4 = (uint)*(byte *)(iVar3 + 0xe94 + iVar2);
    return;
  }
  *param_4 = uVar6;
  return;
}

// hkAgentNnMachine_UpdateShapeCollectionFilter @ 0x010fb9c0 (SporeApp(V2).c:2068883)
void hkAgentNnMachine_UpdateShapeCollectionFilter(char *param_1, int *param_2)
{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      pcVar3 = param_1 + 0x30;
      goto LAB_010fb9da;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar3 = param_1 + 0x20;
LAB_010fb9da: ;
  pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x34 + 0x16ac + *param_2);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,pcVar3,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2
             );
  }
  return;
}

// FUN_010fba10 @ 0x010fba10 (SporeApp(V2).c:2068912)
void FUN_010fba10(char *param_1, int *param_2)
{
  char cVar1;
  code *pcVar2;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = -0x80;
      param_1[0x1f] = -0x41;
      param_1[0x2c] = '\0';
      param_1[0x2d] = '\0';
      param_1[0x2e] = '\0';
      param_1[0x2f] = '\0';
      param_1[0x28] = '\0';
      param_1[0x29] = '\0';
      param_1[0x2a] = '\0';
      param_1[0x2b] = '\0';
      param_1[0x24] = '\0';
      param_1[0x25] = '\0';
      param_1[0x26] = '\0';
      param_1[0x27] = '\0';
      param_1[0x20] = '\0';
      param_1[0x21] = '\0';
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
      pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x34 + 0x16b0 + *param_2);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_1,param_1 + 0x30,param_2);
      return;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x34 + 0x16b0 + *param_2);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_1 + 0x20,param_2);
  }
  return;
}

// FUN_010fba90 @ 0x010fba90 (SporeApp(V2).c:2068961)
void FUN_010fba90(char *param_1, double param_2_, undefined4 param_3, int *param_4)
{
  float param_2 = (float)param_2_;
  char cVar1;
  code *pcVar2;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      if (*(float *)(param_1 + 0x1c) == param_2) {
        *(undefined4 *)(param_1 + 0x1c) = param_3;
      }
      else {
        param_1[0x1c] = '\0';
        param_1[0x1d] = '\0';
        param_1[0x1e] = -0x80;
        param_1[0x1f] = -0x41;
      }
      pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x34 + 0x16b4 + *param_4);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_1,param_1 + 0x30,param_2,param_3,param_4);
      return;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x34 + 0x16b4 + *param_4);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_1 + 0x20,param_2,param_3,param_4);
  }
  return;
}

// FUN_010fbb30 @ 0x010fbb30 (SporeApp(V2).c:2068999)
undefined4 FUN_010fbb30(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2;
  if (*(int *)(param_1 + 0x28) <= *(int *)(param_2 + 0x28)) {
    iVar2 = param_1;
    param_1 = param_2;
  }
  iVar1 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x24) + 4);
    do {
      if (*piVar3 == param_1) {
        return *(undefined4 *)(*(int *)(iVar2 + 0x24) + iVar1 * 8);
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar1 < *(int *)(iVar2 + 0x28));
  }
  return 0;
}
