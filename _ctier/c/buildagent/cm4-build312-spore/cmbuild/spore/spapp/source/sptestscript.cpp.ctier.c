/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b27360 @ 0x00b27360 (SporeApp(V2).c:1142621) [code_label, frame, reloc_const, vcall_this]
#undef DAT_0167df88
#undef _DAT_0167e06c
#undef _DAT_0167e080
#undef _DAT_0167e094
#define DAT_0167df88 (*(undefined4 *)GIMG(0x167df88))
#define _DAT_0167e06c (*(undefined4 *)GIMG(0x167e06c))
#define _DAT_0167e080 (*(undefined4 *)GIMG(0x167e080))
#define _DAT_0167e094 (*(undefined4 *)GIMG(0x167e094))
void FUN_00b27360(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_013c2230();
  extern uint LAB_013c2240();
  int iVar1;
  short sVar2;
  char cVar3;
  short *psVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  uint uVar8;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((_DAT_0167e094 & 1) == 0) {
    _DAT_0167e094 = _DAT_0167e094 | 1;
    FUN_00692f60(&DAT_0167e080,0);
    _DAT_0167e080 = &PTR_LAB_0145f938;
    _atexit((_func_4879 *)&LAB_013c2240);
  }
  cVar3 = FUN_00ab30c0(((int)GIMG(0x167e080)));
  if (cVar3 == '\0') {
    FUN_00692850(((int)GIMG(0x167e080)));
  }
  if ((_DAT_0167e094 & 2) == 0) {
    _DAT_0167e094 = _DAT_0167e094 | 2;
    FUN_00692f60(&DAT_0167e06c,0);
    _DAT_0167e06c = &PTR_LAB_0145f948;
    _atexit((_func_4879 *)&LAB_013c2230);
  }
  cVar3 = FUN_00ab30c0(((int)GIMG(0x167e06c)));
  if (cVar3 == '\0') {
    FUN_00692850(((int)GIMG(0x167e06c)));
  }
  psVar4 = (short *)FUN_00688cb0();
  sVar2 = *psVar4;
  psVar7 = psVar4;
  while (sVar2 != 0) {
    psVar7 = psVar7 + 1;
    sVar2 = *psVar7;
  }
  piVar6 = (int *)(param_1 + 0x30);
  FUN_00423650(piVar6,psVar4,psVar4 + ((int)psVar7 - (int)psVar4 >> 1));
  piVar5 = FUN_0057cba0(local_10,piVar6,L"TestScripts\\");
  if (piVar5 != piVar6) {
    FUN_00423650(piVar6,(void *)*piVar5,(undefined2 *)piVar5[1]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  FUN_0093a1a0(&DAT_0167df70,4);
  FUN_0093a1a0(&DAT_0167df88,4);
  iVar1 = param_1 + -4;
  piVar6 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x1c) = piVar6;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 **)(param_1 + 0x24) = &DAT_0145f8d0;
  *(undefined4 *)(param_1 + 0x28) = 4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((piVar6 != (int *)0x0) && (iVar1 != 0)) {
    uVar8 = 0;
    do {
      (**(code **)(*piVar6 + 0x24))((void *)(piVar6), iVar1,*(undefined4 *)((int)&DAT_0145f8d0 + uVar8));
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x10);
  }
  return;
}
#undef local_10
#undef local_8
#undef DAT_0167df88
#undef _DAT_0167e06c
#undef _DAT_0167e080
#undef _DAT_0167e094
#define DAT_0167df88 (*(DWORD *)GIMG(0x167df88))

// FUN_00be4c00 @ 0x00be4c00 (SporeApp(V2).c:1269800) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00be4c00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define pvStack_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_44 = param_1 + 0x48;
  uVar12 = 0;
  iVar11 = -1;
  pfVar2 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7ea80(pvVar3,pfVar2);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar3,uVar4,iVar11,uVar12);
  iVar11 = FUN_01021080();
  if ((iVar11 == 0) && (param_1[0xbc] != 0)) {
    uStack_10 = 0;
    LOCK();
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    iStack_3c = iVar11;
    piStack_38 = param_1;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x3337cbb,&ppuStack_40,0);
    FUN_00421cf0(&ppuStack_40);
  }
  FUN_00bda0a0((int)param_1);
  piVar5 = (int *)param_1[0x204];
  param_1[0x204] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  puVar6 = (undefined *)FUN_00b5b800();
  if (((puVar6 == &DAT_01654c05) && (iVar11 = FUN_01002bd0(), iVar11 != 0)) &&
     (iVar11 = FUN_010666a0(), iVar11 != 0)) {
    iVar11 = FUN_010666a0();
    pvVar3 = (void *)FUN_01067e60(iVar11);
    if (pvVar3 != (void *)0x0) {
      FUN_00e0f9c0(pvVar3,param_1,1,(int *)0x0);
    }
  }
  if ((int *)param_1[0x1f5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f5] + 0xc))(1);
    piVar5 = (int *)param_1[0x1f5];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f5] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  pvVar3 = (void *)FUN_00b3d300();
  iVar11 = 0;
  pvStack_48 = pvVar3;
  do {
    piVar5 = *(int **)(iVar11 + 0x70 + param_1[0x186]);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(iVar11 + 0x70 + param_1[0x186]) = 0;
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
    }
    piVar5 = (int *)(iVar11 + 0x78 + param_1[0x186]);
    piVar8 = (int *)*piVar5;
    if (piVar8 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
    }
    iVar11 = iVar11 + 0x80;
  } while (iVar11 < 0x200);
  if (param_1[0x18b] != param_1[0x18c]) {
    do {
      piVar5 = *(int **)(param_1[0x18c] + -4);
      param_1[0x18c] = param_1[0x18c] + -4;
      if (*(int **)param_1[0x18c] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0x18c] + 4))();
      }
      FUN_00b225d0(pvVar3,piVar5);
    } while (param_1[0x18b] != param_1[0x18c]);
  }
  if ((int *)param_1[0xc9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc9] + 0x44))();
    FUN_00b225d0(pvVar3,(int *)param_1[0xc9]);
    piVar5 = (int *)param_1[0xc9];
    if (piVar5 != (int *)0x0) {
      param_1[0xc9] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((int *)param_1[0xca] != (int *)0x0) {
    FUN_00b225d0(pvVar3,(int *)param_1[0xca]);
    piVar5 = (int *)param_1[0xca];
    if (piVar5 != (int *)0x0) {
      param_1[0xca] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (param_1[0xd0] != param_1[0xd1]) {
    do {
      piVar5 = *(int **)param_1[0xd0];
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar8 = piVar5;
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar8);
        FUN_00be3350(param_1,(int)piVar5);
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    } while (param_1[0xd0] != param_1[0xd1]);
  }
  piVar5 = param_1 + 0xd5;
  if (param_1[0xd5] != param_1[0xd6]) {
    do {
      piVar8 = *(int **)*piVar5;
      piStack_4c = piVar8;
      if (((int *)*piVar5 != (int *)param_1[0xd6]) && (piVar8 != (int *)0x0)) {
        FUN_00afae50(param_1 + 0x12d,(int)piVar8);
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar8);
        FUN_00d5aae0(piVar5,(int *)&piStack_4c);
      }
    } while (*piVar5 != param_1[0xd6]);
  }
  if ((param_1[200] != 0) && (piVar5 = (int *)param_1[200], piVar5 != (int *)0x0)) {
    param_1[200] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  FUN_00b48e40(param_1 + 0x34,(int *)param_1[0x34],(int *)param_1[0x35]);
  if (param_1[0xc2] != param_1[0xc3]) {
    do {
      piVar5 = *(int **)(param_1[0xc3] + -4);
      param_1[0xc3] = param_1[0xc3] + -4;
      if (*(int **)param_1[0xc3] != (int *)0x0) {
        (**(code **)(**(int **)param_1[0xc3] + 4))();
      }
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
      FUN_00b225d0(pvStack_48,piVar5);
    } while (param_1[0xc2] != param_1[0xc3]);
  }
  if ((void *)param_1[0x164] != (void *)0x0) {
    FUN_00bf45f0((void *)param_1[0x164],param_1,0);
    piVar5 = (int *)param_1[0x164];
    if (piVar5 != (int *)0x0) {
      param_1[0x164] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_00ac0450((int)(param_1 + 0x7d));
  FUN_00ae6e70(param_1 + 0x152,(int *)param_1[0x152],(int *)param_1[0x153]);
  pvVar3 = (void *)FUN_00b3d300();
  piVar5 = (int *)FUN_00b25ca0(pvVar3);
  iVar11 = 0;
  iVar10 = piVar5[1] - *piVar5 >> 2;
  if (0 < iVar10) {
    do {
      piVar8 = *(int **)(*piVar5 + iVar11 * 4);
      if (piVar8 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        FUN_00bdf9e0(param_1,iVar7);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar10);
  }
  iVar11 = FUN_01021080();
  if ((iVar11 == 0) && (param_1[0xbc] != 0)) {
    iVar11 = FUN_01002bd0();
    iVar11 = FUN_00b1fdb0(iVar11);
    cVar1 = FUN_00ff5b90(iVar11);
    pvStack_48 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_48, 1),cVar1 == '\0');
    pvVar3 = pvStack_48;
    if (param_1[0xba] != 0) {
      iVar11 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar11 + 0x24) + 0x58))((void *)(*(int *)(iVar11 + 0x24)), param_1[0xba],pvVar3);
    }
    if (param_1[0xbb] != 0) {
      iVar11 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar11 + 0x24) + 0x58))((void *)(*(int *)(iVar11 + 0x24)), param_1[0xbb],pvVar3);
    }
    iVar11 = param_1[0xbc];
    pvVar3 = (void *)FUN_01021260();
    FUN_00c711e0(pvVar3,iVar11);
  }
  param_1[0xbc] = 0;
  param_1[0x195] = 0;
  piVar5 = param_1 + 0x83;
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar5,0x5416d55,0xffffd8f1);
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar5,0x56e50f1,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  piVar8 = piVar5;
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x40fafdf,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x5f74817,0xffffd8f1);
  piVar9 = (int *)SP_MessageServer();
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), piVar5,0x6787056,0xffffd8f1);
  FUN_00c01e80((int)param_1);
  FUN_00c8b2e0(piVar8);
  return;
}
#undef piStack_4c
#undef pvStack_48
#undef local_44
#undef ppuStack_40
#undef iStack_3c
#undef piStack_38
#undef uStack_10
#undef uStack_8

// FUN_00ec5340 @ 0x00ec5340 (SporeApp(V2).c:1710317) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ec5340_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_00ec561e();
  bool bVar1;
  bool bVar2;
  int in_EAX;
  int *piVar3;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar4;
  void *pvVar5;
  undefined3 extraout_var_03;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (6 < *(int *)((int)this + 0x2c)) {
LAB_00ec562d: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  do {
    in_EAX = *(int *)((int)this + 0x2c);
    if (in_EAX != 0) {
      if (in_EAX == 1) {
        piVar3 = (int *)FUN_00607a60();
        in_EAX = *(int *)((int)this + 0x34);
        if ((in_EAX != *(int *)((int)this + 0x38)) &&
           ((in_EAX = (**(code **)(*piVar3 + 0x58))((void *)(piVar3)), (char)in_EAX == '\0' ||
            (in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3)), (char)in_EAX != '\0')))) {
          if (param_1 == '\0') {
            *(undefined4 *)((int)this + 0x90) = 9;
            if (*(char *)((int)this + 0x30) == '\0') {
              FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc28);
              return CONCAT31(extraout_var_03,1);
            }
            FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc34);
            return CONCAT31(extraout_var,1);
          }
          goto LAB_00ec562d;
        }
      }
      else if (in_EAX == 2) {
        bVar1 = FUN_00f2b270(*(void **)((int)this + 0x18),0x800);
        bVar2 = FUN_00f2b270(*(void **)((int)this + 0x18),0x20000);
        in_EAX = CONCAT31(extraout_var_00,bVar2);
        if ((bVar1) || (bVar2)) {
          if (param_1 == '\0') {
            uVar6 = FUN_00ec4380(this,bVar1,bVar2,*(char *)((int)this + 0x30));
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          return (uint)extraout_var_00 << 8;
        }
      }
      else if (in_EAX == 3) {
        bVar1 = FUN_00f2b270(*(void **)((int)this + 0x18),0x400);
        in_EAX = CONCAT31(extraout_var_01,bVar1);
        if ((bVar1) && (param_1 == '\0')) {
          *(undefined4 *)((int)this + 0x90) = 4;
          FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc88);
          return CONCAT31(extraout_var_02,1);
        }
      }
      else if (in_EAX == 4) {
        piVar3 = (int *)FUN_00607a60();
        in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
        if ((char)in_EAX == '\0') {
          iVar7 = *(int *)((int)this + 0x18);
          piStack_14 = (int *)0xffffffff;
          uStack_10 = 0xffffffff;
          iVar4 = FUN_0067cb30();
          in_EAX = FUN_0054e530(*(void **)(iVar4 + 0x58),(uint *)(iVar7 + 8),&piStack_14,'\0');
          if (((uint)piStack_14 & uStack_10) != 0xffffffff) {
            iVar7 = 0;
            uVar8 = 0x68;
            do {
              in_EAX = *(int *)((int)this + 0x18);
              if ((*(int *)(uVar8 + in_EAX) == 1) || (*(int *)(uVar8 + in_EAX) == 0)) {
                uStack_c = *(undefined4 *)(in_EAX + 8);
                uStack_4 = *(uint *)(in_EAX + 0x10) ^ (iVar7 + 1U ^ *(uint *)(in_EAX + 0x10)) & 0xff
                ;
                uStack_8 = 0x2f7d0004;
                piVar3 = (int *)FUN_0067dcd0();
                in_EAX = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &uStack_c,0,0,0,0,0);
                if ((char)in_EAX == '\0') {
                  piVar3 = piStack_14;
                  uVar8 = uStack_10;
                  pvVar5 = (void *)FUN_0067cb30();
                  in_EAX = FUN_00610c20(pvVar5,piVar3,uVar8);
                  if (param_1 == '\0') goto LAB_00ec561e;
                  break;
                }
              }
              uVar8 = uVar8 + 4;
              iVar7 = iVar7 + 1;
            } while (uVar8 < 0x78);
          }
        }
      }
      else if (in_EAX == 5) {
        piVar3 = (int *)((int)this + 0x34);
        eastl_fixed_vector_base_clear(piVar3);
        uVar8 = 0x600;
        if (param_1 != '\0') {
          uVar8 = 0x200;
        }
        in_EAX = FUN_00f2b690(*(void **)((int)this + 0x18),piVar3,uVar8);
        if (*piVar3 != *(int *)((int)this + 0x38)) {
          uVar8 = 0;
          in_EAX = 0;
          if (*(int *)((int)this + 0x38) - *piVar3 >> 3 != 0) {
            do {
              piVar9 = *(int **)(*piVar3 + uVar8 * 8);
              iVar7 = *(int *)(*piVar3 + 4 + uVar8 * 8);
              iVar4 = FUN_0067cb30();
              pvVar5 = *(void **)(iVar4 + 0x58);
              uVar6 = FUN_0054e460(pvVar5,piVar9,iVar7,(undefined4 *)0x0);
              if (((char)uVar6 != '\0') && (bVar1 = FUN_0054e740((int)pvVar5), !bVar1)) {
                SP_Pollen_PollinatorAssetDirectory_PurgeAssetById(pvVar5,(uint)piVar9,iVar7,'\x01');
              }
              pvVar5 = (void *)FUN_0067cb30();
              in_EAX = FUN_006108a0(pvVar5,piVar9,iVar7);
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)(*(int *)((int)this + 0x38) - *piVar3 >> 3));
          }
          if (param_1 == '\0') {
            if (*(int *)((int)this + 0x74) == 0) {
LAB_00ec561e: ;
              FUN_00ec4750((int)this);
            }
            in_EAX = FUN_00571e80((DWORD *)((int)this + 0x78));
            goto LAB_00ec562d;
          }
        }
      }
      else if (in_EAX == 6) {
        if (param_1 == '\0') {
          in_EAX = FUN_00ec5100(this);
        }
        else {
          in_EAX = FUN_00ec4f70(this,'\0',0);
        }
      }
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
    if (6 < *(int *)((int)this + 0x2c)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
  } while( true );
}
#undef piStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
