/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_XHTML_Layout_Block_MoveTo @ 0x008e7e00 (SporeApp(V2).c:779682)
void EA_XHTML_Layout_Block_MoveTo(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 - *(float *)((int)this + 100);
  fVar2 = param_2 - *(float *)((int)this + 0x68);
  *(float *)((int)this + 100) = *(float *)((int)this + 100) + fVar1;
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) + fVar2;
  *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + fVar1;
  *(float *)((int)this + 0x70) = *(float *)((int)this + 0x70) + fVar2;
  *(float *)((int)this + 0x74) = fVar1 + *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) + fVar2;
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + fVar1;
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x80) + fVar2;
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) + fVar1;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) + fVar2;
  *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + fVar1;
  *(float *)((int)this + 0x90) = *(float *)((int)this + 0x90) + fVar2;
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) + fVar1;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x98) + fVar2;
  *(float *)((int)this + 0x9c) = *(float *)((int)this + 0x9c) + fVar1;
  *(float *)((int)this + 0xa0) = *(float *)((int)this + 0xa0) + fVar2;
  *(float *)((int)this + 0xa4) = *(float *)((int)this + 0xa4) + fVar1;
  *(float *)((int)this + 0xa8) = *(float *)((int)this + 0xa8) + fVar2;
  *(float *)((int)this + 0xac) = *(float *)((int)this + 0xac) + fVar1;
  *(float *)((int)this + 0xb0) = *(float *)((int)this + 0xb0) + fVar2;
  return;
}

// FUN_008e7f90 @ 0x008e7f90 (SporeApp(V2).c:779723)
undefined4 * FUN_008e7f90(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,param_3);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437c20;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  return this;
}

// FUN_008e8050 @ 0x008e8050 (SporeApp(V2).c:779763)
undefined4 * FUN_008e8050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e8310 @ 0x008e8310 (SporeApp(V2).c:779776) [code_label, vcall_this]
void FUN_008e8310(void *this, void *param_1, undefined4 param_2)
{
  extern uint LAB_008e83b7();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  FUN_008f01b0(param_1,0.0);
  iVar5 = *(int *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(float *)((int)this + 0x28) = *(float *)((int)param_1 + 0x53c) - *(float *)((int)param_1 + 0x534)
  ;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)param_1 + 0x55c);
  fVar8 = *(float *)((int)param_1 + 0x544);
  fVar1 = *(float *)((int)param_1 + 0x548);
  fVar2 = *(float *)((int)param_1 + 0x54c);
  fVar3 = *(float *)((int)param_1 + 0x550);
  *(undefined4 *)((int)param_1 + 0x544) = 0;
  *(undefined4 *)((int)param_1 + 0x548) = 0;
  *(undefined4 *)((int)param_1 + 0x54c) = 0;
  *(undefined4 *)((int)param_1 + 0x550) = 0;
  if (iVar5 == 0) goto LAB_008e83b7;
  piVar6 = (int *)(iVar5 + -4);
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)((int)this + 0x14);
    }
    if (piVar6 == piVar4) break;
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), param_1,param_2);
    if (piVar6[1] == 0) {
LAB_008e83b7: ;
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(piVar6[1] + -4);
    }
  }
  iVar5 = GetLineState((int)param_1 + 4);
  if (iVar5 != 2) {
    FUN_008f0010(param_1);
  }
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x55c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x2c);
  fVar7 = *(float *)((int)this + 0x20);
  if (fVar8 <= *(float *)((int)this + 0x20)) {
    fVar7 = fVar8;
  }
  *(float *)((int)param_1 + 0x544) = fVar7;
  fVar8 = *(float *)((int)this + 0x24);
  if (fVar1 <= *(float *)((int)this + 0x24)) {
    fVar8 = fVar1;
  }
  *(float *)((int)param_1 + 0x548) = fVar8;
  fVar8 = *(float *)((int)this + 0x28);
  if (*(float *)((int)this + 0x28) <= fVar2) {
    fVar8 = fVar2;
  }
  *(float *)((int)param_1 + 0x54c) = fVar8;
  if (fVar3 < *(float *)((int)this + 0x2c)) {
    *(float *)((int)param_1 + 0x550) = *(float *)((int)this + 0x2c);
    return;
  }
  *(float *)((int)param_1 + 0x550) = fVar3;
  return;
}

// FUN_008e8620 @ 0x008e8620 (SporeApp(V2).c:779855)
void FUN_008e8620(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x564);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x574))) {
    FUN_00f47380(iVar1);
  }
  FUN_0089c540(param_1);
  return;
}

// FUN_008e8650 @ 0x008e8650 (SporeApp(V2).c:779870) [ci_lift, unknown_ret]
undefined4 FUN_008e8650_ghidra(int param_1)
{
  FUN_00693230(*(int *)(param_1 + 0x400),*(uint *)(param_1 + 0x404));
  *(undefined4 *)(param_1 + 0x408) = 0;
  if (1 < *(uint *)(param_1 + 0x404)) {
    FUN_00f47380(*(int *)(param_1 + 0x400));
  }
  FUN_00693230(*(int *)(param_1 + 0x3e0),*(uint *)(param_1 + 0x3e4));
  *(undefined4 *)(param_1 + 1000) = 0;
  if (1 < *(uint *)(param_1 + 0x3e4)) {
    FUN_00f47380(*(int *)(param_1 + 0x3e0));
  }
  FUN_00693230(*(int *)(param_1 + 0x3c0),*(uint *)(param_1 + 0x3c4));
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  if (1 < *(uint *)(param_1 + 0x3c4)) {
    FUN_00f47380(*(int *)(param_1 + 0x3c0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e95c0 @ 0x008e95c0 (SporeApp(V2).c:780176) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008e95c0_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x9f0);
  undefined4 stack0xfffff600;
  char cVar1;
  ushort *puVar2;
  float10 fVar3;
#define auStack_9f0 GHIDRA_FARR(undefined4, [2], 0x9f0)
#define fStack_9e8 GHIDRA_FVAR(float, 0x9e8)
#define auStack_9e4 GHIDRA_FARR(undefined1, [8], 0x9e4)
#define auStack_9dc GHIDRA_FARR(undefined1, [8], 0x9dc)
#define local_9d4 GHIDRA_FARR(int, [179], 0x9d4)
#define afStack_708 GHIDRA_FARR(float, [2], 0x708)
#define uStack_700 GHIDRA_FVAR(undefined4, 0x700)
#define local_658 GHIDRA_FVAR(undefined4, 0x658)
#define iStack_654 GHIDRA_FVAR(int, 0x654)
#define local_62c GHIDRA_FVAR(int, 0x62c)
#define auStack_5ac GHIDRA_FARR(undefined1, [12], 0x5ac)
#define fStack_5a0 GHIDRA_FVAR(float, 0x5a0)
#define fStack_59c GHIDRA_FVAR(float, 0x59c)
#define auStack_590 GHIDRA_FARR(undefined1, [4], 0x590)
#define auStack_58c GHIDRA_FARR(undefined1, [8], 0x58c)
#define auStack_584 GHIDRA_FARR(undefined1, [4], 0x584)
#define auStack_580 GHIDRA_FARR(undefined1, [1408], 0x580)
  
  FUN_008fc130(local_9d4,param_2);
  FUN_008eae80(*(undefined4 *)((int)this + 0x20),*(int *)((int)this + 0x24),
               *(uint *)((int)this + 0x28),local_9d4);
  if (local_62c == 0) {
    FUN_008e8650((int)local_9d4);
    return;
  }
  EA_XHTML_Resource_DocumentFactory_CreateResource(local_9d4);
  FUN_008eac20(this,(int)param_1,(int)local_9d4);
  *(undefined4 *)((int)this + 0x54) = local_658;
  if ((*(int **)((int)this + 0x20) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar1 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)));
  }
  switch(*(undefined4 *)((int)this + 0x34)) {
  case 1: ;
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    break;
  case 2: ;
  case 3: ;
    FUN_008f0010(param_1);
    FUN_008ee770(param_1,auStack_9f0);
    FUN_008ee740(param_1,(undefined4 *)((int)this + 0x48));
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    (**(code **)(*(int *)this + 0x38))((void *)(this));
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_1,auStack_9dc);
    FUN_008ee740(param_1,(undefined4 *)&stack0xfffff600);
    FUN_008e8650((int)auStack_9e4);
    return;
  case 4: ;
    *(undefined4 *)((int)param_1 + 0x560) = 0;
    FUN_008efe80(param_1,-1);
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    FUN_008efba0(auStack_584,this,param_1,(int)local_9d4);
    FUN_008ee740(auStack_584,(undefined4 *)((int)this + 0x48));
    (**(code **)(*(int *)this + 0x38))((void *)(this));
    (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_58c,auStack_9dc);
    FUN_008f0280(param_1,this);
    FUN_00805530((void *)((int)param_1 + 0x544),(void *)((int)param_1 + 0x544),
                 (float *)((int)this + 0xa4));
    FUN_0089c540((int)auStack_590);
    FUN_008e8650((int)auStack_9e4);
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)param_1 + 0x580);
    *(void **)((int)param_1 + 0x580) = this;
    FUN_008e8650((int)local_9d4);
    return;
  default: ;
    goto switchD_008e965f_default;
  }
  FUN_008efba0(auStack_584,this,param_1,(int)local_9d4);
  (**(code **)(*(int *)this + 0x38))((void *)(this));
  *(undefined4 *)((int)this + 0x58) = 0;
  fStack_5a0 = fStack_5a0 - fStack_59c;
  switch(uStack_700) {
  case 1: ;
    fStack_5a0 = fStack_5a0 * -0.5;
    goto LAB_008e985c;
  case 3: ;
    fStack_5a0 = fStack_5a0 - (*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78));
  case 2: ;
    fStack_5a0 = fStack_5a0 * 0.5;
LAB_008e985c: ;
    *(float *)((int)this + 0x58) = fStack_5a0;
    break;
  case 8: ;
    fVar3 = FUN_008f95c0(afStack_708,*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78),
                         (int)auStack_5ac);
    *(float *)((int)this + 0x58) = (float)fVar3;
  }
  (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_58c,auStack_9dc);
  puVar2 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),(int)local_9d4);
  FUN_008e7da0(this,&fStack_9e8);
  FUN_008efa90(param_1,this,&fStack_9e8,puVar2);
  FUN_0089c540((int)auStack_580);
switchD_008e965f_default: ;
  FUN_008e8650((int)local_9d4);
  return;
}
#undef auStack_9f0
#undef fStack_9e8
#undef auStack_9e4
#undef auStack_9dc
#undef local_9d4
#undef afStack_708
#undef uStack_700
#undef local_658
#undef iStack_654
#undef local_62c
#undef auStack_5ac
#undef fStack_5a0
#undef fStack_59c
#undef auStack_590
#undef auStack_58c
#undef auStack_584
#undef auStack_580

// FUN_008e9900 @ 0x008e9900 (SporeApp(V2).c:780289) [frame]
void FUN_008e9900(uint param_1, int param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
#define local_11 GHIDRA_FVAR(byte, 0x11)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00918090((byte)(param_1 >> 0x10),(byte)(param_1 >> 8),(byte)param_1,&local_4,&local_10,
               &local_8);
  fVar4 = 0.8;
  if ((0.8 < local_10) || (fVar4 = 0.2, local_10 < 0.2)) {
    local_10 = fVar4;
  }
  if (0 < (int)param_4) {
    iVar1 = param_2 - (int)param_3;
    puVar2 = param_3;
    uVar3 = param_4;
    do {
      local_c = *(float *)(iVar1 + (int)puVar2) + local_10;
      if (0.0 <= local_c) {
        if (1.0 < local_c) {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      FUN_00917f80(local_4,local_c,local_8,(undefined1 *)&param_1,(undefined1 *)&param_4,&local_11);
      *puVar2 = ((param_1 & 0xff | 0xffffff00) << 8 | param_4 & 0xff) << 8 | (uint)local_11;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}
#undef local_11
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// BorderDrawSolidEdges @ 0x008e9a10 (SporeApp(V2).c:780333)
void BorderDrawSolidEdges(undefined4 *param_1, float *param_2, float *param_3, uint param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  if ((param_5 & 8) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_3[1],*param_3,param_3[3]);
  }
  if ((param_4 & 1) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_2[1],param_2[2],param_3[1]);
  }
  if ((param_4 & 2) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,param_3[2],param_3[1],param_2[2],param_3[3]);
  }
  if ((param_4 & 4) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_3[3],param_2[2],param_2[3]);
  }
  return;
}

// BorderDrawDashedEdges @ 0x008e9b10 (SporeApp(V2).c:780357)
void BorderDrawDashedEdges(undefined4 *param_1, float *param_2, float *param_3, double param_4_, double param_5_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  
  pfVar1 = param_2;
  this = param_1;
  if (((uint)param_5 & 8) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    fVar3 = (*param_3 - *param_2) * param_5;
    pfVar5 = (float *)ghidra_f2p(param_3[3]);
    fVar2 = param_3[1] + fVar3;
    if (fVar2 <= ghidra_p2f((void *)(pfVar5))) {
      do {
        param_2 = (float *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(pfVar5)) <= fVar2 + fVar3 + fVar3) {
          param_2 = pfVar5;
        }
        FUN_008ee7b0(param_1,*pfVar1,fVar2,*param_3,ghidra_p2f((void *)(param_2)));
        fVar2 = fVar3 * 2.0 + fVar2;
        pfVar5 = (float *)ghidra_f2p(param_3[3]);
      } while (fVar2 <= ghidra_p2f((void *)(pfVar5)));
    }
  }
  if (((uint)param_4 & 1) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    fVar2 = *pfVar1;
    puVar6 = (undefined4 *)ghidra_f2p(pfVar1[2]);
    fVar3 = (param_3[1] - pfVar1[1]) * param_4;
    if (fVar2 <= ghidra_p2f((void *)(puVar6))) {
      do {
        param_1 = (undefined4 *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(puVar6)) <= fVar2 + fVar3 + fVar3) {
          param_1 = puVar6;
        }
        FUN_008ee7b0(this,fVar2,pfVar1[1],ghidra_p2f((void *)(param_1)),param_3[1]);
        fVar2 = fVar3 * 2.0 + fVar2;
        puVar6 = (undefined4 *)ghidra_f2p(pfVar1[2]);
      } while (fVar2 <= ghidra_p2f((void *)(puVar6)));
    }
  }
  if (((uint)param_4 & 2) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(this);
    fVar3 = (pfVar1[2] - param_3[2]) * param_4;
    puVar6 = (undefined4 *)ghidra_f2p(param_3[3]);
    fVar2 = param_3[1] + fVar3;
    if (fVar2 <= ghidra_p2f((void *)(puVar6))) {
      do {
        param_1 = (undefined4 *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(puVar6)) <= fVar2 + fVar3 + fVar3) {
          param_1 = puVar6;
        }
        FUN_008ee7b0(this,param_3[2],fVar2,pfVar1[2],ghidra_p2f((void *)(param_1)));
        fVar2 = fVar3 * 2.0 + fVar2;
        puVar6 = (undefined4 *)ghidra_f2p(param_3[3]);
      } while (fVar2 <= ghidra_p2f((void *)(puVar6)));
    }
  }
  if (((uint)param_4 & 4) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(this);
    fVar2 = *pfVar1;
    fVar3 = pfVar1[2];
    fVar4 = (pfVar1[3] - param_3[3]) * param_4;
    if (fVar2 <= fVar3) {
      do {
        param_4 = fVar2 + fVar4;
        if (fVar3 <= fVar2 + fVar4 + fVar4) {
          param_4 = fVar3;
        }
        FUN_008ee7b0(this,fVar2,param_3[3],param_4,pfVar1[3]);
        fVar2 = fVar4 * 2.0 + fVar2;
        fVar3 = pfVar1[2];
      } while (fVar2 <= fVar3);
    }
  }
  return;
}

// Border_Compute @ 0x008e9e30 (SporeApp(V2).c:780443)
void Border_Compute(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  double dVar3;
  
  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x368);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x328);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x308);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0x348);
  if (*(int *)this == 0) {
    *(undefined4 *)this = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 8) == 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0x2c0);
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x364);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x324);
  fVar1 = (float)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x304);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x344);
  fVar2 = FUN_008f9660((float *)(param_1 + 0x35c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x20) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x31c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x28) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x2fc),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x24) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x33c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x2c) = (float)dVar3;
  *(undefined1 *)((int)this + 0x30) = 1;
  if (((((*(float *)((int)this + 0x20) == 0.0) || (*(int *)((int)this + 0x10) == 0)) &&
       ((*(float *)((int)this + 0x28) == 0.0 || (*(int *)((int)this + 0x18) == 0)))) &&
      ((*(float *)((int)this + 0x24) == 0.0 || (*(int *)((int)this + 0x14) == 0)))) &&
     (((float)dVar3 == 0.0 || (*(int *)((int)this + 0x1c) == 0)))) {
    *(undefined1 *)((int)this + 0x30) = 0;
  }
  return;
}

// FUN_008ea290 @ 0x008ea290 (SporeApp(V2).c:780581) [frame]
void FUN_008ea290(void *this, undefined4 *param_1, float *param_2, uint param_3_)
{
  GHIDRA_FRAME(0xd0);
  byte param_3 = (byte)param_3_;
  undefined4 uVar1;
  short sVar2;
  float *pfVar3;
  double dVar4;
  byte bVar5;
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(ushort, [2], 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(short, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  local_74[0] = 0;
  local_74[1] = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_74[*(int *)((int)this + 0x10)] = local_74[*(int *)((int)this + 0x10)] | 8;
  local_cc = *(float *)((int)this + 0x20);
  local_c8 = *(float *)((int)this + 0x24);
  local_c4 = *(float *)((int)this + 0x28);
  local_c0 = *(float *)((int)this + 0x2c);
  local_74[*(int *)((int)this + 0x18)] = local_74[*(int *)((int)this + 0x18)] | 2;
  local_74[*(int *)((int)this + 0x14)] = local_74[*(int *)((int)this + 0x14)] | 1;
  local_74[*(int *)((int)this + 0x1c)] = local_74[*(int *)((int)this + 0x1c)] | 4;
  if ((param_3 & 8) != 0) {
    local_cc = 0.0;
  }
  if ((param_3 & 2) != 0) {
    local_c4 = 0.0;
  }
  if ((param_3 & 1) != 0) {
    local_c8 = 0.0;
  }
  if ((param_3 & 4) != 0) {
    local_c0 = 0.0;
  }
  if (((((local_cc != 0.0) && (*(int *)((int)this + 0x10) != 0)) ||
       ((local_c4 != 0.0 && (*(int *)((int)this + 0x18) != 0)))) ||
      ((local_c8 != 0.0 && (*(int *)((int)this + 0x14) != 0)))) ||
     ((local_c0 != 0.0 && (*(int *)((int)this + 0x1c) != 0)))) {
    local_4c = param_2[2];
    local_44 = *param_2;
    local_bc = local_4c - local_44;
    if (local_bc < local_c4 + local_cc) {
      dVar4 = floor((double)(local_bc * 0.5));
      local_78 = (float)dVar4;
      pfVar3 = &local_78;
      if (local_cc <= (float)dVar4) {
        pfVar3 = &local_cc;
      }
      local_cc = *pfVar3;
      local_c4 = local_bc - local_cc;
    }
    local_48 = param_2[3];
    local_50 = param_2[1];
    local_bc = local_48 - local_50;
    if (local_bc < local_c0 + local_c8) {
      dVar4 = floor((double)(local_bc * 0.5));
      local_78 = (float)dVar4;
      pfVar3 = &local_78;
      if (local_c8 <= (float)dVar4) {
        pfVar3 = &local_c8;
      }
      local_c8 = *pfVar3;
      local_c0 = local_bc - local_c8;
    }
    local_b8 = local_44;
    local_8c = -local_c0 + local_48;
    local_98 = local_44 - -local_cc;
    local_94 = local_50 - -local_c8;
    local_90 = -local_c4 + local_4c;
    local_b0 = local_4c;
    local_b4 = local_50;
    local_ac = local_48;
    if (GHIDRA_PART(ushort, local_70, 2) != 0) {
      BorderDrawSolidEdges(param_1,&local_b8,&local_98,(uint)this,(byte)(local_70 >> 0x10));
    }
    if (local_74[1] != 0) {
      BorderDrawDashedEdges(param_1,&local_b8,&local_98,ghidra_p2f((void *)(this)),(float)(uint)local_74[1]);
    }
    if ((short)local_70 != 0) {
      BorderDrawDashedEdges(param_1,&local_b8,&local_98,ghidra_p2f((void *)(this)),(float)(local_70 & 0xffff));
    }
    uVar1 = local_6c;
    if ((short)local_6c != 0) {
      dVar4 = floor((double)(local_cc * 0.33333334 + 0.5));
      local_88 = (float)dVar4;
      dVar4 = floor((double)(local_c8 * 0.33333334 + 0.5));
      local_84 = (float)dVar4;
      dVar4 = floor((double)(local_c4 * 0.33333334 + 0.5));
      local_80 = (float)dVar4;
      dVar4 = floor((double)(local_c0 * 0.33333334 + 0.5));
      local_60 = local_98 - local_88;
      local_5c = local_94 - local_84;
      local_a8 = local_b8 - -local_88;
      local_58 = local_90 + local_80;
      local_54 = local_8c + (float)dVar4;
      local_a4 = local_b4 - -local_84;
      local_a0 = -local_80 + local_b0;
      local_9c = -(float)dVar4 + local_ac;
      BorderDrawSolidEdges(param_1,&local_b8,&local_a8,(uint)this,(byte)uVar1);
      BorderDrawSolidEdges(param_1,&local_60,&local_98,(uint)this,(byte)uVar1);
    }
    uVar1 = local_6c;
    sVar2 = GHIDRA_PART(ushort, local_6c, 2);
    if ((GHIDRA_PART(ushort, local_6c, 2) != 0) || ((short)local_68 != 0)) {
      local_a8 = -0.2;
      local_a4 = -0.1;
      local_a0 = 0.1;
      local_9c = 0.2;
      local_60 = 0.2;
      local_5c = 0.1;
      local_58 = -0.1;
      local_54 = -0.2;
      dVar4 = floor((double)(local_cc * 0.5));
      local_88 = (float)dVar4;
      dVar4 = floor((double)(local_c8 * 0.5));
      local_84 = (float)dVar4;
      dVar4 = floor((double)(local_c4 * 0.5));
      local_80 = (float)dVar4;
      dVar4 = floor((double)(local_c0 * 0.5));
      local_cc = local_98 - local_88;
      local_88 = local_b8 - -local_88;
      local_c8 = local_94 - local_84;
      local_c4 = local_90 + local_80;
      local_c0 = local_8c + (float)dVar4;
      local_84 = local_b4 - -local_84;
      local_80 = -local_80 + local_b0;
      local_7c = -(float)dVar4 + local_ac;
      if (sVar2 != 0) {
        bVar5 = (byte)((uint)uVar1 >> 0x10);
        FUN_008e9fe0(param_1,&local_b8,&local_88,this,(int)&local_a8,bVar5);
        FUN_008e9fe0(param_1,&local_cc,&local_98,this,(int)&local_60,bVar5);
      }
      if ((short)local_68 != 0) {
        bVar5 = (byte)local_68;
        FUN_008e9fe0(param_1,&local_b8,&local_88,this,(int)&local_60,bVar5);
        FUN_008e9fe0(param_1,&local_cc,&local_98,this,(int)&local_a8,bVar5);
      }
    }
    if (GHIDRA_PART(ushort, local_68, 2) != 0) {
      local_a8 = -0.2;
      local_a4 = -0.1;
      local_a0 = 0.1;
      local_9c = 0.2;
      FUN_008e9fe0(param_1,&local_b8,&local_98,this,(int)&local_a8,(byte)((uint)local_68 >> 0x10));
    }
    if (local_64 != 0) {
      local_a8 = 0.2;
      local_a4 = 0.1;
      local_a0 = -0.1;
      local_9c = -0.2;
      FUN_008e9fe0(param_1,&local_b8,&local_98,this,(int)&local_a8,(byte)local_64);
    }
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_008eaa20 @ 0x008eaa20 (SporeApp(V2).c:780775) [code_label]
void FUN_008eaa20(void *this, int param_1, int param_2)
{
  extern uint LAB_008eaa55();
  extern uint LAB_008eaa65();
  void *this_00;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x40) == 0) {
    cVar1 = EA_XHTML_Style_StyleState_HasBorder(param_2);
    if (cVar1 != '\0') {
      this_00 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) + -0x38 < 0) {
        uVar2 = AllocateNewBlock(this_00,0x38);
        if ((char)uVar2 != '\0') goto LAB_008eaa55;
    LAB_008eaa65: ;
        iVar3 = 0;
      }
      else {
    LAB_008eaa55: ;
        iVar3 = *(int *)((int)this_00 + 0xc);
        *(int *)((int)this_00 + 0xc) = iVar3 + 0x38;
        *(int *)((int)this_00 + 0x10) = iVar3 + 0x38;
        if (iVar3 == 0) goto LAB_008eaa65;
      }
      *(int *)((int)this + 0x40) = iVar3;
    }
  }
  if (*(void **)((int)this + 0x40) != (void *)0x0) {
    Border_Compute(*(void **)((int)this + 0x40),param_2,*(float *)(param_1 + 0x538));
  }
  return;
}

// EA_XHTML_Layout_ContainerItem_PlaceContent @ 0x008eaaf0 (SporeApp(V2).c:780843) [vcall_this]
void EA_XHTML_Layout_ContainerItem_PlaceContent(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// EA_XHTML_Layout_ContainerItem_DrawContent @ 0x008eab50 (SporeApp(V2).c:780876) [vcall_this]
void EA_XHTML_Layout_ContainerItem_DrawContent(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// FUN_008eaba0 @ 0x008eaba0 (SporeApp(V2).c:780909) [code_label, vcall_this]
undefined4 FUN_008eaba0(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_008eabc6();
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)((int)this + 0x20);
  iVar2 = *(int *)((int)this + 0x18);
  if (iVar2 == 0) goto LAB_008eabc6;
  piVar5 = (int *)(iVar2 + -4);
  while( true ) {
    if ((int *)((int)this + 0x18) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((int)this + 0x14);
    }
    if (piVar5 == piVar3) break;
    uVar4 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,param_2);
    if ((char)uVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x540) = uVar1;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (piVar5[1] == 0) {
LAB_008eabc6: ;
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[1] + -4);
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar1;
  return (uint)piVar3 & 0xffffff00;
}

// FUN_008ead40 @ 0x008ead40 (SporeApp(V2).c:781016) [vcall_this]
void FUN_008ead40(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = GetEndCharIndex(param_1 + 4);
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  if (((*(int *)((int)this + 0x40) != 0) || (*(int *)((int)this + 0x44) != 0)) ||
     ((*(uint *)((int)this + 0x3c) & 0xff000000) != 0)) {
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x574);
    *(void **)(param_1 + 0x574) = this;
  }
  (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1);
  uVar1 = GetEndCharIndex(param_1 + 4);
  *(undefined4 *)((int)this + 0x58) = uVar1;
  return;
}

// FUN_008eae40 @ 0x008eae40 (SporeApp(V2).c:781037)
void FUN_008eae40(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01437c00;
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x268);
  return;
}

// FUN_008eae80 @ 0x008eae80 (SporeApp(V2).c:781060) [vcall_this]
void FUN_008eae80(undefined4 param_1, int param_2, uint param_3, undefined4 param_4)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    if (param_3 != 0) {
      uVar3 = 0;
      do {
        piVar1 = *(int **)(*(int *)(param_2 + uVar3 * 4) + 4);
        if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar2 != '\0')
           ) {
          for (piVar1 = (int *)**(undefined4 **)(*(int *)(param_2 + uVar3 * 4) + 8);
              piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1), param_4);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
    uVar3 = 0;
    if (param_3 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_2 + uVar3 * 4) + 4);
        if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar2 != '\0')
           ) {
          for (piVar1 = *(int **)(*(int *)(*(int *)(param_2 + uVar3 * 4) + 8) + 4);
              piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1), param_4);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
  }
  return;
}

// FUN_008eaf30 @ 0x008eaf30 (SporeApp(V2).c:781102)
undefined4 FUN_008eaf30(void *this, int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0x274);
  uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x278);
  uVar3 = *(uint *)((int)this + 0x14);
  if (uVar3 < uVar2) {
    if (uVar1 < uVar3 + param_3) {
      if (uVar3 < uVar1) {
        iVar4 = uVar1 - uVar3;
      }
      else {
        iVar4 = 0;
      }
      *param_1 = iVar4;
      if (uVar2 < (uint)(*(int *)((int)this + 0x14) + param_3)) {
        iVar4 = uVar2 - *(int *)((int)this + 0x14);
        *param_2 = iVar4;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      *param_2 = param_3;
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_008eafd0 @ 0x008eafd0 (SporeApp(V2).c:781136)
void FUN_008eafd0(void *this, int *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x38) == -1) {
    iVar1 = EA_XHTML_Layout_Page_AllocateResourceSlot(*(int *)((int)this + -0xb8));
    *(int *)((int)this + 0x38) = iVar1;
  }
  FUN_008eb910(*(void **)((int)this + -0xb8),*(uint *)((int)this + 0x38),param_1);
  return;
}

// FUN_008eb250 @ 0x008eb250 (SporeApp(V2).c:781151)
undefined4 * FUN_008eb250(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,5);
  *(undefined ***)((int)this + 0xc4) = &PTR_LAB_013fc474;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined ***)this = &PTR_FUN_01437c98;
  *(undefined ***)((int)this + 0xc4) = &PTR_LAB_01437c8c;
  *(undefined **)((int)this + 0xd8) = &_Src_01667bac;
  *(undefined **)((int)this + 0xdc) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xe0) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
  return this;
}

// FUN_008eb330 @ 0x008eb330 (SporeApp(V2).c:781190)
undefined4 * FUN_008eb330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008eb2e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008eb6f0 @ 0x008eb6f0 (SporeApp(V2).c:781294)
undefined4 * FUN_008eb6f0(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008eae40(this,param_1,1);
  *(undefined ***)this = &PTR_LAB_01437d84;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  *(undefined4 *)((int)this + 0x20) = 0;
  return this;
}

// EA_XHTML_Style_Rule_Rule @ 0x008eb720 (SporeApp(V2).c:781307) [vcall_this]
undefined4 * EA_XHTML_Style_Rule_Rule(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    iVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar1;
  }
  return this;
}

// EA_XHTML_Layout_IsCollapsableWhitespace @ 0x008eb760 (SporeApp(V2).c:781325)
undefined4 EA_XHTML_Layout_IsCollapsableWhitespace(int param_1_)
{
  short param_1 = (short)param_1_;
  if ((((param_1 != 0x20) && (param_1 != 9)) && (param_1 != 0xc)) &&
     (((param_1 != 0xd && (param_1 != 10)) && (param_1 != 0x200b)))) {
    return 0;
  }
  return 1;
}

// FUN_008eb7a0 @ 0x008eb7a0 (SporeApp(V2).c:781337) [vcall_this]
void FUN_008eb7a0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x25c) != 0) {
    iVar1 = *(int *)(param_1 + 600);
    while (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x25c) + 8))((void *)(*(int *)(param_1 + 0x25c)), *(undefined4 *)(iVar1 + 8));
      iVar1 = *(int *)(param_1 + 600);
    }
  }
  return;
}

// FUN_008eb830 @ 0x008eb830 (SporeApp(V2).c:781369) [vcall_this]
void FUN_008eb830(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_008eb910 @ 0x008eb910 (SporeApp(V2).c:781407) [vcall_this]
void FUN_008eb910(void *this, uint param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2)) {
    iVar1 = *(int *)((int)this + 0x44);
    piVar2 = *(int **)(iVar1 + param_1 * 4);
    if (param_2 != piVar2) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)(iVar1 + param_1 * 4) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_008eba20 @ 0x008eba20 (SporeApp(V2).c:781478) [ci_lift]
void FUN_008eba20_ghidra(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  
  *(uint *)((int)this + 0x26c) = param_1;
  *(uint *)((int)this + 0x270) = param_2;
  puVar1 = &param_2;
  if (param_1 <= param_2) {
    puVar1 = &param_1;
  }
  *(uint *)((int)this + 0x274) = *puVar1;
  if (param_1 < param_2) {
    *(uint *)((int)this + 0x278) = param_2;
    return;
  }
  *(uint *)((int)this + 0x278) = param_1;
  return;
}

// FUN_008eba70 @ 0x008eba70 (SporeApp(V2).c:781500)
undefined4 FUN_008eba70(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  if (((param_2[1] - *param_2 ^ (int)piVar1 - (int)piVar2) & 0xfffffffcU) != 0) {
    return 1;
  }
  if (piVar2 != piVar1) {
    iVar3 = *param_2 - (int)piVar2;
    do {
      if (*piVar2 != *(int *)(iVar3 + (int)piVar2)) {
        return 1;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return 0;
}

// FUN_008ebac0 @ 0x008ebac0 (SporeApp(V2).c:781526)
undefined4 * FUN_008ebac0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x278) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_008ebb30 @ 0x008ebb30 (SporeApp(V2).c:781550)
void FUN_008ebb30(void *this, uint param_1)
{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_008ebac0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      psVar1 = *(short **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (psVar1 != (short *)0x0) {
        uVar4 = FUN_00894440(psVar1);
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = *(undefined4 *)(psVar1 + 0x13c);
        *(undefined4 *)(psVar1 + 0x13c) = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = psVar1;
        psVar1 = *(short **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008ebbe0 @ 0x008ebbe0 (SporeApp(V2).c:781593)
void FUN_008ebbe0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[0x9e];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008ebc50 @ 0x008ebc50 (SporeApp(V2).c:781626)
undefined4 * FUN_008ebc50(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,param_3);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437dc4;
  return this;
}

// FUN_008ebca0 @ 0x008ebca0 (SporeApp(V2).c:781649)
undefined4 * FUN_008ebca0(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,7);
  *(undefined4 *)((int)this + 0xc4) = 1;
  *(undefined4 *)((int)this + 200) = 1;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined ***)this = &PTR_FUN_01437e18;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  return this;
}

// FUN_008ebd00 @ 0x008ebd00 (SporeApp(V2).c:781665)
undefined4 * FUN_008ebd00(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,9);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437e58;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  return this;
}

// EA_XHTML_Layout_Page_DestroyLayoutItems @ 0x008ebd50 (SporeApp(V2).c:781689) [code_label, vcall_this]
void EA_XHTML_Layout_Page_DestroyLayoutItems(int *param_1)
{
  extern uint LAB_008ebda9();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (1 < param_1[4])) {
    if (param_1[6] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 5;
      }
      if (piVar1 == piVar3) break;
      if (piVar1[2] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar1[2] + -4;
      }
      iVar2 = piVar1[1];
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
LAB_008ebda9: ;
        iVar2 = 0;
      }
      else {
        piVar3 = (int *)(iVar2 + -4);
        if (piVar3 == (int *)0x0) goto LAB_008ebda9;
      }
      *(int *)(iVar4 + 4) = iVar2;
      piVar3[2] = iVar4 + 4;
      piVar1[1] = 0;
      piVar1[2] = 0;
      EA_XHTML_Layout_Page_DestroyLayoutItems(piVar1);
      piVar1 = piVar3;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}

// FUN_008ec020 @ 0x008ec020 (SporeApp(V2).c:781854) [ci_lift, regvars]
void * FUN_008ec020_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x9f00,0x27c,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x9f00;
  *(undefined4 *)((int)this + 0x2c) = 0x27c;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_008ebac0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_008ec0e0 @ 0x008ec0e0 (SporeApp(V2).c:781889)
undefined4 * FUN_008ec0e0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    sym_0TextStyle_0820b0(this_00,param_1);
  }
  this_00[0x9e] = 0;
  return this_00;
}

// sym_1_DoFindNode_161710 @ 0x008ec130 (SporeApp(V2).c:781910)
int sym_1_DoFindNode_161710(int param_1, ushort *param_2)
{
  uint uVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = sym_8Text(param_2,param_1);
    if ((char)uVar1 != '\0') break;
    param_1 = *(int *)(param_1 + 0x278);
  }
  return param_1;
}

// FUN_008ec170 @ 0x008ec170 (SporeApp(V2).c:781928)
undefined4 * FUN_008ec170(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,8);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437e8c;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  return this;
}

// FUN_008ec1c0 @ 0x008ec1c0 (SporeApp(V2).c:781954)
undefined4 * FUN_008ec1c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008ec200 @ 0x008ec200 (SporeApp(V2).c:781973)
void FUN_008ec200(void *this, int *param_1, ushort *param_2)
{
  uint uVar1;
  int local_8;
  int local_4;
  
  uVar1 = FUN_00894440((short *)param_2);
  uVar1 = uVar1 % *(uint *)((int)this + 8);
  local_8 = sym_1_DoFindNode_161710(*(int *)(*(int *)((int)this + 4) + uVar1 * 4),param_2);
  if (local_8 == 0) {
    local_8 = *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
    local_4 = *(int *)((int)this + 4) + *(int *)((int)this + 8) * 4;
  }
  else {
    local_4 = *(int *)((int)this + 4) + uVar1 * 4;
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_008ec280 @ 0x008ec280 (SporeApp(V2).c:781997) [frame]
void FUN_008ec280(void *this, int *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = FUN_00894440((short *)param_2);
  uVar5 = uVar2 % *(uint *)((int)this + 8);
  iVar3 = sym_1_DoFindNode_161710(*(int *)(*(int *)((int)this + 4) + uVar5 * 4),param_2);
  if (iVar3 == 0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                 *(float *)((int)this + 0xc),1.4013e-45);
    puVar4 = FUN_008ec0e0(this,(undefined4 *)param_2);
    if (local_8[0] != '\0') {
      uVar5 = uVar2 % local_4;
      FUN_008ebb30(this,local_4);
    }
    iVar3 = uVar5 * 4;
    puVar4[0x9e] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar4;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar1 = *(int *)((int)this + 4);
    *param_1 = (int)puVar4;
    param_1[1] = iVar1 + iVar3;
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  param_1[1] = *(int *)((int)this + 4) + uVar5 * 4;
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_008ec6b0 @ 0x008ec6b0 (SporeApp(V2).c:782171) [ci_lift, frame]
void * FUN_008ec6b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x9f00,0x27c,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xa038;
  local_8 = 0x27c;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_008ec020(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_008ebb30(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// EA_XHTML_Layout_Page_AllocateResourceSlot @ 0x008ec910 (SporeApp(V2).c:782288) [frame, vcall_this]
int EA_XHTML_Layout_Page_AllocateResourceSlot(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x48);
  local_4 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2;
  if (piVar1 < *(int **)(param_1 + 0x4c)) {
    *(int **)(param_1 + 0x48) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      return iVar2;
    }
  }
  else {
    FUN_00962210((int *)(param_1 + 0x44),piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
  }
  return iVar2;
}
#undef local_4

// FUN_008ecc10 @ 0x008ecc10 (SporeApp(V2).c:782494) [vcall_this]
void FUN_008ecc10(undefined4 param_1, int *param_2, void *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar4 = *param_2;
  uVar6 = 0;
  if (param_2[1] - iVar4 >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(uVar6 * 4 + iVar4) + 4);
      if ((piVar1 == (int *)0x0) || (cVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar3 != '\0'))
      {
        puVar2 = *(undefined4 **)((int)param_3 + 4);
        puVar5 = (undefined4 *)(*param_2 + uVar6 * 4);
        if (puVar2 < *(undefined4 **)((int)param_3 + 8)) {
          *(undefined4 **)((int)param_3 + 4) = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar5;
          }
        }
        else {
          FUN_00899480(param_3,puVar2,puVar5);
        }
      }
      iVar4 = *param_2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(param_2[1] - iVar4 >> 2));
  }
  return;
}

// EA_XHTML_Layout_Page_SetElementHover @ 0x008ecc90 (SporeApp(V2).c:782532) [frame]
undefined1 EA_XHTML_Layout_Page_SetElementHover(void *this, uint param_1)
{
  GHIDRA_FRAME(0x110);
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_10d GHIDRA_FVAR(undefined1, 0x10d)
#define local_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define local_104 GHIDRA_FVAR(undefined1 *, 0x104)
#define local_100 GHIDRA_FVAR(undefined1 **, 0x100)
#define local_f8 GHIDRA_FVAR(undefined1 *, 0xf8)
#define local_f0 GHIDRA_FARR(undefined1, [64], 0xf0)
#define local_b0 GHIDRA_FVAR(undefined1 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a8 GHIDRA_FVAR(int **, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_98 GHIDRA_FARR(undefined1, [64], 0x98)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  uVar3 = *(uint *)((int)this + 0x264);
  if (param_1 == uVar3) {
    return 0;
  }
  local_10d = 0;
  for (; uVar3 != 0; uVar3 = FUN_00ff0420(uVar3)) {
    puVar1 = (undefined4 *)FUN_008e52f0(uVar3);
    if (puVar1 != (undefined4 *)0x0) {
      local_108 = local_f0;
      local_100 = &local_b0;
      local_b0 = local_98;
      local_a8 = &local_58;
      local_104 = local_108;
      local_f8 = local_108;
      local_ac = local_b0;
      local_a0 = local_b0;
      local_58 = local_40;
      local_54 = local_40;
      FUN_008ec970(this,puVar1,&local_108);
      FUN_008ecc10(puVar1,(int *)&local_108,&local_b0);
      puVar1[0xc] = 0;
      FUN_008ecc10(puVar1,(int *)&local_108,&local_58);
      uVar2 = FUN_008eba70((int *)&local_b0,(int *)&local_58);
      if ((char)uVar2 != '\0') {
        local_10d = 1;
      }
      if ((local_b0 != (undefined1 *)0x0) && (local_b0 != local_a0)) {
        FUN_00f47380((int)local_b0);
      }
      if ((local_58 != (int *)0x0) && (local_58 != local_40)) {
        FUN_00f47380((int)local_58);
      }
      if ((local_108 != (undefined1 *)0x0) && (local_108 != local_f8)) {
        FUN_00f47380((int)local_108);
      }
    }
  }
  *(uint *)((int)this + 0x264) = param_1;
  do {
    if (param_1 == 0) {
      return local_10d;
    }
    puVar1 = (undefined4 *)FUN_008e52f0(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      local_b0 = local_98;
      local_108 = local_f0;
      local_a8 = &local_58;
      local_100 = &local_b0;
      local_104 = local_108;
      local_f8 = local_108;
      local_ac = local_b0;
      local_a0 = local_b0;
      local_58 = local_40;
      local_54 = local_40;
      FUN_008ec970(this,puVar1,&local_b0);
      FUN_008ecc10(puVar1,(int *)&local_b0,&local_108);
      puVar1[0xc] = 1;
      FUN_008ecc10(puVar1,(int *)&local_b0,&local_58);
      if ((((int)local_54 - (int)local_58 ^ (int)local_104 - (int)local_108) & 0xfffffffcU) == 0) {
        if (local_58 != local_54) {
          piVar4 = local_58;
          do {
            if (*piVar4 != *(int *)((int)piVar4 + ((int)local_108 - (int)local_58)))
            goto LAB_008ecf18;
            piVar4 = piVar4 + 1;
          } while (piVar4 != local_54);
        }
      }
      else {
LAB_008ecf18: ;
        local_10d = 1;
      }
      if ((local_58 != (int *)0x0) && (local_58 != local_40)) {
        FUN_00f47380((int)local_58);
      }
      if ((local_108 != (undefined1 *)0x0) && (local_108 != local_f8)) {
        FUN_00f47380((int)local_108);
      }
      if ((local_b0 != (undefined1 *)0x0) && (local_b0 != local_a0)) {
        FUN_00f47380((int)local_b0);
      }
    }
    param_1 = FUN_00ff0420(param_1);
  } while( true );
}
#undef local_10d
#undef local_108
#undef local_104
#undef local_100
#undef local_f8
#undef local_f0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_98
#undef local_58
#undef local_54
#undef local_40

// FUN_008ecfa0 @ 0x008ecfa0 (SporeApp(V2).c:782642) [code_label, frame, vcall_this]
undefined4 * FUN_008ecfa0(void *this, int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x4c0);
  char param_3 = (char)param_3_;
  extern uint LAB_008ed5c5();
  extern uint LAB_008ed760();
  extern uint LAB_008ed906();
  extern uint LAB_008ed9e4();
  extern uint LAB_008eda44();
  extern uint LAB_008edb21();
  short sVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  short *psVar23;
#define cStack_4b9 GHIDRA_FVAR(char, 0x4b9)
#define local_4b8 GHIDRA_FVAR(int *, 0x4b8)
#define puStack_4b4 GHIDRA_FVAR(undefined4 *, 0x4b4)
#define local_4a8 GHIDRA_FVAR(undefined1 *, 0x4a8)
#define local_4a4 GHIDRA_FVAR(undefined1 *, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined1 *, 0x4a0)
#define local_498 GHIDRA_FVAR(undefined1 *, 0x498)
#define local_490 GHIDRA_FARR(undefined1, [64], 0x490)
#define local_450 GHIDRA_FARR(undefined1, [892], 0x450)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
  
  local_4a8 = local_490;
  local_4a0 = local_450;
  local_4a4 = local_4a8;
  local_498 = local_4a8;
  FUN_008fc130(local_450,param_2);
  puVar4 = local_4a4;
  puVar3 = local_4a8;
  if (param_1[10] == 0xb) goto switchD_008ed1c6_caseD_c;
  memcpy(local_4a8,local_4a4,0);
  local_4a4 = local_4a4 + ((int)puVar4 - (int)puVar3 >> 2) * -4;
  FUN_008ec970(this,param_1,&local_4a8);
  uVar8 = (int)local_4a4 - (int)local_4a8 >> 2;
  uVar17 = uVar8 * 4 + 7 & 0xfffffff8;
  if (((int)((*(int *)((int)this + 8) - uVar17) - *(int *)((int)this + 0xc)) < 0) &&
     (uVar9 = AllocateNewBlock(this,uVar17), (char)uVar9 == '\0')) {
    local_4b8 = (void *)0x0;
  }
  else {
    local_4b8 = *(int **)((int)this + 0xc);
    *(uint *)((int)this + 0xc) = uVar17 + (int)local_4b8;
    *(uint *)((int)this + 0x10) = uVar17 + (int)local_4b8;
  }
  memcpy(local_4b8,local_4a8,uVar8 * 4);
  FUN_008eae80(param_1,(int)local_4b8,uVar8,local_450);
  if (param_1[10] == 0xd) {
    if (local_a8 != 0) {
      puVar10 = (undefined4 *)FUN_008e2540(0x18,this);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        FUN_008eae40(puVar10,(int)this,0);
        *puVar10 = &PTR_LAB_01437da4;
      }
      FUN_008e8650((int)local_450);
      if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
        FUN_00f47380((int)local_4a8);
      }
      return puVar10;
    }
    goto switchD_008ed1c6_caseD_c;
  }
  iVar18 = 0;
  if (*(int *)(param_2 + 0x3a8) == 1) {
    iVar18 = 3;
    local_a8 = 2;
  }
  else if ((local_cc == 2) || (local_cc == 3)) {
    iVar18 = 5;
  }
  else if (local_d4 == 0) {
    if (((local_a8 == 3) || (local_a8 == 7)) || (local_a8 == 4)) {
      iVar18 = 1;
    }
    else if (local_a8 != 0) {
      iVar18 = 2;
    }
  }
  else {
    iVar18 = 4;
  }
  cVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  cVar6 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  switch(local_a8) {
  case 2: ;
  case 4: ;
switchD_008ed1c6_caseD_2: ;
    pvVar11 = (void *)FUN_008e2540(0xc4,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008e7f90(pvVar11,(int)this,param_1,3);
    break;
  case 3: ;
    if (((iVar18 != 1) || (cVar5 != '\0')) || (cVar6 != '\0')) goto switchD_008ed1c6_caseD_2;
    pvVar11 = (void *)FUN_008e2540(0x5c,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebc50(pvVar11,(int)this,param_1,2);
    break;
  case 5: ;
    pvVar11 = (void *)FUN_008e2540(0x100,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008eb250(pvVar11,(int)this,param_1);
    break;
  case 6: ;
  case 7: ;
    pvVar11 = (void *)FUN_008e2540(0x10c,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008f1120(pvVar11,(int)this,param_1);
    break;
  case 8: ;
    pvVar11 = (void *)FUN_008e2540(0x80,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ec170(pvVar11,(int)this,param_1);
    break;
  case 9: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,0);
    break;
  case 10: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,1);
    break;
  case 0xb: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,2);
    break;
  default: ;
    goto switchD_008ed1c6_caseD_c;
  case 0xd: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,3);
    break;
  case 0xe: ;
    pvVar11 = (void *)FUN_008e2540(0xf8,this);
    if (pvVar11 == (void *)0x0) {
      puStack_4b4 = (undefined4 *)0x0;
    }
    else {
      puStack_4b4 = FUN_008ebca0(pvVar11,(int)this,param_1);
    }
    iVar18 = 2;
  }
  if (puStack_4b4 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + 1;
    puStack_4b4[9] = local_4b8;
    puStack_4b4[0xd] = iVar18;
    puStack_4b4[10] = uVar8;
    puStack_4b4[0xb] = local_a8;
    puStack_4b4[0xc] = local_cc;
    cVar5 = EA_XHTML_Style_StyleState_HasBorder((int)local_450);
    if (cVar5 != '\0') {
      iVar12 = FUN_008e2540(0x34,this);
      puStack_4b4[0x10] = iVar12;
    }
    bVar7 = EA_XHTML_Style_StyleState_HasBackground((int)local_450);
    if (bVar7) {
      pvVar11 = (void *)FUN_008e2540(0x48,this);
      if (pvVar11 == (void *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_008e6130(pvVar11,this);
      }
      puStack_4b4[0x11] = uVar9;
    }
    cVar5 = '\x01';
    cStack_4b9 = '\x01';
    if ((iStack_a4 == 1) || (iStack_a4 == 2)) {
      cVar5 = '\0';
      cStack_4b9 = '\0';
    }
    if ((param_3 != '\0') || (local_a8 != 3)) {
      param_3 = cVar5;
    }
    if ((iVar18 != 1) && (*(int *)((int)this + 0x40) != 0)) {
      iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
      while (0 < iVar18) {
        iVar18 = *(int *)((int)this + 0x40);
        sVar1 = *(short *)(*(int *)(iVar18 + 0x18) + -2 + *(int *)(iVar18 + 0x1c) * 2);
        if (((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
            ((sVar1 != 0xd && (sVar1 != 10)))) && (sVar1 != 0x200b)) break;
        *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x1c) + -1;
        iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
      }
      *(undefined4 *)((int)this + 0x40) = 0;
    }
    if (param_1[6] == 0) {
      local_4b8 = (int *)0x0;
    }
    else {
      local_4b8 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = param_1 + 5;
      }
      if (local_4b8 == piVar13) break;
      iVar18 = Type_0b52a0((int)local_4b8);
      if (iVar18 == 1) {
        puVar10 = FUN_008ecfa0(this,local_4b8,(int)local_450,param_3);
        param_3 = cStack_4b9;
        if ((puVar10 == (undefined4 *)0x0) || (puVar10[0xd] == 2)) {
          if (*(int *)((int)this + 0x40) != 0) {
            iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
            while (0 < iVar18) {
              iVar18 = *(int *)((int)this + 0x40);
              sVar1 = *(short *)(*(int *)(iVar18 + 0x18) + -2 + *(int *)(iVar18 + 0x1c) * 2);
              if (((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
                  ((sVar1 != 0xd && (sVar1 != 10)))) && (sVar1 != 0x200b)) break;
              *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x1c) + -1;
              iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
            }
            *(undefined4 *)((int)this + 0x40) = 0;
          }
        }
        else {
LAB_008ed617: ;
          param_3 = '\0';
        }
LAB_008ed61f: ;
        if (puVar10 != (undefined4 *)0x0) {
          puVar15 = puVar10 + 1;
          puVar10[2] = puStack_4b4[7];
          *puVar15 = puStack_4b4 + 6;
          puStack_4b4[7] = puVar15;
          *(undefined4 **)puVar10[2] = puVar15;
        }
      }
      else {
        iVar18 = Type_0b52a0((int)local_4b8);
        if (iVar18 == 2) {
          psVar23 = (short *)local_4b8[6];
          iVar18 = local_4b8[7];
          if (param_3 == '\0') {
LAB_008ed5c5: ;
            if (0 < iVar18) {
              pvVar11 = (void *)FUN_008e2540(0x24,this);
              if (pvVar11 == (void *)0x0) {
                puVar10 = (undefined4 *)0x0;
              }
              else {
                puVar10 = FUN_008eb6f0(pvVar11,(int)this,psVar23,iVar18);
              }
              *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + iVar18;
              uVar9 = EA_XHTML_Layout_IsCollapsableWhitespace(psVar23[iVar18 + -1]);
              if ((char)uVar9 == '\0') {
                *(undefined4 *)((int)this + 0x40) = 0;
                goto LAB_008ed617;
              }
              param_3 = cStack_4b9;
              *(undefined4 **)((int)this + 0x40) = puVar10;
              goto LAB_008ed61f;
            }
          }
          else {
            for (; 0 < iVar18; iVar18 = iVar18 + -1) {
              sVar1 = *psVar23;
              if ((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
                 (((sVar1 != 0xd && (sVar1 != 10)) && (sVar1 != 0x200b)))) goto LAB_008ed5c5;
              psVar23 = psVar23 + 1;
            }
          }
        }
      }
      if (local_4b8[1] == 0) {
        local_4b8 = (int *)0x0;
      }
      else {
        local_4b8 = (int *)(local_4b8[1] + -4);
      }
    }
    if (((local_a8 == 6) || (local_a8 == 7)) || (local_a8 == 8)) {
      iVar18 = puStack_4b4[6];
      do {
        if (iVar18 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)(iVar18 + -4);
        }
        while( true ) {
          if (puStack_4b4 == (undefined4 *)0xffffffe8) {
            puVar15 = (undefined4 *)0x0;
          }
          else {
            puVar15 = puStack_4b4 + 5;
          }
          if (puVar10 == puVar15) {
            if ((local_a8 != 6) && (local_a8 != 7)) goto LAB_008ed9b3;
            if (puStack_4b4[6] == 0) {
              puVar10 = (undefined4 *)0x0;
            }
            else {
              puVar10 = (undefined4 *)(puStack_4b4[6] + -4);
            }
            goto LAB_008ed850;
          }
          puVar15 = puVar10;
          if (6 < (int)puVar10[4]) break;
          while( true ) {
            if (puStack_4b4 == (undefined4 *)0xffffffe8) {
              puVar19 = (undefined4 *)0x0;
            }
            else {
              puVar19 = puStack_4b4 + 5;
            }
            if ((puVar15 == puVar19) || (6 < (int)puVar15[4])) break;
            if (puVar15[1] == 0) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = (undefined4 *)(puVar15[1] + -4);
            }
          }
          if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0xf8 < 0) &&
             (uVar9 = AllocateNewBlock(this,0xf8), (char)uVar9 == '\0')) {
LAB_008ed760: ;
            puVar19 = (undefined4 *)0x0;
          }
          else {
            puVar19 = *(undefined4 **)((int)this + 0xc);
            *(undefined4 **)((int)this + 0xc) = puVar19 + 0x3e;
            *(undefined4 **)((int)this + 0x10) = puVar19 + 0x3e;
            if (puVar19 == (undefined4 *)0x0) goto LAB_008ed760;
            FUN_008e7f90(puVar19,(int)this,0,7);
            *puVar19 = &PTR_FUN_01437e18;
            puVar19[0x31] = 1;
            puVar19[0x32] = 1;
            puVar19[0x33] = 0;
            puVar19[0x34] = 0;
            puVar19[0x35] = 0;
            puVar19[0x36] = 0;
          }
          puVar19[0xd] = 2;
          puVar19[9] = 0;
          puVar19[10] = 0;
          puVar19[0xb] = 0xe;
          puVar19[0xc] = 0;
          if (puVar19 == (undefined4 *)0xffffffe8) {
            puVar16 = (undefined4 *)0x0;
          }
          else {
            puVar16 = puVar19 + 5;
          }
          if (puVar10 != puVar15) {
            if (puVar15[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = puVar15[2] + -4;
            }
            piVar13 = (int *)(iVar18 + 4);
            *(undefined4 *)(*(int *)(iVar18 + 4) + 4) = puVar10[2];
            *(int *)puVar10[2] = *piVar13;
            if (puVar16[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = puVar16[2] + -4;
            }
            *(undefined4 *)(iVar18 + 4) = puVar10 + 1;
            puVar10[2] = (undefined4 *)(iVar18 + 4);
            *piVar13 = (int)(puVar16 + 1);
            puVar16[2] = piVar13;
          }
          if (puVar15[2] == 0) {
            iVar18 = 0;
          }
          else {
            iVar18 = puVar15[2] + -4;
          }
          piVar13 = puVar19 + 1;
          puVar15[2] = piVar13;
          *(int *)(iVar18 + 4) = (int)piVar13;
          *piVar13 = (int)(puVar15 + 1);
          puVar19[2] = (int *)(iVar18 + 4);
          puVar10 = puVar15;
        }
        iVar18 = puVar10[1];
      } while( true );
    }
LAB_008ed9b3: ;
    if ((puStack_4b4[0xd] != 1) && (puStack_4b4[0xd] != 0)) {
      piVar13 = puStack_4b4 + 6;
      bVar7 = false;
      bVar2 = false;
      if (puStack_4b4[6] == 0) goto LAB_008ed9e4;
      piVar20 = (int *)(puStack_4b4[6] + -4);
      while( true ) {
        if (piVar13 == (int *)0x0) {
          piVar22 = (int *)0x0;
        }
        else {
          piVar22 = puStack_4b4 + 5;
        }
        if (piVar20 == piVar22) break;
        iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
        if (iVar18 == 1) {
          bVar7 = true;
        }
        else {
          iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
          if (iVar18 == 2) {
            bVar2 = true;
          }
        }
        if (piVar20[1] == 0) {
LAB_008ed9e4: ;
          piVar20 = (int *)0x0;
        }
        else {
          piVar20 = (int *)(piVar20[1] + -4);
        }
      }
      if ((bVar7) && (bVar2)) {
        if (*piVar13 == 0) goto LAB_008eda44;
        piVar20 = (int *)(*piVar13 + -4);
        while( true ) {
          if (piVar13 == (int *)0x0) {
            piVar22 = (int *)0x0;
          }
          else {
            piVar22 = puStack_4b4 + 5;
          }
          if (piVar20 == piVar22) break;
          iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
          piVar22 = piVar20;
          piVar21 = piVar20;
          local_4b8 = piVar20;
          if (iVar18 == 1) {
            while( true ) {
              if (piVar13 == (int *)0x0) {
                piVar14 = (int *)0x0;
              }
              else {
                piVar14 = puStack_4b4 + 5;
              }
              if (((piVar21 == piVar14) || (iVar18 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21)), iVar18 == 2))
                 || (iVar18 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21)), iVar18 == 5)) break;
              iVar12 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21));
              iVar18 = piVar21[1];
              if (iVar12 == 1) {
                if (iVar18 == 0) {
                  local_4b8 = (int *)0x0;
                  piVar22 = (int *)0x0;
                  piVar21 = (int *)0x0;
                }
                else {
                  piVar22 = (int *)(iVar18 + -4);
                  piVar21 = piVar22;
                  local_4b8 = piVar22;
                }
              }
              else if (iVar18 == 0) {
                piVar21 = (int *)0x0;
              }
              else {
                piVar21 = (int *)(iVar18 + -4);
              }
            }
            if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x40 < 0) &&
               (uVar9 = AllocateNewBlock(this,0x40), (char)uVar9 == '\0')) {
LAB_008edb21: ;
              puVar10 = (undefined4 *)0x0;
            }
            else {
              puVar10 = *(undefined4 **)((int)this + 0xc);
              *(undefined4 **)((int)this + 0xc) = puVar10 + 0x10;
              *(undefined4 **)((int)this + 0x10) = puVar10 + 0x10;
              if (puVar10 == (undefined4 *)0x0) goto LAB_008edb21;
              FUN_008eae40(puVar10,(int)this,4);
              puVar15 = puVar10 + 6;
              *puVar10 = &PTR_FUN_01437df8;
              puVar10[7] = puVar15;
              *puVar15 = puVar15;
            }
            if (puVar10 == (undefined4 *)0xffffffe8) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = puVar10 + 5;
            }
            if (piVar20 != piVar22) {
              if (piVar22[2] == 0) {
                iVar18 = 0;
              }
              else {
                iVar18 = piVar22[2] + -4;
              }
              piVar22 = (int *)(iVar18 + 4);
              *(int *)(*(int *)(iVar18 + 4) + 4) = piVar20[2];
              *(int *)piVar20[2] = *piVar22;
              if (puVar15[2] == 0) {
                iVar18 = 0;
              }
              else {
                iVar18 = puVar15[2] + -4;
              }
              *(int *)(iVar18 + 4) = (int)(piVar20 + 1);
              piVar20[2] = iVar18 + 4;
              *piVar22 = (int)(puVar15 + 1);
              puVar15[2] = piVar22;
              piVar22 = local_4b8;
            }
            if (piVar22[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = piVar22[2] + -4;
            }
            if (puVar10 == (undefined4 *)0x0) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = puVar10 + 1;
            }
            piVar22[2] = (int)puVar15;
            *(int *)(iVar18 + 4) = (int)puVar15;
            puVar10[2] = (int *)(iVar18 + 4);
            puVar10[1] = piVar22 + 1;
            piVar20 = piVar21;
          }
          else if (piVar20[1] == 0) {
LAB_008eda44: ;
            piVar20 = (int *)0x0;
          }
          else {
            piVar20 = (int *)(piVar20[1] + -4);
          }
        }
      }
    }
    FUN_008e8650((int)local_450);
    if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
      FUN_00f47380((int)local_4a8);
    }
    return puStack_4b4;
  }
switchD_008ed1c6_caseD_c: ;
  FUN_008e8650((int)local_450);
  if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
    FUN_00f47380((int)local_4a8);
  }
  return (undefined4 *)0x0;
LAB_008ed850: ;
  if (puStack_4b4 == (undefined4 *)0xffffffe8) {
    puVar15 = (undefined4 *)0x0;
  }
  else {
    puVar15 = puStack_4b4 + 5;
  }
  if (puVar10 != puVar15) {
    puVar15 = puVar10;
    if (puVar10[4] == 7) {
      while( true ) {
        if (puStack_4b4 == (undefined4 *)0xffffffe8) {
          puVar19 = (undefined4 *)0x0;
        }
        else {
          puVar19 = puStack_4b4 + 5;
        }
        if ((puVar15 == puVar19) || (puVar15[4] != 7)) break;
        if (puVar15[1] == 0) {
          puVar15 = (undefined4 *)0x0;
        }
        else {
          puVar15 = (undefined4 *)(puVar15[1] + -4);
        }
      }
      if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x80 < 0) &&
         (uVar9 = AllocateNewBlock(this,0x80), (char)uVar9 == '\0')) {
LAB_008ed906: ;
        puVar19 = (undefined4 *)0x0;
      }
      else {
        puVar19 = *(undefined4 **)((int)this + 0xc);
        *(undefined4 **)((int)this + 0xc) = puVar19 + 0x20;
        *(undefined4 **)((int)this + 0x10) = puVar19 + 0x20;
        if (puVar19 == (undefined4 *)0x0) goto LAB_008ed906;
        FUN_008eae40(puVar19,(int)this,8);
        puVar16 = puVar19 + 6;
        puVar19[7] = puVar16;
        *puVar16 = puVar16;
        puVar19[8] = 0;
        puVar19[9] = 0;
        puVar19[10] = 0;
        puVar19[0xd] = 0;
        puVar19[0xe] = 0;
        puVar19[0xf] = 0;
        puVar19[0x10] = 0;
        puVar19[0x11] = 0;
        *puVar19 = &PTR_FUN_01437e8c;
        puVar19[0x17] = 0;
        puVar19[0x18] = 0;
        puVar19[0x19] = 0;
      }
      puVar19[0xd] = 2;
      puVar19[9] = 0;
      puVar19[10] = 0;
      puVar19[0xb] = 0xe;
      puVar19[0xc] = 0;
      if (puVar19 == (undefined4 *)0xffffffe8) {
        puVar16 = (undefined4 *)0x0;
      }
      else {
        puVar16 = puVar19 + 5;
      }
      if (puVar10 != puVar15) {
        if (puVar15[2] == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = puVar15[2] + -4;
        }
        piVar13 = (int *)(iVar18 + 4);
        *(undefined4 *)(*(int *)(iVar18 + 4) + 4) = puVar10[2];
        *(int *)puVar10[2] = *piVar13;
        if (puVar16[2] == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = puVar16[2] + -4;
        }
        *(int *)(iVar18 + 4) = (int)(puVar10 + 1);
        puVar10[2] = (int *)(iVar18 + 4);
        *piVar13 = (int)(puVar16 + 1);
        puVar16[2] = piVar13;
      }
      if (puVar15[2] == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = puVar15[2] + -4;
      }
      piVar13 = puVar19 + 1;
      puVar15[2] = piVar13;
      *(int *)(iVar18 + 4) = (int)piVar13;
      puVar19[2] = (int *)(iVar18 + 4);
      *piVar13 = (int)(puVar15 + 1);
      puVar10 = puVar15;
    }
    else if (puVar10[1] == 0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = (undefined4 *)(puVar10[1] + -4);
    }
    goto LAB_008ed850;
  }
  goto LAB_008ed9b3;
}
#undef cStack_4b9
#undef local_4b8
#undef puStack_4b4
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_498
#undef local_490
#undef local_450
#undef local_d4
#undef local_cc
#undef local_a8
#undef iStack_a4

// FUN_008edd30 @ 0x008edd30 (SporeApp(V2).c:783380)
void FUN_008edd30(void *this, undefined4 param_1, undefined4 *param_2)
{
  FUN_0089b250(this,param_1,param_2,'\0','\0');
  return;
}

// FUN_008edd50 @ 0x008edd50 (SporeApp(V2).c:783389) [ci_lift, unknown_ret]
undefined4 FUN_008edd50_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this);
  *(undefined4 *)(iVar1 + 0x348) = *param_1;
  *(undefined4 *)(iVar1 + 0x33c) = param_1[1];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008edd80 @ 0x008edd80 (SporeApp(V2).c:783402)
void FUN_008edd80(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this);
  *param_1 = *(undefined4 *)(iVar1 + 0x348);
  param_1[1] = *(undefined4 *)(iVar1 + 0x33c);
  return;
}

// int_1b4600 @ 0x008edfc0 (SporeApp(V2).c:783522)
int int_1b4600(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0xc;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + 8 + iVar1 * 0xc) < *param_3) {
        param_1 = param_1 + iVar1 * 0xc + 0xc;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_008ee720 @ 0x008ee720 (SporeApp(V2).c:783814)
void FUN_008ee720(void *this, undefined4 param_1, undefined4 *param_2)
{
  FUN_0089b250((void *)((int)this + 4),param_1,param_2,'\0','\0');
  return;
}

// FUN_008ee740 @ 0x008ee740 (SporeApp(V2).c:783823)
void FUN_008ee740(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this + 4);
  *(undefined4 *)(iVar1 + 0x348) = *param_1;
  *(undefined4 *)(iVar1 + 0x33c) = param_1[1];
  return;
}

// FUN_008ee770 @ 0x008ee770 (SporeApp(V2).c:783836)
void FUN_008ee770(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this + 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x348);
  param_1[1] = *(undefined4 *)(iVar1 + 0x33c);
  return;
}

// FUN_008ee7b0 @ 0x008ee7b0 (SporeApp(V2).c:783860) [vcall_this]
void FUN_008ee7b0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  (**(code **)(**(int **)this + 0x38))
            ((void *)(*(int *)this), *(float *)((int)this + 0x534) + param_1,*(float *)((int)this + 0x538) + param_2,
             *(float *)((int)this + 0x534) + param_3,*(float *)((int)this + 0x538) + param_4);
  return;
}

// FUN_008ee990 @ 0x008ee990 (SporeApp(V2).c:783926) [frame]
void FUN_008ee990(void *this, void *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar1 = param_1;
  uVar2 = FUN_008eaf30(param_1,(int *)&param_1,&local_4,*(int *)((int)param_1 + 0x1c));
  if ((char)uVar2 != '\0') {
    iVar3 = GetEndCharIndex((int)this + 4);
    local_8 = (int)param_1 + iVar3;
    puVar4 = &local_8;
    if (*(uint *)((int)this + 0x560) <= (uint)((int)param_1 + iVar3)) {
      puVar4 = (uint *)((int)this + 0x560);
    }
    *(uint *)((int)this + 0x560) = *puVar4;
    local_8 = local_4 + iVar3;
    puVar4 = &local_8;
    if ((uint)(local_4 + iVar3) <= *(uint *)((int)this + 0x564)) {
      puVar4 = (uint *)((int)this + 0x564);
    }
    *(uint *)((int)this + 0x564) = *puVar4;
  }
  EA_Text_Typesetter_AddStyleChange((void *)((int)this + 4),param_2);
  FUN_0089b1e0((void *)((int)this + 4),*(undefined4 *)((int)pvVar1 + 0x18),
               *(undefined4 *)((int)pvVar1 + 0x1c));
  return;
}
#undef local_8
#undef local_4

// FUN_008eeac0 @ 0x008eeac0 (SporeApp(V2).c:784001)
undefined4 FUN_008eeac0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_3 + *(float *)((int)this + 0x534);
  fVar2 = param_4 + *(float *)((int)this + 0x538);
  if ((((*(float *)((int)this + 0x544) <= fVar1 && fVar1 != *(float *)((int)this + 0x544)) &&
       (param_1 + *(float *)((int)this + 0x534) < *(float *)((int)this + 0x54c))) &&
      (*(float *)((int)this + 0x548) <= fVar2 && fVar2 != *(float *)((int)this + 0x548))) &&
     (*(float *)((int)this + 0x538) + param_2 < *(float *)((int)this + 0x550))) {
    return 1;
  }
  return 0;
}

// FUN_008eeb30 @ 0x008eeb30 (SporeApp(V2).c:784021) [vcall_this]
void FUN_008eeb30(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  (**(code **)(**(int **)this + 0x38))
            ((void *)(*(int *)this), param_1 + *(float *)((int)this + 0x534),param_2 + *(float *)((int)this + 0x538),
             param_3 + *(float *)((int)this + 0x534),param_4 + *(float *)((int)this + 0x538));
  return;
}

// FUN_008eed10 @ 0x008eed10 (SporeApp(V2).c:784092)
int FUN_008eed10(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x80,0x20,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 0x80;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_008eee90 @ 0x008eee90 (SporeApp(V2).c:784183) [frame]
void * FUN_008eee90(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x80,0x20,4);
  local_8 = (int)param_1 + 0xac;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  FUN_008eed10(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_008ef550 @ 0x008ef550 (SporeApp(V2).c:784419)
void FUN_008ef550(void *param_1)
{
  void *this;
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  this = (void *)((int)param_1 + 4);
  pvVar2 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
  iVar3 = FUN_0089cf10(this);
  if (iVar3 == 1) {
    do {
      FUN_0089d9a0(this);
      FUN_008eeee0(param_1,pvVar2);
      dVar5 = ceil((double)*(float *)((int)pvVar2 + 0xa0));
      dVar6 = floor((double)*(float *)((int)pvVar2 + 0xa4));
      bVar1 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar5 - (float)dVar6) + *(float *)((int)param_1 + 0x55c);
      piVar4 = (int *)((int)param_1 + 0x56c);
      if (*(int *)((int)param_1 + 0x56c) != 0) {
        do {
          iVar3 = *piVar4;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar3 + 0x70)) {
            piVar4 = (int *)(iVar3 + 0x5c);
          }
          else {
            *piVar4 = *(int *)(iVar3 + 0x5c);
            bVar1 = true;
          }
        } while (*piVar4 != 0);
        if (bVar1) {
          FUN_008eea30((int)param_1);
        }
      }
      *(int *)((int)param_1 + 0x568) =
           *(int *)((int)param_1 + 0x568) +
           (*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 4) >> 1);
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar3 = FUN_0089cf10(this);
    } while (iVar3 == 1);
  }
  return;
}

// FUN_008ef6d0 @ 0x008ef6d0 (SporeApp(V2).c:784476)
void FUN_008ef6d0(void *param_1)
{
  void *this;
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  this = (void *)((int)param_1 + 4);
  pvVar2 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
  iVar3 = GetLineState((int)this);
  if (iVar3 != 2) {
    do {
      FUN_0089d9a0(this);
      FUN_008eeee0(param_1,pvVar2);
      dVar5 = ceil((double)*(float *)((int)pvVar2 + 0xa0));
      dVar6 = floor((double)*(float *)((int)pvVar2 + 0xa4));
      bVar1 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar5 - (float)dVar6) + *(float *)((int)param_1 + 0x55c);
      piVar4 = (int *)((int)param_1 + 0x56c);
      if (*(int *)((int)param_1 + 0x56c) != 0) {
        do {
          iVar3 = *piVar4;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar3 + 0x70)) {
            piVar4 = (int *)(iVar3 + 0x5c);
          }
          else {
            *piVar4 = *(int *)(iVar3 + 0x5c);
            bVar1 = true;
          }
        } while (*piVar4 != 0);
        if (bVar1) {
          FUN_008eea30((int)param_1);
        }
      }
      *(int *)((int)param_1 + 0x568) =
           *(int *)((int)param_1 + 0x568) +
           (*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 4) >> 1);
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar3 = GetLineState((int)this);
    } while (iVar3 != 2);
  }
  FUN_0089cdf0(this,'\x01');
  *(undefined4 *)((int)param_1 + 0x560) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x564) = 0;
  *(undefined4 *)((int)param_1 + 0x568) = 0;
  return;
}

// FUN_008ef870 @ 0x008ef870 (SporeApp(V2).c:784537)
void * FUN_008ef870(void *this, undefined4 param_1)
{
  FUN_0089d820(this,0);
  *(undefined4 *)((int)this + 0x530) = 0;
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = param_1;
  FUN_0089cdf0(this,'\x01');
  return this;
}

// FUN_008ef8b0 @ 0x008ef8b0 (SporeApp(V2).c:784550)
void FUN_008ef8b0(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0x530) = 0;
  *(undefined4 *)((int)param_1 + 0x534) = 0;
  FUN_0089cdf0(param_1,'\x01');
  return;
}

// FUN_008ef8d0 @ 0x008ef8d0 (SporeApp(V2).c:784561)
void FUN_008ef8d0(void *this, undefined4 param_1, undefined4 param_2, ushort *param_3)
{
  EA_Text_Typesetter_AddStyleChange(this,param_3);
  FUN_0089b1e0(this,param_1,param_2);
  return;
}

// FUN_008ef900 @ 0x008ef900 (SporeApp(V2).c:784571) [frame]
void FUN_008ef900(void *param_1)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
#define local_44 GHIDRA_FARR(float, [16], 0x44)
  
  iVar3 = GetLineLayout((int)param_1);
  iVar4 = FUN_006e64f0((int)param_1);
  *(undefined4 *)(iVar4 + 0x348) = 3;
  FUN_00897640(param_1,0x47c35000,0,0);
  iVar4 = GetLineState((int)param_1);
  if (iVar4 != 2) {
    pfVar1 = (float *)((int)param_1 + 0x530);
    do {
      FUN_0089d9a0(param_1);
      dVar6 = ceil((double)*(float *)(iVar3 + 0x98));
      local_44[0] = (float)dVar6;
      pfVar5 = local_44;
      if ((float)dVar6 <= *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
      FUN_0089c5d0(param_1,'\0');
      iVar4 = GetLineState((int)param_1);
    } while (iVar4 != 2);
  }
  FUN_0089cdf0(param_1,'\0');
  iVar4 = FUN_006e64f0((int)param_1);
  *(undefined4 *)(iVar4 + 0x348) = 3;
  FUN_00897640(param_1,0,0,0);
  iVar4 = GetLineState((int)param_1);
  if (iVar4 != 2) {
    pfVar1 = (float *)((int)param_1 + 0x534);
    do {
      FUN_0089d9a0(param_1);
      fVar2 = *(float *)(iVar3 + 0x98);
      pfVar5 = (float *)(iVar3 + 0x98);
      if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
      FUN_0089c5d0(param_1,'\0');
      iVar4 = GetLineState((int)param_1);
    } while (iVar4 != 2);
  }
  if (*(float *)((int)param_1 + 0x534) == 0.0) {
    *(undefined4 *)((int)param_1 + 0x534) = *(undefined4 *)((int)param_1 + 0x530);
  }
  FUN_0089cdf0(param_1,'\x01');
  return;
}
#undef local_44

// FUN_008efa50 @ 0x008efa50 (SporeApp(V2).c:784630)
void FUN_008efa50(void *this, undefined4 param_1, undefined4 param_2, ushort *param_3)
{
  EA_Text_Typesetter_AddStyleChange((void *)((int)this + 4),param_3);
  FUN_0089b1e0((void *)((int)this + 4),param_1,param_2);
  *(undefined1 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  return;
}

// FUN_008efa90 @ 0x008efa90 (SporeApp(V2).c:784642)
void FUN_008efa90(void *this, undefined4 param_1, undefined4 *param_2, ushort *param_3)
{
  EA_Text_Typesetter_AddStyleChange((void *)((int)this + 4),param_3);
  FUN_0089b250((void *)((int)this + 4),param_1,param_2,'\0','\0');
  *(undefined1 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  return;
}

// FUN_008efad0 @ 0x008efad0 (SporeApp(V2).c:784654)
undefined4 * FUN_008efad0(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = 0;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined1 *)((int)this + 0x574) = 1;
  *(undefined4 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x580) = 0;
  return this;
}

// FUN_008efba0 @ 0x008efba0 (SporeApp(V2).c:784684)
undefined4 * FUN_008efba0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = 0;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined1 *)((int)this + 0x574) = 1;
  *(undefined4 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x580) = 0;
  EA_Text_Typesetter_AddStyleChange((void *)((int)this + 4),(ushort *)(param_3 + 0xc));
  return this;
}

// FUN_008efc80 @ 0x008efc80 (SporeApp(V2).c:784715)
void FUN_008efc80(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x534) = *param_1;
  *(undefined4 *)((int)this + 0x538) = param_1[1];
  *(undefined4 *)((int)this + 0x53c) = param_1[2];
  *(undefined4 *)((int)this + 0x540) = param_1[3];
  *(undefined4 *)((int)this + 0x554) = *(undefined4 *)((int)this + 0x534);
  *(undefined4 *)((int)this + 0x558) = *(undefined4 *)((int)this + 0x53c);
  return;
}

// FUN_008efcd0 @ 0x008efcd0 (SporeApp(V2).c:784729)
void FUN_008efcd0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)((int)this + 0x578);
  for (iVar1 = *(int *)((int)this + 0x578); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x5c)) {
    if ((param_1 == 3) || (param_1 == *(int *)(iVar1 + 0x54))) {
      puVar3 = (undefined4 *)(iVar1 + 0x70);
      if (*(float *)(iVar1 + 0x70) < *(float *)((int)this + 0x55c) ||
          *(float *)(iVar1 + 0x70) == *(float *)((int)this + 0x55c)) {
        puVar3 = (undefined4 *)((int)this + 0x55c);
      }
      *(undefined4 *)((int)this + 0x55c) = *puVar3;
    }
  }
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  return;
}

// FUN_008efd50 @ 0x008efd50 (SporeApp(V2).c:784763) [frame]
void FUN_008efd50(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x534);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x53c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0x578);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (*pfVar2 <= local_4) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008efde0 @ 0x008efde0 (SporeApp(V2).c:784803) [frame]
void FUN_008efde0(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  uint *puVar3;
  double dVar4;
  float fVar5;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [68], 0x48)
  
  FUN_00897600(local_48,param_1);
  Reset_0dc590(local_48,0);
  uVar2 = FUN_008981a0(local_48,&local_4c);
  cVar1 = (char)uVar2;
  while (cVar1 != '\0') {
    puVar3 = (uint *)(local_4c * 0x20 + *(int *)(param_1 + 0x54));
    uVar2 = *puVar3;
    if ((uVar2 & 3) == 0) {
      dVar4 = ceil((double)(float)puVar3[5]);
      fVar5 = (float)dVar4;
      dVar4 = ceil((double)((float)puVar3[4] - *(float *)((int)this + 0x534)));
      EA_XHTML_Layout_Block_MoveTo((void *)(uVar2 & 0xfffffffc),(float)dVar4,fVar5);
    }
    uVar2 = FUN_008981a0(local_48,&local_4c);
    cVar1 = (char)uVar2;
  }
  return;
}
#undef local_4c
#undef local_48

// FUN_008efe80 @ 0x008efe80 (SporeApp(V2).c:784835)
void FUN_008efe80(void *this, int param_1)
{
  void *this_00;
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  
  this_00 = (void *)((int)this + 4);
  iVar3 = GetLineLayout((int)this_00);
  FUN_00897640(this_00,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  while ((param_1 != 0 && (iVar4 = FUN_0089cf10(this_00), iVar4 == 1))) {
    param_1 = param_1 + -1;
    FUN_0089d9a0(this_00);
    if (*(int *)(iVar3 + 0xac) == 0) {
      *(undefined4 *)((int)this + 0x56c) = *(undefined4 *)(iVar3 + 0xa0);
      *(float *)((int)this + 0x570) = *(float *)(iVar3 + 0xa0) - *(float *)(iVar3 + 0xa4);
    }
    dVar6 = ceil((double)*(float *)(iVar3 + 0xa0));
    fVar1 = *(float *)(iVar3 + 0xa4);
    FUN_008efde0(this,iVar3);
    dVar7 = floor((double)fVar1);
    piVar5 = (int *)((int)this + 0x578);
    bVar2 = false;
    *(float *)((int)this + 0x55c) = ((float)dVar6 - (float)dVar7) + *(float *)((int)this + 0x55c);
    if (*piVar5 != 0) {
      do {
        iVar4 = *piVar5;
        if (*(float *)((int)this + 0x55c) < *(float *)(iVar4 + 0x70)) {
          piVar5 = (int *)(iVar4 + 0x5c);
        }
        else {
          *piVar5 = *(int *)(iVar4 + 0x5c);
          bVar2 = true;
        }
      } while (*piVar5 != 0);
      if (bVar2) {
        FUN_008efd50((int)this);
      }
    }
    FUN_00897640(this_00,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this_00,'\0');
  }
  return;
}

// FUN_008f0010 @ 0x008f0010 (SporeApp(V2).c:784889) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008f0010_ghidra(void *param_1)
{
  void *this;
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  
  this = (void *)((int)param_1 + 4);
  iVar3 = GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),*(undefined4 *)((int)param_1 + 0x55c));
  iVar4 = GetLineState((int)this);
  if (iVar4 != 2) {
    do {
      FUN_0089d9a0(this);
      if (*(int *)(iVar3 + 0xac) == 0) {
        *(undefined4 *)((int)param_1 + 0x56c) = *(undefined4 *)(iVar3 + 0xa0);
        *(float *)((int)param_1 + 0x570) = *(float *)(iVar3 + 0xa0) - *(float *)(iVar3 + 0xa4);
      }
      dVar6 = ceil((double)*(float *)(iVar3 + 0xa0));
      fVar1 = *(float *)(iVar3 + 0xa4);
      FUN_008efde0(param_1,iVar3);
      dVar7 = floor((double)fVar1);
      bVar2 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar6 - (float)dVar7) + *(float *)((int)param_1 + 0x55c);
      piVar5 = (int *)((int)param_1 + 0x578);
      if (*(int *)((int)param_1 + 0x578) != 0) {
        do {
          iVar4 = *piVar5;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar4 + 0x70)) {
            piVar5 = (int *)(iVar4 + 0x5c);
          }
          else {
            *piVar5 = *(int *)(iVar4 + 0x5c);
            bVar2 = true;
          }
        } while (*piVar5 != 0);
        if (bVar2) {
          FUN_008efd50((int)param_1);
        }
      }
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),*(undefined4 *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar4 = GetLineState((int)this);
    } while (iVar4 != 2);
  }
  return (undefined4)FUN_0089cdf0(this,'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f01b0 @ 0x008f01b0 (SporeApp(V2).c:784948) [ci_lift, code_label, frame]
void FUN_008f01b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_008f0235();
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)((int)this + 0x560);
  pfVar1 = (float *)((int)this + 0x560);
  if (fVar4 < 0.0) {
    if (0.0 <= param_1) {
      *(float *)((int)this + 0x55c) = *(float *)((int)this + 0x55c) + fVar4 + param_1;
      *pfVar1 = 0.0;
      return;
    }
    fVar4 = *pfVar1;
    bVar3 = param_1 < *pfVar1;
    pfVar2 = pfVar1;
LAB_008f021b: ;
    if (bVar3 || fVar4 == param_1) {
      pfVar2 = &param_1;
    }
    fVar4 = *pfVar2;
  }
  else {
    if (param_1 <= fVar4) {
      if (0.0 <= param_1) goto LAB_008f0235;
      fVar4 = -fVar4;
      bVar3 = fVar4 < param_1;
      pfVar2 = &local_4;
      goto LAB_008f021b;
    }
    fVar4 = param_1 - fVar4;
  }
  *(float *)((int)this + 0x55c) = fVar4 + *(float *)((int)this + 0x55c);
LAB_008f0235: ;
  *pfVar1 = 0.0;
  return;
}
#undef local_4

// FUN_008f0240 @ 0x008f0240 (SporeApp(V2).c:784992) [ci_lift]
float10 FUN_008f0240_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 0x568);
  if (*(float *)(param_1 + 0x568) <= param_2 && param_2 != *(float *)(param_1 + 0x568)) {
    pfVar1 = &param_2;
  }
  if (*(float *)(param_1 + 0x564) <= *pfVar1 && *pfVar1 != *(float *)(param_1 + 0x564)) {
    return (float10)*(float *)(param_1 + 0x564);
  }
  return (float10)*pfVar1;
}

// FUN_008f0280 @ 0x008f0280 (SporeApp(V2).c:785009) [frame]
void FUN_008f0280(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)param_1 + 0x54);
  iVar2 = *(int *)((int)this + 0x578);
  local_c = *(float *)((int)this + 0x55c);
  piVar3 = (int *)((int)this + 0x578);
  local_8 = local_c;
  local_10 = 0.0;
  local_4 = *(float *)((int)this + 0x53c) - *(float *)((int)this + 0x534);
  while (iVar2 != 0) {
    iVar2 = *piVar3;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar2 + 0x70)) {
      piVar3 = (int *)(iVar2 + 0x5c);
    }
    else {
      *piVar3 = *(int *)(iVar2 + 0x5c);
    }
    iVar2 = *piVar3;
  }
  iVar2 = *(int *)((int)this + 0x578);
  iVar6 = 0;
  iVar4 = iVar2;
  fVar8 = local_c;
  fVar9 = local_10;
  fVar7 = local_4;
  if (iVar2 != 0) {
    do {
      if (*(int *)(iVar4 + 0x54) == iVar1) {
        pfVar5 = (float *)(iVar4 + 0x70);
        if (*(float *)(iVar4 + 0x70) <= fVar8) {
          pfVar5 = &local_8;
        }
        fVar8 = *pfVar5;
        local_8 = fVar8;
        iVar6 = iVar4;
      }
      piVar3 = (int *)(iVar4 + 0x5c);
      iVar4 = *piVar3;
    } while (*piVar3 != 0);
    if (iVar6 != 0) {
      pfVar5 = (float *)(iVar6 + 0x68);
      if (*(float *)(iVar6 + 0x68) <= local_c) {
        pfVar5 = &local_c;
      }
      local_c = *pfVar5;
      if (iVar1 == 1) {
        local_10 = *(float *)(iVar6 + 0x6c);
        fVar9 = local_10;
      }
      else {
        local_4 = *(float *)(iVar6 + 100);
        fVar7 = local_4;
      }
    }
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x5c)) {
    if ((*(int *)(iVar2 + 0x54) != iVar1) && (local_c < *(float *)(iVar2 + 0x70))) {
      if (iVar1 == 2) {
        pfVar5 = (float *)(iVar2 + 0x6c);
        if (*(float *)(iVar2 + 0x6c) <= fVar9) {
          pfVar5 = &local_10;
        }
        fVar9 = *pfVar5;
        local_10 = fVar9;
      }
      else {
        pfVar5 = (float *)(iVar2 + 100);
        if (fVar7 < *(float *)(iVar2 + 100) || fVar7 == *(float *)(iVar2 + 100)) {
          pfVar5 = &local_4;
        }
        fVar7 = *pfVar5;
        local_4 = fVar7;
      }
    }
  }
  fVar8 = local_c;
  if (iVar1 == 1) {
    fVar10 = local_10;
    if (fVar7 - fVar9 < *(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100)) {
      fVar10 = 0.0;
      fVar8 = local_8;
    }
  }
  else {
    if (fVar7 - fVar9 < *(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100)) {
      fVar7 = *(float *)((int)this + 0x53c) - *(float *)((int)this + 0x534);
      fVar8 = local_8;
    }
    fVar10 = fVar7 - (*(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100));
  }
  EA_XHTML_Layout_Block_MoveTo(param_1,fVar10,fVar8);
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  if (*(int *)((int)this + 0x578) == 0) {
    *(void **)((int)this + 0x578) = param_1;
  }
  else {
    *(void **)(*(int *)((int)this + 0x57c) + 0x5c) = param_1;
  }
  *(void **)((int)this + 0x57c) = param_1;
  FUN_008efd50((int)this);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f05f0 @ 0x008f05f0 (SporeApp(V2).c:785130)
void FUN_008f05f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// EA_Audio_ResponseCurve_ResponseCurveData_3bc000 @ 0x008f0640 (SporeApp(V2).c:785154)
void EA_Audio_ResponseCurve_ResponseCurveData_3bc000(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
    }
    param_1 = param_1 + 5;
  }
  return;
}

// FUN_008f1120 @ 0x008f1120 (SporeApp(V2).c:785533)
undefined4 * FUN_008f1120(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,6);
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined ***)this = &PTR_FUN_01437ed8;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  return this;
}

// FUN_008f11b0 @ 0x008f11b0 (SporeApp(V2).c:785557)
undefined4 * FUN_008f11b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01437ed8;
  iVar1 = *(int *)((int)this + 0xec);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0xd8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008f1210 @ 0x008f1210 (SporeApp(V2).c:785581) [frame]
void FUN_008f1210(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"EASTL",0);
    }
    puVar4 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar3);
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar4,uVar2,param_3);
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 5);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_008f05f0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00f96e70(puVar4,puVar4 + uVar2 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar3,iVar7,&local_14);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_008f05f0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar4,puVar3,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f13f0 @ 0x008f13f0 (SporeApp(V2).c:785658) [frame, vcall_this]
void FUN_008f13f0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x490);
  float fVar1;
  float10 fVar2;
  double dVar3;
#define local_490 GHIDRA_FARR(int, [189], 0x490)
#define afStack_19c GHIDRA_FARR(float, [2], 0x19c)
#define afStack_194 GHIDRA_FARR(float, [6], 0x194)
#define afStack_17c GHIDRA_FARR(float, [2], 0x17c)
#define afStack_174 GHIDRA_FARR(float, [6], 0x174)
#define afStack_15c GHIDRA_FARR(float, [2], 0x15c)
#define afStack_154 GHIDRA_FARR(float, [6], 0x154)
#define afStack_13c GHIDRA_FARR(float, [2], 0x13c)
#define afStack_134 GHIDRA_FARR(float, [4], 0x134)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define iStack_120 GHIDRA_FVAR(int, 0x120)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define auStack_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  FUN_008fc130(local_490,param_2);
  fVar1 = *(float *)((int)param_1 + 0x538);
  if (local_e8 != 0) {
    if (*(int *)((int)this + 0x20) != 0) {
      FUN_008eae80(*(int *)((int)this + 0x20),*(int *)((int)this + 0x24),*(uint *)((int)this + 0x28)
                   ,local_490);
    }
    EA_XHTML_Resource_DocumentFactory_CreateResource(local_490);
    FUN_008eaa20(this,(int)param_1,(int)local_490);
    FUN_008ef8b0(param_1);
    (**(code **)(*(int *)this + 0x20))((void *)(this), param_1);
    FUN_008ef900(param_1);
    *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)param_1 + 0x534);
    *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)param_1 + 0x530);
    *(undefined4 *)((int)this + 0xdc) = 0;
    if (iStack_120 == 9) {
      *(float *)((int)this + 0xdc) = fStack_124 * 0.01;
    }
    else if (iStack_120 != 10) {
      fVar2 = FUN_008f9660(&fStack_124,*(float *)((int)param_1 + 0x538),ghidra_p2f((void *)(auStack_60)));
      dVar3 = floor((double)fVar2);
      *(float *)((int)this + 0xd8) = (float)dVar3;
    }
    fVar2 = FUN_008f9660(afStack_134,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xb4) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_174,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xbc) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_194,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xb8) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_154,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xc0) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_13c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe0) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_17c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe8) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_19c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe4) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_15c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xec) = (float)dVar3;
  }
  FUN_008e8650((int)local_490);
  return;
}
#undef local_490
#undef afStack_19c
#undef afStack_194
#undef afStack_17c
#undef afStack_174
#undef afStack_15c
#undef afStack_154
#undef afStack_13c
#undef afStack_134
#undef fStack_124
#undef iStack_120
#undef local_e8
#undef auStack_60

// FUN_008f16c0 @ 0x008f16c0 (SporeApp(V2).c:785732)
void FUN_008f16c0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[0x18];
  _Dst = (void *)param_1[0x17];
  memcpy(_Dst,_Src,0);
  param_1[0x18] = param_1[0x18] + ((int)_Src - (int)_Dst >> 2) * -4;
  EA_XHTML_Layout_Item_Dispose(param_1);
  return;
}

// FUN_008f18c0 @ 0x008f18c0 (SporeApp(V2).c:785862) [frame]
void FUN_008f18c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_008f1210(this,puVar2,param_1 - uVar3,&local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f2350 @ 0x008f2350 (SporeApp(V2).c:786330)
void FUN_008f2350(void *this, void *param_1, int param_2)
{
  ushort *puVar1;
  
  if (0 < *(int *)((int)this + 0x1c)) {
    puVar1 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),param_2);
    *(ushort **)((int)this + 0x20) = puVar1;
    FUN_008efa50(param_1,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),puVar1)
    ;
  }
  return;
}

// FUN_008f2380 @ 0x008f2380 (SporeApp(V2).c:786346)
void FUN_008f2380(void *this, void *param_1, int param_2)
{
  ushort *puVar1;
  
  if (0 < *(int *)((int)this + 0x1c)) {
    puVar1 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),param_2);
    *(ushort **)((int)this + 0x20) = puVar1;
    FUN_008ef8d0(param_1,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),puVar1)
    ;
  }
  return;
}

// FUN_008f2420 @ 0x008f2420 (SporeApp(V2).c:786362) [ci_lift, unknown_ret]
undefined4 FUN_008f2420_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a30;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f2440 @ 0x008f2440 (SporeApp(V2).c:786374) [ci_lift, unknown_ret]
undefined4 FUN_008f2440_ghidra(void *this, undefined4 param_1, short *param_2)
{
  short *psVar1;
  short sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a3c;
  *(undefined4 *)((int)this + 8) = param_1;
  *(short **)((int)this + 0xc) = param_2;
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    *(int *)((int)this + 0x10) = (int)param_2 - (int)psVar1 >> 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f24a0 @ 0x008f24a0 (SporeApp(V2).c:786399) [ci_lift, unknown_ret]
undefined4 FUN_008f24a0_ghidra(void *this, undefined4 param_1, short *param_2)
{
  short *psVar1;
  short sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a48;
  *(undefined4 *)((int)this + 8) = param_1;
  *(short **)((int)this + 0xc) = param_2;
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    *(int *)((int)this + 0x10) = (int)param_2 - (int)psVar1 >> 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f24f0 @ 0x008f24f0 (SporeApp(V2).c:786424)
void FUN_008f24f0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 4) != 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 4) = param_1;
    *(undefined4 *)((int)this + 4) = param_1;
    return;
  }
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_008f2ce0 @ 0x008f2ce0 (SporeApp(V2).c:786498)
undefined4 FUN_008f2ce0(uint param_1_, uint param_2_, uint param_3_, uint param_4_)
{
  undefined1 param_1 = (undefined1)param_1_;
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  return CONCAT31(CONCAT21(CONCAT11(param_1,param_2),param_3),param_4);
}

// FUN_008f2d10 @ 0x008f2d10 (SporeApp(V2).c:786507) [regvars]
uint FUN_008f2d10(int param_1, short *param_2, uint param_3)
{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = 0;
  if (1 < param_3) {
    uVar3 = 1;
    psVar2 = param_2;
    do {
      sVar1 = *(short *)((param_1 - (int)param_2) + (int)psVar2);
      if ((sVar1 == 0xd) || (sVar1 == 10)) break;
      *psVar2 = sVar1;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 1;
      psVar2 = psVar2 + 1;
    } while (uVar3 < param_3);
  }
  param_2[iVar4] = 0;
  return 1;
}

// FUN_008f2e10 @ 0x008f2e10 (SporeApp(V2).c:786538)
undefined2 FUN_008f2e10(ushort *param_1, undefined4 *param_2)
{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar5;
  int iVar4;
  
  puVar5 = (ushort *)*param_2;
  uVar2 = *param_1;
  while (uVar2 != 0) {
    if (uVar2 < 0x100) {
      iVar4 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar4;
    }
    uVar3 = *puVar5;
    if (uVar3 < 0x100) {
      iVar4 = tolower(uVar3 & 0xff);
      uVar3 = (ushort)iVar4;
    }
    if (uVar2 != uVar3) break;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
  }
  return CONCAT11((char)(*param_1 >> 8),*param_1 < *puVar5);
}

// FUN_008f2e90 @ 0x008f2e90 (SporeApp(V2).c:786570)
undefined2 FUN_008f2e90(undefined4 *param_1, ushort *param_2)
{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar5;
  int iVar4;
  
  puVar5 = (ushort *)*param_1;
  uVar2 = *puVar5;
  while (uVar2 != 0) {
    if (uVar2 < 0x100) {
      iVar4 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar4;
    }
    uVar3 = *param_2;
    if (uVar3 < 0x100) {
      iVar4 = tolower(uVar3 & 0xff);
      uVar3 = (ushort)iVar4;
    }
    if (uVar2 != uVar3) break;
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    param_2 = param_2 + 1;
    uVar2 = *puVar1;
  }
  return CONCAT11((char)(*puVar5 >> 8),*puVar5 < *param_2);
}

// EA_Text_Lexer_CharStream_wchar_t_Read_151d00 @ 0x008f2fe0 (SporeApp(V2).c:786652)
undefined2 EA_Text_Lexer_CharStream_wchar_t_Read_151d00(undefined4 *param_1)
{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_1;
  if (puVar2 < (undefined2 *)param_1[1]) {
    uVar1 = *puVar2;
    *param_1 = puVar2 + 1;
    return uVar1;
  }
  return 0;
}

// FUN_008f3000 @ 0x008f3000 (SporeApp(V2).c:786669)
uint FUN_008f3000(void *this, uint param_1)
{
  ushort *puVar1;
  
  puVar1 = *(ushort **)this;
  if ((puVar1 < *(ushort **)((int)this + 4)) && (param_1 == *puVar1)) {
    *(ushort **)this = puVar1 + 1;
    return CONCAT31((int3)((uint)(puVar1 + 1) >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}

// FUN_008f3480 @ 0x008f3480 (SporeApp(V2).c:786933) [regvars]
int FUN_008f3480(void *this, char *param_1)
{
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  
  cVar1 = *param_1;
  uVar2 = (uint3)((uint)in_EAX >> 8);
  iVar3 = 0;
  if (cVar1 != '\0') {
    puVar4 = *(ushort **)this;
    do {
      if (puVar4 < *(ushort **)((int)this + 4)) {
        uVar5 = (uint)*puVar4;
      }
      else {
        uVar5 = 0;
      }
      uVar2 = (uint3)(cVar1 >> 7);
      if ((int)cVar1 != uVar5) {
        return (uint)uVar2 << 8;
      }
      cVar1 = param_1[iVar3 + 1];
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (cVar1 != '\0');
  }
  *(int *)this = *(int *)this + iVar3 * 2;
  return CONCAT31(uVar2,1);
}

// FUN_008f34d0 @ 0x008f34d0 (SporeApp(V2).c:786970)
uint FUN_008f34d0(void *this, short *param_1)
{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = *param_1;
  iVar4 = 0;
  if (sVar3 != 0) {
    iVar1 = 0;
    do {
      if ((ushort *)(iVar1 + *(int *)this) < *(ushort **)((int)this + 4)) {
        uVar2 = (uint)*(ushort *)(iVar1 + *(int *)this);
      }
      else {
        uVar2 = 0;
      }
      if (sVar3 != (short)uVar2) {
        return uVar2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar4 * 2;
      sVar3 = param_1[iVar4];
    } while (sVar3 != 0);
  }
  *(int *)this = *(int *)this + iVar4 * 2;
  return CONCAT31((int3)((uint)(iVar4 * 2) >> 8),1);
}
