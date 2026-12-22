/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01200ab0 @ 0x01200ab0 (SporeApp(V2).c:2247610) [ci_lift, frame]
undefined4 FUN_01200ab0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x50d8);
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_50d4 GHIDRA_FVAR(float *, 0x50d4)
#define local_50bc GHIDRA_FVAR(undefined4 *, 0x50bc)
#define local_50b8 GHIDRA_FVAR(uint, 0x50b8)
#define local_50b0 GHIDRA_FVAR(float, 0x50b0)
#define fStack_50ac GHIDRA_FVAR(float, 0x50ac)
#define fStack_50a8 GHIDRA_FVAR(float, 0x50a8)
#define fStack_50a4 GHIDRA_FVAR(float, 0x50a4)
#define local_50a0 GHIDRA_FVAR(float, 0x50a0)
#define fStack_509c GHIDRA_FVAR(float, 0x509c)
#define fStack_5098 GHIDRA_FVAR(float, 0x5098)
#define fStack_5094 GHIDRA_FVAR(float, 0x5094)
#define local_5090 GHIDRA_FVAR(float, 0x5090)
#define fStack_508c GHIDRA_FVAR(float, 0x508c)
#define fStack_5088 GHIDRA_FVAR(float, 0x5088)
#define fStack_5084 GHIDRA_FVAR(float, 0x5084)
#define local_5080 GHIDRA_FVAR(float, 0x5080)
#define fStack_507c GHIDRA_FVAR(float, 0x507c)
#define fStack_5078 GHIDRA_FVAR(float, 0x5078)
#define fStack_5074 GHIDRA_FVAR(float, 0x5074)
#define local_5070 GHIDRA_FVAR(float, 0x5070)
#define fStack_506c GHIDRA_FVAR(float, 0x506c)
#define fStack_5068 GHIDRA_FVAR(float, 0x5068)
#define fStack_5064 GHIDRA_FVAR(float, 0x5064)
#define local_5060 GHIDRA_FVAR(float, 0x5060)
#define fStack_505c GHIDRA_FVAR(float, 0x505c)
#define fStack_5058 GHIDRA_FVAR(float, 0x5058)
#define fStack_5054 GHIDRA_FVAR(float, 0x5054)
#define local_5050 GHIDRA_FVAR(float, 0x5050)
#define fStack_504c GHIDRA_FVAR(float, 0x504c)
#define fStack_5048 GHIDRA_FVAR(float, 0x5048)
#define fStack_5044 GHIDRA_FVAR(float, 0x5044)
#define local_5040 GHIDRA_FVAR(float, 0x5040)
#define fStack_503c GHIDRA_FVAR(float, 0x503c)
#define fStack_5038 GHIDRA_FVAR(float, 0x5038)
#define fStack_5034 GHIDRA_FVAR(float, 0x5034)
#define local_5030 GHIDRA_FVAR(float, 0x5030)
#define fStack_502c GHIDRA_FVAR(float, 0x502c)
#define fStack_5028 GHIDRA_FVAR(float, 0x5028)
#define uStack_5024 GHIDRA_FVAR(undefined4, 0x5024)
#define local_5020 GHIDRA_FVAR(float, 0x5020)
#define fStack_501c GHIDRA_FVAR(float, 0x501c)
#define fStack_5018 GHIDRA_FVAR(float, 0x5018)
#define uStack_5014 GHIDRA_FVAR(undefined4, 0x5014)
#define local_4fd0 GHIDRA_FARR(float, [1016], 0x4fd0)
#define local_3ff0 GHIDRA_FARR(float, [4087], 0x3ff0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x1200ac0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)param_2[2];
  }
  local_50d4 = local_4fd0;
  bVar6 = false;
  if (param_2[3] == 0) {
    local_5080 = 0.0;
    fStack_507c = 0.0;
    fStack_5078 = 0.0;
    fStack_5074 = 0.0;
    local_50b0 = 1.0;
    fStack_50ac = 0.0;
    fStack_50a8 = 0.0;
    fStack_50a4 = 0.0;
    local_50a0 = 0.0;
    fStack_509c = 1.0;
    fStack_5098 = 0.0;
    fStack_5094 = 0.0;
    local_5090 = 0.0;
    fStack_508c = 0.0;
    fStack_5088 = 1.0;
    fStack_5084 = 0.0;
  }
  else {
    pfVar8 = (float *)D3D9GetTransform_6044b0(param_2[3]);
    local_50b0 = *pfVar8;
    fStack_50ac = pfVar8[1];
    fStack_50a8 = pfVar8[2];
    fStack_50a4 = pfVar8[3];
    local_50a0 = pfVar8[4];
    fStack_509c = pfVar8[5];
    fStack_5098 = pfVar8[6];
    fStack_5094 = pfVar8[7];
    local_5090 = pfVar8[8];
    fStack_508c = pfVar8[9];
    fStack_5088 = pfVar8[10];
    fStack_5084 = pfVar8[0xb];
    local_5080 = pfVar8[0xc];
    fStack_507c = pfVar8[0xd];
    fStack_5078 = pfVar8[0xe];
    fStack_5074 = pfVar8[0xf];
  }
  uVar1 = *(uint *)(*param_2 + 0x14);
  if (uVar1 != 0) {
    local_5020 = 0.5;
    fStack_501c = 0.5;
    fStack_5018 = 0.5;
    uStack_5014 = 0x3f000000;
    local_5030 = 0.0;
    fStack_502c = 0.0;
    fStack_5028 = 0.0;
    uStack_5024 = 0;
    pfVar8 = local_3ff0 + uVar1 * 0x10;
    uVar10 = uVar1;
    do {
      uVar10 = uVar10 - 1;
      pfVar9 = (float *)GetNode((void *)*param_2,uVar10);
      fVar11 = *pfVar9 * 1.4142135;
      fVar13 = pfVar9[1] * 1.4142135;
      fVar14 = pfVar9[2] * 1.4142135;
      fVar15 = pfVar9[3] * 1.4142135;
      fVar16 = (local_5030 - fVar11) * fVar11 + local_5020;
      fVar18 = (fStack_502c - fVar13) * fVar13 + fStack_501c;
      fVar19 = (fStack_5028 - fVar14) * fVar14 + fStack_5018;
      fVar12 = fVar11 * fVar13 + fVar15 * fVar14;
      fVar20 = fVar11 * fVar13 - fVar15 * fVar14;
      fVar17 = fVar16 + fVar18;
      fVar2 = pfVar9[4];
      fVar3 = pfVar9[5];
      fVar4 = pfVar9[6];
      fVar5 = pfVar9[7];
      pfVar8[-0x18] = fVar18 + fVar19;
      pfVar8[-0x17] = fVar12;
      pfVar8[-0x16] = fVar14 * fVar11 - fVar15 * fVar13;
      pfVar8[-0x15] = fVar20;
      pfVar8[-0x14] = fVar20;
      pfVar8[-0x13] = fVar19 + fVar16;
      pfVar8[-0x12] = fVar13 * fVar14 + fVar15 * fVar11;
      pfVar8[-0x11] = fVar12;
      pfVar8[-0x10] = fVar14 * fVar11 + fVar15 * fVar13;
      pfVar8[-0xf] = fVar13 * fVar14 - fVar15 * fVar11;
      pfVar8[-0xe] = fVar17;
      pfVar8[-0xd] = fVar17;
      pfVar8[-0xc] = fVar2;
      pfVar8[-0xb] = fVar3;
      pfVar8[-10] = fVar4;
      pfVar8[-9] = fVar5;
      pfVar8 = pfVar8 + -0x10;
    } while (uVar10 != 0);
  }
  local_50b8 = 0;
  if (uVar1 != 0) {
    pfVar8 = local_3ff0;
    local_50bc = param_1;
    do {
      if (bVar6) {
        return 1;
      }
      fVar2 = pfVar8[-8];
      fVar3 = pfVar8[-7];
      fVar4 = pfVar8[-6];
      fVar5 = pfVar8[-3];
      fVar11 = pfVar8[-4];
      local_5070 = local_5090 * fVar4 + local_50a0 * fVar3 + local_50b0 * fVar2;
      fStack_506c = fStack_508c * fVar4 + fStack_509c * fVar3 + fStack_50ac * fVar2;
      fStack_5068 = fStack_5088 * fVar4 + fStack_5098 * fVar3 + fStack_50a8 * fVar2;
      fStack_5064 = fStack_5084 * fVar4 + fStack_5094 * fVar3 + fStack_50a4 * fVar2;
      fVar2 = pfVar8[-2];
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      local_5060 = local_5090 * fVar2 + local_50a0 * fVar5 + local_50b0 * fVar11;
      fStack_505c = fStack_508c * fVar2 + fStack_509c * fVar5 + fStack_50ac * fVar11;
      fStack_5058 = fStack_5088 * fVar2 + fStack_5098 * fVar5 + fStack_50a8 * fVar11;
      fStack_5054 = fStack_5084 * fVar2 + fStack_5094 * fVar5 + fStack_50a4 * fVar11;
      fVar2 = *pfVar8;
      fVar5 = pfVar8[5];
      fVar11 = pfVar8[4];
      local_5050 = local_5090 * fVar4 + local_50a0 * fVar3 + local_50b0 * fVar2;
      fStack_504c = fStack_508c * fVar4 + fStack_509c * fVar3 + fStack_50ac * fVar2;
      fStack_5048 = fStack_5088 * fVar4 + fStack_5098 * fVar3 + fStack_50a8 * fVar2;
      fStack_5044 = fStack_5084 * fVar4 + fStack_5094 * fVar3 + fStack_50a4 * fVar2;
      fVar2 = pfVar8[6];
      local_5040 = local_5080 * 1.0 + local_5090 * fVar2 + local_50a0 * fVar5 + local_50b0 * fVar11;
      fStack_503c = fStack_507c * 1.0 +
                    fStack_508c * fVar2 + fStack_509c * fVar5 + fStack_50ac * fVar11;
      fStack_5038 = fStack_5078 * 1.0 +
                    fStack_5088 * fVar2 + fStack_5098 * fVar5 + fStack_50a8 * fVar11;
      fStack_5034 = fStack_5074 * 1.0 +
                    fStack_5084 * fVar2 + fStack_5094 * fVar5 + fStack_50a4 * fVar11;
      uVar10 = local_50bc[1];
      puVar7 = local_50bc;
      while (local_50bc = puVar7, uVar10 == local_50b8) {
        if ((void *)*puVar7 != (void *)0x0) {
          D3D9SetTransform((void *)*puVar7,&local_5070,3);
        }
        local_50bc = puVar7 + 2;
        if ((undefined4 *)(param_2[2] + param_2[5] * 8) <= local_50bc) {
          bVar6 = true;
          break;
        }
        uVar10 = puVar7[3];
        puVar7 = local_50bc;
      }
      uVar10 = *(uint *)(*(int *)param_2[4] + local_50b8 * 4) & 3;
      if (uVar10 == 0) {
LAB_01200e65: ;
        local_50b0 = local_5070;
        fStack_50ac = fStack_506c;
        fStack_50a8 = fStack_5068;
        fStack_50a4 = fStack_5064;
        local_50a0 = local_5060;
        fStack_509c = fStack_505c;
        fStack_5098 = fStack_5058;
        fStack_5094 = fStack_5054;
        local_5090 = local_5050;
        fStack_508c = fStack_504c;
        fStack_5088 = fStack_5048;
        fStack_5084 = fStack_5044;
        local_5080 = local_5040;
        fStack_507c = fStack_503c;
        fStack_5078 = fStack_5038;
        fStack_5074 = fStack_5034;
      }
      else if (uVar10 == 1) {
        local_50b0 = local_50d4[-0x10];
        fStack_50ac = local_50d4[-0xf];
        fStack_50a8 = local_50d4[-0xe];
        fStack_50a4 = local_50d4[-0xd];
        local_50a0 = local_50d4[-0xc];
        fStack_509c = local_50d4[-0xb];
        fStack_5098 = local_50d4[-10];
        fStack_5094 = local_50d4[-9];
        local_5090 = local_50d4[-8];
        fStack_508c = local_50d4[-7];
        fStack_5088 = local_50d4[-6];
        fStack_5084 = local_50d4[-5];
        local_5080 = local_50d4[-4];
        fStack_507c = local_50d4[-3];
        fStack_5078 = local_50d4[-2];
        fStack_5074 = local_50d4[-1];
        local_50d4 = local_50d4 + -0x10;
      }
      else if (uVar10 == 2) {
        local_50d4[4] = local_50a0;
        local_50d4[5] = fStack_509c;
        local_50d4[6] = fStack_5098;
        local_50d4[7] = fStack_5094;
        local_50d4[8] = local_5090;
        local_50d4[9] = fStack_508c;
        local_50d4[10] = fStack_5088;
        local_50d4[0xb] = fStack_5084;
        *local_50d4 = local_50b0;
        local_50d4[1] = fStack_50ac;
        local_50d4[2] = fStack_50a8;
        local_50d4[3] = fStack_50a4;
        local_50d4[0xc] = local_5080;
        local_50d4[0xd] = fStack_507c;
        local_50d4[0xe] = fStack_5078;
        local_50d4[0xf] = fStack_5074;
        local_50d4 = local_50d4 + 0x10;
        goto LAB_01200e65;
      }
      local_50b8 = local_50b8 + 1;
      pfVar8 = pfVar8 + 0x10;
    } while (local_50b8 < uVar1);
  }
  return 1;
}
#undef local_50d4
#undef local_50bc
#undef local_50b8
#undef local_50b0
#undef fStack_50ac
#undef fStack_50a8
#undef fStack_50a4
#undef local_50a0
#undef fStack_509c
#undef fStack_5098
#undef fStack_5094
#undef local_5090
#undef fStack_508c
#undef fStack_5088
#undef fStack_5084
#undef local_5080
#undef fStack_507c
#undef fStack_5078
#undef fStack_5074
#undef local_5070
#undef fStack_506c
#undef fStack_5068
#undef fStack_5064
#undef local_5060
#undef fStack_505c
#undef fStack_5058
#undef fStack_5054
#undef local_5050
#undef fStack_504c
#undef fStack_5048
#undef fStack_5044
#undef local_5040
#undef fStack_503c
#undef fStack_5038
#undef fStack_5034
#undef local_5030
#undef fStack_502c
#undef fStack_5028
#undef uStack_5024
#undef local_5020
#undef fStack_501c
#undef fStack_5018
#undef uStack_5014
#undef local_4fd0
#undef local_3ff0
#undef uStack_14

// FUN_01200f60 @ 0x01200f60 (SporeApp(V2).c:2247921)
void FUN_01200f60(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x7000b);
  *(code **)(iVar1 + 0xc) = FUN_01200ee0;
  return;
}
