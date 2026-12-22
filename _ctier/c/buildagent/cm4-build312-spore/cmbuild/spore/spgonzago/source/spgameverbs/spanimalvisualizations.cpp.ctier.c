/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b7a880 @ 0x00b7a880 (SporeApp(V2).c:1194967) [frame, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_016880e0 (*(undefined4 *)GIMG(0x16880e0))
void FUN_00b7a880(void *param_1)
{
  GHIDRA_FRAME(0x4a0);
  float fVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_4a0 GHIDRA_FVAR(float, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define piStack_494 GHIDRA_FVAR(int *, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_488 GHIDRA_FVAR(float, 0x488)
#define piStack_484 GHIDRA_FVAR(int *, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define fStack_47c GHIDRA_FVAR(float, 0x47c)
#define fStack_478 GHIDRA_FVAR(float, 0x478)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define fStack_470 GHIDRA_FVAR(float, 0x470)
#define fStack_46c GHIDRA_FVAR(float, 0x46c)
#define fStack_468 GHIDRA_FVAR(float, 0x468)
#define fStack_464 GHIDRA_FVAR(float, 0x464)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define fStack_454 GHIDRA_FVAR(float, 0x454)
#define fStack_450 GHIDRA_FVAR(float, 0x450)
#define fStack_44c GHIDRA_FVAR(float, 0x44c)
#define fStack_448 GHIDRA_FVAR(float, 0x448)
#define fStack_444 GHIDRA_FVAR(float, 0x444)
#define piStack_440 GHIDRA_FVAR(int *, 0x440)
#define local_43c GHIDRA_FVAR(void *, 0x43c)
#define piStack_438 GHIDRA_FVAR(int *, 0x438)
#define fStack_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define fStack_41c GHIDRA_FVAR(float, 0x41c)
#define piStack_418 GHIDRA_FVAR(int *, 0x418)
#define piStack_414 GHIDRA_FVAR(int *, 0x414)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  local_43c = param_1;
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  this = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  fStack_44c = DAT_01687ad4;
  fStack_448 = DAT_01687ad8;
  fStack_444 = DAT_01687adc;
  fStack_480 = DAT_01687ad4;
  fStack_47c = DAT_01687ad8;
  fStack_478 = DAT_01687adc;
  if (this != (void *)0x0) {
    FUN_007c3d30(this,&fStack_44c,&fStack_480,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  fStack_488 = DAT_01687adc;
  fStack_450 = DAT_01687adc;
  fStack_490 = DAT_01687ad4;
  fStack_48c = DAT_01687ad8;
  fStack_458 = DAT_01687ad4;
  fStack_454 = DAT_01687ad8;
  pfVar10 = (float *)0x0;
  piStack_494 = (int *)0x41a00000;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    piStack_494 = (int *)0x41b40000;
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    if (iVar4 != 0) {
      piVar2 = (int *)(iVar4 + 0xc0);
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      pfVar10 = (float *)FUN_0059aed0(&fStack_434,(float *)&DAT_016880e0,pfVar10);
      fVar16 = fStack_480 * *pfVar10 + pfVar10[1] * fStack_47c + pfVar10[2] * fStack_478;
      fVar17 = fStack_480 - fVar16 * *pfVar10;
      fVar18 = fStack_478 - pfVar10[2] * fVar16;
      fVar16 = fStack_47c - pfVar10[1] * fVar16;
      piStack_484 = (int *)ghidra_f2p((1.0 / SQRT(fVar16 * fVar16 + fVar18 * fVar18 + fVar17 * fVar17)));
      fStack_4a0 = ghidra_p2f((void *)(piStack_484)) * fVar17 * 16.0;
      fStack_49c = fVar16 * ghidra_p2f((void *)(piStack_484)) * 16.0;
      fStack_498 = fVar18 * ghidra_p2f((void *)(piStack_484)) * 16.0;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_490 = fStack_4a0 + *pfVar10;
      fStack_488 = pfVar10[2] + fStack_498;
      fStack_48c = pfVar10[1] + fStack_49c;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_458 = *pfVar10;
      fStack_454 = pfVar10[1];
      fStack_450 = pfVar10[2];
      pfVar10 = &fStack_458;
      goto LAB_00b7abd6;
    }
    iVar4 = FUN_01002bd0();
    iVar4 = FUN_00a1ad60(iVar4);
    iVar4 = FUN_00ff3f00(iVar4);
    if ((((iVar4 != 0) && (uVar5 = FUN_0104cd50(iVar4), (char)uVar5 != '\0')) &&
        (iVar6 = FUN_0104f930(iVar4), iVar6 != 0)) && (*(void **)(iVar4 + 0x124) != (void *)0x0)) {
      FUN_00cb8ba0(*(void **)(iVar4 + 0x124),&fStack_434,&fStack_4a0);
      fStack_490 = fStack_4a0;
      fStack_48c = fStack_49c;
      fStack_488 = fStack_498;
      goto LAB_00b7abd6;
    }
  }
  else if (puVar3 != &DAT_01654c01) {
    piVar2 = (int *)FUN_00b3d240();
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))
                                ((void *)(piVar2), &fStack_434,1,DAT_01687ad4,DAT_01687ad8,DAT_01687adc);
    fStack_490 = *pfVar7;
    fStack_48c = pfVar7[1];
    fStack_488 = pfVar7[2];
    goto LAB_00b7abd6;
  }
  fStack_490 = fStack_480 * 20.0 + fStack_44c;
  fStack_48c = fStack_47c * 20.0 + fStack_448;
  fStack_488 = fStack_478 * 20.0 + fStack_444;
LAB_00b7abd6: ;
  piStack_418 = aiStack_400;
  piStack_414 = piStack_418;
  FUN_00b79c30(param_1,&fStack_490,&piStack_418,*(uint *)((int)param_1 + 0x55a0),ghidra_p2f((void *)(piStack_494)),
               '\x01',pfVar10);
  piVar2 = *(int **)((int)param_1 + 0x5508);
  piVar8 = *(int **)((int)param_1 + 0x550c);
  piStack_484 = piStack_418;
  piVar9 = piStack_418;
  piVar11 = piVar2;
  if (piVar2 != piVar8) {
    do {
      piVar11 = piVar2;
      if (piVar9 == piStack_414) break;
      piStack_438 = (int *)*piVar9;
      if (piStack_438 == (int *)0x0) {
LAB_00b7afa2: ;
        piVar9 = piVar9 + 1;
        piStack_484 = piVar9;
      }
      else {
        puVar13 = (undefined4 *)*piVar2;
        piVar11 = piVar2 + 1;
        piStack_494 = piVar11;
        if (piVar11 != piVar8) {
          fStack_424 = (float)piStack_438[0x12] * 0.55;
          puVar14 = (undefined4 *)*piVar11;
          piStack_494 = piVar2 + 2;
          fStack_41c = fStack_424 * 0.5;
          fVar16 = (float)piStack_438[0x13];
          puVar13[3] = piStack_438[0xe];
          fStack_474 = fVar16 * 0.35;
          puVar13[4] = piStack_438[0xf];
          iVar4 = piStack_438[0x10];
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 4;
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          piStack_440 = (int *)ghidra_f2p((fVar16 - fStack_474));
          puVar13[5] = iVar4;
          puVar3 = FUN_00b73e70((int)piStack_438);
          piVar2 = piStack_438;
          fStack_468 = 0.0;
          puVar12 = (undefined4 *)(puVar3 + 0x14);
          puVar15 = puVar13 + 7;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar15 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          }
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 2;
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          fStack_470 = -fStack_41c;
          fStack_45c = fStack_474;
          fStack_458 = fStack_41c - fStack_470;
          fStack_464 = fStack_41c;
          fStack_460 = fStack_41c;
          fStack_454 = fStack_41c - fStack_470;
          puVar13[0x1f] = fStack_41c;
          puVar13[0x20] = fStack_41c;
          puVar13[0x21] = fStack_474;
          puVar13[0x1c] = fStack_470;
          puVar13[0x1d] = fStack_470;
          puVar13[0x1e] = 0;
          puVar13[0x1b] =
               SQRT(fStack_454 * fStack_454 + fStack_458 * fStack_458 + fStack_474 * fStack_474);
          piVar8 = (int *)puVar13[0x19];
          fStack_46c = fStack_470;
          if (piStack_438 != piVar8) {
            (**(code **)*piStack_438)((void *)(piStack_438));
            puVar13[0x19] = piVar2;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
          }
          puVar13[1] = puVar13[1] | 1;
          (**(code **)(*(int *)*puVar13 + 0x16c))((void *)(*puVar13), puVar13,1);
          fStack_428 = (float)piVar2[0xe];
          fVar16 = (float)piVar2[0x10];
          fStack_430 = 1.0 / SQRT(fStack_428 * fStack_428 + (float)piVar2[0xf] * (float)piVar2[0xf]
                                  + (float)piVar2[0x10] * (float)piVar2[0x10]);
          fVar17 = (float)piVar2[0xf];
          fVar18 = (float)piVar2[0xe];
          fVar1 = (float)piVar2[0xf];
          fStack_4a0 = (float)piVar2[0x10];
          *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 4;
          *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
          fStack_4a0 = fStack_4a0 + fVar16 * fStack_430 * fStack_47c;
          puVar14[3] = fStack_428 * fStack_430 * fStack_47c + fVar18;
          puVar14[4] = fVar1 + fVar17 * fStack_430 * fStack_47c;
          puVar14[5] = fStack_4a0;
          puVar3 = FUN_00b73e70((int)piVar2);
          piVar2 = piStack_440;
          puVar13 = (undefined4 *)(puVar3 + 0x14);
          puVar12 = puVar14 + 7;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar12 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar12 = puVar12 + 1;
          }
          *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 2;
          *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
          fStack_478 = -fStack_42c;
          fStack_46c = fStack_42c;
          fStack_468 = fStack_42c;
          puVar14[0x1f] = fStack_42c;
          fStack_470 = 0.0;
          puVar14[0x20] = fStack_42c;
          fStack_464 = fStack_448;
          puVar14[0x1c] = fStack_478;
          puVar14[0x21] = fStack_448;
          puVar14[0x1d] = fStack_478;
          local_43c = (void *)ghidra_f2p((fStack_42c - fStack_478));
          piStack_438 = (int *)ghidra_f2p((fStack_42c - fStack_478));
          puVar14[0x1e] = 0;
          puVar14[0x1b] =
               SQRT(ghidra_p2f((void *)(piStack_438)) * ghidra_p2f((void *)(piStack_438)) +
                    ghidra_p2f((void *)(local_43c)) * ghidra_p2f((void *)(local_43c)) + fStack_448 * fStack_448);
          piVar8 = (int *)puVar14[0x19];
          fStack_474 = fStack_478;
          if (piStack_440 != piVar8) {
            (**(code **)*piStack_440)((void *)(piStack_440));
            puVar14[0x19] = piVar2;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
          }
          puVar14[1] = puVar14[1] | 1;
          (**(code **)(*(int *)*puVar14 + 0x16c))((void *)(*puVar14), puVar14,1);
          piVar9 = piStack_484;
          piVar11 = piStack_494;
          param_1 = local_43c;
          goto LAB_00b7afa2;
        }
      }
      piVar8 = *(int **)((int)param_1 + 0x550c);
      piVar2 = piVar11;
    } while (piVar11 != piVar8);
  }
  if (piVar11 != *(int **)((int)param_1 + 0x550c)) {
    do {
      puVar13 = (undefined4 *)*piVar11;
      puVar14 = &DAT_016880f0;
      puVar12 = puVar13 + 7;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar13[6] = 0x3f800000;
      puVar13[3] = DAT_01687ad4;
      puVar13[4] = DAT_01687ad8;
      puVar13[5] = DAT_01687adc;
      *(undefined2 *)(puVar13 + 2) = 0;
      *(undefined2 *)((int)puVar13 + 10) = 0;
      piVar2 = (int *)puVar13[0x19];
      if (piVar2 != (int *)0x0) {
        puVar13[0x19] = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar13[1] = puVar13[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar13 + 0x16c))((void *)(*puVar13), puVar13,0);
      piVar11 = piVar11 + 1;
    } while (piVar11 != *(int **)((int)local_43c + 0x550c));
  }
  if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
    FUN_00f47380((int)piStack_418);
  }
  return;
}
#undef fStack_4a0
#undef fStack_49c
#undef fStack_498
#undef piStack_494
#undef fStack_490
#undef fStack_48c
#undef fStack_488
#undef piStack_484
#undef fStack_480
#undef fStack_47c
#undef fStack_478
#undef fStack_474
#undef fStack_470
#undef fStack_46c
#undef fStack_468
#undef fStack_464
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef fStack_454
#undef fStack_450
#undef fStack_44c
#undef fStack_448
#undef fStack_444
#undef piStack_440
#undef local_43c
#undef piStack_438
#undef fStack_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef fStack_424
#undef fStack_41c
#undef piStack_418
#undef piStack_414
#undef aiStack_400
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_016880e0 (*(float *)GIMG(0x16880e0))
