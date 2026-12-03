/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00725130 @ 0x00725130 (SporeApp(V2).c:475275) [code_label, frame, regvars, vcall_this]
void FUN_00725130(uint param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00725511();
  extern uint LAB_01210be9();
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
#define puStack_e0 GHIDRA_FVAR(uint *, 0xe0)
  DWORD DStack_dc;
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(ushort, 0xd0)
#define local_ce GHIDRA_FVAR(ushort, 0xce)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define puStack_c4 GHIDRA_FVAR(uint *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(uint *, 0xc0)
#define uStack_bc GHIDRA_FVAR(uint, 0xbc)
#define puStack_b8 GHIDRA_FVAR(uint *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(ushort, 0xaa)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define puStack_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define puStack_98 GHIDRA_FVAR(uint *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define puStack_90 GHIDRA_FVAR(uint *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(short, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define puStack_68 GHIDRA_FVAR(uint *, 0x68)
#define puStack_64 GHIDRA_FVAR(uint *, 0x64)
#define sStack_60 GHIDRA_FVAR(short, 0x60)
#define uStack_5e GHIDRA_FVAR(ushort, 0x5e)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define puStack_54 GHIDRA_FVAR(uint *, 0x54)
#define puStack_50 GHIDRA_FVAR(uint *, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
  DWORD DStack_3c;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined2, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_44 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_44) {
    local_94 = FUN_0071ddc0(param_1,8,0,0,0xe);
    if ((((local_94 < 0) && (local_94 = FUN_0071ddc0(param_1,0,0,0,2), local_94 < 0)) &&
        (local_94 = FUN_0071ddc0(param_1,2,0,0,0xe), local_94 < 0)) &&
       (local_94 = FUN_0071ddc0(param_1,0,0,0,1), local_94 < 0)) {
      FUN_007249f0(param_1);
      ExceptionList = local_c;
      return;
    }
    local_b4 = *(int *)(local_94 * 0x20 + 0x10 + *(int *)(param_1 + 8));
    local_b0 = (undefined4 *)0x0;
    local_ac = 4;
    local_aa = 4;
    local_a8 = (int *)0x0;
    local_4 = 0;
    FUN_00720070(&local_b4);
    Memset32(local_b0,0xffffffff,
                 (int)((uint)local_ac * local_b4 + ((int)((uint)local_ac * local_b4) >> 0x1f & 3U))
                 >> 2);
    local_40 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    local_9c = (int *)0x0;
    if (0 < local_40) {
      do {
        iVar6 = FUN_0071e040(param_1,(int)local_9c,local_44);
        piVar5 = local_9c;
        if (-1 < iVar6) {
          local_d8 = 0;
          local_d4 = 0;
          local_d0 = 0;
          local_ce = 0;
          local_cc = (int *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          local_38 = FUN_0071e040(param_1,(int)local_9c,local_94);
          if (-1 < local_38) {
            iVar11 = (int)piVar5 * 0x8c + *(int *)(param_1 + 0x1c);
            piVar7 = (int *)(*(short *)(*(int *)(iVar11 + 0x14) + 2 + local_38 * 4) * 0x10 +
                            *(int *)(iVar11 + 0x44));
            local_d8 = *piVar7;
            local_d4 = piVar7[1];
            local_d0 = *(ushort *)(piVar7 + 2);
            local_ce = *(ushort *)((int)piVar7 + 10);
            piVar7 = (int *)piVar7[3];
            if (piVar7 != local_cc) {
              local_7c = local_cc;
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              local_cc = piVar7;
              if (local_7c != (int *)0x0) {
                (**(code **)(*local_7c + 4))((void *)(local_7c));
              }
            }
          }
          iVar11 = (int)piVar5 * 0x8c;
          puVar8 = (undefined4 *)
                   (*(short *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14 + iVar11) + 2 + iVar6 * 4) *
                    0x10 + *(int *)(*(int *)(param_1 + 0x1c) + iVar11 + 0x44));
          local_78 = *puVar8;
          local_74 = puVar8[1];
          local_70 = *(short *)(puVar8 + 2);
          local_6e = *(ushort *)((int)puVar8 + 10);
          piStack_6c = (int *)puVar8[3];
          local_7c = (int *)iVar11;
          if (piStack_6c != (int *)0x0) {
            (**(code **)*piStack_6c)((void *)(piStack_6c));
          }
          iVar6 = *(int *)(param_1 + 0x1c);
          puStack_64 = *(uint **)(iVar6 + 4 + iVar11);
          puVar17 = *(uint **)(iVar6 + iVar11);
          sStack_60 = *(short *)(iVar6 + 8 + iVar11);
          piStack_34 = (int *)(iVar6 + iVar11);
          uStack_5e = *(ushort *)((int)piStack_34 + 10);
          piStack_5c = (int *)piStack_34[3];
          GHIDRA_PART(uchar, local_4, 0) = 2;
          puStack_68 = puVar17;
          if (piStack_5c != (int *)0x0) {
            (**(code **)*piStack_5c)((void *)(piStack_5c));
          }
          puVar16 = (uint *)0x0;
          puStack_90 = (uint *)0x0;
          puStack_8c = (undefined4 *)0x0;
          uStack_88 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
          puStack_98 = (uint *)0x0;
          if (puStack_64 == (uint *)0x0) {
            puVar17 = *(uint **)(iVar11 + 0x10 + *(int *)(param_1 + 0x1c));
            puStack_98 = puVar17;
            FUN_004cd3c0(&puStack_90,(uint)puVar17);
            uVar14 = 0;
            if (0 < (int)puVar17) {
              do {
                puStack_90[uVar14] = uVar14;
                uVar14 = uVar14 + 1;
              } while ((int)uVar14 < (int)puVar17);
            }
LAB_007254ea: ;
            puVar16 = puVar17;
            if (puVar17 == (uint *)0x0) goto LAB_00725511;
            puStack_58 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar17 * 4,"Graphics",0);
          }
          else {
            if (sStack_60 == 4) {
              puStack_98 = puVar17;
              FUN_004cd3c0(&puStack_90,(uint)puVar17);
              iVar6 = 0;
              if (0 < (int)puVar17) {
                puVar16 = puStack_64;
                do {
                  puStack_90[iVar6] = *puVar16;
                  iVar6 = iVar6 + 1;
                  puVar16 = (uint *)((int)puVar16 + (uint)uStack_5e);
                } while (iVar6 < (int)puVar17);
              }
              goto LAB_007254ea;
            }
            if (sStack_60 == 2) {
              puStack_98 = puVar17;
              FUN_004cd3c0(&puStack_90,(uint)puVar17);
              iVar6 = 0;
              if (0 < (int)puVar17) {
                puVar16 = puStack_64;
                do {
                  puStack_90[iVar6] = (uint)(ushort)*puVar16;
                  iVar6 = iVar6 + 1;
                  puVar16 = (uint *)((int)puVar16 + (uint)uStack_5e);
                } while (iVar6 < (int)puVar17);
              }
              goto LAB_007254ea;
            }
LAB_00725511: ;
            puStack_58 = (undefined4 *)0x0;
          }
          puStack_54 = puStack_58 + (int)puVar16;
          puVar17 = puVar16;
          puVar8 = puStack_58;
          if (puVar16 != (uint *)0x0) {
            for (; puVar17 != (uint *)0x0; puVar17 = (uint *)((int)puVar17 - 1)) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
          }
          puVar16 = (uint *)((int)puVar16 / 3);
          puVar17 = (uint *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
          puStack_e0 = (uint *)0x0;
          if (local_70 == 4) {
            if (0 < (int)puVar16) {
              uVar14 = (uint)local_6e;
              puStack_b8 = puStack_58 + 2;
              iStack_a4 = (int)puStack_90 - (int)puStack_58;
              iStack_c8 = 0;
              puStack_c0 = (uint *)0x0;
              puStack_e0 = puStack_90;
              puStack_a0 = puVar16;
              do {
                puStack_c4 = *(uint **)(local_74 + uVar14 * puStack_e0[1]);
                puVar16 = *(uint **)(uVar14 * *puStack_e0 + local_74);
                uVar19 = (uint)(puVar16 == puStack_c4);
                puVar13 = *(uint **)(uVar14 * *(int *)((int)puStack_b8 + iStack_a4) + local_74);
                if (puStack_c4 == puVar13) {
                  uVar19 = uVar19 + 2;
                }
                if (puVar13 == puVar16) {
                  uVar19 = uVar19 + 3;
                }
                puStack_b8[-2] = (uint)puVar17;
                if (uVar19 == 0) {
                  *(uint *)((int)puStack_c0 + (int)puStack_90) = *puStack_e0;
                  puStack_b8[-1] = (int)puVar17 + 1;
                  *(uint *)((int)(puStack_c0 + 1) + (int)puStack_90) = puStack_e0[1];
                  puVar16 = puStack_c0 + 2;
                  *puStack_b8 = (int)puVar17 + 2;
                  puVar17 = (uint *)((int)puVar17 + 3);
                  puStack_c0 = puStack_c0 + 3;
                  *(undefined4 *)((int)puVar16 + (int)puStack_90) =
                       *(undefined4 *)(iStack_a4 + (int)puStack_b8);
                }
                else {
                  puStack_b8[-1] = (uint)puVar17;
                  *puStack_b8 = (uint)puVar17;
                  if ((local_d4 != 0) && (uVar19 < 4)) {
                    uVar15 = (uint)local_aa;
                    uVar12 = *(uint *)(puStack_90[iStack_c8 + uVar19 + -1] * (uint)local_ce +
                                      local_d4) & *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                    uVar9 = *(uint *)(puStack_90[iStack_c8 + (uVar19 / 3) * -3 + uVar19] *
                                      (uint)local_ce + local_d4) &
                            *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                    uVar19 = *(uint *)(uVar15 * uVar12 + (int)local_b0);
                    puVar16 = (uint *)(uVar15 * uVar12 + (int)local_b0);
                    if ((int)uVar19 < 0) {
                      uVar19 = *(uint *)(uVar15 * uVar9 + (int)local_b0);
                      if ((int)uVar19 < 0) {
                        *puVar16 = uVar9;
                      }
                      else {
                        *puVar16 = uVar19;
                      }
                      *(uint *)(local_aa * uVar9 + (int)local_b0) = uVar12;
                    }
                    else {
                      puStack_c4 = (uint *)(uVar15 * uVar9 + (int)local_b0);
                      uVar4 = *puStack_c4;
                      if ((int)uVar4 < 0) {
                        *puStack_c4 = uVar19;
                        *(uint *)(local_aa * uVar12 + (int)local_b0) = uVar9;
                      }
                      else {
                        for (; uVar4 != uVar12; uVar4 = *(uint *)(uVar15 * uVar4 + (int)local_b0)) {
                          if (uVar4 == uVar9) {
                            if (uVar4 != uVar12) {
                              uVar19 = *puVar16;
                              *puVar16 = *puStack_c4;
                              *puStack_c4 = uVar19;
                            }
                            break;
                          }
                        }
                      }
                    }
                  }
                }
                iStack_c8 = iStack_c8 + 3;
                puStack_b8 = puStack_b8 + 3;
                puStack_e0 = puStack_e0 + 3;
                puStack_a0 = (uint *)((int)puStack_a0 + -1);
              } while (puStack_a0 != (uint *)0x0);
              puStack_a0 = (uint *)0x0;
LAB_0072598b: ;
              uStack_bc = (uint)local_6e;
              puStack_e0 = puVar17;
            }
          }
          else if ((local_70 == 2) && (0 < (int)puVar16)) {
            uVar14 = (uint)local_6e;
            iStack_c8 = 0;
            puStack_a0 = (uint *)0x0;
            puStack_b8 = puStack_90;
            puStack_e0 = puStack_58 + 2;
            iStack_a4 = (int)puStack_90 - (int)puStack_58;
            puStack_c4 = puVar16;
            do {
              uVar1 = *(ushort *)(local_74 + uVar14 * puStack_b8[1]);
              uVar2 = *(ushort *)(local_74 + uVar14 * *puStack_b8);
              puStack_c0 = (uint *)(uint)uVar2;
              uVar19 = (uint)(uVar2 == uVar1);
              uVar3 = *(ushort *)(uVar14 * *(int *)((int)puStack_e0 + iStack_a4) + local_74);
              if (uVar1 == uVar3) {
                uVar19 = uVar19 + 2;
              }
              if (uVar3 == uVar2) {
                uVar19 = uVar19 + 3;
              }
              puStack_e0[-2] = (uint)puVar17;
              if (uVar19 == 0) {
                *(uint *)((int)puStack_a0 + (int)puStack_90) = *puStack_b8;
                puStack_e0[-1] = (int)puVar17 + 1;
                *(uint *)((int)puStack_a0 + 4 + (int)puStack_90) = puStack_b8[1];
                iVar6 = (int)puStack_a0 + 8;
                *puStack_e0 = (int)puVar17 + 2;
                puVar17 = (uint *)((int)puVar17 + 3);
                puStack_a0 = (uint *)((int)puStack_a0 + 0xc);
                *(undefined4 *)(iVar6 + (int)puStack_90) =
                     *(undefined4 *)((int)puStack_e0 + iStack_a4);
              }
              else {
                puStack_e0[-1] = (uint)puVar17;
                *puStack_e0 = (uint)puVar17;
                if ((local_d4 != 0) && (uVar19 < 4)) {
                  uVar12 = (uint)local_aa;
                  uVar9 = *(uint *)(puStack_90[iStack_c8 + uVar19 + -1] * (uint)local_ce + local_d4)
                          & *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  puVar16 = (uint *)(uVar12 * uVar9 + (int)local_b0);
                  uVar19 = *(uint *)(puStack_90[iStack_c8 + (uVar19 / 3) * -3 + uVar19] *
                                     (uint)local_ce + local_d4) &
                           *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  if ((int)*puVar16 < 0) {
                    uVar12 = *(uint *)(uVar12 * uVar19 + (int)local_b0);
                    if ((int)uVar12 < 0) {
                      *puVar16 = uVar19;
                    }
                    else {
                      *puVar16 = uVar12;
                    }
                    *(uint *)(local_aa * uVar19 + (int)local_b0) = uVar9;
                  }
                  else {
                    puStack_c0 = (uint *)(uVar12 * uVar19 + (int)local_b0);
                    uVar15 = *puStack_c0;
                    if ((int)uVar15 < 0) {
                      *puStack_c0 = *puVar16;
                      *(uint *)(local_aa * uVar9 + (int)local_b0) = uVar19;
                    }
                    else {
                      for (; uVar15 != uVar9; uVar15 = *(uint *)(uVar12 * uVar15 + (int)local_b0)) {
                        if (uVar15 == uVar19) {
                          if (uVar15 != uVar9) {
                            uVar19 = *puVar16;
                            *puVar16 = *puStack_c0;
                            *puStack_c0 = uVar19;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
              }
              iStack_c8 = iStack_c8 + 3;
              puStack_e0 = puStack_e0 + 3;
              puStack_b8 = puStack_b8 + 3;
              puStack_c4 = (uint *)((int)puStack_c4 + -1);
            } while (puStack_c4 != (uint *)0x0);
            goto LAB_0072598b;
          }
          puVar17 = puStack_e0;
          DStack_dc = 0;
          puStack_50 = puStack_54;
          FUN_00921df0(&DStack_dc);
          puVar8 = puStack_8c;
          puVar16 = puStack_90;
          if (puVar17 == puStack_98) {
            if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
              FUN_00f47380((int)puStack_58);
            }
            if ((puStack_90 != (uint *)0x0) && (puStack_90[-1] != 0)) {
              FUN_00f47380((int)puStack_90);
            }
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            if (piStack_6c != (int *)0x0) {
              (**(code **)(*piStack_6c + 4))((void *)(piStack_6c));
            }
          }
          else {
            puVar13 = (uint *)((int)puStack_8c - (int)puStack_90 >> 2);
            if (puVar13 < puVar17) {
              DStack_dc = 0;
              FUN_004cea40(&puStack_90,puStack_8c,(int)puVar17 - (int)puVar13,&DStack_dc);
              puVar16 = puStack_90;
            }
            else {
              puVar13 = puStack_90 + (int)puVar17;
              memcpy(puVar13,puStack_8c,0);
              puStack_8c = puVar8 + -((int)puVar8 - (int)puVar13 >> 2);
            }
            iStack_30 = (int)puStack_8c - (int)puVar16 >> 2;
            uStack_28 = 4;
            uStack_26 = 4;
            piStack_24 = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
            puStack_2c = puVar16;
            FUN_007201d0(&iStack_30,(int *)(*(int *)(param_1 + 0x1c) + (int)local_7c));
            if (puStack_54 < puStack_50) {
              puVar16 = puStack_54 + 1;
              if (puStack_54 != (uint *)0x0) {
                *puStack_54 = (uint)puVar17;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&puStack_58,puStack_54,&puStack_e0);
              puVar16 = puStack_54;
            }
            puStack_54 = puVar16;
            iStack_20 = 0;
            iStack_1c = 0;
            uStack_18 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
            FUN_0071ee10(param_1,&iStack_20,local_9c,(int *)0x0,(int *)0xffffffff);
            iVar11 = iStack_1c - iStack_20 >> 2;
            iVar6 = 0;
            if (0 < iVar11) {
              do {
                iVar10 = *(int *)(param_1 + 0x30) + *(int *)(iStack_20 + iVar6 * 4) * 0x14;
                *(undefined4 *)(iVar10 + 8) = puStack_58[*(int *)(iVar10 + 8)];
                iVar6 = iVar6 + 1;
                *(undefined4 *)(iVar10 + 0xc) = puStack_58[*(int *)(iVar10 + 0xc)];
              } while (iVar6 < iVar11);
            }
            if (local_d4 != 0) {
              FUN_007200f0(&local_d8);
              piVar5 = local_cc;
              iVar6 = *piStack_34;
              iVar11 = 0;
              if (0 < iVar6) {
                do {
                  uVar14 = *(uint *)((*(uint *)((uint)*(ushort *)((int)piStack_34 + 10) * iVar11 +
                                               piStack_34[1]) &
                                     *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piStack_34 + 2) * 4
                                              )) * (uint)local_ce + local_d4) &
                           *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  puVar17 = (uint *)((int)local_b0 + local_aa * uVar14);
                  if (-1 < (int)*puVar17) {
                    uVar19 = *puVar17;
                    *puVar17 = -uVar14 - 2;
                    while ((uVar19 != uVar14 && (-1 < (int)uVar19))) {
                      puVar17 = (uint *)(local_aa * uVar19 + (int)local_b0);
                      uVar19 = *puVar17;
                      *puVar17 = -uVar14 - 2;
                    }
                  }
                  iVar10 = *(int *)(local_aa * uVar14 + (int)local_b0);
                  if (iVar10 < -1) {
                    iVar10 = -2 - iVar10;
                    uVar14 = *(uint *)((uint)*(ushort *)((int)piStack_34 + 10) * iVar11 +
                                      piStack_34[1]) &
                             *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piStack_34 + 2) * 4);
                    if (local_d0 == 1) {
                      *(char *)(local_ce * uVar14 + local_d4) = (char)iVar10;
                    }
                    else if (local_d0 == 2) {
                      *(short *)(local_ce * uVar14 + local_d4) = (short)iVar10;
                    }
                    else if (local_d0 == 4) {
                      *(int *)(local_ce * uVar14 + local_d4) = iVar10;
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar6);
              }
              iVar6 = *(int *)(param_1 + 0x1c) + (int)local_7c;
              piVar18 = (int *)(*(short *)(*(int *)(iVar6 + 0x14) + 2 + local_38 * 4) * 0x10 +
                               *(int *)(iVar6 + 0x44));
              *piVar18 = local_d8;
              piVar18[1] = local_d4;
              *(ushort *)(piVar18 + 2) = local_d0;
              *(ushort *)((int)piVar18 + 10) = local_ce;
              piVar7 = (int *)piVar18[3];
              if (local_cc != piVar7) {
                if (local_cc != (int *)0x0) {
                  (**(code **)*local_cc)((void *)(local_cc));
                }
                piVar18[3] = (int)piVar5;
                if (piVar7 != (int *)0x0) {
                  (**(code **)(*piVar7 + 4))((void *)(piVar7));
                }
              }
            }
            DStack_3c = 0;
            FUN_00921df0(&DStack_3c);
            if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
              FUN_00f47380(iStack_20);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
              FUN_00f47380((int)puStack_58);
            }
            if ((puStack_90 != (uint *)0x0) && (puStack_90[-1] != 0)) {
              FUN_00f47380((int)puStack_90);
            }
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            if (piStack_6c != (int *)0x0) {
              (**(code **)(*piStack_6c + 4))((void *)(piStack_6c));
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_cc != (int *)0x0) {
            (**(code **)(*local_cc + 4))((void *)(local_cc));
          }
        }
        local_9c = (int *)((int)local_9c + 1);
      } while ((int)local_9c < local_40);
    }
    FUN_0073a4b0(param_1);
    local_4 = 0xffffffff;
    if (local_a8 != (int *)0x0) {
      (**(code **)(*local_a8 + 4))((void *)(local_a8));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef puStack_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_ce
#undef local_cc
#undef iStack_c8
#undef puStack_c4
#undef puStack_c0
#undef uStack_bc
#undef puStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_aa
#undef local_a8
#undef iStack_a4
#undef puStack_a0
#undef local_9c
#undef puStack_98
#undef local_94
#undef puStack_90
#undef puStack_8c
#undef uStack_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef piStack_6c
#undef puStack_68
#undef puStack_64
#undef sStack_60
#undef uStack_5e
#undef piStack_5c
#undef puStack_58
#undef puStack_54
#undef puStack_50
#undef local_44
#undef local_40
#undef local_38
#undef piStack_34
#undef iStack_30
#undef puStack_2c
#undef uStack_28
#undef uStack_26
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00725e40 @ 0x00725e40 (SporeApp(V2).c:475847) [code_label, frame, regvars, vcall_this]
void FUN_00725e40(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0xe8);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_01210c13();
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined2, 0xd4)
#define local_d2 GHIDRA_FVAR(ushort, 0xd2)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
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
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FARR(float, [2], 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c13;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00723140((int)this);
  iVar3 = FUN_0071e090(*(int *)((int)this + 8),*(int *)((int)this + 0x44),1,0,0);
  iVar10 = *(int *)((int)this + 8);
  iVar7 = *(int *)((int)this + 0x44) * 0x8c;
  local_ac = *(short *)(*(int *)(*(int *)(iVar10 + 0x1c) + 0x14 + iVar7) + iVar3 * 4) * 0x20 + 0x10
             + *(int *)(iVar10 + 8);
  iVar8 = *(int *)((int)this + 0x30);
  iVar7 = *(int *)(iVar10 + 0x1c) + iVar7;
  iVar10 = *(short *)(*(int *)(iVar7 + 0x14) + 2 + iVar3 * 4) * 0x10 + *(int *)(iVar7 + 0x44);
  if (iVar8 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar8 * 4,"Graphics",0);
  }
  local_50 = puVar4 + iVar8;
  puVar11 = puVar4;
  if (iVar8 != 0) {
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  local_e4 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_e8 = 0;
    do {
      iVar3 = *(int *)((int)this + 0xc) + local_e8;
      iVar8 = *(int *)(iVar3 + 0x38);
      if (iVar8 < *(int *)(iVar3 + 0x3c)) {
        do {
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar7 + *(int *)((int)this + 0x24))]
               = *(uint *)((uint)*(ushort *)(iVar10 + 10) * iVar7 + *(int *)(iVar10 + 4)) &
                 *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4);
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 1) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 1) + *(int *)(iVar10 + 4));
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 2) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 2) + *(int *)(iVar10 + 4));
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar3 + 0x3c));
      }
      local_e8 = local_e8 + 100;
      local_e4 = local_e4 + 1;
    } while (local_e4 < *(int *)((int)this + 0x88));
  }
  local_dc = *(int *)((int)this + 0x30);
  local_d8 = 0;
  local_d4 = 8;
  local_d2 = 8;
  local_d0 = (int *)0x0;
  local_4 = 1;
  local_54 = puVar4;
  local_4c = local_50;
  FUN_00720070(&local_dc);
  local_e0 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_6c = 0x7f7fffff;
    local_68 = 0x7f7fffff;
    local_80 = 0xff7fffff;
    local_7c = 0xff7fffff;
    local_e4 = 0;
    do {
      iVar10 = *(int *)((int)this + 0xc) + local_e4;
      pfVar5 = (float *)FUN_006985b0(local_2c,(float *)(iVar10 + 4));
      local_c4 = *pfVar5;
      local_78 = local_c4 * local_c4 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
      local_b4 = 1.0 / SQRT(local_78);
      local_c4 = local_c4 * local_b4;
      local_cc = local_b4 * pfVar5[2];
      local_b4 = local_b4 * pfVar5[1];
      uVar6 = *(int *)(iVar10 + 0x4c) - *(int *)(iVar10 + 0x48);
      fVar16 = *(float *)(iVar10 + 8) * local_cc - *(float *)(iVar10 + 0xc) * local_b4;
      fVar13 = *(float *)(iVar10 + 4);
      fVar12 = *(float *)(iVar10 + 0xc) * local_c4 - fVar13 * local_cc;
      local_c0 = fVar13 * local_b4 - *(float *)(iVar10 + 8) * local_c4;
      local_c8 = fVar16;
      local_bc = fVar12;
      local_a8 = local_c4;
      local_a4 = local_b4;
      local_a0 = local_cc;
      local_18 = local_c0;
      if ((param_3 != '\0') && (4 < (int)uVar6)) {
        puVar4 = *(undefined4 **)(iVar10 + 0x54);
        piVar1 = (int *)(iVar10 + 0x50);
        uVar9 = (int)puVar4 - *(int *)(iVar10 + 0x50) >> 3;
        if (uVar9 < uVar6) {
          FUN_00479830(piVar1,puVar4,uVar6 - uVar9,local_34);
        }
        else {
          local_b8 = *(int *)(iVar10 + 0x50) + uVar6 * 8;
          *(int *)(iVar10 + 0x54) = *(int *)(iVar10 + 0x54) + ((int)puVar4 - local_b8 >> 3) * -8;
        }
        iVar8 = *(int *)(iVar10 + 0x48);
        if (iVar8 < *(int *)(iVar10 + 0x4c)) {
          do {
            pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * local_54[iVar8] +
                              *(int *)(local_ac + 4));
            iVar3 = *piVar1;
            fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
            fVar16 = pfVar5[2] - *(float *)(iVar10 + 0x18);
            fVar12 = pfVar5[1] - *(float *)(iVar10 + 0x14);
            iVar7 = iVar8 - *(int *)(iVar10 + 0x48);
            local_60 = fVar13 * local_c4 + fVar16 * local_cc + fVar12 * local_b4;
            *(float *)(iVar3 + iVar7 * 8) = local_60;
            local_5c = fVar13 * local_c8 + fVar12 * local_bc + fVar16 * local_c0;
            iVar8 = iVar8 + 1;
            *(float *)(iVar3 + 4 + iVar7 * 8) = local_5c;
          } while (iVar8 < *(int *)(iVar10 + 0x4c));
        }
        FUN_00721240(piVar1);
        FUN_007247c0((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
        FUN_00720920(piVar1,local_34,local_14);
        FUN_00721340(*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,local_34,local_14,&local_3c);
        local_74 = local_bc * local_38;
        local_58 = local_c0 * local_38;
        local_a0 = local_cc * local_3c + local_58;
        fVar13 = -local_38;
        local_a4 = local_b4 * local_3c + local_74;
        local_a8 = local_c4 * local_3c + local_c8 * local_38;
        local_18 = local_cc * fVar13 + local_c0 * local_3c;
        fVar12 = local_b4 * fVar13 + local_bc * local_3c;
        fVar16 = local_c4 * fVar13 + local_c8 * local_3c;
        puVar4 = local_54;
      }
      *(undefined4 *)(iVar10 + 0x30) = local_80;
      iVar8 = *(int *)(iVar10 + 0x40);
      *(undefined4 *)(iVar10 + 0x28) = local_6c;
      *(undefined4 *)(iVar10 + 0x2c) = local_68;
      *(undefined4 *)(iVar10 + 0x34) = local_7c;
      if (iVar8 < *(int *)(iVar10 + 0x44)) {
        do {
          pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * puVar4[iVar8] +
                            *(int *)(local_ac + 4));
          fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
          fVar15 = pfVar5[2] - *(float *)(iVar10 + 0x18);
          fVar14 = pfVar5[1] - *(float *)(iVar10 + 0x14);
          local_98 = fVar13 * local_a8 + fVar15 * local_a0 + fVar14 * local_a4;
          local_94 = -(fVar13 * fVar16 + fVar15 * local_18 + fVar14 * fVar12);
          *(float *)((uint)local_d2 * iVar8 + local_d8) = local_98;
          *(float *)((uint)local_d2 * iVar8 + 4 + local_d8) = local_94;
          if (local_98 < *(float *)(iVar10 + 0x28)) {
            *(float *)(iVar10 + 0x28) = local_98;
          }
          if (*(float *)(iVar10 + 0x30) <= local_98 && local_98 != *(float *)(iVar10 + 0x30)) {
            *(float *)(iVar10 + 0x30) = local_98;
          }
          if (local_94 < *(float *)(iVar10 + 0x2c)) {
            *(float *)(iVar10 + 0x2c) = local_94;
          }
          if (*(float *)(iVar10 + 0x34) <= local_94 && local_94 != *(float *)(iVar10 + 0x34)) {
            *(float *)(iVar10 + 0x34) = local_94;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar10 + 0x44));
      }
      if (param_2 != '\0') {
        local_8c = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        local_88 = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        pfVar5 = &local_88;
        if (local_88 <= local_8c) {
          pfVar5 = &local_8c;
        }
        fVar13 = 1.0;
        if (0.0001 < *pfVar5) {
          fVar13 = 1.0 / *pfVar5;
        }
        iVar8 = *(int *)(iVar10 + 0x40);
        if (iVar8 < *(int *)(iVar10 + 0x44)) {
          do {
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            fVar12 = *(float *)(iVar10 + 0x2c);
            *pfVar5 = *pfVar5 - *(float *)(iVar10 + 0x28);
            pfVar5[1] = pfVar5[1] - fVar12;
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            iVar8 = iVar8 + 1;
            *pfVar5 = *pfVar5 * fVar13;
            pfVar5[1] = pfVar5[1] * fVar13;
          } while (iVar8 < *(int *)(iVar10 + 0x44));
        }
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        fVar12 = *(float *)(iVar10 + 0x28) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x28) = fVar12;
        fVar16 = *(float *)(iVar10 + 0x2c) - *(float *)(iVar10 + 0x2c);
        *(float *)(iVar10 + 0x2c) = fVar16;
        *(float *)(iVar10 + 0x28) = fVar12 * fVar13;
        *(float *)(iVar10 + 0x2c) = fVar16 * fVar13;
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) * fVar13;
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) * fVar13;
      }
      local_b8 = *(int *)(iVar10 + 0x50);
      piVar1 = (int *)(iVar10 + 0x50);
      *(int *)(iVar10 + 0x54) =
           *(int *)(iVar10 + 0x54) + (*(int *)(iVar10 + 0x54) - local_b8 >> 3) * -8;
      if (uVar6 != 0) {
        FUN_005107d0(piVar1,(undefined4 *)*piVar1,
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x48) * 8),
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x4c) * 8));
        FUN_00721240(piVar1);
        FUN_007247c0((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
      }
      iVar8 = *(int *)(iVar10 + 0x38);
      *(undefined4 *)(iVar10 + 0x24) = 0;
      if (iVar8 < *(int *)(iVar10 + 0x3c)) {
        local_9c = local_24 + local_24;
        local_90 = local_24 + local_24;
        local_64 = local_24 - local_24;
        local_70 = local_24 - local_24;
        local_40 = local_24 + local_24;
        local_84 = local_24 - local_24;
        do {
          uVar6 = (uint)local_d2;
          iVar3 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          pfVar5 = (float *)(*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar3 +
                                     *(int *)((int)this + 0x24)) * uVar6 + local_d8);
          fVar13 = pfVar5[1];
          fVar12 = *pfVar5;
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar3 + 1) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar16 = *(float *)(iVar7 + local_d8);
          fVar14 = *(float *)(iVar7 + 4 + local_d8);
          iVar3 = *(int *)((iVar3 + 2) * (uint)*(ushort *)((int)this + 0x2a) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar15 = *(float *)(iVar3 + 4 + local_d8);
          fVar2 = *(float *)(iVar3 + local_d8);
          fVar13 = ((fVar13 - fVar14) * local_40 + (fVar15 - fVar13) * local_90 +
                   (fVar14 - fVar15) * local_9c) * 0.5;
          fVar12 = ((fVar16 + fVar12) * local_84 + (fVar2 + fVar12) * local_70 +
                   (fVar2 + fVar16) * local_64) * 0.5;
          local_b0 = fVar13 * fVar13 + fVar12 * fVar12;
          iVar8 = iVar8 + 1;
          *(float *)(iVar10 + 0x24) = SQRT(local_b0) + *(float *)(iVar10 + 0x24);
        } while (iVar8 < *(int *)(iVar10 + 0x3c));
      }
      local_e4 = local_e4 + 100;
      local_e0 = local_e0 + 1;
      puVar4 = local_54;
    } while (local_e0 < *(int *)((int)this + 0x88));
  }
  iVar10 = FUN_0071f0f0(*(int *)((int)this + 8),8,param_1,2,2,&local_dc);
  FUN_0071f040(*(int *)((int)this + 8),*(int *)((int)this + 0x44),iVar10,
               (undefined4 *)((int)this + 0x20));
  local_4 = local_4 & 0xffffff00;
  if (local_d0 != (int *)0x0) {
    (**(code **)(*local_d0 + 4))((void *)(local_d0));
  }
  if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
    FUN_00f47380((int)puVar4);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d2
#undef local_d0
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
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_24
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00726900 @ 0x00726900 (SporeApp(V2).c:476185) [code_label, regvars]
int * FUN_00726900(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x418;
  local_4 = 0;
  FUN_00767760(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00726960 @ 0x00726960 (SporeApp(V2).c:476209)
void * FUN_00726960(void *this, void *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00722a80(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00721810((uint)pvVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 100;
  return param_1;
}

// FUN_007269b0 @ 0x007269b0 (SporeApp(V2).c:476224) [code_label, frame, regvars]
void FUN_007269b0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01210c28();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_70 GHIDRA_FARR(undefined4, [20], 0x70)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c28;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 100) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 100;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      pvVar4 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_2 * 100,"Graphics",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00721f50(puVar6,param_1,pvVar4);
    FUN_00720e60((int)puVar6,(int)puVar2,(int)pvVar4);
    FUN_00721ed0(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x19;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00721f50(puVar2,param_1,puVar6);
    FUN_00720e60((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)this = pvVar4;
    *(void **)((int)this + 8) = (void *)(param_2 * 100 + (int)pvVar4);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00721d80(local_70,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 100;
    local_4 = 0;
    if (uVar3 < uVar5) {
      FUN_00721e50((int *)&param_3,puVar6 + uVar3 * -0x19,puVar6,(int)puVar6);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 100;
      FUN_00722ac0(param_1,puVar6 + uVar3 * -0x19,puVar6);
      FUN_00723bf0(puVar2,puVar2 + uVar3 * 0x19,local_70);
    }
    else {
      FUN_00721ed0(puVar6,uVar3 - uVar5,local_70);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 100;
      FUN_00721e50((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 100;
      FUN_00723bf0(puVar2,puVar6,local_70);
    }
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_70
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00726c20 @ 0x00726c20 (SporeApp(V2).c:476311) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00726c20_ghidra(int param_1, double param_2_, int param_3, float *param_4)
{
  GHIDRA_FRAME(0xdb0);
  float param_2 = (float)param_2_;
  extern uint LAB_01210d4a();
  short *psVar1;
  float **ppfVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define fStack_db0 GHIDRA_FVAR(float, 0xdb0)
#define iStack_dac GHIDRA_FVAR(int, 0xdac)
#define piStack_da8 GHIDRA_FVAR(int *, 0xda8)
#define fStack_da4 GHIDRA_FVAR(float, 0xda4)
#define pfStack_da0 GHIDRA_FVAR(float *, 0xda0)
#define uStack_d9c GHIDRA_FVAR(undefined2, 0xd9c)
#define uStack_d9a GHIDRA_FVAR(ushort, 0xd9a)
#define piStack_d98 GHIDRA_FVAR(int *, 0xd98)
#define pfStack_d94 GHIDRA_FVAR(float *, 0xd94)
#define iStack_d90 GHIDRA_FVAR(int, 0xd90)
#define uStack_d8c GHIDRA_FVAR(uint, 0xd8c)
#define uStack_d88 GHIDRA_FVAR(undefined4, 0xd88)
#define piStack_d84 GHIDRA_FVAR(int *, 0xd84)
#define pvStack_d80 GHIDRA_FVAR(void *, 0xd80)
#define fStack_d7c GHIDRA_FVAR(float, 0xd7c)
#define fStack_d78 GHIDRA_FVAR(float, 0xd78)
#define uStack_d74 GHIDRA_FVAR(undefined4, 0xd74)
#define piStack_d70 GHIDRA_FVAR(int *, 0xd70)
#define uStack_d6c GHIDRA_FVAR(undefined4, 0xd6c)
#define iStack_d68 GHIDRA_FVAR(int, 0xd68)
#define uStack_d64 GHIDRA_FVAR(undefined2, 0xd64)
#define uStack_d62 GHIDRA_FVAR(ushort, 0xd62)
#define piStack_d60 GHIDRA_FVAR(int *, 0xd60)
#define local_d5c GHIDRA_FVAR(int, 0xd5c)
#define fStack_d58 GHIDRA_FVAR(float, 0xd58)
#define fStack_d54 GHIDRA_FVAR(float, 0xd54)
#define uStack_d50 GHIDRA_FVAR(undefined2, 0xd50)
#define uStack_d4e GHIDRA_FVAR(ushort, 0xd4e)
#define piStack_d4c GHIDRA_FVAR(int *, 0xd4c)
#define fStack_d48 GHIDRA_FVAR(float, 0xd48)
#define iStack_d44 GHIDRA_FVAR(int, 0xd44)
#define uStack_d40 GHIDRA_FVAR(undefined2, 0xd40)
#define uStack_d3e GHIDRA_FVAR(ushort, 0xd3e)
#define piStack_d3c GHIDRA_FVAR(int *, 0xd3c)
#define fStack_d38 GHIDRA_FVAR(float, 0xd38)
#define fStack_d34 GHIDRA_FVAR(float, 0xd34)
#define uStack_d30 GHIDRA_FVAR(undefined2, 0xd30)
#define uStack_d2e GHIDRA_FVAR(ushort, 0xd2e)
#define piStack_d2c GHIDRA_FVAR(int *, 0xd2c)
#define fStack_d28 GHIDRA_FVAR(float, 0xd28)
#define fStack_d24 GHIDRA_FVAR(float, 0xd24)
#define uStack_d20 GHIDRA_FVAR(undefined2, 0xd20)
#define uStack_d1e GHIDRA_FVAR(ushort, 0xd1e)
#define piStack_d1c GHIDRA_FVAR(int *, 0xd1c)
#define iStack_d18 GHIDRA_FVAR(int, 0xd18)
#define pfStack_d14 GHIDRA_FVAR(float *, 0xd14)
#define uStack_d10 GHIDRA_FVAR(uint, 0xd10)
#define uStack_d0c GHIDRA_FVAR(uint, 0xd0c)
#define uStack_d08 GHIDRA_FVAR(uint, 0xd08)
#define fStack_d04 GHIDRA_FVAR(float, 0xd04)
#define fStack_d00 GHIDRA_FVAR(float, 0xd00)
#define local_cfc GHIDRA_FVAR(float, 0xcfc)
#define local_cf8 GHIDRA_FVAR(int, 0xcf8)
#define local_cf4 GHIDRA_FVAR(undefined2, 0xcf4)
#define local_cf2 GHIDRA_FVAR(ushort, 0xcf2)
#define local_cf0 GHIDRA_FVAR(int *, 0xcf0)
#define auStack_cec GHIDRA_FARR(undefined1, [4], 0xcec)
#define local_ce8 GHIDRA_FVAR(undefined4 *, 0xce8)
#define local_ce4 GHIDRA_FVAR(uint, 0xce4)
#define local_ce0 GHIDRA_FVAR(undefined4, 0xce0)
#define local_cdc GHIDRA_FVAR(undefined4, 0xcdc)
#define local_cd8 GHIDRA_FVAR(undefined4, 0xcd8)
#define local_cd4 GHIDRA_FVAR(undefined4, 0xcd4)
#define pfStack_ccc GHIDRA_FVAR(float *, 0xccc)
#define pfStack_cc8 GHIDRA_FVAR(float *, 0xcc8)
#define pfStack_cc4 GHIDRA_FVAR(float *, 0xcc4)
#define pfStack_cbc GHIDRA_FVAR(float *, 0xcbc)
#define afStack_cb4 GHIDRA_FARR(float, [8], 0xcb4)
#define fStack_c94 GHIDRA_FVAR(float, 0xc94)
#define fStack_c90 GHIDRA_FVAR(float, 0xc90)
#define local_c8c GHIDRA_FVAR(int, 0xc8c)
#define fStack_c88 GHIDRA_FVAR(float, 0xc88)
#define uStack_c84 GHIDRA_FVAR(uint, 0xc84)
#define uStack_c80 GHIDRA_FVAR(uint, 0xc80)
#define uStack_c7c GHIDRA_FVAR(uint, 0xc7c)
#define uStack_c78 GHIDRA_FVAR(uint, 0xc78)
#define piStack_c74 GHIDRA_FVAR(int *, 0xc74)
#define afStack_c70 GHIDRA_FARR(float, [2], 0xc70)
#define aiStack_c68 GHIDRA_FARR(int, [2], 0xc68)
#define ppfStack_c60 GHIDRA_FVAR(float **, 0xc60)
#define ppfStack_c5c GHIDRA_FVAR(float **, 0xc5c)
#define ppfStack_c58 GHIDRA_FVAR(float **, 0xc58)
#define ppfStack_c50 GHIDRA_FVAR(float **, 0xc50)
#define apfStack_c48 GHIDRA_FARR(float *, [256], 0xc48)
#define pfStack_848 GHIDRA_FVAR(float *, 0x848)
#define pfStack_844 GHIDRA_FVAR(float *, 0x844)
#define pfStack_840 GHIDRA_FVAR(float *, 0x840)
#define pfStack_838 GHIDRA_FVAR(float *, 0x838)
#define afStack_830 GHIDRA_FARR(float, [256], 0x830)
#define local_430 GHIDRA_FARR(float, [4], 0x430)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01210d4a;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_007366e0(param_1);
  local_c8c = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_c8c) {
    local_d5c = local_c8c * 0x20;
    iVar4 = local_d5c + *(int *)(param_1 + 8);
    if (*(int *)(iVar4 + 0xc) == 0) {
      local_cf8 = *(int *)(iVar4 + 0x14);
      fVar14 = *(float *)(iVar4 + 0x10);
      local_cf4 = *(undefined2 *)(iVar4 + 0x18);
      local_cf2 = *(ushort *)(iVar4 + 0x1a);
      local_cf0 = *(int **)(iVar4 + 0x1c);
      local_cfc = fVar14;
      if (local_cf0 != (int *)0x0) {
        (**(code **)*local_cf0)((void *)(local_cf0));
      }
      local_cdc = 0x3f800000;
      local_cd8 = 0x40000000;
      local_ce4 = 1;
      local_ce8 = &DAT_0154df28;
      local_ce0 = 0;
      local_cd4 = 0;
      GHIDRA_PART(uchar, local_c, 0) = 1;
      GHIDRA_PART(uint3, local_c, 1) = 0;
      FUN_00726900(local_430,(uint)fVar14);
      pfStack_848 = afStack_830;
      pfStack_840 = local_430;
      ppfStack_c60 = apfStack_c48;
      ppfStack_c58 = &pfStack_848;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      ppfStack_c5c = ppfStack_c60;
      ppfStack_c50 = ppfStack_c60;
      pfStack_844 = pfStack_848;
      pfStack_838 = pfStack_848;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      if (puVar5 == (undefined4 *)0x0) {
        pvStack_d80 = (void *)0x0;
      }
      else {
        pvStack_d80 = (void *)FUN_006c3510(puVar5);
      }
      piStack_da8 = (int *)0x0;
      iVar4 = FUN_0071ddc0(param_1,9,0,9,0xe);
      uStack_d30 = 8;
      fStack_d38 = 0.0;
      fStack_d34 = 0.0;
      uStack_d2e = 8;
      piStack_d2c = (int *)0x0;
      fStack_d48 = 0.0;
      iStack_d44 = 0;
      uStack_d40 = 4;
      uStack_d3e = 4;
      piStack_d3c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 6;
      if (iVar4 < 0) {
        iVar4 = FUN_0071ddc0(param_1,9,0,7,0xe);
        if (-1 < iVar4) {
          iVar11 = *(int *)(param_1 + 8);
          iVar4 = iVar4 * 0x20;
          fStack_d48 = *(float *)(iVar4 + 0x10 + iVar11);
          piVar9 = *(int **)(iVar4 + 0x1c + iVar11);
          iVar11 = iVar4 + 0x10 + iVar11;
          iStack_d44 = *(int *)(iVar11 + 4);
          uStack_d40 = *(undefined2 *)(iVar11 + 8);
          uStack_d3e = *(ushort *)(iVar11 + 10);
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
            piStack_d3c = piVar9;
          }
          if (fStack_d48 != local_cfc) {
            uStack_d6c = 0;
            iStack_d68 = 0;
            uStack_d64 = 4;
            uStack_d62 = 4;
            piStack_d60 = (int *)0x0;
            uStack_d40 = 4;
            GHIDRA_PART(uchar, local_c, 0) = 8;
            fStack_d48 = 0.0;
            iStack_d44 = 0;
            uStack_d3e = 4;
            if (piStack_d3c != (int *)0x0) {
              iVar4 = *piStack_d3c;
              piStack_d3c = (int *)0x0;
              (**(code **)(iVar4 + 4))();
            }
          }
        }
      }
      else {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d38 = *pfVar7;
        fStack_d34 = pfVar7[1];
        uStack_d30 = *(undefined2 *)(pfVar7 + 2);
        uStack_d2e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d2c = piVar9;
        }
        if (fStack_d38 != local_cfc) {
          uStack_d6c = 0;
          iStack_d68 = 0;
          uStack_d64 = 8;
          uStack_d62 = 8;
          piStack_d60 = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 7;
          fStack_d38 = 0.0;
          fStack_d34 = 0.0;
          uStack_d30 = 8;
          uStack_d2e = 8;
          if (piStack_d2c != (int *)0x0) {
            iVar4 = *piStack_d2c;
            piStack_d2c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
        }
      }
      uStack_d6c = 0;
      iStack_d68 = 0;
      uStack_d64 = 4;
      uStack_d62 = 4;
      piStack_d60 = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 9;
      fStack_d04 = 1.0;
      fStack_d00 = (float)CONCAT13(GHIDRA_PART(uchar, fStack_d00, 3),1);
      if (param_4 != (float *)0x0) {
        fStack_d04 = *param_4;
        fStack_d00 = param_4[1];
        iVar4 = FUN_0071ddc0(param_1,0x18,0,6,0xe);
        if (-1 < iVar4) {
          iVar11 = *(int *)(param_1 + 8);
          iVar4 = iVar4 * 0x20;
          uStack_d6c = *(undefined4 *)(iVar4 + 0x10 + iVar11);
          piVar9 = *(int **)(iVar4 + 0x1c + iVar11);
          iVar11 = iVar4 + 0x10 + iVar11;
          iStack_d68 = *(int *)(iVar11 + 4);
          uStack_d64 = *(undefined2 *)(iVar11 + 8);
          uStack_d62 = *(ushort *)(iVar11 + 10);
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
            piStack_d60 = piVar9;
          }
        }
      }
      iVar4 = FUN_0071ddc0(param_1,2,0,3,0xe);
      uStack_d20 = 0xc;
      fStack_d28 = 0.0;
      fStack_d24 = 0.0;
      uStack_d1e = 0xc;
      piStack_d1c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 10;
      uVar3 = (undefined1)local_c;
      GHIDRA_PART(uchar, local_c, 0) = 10;
      if (-1 < iVar4) {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d28 = *pfVar7;
        fStack_d24 = pfVar7[1];
        uStack_d20 = *(undefined2 *)(pfVar7 + 2);
        uStack_d1e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d1c = piVar9;
        }
        uVar3 = (undefined1)local_c;
        if (fStack_d28 != local_cfc) {
          fStack_d58 = 0.0;
          fStack_d54 = 0.0;
          uStack_d50 = 0xc;
          uStack_d4e = 0xc;
          piStack_d4c = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 0xb;
          fStack_d28 = 0.0;
          fStack_d24 = 0.0;
          uStack_d20 = 0xc;
          uStack_d1e = 0xc;
          if (piStack_d1c != (int *)0x0) {
            iVar4 = *piStack_d1c;
            piStack_d1c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
          GHIDRA_PART(uchar, local_c, 0) = 10;
          uVar3 = (undefined1)local_c;
        }
      }
      GHIDRA_PART(uchar, local_c, 0) = uVar3;
      iVar4 = FUN_0071ddc0(param_1,2,0,7,0xe);
      uStack_d50 = 4;
      fStack_d58 = 0.0;
      fStack_d54 = 0.0;
      uStack_d4e = 4;
      piStack_d4c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 0xc;
      if (-1 < iVar4) {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d58 = *pfVar7;
        fStack_d54 = pfVar7[1];
        uStack_d50 = *(undefined2 *)(pfVar7 + 2);
        uStack_d4e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d4c = piVar9;
        }
        if (fStack_d58 != local_cfc) {
          fStack_da4 = 0.0;
          pfStack_da0 = (float *)0x0;
          uStack_d9c = 4;
          uStack_d9a = 4;
          piStack_d98 = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 0xd;
          fStack_d58 = 0.0;
          fStack_d54 = 0.0;
          uStack_d50 = 4;
          uStack_d4e = 4;
          if (piStack_d4c != (int *)0x0) {
            iVar4 = *piStack_d4c;
            piStack_d4c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
        }
      }
      pfStack_ccc = afStack_cb4;
      pfStack_cc4 = &fStack_c94;
      GHIDRA_PART(uchar, local_c, 0) = 0xe;
      pfStack_cc8 = pfStack_ccc;
      pfStack_cbc = pfStack_ccc;
      iVar4 = FUN_0071ddc0(param_1,0x19,0,6,0xe);
      if (iVar4 < 0) {
        fStack_db0 = 0.0;
        if (pfStack_cc8 < pfStack_cc4) {
          pfVar7 = pfStack_cc8 + 1;
          if (pfStack_cc8 != (float *)0x0) {
            *pfStack_cc8 = 0.0;
            pfStack_cc8 = pfVar7;
            pfVar7 = pfStack_cc8;
          }
        }
        else {
          FUN_004281d0(&pfStack_ccc,pfStack_cc8,&fStack_db0);
          pfVar7 = pfStack_cc8;
        }
        pfStack_cc8 = pfVar7;
        pfVar7 = pfStack_cc8;
        fStack_db0 = local_cfc;
        if (pfStack_cc8 < pfStack_cc4) {
          pfStack_cc8 = pfStack_cc8 + 1;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = local_cfc;
          }
        }
        else {
          FUN_004281d0(&pfStack_ccc,pfStack_cc8,&fStack_db0);
        }
      }
      else {
        FUN_006c2ad0(&fStack_da4,(undefined4 *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8)));
        GHIDRA_PART(uchar, local_c, 0) = 0xf;
        fVar14 = fStack_da4;
        pfVar7 = pfStack_da0;
        if (0 < (int)fStack_da4) {
          do {
            pfVar6 = pfStack_cc8;
            if (pfStack_cc8 < pfStack_cc4) {
              pfStack_cc8 = pfStack_cc8 + 1;
              if (pfVar6 != (float *)0x0) {
                *pfVar6 = *pfVar7;
              }
            }
            else {
              FUN_004281d0(&pfStack_ccc,pfStack_cc8,pfVar7);
            }
            fVar14 = (float)((int)fVar14 + -1);
            pfVar7 = (float *)((int)pfVar7 + (uint)uStack_d9a);
          } while (fVar14 != 0.0);
        }
        GHIDRA_PART(uchar, local_c, 0) = 0xe;
        if (piStack_d98 != (int *)0x0) {
          (**(code **)(*piStack_d98 + 4))((void *)(piStack_d98));
        }
      }
      pfStack_d94 = (float *)(((int)pfStack_cc8 - (int)pfStack_ccc >> 2) + -1);
      iStack_dac = 0;
      pfVar7 = pfStack_ccc;
      if (0 < (int)pfStack_d94) {
        do {
          fVar14 = pfVar7[iStack_dac];
          fStack_db0 = fVar14;
          if ((int)fVar14 < (int)pfVar7[iStack_dac + 1]) {
            uStack_c84 = iStack_dac << 0x1b;
            do {
              iVar4 = 0;
              pfVar7 = &fStack_d04;
              if (fStack_d34 == 0.0) {
                if (iStack_d44 != 0) {
                  uVar10 = (uint)*(byte *)((uint)uStack_d3e * (int)fVar14 + iStack_d44);
                  goto LAB_0072742b;
                }
              }
              else {
                uVar10 = (uint)*(short *)((uint)uStack_d2e * (int)fVar14 + (int)fStack_d34);
LAB_0072742b: ;
                iVar4 = (int)uVar10 / 3;
                if (iStack_d68 != 0) {
                  pfVar7 = param_4 + *(int *)((uint)uStack_d62 * iVar4 + iStack_d68) * 2;
                }
              }
              fVar15 = *pfVar7 * param_2;
              pfVar6 = (float *)((int)fVar14 * (uint)local_cf2 + local_cf8);
              fStack_d7c = *pfVar6;
              fStack_d78 = pfVar6[1];
              uStack_d74 = pfVar6[2];
              fStack_c90 = fStack_d7c * fVar15;
              fStack_c88 = fStack_d78 * fVar15;
              fStack_c94 = uStack_d74 * fVar15;
              uStack_d08 = (int)ROUND(uStack_d74 * fVar15) ^ uStack_c84;
              uStack_d0c = (int)ROUND(fStack_d78 * fVar15) ^
                           (uint)*(byte *)((int)pfVar7 + 5) << 0x18;
              uStack_d10 = (int)ROUND(fStack_d7c * fVar15) ^
                           -(uint)*(byte *)(pfVar7 + 1) & iVar4 << 0x18;
              if (fStack_d24 != 0.0) {
                iStack_d90 = *(int *)((uint)uStack_d1e * (int)fVar14 + (int)fStack_d24);
                iVar4 = (uint)uStack_d1e * (int)fVar14 + (int)fStack_d24;
                uStack_d8c = *(uint *)(iVar4 + 4);
                uStack_d88 = *(uint *)(iVar4 + 8);
                uStack_d08 = uStack_d08 ^
                             (((uStack_d88 >> 0x1d & 4) + (uStack_d8c >> 0x1e & 2)) -
                              (iStack_d90 >> 0x1f) & (uint)*(byte *)((int)pfVar7 + 6)) << 0x18;
              }
              if (fStack_d54 != 0.0) {
                uVar10 = *(uint *)((uint)uStack_d4e * (int)fVar14 + (int)fStack_d54);
                uStack_d08 = uStack_d08 ^
                             ((uVar10 >> 0x15 & 4) + (uVar10 >> 0xe & 2) + ((uVar10 & 0xff) >> 7) &
                             (uint)*(byte *)((int)pfVar7 + 6)) << 0x18;
              }
              uVar10 = uStack_d08;
              fStack_db0 = fVar14;
              FUN_00721bb0(auStack_cec,aiStack_c68,&uStack_d10);
              piVar9 = piStack_da8;
              if (aiStack_c68[0] == local_ce8[local_ce4]) {
                *(int **)((int)local_430[0] + (int)fVar14 * 4) = piStack_da8;
                FUN_00721bb0(auStack_cec,afStack_c70,&uStack_d10);
                fVar15 = afStack_c70[0];
                if (afStack_c70[0] == (float)local_ce8[local_ce4]) {
                  pfStack_d14 = (float *)((uint)pfStack_d14 & 0xffffff00);
                  uStack_c80 = uStack_d10;
                  uStack_c7c = uStack_d0c;
                  piStack_c74 = (int *)0x0;
                  uStack_c78 = uVar10;
                  FUN_00721c30(auStack_cec,&fStack_da4,&uStack_c80);
                  fVar15 = fStack_da4;
                }
                *(int **)((int)fVar15 + 0xc) = piVar9;
                pfVar7 = *(float **)((int)pvStack_d80 + 0x10);
                piStack_da8 = (int *)((int)piVar9 + 1);
                if (pfVar7 < *(float **)((int)pvStack_d80 + 0x14)) {
                  *(float **)((int)pvStack_d80 + 0x10) = pfVar7 + 3;
                  if (pfVar7 != (float *)0x0) {
                    *pfVar7 = fStack_d7c;
                    pfVar7[1] = fStack_d78;
                    pfVar7[2] = uStack_d74;
                  }
                }
                else {
                  FUN_004b5ad0((void *)((int)pvStack_d80 + 0xc),pfVar7,&fStack_d7c);
                }
                ppfVar2 = ppfStack_c5c;
                iStack_d18 = 0x3f800000;
                if (ppfStack_c5c < ppfStack_c58) {
                  ppfStack_c5c = ppfStack_c5c + 1;
                  if (ppfVar2 != (float **)0x0) {
                    *ppfVar2 = (float *)0x3f800000;
                  }
                }
                else {
                  FUN_004ce310(&ppfStack_c60,ppfStack_c5c,&iStack_d18);
                }
                pfVar7 = pfStack_844;
                if (param_3 != 0) {
                  if (pfStack_844 < pfStack_840) {
                    pfStack_844 = pfStack_844 + 1;
                    if (pfVar7 != (float *)0x0) {
                      *pfVar7 = fVar14;
                    }
                  }
                  else {
                    FUN_006c1570(&pfStack_848,pfStack_844,&fStack_db0);
                    fVar14 = fStack_db0;
                  }
                }
              }
              else {
                *(undefined4 *)((int)local_430[0] + (int)fVar14 * 4) =
                     *(undefined4 *)(aiStack_c68[0] + 0xc);
                iVar4 = *(int *)(aiStack_c68[0] + 0xc);
                iVar11 = *(int *)((int)pvStack_d80 + 0xc);
                fVar15 = *(float *)(iVar11 + 8 + iVar4 * 0xc);
                fVar16 = *(float *)(iVar11 + iVar4 * 0xc);
                pfVar7 = (float *)(iVar11 + iVar4 * 0xc);
                pfVar7[1] = *(float *)(iVar11 + 4 + iVar4 * 0xc) + fStack_d78;
                *pfVar7 = fStack_d7c + fVar16;
                pfVar7[2] = fVar15 + uStack_d74;
                ppfStack_c60[*(int *)(aiStack_c68[0] + 0xc)] =
                     (float *)ghidra_f2p((ghidra_p2f((void *)(ppfStack_c60[*(int *)(aiStack_c68[0] + 0xc)])) + 1.0));
              }
              if (((uint)fVar14 & 0xfff) == 0) {
                fStack_db0 = 0.0;
                FUN_00921df0((DWORD *)&fStack_db0);
              }
              fVar14 = (float)((int)fVar14 + 1);
              pfVar7 = pfStack_ccc;
              fStack_db0 = fVar14;
            } while ((int)fVar14 < (int)pfStack_ccc[iStack_dac + 1]);
          }
          iStack_dac = iStack_dac + 1;
        } while (iStack_dac < (int)pfStack_d94);
      }
      pfStack_d94 = (float *)0x0;
      FUN_00921df0((DWORD *)&pfStack_d94);
      iVar4 = 0;
      if (3 < (int)piStack_da8) {
        pfVar7 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + 8);
        pfVar6 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + 0x14);
        do {
          fVar14 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4]));
          pfVar7[-2] = fVar14 * pfVar7[-2];
          pfVar7[-1] = fVar14 * pfVar7[-1];
          *pfVar7 = *pfVar7 * fVar14;
          fVar14 = pfVar6[-1];
          fVar15 = *pfVar6;
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 1]));
          pfVar7[1] = pfVar7[1] * fVar16;
          pfVar6[-1] = fVar14 * fVar16;
          *pfVar6 = fVar15 * fVar16;
          fVar14 = pfVar6[3];
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 2]));
          fVar15 = pfVar6[2];
          pfVar7[4] = pfVar7[4] * fVar16;
          pfVar6[2] = fVar16 * fVar15;
          pfVar6[3] = fVar14 * fVar16;
          fVar14 = pfVar6[5];
          fVar15 = pfVar6[6];
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 3]));
          pfVar7[7] = pfVar7[7] * fVar16;
          pfVar6[5] = fVar14 * fVar16;
          pfVar6[6] = fVar15 * fVar16;
          iVar4 = iVar4 + 4;
          pfVar7 = pfVar7 + 0xc;
          pfVar6 = pfVar6 + 0xc;
        } while (iVar4 < (int)piStack_da8 + -3);
      }
      if (iVar4 < (int)piStack_da8) {
        pfVar7 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + iVar4 * 0xc);
        do {
          fVar14 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4]));
          *pfVar7 = *pfVar7 * fVar14;
          pfVar7[1] = fVar14 * pfVar7[1];
          pfVar7[2] = fVar14 * pfVar7[2];
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 3;
        } while (iVar4 < (int)piStack_da8);
      }
      piVar8 = FUN_007217c0(pvStack_d80,(int *)&uStack_c80);
      piVar9 = (int *)(local_d5c + 0x10 + *(int *)(param_1 + 8));
      *piVar9 = *piVar8;
      piVar9[1] = piVar8[1];
      *(short *)(piVar9 + 2) = (short)piVar8[2];
      *(undefined2 *)((int)piVar9 + 10) = *(undefined2 *)((int)piVar8 + 10);
      piVar8 = (int *)piVar8[3];
      piStack_da8 = (int *)piVar9[3];
      GHIDRA_PART(uchar, local_c, 0) = 0x10;
      if (piVar8 != piStack_da8) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        piVar9[3] = (int)piVar8;
        if (piStack_da8 != (int *)0x0) {
          (**(code **)(*piStack_da8 + 4))((void *)(piStack_da8));
        }
      }
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),0xe);
      if (piStack_c74 != (int *)0x0) {
        (**(code **)(*piStack_c74 + 4))((void *)(piStack_c74));
      }
      iStack_d18 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
      fStack_db0 = 0.0;
      if (0 < iStack_d18) {
        iStack_dac = 0;
        do {
          local_d5c = FUN_0071e040(param_1,(int)fStack_db0,local_c8c);
          if (-1 < local_d5c) {
            iVar4 = *(int *)(param_1 + 0x1c) + iStack_dac;
            piVar9 = (int *)(*(short *)(*(int *)(iVar4 + 0x14) + 2 + local_d5c * 4) * 0x10 +
                            *(int *)(iVar4 + 0x44));
            iStack_d90 = *piVar9;
            uStack_d8c = piVar9[1];
            uStack_d88 = piVar9[2];
            piStack_d84 = (int *)piVar9[3];
            if (piStack_d84 != (int *)0x0) {
              (**(code **)*piStack_d84)((void *)(piStack_d84));
            }
            fStack_da4 = 0.0;
            pfStack_da0 = (float *)0x0;
            uStack_d9c = 0;
            uStack_d9a = 0;
            piStack_d98 = (int *)0x0;
            GHIDRA_PART(uchar, local_c, 0) = 0x12;
            FUN_007201b0(&iStack_d90,(int *)&fStack_da4);
            fStack_d7c = 0.0;
            fStack_d78 = 0.0;
            uStack_d74 = 0.0;
            piStack_d70 = (int *)0x0;
            GHIDRA_PART(uchar, local_c, 0) = 0x13;
            if (param_3 != 0) {
              FUN_007201b0(&iStack_d90,(int *)&fStack_d7c);
            }
            if ((short)uStack_d88 == 4) {
              iVar4 = 0;
              if (param_3 == 0) {
                if (0 < iStack_d90) {
                  do {
                    iVar11 = (uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4;
                    iVar13 = (uint)uStack_d9a * iVar4;
                    iVar4 = iVar4 + 1;
                    *(float *)(iVar13 + (int)pfStack_da0) =
                         *(float *)((int)local_430[0] + *(int *)(iVar11 + uStack_d8c) * 4);
                  } while (iVar4 < iStack_d90);
                }
              }
              else if (0 < iStack_d90) {
                do {
                  *(float *)((uint)uStack_d9a * iVar4 + (int)pfStack_da0) =
                       *(float *)((int)local_430[0] +
                                 *(int *)((uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4 + uStack_d8c) * 4);
                  iVar13 = (uint)uStack_d9a * iVar4;
                  iVar11 = (uint)GHIDRA_PART(ushort, uStack_d74, 2) * iVar4;
                  iVar4 = iVar4 + 1;
                  *(float *)(iVar11 + (int)fStack_d78) =
                       pfStack_848[(int)*(float *)(iVar13 + (int)pfStack_da0)];
                } while (iVar4 < iStack_d90);
              }
            }
            else if ((short)uStack_d88 == 2) {
              iVar4 = 0;
              if (param_3 == 0) {
                if (0 < iStack_d90) {
                  do {
                    iVar13 = (uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4;
                    iVar11 = (uint)uStack_d9a * iVar4;
                    iVar4 = iVar4 + 1;
                    *(undefined2 *)(iVar11 + (int)pfStack_da0) =
                         *(undefined2 *)
                          ((int)local_430[0] + (uint)*(ushort *)(iVar13 + uStack_d8c) * 4);
                  } while (iVar4 < iStack_d90);
                }
              }
              else if (0 < iStack_d90) {
                do {
                  *(undefined2 *)((uint)uStack_d9a * iVar4 + (int)pfStack_da0) =
                       *(undefined2 *)
                        ((int)local_430[0] +
                        (uint)*(ushort *)((uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4 + uStack_d8c) * 4);
                  iVar11 = (uint)uStack_d9a * iVar4;
                  iVar13 = (uint)GHIDRA_PART(ushort, uStack_d74, 2) * iVar4;
                  iVar4 = iVar4 + 1;
                  *(undefined2 *)(iVar13 + (int)fStack_d78) =
                       *(undefined2 *)(pfStack_848 + *(ushort *)(iVar11 + (int)pfStack_da0));
                } while (iVar4 < iStack_d90);
              }
            }
            iVar13 = *(int *)(param_1 + 0x1c) + iStack_dac;
            iVar4 = *(int *)(iVar13 + 0x48);
            iVar11 = *(int *)(iVar13 + 0x44);
            pfVar7 = *(float **)(iVar13 + 0x48);
            piVar9 = (int *)(iVar13 + 0x44);
            if (pfVar7 < *(float **)(iVar13 + 0x4c)) {
              *(float **)(iVar13 + 0x48) = pfVar7 + 4;
              GHIDRA_PART(uchar, local_c, 0) = 0x14;
              pfStack_d94 = pfVar7;
              pfStack_d14 = pfVar7;
              if (pfVar7 != (float *)0x0) {
                *pfVar7 = fStack_da4;
                pfVar7[1] = ghidra_p2f((void *)(pfStack_da0));
                *(undefined2 *)(pfVar7 + 2) = uStack_d9c;
                *(ushort *)((int)pfVar7 + 10) = uStack_d9a;
                pfVar7[3] = ghidra_p2f((void *)(piStack_d98));
                if (piStack_d98 != (int *)0x0) {
                  (**(code **)*piStack_d98)((void *)(piStack_d98));
                }
              }
              GHIDRA_PART(uchar, local_c, 0) = 0x13;
            }
            else {
              FUN_006d9660(piVar9,pfVar7,&fStack_da4);
            }
            iVar12 = (int)*(short *)(*(int *)(iVar13 + 0x14) + 2 + local_d5c * 4);
            *(short *)(*(int *)(iVar13 + 0x14) + 2 + local_d5c * 4) = (short)(iVar4 - iVar11 >> 4);
            local_d5c = iVar12;
            if (param_3 != 0) {
              pfVar7 = *(float **)(iVar13 + 0x48);
              piVar8 = (int *)(*(int *)(iVar13 + 0x48) - *piVar9 >> 4);
              piStack_da8 = piVar8;
              if (pfVar7 < *(float **)(iVar13 + 0x4c)) {
                *(float **)(iVar13 + 0x48) = pfVar7 + 4;
                GHIDRA_PART(uchar, local_c, 0) = 0x15;
                pfStack_d14 = pfVar7;
                if (pfVar7 != (float *)0x0) {
                  *pfVar7 = fStack_d7c;
                  pfVar7[1] = fStack_d78;
                  *(undefined2 *)(pfVar7 + 2) = (undefined2)uStack_d74;
                  *(ushort *)((int)pfVar7 + 10) = GHIDRA_PART(ushort, uStack_d74, 2);
                  pfVar7[3] = ghidra_p2f((void *)(piStack_d70));
                  if (piStack_d70 != (int *)0x0) {
                    pfStack_d94 = pfVar7;
                    (**(code **)*piStack_d70)((void *)(piStack_d70));
                  }
                }
                GHIDRA_PART(uchar, local_c, 0) = 0x13;
              }
              else {
                FUN_006d9660(piVar9,pfVar7,&fStack_d7c);
              }
              iVar11 = 0;
              iVar4 = *(int *)(iVar13 + 0x18) - *(int *)(iVar13 + 0x14) >> 2;
              if (0 < iVar4) {
                do {
                  psVar1 = (short *)(*(int *)(iVar13 + 0x14) + iVar11 * 4);
                  if ((*(short *)(*(int *)(iVar13 + 0x14) + 2 + iVar11 * 4) == local_d5c) &&
                     ((param_3 == 2 ||
                      (piVar8 = piStack_da8,
                      *(int *)(*psVar1 * 0x20 + 0xc + *(int *)(param_1 + 8)) == 0)))) {
                    psVar1[1] = (short)piVar8;
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar4);
              }
            }
            pfStack_d94 = (float *)0x0;
            FUN_00921df0((DWORD *)&pfStack_d94);
            GHIDRA_PART(uchar, local_c, 0) = 0x12;
            if (piStack_d70 != (int *)0x0) {
              (**(code **)(*piStack_d70 + 4))((void *)(piStack_d70));
            }
            GHIDRA_PART(uchar, local_c, 0) = 0x11;
            if (piStack_d98 != (int *)0x0) {
              (**(code **)(*piStack_d98 + 4))((void *)(piStack_d98));
            }
            local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),0xe);
            if (piStack_d84 != (int *)0x0) {
              (**(code **)(*piStack_d84 + 4))((void *)(piStack_d84));
            }
          }
          iStack_dac = iStack_dac + 0x8c;
          fStack_db0 = (float)((int)fStack_db0 + 1);
        } while ((int)fStack_db0 < iStack_d18);
      }
      if ((pfStack_ccc != (float *)0x0) && (pfStack_ccc != pfStack_cbc)) {
        FUN_00f47380((int)pfStack_ccc);
      }
      GHIDRA_PART(uchar, local_c, 0) = 10;
      if (piStack_d4c != (int *)0x0) {
        (**(code **)(*piStack_d4c + 4))((void *)(piStack_d4c));
      }
      GHIDRA_PART(uchar, local_c, 0) = 9;
      if (piStack_d1c != (int *)0x0) {
        (**(code **)(*piStack_d1c + 4))((void *)(piStack_d1c));
      }
      GHIDRA_PART(uchar, local_c, 0) = 6;
      if (piStack_d60 != (int *)0x0) {
        (**(code **)(*piStack_d60 + 4))((void *)(piStack_d60));
      }
      GHIDRA_PART(uchar, local_c, 0) = 5;
      if (piStack_d3c != (int *)0x0) {
        (**(code **)(*piStack_d3c + 4))((void *)(piStack_d3c));
      }
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      if (piStack_d2c != (int *)0x0) {
        (**(code **)(*piStack_d2c + 4))((void *)(piStack_d2c));
      }
      if ((ppfStack_c60 != (float **)0x0) && (ppfStack_c60 != ppfStack_c50)) {
        FUN_00f47380((int)ppfStack_c60);
      }
      if ((pfStack_848 != (float *)0x0) && (pfStack_848 != pfStack_838)) {
        FUN_00f47380((int)pfStack_848);
      }
      if ((local_430[0] != 0.0) && (local_430[0] != fStack_420)) {
        FUN_00f47380((int)local_430[0]);
      }
      FUN_007611f0((int)local_ce8,local_ce4);
      local_ce0 = 0;
      if (1 < local_ce4) {
        FUN_00f47380((int)local_ce8);
      }
      local_c = 0xffffffff;
      if (local_cf0 != (int *)0x0) {
        (**(code **)(*local_cf0 + 4))((void *)(local_cf0));
      }
    }
  }
  ExceptionList = local_14;
  return;
}
#undef fStack_db0
#undef iStack_dac
#undef piStack_da8
#undef fStack_da4
#undef pfStack_da0
#undef uStack_d9c
#undef uStack_d9a
#undef piStack_d98
#undef pfStack_d94
#undef iStack_d90
#undef uStack_d8c
#undef uStack_d88
#undef piStack_d84
#undef pvStack_d80
#undef fStack_d7c
#undef fStack_d78
#undef uStack_d74
#undef piStack_d70
#undef uStack_d6c
#undef iStack_d68
#undef uStack_d64
#undef uStack_d62
#undef piStack_d60
#undef local_d5c
#undef fStack_d58
#undef fStack_d54
#undef uStack_d50
#undef uStack_d4e
#undef piStack_d4c
#undef fStack_d48
#undef iStack_d44
#undef uStack_d40
#undef uStack_d3e
#undef piStack_d3c
#undef fStack_d38
#undef fStack_d34
#undef uStack_d30
#undef uStack_d2e
#undef piStack_d2c
#undef fStack_d28
#undef fStack_d24
#undef uStack_d20
#undef uStack_d1e
#undef piStack_d1c
#undef iStack_d18
#undef pfStack_d14
#undef uStack_d10
#undef uStack_d0c
#undef uStack_d08
#undef fStack_d04
#undef fStack_d00
#undef local_cfc
#undef local_cf8
#undef local_cf4
#undef local_cf2
#undef local_cf0
#undef auStack_cec
#undef local_ce8
#undef local_ce4
#undef local_ce0
#undef local_cdc
#undef local_cd8
#undef local_cd4
#undef pfStack_ccc
#undef pfStack_cc8
#undef pfStack_cc4
#undef pfStack_cbc
#undef afStack_cb4
#undef fStack_c94
#undef fStack_c90
#undef local_c8c
#undef fStack_c88
#undef uStack_c84
#undef uStack_c80
#undef uStack_c7c
#undef uStack_c78
#undef piStack_c74
#undef afStack_c70
#undef aiStack_c68
#undef ppfStack_c60
#undef ppfStack_c5c
#undef ppfStack_c58
#undef ppfStack_c50
#undef apfStack_c48
#undef pfStack_848
#undef pfStack_844
#undef pfStack_840
#undef pfStack_838
#undef afStack_830
#undef local_430
#undef fStack_420
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00728020 @ 0x00728020 (SporeApp(V2).c:477133) [ci_lift, unknown_ret]
undefined4 FUN_00728020_ghidra(uint param_1, double param_2_, undefined4 param_3, float *param_4)
{
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  iVar3 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  iVar1 = iVar3 >> 0x1f;
  if (iVar3 / 0x8c + iVar1 != iVar1) {
    FUN_00726c20(param_1,param_2,1,param_4);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00725130(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00735a90(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00737ef0(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007280b0 @ 0x007280b0 (SporeApp(V2).c:477162) [code_label, partial_var, regvars]
undefined4 * FUN_007280b0(void *this, int *param_1, undefined4 param_2, void *param_3, ushort *param_4)
{
  extern uint LAB_01210d94();
  int *this_00;
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  piVar1 = param_1;
  puStack_8 = &LAB_01210d94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0140d0d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d0d0;
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  FUN_00733070(this_00,param_1[1] - *param_1 >> 2);
  uninitialized_copy_impl(&param_1,(int *)*piVar1,(int *)piVar1[1],(int *)*this_00);
  *(int **)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  iVar2 = *(int *)((int)this + 0x10) - *this_00 >> 2;
  local_4 = CONCAT31(uStack_3,4);
  if (param_3 != (void *)0x0) {
    FUN_004d04f0((undefined4 *)((int)this + 0x24),param_3,(int)((int)param_3 + iVar2 * 4));
  }
  if (param_4 != (ushort *)0x0) {
    FUN_00723af0((undefined4 *)((int)this + 0x38),param_4,param_4 + iVar2 * 0x1c);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007281d0 @ 0x007281d0 (SporeApp(V2).c:477212) [code_label, frame, regvars]
void FUN_007281d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215eb3();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  iVar1 = param_1[0xe];
  local_4 = 1;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00728250 @ 0x00728250 (SporeApp(V2).c:477242)
undefined4 * FUN_00728250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007281d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00728270 @ 0x00728270 (SporeApp(V2).c:477254)
void FUN_00728270(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x68) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x68,"Graphics",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00723c20(puVar1,puVar2,pvVar4);
    FUN_00720c20((int)puVar1,(int)puVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x68) * 0x68 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x68 + (int)pvVar4);
  }
  return;
}

// FUN_00728330 @ 0x00728330 (SporeApp(V2).c:477288) [code_label, frame, regvars]
void FUN_00728330(void *this, uint param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01210c28();
  int iVar1;
  undefined4 *puVar2;
#define local_70 GHIDRA_FARR(undefined4, [20], 0x70)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c28;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 100) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007269b0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 100,local_70);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_00726960(this,(void *)(param_1 * 100 + iVar1),puVar2);
  ExceptionList = local_c;
  return;
}
#undef local_70
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00728400 @ 0x00728400 (SporeApp(V2).c:477327) [code_label, regvars]
void FUN_00728400(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1a;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_00723930(puVar1,puVar1 + -0x1a);
    }
    local_4 = 0xffffffff;
    FUN_00723cb0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x68),
                 *(void **)((int)this + 4));
    FUN_00723a70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x68;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x68;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007284ee;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x68,"Graphics",0);
LAB_007284ee: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00723c20(puVar1,param_1,local_18);
  FUN_00720c20((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00723930(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00723c20(param_1,puVar1,(void *)((int)this_00 + 0x68));
  FUN_00720c20((int)param_1,(int)puVar1,(int)this_00 + 0x68);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x68 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_007285a0 @ 0x007285a0 (SporeApp(V2).c:477401) [code_label, frame, regvars]
void FUN_007285a0(int param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_01212c8b();
  int *this;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void **ppvVar6;
  int iVar7;
  void **ppvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(void **, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(void **, 0xa4)
#define local_a0 GHIDRA_FVAR(void **, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_94 GHIDRA_FVAR(void **, 0x94)
#define local_8c GHIDRA_FARR(void *, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212c8b;
  local_c = ExceptionList;
  local_a4 = local_8c;
  local_9c = &local_c;
  this = (int *)(param_1 + 0xc);
  local_4 = 0;
  ExceptionList = &local_c;
  local_a0 = local_a4;
  local_94 = local_a4;
  FUN_00728330(this,*(uint *)(param_1 + 0x88));
  iVar5 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x28;
  local_bc = 0;
  local_b8 = (void *)0x0;
  if (0 < iVar5) {
    local_d0 = 0;
    ppvVar8 = local_a0;
    do {
      iVar9 = *(int *)(local_d0 + 0x20 + *(int *)(param_1 + 0x48));
      local_c8 = local_b8;
      while ((-1 < iVar9 &&
             (*(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28) < iVar5))) {
        if (ppvVar8 < local_9c) {
          local_a0 = ppvVar8 + 1;
          if (ppvVar8 != (void **)0x0) {
            *ppvVar8 = local_c8;
          }
        }
        else {
          FUN_006c1570(&local_a4,ppvVar8,&local_c8);
        }
        local_c8 = *(void **)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28);
        iVar9 = *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28);
        ppvVar8 = local_a0;
      }
      iVar9 = (int)local_c8 * 0x28;
      local_c4 = *(int *)(*(int *)(param_1 + 0x48) + 0x20 + iVar9);
      if (local_c4 < iVar5) {
        iVar7 = local_bc * 100;
        iVar10 = local_bc + 1;
        *(undefined4 *)(iVar7 + *this) = 0;
        iVar11 = *(int *)(param_1 + 0x48) + iVar9;
        if (*(float *)(*(int *)(param_1 + 0x48) + 0x18 + iVar9) <= 1e-08) {
          iVar11 = *this;
          *(undefined4 *)(iVar7 + 4 + iVar11) = DAT_01536d48;
          *(undefined4 *)(iVar7 + 8 + iVar11) = DAT_01536d4c;
          *(undefined4 *)(iVar7 + iVar11 + 0xc) = DAT_01536d50;
          iVar12 = *(int *)(param_1 + 0x48) + iVar9;
          iVar11 = *this;
          *(undefined4 *)(iVar7 + 0x10 + iVar11) = *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar9)
          ;
          iVar11 = iVar7 + 0x10 + iVar11;
          *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar12 + 4);
          *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar12 + 8);
          *(undefined4 *)(iVar7 + 0x1c + *this) = 0;
        }
        else {
          local_a8 = *(float *)(iVar11 + 0xc);
          local_ac = *(float *)(iVar11 + 0x14);
          pfVar2 = (float *)(iVar7 + 4 + *this);
          local_c0 = (void **)ghidra_f2p((1.0 / SQRT(local_a8 * local_a8 +
                                          *(float *)(iVar11 + 0x10) * *(float *)(iVar11 + 0x10) +
                                          *(float *)(iVar11 + 0x14) * *(float *)(iVar11 + 0x14) +
                                          1e-08)));
          local_b4 = local_a8 * ghidra_p2f((void *)(local_c0));
          local_b0 = *(float *)(iVar11 + 0x10) * ghidra_p2f((void *)(local_c0));
          *pfVar2 = local_b4;
          local_ac = local_ac * ghidra_p2f((void *)(local_c0));
          pfVar2[1] = local_b0;
          pfVar2[2] = local_ac;
          iVar11 = *(int *)(param_1 + 0x48);
          fVar13 = 1.0 / *(float *)(iVar11 + 0x18 + iVar9);
          fVar3 = *(float *)(iVar11 + 4 + iVar9);
          fVar4 = *(float *)(iVar11 + 8 + iVar9);
          pfVar2 = (float *)(iVar7 + 0x10 + *this);
          *pfVar2 = *(float *)(iVar11 + iVar9) * fVar13;
          pfVar2[1] = fVar3 * fVar13;
          pfVar2[2] = fVar4 * fVar13;
          *(undefined4 *)(iVar7 + 0x1c + *this) =
               *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18 + iVar9);
        }
        local_c4 = local_bc;
        if (local_a0 < local_9c) {
          ppvVar8 = local_a0 + 1;
          ppvVar6 = ppvVar8;
          if (local_a0 != (void **)0x0) {
            *local_a0 = local_c8;
          }
        }
        else {
          local_bc = iVar10;
          FUN_006c1570(&local_a4,local_a0,&local_c8);
          ppvVar8 = local_a0;
          iVar10 = local_bc;
          ppvVar6 = local_a0;
        }
      }
      else {
        local_c4 = local_c4 - iVar5;
        iVar10 = local_bc;
        ppvVar6 = local_a0;
      }
      local_a0 = ppvVar6;
      local_bc = iVar10;
      ppvVar6 = local_a0;
      if (local_a4 != ppvVar8) {
        piVar1 = (int *)(local_c4 * 100 + *this);
        *piVar1 = *piVar1 + ((int)ppvVar8 - (int)local_a4 >> 2);
        iVar9 = (int)local_a0 - (int)local_a4 >> 2;
        iVar10 = 0;
        if (0 < iVar9) {
          do {
            ppvVar8 = local_a4 + iVar10;
            iVar10 = iVar10 + 1;
            *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)*ppvVar8 * 0x28) = local_c4 + iVar5;
          } while (iVar10 < iVar9);
        }
        local_c0 = local_a4;
        memcpy(local_a4,local_a0,0);
        ppvVar8 = local_a0 + -((int)ppvVar6 - (int)local_c0 >> 2);
        local_a0 = ppvVar8;
      }
      local_d0 = local_d0 + 0x28;
      local_b8 = (void *)((int)local_b8 + 1);
    } while ((int)local_b8 < iVar5);
  }
  *(undefined4 *)(*this + 0x38) = 0;
  *(undefined4 *)(*this + 0x3c) = 0;
  iVar9 = 1;
  if (1 < *(int *)(param_1 + 0x88)) {
    iVar10 = 100;
    do {
      iVar7 = iVar10 + *this;
      iVar11 = *(int *)(iVar7 + -100) + *(int *)(iVar7 + -0x2c);
      iVar9 = iVar9 + 1;
      *(int *)(iVar7 + 0x38) = iVar11;
      *(int *)(iVar10 + 0x3c + *this) = iVar11;
      iVar10 = iVar10 + 100;
    } while (iVar9 < *(int *)(param_1 + 0x88));
  }
  *(int *)(param_1 + 0x34) = iVar5;
  FUN_00720070((int *)(param_1 + 0x34));
  iVar9 = 0;
  if (0 < iVar5) {
    local_d0 = 0;
    do {
      iVar7 = (*(int *)(local_d0 + 0x20 + *(int *)(param_1 + 0x48)) - iVar5) * 100 + *this;
      local_d0 = local_d0 + 0x28;
      iVar10 = *(int *)(iVar7 + 0x3c);
      *(int *)(iVar7 + 0x3c) = iVar10 + 1;
      *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar10 + *(int *)(param_1 + 0x38)) = iVar9;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
  }
  if ((local_a4 != (void **)0x0) && (local_a4 != local_94)) {
    FUN_00f47380((int)local_a4);
  }
  ExceptionList = local_c;
  return;
}
#undef local_d0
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
#undef local_94
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007289a0 @ 0x007289a0 (SporeApp(V2).c:477599) [code_label, frame, regvars]
void FUN_007289a0(void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01210da8();
  undefined4 *puVar1;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined1, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210da8;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x1a;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0xffffffff;
      puVar1[3] = 0xffffffff;
      puVar1[4] = 0xffffffff;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      *(undefined1 *)(puVar1 + 0xc) = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[0x14] = 0;
      puVar1[0x17] = 0xffffffff;
      puVar1[0x18] = 0;
      puVar1[0x19] = 0;
      return;
    }
  }
  else {
    local_74 = 0xffffffff;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0xffffffff;
    local_64 = 0xffffffff;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00728400(param_1,puVar1,&local_74);
    if ((local_2c != 0) && (*(int *)(local_2c + -4) != 0)) {
      FUN_00f47380(local_2c);
    }
    if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
      FUN_00f47380(local_40);
    }
    if ((local_60 != 0) && (*(int *)(local_60 + -4) != 0)) {
      FUN_00f47380(local_60);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00728af0 @ 0x00728af0 (SporeApp(V2).c:477696) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00728af0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01210dd0();
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [5], 0x20)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210dd0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_006a2660(DAT_015fd918,0x5b56990);
  *(undefined4 *)((int)this + 0x8c) = uVar4;
  pvVar2 = *(void **)((int)this + 0xc);
  puVar3 = *(undefined4 **)((int)this + 0x10);
  pvVar5 = FUN_00722a80(puVar3,puVar3,pvVar2);
  FUN_00721810((uint)pvVar5,*(uint *)((int)this + 0x10));
  iVar6 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 100;
  *(undefined4 *)((int)this + 0x30) = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 4;
  local_26 = 4;
  local_24 = 0;
  local_4 = 0;
  FUN_00424f70((void *)((int)this + 0x20),&local_30);
  puVar3 = *(undefined4 **)((int)this + 8);
  local_4 = 0xffffffff;
  if (param_1 != puVar3) {
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 8) = param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  iVar6 = *(int *)((int)this + 8);
  *(undefined4 *)((int)this + 0x84) = param_2;
  if (*(int *)(iVar6 + 0x1c) != *(int *)(iVar6 + 0x20)) {
    FUN_007366e0(iVar6);
    FUN_00735470(*(int *)((int)this + 8),'\x01');
    FUN_00723d60(*(int *)((int)this + 8));
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    local_4 = 1;
    FUN_0071ec20(*(int *)((int)this + 8),aiStack_20,0x16,0xf,0xe);
    FUN_00724100(this);
    if ((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) & 0xfffffffcU) != 0) {
      FUN_007221c0(this);
      FUN_007285a0((int)this);
    }
    if ((aiStack_20[0] != 0) && (*(int *)(aiStack_20[0] + -4) != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef aiStack_20
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00728c90 @ 0x00728c90 (SporeApp(V2).c:477790) [ci_lift, code_label, frame, regvars, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00728c90_ghidra(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x388);
  extern uint LAB_01210e0c();
  DWORD *this;
  float fVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_388 GHIDRA_FVAR(DWORD, 0x388)
#define local_384 GHIDRA_FVAR(DWORD, 0x384)
#define local_380 GHIDRA_FVAR(float *, 0x380)
#define local_37c GHIDRA_FVAR(int, 0x37c)
#define local_378 GHIDRA_FVAR(DWORD, 0x378)
#define local_374 GHIDRA_FVAR(int, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(uint, 0x368)
#define local_364 GHIDRA_FVAR(uint, 0x364)
#define local_360 GHIDRA_FVAR(undefined4, 0x360)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_350 GHIDRA_FVAR(undefined4 *, 0x350)
#define local_34c GHIDRA_FVAR(undefined4 *, 0x34c)
#define local_340 GHIDRA_FVAR(undefined4, 0x340)
#define local_33c GHIDRA_FVAR(undefined4, 0x33c)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(int, 0x334)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(undefined4, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(undefined4, 0x318)
#define local_314 GHIDRA_FVAR(undefined4, 0x314)
#define local_310 GHIDRA_FVAR(undefined4, 0x310)
#define local_30c GHIDRA_FARR(undefined4, [3], 0x30c)
#define local_300 GHIDRA_FVAR(int, 0x300)
#define local_2fc GHIDRA_FVAR(int, 0x2fc)
#define local_27c GHIDRA_FARR(undefined1, [624], 0x27c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210e0c;
  local_c = ExceptionList;
  local_368 = 0;
  local_364 = 0;
  local_360 = 0;
  local_354 = 0;
  local_350 = (undefined4 *)0x0;
  local_34c = (undefined4 *)0x0;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00728270(&local_368,0x20);
  local_374 = FUN_006a2660(DAT_015fd918,0x4474195);
  DVar7 = param_1[1] - *param_1 >> 2;
  local_370 = 0.0;
  local_37c = 0;
  local_384 = DVar7;
  if (0 < (int)DVar7) {
    local_380 = (float *)(param_4 + 0x34);
    do {
      iVar9 = local_37c;
      FUN_00722010(local_30c);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_00728af0(local_30c,*(undefined4 **)(*param_1 + iVar9 * 4),param_2);
      local_388 = 0;
      FUN_00921df0(&local_388);
      FUN_00725e40(local_30c,1,'\x01','\x01');
      local_388 = 0;
      FUN_00921df0(&local_388);
      DVar3 = (local_2fc - local_300) / 100;
      if (0 < (int)DVar3) {
        local_36c = 0;
        local_388 = DVar3;
        do {
          iVar8 = local_36c + local_300;
          if (param_4 != 0) {
            *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_380[-9] * local_380[-9];
          }
          if (local_374 == 2) {
            local_328 = *(undefined4 *)(iVar8 + 0x30);
            local_324 = *(undefined4 *)(iVar8 + 0x34);
            local_330 = *(undefined4 *)(iVar8 + 0x28);
            local_320 = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            local_31c = *(float *)(iVar8 + 0x34) - *(float *)(iVar8 + 0x2c);
            local_32c = *(undefined4 *)(iVar8 + 0x2c);
            local_338 = *(float *)(iVar8 + 0x1c) * *(float *)(iVar8 + 0x24);
            if (param_3 != 0) {
              local_338 = *(float *)(param_3 + iVar9 * 4) * local_338;
            }
            local_340 = *(undefined4 *)(iVar8 + 0x40);
            local_33c = *(undefined4 *)(iVar8 + 0x44);
            local_370 = *(float *)(iVar8 + 0x24) + local_370;
            local_334 = iVar9;
            if (local_350 < local_34c) {
              puVar2 = local_350 + 0xd;
              if (local_350 != (undefined4 *)0x0) {
                local_350[2] = local_338;
                *local_350 = local_340;
                local_350[1] = local_33c;
                local_350[3] = iVar9;
                local_350[4] = local_330;
                local_350[5] = local_32c;
                local_350[6] = local_328;
                local_350[7] = local_324;
                local_350[8] = local_320;
                local_350[9] = local_31c;
                local_350[10] = local_318;
                local_350[0xb] = local_314;
                local_350[0xc] = local_310;
              }
            }
            else {
              FUN_007222f0(&local_354,local_350,&local_340);
              puVar2 = local_350;
            }
          }
          else {
            FUN_007289a0(&local_368);
            uVar4 = local_364;
            *(int *)(local_364 - 0x68) = iVar9;
            *(undefined4 *)(local_364 - 100) = *(undefined4 *)(iVar8 + 0x24);
            this = (DWORD *)(local_364 - 0x54);
            *(undefined4 *)(local_364 - 0x60) = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(local_364 - 0x5c) = *(undefined4 *)(iVar8 + 0x40);
            *(undefined4 *)(local_364 - 0x58) = *(undefined4 *)(iVar8 + 0x44);
            FUN_00722ba0(this,(uint *)(iVar8 + 0x50));
            fVar10 = *(float *)(iVar8 + 0x34);
            fVar1 = *(float *)(iVar8 + 0x2c);
            *(float *)(uVar4 - 0x40) = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            *(float *)(uVar4 - 0x3c) = fVar10 - fVar1;
            fVar10 = *(float *)(iVar8 + 0xc);
            if ((param_4 != 0) && (((uint)local_380[-0xd] & 2) != 0)) {
              fVar10 = local_380[-3] * *(float *)(iVar8 + 8) + local_380[-6] * *(float *)(iVar8 + 4)
                       + fVar10 * *local_380;
            }
            if ((fVar10 < -0.95) && (30.0 < *(float *)(iVar8 + 0x1c))) {
              *(undefined4 *)(uVar4 - 0x60) = 0x38d1b717;
              local_378 = *this;
              *(int *)(uVar4 - 0x50) =
                   *(int *)(uVar4 - 0x50) + ((int)(*(int *)(uVar4 - 0x50) - local_378) >> 3) * -8;
              puVar2 = *(undefined4 **)(uVar4 - 0x50);
              uVar5 = (int)(*(int *)(iVar8 + 0x54) - *(uint *)(iVar8 + 0x50)) >> 3;
              uVar6 = (int)((int)puVar2 - *this) >> 3;
              if (uVar6 < uVar5) {
                FUN_00479830(this,puVar2,uVar5 - uVar6,(undefined4 *)&DAT_0162ae9c);
              }
              else {
                *(int *)(uVar4 - 0x50) =
                     *(int *)(uVar4 - 0x50) + ((int)((int)puVar2 - (*this + uVar5 * 8)) >> 3) * -8;
              }
              fVar10 = *(float *)(uVar4 - 0x3c);
              *(float *)(uVar4 - 0x40) = *(float *)(uVar4 - 0x40) * 1e-05;
              *(float *)(uVar4 - 0x3c) = fVar10 * 1e-05;
              *(undefined1 *)(uVar4 - 0x38) = 1;
            }
            iVar9 = local_37c;
            puVar2 = local_350;
            if (param_3 != 0) {
              *(float *)(uVar4 - 0x60) =
                   *(float *)(param_3 + local_37c * 4) * *(float *)(uVar4 - 0x60);
            }
          }
          local_350 = puVar2;
          local_36c = local_36c + 100;
          local_388 = local_388 - 1;
        } while (local_388 != 0);
        local_388 = 0;
        DVar7 = local_384;
      }
      local_378 = 0;
      FUN_00921df0(&local_378);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_007220c0(local_30c);
      local_380 = local_380 + 0xe;
      local_37c = iVar9 + 1;
    } while (local_37c < (int)DVar7);
  }
  if (local_374 == 2) {
    FUN_006e09d0(param_1,&local_354,local_370,0x200);
  }
  else {
    FUN_006dffc0(local_27c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    FUN_006e0ea0(local_27c,param_1);
    iVar9 = (int)(local_364 - local_368) / 0x68;
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        FUN_006dfc30(local_27c,(int *)(iVar8 + local_368));
        iVar8 = iVar8 + 0x68;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_384 = 0;
    FUN_00921df0(&local_384);
    FUN_006e04d0(local_27c,local_374);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00724700((int)local_27c);
  }
  iVar9 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    do {
      FUN_00735a90(*(int *)(*param_1 + iVar9 * 4));
      local_384 = 0;
      FUN_00921df0(&local_384);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  if ((local_354 != 0) && (*(int *)(local_354 + -4) != 0)) {
    FUN_00f47380(local_354);
  }
  FUN_00721910(local_368,local_364);
  if ((local_368 != 0) && (*(int *)(local_368 - 4) != 0)) {
    FUN_00f47380(local_368);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_354
#undef local_350
#undef local_34c
#undef local_340
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_300
#undef local_2fc
#undef local_27c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00729290 @ 0x00729290 (SporeApp(V2).c:478020)
undefined4 FUN_00729290(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_00722d00(*(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == *(int *)(param_1 + 0x3c)) {
    iVar2 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == *(int *)(param_1 + 0x28)) {
    iVar3 = 0;
  }
  uVar1 = FUN_00728c90((int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x20),iVar3,iVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// SemanticFromRw @ 0x00729430 (SporeApp(V2).c:478112)
undefined4 SemanticFromRw(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return 1;
  case 2: ;
  case 0x12: ;
    return 2;
  case 3: ;
  case 5: ;
    return 5;
  case 4: ;
    return 6;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
    return 8;
  case 0xe: ;
    return 9;
  case 0xf: ;
    return 10;
  case 0x13: ;
    return 3;
  case 0x14: ;
    return 4;
  }
}

// DataTypeFromRw @ 0x007294d0 (SporeApp(V2).c:478148)
undefined4 DataTypeFromRw(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 1;
  case 1: ;
    return 2;
  case 2: ;
    return 3;
  case 3: ;
    return 4;
  case 4: ;
    return 5;
  case 5: ;
    return 7;
  case 6: ;
    return 8;
  case 7: ;
    return 9;
  case 8: ;
    return 10;
  case 9: ;
    return 0xb;
  case 10: ;
    return 0xc;
  default: ;
    return 0;
  }
}

// RwFormatFromDataType @ 0x00729560 (SporeApp(V2).c:478181)
undefined4 RwFormatFromDataType(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
    return 0;
  case 2: ;
    return 1;
  case 3: ;
    return 2;
  case 4: ;
    return 3;
  case 5: ;
    return 4;
  default: ;
    return 0xffffffff;
  case 7: ;
    return 5;
  case 8: ;
    return 6;
  case 9: ;
    return 7;
  case 10: ;
    return 8;
  case 0xb: ;
    return 9;
  case 0xc: ;
    return 10;
  }
}

// RwTypeFromSemanticAndNumber @ 0x007295f0 (SporeApp(V2).c:478214)
int RwTypeFromSemanticAndNumber(undefined4 param_1, int param_2)
{
  switch(param_1) {
  case 1: ;
    if (param_2 == 0) {
      return 0;
    }
    break;
  case 2: ;
    if (param_2 == 0) {
      return 2;
    }
    break;
  case 3: ;
    if (param_2 == 0) {
      return 0x13;
    }
    break;
  case 5: ;
  case 7: ;
    if (param_2 == 0) {
      return 3;
    }
    if (param_2 == 1) {
      return 5;
    }
    break;
  case 6: ;
    if (param_2 == 0) {
      return 4;
    }
    break;
  case 8: ;
    if (param_2 < 8) {
      return param_2 + 6;
    }
    break;
  case 9: ;
    if (param_2 == 0) {
      return 0xe;
    }
    break;
  case 10: ;
    if (param_2 == 0) {
      return 0xf;
    }
    break;
  case 0xb: ;
    return 0x16;
  case 0xc: ;
    if (param_2 == 0) {
      return 0x11;
    }
    break;
  case 0xd: ;
    if (param_2 == 0) {
      return 0x12;
    }
  }
  return -1;
}

// FUN_007296e0 @ 0x007296e0 (SporeApp(V2).c:478279)
void FUN_007296e0(undefined4 *param_1, int param_2, int param_3)
{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_2 + 4);
  puVar6 = (undefined4 *)*param_1;
  uVar2 = param_1[1];
  uVar1 = *(ushort *)(param_2 + 10);
  uVar7 = (uint)(*(ushort *)(param_2 + 8) >> 2);
  if (0 < param_3) {
    param_1 = (undefined4 *)param_3;
    do {
      if (uVar7 != 0) {
        puVar3 = puVar6;
        uVar4 = uVar7;
        do {
          *puVar3 = *(undefined4 *)((iVar5 - (int)puVar6) + (int)puVar3);
          puVar3 = puVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      iVar5 = iVar5 + (uint)(uVar1 >> 2) * 4;
      puVar6 = (undefined4 *)((int)puVar6 + (uVar2 & 0xfffffffc));
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}

// FUN_00729760 @ 0x00729760 (SporeApp(V2).c:478317)
void FUN_00729760(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  
  if (*(int *)(param_3 + 4) == 0) {
    FUN_007296e0(param_1,param_2,param_4);
    return;
  }
  iVar2 = *(int *)(param_2 + 4);
  uVar1 = *(ushort *)(param_2 + 10);
  puVar8 = (undefined4 *)*param_1;
  uVar3 = param_1[1];
  uVar7 = (uint)(*(ushort *)(param_2 + 8) >> 2);
  if (0 < param_4) {
    iVar10 = 0;
    do {
      uVar4 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(param_3 + 8) * 4);
      uVar5 = *(uint *)(*(int *)(param_3 + 4) + (uint)*(ushort *)(param_3 + 10) * iVar10);
      if (uVar7 != 0) {
        puVar6 = puVar8;
        uVar9 = uVar7;
        do {
          *puVar6 = *(undefined4 *)
                     (((iVar2 + (uVar4 & uVar5) * (uint)(uVar1 >> 2) * 4) - (int)puVar8) +
                     (int)puVar6);
          puVar6 = puVar6 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      puVar8 = (undefined4 *)((int)puVar8 + (uVar3 & 0xfffffffc));
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_4);
  }
  return;
}

// FUN_00729870 @ 0x00729870 (SporeApp(V2).c:478388)
void FUN_00729870(int param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00729870(*(int *)(param_1 + 0x2c));
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    *puVar1 = DAT_0162b1f0;
    DAT_0162b1f0 = puVar1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00729870(*(int *)(param_1 + 0x30));
    puVar1 = *(undefined4 **)(param_1 + 0x30);
    *puVar1 = DAT_0162b1f0;
    DAT_0162b1f0 = puVar1;
  }
  return;
}

// FUN_007298b0 @ 0x007298b0 (SporeApp(V2).c:478410)
float10 FUN_007298b0(float *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar3 = (float10)*(float *)(param_2 + 0x1c) - (float10)*(float *)(param_2 + 0x10);
  fVar4 = (float10)*(float *)(param_2 + 0x20) - (float10)*(float *)(param_2 + 0x14);
  fVar5 = (float10)*(float *)(param_2 + 0x24) - (float10)*(float *)(param_2 + 0x18);
  fVar6 = (float10)*(float *)(param_2 + 0x34) - (float10)*(float *)(param_2 + 0x28);
  fVar7 = (float10)*(float *)(param_2 + 0x38) - (float10)*(float *)(param_2 + 0x2c);
  fVar8 = (float10)*(float *)(param_2 + 0x3c) - (float10)*(float *)(param_2 + 0x30);
  iVar1 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 8);
  fVar9 = (float10)2.0;
  fVar10 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar10 = fVar10 + (float10)4.2949673e+09;
  }
  fVar11 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar11 = fVar11 + (float10)4.2949673e+09;
  }
  fVar12 = (float10)(iVar2 + iVar1);
  if (iVar2 + iVar1 < 0) {
    fVar12 = fVar12 + (float10)4.2949673e+09;
  }
  return (fVar11 * (fVar5 * fVar3 + fVar5 * fVar4 + fVar4 * fVar3) * fVar9 +
         fVar10 * (fVar8 * fVar6 + fVar8 * fVar7 + fVar7 * fVar6) * fVar9) /
         (fVar12 * ((float10)(param_1[5] - param_1[2]) * ((float10)param_1[3] - (float10)*param_1) +
                    (float10)(param_1[5] - param_1[2]) * (float10)(param_1[4] - param_1[1]) +
                   (float10)(param_1[4] - param_1[1]) * ((float10)param_1[3] - (float10)*param_1)) *
                   fVar9);
}

// FUN_00729990 @ 0x00729990 (SporeApp(V2).c:478457) [frame]
void FUN_00729990(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x190);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FARR(int, [91], 0x16c)
  
  if (param_2[1] != 0) {
    local_18c = 1;
    local_188 = 0;
    local_184 = 0;
    piVar7 = local_16c;
    puVar6 = &local_170;
    piVar5 = &local_174;
    do {
      piVar4 = piVar5 + -3;
      iVar1 = piVar5[-1];
      if (local_188 != 0) {
        *(int *)(*param_2 + 0xc + (piVar5[-2] + piVar5[-3] * 4) * 8) = local_188;
      }
      piVar3 = (int *)(*param_2 + local_184);
      *piVar3 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0x28);
      piVar3[1] = iVar2;
      piVar3[6] = *(int *)(*(int *)(iVar1 + 0x2c) + 0x14 + iVar2 * 4);
      piVar3[7] = *(int *)(*(int *)(iVar1 + 0x30) + 8 + iVar2 * 4);
      if (*(int *)(*(int *)(iVar1 + 0x30) + 0x2c) == 0) {
        piVar3[4] = *(int *)(*(int *)(iVar1 + 0x30) + 0x24);
        piVar3[5] = *(int *)(*(int *)(iVar1 + 0x30) + 0x20);
        piVar5 = piVar4;
        puVar6 = puVar6 + -3;
        piVar7 = piVar7 + -3;
        local_18c = local_18c + -1;
      }
      else {
        piVar7[-3] = *(int *)(iVar1 + 0x30);
        *piVar4 = local_188;
        puVar6[-3] = 1;
        piVar3[4] = -1;
        piVar3[5] = -1;
      }
      iVar2 = *(int *)(iVar1 + 0x2c);
      if (*(int *)(iVar2 + 0x2c) == 0) {
        piVar3[2] = *(int *)(iVar2 + 0x24);
        piVar3[3] = *(int *)(*(int *)(iVar1 + 0x2c) + 0x20);
      }
      else {
        *piVar7 = iVar2;
        *piVar5 = local_188;
        *puVar6 = 0;
        local_18c = local_18c + 1;
        piVar5 = piVar5 + 3;
        puVar6 = puVar6 + 3;
        piVar7 = piVar7 + 3;
        piVar3[2] = -1;
        piVar3[3] = -1;
      }
      local_184 = local_184 + 0x20;
      local_188 = local_188 + 1;
    } while (local_18c != 0);
  }
  return;
}
#undef local_18c
#undef local_188
#undef local_184
#undef local_174
#undef local_170
#undef local_16c

// LookupRegion @ 0x00729ad0 (SporeApp(V2).c:478533)
undefined4 LookupRegion(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)this;
  iVar1 = (*(int *)((int)this + 4) - (int)puVar2) / 0xc;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (((int)puVar2[1] <= param_1) && (param_1 < (int)puVar2[2])) {
        return *puVar2;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 3;
    } while (iVar3 < iVar1);
  }
  return 0xffffffff;
}

// FUN_00729b20 @ 0x00729b20 (SporeApp(V2).c:478557) [vcall_this]
undefined4 * FUN_00729b20(int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  byte bVar1;
  int iVar2;
  void *_Src;
  undefined4 *puVar3;
  size_t _Size;
  
  puVar3 = (undefined4 *)param_1[6];
  if (puVar3 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_3 = param_2;
      (**(code **)*param_2)((void *)(param_2));
    }
    return puVar3;
  }
  iVar2 = *param_1;
  bVar1 = *(byte *)(iVar2 + 0xf);
  _Src = (void *)FUN_011f3620(param_1,1,(uint)bVar1 * param_1[2],(uint)bVar1 * param_1[3]);
  if (_Src != (void *)0x0) {
    _Size = (uint)*(byte *)(iVar2 + 0xf) * param_1[3];
    puVar3 = FUN_00720010(_Size);
    if (puVar3 != (undefined4 *)0x0) {
      memcpy(puVar3 + 3,_Src,_Size);
      *param_3 = puVar3;
      (**(code **)*puVar3)((void *)(puVar3));
      rw_graphics_VertexBuffer_Unlock((int)param_1);
      return puVar3 + 3;
    }
    rw_graphics_VertexBuffer_Unlock((int)param_1);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}

// FUN_00729bd0 @ 0x00729bd0 (SporeApp(V2).c:478595) [ci_lift, frame, vcall_this]
undefined4 * FUN_00729bd0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *_Dst;
#define local_c GHIDRA_FARR(void *, [3], 0xc)
  
  _Dst = (undefined4 *)param_1[6];
  if (_Dst == (undefined4 *)0x0) {
    uVar2 = FUN_011f4f20(param_1,1,local_c);
    if (uVar2 != 0) {
      iVar1 = param_1[2];
      puVar3 = FUN_00720010(iVar1 * 2);
      if (puVar3 != (undefined4 *)0x0) {
        _Dst = puVar3 + 3;
        memcpy(_Dst,local_c[0],iVar1 * 2);
        *param_3 = puVar3;
        (**(code **)*puVar3)((void *)(puVar3));
      }
      FUN_011f4fd0(param_1);
    }
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_3 = param_2;
    (**(code **)*param_2)((void *)(param_2));
    return _Dst;
  }
  return _Dst;
}
#undef local_c

// FUN_00729c60 @ 0x00729c60 (SporeApp(V2).c:478629) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00729c60_ghidra(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x8);
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < iVar4) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar4 * 0x20;
    iVar6 = *(int *)(iVar4 + 0x10 + iVar2);
    uVar1 = *(ushort *)(iVar4 + 0x1a + iVar2);
    iVar2 = iVar4 + 0x10 + iVar2;
    piVar3 = *(int **)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    fVar8 = 0.0;
    local_4 = 0.0;
    if (0 < iVar6) {
      pfVar5 = (float *)(iVar4 + 4);
      do {
        if (param_2 != (float *)0x0) {
          if (*param_2 <= param_2[3]) {
            fVar7 = pfVar5[-1];
            if (*param_2 <= fVar7) {
              if (param_2[3] < fVar7) {
                param_2[3] = fVar7;
              }
            }
            else {
              *param_2 = fVar7;
            }
            fVar7 = *pfVar5;
            if (param_2[1] <= fVar7) {
              if (param_2[4] <= fVar7 && fVar7 != param_2[4]) {
                param_2[4] = fVar7;
              }
            }
            else {
              param_2[1] = fVar7;
            }
            fVar7 = pfVar5[1];
            if (param_2[2] <= fVar7) {
              if (param_2[5] <= fVar7 && fVar7 != param_2[5]) {
                param_2[5] = fVar7;
              }
            }
            else {
              param_2[2] = fVar7;
            }
          }
          else {
            *param_2 = pfVar5[-1];
            param_2[1] = *pfVar5;
            param_2[2] = pfVar5[1];
            param_2[3] = pfVar5[-1];
            param_2[4] = *pfVar5;
            param_2[5] = pfVar5[1];
          }
        }
        fVar7 = pfVar5[-1] * pfVar5[-1] + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5;
        if (fVar8 < fVar7) {
          fVar8 = fVar7;
        }
        pfVar5 = (float *)((int)pfVar5 + (uint)uVar1);
        iVar6 = iVar6 + -1;
        local_4 = fVar8;
      } while (iVar6 != 0);
    }
    if (param_3 != (float *)0x0) {
      local_4 = SQRT(local_4);
      pfVar5 = &local_4;
      if (local_4 <= *param_3) {
        pfVar5 = param_3;
      }
      *param_3 = *pfVar5;
    }
    if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00729dd1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00729de0 @ 0x00729de0 (SporeApp(V2).c:478727) [ci_lift, frame, unknown_ret]
undefined4 FUN_00729de0_ghidra(int *param_1, int *param_2, int *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24[3] = (float)param_2[3];
  local_14 = (float)param_2[4];
  local_10 = (float)param_2[5];
  local_c = (float)*param_2;
  iVar4 = param_2[1];
  iVar3 = param_2[2];
  param_1[10] = param_2[3];
  param_1[0xb] = (int)local_14;
  param_1[0xd] = (int)local_c;
  param_1[0xc] = (int)local_10;
  param_1[0xe] = iVar4;
  param_1[0xf] = iVar3;
  param_1[7] = (int)local_c;
  param_1[8] = iVar4;
  param_1[9] = iVar3;
  param_1[4] = param_1[10];
  param_1[5] = param_1[0xb];
  param_1[6] = param_1[0xc];
  iVar4 = param_5 + -1;
  iVar3 = 0;
  if (-1 < iVar4) {
    do {
      iVar1 = *(int *)(param_4 + iVar3 * 4);
      iVar2 = *param_3;
      local_c = *(float *)(iVar2 + 0xc + iVar1 * 0x18);
      local_8 = *(float *)(iVar2 + 0x10 + iVar1 * 0x18);
      local_4 = *(float *)(iVar2 + 0x14 + iVar1 * 0x18);
      local_24[3] = *(float *)(iVar2 + iVar1 * 0x18);
      local_14 = *(float *)(iVar2 + 4 + iVar1 * 0x18);
      local_10 = *(float *)(iVar2 + 8 + iVar1 * 0x18);
      local_24[0] = (local_c + local_24[3]) * 0.5;
      local_24[1] = (local_8 + local_14) * 0.5;
      local_24[2] = (local_4 + local_10) * 0.5;
      if (local_24[*param_1] < (float)param_1[1] || local_24[*param_1] == (float)param_1[1]) {
        iVar3 = iVar3 + 1;
        if ((float)param_1[4] <= (float)param_1[7]) {
          if (local_24[3] < (float)param_1[4]) {
            param_1[4] = (int)local_24[3];
          }
          if ((float)param_1[7] < local_c) {
            param_1[7] = (int)local_c;
          }
          if (local_14 < (float)param_1[5]) {
            param_1[5] = (int)local_14;
          }
          if ((float)param_1[8] <= local_8 && local_8 != (float)param_1[8]) {
            param_1[8] = (int)local_8;
          }
          if (local_10 < (float)param_1[6]) {
            param_1[6] = (int)local_10;
          }
          if ((float)param_1[9] <= local_4 && local_4 != (float)param_1[9]) {
            param_1[9] = (int)local_4;
          }
        }
        else {
          param_1[4] = (int)local_24[3];
          param_1[5] = (int)local_14;
          param_1[7] = (int)local_c;
          param_1[6] = (int)local_10;
          param_1[8] = (int)local_8;
          param_1[9] = (int)local_4;
        }
      }
      else {
        *(undefined4 *)(param_4 + iVar3 * 4) = *(undefined4 *)(param_4 + iVar4 * 4);
        *(int *)(param_4 + iVar4 * 4) = iVar1;
        iVar4 = iVar4 + -1;
        if ((float)param_1[10] <= (float)param_1[0xd]) {
          if (local_24[3] < (float)param_1[10]) {
            param_1[10] = (int)local_24[3];
          }
          if ((float)param_1[0xd] < local_c) {
            param_1[0xd] = (int)local_c;
          }
          if (local_14 < (float)param_1[0xb]) {
            param_1[0xb] = (int)local_14;
          }
          if ((float)param_1[0xe] <= local_8 && local_8 != (float)param_1[0xe]) {
            param_1[0xe] = (int)local_8;
          }
          if (local_10 < (float)param_1[0xc]) {
            param_1[0xc] = (int)local_10;
          }
          if ((float)param_1[0xf] <= local_4 && local_4 != (float)param_1[0xf]) {
            param_1[0xf] = (int)local_4;
          }
        }
        else {
          param_1[10] = (int)local_24[3];
          param_1[0xb] = (int)local_14;
          param_1[0xd] = (int)local_c;
          param_1[0xc] = (int)local_10;
          param_1[0xe] = (int)local_8;
          param_1[0xf] = (int)local_4;
        }
      }
    } while (iVar3 <= iVar4);
  }
  param_1[2] = iVar3;
  param_1[3] = param_5 - iVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0072a080 @ 0x0072a080 (SporeApp(V2).c:478847)
void FUN_0072a080(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x18) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x24) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x28) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x2c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x34) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x30) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x38) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xff7fffff;
  return;
}

// FUN_0072a130 @ 0x0072a130 (SporeApp(V2).c:478867) [vcall_this]
int * FUN_0072a130(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = (*(int *)((int)this + 0x10) - iVar1) / 0x30;
  *(undefined2 *)((int)param_1 + 10) = 0x30;
  param_1[1] = iVar1;
  *(undefined2 *)(param_1 + 2) = 0x30;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)((void *)(this));
  return param_1;
}

// FUN_0072a180 @ 0x0072a180 (SporeApp(V2).c:478884)
void FUN_0072a180(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0072a1a0 @ 0x0072a1a0 (SporeApp(V2).c:478898)
int * FUN_0072a1a0(void *this, int param_1, int param_2)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0072a200 @ 0x0072a200 (SporeApp(V2).c:478919) [frame]
undefined4 FUN_0072a200(uint *param_1, float *param_2, int *param_3, int *param_4, uint param_5)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_90 GHIDRA_FARR(float, [6], 0x90)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FARR(float, [6], 0x70)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0072a080((int)&local_40);
  iVar4 = *param_3;
  iVar5 = *param_4;
  iVar1 = iVar4 + iVar5 * 0x18;
  local_90[1] = *(float *)(iVar4 + 4 + iVar5 * 0x18);
  local_90[2] = *(float *)(iVar1 + 8);
  uVar10 = 1;
  local_90[4] = *(float *)(iVar1 + 0x10);
  local_90[0] = *(float *)(iVar4 + iVar5 * 0x18);
  local_90[3] = *(float *)(iVar4 + 0xc + iVar5 * 0x18);
  local_90[5] = *(float *)(iVar1 + 0x14);
  if (1 < param_5) {
    do {
      pfVar2 = (float *)(iVar4 + param_4[uVar10] * 0x18);
      if (local_90[0] <= local_90[3]) {
        if (*pfVar2 < local_90[0]) {
          local_90[0] = *pfVar2;
        }
        if (local_90[3] < pfVar2[3]) {
          local_90[3] = pfVar2[3];
        }
        if (pfVar2[1] < local_90[1]) {
          local_90[1] = pfVar2[1];
        }
        if (local_90[4] < pfVar2[4]) {
          local_90[4] = pfVar2[4];
        }
        if (pfVar2[2] < local_90[2]) {
          local_90[2] = pfVar2[2];
        }
        if (local_90[5] < pfVar2[5]) {
          local_90[5] = pfVar2[5];
        }
      }
      else {
        local_90[0] = *pfVar2;
        local_90[1] = pfVar2[1];
        local_90[2] = pfVar2[2];
        local_90[3] = pfVar2[3];
        local_90[4] = pfVar2[4];
        local_90[5] = pfVar2[5];
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_5);
  }
  fVar8 = param_2[1];
  local_74 = param_2[2];
  fVar3 = *param_2;
  fVar14 = ((param_2[5] - local_74) * (param_2[3] - fVar3) +
            (param_2[4] - fVar8) * (param_2[3] - fVar3) +
           (param_2[5] - local_74) * (param_2[4] - fVar8)) * 2.0;
  uVar10 = 0;
  fVar13 = fVar14;
  do {
    local_70[3] = param_2[3];
    local_70[4] = param_2[4];
    local_70[5] = param_2[5];
    fVar12 = *param_2;
    fVar6 = param_2[1];
    fVar7 = param_2[2];
    local_70[uVar10 + 3] = local_90[uVar10 + 3];
    fVar12 = ((local_70[5] - fVar7) * (local_70[4] - fVar6) +
              (local_70[5] - fVar7) * (local_70[3] - fVar12) +
             (local_70[4] - fVar6) * (local_70[3] - fVar12)) * 2.0;
    if (fVar12 < fVar13) {
      local_20 = local_90[4];
      local_1c = local_90[5];
      local_30 = local_90[0];
      local_58 = param_2[3];
      local_2c = local_90[1];
      local_54 = param_2[4];
      local_28 = local_90[2];
      local_50 = param_2[5];
      local_34 = 0;
      local_40 = uVar10;
      local_38 = (float)param_5;
      local_24 = local_90[3];
      fVar13 = fVar12;
      local_4c = fVar3;
      local_48 = fVar8;
      local_44 = local_74;
      local_3c = local_90[uVar10 + 3];
      local_18 = local_58;
      local_14 = local_54;
      local_10 = local_50;
      local_c = fVar3;
      local_8 = fVar8;
      local_4 = local_74;
    }
    local_70[3] = param_2[3];
    local_70[4] = param_2[4];
    local_70[5] = param_2[5];
    local_70[0] = *param_2;
    local_70[1] = param_2[1];
    local_70[2] = param_2[2];
    local_70[uVar10] = local_90[uVar10];
    fVar12 = ((local_70[5] - local_70[2]) * (local_70[4] - local_70[1]) +
              (local_70[5] - local_70[2]) * (local_70[3] - local_70[0]) +
             (local_70[4] - local_70[1]) * (local_70[3] - local_70[0])) * 2.0;
    if (fVar12 < fVar13) {
      local_58 = param_2[3];
      local_54 = param_2[4];
      local_50 = param_2[5];
      local_c = local_90[3];
      local_8 = local_90[4];
      local_4 = local_90[5];
      local_18 = local_90[0];
      local_14 = local_90[1];
      local_38 = 0.0;
      local_10 = local_90[2];
      local_40 = uVar10;
      local_24 = fVar3;
      local_34 = param_5;
      fVar13 = fVar12;
      local_4c = fVar3;
      local_48 = fVar8;
      local_44 = local_74;
      local_3c = local_90[uVar10];
      local_30 = local_58;
      local_2c = local_54;
      local_28 = local_50;
      local_20 = fVar8;
      local_1c = local_74;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 3);
  if (fVar14 * 0.6 <= fVar13) {
    local_90[0] = (local_90[3] + local_90[0]) * 0.5;
    local_90[1] = (local_90[4] + local_90[1]) * 0.5;
    local_90[2] = (local_90[5] + local_90[2]) * 0.5;
    local_78 = 1.0;
    uVar10 = 0;
    do {
      local_3c = local_90[uVar10];
      local_40 = uVar10;
      FUN_00729de0((int *)&local_40,(int *)param_2,param_3,(int)param_4,param_5);
      fVar11 = FUN_007298b0(param_2,(int)&local_40);
      local_74 = (float)fVar11;
      fVar8 = local_38;
      if (((local_38 != 0.0) && (local_34 != 0)) && (local_74 < local_78)) {
        param_1[2] = (uint)local_38;
        param_1[3] = local_34;
        *param_1 = local_40;
        param_1[1] = (uint)local_3c;
        param_1[7] = (uint)local_24;
        param_1[8] = (uint)local_20;
        param_1[9] = (uint)local_1c;
        param_1[4] = (uint)local_30;
        param_1[5] = (uint)local_2c;
        param_1[6] = (uint)local_28;
        param_1[0xd] = (uint)local_c;
        param_1[0xe] = (uint)local_8;
        param_1[0xf] = (uint)local_4;
        param_1[10] = (uint)local_18;
        param_1[0xb] = (uint)local_14;
        param_1[0xc] = (uint)local_10;
        fVar8 = local_18;
        local_78 = local_74;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 3);
    if (0.95 <= local_78) {
      return (uint)fVar8 & 0xffffff00;
    }
    uVar9 = FUN_00729de0((int *)param_1,(int *)param_2,param_3,(int)param_4,param_5);
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  *param_1 = local_40;
  param_1[2] = (uint)local_38;
  param_1[3] = local_34;
  param_1[1] = (uint)local_3c;
  param_1[7] = (uint)local_24;
  param_1[8] = (uint)local_20;
  param_1[4] = (uint)local_30;
  param_1[9] = (uint)local_1c;
  param_1[5] = (uint)local_2c;
  param_1[6] = (uint)local_28;
  param_1[0xd] = (uint)local_c;
  param_1[0xe] = (uint)local_8;
  param_1[10] = (uint)local_18;
  param_1[0xf] = (uint)local_4;
  param_1[0xb] = (uint)local_14;
  param_1[0xc] = (uint)local_10;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_90
#undef local_78
#undef local_74
#undef local_70
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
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
#undef local_4

// FUN_0072a8c0 @ 0x0072a8c0 (SporeApp(V2).c:479151) [frame]
int FUN_0072a8c0(void *this, int *param_1, int param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x70);
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(float, [4], 0x64)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(uint, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  FUN_0072a080((int)local_40);
  if ((param_4 != 0) && (param_3 < *(uint *)((int)this + 0x24))) {
    pfVar1 = (float *)((int)this + 8);
    uVar3 = FUN_0072a200(local_40,pfVar1,param_1,(int *)(param_2 + *(int *)((int)this + 0x20) * 4),
                         *(uint *)((int)this + 0x24));
    if ((char)uVar3 != '\0') {
      fVar2 = afStack_24[local_40[0]];
      *(uint *)((int)this + 0x28) = local_40[0];
      local_70 = *pfVar1;
      local_6c = *(undefined4 *)((int)this + 0xc);
      local_68 = *(undefined4 *)((int)this + 0x10);
      local_64[0] = *(float *)((int)this + 0x14);
      local_64[1] = *(float *)((int)this + 0x18);
      local_64[2] = *(float *)((int)this + 0x1c);
      local_64[local_40[0]] = fVar2;
      local_64[3] = *pfVar1;
      local_54 = *(undefined4 *)((int)this + 0xc);
      local_50 = *(undefined4 *)((int)this + 0x10);
      local_4c = *(undefined4 *)((int)this + 0x14);
      local_48 = *(undefined4 *)((int)this + 0x18);
      local_44 = *(undefined4 *)((int)this + 0x1c);
      local_64[local_40[0] + 3] = afStack_24[local_40[0] + 3];
      puVar4 = FUN_004fde40(&DAT_0162b1e0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = C29820_Init(puVar4,this,&local_70,*(undefined4 *)((int)this + 0x20),local_38);
      }
      *(undefined4 *)((int)this + 0x2c) = uVar3;
      puVar4 = FUN_004fde40(&DAT_0162b1e0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = C29820_Init(puVar4,this,local_64 + 3,*(int *)((int)this + 0x20) + local_38,local_34
                            );
      }
      *(undefined4 *)((int)this + 0x30) = uVar3;
      *(int *)(*(int *)((int)this + 0x2c) + 4) = *(int *)((int)this + 4) + 1;
      iVar5 = FUN_0072a8c0(*(void **)((int)this + 0x2c),param_1,param_2,param_3,param_4 + -1);
      *(int *)(*(int *)((int)this + 0x30) + 4) =
           *(int *)(*(int *)((int)this + 0x2c) + 4) + 1 + iVar5;
      iVar6 = FUN_0072a8c0(*(void **)((int)this + 0x30),param_1,param_2,param_3,param_4 + -1);
      return iVar6 + 2 + iVar5;
    }
  }
  return 0;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef afStack_24

// FUN_0072aa80 @ 0x0072aa80 (SporeApp(V2).c:479226) [frame]
int * FUN_0072aa80(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x30,"Graphics",0);
  }
  *(void **)((int)this + 8) = (void *)(param_1 * 0x30 + (int)pvVar1);
  *(void **)this = pvVar1;
  *(void **)((int)this + 4) = pvVar1;
  FUN_0042f0a0(pvVar1,param_1,local_30);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x30;
  return this;
}
#undef local_30

// FUN_0072aaf0 @ 0x0072aaf0 (SporeApp(V2).c:479248)
void FUN_0072aaf0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0072ab8d;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_0072ab8d: ;
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}

// FUN_0072ac10 @ 0x0072ac10 (SporeApp(V2).c:479324)
undefined4 * FUN_0072ac10(void *this, int *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  FUN_0072a1a0(this,param_1[1] - *param_1 >> 2,(int)(param_1 + 3));
  _Size = param_1[1] - *param_1;
  pvVar1 = memcpy(*(void **)this,(void *)*param_1,_Size);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_0072ac60 @ 0x0072ac60 (SporeApp(V2).c:479339) [code_label, regvars]
undefined4 * FUN_0072ac60(void *this, int param_1)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  FUN_0072aa80((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0072ace0 @ 0x0072ace0 (SporeApp(V2).c:479365) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_0072ace0_ghidra(int param_1, int param_2, int param_3, undefined4 *param_4, int param_5, void *param_6)
{
  GHIDRA_FRAME(0x168);
  extern uint LAB_0072adc9();
  extern uint LAB_0072afe2();
  extern uint LAB_0072b50f();
  extern uint LAB_01210e89();
  ushort uVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *this;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
#define local_164 GHIDRA_FVAR(int, 0x164)
#define piStack_160 GHIDRA_FVAR(int *, 0x160)
#define local_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define local_154 GHIDRA_FVAR(void *, 0x154)
#define local_150 GHIDRA_FVAR(void *, 0x150)
#define iStack_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define uStack_144 GHIDRA_FVAR(uint, 0x144)
#define uStack_140 GHIDRA_FVAR(uint, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(undefined2, 0x12c)
#define local_12a GHIDRA_FVAR(ushort, 0x12a)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 **, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 **, 0x114)
#define local_110 GHIDRA_FVAR(undefined4 **, 0x110)
#define local_108 GHIDRA_FVAR(undefined4 **, 0x108)
#define local_100 GHIDRA_FARR(undefined4 *, [16], 0x100)
#define local_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FARR(undefined4, [16], 0xa8)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(void **, 0x64)
#define local_60 GHIDRA_FVAR(void **, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(void **, 0x54)
#define local_4c GHIDRA_FARR(void *, [16], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210e89;
  local_c = ExceptionList;
  local_154 = (void *)0x0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 4;
  local_12a = 4;
  local_128 = (int *)0x0;
  local_4 = 0;
  if (param_6 == (void *)0x0) {
    if (param_5 == 0) {
      ExceptionList = &local_c;
      iVar13 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
      if (-1 < iVar13) {
        iVar14 = *(int *)(param_1 + 8);
        iVar13 = iVar13 * 0x20;
        local_134 = *(undefined4 *)(iVar13 + 0x10 + iVar14);
        piVar7 = *(int **)(iVar13 + 0x1c + iVar14);
        iVar11 = *(int *)(iVar13 + 0x14 + iVar14);
        iVar14 = iVar13 + 0x10 + iVar14;
        local_12c = *(undefined2 *)(iVar14 + 8);
        local_12a = *(ushort *)(iVar14 + 10);
        local_130 = iVar11;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
          local_128 = piVar7;
        }
        if (iVar11 != 0) goto LAB_0072adc9;
      }
      piVar7 = (int *)FUN_0067dd70();
      param_5 = -0x607b5a9b;
    }
    else {
      ExceptionList = &local_c;
      piVar7 = (int *)FUN_0067dd70();
    }
    iVar13 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), param_5);
    local_154 = *(void **)(iVar13 + 4);
  }
  else {
    local_154 = param_6;
    ExceptionList = &local_c;
  }
LAB_0072adc9: ;
  local_124 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_138 = 0;
  if (0 < local_124) {
    do {
      iVar14 = local_138 * 0x8c;
      local_118 = local_100;
      local_148 = iVar14 + *(int *)(param_1 + 0x1c);
      local_110 = &local_c0;
      local_64 = local_4c;
      local_5c = &local_c;
      local_c0 = local_a8;
      local_b8 = &local_68;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
      iVar13 = *(int *)(local_148 + 0x18) - *(int *)(local_148 + 0x14) >> 2;
      local_164 = 0;
      local_114 = local_118;
      local_108 = local_118;
      local_bc = local_c0;
      local_b0 = local_c0;
      local_60 = local_64;
      local_54 = local_64;
      if (iVar13 < 1) {
LAB_0072afe2: ;
        if ((local_c0 != (undefined4 *)0x0) && (local_c0 != local_b0)) {
          FUN_00f47380((int)local_c0);
        }
        if ((local_64 != (void **)0x0) && (local_64 != local_54)) {
          FUN_00f47380((int)local_64);
        }
        if ((local_118 != (undefined4 **)0x0) && (local_118 != local_108)) {
LAB_0072b50f: ;
          FUN_00f47380((int)local_118);
        }
      }
      else {
        do {
          pvVar5 = (void *)RwFormatFromDataType(*(undefined4 *)
                                         (*(short *)(*(int *)(iVar14 + 0x14 +
                                                             *(int *)(param_1 + 0x1c)) +
                                                    local_164 * 4) * 0x20 + *(int *)(param_1 + 8) +
                                         8));
          local_150 = pvVar5;
          local_15c = (undefined4 *)RwTypeFromSemanticAndNumber(*extraout_ECX,extraout_ECX[1]);
          iVar11 = extraout_EDX;
          puVar10 = local_bc;
          if (((local_15c != (undefined4 *)0xffffffff) &&
              (iVar11 = extraout_EDX, pvVar5 != (void *)0xffffffff)) &&
             (iVar11 = extraout_EDX, *(int *)(extraout_ECX_00 + 0xc) < 4)) {
            if (local_114 < local_110) {
              ppuVar3 = local_114 + 1;
              if (local_114 != (undefined4 **)0x0) {
                *local_114 = local_15c;
              }
            }
            else {
              FUN_006c1570(&local_118,local_114,&local_15c);
              ppuVar3 = local_114;
            }
            local_114 = ppuVar3;
            if (local_60 < local_5c) {
              ppvVar4 = local_60 + 1;
              if (local_60 != (void **)0x0) {
                *local_60 = pvVar5;
              }
            }
            else {
              FUN_006c1570(&local_64,local_60,&local_150);
              ppvVar4 = local_60;
            }
            local_60 = ppvVar4;
            puVar6 = (undefined4 *)
                     (*(int *)(iVar14 + 0x14 + *(int *)(param_1 + 0x1c)) + local_164 * 4);
            iVar11 = local_164;
            if (local_bc < local_b8) {
              puVar10 = local_bc + 1;
              if (local_bc != (undefined4 *)0x0) {
                *local_bc = *puVar6;
              }
            }
            else {
              FUN_0072aaf0(&local_c0,local_bc,puVar6);
              puVar10 = local_bc;
            }
          }
          local_bc = puVar10;
          local_164 = iVar11 + 1;
        } while (local_164 < iVar13);
        if (local_118 == local_114) goto LAB_0072afe2;
        piVar7 = FUN_00761650((int)local_114 - (int)local_118 >> 2);
        *(byte *)((int)piVar7 + 0xe) = *(byte *)((int)piVar7 + 0xe) | 2;
        iVar14 = (int)local_114 - (int)local_118 >> 2;
        iVar13 = 0;
        if (0 < iVar14) {
          piVar12 = piVar7 + 7;
          do {
            piVar12[1] = (int)local_118[iVar13];
            *(undefined1 *)piVar12 = *(undefined1 *)(local_64 + iVar13);
            iVar13 = iVar13 + 1;
            piVar12 = piVar12 + 3;
          } while (iVar13 < iVar14);
        }
        FUN_011f3220(piVar7);
        this = FUN_007616f0(0x80000002,0);
        rw_graphics_BuildState_D3D9SetPrimitiveType(this,4);
        FUN_011f9e20(this,(uint)piVar7,0);
        puVar6 = FUN_007617a0(this);
        local_120 = puVar6;
        FUN_00761150((int)this);
        puVar10 = (undefined4 *)((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14);
        if (0 < (int)puVar10) {
          local_150 = (void *)0x0;
          iVar13 = local_130;
          local_15c = puVar10;
          do {
            piVar12 = (int *)((int)local_150 + *(int *)(param_1 + 0x30));
            if (*(int *)((int)local_150 + *(int *)(param_1 + 0x30) + 4) == local_138) {
              pvVar5 = local_154;
              if (iVar13 != 0) {
                piVar8 = (int *)FUN_0067dd70();
                iVar13 = (**(code **)(*piVar8 + 0x28))
                                   ((void *)(piVar8), *(undefined4 *)((uint)local_12a * piVar12[4] + iVar13));
                pvVar5 = *(void **)(iVar13 + 4);
              }
              iStack_14c = *(int *)(&DAT_01536f0c + *piVar12 * 4);
              FUN_011fd7b0(puVar6);
              FUN_00777bf0();
              FUN_00777b50((int)pvVar5);
              FUN_011ee580(pvVar5);
              if ((((param_4 != (undefined4 *)0x0) && (pvVar5 != (void *)0x0)) &&
                  ((*(byte *)((int)pvVar5 + 8) & 8) != 0)) &&
                 (piStack_158 = (int *)D3D9GetShaderData(pvVar5,0x20f), piStack_158 != (int *)0x0)) {
                piVar2 = (int *)param_4[1];
                piVar8 = (int *)*param_4;
                iVar13 = (int)piVar2 - (int)piVar8 >> 3;
                if (0 < iVar13) {
                  do {
                    iVar14 = iVar13 >> 1;
                    if (piVar8[iVar14 * 2] < *piStack_158) {
                      piVar8 = piVar8 + iVar14 * 2 + 2;
                      iVar14 = iVar13 + (-1 - iVar14);
                    }
                    iVar13 = iVar14;
                  } while (0 < iVar14);
                }
                if (((piVar8 == piVar2) || (*piStack_158 < *piVar8)) || (piVar8 == piVar8 + 2)) {
                  piVar8 = piVar2;
                }
                if ((piVar8 != piVar2) && (piVar8[1] != 0)) {
                  FUN_007789d0(piVar8[1]);
                }
              }
              if (param_3 != 0) {
                FUN_007789d0(param_3);
              }
              DAT_016f85a8 = iStack_14c;
              if ((DAT_016f65a0 == (int *)0x0) ||
                 (iVar13 = rw_graphics_VertexDescriptor_AreEqual((int)DAT_016f65a0,(int)piVar7), iVar13 == 0)) {
                DAT_016f9110 = DAT_016f9110 | 0x100000;
              }
              DAT_016f65a0 = piVar7;
              rw_graphics_VertexDescriptor_D3D9Set((int)piVar7);
              FUN_007611a0((int)piVar7);
              FUN_011f21a0();
              piStack_160 = (int *)piVar12[2];
              iVar13 = piVar12[3] - (int)piStack_160;
              iStack_13c = iVar13;
              iStack_14c = (int)(0x8000 / (ulonglong)
                                          (longlong)(int)(uint)*(byte *)((int)piVar7 + 0xf));
              while (piStack_158 = piStack_160, iStack_13c = iVar13, 0 < iVar13) {
                piVar12 = &iStack_13c;
                if (iStack_14c <= iVar13) {
                  piVar12 = &iStack_14c;
                }
                iVar14 = (*piVar12 / 3) * 3;
                iStack_11c = iVar14;
                pvVar5 = (void *)FUN_011fd7e0(iVar14);
                if (pvVar5 != (void *)0x0) {
                  uVar15 = iVar14 + (int)piStack_160;
                  if (*(int *)(local_148 + 0x44) == *(int *)(local_148 + 0x48)) {
                    uStack_140 = uVar15;
                    if ((int)piStack_160 < (int)uVar15) {
                      do {
                        uStack_144 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_148 + 8) * 4)
                                     & *(uint *)((uint)*(ushort *)(local_148 + 10) *
                                                 (int)piStack_160 + *(int *)(local_148 + 4));
                        iVar13 = (int)local_bc - (int)local_c0 >> 2;
                        iVar14 = 0;
                        if (0 < iVar13) {
                          do {
                            uVar15 = (uint)*(ushort *)
                                            (*(short *)(local_c0 + iVar14) * 0x20 + 0x18 +
                                            *(int *)(param_1 + 8));
                            iVar11 = *(short *)(local_c0 + iVar14) * 0x20 + 0x10 +
                                     *(int *)(param_1 + 8);
                            memcpy(pvVar5,(void *)(*(ushort *)(iVar11 + 10) * uStack_144 +
                                                  *(int *)(iVar11 + 4)),uVar15);
                            iVar14 = iVar14 + 1;
                            pvVar5 = (void *)((int)pvVar5 + uVar15);
                          } while (iVar14 < iVar13);
                        }
                        piStack_160 = (int *)((int)piStack_160 + 1);
                      } while ((int)piStack_160 < (int)uStack_140);
                    }
                  }
                  else {
                    puVar10 = local_c0;
                    uStack_144 = uVar15;
                    if ((int)piStack_160 < (int)uVar15) {
                      do {
                        uStack_140 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_148 + 8) * 4)
                                     & *(uint *)((uint)*(ushort *)(local_148 + 10) *
                                                 (int)piStack_160 + *(int *)(local_148 + 4));
                        iVar13 = (int)local_bc - (int)puVar10 >> 2;
                        iVar14 = 0;
                        if (0 < iVar13) {
                          do {
                            iVar11 = *(short *)(puVar10 + iVar14) * 0x20 + 0x10 +
                                     *(int *)(param_1 + 8);
                            iVar9 = *(short *)((int)puVar10 + iVar14 * 4 + 2) * 0x10 +
                                    *(int *)(local_148 + 0x44);
                            uVar1 = *(ushort *)(iVar11 + 8);
                            memcpy(pvVar5,(void *)((uint)*(ushort *)(iVar11 + 10) *
                                                   (*(uint *)(*(ushort *)(iVar9 + 10) * uStack_140 +
                                                             *(int *)(iVar9 + 4)) &
                                                   *(uint *)(&DAT_0140d15c +
                                                            (uint)*(ushort *)(iVar9 + 8) * 4)) +
                                                  *(int *)(iVar11 + 4)),(uint)uVar1);
                            iVar14 = iVar14 + 1;
                            pvVar5 = (void *)((int)pvVar5 + (uint)uVar1);
                            puVar10 = local_c0;
                          } while (iVar14 < iVar13);
                        }
                        piStack_160 = (int *)((int)piStack_160 + 1);
                      } while ((int)piStack_160 < (int)uStack_144);
                    }
                  }
                  FUN_011fd820();
                  iVar13 = iStack_13c;
                  iVar14 = iStack_11c;
                  piStack_160 = piStack_158;
                }
                *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar14;
                *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
                iVar13 = iVar13 - iVar14;
                piStack_160 = (int *)((int)piStack_160 + iVar14);
                iStack_13c = iVar13;
              }
              FUN_00777c10();
              FUN_011fd7d0();
              puVar6 = local_120;
              iVar13 = local_130;
            }
            local_150 = (void *)((int)local_150 + 0x14);
            local_15c = (undefined4 *)((int)local_15c + -1);
          } while (local_15c != (undefined4 *)0x0);
          local_15c = (undefined4 *)0x0;
        }
        FUN_00761130(piVar7);
        FUN_00761170((int)puVar6);
        if ((local_c0 != (undefined4 *)0x0) && (local_c0 != local_b0)) {
          FUN_00f47380((int)local_c0);
        }
        if ((local_64 != (void **)0x0) && (local_64 != local_54)) {
          FUN_00f47380((int)local_64);
        }
        if ((local_118 != (undefined4 **)0x0) && (local_118 != local_108)) goto LAB_0072b50f;
      }
      local_138 = local_138 + 1;
    } while (local_138 < local_124);
  }
  local_4 = 0xffffffff;
  if (local_128 != (int *)0x0) {
    (**(code **)(*local_128 + 4))((void *)(local_128));
  }
  ExceptionList = local_c;
  return;
}
#undef local_164
#undef piStack_160
#undef local_15c
#undef piStack_158
#undef local_154
#undef local_150
#undef iStack_14c
#undef local_148
#undef uStack_144
#undef uStack_140
#undef iStack_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_12a
#undef local_128
#undef local_124
#undef local_120
#undef iStack_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_108
#undef local_100
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_a8
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_0072b560 @ 0x0072b560 (SporeApp(V2).c:479752) [frame]
void FUN_0072b560(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_3 != -1) && (param_1 != param_2)) {
    piVar3 = *(int **)this;
    piVar1 = *(int **)((int)this + 4);
    iVar2 = ((int)piVar1 - (int)piVar3) / 0xc;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        if (*piVar3 == param_3) {
          if (piVar3[1] == param_2) {
            piVar3[1] = param_1;
            return;
          }
          if (piVar3[2] == param_1) {
            piVar3[2] = param_2;
            return;
          }
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar4 < iVar2);
    }
    local_8 = param_1;
    local_4 = param_2;
    local_c = param_3;
    if (piVar1 < *(int **)((int)this + 8)) {
      *(int **)((int)this + 4) = piVar1 + 3;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_3;
        piVar1[1] = param_1;
        piVar1[2] = param_2;
        return;
      }
    }
    else {
      FUN_007409d0(this,piVar1,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0072c0a0 @ 0x0072c0a0 (SporeApp(V2).c:480368)
void FUN_0072c0a0(int param_1, int param_2, int param_3, int *param_4)
{
  FUN_0072b630(param_1,param_4,(void *)(param_2 + 0x18),(void *)(param_2 + 0xb8),
               (void *)(param_2 + 0xf4),(void *)(param_2 + 0x68),(void *)(param_2 + 0x90),
               (void *)(param_2 + 0x40),param_3);
  FUN_00729c60(param_1,(float *)(param_2 + 0x11c),(float *)(param_2 + 0x134));
  return;
}

// FUN_0072c100 @ 0x0072c100 (SporeApp(V2).c:480380)
void FUN_0072c100(int *param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  
  FUN_0072c040(param_1,param_4,(void *)(param_2 + 0x18),(void *)(param_2 + 0xb8),
               (void *)(param_2 + 0xf4),(void *)(param_2 + 0x68),(void *)(param_2 + 0x90),
               (void *)(param_2 + 0x40),param_3);
  iVar1 = param_1[1] - *param_1 >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00729c60(*(int *)(*param_1 + iVar2 * 4),(float *)(param_2 + 0x11c),
                   (float *)(param_2 + 0x134));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_0072c180 @ 0x0072c180 (SporeApp(V2).c:480403) [code_label, regvars]
int * FUN_0072c180(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x58;
  local_4 = 0;
  FUN_00767760(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_0072c1e0 @ 0x0072c1e0 (SporeApp(V2).c:480427) [code_label, regvars]
undefined4 * FUN_0072c1e0(void *this, uint param_1, char *param_2)
{
  extern uint LAB_01212a18();
  void *_Dst;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  _Dst = (void *)((int)this + 0x18);
  ExceptionList = &local_c;
  *(void **)((int)this + 0x10) = _Dst;
  *(int *)((int)this + 8) = (int)this + 0x28;
  local_4 = 0;
  *(void **)((int)this + 4) = _Dst;
  *(void **)this = _Dst;
  if (param_1 != 0) {
    FUN_004c6560(this,_Dst,param_1,param_2);
    ExceptionList = local_c;
    return this;
  }
  memcpy(_Dst,_Dst,0);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 4);
  ExceptionList = local_c;
  return this;
}

// FUN_0072c270 @ 0x0072c270 (SporeApp(V2).c:480460) [ci_lift, code_label, frame, regvars, vcall_this]
int FUN_0072c270_ghidra(void *this, int *param_1, float *param_2, int *param_3, uint param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x1190);
  extern uint LAB_01210f6e();
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  void **ppvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
#define local_1190 GHIDRA_FVAR(float *, 0x1190)
#define local_118c GHIDRA_FVAR(int *, 0x118c)
#define local_1188 GHIDRA_FVAR(int, 0x1188)
#define local_1184 GHIDRA_FVAR(int, 0x1184)
#define local_1180 GHIDRA_FVAR(int, 0x1180)
#define local_117c GHIDRA_FVAR(int, 0x117c)
#define local_1174 GHIDRA_FVAR(uint, 0x1174)
#define local_1170 GHIDRA_FVAR(int, 0x1170)
#define local_116c GHIDRA_FVAR(int, 0x116c)
#define local_1168 GHIDRA_FVAR(float *, 0x1168)
#define local_1164 GHIDRA_FVAR(int, 0x1164)
#define local_1160 GHIDRA_FVAR(float, 0x1160)
#define local_115c GHIDRA_FVAR(float, 0x115c)
#define local_1158 GHIDRA_FVAR(float, 0x1158)
#define local_1154 GHIDRA_FVAR(float, 0x1154)
#define local_1150 GHIDRA_FVAR(float, 0x1150)
#define local_114c GHIDRA_FVAR(float, 0x114c)
#define local_1148 GHIDRA_FVAR(int, 0x1148)
#define local_1144 GHIDRA_FVAR(int, 0x1144)
#define local_1140 GHIDRA_FVAR(uint, 0x1140)
#define local_113c GHIDRA_FVAR(int, 0x113c)
#define local_1138 GHIDRA_FVAR(float, 0x1138)
#define local_1134 GHIDRA_FVAR(float, 0x1134)
#define local_1130 GHIDRA_FVAR(float, 0x1130)
#define piStack_112c GHIDRA_FVAR(int *, 0x112c)
#define local_1124 GHIDRA_FVAR(int, 0x1124)
#define local_1120 GHIDRA_FVAR(int, 0x1120)
#define local_111c GHIDRA_FVAR(int, 0x111c)
#define local_1118 GHIDRA_FVAR(int, 0x1118)
#define local_1110 GHIDRA_FVAR(int *, 0x1110)
#define local_110c GHIDRA_FVAR(float, 0x110c)
#define local_1108 GHIDRA_FVAR(float, 0x1108)
#define local_1104 GHIDRA_FVAR(float, 0x1104)
#define local_1100 GHIDRA_FVAR(float, 0x1100)
#define local_10fc GHIDRA_FVAR(float, 0x10fc)
#define local_10f8 GHIDRA_FVAR(float, 0x10f8)
#define local_10f4 GHIDRA_FVAR(float, 0x10f4)
#define local_10f0 GHIDRA_FVAR(float, 0x10f0)
#define local_10ec GHIDRA_FVAR(float, 0x10ec)
#define local_10e8 GHIDRA_FVAR(float, 0x10e8)
#define local_10e4 GHIDRA_FVAR(float, 0x10e4)
#define local_10e0 GHIDRA_FVAR(float, 0x10e0)
#define local_10dc GHIDRA_FVAR(float, 0x10dc)
#define local_10d8 GHIDRA_FVAR(float, 0x10d8)
#define local_10d4 GHIDRA_FVAR(float, 0x10d4)
#define local_10d0 GHIDRA_FVAR(float, 0x10d0)
#define local_10cc GHIDRA_FVAR(float, 0x10cc)
#define local_10c8 GHIDRA_FVAR(float, 0x10c8)
#define local_10c4 GHIDRA_FVAR(float, 0x10c4)
#define local_10c0 GHIDRA_FVAR(float, 0x10c0)
#define local_10bc GHIDRA_FVAR(float, 0x10bc)
#define local_10b8 GHIDRA_FARR(float *, [5], 0x10b8)
#define local_10a4 GHIDRA_FVAR(undefined4, 0x10a4)
#define local_10a0 GHIDRA_FVAR(undefined4, 0x10a0)
#define local_109c GHIDRA_FVAR(float, 0x109c)
#define local_1098 GHIDRA_FVAR(float, 0x1098)
#define local_1094 GHIDRA_FVAR(float, 0x1094)
#define local_1090 GHIDRA_FVAR(float, 0x1090)
#define local_108c GHIDRA_FVAR(float, 0x108c)
#define local_1088 GHIDRA_FVAR(float, 0x1088)
#define local_1084 GHIDRA_FVAR(undefined4, 0x1084)
#define local_1080 GHIDRA_FVAR(uint, 0x1080)
#define local_107c GHIDRA_FVAR(undefined4, 0x107c)
#define local_1078 GHIDRA_FVAR(undefined4 *, 0x1078)
#define local_1074 GHIDRA_FVAR(undefined4 *, 0x1074)
#define local_1070 GHIDRA_FVAR(float, 0x1070)
#define fStack_106c GHIDRA_FVAR(float, 0x106c)
#define fStack_1068 GHIDRA_FVAR(float, 0x1068)
#define fStack_1064 GHIDRA_FVAR(float, 0x1064)
#define local_1060 GHIDRA_FVAR(float, 0x1060)
#define fStack_105c GHIDRA_FVAR(float, 0x105c)
#define fStack_1058 GHIDRA_FVAR(float, 0x1058)
#define fStack_1054 GHIDRA_FVAR(float, 0x1054)
#define local_1050 GHIDRA_FVAR(undefined4 *, 0x1050)
#define local_104c GHIDRA_FVAR(undefined4 *, 0x104c)
#define local_1048 GHIDRA_FVAR(undefined1 **, 0x1048)
#define local_1040 GHIDRA_FVAR(undefined4 *, 0x1040)
#define local_1038 GHIDRA_FARR(undefined4, [512], 0x1038)
#define local_838 GHIDRA_FVAR(undefined1 *, 0x838)
#define local_834 GHIDRA_FVAR(undefined1 *, 0x834)
#define local_830 GHIDRA_FVAR(void **, 0x830)
#define local_828 GHIDRA_FVAR(undefined1 *, 0x828)
#define local_820 GHIDRA_FARR(undefined1, [2044], 0x820)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01210f6e;
  local_1c = ExceptionList;
  uStack_24 = 0x72c296;
  local_113c = param_1[1] - *param_1 >> 2;
  local_1140 = 0;
  local_1148 = 0;
  local_1184 = 0;
  ExceptionList = &local_1c;
  ppvVar7 = &local_1c;
  local_20 = this;
  if (0 < local_113c) {
    do {
      ExceptionList = ppvVar7;
      local_1138 = 0.0;
      local_1134 = 0.0;
      local_1130 = 0.0;
      iVar9 = *(int *)(*param_1 + local_1184 * 4);
      local_14 = 0;
      iVar8 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
      if (iVar8 < 0) {
        local_14 = 0xffffffff;
        if (local_1138 != 0.0) {
          iVar9 = *(int *)((int)local_1138 + -4);
joined_r0x0072c3bc: ;
          local_14 = 0xffffffff;
          if (iVar9 != 0) {
            local_14 = 0xffffffff;
            FUN_00f47380((int)local_1138);
          }
        }
      }
      else {
        local_1148 = local_1148 + *(int *)(iVar8 * 0x20 + *(int *)(iVar9 + 8) + 0x10);
        FUN_0071ee10(iVar9,&local_1138,(int *)0xffffffff,(int *)&DAT_00000004,(int *)0xffffffff);
        iVar8 = (int)local_1134 - (int)local_1138 >> 2;
        iVar27 = 0;
        if (0 < iVar8) {
          do {
            piVar17 = (int *)(*(int *)(iVar9 + 0x30) + *(int *)((int)local_1138 + iVar27 * 4) * 0x14
                             );
            iVar26 = *piVar17;
            if ((iVar26 < 1) || (9 < iVar26)) {
              iVar26 = 0;
            }
            else if (iVar26 == 9) {
              iVar26 = 1;
            }
            else {
              iVar26 = ((int)(char)(&DAT_0140cf84)[iVar26] + (piVar17[3] - piVar17[2])) /
                       (int)(char)(&DAT_0140cf90)[iVar26];
            }
            local_1140 = local_1140 + iVar26;
            iVar27 = iVar27 + 1;
          } while (iVar27 < iVar8);
        }
        local_14 = 0xffffffff;
        if (local_1138 != 0.0) {
          iVar9 = *(int *)((int)local_1138 + -4);
          goto joined_r0x0072c3bc;
        }
      }
      local_1184 = local_1184 + 1;
      ppvVar7 = ExceptionList;
    } while (local_1184 < local_113c);
  }
  iVar9 = local_113c;
  FUN_006a4770(local_10b8,local_1140);
  local_14 = 1;
  local_1164 = 0;
  local_1184 = 0;
  if (0 < iVar9) {
    do {
      iVar9 = *(int *)(*param_1 + local_1184 * 4);
      local_1144 = iVar9;
      local_111c = FUN_0071ddc0(iVar9,1,-1,3,0xe);
      if (-1 < local_111c) {
        iVar8 = local_111c * 0x20 + 0x10 + *(int *)(iVar9 + 8);
        local_1170 = (*(int *)(iVar9 + 0x20) - *(int *)(iVar9 + 0x1c)) / 0x8c;
        local_118c = (int *)0x0;
        if (0 < local_1170) {
          do {
            iVar27 = (int)local_118c * 0x8c + *(int *)(iVar9 + 0x1c);
            local_1124 = iVar27;
            local_1118 = FUN_0071e040(iVar9,(int)local_118c,local_111c);
            if (-1 < local_1118) {
              local_1160 = 0.0;
              local_115c = 0.0;
              local_1158 = 0.0;
              GHIDRA_PART(uchar, local_14, 0) = 2;
              FUN_0071ee10(iVar9,&local_1160,local_118c,(int *)&DAT_00000004,(int *)0xffffffff);
              iVar9 = (int)local_115c - (int)local_1160 >> 2;
              local_1180 = 0;
              if (0 < iVar9) {
                do {
                  iVar26 = *(int *)((int)local_1160 + local_1180 * 4);
                  iVar10 = *(int *)(*(int *)(local_1144 + 0x30) + iVar26 * 0x14);
                  iVar26 = *(int *)(local_1144 + 0x30) + iVar26 * 0x14;
                  if ((iVar10 < 1) || (9 < iVar10)) {
                    iVar10 = 0;
                  }
                  else if (iVar10 == 9) {
                    iVar10 = 1;
                  }
                  else {
                    iVar10 = ((int)(char)(&DAT_0140cf84)[iVar10] +
                             (*(int *)(iVar26 + 0xc) - *(int *)(iVar26 + 8))) /
                             (int)(char)(&DAT_0140cf90)[iVar10];
                  }
                  iVar26 = *(int *)(iVar26 + 8);
                  if (*(int *)(iVar27 + 0x44) == *(int *)(iVar27 + 0x48)) {
                    if (0 < iVar10) {
                      local_1188 = local_1164 * 0x18;
                      local_1164 = local_1164 + iVar10;
                      local_1120 = iVar10;
                      do {
                        uVar11 = (uint)*(ushort *)(iVar27 + 10);
                        iVar10 = *(int *)(iVar27 + 4);
                        uVar25 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                        iVar23 = uVar11 * iVar26;
                        uVar12 = *(uint *)(uVar11 * (iVar26 + 2) + iVar10) & uVar25;
                        uVar11 = *(uint *)(uVar11 * (iVar26 + 1) + iVar10) & uVar25;
                        iVar3 = *(int *)(iVar8 + 4);
                        iVar19 = *(ushort *)(iVar8 + 10) * uVar11;
                        fVar1 = *(float *)(iVar19 + 8 + iVar3);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar12 + iVar3);
                        pfVar20 = (float *)(iVar19 + iVar3);
                        pfVar14 = pfVar13 + 2;
                        iVar26 = iVar26 + 3;
                        if (fVar1 < *pfVar14 || fVar1 == *pfVar14) {
                          pfVar14 = pfVar20 + 2;
                        }
                        pfVar15 = pfVar13;
                        if (pfVar20[1] < pfVar13[1] || pfVar20[1] == pfVar13[1]) {
                          pfVar15 = pfVar20;
                        }
                        if (*pfVar20 < *pfVar13 || *pfVar20 == *pfVar13) {
                          pfVar13 = pfVar20;
                        }
                        local_1168 = (float *)(*(int *)(iVar8 + 4) +
                                              (uint)*(ushort *)(iVar8 + 10) *
                                              (*(uint *)(iVar23 + iVar10) & uVar25));
                        pfVar20 = local_1168 + 2;
                        local_10f4 = *pfVar13;
                        local_10f0 = pfVar15[1];
                        local_10ec = *pfVar14;
                        if (*pfVar14 < local_1168[2]) {
                          pfVar20 = &local_10ec;
                        }
                        pfVar14 = local_1168 + 1;
                        if (pfVar15[1] < local_1168[1]) {
                          pfVar14 = &local_10f0;
                        }
                        pfVar15 = local_1168;
                        if (*pfVar13 < *local_1168) {
                          pfVar15 = &local_10f4;
                        }
                        local_10cc = *pfVar14;
                        local_116c = *(int *)(iVar8 + 4);
                        local_10c8 = *pfVar20;
                        pfVar14 = (float *)(*(ushort *)(iVar8 + 10) * uVar12 + local_116c);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar11 + local_116c);
                        local_10d0 = *pfVar15;
                        fVar1 = pfVar14[2];
                        local_1190 = pfVar14 + 2;
                        if (fVar1 < pfVar13[2] || fVar1 == pfVar13[2]) {
                          local_1190 = pfVar13 + 2;
                        }
                        pfVar20 = pfVar14;
                        if (pfVar14[1] < pfVar13[1] || pfVar14[1] == pfVar13[1]) {
                          pfVar20 = pfVar13;
                        }
                        if (*pfVar14 < *pfVar13 || *pfVar14 == *pfVar13) {
                          pfVar14 = pfVar13;
                        }
                        local_10dc = *pfVar14;
                        local_10d4 = *local_1190;
                        local_10d8 = pfVar20[1];
                        pfVar14 = &local_10d4;
                        if (local_10d4 < local_1168[2] || local_10d4 == local_1168[2]) {
                          pfVar14 = local_1168 + 2;
                        }
                        pfVar13 = local_1168 + 1;
                        if (local_1168[1] <= local_10d8 && local_10d8 != local_1168[1]) {
                          pfVar13 = &local_10d8;
                        }
                        pfVar20 = local_1168;
                        if (*local_1168 <= local_10dc && local_10dc != *local_1168) {
                          pfVar20 = &local_10dc;
                        }
                        local_10bc = *pfVar14;
                        local_10c0 = *pfVar13;
                        local_10c4 = *pfVar20;
                        pfVar14 = (float *)((int)local_10b8[0] + local_1188);
                        *pfVar14 = *pfVar15;
                        pfVar14[1] = local_10cc;
                        pfVar14[2] = local_10c8;
                        pfVar14 = (float *)((int)local_10b8[0] + local_1188 + 0xc);
                        *pfVar14 = local_10c4;
                        pfVar14[1] = local_10c0;
                        local_1188 = local_1188 + 0x18;
                        local_1120 = local_1120 + -1;
                        pfVar14[2] = local_10bc;
                      } while (local_1120 != 0);
                      local_1120 = 0;
                    }
                  }
                  else {
                    local_1120 = *(short *)(*(int *)(iVar27 + 0x14) + 2 + local_1118 * 4) * 0x10 +
                                 *(int *)(iVar27 + 0x44);
                    if (0 < iVar10) {
                      local_1168 = (float *)(local_1164 * 0x18);
                      local_1164 = local_1164 + iVar10;
                      local_116c = iVar10;
                      do {
                        uVar12 = (uint)*(ushort *)(iVar27 + 10);
                        iVar10 = *(int *)(iVar27 + 4);
                        uVar25 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                        uVar21 = (uint)*(ushort *)(local_1120 + 10);
                        iVar27 = *(int *)(local_1120 + 4);
                        uVar11 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(local_1120 + 8) * 4);
                        local_1110 = (int *)(*(uint *)(uVar21 * (*(uint *)(uVar12 * iVar26 + iVar10)
                                                                & uVar25) + iVar27) & uVar11);
                        uVar28 = *(uint *)(uVar21 * (*(uint *)(uVar12 * (iVar26 + 1) + iVar10) &
                                                    uVar25) + iVar27) & uVar11;
                        uVar11 = *(uint *)(uVar21 * (*(uint *)(uVar12 * (iVar26 + 2) + iVar10) &
                                                    uVar25) + iVar27) & uVar11;
                        iVar27 = *(int *)(iVar8 + 4);
                        iVar10 = *(ushort *)(iVar8 + 10) * uVar28;
                        fVar1 = *(float *)(iVar10 + 8 + iVar27);
                        pfVar13 = (float *)(*(ushort *)(iVar8 + 10) * uVar11 + iVar27);
                        pfVar20 = (float *)(iVar10 + iVar27);
                        pfVar14 = pfVar13 + 2;
                        iVar26 = iVar26 + 3;
                        if (fVar1 < *pfVar14 || fVar1 == *pfVar14) {
                          pfVar14 = pfVar20 + 2;
                        }
                        pfVar15 = pfVar13;
                        if (pfVar20[1] < pfVar13[1] || pfVar20[1] == pfVar13[1]) {
                          pfVar15 = pfVar20;
                        }
                        if (*pfVar20 < *pfVar13 || *pfVar20 == *pfVar13) {
                          pfVar13 = pfVar20;
                        }
                        pfVar24 = (float *)(*(int *)(iVar8 + 4) +
                                           (uint)*(ushort *)(iVar8 + 10) * (int)local_1110);
                        pfVar20 = pfVar24 + 2;
                        local_10e8 = *pfVar13;
                        local_10e4 = pfVar15[1];
                        local_10e0 = *pfVar14;
                        if (*pfVar14 < pfVar24[2]) {
                          pfVar20 = &local_10e0;
                        }
                        pfVar14 = pfVar24 + 1;
                        if (pfVar15[1] < pfVar24[1]) {
                          pfVar14 = &local_10e4;
                        }
                        pfVar15 = pfVar24;
                        if (*pfVar13 < *pfVar24) {
                          pfVar15 = &local_10e8;
                        }
                        local_110c = *pfVar15;
                        local_1104 = *pfVar20;
                        local_1108 = *pfVar14;
                        pfVar14 = (float *)(uVar11 * *(ushort *)(iVar8 + 10) + *(int *)(iVar8 + 4));
                        pfVar20 = (float *)(uVar28 * *(ushort *)(iVar8 + 10) + *(int *)(iVar8 + 4));
                        fVar1 = pfVar14[2];
                        pfVar13 = pfVar20 + 2;
                        if (pfVar20[2] <= fVar1 && fVar1 != pfVar20[2]) {
                          pfVar13 = pfVar14 + 2;
                        }
                        pfVar15 = pfVar20;
                        if (pfVar20[1] <= pfVar14[1] && pfVar14[1] != pfVar20[1]) {
                          pfVar15 = pfVar14;
                        }
                        if (*pfVar14 < *pfVar20 || *pfVar14 == *pfVar20) {
                          pfVar14 = pfVar20;
                        }
                        local_10fc = pfVar15[1];
                        local_1100 = *pfVar14;
                        local_10f8 = *pfVar13;
                        pfVar14 = &local_10f8;
                        if (local_10f8 < pfVar24[2] || local_10f8 == pfVar24[2]) {
                          pfVar14 = pfVar24 + 2;
                        }
                        pfVar13 = pfVar24 + 1;
                        if (pfVar24[1] <= local_10fc && local_10fc != pfVar24[1]) {
                          pfVar13 = &local_10fc;
                        }
                        if (*pfVar24 <= local_1100 && local_1100 != *pfVar24) {
                          pfVar24 = &local_1100;
                        }
                        local_1130 = *pfVar14;
                        local_1134 = *pfVar13;
                        local_1138 = *pfVar24;
                        pfVar14 = (float *)((int)local_10b8[0] + (int)local_1168);
                        *pfVar14 = local_110c;
                        pfVar14[1] = local_1108;
                        pfVar14[2] = local_1104;
                        pfVar14 = (float *)((int)(local_10b8[0] + 3) + (int)local_1168);
                        *pfVar14 = local_1138;
                        pfVar14[1] = local_1134;
                        local_1168 = local_1168 + 6;
                        local_116c = local_116c + -1;
                        pfVar14[2] = local_1130;
                        iVar27 = local_1124;
                      } while (local_116c != 0);
                    }
                  }
                  local_1180 = local_1180 + 1;
                } while (local_1180 < iVar9);
              }
              local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
              if ((local_1160 != 0.0) && (*(int *)((int)local_1160 + -4) != 0)) {
                FUN_00f47380((int)local_1160);
              }
            }
            local_118c = (int *)((int)local_118c + 1);
            iVar9 = local_1144;
          } while ((int)local_118c < local_1170);
        }
      }
      local_1184 = local_1184 + 1;
    } while (local_1184 < local_113c);
  }
  uVar25 = local_1140;
  if (local_1140 != 0) {
    local_1050 = local_1038;
    local_1048 = &local_838;
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),3);
    local_104c = local_1050;
    local_1040 = local_1050;
    if (local_1140 == 0) {
      memcpy(local_1038,local_1038,0);
      local_104c = local_104c + -((int)local_1038 - (int)local_1038 >> 2);
    }
    else {
      local_1170 = 0;
      FUN_00766950(&local_1050,local_1050,local_1140,&local_1170);
    }
    local_838 = local_820;
    local_830 = &local_20;
    GHIDRA_PART(uchar, local_14, 0) = 5;
    local_1170 = -1;
    local_834 = local_838;
    local_828 = local_838;
    FUN_00736090(&local_838,uVar25,&local_1170);
    iVar9 = 0;
    if (0 < (int)uVar25) {
      do {
        local_1050[iVar9] = iVar9;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar25);
    }
    local_109c = *local_10b8[0];
    local_1098 = local_10b8[0][1];
    local_1094 = local_10b8[0][2];
    local_1090 = local_10b8[0][3];
    local_108c = local_10b8[0][4];
    local_1088 = local_10b8[0][5];
    local_1160 = local_109c;
    local_115c = local_1098;
    local_1158 = local_1094;
    local_1154 = local_1090;
    local_1150 = local_108c;
    local_114c = local_1088;
    if (1 < (int)uVar25) {
      pfVar14 = local_10b8[0] + 9;
      iVar9 = uVar25 - 1;
      do {
        if (local_109c <= local_1090) {
          fVar1 = pfVar14[-3];
          if (fVar1 < local_109c) {
            local_109c = fVar1;
            local_1160 = fVar1;
          }
          fVar1 = *pfVar14;
          if (local_1090 < fVar1) {
            local_1090 = fVar1;
            local_1154 = fVar1;
          }
          fVar1 = pfVar14[-2];
          if (fVar1 < local_1098) {
            local_1098 = fVar1;
            local_115c = fVar1;
          }
          fVar1 = pfVar14[1];
          if (local_108c < fVar1) {
            local_108c = fVar1;
            local_1150 = fVar1;
          }
          fVar1 = pfVar14[-1];
          if (fVar1 < local_1094) {
            local_1094 = fVar1;
            local_1158 = fVar1;
          }
          fVar1 = pfVar14[2];
          if (local_1088 < fVar1) {
            local_1088 = fVar1;
            local_114c = fVar1;
          }
        }
        else {
          local_109c = pfVar14[-3];
          local_1098 = pfVar14[-2];
          local_1094 = pfVar14[-1];
          local_1090 = *pfVar14;
          local_108c = pfVar14[1];
          local_1088 = pfVar14[2];
          local_1160 = local_109c;
          local_115c = local_1098;
          local_1158 = local_1094;
          local_1154 = local_1090;
          local_1150 = local_108c;
          local_114c = pfVar14[2];
        }
        pfVar14 = pfVar14 + 6;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (param_2 != (float *)0x0) {
      param_2[3] = local_1154;
      param_2[4] = local_1150;
      *param_2 = local_1160;
      param_2[5] = local_114c;
      param_2[1] = local_115c;
      param_2[2] = local_1158;
    }
    local_10a4 = 0;
    local_10a0 = 0;
    local_1084 = 0;
    local_1080 = uVar25;
    local_107c = 0;
    local_1078 = (undefined4 *)0x0;
    local_1074 = (undefined4 *)0x0;
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),7);
    uVar11 = FUN_0072a8c0(&local_10a4,(int *)local_10b8,(int)local_1050,param_4,0x20);
    iVar9 = 0;
    if (0 < (int)uVar25) {
      do {
        if ((uint)local_1050[iVar9] < uVar25) {
          *(int *)(local_838 + local_1050[iVar9] * 4) = iVar9;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar25);
    }
    local_1070 = local_1160;
    fStack_106c = local_115c;
    fStack_1068 = local_1158;
    fStack_1064 = local_1160;
    local_1060 = local_1154;
    fStack_105c = local_1150;
    fStack_1058 = local_114c;
    fStack_1054 = local_1154;
    local_116c = FUN_00761500(local_1148,uVar25,uVar11 >> 1,(uint *)&local_1070,param_5);
    local_1170 = *(int *)(local_116c + 0x38);
    local_118c = (int *)0x0;
    local_1184 = 0;
    if (0 < local_113c) {
      do {
        iVar9 = *(int *)(*param_1 + local_1184 * 4);
        iVar8 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
        if (-1 < iVar8) {
          iVar9 = *(int *)(iVar9 + 8);
          iVar27 = *(int *)(iVar8 * 0x20 + 0x10 + iVar9);
          iVar9 = iVar8 * 0x20 + 0x10 + iVar9;
          iVar8 = 0;
          if (0 < iVar27) {
            iVar26 = (int)local_118c * 0x10;
            local_118c = (int *)((int)local_118c + iVar27);
            puVar22 = (undefined4 *)(iVar26 + local_1170);
            do {
              puVar16 = (undefined4 *)((uint)*(ushort *)(iVar9 + 10) * iVar8 + *(int *)(iVar9 + 4));
              uVar2 = *puVar16;
              uVar5 = puVar16[1];
              uVar6 = puVar16[2];
              iVar8 = iVar8 + 1;
              *puVar22 = *puVar16;
              puVar22[1] = uVar5;
              puVar22[2] = uVar6;
              puVar22[3] = uVar2;
              puVar22 = puVar22 + 4;
            } while (iVar8 < iVar27);
          }
        }
        local_1184 = local_1184 + 1;
      } while (local_1184 < local_113c);
    }
    iVar9 = local_116c;
    FUN_00729990(&local_10a4,*(int **)(local_116c + 0x3c));
    (**(code **)(*(int *)(iVar9 + 0x20) + 0x10))((void *)(iVar9 + 0x20));
    local_1124 = *(int *)(iVar9 + 0x34);
    if (param_3 != (int *)0x0) {
      iVar9 = (int)((ulonglong)((longlong)(param_3[1] - *param_3) * -0x2aaaaaab) >> 0x20);
      param_3[1] = param_3[1] + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * 0xc;
    }
    local_1110 = (int *)FUN_0067dd70();
    uVar25 = 0;
    local_1174 = 0;
    local_1184 = 0;
    if (0 < local_113c) {
      do {
        iVar9 = *(int *)(*param_1 + local_1184 * 4);
        local_1138 = 0.0;
        local_1134 = 0.0;
        local_1130 = 3.67348e-40;
        piStack_112c = (int *)0x0;
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),8);
        local_1148 = iVar9;
        iVar8 = FUN_0071ddc0(iVar9,0x15,0,6,0xe);
        piVar17 = (int *)0x0;
        if (-1 < iVar8) {
          iVar27 = *(int *)(iVar9 + 8);
          iVar8 = iVar8 * 0x20;
          local_1138 = *(float *)(iVar8 + 0x10 + iVar27);
          piVar4 = *(int **)(iVar8 + 0x1c + iVar27);
          iVar27 = iVar8 + 0x10 + iVar27;
          local_1134 = *(float *)(iVar27 + 4);
          local_1130 = *(float *)(iVar27 + 8);
          piVar17 = piStack_112c;
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
            piVar17 = piVar4;
            piStack_112c = piVar4;
          }
        }
        local_1170 = FUN_0071ddc0(iVar9,1,-1,3,0xe);
        if (-1 < local_1170) {
          local_1168 = (float *)((*(int *)(iVar9 + 0x20) - *(int *)(iVar9 + 0x1c)) / 0x8c);
          local_1190 = (float *)0x0;
          if (0 < (int)local_1168) {
            local_1144 = 0;
            do {
              iVar9 = *(int *)(local_1148 + 0x1c) + local_1144;
              local_1118 = FUN_0071e040(local_1148,(int)local_1190,local_1170);
              if (-1 < local_1118) {
                local_1160 = 0.0;
                local_115c = 0.0;
                local_1158 = 0.0;
                local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),9);
                FUN_0071ee10(local_1148,&local_1160,(int *)local_1190,(int *)&DAT_00000004,
                             (int *)0xffffffff);
                local_111c = (int)local_115c - (int)local_1160 >> 2;
                local_1164 = 0;
                if (0 < local_111c) {
                  do {
                    piVar17 = (int *)(*(int *)(local_1148 + 0x30) +
                                     *(int *)((int)local_1160 + local_1164 * 4) * 0x14);
                    iVar8 = *piVar17;
                    if ((iVar8 < 1) || (9 < iVar8)) {
                      local_117c = 0;
                    }
                    else if (iVar8 == 9) {
                      local_117c = 1;
                    }
                    else {
                      local_117c = ((int)(char)(&DAT_0140cf84)[iVar8] + (piVar17[3] - piVar17[2])) /
                                   (int)(char)(&DAT_0140cf90)[iVar8];
                    }
                    iVar8 = piVar17[2];
                    local_118c = (int *)0xffffffff;
                    if (local_1134 != 0.0) {
                      iVar27 = (**(code **)(*local_1110 + 0x28))
                                         ((void *)(local_1110), *(undefined4 *)
                                           (((uint)local_1130 >> 0x10) * piVar17[4] +
                                           (int)local_1134));
                      this_00 = *(void **)(iVar27 + 4);
                      if (((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) &&
                         (piVar17 = (int *)D3D9GetShaderData(this_00,0x20f), piVar17 != (int *)0x0)) {
                        local_118c = (int *)*piVar17;
                      }
                    }
                    if (param_3 != (int *)0x0) {
                      FUN_0072b560(param_3,uVar25,local_117c + uVar25,(int)local_118c);
                    }
                    if (*(int *)(iVar9 + 0x44) == *(int *)(iVar9 + 0x48)) {
                      if (0 < local_117c) {
                        local_118c = (int *)local_117c;
                        do {
                          if (*(uint *)(local_838 + uVar25 * 4) < local_1140) {
                            puVar18 = (uint *)(*(uint *)(local_838 + uVar25 * 4) * 0x10 + local_1124
                                              );
                            *puVar18 = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4) &
                                       *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar8 +
                                                *(int *)(iVar9 + 4));
                            puVar18[1] = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4)
                                         & *(uint *)((uint)*(ushort *)(iVar9 + 10) * (iVar8 + 1) +
                                                    *(int *)(iVar9 + 4));
                            iVar27 = iVar8 + 2;
                            iVar8 = iVar8 + 3;
                            puVar18[2] = *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar9 + 8) * 4)
                                         & *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar27 +
                                                    *(int *)(iVar9 + 4));
                            puVar18[3] = uVar25;
                          }
                          uVar25 = uVar25 + 1;
                          local_118c = (int *)((int)local_118c + -1);
                          local_1174 = uVar25;
                        } while (local_118c != (int *)0x0);
                      }
                    }
                    else {
                      iVar27 = *(short *)(*(int *)(iVar9 + 0x14) + 2 + local_1118 * 4) * 0x10 +
                               *(int *)(iVar9 + 0x44);
                      if (0 < local_117c) {
                        local_118c = (int *)local_117c;
                        do {
                          if (*(uint *)(local_838 + uVar25 * 4) < local_1140) {
                            puVar18 = (uint *)(*(uint *)(local_838 + uVar25 * 4) * 0x10 + local_1124
                                              );
                            *puVar18 = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                 (*(uint *)(&DAT_0140d15c +
                                                           (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                 *(uint *)((uint)*(ushort *)(iVar9 + 10) * iVar8 +
                                                          *(int *)(iVar9 + 4))) +
                                                *(int *)(iVar27 + 4)) &
                                       *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4);
                            puVar18[1] = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                   (*(uint *)(&DAT_0140d15c +
                                                             (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                   *(uint *)((uint)*(ushort *)(iVar9 + 10) *
                                                             (iVar8 + 1) + *(int *)(iVar9 + 4))) +
                                                  *(int *)(iVar27 + 4)) &
                                         *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4
                                                  );
                            puVar18[2] = *(uint *)((uint)*(ushort *)(iVar27 + 10) *
                                                   (*(uint *)(&DAT_0140d15c +
                                                             (uint)*(ushort *)(iVar9 + 8) * 4) &
                                                   *(uint *)((uint)*(ushort *)(iVar9 + 10) *
                                                             (iVar8 + 2) + *(int *)(iVar9 + 4))) +
                                                  *(int *)(iVar27 + 4)) &
                                         *(uint *)(&DAT_0140d15c + (uint)*(ushort *)(iVar27 + 8) * 4
                                                  );
                            iVar8 = iVar8 + 3;
                            puVar18[3] = local_1174;
                            uVar25 = local_1174;
                          }
                          uVar25 = uVar25 + 1;
                          local_118c = (int *)((int)local_118c + -1);
                          local_1174 = uVar25;
                        } while (local_118c != (int *)0x0);
                      }
                    }
                    local_1164 = local_1164 + 1;
                  } while (local_1164 < local_111c);
                }
                local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),8);
                if ((local_1160 != 0.0) && (*(int *)((int)local_1160 + -4) != 0)) {
                  FUN_00f47380((int)local_1160);
                }
              }
              local_1144 = local_1144 + 0x8c;
              local_1190 = (float *)((int)local_1190 + 1);
              piVar17 = piStack_112c;
            } while ((int)local_1190 < (int)local_1168);
          }
        }
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),7);
        if (piVar17 != (int *)0x0) {
          (**(code **)(*piVar17 + 4))((void *)(piVar17));
        }
        local_1184 = local_1184 + 1;
      } while (local_1184 < local_113c);
    }
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),6);
    if (local_1078 != (undefined4 *)0x0) {
      FUN_00729870((int)local_1078);
      *local_1078 = DAT_0162b1f0;
      DAT_0162b1f0 = local_1078;
    }
    if (local_1074 != (undefined4 *)0x0) {
      FUN_00729870((int)local_1074);
      *local_1074 = DAT_0162b1f0;
      DAT_0162b1f0 = local_1074;
    }
    if ((local_838 != (undefined1 *)0x0) && (local_838 != local_828)) {
      FUN_00f47380((int)local_838);
    }
    if ((local_1050 != (undefined4 *)0x0) && (local_1050 != local_1040)) {
      FUN_00f47380((int)local_1050);
    }
    if ((local_10b8[0] != (float *)0x0) && (local_10b8[0][-1] != 0.0)) {
      FUN_00f47380((int)local_10b8[0]);
    }
    ExceptionList = local_1c;
    return local_116c;
  }
  if ((local_10b8[0] != (float *)0x0) && (local_10b8[0][-1] != 0.0)) {
    FUN_00f47380((int)local_10b8[0]);
  }
  ExceptionList = local_1c;
  return 0;
}
#undef local_1190
#undef local_118c
#undef local_1188
#undef local_1184
#undef local_1180
#undef local_117c
#undef local_1174
#undef local_1170
#undef local_116c
#undef local_1168
#undef local_1164
#undef local_1160
#undef local_115c
#undef local_1158
#undef local_1154
#undef local_1150
#undef local_114c
#undef local_1148
#undef local_1144
#undef local_1140
#undef local_113c
#undef local_1138
#undef local_1134
#undef local_1130
#undef piStack_112c
#undef local_1124
#undef local_1120
#undef local_111c
#undef local_1118
#undef local_1110
#undef local_110c
#undef local_1108
#undef local_1104
#undef local_1100
#undef local_10fc
#undef local_10f8
#undef local_10f4
#undef local_10f0
#undef local_10ec
#undef local_10e8
#undef local_10e4
#undef local_10e0
#undef local_10dc
#undef local_10d8
#undef local_10d4
#undef local_10d0
#undef local_10cc
#undef local_10c8
#undef local_10c4
#undef local_10c0
#undef local_10bc
#undef local_10b8
#undef local_10a4
#undef local_10a0
#undef local_109c
#undef local_1098
#undef local_1094
#undef local_1090
#undef local_108c
#undef local_1088
#undef local_1084
#undef local_1080
#undef local_107c
#undef local_1078
#undef local_1074
#undef local_1070
#undef fStack_106c
#undef fStack_1068
#undef fStack_1064
#undef local_1060
#undef fStack_105c
#undef fStack_1058
#undef fStack_1054
#undef local_1050
#undef local_104c
#undef local_1048
#undef local_1040
#undef local_1038
#undef local_838
#undef local_834
#undef local_830
#undef local_828
#undef local_820
#undef uStack_24
#undef local_20
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0072d5a0 @ 0x0072d5a0 (SporeApp(V2).c:481282) [code_label, frame, regvars, vcall_this]
int FUN_0072d5a0(undefined4 *param_1, float *param_2, int *param_3, uint param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01210f90();
  int *piVar1;
  int iVar2;
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01210f90;
  pvStack_c = ExceptionList;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    ExceptionList = &pvStack_c;
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_00424430(local_20,(int *)0x0,(int *)&param_1);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*param_1)((void *)(param_1), 1);
    }
  }
  iVar2 = FUN_0072c270(local_20,local_20,param_2,param_3,param_4,param_5);
  local_4 = 0xffffffff;
  FUN_0041eb80(local_20);
  ExceptionList = pvStack_c;
  return iVar2;
}
#undef local_20
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0072d6a0 @ 0x0072d6a0 (SporeApp(V2).c:481334) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0072d6a0_ghidra(uint param_1, int param_2, int param_3, void *param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_01210fff();
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *extraout_ECX;
  int extraout_ECX_00;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c5 GHIDRA_FVAR(char, 0xc5)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined2, 0x7c)
#define uStack_7a GHIDRA_FVAR(undefined2, 0x7a)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined2, 0x74)
#define uStack_72 GHIDRA_FVAR(undefined2, 0x72)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(ushort, 0x5c)
#define local_5a GHIDRA_FVAR(ushort, 0x5a)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined2, 0x4c)
#define uStack_4a GHIDRA_FVAR(undefined2, 0x4a)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define aiStack_1c GHIDRA_FARR(int, [3], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210fff;
  pvStack_c = ExceptionList;
  local_c5 = '\0';
  ExceptionList = &pvStack_c;
  FUN_0072c1e0(local_44,param_1,&local_c5);
  local_4 = 0;
  local_b4 = 0;
  if (0 < (int)param_1) {
    do {
      if (*(char *)(local_44[0] + local_b4) == '\0') {
        iVar11 = *(int *)(param_2 + local_b4 * 4);
        local_b0 = *(int **)(iVar11 + 0x24);
        if ((local_b0 != (int *)0x0) && (*(int *)(iVar11 + 8) != 0)) {
          local_b8 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
          if (local_b8 == (undefined4 *)0x0) {
            local_b8 = (undefined4 *)0x0;
          }
          else {
            *local_b8 = &PTR_FUN_013ef094;
            LOCK();
            local_b8[1] = 0;
            UNLOCK();
            *local_b8 = &PTR_FUN_013eb8d0;
            local_b8[2] = 0;
            local_b8[3] = 0;
            local_b8[4] = 0;
            local_b8[7] = 0;
            local_b8[8] = 0;
            local_b8[9] = 0;
            local_b8[0xc] = 0;
            local_b8[0xd] = 0;
            local_b8[0xe] = 0;
            local_b8[0x11] = 0;
            local_b8[0x12] = 0;
            local_b8[0x13] = 0;
          }
          puVar5 = local_b8;
          if (local_b8 != (undefined4 *)0x0) {
            LOCK();
            local_b8[1] = local_b8[1] + 1;
            UNLOCK();
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          local_98 = local_b8;
          local_c4 = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
          if (local_c4 == (int *)0x0) {
            local_c4 = (int *)0x0;
          }
          else {
            *local_c4 = (int)&PTR_purecall_013eb938;
            local_c4[1] = (int)&PTR_FUN_013ef094;
            LOCK();
            local_c4[2] = 0;
            UNLOCK();
            *local_c4 = (int)&PTR_FUN_013ef09c;
            local_c4[1] = (int)&PTR_LAB_013ef098;
            local_c4[3] = 0;
            local_c4[4] = 0;
            local_c4[5] = 0;
            local_c4[8] = 0;
          }
          local_70 = local_c4;
          if (local_c4 != (int *)0x0) {
            (**(code **)*local_c4)((void *)(local_c4));
          }
          piVar8 = local_b0;
          local_a0 = 0;
          local_d8 = (int *)0x0;
          GHIDRA_PART(uchar, local_4, 0) = 3;
          local_a4 = FUN_00729b20(local_b0,param_5,&local_d8);
          iVar11 = *piVar8;
          piVar6 = puVar5 + 2;
          FUN_00475260(piVar6,(uint)*(ushort *)(iVar11 + 0xc));
          bVar3 = *(byte *)(iVar11 + 0xf);
          local_c0 = piVar8[3];
          local_d0 = (uint)bVar3;
          if ((undefined4 *)(uint)*(ushort *)(iVar11 + 0xc) != (undefined4 *)0x0) {
            GHIDRA_PART(ushort, local_d0, 0) = (ushort)bVar3;
            iVar9 = 0;
            local_d4 = (int *)(iVar11 + 0x1f);
            local_5a = (ushort)local_d0;
            local_58 = local_d8;
            local_bc = (undefined4 *)(uint)*(ushort *)(iVar11 + 0xc);
            local_64 = local_c0;
            do {
              switch(*(undefined1 *)((int)local_d4 + -3)) {
              case 0: ;
              case 4: ;
              case 5: ;
              case 6: ;
              case 8: ;
              case 9: ;
              case 0xb: ;
              case 0xd: ;
              case 0xe: ;
              case 0xf: ;
                bVar3 = 4;
                break;
              case 1: ;
              case 7: ;
              case 10: ;
              case 0xc: ;
              case 0x10: ;
                bVar3 = 8;
                break;
              case 2: ;
                bVar3 = 0xc;
                break;
              case 3: ;
                bVar3 = 0x10;
                break;
              default: ;
                bVar3 = 0;
              }
              iVar11 = (uint)*(ushort *)((int)local_d4 + -5) + (int)local_a4;
              local_5c = (ushort)bVar3;
              local_60 = iVar11;
              if (local_d8 != (int *)0x0) {
                (**(code **)*local_d8)((void *)(local_d8));
              }
              piVar8 = (int *)(*piVar6 + 0x10 + iVar9);
              *(ushort *)((int)piVar8 + 10) = (ushort)local_d0;
              *piVar8 = local_c0;
              piVar8[1] = iVar11;
              *(ushort *)(piVar8 + 2) = local_5c;
              piVar1 = (int *)piVar8[3];
              GHIDRA_PART(uchar, local_4, 0) = 4;
              if (local_d8 != piVar1) {
                if (local_d8 != (int *)0x0) {
                  (**(code **)*local_d8)((void *)(local_d8));
                }
                piVar8[3] = (int)local_d8;
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))((void *)(piVar1));
                }
              }
              GHIDRA_PART(uchar, local_4, 0) = 3;
              if (local_d8 != (int *)0x0) {
                (**(code **)(*local_d8 + 4))((void *)(local_d8));
              }
              uVar4 = SemanticFromRw(*(undefined4 *)((int)local_d4 + 1));
              *(undefined4 *)(*piVar6 + iVar9) = uVar4;
              *(uint *)(*piVar6 + 4 + iVar9) = (uint)*extraout_ECX;
              uVar4 = DataTypeFromRw((uint)extraout_ECX[-3]);
              *(undefined4 *)(*piVar6 + 8 + iVar9) = uVar4;
              switch(*(undefined4 *)(*piVar6 + iVar9)) {
              case 1: ;
              case 9: ;
              case 10: ;
              case 0xc: ;
                uVar4 = 0;
                break;
              case 2: ;
              case 0xd: ;
                uVar4 = 1;
                break;
              case 3: ;
              case 4: ;
              case 5: ;
              case 8: ;
              case 0x10: ;
              case 0x11: ;
                uVar4 = 2;
                break;
              default: ;
                uVar4 = 0xe;
              }
              *(undefined4 *)(*piVar6 + 0xc + iVar9) = uVar4;
              local_d4 = (int *)(extraout_ECX_00 + 0xc);
              iVar9 = iVar9 + 0x20;
              local_bc = (undefined4 *)((int)local_bc - 1);
            } while (local_bc != (undefined4 *)0x0);
          }
          local_c0 = local_b4;
          if ((int)local_b4 < (int)param_1) {
            local_a8 = (undefined4 *)(param_3 + local_b4 * 4);
            local_a4 = (undefined4 *)(param_2 - param_3);
            do {
              puVar5 = local_b8;
              if (((*(char *)(local_44[0] + local_c0) == '\0') &&
                  (*(int **)(*(int *)((int)local_a8 + (int)local_a4) + 0x24) == local_b0)) &&
                 (local_bc = *(undefined4 **)(*(int *)((int)local_a8 + (int)local_a4) + 8),
                 local_bc != (undefined4 *)0x0)) {
                piVar8 = local_b8 + 7;
                iVar11 = (int)(local_b8[8] - local_b8[7]) / 0x8c;
                iStack_6c = iVar11;
                FUN_00475430(piVar8);
                puVar10 = (undefined4 *)(iVar11 * 0x8c + *piVar8);
                puVar2 = (undefined4 *)puVar10[6];
                uVar12 = (int)(puVar5[3] - puVar5[2]) >> 5;
                uVar7 = (int)puVar2 - puVar10[5] >> 2;
                if (uVar7 < uVar12) {
                  uStack_74 = 0;
                  uStack_72 = 0;
                  FUN_0071e870(puVar10 + 5,puVar2,(undefined4 *)(uVar12 - uVar7),
                               (undefined4 *)&uStack_74);
                }
                else {
                  local_d0 = puVar10[5] + uVar12 * 4;
                  puVar10[6] = puVar10[6] + ((int)((int)puVar2 - local_d0) >> 2) * -4;
                }
                iVar11 = 0;
                if (0 < (int)uVar12) {
                  uStack_9c = 0xffff0000;
                  do {
                    uStack_9c = CONCAT22(GHIDRA_PART(ushort, uStack_9c, 2),(short)iVar11);
                    *(undefined4 *)(puVar10[5] + iVar11 * 4) = uStack_9c;
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < (int)uVar12);
                }
                uVar4 = local_bc[2];
                local_d4 = (int *)0x0;
                local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
                puVar5 = FUN_00729bd0(local_bc,param_5,&local_d4);
                piVar8 = local_d4;
                puVar10[4] = local_b0[3];
                uStack_4c = 2;
                uStack_4a = 2;
                piStack_48 = local_d4;
                uStack_54 = uVar4;
                puStack_50 = puVar5;
                if (local_d4 != (int *)0x0) {
                  (**(code **)*local_d4)((void *)(local_d4));
                }
                *puVar10 = uVar4;
                puVar10[1] = puVar5;
                *(undefined2 *)(puVar10 + 2) = 2;
                *(undefined2 *)((int)puVar10 + 10) = 2;
                piVar6 = (int *)puVar10[3];
                GHIDRA_PART(uchar, local_4, 0) = 6;
                if (piVar8 != piVar6) {
                  if (piVar8 != (int *)0x0) {
                    (**(code **)*piVar8)((void *)(piVar8));
                  }
                  puVar10[3] = piVar8;
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  }
                }
                local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
                if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 4))((void *)(piVar8));
                }
                local_d0 = local_c0;
                if ((int)local_c0 < (int)param_1) {
                  puStack_ac = local_a8;
                  puVar5 = local_bc;
                  do {
                    if (((*(char *)(local_44[0] + local_d0) == '\0') &&
                        (iVar11 = *(int *)((int)local_a4 + (int)puStack_ac),
                        *(undefined4 **)(iVar11 + 8) == puVar5)) &&
                       (*(int **)(iVar11 + 0x24) == local_b0)) {
                      switch(puVar5[5]) {
                      case 1: ;
                        uStack_94 = 1;
                        break;
                      case 2: ;
                        uStack_94 = 2;
                        break;
                      case 3: ;
                        uStack_94 = 3;
                        break;
                      default: ;
                        uStack_94 = 4;
                        break;
                      case 5: ;
                        uStack_94 = 5;
                        break;
                      case 6: ;
                        uStack_94 = 6;
                      }
                      iStack_8c = *(int *)(iVar11 + 0x14);
                      iStack_88 = *(int *)(iVar11 + 0x18) + iStack_8c;
                      iVar11 = local_a0 + 1;
                      puVar5 = (undefined4 *)local_b8[0xd];
                      iStack_90 = iStack_6c;
                      iStack_84 = local_a0;
                      if (puVar5 < (undefined4 *)local_b8[0xe]) {
                        local_b8[0xd] = puVar5 + 5;
                        piVar8 = local_d4;
                        if (puVar5 != (undefined4 *)0x0) {
                          *puVar5 = uStack_94;
                          puVar5[1] = iStack_6c;
                          puVar5[2] = iStack_8c;
                          puVar5[3] = iStack_88;
                          puVar5[4] = local_a0;
                        }
                      }
                      else {
                        local_a0 = iVar11;
                        FUN_00428900(local_b8 + 0xc,puVar5,&uStack_94);
                        iVar11 = local_a0;
                      }
                      local_a0 = iVar11;
                      uStack_68 = *puStack_ac;
                      puVar5 = (undefined4 *)local_c4[4];
                      if (puVar5 < (undefined4 *)local_c4[5]) {
                        local_c4[4] = (int)(puVar5 + 1);
                        if (puVar5 != (undefined4 *)0x0) {
                          *puVar5 = uStack_68;
                        }
                      }
                      else {
                        eastl_sp_vector_allocator_DoInsertValue_012f30(local_c4 + 3,puVar5,&uStack_68);
                      }
                      *(undefined1 *)(local_44[0] + local_d0) = 1;
                      puVar5 = local_bc;
                    }
                    puStack_ac = puStack_ac + 1;
                    local_d0 = local_d0 + 1;
                  } while ((int)local_d0 < (int)param_1);
                }
                GHIDRA_PART(uchar, local_4, 0) = 3;
                if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 4))((void *)(piVar8));
                }
              }
              local_a8 = local_a8 + 1;
              local_c0 = local_c0 + 1;
            } while ((int)local_c0 < (int)param_1);
          }
          piVar8 = local_c4;
          if (local_b8[0xc] != local_b8[0xd]) {
            piVar6 = FUN_004728e0(local_c4,aiStack_1c);
            iStack_84 = *piVar6;
            iStack_80 = piVar6[1];
            uStack_7c = (undefined2)piVar6[2];
            uStack_7a = *(undefined2 *)((int)piVar6 + 10);
            piStack_78 = (int *)piVar6[3];
            GHIDRA_PART(uchar, local_4, 0) = 7;
            uStack_94 = 0x15;
            iStack_90 = 0;
            iStack_8c = 6;
            iStack_88 = 8;
            if (piStack_78 != (int *)0x0) {
              (**(code **)*piStack_78)((void *)(piStack_78));
            }
            puVar5 = local_b8;
            GHIDRA_PART(uchar, local_4, 0) = 8;
            FUN_0041f7d0(local_b8 + 2,&uStack_94);
            GHIDRA_PART(uchar, local_4, 0) = 7;
            if (piStack_78 != (int *)0x0) {
              (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
            }
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (piStack_10 != (int *)0x0) {
              (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
            }
            iVar11 = puVar5[3];
            piStack_cc = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
            FUN_00714260(piVar8[3],piVar8[4] - piVar8[3] >> 2,(int *)&piStack_cc);
            if (piStack_cc != (int *)0x0) {
              FUN_00714050(piStack_cc,*(int **)(iVar11 + -4));
              piVar1 = piStack_cc;
              piVar6 = *(int **)(iVar11 + -4);
              piVar8 = local_c4;
              if (piStack_cc != piVar6) {
                if (piStack_cc != (int *)0x0) {
                  (**(code **)*piStack_cc)((void *)(piStack_cc));
                }
                *(int **)(iVar11 + -4) = piVar1;
                piVar8 = local_c4;
                if (piVar6 != (int *)0x0) {
                  (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  piVar8 = local_c4;
                }
              }
            }
            piVar6 = *(int **)((int)param_4 + 4);
            if (piVar6 < *(int **)((int)param_4 + 8)) {
              *(int **)((int)param_4 + 4) = piVar6 + 1;
              if (piVar6 != (int *)0x0) {
                *piVar6 = (int)puVar5;
                LOCK();
                puVar5[1] = puVar5[1] + 1;
                UNLOCK();
              }
            }
            else {
              FUN_00424430(param_4,piVar6,(int *)&local_98);
            }
            GHIDRA_PART(uchar, local_4, 0) = 3;
            if (piStack_cc != (int *)0x0) {
              (**(code **)(*piStack_cc + 4))((void *)(piStack_cc));
            }
          }
          GHIDRA_PART(uchar, local_4, 0) = 2;
          if (local_d8 != (int *)0x0) {
            (**(code **)(*local_d8 + 4))((void *)(local_d8));
          }
          GHIDRA_PART(uchar, local_4, 0) = 1;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
          if (local_98 != (undefined4 *)0x0) {
            piVar8 = local_98 + 1;
            LOCK();
            iVar11 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar11 == 1) {
              LOCK();
              *piVar8 = 1;
              UNLOCK();
              (**(code **)*local_98)((void *)(local_98), 1);
            }
          }
        }
      }
      local_b4 = local_b4 + 1;
    } while ((int)local_b4 < (int)param_1);
  }
  if ((local_44[0] != 0) && (local_44[0] != local_34)) {
    FUN_00f47380(local_44[0]);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_d8
#undef local_d4
#undef local_d0
#undef piStack_cc
#undef local_c5
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef puStack_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef uStack_9c
#undef local_98
#undef uStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef uStack_7c
#undef uStack_7a
#undef piStack_78
#undef uStack_74
#undef uStack_72
#undef local_70
#undef iStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_5a
#undef local_58
#undef uStack_54
#undef puStack_50
#undef uStack_4c
#undef uStack_4a
#undef piStack_48
#undef local_44
#undef local_34
#undef aiStack_1c
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0072e010 @ 0x0072e010 (SporeApp(V2).c:481826) [code_label, frame, regvars, vcall_this]
void FUN_0072e010(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x258);
  extern uint LAB_01211265();
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int ***pppiVar5;
  int **ppiVar6;
  undefined3 uVar7;
  undefined1 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  short sVar16;
  int **ppiVar17;
  uint uVar18;
  undefined **ppuVar19;
  int **this_00;
  int *piVar20;
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_248 GHIDRA_FVAR(int **, 0x248)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(int, 0x23c)
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(int *, 0x230)
#define local_214 GHIDRA_FVAR(int **, 0x214)
#define local_210 GHIDRA_FVAR(int **, 0x210)
#define piStack_20c GHIDRA_FVAR(int *, 0x20c)
#define local_208 GHIDRA_FVAR(int **, 0x208)
#define iStack_204 GHIDRA_FVAR(int, 0x204)
#define iStack_200 GHIDRA_FVAR(int, 0x200)
#define piStack_1fc GHIDRA_FVAR(int *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int *, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4 *, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FARR(int, [5], 0x1e4)
#define local_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined2, 0x1cc)
#define local_1ca GHIDRA_FVAR(undefined2, 0x1ca)
#define local_1c8 GHIDRA_FVAR(int *, 0x1c8)
#define uStack_1c4 GHIDRA_FVAR(undefined2, 0x1c4)
#define uStack_1c2 GHIDRA_FVAR(undefined2, 0x1c2)
#define uStack_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(int *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b4 GHIDRA_FVAR(int, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define local_1ac GHIDRA_FVAR(int *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(int *, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined2, 0x19c)
#define uStack_19a GHIDRA_FVAR(undefined2, 0x19a)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define iStack_190 GHIDRA_FVAR(int, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined2, 0x18c)
#define uStack_18a GHIDRA_FVAR(undefined2, 0x18a)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined2, 0x17c)
#define uStack_17a GHIDRA_FVAR(undefined2, 0x17a)
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define iStack_170 GHIDRA_FVAR(int, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined2, 0x16c)
#define uStack_16a GHIDRA_FVAR(undefined2, 0x16a)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined2, 0x15c)
#define sStack_15a GHIDRA_FVAR(short, 0x15a)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define iStack_154 GHIDRA_FVAR(int, 0x154)
#define piStack_150 GHIDRA_FVAR(int *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined2, 0x14c)
#define uStack_14a GHIDRA_FVAR(undefined2, 0x14a)
#define piStack_148 GHIDRA_FVAR(int *, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define iStack_140 GHIDRA_FVAR(int, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined2, 0x13c)
#define uStack_13a GHIDRA_FVAR(undefined2, 0x13a)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define iStack_130 GHIDRA_FVAR(int, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined2, 0x12c)
#define uStack_12a GHIDRA_FVAR(undefined2, 0x12a)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(undefined2, 0x11c)
#define local_11a GHIDRA_FVAR(undefined2, 0x11a)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined2, 0x10c)
#define uStack_10a GHIDRA_FVAR(undefined2, 0x10a)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined2, 0xfc)
#define uStack_fa GHIDRA_FVAR(undefined2, 0xfa)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined2, 0xec)
#define uStack_ea GHIDRA_FVAR(undefined2, 0xea)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined2, 0xdc)
#define uStack_da GHIDRA_FVAR(undefined2, 0xda)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined2, 0xcc)
#define uStack_ca GHIDRA_FVAR(undefined2, 0xca)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(int ***, 0xc4)
#define local_c0 GHIDRA_FVAR(int ***, 0xc0)
#define local_bc GHIDRA_FVAR(int ***, 0xbc)
#define local_b4 GHIDRA_FVAR(int ***, 0xb4)
#define local_ac GHIDRA_FARR(int **, [8], 0xac)
#define local_8c GHIDRA_FVAR(int **, 0x8c)
#define local_88 GHIDRA_FVAR(int **, 0x88)
#define local_84 GHIDRA_FVAR(int **, 0x84)
#define local_7c GHIDRA_FVAR(int **, 0x7c)
#define local_74 GHIDRA_FARR(int *, [8], 0x74)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3c GHIDRA_FARR(int, [8], 0x3c)
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211265;
  pvStack_c = ExceptionList;
  this = (void *)param_1[6];
  ExceptionList = &pvStack_c;
  iVar10 = FUN_011e23a0((int)this);
  local_1a8 = (int *)FUN_0067dd70();
  local_8c = local_74;
  local_84 = &local_54;
  local_54 = local_3c;
  local_4c = local_1c;
  local_c4 = local_ac;
  local_bc = &local_8c;
  ppuVar19 = (undefined **)0x0;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  uVar7 = GHIDRA_PART(uint3, local_4, 1);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_c0 = local_c4;
  local_b4 = local_c4;
  local_88 = local_8c;
  local_7c = local_8c;
  local_50 = local_54;
  local_44 = local_54;
  if (0 < iVar10) {
    do {
      local_24c = 0;
      local_248 = (int **)0x0;
      local_240 = 0;
      local_23c = 0;
      local_238 = 0;
      local_244 = 0;
      _eh_vector_constructor_iterator_(&local_234,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_234 = 0;
      local_230 = (int *)&DAT_00000001;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
      FUN_011e28e0(this,ppuVar19,&local_24c);
      pppiVar5 = local_c0;
      ppiVar6 = local_88;
      if (local_24c == 0x20007) {
        local_208 = local_248;
        if (local_50 < local_4c) {
          piVar20 = local_50 + 1;
          if (local_50 != (int *)0x0) {
            *local_50 = (int)local_248;
          }
        }
        else {
          FUN_006c1570(&local_54,local_50,&local_208);
          pppiVar5 = local_c0;
          ppiVar6 = local_88;
          piVar20 = local_50;
        }
      }
      else {
        piVar20 = local_50;
        if (local_24c == 0x2001a) {
          local_208 = local_248;
          if (local_c0 < local_bc) {
            pppiVar5 = local_c0 + 1;
            if (local_c0 != (int ***)0x0) {
              *local_c0 = local_248;
              ppiVar6 = local_88;
              piVar20 = local_50;
            }
          }
          else {
            FUN_006c1570(&local_c4,local_c0,&local_208);
            pppiVar5 = local_c0;
            ppiVar6 = local_88;
            piVar20 = local_50;
          }
        }
        else if (local_24c == 0x200af) {
          local_208 = local_248;
          if (local_88 < local_84) {
            ppiVar6 = local_88 + 1;
            if (local_88 != (int **)0x0) {
              *local_88 = (int *)local_248;
              piVar20 = local_50;
            }
          }
          else {
            FUN_006c1570(&local_8c,local_88,&local_208);
            pppiVar5 = local_c0;
            ppiVar6 = local_88;
            piVar20 = local_50;
          }
        }
      }
      local_50 = piVar20;
      local_88 = ppiVar6;
      local_c0 = pppiVar5;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      _eh_vector_destructor_iterator_(&local_234,8,4,sys_gui);
      ppuVar19 = (undefined **)((int)ppuVar19 + 1);
      uVar7 = GHIDRA_PART(uint3, local_4, 1);
    } while ((int)ppuVar19 < iVar10);
  }
  GHIDRA_PART(uint3, local_4, 1) = uVar7;
  local_1b8 = 0;
  local_1b4 = (int)local_88 - (int)local_8c >> 2;
  local_214 = (int **)0x0;
  if (0 < local_1b4) {
    do {
      local_1ec = (undefined4 *)local_54[(int)local_214];
      piVar20 = local_8c[(int)local_214];
      bVar4 = false;
      local_210 = (int **)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
      if (local_210 == (int **)0x0) {
        local_210 = (int **)0x0;
      }
      else {
        *local_210 = (int *)&PTR_FUN_013ef094;
        LOCK();
        local_210[1] = (int *)0x0;
        UNLOCK();
        *local_210 = (int *)&PTR_FUN_013eb8d0;
        local_210[2] = (int *)0x0;
        local_210[3] = (int *)0x0;
        local_210[4] = (int *)0x0;
        local_210[7] = (int *)0x0;
        local_210[8] = (int *)0x0;
        local_210[9] = (int *)0x0;
        local_210[0xc] = (int *)0x0;
        local_210[0xd] = (int *)0x0;
        local_210[0xe] = (int *)0x0;
        local_210[0x11] = (int *)0x0;
        local_210[0x12] = (int *)0x0;
        local_210[0x13] = (int *)0x0;
      }
      if (local_210 != (int **)0x0) {
        LOCK();
        local_210[1] = (int *)((int)local_210[1] + 1);
        UNLOCK();
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
      local_208 = local_210;
      local_1f4 = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      if (local_1f4 == (int *)0x0) {
        local_1f4 = (int *)0x0;
      }
      else {
        *local_1f4 = (int)&PTR_purecall_013eb938;
        local_1f4[1] = (int)&PTR_FUN_013ef094;
        LOCK();
        local_1f4[2] = 0;
        UNLOCK();
        *local_1f4 = (int)&PTR_FUN_013ef09c;
        local_1f4[1] = (int)&PTR_LAB_013ef098;
        local_1f4[3] = 0;
        local_1f4[4] = 0;
        local_1f4[5] = 0;
        local_1f4[8] = 0;
      }
      local_1b0 = local_1f4;
      if (local_1f4 != (int *)0x0) {
        (**(code **)*local_1f4)((void *)(local_1f4));
      }
      GHIDRA_PART(uchar, local_4, 0) = 5;
      local_1bc = (int *)((int)local_c0 - (int)local_c4 >> 2);
      local_1e8 = 0;
      if (0 < (int)local_1bc) {
        do {
          local_1ac = *local_c4[local_1e8];
          local_1f0 = local_c4[local_1e8][2];
          if ((undefined4 *)local_1ac[2] == local_1ec) {
            if (!bVar4) {
              bVar4 = true;
              iVar10 = FUN_008e7f80((int)piVar20);
              local_1f8 = FUN_005aacf0((int)piVar20);
              iVar11 = EA_XML_XmlReader_GetResultCode((int)piVar20);
              local_11c = 0xc;
              local_11a = 0x10;
              local_118 = param_1;
              local_124 = iVar10;
              local_120 = iVar11;
              (**(code **)*param_1)((void *)(param_1));
              local_248 = local_214;
              local_234 = 0x10000c;
              GHIDRA_PART(uchar, local_4, 0) = 6;
              local_24c = 1;
              local_244 = 3;
              local_240 = 0;
              local_230 = param_1;
              local_23c = iVar10;
              local_238 = iVar11;
              (**(code **)*param_1)((void *)(param_1));
              ppiVar6 = local_210;
              piVar15 = local_210[3];
              this_00 = local_210 + 2;
              GHIDRA_PART(uchar, local_4, 0) = 7;
              if (piVar15 < local_210[4]) {
                local_210[3] = piVar15 + 8;
                GHIDRA_PART(uchar, local_4, 0) = 8;
                piStack_20c = piVar15;
                piStack_1fc = piVar15;
                if (piVar15 != (int *)0x0) {
                  piVar15[1] = (int)local_214;
                  *piVar15 = 1;
                  piVar15[2] = 3;
                  piVar15[3] = 0;
                  piVar15[5] = iVar11;
                  piVar15[4] = iVar10;
                  *(undefined2 *)(piVar15 + 6) = 0xc;
                  *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                  piVar15[7] = (int)param_1;
                  (**(code **)*param_1)((void *)(param_1));
                }
              }
              else {
                FUN_00424cf0(this_00,piVar15,&local_24c);
              }
              GHIDRA_PART(uchar, local_4, 0) = 6;
              if (local_230 != (int *)0x0) {
                (**(code **)(*local_230 + 4))((void *)(local_230));
              }
              GHIDRA_PART(uchar, local_4, 0) = 5;
              (**(code **)(*param_1 + 4))((void *)(param_1));
              bVar9 = rw_graphics_BlendShape_HasNormals((int)piVar20);
              if (bVar9) {
                iVar11 = rw_movie_BufferedWriter_GetBuffer((int)piVar20);
                uStack_fc = 0xc;
                uStack_fa = 0x10;
                piStack_f8 = param_1;
                iStack_104 = iVar10;
                iStack_100 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                local_248 = local_214;
                local_234 = 0x10000c;
                GHIDRA_PART(uchar, local_4, 0) = 9;
                local_24c = 2;
                local_244 = 3;
                local_240 = 1;
                local_230 = param_1;
                local_23c = iVar10;
                local_238 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                GHIDRA_PART(uchar, local_4, 0) = 10;
                FUN_0041f7d0(this_00,&local_24c);
                GHIDRA_PART(uchar, local_4, 0) = 9;
                if (local_230 != (int *)0x0) {
                  (**(code **)(*local_230 + 4))((void *)(local_230));
                }
                GHIDRA_PART(uchar, local_4, 0) = 5;
                (**(code **)(*param_1 + 4))((void *)(param_1));
              }
              bVar9 = rw_graphics_BlendShape_HasTangents((int)piVar20);
              if (bVar9) {
                iVar11 = Type_0b52a0((int)piVar20);
                uStack_dc = 0xc;
                uStack_da = 0x10;
                piStack_d8 = param_1;
                iStack_e4 = iVar10;
                iStack_e0 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                local_24c = 3;
                local_248 = local_214;
                local_244 = 3;
                local_234 = 0x10000c;
                GHIDRA_PART(uchar, local_4, 0) = 0xb;
                local_240 = 1;
                local_230 = param_1;
                local_23c = iVar10;
                local_238 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                GHIDRA_PART(uchar, local_4, 0) = 0xc;
                FUN_0041f7d0(this_00,&local_24c);
                GHIDRA_PART(uchar, local_4, 0) = 0xb;
                if (local_230 != (int *)0x0) {
                  (**(code **)(*local_230 + 4))((void *)(local_230));
                }
                GHIDRA_PART(uchar, local_4, 0) = 5;
                (**(code **)(*param_1 + 4))((void *)(param_1));
              }
              bVar9 = rw_graphics_BlendShape_HasUV((int)piVar20);
              if (bVar9) {
                iVar11 = FUN_007f54d0((int)piVar20);
                uStack_17c = 8;
                uStack_17a = 0x10;
                piStack_178 = param_1;
                iStack_184 = iVar10;
                iStack_180 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                local_248 = local_214;
                local_244 = 2;
                local_240 = 2;
                local_234 = 0x100008;
                GHIDRA_PART(uchar, local_4, 0) = 0xd;
                local_24c = 8;
                local_230 = param_1;
                local_23c = iVar10;
                local_238 = iVar11;
                (**(code **)*param_1)((void *)(param_1));
                GHIDRA_PART(uchar, local_4, 0) = 0xe;
                FUN_0041f7d0(this_00,&local_24c);
                GHIDRA_PART(uchar, local_4, 0) = 0xd;
                if (local_230 != (int *)0x0) {
                  (**(code **)(*local_230 + 4))((void *)(local_230));
                }
                GHIDRA_PART(uchar, local_4, 0) = 5;
                (**(code **)(*param_1 + 4))((void *)(param_1));
              }
              uVar12 = rw_graphics_BlendShape_HasSkinningData((int)piVar20);
              if ((char)uVar12 != '\0') {
                iVar11 = FUN_006c10e0((int)piVar20);
                if (iVar11 == 0) {
                  local_254 = 0;
                  piStack_1fc = (int *)0x0;
                  piStack_20c = (int *)0x0;
                }
                else if (iVar11 - 1U < 2) {
                  local_254 = 8;
                  iVar11 = rw_graphics_BlendShape_SkinBoneIndicesStride((int)piVar20);
                  piStack_20c = (int *)(iVar11 * 2);
                  piStack_1fc = piStack_20c;
                }
                else {
                  local_254 = 9;
                  piStack_20c = (int *)&DAT_00000008;
                  iVar11 = rw_graphics_BlendShape_SkinBoneIndicesStride((int)piVar20);
                  piStack_1fc = (int *)(iVar11 * 2);
                }
                uVar12 = FUN_006c10e0((int)piVar20);
                switch(uVar12) {
                case 0: ;
                  iStack_200 = 0;
                  sVar16 = 0;
                  iStack_204 = 0;
                  break;
                case 1: ;
                  sVar16 = 4;
                  iStack_200 = 1;
                  iStack_204 = 4;
                  break;
                case 2: ;
                  sVar16 = 8;
                  iStack_200 = 2;
                  iStack_204 = 8;
                  break;
                case 3: ;
                  sVar16 = 0xc;
                  iStack_200 = 3;
                  iStack_204 = 0xc;
                  break;
                default: ;
                  iStack_200 = 4;
                  iStack_204 = 0x10;
                  uVar12 = FUN_006c10e0((int)piVar20);
                  sVar16 = (short)uVar12 * 4;
                }
                local_238 = BlendShape_m1160(piVar20,0);
                uStack_cc = GHIDRA_PART(ushort, piStack_20c, 0);
                uStack_ca = SUB42(piStack_1fc,0);
                uStack_c8 = 0;
                local_248 = local_214;
                local_24c = 9;
                local_244 = local_254;
                local_240 = 0;
                local_234 = CONCAT22(uStack_ca,GHIDRA_PART(ushort, piStack_20c, 0));
                local_230 = (int *)0x0;
                GHIDRA_PART(uchar, local_4, 0) = 0x10;
                local_23c = iVar10;
                iStack_d4 = iVar10;
                iStack_d0 = local_238;
                FUN_0041f7d0(this_00,&local_24c);
                GHIDRA_PART(uchar, local_4, 0) = 0xf;
                if (local_230 != (int *)0x0) {
                  (**(code **)(*local_230 + 4))((void *)(local_230));
                }
                GHIDRA_PART(uchar, local_4, 0) = 5;
                local_238 = BlendShape_mfd0(piVar20,0);
                uStack_15c = (undefined2)iStack_204;
                uStack_158 = 0;
                local_248 = local_214;
                local_24c = 10;
                local_244 = iStack_200;
                local_240 = 0;
                local_234 = CONCAT22(sVar16,uStack_15c);
                local_230 = (int *)0x0;
                GHIDRA_PART(uchar, local_4, 0) = 0x12;
                local_23c = iVar10;
                iStack_164 = iVar10;
                iStack_160 = local_238;
                sStack_15a = sVar16;
                FUN_0041f7d0(this_00,&local_24c);
                GHIDRA_PART(uchar, local_4, 0) = 0x11;
                if (local_230 != (int *)0x0) {
                  (**(code **)(*local_230 + 4))((void *)(local_230));
                }
                GHIDRA_PART(uchar, local_4, 0) = 5;
              }
              uVar12 = rw_graphics_BlendShape_HasIndexedPositionDeltas((int)piVar20);
              ppiVar17 = (int **)0x0;
              if ((char)uVar12 == '\0') {
                if (0 < local_1f8) {
                  uStack_10c = 0xc;
                  uStack_10a = 0x10;
                  uStack_108 = 0;
                  iStack_114 = iVar10;
                  uVar8 = (undefined1)local_4;
                  do {
                    GHIDRA_PART(uchar, local_4, 0) = uVar8;
                    local_238 = BlendShape_m1080(piVar20,(int)ppiVar17);
                    local_24c = 0xc;
                    local_244 = 3;
                    local_240 = 0;
                    local_234 = 0x10000c;
                    local_230 = (int *)0x0;
                    piVar15 = ppiVar6[3];
                    GHIDRA_PART(uchar, local_4, 0) = 0x20;
                    local_248 = ppiVar17;
                    iStack_110 = local_238;
                    if (piVar15 < ppiVar6[4]) {
                      ppiVar6[3] = piVar15 + 8;
                      local_23c = iVar10;
                      if (piVar15 != (int *)0x0) {
                        *piVar15 = 0xc;
                        piVar15[1] = (int)ppiVar17;
                        piVar15[2] = 3;
                        piVar15[3] = 0;
                        piVar15[5] = local_238;
                        piVar15[4] = iVar10;
                        *(undefined2 *)(piVar15 + 6) = 0xc;
                        *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                        piVar15[7] = 0;
                      }
                    }
                    else {
                      local_23c = iVar10;
                      FUN_00424cf0(this_00,piVar15,&local_24c);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 0x1f;
                    if (local_230 != (int *)0x0) {
                      (**(code **)(*local_230 + 4))((void *)(local_230));
                    }
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                    uVar8 = (undefined1)local_4;
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                  } while ((int)ppiVar17 < local_1f8);
                }
                bVar9 = rw_graphics_BlendShape_HasNormals((int)piVar20);
                if ((bVar9) && (ppiVar17 = (int **)0x0, 0 < local_1f8)) {
                  uStack_18c = 0xc;
                  uStack_18a = 0x10;
                  uStack_188 = 0;
                  iStack_194 = iVar10;
                  uVar8 = (undefined1)local_4;
                  do {
                    GHIDRA_PART(uchar, local_4, 0) = uVar8;
                    local_238 = BlendShape_m10a0(piVar20,(int)ppiVar17);
                    local_24c = 0xd;
                    local_244 = 3;
                    local_240 = 0;
                    local_234 = 0x10000c;
                    local_230 = (int *)0x0;
                    piVar15 = ppiVar6[3];
                    GHIDRA_PART(uchar, local_4, 0) = 0x23;
                    local_248 = ppiVar17;
                    iStack_190 = local_238;
                    if (piVar15 < ppiVar6[4]) {
                      ppiVar6[3] = piVar15 + 8;
                      local_23c = iVar10;
                      if (piVar15 != (int *)0x0) {
                        *piVar15 = 0xd;
                        piVar15[1] = (int)ppiVar17;
                        piVar15[2] = 3;
                        piVar15[3] = 0;
                        piVar15[5] = local_238;
                        piVar15[4] = iVar10;
                        *(undefined2 *)(piVar15 + 6) = 0xc;
                        *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                        piVar15[7] = 0;
                      }
                    }
                    else {
                      local_23c = iVar10;
                      FUN_00424cf0(this_00,piVar15,&local_24c);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 0x22;
                    if (local_230 != (int *)0x0) {
                      (**(code **)(*local_230 + 4))((void *)(local_230));
                    }
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                    uVar8 = (undefined1)local_4;
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                  } while ((int)ppiVar17 < local_1f8);
                }
                bVar9 = rw_graphics_BlendShape_HasTangents((int)piVar20);
                if ((bVar9) && (ppiVar17 = (int **)0x0, 0 < local_1f8)) {
                  uStack_16c = 0xc;
                  uStack_16a = 0x10;
                  uStack_168 = 0;
                  iStack_174 = iVar10;
                  do {
                    local_238 = BlendShape_m10c0(piVar20,(int)ppiVar17);
                    local_24c = 0xe;
                    local_244 = 3;
                    local_240 = 0;
                    local_234 = 0x10000c;
                    local_230 = (int *)0x0;
                    piVar15 = ppiVar6[3];
                    GHIDRA_PART(uchar, local_4, 0) = 0x26;
                    local_248 = ppiVar17;
                    iStack_170 = local_238;
                    if (piVar15 < ppiVar6[4]) {
                      ppiVar6[3] = piVar15 + 8;
                      local_23c = iVar10;
                      if (piVar15 != (int *)0x0) {
                        *piVar15 = 0xe;
                        piVar15[1] = (int)ppiVar17;
                        piVar15[2] = 3;
                        piVar15[3] = 0;
                        piVar15[5] = local_238;
                        piVar15[4] = iVar10;
                        *(undefined2 *)(piVar15 + 6) = 0xc;
                        *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                        piVar15[7] = 0;
                      }
                    }
                    else {
                      local_23c = iVar10;
                      FUN_00424cf0(this_00,piVar15,&local_24c);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 0x25;
                    if (local_230 != (int *)0x0) {
                      (**(code **)(*local_230 + 4))((void *)(local_230));
                    }
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                  } while ((int)ppiVar17 < local_1f8);
                }
              }
              else {
                iVar11 = FUN_00a1ad10((int)piVar20);
                if (0 < iVar11) {
                  uStack_ec = 4;
                  uStack_ea = 4;
                  uStack_e8 = 0;
                  iStack_f4 = iVar10;
                  uVar8 = (undefined1)local_4;
                  do {
                    GHIDRA_PART(uchar, local_4, 0) = uVar8;
                    local_238 = BlendShape_mff0(piVar20,(int)ppiVar17);
                    local_24c = 0xb;
                    local_244 = 6;
                    local_240 = 0;
                    local_234 = 0x40004;
                    local_230 = (int *)0x0;
                    piVar15 = ppiVar6[3];
                    GHIDRA_PART(uchar, local_4, 0) = 0x14;
                    local_248 = ppiVar17;
                    iStack_f0 = local_238;
                    if (piVar15 < ppiVar6[4]) {
                      ppiVar6[3] = piVar15 + 8;
                      local_23c = iVar10;
                      if (piVar15 != (int *)0x0) {
                        *piVar15 = 0xb;
                        piVar15[1] = (int)ppiVar17;
                        piVar15[2] = 6;
                        piVar15[3] = 0;
                        piVar15[5] = local_238;
                        piVar15[4] = iVar10;
                        *(undefined2 *)(piVar15 + 6) = 4;
                        *(undefined2 *)((int)piVar15 + 0x1a) = 4;
                        piVar15[7] = 0;
                      }
                    }
                    else {
                      local_23c = iVar10;
                      FUN_00424cf0(this_00,piVar15,&local_24c);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 0x13;
                    if (local_230 != (int *)0x0) {
                      (**(code **)(*local_230 + 4))((void *)(local_230));
                    }
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                    uVar8 = (undefined1)local_4;
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                  } while ((int)ppiVar17 < iVar11);
                }
                ppiVar17 = (int **)0x0;
                iVar11 = FUN_00a1ad10((int)piVar20);
                if (0 < iVar11) {
                  uStack_13c = 0xc;
                  uStack_13a = 0x10;
                  uStack_138 = 0;
                  iStack_144 = iVar10;
                  uVar8 = (undefined1)local_4;
                  do {
                    GHIDRA_PART(uchar, local_4, 0) = uVar8;
                    local_238 = BlendShape_m1020(piVar20,(int)ppiVar17);
                    local_24c = 0xc;
                    local_244 = 3;
                    local_240 = 0;
                    local_234 = 0x10000c;
                    local_230 = (int *)0x0;
                    piVar15 = ppiVar6[3];
                    GHIDRA_PART(uchar, local_4, 0) = 0x17;
                    local_248 = ppiVar17;
                    iStack_140 = local_238;
                    if (piVar15 < ppiVar6[4]) {
                      ppiVar6[3] = piVar15 + 8;
                      local_23c = iVar10;
                      if (piVar15 != (int *)0x0) {
                        *piVar15 = 0xc;
                        piVar15[1] = (int)ppiVar17;
                        piVar15[2] = 3;
                        piVar15[3] = 0;
                        piVar15[5] = local_238;
                        piVar15[4] = iVar10;
                        *(undefined2 *)(piVar15 + 6) = 0xc;
                        *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                        piVar15[7] = 0;
                      }
                    }
                    else {
                      local_23c = iVar10;
                      FUN_00424cf0(this_00,piVar15,&local_24c);
                    }
                    GHIDRA_PART(uchar, local_4, 0) = 0x16;
                    if (local_230 != (int *)0x0) {
                      (**(code **)(*local_230 + 4))((void *)(local_230));
                    }
                    ppiVar17 = (int **)((int)ppiVar17 + 1);
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                    uVar8 = (undefined1)local_4;
                    GHIDRA_PART(uchar, local_4, 0) = 5;
                  } while ((int)ppiVar17 < iVar11);
                }
                bVar9 = rw_graphics_BlendShape_HasNormals((int)piVar20);
                if (bVar9) {
                  ppiVar17 = (int **)0x0;
                  iVar11 = FUN_00a1ad10((int)piVar20);
                  if (0 < iVar11) {
                    uStack_12c = 0xc;
                    uStack_12a = 0x10;
                    uStack_128 = 0;
                    iStack_134 = iVar10;
                    uVar8 = (undefined1)local_4;
                    do {
                      GHIDRA_PART(uchar, local_4, 0) = uVar8;
                      local_238 = BlendShape_m1040(piVar20,(int)ppiVar17);
                      local_24c = 0xd;
                      local_244 = 3;
                      local_240 = 0;
                      local_234 = 0x10000c;
                      local_230 = (int *)0x0;
                      piVar15 = ppiVar6[3];
                      GHIDRA_PART(uchar, local_4, 0) = 0x1a;
                      local_248 = ppiVar17;
                      iStack_130 = local_238;
                      if (piVar15 < ppiVar6[4]) {
                        ppiVar6[3] = piVar15 + 8;
                        local_23c = iVar10;
                        if (piVar15 != (int *)0x0) {
                          *piVar15 = 0xd;
                          piVar15[1] = (int)ppiVar17;
                          piVar15[2] = 3;
                          piVar15[3] = 0;
                          piVar15[5] = local_238;
                          piVar15[4] = iVar10;
                          *(undefined2 *)(piVar15 + 6) = 0xc;
                          *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                          piVar15[7] = 0;
                        }
                      }
                      else {
                        local_23c = iVar10;
                        FUN_00424cf0(this_00,piVar15,&local_24c);
                      }
                      GHIDRA_PART(uchar, local_4, 0) = 0x19;
                      if (local_230 != (int *)0x0) {
                        (**(code **)(*local_230 + 4))((void *)(local_230));
                      }
                      ppiVar17 = (int **)((int)ppiVar17 + 1);
                      GHIDRA_PART(uchar, local_4, 0) = 5;
                      uVar8 = (undefined1)local_4;
                      GHIDRA_PART(uchar, local_4, 0) = 5;
                    } while ((int)ppiVar17 < iVar11);
                  }
                }
                bVar9 = rw_graphics_BlendShape_HasTangents((int)piVar20);
                if (bVar9) {
                  ppiVar17 = (int **)0x0;
                  iVar11 = FUN_00a1ad10((int)piVar20);
                  if (0 < iVar11) {
                    uStack_19c = 0xc;
                    uStack_19a = 0x10;
                    uStack_198 = 0;
                    iStack_1a4 = iVar10;
                    do {
                      local_238 = BlendShape_m1060(piVar20,(int)ppiVar17);
                      local_24c = 0xe;
                      local_244 = 3;
                      local_240 = 0;
                      local_234 = 0x10000c;
                      local_230 = (int *)0x0;
                      piVar15 = ppiVar6[3];
                      GHIDRA_PART(uchar, local_4, 0) = 0x1d;
                      local_248 = ppiVar17;
                      iStack_1a0 = local_238;
                      if (piVar15 < ppiVar6[4]) {
                        ppiVar6[3] = piVar15 + 8;
                        local_23c = iVar10;
                        if (piVar15 != (int *)0x0) {
                          *piVar15 = 0xe;
                          piVar15[1] = (int)ppiVar17;
                          piVar15[2] = 3;
                          piVar15[3] = 0;
                          piVar15[5] = local_238;
                          piVar15[4] = iVar10;
                          *(undefined2 *)(piVar15 + 6) = 0xc;
                          *(undefined2 *)((int)piVar15 + 0x1a) = 0x10;
                          piVar15[7] = 0;
                        }
                      }
                      else {
                        local_23c = iVar10;
                        FUN_00424cf0(this_00,piVar15,&local_24c);
                      }
                      GHIDRA_PART(uchar, local_4, 0) = 0x1c;
                      if (local_230 != (int *)0x0) {
                        (**(code **)(*local_230 + 4))((void *)(local_230));
                      }
                      ppiVar17 = (int **)((int)ppiVar17 + 1);
                      GHIDRA_PART(uchar, local_4, 0) = 5;
                    } while ((int)ppiVar17 < iVar11);
                  }
                }
              }
              iStack_204 = local_1ec[2];
              piStack_1fc = (int *)0x0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x28);
              piStack_20c = FUN_00729bd0(local_1ec,param_1,&piStack_1fc);
              FUN_0071f7e0(local_210 + 7,1);
              piVar15 = local_210[7];
              puVar1 = (undefined4 *)piVar15[6];
              uVar18 = (int)ppiVar6[3] - (int)*this_00 >> 5;
              uVar13 = (int)puVar1 - piVar15[5] >> 2;
              if (uVar13 < uVar18) {
                uStack_1c4 = 0;
                uStack_1c2 = 0;
                FUN_0071e870(piVar15 + 5,puVar1,(undefined4 *)(uVar18 - uVar13),
                             (undefined4 *)&uStack_1c4);
              }
              else {
                iStack_200 = piVar15[5] + uVar18 * 4;
                piVar15[6] = piVar15[6] + ((int)puVar1 - iStack_200 >> 2) * -4;
              }
              piVar15 = piStack_1fc;
              iVar11 = iStack_204;
              iVar14 = 0;
              if (0 < (int)uVar18) {
                uStack_1c0 = 0xffff0000;
                do {
                  uStack_1c0 = CONCAT22(GHIDRA_PART(ushort, uStack_1c0, 2),(short)iVar14);
                  *(undefined4 *)(local_210[7][5] + iVar14 * 4) = uStack_1c0;
                  iVar14 = iVar14 + 1;
                } while (iVar14 < (int)uVar18);
              }
              ppiVar6 = local_210 + 7;
              local_210[7][4] = iVar10;
              iStack_154 = iStack_204;
              piStack_150 = piStack_20c;
              uStack_14c = 2;
              uStack_14a = 2;
              piStack_148 = piStack_1fc;
              if (piStack_1fc != (int *)0x0) {
                (**(code **)*piStack_1fc)((void *)(piStack_1fc));
              }
              piVar2 = *ppiVar6;
              *piVar2 = iVar11;
              piVar2[1] = (int)piStack_20c;
              *(undefined2 *)(piVar2 + 2) = 2;
              *(undefined2 *)((int)piVar2 + 10) = 2;
              piVar3 = (int *)piVar2[3];
              GHIDRA_PART(uchar, local_4, 0) = 0x29;
              if (piVar15 != piVar3) {
                if (piVar15 != (int *)0x0) {
                  (**(code **)*piVar15)((void *)(piVar15));
                }
                piVar2[3] = (int)piVar15;
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 4))((void *)(piVar3));
                }
              }
              GHIDRA_PART(uchar, local_4, 0) = 0x28;
              if (piVar15 != (int *)0x0) {
                (**(code **)(*piVar15 + 4))((void *)(piVar15));
              }
              GHIDRA_PART(uchar, local_4, 0) = 5;
              if (piVar15 != (int *)0x0) {
                (**(code **)(*piVar15 + 4))((void *)(piVar15));
              }
            }
            switch(local_1ec[5]) {
            case 1: ;
              local_1e4[0] = 1;
              break;
            case 2: ;
              local_1e4[0] = 2;
              break;
            case 3: ;
              local_1e4[0] = 3;
              break;
            default: ;
              local_1e4[0] = 4;
              break;
            case 5: ;
              local_1e4[0] = 5;
              break;
            case 6: ;
              local_1e4[0] = 6;
            }
            local_1e4[2] = local_1ac[5];
            local_1e4[3] = local_1ac[6] + local_1e4[2];
            local_1e4[4] = local_1b8;
            iVar10 = local_1b8 + 1;
            piVar15 = local_210[0xd];
            local_1e4[1] = 0;
            if (piVar15 < local_210[0xe]) {
              local_210[0xd] = piVar15 + 5;
              if (piVar15 != (int *)0x0) {
                *piVar15 = local_1e4[0];
                piVar15[1] = 0;
                piVar15[2] = local_1e4[2];
                piVar15[3] = local_1e4[3];
                piVar15[4] = local_1b8;
              }
            }
            else {
              local_1b8 = iVar10;
              FUN_00428900(local_210 + 0xc,piVar15,local_1e4);
              iVar10 = local_1b8;
            }
            local_1b8 = iVar10;
            local_1f0 = (int *)(**(code **)(*local_1a8 + 0x40))((void *)(local_1a8), local_1f0,param_1);
            piVar15 = (int *)local_1f4[4];
            if (piVar15 < (int *)local_1f4[5]) {
              local_1f4[4] = (int)(piVar15 + 1);
              if (piVar15 != (int *)0x0) {
                *piVar15 = (int)local_1f0;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(local_1f4 + 3,piVar15,&local_1f0);
            }
          }
          local_1e8 = local_1e8 + 1;
        } while (local_1e8 < (int)local_1bc);
      }
      if (local_210[0xc] != local_210[0xd]) {
        piVar15 = FUN_004728e0(local_1f4,local_1c);
        piVar20 = (int *)piVar15[3];
        iVar10 = *piVar15;
        iVar11 = piVar15[1];
        local_1cc = (undefined2)piVar15[2];
        local_1ca = *(undefined2 *)((int)piVar15 + 10);
        GHIDRA_PART(uchar, local_4, 0) = 0x2a;
        local_1e4[0] = 0x15;
        local_1e4[1] = 0;
        local_1e4[2] = 6;
        local_1e4[3] = 8;
        local_1e4[4] = iVar10;
        local_1d0 = iVar11;
        local_1c8 = piVar20;
        if (piVar20 != (int *)0x0) {
          (**(code **)*piVar20)((void *)(piVar20));
        }
        piVar15 = local_210[3];
        GHIDRA_PART(uchar, local_4, 0) = 0x2b;
        if (piVar15 < local_210[4]) {
          local_210[3] = piVar15 + 8;
          GHIDRA_PART(uchar, local_4, 0) = 0x2c;
          local_1f0 = piVar15;
          local_1bc = piVar15;
          if (piVar15 != (int *)0x0) {
            *piVar15 = 0x15;
            piVar15[1] = 0;
            piVar15[2] = 6;
            piVar15[3] = 8;
            piVar15[4] = iVar10;
            piVar15[5] = iVar11;
            *(undefined2 *)(piVar15 + 6) = local_1cc;
            *(undefined2 *)((int)piVar15 + 0x1a) = local_1ca;
            piVar15[7] = (int)piVar20;
            if (piVar20 != (int *)0x0) {
              (**(code **)*piVar20)((void *)(piVar20));
            }
          }
        }
        else {
          FUN_00424cf0(local_210 + 2,piVar15,local_1e4);
          piVar20 = local_1c8;
        }
        GHIDRA_PART(uchar, local_4, 0) = 0x2a;
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 4))((void *)(piVar20));
        }
        GHIDRA_PART(uchar, local_4, 0) = 5;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
        piVar20 = *(int **)((int)param_2 + 4);
        if (piVar20 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar20 + 1;
          if ((piVar20 != (int *)0x0) && (*piVar20 = (int)local_210, local_210 != (int **)0x0)) {
            LOCK();
            local_210[1] = (int *)((int)local_210[1] + 1);
            UNLOCK();
          }
        }
        else {
          FUN_00424430(param_2,piVar20,(int *)&local_208);
        }
      }
      GHIDRA_PART(uchar, local_4, 0) = 4;
      if (local_1f4 != (int *)0x0) {
        (**(code **)(*local_1f4 + 4))((void *)(local_1f4));
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (local_208 != (int **)0x0) {
        ppiVar6 = local_208 + 1;
        LOCK();
        piVar20 = *ppiVar6;
        *ppiVar6 = (int *)((int)*ppiVar6 + -1);
        UNLOCK();
        if (piVar20 == (int *)0x1) {
          LOCK();
          *ppiVar6 = (int *)0x1;
          UNLOCK();
          (*(code *)**local_208)((void *)(local_208), 1);
        }
      }
      local_214 = (int **)((int)local_214 + 1);
    } while ((int)local_214 < local_1b4);
  }
  if ((local_c4 != (int ***)0x0) && (local_c4 != local_b4)) {
    FUN_00f47380((int)local_c4);
  }
  if ((local_54 != (int *)0x0) && (local_54 != local_44)) {
    FUN_00f47380((int)local_54);
  }
  if ((local_8c != (int **)0x0) && (local_8c != local_7c)) {
    FUN_00f47380((int)local_8c);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_214
#undef local_210
#undef piStack_20c
#undef local_208
#undef iStack_204
#undef iStack_200
#undef piStack_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d0
#undef local_1cc
#undef local_1ca
#undef local_1c8
#undef uStack_1c4
#undef uStack_1c2
#undef uStack_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef uStack_19c
#undef uStack_19a
#undef uStack_198
#undef iStack_194
#undef iStack_190
#undef uStack_18c
#undef uStack_18a
#undef uStack_188
#undef iStack_184
#undef iStack_180
#undef uStack_17c
#undef uStack_17a
#undef piStack_178
#undef iStack_174
#undef iStack_170
#undef uStack_16c
#undef uStack_16a
#undef uStack_168
#undef iStack_164
#undef iStack_160
#undef uStack_15c
#undef sStack_15a
#undef uStack_158
#undef iStack_154
#undef piStack_150
#undef uStack_14c
#undef uStack_14a
#undef piStack_148
#undef iStack_144
#undef iStack_140
#undef uStack_13c
#undef uStack_13a
#undef uStack_138
#undef iStack_134
#undef iStack_130
#undef uStack_12c
#undef uStack_12a
#undef uStack_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_11a
#undef local_118
#undef iStack_114
#undef iStack_110
#undef uStack_10c
#undef uStack_10a
#undef uStack_108
#undef iStack_104
#undef iStack_100
#undef uStack_fc
#undef uStack_fa
#undef piStack_f8
#undef iStack_f4
#undef iStack_f0
#undef uStack_ec
#undef uStack_ea
#undef uStack_e8
#undef iStack_e4
#undef iStack_e0
#undef uStack_dc
#undef uStack_da
#undef piStack_d8
#undef iStack_d4
#undef iStack_d0
#undef uStack_cc
#undef uStack_ca
#undef uStack_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b4
#undef local_ac
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_74
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_1c
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0072f830 @ 0x0072f830 (SporeApp(V2).c:482933) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0072f830_ghidra(uint param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_01211688();
  int *piVar1;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd70();
  FUN_0072c180(&local_64,param_1);
  local_4 = 0;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,param_3);
  FUN_0072d6a0(param_1,local_4,local_64,(void *)param_1,param_2);
  if ((local_64 != 0) && (local_64 != iStack_60)) {
    FUN_00f47380(local_64);
  }
  ExceptionList = pvStack_18;
  return;
}
#undef local_64
#undef iStack_60
#undef pvStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0072f8d0 @ 0x0072f8d0 (SporeApp(V2).c:482962) [code_label, frame, regvars, vcall_this]
void FUN_0072f8d0(int *param_1, int *param_2, void *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_01211688();
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
#define local_64 GHIDRA_FARR(int, [4], 0x64)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd70();
  FUN_0072c180(local_64,param_2[1] - *param_2 >> 2);
  iVar4 = 0;
  iVar5 = param_2[1] - *param_2 >> 2;
  local_4 = 0;
  if (0 < iVar5) {
    do {
      puVar3 = (undefined4 *)(iVar4 * 4 + local_64[0]);
      uVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), *(undefined4 *)(*param_2 + iVar4 * 4),param_4);
      iVar4 = iVar4 + 1;
      *puVar3 = uVar2;
    } while (iVar4 < iVar5);
  }
  FUN_0072d6a0(param_1[1] - *param_1 >> 2,*param_1,local_64[0],param_3,param_4);
  if ((local_64[0] != 0) && (local_64[0] != iStack_54)) {
    FUN_00f47380(local_64[0]);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_64
#undef iStack_54
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0072f9b0 @ 0x0072f9b0 (SporeApp(V2).c:483003) [code_label, frame, regvars, vcall_this]
void FUN_0072f9b0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x1a8);
  extern uint LAB_012112e6();
  int iVar1;
  bool bVar2;
  void *pvVar3;
  int *_Dst;
  uint *puVar4;
  undefined3 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
#define local_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined **, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4 *, 0x198)
#define local_194 GHIDRA_FVAR(void *, 0x194)
#define local_190 GHIDRA_FVAR(void *, 0x190)
#define local_18c GHIDRA_FVAR(uint *, 0x18c)
#define local_188 GHIDRA_FVAR(uint *, 0x188)
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(int *, 0x178)
#define local_174 GHIDRA_FVAR(int *, 0x174)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FARR(int, [3], 0xb0)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_012112e6;
  pvStack_1c = ExceptionList;
  local_194 = (void *)param_1[6];
  ExceptionList = &pvStack_1c;
  local_19c = FUN_011e23a0((int)local_194);
  piVar9 = (int *)0x0;
  local_17c = (int *)0x0;
  local_178 = (int *)0x0;
  local_174 = (int *)0x0;
  local_190 = (void *)0x0;
  local_18c = (uint *)0x0;
  local_188 = (uint *)0x0;
  ppuVar12 = (undefined **)0x0;
  GHIDRA_PART(uint3, local_14, 1) = 0;
  uVar5 = GHIDRA_PART(uint3, local_14, 1);
  GHIDRA_PART(uchar, local_14, 0) = 1;
  GHIDRA_PART(uint3, local_14, 1) = 0;
  bVar2 = false;
  if (0 < local_19c) {
    do {
      local_168 = 0;
      local_164 = (int *)0x0;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0;
      local_160 = 0;
      _eh_vector_constructor_iterator_(&local_150,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_150 = 0;
      local_14c = (int *)&DAT_00000001;
      local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),2);
      FUN_011e28e0(local_194,ppuVar12,&local_168);
      puVar4 = local_18c;
      if (local_168 == 0x2001a) {
        local_1a0 = (undefined **)*local_164;
        local_1a4 = (void *)local_164[2];
        if ((local_1a0 != (undefined **)0x0) && (local_1a4 != (void *)0x0)) {
          if (piVar9 < local_174) {
            local_178 = piVar9 + 1;
            if (piVar9 != (int *)0x0) {
              *piVar9 = (int)local_1a0;
            }
          }
          else {
            FUN_006ec4a0(&local_17c,piVar9,&local_1a0);
          }
          piVar9 = local_178;
          if (local_18c < local_188) {
            puVar4 = local_18c + 1;
            if (local_18c != (uint *)0x0) {
              *local_18c = (uint)local_1a4;
            }
          }
          else {
            FUN_006ec4a0(&local_190,local_18c,&local_1a4);
            puVar4 = local_18c;
          }
        }
      }
      else if (local_168 == 0x200af) {
        FUN_0072e010(param_1,param_2);
        bVar2 = true;
        puVar4 = local_18c;
      }
      local_18c = puVar4;
      GHIDRA_PART(uchar, local_14, 0) = 1;
      _eh_vector_destructor_iterator_(&local_150,8,4,sys_gui);
      _Dst = local_17c;
      ppuVar12 = (undefined **)((int)ppuVar12 + 1);
    } while ((int)ppuVar12 < local_19c);
    uVar5 = GHIDRA_PART(uint3, local_14, 1);
    if ((!bVar2) && (local_17c != piVar9)) {
      FUN_0072f8d0((int *)&local_17c,(int *)&local_190,param_2,param_1);
      memcpy(_Dst,piVar9,0);
      puVar4 = local_18c;
      pvVar3 = local_190;
      local_178 = piVar9 + -((int)piVar9 - (int)_Dst >> 2);
      memcpy(local_190,local_18c,0);
      local_18c = puVar4 + -((int)puVar4 - (int)pvVar3 >> 2);
      uVar5 = GHIDRA_PART(uint3, local_14, 1);
    }
  }
  GHIDRA_PART(uint3, local_14, 1) = uVar5;
  local_1a0 = (undefined **)0x0;
  if (0 < local_19c) {
    do {
      ppuVar12 = local_1a0;
      local_128 = 0;
      local_124 = 0;
      local_11c = 0;
      local_118 = 0;
      local_114 = 0;
      local_120 = 0;
      _eh_vector_constructor_iterator_(&local_110,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_110 = 0;
      local_10c = 1;
      GHIDRA_PART(uchar, local_14, 0) = 3;
      FUN_011e28e0(local_194,ppuVar12,&local_128);
      if ((local_128 == 0x7000c) && (piVar9 = *(int **)(local_124 + 0x10), *param_2 != param_2[1]))
      {
        local_1a4 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
        GHIDRA_PART(uchar, local_14, 0) = 4;
        if (local_1a4 == (void *)0x0) {
          local_198 = (undefined4 *)0x0;
        }
        else {
          local_198 = FUN_0072ac60(local_1a4,piVar9[1]);
        }
        iVar10 = 0;
        GHIDRA_PART(uchar, local_14, 0) = 3;
        if (0 < piVar9[1]) {
          puVar11 = (undefined4 *)local_198[3];
          iVar8 = 0;
          puVar7 = puVar11 + 6;
          do {
            iVar1 = *piVar9;
            puVar6 = (undefined4 *)(iVar1 + 0x30 + iVar8);
            local_50 = *puVar6;
            uStack_4c = puVar6[1];
            uStack_48 = puVar6[2];
            uStack_44 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + 0x20 + iVar8);
            local_70 = *puVar6;
            uStack_6c = puVar6[1];
            uStack_68 = puVar6[2];
            uStack_64 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + 0x10 + iVar8);
            local_90 = *puVar6;
            uStack_8c = puVar6[1];
            uStack_88 = puVar6[2];
            uStack_84 = puVar6[3];
            puVar6 = (undefined4 *)(iVar1 + iVar8);
            local_30 = *puVar6;
            uStack_2c = puVar6[1];
            uStack_28 = puVar6[2];
            uStack_24 = puVar6[3];
            *puVar11 = local_30;
            puVar7[-5] = local_90;
            puVar7[-4] = local_70;
            puVar7[-3] = local_50;
            local_40 = puVar6[0xc];
            uStack_3c = puVar6[0xd];
            uStack_38 = puVar6[0xe];
            uStack_34 = puVar6[0xf];
            local_c0 = puVar6[8];
            uStack_bc = puVar6[9];
            uStack_b8 = puVar6[10];
            uStack_b4 = puVar6[0xb];
            local_80 = puVar6[4];
            uStack_7c = puVar6[5];
            uStack_78 = puVar6[6];
            uStack_74 = puVar6[7];
            local_f0 = *puVar6;
            uStack_ec = puVar6[1];
            uStack_e8 = puVar6[2];
            uStack_e4 = puVar6[3];
            puVar7[-2] = uStack_ec;
            puVar7[-1] = uStack_7c;
            *puVar7 = uStack_bc;
            puVar7[1] = uStack_3c;
            local_d0 = puVar6[0xc];
            uStack_cc = puVar6[0xd];
            uStack_c8 = puVar6[0xe];
            uStack_c4 = puVar6[0xf];
            local_e0 = puVar6[8];
            uStack_dc = puVar6[9];
            uStack_d8 = puVar6[10];
            uStack_d4 = puVar6[0xb];
            local_60 = puVar6[4];
            uStack_5c = puVar6[5];
            uStack_58 = puVar6[6];
            uStack_54 = puVar6[7];
            local_a0 = *puVar6;
            uStack_9c = puVar6[1];
            uStack_98 = puVar6[2];
            uStack_94 = puVar6[3];
            puVar7[2] = uStack_98;
            puVar7[3] = uStack_58;
            puVar7[4] = uStack_d8;
            puVar7[5] = uStack_c8;
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 0x40;
            puVar11 = puVar11 + 0xc;
            puVar7 = puVar7 + 0xc;
          } while (iVar10 < piVar9[1]);
        }
        local_1a4 = (void *)0x0;
        if (param_2[1] - *param_2 >> 2 != 0) {
          do {
            piVar9 = FUN_0072a130(local_198,local_b0);
            iVar10 = *piVar9;
            iVar8 = piVar9[1];
            local_150 = piVar9[2];
            local_164 = (int *)0x0;
            piVar9 = (int *)piVar9[3];
            GHIDRA_PART(uchar, local_14, 0) = 5;
            local_168 = 0x12;
            local_160 = 0xe;
            local_15c = 5;
            local_158 = iVar10;
            local_154 = iVar8;
            local_14c = piVar9;
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            iVar1 = *(int *)(*param_2 + (int)local_1a4 * 4);
            puVar11 = *(undefined4 **)(iVar1 + 0xc);
            GHIDRA_PART(uchar, local_14, 0) = 6;
            if (puVar11 < *(undefined4 **)(iVar1 + 0x10)) {
              *(undefined4 **)(iVar1 + 0xc) = puVar11 + 8;
              GHIDRA_PART(uchar, local_14, 0) = 7;
              local_130 = puVar11;
              local_12c = puVar11;
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = 0x12;
                puVar11[1] = 0;
                puVar11[2] = 0xe;
                puVar11[3] = 5;
                puVar11[4] = iVar10;
                puVar11[5] = iVar8;
                *(undefined2 *)(puVar11 + 6) = (undefined2)local_150;
                *(undefined2 *)((int)puVar11 + 0x1a) = GHIDRA_PART(ushort, local_150, 2);
                puVar11[7] = piVar9;
                if (piVar9 != (int *)0x0) {
                  (**(code **)*piVar9)((void *)(piVar9));
                }
              }
            }
            else {
              FUN_00424cf0((void *)(iVar1 + 8),puVar11,&local_168);
              piVar9 = local_14c;
            }
            GHIDRA_PART(uchar, local_14, 0) = 5;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 4))((void *)(piVar9));
            }
            GHIDRA_PART(uchar, local_14, 0) = 3;
            if (piStack_a4 != (int *)0x0) {
              (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
            }
            local_1a4 = (void *)((int)local_1a4 + 1);
          } while (local_1a4 < (void *)(param_2[1] - *param_2 >> 2));
        }
      }
      GHIDRA_PART(uchar, local_14, 0) = 1;
      _eh_vector_destructor_iterator_(&local_110,8,4,sys_gui);
      local_1a0 = (undefined **)((int)local_1a0 + 1);
    } while ((int)local_1a0 < local_19c);
  }
  if ((local_190 != (void *)0x0) && (*(int *)((int)local_190 + -4) != 0)) {
    FUN_00f47380((int)local_190);
  }
  if ((local_17c != (int *)0x0) && (local_17c[-1] != 0)) {
    FUN_00f47380((int)local_17c);
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef local_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef local_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef local_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef local_b0
#undef piStack_a4
#undef local_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef pvStack_1c
#undef puStack_18
#undef local_14

// FUN_0072fff0 @ 0x0072fff0 (SporeApp(V2).c:483363) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0072fff0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211334();
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this;
  int unaff_EBX;
  int iVar7;
  int iVar8;
  void *unaff_retaddr;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  puStack_8 = &LAB_01211334;
  pvStack_c = ExceptionList;
  local_18 = param_1[2];
  local_10 = param_1[4];
  local_14 = (void *)0x1c135da;
  param_1 = (int *)0x0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)FUN_0067dcd0();
  piVar6 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &local_18,&param_1);
  if (cVar3 == '\0') {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
    GHIDRA_PART(uchar, pvStack_c, 0) = 1;
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00763100(puVar5);
    }
    piVar4 = local_4;
    pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
    if (piVar6 != local_4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      local_4 = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_0072f9b0(piVar2,local_4 + 6);
    local_4[2] = unaff_EBX;
    local_4[3] = iStack_1c;
    local_4[4] = local_18;
    FUN_006acfe0((uint *)&stack0xffffffe0,local_4);
    FUN_006ac040(4,(int)local_4);
  }
  iVar8 = 0;
  iVar7 = local_4[7] - local_4[6] >> 2;
  if (0 < iVar7) {
    do {
      this = (void *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
      GHIDRA_PART(uchar, pvStack_c, 0) = 2;
      if (this == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_0040f070(this,*(int *)(local_4[6] + iVar8 * 4));
      }
      if (puVar5 != (undefined4 *)0x0) {
        LOCK();
        puVar5[1] = puVar5[1] + 1;
        UNLOCK();
      }
      piVar2 = *(int **)((int)unaff_retaddr + 4);
      GHIDRA_PART(uchar, pvStack_c, 0) = 3;
      if (piVar2 < *(int **)((int)unaff_retaddr + 8)) {
        *(int **)((int)unaff_retaddr + 4) = piVar2 + 1;
        if ((piVar2 != (int *)0x0) && (*piVar2 = (int)puVar5, puVar5 != (undefined4 *)0x0)) {
          LOCK();
          puVar5[1] = puVar5[1] + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00424430(unaff_retaddr,piVar2,(int *)&stack0xffffffdc);
      }
      pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
      if (puVar5 != (undefined4 *)0x0) {
        piVar2 = puVar5 + 1;
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          LOCK();
          *piVar2 = 1;
          UNLOCK();
          (**(code **)*puVar5)((void *)(puVar5), 1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  pvStack_c = (void *)0xffffffff;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  ExceptionList = local_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00730210 @ 0x00730210 (SporeApp(V2).c:483485) [ci_lift, unknown_ret]
undefined4 FUN_00730210_ghidra(int param_1)
{
  FUN_0072f830(*(int *)(param_1 + 0x1c) - (int)*(undefined4 **)(param_1 + 0x18) >> 2,
               *(undefined4 **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xb8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00731fa0 @ 0x00731fa0 (SporeApp(V2).c:484224)
int FUN_00731fa0(int param_1, undefined4 *param_2)
{
  short *psVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  psVar1 = (short *)*param_2;
  iVar2 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  iVar4 = param_2[1] - (int)psVar1 >> 2;
  param_2 = (undefined4 *)0x0;
  if (0 < iVar2) {
    piVar6 = (int *)(*(int *)(param_1 + 0x1c) + 0x14);
    do {
      if (piVar6[1] - *piVar6 >> 2 == iVar4) {
        iVar5 = 0;
        if (0 < iVar4) {
          psVar3 = psVar1;
          do {
            if (*psVar3 != *(short *)((*piVar6 - (int)psVar1) + (int)psVar3)) break;
            iVar5 = iVar5 + 1;
            psVar3 = psVar3 + 2;
          } while (iVar5 < iVar4);
        }
        if (iVar5 == iVar4) {
          return (int)param_2;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      piVar6 = piVar6 + 0x23;
    } while ((int)param_2 < iVar2);
  }
  return -1;
}

// FUN_00732040 @ 0x00732040 (SporeApp(V2).c:484264)
void FUN_00732040(int param_1, int param_2_, int param_3, int param_4)
{
  short param_2 = (short)param_2_;
  int iVar1;
  short *psVar2;
  char *pcVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 7) {
    if (param_3 < param_4) {
      do {
        pcVar3 = (char *)((uint)*(ushort *)(param_1 + 0x1a) * param_3 + *(int *)(param_1 + 0x14));
        param_3 = param_3 + 1;
        *pcVar3 = *pcVar3 + (char)param_2;
        pcVar3[1] = pcVar3[1] + (char)param_2;
        pcVar3[2] = pcVar3[2] + (char)param_2;
        pcVar3[3] = pcVar3[3] + (char)param_2;
      } while (param_3 < param_4);
    }
  }
  else if (iVar1 == 8) {
    if (param_3 < param_4) {
      do {
        psVar2 = (short *)((uint)*(ushort *)(param_1 + 0x1a) * param_3 + *(int *)(param_1 + 0x14));
        param_3 = param_3 + 1;
        *psVar2 = *psVar2 + param_2;
        psVar2[1] = psVar2[1] + param_2;
      } while (param_3 < param_4);
      return;
    }
  }
  else if ((iVar1 == 9) && (param_3 < param_4)) {
    do {
      psVar2 = (short *)((uint)*(ushort *)(param_1 + 0x1a) * param_3 + *(int *)(param_1 + 0x14));
      param_3 = param_3 + 1;
      *psVar2 = *psVar2 + param_2;
      psVar2[1] = psVar2[1] + param_2;
      psVar2[2] = psVar2[2] + param_2;
      psVar2[3] = psVar2[3] + param_2;
    } while (param_3 < param_4);
    return;
  }
  return;
}

// FUN_007320f0 @ 0x007320f0 (SporeApp(V2).c:484311)
void FUN_007320f0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      FUN_007200f0((int *)(iVar3 + 0x10 + *(int *)(param_1 + 8)));
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_4 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_4) {
    param_1 = 0;
    do {
      piVar4 = (int *)(*(int *)(iVar1 + 0x1c) + param_1);
      FUN_007200f0(piVar4);
      iVar2 = piVar4[0x12] - piVar4[0x11] >> 4;
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          FUN_007200f0((int *)(piVar4[0x11] + iVar3));
          iVar3 = iVar3 + 0x10;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + 0x8c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_007321a0 @ 0x007321a0 (SporeApp(V2).c:484354)
undefined4 FUN_007321a0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  uint local_4;
  
  local_4 = 0;
  iVar2 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 4;
  if (0 < iVar2) {
    piVar1 = (int *)(*(int *)(param_1 + 0x44) + 4);
    do {
      if ((*piVar1 == 0) ||
         (param_1 = *(uint *)((uint)*(ushort *)((int)piVar1 + 6) * param_3 + *piVar1) &
                    *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar1 + 1) * 4),
         (*(uint *)((uint)*(ushort *)((int)piVar1 + 6) * param_2 + *piVar1) &
         *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar1 + 1) * 4)) != param_1)) {
        return param_1 & 0xffffff00;
      }
      param_1 = local_4 + 1;
      piVar1 = piVar1 + 4;
      local_4 = param_1;
    } while (param_1 < iVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00732220 @ 0x00732220 (SporeApp(V2).c:484383)
uint FUN_00732220(void *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_3 < 0) {
    return param_3 & 0xffffff00;
  }
  iVar1 = 0;
  iVar2 = param_2[1] - *param_2 >> 2;
  if (0 < iVar2) {
    do {
      param_3 = FUN_0071e600(param_1,*(undefined4 **)(*param_2 + iVar1 * 4),param_3);
      if (param_3 < 0) {
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return param_3 & 0xffffff00;
}

// FUN_00732270 @ 0x00732270 (SporeApp(V2).c:484408) [frame]
void FUN_00732270(float *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24[3] = param_1[1];
  local_24[0] = *param_1;
  local_14 = param_1[5];
  local_24[1] = param_1[4];
  local_10 = param_1[9];
  local_24[2] = param_1[8];
  local_c = param_1[2];
  local_8 = param_1[6];
  local_4 = param_1[10];
  param_2[1] = param_2[1] + 1;
  *(float *)(param_2 + 8) =
       SQRT(local_10 * local_10 + local_14 * local_14 + local_24[3] * local_24[3]);
  FUN_00698650(local_24);
  *param_2 = *param_2 | 2;
  param_2[1] = param_2[1] + 1;
  uVar3 = *param_2;
  pfVar5 = local_24;
  pfVar6 = (float *)(param_2 + 10);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  fVar1 = param_1[7];
  fVar2 = param_1[0xb];
  *(float *)(param_2 + 2) = param_1[3];
  *(float *)(param_2 + 4) = fVar1;
  *(float *)(param_2 + 6) = fVar2;
  *param_2 = uVar3 | 4;
  param_2[1] = param_2[1] + 1;
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00732360 @ 0x00732360 (SporeApp(V2).c:484459)
uint FUN_00732360(int param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0071ddc0(param_1,2,-1,0,0xe);
  if (((iVar1 < 0) || (uVar2 = *(uint *)(iVar1 * 0x20 + *(int *)(param_1 + 8) + 8), (int)uVar2 < 3))
     || (4 < (int)uVar2)) {
    iVar1 = FUN_0071ddc0(param_1,3,-1,0,0xe);
    if (((iVar1 < 0) ||
        (uVar2 = *(uint *)(iVar1 * 0x20 + *(int *)(param_1 + 8) + 8), (int)uVar2 < 3)) ||
       (4 < (int)uVar2)) {
      iVar1 = FUN_0071ddc0(param_1,10,-1,0,0xe);
      if (((iVar1 < 0) ||
          (uVar2 = *(uint *)(iVar1 * 0x20 + *(int *)(param_1 + 8) + 8), (int)uVar2 < 1)) ||
         (4 < (int)uVar2)) {
        uVar2 = FUN_0071ddc0(param_1,9,-1,0,0xe);
        if (((int)uVar2 < 0) ||
           ((uVar2 = *(uint *)(uVar2 * 0x20 + *(int *)(param_1 + 8) + 8), uVar2 != 8 && (uVar2 != 9)
            ))) {
          return uVar2 & 0xffffff00;
        }
      }
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00732a10 @ 0x00732a10 (SporeApp(V2).c:484687)
void FUN_00732a10(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00732a30 @ 0x00732a30 (SporeApp(V2).c:484701) [vcall_this]
void FUN_00732a30(int param_1, float *param_2)
{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_10;
  
  iVar4 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < iVar4) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar4 * 0x20;
    iVar6 = *(int *)(iVar4 + 0x10 + iVar2);
    uVar1 = *(ushort *)(iVar4 + 0x1a + iVar2);
    iVar2 = iVar4 + 0x10 + iVar2;
    piVar3 = *(int **)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    fVar8 = 0.0;
    local_10 = 0.0;
    if (0 < iVar6) {
      pfVar5 = (float *)(iVar4 + 4);
      do {
        fVar7 = *pfVar5 * *pfVar5 + pfVar5[-1] * pfVar5[-1];
        if (fVar8 < fVar7) {
          fVar8 = fVar7;
        }
        if (*param_2 <= param_2[3]) {
          fVar7 = pfVar5[-1];
          if (*param_2 <= fVar7) {
            if (param_2[3] < fVar7) {
              param_2[3] = fVar7;
            }
          }
          else {
            *param_2 = fVar7;
          }
          fVar7 = *pfVar5;
          if (param_2[1] <= fVar7) {
            if (param_2[4] <= fVar7 && fVar7 != param_2[4]) {
              param_2[4] = fVar7;
            }
          }
          else {
            param_2[1] = fVar7;
          }
          fVar7 = pfVar5[1];
          if (param_2[2] <= fVar7) {
            if (param_2[5] <= fVar7 && fVar7 != param_2[5]) {
              param_2[5] = fVar7;
            }
          }
          else {
            param_2[2] = fVar7;
          }
        }
        else {
          *param_2 = pfVar5[-1];
          param_2[1] = *pfVar5;
          param_2[2] = pfVar5[1];
          param_2[3] = pfVar5[-1];
          param_2[4] = *pfVar5;
          param_2[5] = pfVar5[1];
        }
        pfVar5 = (float *)((int)pfVar5 + (uint)uVar1);
        iVar6 = iVar6 + -1;
        local_10 = fVar8;
      } while (iVar6 != 0);
    }
    local_10 = SQRT(local_10);
    if (*param_2 <= param_2[3]) {
      if (*param_2 <= local_10) {
        if (param_2[3] < local_10) {
          param_2[3] = local_10;
        }
      }
      else {
        *param_2 = local_10;
      }
      if (param_2[1] <= 0.0) {
        if (param_2[4] <= 0.0 && param_2[4] != 0.0) {
          param_2[4] = 0.0;
        }
      }
      else {
        param_2[1] = 0.0;
      }
      if (param_2[2] <= 0.0) {
        if (param_2[5] <= 0.0 && param_2[5] != 0.0) {
          param_2[5] = 0.0;
        }
      }
      else {
        param_2[2] = 0.0;
      }
    }
    else {
      *param_2 = local_10;
      param_2[3] = local_10;
      param_2[1] = 0.0;
      param_2[4] = 0.0;
      param_2[2] = 0.0;
      param_2[5] = 0.0;
    }
    local_10 = -local_10;
    if (*param_2 <= param_2[3]) {
      if (*param_2 <= local_10) {
        if (param_2[3] < local_10) {
          param_2[3] = local_10;
        }
      }
      else {
        *param_2 = local_10;
      }
      if (param_2[1] <= 0.0) {
        if (param_2[4] <= 0.0 && param_2[4] != 0.0) {
          param_2[4] = 0.0;
        }
      }
      else {
        param_2[1] = 0.0;
      }
      if (param_2[2] <= 0.0) {
        if (param_2[5] <= 0.0 && param_2[5] != 0.0) {
          param_2[5] = 0.0;
        }
      }
      else {
        param_2[2] = 0.0;
      }
    }
    else {
      *param_2 = local_10;
      param_2[3] = local_10;
      param_2[1] = 0.0;
      param_2[4] = 0.0;
      param_2[2] = 0.0;
      param_2[5] = 0.0;
    }
    if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00732c9d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return;
    }
  }
  return;
}

// FUN_00732eb0 @ 0x00732eb0 (SporeApp(V2).c:484907) [frame]
void FUN_00732eb0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_40 GHIDRA_FARR(undefined4, [5], 0x40)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_40[0] = *param_1;
  local_40[1] = param_1[4];
  local_40[3] = 0;
  local_24 = 0;
  local_1c = param_1[6];
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_40[2] = param_1[8];
  local_40[4] = param_1[1];
  local_2c = param_1[5];
  local_28 = param_1[9];
  local_20 = param_1[2];
  local_18 = param_1[10];
  local_4 = 0x3f800000;
  puVar4 = local_40;
  puVar5 = param_2;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = param_1[7];
  uVar2 = param_1[0xb];
  param_2[0xc] = param_1[3];
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = 0x3f800000;
  return;
}
#undef local_40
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
#undef local_4

// FUN_00732fb0 @ 0x00732fb0 (SporeApp(V2).c:484962) [vcall_this]
int * FUN_00732fb0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  param_1[1] = iVar1;
  *param_1 = iVar2 - iVar1 >> 4;
  *(undefined2 *)((int)param_1 + 10) = 0x10;
  *(undefined2 *)(param_1 + 2) = 0x10;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)((void *)(this));
  return param_1;
}

// FUN_00732ff0 @ 0x00732ff0 (SporeApp(V2).c:484981) [vcall_this]
int * FUN_00732ff0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  param_1[1] = iVar1;
  *param_1 = iVar2 - iVar1 >> 2;
  *(undefined2 *)((int)param_1 + 10) = 4;
  *(undefined2 *)(param_1 + 2) = 4;
  param_1[3] = (int)this;
  (*(code *)**(undefined4 **)this)((void *)(this));
  return param_1;
}

// FUN_00733030 @ 0x00733030 (SporeApp(V2).c:485000)
void FUN_00733030(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x24) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00733070 @ 0x00733070 (SporeApp(V2).c:485016)
int * FUN_00733070(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007330d0 @ 0x007330d0 (SporeApp(V2).c:485036)
int FUN_007330d0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (param_2 - param_1) / 0xc;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      iVar2 = *(int *)(param_1 + iVar3 * 0xc);
      iVar1 = param_1 + iVar3 * 0xc;
      if ((iVar2 < *param_3) || ((iVar2 <= *param_3 && (*(int *)(iVar1 + 4) < param_3[1])))) {
        param_1 = iVar1 + 0xc;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// FUN_00733140 @ 0x00733140 (SporeApp(V2).c:485062)
void FUN_00733140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = param_4 + 6;
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        *param_4 = *param_2;
        param_4[1] = uVar1;
        param_4[2] = uVar2;
        uVar1 = param_2[4];
        uVar2 = param_2[5];
        puVar3[-3] = param_2[3];
        puVar3[-2] = uVar1;
        puVar3[-1] = uVar2;
        uVar1 = param_2[7];
        uVar2 = param_2[8];
        *puVar3 = param_2[6];
        puVar3[1] = uVar1;
        puVar3[2] = uVar2;
      }
      param_2 = param_2 + 9;
      param_4 = param_4 + 9;
      puVar3 = puVar3 + 9;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// uninitialized_fill_n_impl_eb10d0 @ 0x00733230 (SporeApp(V2).c:485102)
void uninitialized_fill_n_impl_eb10d0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      uVar1 = param_3[4];
      uVar2 = param_3[5];
      param_1[3] = param_3[3];
      param_1[4] = uVar1;
      param_1[5] = uVar2;
      uVar1 = param_3[7];
      uVar2 = param_3[8];
      param_1[6] = param_3[6];
      param_1[7] = uVar1;
      param_1[8] = uVar2;
    }
    param_1 = param_1 + 9;
  }
  return;
}

// do_move_start_c1a410 @ 0x00733310 (SporeApp(V2).c:485133) [ci_lift, unknown_ret]
undefined4 do_move_start_c1a410_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 6;
    puVar3 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        *param_3 = *param_1;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[-3] = puVar3[-2];
        puVar4[-2] = uVar1;
        puVar4[-1] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = puVar3[1];
        puVar4[1] = uVar1;
        puVar4[2] = uVar2;
      }
      param_1 = param_1 + 9;
      puVar3 = puVar3 + 9;
      param_3 = param_3 + 9;
      puVar4 = puVar4 + 9;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00733400 @ 0x00733400 (SporeApp(V2).c:485173) [ci_lift, frame]
int * FUN_00733400_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  FUN_006fa770(this,param_1);
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  local_1c[5] = 0;
  local_1c[6] = 0;
  puVar1 = *(undefined4 **)this;
  for (iVar3 = param_1; iVar3 != 0; iVar3 = iVar3 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = local_1c;
      puVar5 = puVar1;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    puVar1 = puVar1 + 7;
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x1c;
  return this;
}
#undef local_1c

// FUN_00733480 @ 0x00733480 (SporeApp(V2).c:485210)
void FUN_00733480(uint *param_1)
{
  uint uVar1;
  
  FUN_00733030(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_007334b0 @ 0x007334b0 (SporeApp(V2).c:485225)
void * FUN_007334b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  void *pvVar1;
  
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(param_1 << 5,"Graphics",0);
  }
  FUN_0047b290(&param_1,param_2,param_3,pvVar1);
  return pvVar1;
}

// FUN_00733510 @ 0x00733510 (SporeApp(V2).c:485242)
void * FUN_00733510(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5, int param_6)
{
  int iVar1;
  void *pvVar2;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if ((*(uint *)(*param_3 * (uint)*(ushort *)(param_6 + 10) + *(int *)(param_6 + 4)) &
        *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(param_6 + 8) * 4)) <
        (*(uint *)(*(int *)(param_6 + 4) + *param_1 * (uint)*(ushort *)(param_6 + 10)) &
        *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(param_6 + 8) * 4))) {
      iVar1 = *param_3;
      param_3 = param_3 + 1;
      *param_5 = iVar1;
    }
    else {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    param_5 = param_5 + 1;
  }
  pvVar2 = memcpy(param_5,param_1,(int)param_2 - (int)param_1);
  pvVar2 = memcpy((void *)((int)pvVar2 + ((int)param_2 - (int)param_1 >> 2) * 4),param_3,
                  (int)param_4 - (int)param_3);
  return (void *)((int)pvVar2 + ((int)param_4 - (int)param_3 >> 2) * 4);
}

// FUN_007335c0 @ 0x007335c0 (SporeApp(V2).c:485272) [code_label, regvars]
undefined4 * FUN_007335c0(void *this, int param_1)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  FUN_006a46a0((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00733640 @ 0x00733640 (SporeApp(V2).c:485298) [code_label, frame, regvars]
undefined4 * FUN_00733640(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211353();
  int *this_00;
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211353;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  FUN_007c7a40(this_00,param_1);
  uninitialized_fill_n_impl((undefined4 *)*this_00,param_1,local_1c);
  *(int *)((int)this + 0x10) = param_1 * 0x10 + *this_00;
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007336e0 @ 0x007336e0 (SporeApp(V2).c:485329) [ci_lift, code_label, regvars]
undefined4 * FUN_007336e0_ghidra(void *this, int param_1)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  FUN_006a4600((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00733760 @ 0x00733760 (SporeApp(V2).c:485355) [code_label, regvars]
undefined4 * FUN_00733760(void *this, int param_1)
{
  extern uint LAB_01215eb3();
  int *this_00;
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  this_00 = (int *)((int)this + 0xc);
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_0140a660;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d178;
  FUN_00733070(this_00,param_1);
  puVar1 = (undefined4 *)*this_00;
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  }
  *(int *)((int)this + 0x10) = *this_00 + param_1 * 4;
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00733800 @ 0x00733800 (SporeApp(V2).c:485393)
void FUN_00733800(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar4) {
    iVar3 = iVar4 - ((int)param_2 - (int)param_1 >> 0x1f);
    iVar5 = iVar3 >> 1;
    piVar1 = param_1 + iVar5;
    if (iVar5 < 2) {
      *param_3 = *param_1;
    }
    else {
      iVar3 = iVar5 - (iVar3 >> 0x1f) >> 1;
      piVar2 = param_1 + iVar3;
      FUN_00733800(param_1,piVar2,param_3,param_4);
      FUN_00733800(piVar2,piVar1,param_3 + iVar3,param_4);
      FUN_00733510(param_1,piVar2,piVar2,piVar1,param_3,param_4);
    }
    if (iVar4 - iVar5 < 2) {
      param_3[iVar5] = *piVar1;
    }
    else {
      iVar3 = (iVar5 + iVar4) / 2;
      piVar2 = param_1 + iVar3;
      FUN_00733800(piVar1,piVar2,param_3 + iVar5,param_4);
      FUN_00733800(piVar2,param_2,param_3 + iVar3,param_4);
      FUN_00733510(piVar1,piVar2,piVar2,param_2,param_3 + iVar5,param_4);
    }
    FUN_00733510(param_3,param_3 + iVar5,param_3 + iVar5,param_3 + iVar4,param_1,param_4);
  }
  return;
}

// FUN_00733920 @ 0x00733920 (SporeApp(V2).c:485434)
void FUN_00733920(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (puVar2 + -3 != param_1) {
      puVar1[-3] = puVar2[-6];
      puVar1[-2] = puVar2[-5];
      puVar1[-1] = puVar2[-4];
      puVar1 = puVar1 + -3;
      puVar2 = puVar2 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_007339e5;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0xc,"Graphics",0);
LAB_007339e5: ;
  puVar2 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  uVar3 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 3;
  return;
}

// FUN_00733a50 @ 0x00733a50 (SporeApp(V2).c:485498) [code_label, frame, regvars, vcall_this]
void FUN_00733a50(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_012113e8();
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_4c GHIDRA_FARR(int, [3], 0x4c)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012113e8;
  local_c = ExceptionList;
  switch(param_1[2]) {
  case 7: ;
  case 10: ;
    piVar1 = param_1 + 4;
    if (*param_1 - 2U < 3) {
      iVar7 = 0;
      ExceptionList = &local_c;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      local_4 = 0;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_007335c0(pvVar5,*piVar1);
      }
      iVar10 = 0;
      local_4 = 0xffffffff;
      if (0 < *piVar1) {
        do {
          FUN_006c2690(*(uint *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar10 + param_1[5]),
                       (float *)(puVar6[3] + iVar7));
          iVar10 = iVar10 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar10 < *piVar1);
      }
      param_1[2] = 3;
      piVar8 = FUN_007217c0(puVar6,local_4c);
      local_4 = 1;
      FUN_00424f70(piVar1,piVar8);
      local_4 = 0xffffffff;
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))((void *)(local_40));
        ExceptionList = local_c;
        return;
      }
    }
    else {
      local_54 = 1.0;
      if (param_1[2] == 10) {
        local_54 = 0.003921569;
      }
      ExceptionList = &local_c;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      local_4 = 2;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00733640(pvVar5,*piVar1);
      }
      iVar7 = 0;
      local_4 = 0xffffffff;
      if (0 < *piVar1) {
        pfVar9 = (float *)puVar6[3];
        do {
          uVar2 = *(uint *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar7 + param_1[5]);
          *pfVar9 = (float)(uVar2 & 0xff) * local_54;
          pfVar9[1] = (float)(uVar2 >> 8 & 0xff) * local_54;
          pfVar9[2] = (float)(uVar2 >> 0x10 & 0xff) * local_54;
          pfVar9[3] = (float)(uVar2 >> 0x18) * local_54;
          iVar7 = iVar7 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar7 < *piVar1);
      }
      param_1[2] = 4;
      piVar8 = FUN_00732fb0(puVar6,local_3c);
      local_4 = 3;
      FUN_00424f70(piVar1,piVar8);
      local_4 = 0xffffffff;
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))((void *)(local_30));
        ExceptionList = local_c;
        return;
      }
    }
    break;
  case 8: ;
  case 0xb: ;
    piVar1 = param_1 + 4;
    ExceptionList = &local_c;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
    local_4 = 4;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_007336e0(pvVar5,*piVar1);
    }
    fVar11 = 1.0;
    local_4 = 0xffffffff;
    if (param_1[2] == 0xb) {
      fVar11 = 3.051851e-05;
    }
    iVar7 = 0;
    if (0 < *piVar1) {
      pfVar9 = (float *)puVar6[3];
      do {
        uVar3 = *(undefined4 *)((uint)*(ushort *)((int)param_1 + 0x1a) * iVar7 + param_1[5]);
        *pfVar9 = (float)(int)(short)uVar3 * fVar11;
        pfVar9[1] = (float)(int)(short)((uint)uVar3 >> 0x10) * fVar11;
        iVar7 = iVar7 + 1;
        pfVar9 = pfVar9 + 2;
      } while (iVar7 < *piVar1);
    }
    piVar8 = FUN_006c32f0(puVar6,local_2c);
    local_4 = 5;
    FUN_00424f70(piVar1,piVar8);
    local_4 = 0xffffffff;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    param_1[2] = 2;
    ExceptionList = local_c;
    return;
  case 9: ;
  case 0xc: ;
    piVar1 = param_1 + 4;
    ExceptionList = &local_c;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
    local_4 = 6;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00733640(pvVar5,*piVar1);
    }
    fVar11 = 1.0;
    local_4 = 0xffffffff;
    if (param_1[2] == 0xc) {
      fVar11 = 3.051851e-05;
    }
    iVar7 = 0;
    if (0 < *piVar1) {
      pfVar9 = (float *)puVar6[3];
      do {
        iVar10 = (uint)*(ushort *)((int)param_1 + 0x1a) * iVar7;
        uVar3 = *(undefined4 *)(iVar10 + param_1[5]);
        uVar4 = *(undefined4 *)(iVar10 + 4 + param_1[5]);
        *pfVar9 = (float)(int)(short)uVar3 * fVar11;
        pfVar9[1] = (float)(int)(short)((uint)uVar3 >> 0x10) * fVar11;
        pfVar9[2] = (float)(int)(short)uVar4 * fVar11;
        pfVar9[3] = (float)(int)(short)((uint)uVar4 >> 0x10) * fVar11;
        iVar7 = iVar7 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar7 < *piVar1);
    }
    piVar8 = FUN_00732fb0(puVar6,local_1c);
    local_4 = 7;
    FUN_00424f70(piVar1,piVar8);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    param_1[2] = 4;
  }
  ExceptionList = local_c;
  return;
}
#undef local_54
#undef local_4c
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00733e90 @ 0x00733e90 (SporeApp(V2).c:485689)
void FUN_00733e90(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      FUN_00733a50((int *)(*(int *)(param_3 + iVar1 * 4) * 0x20 + *(int *)(param_1 + 8)));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}

// FUN_00733ed0 @ 0x00733ed0 (SporeApp(V2).c:485706)
void FUN_00733ed0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar3);
      if ((((iVar1 == 8) || (iVar1 == 2)) || (iVar1 == 3)) || (iVar1 == 10)) {
        FUN_00733a50((int *)(*(int *)(param_1 + 8) + iVar3));
      }
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00733f20 @ 0x00733f20 (SporeApp(V2).c:485730) [code_label, frame, regvars, vcall_this]
void FUN_00733f20(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01211464();
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211464;
  pvStack_c = ExceptionList;
  piVar11 = (int *)0x4;
  ExceptionList = &pvStack_c;
  iVar5 = FUN_0071ddc0(param_1,10,-1,0,0xe);
  if (-1 < iVar5) {
    local_44 = iVar5 * 0x20;
    iVar5 = *(int *)(param_1 + 8) + local_44;
    if ((0 < *(int *)(iVar5 + 8)) && (*(int *)(iVar5 + 8) < 5)) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      local_48 = uVar9;
      local_4c = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      local_4 = 0;
      if (local_4c == (void *)0x0) {
        local_5c = (int *)0x0;
      }
      else {
        local_5c = FUN_00733760(local_4c,uVar9);
      }
      piVar8 = local_5c;
      local_4 = 0xffffffff;
      local_40 = local_5c;
      if (local_5c != (int *)0x0) {
        (**(code **)*local_5c)((void *)(local_5c));
      }
      local_58 = *(int **)(iVar5 + 8);
      uVar10 = 0;
      local_4 = 1;
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = (int *)0x0;
      if (uVar9 != 0) {
        do {
          if (local_58 != (int *)0x0) {
            piVar11 = (int *)(*(ushort *)(iVar5 + 0x1a) * uVar10 + *(int *)(iVar5 + 0x14));
            piVar6 = &iStack_3c;
            for (uVar9 = (uint)local_58; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar6 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar6 = piVar6 + 1;
            }
          }
          fStack_54 = local_38 * 255.0;
          iVar1 = uVar10 * 4;
          fStack_50 = local_34 * 255.0;
          local_4c = (void *)ghidra_f2p((ghidra_p2f((void *)(local_30)) * 255.0));
          uVar10 = uVar10 + 1;
          *(int *)(piVar8[3] + iVar1) =
               (((int)ghidra_p2f((void *)(local_4c)) << 8 | (int)fStack_50) << 8 | (int)fStack_54) << 8 |
               ((0xff - (int)ghidra_p2f((void *)(local_4c))) - (int)fStack_50) - (int)fStack_54;
          piVar8 = local_5c;
        } while (uVar10 < local_48);
      }
      piVar6 = FUN_00732ff0(piVar8,&iStack_3c);
      iStack_1c = *piVar6;
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      piVar11 = (int *)piVar6[3];
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uStack_2c = 10;
      uStack_24 = 10;
      iStack_18 = piVar6[1];
      uStack_14 = (undefined2)piVar6[2];
      uStack_12 = *(undefined2 *)((int)piVar6 + 10);
      GHIDRA_PART(uchar, local_4, 0) = 2;
      uStack_28 = uVar4;
      uStack_20 = uVar3;
      piStack_10 = piVar11;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + local_44);
      GHIDRA_PART(uchar, local_4, 0) = 3;
      *puVar7 = 10;
      puVar7[1] = uVar4;
      puVar7[2] = 10;
      puVar7[3] = uVar3;
      FUN_00424f70(puVar7 + 4,&iStack_1c);
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))((void *)(local_30));
      }
      local_4 = 0xffffffff;
      piVar11 = local_58;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        piVar11 = local_58;
      }
    }
  }
  local_44 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if (-1 < local_44) {
    local_44 = local_44 * 0x20;
    iVar5 = *(int *)(param_1 + 8) + local_44;
    if ((*(int *)(iVar5 + 8) == 8) || (*(int *)(iVar5 + 8) == 9)) {
      uVar9 = *(uint *)(iVar5 + 0x10);
      fStack_54 = (float)uVar9;
      local_40 = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      local_4 = 4;
      if (local_40 == (void *)0x0) {
        local_58 = (int *)0x0;
      }
      else {
        local_58 = FUN_00733760(local_40,uVar9);
      }
      piVar8 = local_58;
      local_4 = 0xffffffff;
      local_40 = local_58;
      if (local_58 != (int *)0x0) {
        (**(code **)*local_58)((void *)(local_58));
      }
      uVar9 = 0;
      local_4 = 5;
      local_5c = (int *)0x0;
      if (fStack_54 != 0.0) {
        do {
          uVar2 = *(ushort *)(iVar5 + 0x1a);
          iVar1 = *(int *)(iVar5 + 0x14);
          uVar10 = 0;
          if (piVar11 != (int *)0x0) {
            do {
              *(undefined1 *)((int)&local_5c + uVar10) =
                   *(undefined1 *)(uVar2 * uVar9 + iVar1 + uVar10 * 2);
              uVar10 = uVar10 + 1;
            } while (uVar10 < piVar11);
          }
          *(int **)(piVar8[3] + uVar9 * 4) = local_5c;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)fStack_54);
      }
      piVar8 = FUN_00732ff0(piVar8,&iStack_3c);
      iStack_1c = *piVar8;
      iStack_18 = piVar8[1];
      piVar11 = (int *)piVar8[3];
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uStack_14 = (undefined2)piVar8[2];
      uStack_12 = *(undefined2 *)((int)piVar8 + 10);
      GHIDRA_PART(uchar, local_4, 0) = 6;
      uStack_2c = 9;
      uStack_24 = 7;
      uStack_28 = uVar4;
      uStack_20 = uVar3;
      piStack_10 = piVar11;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + local_44);
      *puVar7 = 9;
      puVar7[1] = uVar4;
      puVar7[2] = 7;
      puVar7[3] = uVar3;
      puVar7[4] = iStack_1c;
      puVar7[5] = iStack_18;
      *(undefined2 *)(puVar7 + 6) = uStack_14;
      *(undefined2 *)((int)puVar7 + 0x1a) = uStack_12;
      piVar8 = (int *)puVar7[7];
      GHIDRA_PART(uchar, local_4, 0) = 7;
      if (piVar11 != piVar8) {
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)((void *)(piVar11));
        }
        puVar7[7] = piVar11;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      GHIDRA_PART(uchar, local_4, 0) = 6;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))((void *)(local_30));
      }
      local_4 = 0xffffffff;
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef uStack_12
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00734380 @ 0x00734380 (SporeApp(V2).c:485960) [code_label, frame, regvars, vcall_this]
void FUN_00734380(int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_012114a2();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  void *this;
  int *this_00;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012114a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = FUN_0071ddc0(param_1,param_2,-1,0,0xe);
  if (-1 < iVar4) {
    iVar8 = *(int *)(param_1 + 8) + iVar4 * 0x20;
    if ((2 < *(int *)(iVar8 + 8)) && (*(int *)(iVar8 + 8) < 5)) {
      uVar2 = *(uint *)(iVar8 + 0x10);
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      local_4 = 0;
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_00733760(this,uVar2);
      }
      local_4 = 0xffffffff;
      if (this_00 != (int *)0x0) {
        (**(code **)*this_00)((void *)(this_00));
      }
      uVar7 = 0;
      local_4 = 1;
      if (uVar2 != 0) {
        do {
          pfVar5 = (float *)(*(ushort *)(iVar8 + 0x1a) * uVar7 + *(int *)(iVar8 + 0x14));
          fStack_3c = *pfVar5;
          fStack_38 = pfVar5[1];
          fStack_34 = pfVar5[2];
          iVar1 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          *(uint *)(this_00[3] + iVar1) =
               (((int)(fStack_34 * 127.0) + 0x7f) * 0x100 | (int)(fStack_38 * 127.0) + 0x7fU) << 8 |
               (int)(fStack_3c * 127.0) + 0x7fU;
        } while (uVar7 < uVar2);
      }
      piVar6 = FUN_00732ff0(this_00,(int *)&fStack_3c);
      iStack_1c = *piVar6;
      iVar1 = *(int *)(iVar8 + 0xc);
      piVar3 = (int *)piVar6[3];
      iVar8 = *(int *)(iVar8 + 4);
      iStack_2c = param_2;
      iStack_18 = piVar6[1];
      uStack_14 = (undefined2)piVar6[2];
      uStack_12 = *(undefined2 *)((int)piVar6 + 10);
      GHIDRA_PART(uchar, local_4, 0) = 2;
      uStack_24 = 7;
      iStack_28 = iVar8;
      iStack_20 = iVar1;
      piStack_10 = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar6 = (int *)(*(int *)(param_1 + 8) + iVar4 * 0x20);
      GHIDRA_PART(uchar, local_4, 0) = 3;
      *piVar6 = param_2;
      piVar6[1] = iVar8;
      piVar6[2] = 7;
      piVar6[3] = iVar1;
      FUN_00424f70(piVar6 + 4,&iStack_1c);
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      if (piStack_30 != (int *)0x0) {
        (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
      }
      local_4 = 0xffffffff;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef uStack_12
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007345c0 @ 0x007345c0 (SporeApp(V2).c:486070)
void FUN_007345c0(int param_1)
{
  FUN_00734380(param_1,3);
  FUN_00734380(param_1,2);
  return;
}

// FUN_007345f0 @ 0x007345f0 (SporeApp(V2).c:486080)
void FUN_007345f0(int *param_1, int *param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (1 < iVar1) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
    for (piVar3 = piVar2; piVar3 != piVar2 + iVar1; piVar3 = piVar3 + 1) {
      *piVar3 = 0;
    }
    FUN_00733800(param_1,param_2,piVar2,param_4);
    FUN_00f47380((int)piVar2);
  }
  return;
}

// FUN_00734660 @ 0x00734660 (SporeApp(V2).c:486101)
int FUN_00734660(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0xc;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      return *(int *)this + iVar2 * 0xc;
    }
  }
  else {
    FUN_00733920(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0xc;
}

// FUN_007346d0 @ 0x007346d0 (SporeApp(V2).c:486126) [frame]
void FUN_007346d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x24) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    uVar6 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x24,"Graphics",0);
    }
    puVar4 = (undefined4 *)do_move_start_c1a410(*(undefined4 **)this,param_1,puVar3);
    uninitialized_fill_n_impl_eb10d0(puVar4,uVar2,param_3);
    uVar5 = do_move_start_c1a410(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 9);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 9;
  }
  else if (param_2 != 0) {
    FUN_0041cb40(local_24,param_3);
    puVar3 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x24;
    if (uVar2 < uVar6) {
      FUN_00733140(&param_3,puVar3 + uVar2 * -9,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x24;
      FUN_00b85090(param_1,puVar3 + uVar2 * -9,puVar3);
      FUN_00b7f6a0(puVar4,puVar4 + uVar2 * 9,local_24);
      return;
    }
    uninitialized_fill_n_impl_eb10d0(puVar3,uVar2 - uVar6,local_24);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar6) * 0x24;
    FUN_00733140(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x24;
    FUN_00b7f6a0(puVar4,puVar3,local_24);
    return;
  }
  return;
}
#undef local_24

// FUN_007348a0 @ 0x007348a0 (SporeApp(V2).c:486190)
int * FUN_007348a0(void *this, int *param_1)
{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00758630(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00734970 @ 0x00734970 (SporeApp(V2).c:486231) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00734970_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_012114c0();
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined2, 0x3c)
#define local_3a GHIDRA_FVAR(undefined2, 0x3a)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012114c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_58 = FUN_0071dd80(param_1,8);
  if (local_58 == 0) {
    iVar2 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
    local_58 = 0;
    if (0 < iVar2) {
      piVar3 = (int *)(*(int *)(param_1 + 0x30) + 0x10);
      do {
        if (local_58 < *piVar3) {
          local_58 = *piVar3;
        }
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    local_58 = local_58 + 1;
  }
  piVar3 = (int *)0x0;
  local_20 = 0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_48 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_4 = 0;
  local_60 = 0;
  if (0 < local_48) {
    local_50 = 0;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 0x1c) + local_50);
      local_44 = *piVar7;
      local_40 = piVar7[1];
      local_3c = (undefined2)piVar7[2];
      local_3a = *(undefined2 *)((int)piVar7 + 10);
      local_38 = (int *)piVar7[3];
      local_54 = piVar7;
      if (local_38 != (int *)0x0) {
        (**(code **)*local_38)((void *)(local_38));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_00720070(&local_44);
      iStack_64 = 0;
      iStack_34 = 4;
      iStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      iStack_30 = local_60;
      iStack_68 = 0;
      do {
        if ((((iStack_68 == 1) || (iStack_68 == 2)) || (iStack_68 == 4)) ||
           (bVar1 = false, iStack_68 == 7)) {
          bVar1 = true;
        }
        iStack_5c = 0;
        piVar6 = piVar3;
        if (0 < local_58) {
          do {
            iVar2 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
            iStack_2c = iStack_64;
            iVar5 = iStack_5c;
            iVar8 = iStack_64;
            iStack_24 = iStack_5c;
            if (0 < iVar2) {
              iVar4 = 0;
              piVar3 = piVar6;
              iStack_4c = iVar2;
              do {
                piVar7 = (int *)(*(int *)(param_1 + 0x30) + iVar4);
                piVar6 = piVar3;
                if (((piVar7[1] == local_60) && (*piVar7 == iStack_68)) &&
                   ((piVar7[4] == iStack_5c &&
                    ((FUN_0071fd60((int)local_54,piVar7[2],piVar7[3],(int)&local_44,&iStack_64),
                     !bVar1 && (iVar8 < iStack_64)))))) {
                  iStack_34 = iStack_68;
                  iStack_28 = iStack_64;
                  if (piVar3 < local_18) {
                    local_1c = piVar3 + 5;
                    piVar6 = local_1c;
                    if (piVar3 != (int *)0x0) {
                      *piVar3 = iStack_68;
                      piVar3[1] = iStack_30;
                      piVar3[2] = iVar8;
                      piVar3[3] = iStack_64;
                      piVar3[4] = iVar5;
                    }
                  }
                  else {
                    FUN_00428900(&local_20,piVar3,&iStack_34);
                    iVar5 = iStack_24;
                    piVar6 = local_1c;
                    iVar8 = iStack_2c;
                  }
                }
                iVar4 = iVar4 + 0x14;
                iStack_4c = iStack_4c + -1;
                piVar3 = piVar6;
              } while (iStack_4c != 0);
              iStack_4c = 0;
            }
            iVar2 = iStack_5c;
            piVar3 = piVar6;
            if ((bVar1) && (iVar8 < iStack_64)) {
              iStack_34 = iStack_68;
              iStack_28 = iStack_64;
              if (piVar6 < local_18) {
                local_1c = piVar6 + 5;
                piVar3 = local_1c;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iStack_68;
                  piVar6[1] = iStack_30;
                  piVar6[2] = iVar8;
                  piVar6[3] = iStack_64;
                  piVar6[4] = iVar5;
                }
              }
              else {
                FUN_00428900(&local_20,piVar6,&iStack_34);
                piVar3 = local_1c;
              }
            }
            iStack_5c = iVar2 + 1;
            piVar6 = piVar3;
            piVar7 = local_54;
          } while (iStack_5c < local_58);
        }
        piVar6 = local_38;
        iStack_68 = iStack_68 + 1;
      } while (iStack_68 < 10);
      *piVar7 = local_44;
      piVar7[1] = local_40;
      *(undefined2 *)(piVar7 + 2) = local_3c;
      *(undefined2 *)((int)piVar7 + 10) = local_3a;
      piVar7 = (int *)piVar7[3];
      if (local_38 != piVar7) {
        if (local_38 != (int *)0x0) {
          (**(code **)*local_38)((void *)(local_38));
        }
        local_54[3] = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      local_4 = local_4 & 0xffffff00;
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))((void *)(local_38));
      }
      local_50 = local_50 + 0x8c;
      local_60 = local_60 + 1;
    } while (local_60 < local_48);
  }
  iVar2 = local_20;
  FUN_00715120((void *)(param_1 + 0x30),&local_20);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_68
#undef iStack_64
#undef local_60
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_50
#undef iStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_3a
#undef local_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00734d00 @ 0x00734d00 (SporeApp(V2).c:486430) [code_label, frame, regvars, vcall_this]
void FUN_00734d00(byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_012114f0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_26 GHIDRA_FVAR(ushort, 0x26)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_012114f0;
  local_c = ExceptionList;
  if ((*(float *)(param_1 + 0x10) != 1.0) || ((*param_1 & 6) != 0)) {
    local_20 = (void *)0x0;
    local_1c = (void *)0x0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0071ec20(param_2,&local_20,1,3,0xe);
    FUN_0071ec20(param_2,&local_20,1,4,0xe);
    iVar6 = (int)local_1c - (int)local_20 >> 2;
    local_3c = 0;
    if (0 < iVar6) {
      do {
        local_30 = 0;
        local_2c = (float *)0x0;
        local_28 = 0xc;
        local_26 = 0xc;
        local_24 = (int *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                            *(int *)(param_2 + 8)),&local_30);
        FUN_006b9510(param_1,local_30,local_2c,(uint)local_26);
        piVar3 = local_24;
        piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                        *(int *)(param_2 + 8));
        *piVar1 = local_30;
        piVar1[1] = (int)local_2c;
        *(undefined2 *)(piVar1 + 2) = local_28;
        *(ushort *)((int)piVar1 + 10) = local_26;
        piVar2 = (int *)piVar1[3];
        if (local_24 != piVar2) {
          if (local_24 != (int *)0x0) {
            (**(code **)*local_24)((void *)(local_24));
          }
          piVar1[3] = (int)piVar3;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        local_4 = local_4 & 0xffffff00;
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))((void *)(local_24));
        }
        local_3c = local_3c + 1;
      } while (local_3c < iVar6);
    }
    pvVar5 = local_1c;
    pvVar4 = local_20;
    if ((*param_1 >> 1 & 1) != 0) {
      memcpy(local_20,local_1c,0);
      local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      FUN_0071ec20(param_2,&local_20,2,7,0xe);
      FUN_0071ec20(param_2,&local_20,3,7,0xe);
      if (local_20 != local_1c) {
        FUN_00733e90(param_2,(int)local_1c - (int)local_20 >> 2,(int)local_20);
        pvVar5 = local_1c;
        pvVar4 = local_20;
        memcpy(local_20,local_1c,0);
        local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      }
      FUN_0071ec20(param_2,&local_20,2,3,0xe);
      FUN_0071ec20(param_2,&local_20,3,3,0xe);
      iVar6 = (int)local_1c - (int)local_20 >> 2;
      local_3c = 0;
      if (0 < iVar6) {
        do {
          local_30 = 0;
          local_2c = (float *)0x0;
          local_28 = 0xc;
          local_26 = 0xc;
          local_24 = (int *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
          FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                              *(int *)(param_2 + 8)),&local_30);
          FUN_006ba2f0(param_1,local_30,local_2c,(uint)local_26);
          piVar3 = local_24;
          piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                          *(int *)(param_2 + 8));
          *piVar1 = local_30;
          piVar1[1] = (int)local_2c;
          *(undefined2 *)(piVar1 + 2) = local_28;
          *(ushort *)((int)piVar1 + 10) = local_26;
          piVar2 = (int *)piVar1[3];
          if (local_24 != piVar2) {
            if (local_24 != (int *)0x0) {
              (**(code **)*local_24)((void *)(local_24));
            }
            piVar1[3] = (int)piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
          local_3c = local_3c + 1;
        } while (local_3c < iVar6);
      }
    }
    pvVar5 = local_1c;
    pvVar4 = local_20;
    if (((*param_1 >> 1 & 1) != 0) || (*(float *)(param_1 + 0x10) != 1.0)) {
      memcpy(local_20,local_1c,0);
      local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      FUN_0071ec20(param_2,&local_20,0xd,7,0xe);
      pvVar4 = local_20;
      if (local_20 != local_1c) {
        iVar7 = (int)local_1c - (int)local_20 >> 2;
        iVar6 = 0;
        if (0 < iVar7) {
          do {
            FUN_00733a50((int *)(*(int *)((int)pvVar4 + iVar6 * 4) * 0x20 + *(int *)(param_2 + 8)));
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        pvVar5 = local_1c;
        pvVar4 = local_20;
        memcpy(local_20,local_1c,0);
        local_1c = (void *)((int)local_1c + ((int)pvVar5 - (int)pvVar4 >> 2) * -4);
      }
      FUN_0071ec20(param_2,&local_20,0xc,3,0xe);
      FUN_0071ec20(param_2,&local_20,0xd,3,0xe);
      iVar6 = (int)local_1c - (int)local_20 >> 2;
      local_3c = 0;
      if (0 < iVar6) {
        do {
          local_30 = 0;
          local_2c = (float *)0x0;
          local_28 = 0xc;
          local_26 = 0xc;
          local_24 = (int *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
          FUN_007201d0((int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                              *(int *)(param_2 + 8)),&local_30);
          FUN_006b9dc0(param_1,local_30,local_2c,(uint)local_26);
          piVar3 = local_24;
          piVar1 = (int *)(*(int *)((int)local_20 + local_3c * 4) * 0x20 + 0x10 +
                          *(int *)(param_2 + 8));
          *piVar1 = local_30;
          piVar1[1] = (int)local_2c;
          *(undefined2 *)(piVar1 + 2) = local_28;
          *(ushort *)((int)piVar1 + 10) = local_26;
          piVar2 = (int *)piVar1[3];
          if (local_24 != piVar2) {
            if (local_24 != (int *)0x0) {
              (**(code **)*local_24)((void *)(local_24));
            }
            piVar1[3] = (int)piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
          local_3c = local_3c + 1;
        } while (local_3c < iVar6);
      }
    }
    if ((local_20 != (void *)0x0) && (*(int *)((int)local_20 + -4) != 0)) {
      FUN_00f47380((int)local_20);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00735260 @ 0x00735260 (SporeApp(V2).c:486625)
int * FUN_00735260(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_007b0920(uVar8,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_006782c0(piVar1,piVar1 + uVar7,piVar2);
      FUN_007b0040((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_006782c0(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00735350 @ 0x00735350 (SporeApp(V2).c:486673) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00735350_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = param_1;
  piVar3 = piVar1;
  if (param_1 != piVar1) {
    if ((*param_2 < *param_1) || ((*param_2 <= *param_1 && (param_2[1] < param_1[1])))) {
      piVar2 = *(int **)this;
      piVar3 = param_1;
    }
  }
  piVar2 = (int *)FUN_007330d0((int)piVar2,(int)piVar3,param_2);
  if (piVar2 != piVar1) {
    if (*piVar2 <= *param_2) {
      if (*piVar2 < *param_2) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (piVar2[1] <= param_2[1]) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return (undefined4)FUN_00734660(this,piVar2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007353c0 @ 0x007353c0 (SporeApp(V2).c:486706) [code_label, frame, regvars]
void FUN_007353c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01211578();
  int iVar1;
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211578;
  local_c = ExceptionList;
  if ((int *)((int)this + 0xc) == param_1 + 3) {
    iVar1 = *(int *)this;
    *(int *)this = *param_1;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  ExceptionList = &local_c;
  FUN_0072ac10(local_24,this);
  local_4 = 0;
  FUN_007348a0(this,param_1);
  FUN_007348a0(param_1,local_24);
  if ((local_24[0] != 0) && (local_24[0] != local_14)) {
    FUN_00f47380(local_24[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00735470 @ 0x00735470 (SporeApp(V2).c:486745) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00735470(int param_1, int param_2_)
{
  GHIDRA_FRAME(0x48);
  char param_2 = (char)param_2_;
  extern uint LAB_00735591();
  extern uint LAB_007355a5();
  extern uint LAB_007355ba();
  extern uint LAB_0121152a();
  int *this;
  int *piVar1;
  bool bVar2;
  bool bVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *this_01;
  uint uVar11;
  int *piVar12;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define aiStack_1c GHIDRA_FARR(int, [3], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121152a;
  local_c = ExceptionList;
  iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  bVar3 = false;
  local_45 = 0;
  local_38 = 0;
  if (iVar9 < 1) {
    return 0;
  }
  this = (int *)(param_1 + 0x30);
  local_30 = 0;
  ExceptionList = &local_c;
  do {
    piVar12 = (int *)(*(int *)(param_1 + 0x1c) + local_30);
    local_34 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
    iVar10 = 0;
    bVar2 = false;
    local_3c = 0;
    if (local_34 < 1) {
LAB_007355a5: ;
      if ((param_2 != '\0') && (piVar12[1] == 0)) goto LAB_007355ba;
    }
    else {
      local_3c = 0;
      do {
        puVar5 = (undefined4 *)(*this + local_3c);
        if (puVar5[1] != local_38) goto LAB_00735591;
        iVar7 = puVar5[3];
        iVar8 = puVar5[2];
        if (iVar8 < iVar7) {
          switch(*puVar5) {
          case 4: ;
            iVar10 = iVar10 + (iVar7 - iVar8);
            break;
          case 5: ;
            iVar10 = ((iVar7 - iVar8) + -2) * 3 + iVar10;
            bVar2 = true;
            break;
          case 6: ;
            iVar10 = ((iVar7 - iVar8) + -2) * 3 + iVar10;
            bVar2 = true;
            break;
          case 7: ;
            iVar10 = iVar10 + ((iVar7 - iVar8) * 3) / 2;
            bVar2 = true;
            break;
          default: ;
            bVar2 = true;
            goto LAB_0073558b;
          }
        }
        else {
          bVar3 = true;
LAB_0073558b: ;
          *puVar5 = 0;
        }
LAB_00735591: ;
        local_3c = local_3c + 0x14;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_3c = iVar10;
      if (!bVar2) goto LAB_007355a5;
LAB_007355ba: ;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      this_01 = (int *)0x0;
      local_4 = 0;
      if (this_00 != (void *)0x0) {
        this_01 = FUN_00723680(this_00,local_3c);
      }
      local_4 = 0xffffffff;
      if (this_01 != (int *)0x0) {
        (**(code **)*this_01)((void *)(this_01));
      }
      local_28 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
      iVar10 = 0;
      local_4 = 1;
      if (0 < local_28) {
        local_34 = 0;
        do {
          piVar4 = (int *)(*this + local_34);
          if ((piVar4[1] == local_38) && (*piVar4 != 0)) {
            iVar7 = piVar4[2];
            iVar8 = iVar10 - iVar7;
            switch(*piVar4) {
            case 4: ;
              if (iVar7 < piVar4[3]) {
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  iVar7 = iVar7 + 1;
                  iVar10 = iVar10 + 1;
                } while (iVar7 < piVar4[3]);
              }
              break;
            case 5: ;
              if (iVar7 < piVar4[3] + -2) {
                iVar6 = iVar7 + 1;
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  *(int *)(this_01[3] + 4 + iVar10 * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 2) * 4) = iVar6 + 1;
                  *(int *)(this_01[3] + 4 + (iVar10 + 2) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 4) * 4) = iVar6 + 2;
                  *(int *)(this_01[3] + (iVar10 + 5) * 4) = iVar6 + 1;
                  iVar7 = iVar7 + 2;
                  iVar10 = iVar10 + 6;
                  iVar6 = iVar6 + 2;
                } while (iVar7 < piVar4[3] + -2);
              }
              break;
            case 6: ;
              if (iVar7 < piVar4[3] + -2) {
                do {
                  *(undefined4 *)(this_01[3] + iVar10 * 4) = 0;
                  iVar6 = iVar7 + 1;
                  *(int *)(this_01[3] + (iVar10 + 1) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 2) * 4) = iVar7 + 2;
                  iVar10 = iVar10 + 3;
                  iVar7 = iVar6;
                } while (iVar6 < piVar4[3] + -2);
              }
              break;
            case 7: ;
              if (iVar7 < piVar4[3]) {
                iVar6 = iVar7 + 2;
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  *(int *)(this_01[3] + (iVar10 + 1) * 4) = iVar6 + -1;
                  *(int *)(this_01[3] + 4 + (iVar10 + 1) * 4) = iVar6;
                  *(int *)(this_01[3] + 4 + (iVar10 + 2) * 4) = iVar7;
                  *(int *)(this_01[3] + 4 + (iVar10 + 3) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 5) * 4) = iVar6 + 1;
                  iVar7 = iVar7 + 4;
                  iVar10 = iVar10 + 6;
                  iVar6 = iVar6 + 4;
                } while (iVar7 < piVar4[3]);
              }
              break;
            default: ;
              bVar3 = true;
            }
            piVar4[3] = piVar4[3] + iVar8;
            piVar4[2] = piVar4[2] + iVar8;
            *piVar4 = 4;
          }
          local_34 = local_34 + 0x14;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
      if ((piVar12[1] != 0) && (iVar10 = 0, 0 < local_3c)) {
        do {
          iVar7 = iVar10 * 4;
          iVar8 = iVar10 * 4;
          iVar10 = iVar10 + 1;
          *(uint *)(this_01[3] + iVar8) =
               *(uint *)((uint)*(ushort *)((int)piVar12 + 10) * *(int *)(this_01[3] + iVar7) +
                        piVar12[1]) & *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar12 + 2) * 4);
        } while (iVar10 < local_3c);
      }
      piVar4 = FUN_00732ff0(this_01,aiStack_1c);
      *piVar12 = *piVar4;
      piVar12[1] = piVar4[1];
      *(short *)(piVar12 + 2) = (short)piVar4[2];
      *(undefined2 *)((int)piVar12 + 10) = *(undefined2 *)((int)piVar4 + 10);
      piVar4 = (int *)piVar4[3];
      piVar1 = (int *)piVar12[3];
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        piVar12[3] = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      local_45 = 1;
      local_4 = 0xffffffff;
      if (this_01 != (int *)0x0) {
        (**(code **)(*this_01 + 4))((void *)(this_01));
      }
    }
    local_30 = local_30 + 0x8c;
    local_38 = local_38 + 1;
    if (iVar9 <= local_38) {
      if (bVar3) {
        iVar9 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
        uVar11 = 0;
        if (0 < iVar9) {
          iVar7 = 0;
          iVar10 = 0;
          do {
            iVar8 = *this;
            if (*(int *)(iVar8 + iVar10) != 0) {
              *(undefined4 *)(iVar8 + iVar7) = *(undefined4 *)(iVar8 + iVar10);
              *(undefined4 *)(iVar8 + 4 + iVar7) = *(undefined4 *)(iVar8 + 4 + iVar10);
              *(undefined4 *)(iVar8 + 8 + iVar7) = *(undefined4 *)(iVar8 + 8 + iVar10);
              *(undefined4 *)(iVar8 + 0xc + iVar7) = *(undefined4 *)(iVar8 + 0xc + iVar10);
              *(undefined4 *)(iVar8 + 0x10 + iVar7) = *(undefined4 *)(iVar8 + 0x10 + iVar10);
              uVar11 = uVar11 + 1;
              iVar7 = iVar7 + 0x14;
            }
            iVar10 = iVar10 + 0x14;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        FUN_0071efa0(this,uVar11);
      }
      ExceptionList = local_c;
      return local_45;
    }
  } while( true );
}
#undef local_45
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef aiStack_1c
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00735960 @ 0x00735960 (SporeApp(V2).c:486995) [code_label, frame, regvars, vcall_this]
void FUN_00735960(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211562();
  int *piVar1;
  void *this;
  undefined4 *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211562;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
  local_4 = 0;
  if (this == (void *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = FUN_00723680(this,param_1[1] - *param_1 >> 2);
  }
  iVar4 = param_1[1] - *param_1 >> 2;
  iVar3 = 0;
  local_4 = 0xffffffff;
  if (0 < iVar4) {
    do {
      *(uint *)(this_00[3] + iVar3 * 4) =
           *(uint *)((uint)*(ushort *)((int)param_2 + 10) * *(int *)(*param_1 + iVar3 * 4) +
                    param_2[1]) & *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(param_2 + 2) * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  piVar2 = FUN_00732ff0(this_00,local_1c);
  *param_2 = *piVar2;
  param_2[1] = piVar2[1];
  *(short *)(param_2 + 2) = (short)piVar2[2];
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)((int)piVar2 + 10);
  piVar2 = (int *)piVar2[3];
  piVar1 = (int *)param_2[3];
  local_4 = 1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_2[3] = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10), this);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_1c
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00735a90 @ 0x00735a90 (SporeApp(V2).c:487060) [code_label, frame, regvars]
void FUN_00735a90(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01210528();
  int *piVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(DWORD, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210528;
  local_c = ExceptionList;
  local_4c = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_4c) {
    local_54 = 0;
    ExceptionList = &local_c;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 0x1c) + local_54);
      if (piVar7[0x11] != piVar7[0x12]) {
        iVar5 = piVar7[4];
        if (iVar5 == 0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)DoAllocateBuckets_e68c90(iVar5 * 4,"Graphics",0);
        }
        local_30 = piVar1 + iVar5;
        piVar11 = piVar1;
        if (iVar5 != 0) {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar11 = 0;
            piVar11 = piVar11 + 1;
          }
        }
        iVar9 = 0;
        iVar8 = (int)local_30 - (int)piVar1 >> 2;
        iVar5 = 0;
        local_4 = 0;
        if (0 < iVar8) {
          do {
            piVar1[iVar5] = iVar5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar8);
        }
        iVar5 = piVar7[0x12] - piVar7[0x11] >> 4;
        local_34 = piVar1;
        local_2c = local_30;
        if (0 < iVar5) {
          do {
            local_58 = iVar5;
            iVar5 = iVar9 + piVar7[0x11];
            if (*(int *)(iVar9 + piVar7[0x11]) != 0) {
              puVar2 = FUN_00921240();
              FUN_007345f0(piVar1,local_30,puVar2,iVar5);
            }
            iVar9 = iVar9 + 0x10;
            iVar5 = local_58 + -1;
          } while (local_58 + -1 != 0);
          local_58 = 0;
        }
        local_50 = 0;
        FUN_00921df0(&local_50);
        local_48 = 0;
        local_44 = (int *)0x0;
        local_40 = (int *)0x0;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (iVar8 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar8 * 4,"Graphics",0);
        }
        piVar1 = local_34;
        local_1c = puVar3 + iVar8;
        iVar5 = iVar8;
        puVar10 = puVar3;
        if (iVar8 != 0) {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = 0xffffffff;
            puVar10 = puVar10 + 1;
          }
        }
        local_58 = *local_34;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        local_20 = puVar3;
        local_18 = local_1c;
        eastl_sp_vector_allocator_DoInsertValue_012f30(&local_48,(undefined4 *)0x0,&local_58);
        puVar3[local_58] = 0;
        piVar11 = piVar1;
        if (1 < iVar8) {
          local_50 = iVar8 - 1;
          do {
            piVar1 = piVar1 + 1;
            iVar5 = *piVar1;
            uVar4 = FUN_007321a0((int)piVar7,local_58,iVar5);
            if ((char)uVar4 == '\0') {
              if (local_44 < local_40) {
                piVar11 = local_44 + 1;
                if (local_44 != (int *)0x0) {
                  *local_44 = iVar5;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(&local_48,local_44,piVar1);
                piVar11 = local_44;
              }
              local_44 = piVar11;
              iVar5 = *piVar1;
              local_58 = iVar5;
            }
            local_50 = local_50 - 1;
            puVar3[iVar5] = ((int)local_44 - local_48 >> 2) + -1;
            piVar11 = local_34;
          } while (local_50 != 0);
        }
        if ((short)piVar7[2] == 2) {
          iVar5 = *piVar7;
          iVar8 = 0;
          if (0 < iVar5) {
            do {
              puVar6 = (ushort *)(piVar7[1] + (uint)*(ushort *)((int)piVar7 + 10) * iVar8);
              iVar8 = iVar8 + 1;
              *puVar6 = (ushort)puVar3[*puVar6];
            } while (iVar8 < iVar5);
          }
        }
        else if ((short)piVar7[2] == 4) {
          iVar5 = *piVar7;
          iVar8 = 0;
          if (0 < iVar5) {
            do {
              piVar1 = (int *)((uint)*(ushort *)((int)piVar7 + 10) * iVar8 + piVar7[1]);
              iVar8 = iVar8 + 1;
              *piVar1 = puVar3[*piVar1];
            } while (iVar8 < iVar5);
          }
        }
        local_50 = 0;
        FUN_00921df0(&local_50);
        iVar5 = piVar7[0x12] - piVar7[0x11] >> 4;
        if (0 < iVar5) {
          iVar8 = 0;
          do {
            FUN_00735960(&local_48,(int *)(piVar7[0x11] + iVar8));
            iVar8 = iVar8 + 0x10;
            iVar5 = iVar5 + -1;
            piVar11 = local_34;
          } while (iVar5 != 0);
        }
        iVar5 = local_48;
        piVar7[4] = (int)local_44 - local_48 >> 2;
        local_50 = 0;
        FUN_00921df0(&local_50);
        if ((puVar3 != (undefined4 *)0x0) && (puVar3[-1] != 0)) {
          FUN_00f47380((int)puVar3);
        }
        if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
          FUN_00f47380(iVar5);
        }
        local_4 = 0xffffffff;
        if (piVar11[-1] != 0) {
          FUN_00f47380((int)piVar11);
        }
      }
      local_54 = local_54 + 0x8c;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00735dd0 @ 0x00735dd0 (SporeApp(V2).c:487256)
uint * FUN_00735dd0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = *(undefined4 **)this;
    puVar3 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar3 - (int)puVar1 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar2 >> 5) < uVar8) {
      pvVar6 = FUN_007334b0(uVar8,puVar1,puVar3);
      DoDestroyValues_c39f80(*(uint *)this,*(uint *)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(void **)((int)this + 4) = (void *)(uVar8 * 0x20 + (int)pvVar6);
      *(void **)((int)this + 8) = (void *)(uVar8 * 0x20 + (int)pvVar6);
      *(void **)this = pvVar6;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)puVar2 >> 5;
    if (uVar7 < uVar8) {
      FUN_0071e7d0(puVar1,puVar1 + uVar7 * 8,puVar2);
      FUN_0047b290(&param_1,(undefined4 *)
                            (((int)*(void **)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar5),
                   (undefined4 *)puVar5[1],*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    uVar7 = FUN_0071e7d0(puVar1,puVar3,puVar2);
    DoDestroyValues_c39f80(uVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_00735ec0 @ 0x00735ec0 (SporeApp(V2).c:487304) [frame]
int * FUN_00735ec0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_007330d0(*(int *)this,(int)piVar1,param_1);
  if (piVar2 != piVar1) {
    if ((*piVar2 <= *param_1) && ((*piVar2 < *param_1 || (piVar2[1] <= param_1[1]))))
    goto LAB_00735f19;
  }
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = 0;
  piVar2 = (int *)FUN_00735350(this,piVar2,&local_c);
LAB_00735f19: ;
  return piVar2 + 2;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00735f30 @ 0x00735f30 (SporeApp(V2).c:487329)
void FUN_00735f30(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x24) < param_1) {
    FUN_007346d0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x24,param_2);
    return;
  }
  FUN_00b85500(this,(undefined4 *)(iVar2 + param_1 * 0x24),puVar1);
  return;
}

// FUN_00735fa0 @ 0x00735fa0 (SporeApp(V2).c:487347) [code_label, regvars]
void FUN_00735fa0(int param_1, int param_2, int *param_3)
{
  extern uint LAB_01210971();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  local_c = ExceptionList;
  if (param_2 != 0) {
    piVar2 = (int *)(param_1 + 0x14);
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (piVar2 != (int *)0x14) {
        piVar2[-5] = *param_3;
        piVar2[-4] = param_3[1];
        piVar2[-3] = param_3[2];
        piVar2[-2] = param_3[3];
        iVar3 = param_3[5] - param_3[4] >> 2;
        if (iVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Graphics",0);
        }
        piVar2[-1] = (int)pvVar1;
        *piVar2 = (int)pvVar1;
        piVar2[1] = (int)((int)pvVar1 + iVar3 * 4);
        _Size = param_3[5] - param_3[4];
        pvVar1 = memcpy(pvVar1,(void *)param_3[4],_Size);
        *piVar2 = (int)((int)pvVar1 + ((int)_Size >> 2) * 4);
      }
      param_2 = param_2 + -1;
      piVar2 = piVar2 + 9;
    } while (param_2 != 0);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00736090 @ 0x00736090 (SporeApp(V2).c:487394) [code_label, frame, regvars]
void FUN_00736090(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01211578();
  void *_Dst;
  undefined4 uVar1;
  undefined4 *puVar2;
  void *_Src;
  void **ppvVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211578;
  local_c = ExceptionList;
  puVar6 = *(undefined4 **)this;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar6 >> 2) < param_1) {
    ExceptionList = &local_c;
    FUN_0072a1a0(&local_24,param_1,(int)this + 0xc);
    uVar1 = *param_2;
    uVar5 = param_1;
    puVar6 = local_24;
    if (param_1 != 0) {
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
      }
    }
    local_20 = local_24 + param_1;
    local_4 = 0;
    FUN_007353c0(this,(int *)&local_24);
    if ((local_24 != (undefined4 *)0x0) && (local_24 != local_14)) {
      FUN_00f47380((int)local_24);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 4);
    if ((uint)((int)puVar2 - (int)puVar6 >> 2) < param_1) {
      uVar1 = *param_2;
      for (; puVar6 != puVar2; puVar6 = puVar6 + 1) {
        *puVar6 = uVar1;
      }
      iVar4 = param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 2);
      uVar1 = *param_2;
      puVar6 = *(undefined4 **)((int)this + 4);
      if (iVar4 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = uVar1;
          puVar6 = puVar6 + 1;
        }
      }
      *(uint *)((int)this + 4) =
           *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
      return;
    }
    uVar1 = *param_2;
    uVar5 = param_1;
    ExceptionList = &local_c;
    ppvVar3 = &local_c;
    if (param_1 != 0) {
      for (; ppvVar3 = ExceptionList, uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = uVar1;
        puVar6 = puVar6 + 1;
      }
    }
    ExceptionList = ppvVar3;
    _Src = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1 * 4);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_20
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007361e0 @ 0x007361e0 (SporeApp(V2).c:487479) [code_label, frame, regvars, vcall_this]
int FUN_007361e0(int param_1)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_012115d2();
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  void **ppvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
#define iStack_190 GHIDRA_FVAR(int, 0x190)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined2, 0x17c)
#define uStack_17a GHIDRA_FVAR(ushort, 0x17a)
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(undefined2, 0x16c)
#define local_16a GHIDRA_FVAR(ushort, 0x16a)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define uStack_15c GHIDRA_FVAR(ushort, 0x15c)
#define uStack_15a GHIDRA_FVAR(ushort, 0x15a)
#define piStack_158 GHIDRA_FVAR(int *, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define uStack_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(undefined2, 0x144)
#define local_142 GHIDRA_FVAR(ushort, 0x142)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define piStack_138 GHIDRA_FVAR(int *, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define ppvStack_124 GHIDRA_FVAR(void **, 0x124)
#define ppvStack_120 GHIDRA_FVAR(void **, 0x120)
#define ppvStack_11c GHIDRA_FVAR(void **, 0x11c)
#define ppvStack_114 GHIDRA_FVAR(void **, 0x114)
#define apvStack_10c GHIDRA_FARR(void *, [64], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012115d2;
  local_c = ExceptionList;
  local_188 = 0;
  ExceptionList = &local_c;
  iVar5 = FUN_0071ddc0(param_1,0x15,0,6,0xe);
  iVar6 = FUN_0071ddc0(param_1,0x14,0,6,0xe);
  if (iVar5 < 0) {
    ExceptionList = local_c;
    return -1;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = iVar5 * 0x20;
  local_14c = *(undefined4 *)(iVar5 + 0x10 + iVar7);
  local_148 = *(int *)(iVar5 + 0x14 + iVar7);
  iVar7 = iVar5 + 0x10 + iVar7;
  uVar1 = *(ushort *)(iVar7 + 10);
  local_144 = *(undefined2 *)(iVar7 + 8);
  local_140 = *(int **)(iVar7 + 0xc);
  local_154 = iVar6;
  local_142 = uVar1;
  if (local_140 != (int *)0x0) {
    (**(code **)*local_140)((void *)(local_140));
  }
  local_174 = 0;
  local_170 = 0;
  local_16c = 4;
  local_16a = 4;
  local_168 = (int *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  if (-1 < iVar6) {
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = iVar6 * 0x20;
    local_174 = *(undefined4 *)(iVar7 + 0x10 + iVar5);
    piVar9 = *(int **)(iVar7 + 0x1c + iVar5);
    iVar5 = iVar7 + 0x10 + iVar5;
    local_170 = *(int *)(iVar5 + 4);
    local_16c = *(undefined2 *)(iVar5 + 8);
    local_16a = *(ushort *)(iVar5 + 10);
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)((void *)(piVar9));
      local_168 = piVar9;
    }
  }
  iStack_13c = 0;
  piStack_138 = (int *)0x0;
  uStack_134 = 0;
  ppvStack_124 = apvStack_10c;
  ppvStack_11c = &local_c;
  iStack_18c = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  ppvStack_120 = ppvStack_124;
  ppvStack_114 = ppvStack_124;
  if (0 < iStack_18c) {
    uStack_150 = (uint)uVar1;
    iStack_190 = 0;
    do {
      piVar9 = (int *)(*(int *)(param_1 + 0x30) + iStack_190 + 0x10);
      iVar5 = *(int *)(uStack_150 * *piVar9 + local_148);
      if (iVar6 < 0) {
        iVar6 = -1;
      }
      else {
        iVar6 = *(int *)((uint)local_16a * *piVar9 + local_170);
      }
      iStack_184 = iVar5;
      iStack_180 = iVar6;
      piVar8 = (int *)FUN_007330d0(iStack_13c,(int)piStack_138,&iStack_184);
      if ((((piVar8 == piStack_138) || (iVar5 < *piVar8)) ||
          ((iVar5 <= *piVar8 && (iVar6 < piVar8[1])))) || (piVar8 == piVar8 + 3)) {
        if (ppvStack_120 < ppvStack_11c) {
          ppvVar4 = ppvStack_120 + 1;
          if (ppvStack_120 != (void **)0x0) {
            *ppvStack_120 = (void *)*piVar9;
          }
        }
        else {
          FUN_004281d0(&ppvStack_124,ppvStack_120,piVar9);
          ppvVar4 = ppvStack_120;
        }
        ppvStack_120 = ppvVar4;
        *piVar9 = local_188;
        piVar9 = FUN_00735ec0(&iStack_13c,&iStack_184);
        *piVar9 = local_188;
        local_188 = local_188 + 1;
      }
      else {
        *piVar9 = piVar8[2];
      }
      iStack_190 = iStack_190 + 0x14;
      iStack_18c = iStack_18c + -1;
      iVar6 = local_154;
    } while (iStack_18c != 0);
  }
  iStack_18c = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  if (0 < iStack_18c) {
    iStack_190 = 0;
    do {
      iVar6 = iStack_190 + *(int *)(param_1 + 8);
      if (*(int *)(iStack_190 + 0xc + *(int *)(param_1 + 8)) == 8) {
        uStack_164 = *(undefined4 *)(iVar6 + 0x10);
        piVar9 = *(int **)(iVar6 + 0x1c);
        iStack_160 = *(int *)(iVar6 + 0x14);
        uVar1 = *(ushort *)(iVar6 + 0x18);
        uStack_15a = *(ushort *)(iVar6 + 0x1a);
        uStack_15c = uVar1;
        piStack_158 = piVar9;
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        iStack_184 = 0;
        iStack_180 = 0;
        uStack_17c = 0;
        uStack_17a = 0;
        piStack_178 = (int *)0x0;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
        Obj15_ctor(local_188,uVar1,&iStack_184);
        iVar5 = (int)ppvStack_120 - (int)ppvStack_124 >> 2;
        iVar6 = 0;
        if (0 < iVar5) {
          uVar10 = (uint)uStack_15a;
          do {
            memcpy((void *)((uint)uStack_17a * iVar6 + iStack_180),
                   (void *)((int)ppvStack_124[iVar6] * uVar10 + iStack_160),(uint)uVar1);
            iVar6 = iVar6 + 1;
            piVar9 = piStack_158;
          } while (iVar6 < iVar5);
        }
        piVar3 = piStack_178;
        piVar8 = (int *)(iStack_190 + 0x10 + *(int *)(param_1 + 8));
        *piVar8 = iStack_184;
        piVar8[1] = iStack_180;
        *(undefined2 *)(piVar8 + 2) = uStack_17c;
        *(ushort *)((int)piVar8 + 10) = uStack_17a;
        piVar2 = (int *)piVar8[3];
        if (piStack_178 != piVar2) {
          if (piStack_178 != (int *)0x0) {
            (**(code **)*piStack_178)((void *)(piStack_178));
          }
          piVar8[3] = (int)piVar3;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        GHIDRA_PART(uchar, local_4, 0) = 4;
        if (piStack_178 != (int *)0x0) {
          (**(code **)(*piStack_178 + 4))((void *)(piStack_178));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
      }
      iStack_190 = iStack_190 + 0x20;
      iStack_18c = iStack_18c + -1;
    } while (iStack_18c != 0);
  }
  if ((ppvStack_124 != (void **)0x0) && (ppvStack_124 != ppvStack_114)) {
    FUN_00f47380((int)ppvStack_124);
  }
  if (iStack_13c != 0) {
    FUN_00f47380(iStack_13c);
  }
  local_4 = local_4 & 0xffffff00;
  if (local_168 != (int *)0x0) {
    (**(code **)(*local_168 + 4))((void *)(local_168));
  }
  local_4 = 0xffffffff;
  if (local_140 != (int *)0x0) {
    (**(code **)(*local_140 + 4))((void *)(local_140));
  }
  ExceptionList = local_c;
  return local_188;
}
#undef iStack_190
#undef iStack_18c
#undef local_188
#undef iStack_184
#undef iStack_180
#undef uStack_17c
#undef uStack_17a
#undef piStack_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_16a
#undef local_168
#undef uStack_164
#undef iStack_160
#undef uStack_15c
#undef uStack_15a
#undef piStack_158
#undef local_154
#undef uStack_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_142
#undef local_140
#undef iStack_13c
#undef piStack_138
#undef uStack_134
#undef ppvStack_124
#undef ppvStack_120
#undef ppvStack_11c
#undef ppvStack_114
#undef apvStack_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00736660 @ 0x00736660 (SporeApp(V2).c:487707) [code_label, regvars]
int FUN_00736660(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0120f991();
  undefined4 *this_00;
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00423080(this_00,param_2);
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00424cf0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return ((int)param_1 - iVar1 >> 5) * 0x20 + *(int *)this;
}

// FUN_007366e0 @ 0x007366e0 (SporeApp(V2).c:487739) [code_label, frame, regvars, vcall_this]
void FUN_007366e0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01211562();
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
  undefined4 *this_00;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define aiStack_1c GHIDRA_FARR(int, [3], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211562;
  local_c = ExceptionList;
  local_24 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_24) {
    local_28 = 0;
    ExceptionList = &local_c;
    do {
      piVar6 = (int *)(*(int *)(param_1 + 0x1c) + local_28);
      if (piVar6[0x11] == piVar6[0x12]) {
        FUN_004751a0(piVar6 + 0x11,1);
        piVar4 = (int *)piVar6[0x11];
        *piVar4 = *piVar6;
        piVar4[1] = piVar6[1];
        *(short *)(piVar4 + 2) = (short)piVar6[2];
        *(undefined2 *)((int)piVar4 + 10) = *(undefined2 *)((int)piVar6 + 10);
        piVar1 = (int *)piVar6[3];
        piVar2 = (int *)piVar4[3];
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar4[3] = (int)piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        iVar5 = 0;
        iVar3 = piVar6[6] - piVar6[5] >> 2;
        if (0 < iVar3) {
          do {
            *(undefined2 *)(piVar6[5] + 2 + iVar5 * 4) = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iVar3 = *piVar6;
        piVar6[4] = iVar3;
        this = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
        uStack_4 = 0;
        if (this == (void *)0x0) {
          this_00 = (undefined4 *)0x0;
        }
        else {
          this_00 = FUN_00723680(this,iVar3);
        }
        iVar5 = 0;
        uStack_4 = 0xffffffff;
        if (0 < iVar3) {
          do {
            *(int *)(this_00[3] + iVar5 * 4) = iVar5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        piVar4 = FUN_00732ff0(this_00,aiStack_1c);
        *piVar6 = *piVar4;
        piVar6[1] = piVar4[1];
        *(short *)(piVar6 + 2) = (short)piVar4[2];
        *(undefined2 *)((int)piVar6 + 10) = *(undefined2 *)((int)piVar4 + 10);
        piVar4 = (int *)piVar4[3];
        piVar1 = (int *)piVar6[3];
        uStack_4 = 1;
        if (piVar4 != piVar1) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          piVar6[3] = (int)piVar4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        uStack_4 = 0xffffffff;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
      }
      local_28 = local_28 + 0x8c;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef aiStack_1c
#undef piStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007368a0 @ 0x007368a0 (SporeApp(V2).c:487843) [code_label, frame, regvars, vcall_this]
void FUN_007368a0(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012115f0();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined2, 0x24)
#define local_22 GHIDRA_FVAR(ushort, 0x22)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(ushort, 0x12)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012115f0;
  local_c = ExceptionList;
  iVar6 = *param_1;
  if (iVar6 != param_1[4]) {
    piVar1 = param_1 + 0x11;
    if (param_1[0x11] == param_1[0x12]) {
      ExceptionList = &local_c;
      FUN_004751a0(piVar1,1);
      FUN_00424f70((void *)*piVar1,param_1);
      iVar8 = 0;
      iVar6 = param_1[6] - param_1[5] >> 2;
      if (0 < iVar6) {
        do {
          *(undefined2 *)(param_1[5] + 2 + iVar8 * 4) = 0;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar6);
      }
    }
    else {
      local_34 = param_1[0x12] - *piVar1 >> 4;
      ExceptionList = &local_c;
      if (0 < local_34) {
        param_1 = (int *)0x0;
        ExceptionList = &local_c;
        do {
          local_28 = 0;
          local_24 = 4;
          local_22 = 4;
          local_20 = (int *)0x0;
          local_4 = 0;
          local_2c = iVar6;
          FUN_00720070(&local_2c);
          piVar4 = local_20;
          iVar8 = 0;
          if (0 < iVar6) {
            do {
              iVar9 = (uint)*(ushort *)((int)piVar5 + 10) * iVar8;
              iVar2 = *piVar1;
              iVar7 = (uint)local_22 * iVar8;
              iVar8 = iVar8 + 1;
              *(uint *)(iVar7 + local_28) =
                   *(uint *)((*(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar5 + 2) * 4) &
                             *(uint *)(iVar9 + piVar5[1])) *
                             (uint)*(ushort *)((int)param_1 + iVar2 + 10) +
                            *(int *)((int)param_1 + iVar2 + 4)) &
                   *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)((int)param_1 + iVar2 + 8) * 4);
            } while (iVar8 < iVar6);
          }
          piVar10 = (int *)(*piVar1 + (int)param_1);
          *piVar10 = local_2c;
          piVar10[1] = local_28;
          *(undefined2 *)(piVar10 + 2) = local_24;
          *(ushort *)((int)piVar10 + 10) = local_22;
          piVar3 = (int *)piVar10[3];
          if (local_20 != piVar3) {
            if (local_20 != (int *)0x0) {
              (**(code **)*local_20)((void *)(local_20));
            }
            piVar10[3] = (int)piVar4;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          local_4 = 0xffffffff;
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 4))((void *)(local_20));
          }
          param_1 = param_1 + 4;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
    }
    iVar6 = *piVar5;
    local_18 = 0;
    local_14 = 4;
    local_12 = 4;
    local_10 = (int *)0x0;
    local_4 = 1;
    local_1c = iVar6;
    FUN_00720070(&local_1c);
    piVar1 = local_10;
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        *(int *)((uint)local_12 * iVar8 + local_18) = iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    *piVar5 = local_1c;
    piVar5[1] = local_18;
    piVar5[4] = iVar6;
    *(undefined2 *)(piVar5 + 2) = local_14;
    *(ushort *)((int)piVar5 + 10) = local_12;
    piVar4 = (int *)piVar5[3];
    if (local_10 != piVar4) {
      if (local_10 != (int *)0x0) {
        (**(code **)*local_10)((void *)(local_10));
      }
      piVar5[3] = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_22
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00736b00 @ 0x00736b00 (SporeApp(V2).c:487987) [code_label, frame, regvars, vcall_this]
bool FUN_00736b00(int param_1)
{
  GHIDRA_FRAME(0x1d0);
  extern uint LAB_00737842();
  extern uint LAB_01211672();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  ushort uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define pfStack_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define piStack_1bc GHIDRA_FVAR(int *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define piStack_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_1ac GHIDRA_FVAR(int, 0x1ac)
#define piStack_1a8 GHIDRA_FVAR(int *, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(uint *, 0x19c)
#define afStack_198 GHIDRA_FARR(float, [4], 0x198)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define uStack_174 GHIDRA_FVAR(uint, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define uStack_164 GHIDRA_FVAR(uint, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define uStack_154 GHIDRA_FVAR(ushort, 0x154)
#define uStack_152 GHIDRA_FVAR(ushort, 0x152)
#define piStack_150 GHIDRA_FVAR(int *, 0x150)
#define iStack_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(ushort, 0x140)
#define local_13e GHIDRA_FVAR(ushort, 0x13e)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(ushort, 0x130)
#define local_12e GHIDRA_FVAR(ushort, 0x12e)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define aiStack_128 GHIDRA_FARR(int, [2], 0x128)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define uStack_e8 GHIDRA_FVAR(uint, 0xe8)
#define pfStack_e4 GHIDRA_FVAR(float *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined2, 0xe0)
#define uStack_de GHIDRA_FVAR(ushort, 0xde)
#define piStack_dc GHIDRA_FVAR(int *, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define aiStack_90 GHIDRA_FARR(int, [3], 0x90)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_40 GHIDRA_FARR(uint, [7], 0x40)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211672;
  local_c = ExceptionList;
  local_20 = 2;
  local_10 = 2;
  uVar15 = 0;
  local_24 = 1;
  local_1c = 8;
  local_18 = 3;
  local_14 = 3;
  ExceptionList = &local_c;
  bVar4 = FUN_0071ded0(param_1,3,(int)(aiStack_90 + 2),(int)&local_24,0,(int)&local_18,0);
  if (!bVar4) {
    ExceptionList = local_c;
    return false;
  }
  local_1ac = *(int *)(param_1 + 8);
  local_fc = aiStack_90[2] * 0x20 + 0x10 + local_1ac;
  local_19c = (uint *)(local_84 * 0x20 + 0x10 + local_1ac);
  local_1ac = local_80 * 0x20 + 0x10 + local_1ac;
  auStack_40[2] = 0;
  auStack_40[3] = 0;
  auStack_40[4] = 0;
  iVar19 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_4 = 0;
  local_160 = 0;
  if (iVar19 < 1) {
    ExceptionList = local_c;
    return false;
  }
  local_1b8 = 0;
  do {
    piVar17 = (int *)(*(int *)(param_1 + 0x1c) + local_1b8);
    bVar4 = FUN_0071e230(piVar17 + 5,3,(int)(aiStack_90 + 2),(int *)&local_1c8);
    if (bVar4) {
      local_f8 = *piVar17;
      iVar12 = piVar17[1];
      local_f0 = piVar17[2];
      local_ec = (int *)piVar17[3];
      local_f4 = iVar12;
      if (local_ec != (int *)0x0) {
        (**(code **)*local_ec)((void *)(local_ec));
      }
      iVar5 = *(int *)(param_1 + 0x1c) + local_1b8;
      bVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44 + local_1b8) != *(int *)(iVar5 + 0x48);
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      local_13e = 0;
      local_13c = (int *)0x0;
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      local_12e = 0;
      piStack_12c = (int *)0x0;
      uStack_15c = 0;
      iStack_158 = 0;
      uStack_154 = 0;
      uStack_152 = 0;
      piStack_150 = (int *)0x0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
      if (bVar4) {
        puVar10 = (undefined4 *)
                  (*(short *)(*(int *)(iVar5 + 0x14) + 2 + local_1c8 * 4) * 0x10 +
                  *(int *)(iVar5 + 0x44));
        local_148 = *puVar10;
        local_144 = puVar10[1];
        piVar17 = (int *)puVar10[3];
        local_140 = *(ushort *)(puVar10 + 2);
        local_13e = *(ushort *)((int)puVar10 + 10);
        if (piVar17 != (int *)0x0) {
          (**(code **)*piVar17)((void *)(piVar17));
          local_13c = piVar17;
        }
        iVar5 = *(int *)(param_1 + 0x1c) + local_1b8;
        puVar10 = (undefined4 *)
                  (*(short *)(*(int *)(iVar5 + 0x14) + 2 + (int)pfStack_1c4 * 4) * 0x10 +
                  *(int *)(iVar5 + 0x44));
        local_138 = *puVar10;
        local_134 = puVar10[1];
        piVar17 = (int *)puVar10[3];
        local_130 = *(ushort *)(puVar10 + 2);
        local_12e = *(ushort *)((int)puVar10 + 10);
        if (piVar17 != (int *)0x0) {
          (**(code **)*piVar17)((void *)(piVar17));
          piStack_12c = piVar17;
        }
        iVar5 = *(int *)(param_1 + 0x1c) + local_1b8;
        puVar10 = (undefined4 *)
                  (*(short *)(*(int *)(iVar5 + 0x14) + 2 + uStack_1c0 * 4) * 0x10 +
                  *(int *)(iVar5 + 0x44));
        uStack_15c = *puVar10;
        iStack_158 = puVar10[1];
        piVar17 = (int *)puVar10[3];
        uStack_154 = *(ushort *)(puVar10 + 2);
        uStack_152 = *(ushort *)((int)puVar10 + 10);
        if (piVar17 != (int *)0x0) {
          (**(code **)*piVar17)((void *)(piVar17));
          piStack_150 = piVar17;
        }
      }
      iVar5 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
      if (0 < iVar5) {
        iStack_14c = 0;
        fStack_1a0 = (float)iVar5;
        do {
          piVar17 = (int *)(*(int *)(param_1 + 0x30) + iStack_14c);
          piStack_1a8 = piVar17;
          if ((piVar17[1] == local_160) && (*piVar17 == 4)) {
            if (uVar15 == auStack_40[3]) {
              FUN_00735f30(auStack_40 + 2,*local_19c,&DAT_0162b67c);
              uVar15 = auStack_40[2];
            }
            uStack_174 = piVar17[2];
            if ((int)uStack_174 < piStack_1a8[3]) {
              uStack_164 = uStack_174 + 2;
              do {
                uStack_1b0 = uStack_164 - 1;
                uVar16 = uStack_164;
                uVar18 = uStack_174;
                if (iVar12 != 0) {
                  uVar6 = local_f0 >> 0x10;
                  uVar16 = *(uint *)(&DAT_0140d4e0 + (local_f0 & 0xffff) * 4);
                  uStack_1b0 = *(uint *)(uVar6 * uStack_1b0 + iVar12) & uVar16;
                  uVar18 = *(uint *)(uVar6 * uStack_174 + iVar12) & uVar16;
                  uVar16 = *(uint *)(uVar6 * uStack_164 + iVar12) & uVar16;
                }
                if (bVar4) {
                  uStack_1a4 = *(uint *)(&DAT_0140d4e0 + (uint)local_140 * 4);
                  uVar6 = (uint)uStack_152;
                  uVar15 = *(uint *)(&DAT_0140d4e0 + (uint)uStack_154 * 4);
                  uVar11 = (uint)local_13e;
                  uVar7 = (uint)*(ushort *)(local_fc + 10);
                  iVar12 = *(int *)(local_fc + 4);
                  FUN_00732cb0((float *)((*(uint *)(uVar11 * uVar18 + local_144) & uStack_1a4) *
                                         uVar7 + iVar12),
                               (float *)((*(uint *)(uVar11 * uStack_1b0 + local_144) & uStack_1a4) *
                                         uVar7 + iVar12),
                               (float *)((*(uint *)(uVar11 * uVar16 + local_144) & uStack_1a4) *
                                         uVar7 + iVar12),
                               (float *)((*(uint *)(uVar6 * uVar18 + iStack_158) & uVar15) *
                                         (uint)*(ushort *)(local_1ac + 10) + *(int *)(local_1ac + 4)
                                        ),
                               (float *)((*(uint *)(uVar6 * uStack_1b0 + iStack_158) & uVar15) *
                                         (uint)*(ushort *)(local_1ac + 10) + *(int *)(local_1ac + 4)
                                        ),
                               (float *)((*(uint *)(uVar6 * uVar16 + iStack_158) & uVar15) *
                                         (uint)*(ushort *)(local_1ac + 10) + *(int *)(local_1ac + 4)
                                        ),&fStack_120);
                  uVar15 = *(uint *)(local_12e * uVar18 + local_134) &
                           *(uint *)(&DAT_0140d4e0 + (uint)local_130 * 4);
                  pfVar13 = (float *)(auStack_40[2] + uVar15 * 0x24);
                  fStack_d0 = pfVar13[8] + fStack_100;
                  fStack_d8 = *(float *)(auStack_40[2] + 0x18 + uVar15 * 0x24) + fStack_108;
                  fStack_d4 = pfVar13[7] + fStack_104;
                  fStack_a4 = pfVar13[4] + fStack_110;
                  fStack_a8 = pfVar13[3] + fStack_114;
                  fStack_a0 = pfVar13[5] + fStack_10c;
                  fStack_c0 = fStack_120 + *pfVar13;
                  afStack_198[0] = fStack_120 + *pfVar13;
                  fStack_bc = pfVar13[1] + fStack_11c;
                  afStack_198[1] = pfVar13[1] + fStack_11c;
                  fStack_b8 = pfVar13[2] + fStack_118;
                  afStack_198[2] = pfVar13[2] + fStack_118;
                  afStack_198[3] = pfVar13[3] + fStack_114;
                  fStack_188 = pfVar13[4] + fStack_110;
                  fStack_184 = pfVar13[5] + fStack_10c;
                  fStack_180 = fStack_d8;
                  fStack_17c = pfVar13[7] + fStack_104;
                  fStack_178 = pfVar13[8] + fStack_100;
                  pfVar14 = afStack_198;
                  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *pfVar13 = *pfVar14;
                    pfVar14 = pfVar14 + 1;
                    pfVar13 = pfVar13 + 1;
                  }
                  uVar15 = *(uint *)(local_12e * uVar16 + local_134) &
                           *(uint *)(&DAT_0140d4e0 + (uint)local_130 * 4);
                  fStack_64 = fStack_114 + *(float *)(auStack_40[2] + 0xc + uVar15 * 0x24);
                  fStack_44 = *(float *)(auStack_40[2] + 0x20 + uVar15 * 0x24) + fStack_100;
                  fStack_7c = fStack_120 + *(float *)(auStack_40[2] + uVar15 * 0x24);
                  pfVar13 = (float *)(auStack_40[2] + uVar15 * 0x24);
                  fStack_4c = *(float *)(auStack_40[2] + 0x18 + uVar15 * 0x24) + fStack_108;
                  fStack_48 = *(float *)(auStack_40[2] + 0x1c + uVar15 * 0x24) + fStack_104;
                  fStack_60 = pfVar13[4] + fStack_110;
                  fStack_5c = pfVar13[5] + fStack_10c;
                  fStack_78 = pfVar13[1] + fStack_11c;
                  fStack_74 = pfVar13[2] + fStack_118;
                  afStack_198[0] = fStack_7c;
                  afStack_198[1] = pfVar13[1] + fStack_11c;
                  afStack_198[2] = pfVar13[2] + fStack_118;
                  afStack_198[3] = fStack_64;
                  fStack_188 = pfVar13[4] + fStack_110;
                  fStack_184 = pfVar13[5] + fStack_10c;
                  fStack_180 = fStack_4c;
                  fStack_17c = fStack_48;
                  fStack_178 = fStack_44;
                  uVar15 = auStack_40[2];
                }
                else {
                  iVar12 = *(int *)(local_1ac + 4);
                  uVar6 = (uint)*(ushort *)(local_1ac + 10);
                  uVar7 = (uint)*(ushort *)(local_fc + 10);
                  piStack_1b4 = *(int **)(local_fc + 4);
                  FUN_00732cb0((float *)(uVar7 * uVar18 + (int)piStack_1b4),
                               (float *)(uVar7 * uStack_1b0 + (int)piStack_1b4),
                               (float *)(uVar7 * uVar16 + (int)piStack_1b4),
                               (float *)(uVar6 * uVar18 + iVar12),
                               (float *)(uVar6 * uStack_1b0 + iVar12),
                               (float *)(uVar6 * uVar16 + iVar12),&fStack_120);
                  pfVar13 = (float *)(uVar15 + uVar18 * 0x24);
                  fStack_b4 = *(float *)(uVar15 + 0x18 + uVar18 * 0x24) + fStack_108;
                  fStack_b0 = *(float *)(uVar15 + 0x1c + uVar18 * 0x24) + fStack_104;
                  fStack_ac = *(float *)(uVar15 + 0x20 + uVar18 * 0x24) + fStack_100;
                  fStack_cc = pfVar13[3] + fStack_114;
                  fStack_c8 = pfVar13[4] + fStack_110;
                  fStack_c4 = pfVar13[5] + fStack_10c;
                  fStack_58 = fStack_120 + *pfVar13;
                  fStack_54 = pfVar13[1] + fStack_11c;
                  fStack_50 = pfVar13[2] + fStack_118;
                  afStack_198[0] = fStack_120 + *pfVar13;
                  afStack_198[1] = pfVar13[1] + fStack_11c;
                  afStack_198[2] = pfVar13[2] + fStack_118;
                  afStack_198[3] = pfVar13[3] + fStack_114;
                  fStack_188 = pfVar13[4] + fStack_110;
                  fStack_184 = pfVar13[5] + fStack_10c;
                  fStack_180 = fStack_b4;
                  fStack_17c = fStack_b0;
                  fStack_178 = fStack_ac;
                  pfVar14 = afStack_198;
                  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *pfVar13 = *pfVar14;
                    pfVar14 = pfVar14 + 1;
                    pfVar13 = pfVar13 + 1;
                  }
                  fStack_170 = fStack_108 + *(float *)(uVar15 + 0x18 + uVar16 * 0x24);
                  pfVar13 = (float *)(uVar15 + uVar16 * 0x24);
                  fStack_16c = *(float *)(uVar15 + 0x1c + uVar16 * 0x24) + fStack_104;
                  fStack_168 = *(float *)(uVar15 + 0x20 + uVar16 * 0x24) + fStack_100;
                  fStack_9c = pfVar13[3] + fStack_114;
                  fStack_98 = pfVar13[4] + fStack_110;
                  fStack_94 = pfVar13[5] + fStack_10c;
                  fStack_70 = *pfVar13 + fStack_120;
                  fStack_6c = pfVar13[1] + fStack_11c;
                  fStack_68 = pfVar13[2] + fStack_118;
                  afStack_198[0] = *pfVar13 + fStack_120;
                  afStack_198[1] = pfVar13[1] + fStack_11c;
                  afStack_198[2] = pfVar13[2] + fStack_118;
                  afStack_198[3] = pfVar13[3] + fStack_114;
                  fStack_188 = pfVar13[4] + fStack_110;
                  fStack_184 = pfVar13[5] + fStack_10c;
                  fStack_180 = fStack_170;
                  fStack_17c = fStack_16c;
                  fStack_178 = fStack_168;
                }
                uStack_164 = uStack_164 + 3;
                uStack_174 = uStack_174 + 3;
                pfVar14 = afStack_198;
                for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
                  *pfVar13 = *pfVar14;
                  pfVar14 = pfVar14 + 1;
                  pfVar13 = pfVar13 + 1;
                }
                iVar12 = local_f4;
              } while ((int)uStack_174 < piStack_1a8[3]);
            }
          }
          iStack_14c = iStack_14c + 0x14;
          fStack_1a0 = (float)((int)fStack_1a0 + -1);
        } while (fStack_1a0 != 0.0);
        fStack_1a0 = 0.0;
      }
      GHIDRA_PART(uchar, local_4, 0) = 3;
      if (piStack_150 != (int *)0x0) {
        (**(code **)(*piStack_150 + 4))((void *)(piStack_150));
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piStack_12c != (int *)0x0) {
        (**(code **)(*piStack_12c + 4))((void *)(piStack_12c));
      }
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (local_13c != (int *)0x0) {
        (**(code **)(*local_13c + 4))((void *)(local_13c));
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (local_ec != (int *)0x0) {
        (**(code **)(*local_ec + 4))((void *)(local_ec));
      }
    }
    local_1b8 = local_1b8 + 0x8c;
    local_160 = local_160 + 1;
  } while (local_160 < iVar19);
  if (uVar15 == auStack_40[3]) {
    if (uVar15 == 0) {
      ExceptionList = local_c;
      return false;
    }
    if (*(int *)(uVar15 + -4) == 0) {
      ExceptionList = local_c;
      return false;
    }
    FUN_00f47380(uVar15);
    ExceptionList = local_c;
    return false;
  }
  aiStack_90[0] = 3;
  auStack_40[0] = 3;
  auStack_40[1] = 3;
  aiStack_128[0] = -1;
  aiStack_128[1] = 0xffffffff;
  aiStack_90[1] = 4;
  FUN_0071ded0(param_1,2,(int)aiStack_128,(int)aiStack_90,0,(int)auStack_40,0);
  local_1c8 = 0;
  pfStack_1c4 = (float *)0x0;
  uStack_1c0 = 0xc000c;
  piStack_1bc = (int *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (-1 < aiStack_128[0]) {
    iVar19 = *(int *)(param_1 + 8);
    iVar12 = aiStack_128[0] * 0x20;
    local_1c8 = *(uint *)(iVar12 + 0x10 + iVar19);
    piVar17 = *(int **)(iVar12 + 0x1c + iVar19);
    uVar20 = *(ushort *)(iVar12 + 0x1a + iVar19);
    iVar19 = iVar12 + 0x10 + iVar19;
    pfStack_1c4 = *(float **)(iVar19 + 4);
    uStack_1c0 = CONCAT22(uVar20,*(undefined2 *)(iVar19 + 8));
    if (piVar17 != (int *)0x0) {
      (**(code **)*piVar17)((void *)(piVar17));
      piStack_1bc = piVar17;
    }
    if ((pfStack_1c4 != (float *)0x0) && (*local_19c == local_1c8)) goto LAB_00737842;
  }
  piStack_1b4 = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if (piStack_1b4 == (int *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = FUN_007335c0(piStack_1b4,*local_19c);
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  puVar8 = (uint *)FUN_007217c0(puVar10,&local_f8);
  local_1c8 = *puVar8;
  pfStack_1c4 = (float *)puVar8[1];
  uVar20 = *(ushort *)((int)puVar8 + 10);
  piVar17 = (int *)puVar8[3];
  uStack_1c0 = puVar8[2];
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if (piVar17 != piStack_1bc) {
    piStack_1b4 = piStack_1bc;
    if (piVar17 != (int *)0x0) {
      (**(code **)*piVar17)((void *)(piVar17));
    }
    piStack_1bc = piVar17;
    if (piStack_1b4 != (int *)0x0) {
      (**(code **)(*piStack_1b4 + 4))((void *)(piStack_1b4));
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (local_ec != (int *)0x0) {
    (**(code **)(*local_ec + 4))((void *)(local_ec));
  }
LAB_00737842: ;
  piStack_1a8 = (int *)((int)(auStack_40[3] - uVar15) / 0x24);
  iVar19 = 0;
  if (0 < (int)piStack_1a8) {
    pfVar13 = (float *)(uVar15 + 8);
    pfVar14 = pfStack_1c4;
    do {
      pfVar9 = (float *)((uint)*(ushort *)((int)local_19c + 10) * iVar19 + local_19c[1]);
      pfVar1 = pfVar13 + -2;
      fStack_168 = *pfVar13;
      pfVar2 = pfVar13 + -1;
      fVar23 = *pfVar9;
      fVar3 = pfVar9[1];
      piStack_1b4 = (int *)ghidra_f2p((fVar23 * fVar23 + pfVar9[2] * pfVar9[2] + fVar3 * fVar3 + 1e-08));
      iVar19 = iVar19 + 1;
      pfVar13 = pfVar13 + 9;
      fVar21 = 1.0 / SQRT(ghidra_p2f((void *)(piStack_1b4)));
      fVar22 = fVar21 * fVar23 * *pfVar1 + fVar21 * pfVar9[2] * fStack_168 +
               fVar21 * fVar3 * *pfVar2;
      fStack_16c = *pfVar2 - fVar21 * fVar3 * fVar22;
      fStack_170 = *pfVar1 - fVar21 * fVar23 * fVar22;
      fStack_168 = fStack_168 - fVar21 * pfVar9[2] * fVar22;
      fStack_1a0 = fStack_170 * fStack_170 + fStack_16c * fStack_16c + fStack_168 * fStack_168 +
                   1e-08;
      fVar23 = 1.0 / SQRT(fStack_1a0);
      fStack_170 = fStack_170 * fVar23;
      *pfVar14 = fStack_170;
      fStack_16c = fStack_16c * fVar23;
      pfVar14[1] = fStack_16c;
      fStack_168 = fStack_168 * fVar23;
      pfVar14[2] = fStack_168;
      pfVar14 = (float *)((int)pfVar14 + (uint)GHIDRA_PART(ushort, uStack_1c0, 2));
      uVar20 = GHIDRA_PART(ushort, uStack_1c0, 2);
    } while (iVar19 < (int)piStack_1a8);
  }
  if (aiStack_128[0] < 0) {
    aiStack_128[0] = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
    uStack_e8 = local_1c8;
    local_f8 = aiStack_90[0];
    local_f0 = auStack_40[0];
    local_f4 = 0;
    local_ec = (int *)0x2;
    pfStack_e4 = pfStack_1c4;
    uStack_e0 = (undefined2)uStack_1c0;
    piStack_dc = piStack_1bc;
    uStack_de = uVar20;
    if (piStack_1bc != (int *)0x0) {
      (**(code **)*piStack_1bc)((void *)(piStack_1bc));
    }
    GHIDRA_PART(uchar, local_4, 0) = 8;
    FUN_0041f7d0((void *)(param_1 + 8),&local_f8);
    GHIDRA_PART(uchar, local_4, 0) = 5;
    if (piStack_dc != (int *)0x0) {
      (**(code **)(*piStack_dc + 4))((void *)(piStack_dc));
    }
  }
  local_1d0 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_1d0) {
    iVar19 = 0;
    do {
      piVar17 = (int *)(*(int *)(param_1 + 0x1c) + iVar19 + 0x14);
      bVar4 = FUN_0071e230(piVar17,3,(int)(aiStack_90 + 2),(int *)0x0);
      if (bVar4) {
        FUN_0071ed30(piVar17,2,(int)aiStack_128);
      }
      iVar19 = iVar19 + 0x8c;
      local_1d0 = local_1d0 + -1;
    } while (local_1d0 != 0);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piStack_1bc != (int *)0x0) {
    (**(code **)(*piStack_1bc + 4))((void *)(piStack_1bc));
  }
  if ((uVar15 != 0) && (*(int *)(uVar15 + -4) != 0)) {
    FUN_00f47380(uVar15);
  }
  ExceptionList = local_c;
  return true;
}
#undef local_1d0
#undef local_1c8
#undef pfStack_1c4
#undef uStack_1c0
#undef piStack_1bc
#undef local_1b8
#undef piStack_1b4
#undef uStack_1b0
#undef local_1ac
#undef piStack_1a8
#undef uStack_1a4
#undef fStack_1a0
#undef local_19c
#undef afStack_198
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef uStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef uStack_164
#undef local_160
#undef uStack_15c
#undef iStack_158
#undef uStack_154
#undef uStack_152
#undef piStack_150
#undef iStack_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13e
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12e
#undef piStack_12c
#undef aiStack_128
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef uStack_e8
#undef pfStack_e4
#undef uStack_e0
#undef uStack_de
#undef piStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef aiStack_90
#undef local_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef auStack_40
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00737b40 @ 0x00737b40 (SporeApp(V2).c:488565) [code_label, frame, regvars, vcall_this]
void FUN_00737b40(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01211688();
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_4c GHIDRA_FARR(undefined4, [16], 0x4c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  puVar9 = local_4c;
  local_5c = &local_c;
  iVar8 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  local_4 = 0;
  puVar11 = puVar9;
  ExceptionList = &local_c;
  local_64 = puVar9;
  local_60 = puVar9;
  local_54 = puVar9;
  if (0 < iVar8) {
    local_78 = 0;
    ExceptionList = &local_c;
    local_74 = iVar8;
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44 + local_78);
      iVar8 = *(int *)(param_1 + 0x1c) + local_78;
      local_6c = iVar8;
      if (iVar5 != *(int *)(iVar8 + 0x48)) {
        uVar4 = *(int *)(iVar8 + 0x48) - iVar5 >> 4;
        uVar6 = (int)puVar9 - (int)puVar11 >> 2;
        local_7c = 0;
        if (uVar6 < uVar4) {
          FUN_00766950(&local_64,puVar9,uVar4 - uVar6,&local_7c);
        }
        else {
          memcpy(puVar11 + uVar4,puVar9,0);
          local_60 = local_60 + -((int)puVar9 - (int)(puVar11 + uVar4) >> 2);
        }
        iVar7 = 0;
        iVar5 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2;
        if (0 < iVar5) {
          do {
            iVar10 = iVar7 * 4;
            iVar7 = iVar7 + 1;
            local_64[*(short *)(*(int *)(iVar8 + 0x14) + 2 + iVar10)] = 1;
          } while (iVar7 < iVar5);
        }
        uVar4 = 0;
        iVar5 = *(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x44) >> 4;
        local_80 = 0;
        local_7c = 0;
        local_68 = iVar5;
        if (0 < iVar5) {
          iVar10 = 0;
          iVar7 = 0;
          puVar9 = local_64;
          do {
            if (puVar9[local_7c] != 0) {
              puVar9[local_7c] = uVar4;
              iVar8 = *(int *)(iVar8 + 0x44);
              *(undefined4 *)(iVar8 + iVar10) = *(undefined4 *)(iVar8 + iVar7);
              *(undefined4 *)(iVar8 + 4 + iVar10) = *(undefined4 *)(iVar8 + 4 + iVar7);
              *(undefined2 *)(iVar8 + 8 + iVar10) = *(undefined2 *)(iVar8 + 8 + iVar7);
              *(undefined2 *)(iVar8 + 10 + iVar10) = *(undefined2 *)(iVar8 + 10 + iVar7);
              piVar2 = *(int **)(iVar8 + 0xc + iVar7);
              piVar3 = *(int **)(iVar8 + 0xc + iVar10);
              local_70 = (int *)(iVar8 + 0xc + iVar10);
              if (piVar2 != piVar3) {
                if (piVar2 != (int *)0x0) {
                  (**(code **)*piVar2)((void *)(piVar2));
                }
                *local_70 = (int)piVar2;
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 4))((void *)(piVar3));
                }
              }
              uVar4 = local_80 + 1;
              iVar10 = iVar10 + 0x10;
              iVar5 = local_68;
              iVar8 = local_6c;
              puVar9 = local_64;
              local_80 = uVar4;
            }
            local_7c = local_7c + 1;
            iVar7 = iVar7 + 0x10;
          } while (local_7c < iVar5);
        }
        FUN_004751a0((void *)(iVar8 + 0x44),uVar4);
        puVar11 = local_60;
        puVar9 = local_64;
        iVar7 = 0;
        iVar5 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2;
        if (0 < iVar5) {
          do {
            iVar10 = iVar7 * 4;
            iVar1 = iVar7 * 4;
            iVar7 = iVar7 + 1;
            *(undefined2 *)(*(int *)(iVar8 + 0x14) + 2 + iVar1) =
                 *(undefined2 *)(local_64 + *(short *)(*(int *)(iVar8 + 0x14) + 2 + iVar10));
          } while (iVar7 < iVar5);
        }
        memcpy(local_64,local_60,0);
        puVar9 = local_60 + -((int)puVar11 - (int)puVar9 >> 2);
        puVar11 = local_64;
        local_60 = puVar9;
      }
      local_78 = local_78 + 0x8c;
      local_74 = local_74 + -1;
    } while (local_74 != 0);
  }
  if ((puVar11 != (undefined4 *)0x0) && (puVar11 != local_54)) {
    FUN_00f47380((int)puVar11);
  }
  ExceptionList = local_c;
  return;
}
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
#undef local_54
#undef local_4c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00737dc0 @ 0x00737dc0 (SporeApp(V2).c:488706) [code_label, frame, regvars]
int * FUN_00737dc0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012116b0();
  int iVar1;
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012116b0;
  local_c = ExceptionList;
  if (param_1 == 0) {
    iVar1 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x24,"Graphics",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = param_1 * 0x24 + iVar1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 1;
  FUN_00735fa0(iVar1,param_1,local_30);
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x24;
  ExceptionList = local_c;
  return this;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// InlineBuf_InlineBuf @ 0x00737e80 (SporeApp(V2).c:488747) [code_label, regvars]
int * InlineBuf_InlineBuf(void *this, uint param_1, undefined4 param_2)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x58;
  local_4 = 0;
  FUN_00736090(this,param_1,&param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00737ef0 @ 0x00737ef0 (SporeApp(V2).c:488771) [code_label, frame, regvars, vcall_this]
void FUN_00737ef0(int param_1)
{
  GHIDRA_FRAME(0x880);
  extern uint LAB_01211702();
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 **ppuVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
#define local_880 GHIDRA_FVAR(undefined1 *, 0x880)
#define local_87c GHIDRA_FVAR(int, 0x87c)
#define local_878 GHIDRA_FVAR(int, 0x878)
#define local_874 GHIDRA_FVAR(int, 0x874)
#define local_870 GHIDRA_FVAR(short, 0x870)
#define local_86e GHIDRA_FVAR(ushort, 0x86e)
#define local_86c GHIDRA_FVAR(int *, 0x86c)
#define iStack_868 GHIDRA_FVAR(int, 0x868)
#define iStack_864 GHIDRA_FVAR(int, 0x864)
#define sStack_860 GHIDRA_FVAR(short, 0x860)
#define uStack_85e GHIDRA_FVAR(ushort, 0x85e)
#define piStack_85c GHIDRA_FVAR(int *, 0x85c)
  DWORD DStack_858;
#define local_854 GHIDRA_FVAR(int, 0x854)
#define local_850 GHIDRA_FVAR(int, 0x850)
#define local_84c GHIDRA_FVAR(undefined4, 0x84c)
#define iStack_848 GHIDRA_FVAR(int, 0x848)
#define uStack_844 GHIDRA_FVAR(ushort, 0x844)
#define uStack_842 GHIDRA_FVAR(ushort, 0x842)
#define piStack_840 GHIDRA_FVAR(int *, 0x840)
#define local_83c GHIDRA_FVAR(undefined1 **, 0x83c)
#define local_838 GHIDRA_FVAR(undefined1 **, 0x838)
#define local_834 GHIDRA_FVAR(undefined1 **, 0x834)
#define local_82c GHIDRA_FVAR(undefined1 **, 0x82c)
#define local_824 GHIDRA_FARR(undefined1 *, [256], 0x824)
#define local_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(void **, 0x41c)
#define local_414 GHIDRA_FVAR(undefined1 *, 0x414)
#define local_40c GHIDRA_FARR(undefined1, [1024], 0x40c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211702;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007366e0(param_1);
  local_850 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < local_850) {
    local_854 = 0;
    do {
      piVar13 = (int *)(*(int *)(param_1 + 0x1c) + local_854);
      iVar10 = 0;
      if (piVar13[1] != 0) {
        local_424 = local_40c;
        local_41c = &local_c;
        local_4 = 0;
        local_880 = (undefined1 *)0xffffffff;
        local_420 = local_424;
        local_414 = local_424;
        FUN_0042bfa0(&local_424,piVar13[4],&local_880);
        local_83c = local_824;
        local_834 = &local_424;
        local_878 = 0;
        local_874 = 0;
        local_870 = 0;
        local_86e = 0;
        local_86c = (int *)0x0;
        local_4 = 3;
        local_838 = local_83c;
        local_82c = local_83c;
        FUN_007201b0(piVar13,&local_878);
        local_87c = *piVar13;
        iVar11 = 0;
        if (0 < local_87c) {
          do {
            local_880 = (undefined1 *)
                        (*(uint *)((uint)*(ushort *)((int)piVar13 + 10) * iVar11 + piVar13[1]) &
                        *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar13 + 2) * 4));
            iVar3 = *(int *)(local_424 + (int)local_880 * 4);
            if (iVar3 < 0) {
              if (local_870 == 1) {
                *(char *)((uint)local_86e * iVar11 + local_874) = (char)iVar10;
              }
              else if (local_870 == 2) {
                *(short *)((uint)local_86e * iVar11 + local_874) = (short)iVar10;
              }
              else if (local_870 == 4) {
                *(int *)((uint)local_86e * iVar11 + local_874) = iVar10;
              }
              *(int *)(local_424 + (int)local_880 * 4) = iVar10;
              iVar10 = iVar10 + 1;
              if (local_838 < local_834) {
                ppuVar6 = local_838 + 1;
                if (local_838 != (undefined1 **)0x0) {
                  *local_838 = local_880;
                }
              }
              else {
                FUN_006c1570(&local_83c,local_838,&local_880);
                ppuVar6 = local_838;
              }
            }
            else {
              ppuVar6 = local_838;
              if (local_870 == 1) {
                *(char *)((uint)local_86e * iVar11 + local_874) = (char)iVar3;
              }
              else if (local_870 == 2) {
                *(short *)((uint)local_86e * iVar11 + local_874) = (short)iVar3;
              }
              else if (local_870 == 4) {
                *(int *)((uint)local_86e * iVar11 + local_874) = iVar3;
              }
            }
            local_838 = ppuVar6;
            iVar11 = iVar11 + 1;
          } while (iVar11 < local_87c);
        }
        piVar5 = local_86c;
        *piVar13 = local_878;
        *(ushort *)((int)piVar13 + 10) = local_86e;
        piVar13[1] = local_874;
        *(short *)(piVar13 + 2) = local_870;
        piVar4 = (int *)piVar13[3];
        if (local_86c != piVar4) {
          if (local_86c != (int *)0x0) {
            (**(code **)*local_86c)((void *)(local_86c));
          }
          piVar13[3] = (int)piVar5;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        piVar13[4] = iVar10;
        puVar7 = (undefined1 *)(piVar13[0x12] - piVar13[0x11] >> 4);
        if (0 < (int)puVar7) {
          local_87c = 0;
          local_880 = puVar7;
          do {
            puVar8 = (undefined4 *)(piVar13[0x11] + local_87c);
            local_84c = *puVar8;
            iVar10 = puVar8[1];
            uVar1 = *(ushort *)(puVar8 + 2);
            uVar2 = *(ushort *)((int)puVar8 + 10);
            piStack_840 = (int *)puVar8[3];
            iStack_848 = iVar10;
            uStack_844 = uVar1;
            uStack_842 = uVar2;
            if (piStack_840 != (int *)0x0) {
              (**(code **)*piStack_840)((void *)(piStack_840));
            }
            iStack_868 = 0;
            iStack_864 = 0;
            sStack_860 = 0;
            uStack_85e = 0;
            piStack_85c = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            Obj15_ctor(piVar13[4],uVar1,&iStack_868);
            piVar4 = piStack_85c;
            iVar11 = 0;
            if (0 < piVar13[4]) {
              DStack_858 = (DWORD)uVar2;
              do {
                uVar9 = *(uint *)(DStack_858 * (int)local_83c[iVar11] + iVar10) &
                        *(uint *)(&DAT_0140d4e0 + (uint)uVar1 * 4);
                if (sStack_860 == 1) {
                  *(char *)((uint)uStack_85e * iVar11 + iStack_864) = (char)uVar9;
                }
                else if (sStack_860 == 2) {
                  *(short *)((uint)uStack_85e * iVar11 + iStack_864) = (short)uVar9;
                }
                else if (sStack_860 == 4) {
                  *(uint *)((uint)uStack_85e * iVar11 + iStack_864) = uVar9;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < piVar13[4]);
            }
            piVar12 = (int *)(piVar13[0x11] + local_87c);
            *piVar12 = iStack_868;
            piVar12[1] = iStack_864;
            *(short *)(piVar12 + 2) = sStack_860;
            *(ushort *)((int)piVar12 + 10) = uStack_85e;
            piVar5 = (int *)piVar12[3];
            if (piStack_85c != piVar5) {
              if (piStack_85c != (int *)0x0) {
                (**(code **)*piStack_85c)((void *)(piStack_85c));
              }
              piVar12[3] = (int)piVar4;
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
            }
            GHIDRA_PART(uchar, local_4, 0) = 4;
            if (piStack_85c != (int *)0x0) {
              (**(code **)(*piStack_85c + 4))((void *)(piStack_85c));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            if (piStack_840 != (int *)0x0) {
              (**(code **)(*piStack_840 + 4))((void *)(piStack_840));
            }
            local_87c = local_87c + 0x10;
            local_880 = local_880 + -1;
          } while (local_880 != (undefined1 *)0x0);
          local_880 = (undefined1 *)0x0;
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        if (local_86c != (int *)0x0) {
          (**(code **)(*local_86c + 4))((void *)(local_86c));
        }
        if ((local_83c != (undefined1 **)0x0) && (local_83c != local_82c)) {
          FUN_00f47380((int)local_83c);
        }
        local_4 = 0xffffffff;
        if ((local_424 != (undefined1 *)0x0) && (local_424 != local_414)) {
          FUN_00f47380((int)local_424);
        }
      }
      DStack_858 = 0;
      FUN_00921df0(&DStack_858);
      local_854 = local_854 + 0x8c;
      local_850 = local_850 + -1;
    } while (local_850 != 0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_880
#undef local_87c
#undef local_878
#undef local_874
#undef local_870
#undef local_86e
#undef local_86c
#undef iStack_868
#undef iStack_864
#undef sStack_860
#undef uStack_85e
#undef piStack_85c
#undef local_854
#undef local_850
#undef local_84c
#undef iStack_848
#undef uStack_844
#undef uStack_842
#undef piStack_840
#undef local_83c
#undef local_838
#undef local_834
#undef local_82c
#undef local_824
#undef local_424
#undef local_420
#undef local_41c
#undef local_414
#undef local_40c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007383a0 @ 0x007383a0 (SporeApp(V2).c:489009) [code_label, frame, regvars, vcall_this]
void FUN_007383a0(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01211688();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  InlineBuf_InlineBuf(&local_64,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5,0);
  iVar7 = 0;
  iVar6 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 5;
  local_4 = 0;
  if (0 < iVar6) {
    iVar10 = 0;
    do {
      iVar8 = *(int *)(iVar10 + 0xc + *(int *)(param_1 + 8));
      if ((3 < iVar8) && (iVar8 != 0xe)) {
        *(undefined4 *)(local_64 + iVar7 * 4) = 1;
      }
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + 0x20;
    } while (iVar7 < iVar6);
  }
  iVar6 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < iVar6) {
    iVar7 = 0;
    do {
      piVar2 = (int *)(iVar7 + 0x14 + *(int *)(param_1 + 0x1c));
      iVar8 = 0;
      iVar10 = piVar2[1] - *piVar2 >> 2;
      if (0 < iVar10) {
        do {
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          *(undefined4 *)
           (local_64 + *(short *)(*(int *)(iVar7 + 0x14 + *(int *)(param_1 + 0x1c)) + iVar1) * 4) =
               1;
        } while (iVar8 < iVar10);
      }
      iVar7 = iVar7 + 0x8c;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = local_60 - local_64 >> 2;
  uVar9 = 0;
  local_74 = 0;
  local_70 = 0;
  if (0 < iVar6) {
    iVar10 = 0;
    iVar8 = 0;
    iVar7 = local_64;
    do {
      if (*(int *)(iVar7 + local_70 * 4) != 0) {
        *(uint *)(iVar7 + local_70 * 4) = uVar9;
        iVar1 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar10 + iVar1) = *(undefined4 *)(iVar8 + iVar1);
        *(undefined4 *)(iVar10 + 4 + iVar1) = *(undefined4 *)(iVar8 + 4 + iVar1);
        *(undefined4 *)(iVar10 + 8 + iVar1) = *(undefined4 *)(iVar8 + 8 + iVar1);
        *(undefined4 *)(iVar10 + 0xc + iVar1) = *(undefined4 *)(iVar8 + 0xc + iVar1);
        iVar7 = iVar8 + 0x10 + iVar1;
        *(undefined4 *)(iVar10 + 0x10 + iVar1) = *(undefined4 *)(iVar8 + 0x10 + iVar1);
        *(undefined4 *)(iVar10 + 0x14 + iVar1) = *(undefined4 *)(iVar7 + 4);
        *(undefined2 *)(iVar10 + 0x18 + iVar1) = *(undefined2 *)(iVar7 + 8);
        *(undefined2 *)(iVar10 + 0x1a + iVar1) = *(undefined2 *)(iVar7 + 10);
        piVar2 = *(int **)(iVar7 + 0xc);
        piVar3 = *(int **)(iVar10 + 0x1c + iVar1);
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *(int **)(iVar10 + 0x1c + iVar1) = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        uVar9 = local_74 + 1;
        iVar10 = iVar10 + 0x20;
        iVar7 = local_64;
        local_74 = uVar9;
      }
      local_70 = local_70 + 1;
      iVar8 = iVar8 + 0x20;
    } while (local_70 < iVar6);
  }
  FUN_00475260((void *)(param_1 + 8),uVar9);
  param_1 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  if (0 < param_1) {
    iVar6 = 0;
    do {
      iVar7 = *(int *)(iVar5 + 0x1c);
      iVar7 = *(int *)(iVar6 + 0x18 + iVar7) - *(int *)(iVar6 + 0x14 + iVar7) >> 2;
      iVar10 = 0;
      if (0 < iVar7) {
        do {
          iVar4 = *(int *)(iVar6 + 0x14 + *(int *)(iVar5 + 0x1c));
          iVar8 = iVar10 * 4;
          iVar1 = iVar10 * 4;
          iVar10 = iVar10 + 1;
          *(undefined2 *)(iVar4 + iVar1) = *(undefined2 *)(local_64 + *(short *)(iVar4 + iVar8) * 4)
          ;
        } while (iVar10 < iVar7);
      }
      iVar6 = iVar6 + 0x8c;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if ((local_64 != 0) && (local_64 != iStack_54)) {
    FUN_00f47380(local_64);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_74
#undef local_70
#undef local_64
#undef local_60
#undef iStack_54
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00738610 @ 0x00738610 (SporeApp(V2).c:489146) [code_label, frame, regvars, vcall_this]
void FUN_00738610(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01213738();
  void *this;
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined2, 0x34)
#define uStack_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213738;
  local_c = ExceptionList;
  if (0 < param_2) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0xe;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_12 = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    if (0 < param_2) {
      iVar7 = 0;
      ExceptionList = &local_c;
      do {
        puVar4 = (undefined4 *)(*(int *)(param_3 + iVar7 * 4) * 0x20 + *(int *)(param_1 + 8));
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0xe;
        puVar4[4] = 0;
        puVar4[5] = 0;
        *(undefined2 *)(puVar4 + 6) = 0;
        *(undefined2 *)((int)puVar4 + 0x1a) = 0;
        piVar1 = (int *)puVar4[7];
        if (piVar1 != (int *)0x0) {
          puVar4[7] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2);
    }
    iVar7 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    bVar3 = false;
    if (0 < iVar7) {
      local_38 = 0;
      local_30 = iVar7;
      do {
        uVar5 = *(int *)(local_38 + 0x18 + *(int *)(param_1 + 0x1c)) -
                *(int *)(local_38 + 0x14 + *(int *)(param_1 + 0x1c)) >> 2;
        uVar6 = 0;
        if (0 < (int)uVar5) {
          iVar7 = 0;
          do {
            iVar2 = *(int *)(local_38 + 0x14 + *(int *)(param_1 + 0x1c));
            if (*(int *)(*(short *)(iVar2 + iVar7 * 4) * 0x20 + *(int *)(param_1 + 8)) != 0) {
              *(undefined4 *)(iVar2 + uVar6 * 4) = *(undefined4 *)(iVar2 + iVar7 * 4);
              uVar6 = uVar6 + 1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar5);
        }
        if (uVar6 != uVar5) {
          iVar7 = *(int *)(local_38 + 0x14 + *(int *)(param_1 + 0x1c));
          this = (void *)(local_38 + 0x14 + *(int *)(param_1 + 0x1c));
          puVar4 = *(undefined4 **)((int)this + 4);
          uVar5 = (int)puVar4 - iVar7 >> 2;
          if (uVar5 < uVar6) {
            uStack_34 = 0;
            uStack_32 = 0;
            FUN_0071e870(this,puVar4,(undefined4 *)(uVar6 - uVar5),(undefined4 *)&uStack_34);
          }
          else {
            *(int *)((int)this + 4) =
                 *(int *)((int)this + 4) + ((int)((int)puVar4 - (iVar7 + uVar6 * 4)) >> 2) * -4;
          }
          bVar3 = true;
        }
        local_38 = local_38 + 0x8c;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
    FUN_007383a0(param_1);
    if (bVar3) {
      FUN_00737b40(param_1);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_38
#undef uStack_34
#undef uStack_32
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// AddAnimGroupsA @ 0x007387f0 (SporeApp(V2).c:489260) [code_label, frame, regvars]
void AddAnimGroupsA(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211718();
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0071ecc0(param_1,&local_20,5);
  FUN_0071ecc0(param_1,&local_20,6);
  FUN_0071ecc0(param_1,&local_20,9);
  FUN_0071ec20(param_1,&local_20,9,0,0xe);
  FUN_0071ec20(param_1,&local_20,10,0,0xe);
  FUN_0071ec20(param_1,&local_20,0xb,0,0xe);
  FUN_0071ec20(param_1,&local_20,0xc,0,0xe);
  FUN_0071ec20(param_1,&local_20,0xd,0,0xe);
  FUN_0071ec20(param_1,&local_20,0x10,0,0xe);
  FUN_0071ec20(param_1,&local_20,0x11,0,0xe);
  FUN_00738610(param_1,local_1c - local_20 >> 2,local_20);
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// AddAnimGroupsB @ 0x00738900 (SporeApp(V2).c:489297) [code_label, frame, regvars]
void AddAnimGroupsB(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01211718();
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211718;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0071ec20(param_1,&local_20,3,0,0xe);
  FUN_0071ec20(param_1,&local_20,0xe,0,0xe);
  FUN_0071ec20(param_1,&local_20,4,0,0xe);
  FUN_0071ec20(param_1,&local_20,0xf,0,0xe);
  FUN_00738610(param_1,local_1c - local_20 >> 2,local_20);
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007389c0 @ 0x007389c0 (SporeApp(V2).c:489328) [code_label, frame, regvars, vcall_this]
void FUN_007389c0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01211740();
  float *pfVar1;
  int *piVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
#define pfStack_4c GHIDRA_FVAR(float *, 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01211740;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0071ec20(param_1,&local_20,10,0,0xe);
  if (param_2 < 2) {
    FUN_00738610(param_1,local_1c - local_20 >> 2,local_20);
    if (local_20 == 0) {
      ExceptionList = local_c;
      return;
    }
    iVar13 = *(int *)(local_20 + -4);
    iVar12 = local_20;
  }
  else {
    iVar13 = local_1c - local_20 >> 2;
    local_40 = 0;
    iVar12 = local_20;
    if (0 < iVar13) {
      do {
        iVar8 = *(int *)(iVar12 + local_40 * 4) * 0x20;
        iVar5 = *(int *)(*(int *)(param_1 + 8) + 8 + iVar8);
        iVar16 = *(int *)(param_1 + 8) + iVar8;
        if ((iVar5 - 1U < 4) && (param_2 < iVar5)) {
          piVar6 = *(int **)(iVar16 + 0x1c);
          iVar12 = *(int *)(iVar16 + 0x14);
          uVar4 = *(ushort *)(iVar16 + 0x1a);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          GHIDRA_PART(uchar, local_4, 0) = 1;
          *(short *)(iVar16 + 0x18) = (short)param_2 * 4;
          FUN_007200f0((int *)(iVar16 + 0x10));
          iVar7 = *(int *)(iVar16 + 0x10);
          iVar9 = 0;
          if (0 < iVar7) {
            do {
              if (param_2 < iVar5) {
                iVar10 = param_2;
                if (3 < iVar5 - param_2) {
                  iVar10 = (uint)uVar4 * iVar9;
                  iVar15 = param_2 * 4;
                  pfStack_4c = (float *)(iVar10 + iVar15 + iVar12);
                  pfVar11 = (float *)(iVar10 + 8 + param_2 * 4 + iVar12);
                  iVar17 = ((iVar5 - param_2) - 4U >> 2) + 1;
                  iVar10 = param_2 + iVar17 * 4;
                  do {
                    iVar14 = (uint)*(ushort *)(iVar16 + 0x1a) * iVar9 + iVar15;
                    *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14)) =
                         *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14)) + *pfStack_4c;
                    iVar14 = (uint)*(ushort *)(iVar16 + 0x1a) * iVar9 + iVar15;
                    *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14)) =
                         pfVar11[-1] + *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14));
                    pfStack_4c = pfStack_4c + 4;
                    iVar14 = (uint)*(ushort *)(iVar16 + 0x1a) * iVar9 + iVar15;
                    *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14)) =
                         *pfVar11 + *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14));
                    pfVar1 = pfVar11 + 1;
                    iVar14 = (uint)*(ushort *)(iVar16 + 0x1a) * iVar9 + iVar15;
                    pfVar11 = pfVar11 + 4;
                    iVar17 = iVar17 + -1;
                    *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14)) =
                         *pfVar1 + *(float *)(iVar14 + -4 + *(int *)(iVar16 + 0x14));
                  } while (iVar17 != 0);
                }
                if (iVar10 < iVar5) {
                  pfVar11 = (float *)((uint)uVar4 * iVar9 + iVar12 + iVar10 * 4);
                  iVar10 = iVar5 - iVar10;
                  do {
                    iVar15 = (uint)*(ushort *)(iVar16 + 0x1a) * iVar9 + param_2 * 4;
                    fVar3 = *pfVar11;
                    pfVar11 = pfVar11 + 1;
                    iVar10 = iVar10 + -1;
                    *(float *)(iVar15 + -4 + *(int *)(iVar16 + 0x14)) =
                         *(float *)(iVar15 + -4 + *(int *)(iVar16 + 0x14)) + fVar3;
                  } while (iVar10 != 0);
                }
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar7);
          }
          piVar2 = (int *)(iVar8 + 8 + *(int *)(param_1 + 8));
          *piVar2 = *piVar2 + (param_2 - iVar5);
          local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
          iVar12 = local_20;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
            iVar12 = local_20;
          }
        }
        local_40 = local_40 + 1;
      } while (local_40 < iVar13);
    }
    if (iVar12 == 0) {
      ExceptionList = local_c;
      return;
    }
    iVar13 = *(int *)(iVar12 + -4);
  }
  if (iVar13 != 0) {
    FUN_00f47380(iVar12);
  }
  ExceptionList = local_c;
  return;
}
#undef pfStack_4c
#undef local_40
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00738cb0 @ 0x00738cb0 (SporeApp(V2).c:489468)
int FUN_00738cb0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x8c,"Graphics",0);
  }
  FUN_0071f200(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00738d10 @ 0x00738d10 (SporeApp(V2).c:489485)
uint * FUN_00738d10(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)param_1[1];
    puVar2 = (undefined4 *)*param_1;
    uVar5 = ((int)puVar1 - (int)puVar2) / 0x8c;
    puVar3 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar3) / 0x8c) < uVar5) {
      iVar6 = FUN_00738cb0(uVar5,puVar2,puVar1);
      FUN_00717930(*(uint *)this,*(uint *)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x8c + iVar6;
    }
    else {
      uVar7 = (*(int *)((int)this + 4) - (int)puVar3) / 0x8c;
      if (uVar7 < uVar5) {
        FUN_0071f410(puVar2,puVar2 + uVar7 * 0x23,puVar3);
        FUN_0071f200((int *)&param_1,
                     (undefined4 *)
                     (((*(int *)((int)this + 4) - *(int *)this) / 0x8c) * 0x8c + *param_1),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        uVar7 = FUN_0071f410(puVar2,puVar1,puVar3);
        FUN_00717930(uVar7,*(uint *)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x8c + *(int *)this;
  }
  return this;
}

// FUN_00738e50 @ 0x00738e50 (SporeApp(V2).c:489532)
int FUN_00738e50(void *this, int param_1)
{
  FUN_00735dd0((void *)((int)this + 8),(uint *)(param_1 + 8));
  FUN_00738d10((void *)((int)this + 0x1c),(uint *)(param_1 + 0x1c));
  FUN_00715120((void *)((int)this + 0x30),(int *)(param_1 + 0x30));
  FUN_00735260((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  return (int)this;
}

// FUN_00738e90 @ 0x00738e90 (SporeApp(V2).c:489544) [frame, reloc_const]
void FUN_00738e90(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0071ded0(param_3,7,(int)&local_1c,((int)GIMG(0x140d4fc)),0,((int)GIMG(0x140d518)),0);
  this = (int *)(param_4 + 8);
  if (*(int *)(param_4 + 8) == *(int *)(param_4 + 0xc)) {
    FUN_00735dd0(this,(uint *)(param_3 + 8));
    FUN_00738d10((int *)(param_4 + 0x1c),(uint *)(param_3 + 0x1c));
    FUN_00715120((void *)(param_4 + 0x30),(int *)(param_3 + 0x30));
    FUN_00735260((void *)(param_4 + 0x44),(int *)(param_3 + 0x44));
    local_2c = (*(int *)(param_4 + 0x20) - *(int *)(param_4 + 0x1c)) / 0x8c;
    if (0 < local_2c) {
      local_30 = 0;
      do {
        iVar11 = *(int *)(param_4 + 0x1c) + local_30;
        psVar12 = *(short **)(iVar11 + 0x14);
        if (psVar12 != *(short **)(iVar11 + 0x18)) {
          psVar13 = psVar12 + 2;
          do {
            iVar4 = *(int *)(*psVar12 * 0x20 + *this);
            if (((((iVar4 == 0xb) || (iVar4 == 0xc)) || (iVar4 == 0xd)) ||
                ((iVar4 == 0xe || (iVar4 == 0x10)))) || (iVar4 == 0x11)) {
              psVar5 = *(short **)(iVar11 + 0x18);
              if (psVar13 < psVar5) {
                psVar7 = psVar13;
                do {
                  *(undefined4 *)(((int)psVar12 - (int)psVar13) + (int)psVar7) =
                       *(undefined4 *)psVar7;
                  psVar7 = psVar7 + 2;
                } while (psVar7 != psVar5);
              }
              *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + -4;
            }
            else {
              psVar12 = psVar12 + 2;
              psVar13 = psVar13 + 2;
            }
          } while (psVar12 != *(short **)(iVar11 + 0x18));
        }
        local_30 = local_30 + 0x8c;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
    if ((-1 < local_10) && (-1 < local_1c)) {
      FUN_007200f0((int *)(local_1c * 0x20 + 0x10 + *this));
    }
    if ((-1 < local_c) && (-1 < local_18)) {
      FUN_007200f0((int *)(local_18 * 0x20 + 0x10 + *this));
    }
    if ((-1 < local_8) && (-1 < local_14)) {
      FUN_007200f0((int *)(local_14 * 0x20 + 0x10 + *this));
    }
  }
  FUN_00732410(param_3,param_4,local_1c,local_4,local_10,0xc,param_2,param_1);
  FUN_00732410(param_3,param_4,local_18,local_4,local_c,0xd,param_2,param_1);
  FUN_00732410(param_3,param_4,local_14,local_4,local_8,0xe,param_2,param_1);
  if (-1 < local_18) {
    uVar6 = *(uint *)(local_18 * 0x20 + 0x10 + *this);
    iVar11 = local_18 * 0x20 + 0x10 + *this;
    uVar10 = 0;
    if (uVar6 != 0) {
      do {
        iVar4 = *(int *)(iVar11 + 4);
        iVar8 = *(ushort *)(iVar11 + 10) * uVar10;
        fVar2 = *(float *)(iVar8 + 8 + iVar4);
        fVar3 = *(float *)(iVar8 + 4 + iVar4);
        fVar1 = *(float *)(iVar8 + iVar4);
        pfVar9 = (float *)(iVar8 + iVar4);
        uVar10 = uVar10 + 1;
        fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 + 1e-08);
        *pfVar9 = fVar1 * fVar2;
        pfVar9[1] = pfVar9[1] * fVar2;
        pfVar9[2] = pfVar9[2] * fVar2;
      } while (uVar10 < uVar6);
    }
  }
  if (-1 < local_14) {
    uVar6 = *(uint *)(local_14 * 0x20 + 0x10 + *this);
    iVar11 = local_14 * 0x20 + 0x10 + *this;
    uVar10 = 0;
    if (uVar6 != 0) {
      do {
        iVar4 = *(int *)(iVar11 + 4);
        iVar8 = *(ushort *)(iVar11 + 10) * uVar10;
        fVar2 = *(float *)(iVar8 + 8 + iVar4);
        fVar3 = *(float *)(iVar8 + 4 + iVar4);
        fVar1 = *(float *)(iVar8 + iVar4);
        pfVar9 = (float *)(iVar8 + iVar4);
        uVar10 = uVar10 + 1;
        fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 + 1e-08);
        *pfVar9 = fVar1 * fVar2;
        pfVar9[1] = pfVar9[1] * fVar2;
        pfVar9[2] = pfVar9[2] * fVar2;
      } while (uVar10 < uVar6);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007391f0 @ 0x007391f0 (SporeApp(V2).c:489673) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007391f0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_012117b3();
  undefined4 **this;
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(void *, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define uStack_124 GHIDRA_FVAR(uint, 0x124)
#define uStack_120 GHIDRA_FVAR(uint, 0x120)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined2, 0xf8)
#define local_f6 GHIDRA_FVAR(undefined2, 0xf6)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define iStack_e0 GHIDRA_FVAR(int, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define puStack_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define auStack_c4 GHIDRA_FARR(undefined4, [6], 0xc4)
#define local_ac GHIDRA_FARR(int, [5], 0xac)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined2, 0x90)
#define uStack_8e GHIDRA_FVAR(undefined2, 0x8e)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined1 **, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define auStack_6c GHIDRA_FARR(undefined1, [24], 0x6c)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define ppvStack_4c GHIDRA_FVAR(void **, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [48], 0x3c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012117b3;
  pvStack_c = ExceptionList;
  piVar14 = (int *)*param_1;
  iVar9 = 0;
  iVar2 = param_1[1] - (int)piVar14 >> 2;
  local_14c = 0;
  iVar11 = iVar2;
  if (0 < iVar2) {
    do {
      iVar5 = *piVar14;
      piVar14 = piVar14 + 1;
      iVar9 = iVar9 + (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 5);
      iVar11 = iVar11 + -1;
      local_14c = iVar9;
    } while (iVar11 != 0);
  }
  ExceptionList = &pvStack_c;
  FUN_00733400(local_ac,iVar2);
  local_4 = 0;
  pvVar10 = (void *)(param_1[1] - *param_1 >> 2);
  local_134 = (int *)0x0;
  local_13c = 0;
  local_128 = (undefined4 *)0x0;
  local_12c = 0;
  local_140 = pvVar10;
  if (0 < (int)pvVar10) {
    piVar14 = (int *)(local_ac[0] + 4);
    do {
      piVar14[2] = 0;
      *piVar14 = 0;
      iVar11 = *(int *)(*param_1 + local_12c * 4);
      iVar2 = *(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) >> 5;
      iVar11 = local_12c;
      if (0 < iVar2) {
        local_150 = 0;
        local_148 = piVar14;
        local_144 = iVar2;
        do {
          piVar12 = (int *)(*(int *)(*(int *)(*param_1 + iVar11 * 4) + 8) + local_150);
          iVar2 = FUN_0071ddc0(param_2,*piVar12,piVar12[1],piVar12[2],0xe);
          if (iVar2 < 0) {
            piVar14 = (int *)(param_2 + 8);
            iVar11 = 0;
            if (0 < (int)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) & 0xffffffe0U)) {
              piVar13 = (int *)*piVar14;
              do {
                if (*piVar12 <= *piVar13) {
                  if (*piVar12 < *piVar13) break;
                  if ((piVar12[1] <= piVar13[1]) &&
                     ((piVar12[1] < piVar13[1] || (piVar12[2] < piVar13[2])))) break;
                }
                iVar11 = iVar11 + 1;
                piVar13 = piVar13 + 8;
              } while (iVar11 < *(int *)(param_2 + 0xc) - *piVar14 >> 5);
            }
            local_104 = piVar12[3];
            local_108 = (undefined4 *)piVar12[2];
            local_110 = (undefined4 *)*piVar12;
            local_10c = (undefined4 *)piVar12[1];
            local_100 = 0;
            local_fc = 0;
            local_f8 = 0;
            local_f6 = 0;
            local_f4 = (int *)0x0;
            GHIDRA_PART(uchar, local_4, 0) = 1;
            FUN_00736660(piVar14,(undefined4 *)(*piVar14 + iVar11 * 0x20),&local_110);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (local_f4 != (int *)0x0) {
              (**(code **)(*local_f4 + 4))((void *)(local_f4));
            }
            *(short *)(*piVar14 + 0x18 + iVar11 * 0x20) = (short)piVar12[6];
            pvVar10 = local_140;
            piVar14 = local_148;
            iVar11 = local_12c;
          }
          iVar2 = piVar12[3];
          if (iVar2 == 8) {
            if (*piVar14 == 0) {
              *piVar14 = piVar12[4];
            }
          }
          else if (iVar2 == 5) {
            if (piVar14[2] == 0) {
              piVar14[2] = piVar12[4];
            }
          }
          else if ((iVar2 == 9) && (piVar14[4] == 0)) {
            piVar14[4] = piVar12[4];
          }
          local_150 = local_150 + 0x20;
          local_144 = local_144 + -1;
        } while (local_144 != 0);
      }
      piVar14[1] = (int)local_134;
      local_134 = (int *)((int)local_134 + *piVar14);
      local_12c = iVar11 + 1;
      piVar14[3] = local_13c;
      local_13c = local_13c + piVar14[2];
      local_148 = piVar14 + 7;
      piVar14[5] = (int)local_128;
      local_128 = (undefined4 *)((int)local_128 + piVar14[4]);
      piVar14 = local_148;
    } while (local_12c < (int)pvVar10);
  }
  iVar11 = local_14c;
  if (local_14c == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_14c * 8,"Graphics",0);
  }
  iVar2 = 0;
  local_10c = puVar3 + iVar11 * 2;
  puVar4 = puVar3;
  for (; iVar11 != 0; iVar11 = iVar11 + -1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    puVar4 = puVar4 + 2;
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  local_140 = (void *)(param_1[1] - *param_1 >> 2);
  local_14c = 0;
  local_110 = puVar3;
  local_108 = local_10c;
  if (0 < (int)local_140) {
    do {
      iVar11 = *(int *)(*param_1 + local_14c * 4);
      piVar14 = (int *)(*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) >> 5);
      if (0 < (int)piVar14) {
        iVar11 = 0;
        local_148 = piVar14;
        do {
          iVar9 = *(int *)(*(int *)(*param_1 + local_14c * 4) + 8);
          iVar5 = FUN_0071ddc0(param_2,*(int *)(iVar9 + iVar11),*(int *)(iVar9 + 4 + iVar11),
                               *(int *)(iVar9 + 8 + iVar11),0xe);
          puVar3[iVar2 * 2] = iVar5;
          puVar3[iVar2 * 2 + 1] = *(undefined4 *)(iVar5 * 0x20 + 0x10 + *(int *)(param_2 + 8));
          piVar14 = (int *)(iVar5 * 0x20 + 0x10 + *(int *)(param_2 + 8));
          *piVar14 = *piVar14 + *(int *)(iVar9 + iVar11 + 0x10);
          iVar2 = iVar2 + 1;
          iVar11 = iVar11 + 0x20;
          local_148 = (int *)((int)local_148 + -1);
        } while (local_148 != (int *)0x0);
      }
      local_14c = local_14c + 1;
    } while (local_14c < (int)local_140);
  }
  piVar14 = (int *)*param_1;
  iVar11 = param_1[1] - (int)piVar14 >> 2;
  iVar2 = 0;
  if (0 < iVar11) {
    do {
      iVar2 = iVar2 + (*(int *)(*piVar14 + 0x20) - *(int *)(*piVar14 + 0x1c)) / 0x8c;
      piVar14 = piVar14 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  FUN_00737dc0(&uStack_124,iVar2);
  iVar11 = *param_1;
  iStack_138 = param_1[1] - iVar11 >> 2;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  local_14c = 0;
  local_13c = 0;
  local_150 = 0;
  if (0 < iStack_138) {
    do {
      iVar11 = *(int *)(iVar11 + local_150 * 4);
      iVar11 = (*(int *)(iVar11 + 0x20) - *(int *)(iVar11 + 0x1c)) / 0x8c;
      if (0 < iVar11) {
        local_148 = (int *)(param_2 + 0x1c);
        local_134 = (int *)(local_13c * 0x24);
        local_13c = local_13c + iVar11;
        local_144 = 0;
        local_12c = iVar11;
        do {
          piVar14 = (int *)(*(int *)(*(int *)(*param_1 + local_150 * 4) + 0x1c) + local_144);
          puStack_dc = auStack_c4;
          piStack_d4 = local_ac;
          GHIDRA_PART(uchar, local_4, 0) = 4;
          puStack_d8 = puStack_dc;
          puStack_cc = puStack_dc;
          FUN_0042cd50(&puStack_dc,(undefined4 *)piVar14[5],(undefined4 *)piVar14[6]);
          iVar11 = (int)puStack_d8 - (int)puStack_dc >> 2;
          iVar2 = 0;
          GHIDRA_PART(uchar, local_4, 0) = 5;
          if (0 < iVar11) {
            do {
              *(undefined2 *)(puStack_dc + iVar2) =
                   *(undefined2 *)(local_110 + (*(short *)(puStack_dc + iVar2) + local_14c) * 2);
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar11);
          }
          iVar11 = FUN_00731fa0(param_2,&puStack_dc);
          if (iVar11 < 0) {
            iVar11 = (local_148[1] - *local_148) / 0x8c;
            uStack_90 = 0;
            puStack_84 = auStack_6c;
            uStack_8e = 0;
            ppuStack_7c = &puStack_54;
            puStack_54 = auStack_3c;
            ppvStack_4c = &pvStack_c;
            uStack_98 = 0;
            uStack_94 = 0;
            piStack_8c = (int *)0x0;
            uStack_88 = 0;
            GHIDRA_PART(uchar, local_4, 0) = 6;
            puStack_80 = puStack_84;
            puStack_74 = puStack_84;
            puStack_50 = puStack_54;
            puStack_44 = puStack_54;
            FUN_004754e0(local_148,&uStack_98);
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
            FUN_0041f9b0((uint *)&puStack_54);
            if ((puStack_84 != (undefined1 *)0x0) && (puStack_84 != puStack_74)) {
              FUN_00f47380((int)puStack_84);
            }
            GHIDRA_PART(uchar, local_4, 0) = 5;
            if (piStack_8c != (int *)0x0) {
              (**(code **)(*piStack_8c + 4))((void *)(piStack_8c));
            }
            iVar2 = *(int *)(param_2 + 0x20);
            local_140 = (void *)(iVar2 + -0x8c);
            this = (undefined4 **)(iVar2 + -0x78);
            *(undefined4 *)(iVar2 + -0x7c) = 0;
            if (this != &puStack_dc) {
              local_128 = *this;
              *(int *)(iVar2 + -0x74) =
                   *(int *)(iVar2 + -0x74) + (*(int *)(iVar2 + -0x74) - (int)local_128 >> 2) * -4;
              FUN_0042cd50(this,puStack_dc,puStack_d8);
            }
            FUN_004751a0((void *)(iVar2 + -0x48),(int)puStack_d8 - (int)puStack_dc >> 2);
            iVar9 = 0;
            iVar2 = *(int *)(iVar2 + -0x74) - (int)*this >> 2;
            if (0 < iVar2) {
              do {
                *(short *)((int)*this + iVar9 * 4 + 2) = (short)iVar9;
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar2);
            }
          }
          piVar13 = (int *)(iVar11 * 0x8c + *local_148);
          *(int *)(uStack_124 + (int)local_134) = iVar11;
          *(int *)(uStack_124 + 0xc + (int)local_134) = piVar13[4];
          piVar13[4] = piVar13[4] + piVar14[4];
          puVar3 = *(undefined4 **)(uStack_124 + 0x14 + (int)local_134);
          piVar12 = (int *)(uStack_124 + 0x10 + (int)local_134);
          uVar6 = piVar14[6] - piVar14[5] >> 2;
          uVar8 = (int)puVar3 - *piVar12 >> 2;
          if (uVar8 < uVar6) {
            local_140 = (void *)0x0;
            FUN_004cea40(piVar12,puVar3,uVar6 - uVar8,&local_140);
          }
          else {
            local_140 = (void *)(*piVar12 + uVar6 * 4);
            memcpy(local_140,puVar3,0);
            piVar12[1] = piVar12[1] + ((int)puVar3 - (int)local_140 >> 2) * -4;
          }
          iVar11 = 0;
          local_140 = (void *)(piVar14[6] - piVar14[5] >> 2);
          if (0 < (int)local_140) {
            do {
              *(undefined4 *)(*(int *)((int)local_134 + uStack_124 + 0x10) + iVar11 * 4) =
                   local_110[(*(short *)(piVar14[5] + iVar11 * 4) + local_14c) * 2 + 1];
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)local_140);
          }
          *(int *)(uStack_124 + 4 + (int)local_134) = *piVar13;
          *piVar13 = *piVar13 + *piVar14;
          *(undefined4 *)(uStack_124 + 8 + (int)local_134) =
               *(undefined4 *)(uStack_124 + 0xc + (int)local_134);
          local_134 = local_134 + 9;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
          if ((puStack_dc != (undefined4 *)0x0) && (puStack_dc != puStack_cc)) {
            FUN_00f47380((int)puStack_dc);
          }
          local_144 = local_144 + 0x8c;
          local_12c = local_12c + -1;
        } while (local_12c != 0);
      }
      iVar11 = *param_1;
      iVar2 = *(int *)(iVar11 + local_150 * 4);
      local_14c = local_14c + (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 5);
      local_150 = local_150 + 1;
    } while (local_150 < iStack_138);
  }
  iVar11 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 5;
  if (0 < iVar11) {
    iVar2 = 0;
    do {
      FUN_00720070((int *)(iVar2 + 0x10 + *(int *)(param_2 + 8)));
      iVar2 = iVar2 + 0x20;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  piVar14 = (int *)((*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x8c);
  if (0 < (int)piVar14) {
    local_150 = 0;
    local_148 = piVar14;
    do {
      piVar14 = (int *)(*(int *)(param_2 + 0x1c) + local_150);
      uVar1 = 4;
      if ((piVar14[4] & 0xffff0000U) == 0) {
        uVar1 = 2;
      }
      *(undefined2 *)(piVar14 + 2) = uVar1;
      FUN_00720070(piVar14);
      iVar11 = piVar14[6] - piVar14[5] >> 2;
      iVar2 = 0;
      if (0 < iVar11) {
        do {
          piVar12 = (int *)(*(short *)(piVar14[5] + 2 + iVar2 * 4) * 0x10 + piVar14[0x11]);
          *piVar12 = piVar14[4];
          uVar1 = 4;
          if ((*(uint *)(*(short *)(*(int *)(local_150 + 0x14 + *(int *)(param_2 + 0x1c)) +
                                   iVar2 * 4) * 0x20 + 0x10 + *(int *)(param_2 + 8)) & 0xffff0000)
              == 0) {
            uVar1 = 2;
          }
          *(undefined2 *)(piVar12 + 2) = uVar1;
          FUN_00720070((int *)(*(short *)(piVar14[5] + 2 + iVar2 * 4) * 0x10 + piVar14[0x11]));
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar11);
      }
      local_150 = local_150 + 0x8c;
      local_148 = (int *)((int)local_148 + -1);
    } while (local_148 != (int *)0x0);
  }
  local_140 = (void *)(param_1[1] - *param_1 >> 2);
  local_14c = 0;
  local_150 = 0;
  if (0 < (int)local_140) {
    piVar14 = (int *)(local_ac[0] + 0x10);
    do {
      iVar11 = *(int *)(*param_1 + local_150 * 4);
      piVar12 = (int *)(*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) >> 5);
      if (0 < (int)piVar12) {
        piVar13 = local_110 + local_14c * 2 + 1;
        local_14c = local_14c + (int)piVar12;
        local_144 = 0;
        local_148 = piVar12;
        do {
          piVar12 = (int *)(*(int *)(*(int *)(*param_1 + local_150 * 4) + 8) + 0x10 + local_144);
          if (-1 < piVar13[-1]) {
            piVar7 = (int *)(piVar13[-1] * 0x20 + *(int *)(param_2 + 8));
            FUN_0071fce0(piVar12,(int)(piVar7 + 4),*piVar13);
            if ((*piVar14 < 1) || (*piVar7 != 9)) {
              if (piVar7[2] == 0x10) {
                iVar11 = piVar13[-1] * 0x20 + 0x10 + *(int *)(param_2 + 8);
                iVar2 = *piVar13;
                iStack_138 = *piVar12 + iVar2;
                for (; iVar2 < iStack_138; iVar2 = iVar2 + 1) {
                  piVar12 = (int *)((uint)*(ushort *)(iVar11 + 10) * iVar2 + 8 +
                                   *(int *)(iVar11 + 4));
                  *piVar12 = *piVar12 + piVar14[-2];
                  piVar12 = (int *)((uint)*(ushort *)(iVar11 + 10) * iVar2 + 0x10 +
                                   *(int *)(iVar11 + 4));
                  *piVar12 = *piVar12 + *piVar14;
                  piVar12 = (int *)((uint)*(ushort *)(iVar11 + 10) * iVar2 + 0x18 +
                                   *(int *)(iVar11 + 4));
                  *piVar12 = *piVar12 + piVar14[2];
                  if (*(int *)((uint)*(ushort *)(iVar11 + 10) * iVar2 + 4 + *(int *)(iVar11 + 4)) ==
                      0) {
                    *(int *)((uint)*(ushort *)(iVar11 + 10) * iVar2 + 4 + *(int *)(iVar11 + 4)) =
                         piVar14[-3];
                  }
                  iVar9 = (uint)*(ushort *)(iVar11 + 10) * iVar2;
                  if (*(int *)(iVar9 + 0xc + *(int *)(iVar11 + 4)) == 0) {
                    *(int *)(iVar9 + 0xc + *(int *)(iVar11 + 4)) = piVar14[-1];
                  }
                  iVar9 = (uint)*(ushort *)(iVar11 + 10) * iVar2;
                  if (*(int *)(iVar9 + 0x14 + *(int *)(iVar11 + 4)) == 0) {
                    *(int *)(iVar9 + 0x14 + *(int *)(iVar11 + 4)) = piVar14[1];
                  }
                }
              }
            }
            else {
              FUN_00732040((int)piVar7,(short)*piVar14 * 3,*piVar13,*piVar12 + *piVar13);
            }
          }
          local_144 = local_144 + 0x20;
          piVar13 = piVar13 + 2;
          local_148 = (int *)((int)local_148 + -1);
        } while (local_148 != (int *)0x0);
      }
      local_150 = local_150 + 1;
      piVar14 = piVar14 + 7;
    } while (local_150 < (int)local_140);
  }
  local_140 = (void *)(param_1[1] - *param_1 >> 2);
  local_13c = 0;
  local_150 = 0;
  uVar6 = uStack_124;
  if (0 < (int)local_140) {
    do {
      iVar11 = *(int *)(*param_1 + local_150 * 4);
      piVar14 = (int *)((*(int *)(iVar11 + 0x20) - *(int *)(iVar11 + 0x1c)) / 0x8c);
      if (0 < (int)piVar14) {
        iVar11 = local_13c * 0x24;
        local_13c = local_13c + (int)piVar14;
        local_144 = 0;
        local_148 = piVar14;
        do {
          piVar14 = (int *)(*(int *)(*(int *)(*param_1 + local_150 * 4) + 0x1c) + local_144);
          if (-1 < *(int *)(iVar11 + uVar6)) {
            iVar2 = *(int *)(iVar11 + uVar6) * 0x8c + *(int *)(param_2 + 0x1c);
            if (piVar14[1] == 0) {
              FUN_0071ff50(piVar14[4],iVar2,*(int *)(iVar11 + 4 + uVar6),
                           *(int *)(iVar11 + 8 + uVar6));
            }
            else {
              FUN_0071fe10(piVar14,iVar2,*(int *)(iVar11 + 4 + uVar6),*(int *)(iVar11 + 8 + uVar6));
            }
            iStack_138 = piVar14[6] - piVar14[5] >> 2;
            iVar9 = 0;
            uVar6 = uStack_124;
            if (piVar14[0x11] == piVar14[0x12]) {
              if (0 < iStack_138) {
                do {
                  FUN_0071ff50(piVar14[4],
                               *(short *)(*(int *)(iVar2 + 0x14) + 2 + iVar9 * 4) * 0x10 +
                               *(int *)(iVar2 + 0x44),*(int *)(uStack_124 + 0xc + iVar11),
                               *(int *)(*(int *)(uStack_124 + 0x10 + iVar11) + iVar9 * 4));
                  iVar9 = iVar9 + 1;
                  uVar6 = uStack_124;
                } while (iVar9 < iStack_138);
              }
            }
            else if (0 < iStack_138) {
              do {
                FUN_0071fe10((int *)(*(short *)(piVar14[5] + 2 + iVar9 * 4) * 0x10 + piVar14[0x11]),
                             *(short *)(*(int *)(iVar2 + 0x14) + 2 + iVar9 * 4) * 0x10 +
                             *(int *)(iVar2 + 0x44),*(int *)(uStack_124 + 0xc + iVar11),
                             *(int *)(*(int *)(uStack_124 + 0x10 + iVar11) + iVar9 * 4));
                iVar9 = iVar9 + 1;
                uVar6 = uStack_124;
              } while (iVar9 < iStack_138);
            }
          }
          local_144 = local_144 + 0x8c;
          iVar11 = iVar11 + 0x24;
          local_148 = (int *)((int)local_148 + -1);
        } while (local_148 != (int *)0x0);
      }
      local_150 = local_150 + 1;
    } while (local_150 < (int)local_140);
  }
  iVar11 = *param_1;
  iVar2 = 0;
  iStack_138 = param_1[1] - iVar11 >> 2;
  local_13c = 0;
  local_14c = 0;
  if (0 < iStack_138) {
    local_134 = (int *)(local_ac[0] + 4);
    do {
      iVar11 = *(int *)(iVar11 + iVar2 * 4);
      piVar14 = (int *)((*(int *)(iVar11 + 0x34) - *(int *)(iVar11 + 0x30)) / 0x14);
      local_150 = -1;
      if (0 < (int)piVar14) {
        local_144 = 0;
        local_148 = piVar14;
        do {
          puVar3 = (undefined4 *)(*(int *)(*(int *)(*param_1 + iVar2 * 4) + 0x30) + local_144);
          uStack_f0 = *puVar3;
          iStack_e0 = puVar3[4];
          iVar11 = *(int *)(uVar6 + (puVar3[1] + local_13c) * 0x24);
          if (-1 < iVar11) {
            iStack_e4 = *(int *)(uVar6 + (puVar3[1] + local_13c) * 0x24 + 4);
            iStack_e8 = puVar3[2] + iStack_e4;
            iStack_e4 = puVar3[3] + iStack_e4;
            iStack_ec = iVar11;
            piVar14 = &iStack_e0;
            if (iStack_e0 <= local_150) {
              piVar14 = &local_150;
            }
            iStack_e0 = iStack_e0 + local_14c;
            local_150 = *piVar14;
            puVar3 = *(undefined4 **)(param_2 + 0x34);
            if (puVar3 < *(undefined4 **)(param_2 + 0x38)) {
              *(undefined4 **)(param_2 + 0x34) = puVar3 + 5;
              uVar6 = uStack_124;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = uStack_f0;
                puVar3[1] = iVar11;
                puVar3[2] = iStack_e8;
                puVar3[3] = iStack_e4;
                puVar3[4] = iStack_e0;
              }
            }
            else {
              FUN_00428900((void *)(param_2 + 0x30),puVar3,&uStack_f0);
              uVar6 = uStack_124;
            }
          }
          local_144 = local_144 + 0x14;
          local_148 = (int *)((int)local_148 + -1);
        } while (local_148 != (int *)0x0);
      }
      iVar11 = *param_1;
      iVar9 = *(int *)(iVar11 + iVar2 * 4);
      local_13c = local_13c + (*(int *)(iVar9 + 0x20) - *(int *)(iVar9 + 0x1c)) / 0x8c;
      if (*local_134 == 0) {
        local_14c = local_14c + 1 + local_150;
      }
      else {
        local_14c = local_14c + *local_134;
      }
      local_134 = local_134 + 7;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_138);
  }
  if (uVar6 < uStack_120) {
    piVar14 = (int *)(uVar6 + 0x10);
    iVar11 = ((uStack_120 - uVar6) - 1) / 0x24 + 1;
    do {
      iVar2 = *piVar14;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      piVar14 = piVar14 + 9;
      iVar11 = iVar11 + -1;
      uVar6 = uStack_124;
    } while (iVar11 != 0);
  }
  if ((uVar6 != 0) && (*(int *)(uVar6 - 4) != 0)) {
    FUN_00f47380(uVar6);
  }
  if ((local_110 != (undefined4 *)0x0) && (local_110[-1] != 0)) {
    FUN_00f47380((int)local_110);
  }
  if ((local_ac[0] != 0) && (*(int *)(local_ac[0] + -4) != 0)) {
    FUN_00f47380(local_ac[0]);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef iStack_138
#undef local_134
#undef local_12c
#undef local_128
#undef uStack_124
#undef uStack_120
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f6
#undef local_f4
#undef uStack_f0
#undef iStack_ec
#undef iStack_e8
#undef iStack_e4
#undef iStack_e0
#undef puStack_dc
#undef puStack_d8
#undef piStack_d4
#undef puStack_cc
#undef auStack_c4
#undef local_ac
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8e
#undef piStack_8c
#undef uStack_88
#undef puStack_84
#undef puStack_80
#undef ppuStack_7c
#undef puStack_74
#undef auStack_6c
#undef puStack_54
#undef puStack_50
#undef ppvStack_4c
#undef puStack_44
#undef auStack_3c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0073a110 @ 0x0073a110 (SporeApp(V2).c:490285) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0073a110(int param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_012117eb();
  int *piVar1;
  int iVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(int, [2], 0x8c)
#define local_84 GHIDRA_FVAR(undefined2, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FVAR(undefined2, 0x74)
#define local_72 GHIDRA_FVAR(undefined2, 0x72)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined2, 0x64)
#define local_62 GHIDRA_FVAR(undefined2, 0x62)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined2, 0x54)
#define local_52 GHIDRA_FVAR(undefined2, 0x52)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(undefined2, 0x3c)
#define local_3a GHIDRA_FVAR(undefined2, 0x3a)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012117eb;
  local_c = ExceptionList;
  local_18 = 3;
  local_34 = 3;
  local_20 = 1;
  local_1c = 2;
  local_14 = 9;
  local_10 = 10;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  ExceptionList = &local_c;
  FUN_0071ded0(param_2,5,(int)&local_a0,(int)&local_20,0,(int)&local_34,0);
  if ((-1 < local_a0) && (-1 < local_94)) {
    piVar1 = (int *)(local_a0 * 0x20 + 0x10 + *(int *)(param_2 + 8));
    local_8c[0] = 0;
    local_8c[1] = 0;
    local_84 = 0;
    local_82 = 0;
    local_80 = (int *)0x0;
    local_7c[0] = 0;
    local_7c[1] = 0;
    local_74 = 0;
    local_72 = 0;
    local_70 = (int *)0x0;
    bVar6 = -1 < local_9c;
    bVar7 = -1 < local_98;
    local_4 = 1;
    local_4c = piVar1;
    if (bVar6) {
      FUN_00424f70(local_8c,(undefined4 *)(local_9c * 0x20 + 0x10 + *(int *)(param_2 + 8)));
    }
    if (bVar7) {
      FUN_00424f70(local_7c,(undefined4 *)(local_98 * 0x20 + 0x10 + *(int *)(param_2 + 8)));
    }
    if (*(int *)((int)param_3 + 8) == *(int *)((int)param_3 + 0xc)) {
      FUN_00738e50(param_3,param_2);
      FUN_007201d0(piVar1,(int *)(local_a0 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      if (bVar6) {
        FUN_007201d0(local_8c,(int *)(local_9c * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      }
      if (bVar7) {
        FUN_007201d0(local_7c,(int *)(local_98 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
      }
    }
    local_48 = local_a0 * 0x20 + 0x10 + *(int *)((int)param_3 + 8);
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_52 = 0;
    local_50 = (int *)0x0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_62 = 0;
    local_60 = (int *)0x0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    if (bVar6) {
      FUN_00424f70(&local_5c,(undefined4 *)(local_9c * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
    }
    if (bVar7) {
      FUN_00424f70(&local_6c,(undefined4 *)(local_98 * 0x20 + 0x10 + *(int *)((int)param_3 + 8)));
    }
    iVar3 = *(int *)(param_2 + 8);
    iVar2 = local_94 * 0x20 + 0x10 + iVar3;
    local_44[0] = 0;
    local_44[1] = 0;
    local_3c = 0;
    local_3a = 0;
    local_38 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 4;
    uVar5 = 1;
    if (-1 < local_90) {
      FUN_00424f70(local_44,(undefined4 *)(local_90 * 0x20 + 0x10 + iVar3));
      iVar3 = *(int *)(param_2 + 8);
      uVar5 = *(uint *)(local_90 * 0x20 + 8 + iVar3);
      if ((3 < uVar5 - 1) && (bVar6 = uVar5 == 10, uVar5 = 1, bVar6)) {
        uVar5 = 4;
      }
    }
    uVar4 = FUN_00731e70(uVar5,*(int *)(local_94 * 0x20 + 8 + iVar3),iVar2,local_44,local_4c,
                         local_48,(int)local_8c,(int)&local_5c,(int)local_7c,(int)&local_6c,param_1)
    ;
    GHIDRA_PART(uchar, local_4, 0) = 3;
    if (local_38 != (int *)0x0) {
      uVar4 = (**(code **)(*local_38 + 4))((void *)(local_38));
    }
    GHIDRA_PART(uchar, local_4, 0) = 2;
    if (local_60 != (int *)0x0) {
      uVar4 = (**(code **)(*local_60 + 4))((void *)(local_60));
    }
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (local_50 != (int *)0x0) {
      uVar4 = (**(code **)(*local_50 + 4))((void *)(local_50));
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_70 != (int *)0x0) {
      uVar4 = (**(code **)(*local_70 + 4))((void *)(local_70));
    }
    local_4 = 0xffffffff;
    if (local_80 != (int *)0x0) {
      uVar4 = (**(code **)(*local_80 + 4))((void *)(local_80));
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  ExceptionList = local_c;
  return (uint)extraout_var << 8;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_84
#undef local_82
#undef local_80
#undef local_7c
#undef local_74
#undef local_72
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_62
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_52
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_3a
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
#undef puStack_8
#undef local_4

// FUN_0073a4b0 @ 0x0073a4b0 (SporeApp(V2).c:490453) [code_label, frame, regvars, vcall_this]
void FUN_0073a4b0(uint param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01211688();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  uVar8 = 0;
  iVar9 = 0;
  local_74 = 0;
  ExceptionList = &local_c;
  InlineBuf_InlineBuf(&local_64,(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c,0xffffffff);
  iVar4 = local_60 - local_64 >> 2;
  local_4 = 0;
  local_70 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar9 + iVar1) != 0) {
        if ((int)uVar8 < local_70) {
          *(undefined4 *)(iVar7 + iVar1) = *(undefined4 *)(iVar9 + iVar1);
          *(undefined4 *)(iVar7 + 4 + iVar1) = *(undefined4 *)(iVar9 + 4 + iVar1);
          *(undefined2 *)(iVar7 + 8 + iVar1) = *(undefined2 *)(iVar9 + 8 + iVar1);
          *(undefined2 *)(iVar7 + 10 + iVar1) = *(undefined2 *)(iVar9 + 10 + iVar1);
          piVar2 = *(int **)(iVar7 + 0xc + iVar1);
          piVar3 = *(int **)(iVar9 + 0xc + iVar1);
          if (piVar3 != piVar2) {
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)((void *)(piVar3));
            }
            *(int **)(iVar7 + 0xc + iVar1) = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          *(undefined4 *)(iVar7 + 0x10 + iVar1) = *(undefined4 *)(iVar9 + 0x10 + iVar1);
          FUN_00719170((void *)(iVar7 + 0x14 + iVar1),(int *)(iVar9 + 0x14 + iVar1));
          puVar5 = (undefined4 *)(iVar9 + 0x44 + iVar1);
          puVar6 = (undefined4 *)(iVar7 + 0x44 + iVar1);
          uVar8 = local_74;
          if (puVar6 != puVar5) {
            FUN_004772a0(puVar6,(void *)*puVar6,(undefined4 *)puVar6[1]);
            FUN_0042d020(puVar6,(undefined4 *)*puVar5,(undefined4 *)puVar5[1]);
          }
        }
        *(uint *)(local_64 + local_70 * 4) = uVar8;
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0x8c;
        local_74 = uVar8;
      }
      local_70 = local_70 + 1;
      iVar9 = iVar9 + 0x8c;
    } while (local_70 < iVar4);
  }
  FUN_0071f7e0((void *)(param_1 + 0x1c),uVar8);
  piVar2 = (int *)(param_1 + 0x30);
  iVar4 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30)) / 0x14;
  iVar7 = 0;
  iVar9 = 0;
  param_1 = 0;
  if (0 < iVar4) {
    local_70 = 0;
    do {
      iVar1 = *(int *)(local_64 + *(int *)(*piVar2 + 4 + iVar9) * 4);
      puVar5 = (undefined4 *)(*piVar2 + iVar9);
      puVar5[1] = iVar1;
      if ((iVar1 != -1) && ((int)puVar5[2] < (int)puVar5[3])) {
        if ((int)param_1 < iVar7) {
          puVar6 = (undefined4 *)(*piVar2 + local_70);
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6[2] = puVar5[2];
          puVar6[3] = puVar5[3];
          puVar6[4] = puVar5[4];
        }
        param_1 = param_1 + 1;
        local_70 = local_70 + 0x14;
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0x14;
    } while (iVar7 < iVar4);
  }
  FUN_0071efa0(piVar2,param_1);
  if ((local_64 != 0) && (local_64 != local_54)) {
    FUN_00f47380(local_64);
  }
  ExceptionList = local_c;
  return;
}
#undef local_74
#undef local_70
#undef local_64
#undef local_60
#undef local_54
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0073a770 @ 0x0073a770 (SporeApp(V2).c:490607)
void FUN_0073a770(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0140d5c0;
  return;
}

// FUN_0073a800 @ 0x0073a800 (SporeApp(V2).c:490616)
void FUN_0073a800(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  if (param_1 != '\0') {
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 1;
  }
  if (param_2 != '\0') {
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 2;
  }
  return;
}

// FUN_0073a820 @ 0x0073a820 (SporeApp(V2).c:490630) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0073a820_ghidra(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_ConvertToRWMatrix @ 0x0073a850 (SporeApp(V2).c:490647)
void SP_ConvertToRWMatrix(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  *param_2 = *(float *)(param_1 + 0x14) * fVar1;
  param_2[1] = fVar2 * fVar1;
  param_2[2] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  param_2[4] = *(float *)(param_1 + 0x20) * fVar1;
  param_2[5] = fVar2 * fVar1;
  param_2[6] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  param_2[8] = *(float *)(param_1 + 0x2c) * fVar1;
  param_2[9] = fVar2 * fVar1;
  param_2[10] = fVar3 * fVar1;
  param_2[0xc] = *(float *)(param_1 + 4);
  param_2[0xd] = *(float *)(param_1 + 8);
  param_2[0xe] = *(float *)(param_1 + 0xc);
  return;
}

// FUN_0073a900 @ 0x0073a900 (SporeApp(V2).c:490678) [vcall_this]
void FUN_0073a900(int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    if (*param_1 == 0) {
      FUN_007966a0((int)piVar1);
      return;
    }
    (**(code **)(*(int *)(*param_1 + 4) + 0xc))((void *)(*param_1 + 4));
    FUN_00796650((void *)param_1[3]);
    if (((float)param_1[0x24] != 1.0) || ((*(byte *)(param_1 + 0x20) & 6) != 0)) {
      FUN_007966f0((int)(param_1 + 0x20));
    }
    if (((float)param_1[8] != 1.0) || ((*(byte *)(param_1 + 4) & 6) != 0)) {
      FUN_00796800((int)(param_1 + 4));
    }
    if (param_1[0x2e] != 0) {
      FUN_00796680(param_1[0x2e],param_1[0x30],param_1[0x2f]);
    }
    *piVar1 = *param_1;
    if (param_2 == 0) {
      Update_62bd50(piVar1);
      return;
    }
    iVar2 = piVar1[2];
    piVar1[2] = param_2;
    Update_62bd50(piVar1);
    piVar1[2] = iVar2;
  }
  return;
}

// FUN_0073a9e0 @ 0x0073a9e0 (SporeApp(V2).c:490716) [code_label, regvars, vcall_this]
void FUN_0073a9e0(undefined4 *param_1)
{
  extern uint LAB_01211813();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211813;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140d5d8;
  param_1[1] = &PTR_LAB_0140d5d4;
  puVar1 = (undefined4 *)param_1[3];
  local_4 = 1;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_0140d5c0;
  ExceptionList = local_c;
  return;
}

// FUN_0073aa70 @ 0x0073aa70 (SporeApp(V2).c:490745) [ci_lift, unknown_ret]
undefined4 FUN_0073aa70_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140d5d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5d4;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_FUN_0140d620;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d61c;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0073aae0 @ 0x0073aae0 (SporeApp(V2).c:490768) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0073aae0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01211828();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211828;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d620;
  param_1[1] = &PTR_LAB_0140d61c;
  local_4 = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = 0xffffffff;
  FUN_0073a9e0(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_0073ab40 @ 0x0073ab40 (SporeApp(V2).c:490792) [vcall_this]
void FUN_0073ab40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0xf0);
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)((int)this + 0xf0) = param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  iVar2 = param_1[0x24];
  iVar3 = param_1[0x25];
  *(int *)((int)this + 0xf8) = iVar2 + -1;
  *(uint *)((int)this + 0xfc) = iVar3 - (uint)(iVar2 == 0);
  return;
}

// FUN_0073aba0 @ 0x0073aba0 (SporeApp(V2).c:490820)
int FUN_0073aba0(int param_1)
{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3;
}

// FUN_0073abb0 @ 0x0073abb0 (SporeApp(V2).c:490828)
int FUN_0073abb0(void *this, int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) {
    iVar3 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_1 * 8);
    iVar2 = *(int *)((int)this + 0x14) + param_1 * 8;
    iVar1 = (int)*(char *)(iVar2 + 4);
    if (param_3 != '\0') {
      iVar2 = (int)*(char *)(iVar2 + 5);
      iVar3 = iVar3 + iVar2;
      iVar1 = iVar1 - iVar2;
    }
    if ((param_2 != 0) && (iVar2 = 0, 0 < iVar1)) {
      iVar3 = iVar3 * 8;
      do {
        *(undefined4 *)(param_2 + iVar2 * 4) = *(undefined4 *)(iVar3 + *(int *)((int)this + 0x78));
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 8;
      } while (iVar2 < iVar1);
    }
    return iVar1;
  }
  return 0;
}

// FUN_0073ac20 @ 0x0073ac20 (SporeApp(V2).c:490859) [code_label]
uint FUN_0073ac20(void *this, int param_1, uint param_2, int param_3_, undefined4 param_4, int param_5_)
{
  char param_3 = (char)param_3_;
  char param_5 = (char)param_5_;
  extern uint LAB_0073ad35();
  extern uint LAB_0073ad52();
  extern uint LAB_0073adf7();
  extern uint LAB_0073ae14();
  extern uint LAB_0073aec2();
  extern uint LAB_0073aedf();
  char *pcVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_1c;
  int local_18;
  int local_c;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar6 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
  pcVar1 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
  cVar2 = *pcVar1;
  iVar9 = (int)cVar2;
  iVar7 = pcVar1[4] + iVar6;
  if (cVar2 == -1) {
    local_18 = -1;
  }
  else {
    local_18 = iVar9 + 1;
  }
  param_2 = 0;
  GHIDRA_PART(uchar, param_2, 0) = 0;
  do {
    if (iVar7 <= iVar6) {
      return CONCAT31((int3)((uint)iVar6 >> 8),(undefined1)param_2);
    }
    if (*(int *)(*(int *)((int)this + 0x78) + iVar6 * 8) == param_1) {
      pvVar3 = *(void **)(*(int *)((int)this + 0x78) + iVar6 * 8 + 4);
      local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(puVar10[2] + 0x10) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ad52;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073ad35;
                }
                else {
LAB_0073ad35: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ad52: ;
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      if (iVar9 < local_18) {
        iVar8 = iVar9 * 0xc4;
        local_c = local_18 - iVar9;
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0x28) + 8 + iVar8);
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(*(int *)(iVar5 + 0xc) + 0x10) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073ae14;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073adf7;
                }
                else {
LAB_0073adf7: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073ae14: ;
            param_2 = 1;
          }
          iVar8 = iVar8 + 0xc4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
      if (0 < local_c) {
        local_1c = 0;
        do {
          puVar10 = (undefined4 *)(*(int *)((int)this + 0x50) + local_1c);
          *(char *)((int)puVar10 + 5) = param_5;
          if (*(int *)(puVar10[2] + 0x18) == *(int *)((int)pvVar3 + 8)) {
            if ((*(byte *)((int)this + 8) & 0x20) == 0) {
              pvVar4 = (void *)*puVar10;
              if (param_3 == '\0') {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  *(undefined1 *)(puVar10 + 1) = 0;
                }
              }
              else {
                if (pvVar3 == *(void **)((int)pvVar4 + 0x1c)) {
                  if (*(char *)(puVar10 + 1) != '\0') goto LAB_0073aedf;
                  if (pvVar3 != *(void **)((int)pvVar4 + 0x1c)) goto LAB_0073aec2;
                }
                else {
LAB_0073aec2: ;
                  FUN_011fdba0(pvVar4,pvVar3,param_4);
                }
                *(undefined1 *)(puVar10 + 1) = 1;
              }
            }
            else {
              pvVar4 = (void *)*puVar10;
              FUN_0075b6e0(pvVar4,pvVar3,param_3);
              FUN_0075a770(pvVar4,param_5 == '\0');
              *(undefined1 *)(puVar10 + 1) = 1;
            }
LAB_0073aedf: ;
            param_2 = 1;
          }
          local_1c = local_1c + 0xc;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

// FUN_0073af20 @ 0x0073af20 (SporeApp(V2).c:491025) [vcall_this]
undefined4 FUN_0073af20(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if ((iVar2 != 0) && ((char)param_1[1] != '\0')) {
    if ((*(byte *)((int)this + 8) & 0x20) == 0) {
      fVar1 = *(float *)(*(int *)(iVar2 + 0x1c) + 0x20);
      if ((*(char *)((int)param_1 + 5) != '\0') && (fVar1 <= *(float *)(iVar2 + 0x20) + param_2)) {
        param_2 = fVar1 - *(float *)(iVar2 + 0x20);
        *(undefined1 *)(param_1 + 1) = 0;
      }
      uVar3 = (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4), param_2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    this = (void *)AreAnyAnimating(iVar2);
    if ((char)this != '\0') {
      uVar3 = (*(code *)**(undefined4 **)(*param_1 + 4))((void *)(*param_1 + 4), param_2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)this & 0xffffff00;
}

// FUN_0073afb0 @ 0x0073afb0 (SporeApp(V2).c:491054) [code_label, vcall_this]
void FUN_0073afb0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_0073b0ab();
  extern uint LAB_0073b165();
  uint *puVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float local_4;
  
  iVar7 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
  bVar4 = false;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      uVar5 = FUN_0073af20(this,(int *)(*(int *)((int)this + 0x3c) + iVar8),param_1);
      if ((char)uVar5 != '\0') {
        bVar4 = true;
      }
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc4;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x28) + iVar8);
      piVar9 = (int *)(*(int *)((int)this + 0x28) + iVar8);
      local_4 = param_1;
      if ((iVar3 != 0) && ((char)piVar9[1] != '\0')) {
        if ((*(byte *)((int)this + 8) & 0x20) == 0) {
          fVar2 = *(float *)(*(int *)(iVar3 + 0x1c) + 0x20);
          if ((*(char *)((int)piVar9 + 5) != '\0') && (fVar2 <= *(float *)(iVar3 + 0x20) + param_1))
          {
            local_4 = fVar2 - *(float *)(iVar3 + 0x20);
            *(undefined1 *)(piVar9 + 1) = 0;
          }
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), local_4);
        }
        else {
          uVar6 = AreAnyAnimating(iVar3);
          if ((char)uVar6 == '\0') goto LAB_0073b0ab;
          (*(code *)**(undefined4 **)(*piVar9 + 4))((void *)(*piVar9 + 4), param_1);
        }
        bVar4 = true;
      }
LAB_0073b0ab: ;
      iVar8 = iVar8 + 0xc4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(int *)((int)this + 0x50) + iVar8);
      piVar9 = (int *)(*(int *)((int)this + 0x50) + iVar8);
      local_4 = param_1;
      if ((iVar3 != 0) && ((char)piVar9[1] != '\0')) {
        if ((*(byte *)((int)this + 8) & 0x20) == 0) {
          fVar2 = *(float *)(*(int *)(iVar3 + 0x1c) + 0x20);
          if ((*(char *)((int)piVar9 + 5) != '\0') && (fVar2 <= *(float *)(iVar3 + 0x20) + param_1))
          {
            local_4 = fVar2 - *(float *)(iVar3 + 0x20);
            *(undefined1 *)(piVar9 + 1) = 0;
          }
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), local_4);
        }
        else {
          uVar6 = AreAnyAnimating(iVar3);
          if ((char)uVar6 == '\0') goto LAB_0073b165;
          (*(code *)**(undefined4 **)(*piVar9 + 4))((void *)(*piVar9 + 4), param_1);
        }
        bVar4 = true;
      }
LAB_0073b165: ;
      iVar8 = iVar8 + 0xc;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (bVar4) {
    puVar1 = (uint *)((int)this + 0x90);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar6);
  }
  return;
}

// FUN_0073b190 @ 0x0073b190 (SporeApp(V2).c:491150)
void FUN_0073b190(void *this, int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_14;
  int local_10;
  int local_c;
  
  if ((((-1 < param_2) && (param_2 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
      && (*(int *)((int)this + 100) != *(int *)((int)this + 0x68))) &&
     ((ABS(param_3) <= 10000.0 && (uVar7 = FUN_0059ab10((uint)param_3), (char)uVar7 != '\0')))) {
    iVar9 = (int)*(short *)(*(int *)((int)this + 0x14) + 6 + param_2 * 8);
    pcVar2 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
    cVar4 = *pcVar2;
    iVar12 = (int)cVar4;
    iVar10 = pcVar2[4] + iVar9;
    if (cVar4 == -1) {
      local_10 = -1;
    }
    else {
      local_10 = iVar12 + 1;
    }
    if ((*(byte *)((int)this + 8) & 0x20) == 0) {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          pvVar5 = *(void **)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          local_c = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x3c) + local_14);
              if (*(int *)(*(int *)(puVar14[2] + 0x10) + 0x10) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (iVar12 < local_10) {
            iVar8 = iVar12 * 0xc4;
            local_14 = local_10 - iVar12;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x28) + iVar8);
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar8) + 0xc) + 0x10)
                  == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              iVar8 = iVar8 + 0xc4;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          local_c = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < local_c) {
            local_14 = 0;
            do {
              puVar14 = (undefined4 *)(*(int *)((int)this + 0x50) + local_14);
              if (*(int *)(puVar14[2] + 0x18) == *(int *)((int)pvVar5 + 8)) {
                pvVar6 = (void *)*puVar14;
                if (pvVar5 != *(void **)((int)pvVar6 + 0x1c)) {
                  FUN_011fdba0(pvVar6,pvVar5,0);
                }
                FUN_011fe600(pvVar6,param_3);
                *(undefined1 *)(puVar14 + 1) = 0;
              }
              local_14 = local_14 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
        }
      }
    }
    else if (param_1 == 0) {
      iVar9 = 0;
      iVar10 = *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2;
      if (0 < iVar10) {
        do {
          FUN_0075a690(*(void **)(*(int *)((int)this + 100) + iVar9 * 4),param_3);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
      }
    }
    else {
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x78) + iVar9 * 8) == param_1) {
          iVar8 = *(int *)(*(int *)((int)this + 0x78) + iVar9 * 8 + 4);
          iVar11 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 8 + iVar13) + 0x10) + 0x10
                          ) == *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x3c) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          if (iVar12 < local_10) {
            iVar13 = iVar12 * 0xc4;
            iVar11 = local_10 - iVar12;
            do {
              if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar13) + 0xc) + 0x10)
                  == *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x28) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc4;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          iVar11 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
          if (0 < iVar11) {
            iVar13 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)((int)this + 0x50) + 8 + iVar13) + 0x18) ==
                  *(int *)(iVar8 + 8)) {
                FUN_0075b5d0(*(void **)(*(int *)((int)this + 0x50) + iVar13),iVar8,param_3);
              }
              iVar13 = iVar13 + 0xc;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
        }
      }
    }
    puVar1 = (uint *)((int)this + 0x90);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar3);
    return;
  }
  return;
}

// FUN_0073b530 @ 0x0073b530 (SporeApp(V2).c:491308)
void FUN_0073b530(void *this, int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((((-1 < param_2) && (param_2 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
      && (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c))) &&
     ((*(byte *)((int)this + 8) & 0x20) != 0)) {
    pcVar2 = (char *)(*(int *)((int)this + 0x14) + param_2 * 8);
    iVar6 = (int)*(short *)(pcVar2 + 6);
    cVar4 = *pcVar2;
    iVar9 = (int)cVar4;
    iVar7 = *(char *)(*(int *)((int)this + 0x14) + 4 + param_2 * 8) + iVar6;
    iVar10 = iVar9;
    if (cVar4 != -1) {
      iVar10 = iVar9 + 1;
    }
    for (; iVar6 < iVar7; iVar6 = iVar6 + 1) {
      if (*(int *)(*(int *)((int)this + 0x78) + iVar6 * 8) == param_1) {
        pvVar5 = *(void **)(*(int *)((int)this + 0x78) + iVar6 * 8 + 4);
        iVar8 = (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c)) / 0xc;
        if (0 < iVar8) {
          iVar11 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 8 + iVar11) + 0x10) + 0x10)
                == *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x3c) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (iVar9 < iVar10) {
          iVar11 = iVar9 * 0xc4;
          iVar8 = iVar10 - iVar9;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x28) + 8 + iVar11) + 0xc) + 0x10)
                == *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x28) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar8 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0xc;
        if (0 < iVar8) {
          iVar11 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)((int)this + 0x50) + 8 + iVar11) + 0x18) ==
                *(int *)((int)pvVar5 + 8)) {
              FUN_0075b630(*(void **)(*(int *)((int)this + 0x50) + iVar11),pvVar5,param_3);
            }
            iVar11 = iVar11 + 0xc;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
    }
    puVar1 = (uint *)((int)this + 0x90);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar3);
  }
  return;
}

// FUN_0073b6d0 @ 0x0073b6d0 (SporeApp(V2).c:491386)
uint FUN_0073b6d0(void *this, int param_1, uint param_2, undefined4 *param_3, float *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (((int)param_2 < 0) ||
     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3 <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  iVar4 = *(int *)((int)this + 0x14) + param_2 * 8;
  iVar1 = (int)*(short *)(iVar4 + 6);
  iVar4 = *(char *)(iVar4 + 4) + iVar1;
  fVar5 = 0.0;
  if (iVar1 < iVar4) {
    if (3 < iVar4 - iVar1) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + 4 + iVar1 * 8);
      iVar3 = ((iVar4 - iVar1) - 4U >> 2) + 1;
      iVar1 = iVar1 + iVar3 * 4;
      do {
        if ((piVar2[-1] == param_1) && (fVar5 < *(float *)(*piVar2 + 0x20))) {
          fVar5 = *(float *)(*piVar2 + 0x20);
        }
        if ((piVar2[1] == param_1) && (fVar5 < *(float *)(piVar2[2] + 0x20))) {
          fVar5 = *(float *)(piVar2[2] + 0x20);
        }
        if ((piVar2[3] == param_1) && (fVar5 < *(float *)(piVar2[4] + 0x20))) {
          fVar5 = *(float *)(piVar2[4] + 0x20);
        }
        if ((piVar2[5] == param_1) && (fVar5 < *(float *)(piVar2[6] + 0x20))) {
          fVar5 = *(float *)(piVar2[6] + 0x20);
        }
        piVar2 = piVar2 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar1 < iVar4) {
      piVar2 = (int *)(*(int *)((int)this + 0x78) + iVar1 * 8);
      iVar4 = iVar4 - iVar1;
      do {
        if ((*piVar2 == param_1) && (fVar5 < *(float *)(piVar2[1] + 0x20))) {
          fVar5 = *(float *)(piVar2[1] + 0x20);
        }
        piVar2 = piVar2 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *param_3 = 0;
  *param_4 = fVar5;
  if (fVar5 <= 0.0) {
    return 0;
  }
  return 1;
}

// FUN_0073b7e0 @ 0x0073b7e0 (SporeApp(V2).c:491447)
int FUN_0073b7e0(int param_1)
{
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
    return 0;
  }
  return (int)*(char *)(*(int *)(param_1 + 0x18) + -7) +
         (int)*(short *)(*(int *)(param_1 + 0x18) + -6);
}

// FUN_0073b800 @ 0x0073b800 (SporeApp(V2).c:491459)
void FUN_0073b800(void *this, int param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18)) ||
     (iVar3 = (int)*(char *)(*(int *)((int)this + 0x14) + 1), param_1 <= iVar3)) {
    *(int *)((int)this + 0xc) = param_1;
  }
  else {
    *(int *)((int)this + 0xc) = iVar3;
  }
  puVar1 = (uint *)((int)this + 0x90);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(int *)((int)this + 0x94) = *(int *)((int)this + 0x94) + (uint)(0xfffffffe < uVar2);
  return;
}

// FUN_0073b840 @ 0x0073b840 (SporeApp(V2).c:491483)
void FUN_0073b840(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == -1) {
    pcVar3 = *(char **)((int)this + 0x14);
    if (pcVar3 != *(char **)((int)this + 0x18)) {
      do {
        if (-1 < *pcVar3) {
          iVar2 = *pcVar3 * 0xc4 + *(int *)((int)this + 0x28);
          *(undefined4 *)(iVar2 + 0xb8) = param_3;
          *(undefined4 *)(iVar2 + 0xc0) = param_4;
          *(undefined4 *)(iVar2 + 0xbc) = param_2;
        }
        pcVar3 = pcVar3 + 8;
      } while (pcVar3 != *(char **)((int)this + 0x18));
      return;
    }
  }
  else if (((-1 < param_1) &&
           (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) &&
          (cVar1 = *(char *)(*(int *)((int)this + 0x14) + param_1 * 8), -1 < cVar1)) {
    iVar2 = cVar1 * 0xc4 + *(int *)((int)this + 0x28);
    *(undefined4 *)(iVar2 + 0xb8) = param_3;
    *(undefined4 *)(iVar2 + 0xc0) = param_4;
    *(undefined4 *)(iVar2 + 0xbc) = param_2;
  }
  return;
}

// FUN_0073b8e0 @ 0x0073b8e0 (SporeApp(V2).c:491519) [vcall_this]
void FUN_0073b8e0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) & 0xfffb;
  if (param_1 != (int *)0x0) {
    if (param_2 != '\0') {
      *(ushort *)((int)this + 200) = *(ushort *)((int)this + 200) | 4;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xec) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)this + 0xec) + 0x10))((void *)(*(int *)((int)this + 0xec)), (int)this + 0x30);
    return;
  }
  piVar1 = *(int **)((int)this + 0xec);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}
