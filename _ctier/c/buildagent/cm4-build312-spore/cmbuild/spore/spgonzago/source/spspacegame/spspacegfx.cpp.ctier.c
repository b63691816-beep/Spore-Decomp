/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01034950 @ 0x01034950 (SporeApp(V2).c:1941309) [ci_lift, frame, vcall_this]
void FUN_01034950_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = *(int **)((int)this + 0x6c);
  if (piVar1 != (int *)0x0) {
    if (param_1 == 1) {
      uStack_14 = 0;
      uStack_18 = 0x1034977;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      uStack_18 = 0;
      uStack_1c = 0x1034986;
      (**(code **)(**(int **)((int)this + 0x84) + 8))((void *)(*(int *)((int)this + 0x84)));
      uStack_1c = 0;
      uStack_20 = 0x1034995;
      (**(code **)(**(int **)((int)this + 0x88) + 8))((void *)(*(int *)((int)this + 0x88)));
      uStack_20 = 0;
      uStack_24 = 0x10349a1;
      (**(code **)(**(int **)((int)this + 0x60) + 8))((void *)(*(int *)((int)this + 0x60)));
      uStack_24 = 1;
      uStack_28 = 0x10349ad;
      (**(code **)(**(int **)((int)this + 0x70) + 0xc))((void *)(*(int *)((int)this + 0x70)));
      uStack_28 = 0x10349b4;
      FUN_01034880((int)this);
      uStack_28 = 1;
      uStack_2c = 0x10349c0;
      (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
      uStack_2c = 1;
      uStack_30 = 0x10349cc;
      (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
      uStack_30 = 1;
      uStack_34 = 0x10349d8;
      (**(code **)(**(int **)((int)this + 0x7c) + 0xc))((void *)(*(int *)((int)this + 0x7c)));
      uStack_34 = 1;
      uStack_38 = 0x10349e7;
      (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)));
      uStack_38 = 2;
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)));
      return;
    }
    if (param_1 == 2) {
      uStack_14 = 0;
      uStack_18 = 0x1034a0f;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      uStack_18 = 1;
      uStack_1c = 0x1034a1b;
      (**(code **)(**(int **)((int)this + 0x60) + 0xc))((void *)(*(int *)((int)this + 0x60)));
      uStack_1c = 1;
      uStack_20 = 0x1034a27;
      (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)));
      if (*(int **)((int)this + 0x68) != (int *)0x0) {
        uStack_20 = 1;
        uStack_24 = 0x1034a37;
        (**(code **)(**(int **)((int)this + 0x68) + 0xc))((void *)(*(int *)((int)this + 0x68)));
      }
      uStack_20 = 0;
      uStack_24 = 0x1034a43;
      (**(code **)(**(int **)((int)this + 0x70) + 8))((void *)(*(int *)((int)this + 0x70)));
      uStack_24 = 0;
      uStack_28 = 0x1034a4f;
      (**(code **)(**(int **)((int)this + 0x74) + 8))((void *)(*(int *)((int)this + 0x74)));
      uStack_28 = 0;
      uStack_2c = 0x1034a5b;
      (**(code **)(**(int **)((int)this + 0x78) + 8))((void *)(*(int *)((int)this + 0x78)));
      uStack_2c = 0;
      uStack_30 = 0x1034a67;
      (**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
      uStack_30 = 0;
      uStack_34 = 0x1034a76;
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)));
      uStack_34 = 1;
      uStack_38 = 0x1034a85;
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
      uStack_38 = 1;
      (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
      uStack_38 = *(undefined4 *)((int)this + 0x110);
      uStack_34 = *(undefined4 *)((int)this + 0x114);
      uStack_30 = *(undefined4 *)((int)this + 0x118);
      (**(code **)(**(int **)((int)this + 0x80) + 0x44))((void *)(*(int *)((int)this + 0x80)), 5,&uStack_38,3);
      return;
    }
    if ((param_1 == 3) || (param_1 == 0)) {
      uStack_14 = 1;
      uStack_18 = 0x1034b03;
      (**(code **)(**(int **)((int)this + 0x60) + 0xc))((void *)(*(int *)((int)this + 0x60)));
      uStack_18 = 1;
      uStack_1c = 0x1034b0f;
      (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)));
      if (*(int **)((int)this + 0x68) != (int *)0x0) {
        uStack_1c = 1;
        uStack_20 = 0x1034b1f;
        (**(code **)(**(int **)((int)this + 0x68) + 0xc))((void *)(*(int *)((int)this + 0x68)));
      }
      uStack_1c = 1;
      uStack_20 = 0x1034b2b;
      (**(code **)(**(int **)((int)this + 0x70) + 0xc))((void *)(*(int *)((int)this + 0x70)));
      uStack_20 = 1;
      uStack_24 = 0x1034b37;
      (**(code **)(**(int **)((int)this + 0x78) + 0xc))((void *)(*(int *)((int)this + 0x78)));
      uStack_24 = 1;
      uStack_28 = 0x1034b43;
      (**(code **)(**(int **)((int)this + 0x7c) + 0xc))((void *)(*(int *)((int)this + 0x7c)));
      uStack_28 = 0;
      uStack_2c = 0x1034b52;
      (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)));
      uStack_2c = 1;
      uStack_30 = 0x1034b61;
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
      uStack_30 = 1;
      uStack_34 = 0x1034b70;
      (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
      uStack_34 = 2;
      uStack_38 = 0x1034b7f;
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)));
    }
  }
  return;
}
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_01034b90 @ 0x01034b90 (SporeApp(V2).c:1941444) [frame, vcall_this]
#undef _DAT_015b7730
#define _DAT_015b7730 (*(undefined4 *)GIMG(0x15b7730))
void FUN_01034b90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FARR(undefined1, [76], 0x4c)
  
  local_50 = this;
  this_00 = (void *)FUN_00c8b770(param_1);
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x10) == *(int *)((int)this_00 + 0x14)) {
      uVar3 = FUN_00c8b800((int)param_1);
      if ((char)uVar3 == '\0') {
        FUN_00c86c70(this_00,(int *)&DAT_00000001);
        iVar6 = 0;
        if (0 < DAT_015b7734) {
          do {
            (**(code **)(**(int **)((int)this + 0x94) + 0x3c))((void *)(*(int *)((int)this + 0x94)), _DAT_015b7730,_DAT_015b7730,local_4c)
            ;
            iVar6 = iVar6 + 1;
          } while (iVar6 < DAT_015b7734);
        }
        (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)), 0);
        return;
      }
    }
    else {
      iVar6 = *(int *)((int)this_00 + 0x14) - *(int *)((int)this_00 + 0x10) >> 2;
      iVar4 = FUN_00b3d300();
      FUN_00b22960(iVar4);
      iVar4 = 0x5a;
      do {
        FUN_00c86390(this_00,(undefined4 *)0xbf800000);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1 = (int *)0x0;
      if (0 < iVar6) {
        do {
          piVar1 = *(int **)(*(int *)((int)this_00 + 0x10) + (int)param_1 * 4);
          puVar5 = (undefined4 *)piVar1[0x5c];
          if (puVar5 != (undefined4 *)piVar1[0x5d]) {
            do {
              piVar2 = (int *)*puVar5;
              (**(code **)(*piVar2 + 8))((void *)(piVar2), 0);
              uVar7 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
              uVar3 = FUN_00e972b0((uint)uVar7,(int)((ulonglong)uVar7 >> 0x20));
              if ((char)uVar3 != '\0') {
                uVar3 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
                (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0xd,uVar3,3);
              }
              puVar5 = puVar5 + 1;
            } while (puVar5 != (undefined4 *)piVar1[0x5d]);
          }
          param_1 = (int *)((int)param_1 + 1);
          this = local_50;
        } while ((int)param_1 < iVar6);
      }
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 4);
      iVar6 = 0x5a;
      do {
        FUN_00c86390(this_00,(undefined4 *)0x3f800000);
        (**(code **)(**(int **)((int)this + 0x98) + 0x3c))((void *)(*(int *)((int)this + 0x98)), 0x3f800000,0x3f800000,&local_50);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
      (**(code **)(**(int **)((int)this + 0x94) + 0xc))((void *)(*(int *)((int)this + 0x94)), 0);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef _DAT_015b7730

// FUN_01035900 @ 0x01035900 (SporeApp(V2).c:1941600) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8
#define _DAT_015b7ca0 (*(undefined4 *)GIMG(0x15b7ca0))
#define _DAT_015b7ca4 (*(undefined4 *)GIMG(0x15b7ca4))
#define _DAT_015b7ca8 (*(undefined4 *)GIMG(0x15b7ca8))
void FUN_01035900_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x180);
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define puStack_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define uStack_178 GHIDRA_FVAR(undefined4, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define piStack_168 GHIDRA_FVAR(int *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define uStack_160 GHIDRA_FVAR(undefined4, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define puStack_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define puStack_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    *(undefined1 *)(param_1 + 0x40) = 1;
    piVar4 = (int *)PropertyManager();
    piVar5 = (int *)param_1[0x4f];
    if (piVar5 != (int *)0x0) {
      param_1[0x4f] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    FUN_010346e0(param_1);
    SP_cViewer_Init(&DAT_015b7844,'\0');
    SP_cViewer_Init(&DAT_015b79b8,'\0');
    SP_cViewer_Init(&DAT_015b7b2c,'\0');
    _DAT_015b7ca0 = 0x47435000;
    _DAT_015b7ca4 = 0x48435000;
    _DAT_015b7ca8 = 0x42b40000;
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x25];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x25] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x25] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x2b];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2b] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x2b] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x26];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x26] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)param_1[0x26] + 0xc))();
    piVar5 = (int *)FUN_0067ddd0();
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x27];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x27] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x28];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x28] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_5c = 7;
    uStack_60 = 0x1035b1c;
    (**(code **)(*(int *)param_1[0x28] + 0x78))();
    uStack_60 = 0x1035b21;
    piVar5 = (int *)FUN_0067dd10();
    uStack_60 = 0x1035b28;
    piVar4 = (int *)FUN_0067dd10();
    iVar1 = *(int *)param_1[0x28];
    uStack_60 = 0x1035b45;
    uStack_60 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    uStack_64 = 0x1035b50;
    uStack_64 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    uStack_68 = 0x1035b59;
    (**(code **)(iVar1 + 0x84))();
    uStack_68 = param_1[0x28];
    puStack_6c = (undefined4 *)0x1035b6d;
    (**(code **)(*(int *)param_1[0x27] + 0x1c))();
    piVar5 = (int *)param_1[0x21];
    piVar4 = (int *)param_1[0x27];
    if (piVar5 != (int *)0x0) {
      param_1[0x21] = 0;
      puStack_6c = (undefined4 *)0x1035b90;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_70 = 0;
    uStack_74 = 0x3ebf4ae;
    puStack_78 = (undefined4 *)0x1035ba1;
    puStack_6c = param_1 + 0x21;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x22];
    piVar4 = (int *)param_1[0x27];
    if (piVar5 != (int *)0x0) {
      param_1[0x22] = 0;
      puStack_78 = (undefined4 *)0x1035bc4;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_7c = 0;
    piStack_80 = (int *)0x3ebf4b5;
    uStack_84 = 0x1035bd5;
    puStack_78 = param_1 + 0x22;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    uStack_84 = 0x1035bda;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_84 = 0;
    uStack_88 = 0x67247e6;
    uStack_8c = 0x1035bea;
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x2c];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_8c = 0x1035c02;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2c] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_8c = 0x1035c15;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_8c = 2;
    uStack_90 = 0x1035c24;
    (**(code **)(*(int *)param_1[0x2c] + 0xc))();
    uStack_90 = 0x1035c29;
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x2d];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_90 = 0x1035c41;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2d] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_90 = 0x1035c54;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_90 = 0;
    uStack_94 = 0x1035c63;
    (**(code **)(*(int *)param_1[0x2d] + 0x78))();
    uStack_94 = 0x1035c68;
    piVar5 = (int *)FUN_0067dd10();
    uStack_94 = 0x1035c6f;
    piVar4 = (int *)FUN_0067dd10();
    piStack_80 = (int *)param_1[0x2d];
    iVar1 = *piStack_80;
    uStack_94 = 0x1035c8c;
    uStack_94 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    piStack_98 = (int *)0x1035c97;
    piStack_98 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    uStack_9c = 0x1035ca0;
    (**(code **)(iVar1 + 0x84))();
    uStack_9c = param_1[0x2d];
    uStack_a0 = 0x1035cb4;
    (**(code **)(*(int *)param_1[0x2c] + 0x1c))();
    uStack_a0 = 0x1035cb9;
    piVar5 = (int *)FUN_0067ddd0();
    uStack_a0 = 0;
    uStack_a4 = 0x284e479;
    uStack_a8 = 0x1035cc9;
    piVar4 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    piVar5 = (int *)param_1[0x29];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_a8 = 0x1035ce1;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x29] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x1035cf4;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_a8 = 0x1035cf9;
    piVar4 = FUN_006eea10();
    piVar5 = (int *)param_1[0x2a];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        uStack_a8 = 0x1035d11;
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x2a] = piVar4;
      if (piVar5 != (int *)0x0) {
        uStack_a8 = 0x1035d24;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    uStack_a8 = 4;
    uStack_ac = 0x1035d33;
    (**(code **)(*(int *)param_1[0x2a] + 0x78))();
    uStack_ac = 0x1035d38;
    piVar5 = (int *)FUN_0067dd10();
    uStack_ac = 0x1035d3f;
    piVar4 = (int *)FUN_0067dd10();
    piStack_98 = (int *)param_1[0x2a];
    iVar1 = *piStack_98;
    uStack_ac = 0x1035d5d;
    uStack_ac = (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
    uStack_b0 = 0x1035d67;
    uStack_b0 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    puStack_b4 = (undefined4 *)0x1035d70;
    (**(code **)(iVar1 + 0x84))();
    puStack_b4 = (undefined4 *)param_1[0x2a];
    uStack_b8 = 0x1035d84;
    (**(code **)(*(int *)param_1[0x29] + 0x1c))();
    piVar5 = (int *)param_1[0x1f];
    piVar4 = (int *)param_1[0x29];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f] = 0;
      puStack_b4 = (undefined4 *)0x1035da2;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_b8 = 0;
    uStack_bc = 0x3eac08a;
    puStack_c0 = (undefined4 *)0x1035db3;
    puStack_b4 = param_1 + 0x1f;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x20];
    piVar4 = (int *)param_1[0x29];
    if (piVar5 != (int *)0x0) {
      param_1[0x20] = 0;
      puStack_c0 = (undefined4 *)0x1035dd6;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_c4 = 0;
    uStack_c8 = 0x3eaf98c;
    piStack_cc = (int *)0x1035de7;
    puStack_c0 = param_1 + 0x20;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar4 = (int *)param_1[0x25];
    piVar5 = param_1 + 0x1b;
    param_1[0x17] = 1;
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      *piVar5 = 0;
      piStack_cc = (int *)0x1035e0a;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uStack_d0 = 0;
    uStack_d4 = 0x275fdf3d;
    puStack_d8 = (undefined4 *)0x1035e1b;
    piStack_cc = piVar5;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x18];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x18] = 0;
      puStack_d8 = (undefined4 *)0x1035e38;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_dc = 0;
    uStack_e0 = 0x4cab5702;
    puStack_e4 = (undefined4 *)0x1035e49;
    puStack_d8 = param_1 + 0x18;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x19];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x19] = 0;
      puStack_e4 = (undefined4 *)0x1035e66;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_e8 = 0;
    uStack_ec = 0x4e7a261f;
    puStack_f0 = (undefined4 *)0x1035e77;
    puStack_e4 = param_1 + 0x19;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1a];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1a] = 0;
      puStack_f0 = (undefined4 *)0x1035e94;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_f4 = 0;
    uStack_f8 = 0xc150010a;
    puStack_fc = (undefined4 *)0x1035ea5;
    puStack_f0 = param_1 + 0x1a;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1c];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1c] = 0;
      puStack_fc = (undefined4 *)0x1035ec2;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_100 = 0;
    uStack_104 = 0xf1f7d4dc;
    puStack_108 = (undefined4 *)0x1035ed3;
    puStack_fc = param_1 + 0x1c;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1d];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1d] = 0;
      puStack_108 = (undefined4 *)0x1035ef0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_10c = 0;
    uStack_110 = 0xbf4763d8;
    puStack_114 = (undefined4 *)0x1035f01;
    puStack_108 = param_1 + 0x1d;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0x1e];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0x1e] = 0;
      puStack_114 = (undefined4 *)0x1035f1e;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_118 = 0;
    uStack_11c = 0xa0c77d6f;
    puStack_120 = (undefined4 *)0x1035f2f;
    puStack_114 = param_1 + 0x1e;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[7];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 7;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_120 = (undefined4 *)0x1035f4c;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_124 = 0;
    uStack_128 = 0x803132fa;
    puStack_12c = (undefined4 *)0x1035f5d;
    puStack_120 = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_12c = (undefined4 *)0x1;
      uStack_130 = 0x1035f6c;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[8];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 8;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_12c = (undefined4 *)0x1035f89;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_130 = 0;
    uStack_134 = 0x5c830352;
    puStack_138 = (undefined4 *)0x1035f9a;
    puStack_12c = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_138 = (undefined4 *)0x1;
      uStack_13c = 0x1035fa9;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[10];
    piVar4 = (int *)param_1[0x2b];
    puVar6 = param_1 + 10;
    if (piVar5 != (int *)0x0) {
      *puVar6 = 0;
      puStack_138 = (undefined4 *)0x1035fc6;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_13c = 0;
    uStack_140 = 0x61609a45;
    puStack_144 = (undefined4 *)0x1035fd7;
    puStack_138 = puVar6;
    cVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    if (cVar3 != '\0') {
      puStack_144 = (undefined4 *)0x1;
      uStack_148 = 0x1035fe6;
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6));
    }
    piVar5 = (int *)param_1[0xb];
    piVar4 = (int *)param_1[0x2b];
    if (piVar5 != (int *)0x0) {
      param_1[0xb] = 0;
      puStack_144 = (undefined4 *)0x1036003;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_148 = 0;
    uStack_14c = 0xc467b744;
    puStack_150 = (undefined4 *)0x1036014;
    puStack_144 = param_1 + 0xb;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[9];
    piVar4 = (int *)param_1[0x2b];
    if (piVar5 != (int *)0x0) {
      param_1[9] = 0;
      puStack_150 = (undefined4 *)0x1036031;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_154 = 0;
    uStack_158 = 0xbbc2a565;
    puStack_15c = (undefined4 *)0x1036042;
    puStack_150 = param_1 + 9;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar5 = (int *)param_1[0xc];
    piVar4 = (int *)param_1[0x25];
    if (piVar5 != (int *)0x0) {
      param_1[0xc] = 0;
      puStack_15c = (undefined4 *)0x103605f;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    uStack_160 = 0;
    uStack_164 = 0x840cea6;
    piStack_168 = (int *)0x1036070;
    puStack_15c = param_1 + 0xc;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    piVar4 = (int *)param_1[0x25];
    piVar5 = param_1 + 0xd;
    param_1[0xe] = 0;
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      *piVar5 = 0;
      piStack_168 = (int *)0x1036093;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uStack_16c = 0;
    uStack_170 = 0x45846142;
    uStack_174 = 0x10360a4;
    piStack_168 = piVar5;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    uStack_174 = 2;
    uStack_178 = 0x10360b3;
    (**(code **)(*(int *)param_1[0x2b] + 0xc))();
    uStack_178 = 0;
    puStack_17c = (undefined4 *)0x10360c2;
    (**(code **)(*(int *)param_1[0x25] + 0xc))();
    puStack_17c = (undefined4 *)0x0;
    (**(code **)(*(int *)param_1[0x26] + 0xc))();
    (**(code **)(*(int *)param_1[0x27] + 0xc))(0);
    uVar8 = 0;
    (**(code **)(*(int *)param_1[0x29] + 0xc))();
    uVar7 = 0;
    (**(code **)(*(int *)param_1[0x2c] + 0xc))();
    uStack_178 = 0;
    uStack_174 = 0;
    param_1[0x44] = 0;
    param_1[0x41] = 0;
    param_1[0x47] = 0;
    param_1[0x45] = 0;
    param_1[0x42] = 0;
    param_1[0x48] = 0;
    uStack_170 = 0;
    param_1[0x46] = 0;
    param_1[0x43] = 0;
    param_1[0x49] = 0;
    if ((int *)param_1[0x4f] != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)param_1[0x4f] + 0x24))(0x68c45d1,&puStack_17c);
      if ((cVar3 != '\0') && (*(short *)((int)puStack_17c + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(puStack_17c);
        param_1[0x4b] = *puVar6;
      }
    }
    FUN_006a1110((int *)param_1[0x4f],0x68c4614,param_1 + 0x4c,uVar7,uVar8);
    SP_ModelManager();
    return;
  }
  return;
}
#undef puStack_17c
#undef uStack_178
#undef uStack_174
#undef uStack_170
#undef uStack_16c
#undef piStack_168
#undef uStack_164
#undef uStack_160
#undef puStack_15c
#undef uStack_158
#undef uStack_154
#undef puStack_150
#undef uStack_14c
#undef uStack_148
#undef puStack_144
#undef uStack_140
#undef uStack_13c
#undef puStack_138
#undef uStack_134
#undef uStack_130
#undef puStack_12c
#undef uStack_128
#undef uStack_124
#undef puStack_120
#undef uStack_11c
#undef uStack_118
#undef puStack_114
#undef uStack_110
#undef uStack_10c
#undef puStack_108
#undef uStack_104
#undef uStack_100
#undef puStack_fc
#undef uStack_f8
#undef uStack_f4
#undef puStack_f0
#undef uStack_ec
#undef uStack_e8
#undef puStack_e4
#undef uStack_e0
#undef uStack_dc
#undef puStack_d8
#undef uStack_d4
#undef uStack_d0
#undef piStack_cc
#undef uStack_c8
#undef uStack_c4
#undef puStack_c0
#undef uStack_bc
#undef uStack_b8
#undef puStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef piStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef piStack_80
#undef uStack_7c
#undef puStack_78
#undef uStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef _DAT_015b7ca0
#undef _DAT_015b7ca4
#undef _DAT_015b7ca8

// FUN_010361c0 @ 0x010361c0 (SporeApp(V2).c:1942162) [ci_lift, vcall_this]
void FUN_010361c0_ghidra(void)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    iVar1 = FUN_01021260();
    FUN_00c70880(iVar1);
    iVar1 = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      iVar1 = FUN_00b3d470();
      if (*(int *)(iVar1 + 0x6c) != 0) {
        (**(code **)(**(int **)(iVar1 + 0x60) + 0xc))((void *)(*(int *)(iVar1 + 0x60)), 1);
        (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 1);
        if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x68) + 0xc))((void *)(*(int *)(iVar1 + 0x68)), 1);
        }
        (**(code **)(**(int **)(iVar1 + 0x70) + 0xc))((void *)(*(int *)(iVar1 + 0x70)), 1);
        (**(code **)(**(int **)(iVar1 + 0x78) + 0xc))((void *)(*(int *)(iVar1 + 0x78)), 1);
        (**(code **)(**(int **)(iVar1 + 0x7c) + 0xc))((void *)(*(int *)(iVar1 + 0x7c)), 1);
        (**(code **)(**(int **)(iVar1 + 0x80) + 8))((void *)(*(int *)(iVar1 + 0x80)), 0);
        (**(code **)(**(int **)(iVar1 + 0x84) + 0xc))((void *)(*(int *)(iVar1 + 0x84)), 1);
        (**(code **)(**(int **)(iVar1 + 0x88) + 0xc))((void *)(*(int *)(iVar1 + 0x88)), 1);
        (**(code **)(**(int **)(iVar1 + 0x98) + 0xc))((void *)(*(int *)(iVar1 + 0x98)), 2);
      }
      iVar1 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar1 + 0xac) + 0xc))((void *)(*(int *)(iVar1 + 0xac)), 0);
      return;
    }
    iVar1 = 2;
  }
  pvVar2 = (void *)FUN_00b3d470();
  FUN_01034950(pvVar2,iVar1);
  piVar3 = (int *)FUN_01021230();
  if ((piVar3 != (int *)0x0) && (pvVar2 = (void *)FUN_00c8b770(piVar3), pvVar2 != (void *)0x0)) {
    FUN_00c86c70(pvVar2,(int *)&DAT_00000001);
  }
  return;
}

// FUN_010362e0 @ 0x010362e0 (SporeApp(V2).c:1942212) [vcall_this]
void FUN_010362e0(void)
{
  int iVar1;
  int *piVar2;
  void *this;
  
  iVar1 = FUN_00b3d470();
  if (*(int *)(iVar1 + 0x6c) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x60) + 0xc))((void *)(*(int *)(iVar1 + 0x60)), 1);
    (**(code **)(**(int **)(iVar1 + 100) + 0xc))((void *)(*(int *)(iVar1 + 100)), 1);
    if (*(int **)(iVar1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x68) + 0xc))((void *)(*(int *)(iVar1 + 0x68)), 1);
    }
    (**(code **)(**(int **)(iVar1 + 0x70) + 0xc))((void *)(*(int *)(iVar1 + 0x70)), 1);
    (**(code **)(**(int **)(iVar1 + 0x78) + 0xc))((void *)(*(int *)(iVar1 + 0x78)), 1);
    (**(code **)(**(int **)(iVar1 + 0x7c) + 0xc))((void *)(*(int *)(iVar1 + 0x7c)), 1);
    (**(code **)(**(int **)(iVar1 + 0x80) + 8))((void *)(*(int *)(iVar1 + 0x80)), 0);
    (**(code **)(**(int **)(iVar1 + 0x84) + 0xc))((void *)(*(int *)(iVar1 + 0x84)), 1);
    (**(code **)(**(int **)(iVar1 + 0x88) + 0xc))((void *)(*(int *)(iVar1 + 0x88)), 1);
    (**(code **)(**(int **)(iVar1 + 0x98) + 0xc))((void *)(*(int *)(iVar1 + 0x98)), 2);
  }
  piVar2 = (int *)FUN_01021230();
  if (piVar2 != (int *)0x0) {
    this = (void *)FUN_00c8b770(piVar2);
    if (this != (void *)0x0) {
      FUN_00c86c70(this,(int *)0x0);
    }
  }
  return;
}

// FUN_01036590 @ 0x01036590 (SporeApp(V2).c:1942324) [vcall_this]
void FUN_01036590(void *this, void *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if ((param_1 != (void *)0x0) && (iVar4 = FUN_00c707f0(param_1,'\x01'), iVar4 != 0)) {
    iVar5 = FUN_00b3d470();
    piVar1 = *(int **)((int)this + 0x90);
    piVar2 = *(int **)(iVar5 + 0xb0);
    puVar6 = (undefined4 *)((int)this + 0x90);
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), iVar4,0,puVar6);
    if (cVar3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x010365fa. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), 0);
      return;
    }
  }
  return;
}

// FUN_01036610 @ 0x01036610
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ cVar1 = (*pcRam00000024)(0x195a040,&stack0xffffffdc); */
float10 FUN_01036610_ghidra(void)
{
  ghidra_unimplemented("FUN_01036610_ghidra");
  return (float10)0;
}
#if 0
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  float fVar6;
  float fStack_34;
  undefined1 *puStack_30;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))(), iVar3 != 0)) {
    piVar2 = (int *)PropertyManager();
    puStack_30 = &stack0xffffffdc;
    fStack_34 = 2.5574172e-37;
    (**(code **)(*piVar2 + 0x2c))();
    if (puStack_30 == (undefined1 *)0x0) {
      return (float10)1;
    }
    cVar1 = (*pcRam00000024)(0x195a040,&stack0xffffffdc);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      puStack_30 = (undefined1 *)*puVar4;
    }
    cVar1 = (**(code **)(iRam521d0174 + 0x24))(0x195a041,&stack0xffffffd4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(unaff_ESI);
      fStack_34 = *pfVar5;
    }
    fVar6 = (90.0 - (float)puStack_30) * 0.017453292;
    cVar1 = (**(code **)(iRam521d0174 + 0x24))(0x195a042,&stack0xffffffd4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_ESI);
      unaff_ESI = (undefined4 *)*puVar4;
    }
    puVar4 = (undefined4 *)
             (((*(float *)(iVar3 + 0x70) - fVar6) * (float)unaff_ESI) /
             ((90.0 - fStack_34) * 0.017453292 - fVar6));
    if ((float)puVar4 <= 0.0) {
      puVar4 = (undefined4 *)0x0;
    }
    if ((float)unaff_ESI <= (float)puVar4) {
      puVar4 = unaff_ESI;
    }
    (**(code **)(iRam521d0174 + 4))();
    return (float10)(float)puVar4;
  }
  return (float10)1;
#endif

// FUN_010367e0 @ 0x010367e0 (SporeApp(V2).c:1942416) [ci_lift, vcall_unknown_this]
void FUN_010367e0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x58)) {
    piVar1 = *(int **)((int)this + 0x44);
    *(char *)((int)this + 0x58) = param_1;
    for (; piVar1 != (int *)((int)this + 0x40); piVar1 = eastl_RBTreeIncrement(piVar1)) {
      (**(code **)(**(int **)piVar1[5] + 0x16c))((undefined4 *)piVar1[5],param_1 != '\0');
    }
  }
  return;
}

// FUN_01036af0 @ 0x01036af0 (SporeApp(V2).c:1942535) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_01036af0_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar4 = FUN_00b3d470();
  if (*(int **)(iVar4 + 0xb8) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(iVar4 + 0xb8) + 0x10))((void *)(*(int *)(iVar4 + 0xb8)));
    if (cVar3 == '\0') {
      piVar1 = *(int **)(iVar4 + 0xb8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0xb8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(undefined4 *)(iVar4 + 0xbc) = 0;
      piVar1 = *(int **)(iVar4 + 0xc0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0xc0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
    else {
      uStack_34 = DAT_016df3a8;
      uStack_30 = DAT_016df3ac;
      sStack_36 = 0;
      uStack_2c = DAT_016df3b0;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016df384);
      puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0xbc) + 0x2c))((void *)(*(int *)(iVar4 + 0xbc)));
      uStack_34 = *puVar5;
      uStack_30 = puVar5[1];
      uStack_2c = puVar5[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      (**(code **)(**(int **)(iVar4 + 0xb8) + 0x18))((void *)(*(int *)(iVar4 + 0xb8)), &uStack_38);
      iVar2 = **(int **)(iVar4 + 0xb8);
      uVar6 = (**(code **)(*(int *)(*(int *)(iVar4 + 0xc0) + 0x34) + 0x2c))((void *)(*(int *)(iVar4 + 0xc0) + 0x34), 1);
      (**(code **)(iVar2 + 0x40))(9,uVar6);
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_01036e20 @ 0x01036e20 (SporeApp(V2).c:1942699) [ci_lift, frame, partial_var, regvars, stackref, vcall_this]
int FUN_01036e20_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff64;
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_EDI;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined2, 0x88)
#define uStack_86 GHIDRA_FVAR(undefined2, 0x86)
#define puStack_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define pfStack_7c GHIDRA_FVAR(float *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define auStack_6c GHIDRA_FARR(undefined1, [64], 0x6c)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [8], 0x20)
  
  piVar3 = (int *)FUN_00b3d240();
  fVar2 = DAT_016df34c;
  fVar1 = DAT_016df348;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_94,0,DAT_016df344);
  if (((fVar1 == DAT_016df344) && (fVar2 == DAT_016df348)) && (unaff_EDI == DAT_016df34c)) {
    FUN_007c46f0(&DAT_015b7844,afStack_2c,afStack_20);
    piVar3 = (int *)FUN_00b3d240();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
    puStack_84 = auStack_6c;
    pfStack_7c = afStack_2c;
    local_94 = (int *)0x0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = CONCAT22(uStack_86,0x100);
    puStack_80 = puStack_84;
    puStack_74 = puStack_84;
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), afStack_2c,afStack_20,&puStack_84,&stack0xffffff64,0);
    piVar3 = (int *)0x0;
    if (local_94 != (int *)0x0) {
      do {
        if (((*(int **)(*piVar3 + 100) != (int *)0x0) &&
            (iVar4 = (**(code **)(**(int **)(*piVar3 + 100) + 0xc))((void *)(*(int *)(*piVar3 + 100)), 0x3275872), iVar4 != 0)) &&
           (iVar5 = FUN_00c6ff90(iVar4), iVar5 == 2)) {
          return iVar4;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != local_94);
    }
  }
  return 0;
}
#undef local_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_86
#undef puStack_84
#undef puStack_80
#undef pfStack_7c
#undef puStack_74
#undef auStack_6c
#undef afStack_2c
#undef afStack_20

// FUN_010372b0 @ 0x010372b0 (SporeApp(V2).c:1942893) [ci_lift, reloc_const, vcall_this, vcall_unknown_this]
void FUN_010372b0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  float fVar3;
  
  if (*(char *)(param_1 + 0x100) != '\0') {
    *(undefined1 *)(param_1 + 0x100) = 0;
    piVar1 = *(int **)(param_1 + 0x13c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))((void *)(*(int *)(param_1 + 0x6c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xc))((void *)(*(int *)(param_1 + 0x20)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0xc))((void *)(*(int *)(param_1 + 0x7c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x80) + 0xc))((void *)(*(int *)(param_1 + 0x80)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))((void *)(*(int *)(param_1 + 0x8c)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x88) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x88) + 0xc))((void *)(*(int *)(param_1 + 0x88)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (*(int **)(param_1 + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x34) + 0xc))((void *)(*(int *)(param_1 + 0x34)), 1);
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0xc))((void *)(*(int *)(param_1 + 0xac)), 2);
    (**(code **)(**(int **)(param_1 + 0x98) + 0xc))((void *)(*(int *)(param_1 + 0x98)), 2);
    (**(code **)(**(int **)(param_1 + 0x94) + 0xc))((void *)(*(int *)(param_1 + 0x94)), 2);
    (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 2);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 2);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 2);
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x17f40c9);
    piVar1 = *(int **)(param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x17f40c7);
    piVar1 = *(int **)(param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), &WORD_017f40c8);
    piVar1 = *(int **)(param_1 + 0x98);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x26f8fcb);
    piVar1 = *(int **)(param_1 + 0x9c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x284e479);
    piVar1 = *(int **)(param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x67247e6);
    piVar1 = *(int **)(param_1 + 0xb0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xb0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x7c))((void *)(*(int *)(param_1 + 0xa0)));
      piVar1 = *(int **)(param_1 + 0xa0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x7c))((void *)(*(int *)(param_1 + 0xa8)));
      piVar1 = *(int **)(param_1 + 0xa8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa8) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x7c))((void *)(*(int *)(param_1 + 0xb4)));
      piVar1 = *(int **)(param_1 + 0xb4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xb4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar2 = FUN_00b3d470();
    piVar1 = *(int **)(iVar2 + 0x44);
    iVar2 = FUN_00b3d470();
    if (piVar1 != (int *)(iVar2 + 0x40)) {
      do {
        (**(code **)(**(int **)piVar1[5] + 0x16c))((undefined4 *)piVar1[5],0);
        piVar1 = eastl_RBTreeIncrement(piVar1);
        iVar2 = FUN_00b3d470();
      } while (piVar1 != (int *)(iVar2 + 0x40));
    }
    FUN_01036fc0(*(undefined4 **)(param_1 + 0x48));
    iVar2 = param_1 + 0x40;
    *(int *)iVar2 = iVar2;
    *(int *)(param_1 + 0x44) = iVar2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar2 = FUN_0067dd10();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0067dd10();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
      fVar3 = 50.0;
      this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      FUN_007c5350(this,fVar3);
    }
    FUN_007c3ba0(((int)GIMG(0x15b7844)));
    FUN_007c3ba0(((int)GIMG(0x15b79b8)));
    FUN_007c3ba0(((int)GIMG(0x15b7b2c)));
    return;
  }
  return;
}

// FUN_01037700 @ 0x01037700 (SporeApp(V2).c:1943104) [ci_lift, vcall_unknown_this]
void FUN_01037700_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x44); piVar2 != (int *)(param_1 + 0x40);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(**(int **)piVar2[5] + 0x16c))((undefined4 *)piVar2[5],0);
  }
  FUN_01036fc0(*(undefined4 **)(param_1 + 0x48));
  iVar1 = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined1 *)(param_1 + 0x59) = 0;
  return;
}

// FUN_01037760 @ 0x01037760 (SporeApp(V2).c:1943127) [ci_lift]
void FUN_01037760_ghidra(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  char cVar5;
  
  fVar4 = FUN_01036610();
  if ((float10)0 < fVar4) {
    cVar5 = '\x01';
    pvVar1 = (void *)FUN_00b3d470();
    FUN_010367e0(pvVar1,cVar5);
    iVar2 = FUN_00b3d470();
    if (*(char *)(iVar2 + 0x59) != '\0') {
      iVar2 = FUN_00b3d470();
      FUN_01037700(iVar2);
    }
    iVar2 = FUN_00b3d470();
    piVar3 = *(int **)(iVar2 + 0x44);
    iVar2 = FUN_00b3d470();
    if (piVar3 != (int *)(iVar2 + 0x40)) {
      do {
        *(float *)(piVar3[5] + 0x58) = (float)fVar4;
        piVar3 = eastl_RBTreeIncrement(piVar3);
        iVar2 = FUN_00b3d470();
      } while (piVar3 != (int *)(iVar2 + 0x40));
    }
    return;
  }
  cVar5 = '\0';
  pvVar1 = (void *)FUN_00b3d470();
  FUN_010367e0(pvVar1,cVar5);
  return;
}

// FUN_010377f0 @ 0x010377f0 (SporeApp(V2).c:1943166) [ci_lift, vcall_this]
void FUN_010377f0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 1) {
    FUN_01036af0();
  }
  else if (iVar1 == 2) {
    FUN_01037760();
    FUN_01034d40(param_1);
  }
  if (DAT_016e06de != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      iVar1 = FUN_01021260();
      if (iVar1 != 0) {
        iVar1 = EA_ArgScript_cParser_LineLocationInfo(iVar1);
        if (iVar1 != 0) {
          FUN_00a6c9f0();
          goto LAB_01037865;
        }
      }
      return;
    }
  }
LAB_01037865: ;
  if (DAT_016e06e1 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
  if (DAT_016e06e2 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
  if (DAT_016e06e3 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      sys_gui();
    }
  }
                    // WARNING: Could not recover jumptable at 0x010378e7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 200) + 4))((void *)(param_1 + 200));
  return;
}
