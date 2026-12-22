/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00531510 @ 0x00531510 (SporeApp(V2).c:140393) [ci_lift, code_label, dup_call_resolved, frame, regvars, stackref, vcall_this]
void FUN_00531510_ghidra(int param_1)
{
  GHIDRA_FRAME(0x7e8);
  extern uint LAB_005317dc();
  extern uint LAB_00531cae();
  undefined4 stack0xfffff848;
  undefined4 stack0xfffff84c;
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  void *this;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  ulonglong uVar10;
#define auStack_7e8 GHIDRA_FARR(undefined1, [4], 0x7e8)
#define uStack_7e4 GHIDRA_FVAR(undefined4, 0x7e4)
#define auStack_7dc GHIDRA_FARR(undefined1, [4], 0x7dc)
#define uStack_7d8 GHIDRA_FVAR(undefined4, 0x7d8)
#define auStack_7d0 GHIDRA_FARR(undefined1, [4], 0x7d0)
#define uStack_7cc GHIDRA_FVAR(undefined4, 0x7cc)
#define uStack_7c4 GHIDRA_FVAR(undefined4, 0x7c4)
  float *pfVar11;
  float *pfVar12;
#define local_7a0 GHIDRA_FVAR(undefined4 *, 0x7a0)
#define local_75c GHIDRA_FVAR(undefined4 *, 0x75c)
#define local_73c GHIDRA_FVAR(uint, 0x73c)
#define local_71c GHIDRA_FVAR(undefined4 *, 0x71c)
#define local_70c GHIDRA_FVAR(uint, 0x70c)
#define local_584 GHIDRA_FARR(float, [3], 0x584)
#define local_578 GHIDRA_FVAR(float *, 0x578)
#define local_568 GHIDRA_FVAR(uint *, 0x568)
#define local_564 GHIDRA_FVAR(int *, 0x564)
#define local_560 GHIDRA_FVAR(float, 0x560)
#define local_55c GHIDRA_FVAR(float, 0x55c)
#define local_54c GHIDRA_FVAR(float, 0x54c)
#define local_548 GHIDRA_FVAR(float *, 0x548)
#define local_544 GHIDRA_FVAR(undefined1 *, 0x544)
#define local_540 GHIDRA_FVAR(float **, 0x540)
#define local_53c GHIDRA_FVAR(undefined1 *, 0x53c)
#define local_468 GHIDRA_FVAR(undefined1 *, 0x468)
#define local_464 GHIDRA_FVAR(undefined4 *, 0x464)
#define local_460 GHIDRA_FVAR(int *, 0x460)
#define local_45c GHIDRA_FVAR(undefined1 *, 0x45c)
#define local_458 GHIDRA_FVAR(undefined4 *, 0x458)
#define local_454 GHIDRA_FVAR(int *, 0x454)
#define local_450 GHIDRA_FVAR(undefined1 *, 0x450)
#define local_44c GHIDRA_FVAR(undefined4 *, 0x44c)
#define local_448 GHIDRA_FVAR(int *, 0x448)
#define local_444 GHIDRA_FVAR(undefined1 *, 0x444)
#define local_440 GHIDRA_FVAR(undefined1 *, 0x440)
#define local_43c GHIDRA_FVAR(float *, 0x43c)
#define local_438 GHIDRA_FVAR(undefined4, 0x438)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_3ec GHIDRA_FVAR(float, 0x3ec)
#define local_3e8 GHIDRA_FVAR(undefined1 *, 0x3e8)
#define local_3e4 GHIDRA_FVAR(int, 0x3e4)
#define local_3e0 GHIDRA_FVAR(float **, 0x3e0)
#define local_3d0 GHIDRA_FVAR(int, 0x3d0)
#define local_3cc GHIDRA_FVAR(undefined4 *, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined4, 0x3c8)
#define local_3c4 GHIDRA_FVAR(undefined4 *, 0x3c4)
#define local_3c0 GHIDRA_FVAR(int, 0x3c0)
#define local_3bc GHIDRA_FVAR(undefined4, 0x3bc)
#define local_3b8 GHIDRA_FVAR(int *, 0x3b8)
#define local_3b4 GHIDRA_FVAR(void *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(int, 0x3b0)
#define local_3ac GHIDRA_FVAR(uint, 0x3ac)
#define local_3a8 GHIDRA_FVAR(uint, 0x3a8)
#define local_3a4 GHIDRA_FVAR(uint, 0x3a4)
#define local_3a0 GHIDRA_FARR(float, [3], 0x3a0)
#define local_394 GHIDRA_FARR(float, [3], 0x394)
#define local_388 GHIDRA_FARR(float, [3], 0x388)
#define local_37c GHIDRA_FARR(float, [3], 0x37c)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FARR(float, [3], 0x36c)
#define local_360 GHIDRA_FARR(float, [3], 0x360)
#define local_354 GHIDRA_FVAR(float, 0x354)
#define local_350 GHIDRA_FVAR(float, 0x350)
#define local_34c GHIDRA_FVAR(float, 0x34c)
#define local_341 GHIDRA_FVAR(undefined1, 0x341)
#define local_340 GHIDRA_FARR(float, [3], 0x340)
#define local_334 GHIDRA_FARR(float, [3], 0x334)
#define local_328 GHIDRA_FARR(float, [3], 0x328)
#define local_31c GHIDRA_FARR(float, [3], 0x31c)
#define local_310 GHIDRA_FARR(float, [3], 0x310)
#define local_304 GHIDRA_FARR(float, [3], 0x304)
#define local_2f8 GHIDRA_FARR(float, [3], 0x2f8)
#define local_2ec GHIDRA_FARR(float, [3], 0x2ec)
#define local_2e0 GHIDRA_FVAR(float, 0x2e0)
#define local_2dc GHIDRA_FARR(float, [4], 0x2dc)
#define local_2cc GHIDRA_FARR(undefined1, [28], 0x2cc)
#define local_2b0 GHIDRA_FARR(float, [3], 0x2b0)
#define local_2a4 GHIDRA_FARR(float, [3], 0x2a4)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FARR(float, [2], 0x28c)
#define local_282 GHIDRA_FVAR(undefined4, 0x282)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(ushort, 0x26c)
#define local_26a GHIDRA_FVAR(short, 0x26a)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(undefined4, 0x264)
#define local_260 GHIDRA_FVAR(undefined4, 0x260)
#define local_258 GHIDRA_FARR(float, [9], 0x258)
#define local_234 GHIDRA_FVAR(float, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FARR(float, [4], 0x228)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FVAR(uint, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int, 0x1f0)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(int, 0x1dc)
#define local_1d8 GHIDRA_FVAR(int, 0x1d8)
#define local_1d4 GHIDRA_FVAR(int, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c4 GHIDRA_FVAR(int, 0x1c4)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4 *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_160 GHIDRA_FVAR(undefined4 **, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(float *, 0x11c)
#define local_115 GHIDRA_FVAR(char, 0x115)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    bVar2 = FUN_00526430((int *)(param_1 + 0x18));
    if (bVar2) {
      local_64 = *(int *)(*(int *)(param_1 + 0xc) + 0x20);
      local_3b0 = FUN_00401080();
      local_3b4 = *(void **)(local_3b0 + 0x10);
      if (local_3b4 != (void *)0x0) {
        local_3b8 = (int *)((int)local_3b4 + 0x58);
        local_60 = (uint)(*(int *)((int)local_3b4 + 0x5c) - *local_3b8 >> 2) / 3;
        local_24 = local_3b4;
        FUN_00936090(local_40,-1);
        uVar10 = FUN_009360b0(&DAT_016778dc);
        FUN_00936090(local_40,(uint)uVar10 ^ 0x3098a4a3);
        FUN_004aa350(&local_78,local_60);
        local_3bc = 0;
        FUN_004fc960(local_78,local_60,&local_3bc);
        local_74 = local_78 + local_60;
        for (local_90 = 0; local_90 < local_60; local_90 = local_90 + 1) {
          local_78[local_90] = local_90;
        }
        if (*(char *)(*(int *)(param_1 + 0xc) + 0x3b) == '\0') {
          for (local_94 = 0; local_94 < local_60 >> 1; local_94 = local_94 + 1) {
            local_3c0 = FUN_00a68fb0(local_40,local_60 - local_94);
            local_3c0 = local_3c0 + local_94;
            local_3c4 = local_78 + local_3c0;
            local_3cc = local_78 + local_94;
            local_3c8 = *local_3cc;
            *local_3cc = *local_3c4;
            *local_3c4 = local_3c8;
          }
        }
        local_1d = 1;
        GHIDRA_PART(uchar, local_282, 3) = 0;
        FUN_00423be0(&local_1c,local_60);
        FUN_005334d0(local_1c,local_60,(undefined1 *)((int)&local_282 + 3));
        local_18 = local_1c + local_60;
        local_3d0 = FUN_00401080();
        local_8 = *(float **)(local_3d0 + 0x20);
        local_5c = (void *)ghidra_f2p(local_8[0xe]);
        local_58 = -1;
        local_28 = *(float *)(*(int *)(param_1 + 0xc) + 0x1c) *
                   *(float *)(*(int *)(param_1 + 0xc) + 0x1c);
        FUN_00540470(&local_54);
        FUN_00540470(&local_3c);
        FUN_004c0410(&local_3c,local_60);
        pfVar3 = (float *)&local_282;
        pfVar11 = (float *)0x5317d0;
        FUN_00540470(&local_8c);
        for (local_98 = 0; (local_64 != 0 && (local_98 < local_60)); local_98 = local_98 + 1) {
          iVar8 = local_78[local_98];
          local_c0 = iVar8;
          pfVar7 = local_b4;
          if (((local_1c[iVar8] & 1) == 0) &&
             ((*(uint *)(*(int *)((int)local_24 + 400) + iVar8 * 4) & 0x40) == 0)) {
            local_3e0 = &local_b8;
            local_b8 = (float *)0x3eaaaaab;
            local_b4 = (float *)0x3eaaaaab;
            local_3e8 = &stack0xfffff848;
            local_3e4 = iVar8;
            local_bc = iVar8;
            FUN_0051fb60(&stack0xfffff84c,&local_b8);
            FUN_0050c490(local_24,&local_a4,iVar8,ghidra_p2f((void *)(pfVar11)),ghidra_p2f((void *)(pfVar3)));
            pfVar12 = pfVar11;
            if (*(char *)(*(int *)(param_1 + 0xc) + 0x39) == '\0') {
LAB_00531cae: ;
              if (*(int *)(*(int *)(param_1 + 0xc) + 0x24) != -1) {
                local_115 = '\0';
                local_114 = *(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) &
                            *(uint *)(*(int *)(param_1 + 0xc) + 0x24);
                if (local_114 != 0) {
                  pfVar3 = (float *)(*(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) >> 0x10
                                    );
                  pfVar12 = local_8;
                  local_11c = pfVar3;
                  local_120 = FUN_005332f0((int)local_8,(uint)pfVar3);
                  if (local_120 != 0) {
                    if (local_58 == -1) {
                      local_58 = 0;
                      local_55c = local_8[2];
                      local_124 = *(int *)((int)local_55c + 0x98);
                      local_12c = 0;
                      local_560 = local_8[2];
                      local_564 = (int *)((int)local_560 + 0x98);
                      local_128 = (*(int *)((int)local_560 + 0x9c) - *local_564) / 0x8c;
                      for (; local_12c < local_128; local_12c = local_12c + 1) {
                        if (*(char *)(local_124 + 0xb + local_12c * 0x8c) == '\x05') {
                          local_58 = local_58 + 1;
                        }
                      }
                    }
                    if ((local_114 & 0x18) != 0) {
                      local_114 = local_114 & 0xfffffffe;
                    }
                    if ((local_114 & 7) != 0) {
                      local_115 = '\x01';
                    }
                    if ((local_115 == '\0') && ((local_114 & 0x18) != 0)) {
                      FUN_00530c80(&local_8c,local_8c,local_88);
                      ForceGrid_Apply(local_5c,&local_a4,&local_8c);
                      FUN_004098a0(&local_138,(undefined4 *)&DAT_015e12d8);
                      FUN_004098a0(&local_144,(undefined4 *)&DAT_015e12d8);
                      local_148 = (int)local_88 - (int)local_8c >> 3;
                      for (local_14c = 0; local_14c < local_148; local_14c = local_14c + 1) {
                        local_568 = local_8c + local_14c * 2;
                        local_150 = FUN_005332f0((int)local_8,*local_568);
                        if ((local_150 != 0) && (*(char *)(local_150 + 0xb) == '\x05')) {
                          local_2e0 = 0.5;
                          pfVar11 = &local_2e0;
                          pfVar3 = FUN_0041dc10(local_2ec,(float *)(local_150 + 0x14),
                                                (float *)(local_150 + 0x20));
                          local_578 = FUN_0041dca0(local_2f8,pfVar3,pfVar11);
                          local_15c = *local_578;
                          local_158 = local_578[1];
                          local_154 = local_578[2];
                          FUN_0041dba0(&local_15c,(float *)(local_150 + 0x2c));
                          pfVar11 = _Unchecked_idl0_T(local_584,&local_15c,
                                                      (float *)(local_150 + 0x30));
                          FUN_004098a0(&local_15c,pfVar11);
                          FUN_0041ddb0(&local_15c,(float *)(local_150 + 0x54));
                          puVar4 = local_8c;
                          iVar8 = local_14c;
                          pfVar3 = (float *)(local_150 + 0x2c);
                          pfVar11 = FUN_0041db10(local_304,&local_a4,&local_15c);
                          pfVar11 = FUN_0041de40(local_310,(float *)(puVar4 + iVar8 * 2 + 1),pfVar11
                                                );
                          pfVar11 = FUN_00453880(local_31c,pfVar11,pfVar3);
                          FUN_0041ddb0(&local_138,pfVar11);
                          pfVar11 = FUN_0041de40(local_328,(float *)(local_8c + local_14c * 2 + 1),
                                                 (float *)(local_150 + 0x48));
                          FUN_0041ddb0(&local_144,pfVar11);
                        }
                      }
                      pfVar11 = FUN_00449c20(local_334,&local_138);
                      local_138 = *pfVar11;
                      local_134 = pfVar11[1];
                      local_130 = pfVar11[2];
                      pfVar3 = &local_144;
                      pfVar12 = local_340;
                      pfVar11 = FUN_00449c20(pfVar12,pfVar3);
                      local_144 = *pfVar11;
                      local_140 = pfVar11[1];
                      local_13c = pfVar11[2];
                      if ((local_114 & 8) != 0) {
                        local_115 = *(float *)(*(int *)(param_1 + 0xc) + 0x28) <=
                                    local_138 * local_144 + local_134 * local_140 +
                                    local_130 * local_13c;
                      }
                      if ((local_115 == '\0') && ((local_114 & 0x10) != 0)) {
                        local_115 = local_138 * local_144 + local_134 * local_140 +
                                    local_130 * local_13c <=
                                    *(float *)(*(int *)(param_1 + 0xc) + 0x2c);
                      }
                    }
                    if ((local_115 == '\0') && ((local_114 & 0x20) != 0)) {
                      FUN_00530c80(&local_8c,local_8c,local_88);
                      ForceGrid_Apply(local_5c,&local_a4,&local_8c);
                      FUN_00533410((int *)&local_1bc);
                      local_1c0 = (int)local_88 - (int)local_8c >> 3;
                      for (local_1c4 = 0; local_1c4 < local_1c0; local_1c4 = local_1c4 + 1) {
                        local_1c8 = FUN_005332f0((int)local_8,local_8c[local_1c4 * 2]);
                        pfVar11 = (float *)FUN_00533430(&local_1bc,&local_1c8);
                        *pfVar11 = *pfVar11 + (float)local_8c[local_1c4 * 2 + 1];
                      }
                      local_160 = &local_1bc;
                      pfVar12 = local_1b8;
                      FUN_00533680(local_1bc,local_1b8,local_341);
                      if ((1 < (uint)((int)local_160[1] - (int)*local_160 >> 3)) &&
                         (local_1cc = (*local_160)[2], *(char *)(local_1cc + 0xb) == '\x03')) {
                        local_115 = '\x01';
                      }
                      pfVar3 = (float *)0x5323c8;
                      FUN_005333d0((uint *)&local_1bc);
                    }
                    if (((local_115 != '\0') &&
                        ((0.0 < *(float *)(*(int *)(param_1 + 0xc) + 0x30) ||
                         (pfVar11 = (float *)(*(int *)(param_1 + 0xc) + 0x34),
                         *pfVar11 <= 1.0 && *pfVar11 != 1.0)))) &&
                       ((local_1d0 = *(uint *)(*(int *)((int)local_24 + 400) + local_c0 * 4) >> 8 &
                                     0xff,
                        (float)local_1d0 <
                        (float)local_58 * *(float *)(*(int *)(param_1 + 0xc) + 0x30) ||
                        ((float)local_58 * *(float *)(*(int *)(param_1 + 0xc) + 0x34) <
                         (float)local_1d0)))) {
                      local_115 = '\0';
                    }
                  }
                }
                pfVar11 = pfVar12;
                pfVar7 = local_b4;
                if (local_115 == *(char *)(*(int *)(param_1 + 0xc) + 0x38)) goto LAB_005317dc;
              }
              FUN_00533360((int *)&local_f8);
              bVar2 = FUN_00526430((int *)(*(int *)(param_1 + 0xc) + 0x3c));
              if (bVar2) {
                if (*(int *)(*(int *)(param_1 + 0xc) + 0x18) != -1) {
                  FUN_00422380(&local_f8,(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18));
                }
              }
              else if (*(char *)(*(int *)(param_1 + 0xc) + 0x50) == '\0') {
                local_1dc = -1;
                fVar9 = FUN_009360d0(&DAT_016778dc);
                local_1e0 = (float)fVar9;
                local_1e4 = 0;
                local_1e8 = *(int *)(*(int *)(param_1 + 0xc) + 0x40) -
                            *(int *)(*(int *)(param_1 + 0xc) + 0x3c) >> 3;
                for (; (local_1dc == -1 && (local_1e4 < local_1e8)); local_1e4 = local_1e4 + 1) {
                  if (local_1e0 <=
                      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + 4 + local_1e4 * 8)) {
                    local_1dc = local_1e4;
                  }
                }
                if (local_1dc != -1) {
                  FUN_00422380(&local_f8,
                               (undefined4 *)
                               (*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + local_1dc * 8));
                }
              }
              else {
                local_1d4 = 0;
                local_1d8 = *(int *)(*(int *)(param_1 + 0xc) + 0x40) -
                            *(int *)(*(int *)(param_1 + 0xc) + 0x3c) >> 3;
                for (; local_1d4 < local_1d8; local_1d4 = local_1d4 + 1) {
                  fVar9 = FUN_009360d0(&DAT_016778dc);
                  if ((float)fVar9 <=
                      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + 4 + local_1d4 * 8)) {
                    FUN_00422380(&local_f8,
                                 (undefined4 *)
                                 (*(int *)(*(int *)(param_1 + 0xc) + 0x3c) + local_1d4 * 8));
                  }
                }
              }
              local_1f0 = (int)(local_f4 - local_f8) >> 2;
              for (local_1ec = 0; local_1ec < local_1f0; local_1ec = local_1ec + 1) {
                piVar5 = (int *)FUN_0067ddd0();
                local_1f4 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
                *(undefined4 *)(local_1f4 + 0xb4) = *(undefined4 *)(param_1 + 0x14);
                uVar10 = FUN_009360b0(&DAT_016778dc);
                uVar6 = (uint)uVar10;
                if (local_1f4 == 0) {
                  local_7a0 = (undefined4 *)0x0;
                }
                else {
                  local_7a0 = (undefined4 *)(local_1f4 + 8);
                }
                iVar8 = local_bc;
                pfVar11 = local_b8;
                pfVar3 = local_b4;
                local_1f8 = uVar6;
                this = (void *)FUN_00401080();
                uStack_7c4 = 0x532805;
                FUN_005240e0(this,local_7a0,iVar8,(int)pfVar11,(int)pfVar3,uVar6);
              }
              pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 8 + local_c0 * 0xc) * 0xc
                                + *(int *)((int)local_24 + 0x1c));
              pfVar11 = FUN_0041dc10(local_360,
                                     (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) +
                                                       local_c0 * 0xc) * 0xc +
                                              *(int *)((int)local_24 + 0x1c)),
                                     (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 4 +
                                                       local_c0 * 0xc) * 0xc +
                                              *(int *)((int)local_24 + 0x1c)));
              pfVar11 = FUN_0041dc10(local_36c,pfVar11,pfVar3);
              local_354 = *pfVar11;
              local_350 = pfVar11[1];
              local_34c = pfVar11[2];
              FUN_00436ce0(&local_b0,&local_354);
              if (*(int *)(*(int *)(param_1 + 0xc) + 8) != *(int *)(*(int *)(param_1 + 0xc) + 0xc))
              {
                BuildOrthonormalBasis(&local_b0,&local_204,&local_234);
                local_228[0] = local_204;
                local_228[1] = (float)local_200;
                local_228[2] = (float)local_1fc;
                local_228[3] = local_234;
                local_218 = local_230;
                local_214 = local_22c;
                local_210 = local_b0;
                local_20c = local_ac;
                local_208 = local_a8;
                FUN_00434040(&local_26c);
                pfVar11 = local_228;
                pfVar3 = local_258;
                for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *pfVar3 = *pfVar11;
                  pfVar11 = pfVar11 + 1;
                  pfVar3 = pfVar3 + 1;
                }
                local_268 = local_a4;
                local_264 = local_a0;
                local_260 = local_9c;
                local_26c = local_26c | 6;
                local_26a = local_26a + 2;
              }
              local_64 = local_64 + -1;
              push_back_0173a0(&local_54,&local_c0);
              pfVar11 = (float *)0x0;
              memset(local_3c,0,local_38 - (int)local_3c);
              while (bVar2 = FUN_00526430((int *)&local_54), !bVar2) {
                local_27c = *(int *)(local_50 - 4);
                local_50 = local_50 - 4;
                if (*(char *)((int)local_3c + local_27c) == '\0') {
                  local_370 = 0.33333334;
                  pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x58) + 8 + local_27c * 0xc)
                                     * 0xc + *(int *)((int)local_24 + 8));
                  pfVar11 = &local_370;
                  uStack_7c4 = 0x532ba7;
                  pfVar7 = FUN_0041dc10(local_37c,
                                        (float *)(*(int *)(*(int *)((int)local_24 + 0x58) +
                                                          local_27c * 0xc) * 0xc +
                                                 *(int *)((int)local_24 + 8)),
                                        (float *)(*(int *)(*(int *)((int)local_24 + 0x58) + 4 +
                                                          local_27c * 0xc) * 0xc +
                                                 *(int *)((int)local_24 + 8)));
                  pfVar3 = FUN_0041dc10(local_388,pfVar7,pfVar3);
                  pfVar11 = FUN_0041dca0(local_394,pfVar3,pfVar11);
                  local_278 = *pfVar11;
                  local_274 = pfVar11[1];
                  local_270 = pfVar11[2];
                  pfVar3 = FUN_0041db10(local_3a0,&local_278,&local_a4);
                  pfVar11 = (float *)0x532c2b;
                  fVar9 = FUN_00532f80(pfVar3);
                  if ((fVar9 < (float10)local_28) &&
                     ((*(char *)(*(int *)(param_1 + 0xc) + 0x3a) == '\0' ||
                      (((pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) +
                                                    local_27c * 0xc) * 0xc +
                                           *(int *)((int)local_24 + 0x1c)),
                        0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8 &&
                        (pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 4 +
                                                    local_27c * 0xc) * 0xc +
                                           *(int *)((int)local_24 + 0x1c)),
                        0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8)) &&
                       (pfVar3 = (float *)(*(int *)(*(int *)((int)local_24 + 0x6c) + 8 +
                                                   local_27c * 0xc) * 0xc +
                                          *(int *)((int)local_24 + 0x1c)),
                       0.31 < *pfVar3 * local_b0 + pfVar3[1] * local_ac + pfVar3[2] * local_a8))))))
                  {
                    local_1c[local_27c] = local_1c[local_27c] | 1;
                    *(undefined1 *)((int)local_3c + local_27c) = 1;
                    local_3a4 = *(uint *)(*(int *)((int)local_24 + 0x94) + local_27c * 0xc) / 3;
                    push_back_0173a0(&local_54,&local_3a4);
                    local_3a8 = *(uint *)(*(int *)((int)local_24 + 0x94) + 4 + local_27c * 0xc) / 3;
                    push_back_0173a0(&local_54,&local_3a8);
                    local_3ac = *(uint *)(*(int *)((int)local_24 + 0x94) + 8 + local_27c * 0xc) / 3;
                    pfVar11 = (float *)0x532e90;
                    push_back_0173a0(&local_54,&local_3ac);
                  }
                }
              }
              for (local_70c = local_f8; local_70c < local_f4; local_70c = local_70c + 4) {
              }
              pfVar3 = (float *)0x532ecd;
              FUN_004c0b80((int *)&local_f8);
              pfVar7 = local_b4;
            }
            else {
              local_3ec = local_a4;
              pfVar7 = local_b4;
              if (ABS(local_a4) <= 0.1) {
                FUN_005121c0(local_24,&local_110,local_c0);
                local_438 = local_a0;
                local_434 = local_9c;
                local_104 = 0.0;
                local_100 = local_a0;
                local_fc = local_9c;
                local_43c = FUN_0041db10(local_2a4,&local_a4,&local_104);
                local_298 = *local_43c;
                local_294 = local_43c[1];
                local_290 = local_43c[2];
                local_28c[0] = local_298 * local_110 + local_294 * local_10c + local_290 * local_108
                ;
                pfVar3 = FUN_0041dca0(local_2b0,&local_110,local_28c);
                pfVar11 = &local_104;
                FUN_0041ddb0(pfVar11,pfVar3);
                local_440 = &stack0xfffff848;
                FUN_004098a0(&stack0xfffff848,&local_104);
                local_444 = (undefined1 *)&uStack_7c4;
                uStack_7cc = 0x531a8c;
                FUN_004098a0(&uStack_7c4,&local_110);
                local_448 = (int *)(*(int *)((int)local_24 + 0x58) + 8 + local_c0 * 0xc);
                local_44c = (undefined4 *)(*local_448 * 0xc + *(int *)((int)local_24 + 8));
                local_450 = auStack_7d0;
                uStack_7d8 = 0x531ad7;
                FUN_004098a0(auStack_7d0,local_44c);
                local_454 = (int *)(*(int *)((int)local_24 + 0x58) + 4 + local_c0 * 0xc);
                local_458 = (undefined4 *)(*local_454 * 0xc + *(int *)((int)local_24 + 8));
                local_45c = auStack_7dc;
                uStack_7e4 = 0x531b22;
                FUN_004098a0(auStack_7dc,local_458);
                local_460 = (int *)(*(int *)((int)local_24 + 0x58) + local_c0 * 0xc);
                local_464 = (undefined4 *)(*local_460 * 0xc + *(int *)((int)local_24 + 8));
                local_468 = auStack_7e8;
                FUN_004098a0(auStack_7e8,local_464);
                puVar4 = FUN_00532fe0(local_2cc);
                pfVar1 = local_b4;
                pfVar12 = (float *)*puVar4;
                pfVar7 = (float *)puVar4[1];
                local_b8 = pfVar12;
                if (((0.0 <= ghidra_p2f((void *)(pfVar12))) && (0.0 <= ghidra_p2f((void *)(pfVar7)))) &&
                   (ghidra_p2f((void *)(pfVar12)) + ghidra_p2f((void *)(pfVar7)) <= 1.0)) {
                  local_544 = &stack0xfffff848;
                  local_540 = &local_b8;
                  local_53c = &stack0xfffff84c;
                  pfVar3 = local_b4;
                  local_b4 = pfVar7;
                  local_548 = FUN_0050c490(local_24,local_2dc,local_bc,ghidra_p2f((void *)(pfVar12)),ghidra_p2f((void *)(pfVar1)))
                  ;
                  local_54c = *local_548;
                  pfVar11 = pfVar12;
                  pfVar7 = local_b4;
                  if (ABS(local_54c) <= 0.01) goto LAB_00531cae;
                }
              }
            }
          }
LAB_005317dc: ;
          local_b4 = pfVar7;
        }
        for (local_71c = local_8c; local_71c < local_88; local_71c = local_71c + 2) {
        }
        RawVec8_dealloc((int *)&local_8c);
        FUN_0041e5d0((uint *)&local_3c);
        for (local_73c = local_54; local_73c < local_50; local_73c = local_73c + 4) {
        }
        FUN_00425990((int *)&local_54);
        FUN_0041e5d0((uint *)&local_1c);
        for (local_75c = local_78; local_75c < local_74; local_75c = local_75c + 1) {
        }
        FUN_00425990((int *)&local_78);
      }
    }
  }
  return;
}
#undef auStack_7e8
#undef uStack_7e4
#undef auStack_7dc
#undef uStack_7d8
#undef auStack_7d0
#undef uStack_7cc
#undef uStack_7c4
#undef local_7a0
#undef local_75c
#undef local_73c
#undef local_71c
#undef local_70c
#undef local_584
#undef local_578
#undef local_568
#undef local_564
#undef local_560
#undef local_55c
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_3ec
#undef local_3e8
#undef local_3e4
#undef local_3e0
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3c0
#undef local_3bc
#undef local_3b8
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_394
#undef local_388
#undef local_37c
#undef local_370
#undef local_36c
#undef local_360
#undef local_354
#undef local_350
#undef local_34c
#undef local_341
#undef local_340
#undef local_334
#undef local_328
#undef local_31c
#undef local_310
#undef local_304
#undef local_2f8
#undef local_2ec
#undef local_2e0
#undef local_2dc
#undef local_2cc
#undef local_2b0
#undef local_2a4
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_282
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_26a
#undef local_268
#undef local_264
#undef local_260
#undef local_258
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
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
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_115
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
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
#undef local_78
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_8
