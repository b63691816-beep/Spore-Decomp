/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008fa050 @ 0x008fa050 (SporeApp(V2).c:793063) [code_label, reloc_const, vcall_this]
undefined4 * FUN_008fa050(void)
{
  extern uint LAB_008f26b0();
  extern uint LAB_008f2700();
  extern uint LAB_008f2760();
  extern uint LAB_008f27e0();
  extern uint LAB_008f27f0();
  extern uint LAB_008f28c0();
  extern uint LAB_008f2990();
  extern uint LAB_008f29b0();
  extern uint LAB_008f2a20();
  extern uint LAB_008f2a90();
  extern uint LAB_008f2b40();
  extern uint LAB_008f2bc0();
  extern uint LAB_008f2c90();
  extern uint LAB_008f2ca0();
  extern uint LAB_008f2cb0();
  extern uint LAB_008fa1cf();
  extern uint LAB_008fa1e8();
  extern uint LAB_008fa319();
  extern uint LAB_008fa332();
  extern uint LAB_008fa9e7();
  extern uint LAB_008faa00();
  extern uint LAB_008faa64();
  extern uint LAB_008faa7d();
  extern uint LAB_008fab12();
  extern uint LAB_008fab2b();
  extern uint LAB_008fad99();
  extern uint LAB_008fadc0();
  extern uint LAB_008fade6();
  extern uint LAB_008fadfb();
  extern uint LAB_008fb02b();
  extern uint LAB_008fb04d();
  extern uint LAB_008fb0ed();
  extern uint LAB_008fb10f();
  extern uint LAB_008fb1af();
  extern uint LAB_008fb1d1();
  extern uint LAB_008fb271();
  extern uint LAB_008fb8a0();
  extern uint LAB_008fca70();
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *this;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x70,"XHTML/Style/CreateDefaultStylesheet",0);
  if (pvVar2 == (void *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = FUN_008f9db0(pvVar2,0);
  }
  puVar1 = this + 2;
  (**(code **)*this)((void *)(this));
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1436d54)),(undefined4 *)0x0);
  iVar4 = FUN_008f9fd0(puVar1,&LAB_008f26b0,0,0,0,L"web-default");
  piVar8 = *(int **)(iVar3 + 8);
  *(int *)(iVar4 + 4) = *piVar8;
  *piVar8 = iVar4;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length(puVar1,&LAB_008f2990,0,0,0,0x3f8ccccd,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27f0,0,0,0,0xffffffff);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27e0,0,0,0,0xff000000);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = AllocateNewBlock(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa1cf;
LAB_008fa1e8: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa1cf: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fa1e8;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,2);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  FUN_008f9cd0(this,((int)GIMG(0x1439d98)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d90)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d88)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d80)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d78)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d70)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1401044)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d68)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d60)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d54)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1436f1c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d4c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d44)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d34)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d1c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1438114)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1436df8)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d14)),puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = AllocateNewBlock(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa319;
LAB_008fa332: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa319: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fa332;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,3);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  FUN_008f9cd0(this,((int)GIMG(0x1439d10)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d00)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1437d7c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x143912c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cf4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cec)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439ce4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cd8)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cd0)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cc4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1436df0)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cb8)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cb4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1436e04)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x13fd9a4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1436e10)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x143811c)),puVar7);
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d98)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008fb8a0,0,0,0,6);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d90)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008fb8a0,0,0,0,5);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d88)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008fb8a0,0,0,0,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2700,0,0,0,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d80)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d78)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2700,0,0,0,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d70)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1401044)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = AllocateNewBlock(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fa9e7;
LAB_008faa00: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fa9e7: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008faa00;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  FUN_008f9cd0(this,((int)GIMG(0x1439d10)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d00)),puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = AllocateNewBlock(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008faa64;
LAB_008faa7d: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008faa64: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 2;
    this[6] = puVar7 + 2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008faa7d;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2700,0,0,0,2);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  FUN_008f9cd0(this,((int)GIMG(0x1437d7c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cf4)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x143912c)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439cec)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d34)),puVar7);
  FUN_008f9cd0(this,((int)GIMG(0x1439d1c)),puVar7);
  if ((this[4] - this[5]) + -8 < 0) {
    uVar6 = AllocateNewBlock(puVar1,8);
    if ((char)uVar6 != '\0') goto LAB_008fab12;
LAB_008fab2b: ;
    piVar8 = (int *)0x0;
  }
  else {
LAB_008fab12: ;
    piVar8 = (int *)this[5];
    this[5] = piVar8 + 2;
    this[6] = piVar8 + 2;
    if (piVar8 == (int *)0x0) goto LAB_008fab2b;
    *piVar8 = 0;
    piVar8[1] = 0;
  }
  iVar3 = FUN_008f9fd0(puVar1,&LAB_008f26b0,0,0,0,L"monospace");
  *(int *)(iVar3 + 4) = *piVar8;
  *piVar8 = iVar3;
  FUN_008f9cd0(this,((int)GIMG(0x1438114)),piVar8);
  FUN_008f9cd0(this,((int)GIMG(0x1439ce4)),piVar8);
  FUN_008f9cd0(this,((int)GIMG(0x1439cd8)),piVar8);
  FUN_008f9cd0(this,((int)GIMG(0x1439cd0)),piVar8);
  FUN_008f9cd0(this,((int)GIMG(0x1439cc4)),piVar8);
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439cb0)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439ca0)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,2,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x143811c)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2ca0,0,0,0,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1438114)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2ca0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d1c)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x40400000,7,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x40400000,7,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c98)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2cb0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c98)),(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = AllocateNewBlock(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fad99;
LAB_008fadfb: ;
    puVar5 = (undefined4 *)0x0;
  }
  else {
LAB_008fad99: ;
    puVar5 = (undefined4 *)this[5];
    puVar7 = puVar5 + 4;
    this[5] = puVar7;
    this[6] = puVar7;
    if (puVar5 == (undefined4 *)0x0) goto LAB_008fadfb;
    if ((this[4] - (int)puVar7) + -0x10 < 0) {
      uVar6 = AllocateNewBlock(puVar1,0x10);
      if ((char)uVar6 != '\0') goto LAB_008fadc0;
LAB_008fade6: ;
      puVar7 = (undefined4 *)0x0;
    }
    else {
LAB_008fadc0: ;
      puVar7 = (undefined4 *)this[5];
      this[5] = puVar7 + 4;
      this[6] = puVar7 + 4;
      if (puVar7 == (undefined4 *)0x0) goto LAB_008fade6;
      puVar7[1] = 0;
      *puVar7 = &PTR_LAB_014399dc;
      puVar7[2] = &DAT_01439c98;
    }
    puVar5[1] = 0;
    *puVar5 = &PTR_LAB_01439a0c;
    puVar5[2] = puVar7;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar5;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar5);
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2cb0,0,0,0,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d68)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2cb0,0,0,0,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439d60)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2cb0,0,0,0,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c90)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,5);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x40a00000,7,3);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f19999a,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f19999a,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(puVar1,&LAB_008fca70,0,0,0,L"list",1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439cb4)),(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = AllocateNewBlock(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb02b;
LAB_008fb04d: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb02b: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb04d;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 3;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27e0,0,0,0,0xff0000ff);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439cb4)),(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = AllocateNewBlock(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb0ed;
LAB_008fb10f: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb0ed: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb10f;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 4;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27e0,0,0,0,0xffff0000);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439cb4)),(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = AllocateNewBlock(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb1af;
LAB_008fb1d1: ;
    puVar7 = (undefined4 *)0x0;
  }
  else {
LAB_008fb1af: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 == (undefined4 *)0x0) goto LAB_008fb1d1;
    puVar7[1] = 0;
    *puVar7 = &PTR_LAB_01439a00;
    puVar7[2] = 6;
  }
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27e0,0,0,0,0xff00ff00);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439cb4)),(undefined4 *)0x0);
  if ((this[4] - this[5]) + -0x10 < 0) {
    uVar6 = AllocateNewBlock(puVar1,0x10);
    if ((char)uVar6 != '\0') goto LAB_008fb271;
  }
  else {
LAB_008fb271: ;
    puVar7 = (undefined4 *)this[5];
    this[5] = puVar7 + 4;
    this[6] = puVar7 + 4;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = 0;
      *puVar7 = &PTR_LAB_01439a00;
      puVar7[2] = 5;
      goto LAB_008fb295;
    }
  }
  puVar7 = (undefined4 *)0x0;
LAB_008fb295: ;
  pvVar2 = *(void **)(*(int *)(iVar3 + 4) + 4);
  if (pvVar2 == (void *)0x0) {
    *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar7;
  }
  else {
    FUN_008f9fa0(pvVar2,puVar7);
  }
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f27e0,0,0,0,0xffffff00);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(puVar1,&LAB_008f28c0,0,0,0,1,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1436edc)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,6);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length(puVar1,&LAB_008f2bc0,0,0,0,0x3f800000,1);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f2a90,0,0,0,0,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(puVar1,&LAB_008f2b40,0,0,0,8,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,0);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f29b0,0,0,0,0x3f800000,7,2);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c88)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,8);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c7c)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,10);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c70)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,9);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c64)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xb);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c5c)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xc);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c48)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xd);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c40)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xe);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f2a20,0,0,0,0x3f800000,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(puVar1,&LAB_008f2b40,0,0,0,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c38)),(undefined4 *)0x0);
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xe);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(puVar1,&LAB_008f2a20,0,0,0,0x3f800000,1,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(puVar1,&LAB_008f2b40,0,0,0,7,4);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2760,0,0,0,700);
  puVar7 = *(undefined4 **)(iVar3 + 8);
  puVar5[1] = *puVar7;
  *puVar7 = puVar5;
  iVar3 = FUN_008f9cd0(this,((int)GIMG(0x1439c28)),(undefined4 *)0x0);
  puVar7 = EA_XHTML_Style_CreatePropertyFunc_uint(puVar1,&LAB_008f2c90,0,0,0,0xf);
  puVar1 = *(undefined4 **)(iVar3 + 8);
  puVar7[1] = *puVar1;
  *puVar1 = puVar7;
  return this;
}
