/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f58740 @ 0x00f58740 (SporeApp(V2).c:1807945) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f58740_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x8c]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[10] + 0x20))();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1[0x8c]);
  }
  if (-1 < param_1[0x8d]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[10] + 0x20))();
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1[0x8d]);
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 0xc))();
    piVar1 = (int *)param_1[0x6c];
    if (piVar1 != (int *)0x0) {
      param_1[0x6c] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 0xc))();
    piVar1 = (int *)param_1[0x6d];
    if (piVar1 != (int *)0x0) {
      param_1[0x6d] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 0xc))();
    piVar1 = (int *)param_1[0x6e];
    if (piVar1 != (int *)0x0) {
      param_1[0x6e] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  return;
}

// FUN_00f608c0 @ 0x00f608c0 (SporeApp(V2).c:1811494)
undefined4 * FUN_00f608c0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_0140b5a0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_0148f0d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148f0d4;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0148f098;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148f094;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 1;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined8 *)((int)this + 0x40) = 0;
  *(undefined8 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined8 *)((int)this + 0x60) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x6c) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x70) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x74) = DAT_016c943c;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x98) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x9c) = DAT_016c943c;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = DAT_016c9434;
  *(undefined4 *)((int)this + 200) = DAT_016c9438;
  *(undefined4 *)((int)this + 0xcc) = DAT_016c943c;
  *(undefined2 *)((int)this + 0xd0) = 0;
  *(undefined2 *)((int)this + 0xd2) = 0;
  *(undefined4 *)((int)this + 0xd4) = DAT_016c9434;
  *(undefined4 *)((int)this + 0xd8) = DAT_016c9438;
  *(undefined4 *)((int)this + 0xdc) = DAT_016c943c;
  *(undefined4 *)((int)this + 0xe0) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xe4),&DAT_016c9440);
  *(undefined2 *)((int)this + 0x10a) = 0;
  *(undefined2 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x110) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x114) = DAT_016c943c;
  *(undefined4 *)((int)this + 0x118) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x11c),&DAT_016c9440);
  *(undefined4 *)((int)this + 0x140) = DAT_016c9434;
  *(undefined4 *)((int)this + 0x144) = DAT_016c9438;
  *(undefined4 *)((int)this + 0x148) = DAT_016c943c;
  *(undefined2 *)((int)this + 0x14c) = 0;
  *(undefined2 *)((int)this + 0x14e) = 0;
  *(undefined4 *)((int)this + 0x150) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x154) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x158) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x15c) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x160) = DAT_016c9488;
  *(undefined4 *)((int)this + 0x164) = DAT_016c948c;
  *(undefined4 *)((int)this + 0x168) = 0x3f800000;
  *(undefined4 *)((int)this + 0x16c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x174) = 0x3f800000;
  *(undefined4 *)((int)this + 0x178) = 0x3f800000;
  *(undefined4 *)((int)this + 0x17c) = DAT_016c9490;
  *(undefined4 *)((int)this + 0x180) = DAT_016c9494;
  *(undefined4 *)((int)this + 0x184) = DAT_016c9498;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0xc61c4000;
  *(undefined4 *)((int)this + 400) = 0x461c4000;
  *(undefined4 *)((int)this + 0x194) = 0x3f800000;
  *(undefined4 *)((int)this + 0x198) = 0x3f800000;
  *(undefined4 *)((int)this + 0x19c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a0) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a4) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1a8) = DAT_016c9490;
  *(undefined4 *)((int)this + 0x1ac) = DAT_016c9494;
  uVar2 = DAT_016c9498;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1b0) = uVar2;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined1 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1c5) = 0;
  *(undefined1 *)((int)this + 0x1c6) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined1 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined1 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 *)((int)this + 0x238) = 0xffffffff;
  *(undefined4 *)((int)this + 0x23c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x234) = 0;
  *(undefined1 *)((int)this + 0x244) = 0;
  return this;
}
