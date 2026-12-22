/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// nSPSkinner_cRTTBuffer_cRTTBuffer @ 0x005288f0 (SporeApp(V2).c:136096) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
int * nSPSkinner_cRTTBuffer_cRTTBuffer(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xb0);
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  *(undefined4 *)this = 0;
  local_18 = 3;
  local_1c = (int)this + 0xc;
  while (local_18 = local_18 + -1, -1 < local_18) {
    local_1c = local_1c + 0x10;
  }
  local_20 = (undefined4 *)((int)this + 0x50);
  *local_20 = 0xffffffff;
  *(undefined4 *)((int)this + 0x54) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(undefined4 *)((int)this + 0x60) = 0;
  local_24 = 0;
  local_14 = this;
  local_28 = (int *)FUN_0067dda0();
  puVar4 = (undefined4 *)
           (**(code **)(*local_28 + 0x10))((void *)(local_28), local_30,param_1,param_2,0x15,local_24,0xffffffff,0);
  uVar3 = puVar4[1];
  *(undefined4 *)(local_30[0] + 0x50) = *puVar4;
  *(undefined4 *)(local_30[0] + 0x54) = uVar3;
  piVar5 = (int *)FUN_0067dda0();
  (**(code **)(*piVar5 + 0x48))
            ((void *)(piVar5), *(undefined4 *)(local_30[0] + 0x50),*(undefined4 *)(local_30[0] + 0x54),"SkinPaint");
  piVar5 = (int *)FUN_0067dda0();
  iVar6 = (**(code **)(*piVar5 + 0x18))
                    ((void *)(piVar5), *(undefined4 *)(iStack_3c + 0x50),*(undefined4 *)(iStack_3c + 0x54));
  piStack_44[0x18] = iVar6;
  iVar6 = FUN_00761380();
  *piStack_44 = iVar6;
  uVar1 = *(ushort *)(piStack_44 + 0x17);
  uVar2 = *(ushort *)(piStack_44 + 0x16);
  iVar6 = *piStack_44;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 0x7c) = 0;
  *(uint *)(iVar6 + 0x80) = (uint)uVar2;
  *(uint *)(iVar6 + 0x84) = (uint)uVar1;
  *(undefined4 *)(iVar6 + 0x88) = 0;
  *(undefined4 *)(iVar6 + 0x8c) = 0x3f800000;
  *(undefined4 *)(*piStack_44 + 0x6c) = 2;
  *(undefined4 *)(*piStack_44 + 0x70) = 0x3f800000;
  *(undefined4 *)(*piStack_44 + 0x74) = 0x40400000;
  iVar6 = *piStack_44;
  *(undefined4 *)(iVar6 + 0x5c) = 0x3f000000;
  *(undefined4 *)(iVar6 + 0x60) = 0x3f000000;
  *(undefined4 *)(iVar6 + 100) = 0x40000000;
  *(undefined4 *)(iVar6 + 0x68) = 0x40000000;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
    fStack_ac = 0.5;
    fStack_a4 = 0.5;
  }
  else {
    fStack_a4 = 0.5 / (float)(uint)piStack_44[0x16] + 0.5;
    fStack_ac = 0.5 / (float)(uint)piStack_44[0x17] + 0.5;
  }
  puVar4 = (undefined4 *)*piStack_44;
  *puVar4 = 0xbf800000;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0xbf800000;
  puVar4[4] = 0;
  puVar4[5] = 0xbf800000;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0x3f800000;
  puVar4[0xb] = 0;
  puVar4[0xc] = fStack_a4;
  puVar4[0xd] = fStack_ac;
  puVar4[0xe] = 0xc0000000;
  puVar4[0xf] = fStack_a4;
  FUN_00529280(piStack_44,'\x01','\x01','\x01','\x01');
  return piStack_44;
}
#undef fStack_ac
#undef fStack_a4
#undef piStack_44
#undef iStack_3c
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00528e90 @ 0x00528e90 (SporeApp(V2).c:136211) [frame, vcall_this]
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(int *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(int *)GIMG(0x15dea60))
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
undefined4 FUN_00528e90(void)
{
  GHIDRA_FRAME(0x170);
  int iVar1;
  undefined4 uVar2;
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define uStack_160 GHIDRA_FVAR(undefined4, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define uStack_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  local_18 = (int *)FUN_0067dda0();
  (**(code **)(*local_18 + 0x34))((void *)(local_18), local_14[0x14],local_14[0x15],*local_14,1);
  iVar1 = FUN_011f3f20((float *)*puStack_24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puStack_24[1] = 0;
    puStack_24[0x11] = 0;
    puStack_24[0x12] = 0;
    DAT_015dea64 = DAT_016f9238;
    DAT_015dea5c = (uint)(DAT_016f923c == 4);
    DAT_015dea58 = DAT_016f9218;
    uStack_2c = DAT_016f9480;
    DAT_015dea68 = DAT_016f9480;
    DAT_015dea60 = DAT_016f9244;
    DAT_016f9238 = 1;
    DAT_016f923c = 8;
    DAT_016f9218 = 0;
    _DAT_016f921c = 0;
    DAT_016fa38c = DAT_016fa38c | 0x58180;
    DAT_016f9244 = 8;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0x3f800000;
    uStack_74 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0x3f800000;
    uStack_84 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0x3f800000;
    uStack_94 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0x3f800000;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0x3f800000;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_100 = 0x3f800000;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_110 = 0x3f800000;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_120 = 0x3f800000;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_130 = 0x3f800000;
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_170 = 0x3f800000;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_15c = 0x3f800000;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_148 = 0x3f800000;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_134 = 0;
    uVar2 = FUN_005291f0(&uStack_170,4);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar2;
}
#undef uStack_170
#undef uStack_16c
#undef uStack_168
#undef uStack_164
#undef uStack_160
#undef uStack_15c
#undef uStack_158
#undef uStack_154
#undef uStack_150
#undef uStack_14c
#undef uStack_148
#undef uStack_144
#undef uStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_2c
#undef puStack_24
#undef local_18
#undef local_14
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(uint *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(undefined4 *)GIMG(0x15dea60))
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_005293a0 @ 0x005293a0 (SporeApp(V2).c:136482) [reloc_const, vcall_this]
#undef DAT_015dea68
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
void * FUN_005293a0(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  uint local_10;
  int local_c;
  
  FUN_00529350(0xa8,*(uint *)(param_1 + 8) & DAT_015dea68);
  if (*(int *)(param_1 + 4) == 0) {
    *(uint *)(param_1 + 4) = (-(uint)(*(int *)(param_1 + 0x48) != 0) & 0x9f4dd1ca) + 0xf8b396;
  }
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), *(undefined4 *)(param_1 + 4));
  this = *(void **)(iVar2 + 4);
  for (local_c = 0; local_c < *(int *)(param_1 + 0x48); local_c = local_c + 1) {
    if ((1 << ((byte)local_c & 0x1f) & *(uint *)((int)this + 0x10)) != 0) {
      SetRaster_606280(this,local_c,*(int *)(param_1 + 0x3c + local_c * 4));
    }
  }
  for (local_10 = 0; (int)local_10 < *(int *)(param_1 + 0x44); local_10 = local_10 + 1) {
    FUN_0077ca20(&DAT_015ded98,local_10 & 0xffff,*(float *)(param_1 + 0xc + local_10 * 0x10),
                 *(float *)(param_1 + local_10 * 0x10 + 0x10),
                 *(float *)(param_1 + local_10 * 0x10 + 0x14),
                 *(float *)(param_1 + local_10 * 0x10 + 0x18));
  }
  FUN_00777ae0(0x201,((int)GIMG(0x15dea6c)),'\0');
  return this;
}
#undef DAT_015dea68
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))

// FUN_00529bf0 @ 0x00529bf0 (SporeApp(V2).c:136683) [ci_lift, unknown_ret]
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(int *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(int *)GIMG(0x15dea60))
#define DAT_015dea68 (*(uint *)GIMG(0x15dea68))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
undefined4 FUN_00529bf0_ghidra(int *param_1)
{
  DAT_016f9238 = DAT_015dea64;
  if (DAT_015dea5c == 0) {
    DAT_016f923c = 8;
  }
  else {
    DAT_016f923c = 4;
  }
  DAT_016fa38c = DAT_016fa38c | 0x18080;
  DAT_016f9218 = DAT_015dea58;
  FUN_00529350(0xa8,DAT_015dea68);
  _DAT_016f921c = (uint)(DAT_015dea60 != 8);
  DAT_016fa38c = DAT_016fa38c | 0x40100;
  DAT_016f9244 = DAT_015dea60;
  FUN_011f1280(0,0);
  FUN_011f1280(1,0);
  DAT_016f8b00 = DAT_016f8b00 | 3;
  FUN_011f38e0();
  *(undefined4 *)(*param_1 + 0x40) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015dea5c
#undef DAT_015dea60
#undef DAT_015dea68
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_015dea5c (*(uint *)GIMG(0x15dea5c))
#define DAT_015dea60 (*(undefined4 *)GIMG(0x15dea60))
#define DAT_015dea68 (*(undefined4 *)GIMG(0x15dea68))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
