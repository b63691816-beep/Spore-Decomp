/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0062e4b0 @ 0x0062e4b0 (SporeApp(V2).c:291026)
int FUN_0062e4b0(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    do {
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (*(int *)(*piVar2 + 0x18) - *(int *)(*piVar2 + 0x14) >> 2);
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2));
  }
  return iVar1;
}

// FUN_0062e5f0 @ 0x0062e5f0 (SporeApp(V2).c:291102)
bool FUN_0062e5f0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0062e4b0(param_1);
  return iVar1 != 0;
}

// FUN_0062e600 @ 0x0062e600 (SporeApp(V2).c:291113) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0062e600_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x28),0x5c2a0e8);
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x28),0x5fb7ee0);
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    bVar5 = *(int *)(param_1 + 0x24) != 1;
    if (bVar5) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
    }
    else {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,bVar5);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x5c2b47b);
    *(int *)(DAT_015f7cf4 + 0x28) = *(int *)(param_1 + 0x20) + 1;
    *(undefined4 *)(DAT_015f7cf4 + 0x2c) = *(undefined4 *)(param_1 + 0x24);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0062e6c0 @ 0x0062e6c0 (SporeApp(V2).c:291148) [frame, vcall_this]
void FUN_0062e6c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint *this;
  int *piVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0x40a00000;
  local_4 = 0xc1700000;
  piVar3 = (int *)(param_1 + 0x2c);
  uVar4 = 0;
  do {
    piVar2 = (int *)FUN_009512c0();
    this = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00835e30(this,L"Tooltips",0x3754e6c,L"***PLACEHOLDER***",&local_8,0,
                            (short *)&DAT_013fe27c,0);
    }
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = FUN_00634dc0(*(void **)(param_1 + 0x28),*(int *)((int)&DAT_013fe288 + uVar4));
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), *piVar3);
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0x60);
  FUN_0062e600(param_1);
  return;
}
#undef local_8
#undef local_4

// FUN_0062e7a0 @ 0x0062e7a0 (SporeApp(V2).c:291194) [ci_lift]
void FUN_0062e7a0_ghidra(int param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
  iVar1 = FUN_0062e4b0(param_1);
  if (iVar1 != 0) {
    FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

// FUN_0062e7e0 @ 0x0062e7e0 (SporeApp(V2).c:291210) [frame, vcall_this]
void FUN_0062e7e0(int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0062e4b0(param_1);
  FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
  piVar7 = &DAT_013fe288;
  local_28 = (int *)0x0;
  local_1c = 4;
  while( true ) {
    piVar4 = local_28;
    piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x28),local_28[0x4ff8ba]);
    FUN_008068d0(piVar3,0,0);
    piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),piVar4[0x4ff8be]);
    FUN_008068d0(piVar4,0,0);
    local_18 = 6;
    do {
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),*piVar7);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      uVar8 = 0;
      do {
        FUN_008068d0(piVar4,0,uVar8);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 4);
      piVar7 = piVar7 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    local_28 = local_28 + 1;
    local_1c = local_1c + -1;
    if (local_1c == 0) break;
    local_18 = 0;
  }
  iStack_c = (*(int *)(param_1 + 0x20) * 3 + -3) * 8;
  iStack_10 = *(int *)(param_1 + 0x20) * 4 + -4;
  iStack_2c = iStack_10 * 4;
  uStack_14 = 0;
  local_18 = 0;
  local_1c = 0;
  do {
    uVar8 = uStack_14;
    if ((uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) <= iStack_10 + uStack_14) {
      return;
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0xc);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe2e8)[uStack_14]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      FUN_00807840(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    fVar1 = *(float *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x10);
    if (fVar1 != 0.0) {
      local_28 = (int *)0x0;
      piVar4 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe2f8)[uVar8]);
      piVar7 = local_28;
      if (local_28 != (int *)0x0) {
        local_28 = (int *)0x0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      FUN_00807840(0x2f7d0004,0x100d977c,fVar1,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
      FUN_008068d0(piVar4,(int)local_28,0);
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    iVar2 = *(int *)(iStack_2c + *(int *)(param_1 + 0xc));
    uStack_4 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2;
    local_1c = 0;
    if (uStack_4 != 0) {
      do {
        uVar8 = local_1c;
        if (5 < local_1c) break;
        iVar2 = local_18 + local_1c;
        iStack_8 = iVar2;
        piVar7 = FUN_00634dc0(*(void **)(param_1 + 0x28),(&DAT_013fe288)[iVar2]);
        uVar5 = FUN_0062e4b0(param_1);
        if (uVar5 <= (uint)(iVar2 + iStack_c)) break;
        iVar2 = *(int *)(*(int *)(*(int *)(iStack_2c + *(int *)(param_1 + 0xc)) + 0x14) + uVar8 * 4)
        ;
        pfStack_24 = (float *)(iVar2 + 0x18);
        uVar8 = 0;
        do {
          local_28 = (int *)0x0;
          FUN_00807840(0x2f7d0004,0x100d977c,*pfStack_24,(int *)&local_28,'\0',-ghidra_nanf,-ghidra_nanf);
          FUN_008068d0(piVar7,(int)local_28,uVar8);
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
          pfStack_24 = pfStack_24 + 1;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 4);
        piStack_20 = (int *)0x0;
        FUN_00807840(0x2f7d0004,0x100d977c,*(float *)(iVar2 + 0x28),(int *)&piStack_20,'\0',-ghidra_nanf,
                     -ghidra_nanf);
        SetWindowIconImage(piVar7,(uint)piStack_20);
        SetWindowIconStyles(piVar7,iVar2 + 0x2c,4);
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,1);
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        this = *(void **)(param_1 + 0x2c + iStack_8 * 4);
        cVar10 = '\x01';
        uVar9 = 0xffffffff;
        puVar6 = (ushort *)SP_cString_c_str(iVar2 + 0x3c);
        FUN_00835ed0(this,puVar6,uVar9,cVar10);
        if (piStack_20 != (int *)0x0) {
          (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
        }
        local_1c = local_1c + 1;
      } while (local_1c < uStack_4);
    }
    iStack_2c = iStack_2c + 4;
    local_18 = local_18 + 6;
    uStack_14 = uStack_14 + 1;
    if (3 < uStack_14) {
      return;
    }
  } while( true );
}
#undef iStack_2c
#undef local_28
#undef pfStack_24
#undef piStack_20
#undef local_1c
#undef local_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_0062ebe0 @ 0x0062ebe0 (SporeApp(V2).c:291375) [ci_lift]
void FUN_0062ebe0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + 1;
  if (*piVar1 != 0) {
    FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
  }
  FUN_00635f00(*(void **)(param_1 + 0x28),0);
  uVar2 = FUN_00635890(*(void **)(param_1 + 0x28),0x48666b8);
  if ((char)uVar2 == '\0') {
    FUN_00635ff0(*(void **)(param_1 + 0x28),1);
  }
  FUN_0062e7e0(param_1);
  FUN_0062e600(param_1);
  return;
}

// FUN_0062ec30 @ 0x0062ec30 (SporeApp(V2).c:291398) [ci_lift]
void FUN_0062ec30_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = FUN_0062e4b0(param_1);
    if (iVar2 != 0) {
      FUN_00635760(*(void **)(param_1 + 0x28),0x4864e80);
      FUN_00635760(*(void **)(param_1 + 0x28),0x4864e88);
      FUN_00635f00(*(void **)(param_1 + 0x28),1);
      FUN_00635ff0(*(void **)(param_1 + 0x28),0);
    }
  }
  FUN_0062e7e0(param_1);
  FUN_0062e600(param_1);
  return;
}

// FUN_0062ec90 @ 0x0062ec90 (SporeApp(V2).c:291422) [ci_lift, frame, regvars, vcall_this]
void FUN_0062ec90_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  int *piVar7;
  undefined4 uVar8;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = (int *)0x0;
  ppiStack_10 = (int **)0x62eca1;
  piVar4 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_10 = (int **)0x62ecba;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = &local_8;
  piVar1 = (int *)param_2[2];
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *param_2);
  if (piVar1 != (int *)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_013fe308;
      FUN_006b5060(piVar4 + 0xf);
    }
    piStack_4 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = piVar4 + 2;
    uVar5 = FUN_006a12a0(piVar1,0x486039f,piVar2,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      *piVar2 = -1;
    }
    uVar8 = 0x4864a96;
    piVar7 = piVar1;
    FUN_006a12a0(piVar1,0x4864a96,piVar4 + 6,unaff_EDI,unaff_EBX);
    uVar5 = 0x4864a97;
    piVar6 = piVar1;
    FUN_006a12a0(piVar1,0x4864a97,piVar4 + 7,piVar7,uVar8);
    uVar8 = 0x4864a98;
    piVar7 = piVar1;
    FUN_006a12a0(piVar1,0x4864a98,piVar4 + 8,piVar6,uVar5);
    uVar5 = 0x4864a99;
    piVar6 = piVar1;
    FUN_006a12a0(piVar1,0x4864a99,piVar4 + 9,piVar7,uVar8);
    FUN_006a12a0(piVar1,0x70204d2,piVar4 + 10,piVar6,uVar5);
    if (piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x703212d,&ppiStack_10);
      if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
        piVar6 = FUN_0041ea00(ppiStack_10);
        piVar4[0xb] = *piVar6;
      }
      if (piVar1 != (int *)0x0) {
        cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338db,&ppiStack_10);
        if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
          piVar6 = FUN_0041ea00(ppiStack_10);
          piVar4[0xc] = *piVar6;
        }
        if (piVar1 != (int *)0x0) {
          cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338e4,&ppiStack_10);
          if ((cVar3 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
            piVar6 = FUN_0041ea00(ppiStack_10);
            piVar4[0xd] = *piVar6;
          }
          if (((piVar1 != (int *)0x0) &&
              (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x70338e9,&ppiStack_10), cVar3 != '\0')) &&
             (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
            piVar6 = FUN_0041ea00(ppiStack_10);
            piVar4[0xe] = *piVar6;
          }
        }
      }
    }
    uVar5 = FUN_006a12a0(piVar1,0x4879ca4,piVar4 + 3,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      piVar4[3] = *piVar2;
    }
    if (((piVar1 == (int *)0x0) ||
        (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4879ca6,&ppiStack_10), cVar3 == '\0')) ||
       (*(short *)((int)ppiStack_10 + 0x12) != 0xd)) {
      piVar4[5] = 0;
    }
    else {
      piVar6 = FUN_0041ea70(ppiStack_10);
      piVar4[5] = *piVar6;
    }
    if (((piVar1 == (int *)0x0) ||
        (cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4879ca5,&ppiStack_10), cVar3 == '\0')) ||
       (*(short *)((int)ppiStack_10 + 0x12) != 0xd)) {
      piVar4[4] = 0x3f800000;
    }
    else {
      piVar6 = FUN_0041ea70(ppiStack_10);
      piVar4[4] = *piVar6;
    }
    uVar5 = FUN_006a1360(piVar1,0x5c3eb47,piVar4 + 0xf,unaff_EDI,unaff_EBX);
    if ((char)uVar5 == '\0') {
      FUN_006b54b0(piVar4 + 0xf,0x7518573e,0x5c3efcd);
    }
    if (*piVar2 != -1) {
      piVar2 = (int *)local_8[6];
      if (piVar2 < (int *)local_8[7]) {
        local_8[6] = (int)(piVar2 + 1);
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(local_8 + 5,piVar2,(int *)&piStack_4);
      }
    }
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 8))((void *)(piStack_4));
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef ppiStack_10
#undef local_8
#undef piStack_4

// FUN_0062efb0 @ 0x0062efb0 (SporeApp(V2).c:291563) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0062efb0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int *this;
  int unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  int iVar7;
  int *piVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar6 = 0;
  local_14 = (int *)0x0;
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2]);
  if (&local_14 != (int **)0x0) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_013fe378;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
    }
    local_8[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (((&local_14 == (int **)0x0) ||
        (cVar2 = (*(code *)local_14[9])(0x5c43a40,local_10), cVar2 == '\0')) ||
       (*(short *)((int)local_10[0] + 0x12) != 9)) {
      piVar4[2] = 0;
    }
    else {
      piVar3 = FUN_0041e990(local_10[0]);
      piVar4[2] = *piVar3;
    }
    uVar5 = FUN_006a12a0((int *)&local_14,0x5c54e7e,piVar4 + 3,unaff_EDI,unaff_EBP);
    if ((char)uVar5 == '\0') {
      piVar4[3] = 0;
    }
    uVar5 = FUN_006a12a0((int *)&local_14,0x5c54e7f,piVar4 + 4,unaff_EDI,unaff_EBP);
    if ((char)uVar5 == '\0') {
      piVar4[4] = 0;
    }
    uVar5 = FUN_006a0ae0((int *)&local_14,(int *)0x48676c2,(int)&stack0xffffffe4,&stack0xffffffe8,
                         unaff_EDI);
    if ((char)uVar5 == '\0') {
      unaff_ESI = 0;
    }
    iVar7 = 0;
    if (0 < unaff_ESI) {
      do {
        *(undefined4 *)(iVar6 + 8 + unaff_EBX) = DAT_01522dac;
        *(undefined **)(iVar6 + 4 + unaff_EBX) = &DAT_00b1b104;
        FUN_0062ec90(piVar4,(undefined4 *)(iVar6 + unaff_EBX));
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar7 < unaff_ESI);
    }
    piVar3 = local_14;
    if (unaff_ESI != 0) {
      local_10[0] = (int *)local_14[4];
      piVar8 = (int *)local_14[3];
      this = local_14 + 3;
      if (piVar8 != local_10[0]) {
        do {
          piVar1 = (int *)*piVar8;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          if (piVar4[2] < piVar1[2]) {
            FUN_005c21d0(this,piVar8,(int *)local_8);
            (**(code **)(*piVar1 + 8))((void *)(piVar1));
            goto LAB_0062f1b6;
          }
          piVar8 = piVar8 + 1;
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        } while (piVar8 != local_10[0]);
      }
      piVar8 = (int *)piVar3[4];
      if (piVar8 < (int *)piVar3[5]) {
        piVar3[4] = (int)(piVar8 + 1);
        if (piVar8 != (int *)0x0) {
          *piVar8 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(this,piVar8,(int *)local_8);
      }
    }
LAB_0062f1b6: ;
    if (local_8[0] != (int *)0x0) {
      (**(code **)(*local_8[0] + 8))();
    }
    if (&local_14 != (int **)0x0) {
      (*(code *)local_14[1])();
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_0062f1e0 @ 0x0062f1e0 (SporeApp(V2).c:291686) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0062f1e0_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)FUN_008de1a0();
  local_10 = 0xffffffff;
  local_4 = 0xffffffff;
  local_c = DAT_01522db0;
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_14 = &PTR_FUN_013eb898;
  local_8 = &DAT_00b1b104;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_28,&local_14,0);
  for (iVar2 = iStack_34; iVar2 != iStack_30; iVar2 = iVar2 + 0xc) {
    FUN_0062efb0((undefined4 *)&stack0xffffffc0);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return;
}
#undef iStack_34
#undef iStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
