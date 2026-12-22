/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a58b00 @ 0x00a58b00 (SporeApp(V2).c:1022028) [code_label, frame, regvars]
bool FUN_00a58b00(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0121a588();
  bool bVar1;
  bool bVar2;
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = PTR_DAT_015543b0;
  puStack_8 = &LAB_0121a588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x1ac) = param_1;
  *(int *)((int)this + 0x1b0) = param_2;
  local_18 = &PTR_LAB_01454f9c;
  local_14 = 0;
  local_4 = 0;
  bVar1 = FUN_00a53210((void *)((int)this + 0x120),param_2 * 0xc,param_1,param_3,(int)&local_18);
  bVar2 = EapdAssetsT_Init((void *)((int)this + 0x150),param_1,param_3,(int)&local_18);
  ExceptionList = local_c;
  return bVar2 && bVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a58cf0 @ 0x00a58cf0 (SporeApp(V2).c:1022114)
#undef DAT_01675600
#define DAT_01675600 (*(uint *)GIMG(0x1675600))
void FUN_00a58cf0(int param_1, int param_2, int param_3, int param_4, int *param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  
  iVar1 = -1;
  iVar4 = 1;
  piVar2 = param_5;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      if ((*piVar2 == 2) && (DAT_01675600 == piVar2[1])) {
        iVar4 = iVar4 + 1;
        if (param_3 <= iVar1) {
          param_3 = iVar1;
        }
        iVar1 = -1;
      }
      else {
        iVar1 = iVar1 + 1;
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + 3;
    } while (iVar3 != 0);
  }
  if (param_3 <= iVar1) {
    param_3 = iVar1;
  }
  if (param_2 <= iVar4) {
    param_2 = iVar4;
  }
  this = (void *)(param_1 + 0x30);
  iVar3 = GetAllocator_3e5830();
  FUN_00a58b00(this,param_2,param_3,iVar3);
  piVar2 = param_5;
  piVar5 = param_5;
  piVar6 = param_5;
  if (0 < param_4) {
    do {
      piVar5 = piVar5 + 3;
      param_5 = piVar2;
      if (((*piVar6 == 2) && (DAT_01675600 == piVar6[1])) &&
         (iVar3 = ((int)piVar5 - (int)piVar2) / 0xc, param_5 = piVar5, 2 < iVar3)) {
        FUN_00a58ba0(this,*piVar2,piVar2[1],piVar2[2],iVar3 - 2,piVar2 + 3);
      }
      param_4 = param_4 + -1;
      piVar2 = param_5;
      piVar6 = piVar6 + 3;
    } while (param_4 != 0);
  }
  iVar3 = ((int)piVar5 - (int)param_5) / 0xc;
  if (1 < iVar3) {
    FUN_00a58ba0(this,*param_5,param_5[1],param_5[2],iVar3 - 1,param_5 + 3);
  }
  return;
}
#undef DAT_01675600
#define DAT_01675600 (*(int *)GIMG(0x1675600))

// FUN_00a59150 @ 0x00a59150 (SporeApp(V2).c:1022294) [code_label, regvars]
void FUN_00a59150(int param_1)
{
  extern uint LAB_0121a27a();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0121a27a;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  CollRecv_Clear(param_1);
  FUN_00620230((undefined4 *)(param_1 + 0x1a4));
  local_4 = local_4 & 0xffffff00;
  CollTable_dtor_CollTable((void *)(param_1 + 0x150));
  local_4 = 0xffffffff;
  FUN_00a531b0((int *)(param_1 + 0x120));
  ExceptionList = local_c;
  return;
}

// FUN_00a593e0 @ 0x00a593e0 (SporeApp(V2).c:1022413) [ci_lift, code_label, frame, regvars]
#undef DAT_016755fc
#undef DAT_01675608
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_01675608 (*(uint *)GIMG(0x1675608))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a593e0_ghidra(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0121a2e4();
  void *this;
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a2e4;
  local_c = ExceptionList;
  uVar8 = 0xffffffff;
  iVar10 = 0;
  local_14 = DAT_0167589c;
  local_10 = DAT_016758a0;
  local_24 = 0xffffffff;
  bVar2 = false;
  fVar9 = DAT_0167589c;
  if (0 < param_3) {
    pfVar3 = (float *)(param_4 + 4);
    do {
      if (pfVar3[-1] == 2.8026e-45) {
        fVar1 = *pfVar3;
        if (DAT_01675608 == fVar1) {
          iVar10 = iVar10 + 1;
          bVar2 = true;
          break;
        }
        if (DAT_0167589c == fVar9) {
          fVar9 = fVar1;
          local_14 = fVar1;
          local_10 = pfVar3[1];
        }
      }
      else {
        uVar7 = (uint)*pfVar3;
        if (uVar8 == 0xffffffff) {
          uVar8 = ((int)uVar7 < 0) - 1 & uVar7;
        }
        else if ((local_24 == 0xffffffff) && (local_24 = 1, 0 < (int)uVar7)) {
          local_24 = uVar7;
        }
      }
      iVar10 = iVar10 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar10 < param_3);
  }
  ExceptionList = &local_c;
  if ((DAT_0167589c != fVar9) &&
     (ExceptionList = &local_c, iVar4 = FUN_00a671f0((uint)fVar9,local_10,DAT_016755f4), iVar4 != 0)
     ) {
    ExceptionList = local_c;
    return 0;
  }
  if (uVar8 == 0xffffffff) {
    uVar8 = 0;
  }
  if (local_24 == 0xffffffff) {
    local_24 = 1;
  }
  iVar4 = FUN_00a49390(DAT_016755f4);
  this = (void *)(iVar4 + 0x30);
  local_4 = 0;
  if (this != (void *)0x0) {
    CollRecv_Construct(this,iVar4);
  }
  *(float *)(iVar4 + 0x28) = local_14;
  *(float *)(iVar4 + 0x2c) = local_10;
  local_4 = 0xffffffff;
  uVar5 = FUN_00a49d30(iVar4,DAT_016758ac,DAT_016758b0);
  *(undefined4 *)(iVar4 + 0x1ec) = uVar5;
  puVar6 = gensym((uint *)&local_14,"float or symbol");
  uVar5 = FUN_00a49d30(iVar4,*puVar6,puVar6[1]);
  *(undefined4 *)(iVar4 + 0x1e8) = uVar5;
  if (bVar2) {
    FUN_00a58cf0(iVar4,uVar8,local_24,param_3 - iVar10,(int *)(param_4 + iVar10 * 0xc));
  }
  else {
    iVar10 = GetAllocator_3e5830();
    FUN_00a58b00(this,uVar8,local_24,iVar10);
  }
  if (DAT_0167589c != *(float *)(iVar4 + 0x28)) {
    sym_0_hash_multimap_3f96f0(iVar4,*(uint *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c));
  }
  iVar10 = FUN_00a671f0(DAT_016755f8,DAT_016755fc,DAT_016755f4);
  if (iVar10 != 0) {
    FUN_00a671b0(iVar10,DAT_016755f8);
  }
  sym_0_hash_multimap_3f96f0(iVar4,DAT_016755f8,DAT_016755fc);
  ExceptionList = local_c;
  return iVar4;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016755fc
#undef DAT_01675608
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_01675608 (*(float *)GIMG(0x1675608))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a59630 @ 0x00a59630 (SporeApp(V2).c:1022521) [ci_lift]
#undef DAT_016755fc
#undef DAT_0167589c
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a59630_ghidra(int param_1)
{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x28) != DAT_0167589c) {
    FUN_00a671b0(param_1,*(uint *)(param_1 + 0x28));
  }
  iVar1 = FUN_00a671f0(DAT_016755f8,DAT_016755fc,DAT_016755f4);
  if (iVar1 == param_1) {
    FUN_00a671b0(param_1,DAT_016755f8);
  }
  FUN_00a59150(param_1 + 0x30);
  return;
}
#undef DAT_016755fc
#undef DAT_0167589c
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a59690 @ 0x00a59690 (SporeApp(V2).c:1022541) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016755fc
#undef DAT_01675600
#undef DAT_01675608
#undef _DAT_01675604
#undef _DAT_0167560c
#undef _DAT_01675618
#undef _DAT_01675620
#undef _DAT_01675624
#define DAT_016755fc (*(uint *)GIMG(0x16755fc))
#define DAT_01675600 (*(uint *)GIMG(0x1675600))
#define DAT_01675608 (*(uint *)GIMG(0x1675608))
#define _DAT_01675604 (*(undefined4 *)GIMG(0x1675604))
#define _DAT_0167560c (*(undefined4 *)GIMG(0x167560c))
#define _DAT_01675618 (*(undefined4 *)GIMG(0x1675618))
#define _DAT_01675620 (*(undefined4 *)GIMG(0x1675620))
#define _DAT_01675624 (*(undefined4 *)GIMG(0x1675624))
byte FUN_00a59690(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a58890();
  extern uint LAB_00a588c0();
  extern uint LAB_00a58e00();
  extern uint LAB_00a591c0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint *puVar10;
  bool bVar11;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar10 = gensym(local_8,"coll");
  DAT_016755f4 = EA_Audio_Eapd_class_new_m2(*puVar10,(byte *)puVar10[1],((int)FUN_00a593e0),((int)FUN_00a59630),0x1f0,0,9,0);
  bVar11 = DAT_016755f4 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_016755f4,((int)LAB_00a58e00));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016755f4,((int)FUN_00a57c60));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016755f4,((int)FUN_00a57d20));
  puVar10 = gensym(local_8,"delete");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)LAB_00a58890),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"length");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)FUN_00a57da0),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"clear");
  bVar6 = FUN_00a48a30(DAT_016755f4,((int)LAB_00a588c0),*puVar10,puVar10[1],0);
  puVar10 = gensym(local_8,"nth");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_016755f4,((int)FUN_00a57ea0),*puVar10,puVar10[1],9,0);
  puVar10 = gensym(local_8,"dump");
  bVar8 = FUN_00a48a30(DAT_016755f4,((int)FUN_00a57f20),*puVar10,puVar10[1],0);
  puVar10 = gensym(local_8,"sort");
  bVar9 = EA_Audio_Eapd_class_addmethod2(DAT_016755f4,((int)LAB_00a591c0),*puVar10,puVar10[1],5,6,0);
  puVar10 = gensym(local_8,"down");
  DAT_01675614 = *puVar10;
  _DAT_01675618 = puVar10[1];
  puVar10 = gensym(local_8,"up");
  _DAT_01675620 = *puVar10;
  _DAT_01675624 = puVar10[1];
  puVar10 = gensym(local_8,(char *)&_SubStr_013fe618);
  DAT_01675608 = *puVar10;
  _DAT_0167560c = puVar10[1];
  puVar10 = gensym(local_8,",");
  DAT_01675600 = *puVar10;
  _DAT_01675604 = puVar10[1];
  puVar10 = gensym(local_8,"#C");
  DAT_016755f8 = *puVar10;
  DAT_016755fc = puVar10[1];
  return bVar11 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
}
#undef local_8
#undef DAT_016755fc
#undef DAT_01675600
#undef DAT_01675608
#undef _DAT_01675604
#undef _DAT_0167560c
#undef _DAT_01675618
#undef _DAT_01675620
#undef _DAT_01675624
#define DAT_016755fc (*(undefined4 *)GIMG(0x16755fc))
#define DAT_01675600 (*(int *)GIMG(0x1675600))
#define DAT_01675608 (*(float *)GIMG(0x1675608))
