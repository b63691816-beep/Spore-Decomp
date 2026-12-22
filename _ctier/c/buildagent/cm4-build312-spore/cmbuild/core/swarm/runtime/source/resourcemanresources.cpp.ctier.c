/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00696c80 @ 0x00696c80 (SporeApp(V2).c:369614) [ci_lift, code_label, frame, regvars, reloc_const_scaled, vcall_this, vcall_this_arr]
uint FUN_00696c80_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x3e0);
  char param_2 = (char)param_2_;
  extern uint LAB_0120d27e();
  short sVar1;
  int ****ppppiVar2;
  int *****pppppiVar3;
  undefined2 *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  wchar_t *pwVar10;
  short *psVar11;
  short *psVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  int unaff_ESI;
  int *****pppppiVar16;
  undefined2 *puVar17;
#define local_3da GHIDRA_FVAR(undefined1, 0x3da)
#define local_3d8 GHIDRA_FVAR(int, 0x3d8)
#define piStack_3cc GHIDRA_FVAR(int *, 0x3cc)
#define ppppiStack_3c8 GHIDRA_FVAR(int ****, 0x3c8)
#define piStack_3c4 GHIDRA_FVAR(int *, 0x3c4)
#define piStack_3bc GHIDRA_FVAR(int *, 0x3bc)
#define piStack_3b8 GHIDRA_FVAR(int *, 0x3b8)
#define uStack_3b0 GHIDRA_FVAR(undefined4, 0x3b0)
#define local_3ac GHIDRA_FVAR(int ****, 0x3ac)
#define local_3a8 GHIDRA_FVAR(int ****, 0x3a8)
#define local_3a4 GHIDRA_FVAR(int *, 0x3a4)
#define local_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define iStack_39c GHIDRA_FVAR(int, 0x39c)
#define local_398 GHIDRA_FVAR(short *, 0x398)
#define local_394 GHIDRA_FVAR(undefined *, 0x394)
#define local_390 GHIDRA_FVAR(undefined2 *, 0x390)
#define local_388 GHIDRA_FVAR(int *, 0x388)
#define uStack_384 GHIDRA_FVAR(undefined4, 0x384)
#define piStack_380 GHIDRA_FVAR(int *, 0x380)
#define uStack_37c GHIDRA_FVAR(undefined4, 0x37c)
#define piStack_378 GHIDRA_FVAR(int *, 0x378)
#define piStack_374 GHIDRA_FVAR(int *, 0x374)
#define piStack_370 GHIDRA_FVAR(int *, 0x370)
#define uStack_36c GHIDRA_FVAR(undefined4, 0x36c)
#define uStack_368 GHIDRA_FVAR(undefined4, 0x368)
#define uStack_364 GHIDRA_FVAR(undefined4, 0x364)
#define uStack_360 GHIDRA_FVAR(undefined4, 0x360)
#define uStack_35c GHIDRA_FVAR(undefined4, 0x35c)
#define local_354 GHIDRA_FVAR(undefined2 *, 0x354)
#define local_350 GHIDRA_FVAR(undefined2 *, 0x350)
#define local_34c GHIDRA_FVAR(undefined2 *, 0x34c)
#define uStack_344 GHIDRA_FVAR(undefined4, 0x344)
#define uStack_340 GHIDRA_FVAR(undefined4, 0x340)
#define uStack_33c GHIDRA_FVAR(undefined4, 0x33c)
#define uStack_338 GHIDRA_FVAR(undefined4, 0x338)
#define local_334 GHIDRA_FVAR(undefined **, 0x334)
#define local_330 GHIDRA_FVAR(uint, 0x330)
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(undefined4, 0x324)
#define psStack_320 GHIDRA_FVAR(short *, 0x320)
#define psStack_31c GHIDRA_FVAR(short *, 0x31c)
#define pwStack_318 GHIDRA_FVAR(wchar_t *, 0x318)
#define psStack_310 GHIDRA_FVAR(short *, 0x310)
#define asStack_30c GHIDRA_FARR(short, [256], 0x30c)
#define local_10c GHIDRA_FVAR(wchar_t, 0x10c)
#define awStack_10a GHIDRA_FARR(wchar_t, [117], 0x10a)
#define uStack_20 GHIDRA_FVAR(undefined1, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120d27e;
  pvStack_c = ExceptionList;
  local_3da = 0;
  local_398 = (short *)&_Src_01667bac;
  local_394 = &_Src_01667bac;
  local_390 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00688830(0x45962cc,(undefined **)&local_398);
  local_354 = (undefined2 *)&_Src_01667bac;
  local_350 = (undefined2 *)&_Src_01667bac;
  local_34c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar6 = (int *)FUN_0067dcd0();
  if (param_2 == '\0') {
    local_3d8 = (int)this + 0x50;
  }
  else {
    local_3d8 = (int)this + 0x60;
  }
  iVar7 = FUN_00880910(2,0,&local_10c,0x80,param_1);
  puVar17 = &DAT_01667bae;
  if (0 < iVar7) {
    local_334 = &PTR_FUN_013eb898;
    local_330 = 0xffffffff;
    local_32c = 0xffffffff;
    local_324 = 0xffffffff;
    GHIDRA_PART(uchar, local_4, 0) = 2;
    local_328 = 0x6efc6aa;
    local_330 = EA_Hash_FNV1_String16((ushort *)*param_1,0x811c9dc5,1);
    local_3a4 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_3ac = (int ****)&local_3ac;
    local_3a0 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    local_3a8 = local_3ac;
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), local_3ac,0);
    ppppiStack_3c8 = local_3ac;
    if ((int *****)local_3ac != &local_3ac) {
      do {
        uStack_3b0 = *(undefined4 *)((int)this + 0x14);
        ppppiVar2 = (int ****)ppppiStack_3c8[2];
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), ppppiVar2,&uStack_3b0);
        piStack_3cc = (int *)0x0;
        ppppiStack_3c8 = (int ****)0x0;
        piStack_3c4 = (int *)0x0;
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
        piVar8 = (int *)(*(code *)(*ppppiVar2)[0xc])((void *)(ppppiVar2), &piStack_3cc,&uStack_33c);
        if (piVar8 != (int *)0x0) {
          iVar7 = 0;
          piStack_3cc = piVar8;
          do {
            iStack_39c = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            uVar9 = FUN_00686d90(iVar7 + (int)piStack_3c4,(int *)ppppiVar2);
            if ((char)uVar9 != '\0') {
              piVar8 = (int *)AllocLocaleListNode(local_3d8);
              *piVar8 = local_3d8;
              piVar8[1] = *(int *)(local_3d8 + 4);
              **(int **)(local_3d8 + 4) = (int)piVar8;
              *(int **)(local_3d8 + 4) = piVar8;
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            if (iStack_39c != 0) {
              (**(code **)(*(int *)(iStack_39c + 4) + 4))((void *)(iStack_39c + 4));
            }
            iVar7 = iVar7 + 0xc;
            piStack_3cc = (int *)((int)piStack_3cc + -1);
          } while (piStack_3cc != (int *)0x0);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        if ((piStack_3c4 != (int *)0x0) && (piStack_3c4[-1] != 0)) {
          FUN_00f47380((int)piStack_3c4);
        }
        ppppiStack_3c8 = (int ****)*ppppiStack_3c8;
      } while ((int *****)ppppiStack_3c8 != &local_3ac);
    }
    pwVar10 = &local_10c;
    while (local_10c != L'\0') {
      pwVar10 = pwVar10 + 1;
      local_10c = *pwVar10;
    }
    FUN_00423650(&local_354,&local_10c,awStack_10a + ((int)pwVar10 - (int)&local_10c >> 1) + -1);
    FUN_00429580(&local_398,local_354,local_350);
    psVar11 = (short *)&lpSubBlock_013fa488;
    do {
      psVar12 = psVar11;
      psVar11 = psVar12 + 1;
    } while (*psVar11 != 0);
    FUN_00429580(&local_398,(undefined2 *)&lpSubBlock_013fa488,
                 (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar12 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
    uStack_360 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_388 = (int *)0x0;
    uStack_384 = 0;
    piStack_380 = (int *)0x0;
    uStack_37c = 0;
    piStack_378 = (int *)0x0;
    piStack_374 = (int *)0x0;
    piStack_370 = (int *)0x0;
    uStack_36c = 0;
    uStack_368 = 0;
    uStack_364 = 0;
    uStack_35c = 0;
    FUN_005f8840(&local_388,0);
    psStack_320 = asStack_30c;
    pwStack_318 = &local_10c;
    uStack_344 = 0;
    uStack_340 = 0;
    uStack_33c = 0;
    uStack_338 = 0;
    asStack_30c[0] = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
    psStack_31c = psStack_320;
    psStack_310 = psStack_320;
    FUN_0092ef40(local_398,&local_388,L"*.package",2,0x100000,'\0');
    piStack_3bc = piStack_378;
    piStack_3b8 = piStack_374;
    piVar6 = piStack_380;
    if (piStack_380 != piStack_370) {
      do {
        if (psStack_320 != local_398) {
          if (psStack_320 != psStack_31c) {
            *psStack_320 = 0;
            psStack_31c = psStack_320;
          }
          sVar1 = *local_398;
          psVar11 = local_398;
          while (sVar1 != 0) {
            psVar11 = psVar11 + 1;
            sVar1 = *psVar11;
          }
          FUN_0042f9d0(&psStack_320,local_398,local_398 + ((int)psVar11 - (int)local_398 >> 1));
        }
        psVar11 = (short *)piVar6[1];
        sVar1 = *psVar11;
        psVar12 = psVar11;
        while (sVar1 != 0) {
          psVar12 = psVar12 + 1;
          sVar1 = *psVar12;
        }
        FUN_0042f9d0(&psStack_320,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
        puVar13 = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 8;
        if (puVar13 == (undefined4 *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = FUN_008d9f80(puVar13,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 7;
        piStack_3cc = piVar8;
        if (piVar8 != (int *)0x0) {
          (**(code **)piVar8[1])((void *)(piVar8 + 1));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), psStack_320);
        cVar5 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1,6,0);
        if (cVar5 != '\0') {
          if ((char)puStack_8 == '\0') {
            FUN_006866f0(piVar8);
          }
          (**(code **)piVar8[1])((void *)(piVar8 + 1));
          uStack_14 = 10;
          piVar14 = (int *)AllocLocaleListNode(unaff_ESI);
          *piVar14 = unaff_ESI;
          piVar14[1] = *(int *)(unaff_ESI + 4);
          **(int **)(unaff_ESI + 4) = (int)piVar14;
          *(int **)(unaff_ESI + 4) = piVar14;
          uStack_14 = 9;
          (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
        }
        uStack_14 = 7;
        (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
        piVar6 = piVar6 + 0xc;
        if (piVar6 == piStack_3bc) {
          piStack_3b8 = piStack_3b8 + 1;
          piVar6 = (int *)*piStack_3b8;
          piStack_3bc = piVar6 + 0x30;
        }
      } while (piVar6 != piStack_370);
    }
    uVar15 = FUN_00688830(0x6cbed3a,(undefined **)&local_398);
    if ((char)uVar15 != '\0') {
      FUN_00429580(&local_398,local_354,local_350);
      psVar11 = (short *)&lpSubBlock_013fa488;
      do {
        psVar12 = psVar11;
        psVar11 = psVar12 + 1;
      } while (*psVar11 != 0);
      FUN_00429580(&local_398,(undefined2 *)&lpSubBlock_013fa488,
                   (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar12 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
      ClearLocaleDeque((int)&local_388);
      FUN_0092ef40(local_398,&local_388,L"*.package",2,0x100000,'\0');
      piStack_3c4 = piStack_380;
      piStack_3bc = piStack_378;
      piStack_3b8 = piStack_374;
      if (piStack_380 != piStack_370) {
        do {
          piVar6 = piStack_3c4;
          if (psStack_320 != local_398) {
            if (psStack_320 != psStack_31c) {
              *psStack_320 = 0;
              psStack_31c = psStack_320;
            }
            sVar1 = *local_398;
            psVar11 = local_398;
            while (sVar1 != 0) {
              psVar11 = psVar11 + 1;
              sVar1 = *psVar11;
            }
            FUN_0042f9d0(&psStack_320,local_398,local_398 + ((int)psVar11 - (int)local_398 >> 1));
          }
          psVar11 = (short *)piVar6[1];
          sVar1 = *psVar11;
          psVar12 = psVar11;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_0042f9d0(&psStack_320,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
          puVar13 = FUN_00926020(0x388,"App/DatabasePackedFile",0);
          GHIDRA_PART(uchar, local_4, 0) = 0xb;
          if (puVar13 == (undefined4 *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = FUN_008d9f80(puVar13,(short *)0x0,0);
          }
          GHIDRA_PART(uchar, local_4, 0) = 7;
          if (piVar8 != (int *)0x0) {
            (**(code **)piVar8[1])((void *)(piVar8 + 1));
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), psStack_320);
          iVar7 = 0;
          cVar5 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1,6);
          if (cVar5 != '\0') {
            if ((char)puStack_8 == '\0') {
              FUN_006866f0(piVar8);
            }
            (**(code **)piVar8[1])((void *)(piVar8 + 1));
            uStack_14 = 0xd;
            piVar6 = (int *)(**(code **)(**(int **)(unaff_ESI + 8) + 8))
                                      ((void *)(*(int *)(unaff_ESI + 8)), 0xc,0,*(undefined4 *)(unaff_ESI + 0xc));
            uStack_20 = 0xe;
            piStack_3cc = piVar6;
            if (piVar6 + 2 != (int *)0x0) {
              piVar6[2] = (int)piVar8;
              (**(code **)piVar8[1])((void *)(piVar8 + 1));
            }
            *piVar6 = iVar7;
            piVar6[1] = *(int *)(iVar7 + 4);
            **(int **)(iVar7 + 4) = (int)piVar6;
            *(int **)(iVar7 + 4) = piVar6;
            uStack_20 = 0xc;
            (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
            piVar6 = piVar8;
          }
          uStack_14 = 7;
          (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
          piStack_3c4 = piVar6 + 0xc;
          if (piStack_3c4 == piStack_3bc) {
            piStack_3b8 = piStack_3b8 + 1;
            piStack_3c4 = (int *)*piStack_3b8;
            piStack_3bc = piStack_3c4 + 0x30;
          }
        } while (piStack_3c4 != piStack_370);
      }
    }
    local_3da = 1;
    if (((2 < (int)((int)pwStack_318 - (int)psStack_320 & 0xfffffffeU)) &&
        (psStack_320 != (short *)0x0)) && (psStack_320 != psStack_310)) {
      FUN_00f47380((int)psStack_320);
    }
    GHIDRA_PART(uchar, local_4, 0) = 3;
    FUN_005f96c0((int *)&local_388);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    pppppiVar16 = (int *****)local_3ac;
    if ((int *****)local_3ac != &local_3ac) {
      do {
        pppppiVar3 = (int *****)*pppppiVar16;
        (**(code **)(*local_3a4 + 0xc))((void *)(local_3a4), pppppiVar16,0xc);
        pppppiVar16 = pppppiVar3;
      } while (pppppiVar3 != &local_3ac);
    }
    GHIDRA_PART(uchar, local_4, 0) = 1;
    puVar17 = local_34c;
  }
  puVar4 = local_354;
  FUN_006962a0(&local_388,(int *)&_Source_013f5a88);
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  uVar9 = FUN_0087fd10(param_1,(int *)&local_388,'\x01');
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((2 < (int)((int)piStack_380 - (int)local_388 & 0xfffffffeU)) && (local_388 != (int *)0x0)) &&
     (local_388 != piStack_378)) {
    FUN_00f47380((int)local_388);
  }
  if ((char)uVar9 == '\0') {
    FUN_006962a0(&local_388,(int *)&_Source_013f5a88);
    GHIDRA_PART(uchar, local_4, 0) = 0x10;
    FUN_00696c80(this,(int *)&local_388,'\x01');
    if (((2 < (int)((int)piStack_380 - (int)local_388 & 0xfffffffeU)) && (local_388 != (int *)0x0))
       && (local_388 != piStack_378)) {
      FUN_00f47380((int)local_388);
    }
  }
  if ((2 < (int)((int)puVar17 - (int)puVar4 & 0xfffffffeU)) && (puVar4 != (undefined2 *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  if ((2 < (int)((int)local_390 - (int)local_398 & 0xfffffffeU)) && (local_398 != (short *)0x0)) {
    local_398 = (short *)FUN_00f47380((int)local_398);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)local_398 >> 8),local_3da);
}
#undef local_3da
#undef local_3d8
#undef piStack_3cc
#undef ppppiStack_3c8
#undef piStack_3c4
#undef piStack_3bc
#undef piStack_3b8
#undef uStack_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef iStack_39c
#undef local_398
#undef local_394
#undef local_390
#undef local_388
#undef uStack_384
#undef piStack_380
#undef uStack_37c
#undef piStack_378
#undef piStack_374
#undef piStack_370
#undef uStack_36c
#undef uStack_368
#undef uStack_364
#undef uStack_360
#undef uStack_35c
#undef local_354
#undef local_350
#undef local_34c
#undef uStack_344
#undef uStack_340
#undef uStack_33c
#undef uStack_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef psStack_320
#undef psStack_31c
#undef pwStack_318
#undef psStack_310
#undef asStack_30c
#undef local_10c
#undef awStack_10a
#undef uStack_20
#undef uStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
