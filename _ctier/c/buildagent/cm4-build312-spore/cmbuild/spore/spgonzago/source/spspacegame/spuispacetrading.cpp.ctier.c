/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0040aeb0 @ 0x0040aeb0 (SporeApp(V2).c:10250) [ci_lift, code_label, frame, vcall_this]
void FUN_0040aeb0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x15d0);
  extern uint LAB_0040c264();
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  int **ppiVar10;
#define local_15d0 GHIDRA_FVAR(undefined4 *, 0x15d0)
#define local_15c4 GHIDRA_FVAR(undefined4 *, 0x15c4)
#define local_15c0 GHIDRA_FVAR(undefined4 *, 0x15c0)
#define local_15bc GHIDRA_FVAR(undefined4 *, 0x15bc)
#define local_15b8 GHIDRA_FVAR(undefined4 *, 0x15b8)
#define local_15b4 GHIDRA_FVAR(undefined4 *, 0x15b4)
#define local_15b0 GHIDRA_FVAR(undefined4 *, 0x15b0)
#define local_15ac GHIDRA_FVAR(int, 0x15ac)
#define local_15a8 GHIDRA_FVAR(undefined4 *, 0x15a8)
#define local_15a4 GHIDRA_FVAR(undefined4 *, 0x15a4)
#define local_1584 GHIDRA_FVAR(undefined4 *, 0x1584)
#define local_1580 GHIDRA_FVAR(int *, 0x1580)
#define local_157c GHIDRA_FVAR(int, 0x157c)
#define local_1560 GHIDRA_FARR(undefined2, [92], 0x1560)
#define local_14a8 GHIDRA_FVAR(int *, 0x14a8)
#define local_1494 GHIDRA_FVAR(ushort *, 0x1494)
#define local_1490 GHIDRA_FARR(undefined2, [32], 0x1490)
#define local_1450 GHIDRA_FVAR(int *, 0x1450)
#define local_143c GHIDRA_FVAR(ushort *, 0x143c)
#define local_1438 GHIDRA_FARR(undefined2, [29], 0x1438)
#define local_13fd GHIDRA_FVAR(undefined1, 0x13fd)
#define local_13fc GHIDRA_FVAR(uint, 0x13fc)
#define local_13f8 GHIDRA_FVAR(int *, 0x13f8)
#define local_13f4 GHIDRA_FVAR(int, 0x13f4)
#define local_13f0 GHIDRA_FVAR(int **, 0x13f0)
#define local_13ec GHIDRA_FVAR(int **, 0x13ec)
#define local_13a4 GHIDRA_FVAR(int, 0x13a4)
#define local_13a0 GHIDRA_FVAR(int *, 0x13a0)
#define local_139c GHIDRA_FVAR(int, 0x139c)
#define local_1368 GHIDRA_FVAR(undefined4 *, 0x1368)
#define local_1364 GHIDRA_FVAR(undefined4 *, 0x1364)
#define local_1360 GHIDRA_FVAR(int *, 0x1360)
#define local_135c GHIDRA_FVAR(int, 0x135c)
#define local_1358 GHIDRA_FVAR(int, 0x1358)
#define local_1351 GHIDRA_FVAR(byte, 0x1351)
#define local_1350 GHIDRA_FVAR(int, 0x1350)
#define local_134c GHIDRA_FVAR(int, 0x134c)
#define local_1348 GHIDRA_FVAR(int, 0x1348)
#define local_1344 GHIDRA_FVAR(undefined4, 0x1344)
#define local_1338 GHIDRA_FVAR(undefined4 *, 0x1338)
#define local_1334 GHIDRA_FVAR(undefined4 *, 0x1334)
#define local_132c GHIDRA_FVAR(undefined4 *, 0x132c)
#define local_1328 GHIDRA_FVAR(int, 0x1328)
#define local_1320 GHIDRA_FVAR(undefined4 *, 0x1320)
#define local_131c GHIDRA_FVAR(int, 0x131c)
#define local_1318 GHIDRA_FVAR(int, 0x1318)
#define local_1314 GHIDRA_FVAR(int, 0x1314)
#define local_1310 GHIDRA_FVAR(int, 0x1310)
#define local_130c GHIDRA_FVAR(int, 0x130c)
#define local_1308 GHIDRA_FVAR(int *, 0x1308)
#define local_1304 GHIDRA_FVAR(void *, 0x1304)
#define local_1300 GHIDRA_FVAR(void *, 0x1300)
#define local_12fc GHIDRA_FVAR(undefined4 *, 0x12fc)
#define local_12f8 GHIDRA_FVAR(undefined4 *, 0x12f8)
#define local_12f4 GHIDRA_FVAR(undefined4 *, 0x12f4)
#define local_12c4 GHIDRA_FVAR(int *, 0x12c4)
#define local_12c0 GHIDRA_FVAR(int *, 0x12c0)
#define local_12b4 GHIDRA_FVAR(int *, 0x12b4)
#define local_12b0 GHIDRA_FVAR(undefined4 *, 0x12b0)
#define local_12ac GHIDRA_FVAR(int *, 0x12ac)
#define local_1290 GHIDRA_FVAR(undefined4 *, 0x1290)
#define local_1284 GHIDRA_FVAR(undefined4 *, 0x1284)
#define local_1280 GHIDRA_FVAR(int *, 0x1280)
#define local_125c GHIDRA_FVAR(undefined4 *, 0x125c)
#define local_1258 GHIDRA_FVAR(undefined4 *, 0x1258)
#define local_124c GHIDRA_FVAR(int, 0x124c)
#define local_1248 GHIDRA_FVAR(int *, 0x1248)
#define local_1244 GHIDRA_FVAR(int, 0x1244)
#define local_1240 GHIDRA_FVAR(int *, 0x1240)
#define local_123c GHIDRA_FVAR(undefined4 *, 0x123c)
#define local_1238 GHIDRA_FVAR(int *, 0x1238)
#define local_1234 GHIDRA_FVAR(int, 0x1234)
#define local_1230 GHIDRA_FVAR(int *, 0x1230)
#define local_122c GHIDRA_FVAR(int *, 0x122c)
#define local_1228 GHIDRA_FVAR(int *, 0x1228)
#define local_1224 GHIDRA_FVAR(ushort *, 0x1224)
#define local_1220 GHIDRA_FARR(undefined2, [29], 0x1220)
#define local_11e5 GHIDRA_FVAR(char, 0x11e5)
#define local_11e4 GHIDRA_FVAR(undefined4 *, 0x11e4)
#define local_11e0 GHIDRA_FVAR(int *, 0x11e0)
#define local_11dc GHIDRA_FVAR(int, 0x11dc)
#define local_11d8 GHIDRA_FVAR(int *, 0x11d8)
#define local_11d4 GHIDRA_FVAR(int, 0x11d4)
#define local_11d0 GHIDRA_FVAR(int *, 0x11d0)
#define local_11cc GHIDRA_FARR(ushort, [28], 0x11cc)
#define local_1194 GHIDRA_FVAR(int, 0x1194)
#define local_1190 GHIDRA_FVAR(int *, 0x1190)
#define local_118c GHIDRA_FVAR(undefined4 *, 0x118c)
#define local_1188 GHIDRA_FVAR(void *, 0x1188)
#define local_1184 GHIDRA_FVAR(undefined4 *, 0x1184)
#define local_1180 GHIDRA_FVAR(void *, 0x1180)
#define local_117c GHIDRA_FVAR(undefined4 *, 0x117c)
#define local_1178 GHIDRA_FVAR(undefined4 *, 0x1178)
#define local_1174 GHIDRA_FARR(uint, [6], 0x1174)
#define local_115c GHIDRA_FARR(ushort, [28], 0x115c)
#define local_1124 GHIDRA_FARR(undefined2, [28], 0x1124)
#define local_10ec GHIDRA_FVAR(undefined4, 0x10ec)
#define local_10e8 GHIDRA_FARR(int, [2], 0x10e8)
#define local_10e0 GHIDRA_FARR(ushort, [28], 0x10e0)
#define local_10a8 GHIDRA_FARR(undefined1, [56], 0x10a8)
#define local_1070 GHIDRA_FVAR(undefined4, 0x1070)
#define local_106c GHIDRA_FVAR(int, 0x106c)
#define local_1068 GHIDRA_FVAR(int, 0x1068)
#define local_1064 GHIDRA_FVAR(undefined4 *, 0x1064)
#define local_1060 GHIDRA_FVAR(undefined4 *, 0x1060)
#define local_105c GHIDRA_FVAR(undefined4 *, 0x105c)
#define local_1058 GHIDRA_FARR(undefined4 *, [2], 0x1058)
#define local_1050 GHIDRA_FVAR(float, 0x1050)
#define local_104c GHIDRA_FARR(ushort, [28], 0x104c)
#define local_1014 GHIDRA_FARR(uint, [774], 0x1014)
#define local_3fc GHIDRA_FVAR(int, 0x3fc)
#define local_3f8 GHIDRA_FVAR(uint, 0x3f8)
#define local_3f4 GHIDRA_FARR(ushort, [28], 0x3f4)
#define local_3bc GHIDRA_FVAR(int, 0x3bc)
#define local_3b8 GHIDRA_FARR(ushort, [28], 0x3b8)
#define local_380 GHIDRA_FARR(uint, [70], 0x380)
#define local_268 GHIDRA_FVAR(undefined4, 0x268)
#define local_264 GHIDRA_FVAR(int, 0x264)
#define local_260 GHIDRA_FVAR(int, 0x260)
#define local_25c GHIDRA_FVAR(int, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FARR(ushort, [28], 0x254)
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_218 GHIDRA_FARR(float, [5], 0x218)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define local_200 GHIDRA_FVAR(int, 0x200)
#define local_1fc GHIDRA_FARR(int, [2], 0x1fc)
#define local_1f4 GHIDRA_FVAR(undefined4 *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(uint, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(void *, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4 *, 0x168)
#define local_164 GHIDRA_FVAR(int, 0x164)
#define local_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define local_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_142 GHIDRA_FVAR(ushort, 0x142)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FARR(undefined1, [4], 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_132 GHIDRA_FVAR(ushort, 0x132)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_109 GHIDRA_FVAR(char, 0x109)
#define local_108 GHIDRA_FVAR(void *, 0x108)
#define local_104 GHIDRA_FARR(ushort, [28], 0x104)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FARR(ushort, [28], 0xb0)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_71 GHIDRA_FVAR(char, 0x71)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_49 GHIDRA_FVAR(char, 0x49)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)0x40aebd;
  local_11d0 = (int *)((int)this + 0xd8c);
  if (*(uint *)((int)this + 0x10f4) < (uint)(*(int *)((int)this + 0xd90) - *local_11d0 >> 2)) {
    local_38 = (int *)((int)this + 0xd8c);
    local_3c = (int *)((int)this + 0xd84);
    local_48 = (int *)((int)this + 0x338);
    local_1c = (int)this + 0x34c;
    local_8 = (void *)((int)this + 0x374);
    local_58 = (int *)((int)this + 0x39c);
    local_30 = (void *)((int)this + 0x3b0);
    local_34 = (void *)((int)this + 0x3c8);
    local_54 = (int *)((int)this + 0x388);
    local_24 = (void *)((int)this + 0x438);
    local_18 = (void *)((int)this + 0x510);
    local_14 = (void *)((int)this + 0x8a8);
    local_10 = (void *)((int)this + 0x980);
    local_20 = (void *)((int)this + 0xd18);
    local_44 = (undefined4 *)((int)this + 0xd70);
    local_2c = (float *)((int)this + 0xd74);
    local_50 = (undefined4 *)((int)this + 0xd78);
    local_40 = (void *)((int)this + 0x360);
    local_28 = (int *)((int)this + 0x3dc);
    local_c = (void *)((int)this + 0x10d4);
    local_49 = (*(ushort *)((int)this + 0x238) & 0x100) != 0;
    local_108 = *(void **)(*local_38 + *(int *)((int)this + 0x10f4) * 4);
    local_11d4 = *(int *)((int)local_108 + 0x10);
    local_11d8 = *(int **)((int)local_108 + 0x18);
    local_71 = '\x01';
    local_11dc = *(int *)(local_11d4 + 0x90);
    local_78 = local_11d8;
    local_70 = local_11d4;
    if (local_11dc != 0) {
      local_11e0 = *(int **)(local_11d4 + 0x90);
      if (((local_11e0 == (int *)0x0) ||
          (cVar1 = (**(code **)(*local_11e0 + 0x24))((void *)(local_11e0), 0x65fc9ab,&local_11e4), cVar1 == '\0')) ||
         (*(short *)((int)local_11e4 + 0x12) != 1)) {
        local_11e5 = '\0';
      }
      else {
        pcVar3 = (char *)FUN_0041e920(local_11e4);
        local_109 = *pcVar3;
        local_11e5 = '\x01';
      }
      if (local_11e5 != '\0') {
        local_71 = '\x01' - (local_109 != '\0');
      }
    }
    FUN_0040ce80(local_104,(undefined2 *)(local_70 + 8));
    FUN_006baa70((ushort *)(local_70 + 8));
    local_6c = (undefined4 *)(**(code **)(*local_78 + 0xa8))((void *)(local_78), local_70,0xffffffff);
    FUN_00540470(&local_cc);
    local_64 = (int *)0x0;
    local_b4 = (undefined4 *)0x0;
    local_1224 = (ushort *)(**(code **)(*local_78 + 0x108))((void *)(local_78), local_70);
    FUN_0040ce80(local_1220,(undefined2 *)(local_70 + 8));
    FUN_0040ccb0(local_1220,local_1224);
    FUN_0040ce80(local_b0,local_1220);
    local_1228 = FUN_0041d900((int *)&local_b4);
    local_122c = FUN_0041d870((int *)&local_64);
    ppiVar10 = &local_cc;
    iVar9 = local_70;
    cVar1 = (**(code **)(*local_78 + 0x100))((void *)(local_78), local_70,ppiVar10,local_122c,local_1228,local_b0);
    if (cVar1 == '\0') {
      (**(code **)(*local_78 + 0xf0))((void *)(local_78), local_70,&local_cc,local_b0);
      local_11c = (int)local_c8 - (int)local_cc >> 2;
      for (local_120 = 0; local_120 < local_11c; local_120 = local_120 + 1) {
        local_1248 = local_cc + local_120;
        local_124c = *local_1248;
        AddAnimGroupsA(local_124c);
      }
    }
    else {
      local_110 = 0;
      bVar2 = FUN_00526430((int *)&local_cc);
      if (!bVar2) {
        local_1230 = local_cc;
        local_1234 = *local_cc;
        local_110 = FUN_0071dd80(local_1234,5);
      }
      piVar5 = local_64;
      if (*local_3c + local_110 < 0x41) {
        if (*(int *)((int)this + 0x10f4) == 0) {
          *(undefined4 *)((int)this + 0xd88) = 1;
        }
        *local_3c = *local_3c + local_110;
      }
      else {
        if (local_64 != (int *)0x0) {
          local_1238 = local_64;
          local_64 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        puVar7 = local_b4;
        if (local_b4 != (undefined4 *)0x0) {
          local_123c = local_b4;
          local_b4 = (undefined4 *)0x0;
          if (puVar7 != (undefined4 *)0x0) {
            FUN_00453540(puVar7);
          }
        }
        FUN_00426280(&local_cc,local_cc,local_c8);
        (**(code **)(*local_78 + 0xf0))((void *)(local_78), local_70,&local_cc,local_b0);
        local_114 = (int)local_c8 - (int)local_cc >> 2;
        for (local_118 = 0; local_118 < local_114; local_118 = local_118 + 1) {
          local_1240 = local_cc + local_118;
          local_1244 = *local_1240;
          AddAnimGroupsA(local_1244);
        }
      }
    }
    bVar2 = FUN_00526430((int *)&local_cc);
    if (bVar2) {
      local_105c = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Editor",0);
      if (local_105c == (undefined4 *)0x0) {
        local_125c = (undefined4 *)0x0;
      }
      else {
        local_125c = FUN_0040d160(local_105c);
      }
      local_1058[0] = local_125c;
      if (local_125c != (undefined4 *)0x0) {
        local_1258 = local_125c;
        LOCK();
        local_125c[1] = local_125c[1] + 1;
        UNLOCK();
      }
      FUN_0041ef20(&local_cc,(int *)local_1058);
      if (local_1058[0] != (undefined4 *)0x0) {
        FUN_00404f90(local_1058[0]);
      }
    }
    else if (1 < (uint)((int)local_c8 - (int)local_cc >> 2)) {
      FUN_0041ee90(&local_cc,1);
    }
    FUN_0041ee90(&local_cc,1);
    local_1280 = local_cc;
    local_68 = (undefined4 *)*local_cc;
    local_1060 = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      local_1284 = local_6c;
      LOCK();
      local_6c[1] = local_6c[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(local_58,(int *)&local_1060);
    if (local_1060 != (undefined4 *)0x0) {
      FUN_00404f90(local_1060);
    }
    local_60 = (local_58[1] - *local_58 >> 2) + -1;
    local_1064 = local_68;
    if (local_68 != (undefined4 *)0x0) {
      local_1290 = local_68;
      LOCK();
      local_68[1] = local_68[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(local_48,(int *)&local_1064);
    if (local_1064 != (undefined4 *)0x0) {
      FUN_00404f90(local_1064);
    }
    FUN_0041e460(local_8,local_b0);
    eastl_sp_vector_allocator_push_back_018d00(local_40,&local_71);
    if ((local_64 == (int *)0x0) || (iVar4 = FUN_0071dd80((int)local_68,5), iVar4 < 1)) {
      FUN_00409930(local_115c);
      FUN_00409930(local_1124);
      local_10ec = 0;
      local_12c0 = local_10e8;
      local_10e8[0] = 0;
      local_12c4 = local_10e8 + 1;
      local_10e8[1] = 0;
      FUN_0041f650(local_54,local_115c);
      FUN_00472540(local_10e8 + 1);
      FUN_004a9b10(local_10e8);
    }
    else {
      local_124 = local_64;
      if (local_64 != (int *)0x0) {
        (**(code **)*local_64)((void *)(local_64));
      }
      local_12ac = FUN_0041d870((int *)&local_64);
      FUN_006c1ae0(local_124);
      local_12b0 = local_b4;
      local_12b4 = local_64;
      FUN_00409930(local_10e0);
      FUN_0040ce80(local_10a8,local_b0);
      local_1070 = 0xffffffff;
      FUN_0041cc20(&local_106c,(int)local_12b4);
      FUN_0041ccc0(&local_1068,(int)local_12b0);
      FUN_0041f650(local_54,local_10e0);
      FUN_00472540(&local_1068);
      FUN_004a9b10(&local_106c);
      if (local_124 != (int *)0x0) {
        (**(code **)(*local_124 + 4))((void *)(local_124));
      }
    }
    local_b8 = (local_48[1] - *local_48 >> 2) + -1;
    piVar5 = FUN_004210f0(local_30,&local_b8);
    *piVar5 = local_60;
    FUN_00540470(local_1174);
    FUN_004215f0(local_34,local_1174);
    FUN_00421190(local_1174);
    local_5c = (int *)(*(int *)((int)local_34 + 4) + -0x18);
    FUN_00756860(local_5c,local_78,local_70,(int)local_68);
    if (local_49 != '\0') {
      FUN_00401990((int)local_68);
      local_128 = FUN_0071ddc0((int)local_68,0x14,0,6,8);
      local_12c = FUN_0071ddc0((int)local_68,0x15,0,6,8);
      if ((-1 < local_128) && (-1 < local_12c)) {
        local_12f4 = (undefined4 *)(local_68[2] + 0x10 + local_128 * 0x20);
        FUN_00401b80(&local_14c,local_12f4);
        local_12f8 = (undefined4 *)(local_68[2] + 0x10 + local_12c * 0x20);
        FUN_00401b80(local_13c,local_12f8);
        local_150 = local_14c;
        for (local_154 = 0; local_154 < local_150; local_154 = local_154 + 1) {
          piVar5 = (int *)FUN_0067dd70();
          local_12fc = (undefined4 *)((uint)local_132 * local_154 + local_138);
          local_164 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), *local_12fc);
          local_1300 = *(void **)(local_164 + 4);
          if ((local_1300 == (void *)0x0) || ((*(uint *)((int)local_1300 + 8) & 8) == 0)) {
            local_174 = 0;
          }
          else {
            local_174 = D3D9GetShaderData(local_1300,0x217);
          }
          local_1304 = *(void **)(local_164 + 4);
          if ((local_1304 == (void *)0x0) || ((*(uint *)((int)local_1304 + 8) & 8) == 0)) {
            local_170 = 0;
          }
          else {
            local_170 = D3D9GetShaderData(local_1304,0x244);
          }
          local_1308 = (int *)((uint)local_142 * local_154 + local_148);
          FUN_00426d90(local_5c,&local_1310,local_1308);
          if (local_1310 == local_130c) {
            local_1314 = local_5c[1];
            local_158 = local_1314;
          }
          else {
            local_158 = local_1310;
          }
          local_16c = (void *)0x0;
          local_1318 = local_5c[1];
          if (local_158 != local_1318) {
            local_16c = *(void **)(local_158 + 4);
          }
          if (local_16c == (void *)0x0) {
            local_15a4 = (undefined4 *)0x0;
          }
          else {
            local_131c = FUN_0077cad0(local_16c,0x212);
            if (local_131c < 0) {
              local_15a4 = (undefined4 *)0x0;
            }
            else {
              local_15a4 = *(undefined4 **)
                            (*(int *)(*(int *)((int)local_16c + 8) + local_131c * 4) + 8);
              local_1320 = local_15a4;
            }
          }
          local_168 = local_15a4;
          if (local_16c == (void *)0x0) {
            local_15a8 = (undefined4 *)0x0;
          }
          else {
            local_1328 = FUN_0077cad0(local_16c,0x213);
            if (local_1328 < 0) {
              local_15a8 = (undefined4 *)0x0;
            }
            else {
              local_15a8 = *(undefined4 **)
                            (*(int *)(*(int *)((int)local_16c + 8) + local_1328 * 4) + 8);
              local_132c = local_15a8;
            }
          }
          local_15c = local_15a8;
          if (local_16c == (void *)0x0) {
            local_15ac = -1;
          }
          else {
            local_15ac = FUN_0077cad0(local_16c,0x20d);
          }
          local_178 = local_15ac;
          local_1178 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
          if (local_1178 == (undefined4 *)0x0) {
            local_1338 = (undefined4 *)0x0;
          }
          else {
            local_1338 = (undefined4 *)FUN_0077d1d0(local_1178);
          }
          local_160 = local_1338;
          if (local_1338 != (undefined4 *)0x0) {
            local_1334 = local_1338;
            LOCK();
            local_1338[1] = local_1338[1] + 1;
            UNLOCK();
          }
          if (local_168 == (undefined4 *)0x0) {
            if (local_15c != (undefined4 *)0x0) {
              FUN_0040cf60((undefined1 *)&local_1e0);
              local_1e0 = CONCAT31(GHIDRA_PART(uint3, local_1e0, 1),2);
              local_1d8 = local_15c[9];
              local_1dc = local_15c[8];
              local_1d4 = local_15c[10];
              local_1d0 = local_15c[0xb];
              local_1184 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
              if (local_1184 == (undefined4 *)0x0) {
                local_15c0 = (undefined4 *)0x0;
              }
              else {
                FUN_0040cfd0(local_1184,0x210,0x14,0);
                local_1184[3] = local_1e0;
                local_1184[4] = local_1dc;
                local_1184[5] = local_1d8;
                local_1184[6] = local_1d4;
                local_1184[7] = local_1d0;
                *local_1184 = &PTR_FUN_013ef094;
                if (local_1184 == (undefined4 *)0x0) {
                  local_15bc = (undefined4 *)0x0;
                }
                else {
                  local_15bc = local_1184 + 3;
                }
                local_1184[2] = local_15bc;
                local_15c0 = local_1184;
              }
              FUN_0077d970(local_160,local_15c0);
              _vector_constructor_iterator_(&local_1cc,0x10,2,FUN_00402ab0);
              local_1cc = *local_15c;
              local_1c8 = local_15c[1];
              local_1c4 = local_15c[2];
              local_1c0 = local_15c[3];
              local_1bc = local_15c[4];
              local_1b8 = local_15c[5];
              local_1b4 = local_15c[6];
              local_1b0 = local_15c[7];
              local_1188 = (void *)DoAllocateBuckets_e68c90(0x2c,"Editor",0);
              if (local_1188 == (void *)0x0) {
                local_15c4 = (undefined4 *)0x0;
              }
              else {
                local_15c4 = FUN_0041d490(local_1188,&local_1cc);
              }
              FUN_0077d970(local_160,local_15c4);
            }
          }
          else {
            FUN_0040cf60((undefined1 *)&local_1ac);
            local_1ac = CONCAT31(GHIDRA_PART(uint3, local_1ac, 1),2);
            local_1a4 = local_168[3];
            local_1a8 = local_168[7];
            local_1a0 = 0x3f800000;
            local_19c = 0x3e99999a;
            local_117c = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
            if (local_117c == (undefined4 *)0x0) {
              local_15b4 = (undefined4 *)0x0;
            }
            else {
              FUN_0040cfd0(local_117c,0x210,0x14,0);
              local_117c[3] = local_1ac;
              local_117c[4] = local_1a8;
              local_117c[5] = local_1a4;
              local_117c[6] = local_1a0;
              local_117c[7] = local_19c;
              *local_117c = &PTR_FUN_013ef094;
              if (local_117c == (undefined4 *)0x0) {
                local_15b0 = (undefined4 *)0x0;
              }
              else {
                local_15b0 = local_117c + 3;
              }
              local_117c[2] = local_15b0;
              local_15b4 = local_117c;
            }
            FUN_0077d970(local_160,local_15b4);
            _vector_constructor_iterator_(&local_198,0x10,2,FUN_00402ab0);
            local_198 = *local_168;
            local_194 = local_168[1];
            local_190 = local_168[2];
            local_18c = 0x3f800000;
            local_188 = local_168[4];
            local_184 = local_168[5];
            local_180 = local_168[6];
            local_17c = 0x3f800000;
            local_1180 = (void *)DoAllocateBuckets_e68c90(0x2c,"Editor",0);
            if (local_1180 == (void *)0x0) {
              local_15b8 = (undefined4 *)0x0;
            }
            else {
              local_15b8 = FUN_0041d490(local_1180,&local_198);
            }
            FUN_0077d970(local_160,local_15b8);
          }
          if (local_170 == 0) {
            if (local_174 == 0) {
              if (-1 < local_178) {
                local_1360 = (int *)(*(int *)((int)local_16c + 8) + local_178 * 4);
                local_1364 = local_160;
                puVar7 = FUN_0077d710(*local_1360);
                FUN_0077d970(local_1364,puVar7);
              }
            }
            else {
              local_1f0 = 0;
              local_1ec = 0;
              local_1e8 = 0;
              uVar6 = FUN_0043bf20(local_108,&local_1f0);
              if ((uVar6 & 0xff) == 0) {
                local_1f0 = 0xffffffff;
              }
              local_1ec = 0x2f4e681c;
              local_1344 = 0x40602100;
              local_1e8 = local_1344;
              piVar5 = (int *)FUN_0067dd60();
              local_134c = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_1f0,local_1ec,local_1e8,2);
              local_1e4 = local_134c;
              if (local_134c == 0) {
LAB_0040c264: ;
                local_1f0 = EA_Hash_FNV1_String8((byte *)"black",0x811c9dc5,1);
                piVar5 = (int *)FUN_0067dd60();
                local_135c = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_1f0,local_1ec,local_1e8,0);
                iVar4 = local_1e4;
                if (local_135c != local_1e4) {
                  local_1358 = local_1e4;
                  if (local_135c != 0) {
                    LOCK();
                    *(int *)(local_135c + 8) = *(int *)(local_135c + 8) + 1;
                    UNLOCK();
                  }
                  bVar2 = local_1e4 != 0;
                  local_1e4 = local_135c;
                  if (bVar2) {
                    FUN_00402420(iVar4);
                  }
                }
              }
              else {
                LOCK();
                *(int *)(local_134c + 8) = *(int *)(local_134c + 8) + 1;
                UNLOCK();
                local_1351 = *(byte *)(local_134c + 4);
                local_1350 = local_134c;
                local_1348 = local_134c;
                if ((local_1351 & 4) != 0) goto LAB_0040c264;
              }
              if (local_1e4 != 0) {
                local_118c = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Editor",0);
                if (local_118c == (undefined4 *)0x0) {
                  local_15d0 = (undefined4 *)0x0;
                }
                else {
                  local_15d0 = FUN_0040d010(local_118c);
                }
                local_1f4 = local_15d0;
                FUN_0077cb10(local_15d0,0,local_1e4);
                FUN_00777a60(local_1f4,0,1);
                FUN_00777a80(local_1f4,0,2);
                FUN_0077d970(local_160,local_1f4);
              }
              if (local_1e4 != 0) {
                FUN_00402420(local_1e4);
              }
            }
          }
          local_1368 = local_160;
          bVar2 = FUN_00526430(local_160 + 2);
          if (bVar2) {
            *(undefined4 *)((uint)local_142 * local_154 + local_148) = 0xffffffff;
          }
          else {
            *(int *)((int)this + 0x10f8) = *(int *)((int)this + 0x10f8) + 1;
            FUN_00420b50(local_c,local_1fc,(int *)&local_160);
            local_13a0 = (int *)(*(int *)((int)local_c + 4) + *(int *)((int)local_c + 8) * 4);
            local_139c = *local_13a0;
            local_1194 = local_139c;
            local_1190 = local_13a0;
            if (local_1fc[0] == local_139c) {
              local_200 = local_28[1] - *local_28 >> 2;
              FUN_0041ef20(local_28,(int *)&local_160);
              piVar5 = (int *)FUN_0041d1f0(local_c,(int *)&local_160);
              *piVar5 = local_200;
              *(int *)((uint)local_142 * local_154 + local_148) = local_200;
              *(int *)((int)this + 0x10fc) = *(int *)((int)this + 0x10fc) + 1;
            }
            else {
              local_13a4 = local_1fc[0];
              *(undefined4 *)((uint)local_142 * local_154 + local_148) =
                   *(undefined4 *)(local_1fc[0] + 4);
            }
          }
          if (local_160 != (undefined4 *)0x0) {
            FUN_00404f90(local_160);
          }
        }
        local_13ec = &local_130;
        if (local_130 != (int *)0x0) {
          (**(code **)(*local_130 + 4))((void *)(local_130));
        }
        local_13f0 = &local_140;
        if (local_140 != (int *)0x0) {
          (**(code **)(*local_140 + 4))((void *)(local_140));
        }
      }
    }
    local_13f4 = *(int *)(local_70 + 0x90);
    if (local_13f4 != 0) {
      local_13f8 = *(int **)(local_70 + 0x90);
      uVar6 = FUN_006a0ae0(local_13f8,(int *)0x32f4549,(int)&local_204,&local_21c,iVar9);
      if ((uVar6 & 0xff) != 0) {
        local_13fc = *(uint *)((int)local_108 + 0xdcc);
        local_13fd = (local_13fc & 0x80) != 0;
        if ((bool)local_13fd) {
          local_143c = (ushort *)FUN_0043d220((int)local_108);
          FUN_0040ce80(local_1438,(undefined2 *)(local_70 + 8));
          FUN_0040ccb0(local_1438,local_143c);
          FUN_0040ce80(local_254,local_1438);
          for (local_258 = 0; local_258 < local_204; local_258 = local_258 + 1) {
            FUN_004206f0(local_24,(undefined4 *)(local_258 * 0xc + local_21c));
            FUN_00420770(local_18,local_254);
          }
        }
        else {
          local_25c = 0;
          local_1450 = *(int **)(local_70 + 0x90);
          FUN_006a0c30(local_1450,(int *)0x2a907b6,(int)&local_25c,&local_260,iVar9);
          for (local_264 = 0; local_264 < local_204; local_264 = local_264 + 1) {
            FUN_004206f0(local_24,(undefined4 *)(local_264 * 0xc + local_21c));
            if (local_264 < local_25c) {
              local_1494 = (ushort *)(local_264 * 0x38 + local_260);
              FUN_0040ce80(local_1490,(undefined2 *)(local_70 + 8));
              FUN_0040ccb0(local_1490,local_1494);
              FUN_0040ce80(local_11cc,local_1490);
              FUN_00420770(local_18,local_11cc);
            }
            else {
              FUN_00420770(local_18,(ushort *)(local_70 + 8));
            }
          }
        }
      }
      local_218[1] = 0.0;
      local_218[2] = 0.0;
      local_218[3] = 0.0;
      local_14a8 = *(int **)(local_70 + 0x90);
      uVar6 = FUN_006a1250(local_14a8,0xf1fae962,local_218 + 1,iVar9,ppiVar10);
      if ((uVar6 & 0xff) != 0) {
        local_268 = 0xc045a9a3;
        local_3f8 = (**(code **)(*local_78 + 0x84))((void *)(local_78), local_70);
        FUN_0041d0c0(local_380,local_3f8);
        (**(code **)(*local_78 + 0x90))((void *)(local_78), local_70,local_380[0]);
        FUN_00409930(local_3b8);
        for (local_3fc = 0; local_3fc < (int)local_3f8; local_3fc = local_3fc + 1) {
          if (*(int *)(local_380[0] + local_3fc * 4) == -0x3fba565d) {
            FUN_00409930(local_104c);
            FUN_0041d510(local_1014,local_3f8);
            (**(code **)(*local_78 + 0x8c))((void *)(local_78), local_70,local_1014[0]);
            FUN_00732270((float *)(local_3fc * 0x30 + local_1014[0]),local_3b8);
            (**(code **)(*local_78 + 0x88))((void *)(local_78), local_70,local_1014[0],0);
            FUN_00732270((float *)(local_3fc * 0x30 + local_1014[0]),local_104c);
            FUN_0040ccb0(local_3b8,local_104c);
            puVar8 = (ushort *)(**(code **)(*local_78 + 0x108))((void *)(local_78), local_70);
            FUN_0040cd80(local_3b8,puVar8);
            FUN_004222a0(local_1014);
            break;
          }
        }
        local_3bc = -1;
        bVar2 = FUN_00526430((int *)&local_cc);
        if (!bVar2) {
          local_3bc = (local_54[1] - *local_54) / 0x7c + -1;
        }
        FUN_0040ce80(local_1560,(undefined2 *)(local_70 + 8));
        FUN_0040ccb0(local_1560,local_3b8);
        FUN_0040ce80(local_3f4,local_1560);
        FUN_004206f0(local_14,local_218 + 1);
        FUN_00420770(local_10,local_3f4);
        FUN_00422380(local_20,&local_3bc);
        local_157c = *(int *)((int)local_108 + 0x3e0);
        if (local_157c == 0) {
          FUN_004206f0(local_14,local_218 + 1);
          FUN_00420770(local_10,local_3f4);
          FUN_00422380(local_20,&local_3bc);
        }
        FUN_004209b0(local_380);
      }
      local_218[4] = 0.0;
      local_218[0] = 0.0;
      local_1580 = *(int **)(local_70 + 0x90);
      if (((local_1580 == (int *)0x0) ||
          (cVar1 = (**(code **)(*local_1580 + 0x24))((void *)(local_1580), 0x46d0560,&local_1584), cVar1 == '\0')) ||
         (*(short *)((int)local_1584 + 0x12) != 10)) {
        bVar2 = false;
      }
      else {
        puVar7 = FUN_0041ea00(local_1584);
        local_218[4] = (float)*puVar7;
        bVar2 = true;
      }
      if (((bVar2) &&
          (uVar6 = FUN_0040cf10(*(int **)(local_70 + 0x90),0x46d0572,local_218), (uVar6 & 0xff) != 0
          )) && (local_1050 = local_218[0] * *(float *)((int)local_108 + 0x1d8),
                *local_2c <= local_1050 && local_1050 != *local_2c)) {
        *local_44 = local_218[4];
        *local_50 = *(undefined4 *)((int)local_108 + 0x1d8);
      }
    }
    FUN_00537dc0((void *)(local_70 + 8),local_104);
    FUN_00472540((int *)&local_b4);
    FUN_004a9b10((int *)&local_64);
    FUN_0041eb80((int *)&local_cc);
    *(int *)((int)this + 0x10f4) = *(int *)((int)this + 0x10f4) + 1;
    FUN_00422280(param_1,this);
  }
  else {
    FUN_0040d2d0(this,param_1);
  }
  return;
}
#undef local_15d0
#undef local_15c4
#undef local_15c0
#undef local_15bc
#undef local_15b8
#undef local_15b4
#undef local_15b0
#undef local_15ac
#undef local_15a8
#undef local_15a4
#undef local_1584
#undef local_1580
#undef local_157c
#undef local_1560
#undef local_14a8
#undef local_1494
#undef local_1490
#undef local_1450
#undef local_143c
#undef local_1438
#undef local_13fd
#undef local_13fc
#undef local_13f8
#undef local_13f4
#undef local_13f0
#undef local_13ec
#undef local_13a4
#undef local_13a0
#undef local_139c
#undef local_1368
#undef local_1364
#undef local_1360
#undef local_135c
#undef local_1358
#undef local_1351
#undef local_1350
#undef local_134c
#undef local_1348
#undef local_1344
#undef local_1338
#undef local_1334
#undef local_132c
#undef local_1328
#undef local_1320
#undef local_131c
#undef local_1318
#undef local_1314
#undef local_1310
#undef local_130c
#undef local_1308
#undef local_1304
#undef local_1300
#undef local_12fc
#undef local_12f8
#undef local_12f4
#undef local_12c4
#undef local_12c0
#undef local_12b4
#undef local_12b0
#undef local_12ac
#undef local_1290
#undef local_1284
#undef local_1280
#undef local_125c
#undef local_1258
#undef local_124c
#undef local_1248
#undef local_1244
#undef local_1240
#undef local_123c
#undef local_1238
#undef local_1234
#undef local_1230
#undef local_122c
#undef local_1228
#undef local_1224
#undef local_1220
#undef local_11e5
#undef local_11e4
#undef local_11e0
#undef local_11dc
#undef local_11d8
#undef local_11d4
#undef local_11d0
#undef local_11cc
#undef local_1194
#undef local_1190
#undef local_118c
#undef local_1188
#undef local_1184
#undef local_1180
#undef local_117c
#undef local_1178
#undef local_1174
#undef local_115c
#undef local_1124
#undef local_10ec
#undef local_10e8
#undef local_10e0
#undef local_10a8
#undef local_1070
#undef local_106c
#undef local_1068
#undef local_1064
#undef local_1060
#undef local_105c
#undef local_1058
#undef local_1050
#undef local_104c
#undef local_1014
#undef local_3fc
#undef local_3f8
#undef local_3f4
#undef local_3bc
#undef local_3b8
#undef local_380
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_21c
#undef local_218
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_142
#undef local_140
#undef local_13c
#undef local_138
#undef local_132
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_109
#undef local_108
#undef local_104
#undef local_cc
#undef local_c8
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_78
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_49
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00e3e350 @ 0x00e3e350 (SporeApp(V2).c:1628596) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015accc8
#undef DAT_015accd4
#define DAT_015accc8 (*(undefined4 *)GIMG(0x15accc8))
#define DAT_015accd4 (*(undefined4 *)GIMG(0x15accd4))
undefined4 FUN_00e3e350_ghidra(void *this, int param_1_, undefined *param_2, int param_3_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  char param_3 = (char)param_3_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  void *unaff_ESI;
  char unaff_retaddr;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (((*(char *)((int)this + 0x370) != '\0') || (param_1 != '\0')) || (param_3 == '\0')) {
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 == '\0') {
      local_2c = *(void **)((int)this + 0x348);
    }
    else {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x762350f,'\x01');
      local_28 = piVar2;
      if (param_2 == &DAT_01654c10) {
        local_2c = *(void **)((int)this + 0x34c);
        *(undefined4 *)((int)this + 0x3f0) = 0;
        local_24[0] = DAT_015accd4;
        local_24[2] = DAT_015accdc;
        if (DAT_015accc8 != 0) {
          local_24[0] = DAT_015accc8;
          local_24[2] = DAT_015accd0;
        }
        local_24[1] = 0x30bdee3;
        local_30 = (int *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = local_30;
        if (local_30 != (int *)0x0) {
          local_30 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_24,&local_30,0,0,0,0);
        if (local_30 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*local_30 + 0xc))((void *)(local_30), 0x30bdee3);
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
            uVar5 = FUN_00414e10((int)piVar4);
            piVar3 = (int *)FUN_0067de40();
            piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            (**(code **)(*piVar3 + 0x34))((void *)(piVar3), uVar5,0);
            piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236bc,'\x01');
            if (piVar3 != (int *)0x0) {
              iVar7 = *piVar3;
              uVar5 = FUN_005508c0((int)piVar4);
              (**(code **)(iVar7 + 0x80))(uVar5);
              piVar2 = local_28;
            }
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        }
        pfVar6 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236be,'\x01');
        uStack_18 = DAT_015acce0;
        uStack_10 = DAT_015acce8;
        uStack_14 = 0x2f7d0004;
        FUN_00e3a6b0(pfVar6);
        pfVar6 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236bd,'\x01');
        iStack_c = DAT_015accc8;
        uStack_4 = DAT_015accd0;
        uStack_8 = 0x2f7d0004;
        FUN_00e3a6b0(pfVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 4))((void *)(local_30));
        }
      }
      else {
        local_2c = *(void **)((int)this + 0x348);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        }
      }
    }
    *(undefined **)((int)this + 0x45c) = param_2;
    FUN_0050f740((undefined4 *)((int)this + 0x460),*(undefined4 **)((int)this + 0x460),
                 *(undefined4 **)((int)this + 0x464));
    FUN_0050f740((void *)((int)this + 0x474),*(undefined4 **)((int)this + 0x474),
                 *(undefined4 **)((int)this + 0x478));
    piVar2 = (int *)((int)this + 0x3c8);
    iVar7 = 10;
    do {
      if (((int *)*piVar2 != (int *)0x0) && (param_1 == '\0')) {
        (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
        piVar4 = (int *)*piVar2;
        if (piVar4 != (int *)0x0) {
          *piVar2 = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if ((int *)piVar2[-0x15] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-0x15] + 0x7c))(1,0);
      }
      piVar2 = piVar2 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x348),0x64db520,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    uVar1 = FUN_00685520(2);
    if (((char)uVar1 != '\0') &&
       (piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x64db520,'\x01'), piVar2 != (int *)0x0)
       ) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    *(char *)((int)this + 0x370) = param_1;
    if (param_1 == '\0') {
      uVar1 = FUN_00685520(2);
      if ((char)uVar1 != '\0') {
        FUN_00810590(*(void **)((int)this + 0x34c),0);
      }
      FUN_00810590(*(void **)((int)this + 0x348),0);
      if (*(char *)((int)this + 0x48c) != '\0') {
        FUN_00e3b180(this);
      }
      if (param_3 != '\0') {
        iVar7 = FUN_00b3d380();
        FUN_00b32250(iVar7);
      }
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x47d2b68,&param_2,0);
    }
    else {
      FUN_00810590(local_2c,1);
      FUN_00e3abf0(ghidra_p2f((void *)(this)));
      if (*(char *)((int)this + 0x48c) != '\0') {
        FUN_00e3b0f0(this);
      }
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x490a868,&param_2,0);
      if (unaff_retaddr != '\0') {
        iVar7 = FUN_00b3d380();
        FUN_00b32220(iVar7);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(unaff_ESI,-1,'\x01');
    if (piVar2 != (int *)0x0) {
      if (param_1 == '\0') {
        FUN_00809c50(piVar2,0);
      }
      else {
        FUN_008099a0(piVar2,0,'\0');
      }
    }
    if (*(int *)((int)this + 0x45c) != -1) {
      iVar7 = FUN_0067cab0();
      if (param_1 == '\0') {
        FUN_00801380(iVar7);
      }
      else {
        FUN_00801360(iVar7);
      }
    }
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x104))((void *)(*(int *)((int)this + 0x3c)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x4c) + 0x104))((void *)(*(int *)((int)this + 0x4c)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x54) + 0x104))((void *)(*(int *)((int)this + 0x54)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x38) + 0x104))((void *)(*(int *)((int)this + 0x38)), (int)this + 4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015accc8
#undef DAT_015accd4
#define DAT_015accc8 (*(int *)GIMG(0x15accc8))
#define DAT_015accd4 (*(int *)GIMG(0x15accd4))

// FUN_0102d820 @ 0x0102d820 (SporeApp(V2).c:1936993) [frame, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
void FUN_0102d820(void)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  uint *puVar2;
  short *psVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  void *this;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = FUN_01002bd0();
  cVar4 = FUN_01075500(*(int *)(iVar5 + 0x18));
  if (cVar4 != '\0') {
    iVar5 = FUN_01002bd0();
    FUN_01075ef0(*(int *)(iVar5 + 0x18));
  }
  iVar5 = FUN_00b3d4a0();
  FUN_00aea210(iVar5);
  uVar6 = FUN_00685520(2);
  if ((char)uVar6 != '\0') {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar7 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_005a9080(puVar7);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    iVar5 = FUN_00401090();
    piVar9 = (int *)FUN_004df400(iVar5);
    piVar8[4] = *piVar9;
    piVar8[5] = piVar9[1];
    piVar8[6] = piVar9[2];
    piVar8[3] = -0x5a9a9809;
    piVar9 = (int *)piVar8[0x25];
    if (piVar9 != (int *)0x0) {
      piVar8[0x25] = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    piVar8[9] = DAT_015da7c4;
    piVar8[10] = DAT_015da7c8;
    piVar8[0xb] = DAT_015da7cc;
    piVar8[0xc] = DAT_015da7d0;
    *(undefined1 *)((int)piVar8 + 0x35) = 1;
    *(undefined1 *)(piVar8 + 0xd) = 0;
    *(undefined1 *)((int)piVar8 + 0x36) = 0;
    *(undefined1 *)(piVar8 + 0xe) = 0;
    *(undefined1 *)((int)piVar8 + 0x37) = 0;
    *(undefined1 *)((int)piVar8 + 0x39) = 0;
    *(undefined1 *)(piVar8 + 0xf) = 1;
    *(undefined1 *)((int)piVar8 + 0x6d) = 1;
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    if (iVar5 != 0) {
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x10fc);
      piVar9 = piVar8 + 0x1c;
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1100);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1104);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x1108);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
      puVar2 = (uint *)piVar8[0x1d];
      uStack_8 = *(uint *)(iVar5 + 0x110c);
      if (puVar2 < (uint *)piVar8[0x1e]) {
        piVar8[0x1d] = (int)(puVar2 + 1);
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(piVar9,puVar2,&uStack_8);
      }
    }
    piVar8[0x24] = 0x66787bc;
    uStack_8 = 0x11;
    iVar5 = FUN_01021300();
    piVar9 = (int *)sym_1_find_5c3d00((void *)(iVar5 + 0x14),&iStack_4,&uStack_8);
    psVar3 = *(short **)(*piVar9 + 0x14);
    sVar1 = *psVar3;
    psVar10 = psVar3;
    while (sVar1 != 0) {
      psVar10 = psVar10 + 1;
      sVar1 = *psVar10;
    }
    FUN_00423650(piVar8 + 0x10,psVar3,psVar3 + ((int)psVar10 - (int)psVar3 >> 1));
    *(undefined1 *)((int)piVar8 + 0x3d) = 1;
    *(undefined1 *)(piVar8 + 0x19) = 1;
    piVar9 = piVar8;
    this = (void *)FUN_00b3d320();
    FUN_00b1dee0(this,piVar9);
                    // WARNING: Could not recover jumptable at 0x0102da8d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
    return;
  }
  return;
}
#undef uStack_8
#undef iStack_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_01075450 @ 0x01075450 (SporeApp(V2).c:1981278)
undefined4 FUN_01075450(int param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x120);
  if (uVar3 == 0xffffffff) {
    return 0;
  }
  if (*(char *)(param_1 + 0x124) != '\0') {
    pvVar1 = (void *)FUN_00b3d3d0();
    uVar2 = FUN_01039ab0(pvVar1,uVar3);
    return uVar2;
  }
  pvVar1 = (void *)FUN_00b3d3d0();
  uVar2 = FUN_01039ad0(pvVar1,uVar3);
  return uVar2;
}

// FUN_010755d0 @ 0x010755d0 (SporeApp(V2).c:1981380) [vcall_this]
void FUN_010755d0(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c19a88,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4d149a8,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1b588,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510e,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510a,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c1510c,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  return;
}

// FUN_01075690 @ 0x01075690 (SporeApp(V2).c:1981402) [ci_lift, vcall_this]
void FUN_01075690_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  
  iVar1 = *(int *)(param_1 + 0x120);
  if (iVar1 != -1) {
    if (*(char *)(param_1 + 0x124) == '\0') {
      iVar1 = iVar1 + 0x20000;
    }
    else {
      iVar1 = iVar1 + 0x10000;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),iVar1,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4c6f028,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
    }
    uVar4 = *(uint *)(param_1 + 0x120);
    if (uVar4 != 0xffffffff) {
      if (*(char *)(param_1 + 0x124) == '\0') {
        pvVar3 = (void *)FUN_00b3d3d0();
        piVar2 = (int *)FUN_01039ad0(pvVar3,uVar4);
      }
      else {
        pvVar3 = (void *)FUN_00b3d3d0();
        piVar2 = (int *)FUN_01039ab0(pvVar3,uVar4);
      }
      if (piVar2 != (int *)0x0) {
        iVar1 = piVar2[4];
        while (iVar1 != 0) {
          uVar4 = (uint)*(byte *)(param_1 + 0x124);
          cVar7 = '\x01';
          piVar5 = (int *)0x0;
          piVar6 = piVar2;
          pvVar3 = (void *)FUN_00b3d3d0();
          FUN_0103b950(pvVar3,piVar5,uVar4,piVar6,cVar7);
          iVar1 = piVar2[4];
        }
      }
    }
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  }
  return;
}

// FUN_01075ef0 @ 0x01075ef0 (SporeApp(V2).c:1981774) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01075ef0_ghidra(int param_1)
{
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  char cVar4;
  
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  piVar3 = *(int **)(param_1 + 0x108);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x110),
                 *(uint *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118));
  }
  cVar4 = '\x01';
  this = (void *)FUN_00b3d3d0();
  FUN_0103dbd0(this,cVar4);
  uVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  while ((uVar2 & 0xfffffffc) != 0) {
    FUN_00811ad0(*(void **)(*(int *)(param_1 + 0x2c) + -4),'\x01');
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -4;
    if ((int *)**(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x2c) + 8))();
    }
    uVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  }
  uVar2 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
  while ((uVar2 & 0xfffffffc) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x40) + -4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -4;
    uVar2 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
  }
  FUN_01075510(param_1);
  FUN_01075570(param_1);
  FUN_01075760(param_1);
  FUN_00e36500(param_1 + 0x50);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x4c70ce5,0,0,0);
  return;
}

// FUN_01075ff0 @ 0x01075ff0 (SporeApp(V2).c:1981823) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u___F__p_015b9448
#define PTR_u___F__p_015b9448 (*(undefined4 *)GIMG(0x15b9448))
void FUN_01075ff0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FARR(wchar_t, [10], 0x40)
#define awStack_2c GHIDRA_FARR(wchar_t, [5], 0x2c)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  uVar7 = *(uint *)((int)param_1 + 0x120);
  if (uVar7 != 0xffffffff) {
    if (*(char *)((int)param_1 + 0x124) == '\0') {
      pvVar1 = (void *)FUN_00b3d3d0();
      piVar2 = (int *)FUN_01039ad0(pvVar1,uVar7);
    }
    else {
      pvVar1 = (void *)FUN_00b3d3d0();
      piVar2 = (int *)FUN_01039ab0(pvVar1,uVar7);
    }
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_006c0200((int)piVar2);
      FUN_008822e0((double)(iVar3 * piVar2[4]),local_40,0x10,(int)PTR_u___F__p_015b9448,
                   (int *)&DAT_0149c560);
      local_22 = 0;
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1b588,'\x01');
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), auStack_48);
      FUN_01075810(param_1,(uint)*(byte *)((int)param_1 + 0x124),piVar2);
      FUN_00881ae0(piVar2[4],piVar2[4] >> 0x1f,(wchar_t *)&stack0xffffff94,0x10);
      wcsncat((wchar_t *)&stack0xffffff94,L"/",0xf);
      if (*(char *)((int)param_1 + 0x124) == '\0') {
        FUN_00b3d3d0();
        iVar3 = FUN_01039b70(piVar2);
      }
      else {
        pvVar1 = (void *)FUN_00b3d3d0();
        piVar2 = FUN_01039c00(pvVar1,piVar2);
        if (piVar2 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = piVar2[4];
        }
      }
      FUN_00881ae0(iVar3,iVar3 >> 0x1f,awStack_2c,0x10);
      uStack_e = 0;
      wcsncat((wchar_t *)&stack0xffffff94,awStack_2c,0xf);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x104),0x4c1510e,'\x01');
      uVar6 = 1;
      uVar5 = 1;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &stack0xffffff8c,uVar5,uVar6);
    }
  }
  return;
}
#undef auStack_48
#undef local_40
#undef awStack_2c
#undef local_22
#undef uStack_e
#undef PTR_u___F__p_015b9448

// FUN_01076180 @ 0x01076180 (SporeApp(V2).c:1981889) [vcall_this]
void FUN_01076180(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = FUN_00dd1ca0();
  piVar2 = *(int **)(puVar1 + 0xc);
  piVar3 = *(int **)(param_1 + 0x104);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x104) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b8,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5e62a48,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b9,'\x01');
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5da83b8,'\x01');
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x5e3c090,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x104),0x4c19a88,'\x01');
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
  return;
}

// SP_cSPUISpaceTrading_AddItem @ 0x01076540 (SporeApp(V2).c:1982069) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
#undef PTR_u___F__p_015b9448
#define PTR_u___F__p_015b9448 (*(undefined4 *)GIMG(0x15b9448))
void SP_cSPUISpaceTrading_AddItem_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern int * piRam03504c3c;
  extern int * piRam03504c40;
  undefined4 stack0xffffff30;
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff8c;
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define local_5c GHIDRA_FVAR(ulonglong, 0x5c)
#define lStack_54 GHIDRA_FVAR(longlong, 0x54)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
  
  iStack_8c = 0x107655f;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  local_5c = CONCAT44(GHIDRA_PART(uint, local_5c, 4),piVar4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  cSPUILayout_Init_fb5740(piVar4,L"tradingItem",0x40464100,'\x01',0x5b598fa);
  piVar4 = cSPUILayout_FindWindowByID(piVar4,0x5da5f30,'\x01');
  iVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
  if (iVar5 != 0) {
    piVar6 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar6 + 0xdc))((void *)(piVar6));
  }
  (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  lStack_54 = CONCAT44(GHIDRA_PART(uint, lStack_54, 4),pfVar7[2] - *pfVar7);
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar1 = pfVar7[2];
  fVar2 = *pfVar7;
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  local_5c = (ulonglong)ROUND((fVar1 - fVar2) + 6.0);
  lStack_54 = (longlong)ROUND((float)lStack_54);
  (**(code **)(*piVar4 + 100))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  iStack_8c = 2;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  if (piStack_18 == (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  }
  else {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
    iStack_30 = FUN_006c0200((int)piStack_18);
    FUN_008822e0((double)iStack_30,(wchar_t *)&stack0xffffff8c,0x10,(int)PTR_u___F__p_015b9448,
                 (int *)&DAT_0149c560);
  }
  uVar15 = 0;
  uVar14 = 1;
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  local_5c = local_5c & 0xffffffffffff0000;
  if ((piStack_18 != (int *)0x0) && (iStack_30 != 0)) {
    iStack_8c = 0;
    FUN_006a1250((int *)piStack_18[0xc],0x34f1a4f,&iStack_8c,uVar14,uVar15);
    if ((iStack_8c != 0x4edcc2bf) && (iStack_8c != -0x14e57f9e)) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      FUN_00881ae0(iStack_30,0,(wchar_t *)&local_5c,0x10);
    }
  }
  uStack_40 = (uint)(ushort)uStack_40;
  piStack_38 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  iVar5 = iStack_3c + iStack_34;
  (**(code **)(*piStack_38 + 0x50))((void *)(piStack_38));
  uVar13 = CONCAT44(iVar5,&stack0xffffff78);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
  if (piStack_18 != (int *)0x0) {
    iVar5 = FUN_006c0200((int)piStack_18);
    if ((iVar5 == 0) && (uStack_40 == 0x20000)) {
      piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    }
    cVar12 = '\0';
    uVar10 = (uint)(uStack_40 == 0x10000);
    piVar11 = (int *)&DAT_00000001;
    piVar8 = piStack_18;
    pvVar9 = (void *)FUN_00b3d3d0();
    iVar5 = FUN_0103b950(pvVar9,piVar11,uVar10,piVar8,cVar12);
    piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    if (iVar5 == 2) {
      piVar8 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
      (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0xffaa1111);
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar5 != 4);
    piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x5dce858,1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar5 == 4);
    piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3504bc0,1);
    pfVar7 = (float *)(**(code **)(*piStack_18 + 0x30))((void *)(piStack_18), &stack0xffffff30);
    FUN_00e2f5c0(piVar6,pfVar7);
    if (piStack_18[5] == 4) {
      pvVar9 = (void *)FUN_00b3d3d0();
      uVar10 = FUN_0103a540(pvVar9,piStack_18);
      if (uVar10 != 0) {
        (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
      }
    }
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
  if (piRam03504c3c < piRam03504c40) {
    piVar4 = piRam03504c3c + 1;
    if (piRam03504c3c != (int *)0x0) {
      piVar6 = (int *)uVar13;
      *piRam03504c3c = (int)piVar6;
      piRam03504c3c = piVar4;
      if (piVar6 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      piVar4 = piRam03504c3c;
    }
  }
  else {
    FUN_005c8480((void *)0x3504c38,piRam03504c3c,(int *)&stack0xffffff48);
    piVar4 = piRam03504c3c;
  }
  piRam03504c3c = piVar4;
  piVar4 = (int *)((ulonglong)uVar13 >> 0x20);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return;
}
#undef iStack_8c
#undef local_5c
#undef lStack_54
#undef uStack_40
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef iStack_30
#undef piStack_18
#undef PTR_u___F__p_015b9448

// FUN_01076a00 @ 0x01076a00 (SporeApp(V2).c:1982222) [ci_lift]
void FUN_01076a00_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar2 = FUN_01039ab0(pvVar1,uVar5);
  while (iVar2 != 0) {
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    piVar3 = (int *)FUN_01039ab0(pvVar1,uVar5);
    pvVar1 = (void *)FUN_00b3d3d0();
    FUN_01039c00(pvVar1,piVar3);
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x18));
    uVar4 = uVar4 + 1;
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar2 = FUN_01039ab0(pvVar1,uVar5);
  }
  return;
}

// FUN_01076a60 @ 0x01076a60 (SporeApp(V2).c:1982252) [ci_lift, vcall_this]
void FUN_01076a60_ghidra(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar2 = FUN_01039ad0(pvVar1,uVar5);
  while (iVar2 != 0) {
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    piVar3 = (int *)FUN_01039ad0(pvVar1,uVar5);
    FUN_00b3d3d0();
    FUN_01039b70(piVar3);
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x24));
    uVar4 = uVar4 + 1;
    uVar5 = uVar4;
    pvVar1 = (void *)FUN_00b3d3d0();
    iVar2 = FUN_01039ad0(pvVar1,uVar5);
  }
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  for (iVar2 = (**(code **)(*piVar3 + 0x8c))((void *)(piVar3)); iVar2 != 0; iVar2 = iVar2 + -1) {
    SP_cSPUISpaceTrading_AddItem(*(int **)(param_1 + 0x24));
  }
  return;
}

// FUN_01076b00 @ 0x01076b00 (SporeApp(V2).c:1982287) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_01076b00_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28);
  while ((uVar1 & 0xfffffffc) != 0) {
    FUN_00811ad0(*(void **)(*(int *)((int)param_1 + 0x2c) + -4),'\x01');
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -4;
    if ((int *)**(int **)((int)param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)param_1 + 0x2c) + 8))();
    }
    uVar1 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28);
  }
  FUN_01076a60((int)param_1);
  FUN_01076a00((int)param_1);
  if (*(int *)((int)param_1 + 0x120) != -1) {
    FUN_01075ff0(param_1);
  }
  FUN_00807690(*(int **)((int)param_1 + 0x14));
  return (undefined4)FUN_00807690(*(int **)((int)param_1 + 0x20));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01076b80 @ 0x01076b80 (SporeApp(V2).c:1982313) [ci_lift, code_label, regvars, vcall_this]
uint FUN_01076b80_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_010770c9();
  extern uint LAB_010771c3();
  bool bVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  uint uVar11;
  int unaff_ESI;
  uint uVar12;
  char cVar13;
  
  puVar10 = param_2;
  if (param_2[2] == 0xc) {
    uVar11 = 0;
    uVar12 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
    if (uVar12 != 0) {
      do {
        FUN_007f63b0(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4));
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
    }
    in_EAX = FUN_00e36540((int)this + 0x50);
  }
  piVar7 = param_1;
  if (((puVar10[2] == 0x1b) && (in_EAX = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), 0xffff < in_EAX)) &&
     (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), in_EAX < 0x21001)) {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    in_EAX = 0;
    if (piVar2 != (int *)0x0) {
      uVar11 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
      if ((uVar11 < 0x10000) || (uVar11 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), 0x11000 < uVar11)) {
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        uVar11 = iVar3 - 0x20000;
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar5 = (int *)FUN_01039ad0(pvVar4,uVar11);
      }
      else {
        param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
        iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        uVar11 = iVar3 - 0x10000;
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar5 = (int *)FUN_01039ab0(pvVar4,uVar11);
      }
      piVar6 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x64bb040,1);
      if (piVar5 == (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
        in_EAX = FUN_00e36620((int)this + 0x50);
        puVar10 = param_2;
      }
      else {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
        in_EAX = FUN_010759c0(this,piVar2,piVar5,(int)param_1);
        puVar10 = param_2;
      }
    }
  }
  if (puVar10[2] == 0x1c) {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    in_EAX = 0;
    if (((piVar2 != (int *)0x0) && (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), 0xffff < in_EAX)) &&
       (in_EAX = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7)), in_EAX < 0x21001)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x64bb040,1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      in_EAX = FUN_00e36620((int)this + 0x50);
    }
  }
  if (puVar10[2] != 0x17) goto LAB_01077331;
  uVar11 = (**(code **)(*(int *)*puVar10 + 0x1c))((void *)(*puVar10));
  if (uVar11 < 0x5db90d1) {
    if (uVar11 == 0x5db90d0) {
      piVar7 = (int *)EA_Audio_GetSystemAT();
      if (piVar7 == (int *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
      }
      FUN_00435ed0(0xc16d25b1,uVar9);
      iVar3 = 10;
      do {
        uVar11 = *(uint *)((int)this + 0x120);
        if (uVar11 == 0xffffffff) {
          piVar7 = (int *)0x0;
        }
        else if (*(char *)((int)this + 0x124) == '\0') {
          pvVar4 = (void *)FUN_00b3d3d0();
          piVar7 = (int *)FUN_01039ad0(pvVar4,uVar11);
        }
        else {
          pvVar4 = (void *)FUN_00b3d3d0();
          piVar7 = (int *)FUN_01039ab0(pvVar4,uVar11);
        }
        uVar11 = (uint)*(byte *)((int)this + 0x124);
        cVar13 = '\x01';
        piVar2 = (int *)&DAT_00000001;
        pvVar4 = (void *)FUN_00b3d3d0();
        FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_01075ff0(this);
      piVar7 = (int *)EA_Audio_GetSystemAT();
      in_EAX = 0;
      if (piVar7 == (int *)0x0) goto LAB_01077331;
      (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
      uVar9 = 0xa84a842c;
LAB_01077306: ;
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,uVar9);
      (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,0x3f800000);
      in_EAX = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      goto LAB_01077331;
    }
    switch(uVar11) {
    case 0x4c1510a: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0x23d6523e,uVar9);
      *(undefined1 *)((int)this + 0x11d) = 1;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103eff0(pvVar4);
      *(undefined1 *)((int)this + 0x11d) = 0;
      FUN_010755d0((int)this);
      *(undefined4 *)((int)this + 0x120) = 0xffffffff;
      FUN_005ca880();
      iVar3 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar3);
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar11);
      piVar7 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&param_1,&param_2);
      cVar13 = '\x01';
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d490();
      FUN_00ae7e10(pvVar4,unaff_ESI,unaff_EBP,iVar3,cVar13);
      cVar13 = '\0';
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103dbd0(pvVar4,cVar13);
      iVar3 = FUN_01021260();
      piVar7 = *(int **)(iVar3 + 0x13c);
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103e8e0(pvVar4,piVar7,iVar3);
      uVar11 = FUN_01076b00(this);
      return uVar11 & 0xffffff00;
    case 0x4c1510c: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0x2fd72b7e,uVar9);
      *(undefined1 *)((int)this + 0x11d) = 1;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103eff0(pvVar4);
      *(undefined1 *)((int)this + 0x11d) = 0;
      FUN_010755d0((int)this);
      *(undefined4 *)((int)this + 0x120) = 0xffffffff;
      FUN_005ca880();
      iVar3 = FUN_01021240();
      uVar11 = FUN_00b1fdb0(iVar3);
      pvVar4 = (void *)FUN_00b3d2a0();
      iVar3 = FUN_00ba9370(pvVar4,uVar11);
      piVar7 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&param_1,&param_2);
      cVar13 = '\x01';
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d490();
      FUN_00ae7e10(pvVar4,unaff_ESI,unaff_EBP,iVar3,cVar13);
      cVar13 = '\0';
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103dbd0(pvVar4,cVar13);
      iVar3 = FUN_01021260();
      piVar7 = *(int **)(iVar3 + 0x13c);
      iVar3 = 0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103e8e0(pvVar4,piVar7,iVar3);
      uVar11 = FUN_01076b00(this);
      return uVar11 & 0xffffff00;
    case 0x4c1510d: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xc16d25b1,uVar9);
      cVar13 = '\x01';
      piVar7 = (int *)FUN_01075450((int)this);
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      piVar2 = (int *)0x0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      FUN_01075ff0(this);
      uVar11 = FUN_005ca880();
      return uVar11 & 0xffffff00;
    case 0x4c1510f: ;
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xc16d25b1,uVar9);
      cVar13 = '\x01';
      piVar7 = (int *)FUN_01075450((int)this);
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      piVar2 = (int *)&DAT_00000001;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      FUN_01075ff0(this);
      uVar11 = FUN_005ca880();
      return uVar11 & 0xffffff00;
    }
  }
  else if (uVar11 == 0x5db90d1) {
    piVar7 = (int *)EA_Audio_GetSystemAT();
    if (piVar7 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    }
    FUN_00435ed0(0xc16d25b1,uVar9);
    iVar3 = 10;
    do {
      uVar11 = *(uint *)((int)this + 0x120);
      if (uVar11 == 0xffffffff) {
        piVar7 = (int *)0x0;
      }
      else if (*(char *)((int)this + 0x124) == '\0') {
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar7 = (int *)FUN_01039ad0(pvVar4,uVar11);
      }
      else {
        pvVar4 = (void *)FUN_00b3d3d0();
        piVar7 = (int *)FUN_01039ab0(pvVar4,uVar11);
      }
      uVar11 = (uint)*(byte *)((int)this + 0x124);
      cVar13 = '\x01';
      piVar2 = (int *)0x0;
      pvVar4 = (void *)FUN_00b3d3d0();
      FUN_0103b950(pvVar4,piVar2,uVar11,piVar7,cVar13);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_01075ff0(this);
    piVar7 = (int *)EA_Audio_GetSystemAT();
    in_EAX = 0;
    if (piVar7 == (int *)0x0) goto LAB_01077331;
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    uVar9 = 0xa63b066b;
    goto LAB_01077306;
  }
  iVar3 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  uVar11 = iVar3 - 0x20000;
  if (uVar11 < 0x1001) {
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),iVar3,'\x01');
    if (piVar7 == (int *)0x0) {
LAB_010770c9: ;
      param_2 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5dce858,1);
      uVar12 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
      if ((uVar12 & 1) != 0) goto LAB_010770c9;
    }
    pvVar4 = (void *)FUN_00b3d3d0();
    in_EAX = FUN_01039ad0(pvVar4,uVar11);
    if (((char)param_2 != '\0') || (in_EAX == 0)) goto LAB_01077331;
    iVar8 = FUN_006c0200(in_EAX);
    in_EAX = 0;
    if (iVar8 == 0) goto LAB_01077331;
    FUN_01075690((int)this);
    *(undefined1 *)((int)this + 0x124) = 0;
    *(int *)((int)this + 0x120) = iVar3 + -0x20000;
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0x7cd49637,uVar9);
    piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4c6f028,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    }
    FUN_010763c0(this);
    FUN_005ca880();
  }
  in_EAX = iVar3 - 0x10000;
  if (0x1000 < in_EAX) goto LAB_01077331;
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x104),iVar3,'\x01');
  if (piVar7 == (int *)0x0) {
LAB_010771c3: ;
    bVar1 = true;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x5dce858,1);
    uVar11 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar11 & 1) != 0) goto LAB_010771c3;
    bVar1 = false;
  }
  uVar11 = iVar3 - 0x10000;
  pvVar4 = (void *)FUN_00b3d3d0();
  in_EAX = FUN_01039ab0(pvVar4,uVar11);
  if (!bVar1) {
    FUN_01075690((int)this);
    *(undefined1 *)((int)this + 0x124) = 1;
    *(int *)((int)this + 0x120) = iVar3 + -0x10000;
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0x7cd49637,uVar9);
    piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4c6f028,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
    }
    FUN_010763c0(this);
    uVar11 = FUN_005ca880();
    return uVar11 & 0xffffff00;
  }
LAB_01077331: ;
  return in_EAX & 0xffffff00;
}

// FUN_01077470 @ 0x01077470 (SporeApp(V2).c:1982631) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01077470_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)(param_1 + 0x18),1);
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)(param_1 + 0x14));
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xd8))((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14));
  iVar2 = **(int **)(param_1 + 0x14);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
  (**(code **)(iVar2 + 0x60))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x14) + 100))((void *)(*(int *)(param_1 + 0x14)), 0,0);
  FUN_01076a00(param_1);
  FUN_00807690(*(int **)(param_1 + 0x14));
  return;
}

// FUN_01077550 @ 0x01077550 (SporeApp(V2).c:1982672) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01077550_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)(param_1 + 0x24),1);
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x20) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x20));
  iVar2 = **(int **)(param_1 + 0x20);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
  (**(code **)(iVar2 + 0x60))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x20) + 100))((void *)(*(int *)(param_1 + 0x20)), 0,0);
  FUN_01076a60(param_1);
  FUN_00807690(*(int **)(param_1 + 0x20));
  return;
}
