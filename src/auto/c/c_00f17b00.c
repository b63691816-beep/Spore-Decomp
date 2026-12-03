/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f17b00 @ 0x00f17b00 (SporeApp(V2).c:1765272) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00f17b00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int *unaff_ESI;
  int *unaff_retaddr;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar9 = param_2;
  local_1c = (int *)0x0;
  FUN_005bf0e0(param_2,&local_1c);
  param_2 = (undefined4 *)0x0;
  FUN_005bf1e0(local_1c,&param_2);
  FUN_005970d0(param_2,0);
  *(undefined1 *)((int)this + 0x3c) = 0;
  if (local_1c != (int *)0x0) {
    cVar2 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0xc54c543b,&local_18);
    if ((cVar2 != '\0') && (*(short *)((int)local_18 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_18);
      *(undefined1 *)((int)this + 0x3c) = *(undefined1 *)puVar3;
    }
  }
  *(undefined4 *)((int)this + 0x40) = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    iVar4 = SP_W1G2_55_FindModelPart(puVar9,0x2db6dad3);
    if (iVar4 == 0) {
      iVar4 = SP_W1G2_55_FindModelPart(puVar9,-0x414ad735);
      iVar5 = SP_W1G2_55_FindModelPart(puVar9,-0x8e05cef);
      iVar6 = SP_W1G2_55_FindModelPart(puVar9,-0x52a9f7f4);
      iVar7 = SP_W1G2_55_FindModelPart(puVar9,-0x5bd98cf5);
      iVar4 = SP_W1G2_55_KeyCombine(iVar7,iVar6,iVar5,iVar4);
    }
    puStack_14 = (undefined4 *)0x0;
    puStack_10 = (undefined4 *)0x0;
    uStack_c = 0;
    SP_W1G2_55_GetPartPropertyVector(iVar4,&puStack_14);
    if (puStack_14 != puStack_10) {
      *(undefined4 *)((int)this + 0x40) = *puStack_14;
    }
    if ((puStack_14 != (undefined4 *)0x0) && (puStack_14[-1] != 0)) {
      FUN_00f47380((int)puStack_14);
    }
  }
  piVar8 = (int *)FUN_0067ca90();
  (**(code **)(*piVar8 + 4))((void *)(piVar8), &PTR_PTR_015ad8a4,0);
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (puVar9 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_005c5e30(puVar9);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar8 != piVar1) {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    *(int **)((int)this + 0x10) = piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
  if (puVar9 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_005c64e0(puVar9);
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar8 != piVar1) {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    *(int **)((int)this + 0x14) = piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Simulator",0);
  if (puVar9 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_005c3e00(puVar9);
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar8 != piVar1) {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
    *(int **)((int)this + 0x18) = piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_005c6340(*(void **)((int)this + 0x10),&DAT_015ad8a8,(int *)0x4178b8e8);
  iVar4 = *(int *)((int)this + 0x14);
  piVar8 = *(int **)(iVar4 + 0x10);
  if (unaff_retaddr != piVar8) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
    }
    *(int **)(iVar4 + 0x10) = unaff_retaddr;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  *(undefined4 *)(*(int *)((int)this + 0x14) + 0x2c) = 0x4178b8e8;
  *(undefined4 *)(*(int *)((int)this + 0x14) + 0x20) = 0x2b978c46;
  iVar4 = FUN_005c5de0(*(void **)((int)this + 0x10),0);
  FUN_00f17a70((void *)((int)this + 0x24),*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc) >> 2);
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,&DAT_013f6b3c,0);
  if (puVar9 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = FUN_005994d0(puVar9);
  }
  piVar1 = *(int **)((int)this + 0x38);
  if (piVar8 != piVar1) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)((int)this + 0x38) = piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  EA_UTFWinTools_SerializationService_SetErrorCallback(*(void **)((int)this + 0x38),&PTR_LAB_0146f54c,0x40464100);
  (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)));
  piVar1 = piStack_4;
  piVar8 = *(int **)((int)this + 0x1c);
  if (piStack_4 != piVar8) {
    if (piStack_4 != (int *)0x0) {
      (**(code **)*piStack_4)((void *)(piStack_4));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x104))((void *)(*(int *)((int)this + 0x1c)), (int)this + 0xc);
  FUN_00f12eb0((int)this);
  piVar8 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x48) = piVar8;
  *(void **)((int)this + 0x4c) = this;
  *(undefined4 **)((int)this + 0x50) = &DAT_015ad8e4;
  *(undefined4 *)((int)this + 0x54) = 2;
  *(undefined4 *)((int)this + 0x58) = 0;
  uVar10 = 0;
  if (piVar8 != (int *)0x0) {
    uVar11 = 0;
    do {
      uVar10 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), this,*(undefined4 *)((int)&DAT_015ad8e4 + uVar11));
      uVar11 = uVar11 + 4;
    } while (uVar11 < 8);
  }
  if (piStack_4 != (int *)0x0) {
    uVar10 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  if (unaff_ESI != (int *)0x0) {
    uVar10 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef local_1c
#undef local_18
#undef puStack_14
#undef puStack_10
#undef uStack_c
#undef piStack_4

// FUN_00f17ea0 @ 0x00f17ea0 (SporeApp(V2).c:1765456) [vcall_this]
void FUN_00f17ea0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00810070(*(int *)(param_1 + 0x18));
    if ((char)uVar3 != '\0') {
      FUN_00f17870(param_1);
    }
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00f46a40(*(int *)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_00f128f0(*(int *)(param_1 + 0xb4));
    piVar1 = *(int **)(param_1 + 0xb4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x18), iVar2 != 0)) {
    uVar4 = FUN_005c2940(iVar2);
    if ((char)uVar4 != '\0') {
      FUN_00f16fd0(*(int *)(param_1 + 0x24));
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        (**(code **)(*(int *)(iVar2 + 4) + 8))((void *)(iVar2 + 4));
      }
    }
  }
  FUN_00f14980(param_1 + 0x28);
  FUN_00e0a5c0(param_1 + 0x30);
  return;
}

// FUN_00f17f70 @ 0x00f17f70 (SporeApp(V2).c:1765513) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f17f70_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x88);
  float param_1 = (float)param_1_;
  bool bVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  ulonglong uVar10;
  wchar_t *pwVar11;
  char cVar12;
  undefined4 uVar13;
  float fVar14;
  uint uVar15;
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define afStack_64 GHIDRA_FARR(float, [6], 0x64)
#define auStack_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define awStack_44 GHIDRA_FARR(wchar_t, [2], 0x44)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  if (*(int *)((int)this + 0xd8) == 0) {
    pvVar4 = *(void **)(*(int *)((int)this + 0x24) + 0x18);
    if (pvVar4 != (void *)0x0) {
      FUN_005c28b0(pvVar4,param_1);
    }
    fVar14 = param_1;
    pvVar4 = (void *)FUN_00b3d490();
    FUN_00ae8510(pvVar4,(int)fVar14);
    if (*(int **)((int)this + 0xdc) != (int *)0x0) {
      if ((*(int *)((int)this + 0xd4) == 0) ||
         (local_80 = (float)((uint)local_80 & 0xffffff00), *(int *)((int)this + 0xd4) == 9)) {
        local_80 = (float)CONCAT31(GHIDRA_PART(uint3, local_80, 1),1);
      }
      uVar13 = 0x7c79948;
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xdc) + 0xf0))((void *)(*(int *)((int)this + 0xdc)), 0x7c79948,1);
      fVar14 = fStack_88;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,fStack_88);
      }
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xdc) + 0xf0))((void *)(*(int *)((int)this + 0xdc)), 0x7c79940,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,fVar14);
      }
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xdc) + 0xf0))((void *)(*(int *)((int)this + 0xdc)), 0x7c79c50,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,uVar13);
      }
      cVar12 = (char)uVar13;
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xe0) + 0xf0))((void *)(*(int *)((int)this + 0xe0)), 0x7c79c78,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,fVar14);
      }
      if (cVar12 != '\0') {
        FUN_00f135b0();
      }
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xe0) + 0xf0))((void *)(*(int *)((int)this + 0xe0)), 0x7e20437,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,fStack_88);
      }
    }
    if ((*(int *)((int)this + 0xd4) == 8) && (*(int *)(*(int *)((int)this + 0x24) + 0x20) != 0)) {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c66c00,'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
      if (*(float *)((int)this + 0xc0) == *(float *)((int)this + 200)) {
        *(undefined4 *)((int)this + 0xd4) = 0;
      }
      else {
        *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)((int)this + 0xcc);
        pfVar6 = (float *)((int)this + 0xc4);
        iVar3 = FUN_00eec580(*(int *)((int)this + 0xd0) + 1);
        *(float *)((int)this + 0xcc) = (float)iVar3;
        fStack_84 = (float)iVar3 - 1.0;
        pfVar7 = &fStack_84;
        if (*pfVar6 <= fStack_84) {
          pfVar7 = pfVar6;
        }
        *pfVar6 = *pfVar7;
        fVar9 = FUN_00eec5b0();
        pwVar11 = awStack_40;
        *(float *)((int)this + 0xbc) = (float)fVar9;
        uVar15 = 0x20;
        uVar10 = FUN_011e0846();
        FUN_00881ae0((int)uVar10,(int)(uVar10 >> 0x20),pwVar11,uVar15);
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c7a088,'\x01');
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x80))((void *)(piVar5), awStack_40);
        }
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c7a310,'\x01');
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fStack_78 = *pfVar6;
        fStack_70 = pfVar6[2];
        fStack_74 = pfVar6[3];
        fStack_6c = fStack_74;
        (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_78);
        *(undefined4 *)((int)this + 0xd4) = 3;
      }
    }
    if (*(int *)((int)this + 0xd4) == 3) {
      fVar14 = *(float *)((int)this + 0xbc);
      if (fVar14 <= 0.0) {
        *(undefined4 *)((int)this + 0xd4) = 0;
        return;
      }
      fVar2 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fStack_88 = 1.0;
      pfVar6 = &fStack_88;
      fStack_84 = (fVar2 * 0.001) / fVar14;
      if (fStack_84 <= 1.0) {
        pfVar6 = &fStack_84;
      }
      fStack_84 = *pfVar6;
      *(float *)((int)this + 0xbc) = fVar14 - fVar2 * 0.001;
      FUN_005ca880();
      fVar14 = *(float *)((int)this + 200);
      pfVar6 = (float *)((int)this + 0xcc);
      pfVar7 = pfVar6;
      if (fVar14 < *pfVar6 || fVar14 == *pfVar6) {
        pfVar7 = (float *)((int)this + 200);
      }
      local_80 = *pfVar7;
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c7a318,'\x01');
      iVar3 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      afStack_64[0] = *(float *)(iVar3 + 4);
      afStack_64[2] = *(float *)(iVar3 + 0xc);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c7a310,'\x01');
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fStack_78 = *pfVar7;
      fStack_74 = pfVar7[1];
      fStack_70 = pfVar7[2];
      fStack_6c = pfVar7[3];
      fStack_7c = 1.0 - (local_80 - *(float *)((int)this + 0xc4)) /
                        (*pfVar6 - *(float *)((int)this + 0xc4));
      fStack_88 = 0.0;
      pfVar6 = &fStack_88;
      if (0.0 <= fStack_7c) {
        pfVar6 = &fStack_7c;
      }
      fStack_74 = (((afStack_64[2] - afStack_64[0]) * *pfVar6 + afStack_64[0]) - fStack_74) *
                  fStack_84 + fStack_74;
      (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_78);
      bVar1 = fStack_78 != fStack_68;
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c7a088,'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,bVar1);
      }
      local_80 = (fStack_84 - *(float *)((int)this + 0xc0)) * fStack_88 +
                 *(float *)((int)this + 0xc0);
      pwVar11 = awStack_44;
      uVar15 = 0x20;
      *(float *)((int)this + 0xc0) = local_80;
      uVar10 = FUN_011e0846();
      FUN_00881ae0((int)uVar10,(int)(uVar10 >> 0x20),pwVar11,uVar15);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c79fd8,'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x80))((void *)(piVar5), awStack_44);
      }
      pwVar11 = awStack_44;
      uVar15 = 0x20;
      uVar10 = FUN_011e0846();
      FUN_00881ae0((int)uVar10,(int)(uVar10 >> 0x20),pwVar11,uVar15);
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xdc) + 0xf0))((void *)(*(int *)((int)this + 0xdc)), 0x7c79d78,1);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x80))((void *)(piVar5), auStack_4c);
      }
      iVar3 = FUN_00eec540((int)*(float *)((int)this + 0xc0));
      *(int *)((int)this + 0xd0) = iVar3;
      iVar8 = FUN_00f12690(*(int *)((int)this + 0x24));
      iVar8 = SP_cCollectableItems_CountUnlocked(iVar8);
      if (iVar8 < iVar3) {
        pvVar4 = *(void **)((int)this + 0x18);
        uVar15 = 0xffffffff;
        iVar3 = iVar3 + 0x7f24ce0;
        piVar5 = cSPUILayout_FindWindowByID(pvVar4,0x7eb2740,'\x01');
        FUN_00806a60(piVar5,pvVar4,iVar3,uVar15);
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7db8991,'\x01');
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        }
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c62860,'\x01');
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,1);
        }
        *(undefined4 *)((int)this + 0xd4) = 4;
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        FUN_00435ed0(0x366f725d,uVar13);
        if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) {
          afStack_64[0] = 0.0;
          afStack_64[1] = 0.0;
          afStack_64[2] = 0.0;
          afStack_64[3] = 0.0;
          afStack_64[4] = 0.0;
          afStack_64[5] = 0.0;
          fStack_74 = 0.0;
          fStack_70 = 0.0;
          fStack_6c = 0.0;
          piVar5 = (int *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
          FUN_00e39ab0(0xbbc2a4ef,0,(uint *)&fStack_74,afStack_64 + 3,0,
                       *(undefined4 *)((int)this + 0xd0),afStack_64,piVar5);
        }
      }
    }
  }
  else {
    iVar3 = *(int *)((int)this + 0xd8) + -1;
    *(int *)((int)this + 0xd8) = iVar3;
    if (iVar3 == 0) {
      FUN_00f17870((int)this);
      return;
    }
  }
  return;
}
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef afStack_64
#undef auStack_4c
#undef awStack_44
#undef awStack_40
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f18660 @ 0x00f18660 (SporeApp(V2).c:1765751) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f18660_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int iVar11;
  bool bVar12;
  undefined2 *puVar13;
  int iVar14;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar4 == 0) {
    pvVar10 = (void *)0x0;
  }
  else {
    pvVar10 = (void *)(iVar4 + -4);
  }
  FUN_00812d60(pvVar10,1);
  piVar3 = (int *)((int)this + 0x1c);
  if (*(int *)((int)this + 0x1c) == 0) {
    piVar5 = (int *)FUN_0067ddd0();
    piVar6 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
    piVar5 = (int *)*piVar3;
    if (piVar5 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar2 = (**(code **)(*piVar6 + 8))((void *)(piVar6), 0x4c4ba0a9,0,piVar3);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3), 0);
    }
  }
  iVar4 = FUN_00b3d380();
  FUN_00b32220(iVar4);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-1,'\x01');
  FUN_008099a0(piVar3,0,'\0');
  FUN_00810590(*(void **)((int)this + 0x18),1);
  *(undefined4 *)((int)this + 0xd4) = 1;
  iVar4 = *(int *)((int)this + 0x10);
  if (param_1 != iVar4) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 4))((void *)(param_1 + 4));
    }
    *(int *)((int)this + 0x10) = param_1;
    if (iVar4 != 0) {
      (**(code **)(*(int *)(iVar4 + 4) + 8))((void *)(iVar4 + 4));
    }
  }
  piVar3 = *(int **)((int)this + 0xe4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe4) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)((int)this + 0xe8),*(int *)((int)this + 0xec),
                 *(uint *)((int)this + 0xf0),*(undefined4 *)((int)this + 0xf4));
  }
  iVar4 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xe4) = piVar3;
  *(int *)((int)this + 0xe8) = iVar4;
  *(undefined **)((int)this + 0xec) = &DAT_01488034;
  *(undefined4 *)((int)this + 0xf0) = 1;
  *(undefined4 *)((int)this + 0xf4) = 0;
  if ((piVar3 != (int *)0x0) && (iVar4 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar4,0x7cc7f30);
  }
  bVar12 = *(int *)(*(int *)((int)this + 0x10) + 0x90) == 5;
  puVar7 = (undefined4 *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
  iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  uVar8 = FUN_00f19640();
  if ((char)uVar8 != '\0') {
    piVar5 = *(int **)((int)this + 0xb8);
    piVar3 = (int *)((int)this + 0xb8);
    if (piVar5 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uVar8 = FUN_005bf0e0(puVar7,piVar3);
    if ((char)uVar8 != '\0') {
      puVar9 = (undefined4 *)(**(code **)(*(int *)*piVar3 + 0x28))((void *)(*piVar3), 0x5888ef41);
      sVar1 = *(short *)((int)puVar9 + 0x12);
      if ((sVar1 == 9) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
          piVar5 = (int *)(-(uint)(sVar1 != 0) & (uint)puVar9);
        }
        else {
          piVar5 = (int *)*puVar9;
        }
      }
      else {
        piVar5 = &DAT_015d1160;
      }
      iVar11 = *piVar5;
      cVar2 = FUN_00eebfc0((int *)*piVar3,(int *)(iVar4 + 8));
      if (cVar2 == '\0') {
        iVar4 = FUN_00eec570();
        if (iVar11 != iVar4) {
          pvVar10 = *(void **)((int)this + 0x24);
          puVar9 = puVar7;
          piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c79cc8,'\x01');
          FUN_00f17b00(pvVar10,piVar3,puVar9);
          cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7c79f90,'\x01');
          piVar3 = (int *)0x0;
          puVar13 = &DAT_013ec468;
          puVar9 = &uStack_c;
          uVar8 = 0;
          uStack_c = 0x3f800000;
          uStack_8 = 0x3f800000;
          uStack_4 = 0x3f800000;
          pvVar10 = (void *)FUN_00b3d490();
          FUN_00ae8d00(pvVar10,puVar7,uVar8,ghidra_p2f((void *)(puVar9)),ghidra_p2f((void *)(puVar13)),piVar3);
          iVar4 = (-(uint)bVar12 & 0xffffffd4) + 0x58c965a;
          cVar2 = '\x01';
          iVar14 = 0;
          iVar11 = (-(uint)bVar12 & 0xfffffd7d) + 0x7d88234;
          pvVar10 = (void *)FUN_00b3d490();
          FUN_00ae7e10(pvVar10,iVar11,iVar4,iVar14,cVar2);
          FUN_00b3d490();
          sys_gui();
          goto LAB_00f18938;
        }
      }
      piVar5 = (int *)*piVar3;
      if (piVar5 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
LAB_00f18938: ;
  FUN_00f15890((int)this);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x7e36032,*(int *)(*(int *)((int)this + 0x10) + 0x90) == 5,0);
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f18a00 @ 0x00f18a00 (SporeApp(V2).c:1765899)
void FUN_00f18a00(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)((int)this + 0x2c) = param_1;
  return;
}

// FUN_00f18a50 @ 0x00f18a50 (SporeApp(V2).c:1765914) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f18a50_ghidra(void *this, int *param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float unaff_EDI;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_4;
  
  piVar5 = *(int **)((int)this + 0x10);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0xf0))((void *)(*(int *)((int)this + 0x10)), 0x7606d98,1);
  piVar5 = *(int **)((int)this + 0x14);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x14) + 0x38))((void *)(*(int *)((int)this + 0x14)));
  *(undefined4 *)((int)this + 0x18) = *puVar4;
  iVar10 = 0;
  *(undefined4 *)((int)this + 0x1c) = puVar4[1];
  *(undefined4 *)((int)this + 0x20) = puVar4[2];
  *(undefined4 *)((int)this + 0x24) = puVar4[3];
  if (0 < DAT_015ad8f0) {
    do {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0xf0))((void *)(*(int *)((int)this + 0x10)), iVar10 + 0x7720270,1);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < DAT_015ad8f0);
  }
  iVar10 = 0;
  if (0 < DAT_015ad8ec) {
    do {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0xf0))((void *)(*(int *)((int)this + 0x10)), iVar10 + 0x7606e61,1);
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < DAT_015ad8ec);
  }
  iStack_4 = 0;
  fVar6 = (float)FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
  fStack_20 = 0.0;
  fStack_24 = fVar6;
  if (0 < (int)fVar6) {
    do {
      if ((1 < (int)fVar6) && (0 < (int)fStack_20)) {
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0xf0))
                                  ((void *)(*(int *)((int)this + 0x10)), (int)fStack_20 + 0x7606e60,1);
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar6 = pfVar7[2] - *pfVar7;
        iVar10 = *piVar5;
        iVar8 = (**(code **)(iVar10 + 0x38))();
        (**(code **)(iVar10 + 0x70))(unaff_EDI - fVar6 * 0.5,*(undefined4 *)(iVar8 + 4));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        fStack_24 = fVar6;
      }
      iVar10 = FUN_00f3bec0(*(void **)(DAT_016c7aa4 + 0x74),(int)fStack_20);
      iVar8 = 1;
      if (1 < iVar10) {
        do {
          piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0xf0))((void *)(*(int *)((int)this + 0x10)), iStack_4 + 0x7720270,1)
          ;
          pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          fVar6 = pfVar7[2];
          fVar1 = *pfVar7;
          iVar2 = *piVar5;
          iVar9 = (**(code **)(iVar2 + 0x38))();
          (**(code **)(iVar2 + 0x70))
                    (((float)iVar8 * fStack_20 + unaff_EDI + fStack_1c) - (fVar6 - fVar1) * 0.5,
                     *(undefined4 *)(iVar9 + 4));
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          iStack_4 = iStack_4 + 1;
          iVar8 = iVar8 + 1;
          fVar6 = fStack_24;
        } while (iVar8 < iVar10);
      }
      fStack_20 = (float)((int)fStack_20 + 1);
    } while ((int)fStack_20 < (int)fVar6);
  }
  iVar10 = (int)this + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x54) = piVar5;
  *(int *)((int)this + 0x58) = iVar10;
  *(undefined **)((int)this + 0x5c) = &DAT_0148c15c;
  *(undefined4 *)((int)this + 0x60) = 1;
  *(undefined4 *)((int)this + 100) = 0;
  if ((piVar5 != (int *)0x0) && (iVar10 != 0)) {
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar10,0xffffffff);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f18d60 @ 0x00f18d60 (SporeApp(V2).c:1766030) [vcall_this]
void FUN_00f18d60(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00f18db3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00f18dc0 @ 0x00f18dc0 (SporeApp(V2).c:1766059) [float_local, vcall_this]
void FUN_00f18dc0(void *this, int param_1)
{
  float fVar1;
  float local_20;
  
  local_20 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x28);
  if (1.5258789e-05 < ABS(local_20)) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * 0.0005;
    if (local_20 <= 0.0) {
      if (local_20 <= -fVar1) {
        local_20 = -fVar1;
      }
      if (0.0 <= local_20) {
        local_20 = 0.0;
      }
    }
    else {
      if (local_20 <= 0.0) {
        local_20 = 0.0;
      }
      if (fVar1 <= local_20) {
        local_20 = fVar1;
      }
    }
    local_20 = *(float *)((int)this + 0x28) + local_20;
    *(float *)((int)this + 0x28) = local_20;
    (**(code **)(**(int **)((int)this + 0x14) + 0x74))
              ((void *)(*(int *)((int)this + 0x14)), (*(float *)((int)this + 0x20) - *(float *)((int)this + 0x18)) * local_20,
               *(float *)((int)this + 0x24) - *(float *)((int)this + 0x1c));
  }
  return;
}

// FUN_00f18eb0 @ 0x00f18eb0 (SporeApp(V2).c:1766099)
undefined4 * FUN_00f18eb0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148c178;
  param_1[1] = &PTR_LAB_0148c170;
  param_1[2] = &PTR_LAB_0148c160;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  FUN_007f83e0(param_1 + 0xd);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}

// FUN_00f18f50 @ 0x00f18f50 (SporeApp(V2).c:1766129) [ci_lift, vcall_unknown_this]
void FUN_00f18f50_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148c178;
  param_1[1] = &PTR_LAB_0148c170;
  param_1[2] = &PTR_LAB_0148c160;
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar1,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  FUN_007f8c20(param_1 + 0xd);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f18fd0 @ 0x00f18fd0 (SporeApp(V2).c:1766157)
undefined4 * FUN_00f18fd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f18f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f18ff0 @ 0x00f18ff0 (SporeApp(V2).c:1766169) [ci_lift]
bool FUN_00f18ff0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b320d0(param_1);
  return 0 < iVar1;
}

// FUN_00f19010 @ 0x00f19010 (SporeApp(V2).c:1766180)
void FUN_00f19010(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x84),
                 *(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  }
  return;
}

// FUN_00f19050 @ 0x00f19050 (SporeApp(V2).c:1766196) [ci_lift]
void FUN_00f19050_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x90) - 5U < 2) && (*(int *)(param_1 + 0x94) == 0)) {
    FUN_0093a2e0((uint *)(param_1 + 0x98));
    iVar1 = FUN_00b3d380();
    iVar2 = FUN_00b320d0(iVar1);
    if (0 < iVar2) {
      FUN_00b32250(iVar1);
    }
    FUN_00efcae0();
    return;
  }
  return;
}

// FUN_00f190a0 @ 0x00f190a0 (SporeApp(V2).c:1766217) [frame]
void FUN_00f190a0(int param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_48 GHIDRA_FARR(undefined4, [18], 0x48)
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  local_48[0xc] = 0;
  local_48[0xd] = 0;
  local_48[0xe] = 0;
  local_48[0xf] = 0;
  local_48[0x10] = 0;
  local_48[0x11] = 0;
  puVar2 = local_48;
  puVar3 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x90) = 2;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}
#undef local_48

// FUN_00f19130 @ 0x00f19130 (SporeApp(V2).c:1766259) [ci_lift]
void FUN_00f19130_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  return;
}

// FUN_00f19160 @ 0x00f19160 (SporeApp(V2).c:1766272)
float10 FUN_00f19160(int param_1)
{
  return (float10)*(int *)(param_1 + 0xbc) * (float10)0.001;
}

// FUN_00f19170 @ 0x00f19170 (SporeApp(V2).c:1766280)
float10 FUN_00f19170(int param_1)
{
  return (float10)*(float *)(param_1 + 0xdc);
}

// FUN_00f19180 @ 0x00f19180 (SporeApp(V2).c:1766288)
int FUN_00f19180(int param_1)
{
  return param_1 + 0xe0;
}

// FUN_00f19190 @ 0x00f19190 (SporeApp(V2).c:1766296)
undefined4 FUN_00f19190(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc0);
}

// FUN_00f191a0 @ 0x00f191a0 (SporeApp(V2).c:1766304)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f191a0(int param_1)
{
  if ((*(int *)(param_1 + 0x90) == 5) && (*(int *)(DAT_016c7aa4 + 0xd0) != 0)) {
    return *(undefined4 *)(param_1 + 0xc4);
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f191d0 @ 0x00f191d0 (SporeApp(V2).c:1766315)
int FUN_00f191d0(int param_1)
{
  return param_1 + 100;
}

// FUN_00f191e0 @ 0x00f191e0 (SporeApp(V2).c:1766323) [vcall_this]
undefined4 FUN_00f191e0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x70704db);
    return uVar1;
  }
  return 0;
}

// FUN_00f19200 @ 0x00f19200 (SporeApp(V2).c:1766337) [vcall_this]
undefined4 FUN_00f19200(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00f19220 @ 0x00f19220 (SporeApp(V2).c:1766351) [regvars, vcall_this]
uint FUN_00f19220(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x175cdc9);
    in_EAX = 0;
    if (iVar1 != 0) {
      in_EAX = 0;
      switch(*(undefined4 *)(iVar1 + 0x38)) {
      case 6: ;
      case 7: ;
      case 0xb: ;
      case 0xf: ;
        break;
      default: ;
        return 1;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00f19270 @ 0x00f19270 (SporeApp(V2).c:1766378) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00f19270_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0137e8e0();
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  void *this;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  if (param_2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
  }
  if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    uVar6 = FUN_00f19220(piVar5);
    if ((char)uVar6 == '\0') {
      fVar10 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
      param_1 = (int *)ghidra_f2p((float)fVar10);
    }
    else {
      param_1 = (int *)0x0;
    }
    fVar10 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
    param_2 = (int *)ghidra_f2p((float)(fVar10 + (float10)ghidra_p2f((void *)(param_1))));
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_28 = *pfVar8 - *pfVar7;
    fStack_24 = pfVar8[1] - pfVar7[1];
    fStack_20 = pfVar8[2] - pfVar7[2];
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fVar1 = *pfVar7;
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] + 1e-08);
    fVar11 = fVar2 * pfVar7[1] * fStack_24 + fVar2 * pfVar7[2] * fStack_20 +
             fVar1 * fVar2 * fStack_28;
    fStack_28 = fStack_28 - fVar1 * fVar2 * fVar11;
    fStack_20 = fStack_20 - fVar2 * pfVar7[2] * fVar11;
    fStack_24 = fStack_24 - fVar2 * pfVar7[1] * fVar11;
    param_1 = (int *)ghidra_f2p((1.0 / SQRT(fStack_28 * fStack_28 +
                                 fStack_24 * fStack_24 + fStack_20 * fStack_20 + 1e-08)));
    fStack_8 = fStack_24 * ghidra_p2f((void *)(param_1));
    fStack_4 = fStack_20 * ghidra_p2f((void *)(param_1));
    fStack_c = ghidra_p2f((void *)(param_1)) * fStack_28;
    fStack_1c = fStack_c * ghidra_p2f((void *)(param_2));
    fStack_18 = fStack_8 * ghidra_p2f((void *)(param_2));
    fStack_14 = fStack_4 * ghidra_p2f((void *)(param_2));
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_28 = *pfVar7 - fStack_1c;
    fStack_24 = pfVar7[1] - fStack_18;
    fStack_20 = pfVar7[2] - fStack_14;
    pfVar7 = (float *)FUN_00eec2b0(&fStack_1c,&fStack_28,'\x01',(int *)&param_1,'\0');
    fStack_28 = *pfVar7;
    iVar9 = *piVar4;
    fStack_24 = pfVar7[1];
    fStack_20 = pfVar7[2];
    pfVar7 = &fStack_c;
    pfVar8 = &fStack_28;
    pfVar12 = &fStack_1c;
    this = (void *)FUN_00b3d350();
    pfVar7 = FUN_00b7f250(this,pfVar12,pfVar8,pfVar7);
    (**(code **)(iVar9 + 0x44))(&fStack_28,pfVar7);
    if (piVar3 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &LAB_0137e8e0);
      if (iVar9 != 0) {
        FUN_00bfc640((void *)(iVar9 + 0x508),2000);
      }
    }
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00f19530 @ 0x00f19530 (SporeApp(V2).c:1766476) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f19530_ghidra(int *param_1)
{
  int *this;
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  if (((param_1 != (int *)0x0) &&
      (this = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577), this != (int *)0x0)) &&
     (uVar1 = FUN_00c88940(this,0x7b0f76d), (char)uVar1 == '\0')) {
    fVar3 = (float10)(**(code **)(*this + 0x70))((void *)(this));
    iVar2 = 0x389be214;
    if ((float10)10.0 <= fVar3) {
      iVar2 = 0x6a18548c;
    }
    FUN_00c8b130(this,iVar2,0,0x7b0f76d);
    FUN_00c8a110(this,0x7b0f76d,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f195a0 @ 0x00f195a0 (SporeApp(V2).c:1766500) [code_label, vcall_this]
void FUN_00f195a0(int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00b1fdb0(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c15d50(pvVar2,(int)param_2,'\0');
  }
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xce9f6639);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 200))((void *)(piVar3), 1);
      return;
    }
    fVar4 = (float)(**(code **)(*param_2 + 0xb8))((void *)(param_2), &LAB_0137e8e0);
    if (fVar4 != 0.0) {
      FUN_00ca04a0(fVar4);
    }
    fVar4 = (float)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xe9cb8ba);
    if (fVar4 != 0.0) {
      FUN_00bcda90(fVar4);
    }
  }
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar2,param_1);
  return;
}

// FUN_00f19640 @ 0x00f19640 (SporeApp(V2).c:1766535)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f19640(void)
{
  if ((*(char *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x14) == '\0') &&
     (*(int *)(DAT_016c7aa4 + 0xd0) != 0)) {
    return 1;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19660 @ 0x00f19660 (SporeApp(V2).c:1766547) [frame, vcall_this]
int * FUN_00f19660(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  void *this;
  int *piVar2;
  int iVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  local_4 = (int *)0x0;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00b1fdb0(iVar1);
  iVar1 = FUN_00c0f4f0((int)this);
  uVar4 = 0;
  if (iVar1 < 1) {
    return (int *)0x0;
  }
  do {
    piVar2 = (int *)FUN_00c0f8a0(this,uVar4);
    if (((piVar2 != (int *)0x0) &&
        (iVar3 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b), *(int *)(iVar3 + 0x1c) == param_1)) &&
       (local_4 = piVar2, param_2 != (int *)0x0)) {
      *param_2 = *param_2 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < iVar1);
  return local_4;
}
#undef local_4

// FUN_00f196f0 @ 0x00f196f0 (SporeApp(V2).c:1766582) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f196f0_ghidra(int *param_1)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  piVar4 = FUN_00b18530(iVar3);
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    iVar6 = iVar3 * 0x4e0;
    if (iVar3 < 1) {
      if (*(char *)(piVar4[0x1c] + 2 + iVar6) == '\0') {
        fVar7 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
        FUN_00f924e0(param_1,(float)fVar7);
        FUN_00bfc460(param_1,0);
      }
    }
    else {
      fVar1 = *(float *)(piVar4[0x1c] + -0x54 + iVar6);
      fVar8 = *(float *)(piVar4[0x1c] + 0x48c + iVar6);
      if ((fVar1 != fVar8) && (fVar1 != 0.0)) {
        fVar8 = ((float)param_1[0xe] / fVar1) * fVar8;
        iVar5 = (int)ROUND(fVar8);
        if ((float)iVar5 < fVar8) {
          iVar5 = iVar5 + 1;
        }
        FUN_00f924e0(param_1,(float)iVar5);
      }
    }
    if ((*(char *)(piVar4[0x1c] + 2 + iVar6) != '\0') &&
       (iVar6 = FUN_008e7f80((int)param_1), iVar6 != 2)) {
      FUN_00f924e0(param_1,0x3f800000);
      (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x40000000,0xffffffff,2,&DAT_016c830c,0);
      if ((iVar3 == 0) &&
         ((bVar2 = FUN_00f25720((int)piVar4), bVar2 &&
          (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), *(int *)(iVar3 + 0x14) != 0)))) {
        iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
        (**(code **)(**(int **)(iVar3 + 0x14) + 4))((void *)(*(int *)(iVar3 + 0x14)), 0,0);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19840 @ 0x00f19840 (SporeApp(V2).c:1766635)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00f19840(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = param_1 + 0x100;
    switch(*(undefined4 *)(*(int *)((int)this + 0xb8) * 0x4e0 + 0x4a8 + piVar1[0x1c])) {
    case 2: ;
      return 1;
    case 3: ;
      return 2;
    case 4: ;
      return 3;
    case 5: ;
      iVar2 = 4;
    }
    return iVar2;
  }
  return -1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f198d0 @ 0x00f198d0 (SporeApp(V2).c:1766661)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f198d0(void)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
  if (iVar1 != 0) {
    FUN_00e148d0(iVar1);
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f198f0 @ 0x00f198f0 (SporeApp(V2).c:1766676) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f198f0_ghidra(int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *this;
  
  this = *(int **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
  if (this != (int *)0x0) {
    FUN_00e16a70(this,param_1);
    if (param_2 != '\0') {
      if ((char)this[4] != '\0') {
        FUN_00e133b0(this);
        return;
      }
      FUN_00e13b50(this,0,0);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19940 @ 0x00f19940 (SporeApp(V2).c:1766697) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(undefined4 *)GIMG(0x16c8270))
#define DAT_016c8274 (*(undefined4 *)GIMG(0x16c8274))
void FUN_00f19940_ghidra(void *this, char *param_1)
{
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  int *piVar1;
  void *pvVar2;
  undefined4 in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  undefined4 in_stack_00000024;
  uint uVar3;
  int iVar4;
  
  if (*param_1 == '\0') {
    *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 1;
  }
  *param_1 = '\x01';
  if (*(char *)((int)this + 0xec) == '\0') {
    if (param_1[0x34] != '\0') {
      piVar1 = (int *)FUN_00b3d240();
      (**(code **)(*piVar1 + 0x5c))
                ((void *)(piVar1), 0x71d8ae2,&stack0x00000008,&DAT_016c826c,0xffffffff,0xffffffff,in_stack_00000014);
      if (((in_stack_00000018 != DAT_016c826c) || (in_stack_0000001c != DAT_016c8270)) ||
         (in_stack_00000020 != DAT_016c8274)) {
        piVar1 = (int *)FUN_00b3d240();
        (**(code **)(*piVar1 + 0x5c))
                  ((void *)(piVar1), 0x71d8ae2,&stack0x00000018,&DAT_016c826c,0xffffffff,0xffffffff,in_stack_00000024)
        ;
      }
    }
    piVar1 = *(int **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
    if (piVar1 != (int *)0x0) {
      FUN_00e16a70(piVar1,'\0');
      if ((char)piVar1[4] == '\0') {
        FUN_00e13b50(piVar1,0,0);
      }
      else {
        FUN_00e133b0(piVar1);
      }
    }
    FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
    if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) {
      iVar4 = *(int *)(param_1 + 0x24);
      if (iVar4 == 7) {
        iVar4 = 1;
        uVar3 = 0x78191fc1;
        pvVar2 = (void *)FUN_00675250();
        FUN_00676e90(pvVar2,uVar3,iVar4);
        return;
      }
      if (iVar4 == 4) {
        iVar4 = 1;
        uVar3 = 0x495f48dd;
        pvVar2 = (void *)FUN_00675250();
        FUN_00676e90(pvVar2,uVar3,iVar4);
        return;
      }
      if (iVar4 == 0xb) {
        iVar4 = 1;
        uVar3 = 0xfcace0d7;
        pvVar2 = (void *)FUN_00675250();
        FUN_00676e90(pvVar2,uVar3,iVar4);
        return;
      }
      if (iVar4 == 9) {
        iVar4 = 1;
        uVar3 = 0xfe59d503;
        pvVar2 = (void *)FUN_00675250();
        FUN_00676e90(pvVar2,uVar3,iVar4);
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(float *)GIMG(0x16c8270))
#define DAT_016c8274 (*(float *)GIMG(0x16c8274))

// FUN_00f19ac0 @ 0x00f19ac0 (SporeApp(V2).c:1766774) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f19ac0_ghidra(void *this, char *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  
  if (*(int *)((int)this + 0x90) == 3) {
    if (param_2 == (int *)0x0) {
      iVar1 = FUN_00b3d300();
      iVar1 = FUN_00b1fdb0(iVar1);
      if (iVar1 == 0) {
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)(iVar1 + 0xc0);
      }
    }
    (**(code **)(*param_2 + 0x2c))((void *)(param_2));
    (**(code **)(*param_2 + 0x74))((void *)(param_2));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    if (*(int *)(param_1 + 4) < *(int *)(param_1 + 0x30)) {
      if (*param_1 != '\0') {
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      *param_1 = '\0';
    }
    this_00 = *(int **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
    if (this_00 != (int *)0x0) {
      FUN_00e16a70(this_00,'\0');
      if ((char)this_00[4] != '\0') {
        FUN_00e133b0(this_00);
        FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
        return;
      }
      FUN_00e13b50(this_00,0,0);
    }
    FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19b80 @ 0x00f19b80 (SporeApp(V2).c:1766817)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f19b80(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0xb8));
  if (((iVar1 != 0) && (*(char *)(iVar1 + 0x7c) != '\0')) && (0 < *(int *)(param_1 + 0xbc))) {
    return 1;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19bc0 @ 0x00f19bc0 (SporeApp(V2).c:1766831)
int FUN_00f19bc0(int param_1)
{
  return (*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100)) / 0x1ac;
}

// FUN_00f19be0 @ 0x00f19be0 (SporeApp(V2).c:1766839)
undefined4 FUN_00f19be0(void *this, int param_1)
{
  return CONCAT31((int3)((uint)(param_1 * 0x1ac) >> 8),
                  *(undefined1 *)(param_1 * 0x1ac + 0x34 + *(int *)((int)this + 100)));
}

// FUN_00f19c00 @ 0x00f19c00 (SporeApp(V2).c:1766848)
undefined4 FUN_00f19c00(void *this, int param_1)
{
  return *(undefined4 *)(param_1 * 0x1ac + 0x24 + *(int *)((int)this + 100));
}

// FUN_00f19c20 @ 0x00f19c20 (SporeApp(V2).c:1766856)
undefined4 FUN_00f19c20(void *this, int param_1)
{
  return *(undefined4 *)(param_1 * 0x1ac + 4 + *(int *)((int)this + 100));
}

// FUN_00f19c40 @ 0x00f19c40 (SporeApp(V2).c:1766864)
undefined4 FUN_00f19c40(void *this, int param_1)
{
  return *(undefined4 *)(param_1 * 0x1ac + 0x30 + *(int *)((int)this + 100));
}

// FUN_00f19c60 @ 0x00f19c60 (SporeApp(V2).c:1766872)
int FUN_00f19c60(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 100) + param_1 * 0x1ac;
  return *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 4);
}

// FUN_00f19c80 @ 0x00f19c80 (SporeApp(V2).c:1766883)
uint FUN_00f19c80(void *this, uint param_1)
{
  if ((int)param_1 < (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac) {
    return CONCAT31((int3)(param_1 * 0x1ac >> 8),
                    *(undefined1 *)(param_1 * 0x1ac + *(int *)((int)this + 100)));
  }
  return param_1 & 0xffffff00;
}

// FUN_00f19cc0 @ 0x00f19cc0 (SporeApp(V2).c:1766895)
uint FUN_00f19cc0(void *this, uint param_1)
{
  int iVar1;
  
  if ((*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac <= (int)param_1) {
    return param_1 & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 * 0x1ac + 0x24 + *(int *)((int)this + 100));
  if ((iVar1 != 10) && (iVar1 != 0xb)) {
    return 0;
  }
  return 1;
}

// FUN_00f19d10 @ 0x00f19d10 (SporeApp(V2).c:1766912) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
float10 FUN_00f19d10(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar5 = 0.0;
  local_4 = (float)((*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100)) / 0x1ac);
  local_10 = 0.0;
  if ((local_4 == 0.0) && (*(int *)(param_1 + 0x90) == 5)) {
    local_10 = 1.0;
  }
  else if (0 < (int)local_4) {
    piVar1 = (int *)(*(int *)(param_1 + 100) + 4);
    fVar4 = local_4;
    do {
      if (0 < piVar1[0xb]) {
        local_c = (float)*piVar1 / (float)piVar1[0xb];
        local_8 = 1.0;
        pfVar2 = &local_c;
        if (1.0 <= local_c) {
          pfVar2 = &local_8;
        }
        fVar5 = fVar5 + *pfVar2;
      }
      piVar1 = piVar1 + 0x6b;
      fVar4 = (float)((int)fVar4 + -1);
      local_10 = fVar5;
    } while (fVar4 != 0.0);
  }
  local_8 = 1.4013e-45;
  pfVar2 = &local_4;
  if ((int)local_4 < 2) {
    pfVar2 = &local_8;
  }
  local_8 = local_10 / (float)(int)*pfVar2 + (float)*(int *)(param_1 + 0xb8);
  iVar3 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
  return (float10)local_8 / (float10)iVar3;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f19e70 @ 0x00f19e70 (SporeApp(V2).c:1766963) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015ad93c
#undef _DAT_015ad940
#define DAT_015ad93c (*(undefined4 *)GIMG(0x15ad93c))
#define _DAT_015ad940 (*(undefined4 *)GIMG(0x15ad940))
undefined4 FUN_00f19e70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f19e00();
  undefined4 stack0xffffffc8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float unaff_EBX;
  float10 fVar9;
  float10 fVar10;
  undefined1 *unaff_retaddr;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  if (param_1 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x6c))((void *)(iVar6 + 0xc0), local_24);
  fVar1 = pfVar8[3];
  fVar2 = pfVar8[4];
  fVar3 = *pfVar8;
  fVar4 = pfVar8[1];
  fStack_2c = (pfVar8[5] + pfVar8[2]) * 0.5;
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_28);
  fStack_14 = (pfVar8[3] + *pfVar8) * 0.5;
  fStack_10 = (pfVar8[4] + pfVar8[1]) * 0.5;
  fStack_c = (pfVar8[5] + pfVar8[2]) * 0.5;
  fStack_2c = unaff_EBX - fStack_14;
  fStack_28 = (fVar1 + fVar3) * 0.5 - fStack_10;
  local_24[0] = (fVar2 + fVar4) * 0.5 - fStack_c;
  piStack_4 = (int *)ghidra_f2p(SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + local_24[0] * local_24[0]))
  ;
  fVar9 = (float10)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x74))((void *)(iVar6 + 0xc0));
  piStack_4 = (int *)ghidra_f2p((float)((float10)ghidra_p2f((void *)(piStack_4)) - fVar9));
  fVar10 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
  fVar9 = (float10)ghidra_p2f((void *)(piStack_4));
  if (fVar9 - fVar10 < (float10)_DAT_015ad940) {
    piStack_4 = (int *)0x0;
    piVar7 = (int *)FUN_00b3d240();
    cVar5 = (**(code **)(*piVar7 + 0x50))
                      ((void *)(piVar7), &stack0xffffffc8,&fStack_14,&LAB_00f19e00,&piStack_4,&fStack_2c,1);
    if ((cVar5 != '\0') && (piStack_4 == param_1)) {
      *unaff_retaddr = 1;
      *(bool *)param_1 = (float)(fVar9 - fVar10) < DAT_015ad93c;
      if (piStack_4 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
      return GHIDRA_UNKNOWN_RET;
    }
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  *unaff_retaddr = 0;
  *(undefined1 *)param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef piStack_4
#undef DAT_015ad93c
#undef _DAT_015ad940
#define DAT_015ad93c (*(float *)GIMG(0x15ad93c))

// FUN_00f1a070 @ 0x00f1a070 (SporeApp(V2).c:1767038) [vcall_this]
#undef DAT_015ad93c
#define DAT_015ad93c (*(undefined4 *)GIMG(0x15ad93c))
undefined4 FUN_00f1a070(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00b1fdb0(iVar7);
  if (param_1 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
  pfVar10 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
  fVar1 = *pfVar10;
  fVar2 = *pfVar9;
  fVar3 = pfVar10[1];
  fVar4 = pfVar9[1];
  fVar5 = pfVar10[2];
  fVar6 = pfVar9[2];
  fVar11 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
  fVar12 = (float10)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x74))((void *)(iVar7 + 0xc0));
  if ((float10)SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                    (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2)) <
      fVar12 + (float10)(float)fVar11 + (float10)DAT_015ad93c) {
    return 1;
  }
  return 0;
}
#undef DAT_015ad93c
#define DAT_015ad93c (*(float *)GIMG(0x15ad93c))

// FUN_00f1a120 @ 0x00f1a120 (SporeApp(V2).c:1767082) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f1a120_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffc4;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (((param_2 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577), piVar1 != (int *)0x0)) &&
     (piVar2 = (int *)EA_Audio_GetSystemAT(), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x7f43dc0);
    iVar10 = *piVar2;
    uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    (**(code **)(iVar10 + 0x50))(0x39e41ea,uVar3);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x39e3c9f,1);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  *(undefined4 *)((int)this + 200) = param_1;
  *(int **)((int)this + 0xcc) = param_2;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
  }
  FUN_00ad7a30(auStack_30,piVar1);
  iVar10 = 0;
  puVar9 = auStack_30;
  puVar8 = (undefined4 *)0x57c38207;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar8,puVar9,iVar10);
  iVar10 = FUN_00b3d300();
  piVar1 = (int *)FUN_00b1fdb0(iVar10);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xce9f6639);
  }
  if (param_2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), &PTR_LAB_013f94d4);
  }
  (**(code **)(*piVar1 + 0x84))((void *)(piVar1), uVar3,1,0);
  if (param_2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xce9f6639);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x84))((void *)(piVar2), piVar1 + 0x16a,1,0);
    }
  }
  puVar8 = (undefined4 *)0x0;
  cVar7 = '\x01';
  pcVar6 = "SNM_TalkTo";
  *(undefined4 *)((int)this + 0xd4) = 0xffffffff;
  pvVar4 = (void *)FUN_00b3d4d0();
  iVar10 = FUN_00ae0930(pvVar4,(int)pcVar6,cVar7,puVar8);
  iVar5 = 0;
  *(int *)((int)this + 0xd8) = iVar10;
  if (param_2 != (int *)0x0) {
    iVar10 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xe9cb8ba);
    if (iVar10 != 0) goto LAB_00f1a2ea;
    iVar10 = (**(code **)(*param_2 + 0xc))((void *)(param_2), &LAB_0137e8e0);
    if (iVar10 != 0) {
      iVar5 = 1;
      goto LAB_00f1a2ea;
    }
  }
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_00c0c0e0((int)piVar2);
    if ((char)uVar3 == '\0') {
      iVar5 = 4 - (uint)((*(uint *)(piVar2[0x2d3] + 0x5fc) & 0x200) != 0);
    }
    else {
      iVar5 = 2;
    }
  }
LAB_00f1a2ea: ;
  iVar10 = FUN_00b3d4d0();
  *(int *)(iVar10 + 0x3c4) = iVar5;
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
  *(int *)((int)this + 0xd0) = iVar5;
  FUN_00ad7ad0((int)&stack0xffffffc4);
  return;
}
#undef auStack_30

// FUN_00f1a320 @ 0x00f1a320 (SporeApp(V2).c:1767182) [code_label, vcall_this]
uint FUN_00f1a320(void *this, void *param_1, int param_2, undefined1 *param_3)
{
  extern uint LAB_00f1a415();
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int local_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  uVar2 = FUN_00c0f780((int)param_1);
  uVar4 = uVar2;
  do {
    if (uVar4 == 0xffffffff) {
      return uVar2;
    }
    while( true ) {
      if (local_8 != 0xffffffff) {
        return local_8;
      }
      piVar3 = (int *)FUN_00c0f8a0(param_1,uVar4);
      iVar7 = 0;
      if (piVar3 == (int *)0x0) {
        local_c = 0;
      }
      else {
        local_c = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b);
      }
      iVar5 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100);
      iVar1 = iVar5 >> 0x1f;
      iVar5 = iVar5 / 0x1ac + iVar1;
      uVar6 = 0;
      if (iVar5 == iVar1) break;
      while ((((pcVar8 = (char *)(*(int *)((int)this + 100) + iVar7), *(int *)(pcVar8 + 0x24) != 9
               || (*pcVar8 != '\0')) ||
              (piVar3 = (int *)FUN_006c0200(local_c), piVar3 == (int *)0x0)) ||
             (((*(int *)(pcVar8 + 0x28) != *piVar3 ||
               (piVar3 = (int *)FUN_006c0200(param_2), piVar3 == (int *)0x0)) ||
              (*(int *)(pcVar8 + 0x2c) != *piVar3))))) {
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + 0x1ac;
        if ((uint)(iVar5 - iVar1) <= uVar6) goto LAB_00f1a415;
      }
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = 1;
      }
      local_8 = uVar4;
      if (uVar4 == 0xffffffff) break;
    }
LAB_00f1a415: ;
    uVar4 = FUN_00c0f810(param_1,uVar4);
  } while( true );
}

// FUN_00f1a440 @ 0x00f1a440 (SporeApp(V2).c:1767243) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00f1a440(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00f1a50e();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  undefined1 local_d;
  
  local_d = 0;
  iVar5 = FUN_00b3d300();
  pvVar6 = (void *)FUN_00b1fdb0(iVar5);
  piVar7 = (int *)FUN_00c0f8a0(pvVar6,param_1);
  if (piVar7 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0x17f243b);
  }
  piVar7 = (int *)FUN_006c0200(iVar5);
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  iVar5 = *piVar7;
  piVar7 = (int *)FUN_006c0200((int)param_2);
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  iVar10 = *piVar7;
  pvVar6 = *(void **)(DAT_016c7aa4 + 0x74);
  piVar7 = FUN_00f3e8a0(pvVar6,iVar10);
  if ((piVar7 != (int *)0x0) && (cVar4 = FUN_00f25330((int)piVar7), cVar4 == '\0')) {
    return 0;
  }
  iVar8 = (**(code **)(*param_2 + 0x20))((void *)(param_2));
  if (iVar8 != 0x70703b3) {
    puVar9 = (undefined *)(**(code **)(*param_2 + 0x20))((void *)(param_2));
    bVar3 = false;
    if (puVar9 != &DAT_018c6de8) goto LAB_00f1a50e;
  }
  bVar3 = true;
LAB_00f1a50e: ;
  iVar8 = (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac;
  bVar1 = false;
  bVar2 = false;
  if (iVar8 != 0) {
    pcVar12 = *(char **)((int)this + 100);
    do {
      if ((((*(int *)(pcVar12 + 0x24) == 9) && (*pcVar12 == '\0')) ||
          ((*(int *)(pcVar12 + 0x24) == 8 && (*pcVar12 != '\0')))) &&
         ((*(int *)(pcVar12 + 0x28) == iVar5 && (bVar1 = true, *(int *)(pcVar12 + 0x2c) == iVar10)))
         ) {
        bVar2 = true;
      }
      pcVar12 = pcVar12 + 0x1ac;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (bVar1) {
      if (!bVar2) {
        return 0;
      }
      return 1;
    }
  }
  if (!bVar3) {
    local_d = 1;
    iVar8 = *(int *)((int)this + 0xb8) + 1;
    iVar10 = FUN_00f3be30((int)pvVar6);
    if (iVar8 < iVar10) {
      do {
        iVar11 = FUN_00f3be60(pvVar6,iVar8);
        iVar13 = *(int *)(iVar11 + 0x88) - *(int *)(iVar11 + 0x84);
        iVar10 = iVar13 >> 0x1f;
        iVar13 = iVar13 / 0x188 + iVar10;
        uVar14 = 0;
        if (iVar13 != iVar10) {
          piVar7 = *(int **)(iVar11 + 0x84);
          do {
            if (((*piVar7 == 9) || (*piVar7 == 8)) && (piVar7[1] == iVar5)) {
              local_d = 0;
              break;
            }
            uVar14 = uVar14 + 1;
            piVar7 = piVar7 + 0x62;
          } while (uVar14 < (uint)(iVar13 - iVar10));
        }
        iVar8 = iVar8 + 1;
        iVar10 = FUN_00f3be30((int)pvVar6);
      } while (iVar8 < iVar10);
    }
  }
  return local_d;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1a640 @ 0x00f1a640 (SporeApp(V2).c:1767349) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00f1a640_ghidra(void *this, uint param_1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_1;
  
  local_1 = 1;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00b1fdb0(iVar2);
  piVar4 = (int *)FUN_00c0f8a0(pvVar3,param_1);
  if (piVar4 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x17f243b);
  }
  piVar4 = (int *)FUN_006c0200(iVar2);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  iVar2 = *piVar4;
  piVar4 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar2);
  if ((piVar4 != (int *)0x0) && (bVar1 = FUN_00f27730(piVar4), bVar1)) {
    return 0;
  }
  iVar7 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100);
  iVar5 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0x1ac + iVar5;
  uVar10 = 0;
  if (iVar7 != iVar5) {
    pcVar8 = *(char **)((int)this + 100);
    do {
      if ((*(int *)(pcVar8 + 0x28) == iVar2) &&
         (((*(int *)(pcVar8 + 0x24) == 9 && (*pcVar8 == '\0')) ||
          ((*(int *)(pcVar8 + 0x24) == 8 && (*pcVar8 != '\0')))))) {
        return 0;
      }
      uVar10 = uVar10 + 1;
      pcVar8 = pcVar8 + 0x1ac;
    } while (uVar10 < (uint)(iVar7 - iVar5));
  }
  pvVar3 = *(void **)(DAT_016c7aa4 + 0x74);
  iVar7 = *(int *)((int)this + 0xb8) + 1;
  iVar5 = FUN_00f3be30((int)pvVar3);
  if (iVar7 < iVar5) {
    do {
      iVar6 = FUN_00f3be60(pvVar3,iVar7);
      iVar9 = *(int *)(iVar6 + 0x88) - *(int *)(iVar6 + 0x84);
      iVar5 = iVar9 >> 0x1f;
      iVar9 = iVar9 / 0x188 + iVar5;
      uVar10 = 0;
      if (iVar9 != iVar5) {
        piVar4 = *(int **)(iVar6 + 0x84);
        do {
          if (((*piVar4 == 9) || (*piVar4 == 8)) && (piVar4[1] == iVar2)) {
            local_1 = 0;
            break;
          }
          uVar10 = uVar10 + 1;
          piVar4 = piVar4 + 0x62;
        } while (uVar10 < (uint)(iVar9 - iVar5));
      }
      iVar7 = iVar7 + 1;
      iVar5 = FUN_00f3be30((int)pvVar3);
    } while (iVar7 < iVar5);
  }
  return local_1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1a7a0 @ 0x00f1a7a0 (SporeApp(V2).c:1767429)
uint FUN_00f1a7a0(void *this, int param_1, char *param_2)
{
  int *piVar1;
  
  if ((param_2 != (char *)0x0) && (piVar1 = (int *)(param_2 + 0x1c), -1 < *piVar1)) {
    for (param_2 = *(char **)((int)this + 100); param_2 != *(char **)((int)this + 0x68);
        param_2 = param_2 + 0x1ac) {
      if (((*param_2 == '\0') && (*(int *)(param_2 + 0x24) == param_1)) &&
         (*piVar1 == *(int *)(param_2 + 0x28))) {
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_00f1a7f0 @ 0x00f1a7f0 (SporeApp(V2).c:1767448) [code_label, vcall_this]
void FUN_00f1a7f0(void *this, int *param_1)
{
  extern uint LAB_00f1a864();
  byte bVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) &&
     (this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577), this_00 != (void *)0x0)) {
    FUN_00b18530((int)param_1);
    piVar2 = (int *)FUN_006c0200((int)param_1);
    iVar3 = *(int *)((int)this + 100);
    bVar1 = 0;
    if (iVar3 != *(int *)((int)this + 0x68)) {
      do {
        if (bVar1 != 0) goto LAB_00f1a864;
        if (*(int *)(iVar3 + 0x28) == *piVar2) {
          if (*(int *)(iVar3 + 0x24) == 7) {
            bVar1 = 1;
          }
          else if (*(int *)(iVar3 + 0x24) == 8) {
            bVar1 = ~(byte)((uint)*(undefined4 *)((int)this_00 + 0x50) >> 8) & 1;
          }
        }
        iVar3 = iVar3 + 0x1ac;
      } while (iVar3 != *(int *)((int)this + 0x68));
      if (bVar1 != 0) {
LAB_00f1a864: ;
        FUN_00f19530(param_1);
        return;
      }
    }
    FUN_00c8ad30(this_00,0x7b0f76d,1);
  }
  return;
}

// FUN_00f1a890 @ 0x00f1a890 (SporeApp(V2).c:1767488) [ci_lift]
void FUN_00f1a890_ghidra(int param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9c0(iVar1);
  iVar1 = 0;
  iVar4 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar4) {
    do {
      this = *(void **)(*piVar2 + iVar1 * 4);
      if (*(int *)(param_1 + 0x90) == 5) {
        piVar3 = (int *)0x7ba46b7;
      }
      else if (*(int *)(param_1 + 0x90) == 6) {
        piVar3 = (int *)((-(uint)(*(int *)(param_1 + 0xb0) != 0) & 0x3dc23) + 0x7b66a9b);
      }
      else {
        piVar3 = (int *)FUN_00ebfdc0((int)this);
      }
      FUN_00c12190(this,piVar3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
  }
  return;
}

// FUN_00f1a910 @ 0x00f1a910 (SporeApp(V2).c:1767522)
void FUN_00f1a910(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 != 0) {
    FUN_00bfc470((void *)(iVar2 + 0x5a8),1);
  }
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1f9c0(iVar2);
  iVar4 = 0;
  iVar2 = piVar3[1] - *piVar3 >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*piVar3 + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00bfc470((void *)(iVar1 + 0x5a8),1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}

// FUN_00f1a970 @ 0x00f1a970 (SporeApp(V2).c:1767553) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1a970(void)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)(DAT_016c7aa4 + 0xd0) == 1) || (*(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
    piVar3 = (int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8);
    local_c = -1;
    local_8 = 0x7fffffff;
    local_4 = 0x7fffffff;
    if (*piVar3 != 0) {
      FUN_00eed9c0(piVar3,&local_c);
      FUN_0092e3d0(local_14,1);
      iVar1 = 0;
      if (local_8 != 0x7fffffff) {
        iVar1 = local_8;
      }
      local_8 = iVar1 + 1;
      local_c = local_14[0];
      FUN_00eeda20(piVar3,&local_c);
      piVar2 = (int *)FUN_0067cb40();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), piVar3,1);
    }
  }
  return;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1aa10 @ 0x00f1aa10 (SporeApp(V2).c:1767588) [vcall_this]
#undef DAT_015ad924
#undef DAT_015ad928
#undef DAT_015ad92c
#undef DAT_015ad930
#undef DAT_015ad934
#undef DAT_015ad938
#define DAT_015ad924 (*(undefined4 *)GIMG(0x15ad924))
#define DAT_015ad928 (*(undefined4 *)GIMG(0x15ad928))
#define DAT_015ad92c (*(undefined4 *)GIMG(0x15ad92c))
#define DAT_015ad930 (*(undefined4 *)GIMG(0x15ad930))
#define DAT_015ad934 (*(undefined4 *)GIMG(0x15ad934))
#define DAT_015ad938 (*(undefined4 *)GIMG(0x15ad938))
float10 FUN_00f1aa10(int param_1_, int *param_2)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    if (param_1 == '\0') {
      param_2 = DAT_015ad934;
      fVar3 = DAT_015ad938;
    }
    else {
      param_2 = DAT_015ad92c;
      fVar3 = DAT_015ad930;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x68))((void *)(piVar1));
    fVar4 = SQRT((pfVar2[5] - pfVar2[2]) * (pfVar2[5] - pfVar2[2]) +
                 (pfVar2[4] - pfVar2[1]) * (pfVar2[4] - pfVar2[1]) +
                 (pfVar2[3] - *pfVar2) * (pfVar2[3] - *pfVar2));
    if (fVar4 <= DAT_015ad924) {
      fVar4 = DAT_015ad924;
    }
    if (DAT_015ad928 <= fVar4) {
      fVar4 = DAT_015ad928;
    }
    return (((float10)fVar4 - (float10)DAT_015ad924) /
           ((float10)DAT_015ad928 - (float10)DAT_015ad924)) *
           ((float10)fVar3 - (float10)ghidra_p2f((void *)(param_2))) + (float10)ghidra_p2f((void *)(param_2));
  }
  return (float10)0;
}
#undef DAT_015ad924
#undef DAT_015ad928
#undef DAT_015ad92c
#undef DAT_015ad930
#undef DAT_015ad934
#undef DAT_015ad938
#define DAT_015ad924 (*(float *)GIMG(0x15ad924))
#define DAT_015ad928 (*(float *)GIMG(0x15ad928))
#define DAT_015ad92c (*(int * *)GIMG(0x15ad92c))
#define DAT_015ad930 (*(float *)GIMG(0x15ad930))
#define DAT_015ad934 (*(int * *)GIMG(0x15ad934))
#define DAT_015ad938 (*(float *)GIMG(0x15ad938))

// FUN_00f1aae0 @ 0x00f1aae0 (SporeApp(V2).c:1767625) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f1aae0_ghidra(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)((int)this + 0x90);
  if ((iVar5 != param_1) && ((param_1 != 4 || ((iVar5 != 6 && (iVar5 != 5)))))) {
    *(int *)((int)this + 0x90) = param_1;
    if (param_1 == 4) {
      iVar5 = FUN_00b3d380();
      FUN_00b32220(iVar5);
      return (undefined4)FUN_00809db0(&PTR_PTR_015ada6c,(undefined4 *)&DAT_015ada60);
    }
    if (param_1 == 5) {
      FUN_00f1a910();
      FUN_00f1a970();
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00b1fdb0(iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c1ad10(pvVar3,'\0');
      }
      if (*(int *)((int)this + 0xf0) != 0) {
        FUN_00572020();
        *(undefined4 *)((int)this + 0xf0) = 0;
        *(undefined4 *)((int)this + 0xf4) = 0;
      }
      if (iVar5 == 3) {
        iVar5 = *(int *)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
        FUN_00efcae0();
        FUN_00e154d0(iVar5);
        FUN_00f1a890((int)this);
        FUN_00571e80((DWORD *)((int)this + 0x98));
        *(undefined4 *)((int)this + 0x94) = 0;
        uVar4 = FUN_00435e90();
        return (undefined4)FUN_00435ed0(0xd8329acc,uVar4);
      }
    }
    else if (param_1 == 6) {
      if ((*(int *)(DAT_016c7aa4 + 0xd0) == 1) ||
         (bVar1 = false, *(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
        bVar1 = true;
      }
      FUN_00f1a910();
      FUN_00f1a970();
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00b1fdb0(iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c1ad10(pvVar3,'\0');
      }
      if (*(int *)((int)this + 0xf0) != 0) {
        FUN_00572020();
        *(undefined4 *)((int)this + 0xf0) = 0;
        *(undefined4 *)((int)this + 0xf4) = 0;
      }
      FUN_00efcae0();
      if (((iVar5 == 3) || (iVar5 == 1)) || ((!bVar1 && (iVar5 == 0)))) {
        FUN_00f1a890((int)this);
        FUN_00571e80((DWORD *)((int)this + 0x98));
        *(undefined4 *)((int)this + 0x94) = 0;
        FUN_00e15620(*(int *)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148));
        if (*(int *)((int)this + 0xb0) != 0) {
          uVar4 = FUN_00435e90();
          return (undefined4)FUN_00435ed0(0xf7f59104,uVar4);
        }
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x789b782e,uVar4);
      }
      else if (iVar5 == 4) {
        FUN_00f18660(*(void **)(*(int *)(DAT_016c7aa4 + 0x6c) + 300),(int)this);
        *(undefined4 *)((int)this + 0x94) = 2;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1ad00 @ 0x00f1ad00 (SporeApp(V2).c:1767711) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1ad00_ghidra(int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *this;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  if (*(uint *)(iVar2 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar2 + 0x2c24) * 0x238 + *(int *)(iVar2 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar2 + 0x2c14);
  }
  if (*(uint **)(iVar2 + 0x2c14) != puVar4) {
    do {
      puVar1 = puVar4 + 1;
      piVar5 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),(int)puVar1);
      if ((piVar5 != (int *)0x0) &&
         (iVar6 = FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),(int)piVar5), iVar6 != 0)) {
        iVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x175cdc9);
        if (iVar7 == 0) {
          bVar9 = false;
        }
        else {
          bVar9 = *(int *)(iVar7 + 0x38) == 9;
        }
        bVar10 = *(int *)(param_1 * 0x4e0 + 0x4a4 + *(int *)(iVar6 + 0x70)) < 0;
        if (bVar9) {
          if (bVar10) {
            this = (void *)FUN_00b3d300();
            FUN_00b225d0(this,piVar5);
          }
        }
        else if (!bVar10) {
          piVar8 = FUN_00f238e0();
          piVar8[6] = (int)puVar1;
          piVar8[7] = *puVar1;
          FUN_00f24190(piVar8,piVar5);
        }
      }
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar4 < 0);
    } while (*(uint **)(iVar2 + 0x2c14) != puVar4);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1ae10 @ 0x00f1ae10 (SporeApp(V2).c:1767772) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f1ae10_ghidra(void *this, char *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float10 fVar4;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)((int)this + 0x90) == 3) && (*param_1 == '\0')) {
    if (param_2 == (int *)0x0) {
      iVar1 = FUN_00b3d300();
      iVar1 = FUN_00b1fdb0(iVar1);
      if (iVar1 == 0) {
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)(iVar1 + 0xc0);
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_4 = puVar2[2];
    fVar4 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x2c))((void *)(param_3));
      (**(code **)(*param_3 + 0x74))((void *)(param_3));
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar1 = *(int *)(param_1 + 0x30);
    if ((*(int *)(param_1 + 0x24) == 7) && (param_1[0x34] != '\0')) {
      piVar3 = (int *)FUN_00b3d240();
      (**(code **)(*piVar3 + 0x5c))
                ((void *)(piVar3), 0x7b11813,&uStack_c,&DAT_016c826c,0xffffffff,0xffffffff,(float)fVar4);
    }
    if (iVar1 <= *(int *)(param_1 + 4)) {
      FUN_00f19940(this,param_1);
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(char *)((int)this + 0xec) == '\0') {
      piVar3 = *(int **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
      if (piVar3 != (int *)0x0) {
        FUN_00e16a70(piVar3,'\0');
        if ((char)piVar3[4] == '\0') {
          FUN_00e13b50(piVar3,0,0);
        }
        else {
          FUN_00e133b0(piVar3);
        }
      }
      FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1aff0 @ 0x00f1aff0 (SporeApp(V2).c:1767833) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1aff0_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  char *pcVar4;
  char *pcVar5;
  
  if (*(int *)((int)this + 0x90) == 3) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    if (param_1 == iVar2) {
      iVar2 = param_2[7];
      if (iVar2 != -1) {
        pcVar5 = *(char **)((int)this + 0x68);
        for (pcVar4 = *(char **)((int)this + 100); pcVar4 != pcVar5; pcVar4 = pcVar4 + 0x1ac) {
          if ((*(int *)(pcVar4 + 0x24) == 8) && (*(int *)(pcVar4 + 0x28) == iVar2)) {
            if (*pcVar4 == '\0') {
              piVar3 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
              FUN_00f1ae10(this,pcVar4,piVar3,(int *)0x0);
            }
            else {
              *(int *)(pcVar4 + 4) = *(int *)(pcVar4 + 4) + 1;
            }
          }
          if ((((*(int *)(pcVar4 + 0x24) == 9) && (*(int *)(pcVar4 + 0x28) == iVar2)) &&
              (*pcVar4 == '\0')) &&
             (piVar3 = *(int **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148), piVar3 != (int *)0x0)) {
            FUN_00e16a70(piVar3,'\0');
            if ((char)piVar3[4] == '\0') {
              FUN_00e13b50(piVar3,0,0);
            }
            else {
              FUN_00e133b0(piVar3);
            }
          }
        }
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar1 = param_2[7];
      if ((iVar2 != -1) && (iVar1 != -1)) {
        pcVar4 = *(char **)((int)this + 0x68);
        for (pcVar5 = *(char **)((int)this + 100); pcVar5 != pcVar4; pcVar5 = pcVar5 + 0x1ac) {
          if (((*(int *)(pcVar5 + 0x24) == 9) && (*(int *)(pcVar5 + 0x28) == iVar1)) &&
             ((*(int *)(pcVar5 + 0x2c) == iVar2 || (*(int *)(pcVar5 + 0x2c) == -1)))) {
            if (*pcVar5 == '\0') {
              piVar3 = (int *)FUN_00b18e00(param_2);
              FUN_00f1ae10(this,pcVar5,piVar3,(int *)0x0);
            }
            else {
              *(int *)(pcVar5 + 4) = *(int *)(pcVar5 + 4) + 1;
            }
          }
        }
      }
    }
  }
  if ((param_2 != (int *)0x0) &&
     (this_00 = (void *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577), this_00 != (void *)0x0)) {
    FUN_00c8ad30(this_00,0x7b0f76d,1);
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1b180 @ 0x00f1b180 (SporeApp(V2).c:1767904) [vcall_this]
void FUN_00f1b180(void *this, int *param_1, int *param_2)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  if (((*(int *)((int)this + 0x90) == 3) && (param_1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), iVar2 != 0)) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if ((iVar2 == iVar3) && (iVar3 = param_2[7], iVar3 != -1)) {
      pcVar1 = *(char **)((int)this + 0x68);
      for (pcVar5 = *(char **)((int)this + 100); pcVar5 != pcVar1; pcVar5 = pcVar5 + 0x1ac) {
        if ((*(int *)(pcVar5 + 0x24) == 8) && (*(int *)(pcVar5 + 0x28) == iVar3)) {
          if (*(int *)(pcVar5 + 4) == 1) {
            if (pcVar5[1] != '\0') {
              FUN_00f19ac0(this,pcVar5,(int *)(iVar2 + 0xc0));
            }
          }
          else {
            *(int *)(pcVar5 + 4) = *(int *)(pcVar5 + 4) + -1;
          }
        }
        if (((*(int *)(pcVar5 + 0x24) == 9) && (*(int *)(pcVar5 + 0x28) == iVar3)) &&
           (*pcVar5 == '\0')) {
          FUN_00f198f0('\0','\x01');
        }
      }
    }
  }
  uVar4 = FUN_00f1a7a0(this,8,(char *)param_2);
  if ((char)uVar4 != '\0') {
    FUN_00f19530(param_2);
  }
  return;
}

// FUN_00f1b260 @ 0x00f1b260 (SporeApp(V2).c:1767946)
void FUN_00f1b260(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (*(int *)((int)this + 0x90) == 3) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_2 + 0x1c);
    pcVar3 = *(char **)((int)this + 0x68);
    for (pcVar4 = *(char **)((int)this + 100); pcVar4 != pcVar3; pcVar4 = pcVar4 + 0x1ac) {
      if (*(int *)(pcVar4 + 0x24) == 6) {
        if (((*(int *)(pcVar4 + 0x28) == iVar1) && (*(int *)(pcVar4 + 0x2c) == iVar2)) ||
           ((*(int *)(pcVar4 + 0x28) == iVar2 && (*(int *)(pcVar4 + 0x2c) == iVar1)))) {
          if (*pcVar4 == '\0') {
            FUN_00f1ae10(this,pcVar4,(int *)0x0,(int *)0x0);
          }
          goto LAB_00f1b2ce;
        }
      }
      else if ((*(int *)(pcVar4 + 0x24) == 8) && (*(int *)(pcVar4 + 0x28) == iVar2)) {
LAB_00f1b2ce: ;
        pcVar4[1] = '\0';
      }
    }
  }
  return;
}

// FUN_00f1b2f0 @ 0x00f1b2f0 (SporeApp(V2).c:1767979)
undefined1 FUN_00f1b2f0(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  if (((*(int *)((int)this + 0x90) == 3) && (iVar1 = param_1[7], iVar1 != -1)) &&
     (uVar2 = FUN_00f1a070(param_1), (char)uVar2 != '\0')) {
    pcVar3 = *(char **)((int)this + 100);
    if (pcVar3 != *(char **)((int)this + 0x68)) {
      while (((*pcVar3 != '\0' || (*(int *)(pcVar3 + 0x24) != 2)) ||
             (iVar1 != *(int *)(pcVar3 + 0x28)))) {
        pcVar3 = pcVar3 + 0x1ac;
        if (pcVar3 == *(char **)((int)this + 0x68)) {
          return 0;
        }
      }
      uVar4 = 1;
      FUN_00f1a120(this,pcVar3,param_1);
    }
  }
  return uVar4;
}

// FUN_00f1b360 @ 0x00f1b360 (SporeApp(V2).c:1768008) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f1b360_ghidra(void *this, char *param_1)
{
  return (undefined4)FUN_00f1a7a0(this,2,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f1b450 @ 0x00f1b450 (SporeApp(V2).c:1768017) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1b450_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  iVar4 = *(int *)((int)this + 0x10);
  puVar1 = *(undefined4 **)(iVar4 + 0x2bf8);
  for (puVar6 = *(undefined4 **)(iVar4 + 0x2bf4); puVar6 != puVar1; puVar6 = puVar6 + 0x9fa) {
    piVar7 = (int *)*puVar6;
    iVar4 = FUN_00f19840(param_1,(int)piVar7);
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00f40d00(this,piVar7,(int *)&local_14);
    iVar8 = (int)local_10 - (int)local_14 >> 2;
    iVar9 = 0;
    piVar7 = local_14;
    piVar2 = local_10;
    if (0 < iVar8) {
      do {
        if ((((int *)local_14[iVar9] == (int *)0x0) ||
            (iVar5 = (**(code **)(*(int *)local_14[iVar9] + 0xc))(0xd0036e08), iVar5 == 0)) ||
           ((*(uint *)(iVar5 + 0xb58) >> 8 & 1) == 0)) {
          (**(code **)(*(int *)local_14[iVar9] + 0x48))(iVar4);
        }
        FUN_00f1a7f0(param_1,(int *)local_14[iVar9]);
        iVar9 = iVar9 + 1;
        piVar7 = local_14;
        piVar2 = local_10;
      } while (iVar9 < iVar8);
    }
    for (; piVar3 = local_10, piVar7 < local_10; piVar7 = piVar7 + 1) {
      local_10 = piVar2;
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
      piVar2 = local_10;
      local_10 = piVar3;
    }
    local_10 = piVar2;
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  iVar4 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1fdb0(iVar4);
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), 1);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1b590 @ 0x00f1b590 (SporeApp(V2).c:1768082) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1b590(void *this, int *param_1)
{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  
  piVar2 = param_1;
  if (*(int *)((int)this + 0x90) == 3) {
    iVar6 = param_1[7];
    if (iVar6 != -1) {
      pcVar1 = *(char **)((int)this + 0x68);
      for (pcVar4 = *(char **)((int)this + 100); pcVar4 != pcVar1; pcVar4 = pcVar4 + 0x1ac) {
        if ((*(int *)(pcVar4 + 0x28) == iVar6) && (*(int *)(pcVar4 + 0x24) == 5)) {
          piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577);
          FUN_00f19ac0(this,pcVar4,piVar3);
          param_1 = (int *)piVar2[9];
          FUN_00b2b5b0(pcVar4 + 8,(uint *)&param_1);
        }
      }
    }
    if (((*(char *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x14) == '\0') &&
        (*(int *)(DAT_016c7aa4 + 0xd0) != 0)) && (*(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
      iVar6 = 1;
      uVar5 = 0xb57b9d12;
      this_00 = (void *)FUN_00675250();
      FUN_00676e90(this_00,uVar5,iVar6);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1b640 @ 0x00f1b640 (SporeApp(V2).c:1768120) [code_label, frame]
void FUN_00f1b640(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f1b71a();
  short sVar1;
  short *psVar2;
  short *psVar3;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  *(int *)((int)this + 0xb0) = param_1;
  FUN_006b5060(local_14);
  if (param_1 == 0) {
    FUN_006b54b0(local_14,0x21851ebe,0x796cee4);
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar2;
    psVar3 = psVar2;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
LAB_00f1b709: ;
    psVar3 = psVar2 + ((int)psVar3 - (int)psVar2 >> 1);
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 4) goto LAB_00f1b71a;
      FUN_006b54b0(local_14,0x21851ebe,0x7c50b5f);
      psVar2 = (short *)SP_cString_c_str((int)local_14);
      sVar1 = *psVar2;
      psVar3 = psVar2;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      goto LAB_00f1b709;
    }
    FUN_006b54b0(local_14,0x21851ebe,0x796cfdd);
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar2;
    psVar3 = psVar2;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    psVar3 = psVar2 + ((int)psVar3 - (int)psVar2 >> 1);
  }
  FUN_00423650((void *)((int)this + 0x54),psVar2,psVar3);
LAB_00f1b71a: ;
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00f1b730 @ 0x00f1b730 (SporeApp(V2).c:1768173) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1b730(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(int *)(DAT_016c7aa4 + 0x7c) != 0) {
    *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0xc) = param_1;
  }
  FUN_006b5060(local_14);
  switch(param_3) {
  case 0: ;
    iVar4 = 0x796cee4;
    break;
  case 1: ;
    iVar4 = 0x796cfdd;
    break;
  case 2: ;
    if (*(int *)(param_2 + 0x24) == 10) {
      iVar4 = 0x796cfe1;
    }
    else if (*(int *)(param_2 + 0x24) == 0xb) {
      iVar4 = 0x796cfe5;
    }
    else {
      iVar4 = 0x796d59a;
    }
    break;
  case 3: ;
    iVar4 = 0x796d599;
    break;
  default: ;
    goto switchD_00f1b75c_default;
  }
  FUN_006b54b0(local_14,0x21851ebe,iVar4);
switchD_00f1b75c_default: ;
  psVar2 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650((void *)((int)this + 0x54),psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  *(undefined4 *)((int)this + 0xb0) = param_3;
  FUN_00f1aae0(this,6);
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1b820 @ 0x00f1b820 (SporeApp(V2).c:1768228) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00f1b820(void *this, int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  this_00 = *(void **)(DAT_016c7aa4 + 0x74);
  local_24 = (int *)0x0;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(this_00,param_2,(int *)&local_14);
  piVar2 = local_10;
  param_2 = (int *)0x7f7fffff;
  piVar1 = local_10;
  for (piVar8 = local_14; local_10 = piVar1, piVar5 = local_14, piVar8 != piVar2;
      piVar8 = piVar8 + 1) {
    piVar1 = (int *)*piVar8;
    uVar4 = FUN_00f3e6d0(this_00,piVar1,(int *)(param_1 + 0x24),*(int *)((int)this + 0xb8),param_1);
    if (((char)uVar4 != '\0') && (param_3 != piVar1)) {
      if (piVar1 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
      }
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
      piVar5 = (int *)ghidra_f2p(((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                      (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6)));
      if (ghidra_p2f((void *)(piVar5)) < ghidra_p2f((void *)(param_2))) {
        param_2 = piVar5;
        local_24 = piVar1;
      }
    }
    piVar1 = local_10;
  }
  for (; piVar5 < piVar1; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return local_24;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1b9b0 @ 0x00f1b9b0 (SporeApp(V2).c:1768295)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1b9b0(void *this, void *param_1)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  iVar2 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)this + 0xb8));
  if (iVar2 != 0) {
    psVar3 = (short *)FUN_00f26360(iVar2);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1ba00 @ 0x00f1ba00 (SporeApp(V2).c:1768319)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1ba00(void *this, void *param_1)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  
  iVar2 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)this + 0xb8));
  if (iVar2 != 0) {
    psVar3 = (short *)FUN_00f26360(iVar2 + 0x3c);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1ba50 @ 0x00f1ba50 (SporeApp(V2).c:1768343) [code_label, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1ba50(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f1bae2();
  extern uint LAB_00f1bafa();
  extern uint LAB_00f1bb6f();
  extern uint LAB_00f1bbee();
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(int *)(DAT_016c7aa4 + 0x7c) == 0) {
    return;
  }
  *(int *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0xc) = param_1;
  iVar6 = param_1 * 0x1ac;
  iVar8 = *(int *)(*(int *)((int)this + 100) + 0x24 + iVar6);
  iVar3 = *(int *)(*(int *)((int)this + 100) + iVar6 + 0x28);
  FUN_006b5060(local_14);
  piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar3);
  if ((iVar3 == -2) || (piVar2 == (int *)0x0)) {
LAB_00f1bb6f: ;
    FUN_006b54b0(local_14,0x21851ebe,*(int *)(&DAT_0148c1cc + iVar8 * 4));
    if (iVar8 != 2) goto LAB_00f1bafa;
    if (piVar2 == (int *)0x0) goto LAB_00f1bb30;
    if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
      iVar8 = *(int *)((int)this + 0xb8);
    }
    else {
      iVar8 = FUN_00efc520();
    }
    iVar8 = iVar8 * 0x4e0 + piVar2[0x1c];
    if ((iVar8 == 0) || (*(char *)(iVar8 + 2) == '\0')) goto LAB_00f1bb30;
    iVar8 = 0x7b55060;
  }
  else {
    iVar3 = FUN_00eece20(piVar2);
    if (iVar3 < -0x1cb1759f) {
      if (iVar3 == -0x1cb175a0) goto LAB_00f1bb6f;
      if (iVar3 != -0x4ef1ad91) {
        if (iVar3 == -0x30a9f666) goto LAB_00f1bbee;
        if (iVar3 != -0x2c83efbb) goto LAB_00f1bafa;
      }
LAB_00f1bae2: ;
      iVar3 = *(int *)(&DAT_0148c1fc + iVar8 * 4);
    }
    else {
      if (iVar3 == 0x5b3d1d0d) goto LAB_00f1bae2;
      if (iVar3 != 0x6031c03a) goto LAB_00f1bafa;
LAB_00f1bbee: ;
      iVar3 = *(int *)(&DAT_0148c22c + iVar8 * 4);
    }
    FUN_006b54b0(local_14,0x21851ebe,iVar3);
LAB_00f1bafa: ;
    if (((iVar8 != 9) || (pcVar7 = (char *)(iVar6 + *(int *)((int)this + 100)), *pcVar7 != '\0')) ||
       (piVar2 = FUN_00f19660(*(int *)(pcVar7 + 0x28),(int *)0x0), piVar2 != (int *)0x0))
    goto LAB_00f1bb30;
    iVar8 = 0x79e8291;
  }
  FUN_006b54b0(local_14,0x21851ebe,iVar8);
LAB_00f1bb30: ;
  psVar4 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar4;
  psVar5 = psVar4;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(param_2,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1bc00 @ 0x00f1bc00 (SporeApp(V2).c:1768420) [ci_lift, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1bc00_ghidra(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_1 == -2) {
    piVar2 = (int *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    FUN_00eeea50(piVar2);
    return;
  }
  if ((param_1 != -1) &&
     (piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1), piVar2 != (int *)0x0)) {
    FUN_00f28b80(piVar2,param_2);
    return;
  }
  SP_cString_cString_df0910(local_14,0x21851ebe,0x7968de4);
  psVar3 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar3;
  psVar4 = psVar3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00423650(param_2,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1bcb0 @ 0x00f1bcb0 (SporeApp(V2).c:1768454)
void FUN_00f1bcb0(void *this, int param_1, void *param_2)
{
  FUN_00f1bc00(*(int *)(param_1 * 0x1ac + 0x28 + *(int *)((int)this + 100)),param_2);
  return;
}

// FUN_00f1bcd0 @ 0x00f1bcd0 (SporeApp(V2).c:1768463)
void FUN_00f1bcd0(void *this, int param_1, void *param_2)
{
  FUN_00f1bc00(*(int *)(param_1 * 0x1ac + 0x2c + *(int *)((int)this + 100)),param_2);
  return;
}

// FUN_00f1bcf0 @ 0x00f1bcf0 (SporeApp(V2).c:1768472) [code_label, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1bcf0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f1bdf1();
  short sVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = FUN_00f264d0(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10),*(int *)((int)this + 0xb8),
                        *(int *)(*(int *)((int)this + 0xcc) + 0x1c));
  SP_cString_cString_df0910(local_14,0x21851ebe,0x75f8fc0);
  if (param_1 < (piVar2[7] - piVar2[6]) / 0x44) {
    psVar3 = (short *)FUN_00f26360(piVar2[6] + param_1 * 0x44 + 4);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    FUN_00423650(param_2,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
    if ((param_2[1] - *param_2 & 0xfffffffeU) != 0) goto LAB_00f1bdf1;
    psVar3 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    psVar4 = psVar3 + ((int)psVar4 - (int)psVar3 >> 1);
  }
  else {
    psVar3 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar3;
    psVar4 = psVar3;
    while (sVar1 != 0) {
      psVar4 = psVar4 + 1;
      sVar1 = *psVar4;
    }
    psVar4 = psVar3 + ((int)psVar4 - (int)psVar3 >> 1);
  }
  FUN_00423650(param_2,psVar3,psVar4);
LAB_00f1bdf1: ;
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1be10 @ 0x00f1be10 (SporeApp(V2).c:1768521) [code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1be10(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f1bec1();
  extern uint LAB_00f1bf2b();
  short sVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  char *pcVar9;
  bool bVar10;
  int iVar11;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(int *)((int)this + 0x90) == 3) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != -1)) {
    pcVar3 = *(char **)((int)this + 0x68);
    for (pcVar9 = *(char **)((int)this + 100); pcVar9 != pcVar3; pcVar9 = pcVar9 + 0x1ac) {
      if (*pcVar9 == '\0') {
        switch(*(undefined4 *)(pcVar9 + 0x24)) {
        case 1: ;
        case 7: ;
          if (((*(int *)(pcVar9 + 0x28) == iVar2) && (param_2 != (void *)0x0)) &&
             ((*(uint *)((int)param_2 + 0xb58) >> 9 & 1) != 0)) {
            FUN_00f1ae10(this,pcVar9,(int *)0x0,(int *)0x0);
          }
          break;
        case 6: ;
        case 10: ;
          iVar11 = *(int *)(pcVar9 + 0x28);
          if (iVar11 == iVar2) {
LAB_00f1bec1: ;
            iVar11 = *(int *)(pcVar9 + 0x2c);
          }
          else {
            if (*(int *)(pcVar9 + 0x2c) != iVar2) break;
            if (iVar11 == iVar2) goto LAB_00f1bec1;
          }
          bVar10 = *(int *)((int)param_2 + 0x1c) == iVar11;
          for (uVar4 = FUN_00c0f780((int)param_2); uVar4 != 0xffffffff;
              uVar4 = FUN_00c0f810(param_2,uVar4)) {
            if (bVar10) goto LAB_00f1bf2b;
            piVar5 = (int *)FUN_00c0f8a0(param_2,uVar4);
            if (((piVar5 == (int *)0x0) ||
                (iVar6 = (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b), iVar6 == 0)) ||
               (*(int *)(iVar6 + 0x1c) != iVar11)) {
              bVar10 = false;
            }
            else {
              bVar10 = true;
            }
          }
          if (bVar10) {
LAB_00f1bf2b: ;
            if (*(int *)(pcVar9 + 0x24) == 6) {
              FUN_00f1ae10(this,pcVar9,(int *)0x0,(int *)0x0);
            }
            else {
              if (*(int *)(DAT_016c7aa4 + 0x7c) != 0) {
                *(int *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0xc) =
                     ((int)pcVar9 - *(int *)((int)this + 100)) / 0x1ac;
              }
              FUN_006b5060(aiStack_14);
              if (*(int *)(pcVar9 + 0x24) == 10) {
                iVar11 = 0x796cfe1;
              }
              else if (*(int *)(pcVar9 + 0x24) == 0xb) {
                iVar11 = 0x796cfe5;
              }
              else {
                iVar11 = 0x796d59a;
              }
              FUN_006b54b0(aiStack_14,0x21851ebe,iVar11);
              psVar7 = (short *)SP_cString_c_str((int)aiStack_14);
              sVar1 = *psVar7;
              psVar8 = psVar7;
              while (sVar1 != 0) {
                psVar8 = psVar8 + 1;
                sVar1 = *psVar8;
              }
              FUN_00423650((void *)((int)this + 0x54),psVar7,
                           psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
              *(undefined4 *)((int)this + 0xb0) = 2;
              FUN_00f1aae0(this,6);
              SP_cString_cString(aiStack_14);
            }
          }
        }
      }
    }
  }
  return;
}
#undef aiStack_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1c2f0 @ 0x00f1c2f0 (SporeApp(V2).c:1768755) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00f1c2f0_ghidra(void *param_1)
{
  extern uint LAB_00f1c3e5();
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int *piStack_4;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x7f43dd0);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  if (*(int **)((int)param_1 + 0xcc) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0xcc) + 0xc))((void *)(*(int *)((int)param_1 + 0xcc)), 0x1186577);
  }
  FUN_00f1ae10(param_1,*(char **)((int)param_1 + 200),piVar2,(int *)0x0);
  iVar3 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar3);
  if (piVar2 == (int *)0x0) {
    piStack_4 = (int *)0x0;
  }
  else {
    piStack_4 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639);
  }
  FUN_00c0f2b0((int)piStack_4);
  uVar7 = 0;
  iVar3 = FUN_00c0f4f0((int)piStack_4);
  if (0 < iVar3) {
    do {
      piVar2 = (int *)FUN_00c0f8a0(piStack_4,uVar7);
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3a25119);
        if (piVar4 == (int *)0x0) {
          iVar5 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0x14) == 0)) goto LAB_00f1c3e5;
          pcVar6 = *(code **)(**(int **)(iVar5 + 0x14) + 0x10);
        }
        else {
          pcVar6 = *(code **)(*piVar4 + 0x60);
        }
        (*pcVar6)(1);
      }
LAB_00f1c3e5: ;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar3);
  }
  iVar3 = *(int *)(piStack_4[0x2d5] + 0x17c);
  piVar2 = *(int **)(iVar3 + 0x17a4);
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    iVar5 = *piVar2;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x17a4) + *(int *)(iVar3 + 0x17a8) * 4);
  while (iVar5 != iVar3) {
    piVar4 = *(int **)(*(int *)(iVar5 + 4) + 0x8c);
    if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4)), cVar1 != '\0')) {
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0);
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0);
    }
    iVar5 = *(int *)(iVar5 + 8);
    while (iVar5 == 0) {
      piVar4 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      iVar5 = *piVar4;
    }
  }
  piVar2 = (int *)FUN_00c0ee70((int)piStack_4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x84))((void *)(piVar2), 0,0,0);
  }
  (**(code **)(*piStack_4 + 0x84))((void *)(piStack_4), 0,0,0);
  return;
}

// FUN_00f1c4b0 @ 0x00f1c4b0 (SporeApp(V2).c:1768845) [code_label, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
char FUN_00f1c4b0(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00f1c557();
  extern uint LAB_00f1c605();
  short sVar1;
  void *this;
  char cVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  local_18 = (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0x1ac;
  local_25 = '\x01';
  local_24 = 0;
  if (local_18 != 0) {
    local_20 = 0;
    do {
      if (local_25 == '\0') {
        return '\0';
      }
      pcVar8 = (char *)(*(int *)((int)param_1 + 100) + local_20);
      if (*pcVar8 == '\0') {
        cVar2 = FUN_00f41dc0(this,(int *)(pcVar8 + 0x24),*(int *)((int)param_1 + 0xb8),(int)pcVar8);
        if (cVar2 != '\0') goto LAB_00f1c557;
        iVar9 = *(int *)(pcVar8 + 0x24);
        uVar3 = 3;
        if ((iVar9 == 10) || (iVar9 == 0xb)) {
          uVar3 = 2;
        }
        FUN_00f1b730(param_1,local_24,(int)pcVar8,uVar3);
LAB_00f1c600: ;
        local_25 = '\0';
      }
      else {
LAB_00f1c557: ;
        uVar7 = 0;
        if (local_24 != 0) {
          iVar9 = 0;
LAB_00f1c566: ;
          cVar2 = FUN_00f3b3b0((int *)(pcVar8 + 0x24),
                               (int *)(*(int *)((int)param_1 + 100) + iVar9 + 0x24));
          if (cVar2 == '\0') goto code_r0x00f1c57d;
          *(undefined4 *)((int)param_1 + 0xb0) = 4;
          FUN_006b5060(local_14);
          FUN_006b54b0(local_14,0x21851ebe,0x7c50b5f);
          psVar4 = (short *)SP_cString_c_str((int)local_14);
          sVar1 = *psVar4;
          psVar6 = psVar4;
          while (sVar1 != 0) {
            psVar6 = psVar6 + 1;
            sVar1 = *psVar6;
          }
          FUN_00423650((void *)((int)param_1 + 0x54),psVar4,
                       psVar4 + ((int)psVar6 - (int)psVar4 >> 1));
          SP_cString_cString(local_14);
          FUN_00f1aae0(param_1,6);
          goto LAB_00f1c600;
        }
      }
LAB_00f1c605: ;
      local_20 = local_20 + 0x1ac;
      local_24 = local_24 + 1;
    } while (local_24 < local_18);
    if (local_25 == '\0') {
      return '\0';
    }
  }
  cVar2 = FUN_00f420d0(this,*(int *)((int)param_1 + 0xb8),(int *)0x0,-1,(int *)&local_18,
                       (int *)((int)param_1 + 100));
  if (cVar2 == '\0') {
    return local_25;
  }
  iVar5 = local_18 * 0x1ac + *(int *)((int)param_1 + 100);
  uVar3 = 3;
  iVar9 = *(int *)(iVar5 + 0x24);
  if ((iVar9 == 10) || (iVar9 == 0xb)) {
    uVar3 = 2;
  }
  FUN_00f1b730(param_1,local_18,iVar5,uVar3);
  return '\0';
code_r0x00f1c57d: ;
  uVar7 = uVar7 + 1;
  iVar9 = iVar9 + 0x1ac;
  if (local_24 <= uVar7) goto LAB_00f1c605;
  goto LAB_00f1c566;
}
#undef local_25
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1d430 @ 0x00f1d430 (SporeApp(V2).c:1768943) [frame, vcall_this]
void FUN_00f1d430(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(int *)((int)this + 0x90) == 3) {
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    iVar1 = param_1[7];
    if (iVar1 != -1) {
      local_10 = *(char **)((int)this + 0x68);
      pcVar3 = *(char **)((int)this + 100);
      if (pcVar3 != local_10) {
        do {
          if (((*pcVar3 == '\0') && (*(int *)(pcVar3 + 0x28) == iVar1)) &&
             (*(int *)(pcVar3 + 0x24) == 4)) {
            local_18 = param_1[9];
            piVar2 = (int *)sym_1_find_5c3d00(pcVar3 + 8,&local_c,&local_18);
            if ((char *)*piVar2 == pcVar3 + 0xc) {
              piVar4 = (int *)0x0;
              piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
              FUN_00f1ae10(this,pcVar3,piVar2,piVar4);
              local_18 = param_1[9];
              uStack_14 = uStack_14 & 0xffffff00;
              FUN_00a17a70(pcVar3 + 8,auStack_8,&local_18);
            }
          }
          pcVar3 = pcVar3 + 0x1ac;
        } while (pcVar3 != local_10);
      }
    }
  }
  return;
}
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef auStack_8

// FUN_00f1d500 @ 0x00f1d500 (SporeApp(V2).c:1768987) [frame, vcall_this]
void FUN_00f1d500(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if ((*(int *)((int)this + 0x90) == 3) && (iVar1 = param_1[7], iVar1 != -1)) {
    local_10 = *(char **)((int)this + 0x68);
    pcVar3 = *(char **)((int)this + 100);
    if (pcVar3 != local_10) {
      do {
        if (((*pcVar3 == '\0') && (*(int *)(pcVar3 + 0x28) == iVar1)) &&
           (*(int *)(pcVar3 + 0x24) == 5)) {
          local_18 = param_1[9];
          piVar2 = (int *)sym_1_find_5c3d00(pcVar3 + 8,&local_c,&local_18);
          if ((char *)*piVar2 == pcVar3 + 0xc) {
            piVar4 = (int *)0x0;
            piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
            FUN_00f1ae10(this,pcVar3,piVar2,piVar4);
            local_18 = param_1[9];
            uStack_14 = uStack_14 & 0xffffff00;
            FUN_00a17a70(pcVar3 + 8,auStack_8,&local_18);
          }
        }
        pcVar3 = pcVar3 + 0x1ac;
      } while (pcVar3 != local_10);
    }
  }
  return;
}
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef auStack_8

// FUN_00f1d5d0 @ 0x00f1d5d0 (SporeApp(V2).c:1769027) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
char FUN_00f1d5d0_ghidra(void *this, void *param_1, char *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00f1d9a5();
  int iVar1;
  void *this_00;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  void *this_01;
  int *piVar9;
  void *this_02;
  undefined4 uVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 *puVar13;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(void *, [2], 0x8)
  
  pvVar5 = param_1;
  *param_2 = '\x01';
  *param_3 = 0;
  *param_4 = 0;
  iVar7 = *(int *)(DAT_016c7aa4 + 0x74);
  cVar2 = '\0';
  local_c = (int *)0x0;
  switch(*(undefined4 *)((int)param_1 + 0x24)) {
  case 1: ;
  case 7: ;
    piVar6 = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    bVar11 = *(int *)((int)pvVar5 + 0x24) == 7;
    param_2 = (char *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar11);
    piVar9 = (int *)FUN_00b18e00(piVar6);
    FUN_00f1aa10((char)param_2,piVar9);
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    if (bVar11) {
      piVar9 = (int *)FUN_00b18e00(piVar6);
      FUN_00f195a0(piVar6,piVar9);
    }
    param_2 = (char *)piVar6[9];
    FUN_00a18440((void *)((int)pvVar5 + 8),local_8,(uint *)&param_2);
LAB_00f1d69e: ;
    cVar2 = '\x01';
    break;
  case 2: ;
    piVar6 = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    if (*(char *)((int)this + 0xec) == '\0') {
      FUN_00f1a120(this,pvVar5,piVar6);
      cVar2 = '\0';
      *param_2 = '\0';
    }
    else {
      cVar2 = '\x01';
      *param_2 = '\x01';
    }
    break;
  case 3: ;
    piVar6 = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    piVar9 = (int *)FUN_00bd8460(piVar6);
    if ((piVar9 != (int *)0x0) && (piVar9[0xe] == 9)) {
      piVar6 = (int *)FUN_00f20d20(piVar9);
    }
    iVar7 = FUN_00ac8960(piVar6);
    iVar3 = FUN_00ae6760(piVar6);
    param_1 = (void *)FUN_00b67720(piVar6);
    if (iVar7 == 0) {
      if (iVar3 != 0) {
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00b1fdb0(iVar7);
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar7 + 0x5a8;
        }
        iVar1 = *(int *)(iVar3 + 0x508);
        puVar13 = &DAT_016c826c;
        uVar4 = 0;
        FUN_00b3d300();
        uVar10 = FUN_00b1f9d0();
        fVar12 = (float10)(**(code **)(*(int *)(iVar3 + 0x508) + 0x58))((void *)(iVar3 + 0x508), uVar10,uVar4,puVar13,iVar7);
        (**(code **)(iVar1 + 0x18))((float)fVar12);
        cVar2 = '\x01';
        *param_2 = '\0';
        break;
      }
      if (param_1 != (void *)0x0) {
        iVar7 = FUN_00b3d300();
        iVar3 = FUN_00b1fdb0(iVar7);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 + 0x5a8;
        }
        piVar9 = (int *)((int)param_1 + 0x120);
        uVar10 = 0;
        goto LAB_00f1d88a;
      }
    }
    else {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if (iVar3 == 0) {
        iVar3 = 0;
        piVar9 = (int *)(iVar7 + 0x5a8);
        uVar10 = 2;
      }
      else {
        iVar3 = iVar3 + 0x5a8;
        piVar9 = (int *)(iVar7 + 0x5a8);
        uVar10 = 2;
      }
LAB_00f1d88a: ;
      puVar13 = &DAT_016c826c;
      iVar7 = *piVar9;
      FUN_00b3d300();
      uVar4 = FUN_00b1f9d0();
      fVar12 = (float10)(**(code **)(*piVar9 + 0x58))((void *)(piVar9), uVar4,uVar10,puVar13,iVar3);
      (**(code **)(iVar7 + 0x18))((float)fVar12);
      cVar2 = '\x01';
    }
    *param_2 = '\0';
    break;
  case 4: ;
    piVar6 = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    iVar7 = FUN_00ac8960(piVar6);
    if (iVar7 != 0) {
      *(uint *)(iVar7 + 0xb58) = *(uint *)(iVar7 + 0xb58) | 0x80;
      param_1 = (void *)piVar6[9];
      FUN_00a18440((void *)((int)pvVar5 + 8),local_8,(uint *)&param_1);
      cVar2 = '\x01';
      *param_2 = '\x01';
    }
    break;
  case 5: ;
    piVar6 = FUN_00d539d0();
    param_1 = (void *)FUN_00d52df0((int)piVar6);
    iVar7 = FUN_00f3bf60(iVar7);
    if (iVar7 <= (int)param_1) {
      *param_2 = '\0';
      return '\0';
    }
    piVar6 = FUN_00f1b820(this,(int)pvVar5,*(int **)((int)pvVar5 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    piVar9 = (int *)FUN_00ac8960(piVar6);
    if (piVar9 != (int *)0x0) {
      piVar8 = FUN_00d539d0();
      uVar10 = FUN_00d54330(piVar8,piVar9);
      cVar2 = (char)uVar10;
LAB_00f1d9a5: ;
      *param_2 = '\0';
    }
    break;
  case 6: ;
    local_c = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x2c),(int *)0x0);
    if (local_c == (int *)0x0) {
      return '\0';
    }
    piVar9 = FUN_00f1b820(this,(int)pvVar5,*(int **)((int)pvVar5 + 0x28),local_c);
    if (piVar9 != (int *)0x0) {
      iVar7 = FUN_00b67720(piVar9);
      piVar6 = piVar9;
      if (iVar7 != 0) {
        piVar6 = local_c;
        local_c = piVar9;
      }
      iVar7 = FUN_00b67720(piVar6);
      if (iVar7 == 0) {
        piVar9 = local_c;
        iVar7 = FUN_00b3d300();
        piVar8 = (int *)FUN_00b1fdb0(iVar7);
        FUN_00f19270(piVar8,piVar9);
        FUN_00f19270(piVar6,local_c);
        cVar2 = '\x01';
        *param_2 = '\x01';
      }
      else {
        *param_2 = '\0';
      }
      break;
    }
    goto LAB_00f1d6b8;
  case 8: ;
    piVar6 = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) {
      return '\0';
    }
    piVar9 = piVar6;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    iVar7 = FUN_00b3d300();
    piVar9 = (int *)FUN_00b1fdb0(iVar7);
    pvVar5 = (void *)FUN_00f19200(piVar9);
    if (pvVar5 != (void *)0x0) {
      piVar9 = (int *)FUN_00b18e00(piVar6);
      if ((((piVar9[0x14] & 0x100U) != 0) && (iVar7 = FUN_00ad7380(piVar6), iVar7 != 0)) &&
         (*(void **)(iVar7 + 0x108) != (void *)0x0)) {
        FUN_00c15d50(*(void **)(iVar7 + 0x108),(int)piVar9,'\x01');
      }
      FUN_00c159c0(pvVar5,piVar9,(int *)0x0,'\x01');
      goto LAB_00f1d69e;
    }
    break;
  case 9: ;
    local_c = FUN_00f1b820(this,(int)param_1,*(int **)((int)param_1 + 0x2c),(int *)0x0);
    if (local_c == (int *)0x0) {
      return '\0';
    }
    piVar6 = FUN_00f1b820(this,(int)pvVar5,*(int **)((int)pvVar5 + 0x28),(int *)0x0);
    if (piVar6 == (int *)0x0) goto LAB_00f1d6b8;
    piVar9 = local_c;
    iVar7 = FUN_00b3d300();
    piVar8 = (int *)FUN_00b1fdb0(iVar7);
    FUN_00f19270(piVar8,piVar9);
    local_8[0] = (void *)FUN_00ac8960(local_c);
    param_1 = (void *)FUN_00ae6760(local_c);
    this_01 = (void *)FUN_00b67720(local_c);
    piVar9 = (int *)FUN_00b18e00(piVar6);
    iVar7 = FUN_00b3d300();
    this_02 = (void *)FUN_00b1fdb0(iVar7);
    this_00 = local_8[0];
    pvVar5 = param_1;
    if (this_01 == (void *)0x0) {
      if (param_1 == (void *)0x0) {
        if (local_8[0] == (void *)0x0) goto LAB_00f1d9a5;
        FUN_00c15d50(this_02,(int)piVar9,'\x01');
        cVar2 = FUN_00c159c0(this_00,piVar9,(int *)0x0,'\x01');
        *param_2 = cVar2;
      }
      else {
        FUN_00c15d50(this_02,(int)piVar9,'\x01');
        uVar10 = FUN_00ca4320(pvVar5,piVar6);
        cVar2 = (char)uVar10;
        *param_2 = cVar2;
      }
    }
    else {
      FUN_00c15d50(this_02,(int)piVar9,'\x01');
      uVar10 = FUN_00bcf490(this_01,piVar6);
      cVar2 = (char)uVar10;
      *param_2 = cVar2;
    }
    break;
  case 10: ;
  case 0xb: ;
    *param_2 = '\0';
    return '\0';
  default: ;
    goto switchD_00f1d617_default;
  }
  if (piVar6 != (int *)0x0) {
    uVar10 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1186577);
    *param_3 = uVar10;
  }
LAB_00f1d6b8: ;
  if (local_c != (int *)0x0) {
    uVar10 = (**(code **)(*local_c + 0xc))((void *)(local_c), 0x1186577);
    *param_3 = uVar10;
  }
switchD_00f1d617_default: ;
  return cVar2;
}
#undef local_c
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1dc50 @ 0x00f1dc50 (SporeApp(V2).c:1769331) [ci_lift, frame]
void FUN_00f1dc50_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00f39110(local_14);
  SP_cString_c_str((int)local_14);
  FUN_0041e050(param_1,L"%02d%s%02d");
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00f1dcc0 @ 0x00f1dcc0 (SporeApp(V2).c:1769345)
void FUN_00f1dcc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  puVar2 = param_2;
  puVar3 = *(undefined4 **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 4) < uVar6) {
    puVar3 = FUN_007f1b90(uVar6,param_1,param_2);
    FUN_006a4950(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 4;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar6 * 4;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 4;
  if (uVar6 <= uVar4) {
    piVar5 = FUN_007c8b70(param_1,param_2,puVar3);
    FUN_006a4950(piVar5,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
    return;
  }
  FUN_007c8b70(param_1,param_1 + uVar4 * 4,puVar3);
  FUN_00555aa0(&param_2,param_1 + uVar4 * 4,puVar2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00f1dd90 @ 0x00f1dd90 (SporeApp(V2).c:1769385) [frame]
undefined1 FUN_00f1dd90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  undefined1 uVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar3 = 0;
  if (*(int *)((int)this + 0x90) == 3) {
    if ((int)param_1 < (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac) {
      pcVar2 = (char *)(param_1 * 0x1ac + *(int *)((int)this + 100));
      if (*pcVar2 == '\0') {
        local_4 = (int *)0x0;
        local_8 = (int *)0x0;
        param_1 = param_1 & 0xffffff00;
        cVar1 = FUN_00f1d5d0(this,pcVar2,(char *)&param_1,&local_4,&local_8);
        if ((cVar1 != '\0') && (uVar3 = 1, (char)param_1 != '\0')) {
          FUN_00f1ae10(this,pcVar2,local_4,local_8);
        }
      }
      return uVar3;
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00f1de30 @ 0x00f1de30 (SporeApp(V2).c:1769415) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00f1de30(void *this, uint param_1)
{
  extern uint LAB_00f1de8a();
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x90) != 3) {
    return 0;
  }
  if ((int)param_1 < (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac) {
    pcVar3 = (char *)(param_1 * 0x1ac + *(int *)((int)this + 100));
    cVar1 = *pcVar3;
    while (cVar1 == '\0') {
      cVar1 = FUN_00f1dd90(this,param_1);
      if (cVar1 == '\0') {
        if (*pcVar3 == '\0') goto LAB_00f1de8a;
        break;
      }
      cVar1 = *pcVar3;
    }
    uVar2 = 1;
LAB_00f1de8a: ;
    if (*(char *)((int)this + 0xec) == '\0') {
      FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
    }
  }
  return uVar2;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1dec0 @ 0x00f1dec0 (SporeApp(V2).c:1769448)
void FUN_00f1dec0(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  for (uVar3 = *(uint *)(param_1 + 0x3c); uVar3 < uVar1; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x14));
  return;
}

// FUN_00f1df10 @ 0x00f1df10 (SporeApp(V2).c:1769469)
int FUN_00f1df10(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1ac) {
    uVar1 = *(uint *)(param_1 + 0x40);
    for (uVar5 = *(uint *)(param_1 + 0x3c); uVar5 < uVar1; uVar5 = uVar5 + 0x44) {
      FUN_00f280f0((int *)(uVar5 + 4));
    }
    iVar2 = *(int *)(param_1 + 0x3c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    while (puVar4 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
      puVar3 = (undefined4 *)puVar4[1];
      FUN_00f47380((int)puVar4);
      puVar4 = puVar3;
    }
    param_3 = param_3 + 0x1ac;
  }
  return param_3;
}

// FUN_00f1dfa0 @ 0x00f1dfa0 (SporeApp(V2).c:1769501)
void FUN_00f1dfa0(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1ac) {
    uVar1 = *(uint *)(param_1 + 0x40);
    for (uVar5 = *(uint *)(param_1 + 0x3c); uVar5 < uVar1; uVar5 = uVar5 + 0x44) {
      FUN_00f280f0((int *)(uVar5 + 4));
    }
    iVar2 = *(int *)(param_1 + 0x3c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    while (puVar4 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
      puVar3 = (undefined4 *)puVar4[1];
      FUN_00f47380((int)puVar4);
      puVar4 = puVar3;
    }
  }
  return;
}

// FUN_00f1e020 @ 0x00f1e020 (SporeApp(V2).c:1769534) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ad924
#undef DAT_015ad928
#undef DAT_015ad92c
#undef DAT_015ad930
#undef DAT_015ad934
#undef DAT_015ad938
#undef DAT_015ad93c
#undef DAT_015ad944
#undef DAT_015ad948
#undef DAT_015ad94c
#undef DAT_015ad950
#undef DAT_015ad954
#undef DAT_016c82bc
#undef DAT_016c82d0
#undef DAT_016c82e4
#undef DAT_016c82f8
#undef _DAT_015ad940
#define DAT_015ad924 (*(undefined4 *)GIMG(0x15ad924))
#define DAT_015ad928 (*(undefined4 *)GIMG(0x15ad928))
#define DAT_015ad92c (*(undefined4 *)GIMG(0x15ad92c))
#define DAT_015ad930 (*(undefined4 *)GIMG(0x15ad930))
#define DAT_015ad934 (*(undefined4 *)GIMG(0x15ad934))
#define DAT_015ad938 (*(undefined4 *)GIMG(0x15ad938))
#define DAT_015ad93c (*(undefined4 *)GIMG(0x15ad93c))
#define DAT_015ad944 (*(undefined4 *)GIMG(0x15ad944))
#define DAT_015ad948 (*(float *)GIMG(0x15ad948))
#define DAT_015ad94c (*(uint *)GIMG(0x15ad94c))
#define DAT_015ad950 (*(uint *)GIMG(0x15ad950))
#define DAT_015ad954 (*(uint *)GIMG(0x15ad954))
#define DAT_016c82bc (*(int *)GIMG(0x16c82bc))
#define DAT_016c82d0 (*(int *)GIMG(0x16c82d0))
#define DAT_016c82e4 (*(int *)GIMG(0x16c82e4))
#define DAT_016c82f8 (*(int *)GIMG(0x16c82f8))
#define _DAT_015ad940 (*(undefined4 *)GIMG(0x15ad940))
void FUN_00f1e020_ghidra(void)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffffec;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EBX;
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define ppuStack_70 GHIDRA_FVAR(undefined4 **, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined4 **, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define ppuStack_60 GHIDRA_FVAR(undefined4 **, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define ppuStack_58 GHIDRA_FVAR(undefined4 **, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define ppuStack_50 GHIDRA_FVAR(undefined4 **, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined4 **, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define apuStack_c GHIDRA_FARR(undefined4 *, [2], 0xc)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar2 = FUN_00b3d320();
  piVar3 = (int *)FUN_00b1de80(iVar2);
  if (piVar3 != (int *)0x0) {
    puStack_18 = local_4;
    puStack_1c = (undefined4 *)0x6d95f3cc;
    ppuStack_20 = (undefined4 **)0xf1e04e;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)apuStack_c[0] + 0x12) == 0xd)) {
      ppuStack_20 = (undefined4 **)0xf1e066;
      puVar4 = FUN_0041ea70(apuStack_c[0]);
      DAT_015ad924 = *puVar4;
    }
    ppuStack_20 = apuStack_c;
    puStack_24 = (undefined4 *)0x75960042;
    puStack_28 = (undefined1 *)0xf1e085;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puStack_28 = (undefined1 *)0xf1e098;
      puVar4 = FUN_0041ea70(unaff_EBX);
      DAT_015ad928 = *puVar4;
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = (undefined4 *)0x557d26dd;
    ppuStack_30 = (undefined4 **)0xf1e0b7;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0xf1e0ca;
      puVar4 = FUN_0041ea70(puStack_1c);
      DAT_015ad92c = *puVar4;
    }
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)0x5d7d3333;
    ppuStack_38 = (undefined4 **)0xf1e0e9;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      ppuStack_38 = (undefined4 **)0xf1e0fc;
      puVar4 = FUN_0041ea70(puStack_24);
      DAT_015ad930 = *puVar4;
    }
    ppuStack_38 = &puStack_24;
    puStack_3c = (undefined4 *)0xf1088439;
    ppuStack_40 = (undefined4 **)0xf1e11b;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      ppuStack_40 = (undefined4 **)0xf1e12e;
      puVar4 = FUN_0041ea70(puStack_2c);
      DAT_015ad934 = *puVar4;
    }
    ppuStack_40 = &puStack_2c;
    puStack_44 = (undefined4 *)0xe90877c7;
    ppuStack_48 = (undefined4 **)0xf1e14d;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      ppuStack_48 = (undefined4 **)0xf1e160;
      puVar4 = FUN_0041ea70(puStack_34);
      DAT_015ad938 = *puVar4;
    }
    ppuStack_48 = &puStack_34;
    puStack_4c = (undefined4 *)0xf5a523fa;
    ppuStack_50 = (undefined4 **)0xf1e17f;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      ppuStack_50 = (undefined4 **)0xf1e192;
      puVar4 = FUN_0041ea70(puStack_3c);
      DAT_015ad93c = *puVar4;
    }
    ppuStack_50 = &puStack_3c;
    puStack_54 = (undefined4 *)0x11fbb285;
    ppuStack_58 = (undefined4 **)0xf1e1b1;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_44 + 0x12) == 0xd)) {
      ppuStack_58 = (undefined4 **)0xf1e1c4;
      puVar4 = FUN_0041ea70(puStack_44);
      _DAT_015ad940 = *puVar4;
    }
    ppuStack_58 = &puStack_44;
    puStack_5c = (undefined4 *)0x4c764f09;
    ppuStack_60 = (undefined4 **)0xf1e1e3;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_4c + 0x12) == 0xd)) {
      ppuStack_60 = (undefined4 **)0xf1e1f6;
      puVar4 = FUN_0041ea70(puStack_4c);
      DAT_015ad944 = *puVar4;
    }
    ppuStack_60 = &puStack_4c;
    puStack_64 = (undefined4 *)0x5830f113;
    ppuStack_68 = (undefined4 **)0xf1e215;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_54 + 0x12) == 0xd)) {
      ppuStack_68 = (undefined4 **)0xf1e228;
      puVar4 = FUN_0041ea70(puStack_54);
      DAT_015ad948 = *puVar4;
    }
    ppuStack_68 = &puStack_54;
    puStack_6c = (undefined4 *)0xc4331ecc;
    ppuStack_70 = (undefined4 **)0xf1e247;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_5c + 0x12) == 10)) {
      ppuStack_70 = (undefined4 **)0xf1e25b;
      puVar4 = FUN_0041ea00(puStack_5c);
      DAT_015ad94c = *puVar4;
    }
    ppuStack_70 = &puStack_5c;
    puStack_74 = (undefined4 *)0x9944b6fb;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(puStack_64);
      DAT_015ad950 = *puVar4;
    }
    puVar4 = (undefined4 *)0x5356e603;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x5356e603,&puStack_64);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_6c + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(puStack_6c);
      DAT_015ad954 = *puVar5;
    }
    puStack_74 = (undefined4 *)0x0;
    ppuStack_70 = (undefined4 **)0x0;
    FUN_006a0b50(piVar3,(int *)0x10f28fd,(int)&puStack_74,&ppuStack_70,puVar4);
    FUN_00553be0(&DAT_016c82bc,(uint)puStack_74);
    FUN_00f1dcc0(&DAT_016c82bc,ppuStack_70,ppuStack_70 + (int)puStack_74 * 4);
    FUN_006a0b50(piVar3,(int *)0x3ddba715,(int)&puStack_74,&ppuStack_70,puVar4);
    FUN_00553be0(&DAT_016c82d0,(uint)puStack_74);
    FUN_00f1dcc0(&DAT_016c82d0,ppuStack_70,ppuStack_70 + (int)puStack_74 * 4);
    FUN_006a0b50(piVar3,(int *)0xb7afd508,(int)&puStack_74,&ppuStack_70,puVar4);
    FUN_00553be0(&DAT_016c82e4,(uint)puStack_74);
    FUN_00f1dcc0(&DAT_016c82e4,ppuStack_70,ppuStack_70 + (int)puStack_74 * 4);
    FUN_006a0b50(piVar3,(int *)0x5a651c41,(int)&puStack_74,&ppuStack_70,puVar4);
    FUN_00553be0(&DAT_016c82f8,(uint)puStack_74);
    FUN_00f1dcc0(&DAT_016c82f8,ppuStack_70,ppuStack_70 + (int)puStack_74 * 4);
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x92c289d3,&puStack_6c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_74 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(puStack_74);
      DAT_015ad958 = *puVar5;
    }
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x8ea88cc3,&puStack_74);
    if ((cVar1 != '\0') && (*(short *)((int)puVar4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar4);
      DAT_015ad95c = *puVar4;
    }
  }
  return;
}
#undef puStack_74
#undef ppuStack_70
#undef puStack_6c
#undef ppuStack_68
#undef puStack_64
#undef ppuStack_60
#undef puStack_5c
#undef ppuStack_58
#undef puStack_54
#undef ppuStack_50
#undef puStack_4c
#undef ppuStack_48
#undef puStack_44
#undef ppuStack_40
#undef puStack_3c
#undef ppuStack_38
#undef puStack_34
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef ppuStack_20
#undef puStack_1c
#undef puStack_18
#undef apuStack_c
#undef local_4
#undef DAT_015ad924
#undef DAT_015ad928
#undef DAT_015ad92c
#undef DAT_015ad930
#undef DAT_015ad934
#undef DAT_015ad938
#undef DAT_015ad93c
#undef DAT_015ad944
#undef DAT_015ad948
#undef DAT_015ad94c
#undef DAT_015ad950
#undef DAT_015ad954
#undef DAT_016c82bc
#undef DAT_016c82d0
#undef DAT_016c82e4
#undef DAT_016c82f8
#undef _DAT_015ad940
#define DAT_015ad924 (*(float *)GIMG(0x15ad924))
#define DAT_015ad928 (*(float *)GIMG(0x15ad928))
#define DAT_015ad92c (*(int * *)GIMG(0x15ad92c))
#define DAT_015ad930 (*(float *)GIMG(0x15ad930))
#define DAT_015ad934 (*(int * *)GIMG(0x15ad934))
#define DAT_015ad938 (*(float *)GIMG(0x15ad938))
#define DAT_015ad93c (*(float *)GIMG(0x15ad93c))
#define DAT_015ad944 (*(float *)GIMG(0x15ad944))
#define DAT_015ad948 (*(undefined4 *)GIMG(0x15ad948))
#define DAT_015ad94c (*(undefined4 *)GIMG(0x15ad94c))
#define DAT_015ad950 (*(undefined4 *)GIMG(0x15ad950))
#define DAT_015ad954 (*(undefined4 *)GIMG(0x15ad954))
#define DAT_016c82bc (*(undefined4 *)GIMG(0x16c82bc))
#define DAT_016c82d0 (*(undefined4 *)GIMG(0x16c82d0))
#define DAT_016c82e4 (*(undefined4 *)GIMG(0x16c82e4))
#define DAT_016c82f8 (*(undefined4 *)GIMG(0x16c82f8))

// FUN_00f1e450 @ 0x00f1e450 (SporeApp(V2).c:1769715)
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c8270 (*(undefined4 *)GIMG(0x16c8270))
#define DAT_016c8274 (*(undefined4 *)GIMG(0x16c8274))
undefined4 * FUN_00f1e450(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148c2f4;
  param_1[1] = &PTR_LAB_0148c2e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = &DAT_01667bae;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_0093a560(param_1 + 0x26,0,'\0');
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = DAT_016c826c;
  param_1[0x39] = DAT_016c8270;
  param_1[0x3a] = DAT_016c8274;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  return param_1;
}
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c8270 (*(float *)GIMG(0x16c8270))
#define DAT_016c8274 (*(float *)GIMG(0x16c8274))

// FUN_00f1e580 @ 0x00f1e580 (SporeApp(V2).c:1769770) [ci_lift, vcall_unknown_this]
void FUN_00f1e580_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  piVar1 = (int *)param_1[0x1f];
  if (piVar1 != (int *)0x0) {
    param_1[0x1f] = 0;
    FUN_00571db0(piVar1,param_1[0x20],param_1[0x21],param_1[0x22],param_1[0x23]);
  }
  FUN_00f1dfa0(param_1[0x19],param_1[0x1a]);
  iVar2 = param_1[0x19];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x15];
  if ((2 < (int)(param_1[0x17] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00f1e620 @ 0x00f1e620 (SporeApp(V2).c:1769800) [ci_lift, vcall_this]
void FUN_00f1e620_ghidra(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_0093a1a0((void *)(param_1 + 0x98),4);
  FUN_00f1e020();
  *(undefined1 *)(param_1 + 0xfd) = 0;
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x7c) = piVar1;
  *(int *)(param_1 + 0x80) = param_1;
  *(undefined4 **)(param_1 + 0x84) = &DAT_0148c260;
  *(undefined4 *)(param_1 + 0x88) = 0x14;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = 0;
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_0148c260 + uVar2));
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x50);
  }
  FUN_00f190a0(param_1);
  return;
}

// FUN_00f1e6a0 @ 0x00f1e6a0 (SporeApp(V2).c:1769828) [code_label, vcall_this]
char * FUN_00f1e6a0(void)
{
  extern uint LAB_00ace0f0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b1e520();
  extern uint LAB_00b5f990();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  puVar1 = *(undefined4 **)(pcVar4 + 8);
  for (puVar10 = *(undefined4 **)(pcVar4 + 4); puVar10 != puVar1; puVar10 = puVar10 + 1) {
    pvVar3 = (void *)*puVar10;
    FUN_00ca6db0(pvVar3);
    if (pvVar3 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)((int)pvVar3 + 0x508);
    }
    FUN_00f196f0(piVar7);
  }
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00989360(iVar5);
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  puVar1 = *(undefined4 **)(pcVar4 + 8);
  for (puVar10 = *(undefined4 **)(pcVar4 + 4); puVar10 != puVar1; puVar10 = puVar10 + 1) {
    piVar7 = (int *)*puVar10;
    iVar6 = FUN_00c04590((int)piVar7);
    if (iVar6 != iVar5) {
      FUN_00c06f70(piVar7);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = piVar7 + 0x16a;
      }
      FUN_00f196f0(piVar7);
    }
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b5f990,&LAB_00b1e520,0x70704db);
  piVar2 = *(int **)(pcVar8 + 8);
  pcVar4 = pcVar8 + 4;
  for (piVar7 = *(int **)(pcVar8 + 4); piVar7 != piVar2; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 0x70704db);
    }
    (**(code **)(*piVar9 + 0x90))((void *)(piVar9));
    pcVar4 = (char *)FUN_00f196f0(piVar9 + 0x48);
  }
  return pcVar4;
}

// FUN_00f1e7f0 @ 0x00f1e7f0 (SporeApp(V2).c:1769894)
undefined4 * FUN_00f1e7f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f1e580(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f1e810 @ 0x00f1e810 (SporeApp(V2).c:1769906)
undefined1 * FUN_00f1e810(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_00b962d0((void *)((int)this + 8),(int)(param_1 + 8));
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x34) = param_1[0x34];
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  FUN_00dfcb00((void *)((int)this + 0x3c),(uint *)(param_1 + 0x3c));
  *(undefined4 *)((int)this + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  return this;
}

// FUN_00f1e880 @ 0x00f1e880 (SporeApp(V2).c:1769926)
undefined1 * FUN_00f1e880(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)(param_1 + 0x2c);
    puVar1 = param_3 + 0x54;
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *param_1;
        puVar1[-0x53] = *(undefined1 *)((int)puVar2 + -0x2b);
        *(undefined4 *)(puVar1 + -0x50) = puVar2[-10];
        FUN_00b96560(puVar1 + -0x4c,(int)(puVar2 + -9));
        *(undefined4 *)(puVar1 + -0x30) = puVar2[-2];
        *(undefined4 *)(puVar1 + -0x2c) = puVar2[-1];
        *(undefined4 *)(puVar1 + -0x28) = *puVar2;
        *(undefined4 *)(puVar1 + -0x24) = puVar2[1];
        puVar1[-0x20] = *(undefined1 *)(puVar2 + 2);
        *(undefined4 *)(puVar1 + -0x1c) = puVar2[3];
        *(undefined4 *)(puVar1 + -4) = 0;
        *(undefined1 **)(puVar1 + -0x18) = puVar1;
        *(undefined1 **)(puVar1 + -0x14) = puVar1;
        *(undefined1 **)(puVar1 + -0x10) = puVar1 + 0x154;
        FUN_00dfcb00(puVar1 + -0x18,puVar2 + 4);
        *(undefined4 *)(puVar1 + 0x154) = puVar2[0x5f];
      }
      param_1 = param_1 + 0x1ac;
      puVar2 = puVar2 + 0x6b;
      param_3 = param_3 + 0x1ac;
      puVar1 = puVar1 + 0x1ac;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00f1e940 @ 0x00f1e940 (SporeApp(V2).c:1769966)
undefined1 * FUN_00f1e940(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)(param_3 + 0x2c);
    puVar2 = (undefined4 *)(param_1 + 0x2c);
    do {
      *param_3 = *param_1;
      *(undefined1 *)((int)puVar1 + -0x2b) = *(undefined1 *)((int)puVar2 + -0x2b);
      puVar1[-10] = puVar2[-10];
      FUN_00b962d0(puVar1 + -9,(int)(puVar2 + -9));
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      puVar1[3] = puVar2[3];
      FUN_00dfcb00(puVar1 + 4,puVar2 + 4);
      puVar1[0x5f] = puVar2[0x5f];
      param_1 = param_1 + 0x1ac;
      param_3 = param_3 + 0x1ac;
      puVar1 = puVar1 + 0x6b;
      puVar2 = puVar2 + 0x6b;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00f1e9f0 @ 0x00f1e9f0 (SporeApp(V2).c:1770000)
int FUN_00f1e9f0(int param_1, int param_2, int param_3)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x2c);
    puVar3 = (undefined4 *)(param_3 + 0x2c);
    do {
      puVar1 = (undefined1 *)(param_2 + -0x1ac);
      param_2 = param_2 + -0x1ac;
      *(undefined1 *)(param_3 + -0x1ac) = *puVar1;
      param_3 = param_3 + -0x1ac;
      *(undefined1 *)((int)puVar3 + -0x1d7) = *(undefined1 *)((int)puVar2 + -0x1d7);
      puVar3[-0x75] = puVar2[-0x75];
      FUN_00b962d0(puVar3 + -0x74,(int)(puVar2 + -0x74));
      puVar3[-0x6d] = puVar2[-0x6d];
      puVar3[-0x6c] = puVar2[-0x6c];
      puVar3[-0x6b] = puVar2[-0x6b];
      puVar3[-0x6a] = puVar2[-0x6a];
      *(undefined1 *)(puVar3 + -0x69) = *(undefined1 *)(puVar2 + -0x69);
      puVar3[-0x68] = puVar2[-0x68];
      FUN_00dfcb00(puVar3 + -0x67,puVar2 + -0x67);
      puVar3[-0xc] = puVar2[-0xc];
      puVar2 = puVar2 + -0x6b;
      puVar3 = puVar3 + -0x6b;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00f1eaa0 @ 0x00f1eaa0 (SporeApp(V2).c:1770036)
void FUN_00f1eaa0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_8;
  int local_4;
  
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1ac;
    }
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = puVar1[-0x1ac];
      puVar1[1] = puVar1[-0x1ab];
      *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(puVar1 + -0x1a8);
      FUN_00b96560(puVar1 + 8,(int)(puVar1 + -0x1a4));
      FUN_00dfd020(puVar1 + 0x24,(undefined4 *)(puVar1 + -0x188));
    }
    FUN_00f1e9f0((int)param_1,*(int *)((int)this + 4) + -0x1ac,*(int *)((int)this + 4));
    FUN_00f1e810(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1ac;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x1ac;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined1 *)0x0;
      goto LAB_00f1eb92;
    }
  }
  local_8 = (undefined1 *)DoAllocateBuckets_e68c90(local_4 * 0x1ac,"Simulator",0);
LAB_00f1eb92: ;
  puVar1 = *(undefined1 **)this;
  puVar3 = FUN_00f1e880(puVar1,param_1,local_8);
  FUN_00f1df10((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 4);
    FUN_00b96560(puVar3 + 8,(int)(param_2 + 8));
    FUN_00dfd020(puVar3 + 0x24,(undefined4 *)(param_2 + 0x24));
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  puVar4 = FUN_00f1e880(param_1,puVar1,puVar3 + 0x1ac);
  FUN_00f1df10((int)param_1,(int)puVar1,(int)(puVar3 + 0x1ac));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined1 **)this = local_8;
  *(undefined1 **)((int)this + 4) = puVar4;
  *(undefined1 **)((int)this + 8) = local_8 + local_4 * 0x1ac;
  return;
}

// FUN_00f1ec50 @ 0x00f1ec50 (SporeApp(V2).c:1770101) [frame]
void FUN_00f1ec50(void *param_1)
{
  GHIDRA_FRAME(0x1b0);
  int iVar1;
  uint uVar2;
#define local_1ac GHIDRA_FARR(undefined1, [12], 0x1ac)
#define local_1a0 GHIDRA_FVAR(undefined4 **, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4 **, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_188 GHIDRA_FARR(undefined4, [98], 0x188)
  
  uVar2 = *(uint *)((int)param_1 + 4);
  if (uVar2 < *(uint *)((int)param_1 + 8)) {
    *(uint *)((int)param_1 + 4) = uVar2 + 0x1ac;
    if (uVar2 != 0) {
      iVar1 = uVar2 + 0xc;
      *(undefined4 *)(uVar2 + 0x10) = 0;
      *(undefined4 *)(uVar2 + 0x14) = 0;
      *(undefined4 *)(uVar2 + 0x18) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(uVar2 + 0x10) = iVar1;
      *(undefined4 *)(uVar2 + 0x14) = 0;
      *(undefined1 *)(uVar2 + 0x18) = 0;
      *(undefined4 *)(uVar2 + 0x1c) = 0;
      Container188_Container188((undefined4 *)(uVar2 + 0x24));
      return;
    }
  }
  else {
    local_1a0 = &local_1a0;
    local_198 = 0;
    local_194 = 0;
    local_190 = 0;
    local_19c = local_1a0;
    Container188_Container188(local_188);
    FUN_00f1eaa0(param_1,*(undefined1 **)((int)param_1 + 4),local_1ac);
    FUN_00f1dec0((int)local_1ac);
  }
  return;
}
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_188

// FUN_00f1ecf0 @ 0x00f1ecf0 (SporeApp(V2).c:1770146) [frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(undefined4 *)GIMG(0x16c8270))
#define DAT_016c8274 (*(undefined4 *)GIMG(0x16c8274))
int * FUN_00f1ecf0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined1 *puVar1;
  undefined1 *puVar2;
  void *this;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(undefined1 **)((int)param_1 + 0x68);
  puVar2 = *(undefined1 **)((int)param_1 + 100);
  puVar3 = FUN_00f1e940(puVar1,puVar1,puVar2);
  FUN_00f1dfa0((uint)puVar3,*(uint *)((int)param_1 + 0x68));
  iVar7 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar2) * -0x4c8f8d29) >> 0x20);
  *(int *)((int)param_1 + 0x68) =
       *(int *)((int)param_1 + 0x68) + ((iVar7 >> 7) - (iVar7 >> 0x1f)) * 0x1ac;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined4 *)((int)param_1 + 0xdc) = 0x7f7fffff;
  *(undefined4 *)((int)param_1 + 0xe0) = DAT_016c826c;
  *(undefined4 *)((int)param_1 + 0xe4) = DAT_016c8270;
  *(undefined4 *)((int)param_1 + 0xe8) = DAT_016c8274;
  if (*(undefined2 **)((int)param_1 + 0x54) != *(undefined2 **)((int)param_1 + 0x58)) {
    **(undefined2 **)((int)param_1 + 0x54) = 0;
    *(undefined4 *)((int)param_1 + 0x58) = *(undefined4 *)((int)param_1 + 0x54);
  }
  local_c = *(void **)(DAT_016c7aa4 + 0x74);
  iVar7 = FUN_00f3be60(local_c,*(int *)((int)param_1 + 0xb8));
  piVar5 = (int *)0x0;
  if (iVar7 != 0) {
    *(int *)((int)param_1 + 0xbc) = *(int *)(iVar7 + 0x78) * 1000;
    piVar9 = *(int **)(iVar7 + 0x84);
    piVar5 = *(int **)(iVar7 + 0x88);
    local_18 = 0;
    if (piVar9 != piVar5) {
      local_14 = 0;
      local_4 = piVar5;
      do {
        FUN_00f1ec50((void *)((int)param_1 + 100));
        iVar7 = *(int *)((int)param_1 + 0x68);
        pcVar8 = (char *)(iVar7 + -0x1ac);
        *pcVar8 = '\0';
        uVar4 = FUN_00f3b390(*piVar9);
        *(char *)(iVar7 + -0x1ab) = (char)uVar4;
        *(undefined4 *)(iVar7 + -0x1a8) = 0;
        *(int *)(iVar7 + -0x188) = *piVar9;
        *(int *)(iVar7 + -0x184) = piVar9[1];
        *(int *)(iVar7 + -0x180) = piVar9[2];
        *(int *)(iVar7 + -0x17c) = piVar9[3];
        *(char *)(iVar7 + -0x178) = (char)piVar9[4];
        *(int *)(iVar7 + -0x174) = piVar9[5];
        FUN_00dfcb00((void *)(iVar7 + -0x170),(uint *)(piVar9 + 6));
        this = local_c;
        *(int *)(iVar7 + -4) = piVar9[0x61];
        if ((piVar9[3] == 0) &&
           ((piVar5 = FUN_00f3e8a0(local_c,piVar9[1]), piVar5 == (int *)0x0 ||
            (uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 == '\0')))) {
          iVar6 = FUN_00f416b0(this,*(int *)((int)param_1 + 0xb8),piVar9,(int *)piVar9[1],
                               (int)pcVar8,'\0','\0',(undefined1 *)0x0,'\x01');
          *(int *)(iVar7 + -0x17c) = iVar6;
        }
        if (*(int *)(iVar7 + -0x188) == 8) {
          if (*(int *)(iVar7 + -0x17c) != 1) {
            *(undefined4 *)(iVar7 + -0x17c) = 1;
          }
          local_10 = 0;
          piVar5 = FUN_00f19660(piVar9[1],&local_10);
          if ((piVar5 != (int *)0x0) &&
             (FUN_00f1ae10(param_1,pcVar8,piVar5,(int *)0x0), 1 < local_10)) {
            *(int *)(iVar7 + -0x1a8) = *(int *)(iVar7 + -0x1a8) + local_10 + -1;
          }
        }
        if (*(int *)(iVar7 + -0x188) == 5) {
          iVar6 = FUN_00b3d300();
          local_8 = (int *)FUN_00b1f9c0(iVar6);
          iVar6 = local_8[1] - *local_8 >> 2;
          local_10 = 0;
          if (0 < iVar6) {
            do {
              piVar5 = *(int **)(*local_8 + local_10 * 4);
              if (piVar5[7] == *(int *)(iVar7 + -0x184)) {
                piVar10 = (int *)0x0;
                piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x1186577);
                FUN_00f1ae10(param_1,pcVar8,piVar5,piVar10);
              }
              local_10 = local_10 + 1;
            } while (local_10 < iVar6);
          }
        }
        iVar7 = *(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100);
        piVar5 = (int *)(iVar7 * 0x4c8f8d29);
        if ((local_18 < iVar7 / 0x1ac) &&
           ((piVar5 = *(int **)(local_14 + 0x24 + *(int *)((int)param_1 + 100)),
            piVar5 == (int *)&DAT_0000000a || (piVar5 == (int *)&DAT_0000000b)))) {
          *(undefined1 *)((int)param_1 + 0x79) = 1;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x78) = 1;
        }
        local_18 = local_18 + 1;
        local_14 = local_14 + 0x1ac;
        piVar9 = piVar9 + 0x62;
      } while (piVar9 != local_4);
    }
  }
  return piVar5;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(float *)GIMG(0x16c8270))
#define DAT_016c8274 (*(float *)GIMG(0x16c8274))

// FUN_00f1ef90 @ 0x00f1ef90 (SporeApp(V2).c:1770268) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1ef90_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0xb8) = param_1;
  FUN_00f1ad00(param_1);
  FUN_00f1ecf0(this);
  if (param_2 == '\0') {
    FUN_00f1b450(this);
    FUN_00f1e6a0();
    if ((*(int *)((int)this + 0x90) == 3) &&
       (iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148), iVar1 != 0)) {
      FUN_00e148d0(iVar1);
    }
    iVar1 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if ((*(int *)((int)this + 0xf0) != 0) &&
       ((iVar1 == 0 || (*(int *)(iVar1 + 0x80) != *(int *)((int)this + 0xf4))))) {
      FUN_00572020();
      *(undefined4 *)((int)this + 0xf0) = 0;
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    if (((*(int *)((int)this + 0xf0) == 0) && (iVar1 != 0)) && (*(int *)(iVar1 + 0x80) != 0)) {
      *(int *)((int)this + 0xf4) = *(int *)(iVar1 + 0x80);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      *(undefined4 *)((int)this + 0xf0) = uVar3;
      iVar1 = FUN_0067cb00();
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0067cb00();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0);
        FUN_00657240();
        FUN_00435f40(*(undefined4 *)((int)this + 0xf0),0x12d2a4d4,0,0);
        FUN_00435f40(*(undefined4 *)((int)this + 0xf0),0xba134192,0,0);
        FUN_00572070(*(undefined4 *)((int)this + 0xf0),0x9b3918c4,"0 1 1 1");
        FUN_00dd1c50();
        FUN_006572b0();
      }
    }
    FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
    FUN_00f114a0(*(int *)(DAT_016c7aa4 + 0x6c));
  }
  if (*(int *)(DAT_016c7aa4 + 0x18) != 0) {
    FUN_00f347e0(*(int *)(DAT_016c7aa4 + 0x18));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1f180 @ 0x00f1f180 (SporeApp(V2).c:1770326) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef DAT_016c82bc
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c82bc (*(int *)GIMG(0x16c82bc))
void FUN_00f1f180_ghidra(void *param_1)
{
  undefined4 stack0xffffffe8;
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  FUN_00f1e020();
  *(undefined1 *)((int)param_1 + 0xb4) = 0;
  uVar4 = FUN_00eed8c0((undefined4 *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 8));
  *(undefined4 *)((int)param_1 + 0xc4) = uVar4;
  if (*(int *)((int)param_1 + 0x90) == 2) {
    *(undefined4 *)((int)param_1 + 0x90) = 0;
    FUN_00f1ef90(param_1,0,'\0');
    if ((*(int *)(DAT_016c7aa4 + 0xd0) == 1) || (*(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
      iVar6 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
      piVar5 = (int *)FUN_0067de40();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      iVar2 = *piVar5;
      uVar10 = 0;
      uVar4 = FUN_00f26360(iVar6 + 0x7c);
      (**(code **)(iVar2 + 0x34))(uVar4,uVar10);
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 0xb58) = *(uint *)(iVar6 + 0xb58) | 0x800;
        piVar5 = (int *)SP_ModelManager();
        iVar2 = *(int *)(iVar6 + 0xb54);
        uVar7 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x6669387,0);
        if (uVar7 < 0x40) {
          puVar1 = (uint *)(*(int *)(iVar2 + 0x180) + 0x44 + (uVar7 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
        }
        *(undefined4 *)(*(int *)(iVar6 + 0xb54) + 0x80) = 0;
        iVar6 = *(int *)(*(int *)(iVar6 + 0xb54) + 0x17c);
        FUN_00594410((void *)(iVar6 + 0x17a0),(int *)&stack0xffffffe8);
        iVar6 = *(int *)(*(int *)(iVar6 + 0x17a4) + *(int *)(iVar6 + 0x17a8) * 4);
        while (unaff_EBP != iVar6) {
          piVar5 = *(int **)(*(int *)(unaff_EBP + 4) + 0x8c);
          if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5)), cVar3 != '\0')) {
            (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 1);
            (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 1);
          }
          unaff_EBP = *(int *)(unaff_EBP + 8);
          while (unaff_EBP == 0) {
            piVar5 = (int *)(unaff_EBX + 4);
            unaff_EBX = unaff_EBX + 4;
            unaff_EBP = *piVar5;
          }
        }
      }
      uVar4 = 1;
      pvVar8 = (void *)FUN_00b3d4d0();
      FUN_00ad7e90(pvVar8,uVar4);
      iVar6 = FUN_00a68fb0(&DAT_01601760,DAT_016c82c0 - DAT_016c82bc >> 4);
      iVar6 = *(int *)(iVar6 * 0x10 + DAT_016c82bc);
      puVar9 = (undefined4 *)0x0;
      cVar3 = '\x01';
      pvVar8 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar8,iVar6,cVar3,puVar9);
      *(undefined4 *)((int)param_1 + 0x90) = 1;
    }
    else {
      FUN_00f1c4b0(param_1);
      if (*(int *)((int)param_1 + 0x90) == 0) {
        *(undefined4 *)((int)param_1 + 0x90) = 3;
        iVar6 = *(int *)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
        if (iVar6 != 0) {
          FUN_00e148d0(iVar6);
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c82bc
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c82bc (*(undefined4 *)GIMG(0x16c82bc))

// FUN_00f1f3b0 @ 0x00f1f3b0 (SporeApp(V2).c:1770414)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f1f3b0(void *param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int local_4;
  
  iVar2 = (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0x1ac;
  iVar3 = 0;
  if (0 < iVar2) {
    local_4 = 0;
    do {
      pcVar4 = (char *)(local_4 + *(int *)((int)param_1 + 100));
      if (((*pcVar4 == '\0') &&
          (iVar3 < (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0x1ac)) &&
         ((*(int *)(pcVar4 + 0x24) == 10 || (*(int *)(pcVar4 + 0x24) == 0xb)))) {
        *pcVar4 = '\x01';
        *(undefined4 *)(pcVar4 + 4) = *(undefined4 *)(pcVar4 + 0x30);
        if ((*(int *)(pcVar4 + 0x24) == 0xb) &&
           (*(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 1,
           *(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
          iVar6 = 1;
          uVar5 = 0xfcace0d7;
          pvVar1 = (void *)FUN_00675250();
          FUN_00676e90(pvVar1,uVar5,iVar6);
        }
        *(int *)((int)param_1 + 0x28) = *(int *)((int)param_1 + 0x28) + 1;
      }
      iVar3 = iVar3 + 1;
      local_4 = local_4 + 0x1ac;
    } while (iVar3 < iVar2);
  }
  iVar2 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
  if (*(int *)((int)param_1 + 0xb8) != iVar2 + -1) {
    uVar5 = 0x8000000;
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b7e1d0(pvVar1,uVar5);
    Scenario9_f46410(*(void **)(DAT_016c7aa4 + 0x74),2,*(int **)((int)param_1 + 0xb8),
                 (void *)((int)*(int **)((int)param_1 + 0xb8) + 1));
    if (*(int *)((int)param_1 + 0x90) != 3) {
      *(undefined4 *)((int)param_1 + 0x90) = 3;
    }
    FUN_00f1ef90(param_1,*(int *)((int)param_1 + 0xb8) + 1,'\0');
    FUN_00f1c4b0(param_1);
    return;
  }
  FUN_00f1aae0(param_1,5);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1f4e0 @ 0x00f1f4e0 (SporeApp(V2).c:1770470) [ci_lift, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f1f4e0_ghidra(void *this, void *param_1)
{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  
  if ((*(int *)((int)this + 0x90) == 3) &&
     (iVar1 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74)), (int)param_1 < iVar1)) {
    uVar5 = 0x8000000;
    *(undefined1 *)((int)this + 0xec) = 1;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b7e1d0(pvVar2,uVar5);
    pvVar2 = *(void **)(DAT_016c7aa4 + 0x74);
    pvVar4 = (void *)0x0;
    Scenario9_f45fd0(pvVar2,2,0,'\0');
    FUN_00f1ef90(this,0,param_1 != (void *)0x0);
    pvVar3 = *(void **)((int)this + 0xb8);
    while (pvVar3 != param_1) {
      iVar1 = (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0x1ac;
      uVar5 = 0;
      if (0 < iVar1) {
        do {
          FUN_00f1de30(this,uVar5);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      }
      uVar5 = 0x8000000;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b7e1d0(pvVar3,uVar5);
      pvVar4 = (void *)((int)pvVar4 + 1);
      Scenario9_f46410(pvVar2,2,*(int **)((int)this + 0xb8),pvVar4);
      FUN_00f1ef90(this,(int)pvVar4,param_1 != pvVar4);
      pvVar3 = *(void **)((int)this + 0xb8);
    }
    FUN_00f1c4b0(this);
    *(undefined1 *)((int)this + 0xec) = 0;
    FUN_00f0e6c0(*(int *)(DAT_016c7aa4 + 0x6c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f1f600 @ 0x00f1f600 (SporeApp(V2).c:1770518) [frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(undefined4 *)GIMG(0x16c8270))
#define DAT_016c8274 (*(undefined4 *)GIMG(0x16c8274))
void FUN_00f1f600(void *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  short sVar2;
  void *this;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
  int **ppiVar15;
  undefined4 *puVar16;
  int iVar17;
  int **ppiVar18;
  undefined4 *puVar19;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if ((*(int *)((int)param_1 + 0x90) == 3) &&
     (*(int *)((int)param_1 + 100) != *(int *)((int)param_1 + 0x68))) {
    *(undefined4 *)((int)param_1 + 0xdc) = 0x7f7fffff;
    *(undefined4 *)((int)param_1 + 0xe0) = DAT_016c826c;
    *(undefined4 *)((int)param_1 + 0xe4) = DAT_016c8270;
    *(undefined4 *)((int)param_1 + 0xe8) = DAT_016c8274;
    uVar12 = (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0x1ac;
    bVar3 = false;
    local_50 = 0;
    local_44 = uVar12;
    if (uVar12 != 0) {
      local_4c = 0;
      do {
        pcVar11 = (char *)(*(int *)((int)param_1 + 100) + local_4c);
        cVar1 = *pcVar11;
        if ((cVar1 == '\0') || (pcVar11[1] != '\0')) {
          iVar17 = *(int *)(pcVar11 + 0x24);
          switch(iVar17) {
          case 1: ;
          case 7: ;
            if (cVar1 == '\0') {
              bVar13 = iVar17 == 7;
              this = *(void **)(DAT_016c7aa4 + 0x74);
              local_34 = this;
              piVar4 = FUN_00f3e8a0(this,*(int *)(pcVar11 + 0x28));
              if (((bVar13) || (piVar4 == (int *)0x0)) ||
                 (uVar8 = FUN_00f278b0(piVar4), (char)uVar8 == '\0')) {
                iVar17 = FUN_00b3d300();
                local_3c = (int *)FUN_00b1fdb0(iVar17);
                if (local_3c == (int *)0x0) {
                  local_48 = (int *)0x0;
                }
                else {
                  local_48 = (int *)(**(code **)(*local_3c + 0xc))((void *)(local_3c), 0x1186577);
                }
                local_1c = 0;
                local_18 = 0;
                local_14 = 0;
                FUN_00f40d00(this,*(int **)(pcVar11 + 0x28),&local_1c);
                local_54 = (int *)0x0;
                iStack_2c = local_18 - local_1c >> 2;
                if (0 < iStack_2c) {
                  do {
                    piVar4 = *(int **)(local_1c + (int)local_54 * 4);
                    fStack_40 = (float)piVar4[9];
                    piStack_30 = piVar4;
                    piVar5 = (int *)sym_1_find_5c3d00(pcVar11 + 8,&iStack_28,(uint *)&fStack_40);
                    if (((char *)*piVar5 == pcVar11 + 0xc) &&
                       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577),
                       piVar4 != (int *)0x0)) {
                      fVar14 = FUN_00f1aa10(bVar13,piVar4);
                      fStack_38 = (float)fVar14;
                      pfVar6 = (float *)(**(code **)(local_3c[0x30] + 0x2c))((void *)(local_3c + 0x30));
                      pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
                      fStack_40 = SQRT((pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]) +
                                       (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
                                       (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6));
                      if (fStack_40 < *(float *)((int)param_1 + 0xdc)) {
                        *(float *)((int)param_1 + 0xdc) = fStack_40;
                        puVar16 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
                        *(undefined4 *)((int)param_1 + 0xe0) = *puVar16;
                        *(undefined4 *)((int)param_1 + 0xe4) = puVar16[1];
                        *(undefined4 *)((int)param_1 + 0xe8) = puVar16[2];
                      }
                      iVar17 = FUN_00f3c870(local_48,piVar4,fStack_38,'\0');
                      piVar5 = piStack_30;
                      if ((char)iVar17 != '\0') {
                        piStack_30 = (int *)piStack_30[9];
                        FUN_00a18440(pcVar11 + 8,auStack_24,(uint *)&piStack_30);
                        FUN_00f1ae10(param_1,pcVar11,piVar4,(int *)0x0);
                        if (bVar13) {
                          *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 1;
                          FUN_00f195a0(piVar5,piVar4);
                          FUN_00f1c4b0(param_1);
                        }
                        if (*pcVar11 != '\0') break;
                      }
                    }
                    local_54 = (int *)((int)local_54 + 1);
                  } while ((int)local_54 < iStack_2c);
                }
                FUN_00ae6970(&local_1c);
              }
              bVar13 = *pcVar11 == '\0';
              uVar12 = local_44;
              goto LAB_00f1fa1d;
            }
            break;
          default: ;
            bVar13 = cVar1 == '\0';
LAB_00f1fa1d: ;
            if (bVar13) {
              bVar3 = true;
            }
            break;
          case 6: ;
            ppiVar18 = &local_48;
            ppiVar15 = &local_54;
            local_54 = (int *)0x0;
            local_48 = (int *)0x0;
            uVar8 = FUN_00f3b2f0(iVar17);
            uVar8 = FUN_00f1c030(param_1,*(int **)(pcVar11 + 0x28),*(int **)(pcVar11 + 0x2c),
                                 (char)uVar8,ppiVar15,ppiVar18);
            if ((char)uVar8 == '\0') {
              bVar3 = true;
              if (*pcVar11 != '\0') {
                FUN_00f19ac0(param_1,pcVar11,(int *)0x0);
              }
            }
            else if (*pcVar11 == '\0') {
              FUN_00f1ae10(param_1,pcVar11,local_54,local_48);
            }
            break;
          case 10: ;
            if ((*(char *)((int)param_1 + 0x79) != '\0') && (*(char *)((int)param_1 + 0x78) == '\0')
               ) {
              bVar3 = true;
            }
            puVar19 = (undefined4 *)0x0;
            puVar16 = (undefined4 *)0x0;
            uVar8 = FUN_00f3b2f0(iVar17);
            uVar8 = FUN_00f1c030(param_1,*(int **)(pcVar11 + 0x28),*(int **)(pcVar11 + 0x2c),
                                 (char)uVar8,puVar16,puVar19);
            if ((char)uVar8 != '\0') {
              if (*(int *)(DAT_016c7aa4 + 0x7c) != 0) {
                *(uint *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0xc) = local_50;
              }
              FUN_006b5060(&local_1c);
              if (*(int *)(pcVar11 + 0x24) == 10) {
                iVar17 = 0x796cfe1;
              }
              else if (*(int *)(pcVar11 + 0x24) == 0xb) {
                iVar17 = 0x796cfe5;
              }
              else {
                iVar17 = 0x796d59a;
              }
              FUN_006b54b0(&local_1c,0x21851ebe,iVar17);
              psVar9 = (short *)SP_cString_c_str((int)&local_1c);
              sVar2 = *psVar9;
              psVar10 = psVar9;
              while (sVar2 != 0) {
                psVar10 = psVar10 + 1;
                sVar2 = *psVar10;
              }
              FUN_00423650((void *)((int)param_1 + 0x54),psVar9,
                           psVar9 + ((int)psVar10 - (int)psVar9 >> 1));
              *(undefined4 *)((int)param_1 + 0xb0) = 2;
              FUN_00f1aae0(param_1,6);
              SP_cString_cString(&local_1c);
            }
            break;
          case 0xb: ;
            if (*(char *)((int)param_1 + 0x79) != '\0') {
              bVar13 = *(char *)((int)param_1 + 0x78) == '\0';
              goto LAB_00f1fa1d;
            }
          }
        }
        local_4c = local_4c + 0x1ac;
        local_50 = local_50 + 1;
      } while (local_50 < uVar12);
      if (bVar3) {
        return;
      }
    }
    FUN_00f1f3b0(param_1);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef local_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef auStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016c7aa4
#undef DAT_016c8270
#undef DAT_016c8274
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c8270 (*(float *)GIMG(0x16c8270))
#define DAT_016c8274 (*(float *)GIMG(0x16c8274))

// FUN_00f1faa0 @ 0x00f1faa0 (SporeApp(V2).c:1770731) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015ad948
#undef DAT_015ad94c
#undef DAT_015ad950
#undef DAT_015ad954
#undef DAT_016c7aa4
#undef DAT_016c82d0
#undef DAT_016c82e4
#undef DAT_016c82f8
#define DAT_015ad948 (*(float *)GIMG(0x15ad948))
#define DAT_015ad94c (*(uint *)GIMG(0x15ad94c))
#define DAT_015ad950 (*(uint *)GIMG(0x15ad950))
#define DAT_015ad954 (*(uint *)GIMG(0x15ad954))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c82d0 (*(int *)GIMG(0x16c82d0))
#define DAT_016c82e4 (*(int *)GIMG(0x16c82e4))
#define DAT_016c82f8 (*(int *)GIMG(0x16c82f8))
void FUN_00f1faa0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  uint *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  int unaff_ESI;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar6 = FUN_00401030();
  cVar4 = *(char *)(iVar6 + 0x1c);
  if (cVar4 == '\0') {
    if (*(char *)((int)this + 0xb4) != '\0') {
      iVar6 = FUN_00b3d380();
      FUN_00b32250(iVar6);
    }
  }
  else if (*(char *)((int)this + 0xb4) == '\0') {
    iVar6 = FUN_00b3d380();
    FUN_00b32220(iVar6);
  }
  *(char *)((int)this + 0xb4) = cVar4;
  FUN_00f1f600(this);
  switch(*(undefined4 *)((int)this + 0x90)) {
  case 1: ;
    if (*(char *)((int)this + 0xfc) != '\0') {
      fVar3 = (float)param_1;
      if (param_1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)((int)this + 0xf8) = *(float *)((int)this + 0xf8) - fVar3;
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (iVar6 != 0) {
        if (0.0 < *(float *)((int)this + 0xf8)) {
          *(float *)(*(int *)(iVar6 + 0xb54) + 0x80) =
               (1.0 / DAT_015ad948) * fVar3 + *(float *)(*(int *)(iVar6 + 0xb54) + 0x80);
          return;
        }
        *(undefined4 *)(*(int *)(iVar6 + 0xb54) + 0x80) = 0x3f800000;
        *(uint *)(iVar6 + 0xb58) = *(uint *)(iVar6 + 0xb58) & 0xfffff7ff;
        piVar8 = (int *)SP_ModelManager();
        iVar2 = *(int *)(iVar6 + 0xb54);
        uVar7 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x6669387,0);
        if (uVar7 < 0x40) {
          puVar1 = (uint *)(*(int *)(iVar2 + 0x180) + 0x44 + (uVar7 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar7 & 0x1f));
        }
        *(undefined1 *)((int)this + 0xfc) = 0;
        iVar6 = *(int *)(*(int *)(iVar6 + 0xb54) + 0x17c);
        FUN_00594410((void *)(iVar6 + 0x17a0),(int *)&stack0xffffffec);
        iVar6 = *(int *)(*(int *)(iVar6 + 0x17a4) + *(int *)(iVar6 + 0x17a8) * 4);
        if (unaff_ESI != iVar6) {
          do {
            piVar8 = *(int **)(*(int *)(unaff_ESI + 4) + 0x8c);
            if ((piVar8 != (int *)0x0) && (cVar4 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8)), cVar4 != '\0'))
            {
              (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0);
              (**(code **)(*piVar8 + 0x30))((void *)(piVar8), 0);
            }
            FUN_009a69d0((int *)&stack0xffffffec);
          } while (unaff_ESI != iVar6);
          return;
        }
      }
    }
    break;
  case 2: ;
  case 4: ;
    break;
  case 3: ;
    iVar6 = FUN_00b3d4d0();
    if (((*(int *)(iVar6 + 0x2c) != 1) && (*(int *)(iVar6 + 0x2c) != 2)) &&
       (*(char *)((int)this + 0xb4) == '\0')) {
      *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + param_1;
      if (0 < *(int *)((int)this + 0xbc)) {
        iVar6 = *(int *)((int)this + 0xbc) - param_1;
        *(int *)((int)this + 0xbc) = iVar6;
        if (iVar6 < 1) {
          if (*(char *)((int)this + 0x78) == '\0') {
            FUN_00f1f3b0(this);
          }
          else {
            FUN_00f1b640(this,1);
            FUN_00f1aae0(this,6);
          }
        }
        else {
          pvVar9 = *(void **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
          if (pvVar9 != (void *)0x0) {
            FUN_00e16a70(pvVar9,'\x01');
          }
        }
      }
    }
    if ((*(char *)((int)this + 0xfd) == '\0') && (1000 < *(uint *)((int)this + 0xc0))) {
      FUN_00ef73c0();
      *(undefined1 *)((int)this + 0xfd) = 1;
      return;
    }
    break;
  case 5: ;
    if (*(int *)((int)this + 0x94) == 0) {
      iVar6 = FUN_00b3d380();
      puVar1 = (uint *)((int)this + 0x98);
      uVar10 = FUN_0093a5e0(puVar1);
      if ((((int)(uVar10 >> 0x20) != 0) || (DAT_015ad94c < (uint)uVar10)) &&
         (*(int *)((int)this + 0x100) == 0)) {
        FUN_00f0e4a0(*(void **)(DAT_016c7aa4 + 0x6c),0);
        pvVar9 = *(void **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
        if (pvVar9 != (void *)0x0) {
          FUN_00e13360(pvVar9,0);
        }
        piVar8 = (int *)FUN_0067ddd0();
        iVar2 = *piVar8;
        piVar8 = FUN_00a16f40((int *)((int)this + 0x100));
        cVar4 = (**(code **)(iVar2 + 0x2c))(0x63ef90d9,0,piVar8);
        if (cVar4 != '\0') {
          (**(code **)(**(int **)((int)this + 0x100) + 8))((void *)(*(int *)((int)this + 0x100)), 1);
        }
      }
      uVar10 = FUN_0093a5e0(puVar1);
      if ((((int)(uVar10 >> 0x20) != 0) || (DAT_015ad950 < (uint)uVar10)) &&
         (bVar5 = FUN_00f18ff0(iVar6), !bVar5)) {
        FUN_00b32220(iVar6);
      }
      uVar10 = FUN_0093a5e0(puVar1);
      if (((int)(uVar10 >> 0x20) != 0) || (DAT_015ad954 < (uint)uVar10)) {
        FUN_00b32250(iVar6);
        if (*(int **)((int)this + 0x100) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x100) + 0xc))((void *)(*(int *)((int)this + 0x100)), 0);
          piVar8 = *(int **)((int)this + 0x100);
          if (piVar8 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x100) = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        FUN_0093a2e0(puVar1);
        uVar13 = 1;
        pvVar9 = (void *)FUN_00b3d4d0();
        FUN_00ad7e90(pvVar9,uVar13);
        iVar6 = FUN_00a68fb0(&DAT_01601760,DAT_016c82d4 - DAT_016c82d0 >> 4);
        iVar6 = *(int *)(iVar6 * 0x10 + DAT_016c82d0);
        puVar11 = (undefined4 *)0x0;
        cVar4 = '\x01';
        pvVar9 = (void *)FUN_00b3d4d0();
        FUN_00ae0930(pvVar9,iVar6,cVar4,puVar11);
        uStack_c = 0x7be2d40;
        puVar11 = (undefined4 *)0x498b0990;
LAB_00f20075: ;
        puVar12 = &uStack_c;
        uStack_8 = 0;
        iVar6 = 0;
        uStack_4 = 0x21851ebe;
        pvVar9 = (void *)FUN_00b3d4d0();
        FUN_00adde90(pvVar9,puVar11,puVar12,iVar6);
        *(undefined4 *)((int)this + 0x94) = 1;
      }
    }
    break;
  case 6: ;
    if (*(int *)((int)this + 0x94) == 0) {
      iVar6 = FUN_00b3d380();
      puVar1 = (uint *)((int)this + 0x98);
      uVar10 = FUN_0093a5e0(puVar1);
      if ((((int)(uVar10 >> 0x20) != 0) || (DAT_015ad94c < (uint)uVar10)) &&
         (*(int *)((int)this + 0x100) == 0)) {
        FUN_00f0e4a0(*(void **)(DAT_016c7aa4 + 0x6c),0);
        pvVar9 = *(void **)(*(int *)(DAT_016c7aa4 + 0x6c) + 0x148);
        if (pvVar9 != (void *)0x0) {
          FUN_00e13360(pvVar9,0);
        }
        piVar8 = (int *)FUN_0067ddd0();
        iVar2 = *piVar8;
        piVar8 = FUN_00a16f40((int *)((int)this + 0x100));
        cVar4 = (**(code **)(iVar2 + 0x2c))(0x63ef90d9,0,piVar8);
        if (cVar4 != '\0') {
          (**(code **)(**(int **)((int)this + 0x100) + 8))((void *)(*(int *)((int)this + 0x100)), 1);
        }
      }
      uVar10 = FUN_0093a5e0(puVar1);
      if ((((int)(uVar10 >> 0x20) != 0) || (DAT_015ad950 < (uint)uVar10)) &&
         (bVar5 = FUN_00f18ff0(iVar6), !bVar5)) {
        FUN_00b32220(iVar6);
      }
      uVar10 = FUN_0093a5e0(puVar1);
      if (((int)(uVar10 >> 0x20) != 0) || (DAT_015ad954 < (uint)uVar10)) {
        FUN_00b32250(iVar6);
        if (*(int **)((int)this + 0x100) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x100) + 0xc))((void *)(*(int *)((int)this + 0x100)), 0);
          piVar8 = *(int **)((int)this + 0x100);
          if (piVar8 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x100) = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        FUN_0093a2e0(puVar1);
        uVar13 = 1;
        pvVar9 = (void *)FUN_00b3d4d0();
        FUN_00ad7e90(pvVar9,uVar13);
        if (*(int *)((int)this + 0xb0) == 0) {
          iVar6 = FUN_00a68fb0(&DAT_01601760,DAT_016c82fc - DAT_016c82f8 >> 4);
          iVar6 = *(int *)(iVar6 * 0x10 + DAT_016c82f8);
        }
        else {
          iVar6 = FUN_00a68fb0(&DAT_01601760,DAT_016c82e8 - DAT_016c82e4 >> 4);
          iVar6 = *(int *)(iVar6 * 0x10 + DAT_016c82e4);
        }
        puVar11 = (undefined4 *)0x0;
        cVar4 = '\x01';
        pvVar9 = (void *)FUN_00b3d4d0();
        FUN_00ae0930(pvVar9,iVar6,cVar4,puVar11);
        uStack_c = 0x7be2d41;
        puVar11 = (undefined4 *)0xa93873;
        goto LAB_00f20075;
      }
    }
    break;
  default: ;
    goto switchD_00f1fb08_default;
  }
switchD_00f1fb08_default: ;
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015ad948
#undef DAT_015ad94c
#undef DAT_015ad950
#undef DAT_015ad954
#undef DAT_016c7aa4
#undef DAT_016c82d0
#undef DAT_016c82e4
#undef DAT_016c82f8
#define DAT_015ad948 (*(undefined4 *)GIMG(0x15ad948))
#define DAT_015ad94c (*(undefined4 *)GIMG(0x15ad94c))
#define DAT_015ad950 (*(undefined4 *)GIMG(0x15ad950))
#define DAT_015ad954 (*(undefined4 *)GIMG(0x15ad954))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c82d0 (*(undefined4 *)GIMG(0x16c82d0))
#define DAT_016c82e4 (*(undefined4 *)GIMG(0x16c82e4))
#define DAT_016c82f8 (*(undefined4 *)GIMG(0x16c82f8))

// FUN_00f200c0 @ 0x00f200c0 (SporeApp(V2).c:1770970)
float10 FUN_00f200c0(undefined *param_1, undefined4 param_2)
{
  if (param_1 < (undefined *)0x3a2511f) {
    if (param_1 == (undefined *)0x3a2511e) {
      switch(param_2) {
      case 1: ;
      case 2: ;
      case 3: ;
      case 4: ;
      case 5: ;
      case 0xf: ;
switchD_00f200fc_caseD_7: ;
        return (float10)2.5;
      case 6: ;
        return (float10)1.5;
      case 7: ;
      case 8: ;
      case 0x10: ;
switchD_00f200fc_caseD_b: ;
        return (float10)5.0;
      case 0xb: ;
      case 0xe: ;
        return (float10)10.0;
      }
    }
    else if ((param_1 != (undefined *)0x0) &&
            ((param_1 == &DAT_018c88e4 || (param_1 == (undefined *)0x2a8fb3f)))) {
      switch(param_2) {
      case 1: ;
      case 2: ;
      case 3: ;
      case 4: ;
      case 5: ;
      case 0xf: ;
        return (float10)1.25;
      case 6: ;
switchD_00f200fc_caseD_6: ;
        return (float10)0.75;
      case 7: ;
      case 8: ;
      case 0x10: ;
        goto switchD_00f200fc_caseD_7;
      case 10: ;
      case 0xc: ;
      case 0xd: ;
switchD_00f200fc_caseD_a: ;
        return (float10)0.5;
      case 0xb: ;
      case 0xe: ;
        goto switchD_00f200fc_caseD_b;
      }
    }
  }
  else if (param_1 == (undefined *)0x2399be55) {
    switch(param_2) {
    case 1: ;
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
    case 0xf: ;
switchD_00f2016f_caseD_6: ;
      return (float10)0.2;
    case 6: ;
    case 10: ;
    case 0xc: ;
    case 0xd: ;
switchD_00f2016f_caseD_a: ;
      return (float10)0.125;
    case 7: ;
    case 8: ;
    case 0x10: ;
      return (float10)0.3;
    }
  }
  else if ((param_1 == (undefined *)0x24682294) || (param_1 == (undefined *)0x476a98c7)) {
    switch(param_2) {
    case 1: ;
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
    case 0xf: ;
      goto switchD_00f200fc_caseD_6;
    case 6: ;
      goto switchD_00f2016f_caseD_6;
    case 7: ;
    case 8: ;
    case 0x10: ;
      goto switchD_00f200fc_caseD_a;
    case 10: ;
    case 0xc: ;
    case 0xd: ;
      goto switchD_00f2016f_caseD_a;
    }
  }
  return (float10)1;
}

// FUN_00f20240 @ 0x00f20240 (SporeApp(V2).c:1771072) [vcall_this]
undefined4 FUN_00f20240(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), 0x8367427);
    return uVar1;
  }
  return 0;
}

// FUN_00f20260 @ 0x00f20260 (SporeApp(V2).c:1771086) [ci_lift, frame, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f20260_ghidra(float *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c[0] = 0.0;
  local_c[1] = 0.0;
  local_c[2] = 0.0;
  rw_audio_core_Delay_Process(local_c,param_1,param_2,param_3,0,-1,0,0,
               *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f202b0 @ 0x00f202b0 (SporeApp(V2).c:1771101) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f202b0(int *param_1, int param_2)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar1 = FUN_00f19840(pvVar3,param_2);
  (**(code **)(*param_1 + 0x48))((void *)(param_1), iVar1);
  FUN_00f1a7f0(pvVar3,param_1);
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x70704db);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
  }
  pvVar3 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
  if (pvVar3 != (void *)0x0) {
    FUN_00ca6db0(pvVar3);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
  if (piVar2 != (int *)0x0) {
    FUN_00c06f70(piVar2);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
  if (piVar2 != (int *)0x0) {
    FUN_00f196f0(piVar2);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f20350 @ 0x00f20350 (SporeApp(V2).c:1771133) [vcall_this]
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
undefined4 FUN_00f20350(int *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00b72160(DAT_016c831c);
  if (uVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_00b72210(DAT_016c831c,uVar2);
  piVar1 = *(int **)(iVar3 + 4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar3 + 4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(iVar3 + 8) = param_2;
  *(undefined4 *)(iVar3 + 0x10) = param_3;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f203c0 @ 0x00f203c0 (SporeApp(V2).c:1771163) [frame]
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
undefined4 FUN_00f203c0(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar1 = FUN_00b72230(DAT_016c831c,&local_4);
  while( true ) {
    if (iVar1 == 0) {
      uVar2 = FUN_00f20350(param_1,param_2,param_3);
      return uVar2;
    }
    if ((*(int **)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 0x10) == param_3)) break;
    iVar1 = FUN_00b72230(DAT_016c831c,&local_4);
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef local_4
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f20440 @ 0x00f20440 (SporeApp(V2).c:1771187) [frame, vcall_this]
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
void FUN_00f20440(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230(DAT_016c831c,&local_4);
  while (puVar2 != (uint *)0x0) {
    (*(code *)puVar2[4])(puVar2);
    piVar1 = (int *)puVar2[1];
    if (piVar1 != (int *)0x0) {
      puVar2[1] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00b72260(DAT_016c831c,*puVar2);
    puVar2 = (uint *)FUN_00b72230(DAT_016c831c,&local_4);
  }
  FUN_00b72110((int)DAT_016c831c);
  return;
}
#undef local_4
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f204c0 @ 0x00f204c0 (SporeApp(V2).c:1771212) [frame, vcall_this]
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
void FUN_00f204c0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  uint *puVar2;
  float fVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230(DAT_016c831c,&local_4);
  while (puVar2 != (uint *)0x0) {
    fVar3 = (float)puVar2[3] + param_1;
    puVar2[3] = (uint)fVar3;
    if ((float)puVar2[2] <= fVar3 && fVar3 != (float)puVar2[2]) {
      (*(code *)puVar2[4])(puVar2);
      piVar1 = (int *)puVar2[1];
      if (piVar1 != (int *)0x0) {
        puVar2[1] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_00b72260(DAT_016c831c,*puVar2);
    }
    puVar2 = (uint *)FUN_00b72230(DAT_016c831c,&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f20550 @ 0x00f20550 (SporeApp(V2).c:1771241) [ramvar, vcall_this]
void FUN_00f20550(int param_1)
{
  extern undefined4 uRam00000b18;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 != '\x01') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xce9f6639);
      *(undefined1 *)(iVar2 + 0xb18) = 0;
      return;
    }
    uRam00000b18 = 0;
  }
  return;
}

// FUN_00f20590 @ 0x00f20590 (SporeApp(V2).c:1771261) [ramvar, vcall_this]
void FUN_00f20590(int param_1)
{
  extern undefined4 uRam00000b10;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 != '\x01') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xce9f6639);
      *(undefined1 *)(iVar2 + 0xb10) = 0;
      return;
    }
    uRam00000b10 = 0;
  }
  return;
}

// FUN_00f205d0 @ 0x00f205d0 (SporeApp(V2).c:1771281) [vcall_this]
void FUN_00f205d0(int param_1)
{
  char cVar1;
  void *this;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 != '\x01') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      this = (void *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xce9f6639);
      FUN_00c0d0c0(this,7,'\0');
      return;
    }
    FUN_00c0d0c0((void *)0x0,7,'\0');
  }
  return;
}

// FUN_00f20620 @ 0x00f20620 (SporeApp(V2).c:1771301) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f20620_ghidra(int *param_1, int *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x48);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0xffffffb4;
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  void *this;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  undefined4 uVar7;
  
  piVar8 = param_2;
  if (param_2 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar9 = *pfVar4;
    param_2 = (int *)ghidra_f2p((1.0 / SQRT(pfVar4[1] * pfVar4[1] + fVar9 * fVar9 + pfVar4[2] * pfVar4[2] +
                                 1e-08)));
    fStack_48 = fVar9 * ghidra_p2f((void *)(param_2));
    fStack_44 = pfVar4[1] * ghidra_p2f((void *)(param_2));
    fStack_40 = pfVar4[2] * ghidra_p2f((void *)(param_2));
    fStack_34 = fStack_40;
  }
  if (param_1 == (int *)0x0) {
LAB_00f207ef: ;
    if (piVar8 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0xce9f6639);
      if (iVar6 != 0) {
        uVar7 = FUN_00c0c0e0(iVar6);
        cVar3 = (char)uVar7;
        goto LAB_00f20813;
      }
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    if (piVar5 == (int *)0x0) goto LAB_00f207ef;
    if (piVar8 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_30);
      fVar9 = *(float *)(iVar6 + 0x10);
      fVar10 = *(float *)(iVar6 + 0x14);
      fVar1 = *(float *)(iVar6 + 4);
      fVar2 = *(float *)(iVar6 + 8);
      pfVar4 = (float *)(**(code **)(*piVar8 + 0x6c))((void *)(piVar8), auStack_1c);
      fVar11 = (pfVar4[5] + pfVar4[2]) * 0.5 - fStack_34;
      fVar10 = (pfVar4[4] + pfVar4[1]) * 0.5 - (fVar10 + fVar2) * 0.5;
      fVar9 = (pfVar4[3] + *pfVar4) * 0.5 - (fVar9 + fVar1) * 0.5;
      param_2 = (int *)ghidra_f2p((1.0 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11 + 1e-08)));
      fStack_48 = ghidra_p2f((void *)(param_2)) * fVar9;
      fStack_44 = fVar10 * ghidra_p2f((void *)(param_2));
      fStack_40 = fVar11 * ghidra_p2f((void *)(param_2));
      fStack_30 = fStack_48;
      fStack_2c = fStack_44;
      fStack_28 = fStack_40;
      goto LAB_00f207ef;
    }
  }
  cVar3 = '\0';
LAB_00f20813: ;
  if (piVar8 != (int *)0x0) {
    if (cVar3 == '\0') {
      param_2 = (int *)ghidra_f2p(SQRT(param_3));
      uVar7 = 0;
      pfVar4 = &fStack_30;
      fStack_30 = fStack_48 * ghidra_p2f((void *)(param_2)) * param_4;
      fStack_2c = fStack_44 * ghidra_p2f((void *)(param_2)) * param_4;
      fStack_28 = fStack_40 * ghidra_p2f((void *)(param_2)) * param_4;
      piVar5 = piVar8;
      this = (void *)FUN_00b3d310();
      FUN_00b452f0(this,piVar5,pfVar4,uVar7);
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 0xb8))((void *)(piVar8), &PTR_LAB_013f94d4);
    if (piVar8 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
      }
      (**(code **)(*piVar8 + 0x18))((void *)(piVar8), param_2,0,0,&stack0xffffffb4,uVar7);
      iVar6 = (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), 0x116dd1b);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x77) = 0;
        *(undefined4 *)(iVar6 + 0x1f0) = 3;
        *(undefined1 *)(iVar6 + 0xa4) = 1;
      }
    }
  }
  return;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_1c

// FUN_00f20900 @ 0x00f20900 (SporeApp(V2).c:1771406) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f20900_ghidra(int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), &PTR_LAB_013f94d4);
  }
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), piVar1[0xe],0,0x13,&DAT_016c8328,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f20940 @ 0x00f20940 (SporeApp(V2).c:1771424) [vcall_this]
void FUN_00f20940(int param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 == '\0') {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), &PTR_LAB_013f94d4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar2[0xe],0,0x13,&DAT_016c8328,0);
  }
  return;
}

// FUN_00f20990 @ 0x00f20990 (SporeApp(V2).c:1771445) [vcall_this]
void FUN_00f20990(int *param_1, int *param_2)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (((cVar1 == '\0') && ((char)param_1[0xc] != '\0')) &&
     (((int *)param_1[0xe] != param_2 || (1.0 < (float)param_1[0xd] || (float)param_1[0xd] == 1.0)))
     ) {
    piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), &PTR_LAB_013f94d4);
    }
    if (param_2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), &PTR_LAB_013f94d4);
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar2[0xe],0,0x13,&DAT_016c8328,uVar3);
  }
  return;
}

// FUN_00f20a20 @ 0x00f20a20 (SporeApp(V2).c:1771477) [vcall_this]
void FUN_00f20a20(int param_1, int *param_2)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x30) = 1;
  piVar1 = *(int **)(param_1 + 0x38);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(param_1 + 0x38) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}

// FUN_00f20a60 @ 0x00f20a60 (SporeApp(V2).c:1771499)
void FUN_00f20a60(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float *pfVar7;
  
  pfVar7 = param_2;
  iVar5 = FUN_00b3d350();
  fVar6 = FUN_00b7ef70(iVar5,pfVar7);
  fVar3 = (float)fVar6;
  fVar1 = *param_2;
  if (SQRT((float10)param_2[1] * (float10)param_2[1] + (float10)param_2[2] * (float10)param_2[2] +
           (float10)(fVar1 * fVar1)) < fVar6) {
    fVar4 = (float)((float10)1 /
                   SQRT((float10)param_2[1] * (float10)param_2[1] +
                        (float10)param_2[2] * (float10)param_2[2] + (float10)(fVar1 * fVar1) +
                        (float10)1e-08));
    fVar2 = param_2[2];
    param_1[1] = fVar4 * param_2[1] * fVar3;
    param_1[2] = fVar4 * fVar2 * fVar3;
    *param_1 = fVar1 * fVar4 * fVar3;
    return;
  }
  *param_1 = fVar1;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}

// FUN_00f20b20 @ 0x00f20b20 (SporeApp(V2).c:1771535) [ramvar, vcall_this]
void FUN_00f20b20(int param_1)
{
  extern undefined4 uRam00000e61;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 != '\x01') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xce9f6639);
      *(undefined1 *)(iVar2 + 0xe61) = 0;
      return;
    }
    uRam00000e61 = 0;
  }
  return;
}

// FUN_00f20b60 @ 0x00f20b60 (SporeApp(V2).c:1771555) [ramvar, vcall_this]
void FUN_00f20b60(int param_1)
{
  extern undefined4 uRam00000e60;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 != '\x01') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xce9f6639);
      *(undefined1 *)(iVar2 + 0xe60) = 0;
      return;
    }
    uRam00000e60 = 0;
  }
  return;
}

// FUN_00f20ba0 @ 0x00f20ba0 (SporeApp(V2).c:1771575) [vcall_this]
void FUN_00f20ba0(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a25119);
    if ((((iVar1 != 0) && (iVar1 + 0x130 != 0)) && (*(int *)(iVar1 + 0x134) != 0)) &&
       (*(int *)(iVar1 + 0x134) == 0xd)) {
      FUN_00f20a20(iVar1 + 0x130,param_1);
      return;
    }
  }
  return;
}

// FUN_00f20c60 @ 0x00f20c60 (SporeApp(V2).c:1771633)
undefined4 * FUN_00f20c60(undefined4 *param_1, int *param_2, undefined4 param_3)
{
  FUN_00f20be0(param_1,param_2,param_3,0,0,0);
  return param_1;
}

// FUN_00f20c90 @ 0x00f20c90 (SporeApp(V2).c:1771642)
void FUN_00f20c90(int *param_1, undefined4 param_2)
{
  FUN_00ac8fa0(param_1,param_2,0);
  return;
}

// FUN_00f20cb0 @ 0x00f20cb0 (SporeApp(V2).c:1771651) [vcall_this]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f20cb0(int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_016c8318 + 8);
  if (piVar2 != (int *)(DAT_016c8318 + 4)) {
    do {
      if ((piVar2[5] == param_1) && (piVar1 = (int *)piVar2[5], param_2 != piVar1)) {
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        piVar2[5] = (int)param_2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar2 = eastl_RBTreeIncrement(piVar2);
    } while (piVar2 != (int *)(DAT_016c8318 + 4));
  }
  return;
}
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f20d20 @ 0x00f20d20 (SporeApp(V2).c:1771677) [frame, vcall_this]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
undefined4 FUN_00f20d20(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00(DAT_016c8318,&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 == (int)DAT_016c8318 + 4) {
    return 0;
  }
  return *(undefined4 *)(local_4 + 0x14);
}
#undef local_4
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f20d80 @ 0x00f20d80 (SporeApp(V2).c:1771699) [vcall_this]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f20d80(int *param_1)
{
  int iVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(DAT_016c8318 + 8);
  if (piVar3 != (int *)(DAT_016c8318 + 4)) {
    do {
      iVar1 = piVar3[4];
      iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
      if (iVar2 == iVar1) {
        piVar4 = (int *)piVar3[5];
        this = (void *)FUN_00b3d300();
        FUN_00b225d0(this,piVar4);
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)(DAT_016c8318 + 4));
  }
  return;
}
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f20de0 @ 0x00f20de0 (SporeApp(V2).c:1771726) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00f20de0_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar7 = (**(code **)(*param_2 + 4))((void *)(param_2));
  iVar7 = FUN_006c0200(iVar7);
  iVar8 = (**(code **)(*param_2 + 4))((void *)(param_2));
  piVar9 = FUN_00b18530(iVar8);
  if (piVar9[0x12] == 0) {
    piVar9 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    iVar8 = (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
    fVar1 = *(float *)(iVar8 + 0x84);
    pfVar10 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_015ada7c,(float *)(iVar7 + 500));
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    fVar4 = *(float *)(iVar7 + 0x204);
    fVar5 = *(float *)(iVar7 + 0x1ec);
    fVar6 = *(float *)(iVar7 + 0x1f0);
    *param_1 = *(float *)(iVar7 + 0x1e8) + fVar4 * *pfVar10 * fVar1;
    param_1[1] = fVar5 + fVar4 * fVar2 * fVar1;
    param_1[2] = fVar6 + fVar4 * fVar3 * fVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(float *)(iVar7 + 0x1e8);
  param_1[1] = *(float *)(iVar7 + 0x1ec);
  param_1[2] = *(float *)(iVar7 + 0x1f0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_c

// FUN_00f20ef0 @ 0x00f20ef0 (SporeApp(V2).c:1771768) [vcall_this]
void FUN_00f20ef0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  
  iVar1 = (**(code **)(*param_1 + 4))((void *)(param_1));
  piVar2 = FUN_00b18530(iVar1);
  if (piVar2[9] == 0) {
    fVar7 = FUN_004e1c70((int *)param_1[6],DAT_016c8404,0.0);
    iVar1 = FUN_00ac8fa0((int *)param_1[6],DAT_016c8408,0);
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    uVar4 = FUN_00c88910(piVar2,iVar1);
    if ((char)uVar4 == '\0') {
      FUN_00c8b080(piVar2,iVar1);
    }
    if (iVar3 != 0) {
      pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
      pfVar6 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (SQRT((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
               (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
               (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5)) < (float)fVar7) {
        FUN_00c88980(piVar2,iVar1);
        return;
      }
    }
    FUN_00c889c0(piVar2,iVar1,0);
  }
  return;
}

// FUN_00f20fe0 @ 0x00f20fe0 (SporeApp(V2).c:1771808)
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
void FUN_00f20fe0(void)
{
  undefined4 *this;
  
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (this != (undefined4 *)0x0) {
    FUN_00743b50(this);
    DAT_016c831c = this;
    FUN_00b72080(this,0x14,0x80);
    return;
  }
  DAT_016c831c = (undefined4 *)0x0;
  FUN_00b72080((void *)0x0,0x14,0x80);
  return;
}
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f21040 @ 0x00f21040 (SporeApp(V2).c:1771827)
#undef DAT_016c831c
#define DAT_016c831c (*(undefined4 * *)GIMG(0x16c831c))
void FUN_00f21040(void)
{
  int *piVar1;
  
  FUN_00b720e0(DAT_016c831c);
  piVar1 = DAT_016c831c;
  if (DAT_016c831c != (int *)0x0) {
    sys_gui();
    FUN_00f47380((int)piVar1);
  }
  DAT_016c831c = (int *)0x0;
  return;
}
#undef DAT_016c831c
#define DAT_016c831c (*(int * *)GIMG(0x16c831c))

// FUN_00f21080 @ 0x00f21080 (SporeApp(V2).c:1771844) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f21080_ghidra(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *local_48;
  float fStack_44;
  
  iVar4 = 0;
  if (param_1 == (int *)0x0) {
    local_48 = (int *)0x0;
  }
  else {
    local_48 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  iVar5 = param_2[1] - *param_2 >> 2;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*param_2 + iVar4 * 4);
      fStack_44 = 0.0;
      if (local_48 != (int *)0x0) {
        pfVar2 = (float *)(**(code **)(*local_48 + 0x2c))((void *)(local_48));
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        fVar6 = SQRT((pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                     (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                     (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2)) / param_4;
        if (fVar6 <= 0.0) {
          fVar6 = 0.0;
        }
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        if (fVar6 <= 0.0) {
          fVar6 = 0.0;
        }
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        fVar6 = (fVar6 - 1.0) * -1.0;
        fStack_44 = (1.0 - (3.0 - fVar6 * 2.0) * fVar6 * fVar6 * 1.0) * param_5;
      }
      FUN_00f20620(param_1,piVar1,param_3,fStack_44);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f211f0 @ 0x00f211f0 (SporeApp(V2).c:1771898) [frame, vcall_this]
void FUN_00f211f0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  code *pcVar6;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1));
    piVar2 = FUN_00b18530(iVar3);
    if (piVar2[9] == 0) {
      FUN_00f20be0(&iStack_c,(int *)param_1[6],DAT_016c83c8,0,0,0);
      param_1[2] = iStack_c;
      param_1[3] = iStack_8;
      param_1[4] = iStack_4;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    (**(code **)(*piVar2 + 0x94))((void *)(piVar2), param_1 + 2);
    fVar4 = FUN_004e1c70((int *)param_1[6],DAT_016c83c0,0.0);
    pcVar6 = FUN_00f20940;
    fVar5 = (float)fVar4;
    piVar2 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_00f20350(piVar2,fVar5,pcVar6);
  }
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00f212c0 @ 0x00f212c0 (SporeApp(V2).c:1771935)
undefined4 FUN_00f212c0(float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  if ((param_2 + 1.0) * 3.0 <
      SQRT((param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
           (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
           (*param_1 - *param_3) * (*param_1 - *param_3))) {
    return 1;
  }
  return 0;
}

// FUN_00f21310 @ 0x00f21310 (SporeApp(V2).c:1771949) [frame, vcall_this]
uint FUN_00f21310(int *param_1, float *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar2 = (float *)FUN_00f20de0(local_c,param_1);
  *param_2 = *pfVar2;
  param_2[1] = pfVar2[1];
  param_2[2] = pfVar2[2];
  piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  fVar6 = (float10)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  pfVar2 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (SQRT((pfVar2[1] - param_2[1]) * (pfVar2[1] - param_2[1]) +
           (pfVar2[2] - param_2[2]) * (pfVar2[2] - param_2[2]) +
           (*pfVar2 - *param_2) * (*pfVar2 - *param_2)) <= ((float)fVar6 + 1.0) * 3.0) {
    return (uint)pfVar2 & 0xffffff00;
  }
  iVar5 = (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar5 = FUN_006c0200(iVar5);
  *param_3 = *(undefined4 *)(iVar5 + 500);
  param_3[1] = *(undefined4 *)(iVar5 + 0x1f8);
  param_3[2] = *(undefined4 *)(iVar5 + 0x1fc);
  uVar1 = *(undefined4 *)(iVar5 + 0x200);
  param_3[3] = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_c

// FUN_00f213f0 @ 0x00f213f0 (SporeApp(V2).c:1771985) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f213f0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00f215f1();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *this;
  int *this_00;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  undefined4 uVar12;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar7 = param_2;
  piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_2);
  iVar3 = FUN_00ac8fa0(param_1,DAT_016c83b8,0);
  if (((iVar3 == 10) || (iVar3 == 0xd)) || (iVar3 == 0xc)) {
    uVar12 = 0x3a2511e;
    pvVar4 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b20c60(pvVar4,uVar12);
    (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
    piVar7[0x44] = 8;
    piVar10 = piVar7 + 0x4c;
    if ((piVar2[9] != 1) || (*(int *)(DAT_016c7aa4 + 0xcc) != 2)) goto LAB_00f215f1;
    pcVar6 = *(code **)(*piVar7 + 0x60);
  }
  else {
    puVar11 = &DAT_018c88e4;
    pvVar4 = (void *)FUN_00b3d300();
    this = FUN_00b20c60(pvVar4,puVar11);
    FUN_00c6f770(this,1,0,0);
    if (this == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = this + 0xd;
    }
    if (iVar3 == 8) {
      if (piVar2[0x12] != 1) {
        puVar11 = &DAT_018c88e4;
        pvVar4 = (void *)FUN_00b3d300();
        this_00 = FUN_00b20c60(pvVar4,puVar11);
        FUN_00c6f770(this_00,1,0,0);
        FUN_00f20c60(&local_c,param_1,DAT_016c83d4);
        iVar5 = local_8;
        iVar9 = local_c;
        puVar8 = local_4;
        if (piVar2[0x12] == 2) {
          iVar5 = piVar2[0x15];
          iVar9 = piVar2[0x14];
          puVar8 = (undefined4 *)piVar2[0x16];
        }
        pcVar6 = *(code **)(this_00[0x1c] + 0x38);
        this_00[0xf] = iVar9;
        this_00[0x10] = iVar5;
        this_00[0x11] = (int)puVar8;
        (*pcVar6)(piVar7 + 0x7a);
        (**(code **)(this_00[0x1c] + 0x3c))((void *)(this_00 + 0x1c), piVar7 + 0x7d);
        (**(code **)(this_00[0x1c] + 0x40))((void *)(this_00 + 0x1c), piVar7[0x81]);
        this_00[0xe] = 0x10;
        this_00[7] = *piVar7;
        this_00[6] = (int)piVar7;
        this_00[0x46] = this_00[0x46] & 0xfffffffd;
        *(undefined1 *)((int)this_00 + 0x117) = 1;
        FUN_00b5f950(this + 0x15,this_00);
        FUN_00b5f950(this_00 + 0x14,this);
      }
    }
    else if ((iVar3 == 0xf) || (iVar3 == 6)) {
      FUN_00f924e0(this + 0x52,0x3f800000);
      this[0x5d] = 0x3f800000;
    }
    if ((piVar2[9] != 1) || (*(int *)(DAT_016c7aa4 + 0xcc) != 2)) goto LAB_00f215f1;
    pcVar6 = *(code **)(*this + 0x54);
  }
  (*pcVar6)(0);
LAB_00f215f1: ;
  if (piVar2[9] == 2) {
    piVar10[2] = piVar2[10];
    piVar10[3] = piVar2[0xb];
    puVar8 = (undefined4 *)piVar2[0xc];
  }
  else {
    FUN_00f20be0(&local_c,param_1,DAT_016c83bc,0,0,0);
    piVar10[2] = local_c;
    piVar10[3] = local_8;
    puVar8 = local_4;
  }
  piVar10[4] = (int)puVar8;
  if ((piVar10[2] != 0) && (iVar3 != 9)) {
    piVar7 = (int *)(**(code **)(*piVar10 + 8))((void *)(piVar10));
    (**(code **)(*piVar7 + 0x94))((void *)(piVar7), piVar10 + 2);
  }
  piVar7 = param_1;
  piVar10[1] = iVar3;
  if (iVar3 == 0) {
    piVar10[1] = 1;
  }
  piVar2 = (int *)piVar10[6];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar10[6] = (int)piVar7;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pcVar6 = *(code **)(*piVar10 + 8);
  piVar10[0xb] = param_3;
  piVar10[9] = 0;
  piVar10[10] = 0;
  iVar3 = (*pcVar6)();
  *(undefined1 *)(iVar3 + 0x77) = 0;
  if (piVar7 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), 0x93336c12,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar8 = FUN_0041ea00(local_4);
      uVar12 = *puVar8;
      iVar3 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
      *(undefined4 *)(iVar3 + 0x58) = uVar12;
    }
    cVar1 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), 0x4a0ca460,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      puVar8 = FUN_0041ea70(param_1);
      param_1 = (int *)*puVar8;
      iVar3 = (**(code **)(*piVar10 + 8))((void *)(piVar10));
      *(int **)(iVar3 + 0x8c) = param_1;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00f2175b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar10 + 4))((void *)(piVar10));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f21760 @ 0x00f21760 (SporeApp(V2).c:1772131) [vcall_this]
void FUN_00f21760(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a25119);
    if ((((iVar1 != 0) && ((int *)(iVar1 + 0x130) != (int *)0x0)) && (*(int *)(iVar1 + 0x134) != 0))
       && (*(int *)(iVar1 + 0x134) == 10)) {
      FUN_00f211f0((int *)(iVar1 + 0x130));
      return;
    }
  }
  return;
}

// FUN_00f217a0 @ 0x00f217a0 (SporeApp(V2).c:1772149)
void FUN_00f217a0(int param_1)
{
  FUN_00ac8fa0(*(int **)(param_1 + 0x18),DAT_016c83cc,0);
  return;
}

// FUN_00f217c0 @ 0x00f217c0 (SporeApp(V2).c:1772158) [ci_lift, vcall_this]
int FUN_00f217c0_ghidra(int *param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    this = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    if (this != (void *)0x0) {
      iVar1 = FUN_00c0f4f0((int)this);
      uVar4 = 0;
      if (0 < iVar1) {
        do {
          piVar2 = (int *)FUN_00c0f8a0(this,uVar4);
          if (piVar2 != (int *)0x0) {
            iVar3 = (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3a25119);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x134) == 0xc)) {
              piVar2 = (int *)FUN_00ac8fa0(*(int **)(iVar3 + 0x148),DAT_016c83cc,0);
              if (piVar2 == param_1) {
                return iVar3;
              }
            }
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < iVar1);
      }
      return 0;
    }
  }
  return 0;
}

// FUN_00f21a90 @ 0x00f21a90 (SporeApp(V2).c:1772303) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f21a90(int *param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
  piVar3 = FUN_00f3e8a0(this,*(int *)(iVar2 + 0x1c));
  iVar2 = param_1[1];
  if (iVar2 == 0xe) {
    iVar2 = piVar3[0x12];
    if (-1 < iVar2) {
      if (iVar2 < 2) {
        return 0;
      }
      if (iVar2 == 2) {
        uVar4 = EA_Hash_FNV1_String8((byte *)"ep1_powerup_skinned_supporting",0x811c9dc5,1);
        return uVar4;
      }
    }
LAB_00f21ae6: ;
    uVar4 = EA_Hash_FNV1_String8((byte *)"ep1_powerup",0x811c9dc5,1);
    return uVar4;
  }
  iVar1 = piVar3[9];
  if (iVar1 == 0) {
    if (iVar2 == 0x10) {
      uVar4 = EA_Hash_FNV1_String8((byte *)"ep1_teleporter_exit",0x811c9dc5,1);
      return uVar4;
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (iVar2 != 0x10) {
          piVar3 = (int *)param_1[6];
          uVar5 = FUN_00571cf0((byte *)"ep1_powerup");
          uVar6 = FUN_00571cf0((byte *)"physicsPropSkinned");
          uVar4 = FUN_00ac8fa0(piVar3,uVar6,uVar5);
          return uVar4;
        }
        uVar4 = FUN_00571cf0((byte *)"ep1_powerup_skinned_supporting");
        return uVar4;
      }
      goto LAB_00f21ae6;
    }
    if (iVar2 == 0x10) {
      return 0;
    }
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)"ep1_powerup",0x811c9dc5,1);
  uVar7 = EA_Hash_FNV1_String8((byte *)GIMG(0x148c330),0x811c9dc5,1);
  uVar4 = FUN_00ac8fa0((int *)param_1[6],uVar7,uVar4);
  return uVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f21bb0 @ 0x00f21bb0 (SporeApp(V2).c:1772368) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00f21bb0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  int *piVar5;
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [4], 0x18)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_28[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_28[0];
  if (local_28[0] != (int *)0x0) {
    local_28[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_2,param_2[2],local_28);
  if (cVar1 == '\0') {
    *puStack_8 = 0;
    puStack_8[1] = 0;
    puStack_8[2] = 0;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      return puStack_8;
    }
  }
  else {
    iVar3 = FUN_00ac8fa0(unaff_ESI,DAT_016c83b8,0);
    if (iVar3 == 8) {
      FUN_00f20be0((undefined4 *)&stack0xffffffd0,unaff_ESI,DAT_016c83d4,0,0,0);
      piVar5 = local_28[0];
      uStack_20 = unaff_EBX;
    }
    else {
      unaff_EBP = 0;
      piVar5 = (int *)0x0;
      if (iVar3 == 0xb) {
        puVar4 = FUN_00f20c60(auStack_18,unaff_ESI,DAT_016c83d0);
        uStack_20 = puVar4[1];
        unaff_EBP = *puVar4;
        piVar5 = (int *)puVar4[2];
      }
    }
    *puStack_8 = unaff_EBP;
    puStack_8[1] = &DAT_00b1b104;
    puStack_8[2] = piVar5;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return puStack_8;
}
#undef local_28
#undef uStack_20
#undef auStack_18
#undef puStack_8

// FUN_00f21cd0 @ 0x00f21cd0 (SporeApp(V2).c:1772430)
void FUN_00f21cd0(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)((int)this + 0xc);
  puVar4 = (undefined4 *)((int)this + 4);
  puVar5 = puVar4;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    do {
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
      puVar3 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((uint)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  param_1[1] = puVar5;
  *param_1 = puVar4;
  return;
}
