/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0077f380 @ 0x0077f380 (SporeApp(V2).c:540227) [ci_lift, regvars, vcall_this]
void FUN_0077f380_ghidra(void *this, int param_1, int param_2)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_retaddr;
  
  iVar1 = *(int *)(&DAT_01633e34 + (param_2 + param_1 * 2) * 4);
  if (iVar1 != -1) {
    piVar2 = (int *)FUN_0067dd70();
    iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar1);
    iVar1 = param_2 + unaff_retaddr * 4;
    this_00 = (void *)((int)this + 0x2f8);
    FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
    FUN_007c3c50(this_00,7);
    uVar4 = FUN_007c4fd0(this_00);
    if ((char)uVar4 != '\0') {
      FUN_00777ae0(0x201,0,'\0');
      DrawFullscreenQuad(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0xf4),param_2);
      FUN_007c3c10();
    }
    if (*(char *)((int)this + 0x46c) != '\0') {
      piVar2 = (int *)FUN_0067dd70();
      iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x52d76551);
      FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 0x13c + iVar1 * 8));
      uVar4 = FUN_007c4fd0(this_00);
      if ((char)uVar4 != '\0') {
        DrawFullscreenQuad(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x10c + iVar1 * 4),param_1);
        FUN_007c3c10();
      }
      piVar2 = (int *)FUN_0067dd70();
      iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x356a4c94);
      FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
      uVar4 = FUN_007c4fd0(this_00);
      if ((char)uVar4 != '\0') {
        DrawFullscreenQuad(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x114 + iVar1 * 4),unaff_retaddr)
        ;
        FUN_007c3c10();
      }
    }
  }
  return;
}

// FUN_0077f6a0 @ 0x0077f6a0 (SporeApp(V2).c:540308) [ci_lift, regvars, vcall_this]
void FUN_0077f6a0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x1c8) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x1d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 1;
  *(undefined **)(param_1 + 0x200) = &DAT_0140e914;
  *(undefined4 *)(param_1 + 0x1cc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x204) = 0xc0000000;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x210) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x214) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 2;
  *(undefined **)(param_1 + 0x1e0) = &DAT_0140e8fc;
  *(undefined4 *)(param_1 + 0x1e4) = 2;
  *(undefined **)(param_1 + 0x1e8) = &DAT_0140e904;
  *(undefined4 *)(param_1 + 0x1ec) = 1;
  *(undefined **)(param_1 + 0x1f0) = &DAT_0140e90c;
  *(undefined4 *)(param_1 + 500) = 1;
  *(undefined **)(param_1 + 0x1f8) = &DAT_0140e910;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x38))((void *)(*(int *)(param_1 + 0x18)));
    uVar2 = FUN_006a08b0(piVar1,(int *)0x27f36bb,param_1 + 0x1e4,param_1 + 0x1e8,unaff_EDI);
    *(char *)(param_1 + 0xe) = (char)uVar2;
    if ((char)uVar2 != '\0') {
      piVar3 = piVar1;
      FUN_006a10c0(piVar1,0x27f36b9,param_1 + 0x1c8,unaff_EDI,unaff_ESI);
      FUN_006a08b0(piVar1,(int *)0x27f36ba,param_1 + 0x1dc,param_1 + 0x1e0,piVar3);
      if (*(char *)(param_1 + 0xe) != '\0') {
        piVar3 = piVar1;
        FUN_006a08b0(piVar1,(int *)0x5d1b951,param_1 + 0x1ec,param_1 + 0x1f0,unaff_EDI);
        FUN_006a08b0(piVar1,(int *)0x5d1b952,param_1 + 500,param_1 + 0x1f8,piVar3);
        if (*(char *)(param_1 + 0x14) != '\0') {
          FUN_006a08b0(piVar1,(int *)0x614a8f1,param_1 + 0x1dc,param_1 + 0x1e0,unaff_EDI);
        }
        uVar2 = 0x6148bad;
        piVar3 = piVar1;
        FUN_006a08b0(piVar1,(int *)0x6148bad,param_1 + 0x1fc,param_1 + 0x200,unaff_EDI);
        FUN_006a10c0(piVar1,0x68ce755,(undefined4 *)(param_1 + 0x1d0),piVar3,uVar2);
        uVar2 = 0x692e9aa;
        piVar3 = piVar1;
        FUN_0040cf10(piVar1,0x692e9aa,(undefined4 *)(param_1 + 0x1d8));
        FUN_006a10c0(piVar1,0x625e847,(undefined4 *)(param_1 + 0x204),piVar3,uVar2);
        FUN_0040cf10(piVar1,0x681a110,(undefined4 *)(param_1 + 0x20c));
        FUN_0040cf10(piVar1,0x5879278,(undefined4 *)(param_1 + 0x210));
        FUN_0040cf10(piVar1,0x5879279,(undefined4 *)(param_1 + 0x214));
        FUN_0040cf10(piVar1,0x587927a,(undefined4 *)(param_1 + 0x218));
        FUN_0040cf10(piVar1,0x587927b,(undefined4 *)(param_1 + 0x21c));
      }
    }
  }
  return;
}

// FUN_0077fbb0 @ 0x0077fbb0 (SporeApp(V2).c:540482) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0077fbb0_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01213988();
  undefined4 stack0xffffff98;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [7], 0x48)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213988;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  uVar5 = 0;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x7543c109,DAT_0153a2e8,0x40,2,1,8,0x15,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_24 = 0;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    do {
      fVar11 = ((float)(int)uVar5 + 0.5) * 0.03125;
      fVar6 = (float10)(DAT_0153a108 * fVar11);
      fcos(fVar6);
      fVar7 = (float10)(DAT_0153a108 * fVar11 * 3.0);
      fcos(fVar7);
      fsin(fVar6);
      fsin(fVar7);
      uVar4 = FUN_004580c0((float *)&stack0xffffff98);
      fVar11 = DAT_0153a108 * fVar11;
      fVar7 = (float10)(fVar11 * 5.0);
      fVar8 = (float10)fcos(fVar7);
      *(uint *)(aiStack_48[0] + uVar5 * 4) = uVar4;
      fVar6 = (float10)1;
      fVar9 = (float10)0.5;
      fStack_58 = (float)((fVar8 + fVar6) * fVar9);
      fVar8 = (float10)(fVar11 * 7.0);
      fVar10 = (float10)fcos(fVar8);
      fStack_54 = (float)((fVar10 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar7);
      fStack_50 = (float)((fVar7 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar8);
      fStack_4c = (float)(fVar9 * (fVar7 + fVar6));
      uVar4 = FUN_004580c0(&fStack_58);
      *(uint *)(aiStack_48[0] + 0x100 + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)aiStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef aiStack_48
#undef pvStack_2c
#undef uStack_24
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00780270 @ 0x00780270 (SporeApp(V2).c:540669) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00780270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_012139da();
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  int unaff_ESI;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [16], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = DAT_015fd918;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  uVar9 = 0x200;
  local_30 = 0x200;
  ExceptionList = &pvStack_c;
  local_28 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x276ac00,&local_20),
      cVar2 != '\0')) && (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    uVar9 = *puVar4;
    local_30 = uVar9;
  }
  local_34 = 0x200;
  if (((piVar5 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x33cb1dad,&local_20), cVar2 != '\0')) &&
     (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    local_34 = *puVar4;
  }
  piVar5 = FUN_00761420((ushort)uVar9,(ushort)uVar9,'\x01',2,0x50);
  *(int **)(param_1 + 0xe8) = piVar5;
  piVar5 = (int *)FUN_0067dda0();
  uVar19 = 0;
  uVar18 = 0xd24f7;
  puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5), auStack_1c,uVar9,uVar9,0x15,0,0xd24f7);
  *(undefined4 *)(param_1 + 0xfc) = *puVar4;
  *(undefined4 *)(param_1 + 0x100) = puVar4[1];
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5), *puVar4,puVar4[1],"ShadowMap");
  iVar6 = (**(code **)(*piVar5 + 0x1c))
                    ((void *)(piVar5), *(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
  FUN_00576650((void *)(param_1 + 0xf4),iVar6);
  bVar3 = FUN_006a25a0(DAT_015fd918,0x5879277);
  puVar4 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar3);
  uVar9 = 0x15;
  if (*(char *)(param_1 + 0x15) != '\0') {
    uVar9 = 0x72;
  }
  iVar6 = 0;
  pvVar12 = pvStack_2c;
  if (0 < (int)pvStack_2c) {
    piVar11 = (int *)(param_1 + 0x13c);
    iVar14 = 0;
    puVar15 = (undefined4 *)&DAT_0140e928;
    do {
      iVar17 = 2;
      if (iVar6 == (int)pvVar12 + -1) {
        iVar17 = 1;
      }
      iVar13 = 0;
      if (iVar17 != 0) {
        puVar16 = puVar15 + -2;
        piVar10 = piVar11 + -4;
        do {
          (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &iStack_4c,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_4c != -1) {
            (**(code **)(*piVar5 + 0x48))((void *)(piVar5), iStack_4c,iStack_48,"WorldShadowBasisMap");
            iVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), unaff_ESI,iVar6);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar13) * 4);
            iVar8 = *piVar1;
            if (iVar7 != iVar8) {
              if (iVar7 != 0) {
                LOCK();
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar7;
              if (iVar8 != 0) {
                piVar1 = (int *)(iVar8 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar8 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar8 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar10 = iStack_4c;
            piVar10[1] = iStack_48;
          }
          puVar16 = puVar16 + 1;
          iVar13 = iVar13 + 1;
          piVar10 = piVar10 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar13 < iVar17);
      }
      piVar10 = piVar11;
      if (bVar3) {
        iVar17 = 2;
        puVar16 = puVar15;
        do {
          (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &iStack_44,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_44 != -1) {
            (**(code **)(*piVar5 + 0x48))((void *)(piVar5), iStack_44,iStack_40,"WorldShadowBasisMapBlur");
            iVar8 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar4,iStack_4c);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar17) * 4);
            iVar13 = *piVar1;
            if (iVar8 != iVar13) {
              if (iVar8 != 0) {
                LOCK();
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar8;
              if (iVar13 != 0) {
                piVar1 = (int *)(iVar13 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar13 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar13 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar11 = iStack_44;
            piVar11[1] = iStack_40;
          }
          puVar16 = puVar16 + 1;
          iVar17 = iVar17 + 1;
          piVar11 = piVar11 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar17 < 4);
      }
      iVar14 = iVar14 + 4;
      puVar15 = puVar15 + 4;
      piVar11 = piVar10 + 8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)pvVar12);
  }
  piVar5 = (int *)0x0;
  pvStack_2c = (void *)DoAllocateBuckets_e68c90(0x47c,"Graphics",0);
  local_34 = 0;
  if (pvStack_2c != (void *)0x0) {
    piVar5 = FUN_0077f040(pvStack_2c,param_1,uVar19,puVar4,(int)pvVar12);
  }
  piVar11 = *(int **)(param_1 + 0x1bc);
  local_34 = 0xffffffff;
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x1bc) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  ExceptionList = pvStack_3c;
  return;
}
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef pvStack_3c
#undef local_34
#undef local_30
#undef pvStack_2c
#undef local_28
#undef local_20
#undef auStack_1c
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00780ab0 @ 0x00780ab0 (SporeApp(V2).c:541136) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00780ab0_ghidra(int param_1)
{
  void *pvVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0067dd60();
  cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x7543c109,DAT_0153a2e8);
  if (cVar2 == '\0') {
    FUN_0077fbb0();
    FUN_0077fde0();
  }
  pvVar1 = DAT_015fd918;
  bVar3 = FUN_006a25a0(DAT_015fd918,0x276abef);
  if (((bVar3) && (bVar3 = FUN_006a25a0(pvVar1,0x276abf0), pvVar1 = DAT_015fd918, bVar3)) &&
     (*(int *)(param_1 + 0x1bc) == 0)) {
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar3 = FUN_006a25a0(pvVar1,0x33cb1dac);
    *(bool *)(param_1 + 0x1c4) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x276abf8);
    *(bool *)(param_1 + 0x14) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x65a8c87);
    *(bool *)(param_1 + 0x15) = bVar3;
    if (*(char *)(param_1 + 0x1c4) != '\0') {
      FUN_00780270(param_1);
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
