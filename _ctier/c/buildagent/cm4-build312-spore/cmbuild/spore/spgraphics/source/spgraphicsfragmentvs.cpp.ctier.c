/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GenerateInputStruct @ 0x006fdb90 (SporeApp(V2).c:442000) [ci_lift, unknown_ret]
undefined4 GenerateInputStruct_ghidra(char *param_1, uint param_2)
{
  char *_Dest;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  _Dest = (char *)FUN_006fd9a0(param_1,"\nstruct cVertIn\n{\n");
  if ((param_2 & 3) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 position : POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 normal : NORMAL0;\n");
  }
  if ((param_2 & 0x18) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color : COLOR0;\n");
  }
  uVar3 = 0;
  uVar2 = 1;
  do {
    if ((param_2 & (uVar2 << 6 | uVar2 >> 0x1a)) != 0) {
      iVar1 = sprintf(_Dest,"float4 texcoord%d : TEXCOORD%d;\n",uVar3,uVar3);
      _Dest = _Dest + iVar1;
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  } while (uVar3 < 8);
  if ((param_2 & 0x4000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"int4 indices : BLENDINDICES0;\n");
  }
  if ((param_2 & 0x8000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 weights : BLENDWEIGHT0;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 position2 : POSITION1;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 normal2 : NORMAL1;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"int4 indices2 : BLENDINDICES1;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 weights2 : BLENDWEIGHT1;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 tangent : TANGENT0;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 binormal : BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color1 : COLOR1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float fog : FOG;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float pointSize : PSIZE;\n");
  }
  FUN_006fd9a0(_Dest,"};\n\n");
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GenerateCurrentStruct @ 0x006fdd50 (SporeApp(V2).c:442067) [ci_lift, unknown_ret]
undefined4 GenerateCurrentStruct_ghidra(char *param_1, uint param_2, uint param_3, int param_4)
{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cVertCurrent\n{\n");
  pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 position;\n");
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 normal;\n");
  }
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color;\n");
  }
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"float%d texcoord%d;\n",(uint)*(byte *)(uVar3 + param_4),uVar3);
      uVar3 = uVar3 + 1;
      pcVar1 = pcVar1 + iVar2;
    } while (uVar3 < param_3);
  }
  if ((param_2 & 0x4000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"int4 indices;\n");
  }
  if ((param_2 & 0x8000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 weights;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 position2;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 normal2;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"int4 indices2;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 weights2;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 tangent;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 binormal;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float fog;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float pointSize;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GenerateOutputStruct @ 0x006fdef0 (SporeApp(V2).c:442129) [ci_lift, unknown_ret]
undefined4 GenerateOutputStruct_ghidra(char *param_1, uint param_2, uint param_3, int param_4)
{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cVertOut\n{\n");
  pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 position : POSITION;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 diffuse : COLOR0;\n");
  }
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"float%d texcoord%d : TEXCOORD%d;\n",(uint)*(byte *)(uVar3 + param_4),
                      uVar3,uVar3);
      uVar3 = uVar3 + 1;
      pcVar1 = pcVar1 + iVar2;
    } while (uVar3 < param_3);
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1 : COLOR1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float fog : FOG;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float pointSize : PSIZE;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// GenerateFillCurrentStruct @ 0x006fdfc0 (SporeApp(V2).c:442165)
char * GenerateFillCurrentStruct(char *param_1, uint param_2, int param_3)
{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_2 & 3) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.position = In.position;\n");
  }
  if ((param_2 & 4) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.normal = In.normal;\n");
  }
  if ((param_2 & 0x18) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.color = In.color;\n");
  }
  iVar4 = 0;
  uVar3 = 1;
  if (0 < param_3) {
    do {
      if ((param_2 & (uVar3 << 6 | uVar3 >> 0x1a)) == 0) break;
      iVar1 = sprintf(param_1,"Current.texcoord%d = In.texcoord%d;\n",iVar4,iVar4);
      param_1 = param_1 + iVar1;
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    } while (iVar4 < param_3);
  }
  if ((param_2 & 0x4000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.indices = In.indices;\n");
  }
  if ((param_2 & 0x8000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.weights = In.weights;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.position2 = In.position2;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.normal2 = In.normal2;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.indices2 = In.indices2;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.weights2 = In.weights2;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.tangent = In.tangent;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.binormal = In.binormal;\n");
  }
  if ((param_2 & 0x20) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.color1 = In.color1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.fog = In.fog;\n");
  }
  if ((param_2 & 0x10000) == 0) {
    return param_1;
  }
  pcVar2 = (char *)FUN_006fd9a0(param_1,"Current.pointSize = In.pointSize;\n");
  return pcVar2;
}

// FUN_006fe170 @ 0x006fe170 (SporeApp(V2).c:442232)
char * FUN_006fe170(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,(char *)&_Format_01401b70);
  pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.position = Current.position;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.diffuse = Current.color;\n");
  }
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"Out.texcoord%d = Current.texcoord%d;\n",uVar3,uVar3);
      uVar3 = uVar3 + 1;
      pcVar1 = pcVar1 + iVar2;
    } while (uVar3 < param_3);
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.fog = Current.fog;\n");
  }
  if ((param_2 & 0x10000) == 0) {
    return pcVar1;
  }
  pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.pointSize = Current.pointSize;\n");
  return pcVar1;
}

// FUN_006fe430 @ 0x006fe430 (SporeApp(V2).c:442414) [frame, reloc_const]
void FUN_006fe430(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = &DAT_0162477c;
  do {
    local_8 = piVar4[4];
    FUN_0093aa70(param_1,&local_8,1,0);
    local_8 = piVar4[5];
    FUN_0093aa70(param_1,&local_8,1,0);
    local_c[0] = *(undefined1 *)((int)piVar4 + 0x19);
    FUN_0093a9a0(param_1,local_c,1);
    local_c[0] = *(undefined1 *)((int)piVar4 + 0x1a);
    FUN_0093a9a0(param_1,local_c,1);
    local_c[0] = (undefined1)piVar4[6];
    FUN_0093a9a0(param_1,local_c,1);
    local_8 = piVar4[-10];
    FUN_0093aa70(param_1,&local_8,1,0);
    FUN_0093adb0(param_1,(char *)piVar4[-9],piVar4[-8] - piVar4[-9],0);
    FUN_0093adb0(param_1,(char *)piVar4[-5],piVar4[-4] - piVar4[-5],0);
    local_8 = (*piVar4 - piVar4[-1]) / 0x1c;
    FUN_0093aa70(param_1,&local_8,1,0);
    local_8 = (*piVar4 - piVar4[-1]) / 0x1c;
    if (0 < (int)local_8) {
      iVar3 = 0;
      do {
        iVar1 = piVar4[-1];
        iVar2 = iVar1 + iVar3;
        FUN_0093adb0(param_1,*(char **)(iVar1 + iVar3),
                     *(int *)(iVar1 + 4 + iVar3) - (int)*(char **)(iVar1 + iVar3),0);
        local_4 = (uint)*(ushort *)(iVar2 + 0x10);
        FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
        local_4 = (uint)*(ushort *)(iVar2 + 0x12);
        FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
        local_4 = (uint)*(ushort *)(iVar2 + 0x14);
        FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
        local_4 = (uint)*(ushort *)(iVar2 + 0x16);
        FUN_0093a9d0(param_1,(undefined2 *)&local_4,1,0);
        local_4 = *(uint *)(iVar2 + 0x18);
        FUN_0093aa70(param_1,&local_4,1,0);
        iVar3 = iVar3 + 0x1c;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    piVar4 = piVar4 + 0x11;
  } while ((int)piVar4 < ((int)GIMG(0x1628b38)));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006fe960 @ 0x006fe960 (SporeApp(V2).c:442645) [frame]
char * FUN_006fe960(char *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = param_2 * 0x44;
  if ((*(int *)(&DAT_01624734 + param_2 * 0x44) != *(int *)(&DAT_01624738 + param_2 * 0x44)) &&
     (local_4 = (*(int *)(&DAT_01624738 + iVar3) - *(int *)(&DAT_01624734 + param_2 * 0x44)) / 0x1c,
     0 < local_4)) {
    param_2 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(&DAT_01624734 + iVar3) + param_2);
      uVar1 = HasVertexParamName(puVar4);
      if ((char)uVar1 == '\0') {
        AppendVsParam(puVar4,*param_3);
        iVar2 = sprintf(param_1,"extern uniform %s : register(c%d);\n",*puVar4,*param_3);
        param_1 = param_1 + iVar2;
        *param_3 = *param_3 + (uint)*(ushort *)(puVar4 + 5);
      }
      param_2 = param_2 + 0x1c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if (*(int *)(&DAT_01624724 + iVar3) != *(int *)(&DAT_01624728 + iVar3)) {
    iVar3 = sprintf(param_1,"\n%s\n\n",*(int *)(&DAT_01624724 + iVar3));
    param_1 = param_1 + iVar3;
  }
  return param_1;
}
#undef local_4

// FUN_006fea30 @ 0x006fea30 (SporeApp(V2).c:442681) [ci_lift, frame, regvars, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef PTR_s_cVertOut_main__cVertIn_In_____cV_01534e44
#undef PTR_s_return_Out____01534e40
#define PTR_s_cVertOut_main__cVertIn_In_____cV_01534e44 (*(undefined4 *)GIMG(0x1534e44))
#define PTR_s_return_Out____01534e40 (*(undefined4 *)GIMG(0x1534e40))
void FUN_006fea30_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *unaff_EBP;
  uint uVar8;
  uint uVar9;
  int iVar10;
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  local_1c = &DAT_01620300;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  ClearVsParams();
  local_c = 0;
  local_10 = 0;
  do {
    if (*(byte *)(local_10 + param_2) == 0) break;
    uVar2 = (uint)*(byte *)(local_10 + param_2);
    uVar8 = uVar8 | *(uint *)(&DAT_01624748 + uVar2 * 0x44);
    uVar7 = uVar7 | *(uint *)(&DAT_0162474c + uVar2 * 0x44);
    iVar10 = uVar2 * 0x44;
    if (((&DAT_01624750)[uVar2 * 0x44] != '\0') ||
       (*(int *)(&DAT_01624724 + iVar10) != *(int *)(&DAT_01624728 + iVar10))) {
      local_1c = FUN_006fe960(local_1c,uVar2,&local_c);
    }
    bVar1 = (&DAT_01624751)[iVar10];
    uVar2 = 0;
    if (bVar1 != 0) {
      do {
        if (7 < uVar9) {
          uVar9 = 8;
          break;
        }
        local_8[uVar9] = (&DAT_01624752)[iVar10];
        uVar2 = uVar2 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar2 < bVar1);
    }
    local_10 = local_10 + 1;
  } while (local_10 < 0x20);
  pcVar3 = (char *)GenerateInputStruct(local_1c,uVar8);
  pcVar3 = (char *)GenerateCurrentStruct(pcVar3,uVar7 | uVar8,uVar9,(int)local_8);
  pcVar3 = (char *)GenerateOutputStruct(pcVar3,uVar7,uVar9,(int)local_8);
  pcVar3 = (char *)FUN_006fd9a0(pcVar3,PTR_s_cVertOut_main__cVertIn_In_____cV_01534e44);
  pcVar3 = GenerateFillCurrentStruct(pcVar3,uVar8,uVar9);
  uVar8 = 0;
  iVar10 = 0;
  do {
    uVar9 = (uint)*(byte *)(iVar10 + param_2);
    if (uVar9 == 0) break;
    pcVar3 = FUN_006fd9c0(pcVar3,*(char **)(&DAT_01624714 + uVar9 * 0x44),0,uVar8,0,0);
    iVar10 = iVar10 + 1;
    uVar8 = uVar8 + (byte)(&DAT_01624751)[uVar9 * 0x44];
  } while (iVar10 < 0x20);
  pcVar3 = FUN_006fe170(pcVar3,uVar7,uVar8);
  puVar4 = (undefined1 *)FUN_006fd9a0(pcVar3,PTR_s_return_Out____01534e40);
  *puVar4 = 0;
  if (*(ushort *)(param_1 + 0xe) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0xe) | 0xfffe0000;
  }
  puVar5 = FUN_007776c0(uVar7);
  uVar6 = 0x12;
  if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
    uVar6 = 0x32;
  }
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  iVar10 = D3DXCompileShader(&DAT_01620300,puVar4 + -((int)GIMG(0x1620300)),0,0,&DAT_0140bb6c,puVar5,uVar6,
                             &local_14,&local_18,0);
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
    local_18 = (int *)0x0;
  }
  if (-1 < iVar10) {
    iVar10 = *DAT_016f89d0;
    uVar6 = (**(code **)(*local_14 + 0xc))(local_14,param_3 + 0x20);
    (**(code **)(iVar10 + 0x16c))(DAT_016f89d0,uVar6);
    (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef PTR_s_cVertOut_main__cVertIn_In_____cV_01534e44
#undef PTR_s_return_Out____01534e40

// FUN_006fec40 @ 0x006fec40
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ uVar9 = (DAT_01628c24 - DAT_01628c20) / 0x130; */
undefined4 FUN_006fec40_ghidra(int param_1, byte *param_2)
{
  ghidra_unimplemented("FUN_006fec40_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *local_8;
  int local_4;
  
  iVar8 = DAT_01628c24;
  iVar6 = DAT_01628c20;
  uVar9 = (DAT_01628c24 - DAT_01628c20) / 0x130;
  iVar3 = FUN_006fdab0(param_2,DAT_01628c20,uVar9);
  iVar7 = 0;
  if (iVar3 < 0) {
    if ((DAT_015345b0 != 0) && (DAT_015345b0 <= (int)uVar9)) {
      iVar3 = 1;
      local_4 = 0;
      if (1 < (int)uVar9) {
        local_8 = (uint *)(iVar6 + 0x154);
        iVar5 = 0x130;
        do {
          if (*local_8 < *(uint *)(iVar7 + 0x24 + iVar6)) {
            iVar7 = iVar5;
            local_4 = iVar3;
          }
          local_8 = local_8 + 0x4c;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x130;
        } while (iVar3 < (int)uVar9);
      }
      piVar1 = (int *)(local_4 * 0x130 + 0x20 + iVar6);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *piVar1 = 0;
        iVar6 = DAT_01628c20;
        iVar8 = DAT_01628c24;
      }
      pvVar4 = (void *)(local_4 * 0x130 + iVar6);
      memmove(pvVar4,(void *)((int)pvVar4 + 0x130),
              (((iVar8 - iVar6) / 0x130 - local_4) + -1) * 0x130);
      DAT_01628c24 = DAT_01628c24 + -0x130;
      uVar9 = (DAT_01628c24 - DAT_01628c20) / 0x130;
      iVar3 = FUN_006fdab0(param_2,DAT_01628c20,uVar9);
    }
    iVar3 = -1 - iVar3;
    FUN_006fb0e0(&DAT_01628c20);
    if (iVar3 < (int)uVar9) {
      pvVar4 = (void *)(iVar3 * 0x130 + DAT_01628c20);
      memmove((void *)((int)pvVar4 + 0x130),pvVar4,(uVar9 - iVar3) * 0x130);
    }
    DAT_01624568 = (undefined4 *)(iVar3 * 0x130 + DAT_01628c20);
    memset(DAT_01624568,0,0x130);
    if (DAT_015345ac != '\0') {
      FUN_006fea30(param_1,(int)param_2,(int)DAT_01624568);
    }
    DAT_01624568[9] = DAT_016f8cf8;
    puVar10 = DAT_01624568;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar10 = puVar10 + 1;
    }
    DAT_01624568[10] = DAT_01628b18 - (int)DAT_01628b14 >> 2;
    memcpy(DAT_01624568 + 0xb,DAT_01628b14,(DAT_01628b18 - (int)DAT_01628b14 >> 2) * 4);
    memcpy(DAT_01624568 + 0x2b,DAT_016246fc,(DAT_01624700 - (int)DAT_016246fc >> 2) * 4);
    iVar6 = 0;
    if (0 < (int)DAT_01624568[10]) {
      iVar8 = 0x2c;
      do {
        DAT_01624568[0x4b] =
             DAT_01624568[0x4b] | *(uint *)(*(int *)(iVar8 + (int)DAT_01624568) + 0x18);
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar6 < (int)DAT_01624568[10]);
    }
    return DAT_01624568[8];
  }
  DAT_01624568 = (undefined4 *)(iVar3 * 0x130 + iVar6);
  DAT_01624568[9] = DAT_016f8cf8;
  return DAT_01624568[8];
#endif

// FUN_006feee0 @ 0x006feee0 (SporeApp(V2).c:442874) [code_label, vcall_this_explicit]
#undef DAT_01624568
#define DAT_01624568 (*(undefined4 *)GIMG(0x1624568))
bool FUN_006feee0(int param_1, byte *param_2)
{
  extern uint LAB_006fef15();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = DAT_01624568;
  pbVar4 = param_2;
  if (DAT_01624568 != (byte *)0x0) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_006fef15: ;
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_006fef1a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_006fef15;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006fef1a: ;
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_01624568 + 0x24) = DAT_016f8cf8;
      iVar3 = *(int *)(DAT_01624568 + 0x20);
      goto LAB_006fef41;
    }
  }
  iVar3 = FUN_006fec40(param_1,param_2);
LAB_006fef41: ;
  bVar5 = DAT_016f6564 != iVar3;
  if (DAT_016f6564 != iVar3) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,iVar3);
    DAT_016f6564 = iVar3;
  }
  return bVar5;
}
#undef DAT_01624568
#define DAT_01624568 (*(int *)GIMG(0x1624568))

// FUN_006ff680 @ 0x006ff680 (SporeApp(V2).c:443232) [code_label, frame, regvars]
void FUN_006ff680(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120f7b8();
  int iVar1;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f7b8;
  local_c = ExceptionList;
  iVar1 = param_1 * 0x44;
  local_50 = 0;
  local_4c = &_Src_01667bac;
  local_48 = &_Src_01667bac;
  local_44 = &DAT_01667bad;
  local_3c = &_Src_01667bac;
  local_38 = &_Src_01667bac;
  local_34 = &DAT_01667bad;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_f = 0;
  local_e = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006ff100(&DAT_01624710 + iVar1,&local_50);
  local_4 = 0xffffffff;
  FUN_006fe830((int)&local_50);
  FUN_0047d240(&DAT_01624714 + iVar1,0);
  FUN_0047d240(&DAT_01624724 + iVar1,0);
  FUN_006fc540(&DAT_01624734 + iVar1,0);
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4
