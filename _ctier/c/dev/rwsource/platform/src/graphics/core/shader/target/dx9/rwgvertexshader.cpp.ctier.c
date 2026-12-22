/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f7550 @ 0x011f7550 (SporeApp(V2).c:2239681)
char * FUN_011f7550(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar1 = (char *)D3D9TextCopy(param_1,(char *)&_Format_01401b70);
  pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.position = Current.position;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.diffuse = Current.color;\n");
  }
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"Out.texcoord%d = Current.texcoord%d;\n",uVar4,uVar4);
      pcVar1 = pcVar1 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x200000) == 0) goto LAB_011f762d;
    pcVar5 = "Out.fog = Current.fog;\n";
  }
  else {
    if ((param_2 & 0x200000) != 0) {
      puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if (*(uint *)(puVar3 + 0xcc) < 0xffff0001) {
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specular = Current.specular;\n");
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.fog = Current.fog;\n");
      }
      else {
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specularAndFog.xyz = Current.specular;\n");
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specularAndFog.w = Current.fog;\n");
      }
      goto LAB_011f762d;
    }
    pcVar5 = "Out.specular = Current.specular;\n";
  }
  pcVar1 = (char *)D3D9TextCopy(pcVar1,pcVar5);
LAB_011f762d: ;
  if ((param_2 & 0x10000) == 0) {
    return pcVar1;
  }
  pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.pointSize = Current.pointSize;\n");
  return pcVar1;
}

// FUN_011f7650 @ 0x011f7650 (SporeApp(V2).c:2239733) [ci_lift, code_label, regvars]
int FUN_011f7650_ghidra(void *this, byte *param_1)
{
  extern uint LAB_011f76ba();
  extern uint LAB_011f76f4();
  extern uint LAB_011f7764();
  extern uint LAB_011f77a8();
  byte bVar1;
  uint in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar2 = 0;
  if (in_EAX != 0) {
    local_4 = in_EAX - 1;
    do {
      if (in_EAX < 2) {
        pbVar6 = (byte *)(local_8 * 0x30 + (int)this);
        pbVar3 = param_1;
        pbVar5 = pbVar6;
        goto LAB_011f7740;
      }
      iVar2 = ((in_EAX & 1) - 1) + (in_EAX >> 1) + local_8;
      pbVar6 = (byte *)(iVar2 * 0x30 + (int)this);
      pbVar3 = param_1;
      pbVar5 = pbVar6;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_011f76ba: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_011f76bf;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_011f76ba;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_011f76bf: ;
      pbVar3 = param_1;
      if (iVar4 == 0) {
        return iVar2;
      }
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_011f76f4: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_011f76f9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_011f76f4;
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_011f76f9: ;
      if (iVar4 < 0) {
        local_4 = iVar2 + -1;
      }
      else {
        local_8 = iVar2 + 1;
      }
      in_EAX = (local_4 - local_8) + 1;
      iVar2 = local_8;
    } while (in_EAX != 0);
  }
  return -1 - iVar2;
  while( true ) {
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f7764;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
    if (bVar1 == 0) break;
LAB_011f7740: ;
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f7764: ;
      iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_011f7769;
    }
    if (bVar1 == 0) break;
  }
  iVar2 = 0;
LAB_011f7769: ;
  if (iVar2 == 0) {
    return local_8;
  }
  do {
    bVar1 = *param_1;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_011f77a8: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_011f77ad;
    }
    if (bVar1 == 0) break;
    bVar1 = param_1[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_011f77a8;
    param_1 = param_1 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_011f77ad: ;
  iVar2 = local_8;
  if (-1 < iVar4) {
    return -2 - local_8;
  }
  return -1 - iVar2;
}

// FUN_011f77d0 @ 0x011f77d0 (SporeApp(V2).c:2239860) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
void FUN_011f77d0(void)
{
  DAT_01711ef0 = DAT_016f6564;
  if (DAT_016f6564 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,0);
    DAT_016f6564 = 0;
  }
  return;
}
#undef DAT_016f6564
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))

// FUN_011f7800 @ 0x011f7800 (SporeApp(V2).c:2239873) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
void FUN_011f7800(void)
{
  int iVar1;
  
  iVar1 = DAT_01711ef0;
  if ((DAT_01711ef0 != 0) && (DAT_016f6564 != DAT_01711ef0)) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,DAT_01711ef0);
    DAT_016f6564 = iVar1;
  }
  return;
}
#undef DAT_016f6564
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))

// FUN_011f7830 @ 0x011f7830 (SporeApp(V2).c:2239890)
#undef DAT_016f6568
#undef DAT_016f9110
#undef _DAT_016f8cfc
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_016f8cfc (*(undefined4 *)GIMG(0x16f8cfc))
void FUN_011f7830(int param_1)
{
  DAT_016f6568 = param_1;
  _DAT_016f8cfc = *(undefined4 *)(param_1 + 4);
  DAT_016f9110 = DAT_016f9110 | 4;
  return;
}
#undef DAT_016f6568
#undef DAT_016f9110
#undef _DAT_016f8cfc
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011f78d0 @ 0x011f78d0 (SporeApp(V2).c:2239949) [ci_lift, frame, global_type_by_use, regvars, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc
#undef PTR_s_return_Out____015d07d8
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc (*(undefined4 *)GIMG(0x15d07dc))
#define PTR_s_return_Out____015d07d8 (*(undefined4 *)GIMG(0x15d07d8))
undefined4 * FUN_011f78d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int *unaff_EBX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  uVar10 = 0;
  uVar8 = 0;
  uVar7 = 0;
  pcVar5 = &DAT_0171c0c0;
  local_24 = (undefined4 *)(param_1 + 0x20);
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_10 = 0;
  local_14 = &DAT_0171c0c0;
  local_18 = 0;
  local_28 = 0;
  do {
    uVar9 = (uint)*(byte *)(local_28 + param_1);
    if (uVar9 == 0) break;
    iVar2 = uVar9 * 0x10;
    uVar7 = uVar7 | *(uint *)(&DAT_0171a53c + iVar2);
    uVar8 = uVar8 | *(uint *)(&DAT_0171a538 + iVar2);
    local_c = uVar7;
    if (*(code **)(&DAT_0171a540 + iVar2) != (code *)0x0) {
      pcVar5 = (char *)(**(code **)(&DAT_0171a540 + iVar2))(pcVar5,uVar9,*local_24);
      local_14 = pcVar5;
    }
    uVar6 = (uint)(byte)(&DAT_0171bd38)[uVar9];
    if (uVar6 != 0) {
      uVar1 = (&DAT_0171bf38)[uVar9];
      puVar11 = (undefined4 *)((int)auStack_8 + uVar10);
      for (uVar7 = (uint)((byte)(&DAT_0171bd38)[uVar9] >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = uVar1;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      uVar10 = local_18 + uVar6;
      pcVar5 = local_14;
      uVar7 = local_c;
      local_18 = uVar10;
    }
    local_28 = local_28 + 1;
    local_24 = local_24 + 1;
  } while (local_28 < 0x20);
  pcVar5 = (char *)rwg_D3D9GenerateInputStruct(pcVar5,uVar8);
  pcVar5 = (char *)rwg_D3D9GenerateCurrentStruct(pcVar5,uVar7 | uVar8,uVar10,(int)auStack_8);
  pcVar5 = (char *)rwg_D3D9GenerateOutputStruct(pcVar5,uVar7,uVar10,(int)auStack_8);
  pcVar5 = (char *)D3D9TextCopy(pcVar5,PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc);
  pcVar5 = rwg_D3D9GenerateDumpCurrent(pcVar5,uVar8);
  uVar10 = 0;
  uVar8 = 0;
  do {
    uVar9 = (uint)*(byte *)(param_1 + uVar8);
    if (uVar9 == 0) break;
    if (*(code **)(&DAT_0171a544 + uVar9 * 0x10) != (code *)0x0) {
      pcVar5 = (char *)(**(code **)(&DAT_0171a544 + uVar9 * 0x10))(pcVar5,uVar9,uVar10);
    }
    uVar10 = uVar10 + (byte)(&DAT_0171bd38)[uVar9];
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x20);
  pcVar5 = FUN_011f7550(pcVar5,uVar7,uVar10);
  puVar3 = (undefined1 *)D3D9TextCopy(pcVar5,PTR_s_return_Out____015d07d8);
  *puVar3 = 0;
  if (*(ushort *)(DAT_016f6568 + 0xe) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(DAT_016f6568 + 0xe) | 0xfffe0000;
  }
  pcVar5 = (char *)0x0;
  if (uVar7 == 0xfffe0101) {
    pcVar5 = "vs_1_1";
  }
  else if (uVar7 == 0xfffe0200) {
    pcVar5 = "vs_2_0";
  }
  else if (uVar7 == 0xfffe0261) {
    pcVar5 = "vs_2_a";
  }
  else if (uVar7 == 0xfffe0300) {
    pcVar5 = "vs_3_0";
  }
  iVar2 = D3DXCompileShader(&DAT_0171c0c0,puVar3 + -((int)GIMG(0x171c0c0)),0,0,&DAT_0140bb6c,pcVar5,2,&local_1c,
                            &local_20,0);
  if (-1 < iVar2) {
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 8))(local_20);
      local_20 = (int *)0x0;
    }
    iVar2 = *DAT_016f89d0;
    uVar4 = (**(code **)(*local_1c + 0xc))(local_1c,&local_10);
    (**(code **)(iVar2 + 0x16c))(DAT_016f89d0,uVar4);
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    return local_24;
  }
  return (undefined4 *)0x0;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef auStack_8
#undef DAT_016f6568
#undef PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc
#undef PTR_s_return_Out____015d07d8
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))

// FUN_011f7b20 @ 0x011f7b20 (SporeApp(V2).c:2240072) [ci_lift, vcall_unknown_this]
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(byte * *)GIMG(0x1711ef8))
undefined4 * FUN_011f7b20_ghidra(byte *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_011f7650(&DAT_0170eef0,param_1);
  if (-1 < iVar1) {
    DAT_01711ef8 = (undefined4 *)(&DAT_0170eef0 + iVar1 * 0x30);
    (&DAT_0170ef14)[iVar1 * 0xc] = DAT_016f8cf8;
    return (undefined4 *)DAT_01711ef8[8];
  }
  puVar2 = FUN_011f78d0((int)param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (DAT_01711ef4 < 0x100) {
    iVar1 = -1 - iVar1;
    if (iVar1 < DAT_01711ef4) {
      memmove(&DAT_0170ef20 + iVar1 * 0xc,&DAT_0170eef0 + iVar1 * 0x30,(DAT_01711ef4 - iVar1) * 0x30
             );
    }
    puVar4 = (undefined4 *)(&DAT_0170eef0 + iVar1 * 0x30);
    DAT_01711ef4 = DAT_01711ef4 + 1;
    DAT_01711ef8 = puVar4;
  }
  else {
    puVar4 = (undefined4 *)&DAT_0170eef0;
    DAT_01711ef8 = (undefined4 *)&DAT_0170eef0;
    if (1 < DAT_01711ef4) {
      puVar3 = &DAT_0170ef20;
      iVar1 = DAT_01711ef4 + -1;
      do {
        if ((uint)puVar3[9] < (uint)puVar4[9]) {
          puVar4 = puVar3;
          DAT_01711ef8 = puVar3;
        }
        puVar3 = puVar3 + 0xc;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (puVar4[8] != 0) {
      if (puVar4[10] == 0) {
        (**(code **)(*(int *)puVar4[8] + 8))((int *)puVar4[8]);
        puVar4 = DAT_01711ef8;
      }
      puVar4[8] = 0;
      puVar4 = DAT_01711ef8;
    }
  }
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar4 = puVar4 + 1;
  }
  DAT_01711ef8[8] = puVar2;
  DAT_01711ef8[9] = DAT_016f8cf8;
  DAT_01711ef8[10] = 0;
  DAT_01711ef8[0xb] = 0;
  return puVar2;
}
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(undefined4 * *)GIMG(0x1711ef8))

// FUN_011f7c70 @ 0x011f7c70 (SporeApp(V2).c:2240138) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(byte * *)GIMG(0x1711ef8))
void FUN_011f7c70(void)
{
  extern uint LAB_011f7ca8();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar5 = &DAT_0170ee48;
  pbVar2 = DAT_01711ef8;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f7ca8: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011f7cad;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f7ca8;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011f7cad: ;
  if (iVar3 == 0) {
    *(undefined4 *)(DAT_01711ef8 + 0x24) = DAT_016f8cf8;
    puVar4 = *(undefined4 **)(DAT_01711ef8 + 0x20);
  }
  else {
    puVar4 = FUN_011f7b20(&DAT_0170ee48);
  }
  if (DAT_016f6564 != puVar4) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,puVar4);
    DAT_016f6564 = puVar4;
  }
  return;
}
#undef DAT_016f6564
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(undefined4 * *)GIMG(0x1711ef8))
