/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006f25f0 @ 0x006f25f0 (SporeApp(V2).c:433815)
void FUN_006f25f0(int param_1)
{
  FUN_006f2270(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_006f2620 @ 0x006f2620 (SporeApp(V2).c:433828) [vcall_this]
undefined4 FUN_006f2620(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x60) + iVar5 * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x60) + iVar5 * 4) + 0xc))((void *)(*(int *)(*(int *)(param_1 + 0x60) + iVar5 * 4)));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  pvVar1 = *(void **)(param_1 + 100);
  pvVar2 = *(void **)(param_1 + 0x60);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x78);
  pvVar2 = *(void **)(param_1 + 0x74);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  uVar4 = FUN_006f2430(*(int *)(param_1 + 0x8c),*(uint *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    if (*(int **)(iVar5 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar5 + 0x6c) + 0x1c))((void *)(*(int *)(iVar5 + 0x6c)));
      iVar6 = *(int *)(iVar5 + 0x6c);
      uVar4 = 0;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar5 + 0x6c) = 0;
        uVar4 = (**(code **)(*(int *)(iVar6 + 4) + 4))((void *)(iVar6 + 4));
      }
    }
    piVar3 = *(int **)(param_1 + 0x5c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// SP_cEffectsResources_AddMaterial @ 0x006f2710 (SporeApp(V2).c:433889) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006f2710_ghidra(void *this, undefined4 param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120f4dc();
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar11 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f4dc;
  local_c = ExceptionList;
  if ((*(uint *)(param_3 + 0x10) & *(uint *)(param_3 + 0x14)) == 0xffffffff) {
    return 0xffffff00;
  }
  ExceptionList = &local_c;
  local_38 = this;
  iStack_20 = (**(code **)(**(int **)((int)this + 0x58) + 0x28))((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)(param_3 + 0x10));
  puStack_14 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Swarm",0);
  puStack_8 = (undefined1 *)0x0;
  if (puStack_14 == (undefined4 *)0x0) {
    puStack_40 = (undefined4 *)0x0;
  }
  else {
    puStack_40 = (undefined4 *)FUN_0077d1d0(puStack_14);
  }
  iVar7 = (*(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x18)) / 0x18;
  iVar14 = 0;
  puStack_8 = (undefined1 *)0xffffffff;
  if (0 < iVar7) {
    pcVar10 = (char *)(*(int *)(iVar11 + 0x18) + 0x12);
    do {
      if (*pcVar10 == '\x06') {
        puStack_14 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Graphics",0);
        puStack_8 = (undefined1 *)0x1;
        if (puStack_14 == (undefined4 *)0x0) {
          puStack_24 = (undefined4 *)0x0;
        }
        else {
          puStack_24 = FUN_0040d010(puStack_14);
        }
        piVar9 = (int *)puStack_40[3];
        puStack_8 = (undefined1 *)0xffffffff;
        if (piVar9 < (int *)puStack_40[4]) {
          puStack_40[3] = piVar9 + 1;
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)puStack_24;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(puStack_40 + 2,piVar9,&puStack_24);
        }
        break;
      }
      iVar14 = iVar14 + 1;
      pcVar10 = pcVar10 + 0x18;
    } while (iVar14 < iVar7);
  }
  puVar15 = (undefined4 *)((*(int *)(iVar11 + 0x1c) - *(int *)(iVar11 + 0x18)) / 0x18);
  puVar17 = (undefined4 *)0x0;
  if (0 < (int)puVar15) {
    iStack_34 = 0;
    puStack_24 = puVar15;
    do {
      puVar13 = (uint *)(param_2[6] + iStack_34);
      uVar4 = *puVar13;
      if ((puVar13[1] == 0) && (uVar4 < 0x10000)) {
        switch(uVar4) {
        case 0: ;
          uVar16 = __aullshr(0x20,puVar13[3]);
          iVar11 = (**(code **)(**(int **)(iStack_3c + 0x54) + 0x20))((void *)(*(int *)(iStack_3c + 0x54)), puVar13[2],(int)uVar16,0);
          if (iVar11 != 0) {
            FUN_0077cb10(*(void **)puStack_40[2],0,iVar11);
          }
          break;
        case 1: ;
          uVar16 = __aullshr(0x20,puVar13[3]);
          iVar11 = (**(code **)(**(int **)(iStack_3c + 0x54) + 0x20))((void *)(*(int *)(iStack_3c + 0x54)), puVar13[2],(int)uVar16,0);
          if (iVar11 != 0) {
            FUN_0077cb10(*(void **)puStack_40[2],1,iVar11);
          }
          break;
        case 2: ;
        case 3: ;
        case 4: ;
        case 5: ;
        case 6: ;
        case 7: ;
          uVar16 = __aullshr(0x20,puVar13[3]);
          iVar11 = (**(code **)(**(int **)(iStack_3c + 0x54) + 0x20))((void *)(*(int *)(iStack_3c + 0x54)), puVar13[2],(int)uVar16,0);
          if (iVar11 != 0) {
            FUN_0077cb10(*(void **)puStack_40[2],*puVar13 - 2,iVar11);
          }
          break;
        case 8: ;
          if (puVar17 == (undefined4 *)0x0) {
            puVar17 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Graphics",0);
            if (puVar17 == (undefined4 *)0x0) {
              puVar17 = (undefined4 *)0x0;
            }
            else {
              *(undefined2 *)(puVar17 + 1) = 0x206;
              *(undefined2 *)((int)puVar17 + 6) = 0x100;
              *puVar17 = &PTR_FUN_01453938;
              puVar17[2] = puVar17 + 3;
            }
            puVar15 = puVar17 + 5;
            iVar11 = 0x10;
            do {
              puVar15[-2] = DAT_0161917c;
              puVar15[-1] = DAT_01619180;
              *puVar15 = DAT_01619184;
              puVar15[1] = DAT_01619188;
              puVar15 = puVar15 + 4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          sVar3 = (short)puVar13[4];
          if (0 < sVar3) {
            puStack_28 = (undefined4 *)(int)sVar3;
            puStack_2c = (undefined4 *)0x0;
            local_38 = puVar17 + 4;
            puVar15 = (undefined4 *)0x0;
            do {
              puStack_18 = puVar15 + 1;
              puStack_14 = puStack_18;
              ppuVar6 = &puStack_28;
              if ((int)puStack_18 <= (int)sVar3) {
                ppuVar6 = &puStack_14;
              }
              puVar5 = *ppuVar6;
              if ((int)puVar15 < (int)puVar5) {
                puVar8 = puVar15;
                if (3 < (int)puVar5 - (int)puVar15) {
                  puVar12 = local_38;
                  do {
                    iVar11 = (int)puVar8 * 4;
                    puVar8 = puVar8 + 1;
                    puVar12[-1] = *(undefined4 *)(puVar13[2] + iVar11);
                    *puVar12 = *(undefined4 *)((puVar13[2] - 0xc) + (int)puVar8 * 4);
                    puVar12[1] = *(undefined4 *)((puVar13[2] - 8) + (int)puVar8 * 4);
                    puVar12[2] = *(undefined4 *)((puVar13[2] - 4) + (int)puVar8 * 4);
                    puVar12 = puVar12 + 4;
                  } while ((int)puVar8 < (int)puVar5 + -3);
                }
                if ((int)puVar8 < (int)puVar5) {
                  puVar15 = puVar17 + (int)puVar8 + (int)puStack_2c + (3 - (int)puVar15);
                  do {
                    iVar11 = (int)puVar8 * 4;
                    puVar8 = (undefined4 *)((int)puVar8 + 1);
                    *puVar15 = *(undefined4 *)(puVar13[2] + iVar11);
                    puVar15 = puVar15 + 1;
                  } while ((int)puVar8 < (int)puVar5);
                }
              }
              local_38 = local_38 + 4;
              puStack_2c = puStack_2c + 1;
              puVar15 = puStack_18;
            } while ((int)puStack_2c < 0x40);
          }
          break;
        case 9: ;
          puVar15 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
          if (puVar15 == (undefined4 *)0x0) {
            puVar15 = (undefined4 *)0x0;
          }
          else {
            *(undefined2 *)(puVar15 + 1) = 0x205;
            *(undefined2 *)((int)puVar15 + 6) = 0x14;
            *puVar15 = &PTR_FUN_01453938;
            puVar15[2] = puVar15 + 3;
          }
          puVar5 = (undefined4 *)puVar13[2];
          uVar1 = puVar5[1];
          uVar2 = puVar5[2];
          puVar15[3] = *puVar5;
          puVar15[4] = uVar1;
          puVar15[5] = uVar2;
          puVar15[6] = *(undefined4 *)(puVar13[2] + 0xc);
          puVar15[7] = *(undefined4 *)(puVar13[2] + 0x10);
          FUN_0077d970(puStack_40,puVar15);
        }
      }
      else {
        puVar15 = (undefined4 *)(uVar4 - 0x10000 >> 4);
        puStack_2c = puVar15;
        if (puVar17 == (undefined4 *)0x0) {
          puVar17 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Graphics",0);
          if (puVar17 == (undefined4 *)0x0) {
            puVar17 = (undefined4 *)0x0;
          }
          else {
            *(undefined2 *)(puVar17 + 1) = 0x206;
            *(undefined2 *)((int)puVar17 + 6) = 0x100;
            *puVar17 = &PTR_FUN_01453938;
            puVar17[2] = puVar17 + 3;
          }
          puVar5 = puVar17 + 5;
          iVar11 = 0x10;
          do {
            puVar5[-2] = DAT_0161917c;
            puVar5[-1] = DAT_01619180;
            *puVar5 = DAT_01619184;
            puVar5[1] = DAT_01619188;
            puVar5 = puVar5 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        if (*(char *)((int)puVar13 + 0x12) == '\0') {
          if (puVar15 < (undefined4 *)0x40) {
            puVar17[((uint)puVar15 & 0x80000003) + ((int)puVar15 >> 2) * 4 + 3] = puVar13[2];
          }
        }
        else if (0 < (short)puVar13[4]) {
          puStack_30 = (undefined4 *)((int)(short)puVar13[4] + (int)puVar15);
          puStack_1c = puVar15;
          local_38 = (undefined4 *)0x0;
          puStack_28 = (undefined4 *)0x0;
          do {
            ppuVar6 = &puStack_1c;
            if ((int)puVar15 <= (int)local_38) {
              ppuVar6 = &local_38;
            }
            puVar5 = *ppuVar6;
            puStack_14 = local_38 + 1;
            puStack_18 = puStack_14;
            ppuVar6 = &puStack_30;
            if ((int)puStack_14 <= (int)puStack_30) {
              ppuVar6 = &puStack_18;
            }
            puVar8 = *ppuVar6;
            if ((int)puVar5 < (int)puVar8) {
              if (3 < (int)puVar8 - (int)puVar5) {
                iVar7 = (int)puVar5 - (int)puVar15;
                iVar11 = (int)puVar5 + (int)puStack_28 + (4 - (int)local_38);
                iVar14 = ((uint)((int)puVar8 + (-4 - (int)puVar5)) >> 2) + 1;
                puVar5 = puVar5 + iVar14;
                iVar7 = iVar7 * 4;
                puVar12 = puVar17 + iVar11;
                do {
                  puVar12[-1] = *(undefined4 *)(iVar7 + puVar13[2]);
                  iVar14 = iVar14 + -1;
                  *puVar12 = *(undefined4 *)(iVar7 + 4 + puVar13[2]);
                  puVar12[1] = *(undefined4 *)(iVar7 + 8 + puVar13[2]);
                  puVar12[2] = *(undefined4 *)(iVar7 + 0xc + puVar13[2]);
                  iVar7 = iVar7 + 0x10;
                  puVar15 = puStack_2c;
                  puVar12 = puVar12 + 4;
                } while (iVar14 != 0);
              }
              if ((int)puVar5 < (int)puVar8) {
                iVar11 = ((int)puVar5 - (int)puVar15) * 4;
                puVar12 = puVar17 + (int)puVar5 + (int)puStack_28 + (3 - (int)local_38);
                iVar7 = (int)puVar8 - (int)puVar5;
                do {
                  puVar15 = (undefined4 *)(iVar11 + puVar13[2]);
                  iVar11 = iVar11 + 4;
                  *puVar12 = *puVar15;
                  puVar12 = puVar12 + 1;
                  iVar7 = iVar7 + -1;
                  puVar15 = puStack_2c;
                } while (iVar7 != 0);
              }
            }
            puStack_28 = puStack_28 + 1;
            local_38 = puStack_14;
          } while ((int)puStack_28 < 0x40);
        }
      }
      iStack_34 = iStack_34 + 0x18;
      puStack_24 = (undefined4 *)((int)puStack_24 + -1);
    } while (puStack_24 != (undefined4 *)0x0);
    if (puVar17 != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)puStack_40[3];
      if (puVar15 < (undefined4 *)puStack_40[4]) {
        puStack_40[3] = puVar15 + 1;
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = puVar17;
        }
      }
      else {
        param_2 = puVar17;
        eastl_sp_vector_allocator_DoInsertValue_012f30(puStack_40 + 2,puVar15,&param_2);
      }
    }
  }
  if (puStack_40 != (undefined4 *)0x0) {
    LOCK();
    puStack_40[1] = puStack_40[1] + 1;
    UNLOCK();
  }
  puStack_8 = (undefined1 *)0x2;
  piVar9 = (int *)FUN_006f2510((void *)(iStack_3c + 0x88),(uint *)&param_2);
  *piVar9 = iStack_20;
  puVar15 = (undefined4 *)piVar9[1];
  if (puStack_40 != puVar15) {
    if (puStack_40 != (undefined4 *)0x0) {
      LOCK();
      puStack_40[1] = puStack_40[1] + 1;
      UNLOCK();
    }
    piVar9[1] = (int)puStack_40;
    if (puVar15 != (undefined4 *)0x0) {
      piVar9 = puVar15 + 1;
      LOCK();
      iVar11 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar11 == 1) {
        LOCK();
        *piVar9 = 1;
        UNLOCK();
        piVar9 = (int *)(**(code **)*puVar15)((void *)(puVar15), 1);
      }
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (puStack_40 != (undefined4 *)0x0) {
    piVar9 = puStack_40 + 1;
    LOCK();
    iVar11 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar11 == 1) {
      LOCK();
      *piVar9 = 1;
      UNLOCK();
      piVar9 = (int *)(**(code **)*puStack_40)((void *)(puStack_40), 1);
    }
  }
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}
#undef puStack_40
#undef iStack_3c
#undef local_38
#undef iStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef iStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// EA_Swarm_cResourcesBase_dtor_cResourcesBase @ 0x006f2e80 (SporeApp(V2).c:434254) [code_label, regvars]
void EA_Swarm_cResourcesBase_dtor_cResourcesBase(undefined4 *param_1)
{
  extern uint LAB_0120f4fb();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f4fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_0140b5e8;
  local_4 = 0;
  FUN_006f22c0(param_1[10],param_1[0xb]);
  param_1[0xc] = 0;
  if (1 < (uint)param_1[0xb]) {
    FUN_00f47380(param_1[10]);
  }
  local_4 = 0xffffffff;
  FUN_006f2270(param_1[2],param_1[3]);
  param_1[4] = 0;
  if (1 < (uint)param_1[3]) {
    FUN_00f47380(param_1[2]);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006f2f20 @ 0x006f2f20 (SporeApp(V2).c:434283)
undefined1 FUN_006f2f20(void)
{
  return 0;
}

// FUN_006f2f50 @ 0x006f2f50 (SporeApp(V2).c:434291)
undefined4 * FUN_006f2f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_Swarm_cResourcesBase_dtor_cResourcesBase(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006f2f70 @ 0x006f2f70 (SporeApp(V2).c:434303)
void FUN_006f2f70(undefined4 *param_1)
{
  param_1[0x11] = &PTR_FUN_013ef094;
  EA_Swarm_cResourcesBase_dtor_cResourcesBase(param_1);
  return;
}

// FUN_006f2f80 @ 0x006f2f80 (SporeApp(V2).c:434313)
void FUN_006f2f80(int param_1)
{
  FUN_006f2430(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_006f2fb0 @ 0x006f2fb0 (SporeApp(V2).c:434326)
void FUN_006f2fb0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0140b5e8;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x40000000;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xb] = 1;
  param_1[10] = &DAT_0154df28;
  return;
}

// FUN_006f3030 @ 0x006f3030 (SporeApp(V2).c:434347) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006f3030_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f547();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120f547;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140b638;
  param_1[0x11] = &PTR_LAB_0140b630;
  param_1[0x13] = &PTR_FUN_0140b62c;
  local_4 = 4;
  FUN_006f22c0(param_1[0x2b],param_1[0x2c]);
  param_1[0x2d] = 0;
  if (1 < (uint)param_1[0x2c]) {
    FUN_00f47380(param_1[0x2b]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_006f2430(param_1[0x23],param_1[0x24]);
  param_1[0x25] = 0;
  if (1 < (uint)param_1[0x24]) {
    FUN_00f47380(param_1[0x23]);
  }
  iVar1 = param_1[0x1d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  local_4 = 0xffffffff;
  param_1[0x11] = &PTR_FUN_013ef094;
  EA_Swarm_cResourcesBase_dtor_cResourcesBase(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006f3190 @ 0x006f3190 (SporeApp(V2).c:434394)
undefined4 * FUN_006f3190(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006f3030(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006f31b0 @ 0x006f31b0 (SporeApp(V2).c:434406) [code_label, regvars]
undefined4 * FUN_006f31b0(undefined4 *param_1)
{
  extern uint LAB_0120f547();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f547;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006f2fb0(param_1);
  param_1[0x11] = &PTR_FUN_013ef094;
  param_1[0x12] = 0;
  param_1[0x13] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_LAB_0140b638;
  param_1[0x11] = &PTR_LAB_0140b630;
  param_1[0x13] = &PTR_FUN_0140b62c;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x40000000;
  param_1[0x24] = 1;
  param_1[0x23] = &DAT_0154df28;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x40000000;
  param_1[0x2b] = &DAT_0154df28;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2c] = 1;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006f3290 @ 0x006f3290 (SporeApp(V2).c:434452) [vcall_this]
void FUN_006f3290(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 0,0);
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 1,0);
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 2,0);
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 3,1);
  return;
}

// FUN_006f32e0 @ 0x006f32e0 (SporeApp(V2).c:434467) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_006f32e0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  undefined4 stack0xfffffff8;
  float *pfVar1;
  undefined4 uVar2;
  int *piVar3;
  uint3 uVar6;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  float unaff_retaddr;
  int in_stack_fffffff8;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  uVar2 = FUN_006a08b0(param_1,(int *)&DAT_01524f2e,(int)&stack0xfffffff8,&local_4,in_stack_fffffff8
                      );
  if (((char)uVar2 != '\0') && (0 < in_stack_fffffff8)) {
    piVar3 = (int *)FUN_0067ddd0();
    uVar6 = (uint3)((uint)local_4 >> 8);
    if (*local_4 < param_2) {
      iVar4 = (uint)uVar6 << 8;
    }
    else {
      iVar4 = CONCAT31(uVar6,1);
    }
    (**(code **)(*piVar3 + 0x98))((void *)(piVar3), 0);
    iVar5 = 0;
    if (iVar4 != 1 && -1 < iVar4 + -1) {
      do {
        pfVar1 = (float *)(unaff_EDI + iVar5 * 4);
        if ((unaff_retaddr < *pfVar1 || unaff_retaddr == *pfVar1) ||
           (*(float *)(unaff_EDI + 4 + iVar5 * 4) < unaff_retaddr)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        iVar5 = iVar5 + 1;
        (**(code **)(*piVar3 + 0x98))((void *)(piVar3), iVar5,uVar2);
      } while (iVar5 < iVar4 + -1);
    }
    pfVar1 = (float *)(unaff_EDI + -4 + iVar4 * 4);
    (**(code **)(*piVar3 + 0x98))((void *)(piVar3), 3,*pfVar1 <= unaff_retaddr && unaff_retaddr != *pfVar1);
    return;
  }
  FUN_006f3290();
  return;
}
#undef local_4

// FUN_006f33d0 @ 0x006f33d0 (SporeApp(V2).c:434518) [vcall_this]
void FUN_006f33d0(int param_1)
{
  int *piVar1;
  
  if (-1 < *(int *)(param_1 + 0x58)) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), *(int *)(param_1 + 0x58));
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  }
  return;
}

// FUN_006f3410 @ 0x006f3410 (SporeApp(V2).c:434537) [ci_lift, frame, regvars, vcall_this]
void FUN_006f3410_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_EBX;
  uint uVar11;
  int unaff_EBP;
  int iVar12;
  int unaff_ESI;
  undefined4 *puVar13;
  uint uVar14;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar11 = (uint)*(byte *)((int)this + 0x5c);
  local_4c = *(undefined4 *)((int)this + 0xc);
  puVar13 = *(undefined4 **)((int)this + 0x20);
  iVar12 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x38;
  uVar14 = (uint)*(byte *)((int)this + 0x5d);
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = (int *)0x3f800000;
  local_4 = 0x3f800000;
  while (0 < iVar12) {
    iStack_44 = (**(code **)*param_1)((void *)(param_1), iVar12,&local_50,&local_48);
    iVar12 = iVar12 - iStack_44;
    local_50 = 0;
    if (3 < iStack_44) {
      local_4c = (iStack_44 - 4U >> 2) + 1;
      pfVar7 = (float *)(unaff_EBP + 0x28);
      unaff_EBP = unaff_EBP + local_4c * 0xe0;
      local_50 = local_4c * 4;
      do {
        fVar3 = pfVar7[-6];
        fVar4 = pfVar7[-4];
        fVar5 = pfVar7[-3];
        *(float *)(unaff_ESI + uVar11) = pfVar7[-5] * fVar3;
        *(float *)(unaff_ESI + 4 + uVar11) = fVar4 * fVar3;
        iVar8 = unaff_ESI + uVar11;
        *(float *)(iVar8 + 8) = fVar5 * fVar3;
        fVar4 = pfVar7[-1];
        fVar5 = *pfVar7;
        *(float *)(iVar8 + 0x10) = pfVar7[-2] * fVar3;
        *(float *)(iVar8 + 0x14) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x18) = fVar3 * fVar5;
        fVar4 = pfVar7[2];
        fVar5 = pfVar7[3];
        *(float *)(iVar8 + 0x20) = pfVar7[1] * fVar3;
        *(float *)(iVar8 + 0x24) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x28) = fVar5 * fVar3;
        *(float *)(iVar8 + 0x30) = pfVar7[-9];
        *(float *)(iVar8 + 0x34) = pfVar7[-8];
        *(float *)(iVar8 + 0x38) = pfVar7[-7];
        puVar9 = (undefined4 *)(unaff_ESI + uVar14);
        if (puVar13 == (undefined4 *)0x0) {
          *puVar9 = uStack_1c;
          puVar9[1] = uStack_18;
          puVar9[2] = uStack_14;
          puVar9[3] = local_10;
        }
        else {
          *puVar9 = *puVar13;
          puVar9[1] = puVar13[1];
          puVar9[2] = puVar13[2];
          puVar9[3] = puVar13[3];
          puVar13 = puVar13 + 4;
        }
        iVar10 = unaff_ESI + unaff_EBX;
        fVar3 = pfVar7[8];
        fVar4 = pfVar7[10];
        fVar5 = pfVar7[0xb];
        *(float *)(iVar10 + uVar11) = pfVar7[9] * fVar3;
        *(float *)(iVar10 + 4 + uVar11) = fVar4 * fVar3;
        iVar8 = iVar10 + uVar11;
        *(float *)(iVar8 + 8) = fVar5 * fVar3;
        fVar4 = pfVar7[0xd];
        fVar5 = pfVar7[0xe];
        *(float *)(iVar8 + 0x10) = pfVar7[0xc] * fVar3;
        *(float *)(iVar8 + 0x14) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x18) = fVar5 * fVar3;
        fVar4 = pfVar7[0x10];
        fVar5 = pfVar7[0x11];
        *(float *)(iVar8 + 0x20) = pfVar7[0xf] * fVar3;
        *(float *)(iVar8 + 0x24) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x28) = fVar5 * fVar3;
        *(float *)(iVar8 + 0x30) = pfVar7[5];
        *(float *)(iVar8 + 0x34) = pfVar7[6];
        *(float *)(iVar8 + 0x38) = pfVar7[7];
        puVar9 = (undefined4 *)(iVar10 + uVar14);
        if (puVar13 == (undefined4 *)0x0) {
          *puVar9 = uStack_1c;
          puVar9[1] = uStack_18;
          puVar9[2] = uStack_14;
          puVar9[3] = local_10;
        }
        else {
          *puVar9 = *puVar13;
          puVar9[1] = puVar13[1];
          puVar9[2] = puVar13[2];
          puVar9[3] = puVar13[3];
          puVar13 = puVar13 + 4;
        }
        iVar10 = iVar10 + unaff_EBX;
        fVar3 = pfVar7[0x16];
        fVar4 = pfVar7[0x18];
        fVar5 = pfVar7[0x19];
        *(float *)(iVar10 + uVar11) = pfVar7[0x17] * fVar3;
        *(float *)(iVar10 + 4 + uVar11) = fVar4 * fVar3;
        iVar8 = iVar10 + uVar11;
        *(float *)(iVar8 + 8) = fVar5 * fVar3;
        fVar4 = pfVar7[0x1b];
        fVar5 = pfVar7[0x1c];
        *(float *)(iVar8 + 0x10) = pfVar7[0x1a] * fVar3;
        *(float *)(iVar8 + 0x14) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x18) = fVar5 * fVar3;
        fVar4 = pfVar7[0x1e];
        fVar5 = pfVar7[0x1f];
        *(float *)(iVar8 + 0x20) = pfVar7[0x1d] * fVar3;
        *(float *)(iVar8 + 0x24) = fVar4 * fVar3;
        *(float *)(iVar8 + 0x28) = fVar5 * fVar3;
        *(float *)(iVar8 + 0x30) = pfVar7[0x13];
        *(float *)(iVar8 + 0x34) = pfVar7[0x14];
        *(float *)(iVar8 + 0x38) = pfVar7[0x15];
        puVar9 = (undefined4 *)(iVar10 + uVar14);
        if (puVar13 == (undefined4 *)0x0) {
          *puVar9 = uStack_1c;
          puVar9[1] = uStack_18;
          puVar9[2] = uStack_14;
          puVar9[3] = local_10;
        }
        else {
          *puVar9 = *puVar13;
          puVar9[1] = puVar13[1];
          puVar9[2] = puVar13[2];
          puVar9[3] = puVar13[3];
          puVar13 = puVar13 + 4;
        }
        iVar10 = iVar10 + unaff_EBX;
        fVar3 = pfVar7[0x24];
        fStack_40 = pfVar7[0x25] * fVar3;
        fStack_3c = pfVar7[0x26] * fVar3;
        fStack_38 = pfVar7[0x27];
        *(float *)(iVar10 + uVar11) = fStack_40;
        *(float *)(iVar10 + 4 + uVar11) = fStack_3c;
        fStack_38 = fStack_38 * fVar3;
        *(float *)(iVar10 + 8 + uVar11) = fStack_38;
        iVar8 = iVar10 + uVar11;
        fStack_34 = pfVar7[0x28] * fVar3;
        fStack_30 = pfVar7[0x29] * fVar3;
        fStack_2c = pfVar7[0x2a];
        *(float *)(iVar8 + 0x10) = fStack_34;
        *(float *)(iVar8 + 0x14) = fStack_30;
        fStack_2c = fStack_2c * fVar3;
        *(float *)(iVar8 + 0x18) = fStack_2c;
        fStack_28 = pfVar7[0x2b] * fVar3;
        fStack_24 = pfVar7[0x2c] * fVar3;
        fStack_20 = pfVar7[0x2d];
        *(float *)(iVar8 + 0x20) = fStack_28;
        *(float *)(iVar8 + 0x24) = fStack_24;
        fStack_20 = fStack_20 * fVar3;
        *(float *)(iVar8 + 0x28) = fStack_20;
        *(float *)(iVar8 + 0x30) = pfVar7[0x21];
        *(float *)(iVar8 + 0x34) = pfVar7[0x22];
        *(float *)(iVar8 + 0x38) = pfVar7[0x23];
        if (puVar13 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)(iVar10 + uVar14);
          *puVar9 = uStack_1c;
          puVar9[1] = uStack_18;
          puVar9[2] = uStack_14;
          uVar6 = local_10;
        }
        else {
          puVar9 = (undefined4 *)(iVar10 + uVar14);
          *puVar9 = *puVar13;
          puVar9[1] = puVar13[1];
          puVar9[2] = puVar13[2];
          puVar9 = puVar13 + 3;
          puVar13 = puVar13 + 4;
          uVar6 = *puVar9;
        }
        *(undefined4 *)(iVar10 + uVar14 + 0xc) = uVar6;
        unaff_ESI = iVar10 + unaff_EBX;
        pfVar7 = pfVar7 + 0x38;
        local_4c = local_4c + -1;
      } while (local_4c != 0);
      local_4c = 0;
    }
    if (local_50 < iStack_44) {
      iStack_44 = iStack_44 - local_50;
      pfVar7 = (float *)(unaff_EBP + 0x28);
      unaff_EBP = unaff_EBP + iStack_44 * 0x38;
      iVar8 = iStack_44;
      do {
        fVar3 = pfVar7[-6];
        fStack_40 = pfVar7[-5] * fVar3;
        pfVar2 = (float *)(unaff_ESI + uVar11);
        fStack_3c = pfVar7[-4] * fVar3;
        fStack_38 = pfVar7[-3];
        *pfVar2 = fStack_40;
        pfVar2[1] = fStack_3c;
        fStack_38 = fStack_38 * fVar3;
        pfVar2[2] = fStack_38;
        fStack_34 = pfVar7[-2] * fVar3;
        fStack_30 = pfVar7[-1] * fVar3;
        fStack_2c = *pfVar7;
        pfVar2[4] = fStack_34;
        pfVar2[5] = fStack_30;
        fStack_2c = fStack_2c * fVar3;
        pfVar2[6] = fStack_2c;
        fStack_28 = pfVar7[1] * fVar3;
        fStack_24 = pfVar7[2] * fVar3;
        fStack_20 = pfVar7[3];
        pfVar2[8] = fStack_28;
        pfVar2[9] = fStack_24;
        fStack_20 = fStack_20 * fVar3;
        pfVar2[10] = fStack_20;
        pfVar2[0xc] = pfVar7[-9];
        pfVar2[0xd] = pfVar7[-8];
        pfVar2[0xe] = pfVar7[-7];
        puVar9 = (undefined4 *)(unaff_ESI + uVar14);
        if (puVar13 == (undefined4 *)0x0) {
          *puVar9 = uStack_1c;
          puVar9[1] = uStack_18;
          puVar9[2] = uStack_14;
          uVar6 = local_10;
        }
        else {
          *puVar9 = *puVar13;
          puVar9[1] = puVar13[1];
          puVar9[2] = puVar13[2];
          puVar1 = puVar13 + 3;
          puVar13 = puVar13 + 4;
          uVar6 = *puVar1;
        }
        puVar9[3] = uVar6;
        unaff_ESI = unaff_ESI + unaff_EBX;
        pfVar7 = pfVar7 + 0xe;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    local_48 = iVar12;
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef iStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006f3b70 @ 0x006f3b70 (SporeApp(V2).c:434812) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_006f3b70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  if (-1 < *(int *)(param_1 + 0x58)) {
    local_28 = DAT_0153415c;
    local_1c = -DAT_0153415c;
    local_24 = DAT_0153415c;
    local_20 = DAT_0153415c;
    iVar3 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x38;
    local_3c = 0.0;
    local_18 = local_1c;
    local_14 = local_1c;
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 4 + iVar2);
        iVar1 = *(int *)(param_1 + 0xc) + iVar2;
        if (fVar4 < local_28) {
          local_28 = fVar4;
        }
        if (local_1c < *(float *)(iVar1 + 4)) {
          local_1c = *(float *)(iVar1 + 4);
        }
        if (*(float *)(iVar1 + 8) < local_24) {
          local_24 = *(float *)(iVar1 + 8);
        }
        if (local_18 < *(float *)(iVar1 + 8)) {
          local_18 = *(float *)(iVar1 + 8);
        }
        if (*(float *)(iVar1 + 0xc) < local_20) {
          local_20 = *(float *)(iVar1 + 0xc);
        }
        if (local_14 < *(float *)(iVar1 + 0xc)) {
          local_14 = *(float *)(iVar1 + 0xc);
        }
        fVar4 = *(float *)(iVar1 + 0x10);
        if (*(float *)(iVar1 + 0x10) <= local_3c) {
          fVar4 = local_3c;
        }
        iVar2 = iVar2 + 0x38;
        iVar3 = iVar3 + -1;
        local_3c = fVar4;
      } while (iVar3 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x34))
              ((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(param_1 + 0x58),&local_28,local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_006f3d00 @ 0x006f3d00 (SporeApp(V2).c:434876)
void FUN_006f3d00(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0140b6f4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  return;
}

// FUN_006f3d50 @ 0x006f3d50 (SporeApp(V2).c:434905) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006f3d50_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f576();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f576;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140b6f4;
  local_4 = 1;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006f3dd0 @ 0x006f3dd0 (SporeApp(V2).c:434935)
undefined4 * FUN_006f3dd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006f3d50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006f3df0 @ 0x006f3df0 (SporeApp(V2).c:434947) [vcall_this]
void FUN_006f3df0(void *this, int *param_1)
{
  int *piVar1;
  char cVar2;
  
  if (-1 < *(int *)((int)this + 0x58)) {
    if (*(int **)((int)this + 0x34) == param_1) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0x34) + 0x30))((void *)(*(int *)((int)this + 0x34)), *(int *)((int)this + 0x58));
    piVar1 = *(int **)((int)this + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  }
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 8);
  *(undefined1 *)((int)this + 0x40) = 9;
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x2c))
                      ((void *)(*(int *)((int)this + 0x34)), this,(undefined4 *)((int)this + 0x38),(undefined4 *)((int)this + 0x58));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)), 9,(int)this + 0x5c);
      (**(code **)(**(int **)((int)this + 0x34) + 0x38))((void *)(*(int *)((int)this + 0x34)), *(undefined4 *)((int)this + 0x58),1);
      FUN_006f3b70((int)this);
    }
  }
  return;
}

// FUN_006f3ee0 @ 0x006f3ee0 (SporeApp(V2).c:434992)
undefined4 FUN_006f3ee0(void *this, float *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_007c50b0(*(void **)((int)this + 0x17c),param_1,'\0','\0');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// SetStats @ 0x006f3f00 (SporeApp(V2).c:435003)
void SetStats(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x170) = param_1;
  return;
}

// FUN_006f3f20 @ 0x006f3f20 (SporeApp(V2).c:435012) [vcall_this]
undefined4 FUN_006f3f20(void *this, float *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_007c50b0(*(void **)((int)this + 0x178),param_1,'\0','\0');
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x168) + 0x74))((void *)(*(int *)((int)this + 0x168)));
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  SP_cViewer_SetRaster(*(void **)((int)this + 0x178),*puVar1);
  FUN_007c3ce0(*(void **)((int)this + 0x178),0xb,0);
  SP_cViewer_SetClearColor(*(void **)((int)this + 0x178),(undefined4 *)&DAT_015342b0);
  FUN_007c3c50(*(void **)((int)this + 0x178),7);
  return *(undefined4 *)((int)this + 0x178);
}

// FUN_006f3fb0 @ 0x006f3fb0 (SporeApp(V2).c:435033)
undefined4 FUN_006f3fb0(void *this, float *param_1)
{
  FUN_007c50b0(*(void **)((int)this + 0x180),param_1,'\0','\0');
  return *(undefined4 *)((int)this + 0x180);
}

// FUN_006f3fe0 @ 0x006f3fe0 (SporeApp(V2).c:435042)
undefined1 FUN_006f3fe0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x184);
}

// FUN_006f3ff0 @ 0x006f3ff0 (SporeApp(V2).c:435050)
float10 FUN_006f3ff0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x150);
}

// FUN_006f4000 @ 0x006f4000 (SporeApp(V2).c:435058)
float10 FUN_006f4000(int param_1)
{
  return (float10)*(float *)(param_1 + 0x154);
}

// SP_cSPEditorVerbIcon_GetAspectRatio @ 0x006f4010 (SporeApp(V2).c:435066)
float10 SP_cSPEditorVerbIcon_GetAspectRatio(int param_1)
{
  return (float10)*(float *)(param_1 + 0x158);
}

// FUN_006f4020 @ 0x006f4020 (SporeApp(V2).c:435074)
void FUN_006f4020(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0x154);
  fVar2 = *(float *)((int)this + 0x1a8);
  if (fVar1 != fVar2) {
    fVar3 = (float)param_1;
    *(float *)((int)this + 0x154) = (fVar2 - fVar1) * *(float *)((int)this + 0x1ac) + fVar1;
    if (param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar1 = ABS(fVar3 * *(float *)((int)this + 0x1b0) * 0.001) + *(float *)((int)this + 0x1ac);
    *(float *)((int)this + 0x1ac) = fVar1;
    if (fVar1 < 1.0) {
      return;
    }
    *(float *)((int)this + 0x154) = fVar2;
  }
  *(undefined4 *)((int)this + 0x1ac) = 0;
  return;
}

// FUN_006f40b0 @ 0x006f40b0 (SporeApp(V2).c:435102)
void FUN_006f40b0(void *this, int param_1, undefined4 param_2)
{
  *(undefined1 *)(param_1 + 0x1bc + (int)this) = 1;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1c8) = param_2;
  return;
}

// FUN_006f4100 @ 0x006f4100 (SporeApp(V2).c:435112)
void FUN_006f4100(void *this, undefined4 param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)((int)this + 0x110) = *param_2 * 255.0;
  *(float *)((int)this + 0x114) = fVar1 * 255.0;
  *(float *)((int)this + 0x118) = fVar2 * 255.0;
  *(float *)((int)this + 0x11c) = param_3 * 255.0;
  return;
}

// FUN_006f4170 @ 0x006f4170 (SporeApp(V2).c:435129)
undefined4 FUN_006f4170(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x120) >> 8),
                  *(int *)(param_1 + 0x120) == *(int *)(param_1 + 0x124));
}

// FUN_006f4190 @ 0x006f4190 (SporeApp(V2).c:435138)
void FUN_006f4190(void *this, undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)((int)this + 0x1b4);
  do {
    if (-1 < *piVar3) {
      if (-1 < (int)uVar2) {
        iVar1 = *(int *)(*(int *)((int)this + 0x138) + uVar2 * 4);
        uVar2 = (uint)*(ushort *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 0x4c);
        *param_1 = *(undefined4 *)(iVar1 + uVar2 * 8);
        param_1[1] = *(undefined4 *)(iVar1 + 4 + uVar2 * 8);
        return;
      }
      break;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 2);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}

// FUN_006f41e0 @ 0x006f41e0 (SporeApp(V2).c:435169) [ci_lift]
undefined4 FUN_006f41e0_ghidra(void *this, float *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)((int)this + 0x1b4);
  while (*piVar3 < 0) {
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
    if (1 < uVar2) {
      return 0;
    }
  }
  if ((int)uVar2 < 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x138) + uVar2 * 4);
  if (*(short *)(iVar1 + 8) != -1) {
    FUN_007c50b0(*(void **)((int)this + 0x174),param_1,'\0','\0');
    FUN_007c4be0(*(void **)((int)this + 0x174),
                 (undefined4 *)(*(int *)(iVar1 + 0x4c) + (uint)*(ushort *)(iVar1 + 8) * 8));
    SP_cViewer_SetClearColor(*(void **)((int)this + 0x174),(undefined4 *)&DAT_01619530);
    FUN_007c3c50(*(void **)((int)this + 0x174),7);
    return *(undefined4 *)((int)this + 0x174);
  }
  return 0;
}

// FUN_006f4280 @ 0x006f4280 (SporeApp(V2).c:435202) [vcall_this]
void FUN_006f4280(void *this, int param_1)
{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  
  FUN_006f4020(this,param_1);
  uVar3 = 0;
  do {
    pfVar1 = *(float **)(uVar3 + *(int *)((int)this + 0x138));
    if (0.0 < *pfVar1) {
      fVar2 = (float)param_1;
      if (param_1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = *pfVar1 - fVar2 * 0.001;
      *pfVar1 = fVar2;
      if (fVar2 < 0.0) {
        if (pfVar1[1] == 1.4013e-45) {
          (**(code **)(*(int *)this + 0x20))
                    ((void *)(this), (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78);
        }
        *pfVar1 = 0.0;
      }
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 8);
  return;
}

// FUN_006f4330 @ 0x006f4330 (SporeApp(V2).c:435235)
void FUN_006f4330(void *this, uint param_1)
{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % param_1) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % param_1) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_006f43e0 @ 0x006f43e0 (SporeApp(V2).c:435272) [ci_lift, unknown_ret]
undefined4 FUN_006f43e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = *param_1;
    iVar3 = *param_3;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_3 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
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
    param_3 = param_3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006f4450 @ 0x006f4450 (SporeApp(V2).c:435317)
void FUN_006f4450(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  while (param_2 != param_1) {
    iVar2 = *(int *)(param_2 + -4);
    iVar3 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_3 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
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
  }
  return;
}

// FUN_006f44c0 @ 0x006f44c0 (SporeApp(V2).c:435363) [ci_lift, regvars, vcall_this]
undefined4 FUN_006f44c0_ghidra(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,param_2,0);
  if (iVar2 != 0) {
    uVar3 = FUN_00576650(unaff_retaddr,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}

// SP_cFilterChain_GetReservedRTT @ 0x006f4500 (SporeApp(V2).c:435382) [vcall_this]
undefined4 SP_cFilterChain_GetReservedRTT(int param_1, undefined4 param_2, void *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0xf19d8d5) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x78))((void *)(piVar1));
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1 == -0x267fd39) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1 == -0x64cfbe9f) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// FUN_006f4580 @ 0x006f4580 (SporeApp(V2).c:435412) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f4580(void)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float10 fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_2c = DAT_01619500;
  local_38 = 0.0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar5 = &DAT_01619638;
  puVar6 = local_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38 = 0.0;
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  pfVar7 = &local_38;
  this = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  FUN_007c40f0(this,(ushort *)pfVar7);
  piVar3 = (int *)SP_LightingManager();
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &fStack_44);
  fVar2 = (float10)1;
  fVar1 = (float)(fVar2 / SQRT((float10)local_38 * (float10)local_38 +
                               (float10)local_34 * (float10)local_34 +
                               (float10)local_30 * (float10)local_30 + (float10)1e-08));
  return fVar2 - ((float10)(local_38 * fVar1) * (float10)fStack_48 +
                  (float10)fStack_40 * (float10)(local_30 * fVar1) +
                  (float10)fStack_44 * (float10)(local_34 * fVar1) + fVar2) * (float10)0.5;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f46f0 @ 0x006f46f0 (SporeApp(V2).c:435469) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f46f0(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort *puVar8;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_38[1] = 0;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar3 = &DAT_01619638;
  puVar4 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_38[1] = 0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  puVar8 = local_38;
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c40f0(this,puVar8);
  fVar5 = local_34 - *(float *)(param_1 + 0x194);
  fVar6 = local_30 - *(float *)(param_1 + 0x198);
  fVar7 = local_2c - *(float *)(param_1 + 0x19c);
  fVar6 = ABS(SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7));
  fVar5 = *(float *)(param_1 + 0x1a0);
  if (fVar6 <= fVar5) {
    fVar7 = 1.0;
  }
  else {
    fVar7 = 0.8;
  }
  fVar5 = ((ABS(SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c) -
                SQRT(*(float *)(param_1 + 0x194) * *(float *)(param_1 + 0x194) +
                     *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x198) +
                     *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x19c))) + fVar6) - fVar5) *
          fVar7 + fVar5;
  if (20.0 <= fVar5) {
    fStack_50 = 1.15 - fVar5 * 0.02;
  }
  else {
    fStack_50 = 1.0;
  }
  if (fStack_50 <= 0.15) {
    fStack_50 = 0.15;
  }
  if (1.0 <= fStack_50) {
    fStack_50 = 1.0;
  }
  *(float *)(param_1 + 0x194) = local_34;
  *(float *)(param_1 + 0x198) = local_30;
  *(float *)(param_1 + 0x19c) = local_2c;
  *(float *)(param_1 + 0x1a0) = fVar6;
  return (float10)fStack_50;
}
#undef fStack_50
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f4930 @ 0x006f4930 (SporeApp(V2).c:435551) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f4930(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort *puVar5;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_38[1] = 0;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar3 = &DAT_01619638;
  puVar4 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_38[1] = 0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  puVar5 = local_38;
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c40f0(this,puVar5);
  return SQRT((float10)local_34 * (float10)local_34 +
              (float10)local_30 * (float10)local_30 + (float10)local_2c * (float10)local_2c);
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f4a10 @ 0x006f4a10 (SporeApp(V2).c:435598) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
void FUN_006f4a10(void *this, float *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_3 = (char)param_3_;
  float fVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort *puVar6;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_3 != '\0') {
    local_34 = DAT_016194f8;
    local_30 = DAT_016194fc;
    local_38[1] = 0;
    local_2c = DAT_01619500;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_01619638);
    puVar4 = &DAT_01619638;
    puVar5 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_34 = DAT_016194f8;
    local_30 = DAT_016194fc;
    local_28 = 0x3f800000;
    local_2c = DAT_01619500;
    local_38[0] = 0;
    local_38[1] = 0;
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    puVar6 = local_38;
    this_00 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    FUN_007c40f0(this_00,puVar6);
    fVar1 = SQRT((local_34 - *param_1) * (local_34 - *param_1) +
                 (local_30 - param_1[1]) * (local_30 - param_1[1]) +
                 (local_2c - param_1[2]) * (local_2c - param_1[2])) / *(float *)((int)this + 0x150);
    *(float *)((int)this + 0x1a8) = fVar1;
    if (1.0 < fVar1) {
      *(undefined4 *)((int)this + 0x1a8) = 0x3f800000;
    }
    *(undefined4 *)((int)this + 0x1ac) = 0;
    *(undefined4 *)((int)this + 0x1b0) = param_2;
  }
  *(char *)((int)this + 0x1a4) = param_3;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f4f30 @ 0x006f4f30 (SporeApp(V2).c:435745)
undefined4 * FUN_006f4f30(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Graphics",0);
  }
  FUN_00951740(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_006f4f90 @ 0x006f4f90 (SporeApp(V2).c:435762)
undefined4 * FUN_006f4f90(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
  }
  FUN_00714bc0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_006f4ff0 @ 0x006f4ff0 (SporeApp(V2).c:435779) [frame]
void FUN_006f4ff0(void *this, undefined4 *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = (uint)uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (ushort *)*puVar5;
  while( true ) {
    if (puVar3 == (ushort *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)param_2;
        puVar5[1] = *(undefined4 *)(param_2 + 2);
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = (uint)uVar2 % local_4;
        FUN_006f4330(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = *(ushort **)(puVar3 + 4);
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_006f50f0 @ 0x006f50f0 (SporeApp(V2).c:435830)
undefined4 * FUN_006f50f0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Graphics",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00951740(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_006f5170 @ 0x006f5170 (SporeApp(V2).c:435855)
void FUN_006f5170(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006f51b0 @ 0x006f51b0 (SporeApp(V2).c:435871)
void FUN_006f51b0(int param_1)
{
  int iVar1;
  
  FUN_0070f520(*(int **)(param_1 + 0x78),*(int **)(param_1 + 0x7c));
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007611f0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (1 < *(uint *)(param_1 + 0x34)) {
    FUN_00f47380(*(int *)(param_1 + 0x30));
  }
  FUN_00693230(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (1 < *(uint *)(param_1 + 0x14)) {
    FUN_00f47380(*(int *)(param_1 + 0x10));
  }
  return;
}

// FUN_006f5260 @ 0x006f5260 (SporeApp(V2).c:435904) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006f5260_ghidra(void *this, uint param_1, int param_2, uint param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120f59a();
  char cVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f59a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_24[0] = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 0;
  if (local_24[0] == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)FUN_007c3f70(local_24[0]);
  }
  local_4 = 0xffffffff;
  SP_cViewer_Init(this_00,'\0');
  FUN_007c50b0(this_00,(float *)*param_4,'\0','\0');
  uVar3 = param_3;
  local_1c = -1;
  local_18 = 0xffffffff;
  if ((char)param_3 == '\x01') {
    piVar2 = (int *)FUN_0067dd40();
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_0067dd40();
      (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), &local_1c);
      piVar2 = &local_1c;
      goto LAB_006f538e;
    }
  }
  else {
    if ((byte)((char)param_3 - 2U) < 4) {
      piVar2 = (int *)FUN_0067dd40();
      (**(code **)(*piVar2 + 0xa8))((void *)(piVar2), (uVar3 & 0xff) - 2,&local_1c,1);
      piVar2 = &local_1c;
    }
    else {
      param_3 = param_3 & 0xff;
      piVar2 = (int *)FUN_00892970((void *)((int)this + 0xc),local_24,(ushort *)&param_3);
      local_10 = piVar2[1];
      if (*piVar2 == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))
      goto LAB_006f5395;
      piVar2 = (int *)(*(int *)((int)this + 0x4c) + *(int *)(*piVar2 + 4) * 8);
    }
LAB_006f538e: ;
    FUN_007c4be0(this_00,piVar2);
  }
LAB_006f5395: ;
  FUN_007c3c50(this_00,7);
  uVar3 = param_1;
  local_18 = 0xffffffff;
  local_1c = -1;
  if (param_1 == 0 && param_2 == 0) {
    if (*(ushort *)((int)this + 8) == 0xffff) goto LAB_006f5445;
    uVar3 = (uint)*(ushort *)((int)this + 8);
  }
  else {
    if ((param_2 + -1 + (uint)(1 < param_1) == 0) && (param_1 - 2 < 4)) {
      piVar2 = (int *)FUN_0067dd40();
      (**(code **)(*piVar2 + 0xa8))((void *)(piVar2), (uVar3 & 0xffff) - 2,&local_1c,1);
      goto LAB_006f5445;
    }
    param_3 = param_1 & 0xffff;
    piVar2 = (int *)FUN_00892970((void *)((int)this + 0xc),&param_1,(ushort *)&param_3);
    local_10 = piVar2[1];
    if (*piVar2 == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))
    goto LAB_006f5445;
    uVar3 = *(uint *)(*piVar2 + 4);
  }
  local_1c = *(int *)(*(int *)((int)this + 0x4c) + uVar3 * 8);
  local_18 = *(undefined4 *)(*(int *)((int)this + 0x4c) + 4 + uVar3 * 8);
LAB_006f5445: ;
  if (local_1c != -1) {
    FUN_007c4be0(this_00,&local_1c);
    FUN_007c3c50(this_00,7);
  }
  FUN_007c3ba0((int)this_00);
  if (this_00 != (void *)0x0) {
    FUN_007c4000((int)this_00);
    FUN_00f47380((int)this_00);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006f5b90 @ 0x006f5b90 (SporeApp(V2).c:436231)
void FUN_006f5b90(uint *param_1)
{
  uint uVar1;
  
  FUN_006f5170(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_006f5bc0 @ 0x006f5bc0 (SporeApp(V2).c:436246) [ci_lift, unknown_ret]
undefined4 FUN_006f5bc0_ghidra(void *this, undefined2 *param_1, undefined2 *param_2)
{
  undefined2 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 != *(undefined2 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -2) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 1) * -2),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)puVar1 - *(int *)this >> 1;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_006f5c5c;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 2,"Graphics",0);
LAB_006f5c5c: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined2 *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006f5cd0 @ 0x006f5cd0 (SporeApp(V2).c:436303)
int * FUN_006f5cd0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_006f4f30(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00951740(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_006f5e00 @ 0x006f5e00 (SporeApp(V2).c:436348)
int * FUN_006f5e00(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_006f4f90(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      FUN_00714bc0(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// FUN_006f5ed0 @ 0x006f5ed0 (SporeApp(V2).c:436394) [ci_lift, unknown_ret]
undefined4 FUN_006f5ed0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006f65d0 @ 0x006f65d0 (SporeApp(V2).c:436643) [frame]
int FUN_006f65d0(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00892970(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = CONCAT22(GHIDRA_PART(ushort, local_14[0], 2),*param_1);
    local_14[1] = 0;
    FUN_006f4ff0(this,local_14 + 2,(ushort *)local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_006f6630 @ 0x006f6630 (SporeApp(V2).c:436660) [frame]
int FUN_006f6630(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    FUN_00594b60(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_006f66a0 @ 0x006f66a0 (SporeApp(V2).c:436680)
void FUN_006f66a0(void *this, undefined2 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 < *(undefined2 **)((int)this + 8)) {
    *(undefined2 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_006f5bc0(this,puVar1,param_1);
  }
  return;
}

// FUN_006f66d0 @ 0x006f66d0 (SporeApp(V2).c:436701)
void FUN_006f66d0(uint *param_1)
{
  uint uVar1;
  
  uVar1 = param_1[0x19];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  uVar1 = param_1[0x14];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  uVar1 = param_1[0xf];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  uVar1 = param_1[10];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  uVar1 = param_1[5];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  FUN_006f5170(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_006f6770 @ 0x006f6770 (SporeApp(V2).c:436736)
int * FUN_006f6770(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint _Size;
  uint uVar3;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar3 = iVar1 - (int)pvVar2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst) < uVar3) {
      pvVar2 = FUN_00426950(this,uVar3,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(uint *)((int)this + 8) = (int)pvVar2 + uVar3;
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    _Size = *(int *)((int)this + 4) - (int)_Dst;
    if (_Size < uVar3) {
      memcpy(_Dst,pvVar2,_Size);
      pvVar2 = (void *)((int)*(void **)((int)this + 4) + (*param_1 - *(int *)this));
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar3;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar3;
  }
  return this;
}

// FUN_006f6830 @ 0x006f6830 (SporeApp(V2).c:436777) [ci_lift, frame, regvars, vcall_this]
uint FUN_006f6830_ghidra(void *this, uint param_1_, uint param_2_)
{
  GHIDRA_FRAME(0x30);
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uStack_10 = 0x6f683b;
  piVar3 = (int *)FUN_0067dda0();
  uStack_20 = (uint)param_2;
  uStack_10 = 0;
  uStack_14 = 0xffffffff;
  uStack_18 = 0;
  piStack_1c = (int *)0x15;
  uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  if (param_1 != 0xffffffff) {
    pcStack_30 = (char *)0x6f686e;
    piVar3 = (int *)FUN_0067dda0();
    pcStack_30 = "FilterChain";
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3), (uint)param_1,uStack_20);
    puVar1 = *(undefined4 **)((int)this + 0x50);
    if (puVar1 < *(undefined4 **)((int)this + 0x54)) {
      *(undefined4 **)((int)this + 0x50) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = pcStack_30;
        puVar1[1] = unaff_ESI;
      }
    }
    else {
      FUN_006ec390((int *)((int)this + 0x4c),puVar1,&pcStack_30);
    }
    puVar2 = *(undefined1 **)((int)this + 100);
    uStack_20 = uStack_20 & 0xffffff00;
    if (puVar2 < *(undefined1 **)((int)this + 0x68)) {
      *(undefined1 **)((int)this + 100) = puVar2 + 1;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013740((void *)((int)this + 0x60),puVar2,(undefined1 *)&uStack_20);
    }
    iVar5 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 3) + -1;
    *piStack_1c = iVar5;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef pcStack_30
#undef uStack_20
#undef piStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10

// FUN_006f6910 @ 0x006f6910 (SporeApp(V2).c:436839) [vcall_this]
void FUN_006f6910(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x50)) {
    uVar2 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 3;
    if ((short)uVar2 != 0) {
      iVar3 = 0;
      uVar2 = uVar2 & 0xffff;
      do {
        piVar1 = (int *)FUN_0067dda0();
        (**(code **)(*piVar1 + 0x14))
                  ((void *)(piVar1), *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x4c)),
                   *(undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x4c)));
        iVar3 = iVar3 + 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    *(int *)(param_1 + 0x50) =
         *(int *)(param_1 + 0x50) + (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 3) * -8;
    _Src = *(void **)(param_1 + 100);
    _Dst = *(void **)(param_1 + 0x60);
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 100) = (int)_Dst + (*(int *)(param_1 + 100) - (int)_Src);
  }
  return;
}

// FUN_006f69c0 @ 0x006f69c0 (SporeApp(V2).c:436874) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006f69c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120f652();
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f652;
  pvStack_c = ExceptionList;
  puVar5 = (undefined4 *)(param_1 + 0x1b4);
  local_20 = 2;
  ExceptionList = &pvStack_c;
  do {
    *puVar5 = 0xffffffff;
    local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Graphics",0);
    local_4 = 0;
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = (undefined4 *)FUN_006f5ed0(local_1c);
    }
    local_1c[0x1d] = 0;
    piVar1 = *(int **)(param_1 + 0x13c);
    local_4 = 0xffffffff;
    if (piVar1 < *(int **)(param_1 + 0x140)) {
      *(int **)(param_1 + 0x13c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)local_1c;
      }
    }
    else {
      FUN_006ec4a0((void *)(param_1 + 0x138),piVar1,&local_1c);
    }
    puVar5 = puVar5 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  uStack_18 = 0x437f0000;
  pvStack_14 = (void *)0x437f0000;
  uStack_10 = 0x437f0000;
  *(undefined4 *)(param_1 + 0x110) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x114) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x118) = 0x437f0000;
  *(undefined4 *)(param_1 + 0x11c) = 0x437f0000;
  uVar2 = FUN_0067dda0();
  *(undefined4 *)(param_1 + 0x164) = uVar2;
  uVar2 = FUN_0067dd40();
  *(undefined4 *)(param_1 + 0x168) = uVar2;
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 1;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x174) = pvVar3;
  SP_cViewer_Init(pvVar3,'\0');
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 2;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x178) = pvVar3;
  SP_cViewer_Init(pvVar3,'\0');
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 3;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x17c) = pvVar3;
  SP_cViewer_Init(pvVar3,'\0');
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  local_4 = 4;
  if (local_1c == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_007c3f70((int)local_1c);
  }
  local_4 = 0xffffffff;
  *(void **)(param_1 + 0x180) = pvVar3;
  SP_cViewer_Init(pvVar3,'\0');
  uVar4 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x1c8);
  do {
    *(undefined1 *)(param_1 + 0x1bc + uVar4) = 0;
    *puVar5 = 0;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0xc);
  piVar1 = (int *)SP_MessageServer();
  uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 4,0x44edd9c);
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef uStack_18
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006f8100 @ 0x006f8100 (SporeApp(V2).c:437790)
int FUN_006f8100(uint *param_1, uint *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006f66d0(param_1);
    param_1 = param_1 + 0x1e;
    param_3 = param_3 + 0x78;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006f8140 @ 0x006f8140 (SporeApp(V2).c:437806)
undefined1 * FUN_006f8140(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    FUN_006f6770(param_3 + 0x10,(int *)(param_1 + 0x10));
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006f8190 @ 0x006f8190 (SporeApp(V2).c:437826)
void FUN_006f8190(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_006f6910(param_1);
  piVar1 = (int *)(param_1 + 0x78);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 != 0) {
    do {
      piVar2 = (int *)(*piVar1 + uVar5 * 4);
      if ((*(int *)(*piVar1 + uVar5 * 4) != 0) && (iVar3 = *piVar2, iVar3 != 0)) {
        *piVar2 = 0;
        piVar2 = (int *)(iVar3 + 8);
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x7c) - *piVar1 >> 2));
  }
  piVar1 = (int *)*piVar1;
  piVar2 = *(int **)(param_1 + 0x7c);
  piVar4 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar4,*(int **)(param_1 + 0x7c));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  FUN_00693230(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_007611f0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

// FUN_006f8260 @ 0x006f8260 (SporeApp(V2).c:437879) [ci_lift, code_label, frame, regvars]
undefined4 FUN_006f8260_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120f688();
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  uVar6 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f688;
  local_c = ExceptionList;
  if ((param_1 & param_2) == 0xffffffff) {
    return 0xffffff00;
  }
  local_18 = param_1 & 0xffff;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_00892970((void *)((int)this + 0xc),&local_14,(ushort *)&local_18);
  local_10 = piVar3[1];
  iVar5 = *(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4;
  if (*piVar3 == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    local_18 = 0;
    local_4 = 0;
    uVar4 = SP_cFilterChain_GetReservedRTT(uVar6,uVar2,&local_18);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_006f44c0(uVar6,uVar2);
      if ((char)uVar4 == '\0') {
        uVar6 = FUN_00576620((int *)&local_18);
        ExceptionList = local_c;
        return uVar6 & 0xffffff00;
      }
    }
    FUN_00420660((int *)((int)this + 0x78),(int *)&local_18);
    iVar5 = *(int *)((int)this + 0x7c);
    iVar1 = *(int *)((int)this + 0x78);
    piVar3 = (int *)FUN_006f6630((void *)((int)this + 0x2c),&param_1);
    *piVar3 = (iVar5 - iVar1 >> 2) + -1;
    iVar5 = FUN_00576620((int *)&local_18);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006f8380 @ 0x006f8380 (SporeApp(V2).c:437933)
void FUN_006f8380(void *this, int *param_1, uint param_2, undefined4 *param_3, int param_4_)
{
  short param_4 = (short)param_4_;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  int local_14;
  int local_10;
  uint local_c;
  
  if ((short)param_2 != 0) {
    local_c = param_2 & 0xffff;
    iVar1 = local_c - 1;
    local_10 = 0;
    local_14 = 0;
    do {
      puVar5 = (undefined1 *)(*param_1 + local_14);
      uVar2 = *(uint *)(puVar5 + 8);
      pfVar3 = *(float **)(puVar5 + 0xc);
      param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),puVar5[1]);
      if (*(char *)((int)this + 0x134) != '\0') {
        FUN_006f5260(*(void **)(*(int *)((int)this + 0x138) + param_4 * 4),uVar2,(int)pfVar3,param_2
                     ,param_3);
      }
      FUN_007c50b0(*(void **)((int)this + 0x17c),(float *)*param_3,'\0','\0');
      FUN_007c4ad0(*(void **)((int)this + 0x17c),0,0);
      if ((((local_10 < iVar1) && (*(char *)(*param_1 + 0x28 + local_14) == '\x11')) &&
          (pfVar4 = *(float **)(*(int *)((int)this + 0x138) + param_4 * 4), *pfVar4 <= 0.0)) &&
         (pfVar4[1] == 0.0)) {
        param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(*param_1 + local_14 + 0x29));
      }
      switch(*puVar5) {
      case 0: ;
        FUN_006f6c30(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 1: ;
        FUN_006f5f80(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 2: ;
        FUN_006f6f40(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 3: ;
        FUN_006f71f0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 4: ;
        FUN_006f6060(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 5: ;
        FUN_006f60f0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 6: ;
        FUN_006f6180(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 7: ;
        FUN_006f6270(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 8: ;
        FUN_006f54a0(this,0x78,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 9: ;
        FUN_006f54a0(this,0x82,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 10: ;
        cFilterChain_Wrapper8c(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xc: ;
        FUN_006f6430(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xd: ;
        cFilterChain_Wrapper200(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xe: ;
        FUN_006f54a0(this,0xd2,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 0xf: ;
        FUN_006f6500(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0x10: ;
        FUN_006f79a0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0x11: ;
        if (0.0 < **(float **)(*(int *)((int)this + 0x138) + param_4 * 4)) {
          cFilterChain_ApplyStrengthFilter(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                       *(void **)((int)this + 0x17c),param_4);
        }
      }
      local_14 = local_14 + 0x28;
      local_10 = local_10 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return;
}

// FUN_006f8710 @ 0x006f8710 (SporeApp(V2).c:438047) [code_label, regvars]
int * FUN_006f8710(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined1 *puVar1;
  void *pvVar2;
  uint uVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    puVar1 = (undefined1 *)*param_1;
    pvVar2 = (void *)0x0;
    local_4 = 0;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      uVar3 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10);
      if (uVar3 != 0) {
        pvVar2 = (void *)DoAllocateBuckets_e68c90(uVar3,"Graphics",0);
      }
      *(void **)(puVar1 + 0x10) = pvVar2;
      *(void **)(puVar1 + 0x14) = pvVar2;
      *(uint *)(puVar1 + 0x18) = (int)pvVar2 + uVar3;
      _Size = *(int *)(param_2 + 0x14) - (int)*(void **)(param_2 + 0x10);
      pvVar2 = memcpy(pvVar2,*(void **)(param_2 + 0x10),_Size);
      *(size_t *)(puVar1 + 0x14) = (int)pvVar2 + _Size;
    }
    *param_1 = *param_1 + 0x28;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006f87f0 @ 0x006f87f0 (SporeApp(V2).c:438090) [ci_lift, frame, vcall_this]
undefined4 FUN_006f87f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  short **ppsVar11;
  ushort **ppuVar12;
  uint uVar13;
  undefined4 *puVar14;
  ushort uVar15;
  uint uVar16;
  void *this_00;
  bool bVar17;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define psStack_28 GHIDRA_FVAR(short *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define psStack_20 GHIDRA_FVAR(short *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define puStack_18 GHIDRA_FVAR(ushort *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(ushort *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_006f6910((int)this);
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  piVar8 = (int *)SP_Renderer();
  puVar9 = (ushort *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
  uVar2 = *puVar9;
  uVar3 = puVar9[2];
  uVar10 = FUN_006f6830(this,uVar2,uVar3);
  piVar8 = param_1;
  if ((char)uVar10 == '\0') {
    *(undefined2 *)((int)this + 8) = 0xffff;
  }
  else {
    *(undefined2 *)((int)this + 8) = (undefined2)uStack_3c;
  }
  uVar10 = param_1[1];
  if (*param_1 != uVar10) {
    uStack_3c = (int)(uVar10 - *param_1) / 0x28;
    uVar10 = uStack_3c & 0xffff;
    if ((short)uStack_3c != 0) {
      uStack_3c = uStack_3c & 0xffff;
      iStack_48 = 0;
      do {
        piVar7 = param_1;
        iVar4 = *piVar8;
        bVar1 = *(byte *)(iVar4 + 1 + iStack_48);
        uVar10 = *(uint *)(iVar4 + 8 + iStack_48);
        uStack_4 = *(uint *)(iVar4 + iStack_48 + 0xc);
        uVar13 = *(uint *)((int)this + 0x14);
        uVar16 = (uVar10 & 0xffff) % uVar13;
        iVar4 = *(int *)((int)this + 0x10);
        psVar5 = *(short **)(iVar4 + uVar16 * 4);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        for (; psVar5 != (short *)0x0; psVar5 = *(short **)(psVar5 + 4)) {
          if ((short)uVar10 == *psVar5) {
            psStack_28 = psVar5;
            iStack_24 = iVar4 + uVar16 * 4;
            ppsVar11 = &psStack_28;
            goto LAB_006f8902;
          }
        }
        psStack_20 = *(short **)(iVar4 + uVar13 * 4);
        iStack_1c = iVar4 + uVar13 * 4;
        ppsVar11 = &psStack_20;
LAB_006f8902: ;
        if (*ppsVar11 != *(short **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
          param_1 = (int *)CONCAT31(SUB43(piVar7,1),1);
        }
        uVar13 = *(uint *)((int)this + 0x14);
        iVar4 = *(int *)((int)this + 0x10);
        for (puVar9 = *(ushort **)(iVar4 + ((uint)bVar1 % uVar13) * 4); puVar9 != (ushort *)0x0;
            puVar9 = *(ushort **)(puVar9 + 4)) {
          if ((ushort)bVar1 == *puVar9) {
            puStack_18 = puVar9;
            iStack_14 = iVar4 + ((uint)bVar1 % uVar13) * 4;
            ppuVar12 = &puStack_18;
            goto LAB_006f8962;
          }
        }
        puStack_10 = *(ushort **)(iVar4 + uVar13 * 4);
        iStack_c = iVar4 + uVar13 * 4;
        ppuVar12 = &puStack_10;
LAB_006f8962: ;
        puVar6 = *ppuVar12;
        this_00 = (void *)((int)this + 0xc);
        puVar9 = *(ushort **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
        if ((char)param_1 == '\0') {
          if (((uStack_4 - 1) + (uint)(0x1f < uVar10) == 0) && (uVar10 - 0x20 < 0x20)) {
            iVar4 = *(int *)(piVar8[5] + -0x100 + (uVar10 & 0xffff) * 8);
            if (iVar4 == 0) {
              uVar15 = (ushort)*(undefined4 *)(piVar8[5] + -0xfc + (uVar10 & 0xffff) * 8);
              uVar13 = FUN_006f6830(this,uVar15,uVar15);
              if ((char)uVar13 != '\0') {
                param_1 = (int *)(uVar10 & 0xffff);
                puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
                *puVar14 = uStack_34;
              }
            }
            else {
              uVar13 = FUN_006f6830(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                    (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
              if ((char)uVar13 != '\0') {
                param_1 = (int *)(uVar10 & 0xffff);
                puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
                *puVar14 = uStack_38;
              }
            }
          }
          else if ((uStack_4 != 0) || (0x3f < uVar10)) {
            FUN_006f8260(this,uVar10,uStack_4);
          }
        }
        if ((puVar6 == puVar9) && ((byte)(bVar1 - 0x20) < 0x20)) {
          iVar4 = *(int *)(piVar8[5] + -0x100 + (uint)bVar1 * 8);
          if (iVar4 == 0) {
            uVar15 = (ushort)*(undefined4 *)(piVar8[5] + -0xfc + (uint)bVar1 * 8);
            uVar10 = FUN_006f6830(this,uVar15,uVar15);
            if ((char)uVar10 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
              *puVar14 = uStack_2c;
            }
          }
          else {
            uVar10 = FUN_006f6830(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                  (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
            if ((char)uVar10 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
              *puVar14 = uStack_30;
            }
          }
        }
        uVar10 = *piVar8 + iStack_48;
        switch(*(undefined1 *)(*piVar8 + iStack_48)) {
        case 0: ;
          uVar15 = (ushort)*(byte *)(*(int *)(uVar10 + 0x10) + 6);
          uVar10 = 0;
          if (uVar15 == 0xff) goto switchD_006f8b2a_caseD_1;
          uVar16 = *(uint *)(piVar8[0x19] + (uint)uVar15 * 8);
          uVar13 = *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8);
          if ((uVar13 == 0) && (uVar10 = 0, uVar16 < 6)) goto switchD_006f8b2a_caseD_1;
          goto LAB_006f8ce6;
        default: ;
          goto switchD_006f8b2a_caseD_1;
        case 2: ;
          uVar15 = (ushort)**(byte **)(uVar10 + 0x10);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 6);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 3: ;
          bVar1 = *(byte *)(*(int *)(uVar10 + 0x10) + 2);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 10: ;
        case 0xd: ;
          puVar14 = (undefined4 *)(uVar10 + 0x10);
          uVar10 = (uint)(ushort)*(byte *)*puVar14;
          bVar17 = *(byte *)*puVar14 == 0xff;
          break;
        case 0x10: ;
          uVar15 = (ushort)*(byte *)(*(int *)(uVar10 + 0x10) + 1);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          uVar15 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 2);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          uVar15 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 3);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 4);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 0x11: ;
          if (**(byte **)(uVar10 + 0x10) != 0xff) {
            *(undefined4 *)this =
                 *(undefined4 *)(piVar8[10] + (uint)(ushort)**(byte **)(uVar10 + 0x10) * 4);
          }
          iVar4 = *(int *)(iStack_48 + 0x10 + *piVar8);
          if (*(char *)(iVar4 + 1) == '\0') {
            if (*(char *)(iVar4 + 2) != '\0') {
              *(undefined4 *)((int)this + 4) = 1;
            }
          }
          else {
            *(undefined4 *)((int)this + 4) = 0;
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 3);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
        }
        if (!bVar17) {
          uVar13 = *(uint *)(piVar8[0x19] + 4 + uVar10 * 8);
          uVar16 = *(uint *)(piVar8[0x19] + uVar10 * 8);
LAB_006f8ce6: ;
          uVar10 = FUN_006f8260(this,uVar16,uVar13);
        }
switchD_006f8b2a_caseD_1: ;
        iStack_48 = iStack_48 + 0x28;
        uStack_3c = uStack_3c - 1;
      } while (uStack_3c != 0);
    }
  }
  return CONCAT31((int3)(uVar10 >> 8),1);
}
#undef iStack_48
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef psStack_28
#undef iStack_24
#undef psStack_20
#undef iStack_1c
#undef puStack_18
#undef iStack_14
#undef puStack_10
#undef iStack_c
#undef uStack_4

// FUN_006f8d40 @ 0x006f8d40 (SporeApp(V2).c:438329) [code_label, regvars]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
undefined4 * FUN_006f8d40(undefined4 *param_1)
{
  extern uint LAB_0120f6be();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f6be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_0140b7b8;
  param_1[1] = &PTR_LAB_0140b7a8;
  param_1[2] = &PTR_LAB_0140b798;
  FUN_0077d170(param_1 + 4);
  param_1[0x44] = DAT_01619524;
  param_1[0x45] = DAT_01619528;
  param_1[0x46] = DAT_0161952c;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x54] = 0x43800000;
  param_1[0x53] = 0x43480000;
  param_1[0x55] = 0x3f000000;
  param_1[0x56] = 0x40000000;
  param_1[0x58] = 0x43480000;
  param_1[0x57] = 0x3f000000;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x5c] = 0x3f800000;
  param_1[0x62] = DAT_01534250;
  param_1[99] = DAT_01534254;
  param_1[100] = DAT_01534258;
  param_1[0x65] = DAT_016194f8;
  param_1[0x66] = DAT_016194fc;
  param_1[0x67] = DAT_01619500;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  param_1[0x6a] = 0x3f000000;
  param_1[0x6c] = 0x3f400000;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x89] = 0;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f8f60 @ 0x006f8f60 (SporeApp(V2).c:438392)
void FUN_006f8f60(undefined4 *param_1)
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  *param_1 = &PTR_FUN_0140b7b8;
  param_1[1] = &PTR_LAB_0140b7a8;
  param_1[2] = &PTR_LAB_0140b798;
  iVar1 = param_1[0x84];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = (uint *)param_1[0x49];
  for (puVar3 = (uint *)param_1[0x48]; puVar3 < puVar2; puVar3 = puVar3 + 0x1e) {
    FUN_006f66d0(puVar3);
  }
  iVar1 = param_1[0x48];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_006f9020 @ 0x006f9020 (SporeApp(V2).c:438430) [ci_lift, regvars, vcall_this]
void FUN_006f9020_ghidra(void *this, int param_1)
{
  uint uVar1;
  short sVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short unaff_DI;
  undefined4 *puVar8;
  int iVar9;
  
  if (param_1 == (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 + 0xc) {
    iVar6 = (int)*(short *)(*(int *)((int)this + 0x214) + -2);
    iVar9 = *(int *)(*(int *)((int)this + 0x138) + iVar6 * 4);
    *(undefined4 *)((int)this + iVar6 * 4 + 0x1b4) = 0xffffffff;
    FUN_006f6910(iVar9);
    FUN_00693230(*(int *)(iVar9 + 0x10),*(uint *)(iVar9 + 0x14));
    *(undefined4 *)(iVar9 + 0x18) = 0;
    if (*(int *)((int)this + 0x120) != *(int *)((int)this + 0x124)) {
      *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + -0x78;
      FUN_006f66d0(*(uint **)((int)this + 0x124));
      *(int *)((int)this + 0x200) = *(int *)((int)this + 0x200) + -1;
      *(int *)((int)this + 0x214) = *(int *)((int)this + 0x214) + -2;
    }
    *(undefined1 *)((int)this + 0x184) = 0;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
    puVar8 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[2] = 0;
      puVar4[1] = &PTR_FUN_013ef094;
      *puVar4 = &PTR_FUN_0140b778;
      puVar4[1] = &PTR_LAB_014188c0;
      puVar8 = puVar4;
    }
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), puVar8,0,0);
    pfVar3 = *(float **)(*(int *)((int)this + 0x138) + iVar6 * 4);
    if (0.0 < *pfVar3) {
      *pfVar3 = 0.0;
    }
    if (*(int *)((int)this + 0x1fc) != *(int *)((int)this + 0x200)) {
      do {
        if (*(char *)(*(int *)((int)this + 0x200) + -1) != '\0') break;
        *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + -0x78;
        FUN_006f66d0(*(uint **)((int)this + 0x124));
        *(int *)((int)this + 0x200) = *(int *)((int)this + 0x200) + -1;
        *(int *)((int)this + 0x214) = *(int *)((int)this + 0x214) + -2;
      } while (*(int *)((int)this + 0x1fc) != *(int *)((int)this + 0x200));
    }
    if ((*(int *)((int)this + 0x120) != *(int *)((int)this + 0x124)) &&
       (iVar9 = (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 + -1, -1 < iVar9)
       ) {
      iVar7 = iVar9 * 0x78;
      do {
        sVar2 = *(short *)(*(int *)((int)this + 0x210) + iVar9 * 2);
        if (sVar2 == unaff_DI) {
          FUN_006f87f0(*(void **)(*(int *)((int)this + 0x138) + sVar2 * 4),
                       (int *)(*(int *)((int)this + 0x120) + iVar7));
          *(int *)((int)this + iVar6 * 4 + 0x1b4) = iVar9;
        }
        iVar9 = iVar9 + -1;
        iVar7 = iVar7 + -0x78;
      } while (-1 < iVar9);
    }
  }
  else {
    uVar1 = param_1 - 0xd;
    if ((uVar1 < (uint)((*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78)) &&
       (uVar1 < (uint)(*(int *)((int)this + 0x200) - *(int *)((int)this + 0x1fc)))) {
      *(undefined1 *)(uVar1 + *(int *)((int)this + 0x1fc)) = 0;
      return;
    }
  }
  return;
}

// FUN_006f9250 @ 0x006f9250 (SporeApp(V2).c:438511) [code_label]
void FUN_006f9250(void *this, undefined4 param_1, undefined4 *param_2)
{
  extern uint LAB_006f92a6();
  extern uint LAB_006f92cd();
  extern uint LAB_006f92fb();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  
  *(undefined1 *)((int)this + 0x1f8) = 0;
  uVar9 = 0xffffffff;
  bVar5 = false;
  uVar7 = (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 - 1;
  uVar11 = 0xffffffff;
  bVar6 = false;
  if (-1 < (int)uVar7) {
    do {
      sVar8 = (short)uVar9;
      sVar10 = (short)uVar11;
      if (bVar5) {
        if (bVar6) goto LAB_006f92fb;
LAB_006f92a6: ;
        if ((*(short *)(*(int *)((int)this + 0x210) + uVar7 * 2) == 1) &&
           (*(char *)(uVar7 + *(int *)((int)this + 0x1fc)) == '\x01')) {
          bVar6 = true;
          uVar9 = uVar7 & 0xffff;
        }
        else if (!bVar5) goto LAB_006f92cd;
      }
      else {
        if (!bVar6) goto LAB_006f92a6;
LAB_006f92cd: ;
        if ((*(short *)(*(int *)((int)this + 0x210) + uVar7 * 2) == 0) &&
           (*(char *)(uVar7 + *(int *)((int)this + 0x1fc)) == '\x01')) {
          bVar5 = true;
          uVar11 = uVar7 & 0xffff;
        }
      }
      sVar8 = (short)uVar9;
      sVar10 = (short)uVar11;
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar7);
    if (bVar6) {
LAB_006f92fb: ;
      if (bVar5) {
        iVar3 = *(int *)((int)this + 0x120);
        iVar4 = *(int *)(iVar3 + sVar10 * 0x78);
        piVar1 = (int *)(iVar3 + sVar10 * 0x78);
        piVar2 = (int *)(iVar3 + sVar8 * 0x78);
        uVar7 = (piVar1[1] - iVar4) / 0x28 & 0xffff;
        *(undefined1 *)(iVar4 + -0x27 + uVar7 * 0x28) = 0x41;
        FUN_006f8380(this,piVar1,uVar7,param_2,0);
        FUN_006f8380(this,piVar2,(piVar2[1] - *piVar2) / 0x28,param_2,1);
        return;
      }
      if (bVar6) {
        piVar1 = (int *)(*(int *)((int)this + 0x120) + sVar8 * 0x78);
        FUN_006f8380(this,piVar1,(piVar1[1] - *piVar1) / 0x28,param_2,1);
        return;
      }
    }
    else if (bVar5) {
      iVar3 = *(int *)(*(int *)((int)this + 0x120) + sVar10 * 0x78);
      piVar1 = (int *)(*(int *)((int)this + 0x120) + sVar10 * 0x78);
      uVar7 = (piVar1[1] - iVar3) / 0x28 & 0xffff;
      *(undefined1 *)(iVar3 + -0x27 + uVar7 * 0x28) = 1;
      FUN_006f8380(this,piVar1,uVar7,param_2,0);
    }
  }
  return;
}

// FUN_006f9430 @ 0x006f9430 (SporeApp(V2).c:438591)
int FUN_006f9430(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x28,"Graphics",0);
  }
  FUN_006f8710(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_006f9490 @ 0x006f9490 (SporeApp(V2).c:438608)
undefined4 * FUN_006f9490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006f8f60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006f9520 @ 0x006f9520 (SporeApp(V2).c:438620) [code_label, regvars]
int * FUN_006f9520(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0x28;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x28,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x28;
  local_4 = 0;
  FUN_006f8710((int *)&param_1,(undefined1 *)*piVar2,(undefined1 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_006f95e0 @ 0x006f95e0 (SporeApp(V2).c:438655) [code_label, regvars]
void * FUN_006f95e0(void *this, int *param_1)
{
  extern uint LAB_0120f704();
  int *piVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f704;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006f9520(this,param_1);
  local_4 = 0;
  FUN_00799d00((undefined4 *)((int)this + 0x14),piVar1[6] - piVar1[5] >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)piVar1[5],(undefined4 *)piVar1[6],
               *(undefined4 **)((int)this + 0x14));
  *(int **)((int)this + 0x18) = param_1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_004aa350((undefined4 *)((int)this + 0x28),piVar1[0xb] - piVar1[10] >> 2);
  sVar3 = piVar1[0xb] - piVar1[10];
  pvVar2 = memcpy(*(void **)((int)this + 0x28),(void *)piVar1[10],sVar3);
  *(void **)((int)this + 0x2c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_006f50f0((void *)((int)this + 0x3c),piVar1 + 0xf);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00799d00((undefined4 *)((int)this + 0x50),piVar1[0x15] - piVar1[0x14] >> 3);
  FUN_00714bc0(&param_1,(undefined4 *)piVar1[0x14],(undefined4 *)piVar1[0x15],
               *(undefined4 **)((int)this + 0x50));
  *(int **)((int)this + 0x54) = param_1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_00799d00((undefined4 *)((int)this + 100),piVar1[0x1a] - piVar1[0x19] >> 3);
  sVar3 = piVar1[0x1a] - piVar1[0x19];
  pvVar2 = memcpy(*(void **)((int)this + 100),(void *)piVar1[0x19],sVar3);
  *(void **)((int)this + 0x68) = (void *)((int)pvVar2 + ((int)sVar3 >> 3) * 8);
  ExceptionList = local_c;
  return this;
}

// FUN_006f9730 @ 0x006f9730 (SporeApp(V2).c:438699)
uint * FUN_006f9730(void *this, uint *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x28;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x28) < uVar3) {
      iVar6 = FUN_006f9430(uVar3,puVar7,(undefined1 *)param_1[1]);
      FUN_006f5170(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x28;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar3 * 0x28;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x28;
    if (uVar4 < uVar3) {
      FUN_006f8140(puVar7,puVar7 + uVar4 * 0x28,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_006f8710((int *)&param_1,
                   (undefined1 *)
                   (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x28) * 0x28),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x28;
      return this;
    }
    puVar7 = FUN_006f8140(puVar7,(undefined1 *)param_1[1],puVar1);
    FUN_006f5170((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x28;
  }
  return this;
}

// FUN_006f9880 @ 0x006f9880 (SporeApp(V2).c:438747) [code_label, frame, regvars]
void * FUN_006f9880(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006f95e0(param_3,param_1);
    }
    param_1 = param_1 + 0x1e;
    param_3 = (void *)((int)param_3 + 0x78);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006f9910 @ 0x006f9910 (SporeApp(V2).c:438777)
void * FUN_006f9910(void *this, uint *param_1)
{
  FUN_006f9730(this,param_1);
  FUN_007552e0((void *)((int)this + 0x14),(int *)(param_1 + 5));
  FUN_0050d4e0((void *)((int)this + 0x28),param_1 + 10);
  FUN_006f5cd0((void *)((int)this + 0x3c),(int *)(param_1 + 0xf));
  FUN_006f5e00((void *)((int)this + 0x50),(int *)(param_1 + 0x14));
  FUN_0061c070((void *)((int)this + 100),(int *)(param_1 + 0x19));
  return this;
}

// FUN_006f9970 @ 0x006f9970 (SporeApp(V2).c:438791)
void * FUN_006f9970(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006f9730(param_3,param_1);
    FUN_007552e0((void *)((int)param_3 + 0x14),(int *)(param_1 + 5));
    FUN_0050d4e0((void *)((int)param_3 + 0x28),param_1 + 10);
    FUN_006f5cd0((void *)((int)param_3 + 0x3c),(int *)(param_1 + 0xf));
    FUN_006f5e00((void *)((int)param_3 + 0x50),(int *)(param_1 + 0x14));
    FUN_0061c070((void *)((int)param_3 + 100),(int *)(param_1 + 0x19));
    param_1 = param_1 + 0x1e;
    param_3 = (void *)((int)param_3 + 0x78);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006f99e0 @ 0x006f99e0 (SporeApp(V2).c:438812)
void * FUN_006f99e0(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x1e;
    this = (void *)((int)param_3 + -0x78);
    FUN_006f9730(this,puVar1);
    FUN_007552e0((void *)((int)param_3 + -100),(int *)(param_2 + -0x19));
    FUN_0050d4e0((void *)((int)param_3 + -0x50),param_2 + -0x14);
    FUN_006f5cd0((void *)((int)param_3 + -0x3c),(int *)(param_2 + -0xf));
    FUN_006f5e00((void *)((int)param_3 + -0x28),(int *)(param_2 + -10));
    FUN_0061c070((void *)((int)param_3 + -0x14),(int *)(param_2 + -5));
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_006f9a50 @ 0x006f9a50 (SporeApp(V2).c:438838)
void * FUN_006f9a50(void *this, void *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = FUN_006f9970(param_2,*(uint **)((int)this + 4),param_1);
  puVar1 = *(uint **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x1e) {
    FUN_006f66d0(puVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x77777777) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0x78;
  return param_1;
}

// FUN_006f9ac0 @ 0x006f9ac0 (SporeApp(V2).c:438858) [code_label, regvars]
void FUN_006f9ac0(void *this, uint *param_1, uint *param_2)
{
  extern uint LAB_01219c95();
  uint *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  if (puVar1 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1e;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (uint *)0x0) {
      ExceptionList = &local_c;
      FUN_006f95e0(puVar1,(int *)(puVar1 + -0x1e));
    }
    local_4 = 0xffffffff;
    FUN_006f99e0(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x78),*(void **)((int)this + 4))
    ;
    FUN_006f9910(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x78;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x78;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006f9bba;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x78,"Graphics",0);
LAB_006f9bba: ;
  puVar1 = *(uint **)this;
  this_00 = FUN_006f9880((int *)puVar1,(int *)param_1,local_18);
  FUN_006f8100(puVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006f95e0(this_00,(int *)param_2);
  }
  puVar1 = *(uint **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_006f9880((int *)param_1,(int *)puVar1,(void *)((int)this_00 + 0x78));
  FUN_006f8100(param_1,puVar1,(int)this_00 + 0x78);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x78);
  ExceptionList = local_c;
  return;
}

// FUN_006f9c70 @ 0x006f9c70 (SporeApp(V2).c:438932) [code_label, regvars]
void FUN_006f9c70(void *this, uint *param_1)
{
  extern uint LAB_0120f721();
  uint *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(uint **)((int)this + 4) = this_00 + 0x1e;
    local_4 = 0;
    if (this_00 != (uint *)0x0) {
      FUN_006f95e0(this_00,(int *)param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_006f9ac0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006f9cf0 @ 0x006f9cf0 (SporeApp(V2).c:438964) [vcall_this]
undefined4 FUN_006f9cf0(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)SP_MessageServer();
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 4;
  }
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x44edd9c,0xffffd8f1);
  uVar4 = 0;
  do {
    FUN_006f8190(*(int *)(uVar4 + *(int *)(param_1 + 0x138)));
    iVar3 = *(int *)(uVar4 + *(int *)(param_1 + 0x138));
    if (iVar3 != 0) {
      FUN_006f51b0(iVar3);
      FUN_00f47380(iVar3);
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  pvVar2 = FUN_006f9a50((void *)(param_1 + 0x120),*(void **)(param_1 + 0x120),
                        *(uint **)(param_1 + 0x124));
  if (*(int *)(param_1 + 0x174) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x174));
    iVar3 = *(int *)(param_1 + 0x174);
    if (iVar3 != 0) {
      FUN_007c4000(iVar3);
      pvVar2 = (void *)FUN_00f47380(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x178) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x178));
    iVar3 = *(int *)(param_1 + 0x178);
    if (iVar3 != 0) {
      FUN_007c4000(iVar3);
      pvVar2 = (void *)FUN_00f47380(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x17c));
    iVar3 = *(int *)(param_1 + 0x17c);
    if (iVar3 != 0) {
      FUN_007c4000(iVar3);
      pvVar2 = (void *)FUN_00f47380(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x180) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x180));
    iVar3 = *(int *)(param_1 + 0x180);
    if (iVar3 != 0) {
      FUN_007c4000(iVar3);
      pvVar2 = (void *)FUN_00f47380(iVar3);
    }
  }
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}

// namespace_GenerateInputStruct @ 0x006f9f00 (SporeApp(V2).c:439029)
void namespace_GenerateInputStruct(char *param_1, uint param_2, uint param_3, uint param_4)
{
  char *_Dest;
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  _Dest = (char *)FUN_006fd9a0(param_1,"\nstruct cFragIn\n{\n");
  if ((param_2 & 2) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 position : POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 normal : NORMAL0;\n");
  }
  if ((param_2 & 8) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 tangent : TANGENT0;\n");
  }
  if ((param_2 & 0x10) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 binormal : BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color : COLOR0;\n");
  }
  if ((param_2 & 0x140) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color1 : COLOR1;\n");
  }
  bVar3 = 0;
  if (param_3 != 0) {
    uVar1 = 0;
    do {
      if ((param_4 & 1 << ((char)uVar1 + 6U & 0x1f)) != 0) {
        iVar2 = sprintf(_Dest,"float4 texcoord%d : TEXCOORD%d;\n",uVar1,uVar1);
        _Dest = _Dest + iVar2;
      }
      bVar3 = bVar3 + 1;
      uVar1 = (uint)bVar3;
    } while (uVar1 < param_3);
  }
  if ((param_2 & 0x80) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"int4 indices :BLENDINDICES0;\n");
  }
  FUN_006fd9a0(_Dest,"};\n\n");
  return;
}

// namespace_GenerateCurrentStruct @ 0x006fa010 (SporeApp(V2).c:439077)
void namespace_GenerateCurrentStruct(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragCurrent\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}

// namespace_GenerateOutputStruct @ 0x006fa0a0 (SporeApp(V2).c:439104)
void namespace_GenerateOutputStruct(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragOut\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color :COLOR0;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1 :COLOR1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2 :COLOR2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3 :COLOR3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth :DEPTH;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}

// FUN_006fa130 @ 0x006fa130 (SporeApp(V2).c:439131)
void FUN_006fa130(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,(char *)&_Format_01401b70);
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color = Current.color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color2 = Current.color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color3 = Current.color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    FUN_006fd9a0(pcVar1,"Out.depth = Current.depth;\n");
    return;
  }
  return;
}

// FUN_006fa1b0 @ 0x006fa1b0 (SporeApp(V2).c:439158)
#undef DAT_01619760
#define DAT_01619760 (*(undefined4 *)GIMG(0x1619760))
void FUN_006fa1b0(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = DAT_01619760;
  if (param_2 == '\0') {
    if ((*(uint *)(DAT_01619760 + 300) & param_1) == 0) {
      return;
    }
  }
  else {
    param_1 = param_1 | *(uint *)(DAT_01619760 + 300);
  }
  iVar5 = 0;
  if (0 < *(int *)(DAT_01619760 + 0x28)) {
    puVar4 = (undefined4 *)(DAT_01619760 + 0xac);
    do {
      iVar1 = puVar4[-0x20];
      uVar3 = *(uint *)(iVar1 + 0x18) & param_1;
      if ((uVar3 != 0) &&
         (((uVar3 != 8 || (param_2 != '\0')) ||
          (((&DAT_016f89f8)[*(ushort *)(iVar1 + 0x12) >> 5] &
           1 << ((byte)*(ushort *)(iVar1 + 0x12) & 0x1f)) != 0)))) {
        (*(code *)(&DAT_016fa604)[(uint)*(ushort *)(iVar1 + 0x10) * 8])
                  (*puVar4,*(undefined2 *)(iVar1 + 0x14),0);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x28));
  }
  return;
}
#undef DAT_01619760
#define DAT_01619760 (*(int *)GIMG(0x1619760))

// FUN_006fa250 @ 0x006fa250
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary >> (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ iVar5 = DAT_0161987c - DAT_01619878 >> 2; */
uint FUN_006fa250_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_006fa250_ghidra");
  return (uint)0;
}
#if 0
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = DAT_0161987c - DAT_01619878 >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pbVar2 = (byte *)**(undefined4 **)(DAT_01619878 + iVar4 * 4);
      pbVar3 = (byte *)*param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_006fa298:
          in_EAX = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_006fa29d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_006fa298;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      in_EAX = 0;
LAB_006fa29d:
      if (in_EAX == 0) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return in_EAX & 0xffffff00;
#endif

// FUN_006fa2c0 @ 0x006fa2c0 (SporeApp(V2).c:439243) [code_label]
#undef DAT_016f9530
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
void FUN_006fa2c0(int param_1, byte *param_2)
{
  extern uint LAB_006fa464();
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_8;
  
  iVar1 = 0;
  if ((DAT_016f6dac != 0) &&
     (iVar1 = *(int *)(DAT_016f6dac + 4),
     *(int *)(param_1 + 0x188 + iVar1 * 0x14) == *(int *)(param_1 + 0x18c + iVar1 * 0x14))) {
    iVar1 = 0;
  }
  iVar7 = *(int *)(param_1 + 0x188 + iVar1 * 0x14);
  iVar1 = FUN_006fcb90((*(int *)(param_1 + iVar1 * 0x14 + 0x18c) - iVar7) / 0x1c,iVar7,(int)param_2)
  ;
  param_2[iVar1] = 0;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      uVar6 = (uint)param_2[local_8];
      if ((&DAT_01619904)[uVar6 * 0x19] != 0) {
        uVar2 = (uint)*param_2;
        iVar7 = 0;
        pbVar4 = param_2;
        if (uVar2 != uVar6) {
          do {
            iVar7 = iVar7 + (uint)(byte)(&DAT_01619900)[uVar2 * 100];
            uVar2 = (uint)pbVar4[1];
            pbVar4 = pbVar4 + 1;
          } while (uVar2 != uVar6);
          if (0x10 < iVar7) goto LAB_006fa464;
        }
        FUN_011f1280(iVar7,*(int *)(&DAT_01619904)[uVar6 * 0x19]);
        param_1 = (&DAT_01619914)[uVar6 * 0x19];
        DAT_016f8b00 = DAT_016f8b00 | 1 << ((byte)iVar7 & 0x1f);
        if (0 < param_1) {
          uVar2 = (&DAT_016f9530)[iVar7];
          puVar8 = &DAT_01619918 + uVar6 * 0x19;
          puVar9 = (undefined4 *)(&DAT_016f9fcc + iVar7 * 0x38);
          for (iVar5 = param_1; uVar3 = 1, iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          do {
            uVar2 = uVar2 | uVar3 & 0x7fffffff | (uint)((int)uVar3 < 0 != 0) << 0x1f;
            param_1 = param_1 + -1;
            uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
          } while (param_1 != 0);
          (&DAT_016f9530)[iVar7] = uVar2;
        }
        iVar5 = (&DAT_01619908)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x20;
          *(int *)(&DAT_016f9fe0 + iVar7 * 0x38) = iVar5;
        }
        iVar5 = (&DAT_0161990c)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x10;
          *(int *)(&DAT_016f9fdc + iVar7 * 0x38) = iVar5;
        }
        iVar5 = (&DAT_01619910)[uVar6 * 0x19];
        if (iVar5 != 0) {
          (&DAT_016f9530)[iVar7] = (&DAT_016f9530)[iVar7] | 0x40;
          (&DAT_016f9fe4)[iVar7 * 0xe] = iVar5;
        }
      }
LAB_006fa464: ;
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return;
}
#undef DAT_016f9530
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))

// FUN_006fa480 @ 0x006fa480 (SporeApp(V2).c:439327) [frame, reloc_const, vcall_this]
void FUN_006fa480(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = (int *)FUN_0067dd60();
  piVar6 = &DAT_016198e8;
  do {
    local_18 = piVar6[4];
    FUN_0093aa70(param_1,&local_18,1,0);
    local_18 = piVar6[5];
    FUN_0093aa70(param_1,&local_18,1,0);
    local_1c[0] = (undefined1)piVar6[6];
    FUN_0093a9a0(param_1,local_1c,1);
    local_1c[0] = *(undefined1 *)((int)piVar6 + 0x19);
    FUN_0093a9a0(param_1,local_1c,1);
    local_18 = piVar6[-10];
    FUN_0093aa70(param_1,&local_18,1,0);
    FUN_0093adb0(param_1,(char *)piVar6[-9],piVar6[-8] - piVar6[-9],0);
    FUN_0093adb0(param_1,(char *)piVar6[-5],piVar6[-4] - piVar6[-5],0);
    local_18 = (*piVar6 - piVar6[-1]) / 0x1c;
    FUN_0093aa70(param_1,&local_18,1,0);
    uVar2 = (*piVar6 - piVar6[-1]) / 0x1c;
    if (0 < (int)uVar2) {
      iVar5 = 0;
      local_18 = uVar2;
      do {
        iVar1 = piVar6[-1];
        iVar3 = iVar1 + iVar5;
        FUN_0093adb0(param_1,*(char **)(iVar1 + iVar5),
                     *(int *)(iVar1 + 4 + iVar5) - (int)*(char **)(iVar1 + iVar5),0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x10);
        FUN_0093a9d0(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x12);
        FUN_0093a9d0(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x14);
        FUN_0093a9d0(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x16);
        FUN_0093a9d0(param_1,(undefined2 *)&local_14,1,0);
        local_14 = *(uint *)(iVar3 + 0x18);
        FUN_0093aa70(param_1,&local_14,1,0);
        iVar5 = iVar5 + 0x1c;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
    }
    if (piVar6[7] == 0) {
      local_14 = 0xffffffff;
      FUN_0093aa70(param_1,&local_14,1,0);
      local_14 = 0xffffffff;
    }
    else {
      (**(code **)(*local_10 + 0x2c))((void *)(local_10), local_c,piVar6[7]);
      local_14 = local_c[0];
      FUN_0093aa70(param_1,&local_14,1,0);
      local_14 = uStack_4;
    }
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[8];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[9];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[10];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[0xb];
    FUN_0093aa70(param_1,&local_14,1,0);
    puVar4 = (uint *)(piVar6 + 0xc);
    iVar5 = 3;
    do {
      local_14 = *puVar4;
      FUN_0093aa70(param_1,&local_14,1,0);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    piVar6 = piVar6 + 0x19;
  } while ((int)piVar6 < ((int)GIMG(0x161fce8)));
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef uStack_4

// FUN_006fa730 @ 0x006fa730 (SporeApp(V2).c:439418)
undefined4 FUN_006fa730(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"Graphics",0);
    return uVar1;
  }
  return 0;
}

// FUN_006fa770 @ 0x006fa770 (SporeApp(V2).c:439432)
int * FUN_006fa770(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"Graphics",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x1c;
  return this;
}

// FUN_006fa7d0 @ 0x006fa7d0 (SporeApp(V2).c:439451)
void FUN_006fa7d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0x4c;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0x4c; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_006fa800 @ 0x006fa800 (SporeApp(V2).c:439474)
void FUN_006fa800(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0x4c;
      param_4 = param_4 + 0x4c;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_006fa850 @ 0x006fa850 (SporeApp(V2).c:439504)
undefined4 * FUN_006fa850(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)((int)this + 0x14) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)((int)this + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_006fa8d0 @ 0x006fa8d0 (SporeApp(V2).c:439535) [code_label, regvars]
int * FUN_006fa8d0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 7) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006fa850((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1c;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006fa950 @ 0x006fa950 (SporeApp(V2).c:439559) [code_label, frame, regvars]
void * FUN_006fa950(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006fa850(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fa9e0 @ 0x006fa9e0 (SporeApp(V2).c:439589)
int FUN_006fa9e0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006faa30 @ 0x006faa30 (SporeApp(V2).c:439610)
void FUN_006faa30(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0x4c;
  }
  return;
}

// FUN_006faa60 @ 0x006faa60 (SporeApp(V2).c:439634) [code_label, frame, regvars]
void FUN_006faa60(void *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_006fa850(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006faae0 @ 0x006faae0 (SporeApp(V2).c:439659)
void FUN_006faae0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x130) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x130,"Graphics",0);
    }
    FUN_006fe2d0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x130) * 0x4c;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x4c;
  }
  return;
}

// FUN_006fab90 @ 0x006fab90 (SporeApp(V2).c:439687)
void FUN_006fab90(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 7) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_006fabd0 @ 0x006fabd0 (SporeApp(V2).c:439703)
void FUN_006fabd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_3,(undefined1 *)param_3[1]);
    }
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_3 + 4);
    *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)((int)param_3 + 0x12);
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_3 + 5);
    *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_3 + 0x16);
    param_1[6] = param_3[6];
  }
  return;
}

// FUN_006fac30 @ 0x006fac30 (SporeApp(V2).c:439721)
undefined4 * FUN_006fac30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    *(undefined2 *)((int)param_3 + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
    *(undefined2 *)(param_3 + 5) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)((int)param_3 + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_006faca0 @ 0x006faca0 (SporeApp(V2).c:439744)
undefined4 * FUN_006faca0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-6]);
    }
    *(undefined2 *)(param_3 + -3) = *(undefined2 *)(param_2 + -3);
    *(undefined2 *)((int)param_3 + -10) = *(undefined2 *)((int)param_2 + -10);
    *(undefined2 *)(param_3 + -2) = *(undefined2 *)(param_2 + -2);
    *(undefined2 *)((int)param_3 + -6) = *(undefined2 *)((int)param_2 + -6);
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_006fad10 @ 0x006fad10 (SporeApp(V2).c:439772)
void FUN_006fad10(int *param_1)
{
  int iVar1;
  
  FUN_006fab90((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006fad40 @ 0x006fad40 (SporeApp(V2).c:439787) [code_label, regvars]
int * FUN_006fad40(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006fa770(this,(param_1[1] - *param_1) / 0x1c);
  local_4 = 0;
  FUN_006fa8d0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_006fadd0 @ 0x006fadd0 (SporeApp(V2).c:439810)
int FUN_006fadd0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x1c,"Graphics",0);
  }
  FUN_006fa8d0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_006fae30 @ 0x006fae30 (SporeApp(V2).c:439827)
undefined4 * FUN_006fae30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x4c;
    puVar6 = puVar2 + 0x4c;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x4c; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x6bca1af3) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * 0x130;
  return param_1;
}

// FUN_006faea0 @ 0x006faea0 (SporeApp(V2).c:439860)
void FUN_006faea0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x4c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0x4c;
      for (iVar3 = 0x4c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    FUN_006fe310(param_1,*(undefined4 **)((int)this + 4) + -0x4c,*(undefined4 **)((int)this + 4));
    for (iVar3 = 0x4c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x130;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x130;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_006faf67;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 0x130,"Graphics",0);
LAB_006faf67: ;
  puVar1 = (undefined4 *)FUN_006fe2d0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_006fe2d0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0x4c);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0x4c;
  return;
}

// FUN_006fafe0 @ 0x006fafe0 (SporeApp(V2).c:439927)
void FUN_006fafe0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[3] = &DAT_01667bad;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bad;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return;
}

// FUN_006fb040 @ 0x006fb040 (SporeApp(V2).c:439957)
void FUN_006fb040(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x44) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  FUN_006fab90(*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((1 < *(int *)(param_1 + 0x1c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006fb0e0 @ 0x006fb0e0 (SporeApp(V2).c:440001) [frame]
void FUN_006fb0e0(void *param_1)
{
  GHIDRA_FRAME(0x130);
  undefined4 *_Dst;
#define local_130 GHIDRA_FARR(undefined4, [76], 0x130)
  
  _Dst = *(undefined4 **)((int)param_1 + 4);
  if (_Dst < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = _Dst + 0x4c;
    if (_Dst != (undefined4 *)0x0) {
      memset(_Dst,0,0x130);
      return;
    }
  }
  else {
    memset(local_130,0,0x130);
    FUN_006faea0(param_1,_Dst,local_130);
  }
  return;
}
#undef local_130

// FUN_006fb150 @ 0x006fb150 (SporeApp(V2).c:440024)
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(undefined4 *)GIMG(0x1619878))
#define DAT_0161987c (*(undefined4 * *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined4 *)GIMG(0x161988c))
#define DAT_01619890 (*(int *)GIMG(0x1619890))
void FUN_006fb150(void)
{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = DAT_0161987c;
  pvVar1 = DAT_01619878;
  memcpy(DAT_01619878,DAT_0161987c,0);
  pvVar4 = DAT_01619890;
  pvVar3 = DAT_0161988c;
  DAT_0161987c = (void *)((int)DAT_0161987c + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  memcpy(DAT_0161988c,DAT_01619890,0);
  DAT_01619890 = (void *)((int)DAT_01619890 + ((int)pvVar4 - (int)pvVar3 >> 2) * -4);
  return;
}
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(int *)GIMG(0x1619878))
#define DAT_0161987c (*(int *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined * *)GIMG(0x161988c))
#define DAT_01619890 (*(undefined * *)GIMG(0x1619890))

// FUN_006fb1b0 @ 0x006fb1b0 (SporeApp(V2).c:440045) [frame, global_type_by_use]
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(undefined4 *)GIMG(0x1619878))
#define DAT_0161987c (*(undefined4 * *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined4 *)GIMG(0x161988c))
#define DAT_01619890 (*(int * *)GIMG(0x1619890))
char * FUN_006fb1b0(char *param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *_Dest;
  char *pcVar9;
  int iVar10;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  iVar7 = param_2;
  iVar8 = param_2 * 100;
  iVar10 = 0;
  _Dest = param_1;
  iVar6 = param_4;
  if ((&DAT_01619900)[iVar8] != '\0') {
    do {
      iVar4 = sprintf(param_1,"extern uniform sampler Sampler%d : register(s%d);\n",iVar6,iVar6);
      _Dest = param_1 + iVar4;
      iVar10 = iVar10 + 1;
      param_1 = _Dest;
      iVar6 = iVar6 + 1;
    } while (iVar10 < (int)(uint)(byte)(&DAT_01619900)[iVar8]);
  }
  piVar1 = param_3;
  if (((&DAT_016198e4)[iVar7 * 0x19] != (&DAT_016198e8)[iVar7 * 0x19]) &&
     (local_8 = (int)((&DAT_016198e8)[iVar7 * 0x19] - (&DAT_016198e4)[iVar7 * 0x19]) / 0x1c,
     0 < local_8)) {
    param_1 = (char *)0x0;
    do {
      pcVar9 = param_1 + (&DAT_016198e4)[iVar7 * 0x19];
      uVar5 = FUN_006fa250((undefined4 *)pcVar9);
      if ((char)uVar5 == '\0') {
        param_2 = *piVar1;
        local_4 = pcVar9;
        if (DAT_0161987c < DAT_01619880) {
          puVar2 = DAT_0161987c + 1;
          if (DAT_0161987c != (undefined4 *)0x0) {
            *DAT_0161987c = pcVar9;
            DAT_0161987c = puVar2;
            puVar2 = DAT_0161987c;
          }
        }
        else {
          FUN_006ec4a0(&DAT_01619878,DAT_0161987c,&local_4);
          puVar2 = DAT_0161987c;
        }
        DAT_0161987c = puVar2;
        if (DAT_01619890 < DAT_01619894) {
          piVar3 = DAT_01619890 + 1;
          if (DAT_01619890 != (int *)0x0) {
            *DAT_01619890 = param_2;
            DAT_01619890 = piVar3;
            piVar3 = DAT_01619890;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_0161988c,DAT_01619890,&param_2);
          piVar3 = DAT_01619890;
        }
        DAT_01619890 = piVar3;
        iVar6 = sprintf(_Dest,"extern uniform %s : register(c%d);\n",*(undefined4 *)pcVar9,*piVar1);
        _Dest = _Dest + iVar6;
        *piVar1 = *piVar1 + (uint)*(ushort *)(pcVar9 + 0x14);
      }
      param_1 = param_1 + 0x1c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((&DAT_016198d4)[iVar7 * 0x19] != (&DAT_016198d8)[iVar7 * 0x19]) {
    iVar7 = sprintf(_Dest,"\n%s\n\n",(&DAT_016198d4)[iVar7 * 0x19]);
    _Dest = _Dest + iVar7;
  }
  return _Dest;
}
#undef local_8
#undef local_4
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(int *)GIMG(0x1619878))
#define DAT_0161987c (*(int *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined * *)GIMG(0x161988c))
#define DAT_01619890 (*(undefined * *)GIMG(0x1619890))

// FUN_006fb5c0 @ 0x006fb5c0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130; */
undefined4 FUN_006fb5c0_ghidra(undefined4 param_1, byte *param_2)
{
  ghidra_unimplemented("FUN_006fb5c0_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  byte *unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar9;
  undefined4 *puVar10;
  uint *local_8;
  int local_4;
  
  iVar8 = DAT_016198a4;
  iVar6 = DAT_016198a0;
  uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  iVar3 = FUN_006fdab0(param_2,DAT_016198a0,uVar9);
  iVar7 = 0;
  if (iVar3 < 0) {
    if ((DAT_015345b0 != 0) && (DAT_015345b0 <= (int)uVar9)) {
      iVar3 = 1;
      local_4 = 0;
      if (1 < (int)uVar9) {
        local_8 = (uint *)(iVar6 + 0x154);
        iVar5 = 0x130;
        do {
          if (*local_8 < *(uint *)(iVar7 + 0x24 + iVar6)) {
            iVar7 = iVar5;
            local_4 = iVar3;
          }
          local_8 = local_8 + 0x4c;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x130;
        } while (iVar3 < (int)uVar9);
      }
      piVar1 = (int *)(local_4 * 0x130 + 0x20 + iVar6);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
        iVar6 = DAT_016198a0;
        iVar8 = DAT_016198a4;
      }
      pvVar4 = (void *)(local_4 * 0x130 + iVar6);
      memmove(pvVar4,(void *)((int)pvVar4 + 0x130),
              (((iVar8 - iVar6) / 0x130 - local_4) + -1) * 0x130);
      DAT_016198a4 = DAT_016198a4 + -0x130;
      uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130;
      iVar3 = FUN_006fdab0(param_2,DAT_016198a0,uVar9);
    }
    iVar3 = -1 - iVar3;
    FUN_006fb0e0(&DAT_016198a0);
    if (iVar3 < (int)uVar9) {
      pvVar4 = (void *)(iVar3 * 0x130 + DAT_016198a0);
      memmove((void *)((int)pvVar4 + 0x130),pvVar4,(uVar9 - iVar3) * 0x130);
    }
    DAT_01619760 = (undefined4 *)(iVar3 * 0x130 + DAT_016198a0);
    memset(DAT_01619760,0,0x130);
    if (DAT_015345ac != '\0') {
      FUN_006fb310(param_1,param_2,DAT_01619760,unaff_EDI,unaff_ESI,unaff_EBP,unaff_EBX);
    }
    DAT_01619760[9] = DAT_016f8cf8;
    puVar10 = DAT_01619760;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar10 = puVar10 + 1;
    }
    DAT_01619760[10] = DAT_0161987c - (int)DAT_01619878 >> 2;
    memcpy(DAT_01619760 + 0xb,DAT_01619878,(DAT_0161987c - (int)DAT_01619878 >> 2) * 4);
    memcpy(DAT_01619760 + 0x2b,DAT_0161988c,(DAT_01619890 - (int)DAT_0161988c >> 2) * 4);
    iVar6 = 0;
    if (0 < (int)DAT_01619760[10]) {
      iVar8 = 0x2c;
      do {
        DAT_01619760[0x4b] =
             DAT_01619760[0x4b] | *(uint *)(*(int *)(iVar8 + (int)DAT_01619760) + 0x18);
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar6 < (int)DAT_01619760[10]);
    }
    return DAT_01619760[8];
  }
  DAT_01619760 = (undefined4 *)(iVar3 * 0x130 + iVar6);
  DAT_01619760[9] = DAT_016f8cf8;
  return DAT_01619760[8];
#endif

// FUN_006fb860 @ 0x006fb860 (SporeApp(V2).c:440348) [ci_lift, code_label, vcall_this_explicit]
#undef DAT_01619760
#define DAT_01619760 (*(undefined4 *)GIMG(0x1619760))
bool FUN_006fb860_ghidra(undefined4 param_1, byte *param_2)
{
  extern uint LAB_006fb895();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = DAT_01619760;
  pbVar4 = param_2;
  if (DAT_01619760 != (byte *)0x0) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_006fb895: ;
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_006fb89a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_006fb895;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006fb89a: ;
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_01619760 + 0x24) = DAT_016f8cf8;
      iVar3 = *(int *)(DAT_01619760 + 0x20);
      goto LAB_006fb8c1;
    }
  }
  iVar3 = FUN_006fb5c0(param_1,param_2);
LAB_006fb8c1: ;
  bVar5 = DAT_016f89cc != iVar3;
  if (DAT_016f89cc != iVar3) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,iVar3);
    DAT_016f89cc = iVar3;
  }
  return bVar5;
}
#undef DAT_01619760
#define DAT_01619760 (*(int *)GIMG(0x1619760))

// FUN_006fb8f0 @ 0x006fb8f0 (SporeApp(V2).c:440395) [frame]
void FUN_006fb8f0(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  FUN_006fa2c0(param_1,local_20);
  FUN_006fb860(param_1,local_20);
  return;
}
#undef local_20

// FUN_006fb920 @ 0x006fb920 (SporeApp(V2).c:440407)
#undef DAT_015345b0
#undef DAT_01619760
#undef DAT_016198a0
#undef DAT_016198a4
#define DAT_015345b0 (*(undefined4 *)GIMG(0x15345b0))
#define DAT_01619760 (*(undefined4 *)GIMG(0x1619760))
#define DAT_016198a0 (*(int *)GIMG(0x16198a0))
#define DAT_016198a4 (*(undefined4 * *)GIMG(0x16198a4))
void FUN_006fb920(void)
{
  uint uVar1;
  
  FUN_006fae30(&DAT_016198a0,DAT_016198a0,DAT_016198a4);
  uVar1 = DAT_015345b0;
  if (DAT_015345b0 == 0) {
    uVar1 = 0x200;
  }
  FUN_006faae0(&DAT_016198a0,uVar1);
  DAT_01619760 = 0;
  return;
}
#undef DAT_015345b0
#undef DAT_01619760
#undef DAT_016198a0
#undef DAT_016198a4
#define DAT_015345b0 (*(int *)GIMG(0x15345b0))
#define DAT_01619760 (*(int *)GIMG(0x1619760))
#define DAT_016198a0 (*(undefined4 *)GIMG(0x16198a0))
#define DAT_016198a4 (*(int *)GIMG(0x16198a4))

// FUN_006fb960 @ 0x006fb960 (SporeApp(V2).c:440424) [vcall_this_explicit]
#undef DAT_016198a0
#undef DAT_016198a4
#define DAT_016198a0 (*(int *)GIMG(0x16198a0))
#define DAT_016198a4 (*(undefined4 * *)GIMG(0x16198a4))
void FUN_006fb960(void)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = ((int)DAT_016198a4 - (int)DAT_016198a0) / 0x130;
  puVar2 = DAT_016198a0;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(iVar4 + 0x20 + (int)puVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar4 + 0x20 + (int)puVar2) = 0;
        puVar2 = DAT_016198a0;
      }
      iVar4 = iVar4 + 0x130;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_006fae30(&DAT_016198a0,puVar2,DAT_016198a4);
  FUN_00928dc0(&DAT_0161fda4);
  return;
}
#undef DAT_016198a0
#undef DAT_016198a4
#define DAT_016198a0 (*(undefined4 *)GIMG(0x16198a0))
#define DAT_016198a4 (*(int *)GIMG(0x16198a4))

// FUN_006fb9e0 @ 0x006fb9e0 (SporeApp(V2).c:440454)
int * FUN_006fb9e0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)param_1[1];
    puVar2 = (undefined4 *)*param_1;
    uVar5 = ((int)puVar1 - (int)puVar2) / 0x1c;
    puVar3 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar3) / 0x1c) < uVar5) {
      iVar7 = FUN_006fadd0(uVar5,puVar2,puVar1);
      FUN_006fab90(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int *)this = iVar7;
      *(uint *)((int)this + 8) = iVar7 + uVar5 * 0x1c;
    }
    else {
      uVar6 = (*(int *)((int)this + 4) - (int)puVar3) / 0x1c;
      if (uVar6 < uVar5) {
        FUN_006fac30(puVar2,puVar2 + uVar6 * 7,puVar3);
        FUN_006fa8d0((int *)&param_1,
                     (undefined4 *)
                     (*param_1 + ((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        piVar8 = FUN_006fac30(puVar2,puVar1,puVar3);
        FUN_006fab90(piVar8,*(int **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 0x1c;
  }
  return this;
}

// FUN_006fbb30 @ 0x006fbb30 (SporeApp(V2).c:440502) [code_label, frame, regvars]
void FUN_006fbb30(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120f758();
  int iVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f758;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    ExceptionList = &local_c;
    FUN_006fad40(&local_20,this);
    local_4 = 0;
    FUN_006fb9e0(this,param_1);
    FUN_006fb9e0(param_1,(int *)&local_20);
    FUN_006fab90(local_20,local_1c);
    if ((local_20 != (int *)0x0) && (local_20[-1] != 0)) {
      FUN_00f47380((int)local_20);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fbc00 @ 0x006fbc00 (SporeApp(V2).c:440547)
undefined4 * FUN_006fbc00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_006fac30(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_006fab90(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_006fbc60 @ 0x006fbc60 (SporeApp(V2).c:440563) [code_label, frame, regvars]
void FUN_006fbc60(void *this, int *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120f738();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f738;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"Graphics",0);
    }
    piVar4 = param_1;
    piVar2 = *(int **)this;
    param_1 = FUN_006fa950(piVar2,param_1,pvVar6);
    FUN_006fa9e0(piVar2,piVar4,(int)pvVar6);
    FUN_006faa60(param_1,uVar5,param_3);
    piVar2 = param_1 + uVar5 * 7;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_006fa950(piVar4,*(int **)((int)this + 4),piVar2);
    FUN_006fa9e0(piVar4,param_1,(int)piVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = pvVar6;
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x1c);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_006fa850(local_28,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_4 = 0;
    if (uVar5 < uVar7) {
      FUN_006fa8d0((int *)&param_3,puVar1 + uVar5 * -7,puVar1,(int)puVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x1c;
      FUN_006faca0(param_1,puVar1 + uVar5 * -7,puVar1);
      FUN_006fabd0(piVar2,piVar2 + uVar5 * 7,local_28);
    }
    else {
      FUN_006faa60(puVar1,uVar5 - uVar7,local_28);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x1c;
      FUN_006fa8d0((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x1c;
      FUN_006fabd0(piVar2,puVar1,local_28);
    }
    if ((1 < local_20 - local_28[0]) && (local_28[0] != 0)) {
      FUN_00f47380(local_28[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fbed0 @ 0x006fbed0 (SporeApp(V2).c:440651)
undefined4 * FUN_006fbed0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  if (param_1 + 1 != (undefined4 *)((int)this + 4)) {
    FUN_00454cb0((undefined4 *)((int)this + 4),(void *)param_1[1],(undefined1 *)param_1[2]);
  }
  if (param_1 + 5 != (undefined4 *)((int)this + 0x14)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x14),(void *)param_1[5],(undefined1 *)param_1[6]);
  }
  FUN_006fb9e0((void *)((int)this + 0x24),param_1 + 9);
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  FUN_00576650((void *)((int)this + 0x44),param_1[0x11]);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  return this;
}

// FUN_006fbf70 @ 0x006fbf70
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ local_3c = (DAT_016198a4 - DAT_016198a0) / 0x130; */
void FUN_006fbf70_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_006fbf70_ghidra");
}
#if 0
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte local_41;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  local_c = ExceptionList;
  local_3c = 0;
  ExceptionList = &local_c;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_3c = (DAT_016198a4 - DAT_016198a0) / 0x130;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  uVar2 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  local_4 = 0;
  if (0 < (int)uVar2) {
    local_40 = 0;
    local_3c = uVar2;
    do {
      iVar3 = local_20;
      iVar1 = local_40 + DAT_016198a0;
      FUN_0093a9a0(param_1,iVar1,0x20);
      if (*(int **)(iVar1 + 0x20) == (int *)0x0) {
        local_38 = 0;
        FUN_0093aa70(param_1,&local_38,1,0);
      }
      else {
        uVar2 = FUN_00777740(*(int **)(iVar1 + 0x20));
        if ((uint)((int)local_1c - iVar3) < uVar2) {
          local_41 = 0;
          FUN_004c10e0(&local_20,local_1c,(iVar3 - (int)local_1c) + uVar2,&local_41);
          iVar3 = local_20;
        }
        else {
          memcpy((void *)(iVar3 + uVar2),local_1c,0);
          local_1c = (void *)(iVar3 + uVar2);
        }
        FUN_00777720(*(int **)(iVar1 + 0x20),uVar2,iVar3);
        local_38 = uVar2;
        FUN_0093aa70(param_1,&local_38,1,0);
        FUN_0093a9a0(param_1,iVar3,uVar2);
      }
      local_38 = *(uint *)(iVar1 + 0x28);
      FUN_0093aa70(param_1,&local_38,1,0);
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x28)) {
        piVar4 = (int *)(iVar1 + 0x2c);
        do {
          local_34 = (uint)*(ushort *)(*piVar4 + 0x10);
          FUN_0093a9d0(param_1,(undefined2 *)&local_34,1,0);
          local_30 = (uint)*(ushort *)(*piVar4 + 0x12);
          FUN_0093a9d0(param_1,(undefined2 *)&local_30,1,0);
          local_2c = (uint)*(ushort *)(*piVar4 + 0x14);
          FUN_0093a9d0(param_1,(undefined2 *)&local_2c,1,0);
          local_28 = (uint)*(ushort *)(*piVar4 + 0x16);
          FUN_0093a9d0(param_1,(undefined2 *)&local_28,1,0);
          local_24 = *(uint *)(*piVar4 + 0x18);
          FUN_0093aa70(param_1,&local_24,1,0);
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x28));
      }
      FUN_0093aa70(param_1,(uint *)(iVar1 + 0xac),*(int *)(iVar1 + 0x28),0);
      local_38 = *(uint *)(iVar1 + 300);
      FUN_0093aa70(param_1,&local_38,1,0);
      local_40 = local_40 + 0x130;
      local_3c = local_3c - 1;
    } while (local_3c != 0);
    local_3c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = local_c;
  return;
#endif

// FUN_006fc1f0 @ 0x006fc1f0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ iVar4 = (DAT_016198a4 - DAT_016198a0) / 0x130; */
void FUN_006fc1f0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_006fc1f0_ghidra");
}
#if 0
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte local_3d;
  int local_3c;
  uint local_38;
  uint local_34;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0093a780(param_1,&local_24,1,0);
  FUN_0093a780(param_1,&local_38,1,0);
  FUN_006ff060(&DAT_016198a0,local_38);
  if (DAT_015345b0 < (int)(local_38 + 0x10)) {
    DAT_015345b0 = local_38 + 0x10;
  }
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  iVar4 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  local_4 = 0;
  if (0 < iVar4) {
    local_3c = 0;
    local_2c = iVar4;
    do {
      iVar6 = local_20;
      iVar4 = local_3c + DAT_016198a0;
      local_28 = iVar4;
      FUN_0093a6c0(param_1,iVar4,0x20);
      FUN_0093a780(param_1,&local_34,1,0);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (local_34 != 0) {
        if ((uint)((int)local_1c - iVar6) < local_34) {
          local_3d = 0;
          FUN_004c10e0(&local_20,local_1c,(iVar6 - (int)local_1c) + local_34,&local_3d);
          iVar6 = local_20;
        }
        else {
          local_30 = (void *)(local_34 + iVar6);
          memcpy(local_30,local_1c,0);
          local_1c = local_30;
        }
        FUN_0093a6c0(param_1,iVar6,local_34);
        (**(code **)(*DAT_016f89d0 + 0x1a8))(DAT_016f89d0,iVar6,(undefined4 *)(iVar4 + 0x20));
      }
      puVar1 = (uint *)(iVar4 + 0x28);
      FUN_0093a780(param_1,puVar1,1,0);
      uVar5 = *puVar1 * 0x1c + 7 & 0xfffffff8;
      if (((int)((DAT_0161fdac - DAT_0161fdb0) - uVar5) < 0) &&
         (uVar2 = AllocateNewBlock(&DAT_0161fda4,uVar5), (char)uVar2 == '\0')) {
        iVar6 = 0;
      }
      else {
        _DAT_0161fdb4 = DAT_0161fdb0 + uVar5;
        iVar6 = DAT_0161fdb0;
        DAT_0161fdb0 = _DAT_0161fdb4;
      }
      local_30 = (void *)0x0;
      if (0 < (int)*puVar1) {
        piVar3 = (int *)(iVar4 + 0x2c);
        puVar7 = (undefined2 *)(iVar6 + 0x12);
        do {
          FUN_0093a700(param_1,puVar7 + -1,1,0);
          FUN_0093a700(param_1,puVar7,1,0);
          FUN_0093a700(param_1,puVar7 + 1,1,0);
          FUN_0093a700(param_1,puVar7 + 2,1,0);
          FUN_0093a780(param_1,(uint *)(puVar7 + 3),1,0);
          *piVar3 = (int)(puVar7 + -9);
          local_30 = (void *)((int)local_30 + 1);
          piVar3 = piVar3 + 1;
          puVar7 = puVar7 + 0xe;
          iVar4 = local_28;
        } while ((int)local_30 < (int)*puVar1);
      }
      FUN_0093a780(param_1,(uint *)(iVar4 + 0xac),*puVar1,0);
      FUN_0093a780(param_1,(uint *)(iVar4 + 300),1,0);
      local_3c = local_3c + 0x130;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_2c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = pvStack_c;
  return;
#endif

// FUN_006fc480 @ 0x006fc480 (SporeApp(V2).c:440890) [code_label, frame, regvars]
void FUN_006fc480(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120f738();
  int iVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f738;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x1c) < param_1) {
    local_28 = &_Src_01667bac;
    local_24 = &_Src_01667bac;
    local_20 = &DAT_01667bad;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006fbc60(this,piVar2,param_1 - ((int)piVar2 - iVar1) / 0x1c,&local_28);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_006fbc00(this,(undefined4 *)(iVar1 + param_1 * 0x1c),piVar2);
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fc540 @ 0x006fc540 (SporeApp(V2).c:440925) [code_label, frame, regvars]
void FUN_006fc540(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120f758();
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f758;
  local_c = ExceptionList;
  if ((param_1 != 0xffffffff) && ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1c) < param_1)
     ) {
    ExceptionList = &local_c;
    pvVar4 = (void *)FUN_006fa730(param_1);
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_006fa950(piVar2,piVar1,pvVar4);
    FUN_006fa9e0(piVar2,piVar1,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)((int)pvVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x1c) * 0x1c);
    *(void **)((int)this + 8) = (void *)((int)pvVar4 + param_1 * 0x1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1c)) {
    ExceptionList = &local_c;
    FUN_006fc480(this,param_1);
  }
  FUN_006fad40(&local_20,this);
  local_4 = 0;
  FUN_006fbb30(this,(int *)&local_20);
  FUN_006fab90(local_20,local_1c);
  if ((local_20 != (int *)0x0) && (local_20[-1] != 0)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fc6a0 @ 0x006fc6a0 (SporeApp(V2).c:440979) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_006fc6a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0120f778();
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2f GHIDRA_FVAR(undefined1, 0x2f)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f778;
  local_c = ExceptionList;
  local_70 = 0;
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bad;
  local_5c = &_Src_01667bac;
  local_58 = &_Src_01667bac;
  local_54 = &DAT_01667bad;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2f = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006fbed0(&DAT_016198c0 + param_1 * 0x19,&local_70);
  local_4 = 0xffffffff;
  FUN_006fb040((int)&local_70);
  FUN_0047d240(&DAT_016198c4 + param_1 * 0x19,0);
  FUN_0047d240(&DAT_016198d4 + param_1 * 0x19,0);
  FUN_006fc540(&DAT_016198e4 + param_1 * 0x19,0);
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2f
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006fc780 @ 0x006fc780 (SporeApp(V2).c:441046) [code_label, frame, regvars, reloc_const, vcall_this]
void FUN_006fc780(int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01218738();
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined *_Dst;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
  uint *puVar10;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define sStack_20 GHIDRA_FVAR(size_t, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_28 = (int *)FUN_0067dd60();
  local_38 = &DAT_016198d8;
  do {
    piVar5 = local_38;
    puVar10 = (uint *)(local_38 + -6);
    FUN_0093a780(param_1,(uint *)(local_38 + 8),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 9),1,0);
    FUN_0093a6c0(param_1,piVar5 + 10,1);
    FUN_0093a6c0(param_1,(int)piVar5 + 0x29,1);
    FUN_0093a780(param_1,puVar10,1,0);
    cVar2 = FUN_0093a780(param_1,&local_48,1,0);
    if (cVar2 != '\0') {
      pvVar1 = (void *)piVar5[-4];
      uVar3 = (int)pvVar1 - piVar5[-5];
      if (local_48 < uVar3) {
        pvVar6 = (void *)(piVar5[-5] + local_48);
        if (pvVar6 != pvVar1) {
          memmove(pvVar6,pvVar1,1);
          piVar5[-4] = (int)pvVar6 + (piVar5[-4] - (int)pvVar1);
        }
      }
      else if (uVar3 < local_48) {
        FUN_0047bf30(piVar5 + -5,local_48 - uVar3,0);
      }
      FUN_0093a6c0(param_1,piVar5[-5],local_48);
    }
    cVar2 = FUN_0093a780(param_1,&local_44,1,0);
    if (cVar2 != '\0') {
      pvVar1 = (void *)*piVar5;
      uVar3 = (int)pvVar1 - piVar5[-1];
      if (local_44 < uVar3) {
        pvVar6 = (void *)(piVar5[-1] + local_44);
        if (pvVar6 != pvVar1) {
          memmove(pvVar6,pvVar1,1);
          *piVar5 = (int)pvVar6 + (*piVar5 - (int)pvVar1);
        }
      }
      else if (uVar3 < local_44) {
        FUN_0047bf30(piVar5 + -1,local_44 - uVar3,0);
      }
      FUN_0093a6c0(param_1,piVar5[-1],local_44);
    }
    FUN_0093a780(param_1,&local_34,1,0);
    FUN_006fc480(piVar5 + 3,local_34);
    if (0 < (int)local_34) {
      local_3c = 0;
      local_30 = local_34;
      do {
        piVar9 = (int *)(piVar5[3] + local_3c);
        cVar2 = FUN_0093a780(param_1,&local_40,1,0);
        if (cVar2 != '\0') {
          pvVar1 = (void *)piVar9[1];
          uVar3 = (int)pvVar1 - *piVar9;
          if (local_40 < uVar3) {
            pvVar6 = (void *)(*piVar9 + local_40);
            piVar5 = local_38;
            if (pvVar6 != pvVar1) {
              memmove(pvVar6,pvVar1,1);
              piVar9[1] = (int)pvVar6 + (piVar9[1] - (int)pvVar1);
              piVar5 = local_38;
            }
          }
          else if (uVar3 < local_40) {
            FUN_0047bf30(piVar9,local_40 - uVar3,0);
          }
          FUN_0093a6c0(param_1,*piVar9,local_40);
        }
        FUN_0093a700(param_1,(undefined2 *)(piVar9 + 4),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)piVar9 + 0x12),1,0);
        FUN_0093a700(param_1,(undefined2 *)(piVar9 + 5),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)piVar9 + 0x16),1,0);
        FUN_0093a780(param_1,(uint *)(piVar9 + 6),1,0);
        local_3c = local_3c + 0x1c;
        local_30 = local_30 - 1;
      } while (local_30 != 0);
    }
    FUN_0093a780(param_1,&local_2c,1,0);
    FUN_0093a780(param_1,&local_24,1,0);
    if (local_2c != 0xffffffff) {
      iVar4 = (**(code **)(*local_28 + 0x20))((void *)(local_28), local_2c,local_24,0);
      iVar7 = piVar5[0xb];
      if (iVar4 != iVar7) {
        if (iVar4 != 0) {
          LOCK();
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
          UNLOCK();
        }
        piVar5[0xb] = iVar4;
        if (iVar7 != 0) {
          piVar9 = (int *)(iVar7 + 8);
          LOCK();
          *piVar9 = *piVar9 + -1;
          UNLOCK();
          LOCK();
          iVar7 = *piVar9;
          *piVar9 = *piVar9;
          UNLOCK();
          if (iVar7 < 1) {
            LOCK();
            *piVar9 = *piVar9 + 1;
            UNLOCK();
          }
          else {
            LOCK();
            *piVar9 = *piVar9;
            UNLOCK();
          }
        }
      }
    }
    FUN_0093a780(param_1,(uint *)(piVar5 + 0xc),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 0xd),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 0xe),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 0xf),1,0);
    puVar10 = (uint *)(piVar5 + 0x10);
    iVar7 = 3;
    do {
      FUN_0093a780(param_1,puVar10,1,0);
      puVar10 = puVar10 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if ((*(byte *)(piVar5 + -6) & 2) != 0) {
      FUN_0093a780(param_1,&sStack_20,1,0);
      local_30 = sStack_20;
      uVar3 = sStack_20 + 1;
      if (uVar3 < 2) {
        _Dst = &_Src_01667bac;
        puVar8 = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar3,"Graphics",0);
        puVar8 = _Dst + uVar3;
      }
      puStack_1c = _Dst;
      puStack_14 = puVar8;
      memset(_Dst,0x20,local_30);
      puStack_18 = _Dst + local_30;
      *puStack_18 = 0;
      uStack_4 = 0;
      FUN_0093a6c0(param_1,_Dst,(int)puStack_18 - (int)_Dst);
      uStack_4 = 0xffffffff;
      if ((1 < (int)puVar8 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
    }
    local_38 = piVar5 + 0x19;
  } while ((int)local_38 < ((int)GIMG(0x161fcd8)));
  ExceptionList = pvStack_c;
  return;
}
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
#undef sStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006fcb90 @ 0x006fcb90 (SporeApp(V2).c:441235) [code_label]
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(undefined4 * *)GIMG(0x16f6ee0))
int FUN_006fcb90(int param_1, int param_2, int param_3)
{
  extern uint LAB_006fcc01();
  int iVar1;
  char cVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  uVar3 = 0;
  if (0 < param_1) {
    puVar4 = (ushort *)(param_2 + 2);
    do {
      if ((((*(uint *)(puVar4 + 5) & uVar3) != *(uint *)(puVar4 + 5)) ||
          ((*(uint *)(puVar4 + 7) & uVar3) != 0)) ||
         (*(uint *)(puVar4 + 3) != (*(uint *)(DAT_016f65a0 + 0x10) & *(uint *)(puVar4 + 3))))
      goto switchD_006fcc10_caseD_3;
      cVar2 = (char)puVar4[0xb];
      if (-1 < cVar2) {
        if (DAT_016f6e84 == (char *)0x0) {
          if (cVar2 == '\0') goto LAB_006fcc01;
        }
        else if (*DAT_016f6e84 <= cVar2) goto LAB_006fcc01;
        goto switchD_006fcc10_caseD_3;
      }
LAB_006fcc01: ;
      cVar2 = '\0';
      switch(*(undefined1 *)((int)puVar4 + -1)) {
      case 0: ;
        goto switchD_006fcc10_caseD_0;
      case 1: ;
        bVar6 = (&DAT_016f65a8)[*puVar4] != 0;
        cVar2 = '\0';
        goto LAB_006fcd51;
      case 2: ;
        if ((DAT_016f6db0 != (uint *)0x0) && (*DAT_016f6db0 == (uint)*puVar4))
        goto switchD_006fcc10_caseD_0;
        break;
      case 4: ;
        if ((char *)(&DAT_016f65a8)[*puVar4] != (char *)0x0) {
          bVar6 = true;
          cVar2 = *(char *)(&DAT_016f65a8)[*puVar4];
          goto LAB_006fcd51;
        }
        break;
      case 5: ;
        if ((&DAT_016f65a8)[*puVar4] != 0) {
          iVar1 = (&DAT_016f65a8)[puVar4[1]];
joined_r0x006fcc81: ;
          if (iVar1 != 0) goto switchD_006fcc10_caseD_0;
        }
        break;
      case 6: ;
        if (((&DAT_016f65a8)[*puVar4] != 0) && ((&DAT_016f65a8)[puVar4[1]] != 0)) {
          iVar1 = (&DAT_016f65a8)[puVar4[2]];
          goto joined_r0x006fcc81;
        }
        break;
      case 7: ;
        if (((byte *)(&DAT_016f65a8)[*puVar4] != (byte *)0x0) &&
           ((ushort)*(byte *)(&DAT_016f65a8)[*puVar4] == puVar4[1])) goto switchD_006fcc10_caseD_0;
        break;
      case 9: ;
        if (((char *)(&DAT_016f65a8)[*puVar4] != (char *)0x0) && ((&DAT_016f65a8)[puVar4[1]] != 0))
        {
          cVar2 = *(char *)(&DAT_016f65a8)[*puVar4];
          goto switchD_006fcc10_caseD_0;
        }
        break;
      case 10: ;
        if (((&DAT_016f5c58)[*puVar4] != 0) && ((&DAT_016f85b4)[*puVar4] != '\0'))
        goto switchD_006fcc10_caseD_0;
        break;
      case 0xb: ;
        if ((DAT_016f65b4 != 0) && (iVar1 = FUN_00777a10(), 0 < iVar1)) {
          bVar6 = true;
          cVar2 = (char)iVar1 + -1;
          goto LAB_006fcd51;
        }
        break;
      case 0xc: ;
        bVar6 = (*puVar4 & (ushort)*DAT_016f6ee0) == puVar4[1];
        cVar2 = '\0';
LAB_006fcd51: ;
        if (bVar6) {
switchD_006fcc10_caseD_0: ;
          uVar3 = uVar3 | *(uint *)(puVar4 + 9);
          if ((char)puVar4[-1] != '\0') {
            *(char *)(iVar5 + param_3) = (char)puVar4[-1] + cVar2;
            iVar5 = iVar5 + 1;
          }
        }
      }
switchD_006fcc10_caseD_3: ;
      puVar4 = puVar4 + 0xe;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return iVar5;
}
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_006fcdc0 @ 0x006fcdc0 (SporeApp(V2).c:441340) [regvars]
undefined4 FUN_006fcdc0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  uint uVar2;
  undefined3 extraout_var;
  
  piVar1 = param_1;
  FUN_0093a6c0(param_1,(int)this + 1,1);
  uVar2 = param_2;
  if (param_2 < 7) {
    FUN_0093a6c0(piVar1,&param_1,1);
  }
  FUN_0093a700(piVar1,(undefined2 *)((int)this + 2),1,0);
  FUN_0093a700(piVar1,(undefined2 *)((int)this + 4),1,0);
  FUN_0093a700(piVar1,(undefined2 *)((int)this + 6),1,0);
  if (uVar2 < 7) {
    FUN_0093a700(piVar1,(undefined2 *)&param_1,1,0);
    FUN_0093a700(piVar1,(undefined2 *)&param_1,1,0);
    FUN_0093a700(piVar1,(undefined2 *)&param_1,1,0);
  }
  FUN_0093a780(piVar1,(uint *)((int)this + 8),1,0);
  FUN_0093a780(piVar1,(uint *)((int)this + 0xc),1,0);
  FUN_0093a780(piVar1,(uint *)((int)this + 0x10),1,0);
  FUN_0093a780(piVar1,(uint *)((int)this + 0x14),1,0);
  FUN_0093a6c0(piVar1,(int)this + 0x18,1);
  return CONCAT31(extraout_var,1);
}

// FUN_006fceb0 @ 0x006fceb0 (SporeApp(V2).c:441371) [frame, partial_var]
undefined4 FUN_006fceb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  piVar1 = param_1;
  local_4 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)((int)this + 1));
  FUN_0093a9a0(param_1,&local_4,1);
  param_1 = (int *)(uint)*(ushort *)((int)this + 2);
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)(uint)*(ushort *)((int)this + 4);
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = (int *)(uint)*(ushort *)((int)this + 6);
  FUN_0093a9d0(piVar1,(undefined2 *)&param_1,1,0);
  param_1 = *(int **)((int)this + 8);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0xc);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x10);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x14);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)((int)this + 0x18));
  uVar2 = FUN_0093a9a0(piVar1,&param_1,1);
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef local_4
#undef uStack_3

// FUN_006fcf90 @ 0x006fcf90 (SporeApp(V2).c:441403)
undefined4 FUN_006fcf90(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  int local_4;
  
  piVar2 = param_1;
  uVar3 = FUN_00777760(this,param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  local_4 = 0;
  piVar6 = (int *)((int)this + 0x18c);
  do {
    if ((piVar6[-0x51] != piVar6[-0x50]) || (piVar6[-1] != *piVar6)) {
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)local_4);
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)((piVar6[-0x50] - piVar6[-0x51]) / 0x1c);
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      local_8 = (piVar6[-0x50] - piVar6[-0x51]) / 0x1c;
      if (0 < local_8) {
        iVar5 = 0;
        do {
          iVar1 = piVar6[-0x51];
          FUN_006fceb0((undefined1 *)(iVar1 + iVar5),piVar2);
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + iVar5));
          FUN_0093a9a0(piVar2,&param_1,1);
          iVar5 = iVar5 + 0x1c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      param_1 = (int *)((*piVar6 - piVar6[-1]) / 0x1c);
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      local_8 = (*piVar6 - piVar6[-1]) / 0x1c;
      if (0 < local_8) {
        iVar5 = 0;
        do {
          iVar1 = piVar6[-1];
          FUN_006fceb0((undefined1 *)(iVar1 + iVar5),piVar2);
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + iVar5));
          FUN_0093a9a0(piVar2,&param_1,1);
          iVar5 = iVar5 + 0x1c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
    local_4 = local_4 + 1;
    piVar6 = piVar6 + 5;
  } while (local_4 < 0x10);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),0xff);
  uVar4 = FUN_0093a9a0(piVar2,&param_1,1);
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_006fd140 @ 0x006fd140 (SporeApp(V2).c:441465)
void FUN_006fd140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 7;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 7; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_006fd170 @ 0x006fd170 (SporeApp(V2).c:441488)
void FUN_006fd170(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 7;
      param_4 = param_4 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_006fd1b0 @ 0x006fd1b0 (SporeApp(V2).c:441518) [code_label, regvars]
void FUN_006fd1b0(int param_1)
{
  extern uint LAB_0120f7a6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f7a6;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x188),0x14,0x10,FUN_007a41a0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x48),0x14,0x10,FUN_007a41a0);
  ExceptionList = local_c;
  return;
}

// FUN_006fd220 @ 0x006fd220 (SporeApp(V2).c:441538)
void FUN_006fd220(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 7;
  }
  return;
}

// FUN_006fd250 @ 0x006fd250 (SporeApp(V2).c:441562)
void FUN_006fd250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -7;
    param_3 = param_3 + -7;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_006fd280 @ 0x006fd280 (SporeApp(V2).c:441585) [code_label, regvars]
int FUN_006fd280(int param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0120f7a6();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f7a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x48),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x188),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006fd300 @ 0x006fd300 (SporeApp(V2).c:441611)
int FUN_006fd300(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  FUN_011f4200(param_1);
  if (iVar1 == 0) {
    FUN_006fd1b0(param_1);
    FUN_00f47380(param_1);
  }
  return iVar1;
}

// FUN_006fd330 @ 0x006fd330 (SporeApp(V2).c:441627) [frame]
void FUN_006fd330(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar6 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar7 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"Graphics",0);
    }
    puVar4 = (undefined4 *)do_move_start_5c6670(*(undefined4 **)this,param_1,puVar3);
    FUN_006fd220(puVar4,uVar2,param_3);
    uVar5 = do_move_start_5c6670(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 7);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 7;
  }
  else if (param_2 != 0) {
    puVar3 = param_3;
    puVar4 = local_1c;
    for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    if (param_2 < uVar7) {
      iVar6 = param_2 * 0x1c;
      iVar1 = param_2 * -7;
      FUN_006fd170(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_006fd250(param_1,puVar3 + iVar1,puVar3);
      FUN_006fd140(puVar4,puVar4 + uVar2 * 7,local_1c);
      return;
    }
    iVar6 = param_2 - uVar7;
    FUN_006fd220(puVar3,iVar6,local_1c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x1c;
    FUN_006fd170(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x1c;
    FUN_006fd140(puVar4,puVar3,local_1c);
    return;
  }
  return;
}
#undef local_1c
