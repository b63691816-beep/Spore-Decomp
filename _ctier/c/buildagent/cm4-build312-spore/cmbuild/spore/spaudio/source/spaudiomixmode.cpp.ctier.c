/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea8f90 @ 0x00ea8f90 (SporeApp(V2).c:1694312) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int FUN_00ea8f90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  uint *puVar1;
  float10 fVar2;
  char cVar3;
  undefined2 extraout_var;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_EBX;
  uint *puVar8;
  int *piVar9;
  float10 fVar10;
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
  int iVar11;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar10 = (float10)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  fVar2 = (float10)0;
  if (fVar10 != fVar2) {
    return (uint)CONCAT21(extraout_var,
                          (fVar10 == fVar2) << 6 | (NAN(fVar10) || NAN(fVar2)) << 2 | 2U |
                          fVar10 < fVar2) << 8;
  }
  puVar1 = (uint *)param_1[0xe];
  for (puVar8 = (uint *)param_1[0xd]; puVar8 != puVar1; puVar8 = puVar8 + 1) {
    ppiStack_1c = (int **)0xea8fcb;
    FUN_00ea9b00((void *)param_1[9],*puVar8);
  }
  piStack_4 = (int *)param_1[0x13];
  piVar5 = (int *)param_1[0x12];
  if (piVar5 != piStack_4) {
    do {
      piVar9 = (int *)*piVar5;
      ppiStack_1c = (int **)0xea8fe9;
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        ppiStack_1c = (int **)0x3475376;
        piStack_20 = (int *)0xea8ffd;
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        iStack_24 = 0x3475385;
        puStack_28 = (undefined1 *)0xea900c;
        piStack_20 = piVar9;
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        puStack_28 = (undefined1 *)0xb85523e5;
        puStack_2c = (undefined1 *)0x34753a7;
        iStack_30 = 0xea901f;
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        iStack_30 = 0x3f800000;
        ppiStack_34 = (int **)0x34753aa;
        piStack_38 = (int *)0xea9033;
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
        piStack_38 = (int *)0x0;
        iStack_3c = 0x34753ad;
        (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != piStack_4);
  }
  ppiStack_1c = (int **)0xea905a;
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    piStack_4 = (int *)param_1[0x18];
    piVar9 = (int *)param_1[0x17];
    if (piVar9 != piStack_4) {
      do {
        piVar4 = (int *)*piVar9;
        ppiStack_1c = (int **)0x7ead55c;
        piStack_20 = (int *)0xea9080;
        (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iStack_24 = 0x4362049;
        puStack_28 = (undefined1 *)0xea908f;
        piStack_20 = piVar4;
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5));
        puStack_28 = (undefined1 *)0xea9098;
        (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
        piVar9 = piVar9 + 1;
      } while (piVar9 != piStack_4);
    }
  }
  if ((param_1[6] != 0) && (piVar5 = (int *)EA_Audio_GetSystemAT(), piVar5 != (int *)0x0)) {
    iVar11 = 0x5c2b8a3;
    ppiStack_1c = (int **)0xea90c9;
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    ppiStack_1c = &piStack_8;
    piStack_20 = (int *)&stack0xfffffff4;
    iStack_24 = 0x4f76ed4a;
    puStack_28 = (undefined1 *)0xea90e2;
    cVar3 = (**(code **)(*(int *)param_1[6] + 0x48))();
    if (cVar3 != '\0') {
      puStack_28 = (undefined1 *)(iVar11 * 4);
      iStack_30 = 0x4f76ed4a;
      ppiStack_34 = (int **)0xea9105;
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = &stack0xffffffe8;
    iStack_30 = -0x59374034;
    ppiStack_34 = (int **)0xea911e;
    cVar3 = (**(code **)(*(int *)param_1[6] + 0x48))();
    if (cVar3 != '\0') {
      ppiStack_34 = (int **)(iStack_24 * 4);
      piStack_38 = piStack_20;
      iStack_3c = -0x59374034;
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    }
    ppiStack_34 = &piStack_20;
    piStack_38 = &iStack_24;
    iStack_3c = -0x16e39082;
    cVar3 = (**(code **)(*(int *)param_1[6] + 0x48))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), 0xe91c6f7e,puStack_2c,iStack_30 * 4);
    }
    cVar3 = (**(code **)(*(int *)param_1[6] + 0x48))(0x8750500d,&iStack_30,&puStack_2c);
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), 0x8750500d,piStack_38,iStack_3c * 4);
    }
    iVar11 = (**(code **)(*piVar5 + 100))((void *)(piVar5));
    iVar11 = FUN_00a0f9f0(iVar11);
    iVar11 = FUN_00ff0420(iVar11);
    *(bool *)(param_1 + 0x1c) = iVar11 != 0;
    if (iVar11 != 0) {
      pcVar7 = *(code **)(*piVar5 + 0x58);
    }
    else {
      pcVar7 = *(code **)(*piVar5 + 0x5c);
    }
    (*pcVar7)();
    cVar3 = (**(code **)(*(int *)param_1[6] + 0x48))(0x1fc4bce8,&iStack_3c,&piStack_38);
    if (cVar3 != '\0') {
      ppiStack_1c = (int **)0xea9215;
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      ppiStack_1c = (int **)(unaff_EBX * 4);
      piStack_20 = piStack_8;
      iStack_24 = 0x60c631d;
      puStack_28 = (undefined1 *)0xea9234;
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
      puStack_28 = (undefined1 *)0xea923d;
      (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
    }
  }
  ppiStack_1c = (int **)0xea924c;
  uVar6 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef iStack_3c
#undef piStack_38
#undef ppiStack_34
#undef iStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_24
#undef piStack_20
#undef ppiStack_1c
#undef piStack_8
#undef piStack_4

// FUN_00ea9260 @ 0x00ea9260 (SporeApp(V2).c:1694473) [ci_lift, regvars, vcall_this, vcall_this_var]
int FUN_00ea9260_ghidra(int *param_1)
{
  code *pcVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined2 extraout_var;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  char unaff_retaddr;
  
  fVar6 = (float10)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  fVar3 = (float10)0;
  if (fVar6 != fVar3) {
    pcVar1 = *(code **)(*param_1 + 0x34);
    *(undefined1 *)((int)param_1 + 0x71) = 0;
    (*pcVar1)((void *)(param_1), (float)fVar3);
    puVar2 = (undefined4 *)param_1[0x13];
    for (puVar5 = (undefined4 *)param_1[0x12]; puVar5 != puVar2; puVar5 = puVar5 + 1) {
      FUN_00435f40(*puVar5,0xb85523e5,0,0);
    }
    puVar2 = (undefined4 *)param_1[0xe];
    for (puVar5 = (undefined4 *)param_1[0xd]; puVar5 != puVar2; puVar5 = puVar5 + 1) {
      FUN_00ea99a0((void *)param_1[9],*puVar5,unaff_retaddr);
    }
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if ((piVar4 != (int *)0x0) && ((char)param_1[0x1c] != '\0')) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x5c2b8a3);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    }
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return (uint)CONCAT21(extraout_var,
                        (fVar6 == fVar3) << 6 | (NAN(fVar6) || NAN(fVar3)) << 2 | 2U | fVar6 < fVar3
                       ) << 8;
}

// FUN_00ea9550 @ 0x00ea9550 (SporeApp(V2).c:1694639) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ea9550_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int *this;
  int iVar6;
  void *pvVar7;
  float10 fVar8;
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = param_1;
  fVar8 = (float10)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (fVar8 != (float10)0) {
    FUN_00ea9260(param_1);
  }
  pvVar7 = (void *)param_1[0xe];
  pvVar2 = (void *)param_1[0xd];
  memcpy(pvVar2,pvVar7,0);
  param_1[0xe] = param_1[0xe] + ((int)pvVar7 - (int)pvVar2 >> 2) * -4;
  pvVar7 = (void *)param_1[0x13];
  piVar1 = param_1 + 0x12;
  pvVar2 = (void *)*piVar1;
  memcpy(pvVar2,pvVar7,0);
  piVar4 = local_c;
  param_1[0x13] = param_1[0x13] + ((int)pvVar7 - (int)pvVar2 >> 2) * -4;
  pvVar7 = (void *)local_c[0x18];
  pvStack_8 = (void *)local_c[0x17];
  this = local_c + 0x17;
  memcpy(pvStack_8,pvVar7,0);
  piVar4[0x18] = piVar4[0x18] + ((int)pvVar7 - (int)pvStack_8 >> 2) * -4;
  iVar6 = 0;
  if (((int *)local_c[6] != (int *)0x0) &&
     (cVar5 = (**(code **)(*(int *)local_c[6] + 0x4c))(0x6c4692b7,&pvStack_14,&iStack_10),
     cVar5 != '\0')) {
    FUN_00eade60(param_1 + 0xd,(uint)pvStack_14);
    pvStack_8 = (void *)0x0;
    if (pvStack_14 != (void *)0x0) {
      do {
        puVar3 = (undefined4 *)param_1[0xe];
        uStack_4 = *(undefined4 *)(iVar6 + iStack_10);
        if (puVar3 < (undefined4 *)param_1[0xf]) {
          param_1[0xe] = (int)(puVar3 + 1);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_4;
          }
        }
        else {
          FUN_00ea9440(param_1 + 0xd,puVar3,&uStack_4);
        }
        pvStack_8 = (void *)((int)pvStack_8 + 1);
        iVar6 = iVar6 + 0xc;
      } while (pvStack_8 < pvStack_14);
    }
  }
  if (((int *)local_c[6] != (int *)0x0) &&
     (cVar5 = (**(code **)(*(int *)local_c[6] + 0x4c))(0x4a253755,&pvStack_14,&iStack_10),
     cVar5 != '\0')) {
    FUN_00eade60(piVar1,(uint)pvStack_14);
    pvVar7 = (void *)0x0;
    if (pvStack_14 != (void *)0x0) {
      iVar6 = 0;
      do {
        puVar3 = (undefined4 *)param_1[0x13];
        uStack_4 = *(undefined4 *)(iVar6 + iStack_10);
        if (puVar3 < (undefined4 *)param_1[0x14]) {
          param_1[0x13] = (int)(puVar3 + 1);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_4;
          }
        }
        else {
          FUN_00ea9440(piVar1,puVar3,&uStack_4);
        }
        pvVar7 = (void *)((int)pvVar7 + 1);
        iVar6 = iVar6 + 0xc;
      } while (pvVar7 < pvStack_14);
    }
  }
  piVar1 = local_c;
  if (((int *)local_c[6] != (int *)0x0) &&
     (cVar5 = (**(code **)(*(int *)local_c[6] + 0x4c))(0xecdc329d,&pvStack_14,&iStack_10),
     cVar5 != '\0')) {
    FUN_00eade60(this,(uint)pvStack_14);
    pvVar7 = (void *)0x0;
    if (pvStack_14 != (void *)0x0) {
      iVar6 = 0;
      do {
        puVar3 = (undefined4 *)piVar4[0x18];
        uStack_4 = *(undefined4 *)(iVar6 + iStack_10);
        if (puVar3 < (undefined4 *)piVar4[0x19]) {
          piVar4[0x18] = (int)(puVar3 + 1);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uStack_4;
          }
        }
        else {
          FUN_00ea9440(this,puVar3,&uStack_4);
        }
        pvVar7 = (void *)((int)pvVar7 + 1);
        iVar6 = iVar6 + 0xc;
      } while (pvVar7 < pvStack_14);
    }
  }
  if (fVar8 != (float10)0) {
    FUN_00ea8f90(piVar1);
  }
  return;
}
#undef pvStack_14
#undef iStack_10
#undef local_c
#undef pvStack_8
#undef uStack_4
