/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0082e890 @ 0x0082e890 (SporeApp(V2).c:648345) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(int *)GIMG(0x164e8f8))
undefined4 FUN_0082e890_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)(param_1 + 4) != 0) {
    this = *(void **)(param_1 + 0xc2c);
    if (*(int *)((int)this + 0x18) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    local_14 = *(int *)(param_1 + 0x114);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(&DAT_0141a524 + local_14 * 8);
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x180);
    if (piVar1 == (int *)0x0) {
      iVar11 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
      }
      iVar11 = *piVar1;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc68) + 0x184);
    if (piVar1 == (int *)0x0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((*(byte *)(piVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
      }
      iVar5 = *piVar1;
    }
    SetRaster_606280(this,0,iVar11);
    SetRaster_606280(this,1,iVar5);
    if ((iVar11 != 0) || (iVar5 != 0)) {
      if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
        SetRasterState(this,0,5,1);
        SetRasterState(this,0,6,1);
        SetRasterState(this,1,5,1);
        iVar11 = 1;
      }
      else {
        SetRasterState(this,0,5,2);
        SetRasterState(this,0,6,2);
        SetRasterState(this,1,5,2);
        iVar11 = 2;
      }
      SetRasterState(this,1,6,iVar11);
    }
    if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
      iVar11 = 5;
    }
    else {
      iVar11 = 2;
    }
    SetDeviceState_6044d0(this,0x13,iVar11);
    SetDeviceState_6044d0(this,0x14,6);
    FUN_011ee580(this);
    puVar10 = (undefined4 *)(param_1 + 0x614);
    puStack_4 = puVar10;
    FUN_00777ae0(0x234,(int)puVar10,'\x01');
    puVar7 = (undefined4 *)0x0;
    if (*(int *)(param_1 + 0xc64) != 0) {
      FUN_011ee580(*(void **)(*(int *)(param_1 + 0xc64) + 4));
      FUN_00777ae0(0x206,*(int *)(param_1 + 0xc68) + 0x188,'\x01');
    }
    uStack_18 = *(uint *)(&DAT_0141a520 + local_14 * 8);
    uVar6 = 0;
    uStack_24 = *(uint *)(param_1 + 8);
    uStack_20 = 0;
    if (DAT_0164e8f8 != 0) {
      *(int *)(DAT_0164e8f8 + 0x20) = *(int *)(DAT_0164e8f8 + 0x20) + *(uint *)(param_1 + 8);
    }
    uStack_10 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      puStack_c = (undefined4 *)(param_1 + 0x120);
      puStack_1c = (undefined4 *)(param_1 + 0x14);
      do {
        uStack_28 = puStack_c[-2];
        uStack_8 = *puStack_1c;
        puVar10 = (undefined4 *)*puStack_c;
        while (uStack_28 != 0) {
          if (puVar7 == (undefined4 *)0x0) {
            puVar3 = &uStack_18;
            if (uStack_24 <= uStack_18) {
              puVar3 = &uStack_24;
            }
            uVar6 = *puVar3;
            uStack_24 = uStack_24 - uVar6;
            uStack_20 = uVar6;
            puVar7 = (undefined4 *)FUN_00962e80((void *)(param_1 + 0xc28),local_14,uVar6);
            if (puVar7 == (undefined4 *)0x0) break;
          }
          puVar3 = &uStack_20;
          if (uStack_28 <= uVar6) {
            puVar3 = &uStack_28;
          }
          uVar4 = *puVar3;
          uVar6 = uVar6 - uVar4;
          uStack_28 = uStack_28 - uVar4;
          uStack_20 = uVar6;
          puVar8 = puVar7;
          puVar9 = puVar10;
          do {
            puVar10 = puVar9 + 5;
            *puVar8 = *puVar9;
            puVar7 = puVar8 + 6;
            uVar4 = uVar4 - 1;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = uStack_8;
            puVar8[4] = puVar9[3];
            puVar8[5] = puVar9[4];
            puVar8 = puVar7;
            puVar9 = puVar10;
          } while (uVar4 != 0);
          if (uVar6 == 0) {
            puVar7 = (undefined4 *)0x0;
            FUN_00962f00(param_1 + 0xc28);
            if (DAT_0164e8f8 != 0) {
              *(int *)(DAT_0164e8f8 + 0x28) = *(int *)(DAT_0164e8f8 + 0x28) + 1;
            }
          }
        }
        puStack_1c = puStack_1c + 1;
        uStack_10 = uStack_10 + 1;
        puStack_c = puStack_c + 5;
        puVar10 = puStack_4;
      } while (uStack_10 < *(uint *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *puVar10 = 0;
    FUN_00777ae0(0x234,0,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef local_14
#undef uStack_10
#undef puStack_c
#undef uStack_8
#undef puStack_4
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(undefined4 *)GIMG(0x164e8f8))

// FUN_0082ec70 @ 0x0082ec70 (SporeApp(V2).c:648559) [code_label, frame, vcall_this, vcall_this_explicit]
#undef DAT_0164e90c
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082ec70(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0082ee47();
  extern uint LAB_0082effa();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float *pfVar20;
  float *pfVar21;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  if (*(char *)this != '\0') {
    iVar17 = *(int *)(*(int *)((int)this + 0xc68) + 0x178);
    iVar14 = FUN_0067cad0();
    iVar14 = FUN_00a1ad10(iVar14);
    if (iVar17 == iVar14) {
      if (0xf < *(int *)((int)this + 0x614)) {
        FUN_0082e890((int)this);
      }
      if (DAT_0164e90c != '\0') {
        local_38 = (int)(float)param_1[5];
        local_3c = (int)(float)param_1[4];
        local_40 = (int)(float)param_1[3];
        local_44 = (int)(float)param_1[2];
        uVar15 = FUN_0082e4f0((int *)((int)this + 0xc18),&local_44);
        if ((char)uVar15 != '\0') {
          FUN_0082e890((int)this);
          *(int *)((int)this + 0xc18) = local_44;
          *(int *)((int)this + 0xc24) = local_38;
          *(int *)((int)this + 0xc1c) = local_40;
          *(int *)((int)this + 0xc20) = local_3c;
          (**(code **)(*DAT_016f89d0 + 300))(DAT_016f89d0,&local_44);
        }
      }
      EA_UTFWin_Renderable2DIterator_Renderable2DIterator(local_20,param_2);
      bVar12 = false;
      if (iStack_1c != iStack_18) {
        do {
          uVar16 = FUN_009528d0(local_20,&iStack_34);
          uVar13 = uStack_2c;
          if ((char)uVar16 == '\0') {
LAB_0082effa: ;
            FUN_0082e890((int)this);
            bVar12 = false;
          }
          else {
            param_2 = 0;
            if (((*(uint *)((int)this + 0xc) ^ uStack_2c) & 2) == 0) {
LAB_0082eddb: ;
              if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0x114) != iStack_34)) {
                FUN_0082e890((int)this);
                bVar12 = false;
              }
            }
            else if (*(int *)((int)this + 4) != 0) {
              FUN_0082e890((int)this);
              bVar12 = false;
              goto LAB_0082eddb;
            }
            if ((iStack_24 != 0) && (piVar18 = *(int **)(iStack_24 + 4), piVar18 != (int *)0x0)) {
              iVar17 = piVar18[1];
              if (iVar17 == 0) {
                iVar17 = (**(code **)(*piVar18 + 0xc))((void *)(piVar18), "onBounceDuration");
                if (iVar17 != 0) {
                  piVar18 = (int *)FUN_007f54d0(iVar17);
                  if ((*(byte *)(piVar18 + 1) & 1) == 0) {
                    piVar19 = (int *)FUN_0067dd60();
                    (**(code **)(*piVar19 + 0x34))((void *)(piVar19), piVar18);
                  }
                  iVar17 = *piVar18;
                  if (iVar17 != 0) goto LAB_0082ee47;
                }
              }
              else {
LAB_0082ee47: ;
                if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x10) != iVar17)) {
                  FUN_0082e890((int)this);
                  bVar12 = false;
                }
                if (((*(int *)((int)this + 0x10) != 0) &&
                    (((*(uint *)((int)this + 0xc) ^ uVar13) & 1) != 0)) &&
                   (*(int *)((int)this + 4) != 0)) {
                  FUN_0082e890((int)this);
                  bVar12 = false;
                }
                *(int *)((int)this + 0x10) = iVar17;
                param_2 = 0xff;
              }
            }
            *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | uVar13;
            if (!bVar12) {
              iVar17 = *(int *)((int)this + 0x614);
              *(int *)((int)this + 0x614) = iVar17 + 1;
              pfVar1 = (float *)(iVar17 * 0x60 + 0x618 + (int)this);
              pfVar20 = (float *)*param_1;
              pfVar21 = pfVar1 + 4;
              for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
                *pfVar21 = *pfVar20;
                pfVar20 = pfVar20 + 1;
                pfVar21 = pfVar21 + 1;
              }
              bVar9 = *(byte *)((int)param_1 + 5);
              bVar10 = *(byte *)((int)param_1 + 6);
              bVar11 = *(byte *)((int)param_1 + 7);
              pfVar1[2] = (float)*(byte *)(param_1 + 1) * 0.003921569;
              *pfVar1 = (float)bVar10 * 0.003921569;
              pfVar1[1] = (float)bVar9 * 0.003921569;
              pfVar1[3] = (float)bVar11 * 0.003921569;
              if (DAT_0164e90c == '\0') {
                fVar2 = (float)param_1[0xe];
                fVar3 = (float)param_1[5];
                fVar4 = (float)param_1[3];
                fVar5 = (float)param_1[0xd];
                fVar6 = (float)param_1[0xb];
                fVar7 = (float)param_1[10];
                fVar8 = (float)param_1[4];
                pfVar1[0x14] = (float)param_1[2] * fVar5 + fVar7;
                pfVar1[0x15] = fVar3 * fVar2 + fVar6;
                pfVar1[0x16] = fVar8 * fVar5 + fVar7;
                pfVar1[0x17] = fVar4 * fVar2 + fVar6;
              }
              else {
                pfVar1[0x14] = -10000.0;
                pfVar1[0x15] = -10000.0;
                pfVar1[0x16] = 10000.0;
                pfVar1[0x17] = 10000.0;
              }
              bVar12 = true;
            }
            *(int *)((int)this + 8) = *(int *)((int)this + 8) + iStack_30;
            *(uint *)((int)this + *(int *)((int)this + 4) * 4 + 0x14) =
                 (*(int *)((int)this + 0x614) + -1) * 0x600 | param_2;
            iVar17 = *(int *)((int)this + 4);
            *(int *)((int)this + iVar17 * 0x14 + 0x114) = iStack_34;
            iVar17 = iVar17 * 0x14;
            *(int *)((int)this + iVar17 + 0x118) = iStack_30;
            *(uint *)((int)this + iVar17 + 0x11c) = uStack_2c;
            *(undefined4 *)((int)this + iVar17 + 0x120) = uStack_28;
            *(int *)((int)this + iVar17 + 0x124) = iStack_24;
            *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
            if (0x3f < *(uint *)((int)this + 4)) goto LAB_0082effa;
          }
        } while (iStack_1c != iStack_18);
      }
    }
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef uStack_28
#undef iStack_24
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef DAT_0164e90c
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082f410 @ 0x0082f410 (SporeApp(V2).c:648941)
undefined4 * FUN_0082f410(undefined4 *param_1)
{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  
  *param_1 = &PTR_LAB_0141a668;
  puVar1 = param_1 + 7;
  param_1[5] = puVar1;
  param_1[2] = puVar1;
  param_1[1] = puVar1;
  param_1[3] = param_1 + 0x47;
  puVar1 = param_1 + 0x4d;
  param_1[0x4c] = puVar1;
  param_1[0x49] = puVar1;
  param_1[0x48] = puVar1;
  param_1[0x4a] = param_1 + 0x5d;
  *(undefined2 *)puVar1 = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  sVar2 = *(short *)PTR_u_ui_material_default_01547250;
  psVar3 = (short *)PTR_u_ui_material_default_01547250;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  FUN_00678ee0(param_1 + 0x48,PTR_u_ui_material_default_01547250,
               (int *)(PTR_u_ui_material_default_01547250 +
                      ((int)psVar3 - (int)PTR_u_ui_material_default_01547250 >> 1) * 2));
  param_1[0x5d] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  return param_1;
}

// FUN_0082f5c0 @ 0x0082f5c0 (SporeApp(V2).c:649057)
undefined4 FUN_0082f5c0(void *this, uint param_1, uint *param_2, uint *param_3, uint *param_4)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 4),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 4)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 != (uint *)0x0) {
      *param_2 = puVar2[1];
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = puVar2[2];
    }
    if (param_3 != (uint *)0x0) {
      puVar2 = (uint *)puVar2[3];
      *param_3 = (uint)puVar2;
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_0082f630 @ 0x0082f630 (SporeApp(V2).c:649087) [ci_lift, unknown_ret]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082f630_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  undefined *this;
  uint uVar3;
  undefined4 *puVar4;
  
  this = PTR_DAT_015474a4;
  piVar1 = (int *)(PTR_DAT_015474a4 + 0x10);
  do {
    if (*piVar1 != 0) {
      piVar2 = (int *)*piVar1;
      *piVar1 = *piVar2;
      puVar4 = FUN_0082f410(piVar2);
      goto LAB_0082f656;
    }
    uVar3 = FUN_00926650(this,(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  puVar4 = (undefined4 *)0x0;
LAB_0082f656: ;
  if ((uint)puVar4[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + puVar4[0x5e] * 4) + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// EA_UTFWin_Init2DSystem @ 0x0082f760 (SporeApp(V2).c:649175) [frame, global_type_by_use, regvars, vcall_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 EA_UTFWin_Init2DSystem(void)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_0164e90d != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar7 = 0xf;
  do {
    local_4 = 0;
    if (PTR_DAT_01547450 < PTR_PTR_01547454) {
      puVar2 = PTR_DAT_01547450 + 4;
      if (PTR_DAT_01547450 != (undefined *)0x0) {
        *(undefined4 *)PTR_DAT_01547450 = 0;
        PTR_DAT_01547450 = puVar2;
        puVar2 = PTR_DAT_01547450;
      }
    }
    else {
      FUN_0082f170(&PTR_DAT_0154744c,(undefined4 *)PTR_DAT_01547450,&local_4);
      puVar2 = PTR_DAT_01547450;
    }
    PTR_DAT_01547450 = puVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_009266b0(&DAT_0164e990,0x1c8,4,0x20,(int *)0x0,0,0,0,0);
  DAT_0164e910 = (undefined1 *)DoAllocateBuckets_e68c90(0xc6c,&DAT_013f6b3c,0);
  if (DAT_0164e910 == (undefined1 *)0x0) {
    DAT_0164e910 = (undefined1 *)0x0;
  }
  else {
    *DAT_0164e910 = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc18) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc1c) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc20) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc24) = 0xffffffff;
    *(undefined4 *)(DAT_0164e910 + 0xc60) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc64) = 0;
    *(undefined4 *)(DAT_0164e910 + 0xc68) = 0;
  }
  piVar5 = (int *)(DAT_0164e910 + 0xc60);
  DAT_0164e90d = 1;
  if ((*piVar5 != 0) ||
     (uVar4 = FUN_009630e0(DAT_0164e910 + 0xc28,DAT_0154724c,0x234), (char)uVar4 != '\0')) {
    *piVar5 = *piVar5 + 1;
    piVar5 = FUN_0082f6e0();
    cVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    if (cVar3 != '\0') {
      bVar1 = true;
      goto LAB_0082f86b;
    }
  }
  bVar1 = false;
LAB_0082f86b: ;
  piVar5 = FUN_0082f6e0();
  uVar6 = SetAuthManager(piVar5);
  if (bVar1) {
    piVar5 = (int *)FUN_0067de10();
    uVar6 = FUN_009568c0(piVar5);
    if ((char)uVar6 != '\0') {
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}
#undef local_4
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082f9a0 @ 0x0082f9a0 (SporeApp(V2).c:649304) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0082f9a0_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x310);
  extern uint LAB_0082fcdd();
  extern uint LAB_0082fd62();
  WCHAR WVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  char cVar7;
  WCHAR *pWVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  short *psVar14;
  float *pfVar15;
  uint uVar16;
  undefined4 unaff_EDI;
  float10 fVar17;
#define local_310 GHIDRA_FVAR(int *, 0x310)
#define uStack_30c GHIDRA_FVAR(uint, 0x30c)
#define puStack_308 GHIDRA_FVAR(uint *, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(undefined4 *, 0x300)
#define piStack_2fc GHIDRA_FVAR(int *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(float, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define fStack_2ec GHIDRA_FVAR(float, 0x2ec)
#define fStack_2e8 GHIDRA_FVAR(float, 0x2e8)
#define fStack_2e4 GHIDRA_FVAR(float, 0x2e4)
#define uStack_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define uStack_2dc GHIDRA_FVAR(undefined4, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define fStack_2d0 GHIDRA_FVAR(float, 0x2d0)
#define uStack_2cc GHIDRA_FVAR(undefined4, 0x2cc)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2c0 GHIDRA_FVAR(float, 0x2c0)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define uStack_2ac GHIDRA_FVAR(undefined4, 0x2ac)
#define local_2a8 GHIDRA_FARR(byte *, [2], 0x2a8)
#define iStack_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_298 GHIDRA_FVAR(int *, 0x298)
#define local_294 GHIDRA_FVAR(int *, 0x294)
#define local_290 GHIDRA_FVAR(float *, 0x290)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FARR(undefined2, [32], 0x284)
#define local_244 GHIDRA_FARR(float, [2], 0x244)
#define afStack_23c GHIDRA_FARR(float, [3], 0x23c)
#define afStack_230 GHIDRA_FARR(float, [3], 0x230)
#define local_224 GHIDRA_FARR(int, [17], 0x224)
#define afStack_1e0 GHIDRA_FARR(float, [4], 0x1e0)
#define afStack_1d0 GHIDRA_FARR(float, [4], 0x1d0)
#define auStack_1c0 GHIDRA_FARR(undefined4, [112], 0x1c0)
  
  FUN_004cd3c0(&DAT_0164e9f8,0);
  puVar9 = *(undefined4 **)((int)this + 4);
  puVar3 = *(undefined4 **)((int)this + 8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar9);
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + ((int)puVar3 - (int)puVar9 >> 4) * -0x10;
  EA_ConvertToString8(local_2a8,param_1,0xffffffff);
  local_298 = (int *)local_284;
  local_290 = local_244;
  local_284[0] = 0;
  WVar1 = *param_1;
  pWVar8 = param_1;
  while (WVar1 != L'\0') {
    pWVar8 = pWVar8 + 1;
    WVar1 = *pWVar8;
  }
  local_294 = local_298;
  local_288 = local_298;
  FUN_00672750(&local_298,(int *)param_1,(int *)(param_1 + ((int)pWVar8 - (int)param_1 >> 1)));
  FUN_00837ff0(local_224);
  EA_ArgScript_cArguments_SplitIntoArguments(local_224,local_2a8[0]);
  local_304 = 0;
  local_300 = (undefined4 *)0x0;
  FUN_00837f80(local_224,&local_304,&local_300);
  if (0 < local_304) {
    puVar9 = EA_ConvertToString16(&local_2f8,(LPCWSTR)*local_300,0xffffffff);
    FUN_008369e0(&local_298,(int *)*puVar9);
    if ((2 < (int)((int)local_2f0 - (int)local_2f8 & 0xfffffffeU)) && (local_2f8 != 0.0)) {
      FUN_00f47380((int)local_2f8);
    }
    if (1 < local_304) {
      local_310 = (int *)0x0;
      piVar10 = (int *)PropertyManager();
      piVar6 = local_310;
      if (local_310 != (int *)0x0) {
        local_310 = (int *)0x0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      uVar11 = EA_Hash_FNV1_String8((byte *)*local_300,0x811c9dc5,1);
      (**(code **)(*piVar10 + 0x30))((void *)(piVar10), uVar11,&local_310);
      if (local_310 == (int *)0x0) {
        piVar10 = (int *)PropertyManager();
        piVar6 = local_310;
        if (local_310 != (int *)0x0) {
          local_310 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        uVar11 = EA_Hash_FNV1_String16((ushort *)PTR_u_ui_material_default_01547250,0x811c9dc5,1);
        (**(code **)(*piVar10 + 0x30))((void *)(piVar10), uVar11,&local_310);
        if (local_310 == (int *)0x0) goto LAB_0082fcdd;
      }
      (**(code **)(*local_310 + 0x44))((void *)(local_310), &DAT_0164e9f8);
      if (DAT_0164e9f8 != DAT_0164e9fc) {
        do {
          piStack_2fc = *(int **)(DAT_0164e9fc + -4);
          DAT_0164e9fc = DAT_0164e9fc + -4;
          uStack_30c = 0;
          puStack_308 = (uint *)0x0;
          uVar12 = FUN_006a0840(local_310,piStack_2fc,(int)&uStack_30c,&puStack_308,unaff_EDI);
          if (((char)uVar12 != '\0') || (uStack_30c == 2)) {
            uVar11 = puStack_308[1];
            switch((int)(uVar11)) {
            case 0: ;
            case 1: ;
              uVar16 = 1;
              break;
            case 2: ;
              uVar16 = 2;
              break;
            case 3: ;
            case 5: ;
              uVar16 = 3;
              break;
            case 4: ;
            case 6: ;
              uVar16 = 4;
              break;
            default: ;
              goto switchD_0082fbd9_default;
            }
            uVar4 = *puStack_308;
            if (uVar4 + uVar16 < 0x11) {
              puVar13 = FUN_0082f930((void *)((int)this + 4),(uint *)&piStack_2fc);
              *puVar13 = uVar4;
              puVar13[1] = uVar16;
              puVar13[2] = uVar11;
            }
          }
switchD_0082fbd9_default: ;
        } while (DAT_0164e9f8 != DAT_0164e9fc);
      }
      FUN_00847490(auStack_1c0);
      uVar11 = 0x10;
      puStack_308 = (uint *)0xffffffff;
      piStack_2fc = (int *)&DAT_00000001;
      if (1 < local_304) {
        do {
          pcVar5 = (char *)local_300[(int)piStack_2fc];
          if (*pcVar5 == '-') {
            uVar12 = FUN_00837ee0(local_224,pcVar5 + 1);
            if ((char)uVar12 == '\0') goto LAB_0082fd62;
            uStack_30c = 0x10;
            uVar11 = EA_Hash_FNV1_String8((byte *)(pcVar5 + 1),0x811c9dc5,1);
            uVar12 = FUN_0082f5c0(this,uVar11,&uStack_30c,(uint *)&puStack_308,(uint *)0x0);
            uVar11 = 0x10;
            if ((char)uVar12 != '\0') {
              uVar11 = uStack_30c;
            }
          }
          else {
LAB_0082fd62: ;
            if (uVar11 < 0x10) {
              switch((int)(puStack_308)) {
              case 0x0: ;
                fVar17 = (float10)FUN_008413f0(auStack_1c0,pcVar5);
                *(float *)((int)this + uVar11 * 4 + 0x188) = (float)fVar17;
                break;
              case 0x1: ;
                cVar7 = FUN_008413e0(auStack_1c0,pcVar5);
                if (cVar7 == '\0') {
                  *(undefined4 *)((int)this + uVar11 * 4 + 0x188) = 0;
                }
                else {
                  *(undefined4 *)((int)this + uVar11 * 4 + 0x188) = 0x3f800000;
                }
                break;
              case 0x2: ;
                pfVar15 = FUN_00841540(auStack_1c0,local_244);
                fStack_2e8 = *pfVar15;
                fStack_2e4 = pfVar15[1];
                uStack_2e0 = 0;
                uStack_2dc = 0;
                FUN_0082e380(this,&fStack_2e8,uVar11,2);
                break;
              case 0x3: ;
                pfVar15 = FUN_00841590(auStack_1c0,afStack_23c);
                fStack_2d8 = *pfVar15;
                fStack_2d4 = pfVar15[1];
                fStack_2d0 = pfVar15[2];
                uStack_2cc = 0;
                FUN_0082e380(this,&fStack_2d8,uVar11,3);
                break;
              case 0x4: ;
                pfVar15 = FUN_00841610(auStack_1c0,afStack_1d0);
                fStack_2c8 = *pfVar15;
                fStack_2c4 = pfVar15[1];
                fStack_2c0 = pfVar15[2];
                fStack_2bc = pfVar15[3];
                FUN_0082e380(this,&fStack_2c8,uVar11,4);
                break;
              case 0x5: ;
                pfVar15 = FUN_00841590(auStack_1c0,afStack_230);
                fStack_2b8 = *pfVar15;
                fStack_2b4 = pfVar15[1];
                fStack_2b0 = pfVar15[2];
                uStack_2ac = 0;
                FUN_0082e380(this,&fStack_2b8,uVar11,3);
                break;
              case 0x6: ;
                pfVar15 = FUN_008416b0(auStack_1c0,afStack_1e0);
                local_2f8 = *pfVar15;
                fStack_2f4 = pfVar15[1];
                local_2f0 = pfVar15[2];
                fStack_2ec = pfVar15[3];
                FUN_0082e380(this,&local_2f8,uVar11,4);
              }
            }
          }
          piStack_2fc = (int *)((int)piStack_2fc + 1);
        } while ((int)piStack_2fc < local_304);
      }
      FUN_00847200(auStack_1c0);
      if (local_310 != (int *)0x0) {
        (**(code **)(*local_310 + 4))((void *)(local_310));
      }
    }
  }
LAB_0082fcdd: ;
  if ((int)local_294 - (int)local_298 >> 1 != 0) {
    FUN_00678ee0((void *)((int)this + 0x120),local_298,local_294);
  }
  puVar9 = (undefined4 *)((int)this + 0x120);
  if (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120) >> 1 == 0) {
    sVar2 = *(short *)PTR_u_ui_material_default_01547250;
    psVar14 = (short *)PTR_u_ui_material_default_01547250;
    while (sVar2 != 0) {
      psVar14 = psVar14 + 1;
      sVar2 = *psVar14;
    }
    FUN_00678ee0(puVar9,PTR_u_ui_material_default_01547250,
                 (int *)(PTR_u_ui_material_default_01547250 +
                        ((int)psVar14 - (int)PTR_u_ui_material_default_01547250 >> 1) * 2));
  }
  uVar12 = IsTracing(puVar9,(int *)PTR_u_ui_material_default_01547250);
  if ((char)uVar12 == '\0') {
    uVar11 = EA_Hash_FNV1_String16((ushort *)*puVar9,0x811c9dc5,1);
    *(uint *)((int)this + 0x174) = uVar11;
  }
  else {
    *(undefined4 *)((int)this + 0x174) = 0;
  }
  FUN_00837fa0(local_224);
  if (((2 < (int)((int)local_290 - (int)local_298 & 0xfffffffeU)) && (local_298 != (int *)0x0)) &&
     (local_298 != local_288)) {
    FUN_00f47380((int)local_298);
  }
  if ((1 < iStack_2a0 - (int)local_2a8[0]) && (local_2a8[0] != (byte *)0x0)) {
    local_2a8[0] = (byte *)FUN_00f47380((int)local_2a8[0]);
  }
  return CONCAT31((int3)((uint)local_2a8[0] >> 8),1);
}
#undef local_310
#undef uStack_30c
#undef puStack_308
#undef local_304
#undef local_300
#undef piStack_2fc
#undef local_2f8
#undef fStack_2f4
#undef local_2f0
#undef fStack_2ec
#undef fStack_2e8
#undef fStack_2e4
#undef uStack_2e0
#undef uStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef fStack_2d0
#undef uStack_2cc
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2c0
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef fStack_2b0
#undef uStack_2ac
#undef local_2a8
#undef iStack_2a0
#undef local_298
#undef local_294
#undef local_290
#undef local_288
#undef local_284
#undef local_244
#undef afStack_23c
#undef afStack_230
#undef local_224
#undef afStack_1e0
#undef afStack_1d0
#undef auStack_1c0

// FUN_009a1c60 @ 0x009a1c60 (SporeApp(V2).c:904028) [frame]
uint FUN_009a1c60(int param_1, int param_2)
{
  GHIDRA_FRAME(0x408);
  undefined4 *_Src;
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
#define local_404 GHIDRA_FVAR(void *, 0x404)
#define local_400 GHIDRA_FVAR(uint, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [1020], 0x3fc)
  
  local_400 = 0;
  piVar4 = (int *)(param_1 + 0x230);
  do {
    if (*(int *)(param_1 + local_400 * 8) != -1) {
      piVar4[-6] = local_400;
      piVar4[-3] = 0;
      piVar4[-2] = *(int *)(param_1 + 4 + local_400 * 8);
      uVar1 = FUN_009b2340(local_3fc,0xff,*(int *)(param_1 + 0xc20),
                           (uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc1c) + 0x148) +
                                            *(int *)(param_1 + local_400 * 8) * 4) + 0x8c),param_2,
                           '\x01');
      _Src = (undefined4 *)*piVar4;
      uVar2 = (int)_Src - piVar4[-1] >> 2;
      if (uVar2 < uVar1) {
        local_404 = (void *)0x0;
        pvVar3 = (void *)FUN_00999dd0(piVar4 + -1,_Src,uVar1 - uVar2,&local_404);
      }
      else {
        local_404 = (void *)(piVar4[-1] + uVar1 * 4);
        pvVar3 = memcpy(local_404,_Src,0);
        *piVar4 = *piVar4 + ((int)_Src - (int)local_404 >> 2) * -4;
      }
      if (uVar1 == 0) {
        *(int *)(param_1 + 0xc18) = *(int *)(param_1 + 0xc18) + -1;
        if (piVar4[-2] != 0) {
          return (uint)pvVar3 & 0xffffff00;
        }
      }
      else {
        memcpy((void *)piVar4[-1],local_3fc,uVar1 * 4);
        piVar4 = piVar4 + 10;
      }
    }
    local_400 = local_400 + 1;
  } while (local_400 < 0x40);
  return CONCAT31((int3)(local_400 >> 8),1);
}
#undef local_404
#undef local_400
#undef local_3fc
