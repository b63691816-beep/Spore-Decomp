/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// namespace_GenerateInputStruct @ 0x006f9f00 (SporeApp(V2).c:439029)
void namespace_GenerateInputStruct(char *param_1, uint param_2, uint param_3, uint param_4)
{
  char *_Dest;
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  _Dest = (char *)FUN_006fd9a0(param_1,"\nstruct cFragIn\n{\n");
  if ((param_2 & 2) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 position : POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 normal : NORMAL0;\n");
  }
  if ((param_2 & 8) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 tangent : TANGENT0;\n");
  }
  if ((param_2 & 0x10) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 binormal : BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color : COLOR0;\n");
  }
  if ((param_2 & 0x140) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color1 : COLOR1;\n");
  }
  bVar3 = 0;
  if (param_3 != 0) {
    uVar1 = 0;
    do {
      if ((param_4 & 1 << ((char)uVar1 + 6U & 0x1f)) != 0) {
        iVar2 = sprintf(_Dest,"float4 texcoord%d : TEXCOORD%d;\n",uVar1,uVar1);
        _Dest = _Dest + iVar2;
      }
      bVar3 = bVar3 + 1;
      uVar1 = (uint)bVar3;
    } while (uVar1 < param_3);
  }
  if ((param_2 & 0x80) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"int4 indices :BLENDINDICES0;\n");
  }
  FUN_006fd9a0(_Dest,"};\n\n");
  return;
}

// namespace_GenerateCurrentStruct @ 0x006fa010 (SporeApp(V2).c:439077)
void namespace_GenerateCurrentStruct(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragCurrent\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}

// namespace_GenerateOutputStruct @ 0x006fa0a0 (SporeApp(V2).c:439104)
void namespace_GenerateOutputStruct(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cFragOut\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color :COLOR0;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1 :COLOR1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color2 :COLOR2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color3 :COLOR3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float depth :DEPTH;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}

// FUN_006fa130 @ 0x006fa130 (SporeApp(V2).c:439131)
void FUN_006fa130(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,(char *)&_Format_01401b70);
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color = Current.color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color2 = Current.color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"Out.color3 = Current.color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    FUN_006fd9a0(pcVar1,"Out.depth = Current.depth;\n");
    return;
  }
  return;
}

// FUN_006fb1b0 @ 0x006fb1b0 (SporeApp(V2).c:440045) [frame, global_type_by_use]
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(undefined4 *)GIMG(0x1619878))
#define DAT_0161987c (*(undefined4 * *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined4 *)GIMG(0x161988c))
#define DAT_01619890 (*(int * *)GIMG(0x1619890))
char * FUN_006fb1b0(char *param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *_Dest;
  char *pcVar9;
  int iVar10;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  iVar7 = param_2;
  iVar8 = param_2 * 100;
  iVar10 = 0;
  _Dest = param_1;
  iVar6 = param_4;
  if ((&DAT_01619900)[iVar8] != '\0') {
    do {
      iVar4 = sprintf(param_1,"extern uniform sampler Sampler%d : register(s%d);\n",iVar6,iVar6);
      _Dest = param_1 + iVar4;
      iVar10 = iVar10 + 1;
      param_1 = _Dest;
      iVar6 = iVar6 + 1;
    } while (iVar10 < (int)(uint)(byte)(&DAT_01619900)[iVar8]);
  }
  piVar1 = param_3;
  if (((&DAT_016198e4)[iVar7 * 0x19] != (&DAT_016198e8)[iVar7 * 0x19]) &&
     (local_8 = (int)((&DAT_016198e8)[iVar7 * 0x19] - (&DAT_016198e4)[iVar7 * 0x19]) / 0x1c,
     0 < local_8)) {
    param_1 = (char *)0x0;
    do {
      pcVar9 = param_1 + (&DAT_016198e4)[iVar7 * 0x19];
      uVar5 = FUN_006fa250((undefined4 *)pcVar9);
      if ((char)uVar5 == '\0') {
        param_2 = *piVar1;
        local_4 = pcVar9;
        if (DAT_0161987c < DAT_01619880) {
          puVar2 = DAT_0161987c + 1;
          if (DAT_0161987c != (undefined4 *)0x0) {
            *DAT_0161987c = pcVar9;
            DAT_0161987c = puVar2;
            puVar2 = DAT_0161987c;
          }
        }
        else {
          FUN_006ec4a0(&DAT_01619878,DAT_0161987c,&local_4);
          puVar2 = DAT_0161987c;
        }
        DAT_0161987c = puVar2;
        if (DAT_01619890 < DAT_01619894) {
          piVar3 = DAT_01619890 + 1;
          if (DAT_01619890 != (int *)0x0) {
            *DAT_01619890 = param_2;
            DAT_01619890 = piVar3;
            piVar3 = DAT_01619890;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_0161988c,DAT_01619890,&param_2);
          piVar3 = DAT_01619890;
        }
        DAT_01619890 = piVar3;
        iVar6 = sprintf(_Dest,"extern uniform %s : register(c%d);\n",*(undefined4 *)pcVar9,*piVar1);
        _Dest = _Dest + iVar6;
        *piVar1 = *piVar1 + (uint)*(ushort *)(pcVar9 + 0x14);
      }
      param_1 = param_1 + 0x1c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((&DAT_016198d4)[iVar7 * 0x19] != (&DAT_016198d8)[iVar7 * 0x19]) {
    iVar7 = sprintf(_Dest,"\n%s\n\n",(&DAT_016198d4)[iVar7 * 0x19]);
    _Dest = _Dest + iVar7;
  }
  return _Dest;
}
#undef local_8
#undef local_4
#undef DAT_01619878
#undef DAT_0161987c
#undef DAT_0161988c
#undef DAT_01619890
#define DAT_01619878 (*(int *)GIMG(0x1619878))
#define DAT_0161987c (*(int *)GIMG(0x161987c))
#define DAT_0161988c (*(undefined * *)GIMG(0x161988c))
#define DAT_01619890 (*(undefined * *)GIMG(0x1619890))

// FUN_006fb5c0 @ 0x006fb5c0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'undefined4 *' {aka 'unsigned int *'} and 'int') @@ uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130; */
undefined4 FUN_006fb5c0_ghidra(undefined4 param_1, byte *param_2)
{
  ghidra_unimplemented("FUN_006fb5c0_ghidra");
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
  int unaff_EBX;
  byte *unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar9;
  undefined4 *puVar10;
  uint *local_8;
  int local_4;
  
  iVar8 = DAT_016198a4;
  iVar6 = DAT_016198a0;
  uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  iVar3 = FUN_006fdab0(param_2,DAT_016198a0,uVar9);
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
        iVar6 = DAT_016198a0;
        iVar8 = DAT_016198a4;
      }
      pvVar4 = (void *)(local_4 * 0x130 + iVar6);
      memmove(pvVar4,(void *)((int)pvVar4 + 0x130),
              (((iVar8 - iVar6) / 0x130 - local_4) + -1) * 0x130);
      DAT_016198a4 = DAT_016198a4 + -0x130;
      uVar9 = (DAT_016198a4 - DAT_016198a0) / 0x130;
      iVar3 = FUN_006fdab0(param_2,DAT_016198a0,uVar9);
    }
    iVar3 = -1 - iVar3;
    FUN_006fb0e0(&DAT_016198a0);
    if (iVar3 < (int)uVar9) {
      pvVar4 = (void *)(iVar3 * 0x130 + DAT_016198a0);
      memmove((void *)((int)pvVar4 + 0x130),pvVar4,(uVar9 - iVar3) * 0x130);
    }
    DAT_01619760 = (undefined4 *)(iVar3 * 0x130 + DAT_016198a0);
    memset(DAT_01619760,0,0x130);
    if (DAT_015345ac != '\0') {
      FUN_006fb310(param_1,param_2,DAT_01619760,unaff_EDI,unaff_ESI,unaff_EBP,unaff_EBX);
    }
    DAT_01619760[9] = DAT_016f8cf8;
    puVar10 = DAT_01619760;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar10 = puVar10 + 1;
    }
    DAT_01619760[10] = DAT_0161987c - (int)DAT_01619878 >> 2;
    memcpy(DAT_01619760 + 0xb,DAT_01619878,(DAT_0161987c - (int)DAT_01619878 >> 2) * 4);
    memcpy(DAT_01619760 + 0x2b,DAT_0161988c,(DAT_01619890 - (int)DAT_0161988c >> 2) * 4);
    iVar6 = 0;
    if (0 < (int)DAT_01619760[10]) {
      iVar8 = 0x2c;
      do {
        DAT_01619760[0x4b] =
             DAT_01619760[0x4b] | *(uint *)(*(int *)(iVar8 + (int)DAT_01619760) + 0x18);
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar6 < (int)DAT_01619760[10]);
    }
    return DAT_01619760[8];
  }
  DAT_01619760 = (undefined4 *)(iVar3 * 0x130 + iVar6);
  DAT_01619760[9] = DAT_016f8cf8;
  return DAT_01619760[8];
#endif

// FUN_006fb860 @ 0x006fb860 (SporeApp(V2).c:440348) [ci_lift, code_label, vcall_this_explicit]
#undef DAT_01619760
#define DAT_01619760 (*(undefined4 *)GIMG(0x1619760))
bool FUN_006fb860_ghidra(undefined4 param_1, byte *param_2)
{
  extern uint LAB_006fb895();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = DAT_01619760;
  pbVar4 = param_2;
  if (DAT_01619760 != (byte *)0x0) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_006fb895: ;
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_006fb89a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_006fb895;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006fb89a: ;
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_01619760 + 0x24) = DAT_016f8cf8;
      iVar3 = *(int *)(DAT_01619760 + 0x20);
      goto LAB_006fb8c1;
    }
  }
  iVar3 = FUN_006fb5c0(param_1,param_2);
LAB_006fb8c1: ;
  bVar5 = DAT_016f89cc != iVar3;
  if (DAT_016f89cc != iVar3) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,iVar3);
    DAT_016f89cc = iVar3;
  }
  return bVar5;
}
#undef DAT_01619760
#define DAT_01619760 (*(int *)GIMG(0x1619760))

// FUN_006fc6a0 @ 0x006fc6a0 (SporeApp(V2).c:440979) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_006fc6a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0120f778();
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2f GHIDRA_FVAR(undefined1, 0x2f)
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
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f778;
  local_c = ExceptionList;
  local_70 = 0;
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bad;
  local_5c = &_Src_01667bac;
  local_58 = &_Src_01667bac;
  local_54 = &DAT_01667bad;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2f = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_006fbed0(&DAT_016198c0 + param_1 * 0x19,&local_70);
  local_4 = 0xffffffff;
  FUN_006fb040((int)&local_70);
  FUN_0047d240(&DAT_016198c4 + param_1 * 0x19,0);
  FUN_0047d240(&DAT_016198d4 + param_1 * 0x19,0);
  FUN_006fc540(&DAT_016198e4 + param_1 * 0x19,0);
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2f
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
