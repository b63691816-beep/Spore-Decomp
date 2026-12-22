/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b6a200 @ 0x00b6a200 (SporeApp(V2).c:1182715) [frame, vcall_this]
byte FUN_00b6a200(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  float *pfVar5;
  void *this;
  int *piVar6;
  float fVar7;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
  }
  iVar3 = FUN_01021080();
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x68))((void *)(iVar2 + 0x34));
    fVar7 = *(float *)(iVar3 + 0x14) * 0.9;
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fStack_28 = DAT_0156af14 * fVar7 + *pfVar5;
    fStack_24 = DAT_0156af18 * fVar7 + pfVar5[1];
    fStack_20 = DAT_0156af1c * fVar7 + pfVar5[2];
    piVar6 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    ProjectPoint(this,&fStack_1c,&fStack_28);
    if ((*(float *)((int)this + 0x68) * fStack_20 + *(float *)((int)this + 0x58) * fStack_24 +
         *(float *)((int)this + 0x48) * fStack_28 + *(float *)((int)this + 0x78)) * DAT_01687948 +
        (*(float *)((int)this + 0x60) * fStack_20 + *(float *)((int)this + 0x50) * fStack_24 +
         *(float *)((int)this + 0x40) * fStack_28 + *(float *)((int)this + 0x70)) * DAT_01687940 +
        DAT_01687944 *
        (*(float *)((int)this + 100) * fStack_20 + *(float *)((int)this + 0x54) * fStack_24 +
         *(float *)((int)this + 0x44) * fStack_28 + *(float *)((int)this + 0x74)) < 0.0) {
      return 0;
    }
    GetMainWindowArea(auStack_10);
    *param_2 = (fStack_1c + 1.0) * fStack_8 * 0.5;
    param_2[1] = (1.0 - fStack_18) * fStack_4 * 0.5;
    return 1;
  }
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(iVar2 + 0x34);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    bVar1 = FUN_00b69cf0(param_2,(float *)0x0);
    return bVar1;
  }
  bVar1 = FUN_00b67ef0(piVar6,param_2,(float *)0x0);
  return bVar1;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00d4af80 @ 0x00d4af80 (SporeApp(V2).c:1497032) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d4af80_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 uVar5;
  undefined4 **ppuVar6;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((int *)param_1[0x10] == (int *)0x0) {
    return;
  }
  ppuVar6 = &local_4;
  uVar5 = 0xc55c98bb;
  local_4 = param_1;
  cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))();
  if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    piVar2 = FUN_0041ea00(unaff_EDI);
    if (*piVar2 != 0) {
      iVar3 = 1 << ((byte)*piVar2 & 0x1f);
      goto LAB_00d4afca;
    }
  }
  iVar3 = 0;
LAB_00d4afca: ;
  param_1[4] = iVar3;
  if ((((int *)param_1[0x10] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x6bfe2ed,&stack0xfffffff4),
      cVar1 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(unaff_EDI);
    param_1[7] = *puVar4;
  }
  FUN_006a10c0((int *)param_1[0x10],0xd2e804ee,param_1 + 8,uVar5,ppuVar6);
  if ((((int *)param_1[0x10] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x346dbe16,&stack0xfffffff4),
      cVar1 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 1)) {
    puVar4 = FUN_0041e920(unaff_EDI);
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)puVar4;
  }
  if ((char)local_4 == '\0') {
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x332c289d,&local_4), cVar1 != '\0'))
       && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(local_4);
      param_1[6] = *puVar4;
    }
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x920a2318,&local_4), cVar1 != '\0'))
       && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_4);
      param_1[10] = *puVar4;
    }
    if ((((int *)param_1[0x10] != (int *)0x0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb1f42539,&local_4), cVar1 != '\0'))
       && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0xb] = *puVar4;
    }
  }
  return;
}
#undef local_4

// FUN_00d4b180 @ 0x00d4b180 (SporeApp(V2).c:1497099) [vcall_this]
void FUN_00d4b180(int param_1)
{
  uint *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x38) + 0xb58);
    *puVar1 = *puVar1 & 0xffffffef;
    puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 0x38) + 0xb4c) + 0x5fc);
    *puVar1 = *puVar1 & 0xffffbfff;
    piVar2 = *(int **)(param_1 + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)(param_1 + 0x3c) = DAT_01582f88;
  }
  return;
}

// FUN_00d4b1d0 @ 0x00d4b1d0 (SporeApp(V2).c:1497122) [vcall_this]
void FUN_00d4b1d0(void *this, int param_1)
{
  uint *puVar1;
  int *piVar2;
  
  *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) & 0xffffffef;
  puVar1 = (uint *)(*(int *)(param_1 + 0xb4c) + 0x5fc);
  *puVar1 = *puVar1 & 0xffffbfff;
  if (param_1 == *(int *)((int)this + 0x38)) {
    piVar2 = *(int **)((int)this + 0x38);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x38) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
  }
  return;
}

// FUN_00d4b220 @ 0x00d4b220 (SporeApp(V2).c:1497144) [regvars, vcall_this]
int * FUN_00d4b220(int param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  int *piVar7;
  undefined4 *puVar8;
  
  piVar7 = (int *)(param_1 + 0x14);
  piVar3 = BuildingTarget(*(int **)(param_1 + 0x14));
  if ((piVar3 == (int *)0x0) || (piVar3 = (int *)*piVar7, piVar3 == *(int **)(param_1 + 0x38))) {
    piVar3 = (int *)*piVar7;
    if (piVar3 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00c04590(iVar4);
    puVar8 = *(undefined4 **)(iVar5 + 0x40);
    iVar4 = FUN_00c04590(iVar4);
    puVar1 = *(undefined4 **)(iVar4 + 0x44);
    piVar3 = (int *)(iVar4 + 0x40);
    if (puVar8 != puVar1) {
      do {
        piVar6 = BuildingTarget((int *)*puVar8);
        piVar3 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          bVar2 = FUN_00c0b770((int)piVar6);
          piVar3 = (int *)CONCAT31(extraout_var,bVar2);
          if ((((bVar2) &&
               (piVar3 = (int *)(**(code **)(piVar6[0x30] + 0x58))((void *)(piVar6 + 0x30)), (char)piVar3 == '\0')) &&
              (*(char *)((int)piVar6 + 0xb5e) == '\0')) && (piVar6 != *(int **)(param_1 + 0x38))) {
            piVar7 = FUN_00b5f950(piVar7,piVar6);
            return piVar7;
          }
        }
        puVar8 = puVar8 + 1;
        if (puVar8 == puVar1) {
          return piVar3;
        }
      } while( true );
    }
  }
  return piVar3;
}

// FUN_00d4b4b0 @ 0x00d4b4b0 (SporeApp(V2).c:1497297) [vcall_this]
void FUN_00d4b4b0(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 8) {
    if (*(int **)(uVar2 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00d4b5a0 @ 0x00d4b5a0 (SporeApp(V2).c:1497351) [code_label, reloc_const]
#undef _DAT_0169e500
#undef _DAT_0169e514
#undef _DAT_0169e528
#undef _DAT_0169e53c
#undef _DAT_0169e550
#undef _DAT_0169e564
#undef _DAT_0169e578
#undef _DAT_0169e58c
#undef _DAT_0169e5a0
#undef _DAT_0169e5b4
#define _DAT_0169e500 (*(undefined4 *)GIMG(0x169e500))
#define _DAT_0169e514 (*(undefined4 *)GIMG(0x169e514))
#define _DAT_0169e528 (*(undefined4 *)GIMG(0x169e528))
#define _DAT_0169e53c (*(undefined4 *)GIMG(0x169e53c))
#define _DAT_0169e550 (*(undefined4 *)GIMG(0x169e550))
#define _DAT_0169e564 (*(undefined4 *)GIMG(0x169e564))
#define _DAT_0169e578 (*(undefined4 *)GIMG(0x169e578))
#define _DAT_0169e58c (*(undefined4 *)GIMG(0x169e58c))
#define _DAT_0169e5a0 (*(undefined4 *)GIMG(0x169e5a0))
#define _DAT_0169e5b4 (*(undefined4 *)GIMG(0x169e5b4))
void FUN_00d4b5a0(void)
{
  extern uint LAB_013c5500();
  extern uint LAB_013c5510();
  extern uint LAB_013c5520();
  extern uint LAB_013c5530();
  extern uint LAB_013c5540();
  extern uint LAB_013c5550();
  extern uint LAB_013c5560();
  extern uint LAB_013c5570();
  extern uint LAB_013c5580();
  char cVar1;
  
  if ((_DAT_0169e5b4 & 1) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 1;
    FUN_00692f60(&DAT_0169e5a0,0);
    _DAT_0169e5a0 = &PTR_LAB_0147aff4;
    _atexit((_func_4879 *)&LAB_013c5580);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e5a0)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e5a0)));
  }
  if ((_DAT_0169e5b4 & 2) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 2;
    FUN_00692f60(&DAT_0169e58c,0);
    _DAT_0169e58c = &PTR_LAB_0147b004;
    _atexit((_func_4879 *)&LAB_013c5570);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e58c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e58c)));
  }
  if ((_DAT_0169e5b4 & 4) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 4;
    FUN_00692f60(&DAT_0169e578,0);
    _DAT_0169e578 = &PTR_LAB_0147b014;
    _atexit((_func_4879 *)&LAB_013c5560);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e578)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e578)));
  }
  if ((_DAT_0169e5b4 & 8) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 8;
    FUN_00692f60(&DAT_0169e564,0);
    _DAT_0169e564 = &PTR_LAB_0147b024;
    _atexit((_func_4879 *)&LAB_013c5550);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e564)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e564)));
  }
  if ((_DAT_0169e5b4 & 0x10) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x10;
    FUN_00692f60(&DAT_0169e550,0);
    _DAT_0169e550 = &PTR_LAB_0147b034;
    _atexit((_func_4879 *)&LAB_013c5540);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e550)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e550)));
  }
  if ((_DAT_0169e5b4 & 0x20) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x20;
    FUN_00692f60(&DAT_0169e53c,0);
    _DAT_0169e53c = &PTR_LAB_0147b044;
    _atexit((_func_4879 *)&LAB_013c5530);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e53c)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e53c)));
  }
  if ((_DAT_0169e5b4 & 0x40) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x40;
    FUN_00692f60(&DAT_0169e528,0);
    _DAT_0169e528 = &PTR_LAB_0147b054;
    _atexit((_func_4879 *)&LAB_013c5520);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e528)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e528)));
  }
  if ((_DAT_0169e5b4 & 0x80) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x80;
    FUN_00692f60(&DAT_0169e514,0);
    _DAT_0169e514 = &PTR_LAB_0147b064;
    _atexit((_func_4879 *)&LAB_013c5510);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e514)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e514)));
  }
  if ((_DAT_0169e5b4 & 0x100) == 0) {
    _DAT_0169e5b4 = _DAT_0169e5b4 | 0x100;
    FUN_00692f60(&DAT_0169e500,0);
    _DAT_0169e500 = &PTR_LAB_0147b074;
    _atexit((_func_4879 *)&LAB_013c5500);
  }
  cVar1 = FUN_00ab30c0(((int)GIMG(0x169e500)));
  if (cVar1 == '\0') {
    FUN_00692850(((int)GIMG(0x169e500)));
    return;
  }
  return;
}
#undef _DAT_0169e500
#undef _DAT_0169e514
#undef _DAT_0169e528
#undef _DAT_0169e53c
#undef _DAT_0169e550
#undef _DAT_0169e564
#undef _DAT_0169e578
#undef _DAT_0169e58c
#undef _DAT_0169e5a0
#undef _DAT_0169e5b4

// FUN_00d4b860 @ 0x00d4b860 (SporeApp(V2).c:1497452) [frame]
void FUN_00d4b860(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  float fVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  fVar9 = *(float *)((int)this + 0x48) - param_1;
  *(float *)((int)this + 0x48) = fVar9;
  if (fVar9 < 0.0) {
    *(undefined4 *)((int)this + 0x48) = 0x3f800000;
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    local_c = (int *)piVar2[0x449];
    local_8 = (int *)piVar2[0x44a];
    if (local_c != local_8) {
      uVar3 = FUN_00c02600(*local_c);
      if ((char)uVar3 == '\0') {
        FUN_00b3d850((int *)&local_c);
      }
      if (local_c != local_8) {
        while ((this_00 = BuildingTarget(*(int **)(*local_c + 8)), this_00 == (int *)0x0 ||
               (uVar3 = FUN_00c0b860(this_00,piVar2), (char)uVar3 == '\0'))) {
          do {
            local_c = local_c + 1;
            if (local_c == local_8) {
              return;
            }
            uVar3 = FUN_00c02600(*local_c);
          } while ((char)uVar3 == '\0');
          if (local_c == local_8) {
            return;
          }
        }
        local_1c = 0;
        param_1 = 3.4028235e+38;
        iVar1 = FUN_00b3d300();
        piVar4 = (int *)FUN_00b1f9c0(iVar1);
        piVar7 = (int *)*piVar4;
        piVar4 = (int *)piVar4[1];
        if (piVar7 != piVar4) {
          do {
            iVar1 = *piVar7;
            if (piVar2 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = piVar2 + 0x30;
            }
            if (iVar1 == 0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(iVar1 + 0xc0);
            }
            fVar8 = FUN_00d99ac0(piVar5,piVar6,'\x01');
            if (fVar8 < (float10)10.0) {
              if (iVar1 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)(iVar1 + 0xc0);
              }
              fVar8 = FUN_00d99ac0(piVar6,this_00 + 0x30,'\x01');
              if (fVar8 < (float10)param_1) {
                param_1 = (float)fVar8;
                local_1c = iVar1;
              }
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != piVar4);
          if (local_1c != 0) {
            FUN_00bc97f0((void *)(*(int *)(local_1c + 0xb4c) + 8),0,0x80,0x40a00000,this_00);
            *(undefined4 *)((int)this + 0x48) = 0x41200000;
          }
        }
      }
    }
  }
  return;
}
#undef local_1c
#undef local_c
#undef local_8

// FUN_00d4ba40 @ 0x00d4ba40 (SporeApp(V2).c:1497546)
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4ba40(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b100;
  param_1[1] = &PTR_LAB_0147b270;
  param_1[0x1d] = DAT_0169e440;
  param_1[0x1e] = DAT_0169e444;
  param_1[0x1f] = DAT_0169e448;
  return;
}
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bc60 @ 0x00d4bc60 (SporeApp(V2).c:1497612) [ci_lift, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4bc60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = FUN_00b3d350();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x14))((void *)(*(int *)(iVar1 + 0x24)));
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x8de8a7c2,auStack_10);
  }
  puVar2 = FUN_00d4bbd0(auStack_c);
  *(undefined4 *)(param_1 + 0x74) = *puVar2;
  *(undefined4 *)(param_1 + 0x78) = puVar2[1];
  *(undefined4 *)(param_1 + 0x7c) = puVar2[2];
  if (((*(float *)(param_1 + 0x74) != DAT_0169e440) || (*(float *)(param_1 + 0x78) != DAT_0169e444))
     || (*(float *)(param_1 + 0x7c) != DAT_0169e448)) {
    FUN_00fc6f00(iVar1);
  }
  return;
}
#undef auStack_10
#undef auStack_c
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bd10 @ 0x00d4bd10 (SporeApp(V2).c:1497638) [code_label, frame]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
undefined4 FUN_00d4bd10(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float *pfVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = FUN_00d4bbd0(&local_c);
  pfVar5 = &local_c;
  if ((local_c == DAT_0169e440) && (local_8 == DAT_0169e444)) {
    uVar3 = (uint)CONCAT21((short)((uint)puVar1 >> 0x10),
                           (local_4 == DAT_0169e448) << 6 | (NAN(local_4) || NAN(DAT_0169e448)) << 2
                           | 2U | local_4 < DAT_0169e448) << 8;
    if (local_4 == DAT_0169e448) return uVar3 & 0xffffff00;
  }
  iVar2 = FUN_00bc30b0();
  fVar4 = FUN_00bc2b30(iVar2,pfVar5);
  fVar6 = (float)fVar4;
  FUN_00bc30b0();
  uVar3 = FUN_00bc24c0(fVar6);
  if (uVar3 == 2) {
    return 1;
  }
  return uVar3 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4c1b0 @ 0x00d4c1b0 (SporeApp(V2).c:1497760) [ci_lift, frame]
int * FUN_00d4c1b0_ghidra(float *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  float *pfVar2;
  int *this;
  void *this_00;
  undefined *puVar3;
  float fVar4;
  float *pfVar5;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [7], 0x1c)
  
  if (param_3 == '\0') {
    local_1c[0] = 0.0;
    local_1c[1] = 0.0;
    local_1c[2] = 0.0;
    FUN_0102c7f0(local_1c,'\0');
    this = FUN_0102acb0(7,(uint *)&DAT_0147aed0,local_1c);
  }
  else {
    iVar1 = FUN_00b3d2a0();
    iVar1 = FUN_00ba93b0(iVar1);
    pfVar2 = (float *)FUN_00c326b0(iVar1);
    iVar1 = FUN_00b3d2a0();
    local_2c = FUN_00885c90(iVar1);
    this = FUN_0102acb0(7,&local_2c,pfVar2);
  }
  pfVar2 = local_1c + 3;
  pfVar5 = param_1;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7f190(this_00,pfVar2,pfVar5);
  local_28 = *param_1;
  fVar4 = SQRT(local_28 * local_28 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_20 = 1.0 / fVar4;
  fVar4 = fVar4 + param_2;
  local_28 = local_28 * local_20;
  local_24 = param_1[1] * local_20;
  local_20 = param_1[2] * local_20;
  FUN_00c3daa0(this,fVar4);
  local_28 = local_28 * fVar4;
  local_24 = local_24 * fVar4;
  local_20 = local_20 * fVar4;
  FUN_00c3aa40(this,&local_28,local_1c + 3);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c01) {
    *(uint *)(this[0x1b2] + 0x5fc) = *(uint *)(this[0x1b2] + 0x5fc) | 1;
  }
  return this;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00d4c650 @ 0x00d4c650 (SporeApp(V2).c:1497901) [ci_lift, frame, regvars, vcall_this]
bool FUN_00d4c650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  ushort uVar2;
  int iVar3;
  void *this;
  float *pfVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar5;
  uint *puVar6;
  undefined4 *unaff_EBP;
  uint uVar7;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  this = (void *)FUN_00b3d350();
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  iVar3 = FUN_00c04590(iVar3);
  pfVar4 = (float *)FUN_00c6acc0(iVar3);
  uVar2 = FUN_00b88590(this,&fStack_24);
  iVar3 = CONCAT22(extraout_var,uVar2);
  uVar2 = FUN_00b88590(this,pfVar4);
  if (iVar3 == CONCAT22(extraout_var_00,uVar2)) {
    return false;
  }
  if (*(char *)(iVar3 + *(int *)((int)this + 100)) != '\0') {
    uVar5 = FUN_00b7ea00(this,iVar3);
    uVar7 = 100;
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x58d4cf9a,&fStack_2c);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(unaff_EBP);
        uVar7 = *puVar6;
      }
    }
    return uVar7 < uVar5;
  }
  pfVar4 = (float *)FUN_00b81630(this,afStack_18,&fStack_24);
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fStack_2c = 100.0;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x9388b444,&puStack_28);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_28);
      fStack_2c = *pfVar4;
    }
  }
  uVar7 = FUN_00b88770(this,&fStack_24,fStack_2c,afStack_c,1.0,0,0);
  return (char)uVar7 == '\0';
}
#undef fStack_2c
#undef puStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d4cad0 @ 0x00d4cad0 (SporeApp(V2).c:1498048) [frame]
int FUN_00d4cad0(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  char cVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00f21cd0((void *)((int)this + 0x50),&local_8,&param_1);
  cVar1 = param_2;
  while( true ) {
    if (local_8 == local_4) {
      return 0;
    }
    if ((cVar1 == '\0') || (*(char *)(local_8[5] + 0xc) != '\0')) break;
    local_8 = eastl_RBTreeIncrement(local_8);
  }
  return local_8[5];
}
#undef local_8
#undef local_4

// FUN_00d4cb30 @ 0x00d4cb30 (SporeApp(V2).c:1498069)
bool FUN_00d4cb30(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = FUN_00d4cad0(this,param_1,'\x01');
  return iVar1 != 0;
}

// FUN_00d4cb50 @ 0x00d4cb50 (SporeApp(V2).c:1498080)
undefined4 FUN_00d4cb50(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = FUN_00d4cad0(this,param_1,'\x01');
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x40);
  }
  return 0;
}

// FUN_00d4cb70 @ 0x00d4cb70 (SporeApp(V2).c:1498094) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169e440
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
void FUN_00d4cb70_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if ((((param_1 != 0) && (piVar1 = (int *)FUN_00d4cad0(this,3,'\x01'), piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5599ef6), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x74) != '\0')) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      iVar3 = *(int *)(param_1 + 0x28);
      uVar6 = *(undefined4 *)(iVar2 + 0xbc);
      uStack_24 = *(undefined4 *)(iVar3 + 4);
      uStack_20 = *(undefined4 *)(iVar3 + 8);
      uStack_1c = *(undefined4 *)(iVar3 + 0xc);
      iVar2 = *(int *)(iVar2 + 0xc0);
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      piVar1 = (int *)FUN_00b3d240();
      uVar7 = 0;
      (**(code **)(*piVar1 + 0x48))((void *)(piVar1), &uStack_24,uVar6,&uStack_18,0,0,0);
      uVar4 = 0;
      uVar5 = iVar2 - unaff_ESI >> 2;
      if (uVar5 != 0) {
        do {
          piVar1 = *(int **)(unaff_ESI + uVar4 * 4);
          if ((piVar1 != (int *)0x0) &&
             (piVar1 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0xd0036e08), piVar1 != (int *)0x0)) {
            uVar6 = 0;
            (**(code **)(piVar1[0x16a] + 0x18))((void *)(piVar1 + 0x16a), uVar7,0,2,&DAT_0169e440,0);
            (**(code **)(*piVar1 + 0x94))((void *)(piVar1), uVar6);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      FUN_00ad92d0((int *)&stack0xffffffd0);
    }
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef DAT_0169e440
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))

// FUN_00d4cf10 @ 0x00d4cf10 (SporeApp(V2).c:1498270) [ci_lift, vcall_unknown_this]
undefined4 FUN_00d4cf10_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x60);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x5c),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if ((puVar2 != puVar1) && ((int *)puVar2[1] != (int *)0x0)) {
    uVar3 = (**(code **)(*(int *)puVar2[1] + 0xc))(param_2);
    return uVar3;
  }
  return 0;
}

// FUN_00d4d0b0 @ 0x00d4d0b0 (SporeApp(V2).c:1498291) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00d4d0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x60);
  local_8 = 0.0;
  piVar3 = (int *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)piVar1,(uint *)&local_8);
  if (((piVar3 == piVar1) || (*piVar3 != 0)) || (piVar3 == piVar3 + 2)) {
    piVar3 = piVar1;
  }
  if ((piVar3 != piVar1) && ((int *)piVar3[1] != (int *)0x0)) {
    uVar4 = (**(code **)(*(int *)piVar3[1] + 0xc))(0x52aa6117);
    if ((uVar4 != 0) && (*(char *)(uVar4 + 400) != '\0')) {
      return uVar4 & 0xffffff00;
    }
  }
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x360b94a0,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar5;
    }
  }
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  if (fVar6 < (float10)local_8) {
    return 1;
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00d4d180 @ 0x00d4d180 (SporeApp(V2).c:1498332) [ci_lift, vcall_this]
void FUN_00d4d180_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  if ((char)param_1[3] != '\0') {
    iVar3 = FUN_00d4cf10(param_1,0,0xb033b403);
    if (iVar3 != 0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c01) {
        FUN_005ca880();
      }
      FUN_00bc97f0((void *)(*(int *)(iVar3 + 0x6c8) + 8),2,0,param_1[0xb],(int *)0x0);
    }
  }
  return;
}

// FUN_00d4d530 @ 0x00d4d530 (SporeApp(V2).c:1498363) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d4d530_ghidra(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_1;
  iVar5 = param_1[6];
  *(undefined1 *)(param_1 + 3) = 1;
  if ((iVar5 != -1) && (iVar5 != 0)) {
    param_1[6] = iVar5 + -1;
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb1f42539,&param_1);
    if ((cVar3 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar4 = FUN_0041ea70(param_1);
      piVar2[0xb] = *piVar4;
    }
  }
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  uVar1 = piVar2[5];
  iVar5 = FUN_00d4cad0(this,uVar1,'\x01');
  if (iVar5 != 0) {
    *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar1 * 4)
    ;
    return;
  }
  *(uint *)((int)this + 0x6c) = *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar1 * 4);
  return;
}

// FUN_00d4d6c0 @ 0x00d4d6c0 (SporeApp(V2).c:1498466) [ci_lift, code_label, vcall_unknown_this]
void FUN_00d4d6c0_ghidra(int param_1)
{
  extern uint LAB_00d4d758();
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *local_4;
  
  local_4 = *(int **)(param_1 + 0x58);
  if (local_4 != (int *)(param_1 + 0x54)) {
    do {
      piVar1 = (int *)local_4[5];
      if ((char)piVar1[3] != '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x34);
        *(undefined1 *)(piVar1 + 3) = 0;
        (*pcVar2)();
        uVar3 = piVar1[5];
        piVar6 = *(int **)(param_1 + 0x5c);
        piVar1 = (int *)(param_1 + 0x54);
        while (piVar4 = piVar6, piVar5 = *(int **)(param_1 + 0x5c), piVar6 = (int *)(param_1 + 0x54)
              , piVar4 != (int *)0x0) {
          if (uVar3 < (uint)piVar4[4]) {
            piVar6 = (int *)piVar4[1];
            piVar1 = piVar4;
          }
          else {
            piVar6 = (int *)*piVar4;
          }
        }
        while (piVar4 = piVar5, piVar4 != (int *)0x0) {
          if ((uint)piVar4[4] < uVar3) {
            piVar5 = (int *)*piVar4;
          }
          else {
            piVar5 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        for (; piVar6 != piVar1; piVar6 = eastl_RBTreeIncrement(piVar6)) {
          iVar7 = piVar6[5];
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_00d4d758;
        }
        iVar7 = 0;
LAB_00d4d758: ;
        if (iVar7 == 0) {
          *(uint *)(param_1 + 0x6c) =
               *(uint *)(param_1 + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
        else {
          *(uint *)(param_1 + 0x6c) =
               *(uint *)(param_1 + 0x6c) | *(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
      }
      local_4 = eastl_RBTreeIncrement(local_4);
    } while (local_4 != (int *)(param_1 + 0x54));
  }
  return;
}

// FUN_00d4d790 @ 0x00d4d790 (SporeApp(V2).c:1498531) [frame]
void FUN_00d4d790(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x50),&local_8,&param_1);
  for (piVar1 = local_8; piVar1 != local_4; piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if ((char)((int *)piVar1[5])[3] == '\0') {
      FUN_00d4d530(this,(int *)piVar1[5]);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d4dfd0 @ 0x00d4dfd0 (SporeApp(V2).c:1498736) [ci_lift, vcall_unknown_this]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
void FUN_00d4dfd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147b5e4;
  param_1[2] = &PTR_FUN_0147b5c0;
  DAT_0169e43c = 0;
  FUN_00d0c930((undefined4 *)param_1[0x17]);
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_00b638b0(param_1 + 6);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d4e070 @ 0x00d4e070 (SporeApp(V2).c:1498765) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d4e070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  extern int iRam00000010;
  undefined4 stack0xffffffbc;
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 unaff_EBX;
  undefined4 uVar10;
  undefined4 uVar11;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c01) {
    local_38 = 0xebcfbc7;
  }
  else {
    if (puVar6 != &DAT_01654c02) {
      return;
    }
    local_38 = 0xe7ca1f54;
  }
  local_2c = (int *)PropertyManager();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  (**(code **)(*local_2c + 0x48))((void *)(local_2c), local_38,&local_14);
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x5c));
  iVar1 = param_1 + 0x54;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  piVar7 = (int *)EA_COM_GetFactoryRegistry();
  piStack_3c = piStack_1c;
  local_2c = piStack_18;
  if (piStack_1c != piStack_18) {
    do {
      cVar5 = (**(code **)(*piStack_34 + 0x2c))((void *)(piStack_34), *piStack_3c,unaff_EBX,&stack0xffffffbc);
      if (cVar5 != '\0') {
        puVar8 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x28))(0xb10f785d);
        sVar2 = *(short *)((int)puVar8 + 0x12);
        if ((sVar2 == 10) || (sVar2 == 0x10)) {
          if ((*(byte *)(puVar8 + 4) & 0x30) == 0) {
            piVar9 = (int *)(-(uint)(sVar2 != 0) & (uint)puVar8);
          }
          else {
            piVar9 = (int *)*puVar8;
          }
        }
        else {
          piVar9 = &DAT_015d1164;
        }
        iVar1 = *piVar9;
        switch(iVar1) {
        case 0: ;
          uVar11 = 0x558fe09;
          uVar10 = 0x5599d0c;
          break;
        case 1: ;
          uVar11 = 0x5599e34;
          uVar10 = 0x5599e3b;
          break;
        case 2: ;
          uVar11 = 0x5599eb8;
          uVar10 = 0x5599ec7;
          break;
        case 3: ;
          uVar11 = 0x5599ef6;
          uVar10 = 0x5599f00;
          break;
        case 4: ;
          uVar11 = 0x5599f2c;
          uVar10 = 0x5599f34;
          break;
        case 5: ;
          uVar11 = 0x5599f52;
          uVar10 = 0x5599f5a;
          break;
        case 6: ;
          uVar11 = 0x5599f7c;
          uVar10 = 0x5599f83;
          break;
        case 7: ;
          uVar11 = 0x5ed29d3;
          uVar10 = 0x5ed29d9;
          break;
        case 8: ;
          uVar11 = 0x609eedc;
          uVar10 = 0x609eedf;
          break;
        default: ;
          goto switchD_00d4e193_default;
        }
        piVar9 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7), uVar10,uVar11,0,0);
        if (piVar9 != (int *)0x0) {
          piVar9[5] = iVar1;
          piVar3 = (int *)piVar9[0x10];
          if ((piVar3 != (int *)0x0) && (piVar9[0x10] = 0, piVar3 != (int *)0x0)) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          piVar9[0xd] = _DAT_00000008;
          piVar9[0xe] = _DAT_0000000c;
          piVar9[0xf] = iRam00000010;
          (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 0);
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_28 = piStack_3c;
          piStack_24 = piVar9;
          (**(code **)*piVar9)((void *)(piVar9));
          puVar8 = *(undefined4 **)(param_1 + 0x5c);
          puVar4 = (undefined4 *)(param_1 + 0x54);
          while (puVar8 != (undefined4 *)0x0) {
            puVar4 = puVar8;
            if (piStack_3c < (int *)puVar8[4]) {
              puVar8 = (undefined4 *)puVar8[1];
            }
            else {
              puVar8 = (undefined4 *)*puVar8;
            }
          }
          FUN_00d4b4f0((void *)(param_1 + 0x50),&local_2c,puVar4,(uint *)&piStack_28,'\0');
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
switchD_00d4e193_default: ;
      piStack_3c = piStack_3c + 1;
    } while (piStack_3c != local_2c);
  }
  if ((piStack_1c != (int *)0x0) && (piStack_1c[-1] != 0)) {
    FUN_00f47380((int)piStack_1c);
  }
  return;
}
#undef piStack_3c
#undef local_38
#undef piStack_34
#undef local_2c
#undef piStack_28
#undef piStack_24
#undef piStack_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d4e4a0 @ 0x00d4e4a0 (SporeApp(V2).c:1498918) [ci_lift, code_label, frame, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4e4a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  extern uint LAB_00d4e543();
  extern uint LAB_00d4e708();
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  float *pfVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    return;
  }
  local_c = DAT_0169e440;
  local_8 = DAT_0169e444;
  local_4 = DAT_0169e448;
  iVar8 = FUN_00b3d300();
  piVar9 = (int *)FUN_00b1fdb0(iVar8);
  puVar10 = (undefined *)FUN_00b5b800();
  if (puVar10 == &DAT_01654c01) {
    pfVar11 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
  }
  else {
    if (puVar10 != &DAT_01654c02) goto LAB_00d4e543;
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    pfVar11 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
  }
  local_c = *pfVar11;
  local_8 = pfVar11[1];
  local_4 = pfVar11[2];
LAB_00d4e543: ;
  iVar8 = FUN_00bc30b0();
  fVar17 = FUN_00bc2b30(iVar8,&local_c);
  if (*(float *)(iVar8 + 0x24) <= 0.0) {
    fVar21 = (float)fVar17 * 1.1574074e-05;
  }
  else {
    fVar21 = (float)fVar17 / *(float *)(iVar8 + 0x24);
  }
  fVar21 = fVar21 * 86400.0;
  uVar16 = 0;
  for (piVar12 = *(int **)((int)this + 0x58); piVar12 != (int *)((int)this + 0x54);
      piVar12 = eastl_RBTreeIncrement(piVar12)) {
    if (*(char *)(piVar12[5] + 0xc) != '\0') {
      uVar16 = uVar16 | *(uint *)(piVar12[5] + 0x10);
    }
  }
  piVar12 = *(int **)((int)this + 0x58);
  uStack_28 = uVar16;
  if (piVar12 != (int *)((int)this + 0x54)) {
    do {
      piVar1 = (int *)piVar12[5];
      if ((char)piVar1[3] == '\0') {
        iVar8 = FUN_00b3d4d0();
        if ((((((*(int *)(iVar8 + 0x2c) != 1) && (*(int *)(iVar8 + 0x2c) != 2)) &&
              ((**(code **)(*piVar1 + 0x44))((void *)(piVar1), param_1), piVar1[6] != 0)) &&
             ((piVar1[4] & uVar16) == 0)) &&
            (((char)piVar1[0xc] == '\0' ||
             ((piVar9 != (int *)0x0 && (*(char *)((int)piVar9 + 0xb5e) == '\0')))))) &&
           (fVar20 = (float)piVar1[10], piVar1[10] = (int)(fVar20 - param_1),
           fVar20 - param_1 <= 0.0)) {
          if ((((int *)piVar1[0x10] != (int *)0x0) &&
              (cVar7 = (**(code **)(*(int *)piVar1[0x10] + 0x24))(0x920a2318,&puStack_18),
              cVar7 != '\0')) && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
            piVar14 = FUN_0041ea70(puStack_18);
            piVar1[10] = *piVar14;
          }
          switch(piVar1[7]) {
          case 1: ;
            if (piVar9 != (int *)0x0) {
              fVar17 = FUN_004df2d0((float *)(piVar1 + 8));
              fStack_10 = (float)fVar17;
              iStack_14 = (**(code **)(*piVar9 + 0xd8))((void *)(piVar9));
              if (fStack_10 <= (float)iStack_14) goto switchD_00d4e7fb_default;
            }
            break;
          case 2: ;
            if (piVar9 != (int *)0x0) {
              fVar17 = FUN_004df2d0((float *)(piVar1 + 8));
              fStack_10 = (float)fVar17;
              fVar17 = FUN_00d2e360();
              if ((float10)fStack_10 <= fVar17) goto switchD_00d4e7fb_default;
            }
            break;
          case 3: ;
            uVar15 = WithinTimeOfDayRange(fVar21,(float)piVar1[8],(float)piVar1[9]);
            if ((char)uVar15 != '\0') goto switchD_00d4e7fb_default;
            break;
          case 4: ;
            break;
          default: ;
switchD_00d4e7fb_default: ;
            cVar7 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
            if (cVar7 != '\0') {
              FUN_00d4d530(this,piVar1);
              uVar16 = uVar16 | piVar1[4];
              uStack_28 = uVar16;
            }
          }
        }
      }
      else {
        piVar1[0xb] = (int)((float)piVar1[0xb] - param_1);
        if (((char)piVar1[0xc] == '\0') ||
           ((piVar9 != (int *)0x0 && (*(char *)((int)piVar9 + 0xb5e) == '\0')))) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (piVar1[7] == 3) {
          fVar18 = (float)piVar1[8] * 3600.0;
          fVar19 = (float)piVar1[9] * 3600.0;
          fVar20 = fVar21;
          if (fVar19 < fVar18) {
            if (fVar21 < fVar18) {
              fVar20 = fVar18 + fVar21;
            }
            fVar19 = fVar18 + fVar19;
          }
          if ((fVar20 < fVar18) || (fVar19 < fVar20)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          bVar4 = (bool)(bVar4 | !bVar3);
        }
        if ((bVar4) || (cVar7 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1)), cVar7 != '\0')) {
          pcVar2 = *(code **)(*piVar1 + 0x34);
          *(undefined1 *)(piVar1 + 3) = 0;
          (*pcVar2)((void *)(piVar1));
          uVar16 = piVar1[5];
          piVar13 = *(int **)((int)this + 0x5c);
          piVar14 = (int *)((int)this + 0x54);
          while (piVar5 = piVar13, piVar6 = *(int **)((int)this + 0x5c),
                piVar13 = (int *)((int)this + 0x54), piVar5 != (int *)0x0) {
            if (uVar16 < (uint)piVar5[4]) {
              piVar13 = (int *)piVar5[1];
              piVar14 = piVar5;
            }
            else {
              piVar13 = (int *)*piVar5;
            }
          }
          while (piVar5 = piVar6, piVar5 != (int *)0x0) {
            if ((uint)piVar5[4] < uVar16) {
              piVar6 = (int *)*piVar5;
            }
            else {
              piVar6 = (int *)piVar5[1];
              piVar13 = piVar5;
            }
          }
          for (; piVar13 != piVar14; piVar13 = eastl_RBTreeIncrement(piVar13)) {
            iVar8 = piVar13[5];
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_00d4e708;
          }
          iVar8 = 0;
LAB_00d4e708: ;
          if (iVar8 == 0) {
            *(uint *)((int)this + 0x6c) =
                 *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar16 * 4);
            uVar16 = uStack_28 & ~piVar1[4];
            uStack_28 = uVar16;
          }
          else {
            *(uint *)((int)this + 0x6c) =
                 *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar16 * 4);
            uVar16 = uStack_28 & ~piVar1[4];
            uStack_28 = uVar16;
          }
        }
        else {
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
        }
      }
      piVar12 = eastl_RBTreeIncrement(piVar12);
    } while (piVar12 != (int *)((int)this + 0x54));
  }
  return;
}
#undef uStack_28
#undef puStack_18
#undef iStack_14
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4e950 @ 0x00d4e950 (SporeApp(V2).c:1499155) [vcall_this]
void FUN_00d4e950(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  local_8 = 2;
  piVar8 = (int *)(param_1 + 200);
  do {
    iVar6 = 0;
    iVar7 = piVar8[1] - *piVar8 >> 2;
    if (0 < iVar7) {
      do {
        piVar1 = *(int **)(*piVar8 + iVar6 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        cVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (cVar4 != '\0') {
          (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    piVar1 = (int *)*piVar8;
    piVar2 = (int *)piVar8[1];
    piVar5 = FUN_0042f530(piVar2,piVar2,piVar1);
    piVar3 = (int *)piVar8[1];
    for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
    }
    piVar8[1] = piVar8[1] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
    local_8 = local_8 + -1;
    piVar8 = piVar8 + 0x86;
  } while (local_8 != 0);
  return;
}

// FUN_00d4ea90 @ 0x00d4ea90 (SporeApp(V2).c:1499226)
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
undefined4 * FUN_00d4ea90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0147b5e4;
  param_1[2] = &PTR_FUN_0147b5c0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  FUN_00b63890(param_1 + 6);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  puVar1 = param_1 + 0x15;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *puVar1 = puVar1;
  param_1[0x16] = puVar1;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  DAT_0169e43c = param_1;
  FUN_00bc30f0((int)(param_1 + 6));
  return param_1;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d4edd0 @ 0x00d4edd0 (SporeApp(V2).c:1499414) [vcall_this]
void FUN_00d4edd0(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    puVar3 = FUN_00d4eb30((void *)((int)this + 0x5c),&param_1);
    piVar1 = (int *)*puVar3;
    if (piVar2 != piVar1) {
      (**(code **)*piVar2)((void *)(piVar2));
      *puVar3 = (uint)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    return;
  }
  FUN_00d4e8e0((void *)((int)this + 0x5c),&param_1);
  return;
}

// FUN_00d4ee20 @ 0x00d4ee20 (SporeApp(V2).c:1499440) [ci_lift, frame, vcall_this]
void FUN_00d4ee20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  float *pfVar7;
  uint *puVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_00d4cf10(param_1,0,0x52aa6117);
    if (piVar3 == (int *)0x0) {
      uVar4 = FUN_00ac8fa0(*(int **)((int)param_1 + 0x40),0x64aaf64e,0xe8bae9f8);
      iVar1 = (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
      iVar13 = 0;
      uVar11 = 0x1be418e;
      pvVar5 = (void *)FUN_00b3d300();
      piVar3 = FUN_00b23650(pvVar5,uVar11,uVar4,iVar13,iVar1);
      if (piVar3 == (int *)0x0) {
        return;
      }
      iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      piVar3 = (int *)(~-(uint)(iVar1 != 0x1be418e) & (uint)piVar3);
      piVar3[0x49] = -1;
      piVar6 = (int *)FUN_00401010();
      uStack_10 = 0;
      uStack_e = 4;
      fStack_14 = 2.5901567e-35;
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), piVar3[0x29] + 0x504,&fStack_14);
      FUN_00d4edd0(param_1,0,piVar3);
    }
    fVar9 = FUN_004e1c70(*(int **)((int)param_1 + 0x40),0x5a32dbc,100.0);
    fVar10 = FUN_004e1c70(*(int **)((int)param_1 + 0x40),0xc976f72d,60.0);
    fStack_14 = (float)fVar10;
    pfVar7 = (float *)FUN_00c6acc0((int)piVar3);
    fStack_c = *pfVar7;
    fStack_8 = pfVar7[1];
    fStack_4 = pfVar7[2];
    piVar6 = (int *)FUN_00c97020((int)piVar2);
    if (*piVar6 != piVar6[1]) {
      iVar1 = FUN_00a68fb0(&DAT_01601760,(piVar6[1] - *piVar6) / 0xc);
      fStack_c = *(float *)(*piVar6 + iVar1 * 0xc);
      iVar1 = *piVar6 + iVar1 * 0xc;
      fStack_8 = *(float *)(iVar1 + 4);
      fStack_4 = *(float *)(iVar1 + 8);
    }
    FUN_00c6ba20(piVar3,&fStack_c);
    if (0 < piVar3[0x3d]) {
      pvVar5 = (void *)FUN_00b3d480();
      iVar1 = piVar3[0x29];
      uStack_24 = 0;
      if (piVar3[0x3d] != 0) {
        do {
          piVar6 = FUN_00c099e0((int)&fStack_c,iVar1,1,piVar3);
          *(uint *)(piVar6[0x2d3] + 0x5fc) = *(uint *)(piVar6[0x2d3] + 0x5fc) | 0x100;
          FUN_00acd2d0(pvVar5,piVar6);
          puVar8 = FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0,0x100,*(uint *)((int)param_1 + 0x2c),
                                piVar2);
          if (puVar8 != (uint *)0x0) {
            puVar8[3] = (uint)(float)fVar9;
            puVar8[4] = (uint)fStack_14;
          }
          uStack_24 = uStack_24 + 1;
        } while (uStack_24 < (uint)piVar3[0x3d]);
      }
    }
    uVar12 = 0x182cd6ce;
    uVar11 = 0xe2def8b4;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar5,uVar11,uVar12);
  }
  return;
}
#undef uStack_24
#undef fStack_14
#undef uStack_10
#undef uStack_e
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d4f0a0 @ 0x00d4f0a0 (SporeApp(V2).c:1499533) [frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
uint FUN_00d4f0a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint *puVar11;
  float10 fVar12;
  float fVar13;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  uVar7 = 0;
  if ((piVar6 == (int *)0x0) || (uVar7 = (**(code **)(*piVar6 + 0xa4))((void *)(piVar6)), (int)uVar7 < 1)) {
    return uVar7 & 0xffffff00;
  }
  pfVar8 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  fVar12 = (float10)(**(code **)(*piVar6 + 0x60))((void *)(piVar6));
  fStack_8 = (float)(fVar12 * fVar12);
  puVar9 = (undefined4 *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  piVar2 = (int *)puVar9[1];
  for (piVar6 = (int *)*puVar9; piVar6 != piVar2; piVar6 = piVar6 + 1) {
    iVar5 = *piVar6;
    bVar3 = FUN_00c0b770(iVar5);
    if (((bVar3) && (*(char *)(iVar5 + 0xb5e) == '\0')) &&
       (pfVar10 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0)),
       (pfVar10[2] - pfVar8[2]) * (pfVar10[2] - pfVar8[2]) +
       (pfVar10[1] - pfVar8[1]) * (pfVar10[1] - pfVar8[1]) +
       (*pfVar10 - *pfVar8) * (*pfVar10 - *pfVar8) < fStack_8)) {
      puStack_4 = (undefined4 *)0x0;
      fStack_8 = 0.0;
      puVar11 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&fStack_8);
      *puVar11 = (uint)puStack_4;
      return (uint)puVar11 & 0xffffff00;
    }
  }
  puStack_4 = (undefined4 *)0x0;
  pfVar8 = (float *)FUN_00564a10((void *)(param_1 + 0x44),(uint *)&puStack_4);
  fStack_8 = *pfVar8;
  if ((*(int **)(param_1 + 0x40) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0xf95fa1d1,&puStack_4), cVar4 == '\0'
     )) {
    fVar13 = 0.0;
  }
  else {
    sVar1 = *(short *)((int)puStack_4 + 0x12);
    if ((sVar1 == 0xd) || (fVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
        fVar13 = *(float *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
      }
      else {
        fVar13 = *(float *)*puStack_4;
      }
    }
  }
  if (fVar13 < fStack_8) {
    return 1;
  }
  return 0;
}
#undef fStack_8
#undef puStack_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00d4f8f0 @ 0x00d4f8f0 (SporeApp(V2).c:1499605) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d4f8f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d4f97d();
  char cVar1;
  undefined *puVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = DAT_0169e440;
  local_8 = DAT_0169e444;
  local_4 = DAT_0169e448;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  }
  else {
    if (puVar2 != &DAT_01654c02) goto LAB_00d4f97d;
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00bfc5f0(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
  }
  local_c = *pfVar4;
  local_8 = pfVar4[1];
  local_4 = pfVar4[2];
LAB_00d4f97d: ;
  if (((local_c != DAT_0169e440) || (local_8 != DAT_0169e444)) || (local_4 != DAT_0169e448)) {
    fStack_18 = 0.0;
    fStack_14 = 20.0;
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x51be5fae,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_10);
      fStack_18 = *pfVar4;
    }
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x9b0ef346,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(puStack_10);
      fStack_14 = *pfVar4;
    }
    puStack_10 = *(undefined4 **)((int)param_1 + 0x2c);
    fVar8 = FUN_009360d0((int *)&DAT_01601760);
    piVar5 = FUN_00d4c1b0(&local_c,fStack_14,fVar8 <= (float10)fStack_18);
    FUN_00bc97f0((void *)(piVar5[0x1b2] + 8),2,0,(uint)puStack_10,(int *)0x0);
    uVar7 = 0;
    if (((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x24))((void *)(*(int *)((int)param_1 + 0x40)), 0x60be63b8,&puStack_10),
        cVar1 != '\0')) && (*(short *)((int)puStack_10 + 0x12) == 10)) {
      puVar6 = FUN_0041ea00(puStack_10);
      uVar7 = *puVar6;
    }
    puStack_10 = (undefined4 *)0x0;
    puVar6 = FUN_00564a10((void *)((int)param_1 + 0x44),(uint *)&puStack_10);
    *puVar6 = uVar7;
    FUN_00d4edd0(param_1,0,piVar5);
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c01) {
      FUN_005ca880();
    }
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef puStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4fbf0 @ 0x00d4fbf0 (SporeApp(V2).c:1499682) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d4fbf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  float unaff_retaddr;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(double, 0x8)
  
  iVar1 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar1);
  uVar5 = (uint)(uVar6 >> 0x20);
  piVar3 = *(int **)(param_1 + 0x60);
  uStack_c = uVar5 & 0x80000000;
  local_10 = 0;
  local_8 = (-(double)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
            (double)(uVar6 & 0x7fffffffffffffff)) * 0.0010000000474974513;
  piVar2 = (int *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)piVar3,&local_10);
  if (((piVar2 == piVar3) || (*piVar2 != 0)) || (piVar2 == piVar2 + 2)) {
    piVar2 = piVar3;
  }
  if ((piVar2 != *(int **)(param_1 + 0x60)) && ((int *)piVar2[1] != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)piVar2[1] + 0xc))(0xb033b403);
    if (piVar3 != (int *)0x0) {
      FUN_00c38740((int)piVar3,unaff_retaddr,(double)CONCAT44(GHIDRA_PART(uint, local_8, 0),uStack_c));
      if ((*(byte *)(piVar3[0x1b2] + 0x5fc) & 2) != 0) {
        puVar4 = FUN_00bc96a0((void *)(piVar3[0x1b2] + 8),2,0);
        if (puVar4 == (uint *)0x0) {
          FUN_0102c340(piVar3,'\0');
          FUN_00d4e8e0((void *)(param_1 + 0x5c),(uint *)&stack0x00000000);
        }
      }
    }
  }
  return;
}
#undef local_10
#undef uStack_c
#undef local_8

// FUN_00d4fcf0 @ 0x00d4fcf0 (SporeApp(V2).c:1499726)
undefined4 * FUN_00d4fcf0(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = &PTR_FUN_013ec458;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b638;
  param_1[1] = &PTR_LAB_0147b624;
  param_1[0x37] = 0;
  param_1[0xbd] = 0;
  param_1[0x32] = param_1 + 0x38;
  param_1[0x33] = param_1 + 0x38;
  param_1[0xb8] = param_1 + 0xbe;
  param_1[0xb9] = param_1 + 0xbe;
  param_1[0x34] = param_1 + 0xb8;
  param_1[0xba] = param_1 + 0x13e;
  FUN_00d4e950((int)param_1);
  return param_1;
}

// FUN_00d4fef0 @ 0x00d4fef0 (SporeApp(V2).c:1499764) [vcall_this]
void FUN_00d4fef0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0x30))((void *)(param_1));
  }
  return;
}

// FUN_00d50380 @ 0x00d50380 (SporeApp(V2).c:1499930) [ci_lift, frame, regvars, vcall_this]
void FUN_00d50380_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00d4e950((int)this);
  piVar1 = param_1;
  *(undefined1 *)((int)this + 0x74) = 1;
  local_14 = (undefined4 *)0x0;
  uVar3 = FUN_006a08b0(param_1,(int *)0x8a788159,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x88) = *local_10;
    *(undefined4 *)((int)this + 0x8c) = local_10[1];
  }
  uVar3 = FUN_006a08b0(piVar1,(int *)0x15585c0a,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x90) = *local_10;
    *(undefined4 *)((int)this + 0x94) = local_10[1];
  }
  uVar3 = FUN_006a07d0(piVar1,(int *)0x5616c7e8,(int)&local_14,&local_c,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x7c) = *local_c;
    *(undefined4 *)((int)this + 0x84) = local_c[1];
  }
  uVar3 = FUN_006a08b0(piVar1,(int *)0x9dc91e04,(int)&local_14,&local_10,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0xb0) = *local_10;
    *(undefined4 *)((int)this + 0xb4) = local_10[1];
  }
  uVar3 = FUN_006a0920(piVar1,(int *)0x9920c7ca,(int)&local_14,&local_8,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0xa0) = *local_8;
    *(undefined4 *)((int)this + 0xa4) = local_8[1];
    *(undefined4 *)((int)this + 0xa8) = local_8[2];
    *(undefined4 *)((int)this + 0xac) = local_8[3];
  }
  uVar3 = FUN_006a0840(piVar1,(int *)0xa45eb62d,(int)&local_14,&local_4,unaff_EDI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)this + 0x98) = *local_4;
    *(undefined4 *)((int)this + 0x9c) = local_4[1];
  }
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9ba81197,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)((int)this + 0xb8) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x697c13ca,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_c);
      *(undefined4 *)((int)this + 0xbc) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4d4b5974,&local_c);
    if ((cVar2 != '\0') && (*(short *)((int)local_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(local_14);
      *(undefined4 *)((int)this + 0xc0) = *puVar4;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x8a24d51c,&local_14);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)((int)this + 0xc4) = *puVar4;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d50960 @ 0x00d50960 (SporeApp(V2).c:1500128) [vcall_this]
void FUN_00d50960(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x413df353);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_00d4e950(param_1);
  return;
}

// FUN_00d509c0 @ 0x00d509c0 (SporeApp(V2).c:1500146)
void FUN_00d509c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  FUN_00d505a0(this,iVar1,param_1);
  return;
}

// FUN_00d512f0 @ 0x00d512f0 (SporeApp(V2).c:1500483) [ci_lift, frame, vcall_this]
void FUN_00d512f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int *this;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  void *this_00;
  undefined4 *puVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this_00 = (void *)((int)param_1 + 0x44);
  local_c = (undefined4 *)0x614a7ea;
  local_8 = this_00;
  puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
  if ((*puVar4 != 0) ||
     (*(float *)((int)param_1 + 0x2c) <= 0.0 && *(float *)((int)param_1 + 0x2c) != 0.0)) {
    local_c = (undefined4 *)0x614a7ea;
    puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
    uVar2 = *puVar4;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    iVar5 = FUN_00d4cf10(param_1,0x609f2f8,0x52aa6117);
    if ((iVar5 != 0) && (piVar6 != (int *)0x0)) {
      puVar10 = *(undefined4 **)(iVar5 + 0x40);
      local_4 = *(undefined4 **)(iVar5 + 0x44);
      if (puVar10 != local_4) {
        do {
          this = (int *)*puVar10;
          local_c = puVar10;
          if (this != (int *)0x0) {
            (**(code **)*this)((void *)(this));
          }
          FUN_00bc97f0((void *)(this[0x2d3] + 8),0,4,0x7f7fffff,piVar6);
          if (uVar2 == 0) {
            local_c = (undefined4 *)0x614a7ea;
            puVar4 = FUN_00564a10(this_00,(uint *)&local_c);
            *puVar4 = 1;
            FUN_00c17350(this,0x6a17b05a,0);
          }
          else {
            piVar1 = this + 0x30;
            pfVar7 = (float *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
            pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            fVar11 = (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                     (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                     (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7);
            if (((10000.0 < fVar11) ||
                ((puVar10 = local_c, 2500.0 < fVar11 &&
                 (cVar3 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1)), puVar10 = local_c, cVar3 == '\0')))) &&
               (puVar10 = local_c, *(char *)((int)this + 0x135) != '\0')) {
              *(undefined1 *)((int)this + 0x135) = 0;
              *(undefined1 *)(this + 0x3e4) = 0;
              puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
              puVar10 = local_c;
              if (puVar9 != (undefined4 *)0x0) {
                puVar9[1] = puVar9[1] & 0xfffffffe;
                (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
                puVar10 = local_c;
              }
            }
          }
          (**(code **)(*this + 4))((void *)(this));
          puVar10 = puVar10 + 1;
          this_00 = local_8;
        } while (puVar10 != local_4);
      }
    }
  }
  else {
    iVar5 = FUN_00d4cf10(param_1,0x609f2f8,0x52aa6117);
    if (iVar5 != 0) {
      puVar10 = *(undefined4 **)(iVar5 + 0x40);
      puVar9 = *(undefined4 **)(iVar5 + 0x44);
      if (puVar10 != puVar9) {
        do {
          piVar6 = (int *)*puVar10;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
            iVar5 = FUN_00c14e70((int)piVar6);
            if (iVar5 == 0) {
              FUN_00c1d460(piVar6,0x6a17b05a);
            }
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          puVar10 = puVar10 + 1;
        } while (puVar10 != puVar9);
        return;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d51660 @ 0x00d51660 (SporeApp(V2).c:1500634) [ci_lift, unknown_ret]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
undefined4 FUN_00d51660_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0169e43c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cDramaManager",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169e43c = FUN_00d4ea90(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0169e43c = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00d516a0 @ 0x00d516a0 (SporeApp(V2).c:1500652) [frame]
uint FUN_00d516a0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  iVar1 = FUN_00d4cad0(param_1,2,'\x01');
  if (iVar1 != 0) {
    local_4 = (void *)0x0;
    puVar2 = FUN_00564a10((void *)(iVar1 + 0x44),(uint *)&local_4);
    return *puVar2;
  }
  return 0;
}
#undef local_4

// FUN_00d516d0 @ 0x00d516d0 (SporeApp(V2).c:1500671) [frame]
void FUN_00d516d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  iVar1 = FUN_00d4cad0(this,2,'\x01');
  if (iVar1 != 0) {
    local_4 = (void *)0x0;
    puVar2 = FUN_00564a10((void *)(iVar1 + 0x44),(uint *)&local_4);
    *puVar2 = param_1;
  }
  return;
}
#undef local_4

// FUN_00d517d0 @ 0x00d517d0 (SporeApp(V2).c:1500726) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d517d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  *param_1 = &PTR_FUN_0147b638;
  param_1[1] = &PTR_LAB_0147b624;
  FUN_00d4e950((int)param_1);
  piVar3 = param_1 + 0x13e;
  local_4 = 1;
  do {
    piVar1 = (int *)piVar3[-0x85];
    piVar4 = piVar3 + -0x86;
    piVar3 = piVar3 + -0x86;
    for (piVar4 = (int *)*piVar4; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  *param_1 = &PTR_FUN_0147b088;
  param_1[1] = &PTR_LAB_0147b270;
  FUN_00d4b4b0(param_1 + 0x17);
  if (param_1[0x11] != 0) {
    FUN_00f47380(param_1[0x11]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00d51890 @ 0x00d51890 (SporeApp(V2).c:1500771) [ci_lift, vcall_this]
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 * *)GIMG(0x169e43c))
void FUN_00d51890_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x413df353);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x3f800000);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_00d50380(param_1,*(int **)((int)param_1 + 0x40));
  if (DAT_0169e43c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cDramaManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_0169e43c = (undefined4 *)0x0;
    }
    else {
      DAT_0169e43c = FUN_00d4ea90(puVar2);
    }
    if (DAT_0169e43c == (undefined4 *)0x0) {
      return;
    }
  }
  if (DAT_0169e43c[0xe] != 0) {
    FUN_00d4b1d0(DAT_0169e43c,DAT_0169e43c[0xe]);
  }
  return;
}
#undef DAT_0169e43c
#define DAT_0169e43c (*(undefined4 *)GIMG(0x169e43c))

// FUN_00daa420 @ 0x00daa420 (SporeApp(V2).c:1539651) [ci_lift, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00daa420_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar5 = (undefined4 *)
           FUN_00d99420(*(int *)(param_1 + 0xb4c) + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar5,in_stack_00000014);
  fVar4 = (float)(int)in_stack_00000014[6];
  if ((int)in_stack_00000014[6] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xb033b403);
  }
  pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  if ((pfVar7[2] - fVar3) * (pfVar7[2] - fVar3) + (pfVar7[1] - fVar2) * (pfVar7[1] - fVar2) +
      (*pfVar7 - fVar1) * (*pfVar7 - fVar1) < fVar4 * 0.5 * fVar4 * 0.5) {
    return (float10)1;
  }
  return (float10)0;
}

// FUN_01364f50 @ 0x01364f50 (SporeApp(V2).c:2466105) [code_label, frame]
void FUN_01364f50(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00d4b390();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mbActive";
  local_3c[1] = (char *)0x559039b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015836c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mType";
  local_3c[1] = (char *)0x55903a0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583704;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mFrequency";
  local_3c[1] = (char *)0x695c2d7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583740;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCheckTime";
  local_3c[1] = (char *)0x69d8c20;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x28;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0158377c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDuration";
  local_3c[1] = (char *)0x55946f7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x2c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015837b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPropListKey";
  local_3c[1] = (char *)0x55903a4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015837f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "mData";
  local_3c[1] = (char *)0x55903a7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cdb4c0;
  local_14 = FUN_00cd5980;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00cd92f0;
  local_3c[2] = (char *)0x44;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583830;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = (char *)((int)"DmGameDataMap" + 1);
  local_3c[1] = (char *)0x55903ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00d4ebe0;
  local_14 = FUN_00d4cce0;
  local_8 = (code *)&LAB_00d4b390;
  local_4 = FUN_00c78ff0;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0158386c;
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
