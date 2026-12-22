/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00adffd0 @ 0x00adffd0 (SporeApp(V2).c:1099200) [ci_lift, frame, vcall_this]
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(byte * *)GIMG(0x16f6ee0))
void FUN_00adffd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int iVar2;
#define pppuStack_54 GHIDRA_FVAR(undefined ***, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined **, 0x48)
  
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    ppuStack_48 = (undefined **)0xadffe5;
    FUN_00adf840(param_1);
    ppuStack_48 = (undefined **)0xadffea;
    piVar1 = (int *)FUN_0067ddd0();
    ppuStack_48 = (undefined **)0x0;
    uStack_4c = 6;
    uStack_50 = 0xadfffa;
    (**(code **)(*piVar1 + 0x98))((void *)(piVar1));
    *DAT_016f6ee0 = *DAT_016f6ee0 & 0xfffffffb;
    uStack_50 = 0xae0007;
    iVar2 = FUN_00b3d250();
    *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + -1;
    LOCK();
    UNLOCK();
    ppuStack_48 = &PTR_FUN_013eb844;
    *(undefined4 *)((int)param_1 + 0x148) = 0;
    uStack_50 = 0xae004e;
    piVar1 = (int *)SP_MessageServer();
    uStack_50 = 0;
    pppuStack_54 = &ppuStack_48;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44f1189);
    FUN_00421cf0(&pppuStack_54);
  }
  return;
}
#undef pppuStack_54
#undef uStack_50
#undef uStack_4c
#undef ppuStack_48
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_00b93750 @ 0x00b93750 (SporeApp(V2).c:1211593) [frame]
void FUN_00b93750(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  void *this;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if (0 < param_1) {
    local_10 = param_1;
    do {
      uVar2 = FUN_00c710c0((int)param_2);
      iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
      pvVar4 = (void *)FUN_00c71030(param_2,iVar3);
      if ((((*(int *)((int)pvVar4 + 0x40) - *(int *)((int)pvVar4 + 0x3c) & 0xfffffffcU) != 0) &&
          (FUN_00b935e0(&local_c,param_2,(int)pvVar4), this = local_8, local_c != 0)) &&
         (local_8 != (void *)0x0)) {
        bVar1 = false;
        iVar5 = *(int *)((int)local_8 + 0x40) - *(int *)((int)local_8 + 0x3c) >> 2;
        iVar3 = 0;
        if (0 < iVar5) {
          do {
            if (bVar1) break;
            if (*(int *)(*(int *)((int)this + 0x3c) + iVar3 * 4) == local_c) {
              FUN_00ff2d50(this,iVar3,pvVar4);
              bVar1 = true;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar5);
        }
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00be6900 @ 0x00be6900 (SporeApp(V2).c:1270885) [frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0168c330
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0168c330 (*(float *)GIMG(0x168c330))
void FUN_00be6900(void *this, int param_1_)
{
  GHIDRA_FRAME(0xa8);
  char param_1 = (char)param_1_;
  int *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  void *this_01;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = FUN_006a2660(DAT_015fd918,0x6414d84);
  local_a0 = 0;
  local_28 = iVar6;
  do {
    local_98 = iVar6;
    if (0 < iVar6) {
      do {
        this_01 = (void *)FUN_00b3d300();
        piVar7 = FUN_00b20c60(this_01,&DAT_018c88e4);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x175cdc9);
        }
        iVar6 = *(int *)(*(int *)((int)this + 0x528) + local_a0);
        uVar8 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
        FUN_00c6f770(piVar7,0x2ae5ba7,uVar8,iVar6);
        this_00 = piVar7 + 0x1c;
        (**(code **)(piVar7[0x1c] + 0x40))((void *)(piVar7 + 0x1c), 0x3f800000);
        FUN_00c88530(this_00,0x3f800000);
        (**(code **)*piVar7)((void *)(piVar7));
        piVar4 = *(int **)((int)this + 0x30c);
        if (piVar4 < *(int **)((int)this + 0x310)) {
          *(int **)((int)this + 0x30c) = piVar4 + 1;
          piVar9 = piVar7;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
          }
        }
        else {
          FUN_00aea5d0((void *)((int)this + 0x308),piVar4,(int *)&piStack_a4);
          piVar9 = piStack_a4;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        FUN_00afae50((void *)((int)this + 0x450),(int)piVar7);
        if (*(char *)((int)this + 0x518) != '\0') {
          FUN_00be5180(this);
        }
        FUN_00bd9660(this,piVar7);
        if (param_1 != '\0') {
          piStack_a4 = (int *)0x0;
          piVar9 = (int *)FUN_0067ddd0();
          piVar4 = piStack_a4;
          if (piStack_a4 != (int *)0x0) {
            piStack_a4 = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          cVar5 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xaec03934,0,&piStack_a4);
          if (cVar5 != '\0') {
            uStack_5c = DAT_0168c354;
            uStack_58 = DAT_0168c358;
            uStack_54 = DAT_0168c35c;
            uStack_50 = 0x3f800000;
            fStack_90 = DAT_0168c330;
            uStack_8c = DAT_0168c334;
            uStack_88 = DAT_0168c338;
            uStack_80 = DAT_0168c33c;
            uStack_7c = DAT_0168c340;
            uStack_60 = 0;
            sStack_5e = 0;
            uStack_78 = DAT_0168c344;
            afStack_4c[0] = DAT_0168c330;
            uStack_70 = DAT_0168c348;
            afStack_4c[1] = (float)DAT_0168c334;
            afStack_4c[2] = (float)DAT_0168c338;
            afStack_4c[3] = (float)DAT_0168c33c;
            uStack_6c = DAT_0168c34c;
            uStack_3c = DAT_0168c340;
            uStack_38 = DAT_0168c344;
            uStack_68 = DAT_0168c350;
            uStack_34 = DAT_0168c348;
            uStack_30 = DAT_0168c34c;
            uStack_2c = DAT_0168c350;
            puVar10 = (undefined4 *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
            uStack_5c = *puVar10;
            uStack_58 = puVar10[1];
            uStack_54 = puVar10[2];
            uStack_60 = uStack_60 | 4;
            sStack_5e = sStack_5e + 1;
            pfVar11 = (float *)(**(code **)(*this_00 + 0x30))((void *)(this_00));
            fVar1 = *pfVar11;
            fVar2 = pfVar11[2];
            fVar3 = pfVar11[1];
            fStack_94 = fVar1 * fVar1;
            fStack_84 = fVar2 * fVar1;
            fStack_64 = pfVar11[3];
            fStack_74 = fStack_64 * fVar1;
            fStack_9c = fStack_64 * fVar2;
            afStack_24[0] = 1.0 - (fVar2 * fVar2 + fVar3 * fVar3) * 2.0;
            afStack_24[1] = (fStack_9c + fVar3 * fVar1) * 2.0;
            afStack_24[2] = (fStack_84 - fStack_64 * fVar3) * 2.0;
            afStack_24[3] = (fVar3 * fVar1 - fStack_9c) * 2.0;
            fStack_14 = 1.0 - (fVar2 * fVar2 + fStack_94) * 2.0;
            fStack_10 = (fStack_74 + fVar2 * fVar3) * 2.0;
            fStack_c = (fStack_64 * fVar3 + fStack_84) * 2.0;
            fStack_8 = (fVar2 * fVar3 - fStack_74) * 2.0;
            fStack_4 = 1.0 - (fVar3 * fVar3 + fStack_94) * 2.0;
            pfVar11 = afStack_24;
            pfVar12 = afStack_4c;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pfVar12 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              pfVar12 = pfVar12 + 1;
            }
            uStack_60 = uStack_60 | 2;
            sStack_5e = sStack_5e + 1;
            (**(code **)(*piStack_a4 + 0x18))((void *)(piStack_a4), &uStack_60);
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
          if (piStack_a4 != (int *)0x0) {
            (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
          }
        }
        local_98 = local_98 + -1;
        iVar6 = local_28;
      } while (local_98 != 0);
    }
    local_a0 = local_a0 + 0xc;
  } while (local_a0 < 0x24);
  return;
}
#undef piStack_a4
#undef local_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef uStack_88
#undef fStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef fStack_64
#undef uStack_60
#undef sStack_5e
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef afStack_4c
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015fd918
#undef DAT_0168c330
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0168c330 (*(undefined4 *)GIMG(0x168c330))
