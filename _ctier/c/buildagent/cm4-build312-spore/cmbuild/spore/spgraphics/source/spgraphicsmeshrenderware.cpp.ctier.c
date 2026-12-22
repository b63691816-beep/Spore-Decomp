/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
        DestroyBuildState((int)this);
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
              SetVertexDescriptor((int)piVar7);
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
        DestroyVertexDescriptor(piVar7);
        ReleaseObject((int)puVar6);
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
    resize_736090(&local_838,uVar25,&local_1170);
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
    WriteKdTreeNodes(&local_10a4,*(int **)(local_116c + 0x3c));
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
              piStack_20c = LockIndexBufferData(local_1ec,param_1,&piStack_1fc);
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

// FUN_00757d20 @ 0x00757d20 (SporeApp(V2).c:510745) [ci_lift, code_label, frame, regvars]
uint FUN_00757d20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  void *this;
  uint uVar1;
  uint extraout_EAX;
  uint uVar2;
  undefined4 extraout_EAX_00;
  undefined **ppuVar3;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  this = *(void **)(param_1 + 0x18);
  ppuVar3 = (undefined **)0x0;
  ExceptionList = &local_c;
  uVar1 = FUN_011e23a0((int)this);
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this,ppuVar3,local_44);
      local_4 = 0xffffffff;
      if (local_44[0] == 0x200af) {
        _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
      }
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
      uVar2 = extraout_EAX;
    } while ((int)ppuVar3 < (int)uVar1);
  }
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cfcd0 @ 0x007cfcd0 (SporeApp(V2).c:585774) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007cfcd0_ghidra(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01215ab8();
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
  uint *puVar8;
  undefined4 unaff_EDI;
  ulonglong uVar9;
#define puStack_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define cStack_60 GHIDRA_FVAR(char, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define cStack_58 GHIDRA_FVAR(char, 0x58)
#define local_54 GHIDRA_FARR(uint, [3], 0x54)
#define auStack_48 GHIDRA_FARR(uint, [7], 0x48)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215ab8;
  local_c = ExceptionList;
  if (0 < (int)param_1) {
    local_70 = param_1;
    puVar8 = param_2;
    ExceptionList = &local_c;
    local_74 = this;
    do {
      uVar6 = puVar8[2];
      if ((int)uVar6 < 0x13) {
        if (uVar6 == 0x12) {
          FUN_007d00e0(this,*puVar8,puVar8[1]);
        }
        else if (uVar6 == 0) {
          param_1 = (int *)0x0;
          uStack_1c = *puVar8;
          uStack_18 = puVar8[1];
          iStack_14 = 0;
          local_4 = 1;
          FUN_007cfc70((void *)((int)this + 0x34),&iStack_64,&uStack_1c);
          if (iStack_14 != 0) {
            piVar4 = (int *)(iStack_14 + 8);
            LOCK();
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            LOCK();
            iVar5 = *piVar4;
            *piVar4 = *piVar4;
            UNLOCK();
            if (iVar5 < 1) {
              LOCK();
              *piVar4 = *piVar4 + 1;
              UNLOCK();
            }
            else {
              LOCK();
              *piVar4 = *piVar4;
              UNLOCK();
            }
          }
          local_4 = 0xffffffff;
          if (cStack_60 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *puVar8,0,puVar8[1],0);
            FUN_00576650((void *)(iStack_64 + 8),iVar5);
            this = local_74;
          }
        }
        else if (uVar6 == 2) {
          param_1 = (int *)0x0;
          local_2c = *puVar8;
          local_28 = puVar8[1];
          local_24 = (int *)0x0;
          GHIDRA_PART(uchar, local_4, 0) = 3;
          GHIDRA_PART(uint3, local_4, 1) = 0;
          FUN_007cabc0((void *)((int)this + 0x1c),&local_6c,&local_2c);
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
          local_4 = 0xffffffff;
          if (local_68 != '\0') {
            local_54[0] = *puVar8;
            local_54[2] = puVar8[1];
            local_54[1] = 0xe6bce5;
            param_2 = (uint *)0x0;
            param_1 = (int *)0x0;
            local_4 = 5;
            piVar3 = (int *)FUN_0067dcd0();
            piVar4 = param_1;
            if (param_1 != (int *)0x0) {
              param_1 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            puVar7 = param_2;
            if (param_2 != (uint *)0x0) {
              param_2 = (uint *)0x0;
              (**(code **)(*puVar7 + 4))((void *)(puVar7));
            }
            cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), local_54,&param_2,&param_1,0,0,0,0,0);
            if (cVar2 == '\0') {
              local_54[1] = 0x2f4e681b;
              piVar3 = (int *)FUN_0067dcd0();
              piVar4 = param_1;
              if (param_1 != (int *)0x0) {
                param_1 = (int *)0x0;
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
              puVar7 = param_2;
              if (param_2 != (uint *)0x0) {
                param_2 = (uint *)0x0;
                (**(code **)(*puVar7 + 4))((void *)(puVar7));
              }
              (**(code **)(*piVar3 + 0x10))((void *)(piVar3), local_54,&param_2,&param_1,0,0,0,0,0);
            }
            if (param_2 == (uint *)0x0) {
              if (param_1 != (int *)0x0) {
                FUN_004b54b0((void *)((int)this + 100),(int *)&param_1);
              }
            }
            else {
              FUN_00ac9480((void *)(local_6c + 8),(int *)&param_2);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            puVar7 = param_2;
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
              puVar7 = param_2;
            }
            goto LAB_007d00a7;
          }
        }
      }
      else if ((uVar6 == 0x102) &&
              (FUN_007cf690((void *)((int)this + 0x4c),&iStack_5c,puVar8), cStack_58 != '\0')) {
        auStack_48[3] = 0;
        auStack_48[4] = 0;
        auStack_48[5] = 2;
        puStack_78 = (uint *)0x0;
        local_4 = 6;
        piVar4 = (int *)PropertyManager();
        puVar7 = puStack_78;
        if (puStack_78 != (uint *)0x0) {
          puStack_78 = (uint *)0x0;
          (**(code **)(*puVar7 + 4))((void *)(puVar7));
        }
        uVar9 = __aullshr(0x20,puVar8[1]);
        cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *puVar8,(int)uVar9,&puStack_78);
        puVar7 = puStack_78;
        this = local_74;
        if (cVar2 != '\0') {
          auStack_48[0] = 0;
          auStack_48[1] = 0;
          auStack_48[2] = 0;
          iVar5 = 0;
          do {
            uVar6 = FUN_006a1250((int *)puStack_78,iVar5 + 0xf9efbb,auStack_48,unaff_EDI,unaff_ESI);
            pvVar1 = local_74;
            if ((char)uVar6 != '\0') {
              auStack_48[3] = auStack_48[0];
              auStack_48[4] = auStack_48[2];
              FUN_007cfcd0(local_74,(int *)&DAT_00000001,auStack_48 + 3);
              this = pvVar1;
            }
            iVar5 = iVar5 + 1;
            puVar7 = puStack_78;
          } while (iVar5 < 4);
        }
LAB_007d00a7: ;
        local_4 = 0xffffffff;
        if (puVar7 != (uint *)0x0) {
          (**(code **)(*puVar7 + 4))((void *)(puVar7));
        }
      }
      puVar8 = puVar8 + 4;
      local_70 = (int *)((int)local_70 + -1);
    } while (local_70 != (int *)0x0);
  }
  ExceptionList = local_c;
  return;
}
#undef puStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef iStack_64
#undef cStack_60
#undef iStack_5c
#undef cStack_58
#undef local_54
#undef auStack_48
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_18
#undef iStack_14
#undef local_c
#undef puStack_8
#undef local_4
