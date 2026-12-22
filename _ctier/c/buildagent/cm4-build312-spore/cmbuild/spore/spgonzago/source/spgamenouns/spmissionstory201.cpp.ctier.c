/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c5eed0 @ 0x00c5eed0 (SporeApp(V2).c:1346218) [ci_lift]
void FUN_00c5eed0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      iVar2 = FUN_01021370();
      iVar2 = FUN_00b8de30(iVar2);
      iVar3 = FUN_01021240();
      if ((iVar2 == iVar3) && (iVar2 = FUN_01021080(), iVar2 != 2)) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    case 4: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c5efb0 @ 0x00c5efb0 (SporeApp(V2).c:1346256) [ci_lift]
void FUN_00c5efb0_ghidra(int *param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      iVar2 = FUN_01021370();
      iVar2 = FUN_00b8de30(iVar2);
      iVar3 = FUN_01021240();
      if ((iVar2 == iVar3) && (iVar2 = FUN_01021080(), iVar2 != 2)) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
      return;
    case 4: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c5f090 @ 0x00c5f090 (SporeApp(V2).c:1346294) [vcall_this]
int FUN_00c5f090(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
  if (iVar1 == 3) {
    switch(param_1[0x7c]) {
    case 0: ;
      return 0x2864b01f;
    case 1: ;
      return 0x501dd96;
    case 2: ;
      return 0x1d3ce6e6;
    case 3: ;
      return 0x7b0daf98;
    case 4: ;
      return 0x11965a4d;
    }
  }
  iVar1 = FUN_00c44cb0(param_1);
  return iVar1;
}

// FUN_00c5f280 @ 0x00c5f280 (SporeApp(V2).c:1346374) [vcall_this]
void FUN_00c5f280(int *param_1)
{
  if (param_1[0x7c] != 4) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 4) {
      param_1[0x7c] = 4;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c5f530 @ 0x00c5f530 (SporeApp(V2).c:1346550) [vcall_this]
undefined4 FUN_00c5f530(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  void *this;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  FUN_01021260();
  piVar3 = (int *)FUN_01021230();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  uVar4 = FUN_00c8b770(piVar3);
  uVar5 = uVar4;
  if (uVar4 != 0) {
    iVar7 = 0;
    iVar8 = *(int *)(uVar4 + 0x14) - *(int *)(uVar4 + 0x10) >> 2;
    if (0 < iVar8) {
      do {
        uVar5 = *(uint *)(uVar4 + 0x10);
        iVar1 = *(int *)(uVar5 + iVar7 * 4);
        if (((iVar1 != 0) &&
            (uVar2 = *(uint *)(iVar1 + 0x13c), uVar5 = FUN_01021370(), uVar2 != uVar5)) &&
           (uVar5 = FUN_00c70fb0(iVar1), 0 < (int)uVar5)) {
          piVar3 = *(int **)(param_1 + 500);
          piVar9 = (int *)(param_1 + 500);
          if (piVar3 != (int *)0x0) {
            *piVar9 = 0;
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
          piVar3 = *(int **)(iVar1 + 0x13c);
          this = (void *)FUN_00b3d2a0();
          uVar6 = FUN_00bb59b0(this,piVar3,piVar9);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00c5f690 @ 0x00c5f690 (SporeApp(V2).c:1346675) [ci_lift]
void FUN_00c5f690_ghidra(void *this, int *param_1)
{
  int *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  switch(*(undefined4 *)((int)this + 0x1f0)) {
  case 0: ;
    break;
  case 1: ;
    break;
  case 2: ;
    iVar1 = FUN_01021370();
    iVar1 = FUN_00b8de30(iVar1);
    iVar2 = FUN_01021240();
    if (iVar1 == iVar2) {
      FUN_01021080();
    }
    break;
  case 3: ;
    break;
  case 4: ;
    break;
  default: ;
    goto switchD_00c5f6bc_default;
  }
  FUN_00c487d0(this);
switchD_00c5f6bc_default: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c5f770 @ 0x00c5f770 (SporeApp(V2).c:1346720) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00c5f770_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00c5fabf();
  float fVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  int *piVar12;
  uint *puVar13;
  int **ppiVar14;
  int *piVar15;
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1, 0xac)
#define local_ab GHIDRA_FVAR(undefined1, 0xab)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1, 0x58)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = (int *)0x0;
  local_54 = 0xf;
  local_50 = 0xf;
  local_5c = 0x3f;
  local_58 = 0;
  local_57 = 0;
  local_56 = 0;
  local_55 = 1;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_4c = 7;
  local_48 = 3;
  local_64 = 0x38;
  local_60 = 2;
  local_68 = (void *)FUN_00b8de30(*(int *)(param_1[0x27] + 0x13c));
  pfVar4 = (float *)FUN_005c65e0((int)local_68);
  local_80 = *pfVar4;
  local_7c = pfVar4[1];
  local_78 = pfVar4[2];
  local_94 = (int *)0x0;
  local_90 = (int *)0x0;
  local_8c = 0;
  fVar10 = FUN_00c45b80((int)param_1);
  fVar11 = FUN_00c45bd0((int)param_1);
  local_a8 = (float)fVar11;
  uVar5 = FUN_00c45c20(param_1,unaff_EDI,unaff_ESI,unaff_EBP);
  cVar2 = FUN_00c45c60(param_1,unaff_EDI,unaff_ESI,unaff_EBP);
  local_98 = 3.4028235e+38;
  local_74 = (void *)FUN_00b3d2a0();
  local_6c = (int *)FUN_01021370();
  local_14 = 0;
  local_10 = -1.0;
  local_c = -1.0;
  local_1c = 0x1ff1;
  local_18 = local_60;
  if (0.0 <= (float)fVar10) {
    local_10 = (float)fVar10;
  }
  if (0.0 < local_a8) {
    local_c = local_a8;
  }
  ppiVar14 = &local_94;
  puVar13 = &local_1c;
  pfVar4 = &local_80;
  local_8 = local_a8;
  local_4 = uVar5;
  pvVar6 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar6,pfVar4,puVar13,ppiVar14);
  uVar7 = (int)local_90 - (int)local_94 >> 2;
  local_ac = 0;
  local_ab = 0;
  local_a4 = uVar7;
  local_b0 = FUN_00a68fb0(&DAT_01601760,uVar7);
  fVar1 = (float)uVar7;
  piVar12 = local_94;
  piVar15 = local_90;
  if (0 < (int)uVar7) {
    do {
      local_a8 = fVar1;
      pvVar6 = (void *)local_94[local_b0];
      bVar3 = FUN_00bb9af0(pvVar6,1);
      if ((((!bVar3) && (bVar3 = FUN_00bb9af0(pvVar6,8), !bVar3)) &&
          (uVar5 = FUN_00bb9ae0((int)pvVar6), (local_60 & 1 << ((byte)uVar5 & 0x1f)) != 0)) &&
         (local_68 != pvVar6)) {
        local_a0 = 0.0;
        if (cVar2 != '\0') {
          pfVar4 = (float *)FUN_005c65e0((int)pvVar6);
          local_a0 = (local_78 - pfVar4[2]) * (local_78 - pfVar4[2]) +
                     (local_80 - *pfVar4) * (local_80 - *pfVar4) +
                     (local_7c - pfVar4[1]) * (local_7c - pfVar4[1]);
          if (local_98 < local_a0) goto LAB_00c5fabf;
        }
        FUN_00bb9b00(pvVar6,0x1000,'\0');
        FUN_00bb4af0(local_74,pvVar6,&local_64);
        local_70 = FUN_00bba790((int)pvVar6);
        iVar8 = local_70[1] - *local_70 >> 2;
        local_9c = 0;
        uVar7 = local_a4;
        if (0 < iVar8) {
          do {
            piVar12 = *(int **)(*local_70 + local_9c * 4);
            if (((piVar12 != local_6c) && ((local_64 & 1 << ((byte)piVar12[10] & 0x1f)) != 0)) &&
               ((uVar5 = FUN_00b8dab0((int)piVar12), (local_5c & 1 << ((byte)uVar5 & 0x1f)) != 0 &&
                (fVar10 = (float10)(**(code **)(*param_1 + 0x184))((void *)(param_1), piVar12,&local_ac),
                (float10)0 < fVar10)))) {
              local_98 = local_a0;
              piVar9 = piVar12;
            }
            local_9c = local_9c + 1;
            uVar7 = local_a4;
          } while (local_9c < iVar8);
        }
      }
LAB_00c5fabf: ;
      local_b0 = (local_b0 + 1) % (int)uVar7;
      local_a8 = (float)((int)local_a8 - 1);
      fVar1 = local_a8;
    } while (local_a8 != 0.0);
    if (piVar9 != (int *)0x0) {
      FUN_00c47180(param_1,piVar9);
      uVar7 = 0xaf;
      uVar5 = 0x4f3d572f;
      piVar9[10] = 4;
      piVar12 = piVar9;
      FUN_00b3d2a0();
      FUN_00ba6310(piVar12,uVar5,uVar7);
      piVar9[0xb] = piVar9[0xb] & 0xfffffff7;
      FUN_0050f740(piVar9 + 0x34,(undefined4 *)piVar9[0x34],(undefined4 *)piVar9[0x35]);
      FUN_0050f740(piVar9 + 0x2f,(undefined4 *)piVar9[0x2f],(undefined4 *)piVar9[0x30]);
      piVar15 = (int *)0x0;
      piVar12 = piVar9;
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00badd10(pvVar6,(int)piVar12,piVar15);
      cVar2 = '\x01';
      uVar7 = 8;
      pvVar6 = (void *)FUN_00b8de30((int)piVar9);
      FUN_00bb9b00(pvVar6,uVar7,cVar2);
      cVar2 = '\x01';
      uVar7 = 0x40000;
      pvVar6 = (void *)FUN_00b8de30((int)piVar9);
      FUN_00bb9b00(pvVar6,uVar7,cVar2);
      piVar12 = local_90;
      for (piVar9 = local_94; piVar9 < piVar12; piVar9 = piVar9 + 1) {
        if ((int *)*piVar9 != (int *)0x0) {
          (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
        }
      }
      if ((local_94 != (int *)0x0) && (local_94[-1] != 0)) {
        FUN_00f47380((int)local_94);
      }
      if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
        FUN_00f47380(local_30);
      }
      if ((local_44 != 0) && (*(int *)(local_44 - 4) != 0)) {
        local_44 = FUN_00f47380(local_44);
      }
      return CONCAT31((int3)(local_44 >> 8),1);
    }
    local_a8 = 0.0;
    piVar12 = local_94;
    piVar15 = local_90;
  }
  for (; piVar9 = local_90, piVar12 < local_90; piVar12 = piVar12 + 1) {
    local_90 = piVar15;
    if ((int *)*piVar12 != (int *)0x0) {
      (**(code **)(*(int *)*piVar12 + 4))((void *)(*piVar12));
    }
    piVar15 = local_90;
    local_90 = piVar9;
  }
  local_90 = piVar15;
  if ((local_94 != (int *)0x0) && (local_94[-1] != 0)) {
    FUN_00f47380((int)local_94);
  }
  if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
    FUN_00f47380(local_30);
  }
  if ((local_44 != 0) && (*(int *)(local_44 - 4) != 0)) {
    local_44 = FUN_00f47380(local_44);
  }
  return local_44 & 0xffffff00;
}
#undef local_b0
#undef local_ac
#undef local_ab
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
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
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c5fcf0 @ 0x00c5fcf0 (SporeApp(V2).c:1346953) [ci_lift]
uint FUN_00c5fcf0_ghidra(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00c5f530((int)param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00c5f770(param_1);
      if ((char)uVar1 != '\0') {
        FUN_00c4a0c0(param_1);
        uVar2 = 0;
        if ((int *)param_1[0x60] != (int *)0x0) {
          FUN_00410370((int *)param_1[0x60],0x637cf275,param_1 + 0x7e);
          uVar2 = FUN_00410370((int *)param_1[0x60],0x637cf276,param_1 + 0x7f);
        }
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c5ff50 @ 0x00c5ff50 (SporeApp(V2).c:1347098) [ci_lift, frame, regvars, stackref]
void FUN_00c5ff50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffa8;
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 *in_stack_ffffffb4;
  uint uVar9;
  undefined4 *puVar10;
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if ((param_1 == 1) && (bVar1 = FUN_00c44c80((int)this), bVar1)) {
    iVar2 = FUN_01021260();
    if ((*(int *)((int)this + 0x1f0) == 0) && (iVar2 == *(int *)((int)this + 500))) {
      *(undefined4 *)((int)this + 0x1f0) = 1;
      FUN_00c47d80((int)this);
    }
    if (iVar2 == *(int *)((int)this + 500)) {
      uVar9 = 0x4922e1e;
      iVar3 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar3);
      bVar1 = FUN_00c772c0(pvVar4,uVar9);
      if (!bVar1) {
        puVar10 = (undefined4 *)&DAT_00000001;
        uVar9 = 0x4922e1e;
        pvVar7 = (void *)0x0;
        iVar3 = 0;
        FUN_00475ab0(&stack0xffffffa8,0x22);
        pvVar4 = pvVar7;
        memcpy(pvVar7,"SPG_Story201EnteredUFOWreckPlanet",0x21);
        puVar8 = (undefined1 *)((int)pvVar7 + 0x21);
        *puVar8 = 0;
        pvVar7 = (void *)FUN_01002bd0();
        uVar5 = FUN_0100a7c0(pvVar7,pvVar4,puVar8,iVar3,in_stack_ffffffb4,uVar9,puVar10);
        if ((char)uVar5 != '\0') {
          piVar6 = (int *)FUN_00c5fd90();
          FUN_00ad7a30(local_30,piVar6);
          iVar3 = 0;
          puVar8 = local_30;
          in_stack_ffffffb4 = (undefined4 *)0x1838a3f5;
          pvVar4 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar4,in_stack_ffffffb4,puVar8,iVar3);
          FUN_00ad7ad0((int)local_30);
        }
      }
    }
    if (((*(int *)((int)this + 0x1f0) == 2) && (iVar3 = FUN_00970b30((int)this), iVar2 == iVar3)) &&
       (*(int *)((int)this + 0x1f0) != 3)) {
      *(undefined4 *)((int)this + 0x1f0) = 3;
      FUN_00c47d80((int)this);
    }
    iVar3 = FUN_00970b30((int)this);
    if (iVar2 == iVar3) {
      uVar9 = 0x4922e20;
      iVar2 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00f67d90(iVar2);
      bVar1 = FUN_00c772c0(pvVar4,uVar9);
      if (!bVar1) {
        puVar10 = (undefined4 *)&DAT_00000001;
        uVar9 = 0x4922e20;
        pvVar7 = (void *)0x0;
        iVar2 = 0;
        FUN_00475ab0(&stack0xffffffa8,0x1e);
        pvVar4 = pvVar7;
        memcpy(pvVar7,"SPG_Story201EnteredRuinPlanet",0x1d);
        puVar8 = (undefined1 *)((int)pvVar7 + 0x1d);
        *puVar8 = 0;
        pvVar7 = (void *)FUN_01002bd0();
        uVar5 = FUN_0100a7c0(pvVar7,pvVar4,puVar8,iVar2,in_stack_ffffffb4,uVar9,puVar10);
        if ((char)uVar5 != '\0') {
          piVar6 = (int *)FUN_00c5fe00();
          FUN_00ad7a30(local_30,piVar6);
          iVar2 = 0;
          puVar8 = local_30;
          puVar10 = (undefined4 *)0x1838a3f5;
          pvVar4 = (void *)FUN_00b3d4d0();
          FUN_00ae09b0(pvVar4,puVar10,puVar8,iVar2);
          FUN_00ad7ad0((int)local_30);
        }
      }
    }
  }
  return;
}
#undef local_30

// FUN_00c60120 @ 0x00c60120 (SporeApp(V2).c:1347190) [frame, reloc_const]
void FUN_00c60120(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  if (*(int *)((int)this + 0x1f0) == 1) {
    if (((param_1 != 0) && (*(int *)(param_1 + 0x228) == 0x611a05f)) &&
       (*(int *)((int)this + 0x1f8) = *(int *)((int)this + 0x1f8) + -1,
       *(int *)((int)this + 0x1f8) < 1)) {
      FUN_00c5ed90(this,2);
      piVar2 = (int *)FUN_00c5fd90();
      FUN_00ad7a30(local_30,piVar2);
      iVar1 = 0;
      puVar5 = local_30;
      puVar4 = (undefined4 *)0x1838a3f5;
      pvVar3 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar3,puVar4,puVar5,iVar1);
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00a1ad60(iVar1);
      FUN_00ff3e80(iVar1);
      FUN_01041c50(((int)GIMG(0x1470064)),0x4922e1f,1);
      FUN_00c5f2c0((int)this);
      iVar1 = FUN_010666a0();
      FUN_01065d20(iVar1);
      FUN_00ad7ad0((int)local_30);
    }
  }
  else if (((*(int *)((int)this + 0x1f0) == 3) && (param_1 != 0)) &&
          ((*(int *)(param_1 + 0x228) == 0x611a05e &&
           (*(int *)((int)this + 0x1fc) = *(int *)((int)this + 0x1fc) + -1,
           *(int *)((int)this + 0x1fc) < 1)))) {
    FUN_00c5f280(this);
    local_3c[0] = 0.0;
    local_3c[1] = 0.0;
    local_3c[2] = 0.0;
    iVar1 = FUN_00fd9c60();
    FUN_0102f660(*(void **)(iVar1 + 0x160),local_3c);
    FUN_0102b4f0(3,local_3c);
    piVar2 = (int *)FUN_00c5fe00();
    FUN_00ad7a30(local_30,piVar2);
    iVar1 = 0;
    puVar5 = local_30;
    puVar4 = (undefined4 *)0x1838a3f5;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar4,puVar5,iVar1);
    iVar1 = FUN_01002bd0();
    iVar1 = FUN_00a1ad60(iVar1);
    FUN_00ff3e80(iVar1);
    FUN_01041c50(((int)GIMG(0x1470080)),0x4922e21,1);
    FUN_00ad7ad0((int)local_30);
    return;
  }
  return;
}
#undef local_3c
#undef local_30

// FUN_0134a2d0 @ 0x0134a2d0 (SporeApp(V2).c:2460132) [code_label, frame]
void FUN_0134a2d0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00b6f550();
  extern uint LAB_00bdd350();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mStory201State";
  local_3c[1] = (char *)0x2385389d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015770b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUFOWreckTargetPlanet";
  local_3c[1] = (char *)0x2385389e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015770f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDelayScanCinematic1";
  local_3c[1] = (char *)0x680791f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01577130;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDelayScanCinematic2";
  local_3c[1] = (char *)0x6807924;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157716c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
