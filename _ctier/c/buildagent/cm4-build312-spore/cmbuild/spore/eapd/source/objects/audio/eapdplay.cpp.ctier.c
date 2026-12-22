/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a53d20 @ 0x00a53d20 (SporeApp(V2).c:1020280) [code_label, frame, regvars, vcall_this]
void FUN_00a53d20(void *this, undefined4 param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_3 = (float)param_3_;
  extern uint LAB_0121a1d8();
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(double, 0x2c)
#define local_24 GHIDRA_FARR(undefined1, [24], 0x24)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a1d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a53860(this);
  if ((*(char *)((int)this + 0xa8) != '\0') ||
     (*(uint *)((int)this + 0x8c) < *(uint *)((int)this + 0x90))) {
    fVar3 = (float10)FUN_00a67c70(param_3);
    local_2c = (double)fVar3;
    FUN_00a53640(local_24,(int)this + 0x38);
    local_4 = 0;
    FUN_00a649b0(*(void **)((int)this + 0x9c),&local_34);
    uVar2 = FUN_00a649a0(*(int *)((int)this + 0x9c));
    cVar1 = (**(code **)(**(int **)((int)this + 0x98) + 8))
                      ((void *)(*(int *)((int)this + 0x98)), param_1,param_2,local_2c,local_24,uVar2,local_34,local_30,&param_3);
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x8c) == *(int *)((int)this + 0x90)) {
        (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), *(undefined4 *)(*(int *)this + 8));
        VoiceList_PopFront(this);
        *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
      }
      FUN_00a53a20(this,(int)this,(int *)&param_3);
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
      if (*(char *)((int)this + 0xaa) != '\0') {
        (**(code **)(**(int **)((int)this + 0x98) + 0x10))((void *)(*(int *)((int)this + 0x98)), param_3,1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a540f0 @ 0x00a540f0 (SporeApp(V2).c:1020418) [ci_lift, frame]
#undef _DAT_01675554
#undef _DAT_01675558
#define _DAT_01675554 (*(undefined4 *)GIMG(0x1675554))
#define _DAT_01675558 (*(undefined4 *)GIMG(0x1675558))
void FUN_00a540f0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int *this_00;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = (int *)FUN_00a64cb0(*(int *)((int)this + 0x9c));
  if (this_00 == (int *)0x0) {
    puVar4 = FUN_00a649d0(*(void **)((int)this + 0x9c),local_8);
    _DAT_01675554 = *puVar4;
    _DAT_01675558 = puVar4[1];
    uVar6 = *(undefined4 *)((int)this + 0xa0);
    uVar5 = *(undefined4 *)((int)this + 0xa4);
  }
  else {
    uVar2 = FUN_00a52bb0(this_00);
    uVar3 = 0;
    if (1 < uVar2) {
      iVar1 = *(int *)((int)this + 0xac);
      if (iVar1 == 0) {
        uVar3 = FUN_00a5ec90(uVar2);
      }
      else if (iVar1 == 1) {
        uVar3 = (*(int *)((int)this + 0xb0) + 1U) % uVar2;
      }
      else if (iVar1 == 2) {
        uVar3 = FUN_00a5ec90(uVar2 - 1);
        if (uVar3 == *(uint *)((int)this + 0xb0)) {
          uVar3 = uVar2 - 1;
        }
      }
    }
    puVar4 = (undefined4 *)FUN_00a529c0(this_00,local_8);
    _DAT_01675554 = *puVar4;
    _DAT_01675558 = puVar4[1];
    puVar4 = (undefined4 *)FUN_00a52bc0(this_00,local_8,uVar3);
    uVar6 = *puVar4;
    uVar5 = puVar4[1];
    *(uint *)((int)this + 0xb0) = uVar3;
  }
  FUN_00a53d20(this,uVar6,uVar5,param_1);
  return;
}
#undef local_8
#undef _DAT_01675554
#undef _DAT_01675558

// FUN_00a54200 @ 0x00a54200 (SporeApp(V2).c:1020472) [ci_lift, frame]
#undef DAT_0167589c
#undef _DAT_01675554
#undef _DAT_01675558
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define _DAT_01675554 (*(undefined4 *)GIMG(0x1675554))
#define _DAT_01675558 (*(undefined4 *)GIMG(0x1675558))
void FUN_00a54200_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  void *this_00;
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = (void *)FUN_00a64cb0(*(int *)((int)this + 0x9c));
  if ((this_00 != (void *)0x0) &&
     (FUN_00a52bc0(this_00,&local_10,param_1), local_10 != DAT_0167589c)) {
    puVar1 = (undefined4 *)FUN_00a529c0(this_00,local_8);
    _DAT_01675554 = *puVar1;
    _DAT_01675558 = puVar1[1];
    FUN_00a53d20(this,local_10,local_c,param_2);
    *(uint *)((int)this + 0xb0) = param_1;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167589c
#undef _DAT_01675554
#undef _DAT_01675558
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a54290 @ 0x00a54290 (SporeApp(V2).c:1020495) [code_label, regvars]
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675560
#undef DAT_01675564
#undef DAT_0167556c
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758b4
#define DAT_01675524 (*(uint *)GIMG(0x1675524))
#define DAT_0167552c (*(uint *)GIMG(0x167552c))
#define DAT_01675534 (*(uint *)GIMG(0x1675534))
#define DAT_0167553c (*(uint *)GIMG(0x167553c))
#define DAT_01675544 (*(uint *)GIMG(0x1675544))
#define DAT_0167554c (*(uint *)GIMG(0x167554c))
#define DAT_01675560 (*(int *)GIMG(0x1675560))
#define DAT_01675564 (*(uint *)GIMG(0x1675564))
#define DAT_0167556c (*(uint *)GIMG(0x167556c))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
int * FUN_00a54290(int param_1, undefined4 param_2, int param_3, int param_4)
{
  extern uint LAB_00a54316();
  extern uint LAB_00a54426();
  extern uint LAB_0121a224();
  int *this;
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined4 local_34;
  int local_30;
  int local_2c;
  longlong local_24;
  int local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a224;
  local_c = ExceptionList;
  bVar11 = DAT_01675524 != param_1;
  local_18 = DAT_016758a0;
  bVar6 = false;
  bVar3 = false;
  iVar10 = 0;
  local_24 = 1;
  GHIDRA_PART(uint, local_24, 0) = 1;
  local_2c = 1;
  local_30 = 0;
  local_34 = 0;
  local_1c = DAT_0167589c;
  bVar4 = false;
  bVar5 = false;
  if (0 < param_3) {
    do {
      if (bVar4) {
        if ((bVar6) && (bVar3)) break;
LAB_00a54316: ;
        iVar1 = param_4 + iVar10 * 0xc;
        if (*(int *)(param_4 + iVar10 * 0xc) == 2) {
          iVar2 = *(int *)(iVar1 + 4);
          if (DAT_01675544 == iVar2) {
            bVar6 = true;
            local_2c = 1;
          }
          else if (DAT_0167554c == iVar2) {
            local_2c = 0;
            bVar6 = true;
          }
          else if (DAT_01675564 == iVar2) {
            local_30 = 0;
            bVar3 = true;
          }
          else if (DAT_0167556c == iVar2) {
            bVar3 = true;
            local_30 = 1;
          }
          else if (DAT_0167553c == iVar2) {
            local_34 = 1;
          }
          else if (DAT_01675534 == iVar2) {
            local_34 = 0;
          }
          else if (DAT_0167552c == iVar2) {
            local_34 = 2;
          }
          else if (iVar10 == 0) {
            bVar5 = true;
            local_1c = iVar2;
            local_18 = *(undefined4 *)(iVar1 + 8);
          }
        }
      }
      else {
        if (*(int *)(param_4 + iVar10 * 0xc) != 1) goto LAB_00a54316;
        local_24 = (longlong)ROUND(*(float *)(param_4 + iVar10 * 0xc + 4));
        bVar4 = true;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_3);
    if (bVar5) goto LAB_00a54426;
  }
  if (!bVar11) {
    return (int *)0x0;
  }
LAB_00a54426: ;
  ExceptionList = &local_c;
  iVar10 = GetAllocator_3e5830();
  uVar7 = sys_getvoicemanager();
  uVar8 = FUN_00a4a450();
  piVar9 = (int *)FUN_00a49390(DAT_0167555c);
  this = piVar9 + 10;
  local_4 = 0;
  if (this != (int *)0x0) {
    FUN_00a54020(this,uVar7,uVar8,local_1c,local_18,local_2c,local_30,local_34,piVar9);
  }
  local_4 = 0xffffffff;
  bVar6 = FUN_00a53b90(this,iVar10,(int)local_24,DAT_01675560);
  if (bVar6) {
    iVar10 = FUN_00a49d30((int)piVar9,DAT_016758b4,DAT_016758b8);
    piVar9[0x39] = iVar10;
    if (iVar10 != 0) {
      *(bool *)(piVar9 + 0x3a) = bVar11;
      piVar9[0x38] = 0;
      ExceptionList = local_c;
      return piVar9;
    }
  }
  FUN_00a493d0(piVar9);
  ExceptionList = local_c;
  return (int *)0x0;
}
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675560
#undef DAT_01675564
#undef DAT_0167556c
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758b4
#define DAT_01675524 (*(int *)GIMG(0x1675524))
#define DAT_0167552c (*(int *)GIMG(0x167552c))
#define DAT_01675534 (*(int *)GIMG(0x1675534))
#define DAT_0167553c (*(int *)GIMG(0x167553c))
#define DAT_01675544 (*(int *)GIMG(0x1675544))
#define DAT_0167554c (*(int *)GIMG(0x167554c))
#define DAT_01675560 (*(undefined4 *)GIMG(0x1675560))
#define DAT_01675564 (*(int *)GIMG(0x1675564))
#define DAT_0167556c (*(int *)GIMG(0x167556c))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))

// FUN_00a54560 @ 0x00a54560 (SporeApp(V2).c:1020618) [ci_lift]
void FUN_00a54560_ghidra(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = (uint)(longlong)ROUND(param_2);
  FUN_00a54200((void *)(param_1 + 0x28),local_8,param_3);
  if (*(int *)(param_1 + 0xe0) == 0) {
    this = (void *)GetCallbackManager();
    piVar1 = FUN_00a643b0(this,param_1);
    *(int **)(param_1 + 0xe0) = piVar1;
  }
  return;
}

// EA_Audio_Eapd_a_play_setup @ 0x00a545d0 (SporeApp(V2).c:1020639) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675564
#undef DAT_0167556c
#undef _DAT_01675530
#undef _DAT_01675538
#undef _DAT_01675540
#undef _DAT_01675548
#undef _DAT_01675550
#undef _DAT_01675568
#undef _DAT_01675570
#define DAT_01675524 (*(uint *)GIMG(0x1675524))
#define DAT_0167552c (*(uint *)GIMG(0x167552c))
#define DAT_01675534 (*(uint *)GIMG(0x1675534))
#define DAT_0167553c (*(uint *)GIMG(0x167553c))
#define DAT_01675544 (*(uint *)GIMG(0x1675544))
#define DAT_0167554c (*(uint *)GIMG(0x167554c))
#define DAT_01675564 (*(uint *)GIMG(0x1675564))
#define DAT_0167556c (*(uint *)GIMG(0x167556c))
#define _DAT_01675530 (*(undefined4 *)GIMG(0x1675530))
#define _DAT_01675538 (*(undefined4 *)GIMG(0x1675538))
#define _DAT_01675540 (*(undefined4 *)GIMG(0x1675540))
#define _DAT_01675548 (*(undefined4 *)GIMG(0x1675548))
#define _DAT_01675550 (*(undefined4 *)GIMG(0x1675550))
#define _DAT_01675568 (*(undefined4 *)GIMG(0x1675568))
#define _DAT_01675570 (*(undefined4 *)GIMG(0x1675570))
byte EA_Audio_Eapd_a_play_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a53310();
  extern uint LAB_00a53560();
  extern uint LAB_00a538d0();
  extern uint LAB_00a53f90();
  extern uint LAB_00a53fc0();
  extern uint LAB_00a54520();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint *puVar8;
  bool bVar9;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar8 = gensym(local_8,"play");
  DAT_01675524 = *puVar8;
  DAT_01675528 = (byte *)puVar8[1];
  puVar8 = gensym(local_8,"steal");
  DAT_01675544 = *puVar8;
  _DAT_01675548 = puVar8[1];
  puVar8 = gensym(local_8,"block");
  DAT_0167554c = *puVar8;
  _DAT_01675550 = puVar8[1];
  puVar8 = gensym(local_8,"setplaying");
  DAT_01675564 = *puVar8;
  _DAT_01675568 = puVar8[1];
  puVar8 = gensym(local_8,"setnext");
  DAT_0167556c = *puVar8;
  _DAT_01675570 = puVar8[1];
  puVar8 = gensym(local_8,"inorder");
  DAT_0167553c = *puVar8;
  _DAT_01675540 = puVar8[1];
  puVar8 = gensym(local_8,"random");
  DAT_01675534 = *puVar8;
  _DAT_01675538 = puVar8[1];
  puVar8 = gensym(local_8,"norepeat");
  DAT_0167552c = *puVar8;
  _DAT_01675530 = puVar8[1];
  DAT_0167555c = EA_Audio_Eapd_class_new_m2(DAT_01675524,DAT_01675528,((int)FUN_00a54290),((int)LAB_00a53f90),0xec,0,9,0);
  bVar9 = DAT_0167555c != 0;
  puVar8 = gensym(local_8,"dplay");
  bVar1 = FUN_00a48e00(((int)FUN_00a54290),*puVar8,puVar8[1],9,0);
  puVar8 = gensym(local_8,"start");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a54520),*puVar8,puVar8[1],5,0);
  puVar8 = gensym(local_8,"startselect");
  bVar3 = EA_Audio_Eapd_class_addmethod2(DAT_0167555c,((int)FUN_00a54560),*puVar8,puVar8[1],1,5,0);
  puVar8 = gensym(local_8,"stop");
  bVar4 = FUN_00a48a30(DAT_0167555c,((int)LAB_00a538d0),*puVar8,puVar8[1],0);
  puVar8 = gensym(local_8,"pause");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a53560),*puVar8,puVar8[1],1,0);
  puVar8 = gensym(local_8,"use");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_0167555c,((int)LAB_00a53310),*puVar8,puVar8[1],2,0);
  bVar7 = class_addanything(DAT_0167555c,((int)LAB_00a53fc0));
  return bVar7 & bVar9 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6;
}
#undef local_8
#undef DAT_01675524
#undef DAT_0167552c
#undef DAT_01675534
#undef DAT_0167553c
#undef DAT_01675544
#undef DAT_0167554c
#undef DAT_01675564
#undef DAT_0167556c
#undef _DAT_01675530
#undef _DAT_01675538
#undef _DAT_01675540
#undef _DAT_01675548
#undef _DAT_01675550
#undef _DAT_01675568
#undef _DAT_01675570
#define DAT_01675524 (*(int *)GIMG(0x1675524))
#define DAT_0167552c (*(int *)GIMG(0x167552c))
#define DAT_01675534 (*(int *)GIMG(0x1675534))
#define DAT_0167553c (*(int *)GIMG(0x167553c))
#define DAT_01675544 (*(int *)GIMG(0x1675544))
#define DAT_0167554c (*(int *)GIMG(0x167554c))
#define DAT_01675564 (*(int *)GIMG(0x1675564))
#define DAT_0167556c (*(int *)GIMG(0x167556c))
