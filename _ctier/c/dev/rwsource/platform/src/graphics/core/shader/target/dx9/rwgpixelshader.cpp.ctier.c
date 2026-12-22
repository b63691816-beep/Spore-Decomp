/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f65e0 @ 0x011f65e0 (SporeApp(V2).c:2238777) [ci_lift, unknown_ret]
undefined4 FUN_011f65e0_ghidra(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)D3D9TextCopy(param_1,(char *)&_Format_01401b70);
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color = Current.color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color2 = Current.color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color3 = Current.color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    D3D9TextCopy(pcVar1,"Out.depth = Current.depth;\n");
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011f68c0 @ 0x011f68c0 (SporeApp(V2).c:2239035) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
void FUN_011f68c0(void)
{
  DAT_0170ed50 = DAT_016f89cc;
  if (DAT_016f89cc != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,0);
    DAT_016f89cc = 0;
  }
  return;
}
#undef DAT_016f89cc
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))

// FUN_011f68f0 @ 0x011f68f0 (SporeApp(V2).c:2239048) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
void FUN_011f68f0(void)
{
  int iVar1;
  
  iVar1 = DAT_0170ed50;
  if ((DAT_0170ed50 != 0) && (DAT_016f89cc != DAT_0170ed50)) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,DAT_0170ed50);
    DAT_016f89cc = iVar1;
  }
  return;
}
#undef DAT_016f89cc
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))

// FUN_011f69a0 @ 0x011f69a0 (SporeApp(V2).c:2239113) [ci_lift, frame, global_type_by_use, regvars, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4
#undef PTR_s_return_Out____015d07d0
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4 (*(undefined4 *)GIMG(0x15d07d4))
#define PTR_s_return_Out____015d07d0 (*(undefined4 *)GIMG(0x15d07d0))
uint FUN_011f69a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern undefined4 _DAT_00000000;
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int in_stack_00000014;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(char *, 0x5c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(int *, [2], 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define abStack_20 GHIDRA_FARR(byte, [32], 0x20)
  
  bVar6 = 0;
  uVar7 = 0;
  local_5c = &DAT_0171c0c0;
  local_6c = 0;
  do {
    bVar5 = ((byte *)((int)&local_34 + uVar7))[param_1 - (int)&local_34];
    *(byte *)((int)&local_34 + uVar7) = bVar5;
    if ((bVar5 != 0) && (local_6c = local_6c | 1 << (bVar5 + 5 & 0x1f), bVar6 < bVar5)) {
      bVar6 = bVar5;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x11);
  uVar7 = 0;
  local_64 = (undefined4 *)(param_1 + 0x34);
  local_60 = 0;
  local_3c[0] = 0;
  local_50 = 0;
  do {
    local_44[0] = (int *)(uint)*(byte *)(param_1 + 0x11 + local_50);
    abStack_20[local_50] = bVar6;
    if (local_44[0] == (int *)0x0) break;
    iVar10 = (int)local_44[0] * 0x10;
    local_60 = local_60 | *(uint *)(&DAT_01718c08 + iVar10);
    uVar7 = uVar7 | *(uint *)(&DAT_01718c0c + iVar10);
    if ((*(uint *)(&DAT_01718c08 + iVar10) & 0xffff0000) == 0) {
      if (*(byte *)(local_44[0] + 0x5c62c2) != 0) {
        local_48 = (int *)(uint)*(byte *)(local_44[0] + 0x5c62c2);
        piVar8 = (int *)0x0;
        if (local_48 != (int *)0x0) {
          do {
            if (*(char *)((int)&local_34 + local_3c[0] + (int)piVar8) == '\0') {
              *(byte *)((int)&local_34 + local_3c[0] + (int)piVar8) = bVar6 + 1;
              local_6c = local_6c | 1 << (bVar6 + 6 & 0x1f);
              bVar6 = bVar6 + 1;
            }
            piVar8 = (int *)((int)piVar8 + 1);
          } while (piVar8 < local_48);
        }
      }
    }
    else {
      uVar1 = (uint)(byte)(&DAT_01718c0a)[iVar10];
      if (uVar1 != 0) {
        bVar5 = bVar6 + 6;
        do {
          local_6c = local_6c | 1 << (bVar5 & 0x1f);
          bVar5 = bVar5 + 1;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      bVar6 = bVar6 + (&DAT_01718c0a)[iVar10];
    }
    if (*(code **)(&DAT_01718c10 + iVar10) != (code *)0x0) {
      local_5c = (char *)(**(code **)(&DAT_01718c10 + iVar10))
                                   (local_5c,local_44[0],*local_64,local_3c[0]);
    }
    local_3c[0] = local_3c[0] + (uint)*(byte *)(local_44[0] + 0x5c62c2);
    local_50 = local_50 + 1;
    local_64 = local_64 + 1;
  } while (local_50 < 0x20);
  pcVar2 = (char *)rwg_D3D9GenerateInputStruct_618e40(local_5c,local_60,(uint)bVar6,local_6c);
  pcVar2 = (char *)rwg_D3D9GenerateCurrentStruct_618f50(pcVar2,uVar7);
  pcVar2 = (char *)rwg_D3D9GenerateOutputStruct_618fe0(pcVar2,uVar7);
  pcVar2 = (char *)D3D9TextCopy(pcVar2,PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4);
  pbVar9 = (byte *)(in_stack_00000014 + 0x11);
  iStack_2c = 0;
  puStack_28 = auStack_24;
  pbVar11 = abStack_20 + 0x10;
  do {
    bVar6 = *pbVar9;
    if (bVar6 == 0) break;
    uStack_30 = (uint)*pbVar11;
    local_34 = (uint)bVar6;
    if (*(code **)(&DAT_01718c14 + (uint)bVar6 * 0x10) != (code *)0x0) {
      pcVar2 = (char *)(**(code **)(&DAT_01718c14 + (uint)bVar6 * 0x10))(pcVar2,&local_34);
    }
    pbVar9 = pbVar9 + 1;
    iStack_2c = iStack_2c + (uint)(byte)(&DAT_01718b08)[local_34];
    pbVar11 = pbVar11 + 1;
  } while (pbVar9 + (-0x11 - in_stack_00000014) < (byte *)0x20);
  pcVar2 = (char *)FUN_011f65e0(pcVar2,0);
  puVar3 = (undefined1 *)D3D9TextCopy(pcVar2,PTR_s_return_Out____015d07d0);
  *puVar3 = 0;
  if (*(ushort *)(DAT_016f6568 + 0x12) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(DAT_016f6568 + 0x12) | 0xffff0000;
  }
  pcVar2 = (char *)0x0;
  if (uVar7 == 0xffff0101) {
    pcVar2 = "ps_1_1";
  }
  else if (uVar7 == 0xffff0102) {
    pcVar2 = "ps_1_2";
  }
  else if (uVar7 == 0xffff0103) {
    pcVar2 = "ps_1_3";
  }
  else if (uVar7 == 0xffff0104) {
    pcVar2 = "ps_1_4";
  }
  else if (uVar7 == 0xffff0200) {
    pcVar2 = "ps_2_0";
  }
  else if (uVar7 == 0xffff0261) {
    pcVar2 = "ps_2_a";
  }
  else if (uVar7 == 0xffff0300) {
    pcVar2 = "ps_3_0";
  }
  iVar10 = D3DXCompileShader(&DAT_0171c0c0,puVar3 + -((int)GIMG(0x171c0c0)),0,0,&DAT_0140bb6c,pcVar2,2,local_44,
                             &local_48,0);
  if (-1 < iVar10) {
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 8))(local_48);
      local_48 = (int *)0x0;
    }
    iVar10 = *DAT_016f89d0;
    uVar4 = (**(code **)(*local_44[0] + 0xc))(local_44[0],local_3c);
    (**(code **)(iVar10 + 0x1a8))(DAT_016f89d0,uVar4);
    (**(code **)(_DAT_00000000 + 8))(0);
    return local_50;
  }
  return 0;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_48
#undef local_44
#undef local_3c
#undef local_34
#undef uStack_30
#undef iStack_2c
#undef puStack_28
#undef auStack_24
#undef abStack_20
#undef DAT_016f6568
#undef PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4
#undef PTR_s_return_Out____015d07d0
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))

// FUN_011f6d10 @ 0x011f6d10 (SporeApp(V2).c:2239272) [ci_lift, reloc_const, vcall_unknown_this]
#undef DAT_016f8cf8
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
uint FUN_011f6d10_ghidra(byte *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  
  iVar1 = rwg_D3D9BinaryFindPixelShader(param_1,param_1 + 0x11,((int)GIMG(0x170a898)),DAT_0170ed54);
  if (-1 < iVar1) {
    DAT_0170ed58 = (undefined4 *)(&DAT_0170a898 + iVar1 * 0x44);
    (&DAT_0170a8d0)[iVar1 * 0x11] = DAT_016f8cf8;
    return DAT_0170ed58[0xd];
  }
  uVar2 = FUN_011f69a0((int)param_1);
  if (uVar2 == 0) {
    return 0;
  }
  if ((int)DAT_0170ed54 < 0x100) {
    iVar1 = -1 - iVar1;
    if (iVar1 < (int)DAT_0170ed54) {
      memmove(&DAT_0170a8dc + iVar1 * 0x11,&DAT_0170a898 + iVar1 * 0x44,
              (DAT_0170ed54 - iVar1) * 0x44);
    }
    puVar3 = (undefined4 *)(&DAT_0170a898 + iVar1 * 0x44);
    DAT_0170ed54 = DAT_0170ed54 + 1;
    DAT_0170ed58 = puVar3;
  }
  else {
    puVar3 = (undefined4 *)&DAT_0170a898;
    DAT_0170ed58 = (undefined4 *)&DAT_0170a898;
    if (1 < (int)DAT_0170ed54) {
      puVar4 = &DAT_0170a8dc;
      iVar1 = DAT_0170ed54 - 1;
      do {
        if ((uint)puVar4[0xe] < (uint)puVar3[0xe]) {
          puVar3 = puVar4;
          DAT_0170ed58 = puVar4;
        }
        puVar4 = puVar4 + 0x11;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (puVar3[0xd] != 0) {
      if (puVar3[0xf] == 0) {
        (**(code **)(*(int *)puVar3[0xd] + 8))((int *)puVar3[0xd]);
        puVar3 = DAT_0170ed58;
      }
      puVar3[0xd] = 0;
      puVar3 = DAT_0170ed58;
    }
  }
  *puVar3 = *(undefined4 *)param_1;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  puVar3[3] = *(undefined4 *)(param_1 + 0xc);
  *(byte *)(puVar3 + 4) = param_1[0x10];
  pbVar5 = param_1 + 0x11;
  puVar3 = (undefined4 *)((int)DAT_0170ed58 + 0x11);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pbVar5;
    pbVar5 = pbVar5 + 4;
    puVar3 = puVar3 + 1;
  }
  DAT_0170ed58[0xd] = uVar2;
  DAT_0170ed58[0xe] = DAT_016f8cf8;
  DAT_0170ed58[0xf] = 0;
  DAT_0170ed58[0x10] = 0;
  return uVar2;
}
#undef DAT_016f8cf8
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_011f6e80 @ 0x011f6e80 (SporeApp(V2).c:2239346) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#undef DAT_016f8cf8
#undef DAT_0170ed58
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_0170ed58 (*(char * *)GIMG(0x170ed58))
void FUN_011f6e80(void)
{
  extern uint LAB_011f6eb9();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  pbVar5 = &DAT_0170eca9;
  pbVar2 = (byte *)(DAT_0170ed58 + 0x11);
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f6eb9: ;
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_011f6ebe;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f6eb9;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011f6ebe: ;
  if (iVar3 == 0) {
    iVar3 = 0x11;
    bVar8 = true;
    pcVar6 = DAT_0170ed58;
    pcVar7 = &DAT_0170ec98;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      *(undefined4 *)(DAT_0170ed58 + 0x38) = DAT_016f8cf8;
      uVar4 = *(uint *)(DAT_0170ed58 + 0x34);
      goto LAB_011f6efa;
    }
  }
  uVar4 = FUN_011f6d10(&DAT_0170ec98);
LAB_011f6efa: ;
  if (DAT_016f89cc != uVar4) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,uVar4);
    DAT_016f89cc = uVar4;
  }
  return;
}
#undef DAT_016f89cc
#undef DAT_016f8cf8
#undef DAT_0170ed58
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_0170ed58 (*(undefined4 * *)GIMG(0x170ed58))
