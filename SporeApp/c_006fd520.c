/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006fd520 @ 0x006fd520 (SporeApp(V2).c:441701) [frame]
void FUN_006fd520(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_1b GHIDRA_FVAR(undefined1, 0x1b)
#define local_1a GHIDRA_FVAR(undefined2, 0x1a)
#define local_18 GHIDRA_FVAR(undefined2, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x1c) < param_1) {
    local_1c = 0;
    local_1b = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_1a = 0;
    local_18 = 0;
    local_16 = 0;
    local_4 = 0xff;
    FUN_006fd330(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x1c,(undefined4 *)&local_1c);
    return;
  }
  FUN_00d73090(this,(undefined4 *)(iVar1 + param_1 * 0x1c),puVar2);
  return;
}
#undef local_1c
#undef local_1b
#undef local_1a
#undef local_18
#undef local_16
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006fd5d0 @ 0x006fd5d0 (SporeApp(V2).c:441739) [ci_lift, regvars]
undefined4 FUN_006fd5d0_ghidra(void *this, int *param_1, uint param_2, uint param_3)
{
  int *piVar1;
  undefined4 extraout_EAX;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *local_4;
  
  piVar1 = param_1;
  FUN_00777840(this,param_1,param_2);
  if ((char)extraout_EAX == '\0') {
    return extraout_EAX;
  }
  FUN_0093a6c0(piVar1,&param_2,1);
  while ((char)param_2 != -1) {
    FUN_0093a780(piVar1,(uint *)&param_1,1,0);
    FUN_006fd520((void *)((int)this + (param_2 & 0xff) * 0x14 + 0x48),(uint)param_1);
    if (0 < (int)param_1) {
      iVar3 = 0;
      local_4 = param_1;
      do {
        pvVar4 = (void *)(*(int *)((int)this + (param_2 & 0xff) * 0x14 + 0x48) + iVar3);
        FUN_006fcdc0(pvVar4,piVar1,param_3);
        FUN_0093a6c0(piVar1,pvVar4,1);
        iVar3 = iVar3 + 0x1c;
        local_4 = (int *)((int)local_4 + -1);
      } while (local_4 != (int *)0x0);
    }
    FUN_0093a780(piVar1,(uint *)&param_1,1,0);
    FUN_006fd520((void *)((int)this + (param_2 & 0xff) * 0x14 + 0x188),(uint)param_1);
    if (0 < (int)param_1) {
      local_4 = param_1;
      iVar3 = 0;
      do {
        pvVar4 = (void *)(*(int *)((int)this + (param_2 & 0xff) * 0x14 + 0x188) + iVar3);
        FUN_006fcdc0(pvVar4,piVar1,param_3);
        FUN_0093a6c0(piVar1,pvVar4,1);
        iVar3 = iVar3 + 0x1c;
        local_4 = (int *)((int)local_4 + -1);
      } while (local_4 != (int *)0x0);
    }
    FUN_0093a6c0(piVar1,&param_2,1);
  }
  uVar2 = FUN_006fd990((int)this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_006fd730 @ 0x006fd730 (SporeApp(V2).c:441790) [vcall_this_explicit]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_006fd730(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = param_2 + param_1 * 0xe;
  if (param_3 != (&DAT_016f8d08)[iVar1]) {
    (**(code **)(*DAT_016f89d0 + 0x114))(DAT_016f89d0,param_1,param_2,param_3);
    DAT_016f9110 = DAT_016f9110 | 0x2000000;
    (&DAT_016f8cb0)[param_1] = (&DAT_016f8cb0)[param_1] | param_2 - 1U;
    (&DAT_016f8d08)[iVar1] = param_3;
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_006fd790 @ 0x006fd790 (SporeApp(V2).c:441807)
void FUN_006fd790(void)
{
  FUN_006fefa0();
  FUN_006fb920();
  return;
}

// FUN_006fd7a0 @ 0x006fd7a0 (SporeApp(V2).c:441817)
void FUN_006fd7a0(void)
{
  FUN_006fefe0();
  FUN_006fb960();
  return;
}

// FUN_006fd7b0 @ 0x006fd7b0 (SporeApp(V2).c:441827)
void FUN_006fd7b0(void)
{
  FUN_006fefe0();
  FUN_006fb960();
  FUN_006fefa0();
  FUN_006fb920();
  return;
}

// FUN_006fd990 @ 0x006fd990 (SporeApp(V2).c:441839) [ci_lift, code_label, unknown_ret]
undefined4 FUN_006fd990_ghidra(int param_1)
{
  extern uint LAB_006fd7d0();
  *(undefined1 **)(param_1 + 0x14) = &LAB_006fd7d0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006fd9a0 @ 0x006fd9a0 (SporeApp(V2).c:441848) [ci_lift, unknown_ret]
undefined4 FUN_006fd9a0_ghidra(char *param_1, char *param_2)
{
  char cVar1;
  
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006fd9c0 @ 0x006fd9c0 (SporeApp(V2).c:441865)
char * FUN_006fd9c0(char *param_1, char *param_2, int param_3, int param_4, int param_5, int param_6)
{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      if ((((cVar1 == '<') && (param_2[3] == '>')) && (iVar2 = isalpha((int)param_2[1]), iVar2 != 0)
          ) && (iVar2 = isdigit((int)param_2[2]), iVar2 != 0)) {
        iVar2 = param_2[2] + -0x30;
        switch(param_2[1]) {
        case 's': ;
          iVar2 = iVar2 + param_5;
          break;
        case 't': ;
          iVar2 = iVar2 + param_4;
          break;
        case 'u': ;
          if (-1 < param_6) {
            iVar2 = iVar2 + param_6;
          }
          break;
        case 'v': ;
          iVar2 = iVar2 + param_3;
        }
        if (10 < iVar2) {
          *param_1 = (char)(iVar2 / 10) + '0';
          param_1 = param_1 + 1;
          iVar2 = iVar2 % 10;
        }
        *param_1 = (char)iVar2 + '0';
        param_2 = param_2 + 4;
      }
      else {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    } while (cVar1 != '\0');
    return param_1;
  }
  return param_1;
}

// FUN_006fdab0 @ 0x006fdab0 (SporeApp(V2).c:441915) [code_label]
int FUN_006fdab0(byte *param_1, int param_2, uint param_3)
{
  extern uint LAB_006fdb10();
  extern uint LAB_006fdb66();
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = 0;
  if (param_3 != 0) {
    uVar2 = param_3;
    param_3 = param_3 - 1;
    do {
      if (uVar2 < 2) {
        pbVar6 = (byte *)(iVar7 * 0x130 + param_2);
        goto LAB_006fdb46;
      }
      iVar3 = ((uVar2 & 1) - 1) + (uVar2 >> 1) + iVar7;
      pbVar4 = (byte *)(iVar3 * 0x130 + param_2);
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_006fdb10: ;
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_006fdb15;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_006fdb10;
        pbVar6 = pbVar6 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_006fdb15: ;
      if (iVar5 == 0) {
        return iVar3;
      }
      if (iVar5 < 0) {
        param_3 = iVar3 - 1;
      }
      else {
        iVar7 = iVar3 + 1;
      }
      uVar2 = (param_3 - iVar7) + 1;
    } while (uVar2 != 0);
  }
  return -1 - iVar7;
  while( true ) {
    bVar1 = param_1[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_006fdb66;
    param_1 = param_1 + 2;
    pbVar6 = pbVar6 + 2;
    if (bVar1 == 0) break;
LAB_006fdb46: ;
    bVar1 = *param_1;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_006fdb66: ;
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_006fdb6b;
    }
    if (bVar1 == 0) break;
  }
  iVar3 = 0;
LAB_006fdb6b: ;
  if (iVar3 == 0) {
    return iVar7;
  }
  if (-1 < iVar3) {
    return -2 - iVar7;
  }
  return -1 - iVar7;
}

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

// FUN_006fe230 @ 0x006fe230 (SporeApp(V2).c:442267)
#undef DAT_01624568
#define DAT_01624568 (*(undefined4 *)GIMG(0x1624568))
void FUN_006fe230(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = DAT_01624568;
  if (param_2 != '\0') {
    param_1 = param_1 | *(uint *)(DAT_01624568 + 300);
  }
  if (((*(uint *)(DAT_01624568 + 300) & param_1) != 0) &&
     (iVar5 = 0, 0 < *(int *)(DAT_01624568 + 0x28))) {
    puVar4 = (undefined4 *)(DAT_01624568 + 0xac);
    do {
      iVar1 = puVar4[-0x20];
      uVar3 = *(uint *)(iVar1 + 0x18) & param_1;
      if ((uVar3 != 0) &&
         (((uVar3 != 8 || (param_2 != '\0')) ||
          (((&DAT_016f89f8)[*(ushort *)(iVar1 + 0x12) >> 5] &
           1 << ((byte)*(ushort *)(iVar1 + 0x12) & 0x1f)) != 0)))) {
        (*(code *)(&DAT_016fa604)[(uint)*(ushort *)(iVar1 + 0x10) * 8])
                  (*puVar4,*(undefined2 *)(iVar1 + 0x14),1);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x28));
  }
  return;
}
#undef DAT_01624568
#define DAT_01624568 (*(int *)GIMG(0x1624568))

// FUN_006fe2d0 @ 0x006fe2d0 (SporeApp(V2).c:442302) [ci_lift, unknown_ret]
undefined4 FUN_006fe2d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0x4c;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006fe310 @ 0x006fe310 (SporeApp(V2).c:442326)
void FUN_006fe310(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0x4c;
    param_3 = param_3 + -0x4c;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_006fe350 @ 0x006fe350
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary >> (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ iVar5 = DAT_01628b18 - DAT_01628b14 >> 2; */
uint FUN_006fe350_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_006fe350_ghidra");
  return (uint)0;
}
#if 0
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = DAT_01628b18 - DAT_01628b14 >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pbVar2 = (byte *)**(undefined4 **)(DAT_01628b14 + iVar4 * 4);
      pbVar3 = (byte *)*param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_006fe398:
          in_EAX = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_006fe39d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_006fe398;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      in_EAX = 0;
LAB_006fe39d:
      if (in_EAX == 0) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return in_EAX & 0xffffff00;
#endif

// FUN_006fe3c0 @ 0x006fe3c0 (SporeApp(V2).c:442394)
void FUN_006fe3c0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((DAT_016f6dac != 0) &&
     (iVar2 = *(int *)(DAT_016f6dac + 4),
     *(int *)(param_1 + 0x48 + iVar2 * 0x14) == *(int *)(param_1 + 0x4c + iVar2 * 0x14))) {
    iVar2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x48 + iVar2 * 0x14);
  iVar2 = FUN_006fcb90((*(int *)(param_1 + 0x4c + iVar2 * 0x14) - iVar1) / 0x1c,iVar1,param_2);
  *(undefined1 *)(iVar2 + param_2) = 0;
  return;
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

// FUN_006fe600 @ 0x006fe600 (SporeApp(V2).c:442472) [frame]
void FUN_006fe600(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FARR(undefined4, [77], 0x138)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x130) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x130;
    puVar5 = (undefined4 *)(iVar1 * 2);
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)0x1;
    }
    local_140 = (undefined4 *)(iVar1 + param_2);
    if (local_140 < puVar5) {
      local_140 = puVar5;
    }
    if (local_140 == (undefined4 *)0x0) {
      local_13c = (undefined4 *)0x0;
    }
    else {
      local_13c = (undefined4 *)DoAllocateBuckets_e68c90((int)local_140 * 0x130,"Graphics",0);
    }
    puVar5 = (undefined4 *)FUN_006fe2d0(*(undefined4 **)this,param_1,local_13c);
    FUN_006faa30(puVar5,param_2,param_3);
    uVar3 = FUN_006fe2d0(param_1,*(undefined4 **)((int)this + 4),puVar5 + param_2 * 0x4c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_13c;
    *(undefined4 *)((int)this + 4) = uVar3;
    *(undefined4 **)((int)this + 8) = local_13c + (int)local_140 * 0x4c;
  }
  else if (param_2 != 0) {
    iVar1 = *(int *)((int)this + 4);
    puVar5 = local_138;
    for (iVar4 = 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar2 = (iVar1 - (int)param_1) / 0x130;
    if (uVar2 <= param_2) {
      local_140 = (undefined4 *)(param_2 - uVar2);
      FUN_006faa30(puVar5,(int)local_140,local_138);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)local_140 * 0x130;
      FUN_006fa800(&local_140,param_1,puVar5,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x130;
      FUN_006fa7d0(param_1,puVar5,local_138);
      return;
    }
    local_140 = puVar5 + param_2 * -0x4c;
    FUN_006fa800(&local_13c,local_140,puVar5,puVar5);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x130;
    FUN_006fe310(param_1,local_140,puVar5);
    FUN_006fa7d0(param_1,param_1 + param_2 * 0x4c,local_138);
    return;
  }
  return;
}
#undef local_140
#undef local_13c
#undef local_138

// FUN_006fe7f0 @ 0x006fe7f0 (SporeApp(V2).c:442542)
void FUN_006fe7f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[3] = &DAT_01667bad;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bad;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  return;
}

// FUN_006fe830 @ 0x006fe830 (SporeApp(V2).c:442565)
void FUN_006fe830(int param_1)
{
  int iVar1;
  
  FUN_006fab90(*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((1 < *(int *)(param_1 + 0x1c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006fe890 @ 0x006fe890 (SporeApp(V2).c:442588)
#undef DAT_016246fc
#undef DAT_01624700
#undef DAT_01628b14
#undef DAT_01628b18
#define DAT_016246fc (*(undefined4 *)GIMG(0x16246fc))
#define DAT_01624700 (*(int *)GIMG(0x1624700))
#define DAT_01628b14 (*(undefined4 *)GIMG(0x1628b14))
#define DAT_01628b18 (*(undefined4 * *)GIMG(0x1628b18))
void FUN_006fe890(void)
{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = DAT_01628b18;
  pvVar3 = DAT_01628b14;
  memcpy(DAT_01628b14,DAT_01628b18,0);
  pvVar2 = DAT_01624700;
  pvVar1 = DAT_016246fc;
  DAT_01628b18 = (void *)((int)DAT_01628b18 + ((int)pvVar4 - (int)pvVar3 >> 2) * -4);
  memcpy(DAT_016246fc,DAT_01624700,0);
  DAT_01624700 = (void *)((int)DAT_01624700 + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  return;
}
#undef DAT_016246fc
#undef DAT_01624700
#undef DAT_01628b14
#undef DAT_01628b18
#define DAT_016246fc (*(undefined * *)GIMG(0x16246fc))
#define DAT_01624700 (*(undefined * *)GIMG(0x1624700))
#define DAT_01628b14 (*(int *)GIMG(0x1628b14))
#define DAT_01628b18 (*(int *)GIMG(0x1628b18))

// FUN_006fe8f0 @ 0x006fe8f0 (SporeApp(V2).c:442609) [global_type_by_use]
#undef DAT_016246fc
#undef DAT_01624700
#undef DAT_01628b14
#undef DAT_01628b18
#define DAT_016246fc (*(undefined4 *)GIMG(0x16246fc))
#define DAT_01624700 (*(undefined4 * *)GIMG(0x1624700))
#define DAT_01628b14 (*(undefined4 *)GIMG(0x1628b14))
#define DAT_01628b18 (*(undefined4 * *)GIMG(0x1628b18))
void FUN_006fe8f0(undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  if (DAT_01628b18 < DAT_01628b1c) {
    puVar1 = DAT_01628b18 + 1;
    if (DAT_01628b18 != (undefined4 *)0x0) {
      *DAT_01628b18 = param_1;
      DAT_01628b18 = puVar1;
      puVar1 = DAT_01628b18;
    }
  }
  else {
    FUN_006ec4a0(&DAT_01628b14,DAT_01628b18,&param_1);
    puVar1 = DAT_01628b18;
  }
  DAT_01628b18 = puVar1;
  if (DAT_01624700 < DAT_01624704) {
    puVar1 = DAT_01624700 + 1;
    if (DAT_01624700 != (undefined4 *)0x0) {
      *DAT_01624700 = param_2;
      DAT_01624700 = puVar1;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016246fc,DAT_01624700,&param_2);
    puVar1 = DAT_01624700;
  }
  DAT_01624700 = puVar1;
  return;
}
#undef DAT_016246fc
#undef DAT_01624700
#undef DAT_01628b14
#undef DAT_01628b18
#define DAT_016246fc (*(undefined * *)GIMG(0x16246fc))
#define DAT_01624700 (*(undefined * *)GIMG(0x1624700))
#define DAT_01628b14 (*(int *)GIMG(0x1628b14))
#define DAT_01628b18 (*(int *)GIMG(0x1628b18))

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
      uVar1 = FUN_006fe350(puVar4);
      if ((char)uVar1 == '\0') {
        FUN_006fe8f0(puVar4,*param_3);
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
  FUN_006fe890();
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

// FUN_006fef70 @ 0x006fef70 (SporeApp(V2).c:442921) [frame]
void FUN_006fef70(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  FUN_006fe3c0(param_1,(int)local_20);
  FUN_006feee0(param_1,local_20);
  return;
}
#undef local_20

// FUN_006fefa0 @ 0x006fefa0 (SporeApp(V2).c:442933)
#undef DAT_015345b0
#undef DAT_01624568
#undef DAT_01628c20
#undef DAT_01628c24
#define DAT_015345b0 (*(undefined4 *)GIMG(0x15345b0))
#define DAT_01624568 (*(undefined4 *)GIMG(0x1624568))
#define DAT_01628c20 (*(int *)GIMG(0x1628c20))
#define DAT_01628c24 (*(undefined4 * *)GIMG(0x1628c24))
void FUN_006fefa0(void)
{
  uint uVar1;
  
  FUN_006fae30(&DAT_01628c20,DAT_01628c20,DAT_01628c24);
  uVar1 = DAT_015345b0;
  if (DAT_015345b0 == 0) {
    uVar1 = 0x200;
  }
  FUN_006faae0(&DAT_01628c20,uVar1);
  DAT_01624568 = 0;
  return;
}
#undef DAT_015345b0
#undef DAT_01624568
#undef DAT_01628c20
#undef DAT_01628c24
#define DAT_015345b0 (*(int *)GIMG(0x15345b0))
#define DAT_01624568 (*(int *)GIMG(0x1624568))
#define DAT_01628c20 (*(undefined4 *)GIMG(0x1628c20))
#define DAT_01628c24 (*(int *)GIMG(0x1628c24))

// FUN_006fefe0 @ 0x006fefe0 (SporeApp(V2).c:442950) [vcall_this_explicit]
#undef DAT_01628c20
#undef DAT_01628c24
#define DAT_01628c20 (*(int *)GIMG(0x1628c20))
#define DAT_01628c24 (*(undefined4 * *)GIMG(0x1628c24))
void FUN_006fefe0(void)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = ((int)DAT_01628c24 - (int)DAT_01628c20) / 0x130;
  puVar2 = DAT_01628c20;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(iVar4 + 0x20 + (int)puVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar4 + 0x20 + (int)puVar2) = 0;
        puVar2 = DAT_01628c20;
      }
      iVar4 = iVar4 + 0x130;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_006fae30(&DAT_01628c20,puVar2,DAT_01628c24);
  FUN_00928dc0(&DAT_01628b98);
  return;
}
#undef DAT_01628c20
#undef DAT_01628c24
#define DAT_01628c20 (*(undefined4 *)GIMG(0x1628c20))
#define DAT_01628c24 (*(int *)GIMG(0x1628c24))

// FUN_006ff060 @ 0x006ff060 (SporeApp(V2).c:442980) [frame]
void FUN_006ff060(void *this, uint param_1)
{
  GHIDRA_FRAME(0x130);
  undefined4 *puVar1;
  int iVar2;
#define local_130 GHIDRA_FARR(undefined4, [76], 0x130)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x130) < param_1) {
    memset(local_130,0,0x130);
    FUN_006fe600(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x130,local_130);
    return;
  }
  FUN_006fae30(this,(undefined4 *)(param_1 * 0x130 + iVar2),puVar1);
  return;
}
#undef local_130

// FUN_006ff100 @ 0x006ff100 (SporeApp(V2).c:443000)
undefined4 * FUN_006ff100(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  if (param_1 + 1 != (undefined4 *)((int)this + 4)) {
    FUN_00454cb0((undefined4 *)((int)this + 4),(void *)param_1[1],(undefined1 *)param_1[2]);
  }
  if (param_1 + 5 != (undefined4 *)((int)this + 0x14)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x14),(void *)param_1[5],(undefined1 *)param_1[6]);
  }
  FUN_006fb9e0((void *)((int)this + 0x24),param_1 + 9);
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  *(undefined1 *)((int)this + 0x42) = *(undefined1 *)((int)param_1 + 0x42);
  return this;
}

// FUN_006ff170 @ 0x006ff170
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ local_3c = (DAT_01628c24 - DAT_01628c20) / 0x130; */
void FUN_006ff170_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_006ff170_ghidra");
}
#if 0
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte local_41;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  local_c = ExceptionList;
  local_3c = 0;
  ExceptionList = &local_c;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_3c = (DAT_01628c24 - DAT_01628c20) / 0x130;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  uVar2 = (DAT_01628c24 - DAT_01628c20) / 0x130;
  local_4 = 0;
  if (0 < (int)uVar2) {
    local_40 = 0;
    local_3c = uVar2;
    do {
      iVar3 = local_20;
      iVar1 = local_40 + DAT_01628c20;
      FUN_0093a9a0(param_1,iVar1,0x20);
      if (*(int **)(iVar1 + 0x20) == (int *)0x0) {
        local_38 = 0;
        FUN_0093aa70(param_1,&local_38,1,0);
      }
      else {
        uVar2 = FUN_00777740(*(int **)(iVar1 + 0x20));
        if ((uint)((int)local_1c - iVar3) < uVar2) {
          local_41 = 0;
          FUN_004c10e0(&local_20,local_1c,(iVar3 - (int)local_1c) + uVar2,&local_41);
          iVar3 = local_20;
        }
        else {
          memcpy((void *)(iVar3 + uVar2),local_1c,0);
          local_1c = (void *)(iVar3 + uVar2);
        }
        FUN_00777720(*(int **)(iVar1 + 0x20),uVar2,iVar3);
        local_38 = uVar2;
        FUN_0093aa70(param_1,&local_38,1,0);
        FUN_0093a9a0(param_1,iVar3,uVar2);
      }
      local_38 = *(uint *)(iVar1 + 0x28);
      FUN_0093aa70(param_1,&local_38,1,0);
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x28)) {
        piVar4 = (int *)(iVar1 + 0x2c);
        do {
          local_34 = (uint)*(ushort *)(*piVar4 + 0x10);
          FUN_0093a9d0(param_1,(undefined2 *)&local_34,1,0);
          local_30 = (uint)*(ushort *)(*piVar4 + 0x12);
          FUN_0093a9d0(param_1,(undefined2 *)&local_30,1,0);
          local_2c = (uint)*(ushort *)(*piVar4 + 0x14);
          FUN_0093a9d0(param_1,(undefined2 *)&local_2c,1,0);
          local_28 = (uint)*(ushort *)(*piVar4 + 0x16);
          FUN_0093a9d0(param_1,(undefined2 *)&local_28,1,0);
          local_24 = *(uint *)(*piVar4 + 0x18);
          FUN_0093aa70(param_1,&local_24,1,0);
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x28));
      }
      FUN_0093aa70(param_1,(uint *)(iVar1 + 0xac),*(int *)(iVar1 + 0x28),0);
      local_38 = *(uint *)(iVar1 + 300);
      FUN_0093aa70(param_1,&local_38,1,0);
      local_40 = local_40 + 0x130;
      local_3c = local_3c - 1;
    } while (local_3c != 0);
    local_3c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = local_c;
  return;
#endif

// FUN_006ff3f0 @ 0x006ff3f0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ iVar4 = (DAT_01628c24 - DAT_01628c20) / 0x130; */
void FUN_006ff3f0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_006ff3f0_ghidra");
}
#if 0
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte local_3d;
  int local_3c;
  uint local_38;
  uint local_34;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0093a780(param_1,&local_24,1,0);
  FUN_0093a780(param_1,&local_38,1,0);
  FUN_006ff060(&DAT_01628c20,local_38);
  if (DAT_015345b0 < (int)(local_38 + 0x10)) {
    DAT_015345b0 = local_38 + 0x10;
  }
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  iVar4 = (DAT_01628c24 - DAT_01628c20) / 0x130;
  local_4 = 0;
  if (0 < iVar4) {
    local_3c = 0;
    local_2c = iVar4;
    do {
      iVar6 = local_20;
      iVar4 = local_3c + DAT_01628c20;
      local_28 = iVar4;
      FUN_0093a6c0(param_1,iVar4,0x20);
      FUN_0093a780(param_1,&local_34,1,0);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (local_34 != 0) {
        if ((uint)((int)local_1c - iVar6) < local_34) {
          local_3d = 0;
          FUN_004c10e0(&local_20,local_1c,(iVar6 - (int)local_1c) + local_34,&local_3d);
          iVar6 = local_20;
        }
        else {
          local_30 = (void *)(local_34 + iVar6);
          memcpy(local_30,local_1c,0);
          local_1c = local_30;
        }
        FUN_0093a6c0(param_1,iVar6,local_34);
        (**(code **)(*DAT_016f89d0 + 0x16c))(DAT_016f89d0,iVar6,(undefined4 *)(iVar4 + 0x20));
      }
      puVar1 = (uint *)(iVar4 + 0x28);
      FUN_0093a780(param_1,puVar1,1,0);
      uVar5 = *puVar1 * 0x1c + 7 & 0xfffffff8;
      if (((int)((DAT_01628ba0 - DAT_01628ba4) - uVar5) < 0) &&
         (uVar2 = AllocateNewBlock(&DAT_01628b98,uVar5), (char)uVar2 == '\0')) {
        iVar6 = 0;
      }
      else {
        _DAT_01628ba8 = DAT_01628ba4 + uVar5;
        iVar6 = DAT_01628ba4;
        DAT_01628ba4 = _DAT_01628ba8;
      }
      local_30 = (void *)0x0;
      if (0 < (int)*puVar1) {
        piVar3 = (int *)(iVar4 + 0x2c);
        puVar7 = (undefined2 *)(iVar6 + 0x12);
        do {
          FUN_0093a700(param_1,puVar7 + -1,1,0);
          FUN_0093a700(param_1,puVar7,1,0);
          FUN_0093a700(param_1,puVar7 + 1,1,0);
          FUN_0093a700(param_1,puVar7 + 2,1,0);
          FUN_0093a780(param_1,(uint *)(puVar7 + 3),1,0);
          *piVar3 = (int)(puVar7 + -9);
          local_30 = (void *)((int)local_30 + 1);
          piVar3 = piVar3 + 1;
          puVar7 = puVar7 + 0xe;
          iVar4 = local_28;
        } while ((int)local_30 < (int)*puVar1);
      }
      FUN_0093a780(param_1,(uint *)(iVar4 + 0xac),*puVar1,0);
      FUN_0093a780(param_1,(uint *)(iVar4 + 300),1,0);
      local_3c = local_3c + 0x130;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_2c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    FUN_00f47380(local_20);
  }
  ExceptionList = pvStack_c;
  return;
#endif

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

// FUN_006ff750 @ 0x006ff750 (SporeApp(V2).c:443287) [code_label, frame, regvars, reloc_const]
void FUN_006ff750(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01218738();
  uint *puVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  undefined *_Dst;
  int *piVar5;
  void *pvVar6;
  undefined *puVar7;
  int *this;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(size_t, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_2c = &DAT_0162476c;
  ExceptionList = &local_c;
  do {
    piVar5 = local_2c;
    puVar1 = (uint *)(local_2c + -6);
    FUN_0093a780(param_1,(uint *)(local_2c + 8),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 9),1,0);
    FUN_0093a6c0(param_1,(int)piVar5 + 0x29,1);
    FUN_0093a6c0(param_1,(int)piVar5 + 0x2a,1);
    FUN_0093a6c0(param_1,piVar5 + 10,1);
    FUN_0093a780(param_1,puVar1,1,0);
    cVar3 = FUN_0093a780(param_1,&local_3c,1,0);
    if (cVar3 != '\0') {
      pvVar2 = (void *)piVar5[-4];
      uVar4 = (int)pvVar2 - piVar5[-5];
      if (local_3c < uVar4) {
        pvVar6 = (void *)(piVar5[-5] + local_3c);
        if (pvVar6 != pvVar2) {
          memmove(pvVar6,pvVar2,1);
          piVar5[-4] = (int)pvVar6 + (piVar5[-4] - (int)pvVar2);
        }
      }
      else if (uVar4 < local_3c) {
        FUN_0047bf30(piVar5 + -5,local_3c - uVar4,0);
      }
      FUN_0093a6c0(param_1,piVar5[-5],local_3c);
    }
    cVar3 = FUN_0093a780(param_1,&local_38,1,0);
    if (cVar3 != '\0') {
      pvVar2 = (void *)*piVar5;
      uVar4 = (int)pvVar2 - piVar5[-1];
      if (local_38 < uVar4) {
        pvVar6 = (void *)(piVar5[-1] + local_38);
        if (pvVar6 != pvVar2) {
          memmove(pvVar6,pvVar2,1);
          *piVar5 = (int)pvVar6 + (*piVar5 - (int)pvVar2);
        }
      }
      else if (uVar4 < local_38) {
        FUN_0047bf30(piVar5 + -1,local_38 - uVar4,0);
      }
      FUN_0093a6c0(param_1,piVar5[-1],local_38);
    }
    FUN_0093a780(param_1,&local_28,1,0);
    FUN_006fc480(piVar5 + 3,local_28);
    if (0 < (int)local_28) {
      local_30 = 0;
      local_24 = local_28;
      do {
        this = (int *)(piVar5[3] + local_30);
        cVar3 = FUN_0093a780(param_1,&local_34,1,0);
        if (cVar3 != '\0') {
          pvVar2 = (void *)this[1];
          uVar4 = (int)pvVar2 - *this;
          if (local_34 < uVar4) {
            pvVar6 = (void *)(*this + local_34);
            piVar5 = local_2c;
            if (pvVar6 != pvVar2) {
              memmove(pvVar6,pvVar2,1);
              this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
              piVar5 = local_2c;
            }
          }
          else if (uVar4 < local_34) {
            FUN_0047bf30(this,local_34 - uVar4,0);
          }
          FUN_0093a6c0(param_1,*this,local_34);
        }
        FUN_0093a700(param_1,(undefined2 *)(this + 4),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)this + 0x12),1,0);
        FUN_0093a700(param_1,(undefined2 *)(this + 5),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)this + 0x16),1,0);
        FUN_0093a780(param_1,(uint *)(this + 6),1,0);
        local_30 = local_30 + 0x1c;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
    }
    if ((*(byte *)(piVar5 + -6) & 2) != 0) {
      FUN_0093a780(param_1,&local_20,1,0);
      local_24 = local_20;
      uVar4 = local_20 + 1;
      if (uVar4 < 2) {
        _Dst = &_Src_01667bac;
        puVar7 = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar4,"Graphics",0);
        puVar7 = _Dst + uVar4;
      }
      local_1c = _Dst;
      local_14 = puVar7;
      memset(_Dst,0x20,local_24);
      local_18 = _Dst + local_24;
      *local_18 = 0;
      local_4 = 0;
      FUN_0093a6c0(param_1,_Dst,(int)local_18 - (int)_Dst);
      local_4 = 0xffffffff;
      if ((1 < (int)puVar7 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
    }
    local_2c = piVar5 + 0x11;
  } while ((int)local_2c < ((int)GIMG(0x1628b28)));
  ExceptionList = local_c;
  return;
}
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
#undef local_c
#undef puStack_8
#undef local_4

// OffsetPlanes @ 0x006ffa80 (SporeApp(V2).c:443426)
void OffsetPlanes(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) - param_1;
  *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) - param_1;
  *(float *)((int)this + 0x5c) = *(float *)((int)this + 0x5c) - param_1;
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) - param_1;
  *(float *)((int)this + 0xac) = *(float *)((int)this + 0xac) - param_1;
  *(float *)((int)this + 0xd4) = *(float *)((int)this + 0xd4) - param_1;
  return;
}

// FUN_006ffaf0 @ 0x006ffaf0 (SporeApp(V2).c:443440) [frame]
int FUN_006ffaf0(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
#define local_18 GHIDRA_FARR(float, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_01628c38 != '\0') {
    return 0x180;
  }
  local_18[0] = *param_1;
  local_18[2] = param_1[2];
  local_18[1] = param_1[1];
  local_18[3] = (float)*param_2;
  local_8 = param_2[1];
  bVar3 = 0;
  local_4 = param_2[2];
  uVar4 = 0;
  do {
    iVar2 = *(int *)((int)&DAT_01534e4c + uVar4);
    pfVar1 = (float *)((int)this + iVar2 * 0x28);
    if (((uint)(*(float *)((int)this + iVar2 * 0x28 + 8) *
                local_18[*(int *)((int)this + iVar2 * 0x28 + 0x20)] +
                pfVar1[1] * local_18[*(int *)((int)this + iVar2 * 0x28 + 0x18)] +
                *pfVar1 * local_18[*(int *)((int)this + iVar2 * 0x28 + 0x10)] + pfVar1[3]) &
        0x80000000) == 0) {
      bVar3 = 1;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x18);
  return (-(uint)bVar3 & 0xfffffec0) + 0x180;
}
#undef local_18
#undef local_8
#undef local_4

// FUN_006ffbd0 @ 0x006ffbd0 (SporeApp(V2).c:443480)
int FUN_006ffbd0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  if (DAT_01628c38 != '\0') {
    return 0x180;
  }
  bVar3 = 0;
  uVar4 = 0;
  do {
    iVar2 = *(int *)((int)&DAT_01534e4c + uVar4);
    pfVar1 = (float *)((int)this + iVar2 * 0x28);
    if (param_2 <=
        *(float *)((int)this + iVar2 * 0x28 + 8) * param_1[2] +
        *(float *)((int)this + iVar2 * 0x28 + 4) * param_1[1] + *pfVar1 * *param_1 + pfVar1[3]) {
      bVar3 = 1;
      break;
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x18);
  return (-(uint)bVar3 & 0xfffffec0) + 0x180;
}

// FUN_006ffc60 @ 0x006ffc60 (SporeApp(V2).c:443509) [ci_lift, unknown_ret]
undefined4 FUN_006ffc60_ghidra(float *param_1)
{
  byte bVar1;
  
  bVar1 = 0.0 <= *param_1;
  if (0.0 <= param_1[1]) {
    bVar1 = bVar1 | 2;
  }
  if (0.0 <= param_1[2]) {
    bVar1 = bVar1 | 4;
  }
  switch(bVar1) {
  case 0: ;
    param_1[5] = 0.0;
    param_1[7] = 1.4013e-45;
    param_1[4] = 4.2039e-45;
    param_1[6] = 5.60519e-45;
    param_1[8] = 7.00649e-45;
    param_1[9] = 2.8026e-45;
    return GHIDRA_UNKNOWN_RET;
  case 1: ;
    param_1[4] = 0.0;
    param_1[7] = 1.4013e-45;
    param_1[6] = 5.60519e-45;
    param_1[8] = 7.00649e-45;
    param_1[9] = 2.8026e-45;
    param_1[5] = 4.2039e-45;
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    param_1[5] = 0.0;
    param_1[6] = 1.4013e-45;
    param_1[4] = 4.2039e-45;
    param_1[7] = 5.60519e-45;
    param_1[8] = 7.00649e-45;
    param_1[9] = 2.8026e-45;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    param_1[8] = 7.00649e-45;
    param_1[9] = 2.8026e-45;
    break;
  case 4: ;
    param_1[5] = 0.0;
    param_1[7] = 1.4013e-45;
    param_1[4] = 4.2039e-45;
    param_1[6] = 5.60519e-45;
    param_1[8] = 2.8026e-45;
    param_1[9] = 7.00649e-45;
    return GHIDRA_UNKNOWN_RET;
  case 5: ;
    param_1[4] = 0.0;
    param_1[7] = 1.4013e-45;
    param_1[6] = 5.60519e-45;
    param_1[8] = 2.8026e-45;
    param_1[9] = 7.00649e-45;
    param_1[5] = 4.2039e-45;
    return GHIDRA_UNKNOWN_RET;
  case 6: ;
    param_1[5] = 0.0;
    param_1[6] = 1.4013e-45;
    param_1[4] = 4.2039e-45;
    param_1[7] = 5.60519e-45;
    param_1[8] = 2.8026e-45;
    param_1[9] = 7.00649e-45;
    return GHIDRA_UNKNOWN_RET;
  case 7: ;
    param_1[8] = 2.8026e-45;
    param_1[9] = 7.00649e-45;
    break;
  default: ;
    goto switchD_006ffca6_default;
  }
  param_1[7] = 5.60519e-45;
  param_1[6] = 1.4013e-45;
  param_1[5] = 4.2039e-45;
  param_1[4] = 0.0;
switchD_006ffca6_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ffdc0 @ 0x006ffdc0 (SporeApp(V2).c:443591) [ci_lift, unknown_ret]
undefined4 FUN_006ffdc0_ghidra(int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 4;
  puVar1 = (undefined4 *)(param_1 + 8);
  puVar2 = (undefined4 *)(param_2 + 0x20);
  do {
    puVar1[-2] = puVar2[-8];
    iVar3 = iVar3 + -1;
    puVar1[-1] = puVar2[-4];
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[4];
    puVar1 = puVar1 + 4;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ffe00 @ 0x006ffe00 (SporeApp(V2).c:443615) [frame]
void FUN_006ffe00(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  pfVar2 = (float *)FUN_006ffdc0((int)local_40,param_1);
  pfVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)((int)this + 0xc) = -(local_80[3] + local_44);
  *(float *)this = -(local_80[0] + local_50);
  *(float *)((int)this + 4) = -(local_80[1] + local_4c);
  *(float *)((int)this + 8) = -(local_80[2] + local_48);
  pfVar2 = (float *)((int)this + 8);
  *(float *)((int)this + 0x30) = -(local_48 - local_80[2]);
  *(float *)((int)this + 0x28) = -(local_50 - local_80[0]);
  *(float *)((int)this + 0x2c) = -(local_4c - local_80[1]);
  *(float *)((int)this + 0x34) = -(local_44 - local_80[3]);
  *(float *)((int)this + 0x58) = -(local_48 - local_68);
  fVar8 = (float10)1;
  *(float *)((int)this + 0x50) = -(local_50 - local_70);
  *(float *)((int)this + 0x5c) = -(local_44 - local_64);
  *(float *)((int)this + 0x54) = -(local_4c - local_6c);
  *(float *)((int)this + 0x78) = -(local_70 + local_50);
  *(float *)((int)this + 0x7c) = -(local_6c + local_4c);
  *(float *)((int)this + 0x84) = -(local_64 + local_44);
  *(float *)((int)this + 0x80) = -(local_68 + local_48);
  *(float *)((int)this + 0xa0) = -local_60;
  *(float *)((int)this + 0xa8) = -local_58;
  *(float *)((int)this + 0xa4) = -local_5c;
  *(float *)((int)this + 0xac) = -local_54;
  *(float *)((int)this + 200) = -(local_50 - local_60);
  *(float *)((int)this + 0xcc) = -(local_4c - local_5c);
  *(float *)((int)this + 0xd0) = -(local_48 - local_58);
  *(float *)((int)this + 0xd4) = -(local_44 - local_54);
  iVar3 = 6;
  do {
    fVar5 = (float10)pfVar2[-2];
    fVar6 = (float10)pfVar2[-1];
    fVar7 = (float10)*pfVar2;
    fVar8 = fVar8 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    fVar1 = (float)fVar8;
    pfVar2[1] = (float)(fVar8 * (float10)pfVar2[1]);
    pfVar2[-2] = pfVar2[-2] * fVar1;
    pfVar2[-1] = pfVar2[-1] * fVar1;
    *pfVar2 = *pfVar2 * fVar1;
    fVar8 = (float10)FUN_006ffc60(pfVar2 + -2);
    pfVar2 = pfVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
#undef local_80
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
#undef local_48
#undef local_44
#undef local_40

// FUN_00700120 @ 0x00700120 (SporeApp(V2).c:443694) [frame]
uint FUN_00700120(void *this, float *param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
#define local_18 GHIDRA_FARR(float, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_3 & 0x200) != 0) {
    uVar6 = FUN_006ffaf0(this,param_1,param_2);
    return uVar6;
  }
  if (DAT_01628c38 != '\0') {
    return 0x13f;
  }
  local_18[0] = *param_1;
  local_18[2] = param_1[2];
  local_18[1] = param_1[1];
  local_18[3] = (float)*param_2;
  uVar6 = param_3 & 0xfffffeff;
  local_8 = param_2[1];
  local_4 = param_2[2];
  uVar8 = 0;
  do {
    iVar5 = *(int *)((int)&DAT_01534e4c + uVar8);
    uVar7 = 1 << ((byte)iVar5 & 0x1f);
    if ((uVar6 & uVar7) == 0) {
      fVar1 = *(float *)((int)this + iVar5 * 0x28);
      fVar2 = *(float *)((int)this + iVar5 * 0x28 + 4);
      fVar3 = *(float *)((int)this + iVar5 * 0x28 + 8);
      fVar4 = *(float *)((int)this + iVar5 * 0x28 + 0xc);
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x10)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x18)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x20)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x7f;
        break;
      }
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x14)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x1c)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x24)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x100;
      }
      else {
        uVar6 = uVar6 | uVar7;
      }
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x18);
  if ((uVar6 & 0x140) == 0) {
    uVar6 = uVar6 | 0x80;
  }
  return uVar6;
}
#undef local_18
#undef local_8
#undef local_4

// sym_4cBakedDeformBoneInfo @ 0x00700290 (SporeApp(V2).c:443759)
void sym_4cBakedDeformBoneInfo(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)this + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  *(undefined1 *)((int)this + 0x3a) = *(undefined1 *)((int)param_1 + 0x3a);
  *(undefined1 *)((int)this + 0x3b) = *(undefined1 *)((int)param_1 + 0x3b);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  uVar1 = param_1[0x15];
  uVar2 = param_1[0x16];
  uVar3 = param_1[0x17];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = uVar2;
  *(undefined4 *)((int)this + 0x5c) = uVar3;
  uVar1 = param_1[0x19];
  uVar2 = param_1[0x1a];
  uVar3 = param_1[0x1b];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = uVar1;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  *(undefined4 *)((int)this + 0x6c) = uVar3;
  uVar1 = param_1[0x1d];
  uVar2 = param_1[0x1e];
  uVar3 = param_1[0x1f];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  uVar1 = param_1[0x21];
  uVar2 = param_1[0x22];
  uVar3 = param_1[0x23];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar2;
  *(undefined4 *)((int)this + 0x8c) = uVar3;
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  return;
}

// GetBoneInfo @ 0x00700360 (SporeApp(V2).c:443825)
undefined4 GetBoneInfo(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)this + 0xc);
  }
  return *(undefined4 *)((int)this + 8);
}

// FUN_007003a0 @ 0x007003a0 (SporeApp(V2).c:443836) [code_label, regvars]
undefined4 * FUN_007003a0(void *this, int param_1, uint param_2)
{
  extern uint LAB_01214818();
  void *_Dst;
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  iVar1 = 0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140c460;
  _Dst = (void *)FUN_00f473d0(-(uint)((int)((ulonglong)param_2 * 0xa0 >> 0x20) != 0) |
                              (uint)((ulonglong)param_2 * 0xa0),0x10,0,"Graphics",0);
  *(void **)((int)this + 8) = _Dst;
  *(uint *)((int)this + 0xc) = param_2;
  memset(_Dst,0,param_2 * 0xa0);
  if (0 < (int)param_2) {
    do {
      sym_4cBakedDeformBoneInfo((void *)(*(int *)((int)this + 8) + iVar1),(undefined4 *)(iVar1 + param_1));
      iVar1 = iVar1 + 0xa0;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00700450 @ 0x00700450 (SporeApp(V2).c:443870)
undefined4 * FUN_00700450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140c460;
  FUN_00f47380(*(int *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00700490 @ 0x00700490 (SporeApp(V2).c:443884)
void * FUN_00700490(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00429370(param_3,param_1);
    param_1 = param_1 + 0x3e;
    param_3 = (void *)((int)param_3 + 0x7c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007004d0 @ 0x007004d0 (SporeApp(V2).c:443900) [ci_lift, unknown_ret]
undefined4 FUN_007004d0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_0140c464;
  param_1[0xb] = 0;
  param_1[6] = param_1 + 0xc;
  param_1[7] = param_1 + 0xc;
  param_1[8] = param_1 + 0x10;
  param_1[0x15] = 0;
  param_1[0x10] = param_1 + 0x16;
  param_1[0x11] = param_1 + 0x16;
  param_1[0x12] = param_1 + 0x1a;
  param_1[0x1f] = 0;
  param_1[0x1a] = param_1 + 0x20;
  param_1[0x1b] = param_1 + 0x20;
  param_1[0x1c] = param_1 + 0x24;
  param_1[0x29] = 0;
  param_1[0x24] = param_1 + 0x2a;
  param_1[0x25] = param_1 + 0x2a;
  param_1[0x26] = param_1 + 0x2e;
  param_1[0x33] = 0;
  param_1[0x2e] = param_1 + 0x34;
  param_1[0x2f] = param_1 + 0x34;
  param_1[0x30] = param_1 + 0x38;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0x7f7fffff;
  param_1[0x48] = 0x7f7fffff;
  param_1[0x49] = 0x7f7fffff;
  param_1[0x4a] = 0xff7fffff;
  param_1[0x4b] = 0xff7fffff;
  param_1[0x4c] = 0xff7fffff;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00700640 @ 0x00700640 (SporeApp(V2).c:443955)
void FUN_00700640(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_006ec4a0(this,puVar1,param_1);
  }
  return;
}

// FUN_00700670 @ 0x00700670 (SporeApp(V2).c:443976)
void * FUN_00700670(void *this, void *param_1, ushort *param_2)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = FUN_00700490(param_2,*(ushort **)((int)this + 4),param_1);
  pvVar1 = *(void **)((int)this + 4);
  for (; pvVar2 < pvVar1; pvVar2 = (void *)((int)pvVar2 + 0x7c)) {
    FUN_0041f2d0((int)pvVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x7bdef7bd) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0x7c;
  return param_1;
}

// FUN_007006d0 @ 0x007006d0 (SporeApp(V2).c:443999) [code_label, frame, regvars, vcall_this]
void FUN_007006d0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f7db();
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void **ppvVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f7db;
  pvStack_c = ExceptionList;
  iVar10 = 0;
  iVar12 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  ExceptionList = &pvStack_c;
  ppvVar8 = &pvStack_c;
  if (0 < iVar12) {
    do {
      ExceptionList = ppvVar8;
      FUN_00f47410(*(int *)(*(int *)(param_1 + 0x18) + iVar10 * 4));
      iVar10 = iVar10 + 1;
      ppvVar8 = ExceptionList;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x1c);
  pvVar2 = *(void **)(param_1 + 0x18);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      FUN_00762a00(*(uint *)(*(int *)(param_1 + 0x68) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x6c);
  pvVar2 = *(void **)(param_1 + 0x68);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      FUN_00762a30(*(int **)(*(int *)(param_1 + 0x40) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x44);
  pvVar2 = *(void **)(param_1 + 0x40);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar12 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      FUN_00761130(*(undefined4 **)(*(int *)(param_1 + 0x90) + iVar10 * 4));
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  pvVar1 = *(void **)(param_1 + 0x94);
  pvVar2 = *(void **)(param_1 + 0x90);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0xbc);
  pvVar2 = *(void **)(param_1 + 0xb8);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(int *)(param_1 + 0xe4) =
       *(int *)(param_1 + 0xe4) + (*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 3) * -8;
  piVar3 = *(int **)(param_1 + 0xf4);
  piVar4 = *(int **)(param_1 + 0xf8);
  piVar9 = FUN_006df700(piVar4,piVar4,piVar3);
  eastl_sp_vector_allocator_DoDestroyValues_c3bcb0(piVar9,*(int **)(param_1 + 0xf8));
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
  iVar10 = *(int *)(param_1 + 0x10c);
  uVar6 = *(uint *)(param_1 + 0x10c);
  uVar5 = *(uint *)(param_1 + 0x108);
  for (uVar11 = uVar5; uVar11 < uVar6; uVar11 = uVar11 + 0x7c) {
    puVar7 = *(undefined4 **)(uVar11 + 0x78);
    local_4 = 0;
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar12 = puVar7[1], puVar7[1] = iVar12 + -1, iVar12 + -1 == 0)) {
      puVar7[1] = 1;
      (**(code **)*puVar7)((void *)(puVar7), 1);
    }
    local_4 = 0xffffffff;
    if (*(int **)(uVar11 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(uVar11 + 0x74) + 4))((void *)(*(int *)(uVar11 + 0x74)));
    }
  }
  iVar10 = iVar10 - uVar5;
  iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x7bdef7bd) >> 0x20) - iVar10;
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((iVar10 >> 6) - (iVar10 >> 0x1f)) * 0x7c;
  *(undefined4 *)(param_1 + 0x128) = 0xff7fffff;
  *(undefined4 *)(param_1 + 300) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x130) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x11c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x120) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x124) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  piVar3 = *(int **)(param_1 + 0x138);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x13c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00700a30 @ 0x00700a30 (SporeApp(V2).c:444126) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00700a30_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120f87b();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f87b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140c464;
  local_4 = 10;
  FUN_007006d0((int)param_1);
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_0041f270(param_1 + 0x42);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  FUN_0041eb80(param_1 + 0x3d);
  iVar1 = param_1[0x38];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00700b50 @ 0x00700b50 (SporeApp(V2).c:444183)
undefined4 * FUN_00700b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00700a30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// GetParentChildInfo @ 0x00700b70 (SporeApp(V2).c:444195)
void GetParentChildInfo(uint param_1, uint *param_2, uint *param_3)
{
  *param_3 = (param_1 >> 9 & 0x800 | param_1 & 0x400) >> 9 | param_1 & 1;
  *param_2 = param_1 >> 1 & 0x7ff7fdff;
  return;
}

// ChildCellIDs @ 0x00700bb0 (SporeApp(V2).c:444205)
void ChildCellIDs(uint param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = (param_1 & 0xfff7fdff) * 2;
  param_2[1] = iVar1 + 1;
  param_2[2] = iVar1 + 0x400;
  param_2[3] = iVar1 + 0x401;
  param_2[4] = iVar1 + 0x100000;
  param_2[5] = iVar1 + 0x100001;
  *param_2 = iVar1;
  param_2[6] = iVar1 + 0x100400;
  param_2[7] = iVar1 + 0x100401;
  return;
}

// FUN_00700c00 @ 0x00700c00 (SporeApp(V2).c:444224)
uint FUN_00700c00(uint param_1)
{
  return (((((uint)(ushort)(&DAT_015352a8)[param_1 >> 0x19 & 0x1f] * 2 |
            (uint)(ushort)(&DAT_015352a8)[param_1 >> 0xf & 0x1f]) * 2 |
           (uint)(ushort)(&DAT_015352a8)[param_1 >> 5 & 0x1f]) << 0xd |
          (uint)(ushort)(&DAT_015352a8)[param_1 >> 0x14 & 0x1f]) * 2 |
         (uint)(ushort)(&DAT_015352a8)[param_1 >> 10 & 0x1f]) * 2 |
         (uint)(ushort)(&DAT_015352a8)[param_1 & 0x1f];
}

// FUN_00700c80 @ 0x00700c80 (SporeApp(V2).c:444237)
undefined4 FUN_00700c80(float *param_1, float *param_2, float *param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  undefined3 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar6 = *param_1 - *param_3;
  fVar2 = param_2[2] - param_1[2];
  fVar7 = param_1[1] - param_3[1];
  fVar8 = param_1[2] - param_3[2];
  fVar3 = fVar2 * fVar8 + fVar5 * fVar7 + fVar4 * fVar6;
  fVar4 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar2 = fVar3 * fVar3 -
          ((fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) - param_4 * param_4) * fVar4;
  if (((0.0 <= fVar2) && (fVar2 = SQRT(fVar2), fVar5 = -fVar3 - fVar2, 0.0 <= fVar2 - fVar3)) &&
     (fVar5 <= fVar4)) {
    uVar1 = (undefined3)((uint)param_5 >> 8);
    if (param_5 != (float *)0x0) {
      if (fVar5 <= 0.0) {
        *param_5 = 0.0;
        return CONCAT31(uVar1,1);
      }
      *param_5 = fVar5 / fVar4;
    }
    return CONCAT31(uVar1,1);
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_00700da0 @ 0x00700da0 (SporeApp(V2).c:444277)
uint FUN_00700da0(void *this, double param_1_, double param_2_, double param_3_, uint param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  byte param_4 = (byte)param_4_;
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)((int)this + 0x10);
  iVar5 = 1 << (param_4 & 0x1f);
  fVar7 = (float)iVar5;
  fVar6 = fVar7 * fVar1 * (param_1 - *(float *)this);
  uVar2 = (uint)ROUND(fVar6);
  if (fVar6 < (float)(int)uVar2) {
    uVar2 = uVar2 - 1;
  }
  if (((int)uVar2 < 0) || (iVar5 <= (int)uVar2)) {
    return 0xffffffff;
  }
  fVar6 = fVar7 * fVar1 * (param_2 - *(float *)((int)this + 4));
  uVar3 = (uint)ROUND(fVar6);
  if (fVar6 < (float)(int)uVar3) {
    uVar3 = uVar3 - 1;
  }
  if ((-1 < (int)uVar3) && ((int)uVar3 < iVar5)) {
    fVar7 = fVar7 * fVar1 * (param_3 - *(float *)((int)this + 8));
    uVar4 = (uint)ROUND(fVar7);
    if (fVar7 < (float)(int)uVar4) {
      uVar4 = uVar4 - 1;
    }
    if ((-1 < (int)uVar4) && ((int)uVar4 < iVar5)) {
      return ((uVar4 & 0x3ff) << 10 | uVar3 & 0x3ff) << 10 | uVar2 & 0x3ff;
    }
  }
  return 0xffffffff;
}

// FUN_00700ed0 @ 0x00700ed0 (SporeApp(V2).c:444319)
void FUN_00700ed0(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00700ee0 @ 0x00700ee0 (SporeApp(V2).c:444330)
void FUN_00700ee0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00700f90 @ 0x00700f90 (SporeApp(V2).c:444367)
void FUN_00700f90(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00700fc0 @ 0x00700fc0 (SporeApp(V2).c:444384)
void FUN_00700fc0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (puVar2 != (undefined4 *)(param_1 + 4)) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// next_e69880 @ 0x00700ff0 (SporeApp(V2).c:444401)
uint next_e69880(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00701050 @ 0x00701050 (SporeApp(V2).c:444419)
int * FUN_00701050(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_3;
  }
  *piVar1 = param_2;
  piVar1[1] = *(int *)(param_2 + 4);
  **(int **)(param_2 + 4) = (int)piVar1;
  *(int **)(param_2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  return param_1;
}

// FUN_007010b0 @ 0x007010b0 (SporeApp(V2).c:444438)
void FUN_007010b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00701110 @ 0x00701110 (SporeApp(V2).c:444458)
bool FUN_00701110(int param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + *(uint *)(param_1 + 8) * 4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + (*param_2 % *(uint *)(param_1 + 8)) * 4);
  iVar3 = iVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3 != iVar1;
}

// sym_0_list_e69ff0 @ 0x00701170 (SporeApp(V2).c:444476) [code_label, regvars]
int sym_0_list_e69ff0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f898();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  local_4 = 0;
  FUN_007010b0((int)this,(undefined4 *)*param_1,param_1);
  ExceptionList = local_c;
  return (int)this;
}

// FUN_007011d0 @ 0x007011d0 (SporeApp(V2).c:444496) [frame]
bool FUN_007011d0(void *this, void *param_1, uint param_2, uint param_3, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_4 = (float)param_4_;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
#define local_40 GHIDRA_FARR(int *, [2], 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(uint, [8], 0x20)
  
  fVar3 = param_4;
  uVar10 = param_3;
  pfVar2 = (float *)(*(int *)((int)this + 0x24) + (int)param_4 * 0x44);
  if ((param_2 & 0x100) != 0) {
    local_2c = ((float)(param_3 & 0x3ff) * *pfVar2 + *(float *)this) - *pfVar2;
    local_28 = ((float)(param_3 >> 10 & 0x3ff) * *pfVar2 + *(float *)((int)this + 4)) - *pfVar2;
    local_24 = ((float)(param_3 >> 0x14 & 0x3ff) * *pfVar2 + *(float *)((int)this + 8)) - *pfVar2;
    local_38 = *pfVar2 * 3.0 + local_2c;
    local_34 = *pfVar2 * 3.0 + local_28;
    local_30 = *pfVar2 * 3.0 + local_24;
    param_2 = FUN_00700120(param_1,&local_2c,&local_38,param_2);
  }
  if (((param_2 & 0x40) == 0) || (fVar3 == 0.0)) {
    fVar3 = pfVar2[0xf];
    if (fVar3 == 0.0) {
      if ((pfVar2[10] == 0.0) || (bVar7 = FUN_00701110((int)(pfVar2 + 7),&param_3), !bVar7))
      goto LAB_00701378;
    }
    else {
      uVar8 = FUN_00700c00(uVar10);
      if ((*(byte *)((uVar8 >> 3) + (int)fVar3) & (byte)(1 << ((byte)uVar8 & 7))) == 0)
      goto LAB_00701378;
    }
    FUN_00a3b2c0(pfVar2 + 7,local_40,&param_3);
    if (local_40[0] == *(int **)((int)pfVar2[8] + (int)pfVar2[9] * 4)) {
LAB_00701378: ;
      fVar3 = param_4;
      if (param_4 != *(float *)((int)this + 0x1c)) {
        ChildCellIDs(uVar10,(int *)local_20);
        iVar5 = *(int *)((int)this + 0x24);
        param_4 = (float)((int)fVar3 + 1);
        iVar6 = *(int *)(iVar5 + 0x3c + (int)param_4 * 0x44);
        iVar11 = (int)param_4 * 0x44;
        bVar9 = 0xff;
        if (iVar6 != 0) {
          uVar10 = FUN_00700c00(uVar10);
          bVar9 = *(byte *)(*(int *)(iVar5 + iVar11 + 0x40) + uVar10) | *(byte *)(iVar6 + uVar10);
        }
        param_3 = (uint)bVar9;
        bVar9 = 0;
        iVar11 = 0;
        uVar10 = 1;
        do {
          if (((param_3 & uVar10) != 0) &&
             (bVar7 = FUN_007011d0(this,param_1,param_2,local_20[iVar11],param_4), bVar7)) {
            bVar9 = bVar9 | '\x01' << ((byte)iVar11 & 0x1f);
          }
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
        } while (iVar11 < 8);
        return bVar9 != 0;
      }
      return false;
    }
    piVar1 = local_40[0] + 1;
    for (piVar4 = (int *)*piVar1; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
      if (*(int **)((int)this + 0x44) == *(int **)((int)this + 0x48)) {
        return true;
      }
      **(int **)((int)this + 0x44) = piVar4[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
    }
    if (param_4 != *(float *)((int)this + 0x1c)) {
      param_3 = (int)param_4 + 1;
      iVar5 = *(int *)((int)this + 0x24);
      iVar6 = *(int *)(iVar5 + 0x40 + param_3 * 0x44);
      iVar11 = param_3 * 0x44;
      if (iVar6 == 0) {
        bVar9 = *(byte *)(local_40[0] + 4);
        local_40[0] = piVar1;
      }
      else {
        local_40[0] = piVar1;
        uVar8 = FUN_00700c00(uVar10);
        bVar9 = *(byte *)(*(int *)(iVar5 + iVar11 + 0x3c) + uVar8) | *(byte *)(iVar6 + uVar8);
      }
      if (bVar9 != 0) {
        ChildCellIDs(uVar10,(int *)local_20);
        uVar10 = 1;
        iVar11 = 0;
        do {
          if (((uVar10 & bVar9) != 0) &&
             (bVar7 = FUN_007011d0(this,param_1,param_2,local_20[iVar11],(float)param_3), !bVar7)) {
            *(byte *)(local_40[0] + 3) =
                 *(byte *)(local_40[0] + 3) & ~('\x01' << ((byte)iVar11 & 0x1f));
          }
          iVar11 = iVar11 + 1;
          uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
        } while (iVar11 < 8);
      }
      return true;
    }
    *(undefined1 *)(local_40[0] + 4) = 0;
  }
  return true;
}
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_007014c0 @ 0x007014c0 (SporeApp(V2).c:444618) [frame]
void FUN_007014c0(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0xf8);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint **ppuVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(uint *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  iVar20 = *(int *)((int)this + 0x18);
  fVar4 = *(float *)((int)this + 4);
  fVar5 = *(float *)((int)this + 8);
  fVar6 = *(float *)this;
  if (iVar20 <= *(int *)((int)this + 0x1c)) {
    iVar23 = iVar20 * 0x44;
    do {
      iVar12 = *(int *)((int)this + 0x24) + iVar23;
      if ((*(int *)(iVar12 + 0x28) != 0) && (*(int *)(iVar12 + 0x3c) != 0)) {
        fVar26 = *(float *)(iVar12 + 8);
        uVar24 = 1 << ((byte)iVar20 & 0x1f);
        fVar27 = (fVar3 - fVar6) * fVar26;
        fVar28 = (fVar1 - fVar4) * fVar26;
        fVar29 = (fVar2 - fVar5) * fVar26;
        fVar26 = (*(float *)(iVar12 + 0xc) + param_1) * fVar26;
        fVar25 = fVar27 - fVar26;
        uVar21 = ~(uVar24 - 1);
        local_f4 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)local_f4) {
          local_f4 = local_f4 - 1;
        }
        fVar27 = fVar27 + fVar26;
        local_f0 = (uint)ROUND(fVar27);
        if ((float)(int)local_f0 < fVar27) {
          local_f0 = local_f0 + 1;
        }
        fVar25 = fVar28 - fVar26;
        local_e4 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)local_e4) {
          local_e4 = local_e4 - 1;
        }
        fVar28 = fVar28 + fVar26;
        local_dc = (uint)ROUND(fVar28);
        if ((float)(int)local_dc < fVar28) {
          local_dc = local_dc + 1;
        }
        fVar25 = fVar29 - fVar26;
        uVar13 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)uVar13) {
          uVar13 = uVar13 - 1;
        }
        fVar29 = fVar29 + fVar26;
        local_ec = (uint)ROUND(fVar29);
        if ((float)(int)local_ec < fVar29) {
          local_ec = local_ec + 1;
        }
        if ((uVar21 & (local_ec | uVar13 | local_dc | local_e4 | local_f0 | local_f4)) != 0) {
          if ((local_f4 & uVar21) != 0) {
            local_f4 = 0;
          }
          if ((uVar21 & local_f0) != 0) {
            local_f0 = uVar24;
          }
          if ((local_e4 & uVar21) != 0) {
            local_e4 = 0;
          }
          if ((uVar21 & local_dc) != 0) {
            local_dc = uVar24;
          }
          if ((uVar21 & uVar13) != 0) {
            uVar13 = 0;
          }
          if ((local_ec & uVar21) != 0) {
            local_ec = uVar24;
          }
        }
        iVar12 = *(int *)((int)this + 0x24) + iVar23;
        iVar7 = *(int *)(iVar12 + 0x3c);
        iVar8 = *(int *)(iVar12 + 0x40);
        local_d4 = 0;
        uVar21 = local_e4;
        if ((int)local_ec <= (int)uVar13) {
          return;
        }
        do {
          for (; (int)uVar21 < (int)local_dc; uVar21 = uVar21 + 1) {
            if ((int)local_f4 < (int)local_f0) {
              uVar24 = local_f4;
              do {
                uVar18 = ((((uint)(ushort)(&DAT_015352a8)[uVar24 >> 5] |
                           ((uint)(ushort)(&DAT_015352a8)[uVar13 >> 5] * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar21 >> 5]) * 2) << 0xd |
                          (uint)(ushort)(&DAT_015352a8)[uVar13 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar21 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar24 & 0x1f];
                uVar14 = 1 << ((byte)uVar18 & 7);
                uVar18 = uVar18 >> 3;
                if ((*(byte *)(uVar18 + iVar7) & (byte)uVar14) != 0) {
                  iVar9 = *(int *)(iVar12 + 0x20);
                  uVar22 = *(uint *)(iVar12 + 0x24);
                  puVar10 = *(uint **)(iVar9 + uVar22 * 4);
                  local_98 = (int *)(iVar9 + uVar22 * 4);
                  uVar19 = (uVar13 << 10 | uVar21) << 10 | uVar24;
                  uVar22 = uVar19 % uVar22;
                  local_84 = *(int *)(iVar9 + uVar22 * 4);
                  if (local_84 == 0) {
                    local_9c = *local_98;
                    piVar15 = &local_9c;
                  }
                  else {
                    local_80 = iVar9 + uVar22 * 4;
                    piVar15 = &local_84;
                  }
                  if ((uint *)*piVar15 != puVar10) {
                    for (local_94 = *(uint **)(iVar9 + uVar22 * 4); local_94 != (uint *)0x0;
                        local_94 = (uint *)local_94[5]) {
                      if (uVar19 == *local_94) {
                        local_90 = iVar9 + uVar22 * 4;
                        ppuVar16 = &local_94;
                        goto LAB_00701883;
                      }
                    }
                    local_88 = local_98;
                    local_8c = (uint *)*local_98;
                    ppuVar16 = &local_8c;
LAB_00701883: ;
                    puVar11 = *ppuVar16;
                    if (puVar11 != puVar10) {
                      pfVar17 = (float *)(*(int *)((int)this + 0x24) + iVar23);
                      fVar26 = *pfVar17;
                      fVar25 = *param_2 - ((float)(uVar24 & 0x3ff) * fVar26 + pfVar17[4]);
                      fVar27 = param_2[1] - ((float)(uVar19 >> 10 & 0x3ff) * fVar26 + pfVar17[5]);
                      fVar26 = param_2[2] - ((float)(uVar19 >> 0x14 & 0x3ff) * fVar26 + pfVar17[6]);
                      if (fVar26 * fVar26 + fVar27 * fVar27 + fVar25 * fVar25 <
                          (pfVar17[3] + param_1) * (pfVar17[3] + param_1)) {
                        for (puVar10 = (uint *)puVar11[1]; puVar10 != puVar11 + 1;
                            puVar10 = (uint *)*puVar10) {
                          if (*(uint **)((int)this + 0x44) == *(uint **)((int)this + 0x48)) {
                            return;
                          }
                          **(uint **)((int)this + 0x44) = puVar10[2];
                          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
                        }
                      }
                    }
                  }
                }
                local_d4 = local_d4 | *(byte *)(uVar18 + iVar8) & uVar14;
                uVar24 = uVar24 + 1;
              } while ((int)uVar24 < (int)local_f0);
            }
          }
          uVar13 = uVar13 + 1;
          uVar21 = local_e4;
        } while ((int)uVar13 < (int)local_ec);
        if (local_d4 == 0) {
          return;
        }
      }
      iVar20 = iVar20 + 1;
      iVar23 = iVar23 + 0x44;
    } while (iVar20 <= *(int *)((int)this + 0x1c));
  }
  return;
}
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e4
#undef local_dc
#undef local_d4
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80

// FUN_00701a00 @ 0x00701a00 (SporeApp(V2).c:444826) [frame]
void FUN_00701a00(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xb0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint **ppuVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)this;
  fVar5 = *param_2;
  iVar27 = *(int *)((int)this + 0x18);
  fVar6 = *(float *)((int)this + 8);
  fVar7 = *(float *)((int)this + 4);
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  if (iVar27 <= *(int *)((int)this + 0x1c)) {
    iVar28 = iVar27 * 0x44;
    do {
      iVar17 = *(int *)((int)this + 0x24) + iVar28;
      if ((*(int *)(iVar17 + 0x28) != 0) && (*(int *)(iVar17 + 0x3c) != 0)) {
        fVar10 = *(float *)(iVar17 + 0xc);
        fVar11 = *(float *)(iVar17 + 8);
        local_ac = (uint)ROUND(((fVar1 - fVar4) - fVar10) * fVar11);
        local_a4 = (uint)ROUND(((fVar5 - fVar4) + fVar10) * fVar11);
        local_a8 = (uint)ROUND(((fVar2 - fVar7) - fVar10) * fVar11);
        local_94 = (uint)ROUND(((fVar8 - fVar7) + fVar10) * fVar11);
        uVar18 = (uint)ROUND(((fVar3 - fVar6) - fVar10) * fVar11);
        local_a0 = (uint)ROUND(((fVar9 - fVar6) + fVar10) * fVar11);
        uVar25 = 1 << ((byte)iVar27 & 0x1f);
        uVar19 = ~(uVar25 - 1);
        if ((uVar19 & (local_a0 | uVar18 | local_94 | local_a8 | local_a4 | local_ac)) != 0) {
          if ((local_ac & uVar19) != 0) {
            local_ac = 0;
          }
          if ((local_a4 & uVar19) != 0) {
            local_a4 = uVar25;
          }
          if ((local_a8 & uVar19) != 0) {
            local_a8 = 0;
          }
          if ((local_94 & uVar19) != 0) {
            local_94 = uVar25;
          }
          if ((uVar18 & uVar19) != 0) {
            uVar18 = 0;
          }
          if ((local_a0 & uVar19) != 0) {
            local_a0 = uVar25;
          }
        }
        iVar17 = *(int *)((int)this + 0x24);
        iVar12 = *(int *)(iVar17 + 0x3c + iVar28);
        iVar13 = *(int *)(iVar17 + 0x40 + iVar28);
        local_88 = 0;
        uVar19 = local_a8;
        if ((int)local_a0 <= (int)uVar18) {
          return;
        }
        do {
          for (; (int)uVar19 < (int)local_94; uVar19 = uVar19 + 1) {
            if ((int)local_ac < (int)local_a4) {
              uVar25 = local_ac;
              do {
                uVar23 = (((((uint)(ushort)(&DAT_015352a8)[uVar18 >> 5] * 2 |
                            (uint)(ushort)(&DAT_015352a8)[uVar19 >> 5]) * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar25 >> 5]) << 0xd |
                          (uint)(ushort)(&DAT_015352a8)[uVar18 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar19 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar25 & 0x1f];
                uVar20 = 1 << ((byte)uVar23 & 7);
                uVar23 = uVar23 >> 3;
                if ((*(byte *)(uVar23 + iVar12) & (byte)uVar20) != 0) {
                  iVar14 = *(int *)(iVar17 + iVar28 + 0x20);
                  uVar26 = *(uint *)(iVar17 + iVar28 + 0x24);
                  puVar15 = *(uint **)(iVar14 + uVar26 * 4);
                  local_28 = (int *)(iVar14 + uVar26 * 4);
                  uVar24 = (uVar18 << 10 | uVar19) << 10 | uVar25;
                  uVar26 = uVar24 % uVar26;
                  local_3c = *(int *)(iVar14 + uVar26 * 4);
                  if (local_3c == 0) {
                    local_2c = *local_28;
                    piVar21 = &local_2c;
                  }
                  else {
                    local_38 = iVar14 + uVar26 * 4;
                    piVar21 = &local_3c;
                  }
                  local_1c = (uint *)*piVar21;
                  local_18 = piVar21[1];
                  if ((uint *)*piVar21 != puVar15) {
                    for (local_34 = *(uint **)(iVar14 + uVar26 * 4); local_34 != (uint *)0x0;
                        local_34 = (uint *)local_34[5]) {
                      if (uVar24 == *local_34) {
                        local_30 = iVar14 + uVar26 * 4;
                        ppuVar22 = &local_34;
                        goto LAB_00701d6f;
                      }
                    }
                    local_20 = local_28;
                    local_24 = (uint *)*local_28;
                    ppuVar22 = &local_24;
LAB_00701d6f: ;
                    if (*ppuVar22 != puVar15) {
                      puVar15 = *ppuVar22 + 1;
                      for (puVar16 = (uint *)*puVar15; puVar16 != puVar15;
                          puVar16 = (uint *)*puVar16) {
                        if (*(uint **)((int)this + 0x44) == *(uint **)((int)this + 0x48)) {
                          return;
                        }
                        **(uint **)((int)this + 0x44) = puVar16[2];
                        *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
                      }
                    }
                  }
                }
                local_88 = local_88 | *(byte *)(uVar23 + iVar13) & uVar20;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)local_a4);
            }
          }
          uVar18 = uVar18 + 1;
          uVar19 = local_a8;
        } while ((int)uVar18 < (int)local_a0);
        if (local_88 == 0) {
          return;
        }
      }
      iVar27 = iVar27 + 1;
      iVar28 = iVar28 + 0x44;
    } while (iVar27 <= *(int *)((int)this + 0x1c));
  }
  return;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_88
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

// FUN_00701e40 @ 0x00701e40 (SporeApp(V2).c:445005) [code_label, frame]
void FUN_00701e40(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_00701fea();
  extern uint LAB_00702147();
  extern uint LAB_007022a2();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint **ppuVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
  
  fVar30 = *param_1 - *(float *)this;
  fVar31 = param_1[1] - *(float *)((int)this + 4);
  fVar20 = (*param_2 - *(float *)this) - fVar30;
  iVar19 = *(int *)((int)this + 0x18);
  fVar26 = param_2[2] - *(float *)((int)this + 8);
  fVar29 = param_1[2] - *(float *)((int)this + 8);
  fVar23 = (param_2[1] - *(float *)((int)this + 4)) - fVar31;
  if (iVar19 <= *(int *)((int)this + 0x1c)) {
    iVar18 = iVar19 * 0x44;
    do {
      pfVar15 = (float *)(*(int *)((int)this + 0x24) + iVar18);
      if ((pfVar15[10] != 0.0) && (fVar3 = pfVar15[0xf], fVar3 != 0.0)) {
        fVar4 = pfVar15[0x10];
        fVar28 = pfVar15[1] * 2.0;
        fVar1 = pfVar15[2];
        fVar2 = *pfVar15;
        uVar17 = 1 << ((byte)iVar19 & 0x1f);
        local_104 = 0;
        fVar21 = fVar29;
        fVar22 = fVar26;
        if (fVar26 < fVar29) {
          fVar21 = fVar26;
          fVar22 = fVar29;
        }
        fVar21 = (fVar21 - fVar28) * fVar1;
        uVar7 = (uint)ROUND(fVar21);
        if (fVar21 < (float)(int)uVar7) {
          uVar7 = uVar7 - 1;
        }
        fVar21 = (fVar22 + fVar28) * fVar1;
        local_114 = (uint)ROUND(fVar21);
        if ((float)(int)local_114 < fVar21) {
          local_114 = local_114 + 1;
        }
        if ((int)local_114 < 1) {
          local_114 = 0;
          uVar7 = 0;
        }
        else {
          uVar8 = uVar17;
          if ((int)uVar7 < (int)uVar17) {
            if ((int)uVar7 < 0) {
              uVar7 = 0;
            }
            uVar8 = uVar7;
            if ((int)local_114 < (int)uVar17) goto LAB_00701fea;
          }
          uVar7 = uVar8;
          local_114 = uVar17;
        }
LAB_00701fea: ;
        if ((int)local_114 <= (int)uVar7) {
          return;
        }
        do {
          local_108 = 0.0;
          fVar21 = 1.0;
          if (0.0 < ABS(fVar26 - fVar29)) {
            fVar27 = 1.0 / (fVar26 - fVar29);
            fVar24 = ((float)(int)uVar7 * fVar2 - fVar29) * fVar27;
            fVar27 = (((float)(int)uVar7 * fVar2 + fVar2) - fVar29) * fVar27;
            fVar22 = fVar27;
            if (fVar27 < fVar24) {
              fVar22 = fVar24;
              fVar24 = fVar27;
            }
            if (0.0 <= fVar22) {
              if (fVar24 <= 1.0) {
                if (0.0 < fVar24) {
                  local_108 = fVar24;
                }
                if (fVar22 < 1.0) {
                  fVar21 = fVar22;
                }
              }
              else {
                local_108 = 1.0;
              }
            }
            else {
              fVar21 = 0.0;
            }
          }
          fVar27 = fVar23 * local_108 + fVar31;
          fVar24 = fVar23 * fVar21 + fVar31;
          fVar22 = fVar27;
          if (fVar24 < fVar27) {
            fVar22 = fVar24;
            fVar24 = fVar27;
          }
          fVar22 = (fVar22 - fVar28) * fVar1;
          uVar8 = (uint)ROUND(fVar22);
          if (fVar22 < (float)(int)uVar8) {
            uVar8 = uVar8 - 1;
          }
          fVar22 = (fVar24 + fVar28) * fVar1;
          local_11c = (uint)ROUND(fVar22);
          if ((float)(int)local_11c < fVar22) {
            local_11c = local_11c + 1;
          }
          if ((int)local_11c < 1) {
            local_11c = 0;
            uVar8 = 0;
          }
          else {
            uVar9 = uVar17;
            if ((int)uVar8 < (int)uVar17) {
              if ((int)uVar8 < 0) {
                uVar8 = 0;
              }
              uVar9 = uVar8;
              if ((int)local_11c < (int)uVar17) goto LAB_00702147;
            }
            uVar8 = uVar9;
            local_11c = uVar17;
          }
LAB_00702147: ;
          if ((int)uVar8 < (int)local_11c) {
            do {
              fVar22 = fVar21;
              fVar24 = local_108;
              if (0.0 < ABS(fVar23)) {
                fVar25 = ((float)(int)uVar8 * fVar2 - fVar31) * (1.0 / fVar23);
                fVar22 = (((float)(int)uVar8 * fVar2 + fVar2) - fVar31) * (1.0 / fVar23);
                fVar27 = fVar22;
                if (fVar22 < fVar25) {
                  fVar27 = fVar25;
                  fVar25 = fVar22;
                }
                fVar22 = local_108;
                if ((local_108 <= fVar27) && (fVar22 = fVar21, fVar24 = fVar21, fVar25 <= fVar21)) {
                  fVar24 = local_108;
                  if (local_108 < fVar25) {
                    fVar24 = fVar25;
                  }
                  if (fVar27 < fVar21) {
                    fVar22 = fVar27;
                  }
                }
              }
              fVar27 = fVar20 * fVar24 + fVar30;
              fVar24 = fVar20 * fVar22 + fVar30;
              fVar22 = fVar27;
              if (fVar24 < fVar27) {
                fVar22 = fVar24;
                fVar24 = fVar27;
              }
              fVar22 = (fVar22 - fVar28) * fVar1;
              uVar9 = (uint)ROUND(fVar22);
              if (fVar22 < (float)(int)uVar9) {
                uVar9 = uVar9 - 1;
              }
              fVar22 = (fVar24 + fVar28) * fVar1;
              local_118 = (uint)ROUND(fVar22);
              if ((float)(int)local_118 < fVar22) {
                local_118 = local_118 + 1;
              }
              if ((int)local_118 < 1) {
                local_118 = 0;
                uVar9 = 0;
              }
              else {
                uVar10 = uVar17;
                if ((int)uVar9 < (int)uVar17) {
                  if ((int)uVar9 < 0) {
                    uVar9 = 0;
                  }
                  uVar10 = uVar9;
                  if ((int)local_118 < (int)uVar17) goto LAB_007022a2;
                }
                uVar9 = uVar10;
                local_118 = uVar17;
              }
LAB_007022a2: ;
              if ((int)uVar9 < (int)local_118) {
                do {
                  uVar13 = (((((uint)(ushort)(&DAT_015352a8)[uVar7 >> 5] * 2 |
                              (uint)(ushort)(&DAT_015352a8)[uVar8 >> 5]) * 2 |
                             (uint)(ushort)(&DAT_015352a8)[uVar9 >> 5]) << 0xd |
                            (uint)(ushort)(&DAT_015352a8)[uVar7 & 0x1f]) * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar8 & 0x1f]) * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar9 & 0x1f];
                  uVar10 = 1 << ((byte)uVar13 & 7);
                  uVar13 = uVar13 >> 3;
                  if ((*(byte *)(uVar13 + (int)fVar3) & (byte)uVar10) != 0) {
                    fVar22 = pfVar15[8];
                    fVar24 = pfVar15[9];
                    puVar5 = *(uint **)((int)fVar22 + (int)fVar24 * 4);
                    local_98 = (int *)((int)fVar22 + (int)fVar24 * 4);
                    uVar14 = (uVar7 << 10 | uVar8) << 10 | uVar9;
                    uVar16 = uVar14 % (uint)fVar24;
                    local_94 = *(int *)((int)fVar22 + uVar16 * 4);
                    if (local_94 == 0) {
                      local_9c = *local_98;
                      piVar11 = &local_9c;
                    }
                    else {
                      local_90 = (int)fVar22 + uVar16 * 4;
                      piVar11 = &local_94;
                    }
                    local_84 = (uint *)*piVar11;
                    local_80 = piVar11[1];
                    if ((uint *)*piVar11 != puVar5) {
                      for (local_8c = *(uint **)((int)fVar22 + uVar16 * 4); local_8c != (uint *)0x0;
                          local_8c = (uint *)local_8c[5]) {
                        if (uVar14 == *local_8c) {
                          local_88 = (int)fVar22 + uVar16 * 4;
                          ppuVar12 = &local_8c;
                          goto LAB_00702421;
                        }
                      }
                      local_78 = local_98;
                      local_7c = (uint *)*local_98;
                      ppuVar12 = &local_7c;
LAB_00702421: ;
                      if (*ppuVar12 != puVar5) {
                        puVar5 = *ppuVar12 + 1;
                        for (puVar6 = (uint *)*puVar5; puVar6 != puVar5; puVar6 = (uint *)*puVar6) {
                          if (*(uint **)((int)this + 0x44) == *(uint **)((int)this + 0x48)) {
                            return;
                          }
                          **(uint **)((int)this + 0x44) = puVar6[2];
                          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
                        }
                      }
                    }
                  }
                  local_104 = local_104 | *(byte *)(uVar13 + (int)fVar4) & uVar10;
                  uVar9 = uVar9 + 1;
                } while ((int)uVar9 < (int)local_118);
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)local_11c);
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)local_114);
        if (local_104 == 0) {
          return;
        }
      }
      iVar19 = iVar19 + 1;
      iVar18 = iVar18 + 0x44;
    } while (iVar19 <= *(int *)((int)this + 0x1c));
  }
  return;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_108
#undef local_104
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

// FUN_00702500 @ 0x00702500 (SporeApp(V2).c:445304) [code_label, regvars]
void FUN_00702500(int *param_1)
{
  extern uint LAB_0120f8b8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007075e0(param_1);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00702550 @ 0x00702550 (SporeApp(V2).c:445325)
void FUN_00702550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 2) * -4),param_1,sVar2);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_007025f0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Graphics",0);
LAB_007025f0: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 1,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00702660 @ 0x00702660 (SporeApp(V2).c:445380)
void FUN_00702660(int param_1, uint param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_4 * 4);
      while (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        puVar3 = *(undefined4 **)(iVar4 + 4);
        while (puVar3 != (undefined4 *)(iVar4 + 4)) {
          puVar2 = (undefined4 *)*puVar3;
          FUN_00f47380((int)puVar3);
          puVar3 = puVar2;
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_007026d0 @ 0x007026d0 (SporeApp(V2).c:445413)
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
int FUN_007026d0(void *this, void *param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  *(bool *)((int)this + 0x80) = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x40) != 0;
  *(int *)((int)this + 0x44) = param_3;
  *(int *)((int)this + 0x48) = param_3 + param_2 * 4;
  FUN_007011d0(this,param_1,0x100,0,0.0);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_3 >> 2;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00702760 @ 0x00702760 (SporeApp(V2).c:445443)
int FUN_00702760(void *this, double param_1_, float *param_2, int param_3, int param_4)
{
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  *(int *)((int)this + 0x44) = param_4;
  *(int *)((int)this + 0x48) = param_4 + param_3 * 4;
  FUN_007014c0(this,param_1,param_2);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_4 >> 2;
}

// FUN_007027e0 @ 0x007027e0 (SporeApp(V2).c:445472)
int FUN_007027e0(void *this, float *param_1, float *param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 < 1) {
    return 0;
  }
  *(int *)((int)this + 0x44) = param_4;
  *(int *)((int)this + 0x48) = param_4 + param_3 * 4;
  FUN_00701a00(this,param_1,param_2);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_4 >> 2;
}

// FUN_00702860 @ 0x00702860 (SporeApp(V2).c:445501)
int FUN_00702860(void *this, float *param_1, float *param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 < 1) {
    return 0;
  }
  *(int *)((int)this + 0x44) = param_5;
  *(int *)((int)this + 0x48) = param_5 + param_4 * 4;
  FUN_00701e40(this,param_1,param_2);
  puVar2 = *(undefined4 **)((int)this + 0x38);
  if (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48)) {
    do {
      if (puVar2 == (undefined4 *)((int)this + 0x38)) break;
      **(undefined4 **)((int)this + 0x44) = puVar2[2];
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
      puVar2 = (undefined4 *)*puVar2;
    } while (*(uint *)((int)this + 0x44) < *(uint *)((int)this + 0x48));
  }
  iVar1 = *(int *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return iVar1 - param_5 >> 2;
}

// FUN_007028e0 @ 0x007028e0 (SporeApp(V2).c:445531)
int * FUN_007028e0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x14);
  }
  else {
    for (iVar3 = *(int *)(iVar1 + 0x14); iVar3 != param_2; iVar3 = *(int *)(iVar3 + 0x14)) {
      iVar1 = iVar3;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  }
  puVar4 = *(undefined4 **)(param_2 + 4);
  while (puVar4 != (undefined4 *)(param_2 + 4)) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// DoAllocateNode_e6c8d0 @ 0x00702980 (SporeApp(V2).c:445570) [code_label, regvars]
undefined4 * DoAllocateNode_e6c8d0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    sym_0_list_e69ff0(puVar1 + 1,param_1 + 1);
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 4);
  }
  puVar1[5] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// sym_0_hashtable_e6c970 @ 0x00702a10 (SporeApp(V2).c:445596)
undefined4 * sym_0_hashtable_e6c970(void *this, undefined4 *param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) != 0) {
    _Size = *(int *)((int)this + 8) * 4;
    _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
    memset(_Dst,0,_Size);
    *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
    *(void **)((int)this + 4) = _Dst;
    param_1 = (undefined4 *)0x0;
    if (puVar2[2] != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 4) + (int)param_1 * 4);
        for (puVar1 = *(undefined4 **)((int)param_1 * 4 + puVar2[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[5]) {
          puVar3 = DoAllocateNode_e6c8d0(puVar1);
          *puVar4 = puVar3;
          puVar4 = puVar3 + 5;
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while (param_1 < (undefined4 *)puVar2[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}

// FUN_00702af0 @ 0x00702af0 (SporeApp(V2).c:445643) [frame]
int FUN_00702af0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(byte, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar9 = (int *)(*(int *)(*(int *)((int)this + 0x60) + (param_1 >> 7) * 4) + 4 +
                  (param_1 & 0x7f) * 0x10);
  puVar1 = (uint *)(piVar9 + 1);
  local_24 = 0;
  local_14 = piVar9;
  if (piVar9[1] == -1) {
    iVar8 = ((int *)piVar9[2])[2];
    piVar9 = *(int **)(*(int *)piVar9[2] + 4);
    *(int *)piVar9[1] = *piVar9;
    *(int *)(*piVar9 + 4) = piVar9[1];
    FUN_00f47380((int)piVar9);
    return iVar8;
  }
  iVar8 = *(int *)((int)this + 0x24) + *piVar9 * 0x44;
  FUN_00a3b2c0((void *)(iVar8 + 0x1c),&local_10,puVar1);
  if (local_10 != *(int *)(*(int *)(iVar8 + 0x20) + *(int *)(iVar8 + 0x24) * 4)) {
    local_24 = ((int *)piVar9[2])[2];
    piVar2 = *(int **)(*(int *)piVar9[2] + 4);
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_00f47380((int)piVar2);
    if (*(int **)(local_10 + 4) == (int *)(local_10 + 4)) {
      iVar10 = *piVar9;
      if ((0 < iVar10) && (*(char *)(local_10 + 0x10) == '\0')) {
        GetParentChildInfo(*puVar1,&local_1c,(uint *)local_18);
        this_00 = (void *)(*(int *)((int)this + 0x24) + 0x1c + (iVar10 + -1) * 0x44);
        FUN_00a3b2c0(this_00,local_8,&local_1c);
        if (local_8[0] != *(int *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4)) {
          *(byte *)(local_8[0] + 0x10) =
               *(byte *)(local_8[0] + 0x10) & ~('\x01' << (local_18[0] & 0x1f));
        }
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        uVar5 = FUN_00700c00(*puVar1);
        uVar11 = uVar5 >> 3;
        pbVar7 = (byte *)(*(int *)(iVar8 + 0x3c) + uVar11);
        *pbVar7 = *pbVar7 & ~('\x01' << ((byte)uVar5 & 7));
        iVar10 = *piVar9;
        if (0 < iVar10) {
          iVar6 = iVar10 * 0x44;
          do {
            iVar3 = *(int *)((int)this + 0x24);
            piVar9 = local_14;
            if (((*(int *)(iVar6 + -8 + iVar3) == 0) ||
                (*(char *)(uVar11 + *(int *)(iVar6 + 0x3c + iVar3)) != '\0')) ||
               (*(char *)(uVar11 + *(int *)(iVar6 + 0x40 + iVar3)) != '\0')) break;
            iVar10 = iVar10 + -1;
            bVar4 = (byte)uVar11;
            iVar6 = iVar10 * 0x44;
            uVar11 = (int)uVar11 >> 3;
            pbVar7 = (byte *)(*(int *)(iVar6 + 0x40 + iVar3) + uVar11);
            *pbVar7 = *pbVar7 & ~(byte)(1 << (bVar4 & 7));
          } while (0 < iVar10);
        }
      }
      FUN_007028e0((void *)(iVar8 + 0x1c),local_8,local_10,local_c);
      if (*(int *)(iVar8 + 0x28) == 0) {
        iVar8 = *piVar9;
        iVar10 = *(int *)((int)this + 0x1c);
        if (iVar8 == iVar10) {
          if (iVar8 == *(int *)((int)this + 0x18)) {
            *(undefined4 *)((int)this + 0x1c) = 0;
            *(undefined4 *)((int)this + 0x18) = 1000;
            return local_24;
          }
          if (iVar8 == iVar10) {
            *(int *)((int)this + 0x1c) = iVar10 + -1;
            if (iVar10 + -1 < *(int *)((int)this + 0x18)) {
              return local_24;
            }
            do {
              if (*(int *)(*(int *)((int)this + 0x24) + 0x28 + *(int *)((int)this + 0x1c) * 0x44) !=
                  0) {
                return local_24;
              }
              *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
            } while (*(int *)((int)this + 0x18) <= *(int *)((int)this + 0x1c));
            return local_24;
          }
        }
        if ((iVar8 == *(int *)((int)this + 0x18)) &&
           (iVar8 = *(int *)((int)this + 0x18) + 1, *(int *)((int)this + 0x18) = iVar8,
           iVar8 < iVar10)) {
          do {
            if (*(int *)(*(int *)((int)this + 0x24) + 0x28 + *(int *)((int)this + 0x18) * 0x44) != 0
               ) {
              return local_24;
            }
            *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
          } while (*(int *)((int)this + 0x18) < *(int *)((int)this + 0x1c));
        }
      }
    }
  }
  return local_24;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00702da0 @ 0x00702da0 (SporeApp(V2).c:445765)
void FUN_00702da0(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((param_1 & 0x7f) * 0x10 +
                   *(int *)(*(int *)((int)this + 0x60) + (param_1 >> 7) * 4));
  *puVar1 = *(uint *)((int)this + 0x7c) & 0x3fffffff | *puVar1 & 0xc0000000 | 0x80000000;
  *(uint *)((int)this + 0x7c) = param_1;
  if (*(uint *)((int)this + 0x78) == param_1) {
    uVar2 = next_e69880((void *)((int)this + 0x60),param_1);
    *(uint *)((int)this + 0x78) = uVar2;
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
  FUN_00702af0(this,param_1);
  return;
}

// FUN_00702e00 @ 0x00702e00 (SporeApp(V2).c:445786) [frame]
void FUN_00702e00(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0x800,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00702550(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4

// FUN_00702e70 @ 0x00702e70 (SporeApp(V2).c:445816)
void FUN_00702e70(int param_1)
{
  FUN_00702660(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00702ea0 @ 0x00702ea0 (SporeApp(V2).c:445829) [frame]
void FUN_00702ea0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = DoAllocateNode_e6c8d0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00700ee0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[5] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[5];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00702f60 @ 0x00702f60 (SporeApp(V2).c:445875) [code_label, frame, regvars]
undefined4 * FUN_00702f60(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120f8d8();
#define local_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f8d8;
  local_c = ExceptionList;
  if (this != param_1) {
    ExceptionList = &local_c;
    sym_0_hashtable_e6c970(local_2c,param_1);
    local_4 = 0;
    FUN_00dc8ba0(this,(int)local_2c);
    FUN_00702660(local_28,local_24);
    local_20 = 0;
    if (1 < local_24) {
      FUN_00f47380(local_28);
    }
  }
  ExceptionList = local_c;
  return this;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00702ff0 @ 0x00702ff0 (SporeApp(V2).c:445906)
void FUN_00702ff0(int param_1)
{
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x3c));
    FUN_00f47380(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  FUN_00702660(*(int *)(param_1 + 0x20),*(uint *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (1 < *(uint *)(param_1 + 0x24)) {
    FUN_00f47380(*(int *)(param_1 + 0x20));
  }
  return;
}

// sym_0cGrid @ 0x00703050 (SporeApp(V2).c:445925)
undefined4 * sym_0cGrid(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  sym_0_hashtable_e6c970((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  return this;
}

// FUN_007030a0 @ 0x007030a0 (SporeApp(V2).c:445943) [code_label, regvars]
int * FUN_007030a0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x11) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      sym_0_hashtable_e6c970(puVar1 + 7,param_2 + 7);
      puVar1[0xf] = param_2[0xf];
      puVar1[0x10] = param_2[0x10];
    }
    *param_1 = *param_1 + 0x44;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00703160 @ 0x00703160 (SporeApp(V2).c:445978) [code_label, regvars]
void FUN_00703160(int param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_01210971();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  local_c = ExceptionList;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x18);
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (puVar1 != (undefined4 *)0x18) {
        puVar1[-6] = *param_3;
        puVar1[-5] = param_3[1];
        puVar1[-4] = param_3[2];
        puVar1[-3] = param_3[3];
        puVar1[-2] = param_3[4];
        puVar1[-1] = param_3[5];
        *puVar1 = param_3[6];
        sym_0_hashtable_e6c970(puVar1 + 1,param_3 + 7);
        puVar1[9] = param_3[0xf];
        puVar1[10] = param_3[0x10];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x11;
    } while (param_2 != 0);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00703210 @ 0x00703210 (SporeApp(V2).c:446015) [code_label, regvars]
undefined4 * FUN_00703210(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  if (param_1 != param_2) {
    puVar1 = param_1 + 6;
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = puVar1[-5];
        param_3[2] = puVar1[-4];
        param_3[3] = puVar1[-3];
        param_3[4] = puVar1[-2];
        param_3[5] = puVar1[-1];
        param_3[6] = *puVar1;
        sym_0_hashtable_e6c970(param_3 + 7,puVar1 + 1);
        param_3[0xf] = puVar1[9];
        param_3[0x10] = puVar1[10];
      }
      param_1 = param_1 + 0x11;
      param_3 = param_3 + 0x11;
      puVar1 = puVar1 + 0x11;
    } while (param_1 != param_2);
    ExceptionList = local_c;
    return param_3;
  }
  return param_3;
}

// FUN_007032e0 @ 0x007032e0 (SporeApp(V2).c:446054)
int FUN_007032e0(int param_1, int param_2, int param_3)
{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x24);
    do {
      if (puVar1[6] != 0) {
        FUN_00f47380(puVar1[6]);
        FUN_00f47380(puVar1[7]);
        puVar1[6] = 0;
        puVar1[7] = 0;
      }
      FUN_00702660(puVar1[-1],*puVar1);
      puVar1[1] = 0;
      if (1 < *puVar1) {
        FUN_00f47380(puVar1[-1]);
      }
      param_1 = param_1 + 0x44;
      puVar1 = puVar1 + 0x11;
      param_3 = param_3 + 0x44;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00703360 @ 0x00703360 (SporeApp(V2).c:446084) [code_label, frame, regvars]
int FUN_00703360(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120f900();
  int ***pppiVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(int **, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f900;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3b2c0(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &local_30;
  local_24 = 0;
  local_20 = *param_1;
  local_4 = 0;
  local_2c = local_30;
  sym_0_list_e69ff0(local_1c,local_30);
  local_10 = local_24;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00702ea0(this,local_3c,&local_20);
  if ((int ***)local_1c[0] != local_1c) {
    do {
      pppiVar1 = (int ***)*local_1c[0];
      FUN_00f47380((int)local_1c[0]);
      local_1c[0] = (int **)pppiVar1;
    } while (pppiVar1 != local_1c);
  }
  pppuVar3 = (undefined4 ***)local_30;
  if ((undefined4 ***)local_30 != &local_30) {
    do {
      pppuVar2 = (undefined4 ***)*pppuVar3;
      FUN_00f47380((int)pppuVar3);
      pppuVar3 = pppuVar2;
    } while (pppuVar2 != &local_30);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00703470 @ 0x00703470 (SporeApp(V2).c:446140)
uint FUN_00703470(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar8 = *(uint *)((int)this + 0x1c);
  if (uVar8 == 0x3fffffff) {
    uVar1 = param_1[2];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar8 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    FUN_00702e00(this);
    puVar6 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0x10 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x80000000;
    }
    if (uVar8 != 0) {
      puVar7 = (uint *)((uVar8 - 1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (uVar8 - 1 >> 7) * 4));
      *puVar7 = *puVar7 & 0xbfffffff;
    }
    iVar4 = (uVar8 >> 7) * 4;
    iVar5 = (uVar8 & 0x7f) * 0x10;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 | 0x40000000;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 & 0x7fffffff;
    puVar6 = (undefined4 *)(*(int *)(iVar4 + *(int *)this) + 4 + iVar5);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar1;
    }
  }
  else {
    iVar4 = (uVar8 >> 7) * 4;
    iVar5 = (uVar8 & 0x7f) * 0x10;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar5 + *(int *)(iVar4 + *(int *)this)) & 0x3fffffff;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 & 0x7fffffff;
    puVar6 = (undefined4 *)(*(int *)(iVar4 + *(int *)this) + 4 + iVar5);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *param_1;
      puVar6[1] = param_1[1];
      puVar6[2] = param_1[2];
    }
  }
  if (uVar8 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar8;
  }
  return uVar8;
}

// FUN_007035a0 @ 0x007035a0 (SporeApp(V2).c:446203)
void FUN_007035a0(uint param_1, uint param_2)
{
  uint *puVar1;
  int iVar2;
  
  if (param_1 < param_2) {
    puVar1 = (uint *)(param_1 + 0x24);
    iVar2 = ((param_2 - param_1) - 1) / 0x44 + 1;
    do {
      if (puVar1[6] != 0) {
        FUN_00f47380(puVar1[6]);
        FUN_00f47380(puVar1[7]);
        puVar1[6] = 0;
        puVar1[7] = 0;
      }
      FUN_00702660(puVar1[-1],*puVar1);
      puVar1[1] = 0;
      if (1 < *puVar1) {
        FUN_00f47380(puVar1[-1]);
      }
      puVar1 = puVar1 + 0x11;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00703620 @ 0x00703620 (SporeApp(V2).c:446233)
undefined4 * FUN_00703620(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    FUN_00702f60(param_3 + 7,param_1 + 7);
    param_3[0xf] = param_1[0xf];
    param_3[0x10] = param_1[0x10];
    param_1 = param_1 + 0x11;
    param_3 = param_3 + 0x11;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00703690 @ 0x00703690 (SporeApp(V2).c:446258)
int FUN_00703690(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x44;
    *(undefined4 *)(param_3 + -0x44) = *(undefined4 *)(param_2 + -0x44);
    iVar2 = param_3 + -0x44;
    *(undefined4 *)(param_3 + -0x40) = *(undefined4 *)(param_2 + -0x40);
    *(undefined4 *)(param_3 + -0x3c) = *(undefined4 *)(param_2 + -0x3c);
    *(undefined4 *)(param_3 + -0x38) = *(undefined4 *)(param_2 + -0x38);
    *(undefined4 *)(param_3 + -0x34) = *(undefined4 *)(param_2 + -0x34);
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    FUN_00702f60((void *)(param_3 + -0x28),(undefined4 *)(param_2 + -0x28));
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}

// FUN_00703700 @ 0x00703700 (SporeApp(V2).c:446288) [frame]
void FUN_00703700(void *this, int *param_1, double param_2_, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar16 = DAT_01535500 * param_2 * 2.0;
  fVar14 = 0.0;
  param_2 = 0.0;
  if (fVar16 < *(float *)(*(int *)((int)this + 0x24) + 4)) {
    iVar5 = 0;
    do {
      param_2 = fVar14;
      if (*(int *)((int)this + 0x14) <= (int)fVar14) break;
      pfVar15 = (float *)(*(int *)((int)this + 0x24) + 0x48 + iVar5);
      iVar5 = iVar5 + 0x44;
      fVar14 = (float)((int)fVar14 + 1);
      param_2 = fVar14;
    } while (fVar16 < *pfVar15);
  }
  fVar14 = param_2;
  piVar6 = (int *)FUN_00700da0(this,*param_3,param_3[1],param_3[2],SUB41(param_2,0));
  local_20 = piVar6;
  if (piVar6 == (int *)0xffffffff) {
    puVar3 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
             ((uint)param_1 & 0x7f) * 0x10);
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    piVar6 = FUN_00701050((int *)&param_1,(int)this + 0x38,(int *)&param_4);
    puVar3[2] = *piVar6;
    return;
  }
  local_1c = (float *)(*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
                      ((uint)param_1 & 0x7f) * 0x10);
  *local_1c = fVar14;
  local_1c[1] = ghidra_p2f((void *)(piVar6));
  iVar5 = (int)fVar14 * 0x44;
  pfVar15 = (float *)(*(int *)((int)this + 0x24) + iVar5);
  param_3 = pfVar15;
  local_28 = iVar5;
  local_20 = (int *)FUN_00703360(pfVar15 + 7,(uint *)&local_20);
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(int *)*local_20 == local_20);
  pfVar7 = (float *)FUN_00701050(&local_18,(int)local_20,(int *)&param_4);
  local_1c[2] = *pfVar7;
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x1c) < (int)param_2) {
      *(float *)((int)this + 0x1c) = param_2;
    }
    if ((int)param_2 < *(int *)((int)this + 0x18)) {
      *(float *)((int)this + 0x18) = param_2;
    }
    if ((int)param_2 < 7) {
      if (pfVar15[0xf] == 0.0) {
        if (param_2 == 0.0) {
          uVar13 = 4;
        }
        else {
          uVar13 = (1 << (SUB41(param_2,0) * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
        }
        pvVar8 = (void *)DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
        pfVar15[0xf] = ghidra_p2f((void *)(pvVar8));
        memset(pvVar8,0,uVar13);
        pvVar8 = (void *)DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
        pfVar15[0x10] = ghidra_p2f((void *)(pvVar8));
        memset(pvVar8,0,uVar13);
        iVar5 = local_28;
        param_1 = (int *)ghidra_f2p(param_2);
        while ((param_1 = (int *)((int)param_1 + -1), local_28 = iVar5, -1 < (int)param_1 &&
               (iVar2 = (int)param_1 * 0x44,
               *(int *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) == 0))) {
          if (param_1 == (int *)0x0) {
            uVar13 = 4;
          }
          else {
            uVar13 = (1 << ((char)param_1 * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
          }
          uVar9 = DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) = uVar9;
          uVar9 = DoAllocateBuckets_e68c90(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x40 + *(int *)((int)this + 0x24)) = uVar9;
          memset(*(void **)(iVar2 + 0x3c + *(int *)((int)this + 0x24)),0,uVar13);
          memset(*(void **)(iVar2 + 0x40 + *(int *)((int)this + 0x24)),0,uVar13);
          pfVar15 = param_3;
          iVar5 = local_28;
        }
      }
      uVar13 = FUN_00700c00((uint)piVar6);
      uVar12 = uVar13 >> 3;
      if ((*(char *)(uVar12 + (int)pfVar15[0xf]) == '\0') &&
         (*(char *)(uVar12 + (int)pfVar15[0x10]) == '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x3c + *(int *)((int)this + 0x24)) + uVar12);
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar13 & 7));
      if ((bVar4) && (param_4 = (int *)((int)param_2 + -1), -1 < (int)param_4)) {
        iVar5 = (int)param_4 * 0x44;
        bVar4 = true;
        do {
          if (!bVar4) break;
          iVar2 = *(int *)((int)this + 0x24) + iVar5;
          if (*(int *)(iVar2 + 0x3c) == 0) break;
          bVar11 = (byte)uVar12;
          uVar12 = (int)uVar12 >> 3;
          if ((*(char *)(*(int *)(iVar2 + 0x3c) + uVar12) == '\0') &&
             (*(char *)(uVar12 + *(int *)(iVar2 + 0x40)) == '\0')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          pbVar1 = (byte *)(*(int *)(iVar2 + 0x40) + uVar12);
          *pbVar1 = *pbVar1 | (byte)(1 << (bVar11 & 7));
          iVar5 = iVar5 + -0x44;
          param_4 = (int *)((int)param_4 + -1);
        } while (-1 < (int)param_4);
      }
    }
    param_3 = (float *)((int)param_2 + -1);
    if (-1 < (int)param_3) {
      param_1 = (int *)(*(int *)((int)this + 0x24) + 0x20 + (int)param_3 * 0x44);
      param_4 = piVar6;
      while( true ) {
        iVar5 = *param_1;
        uVar12 = (uint)param_4 >> 9;
        uVar13 = (uint)param_4 & 0x400;
        bVar11 = (byte)param_4;
        param_4 = (int *)((uint)param_4 >> 1 & 0x7ff7fdff);
        bVar11 = (byte)((uVar12 & 0x800 | uVar13) >> 9) | bVar11 & 1;
        piVar6 = (int *)(iVar5 + param_1[1] * 4);
        uVar13 = (uint)param_4 % (uint)param_1[1];
        iVar2 = *(int *)(iVar5 + uVar13 * 4);
        if (iVar2 == 0) {
          local_28 = *piVar6;
          local_24 = piVar6;
          piVar10 = &local_28;
        }
        else {
          local_18 = iVar2;
          local_14 = iVar5 + uVar13 * 4;
          piVar10 = &local_18;
        }
        iVar5 = *piVar6;
        local_4 = piVar10[1];
        if ((*piVar10 != iVar5) &&
           (FUN_00a3b2c0(param_1 + -1,local_10,(uint *)&param_4), local_10[0] != iVar5)) break;
        param_1 = param_1 + -0x11;
        param_3 = (float *)((int)param_3 + -1);
        if ((int)param_3 < 0) {
          return;
        }
      }
      if (((int)param_2 < *(int *)((int)this + 0x1c)) &&
         ((*(byte *)(local_10[0] + 0x10) & (byte)(1 << bVar11)) != 0)) {
        *(undefined1 *)(local_20 + 3) = 0xff;
        *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
        return;
      }
      *(undefined1 *)(local_20 + 3) = 0;
      *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
    }
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00703b60 @ 0x00703b60 (SporeApp(V2).c:446480)
void FUN_00703b60(void *this, int *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4);
  iVar4 = ((uint)param_1 & 0x7f) * 0x10;
  piVar2 = (int *)(iVar1 + 4 + iVar4);
  if (*(int *)(iVar1 + 8 + iVar4) == -1) {
    piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
  }
  else {
    iVar1 = *piVar2;
    fVar5 = DAT_01535500 * param_2 * 2.0;
    if ((*(float *)(*(int *)((int)this + 0x24) + 4 + iVar1 * 0x44) <= fVar5) ||
       (*(int *)((int)this + 0x14) <= iVar1)) {
      if ((fVar5 < *(float *)(*(int *)((int)this + 0x24) + iVar1 * 0x44)) || (iVar1 < 1)) {
        uVar3 = FUN_00700da0(this,*param_3,param_3[1],param_3[2],(byte)iVar1);
        if (piVar2[1] == uVar3) {
          return;
        }
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
      else {
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
    }
    else {
      piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
    }
  }
  FUN_00703700(this,param_1,param_2,param_3,piVar2);
  return;
}

// FUN_00703c50 @ 0x00703c50 (SporeApp(V2).c:446521)
void FUN_00703c50(uint *param_1)
{
  uint uVar1;
  
  FUN_007035a0(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// FUN_00703c80 @ 0x00703c80 (SporeApp(V2).c:446536)
void FUN_00703c80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      param_1[6] = param_3[6];
      FUN_00702f60(param_1 + 7,param_3 + 7);
      param_1[0xf] = param_3[0xf];
      param_1[0x10] = param_3[0x10];
      param_1 = param_1 + 0x11;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00703ce0 @ 0x00703ce0 (SporeApp(V2).c:446559) [ci_lift, unknown_ret]
undefined4 FUN_00703ce0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0x7f;
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0x3fffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00703d50 @ 0x00703d50 (SporeApp(V2).c:446596) [frame]
int * FUN_00703d50(void *this, double param_1_, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  int *piVar1;
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  piVar1 = (int *)FUN_00703470((void *)((int)this + 0x60),local_c);
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  FUN_00703700(this,piVar1,param_1,param_2,param_3);
  return piVar1;
}
#undef local_c
#undef local_4

// FUN_00703da0 @ 0x00703da0 (SporeApp(V2).c:446612)
undefined4 * FUN_00703da0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00703620(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_007035a0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x78787879) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x44;
  return param_1;
}

// FUN_00703df0 @ 0x00703df0 (SporeApp(V2).c:446627) [code_label, frame, regvars]
void FUN_00703df0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120f918();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_50 GHIDRA_FARR(undefined4, [17], 0x50)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f918;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x44) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x44;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x44,"Graphics",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_00703210(puVar1,param_1,puVar5);
    FUN_007032e0((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_00703160((int)param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 0x11;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00703210(puVar3,param_1,puVar1);
    FUN_007032e0((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 0x11;
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    sym_0cGrid(local_50,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x44;
    local_4 = 0;
    if (uVar4 < uVar6) {
      FUN_007030a0((int *)&param_3,puVar5 + uVar4 * -0x11,puVar5,(int)puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x44;
      FUN_00703690((int)param_1,(int)(puVar5 + uVar4 * -0x11),(int)puVar5);
      FUN_00703c80(puVar1,puVar1 + uVar4 * 0x11,local_50);
      FUN_00702ff0((int)local_50);
      ExceptionList = local_c;
      return;
    }
    FUN_00703160((int)puVar5,uVar4 - uVar6,local_50);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x44;
    FUN_007030a0((int *)&param_1,param_1,puVar5,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x44;
    FUN_00703c80(puVar1,puVar5,local_50);
    FUN_00702ff0((int)local_50);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00704060 @ 0x00704060 (SporeApp(V2).c:446712)
undefined4 FUN_00704060(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0xffffffff;
  param_1[6] = 0xffffffff;
  puVar1 = (undefined4 *)param_1[9];
  puVar2 = (undefined4 *)param_1[10];
  puVar3 = FUN_00703620(puVar2,puVar2,puVar1);
  FUN_007035a0((uint)puVar3,param_1[10]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x78787879) >> 0x20);
  param_1[10] = param_1[10] + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x44;
  puVar1 = param_1 + 0xe;
  puVar2 = (undefined4 *)param_1[0xe];
  while (puVar2 != puVar1) {
    puVar3 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar3;
  }
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  FUN_009e0480(param_1 + 0x13,(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x14]);
  FUN_007075e0(param_1 + 0x18);
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0x3fffffff;
  param_1[8] = 0;
  return 0x3fffff01;
}

// FUN_00704140 @ 0x00704140 (SporeApp(V2).c:446752) [code_label, frame, regvars]
void FUN_00704140(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120f918();
  undefined4 *puVar1;
  int iVar2;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f918;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x44) < param_1) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_24 = 0x3f800000;
    local_20 = 0x40000000;
    local_2c = 1;
    local_30 = &DAT_0154df28;
    local_28 = 0;
    local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_00703df0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x44,&local_50);
    FUN_00702ff0((int)&local_50);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_00703da0(this,(undefined4 *)(iVar2 + param_1 * 0x44),puVar1);
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00704260 @ 0x00704260 (SporeApp(V2).c:446812)
undefined4 FUN_00704260(void *this, float *param_1, double param_2_, undefined4 param_3, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  int *this_00;
  float fVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  *(float *)((int)this + 0xc) = param_2;
  *(float *)((int)this + 0x10) = 1.0 / param_2;
  *(float *)((int)this + 0x14) = param_4;
  if (((int)param_4 < 1) || (6 < (int)param_4)) {
    *(undefined4 *)((int)this + 0x14) = 6;
  }
  this_00 = (int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x18) = 1000;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_00704140(this_00,*(int *)((int)this + 0x14) + 1);
  iVar4 = 0;
  if (-1 < *(int *)((int)this + 0x14)) {
    iVar2 = 0;
    do {
      bVar3 = (byte)iVar4;
      iVar4 = iVar4 + 1;
      fVar7 = (float)(1 << (bVar3 & 0x1f));
      fVar6 = *(float *)((int)this + 0xc) / fVar7;
      *(float *)(iVar2 + *this_00) = fVar6;
      *(float *)(*this_00 + 4 + iVar2) = fVar6 * 0.5;
      *(float *)(*this_00 + 8 + iVar2) = fVar7 / *(float *)((int)this + 0xc);
      *(float *)(*this_00 + 0xc + iVar2) =
           ((float)(SQRT((float10)3.0) * (float10)0.5) + 1.0) * fVar6;
      fVar6 = *(float *)(*this_00 + 4 + iVar2);
      iVar5 = *this_00 + iVar2;
      fVar7 = *(float *)((int)this + 4);
      fVar1 = *(float *)((int)this + 8);
      *(float *)(iVar5 + 0x10) = *(float *)this + fVar6;
      *(float *)(iVar5 + 0x14) = fVar7 + fVar6;
      *(float *)(iVar5 + 0x18) = fVar1 + fVar6;
      iVar2 = iVar2 + 0x44;
    } while (iVar4 <= *(int *)((int)this + 0x14));
  }
  param_1 = (float *)0x0;
  iVar4 = FUN_00703360((void *)(*this_00 + 0x1c),(uint *)&param_1);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_007043d0 @ 0x007043d0 (SporeApp(V2).c:446870)
void FUN_007043d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ebca4;
  param_1[6] = &PTR_FUN_013ebcb8;
  FUN_00f47380(param_1[10]);
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00704400 @ 0x00704400 (SporeApp(V2).c:446882) [frame]
bool FUN_00704400(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar1 = FUN_0093a780(param_1,&local_8,1,0);
  if ((cVar1 != '\0') && (local_8 == 0)) {
    cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x1c),1,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x20),1,0);
      if (cVar1 != '\0') {
        cVar1 = FUN_0093a780(param_1,&local_4,1,0);
        if (cVar1 != '\0') {
          *(uint *)(param_2 + 0x24) = local_4;
          cVar1 = FUN_0093a780(param_1,&local_c,1,0);
          if (cVar1 != '\0') {
            bVar2 = FUN_0093a890(param_1,local_c,1);
            if (bVar2) {
              if (*(int *)(param_2 + 0x28) != 0) {
                FUN_00f47380(*(int *)(param_2 + 0x28));
              }
              uVar3 = DoAllocateBuckets_e68c90(local_c,"Graphics/cImageData",0);
              *(undefined4 *)(param_2 + 0x28) = uVar3;
              bVar2 = FUN_0093a6c0(param_1,uVar3,local_c);
              return bVar2;
            }
          }
        }
      }
    }
    return false;
  }
  return false;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00704500 @ 0x00704500 (SporeApp(V2).c:446924) [frame, vcall_this]
bool FUN_00704500(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0;
  cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
  if (cVar1 == '\0') {
    return false;
  }
  local_4 = *(uint *)(param_2 + 0x1c);
  cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
  if (cVar1 != '\0') {
    local_4 = *(uint *)(param_2 + 0x20);
    cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
    if (cVar1 != '\0') {
      local_4 = *(uint *)(param_2 + 0x24);
      cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
      if (cVar1 != '\0') {
        local_4 = param_3;
        cVar1 = FUN_0093aa70(param_1,&local_4,1,0);
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)(param_2 + 0x28),param_3);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}
#undef local_4

// FUN_007045d0 @ 0x007045d0 (SporeApp(V2).c:446959)
bool FUN_007045d0(int *param_1, int param_2)
{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_00704400(param_1,param_2);
  if (!bVar1) {
    return false;
  }
  cVar2 = FUN_0093a780(param_1,(uint *)(param_2 + 0x2c),1,0);
  return cVar2 != '\0';
}

// thunk_FUN_00704400 @ 0x00704610 (SporeApp(V2).c:446975) [frame]
bool thunk_FUN_00704400(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar1 = FUN_0093a780(param_1,&uStack_8,1,0);
  if ((cVar1 != '\0') && (uStack_8 == 0)) {
    cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x1c),1,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x20),1,0);
      if (cVar1 != '\0') {
        cVar1 = FUN_0093a780(param_1,&uStack_4,1,0);
        if (cVar1 != '\0') {
          *(uint *)(param_2 + 0x24) = uStack_4;
          cVar1 = FUN_0093a780(param_1,&uStack_c,1,0);
          if (cVar1 != '\0') {
            bVar2 = FUN_0093a890(param_1,uStack_c,1);
            if (bVar2) {
              if (*(int *)(param_2 + 0x28) != 0) {
                FUN_00f47380(*(int *)(param_2 + 0x28));
              }
              uVar3 = DoAllocateBuckets_e68c90(uStack_c,"Graphics/cImageData",0);
              *(undefined4 *)(param_2 + 0x28) = uVar3;
              bVar2 = FUN_0093a6c0(param_1,uVar3,uStack_c);
              return bVar2;
            }
          }
        }
      }
    }
    return false;
  }
  return false;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00704620 @ 0x00704620 (SporeApp(V2).c:447017)
bool FUN_00704620(int *param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  char cVar3;
  
  uVar1 = param_2;
  bVar2 = FUN_00704500(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x2c));
  if (!bVar2) {
    return false;
  }
  param_2 = *(uint *)(uVar1 + 0x2c);
  cVar3 = FUN_0093aa70(param_1,&param_2,1,0);
  return cVar3 != '\0';
}

// FUN_00704670 @ 0x00704670 (SporeApp(V2).c:447036)
bool FUN_00704670(int *param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  char cVar3;
  
  uVar1 = param_2;
  bVar2 = FUN_00704500(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x2c) * 6);
  if (!bVar2) {
    return false;
  }
  param_2 = *(uint *)(uVar1 + 0x2c);
  cVar3 = FUN_0093aa70(param_1,&param_2,1,0);
  return cVar3 != '\0';
}

// FUN_007046c0 @ 0x007046c0 (SporeApp(V2).c:447055)
void FUN_007046c0(int *param_1, int param_2)
{
  FUN_00704500(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x1c));
  return;
}

// FUN_007046e0 @ 0x007046e0 (SporeApp(V2).c:447064)
void FUN_007046e0(int *param_1, int param_2)
{
  FUN_00704500(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x1c) * 4);
  return;
}

// FUN_00704700 @ 0x00704700 (SporeApp(V2).c:447073)
void FUN_00704700(int *param_1, int param_2)
{
  FUN_00704500(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x1c) * 6);
  return;
}

// FUN_00704730 @ 0x00704730 (SporeApp(V2).c:447082) [vcall_this]
bool FUN_00704730(int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar1 = puVar3[2];
  *(undefined4 *)(param_2 + 8) = *puVar3;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  iVar5 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  switch(*(undefined4 *)(iVar5 + 4)) {
  case 0x3e421e9: ;
    bVar2 = FUN_007045d0(piVar4,param_2);
    return bVar2;
  case 0x3e421ea: ;
    bVar2 = FUN_007045d0(piVar4,param_2);
    return bVar2;
  case 0x3e421eb: ;
    bVar2 = thunk_FUN_00704400(piVar4,param_2);
    return bVar2;
  case 0x3e421ec: ;
    bVar2 = thunk_FUN_00704400(piVar4,param_2);
    return bVar2;
  case 0x3e421ed: ;
    bVar2 = thunk_FUN_00704400(piVar4,param_2);
    return bVar2;
  default: ;
    return false;
  case 0x3e421ef: ;
    bVar2 = thunk_FUN_00704400(piVar4,param_2);
    return bVar2;
  }
}

// FUN_00704b30 @ 0x00704b30 (SporeApp(V2).c:447124) [ci_lift, unknown_ret]
undefined4 FUN_00704b30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  *param_1 = &PTR_FUN_013ebca4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704b80 @ 0x00704b80 (SporeApp(V2).c:447147) [ci_lift, unknown_ret]
undefined4 FUN_00704b80_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[0xb] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704bd0 @ 0x00704bd0 (SporeApp(V2).c:447171) [ci_lift, unknown_ret]
undefined4 FUN_00704bd0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[9] = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704c20 @ 0x00704c20 (SporeApp(V2).c:447194) [ci_lift, unknown_ret]
undefined4 FUN_00704c20_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_013ebca4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[9] = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704c70 @ 0x00704c70 (SporeApp(V2).c:447217) [ci_lift, unknown_ret]
undefined4 FUN_00704c70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[9] = 3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704cc0 @ 0x00704cc0 (SporeApp(V2).c:447240) [ci_lift, unknown_ret]
undefined4 FUN_00704cc0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[0xb] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704d10 @ 0x00704d10 (SporeApp(V2).c:447264)
undefined4 * FUN_00704d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007043d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00704d30 @ 0x00704d30 (SporeApp(V2).c:447276) [ci_lift, unknown_ret]
undefined4 FUN_00704d30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00704d80 @ 0x00704d80 (SporeApp(V2).c:447299)
void FUN_00704d80(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_0140c60c;
  return;
}

// FUN_00704dc0 @ 0x00704dc0 (SporeApp(V2).c:447312) [code_label, frame, regvars, vcall_this]
uint FUN_00704dc0(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00704ee6();
  extern uint LAB_0120c8b8();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  local_10 = (int *)0x0;
  piVar2 = (int *)(param_2 + -0x3e421e9);
  local_4 = 0;
  switch((int)(piVar2)) {
  case 0x0: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) {
LAB_00704ee6: ;
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00704b80(puVar3);
    }
    break;
  case 0x1: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704cc0(puVar3);
    break;
  case 0x2: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704d30(puVar3);
    break;
  case 0x3: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704bd0(puVar3);
    break;
  case 0x4: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704c20(puVar3);
    break;
  default: ;
    goto switchD_00704df9_caseD_5;
  case 0x6: ;
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"RenderAsset",0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00704ee6;
    piVar2 = (int *)FUN_00704c70(puVar3);
  }
  piVar2 = FUN_00b5f950(&local_10,piVar2);
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    *param_1 = local_10;
    (**(code **)*local_10)((void *)(local_10));
    local_4 = 0xffffffff;
    uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
switchD_00704df9_caseD_5: ;
  ExceptionList = local_c;
  return (uint)piVar2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00705030 @ 0x00705030 (SporeApp(V2).c:447390)
void FUN_00705030(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = uVar3;
  return;
}

// FUN_00705050 @ 0x00705050 (SporeApp(V2).c:447409)
int FUN_00705050(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar3 = 0;
  iVar4 = 0;
  local_4 = 0;
  if (1 < param_1) {
    iVar2 = (param_1 - 2U >> 1) + 1;
    iVar4 = iVar2 * 2;
    piVar1 = (int *)(param_2 + 8);
    do {
      iVar5 = iVar5 + (piVar1[1] - piVar1[-1]) * (piVar1[2] - *piVar1);
      local_4 = local_4 + (piVar1[7] - piVar1[5]) * (piVar1[6] - piVar1[4]);
      iVar2 = iVar2 + -1;
      piVar1 = piVar1 + 10;
    } while (iVar2 != 0);
  }
  if (iVar4 < param_1) {
    iVar3 = param_2 + iVar4 * 0x14;
    iVar3 = (*(int *)(param_2 + 0x10 + iVar4 * 0x14) - *(int *)(param_2 + 8 + iVar4 * 0x14)) *
            (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 4));
  }
  return local_4 + iVar5 + iVar3;
}

// sym_4cShaderDataLightingInfo @ 0x00705120 (SporeApp(V2).c:447444)
void sym_4cShaderDataLightingInfo(void *this, undefined1 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined2 *)((int)this + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar2;
  *(undefined4 *)((int)this + 0x28) = uVar3;
  *(undefined4 *)((int)this + 0x2c) = uVar4;
  puVar5 = (undefined4 *)((int)this + 0x30);
  iVar6 = 0x19;
  do {
    puVar1 = (undefined4 *)(((int)param_1 - (int)this) + (int)puVar5);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    *puVar5 = *puVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar5 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

// SetExtendedFogging @ 0x007051b0 (SporeApp(V2).c:447487)
void SetExtendedFogging(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0xf8);
  for (iVar1 = 0x26; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

// FUN_007051d0 @ 0x007051d0 (SporeApp(V2).c:447504) [vcall_this]
void FUN_007051d0(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007051db. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
    return;
  }
  return;
}

// do_move_start_5a1010 @ 0x007051e0 (SporeApp(V2).c:447518) [ci_lift, unknown_ret]
undefined4 do_move_start_5a1010_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      *param_3 = *param_1;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      uVar1 = param_1[5];
      uVar2 = param_1[6];
      uVar3 = param_1[7];
      param_3[4] = param_1[4];
      param_3[5] = uVar1;
      param_3[6] = uVar2;
      param_3[7] = uVar3;
    }
    param_3 = param_3 + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_copy_5a3950 @ 0x00705220 (SporeApp(V2).c:447549)
void do_copy_5a3950(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    uVar1 = *(undefined4 *)(param_2 + -0x1c);
    uVar2 = *(undefined4 *)(param_2 + -0x18);
    uVar3 = *(undefined4 *)(param_2 + -0x14);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = uVar1;
    param_3[-6] = uVar2;
    param_3[-5] = uVar3;
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    uVar3 = *(undefined4 *)(param_2 + -4);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = uVar1;
    param_3[-2] = uVar2;
    param_3[-1] = uVar3;
    param_3 = param_3 + -8;
  }
  return;
}

// sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050 @ 0x00705250 (SporeApp(V2).c:447578) [ci_lift, unknown_ret]
undefined4 sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// X_eec2e0 @ 0x00705290 (SporeApp(V2).c:447593) [ci_lift, unknown_ret]
undefined4 X_eec2e0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007052e0 @ 0x007052e0 (SporeApp(V2).c:447609)
int FUN_007052e0(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 < 0.5) {
    return -1;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar8 = ABS(fVar1);
  fVar5 = ABS(fVar2);
  fVar4 = ABS(fVar3);
  if ((fVar4 < fVar8) || (fVar4 < fVar5)) {
    if (fVar5 < fVar8) {
      fVar7 = (fVar2 / fVar1 + 1.0) * 0.5;
      fVar8 = (fVar3 / fVar8 + 1.0) * 0.5;
      iVar6 = 2;
      if (fVar1 < 0.0) {
        iVar6 = 3;
      }
    }
    else {
      fVar7 = (fVar3 / fVar2 + 1.0) * 0.5;
      fVar8 = (fVar1 / fVar5 + 1.0) * 0.5;
      if (fVar2 < 0.0) {
        iVar6 = 5;
      }
      else {
        iVar6 = 4;
      }
    }
  }
  else {
    fVar7 = (fVar1 / fVar3 + 1.0) * 0.5;
    fVar8 = (fVar2 / fVar4 + 1.0) * 0.5;
    if (fVar3 < 0.0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
  }
  return (((iVar6 * 0x20 - ((int)ROUND(fVar8 * 32.0) >> 5)) + (int)ROUND(fVar8 * 32.0)) * 0x20 -
         ((int)ROUND(fVar7 * 32.0) >> 5)) + (int)ROUND(fVar7 * 32.0);
}

// FUN_00705470 @ 0x00705470 (SporeApp(V2).c:447666)
int FUN_00705470(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 != 0.0) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    if (10.0 <= fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) {
      fVar8 = ABS(fVar1);
      fVar5 = ABS(fVar2);
      fVar4 = ABS(fVar3);
      if ((fVar4 < fVar8) || (fVar4 < fVar5)) {
        if (fVar5 < fVar8) {
          fVar7 = (fVar2 / fVar1 + 1.0) * 0.5;
          fVar8 = (fVar3 / fVar8 + 1.0) * 0.5;
          iVar6 = 2;
          if (fVar1 < 0.0) {
            iVar6 = 3;
          }
        }
        else {
          fVar7 = (fVar3 / fVar2 + 1.0) * 0.5;
          fVar8 = (fVar1 / fVar5 + 1.0) * 0.5;
          if (fVar2 < 0.0) {
            iVar6 = 5;
          }
          else {
            iVar6 = 4;
          }
        }
      }
      else {
        fVar7 = (fVar1 / fVar3 + 1.0) * 0.5;
        fVar8 = (fVar2 / fVar4 + 1.0) * 0.5;
        if (fVar3 < 0.0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
      }
      return (((iVar6 * 0x10 - ((int)ROUND(fVar8 * 16.0) >> 4)) + (int)ROUND(fVar8 * 16.0)) * 0x10 -
             ((int)ROUND(fVar7 * 16.0) >> 4)) + (int)ROUND(fVar7 * 16.0);
    }
  }
  return -1;
}

// FUN_00705660 @ 0x00705660 (SporeApp(V2).c:447725)
int FUN_00705660(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0.0) {
    return -1;
  }
  uVar1 = (uint)ROUND(((*param_1 - *param_2) / (param_2[3] - *param_2)) * 16.0);
  uVar2 = (uint)ROUND(((param_1[1] - param_2[1]) / (param_2[4] - param_2[1])) * 16.0);
  uVar3 = (uint)ROUND(((param_1[2] - param_2[2]) / (param_2[5] - param_2[2])) * 4.0);
  if ((((uVar2 | uVar1) & 0xfffffff3 | uVar3) & 0xfffffffc) != 0) {
    return -1;
  }
  return (uVar3 * 0x10 + uVar2) * 0x10 + uVar1;
}

// FUN_00705740 @ 0x00705740 (SporeApp(V2).c:447746) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00705740_ghidra(uint param_1, float *param_2, double param_3_, uint *param_4)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar1 = param_2[1];
  fVar3 = *param_2;
  fVar2 = param_2[2];
  if ((ABS(fVar2) < ABS(fVar3)) || (ABS(fVar2) < ABS(fVar1))) {
    if (ABS(fVar1) < ABS(fVar3)) {
      fVar4 = (fVar1 / fVar3 + 1.0) * 0.5;
      local_14 = 2;
      if (fVar3 < 0.0) {
        local_14 = 3;
      }
    }
    else {
      fVar4 = (fVar2 / fVar1 + 1.0) * 0.5;
      if (fVar1 < 0.0) {
        local_14 = 5;
      }
      else {
        local_14 = 4;
      }
    }
  }
  else {
    fVar4 = (fVar3 / fVar2 + 1.0) * 0.5;
    if (fVar2 < 0.0) {
      local_14 = 1;
    }
    else {
      local_14 = 0;
    }
  }
  fVar3 = (fVar4 + 1.0) * 0.5 * (float)(int)param_1 -
          ((float)(int)param_1 /
          SQRT(fVar3 * fVar3 + param_2[1] * param_2[1] + param_2[2] * param_2[2])) * param_3;
  local_10 = (int)ROUND(fVar3);
  if (fVar3 < (float)local_10) {
    local_10 = local_10 + -1;
  }
  local_c = (int)ROUND(fVar3);
  if (fVar3 < (float)local_c) {
    local_c = local_c + -1;
  }
  local_8 = (int)ROUND(fVar3);
  if ((float)local_8 < fVar3) {
    local_8 = local_8 + 1;
  }
  local_4 = (int)ROUND(fVar3);
  if ((float)local_4 < fVar3) {
    local_4 = local_4 + 1;
  }
  return (undefined4)FUN_006850b0(param_1,&local_14,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00705970 @ 0x00705970 (SporeApp(V2).c:447814)
float10 FUN_00705970(int param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x130) - *(float *)(*(int *)(param_1 + 0x10) + 300);
  if (fVar1 < 0.0) {
    return (float10)1;
  }
  if (fVar1 == 0.0) {
    if (param_3 < *(float *)(*(int *)(param_1 + 0x10) + 300)) {
      return (float10)1.0;
    }
    return (float10)0.0;
  }
  fVar1 = (*(float *)(*(int *)(param_1 + 0x10) + 0x130) - param_3) / fVar1;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  return (float10)fVar2;
}

// FUN_00705af0 @ 0x00705af0 (SporeApp(V2).c:447843)
int * FUN_00705af0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x144;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x18);
    do {
      if ((*piVar3 != 0) && (*(int *)(*piVar3 + 8) == param_1)) {
        return *(int **)((int)this + 0x18) + iVar2 * 0x51;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x51;
    } while (iVar2 < iVar1);
  }
  return (int *)0x0;
}

// FUN_00705b50 @ 0x00705b50 (SporeApp(V2).c:447867)
undefined1 * FUN_00705b50(void *this, undefined1 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined2 *)((int)this + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  FUN_00406540((int)this + 0x30,(int)(param_1 + 0x30),0x10,0x19,FUN_00705030);
  return this;
}
