// Извлечено из _unresolved.cpp по строковым зацепкам (hlsl_shader).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

DWORD __thiscall FUN_0091d950(void *this,char *param_1,size_t param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  HMODULE lpSource;
  char *pcVar4;
  uint dwMessageId;
  DWORD DVar5;
  size_t nSize;
  va_list *Arguments;
  
  puVar2 = (uint *)**(int **)((int)this + 0x18);
  uVar3 = *puVar2;
  if (uVar3 == 0xc0000005) {
    pcVar4 = "writing";
    if (puVar2[5] == 0) {
      pcVar4 = "reading";
    }
    _snprintf(param_1,param_2,"ACCESS_VIOLATION %s address 0x%08x",pcVar4,puVar2[6]);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    return (int)param_1 - (int)pcVar4;
  }
  if (uVar3 < 0xc0000007) {
    if (uVar3 == 0xc0000006) {
      strncpy(param_1,"IN_PAGE_ERROR",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
    switch(uVar3) {
    case 0x80000001:
      strncpy(param_1,"GUARD_PAGE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000002:
      strncpy(param_1,"DATATYPE_MISALIGNMENT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000003:
      strncpy(param_1,"BREAKPOINT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0x80000004:
      strncpy(param_1,"SINGLE_STEP",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  else {
    switch(uVar3) {
    case 0xc0000008:
      strncpy(param_1,"INVALID_HANDLE",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000001d:
      strncpy(param_1,"ILLEGAL_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000025:
      strncpy(param_1,"NONCONTINUABLE_EXCEPTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000026:
      strncpy(param_1,"INVALID_DISPOSITION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008c:
      strncpy(param_1,"ARRAY_BOUNDS_EXCEEDED",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008d:
      strncpy(param_1,"FLT_DENORMAL_OPERAND",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008e:
      strncpy(param_1,"FLT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc000008f:
      strncpy(param_1,"FLT_INEXACT_RESULT",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000090:
      strncpy(param_1,"FLT_INVALID_OPERATION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000091:
      strncpy(param_1,"FLT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000092:
      strncpy(param_1,"FLT_STACK_CHECK",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000093:
      strncpy(param_1,"FLT_UNDERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000094:
      strncpy(param_1,"INT_DIVIDE_BY_ZERO",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000095:
      strncpy(param_1,"INT_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc0000096:
      strncpy(param_1,"PRIV_INSTRUCTION",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    case 0xc00000fd:
      strncpy(param_1,"STACK_OVERFLOW",param_2);
      pcVar4 = param_1 + 1;
      do {
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return (int)param_1 - (int)pcVar4;
    }
  }
  Arguments = (va_list *)0x0;
  DVar5 = 0;
  dwMessageId = uVar3;
  pcVar4 = param_1;
  nSize = param_2;
  lpSource = GetModuleHandleA("NTDLL.DLL");
  DVar5 = FormatMessageA(0xa00,lpSource,dwMessageId,DVar5,pcVar4,nSize,Arguments);
  if (DVar5 == 0) {
    _snprintf(param_1,param_2,"Unknown exception 0x%08x",uVar3);
    pcVar4 = param_1 + 1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    DVar5 = (int)param_1 - (int)pcVar4;
  }
  return DVar5;
}

// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
void __fastcall __thiscall SP::cSPTurretFlakWeapon::StartTool(int param_1)

{
  byte *pbVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x18))("Call stack");
  SP::cSPAbductToolStrategy::DoToolAction(*(void **)(param_1 + 4),*(int *)(*(int *)(param_1 + 0x18) + 4));
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))("Call stack");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))("Stack data");
  SP::cSPAbductToolStrategy::DoToolAction(*(void **)(param_1 + 4),*(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xc4),
               0x100);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))("Stack data");
  (**(code **)(**(int **)(param_1 + 4) + 0x18))("Instruction data");
  pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0xb8);
  FUN_0091f400(*(void **)(param_1 + 4),pbVar1 + -0x80,0x100,pbVar1);
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))("Instruction data");
  return;
}

// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
void __thiscall __thiscall SP::cSPTurretFlakWeapon::StartTool(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
  }
  return;
}

// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
// [PDB] SP::cSPTurretFlakWeapon::StartTool - see headers/SP/cSPTurretFlakWeapon.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPTurretFlakWeapon *; SP::cSPSpaceToolData *, const cSPVector3 *, unsigned int)
void __thiscall __thiscall SP::cSPTurretFlakWeapon::StartTool(void *this,wchar_t *param_1)

{
  wcsncpy((wchar_t *)((int)this + 0x4c),param_1,0xff);
  *(undefined2 *)((int)this + 0x248) = 0;
  eastl::generic_iterator_SP::cSPUISpace::cFoodwebSlotInfo_void_::operator((wchar_t *)((int)this + 0x4c),-1);
  return;
}



void __cdecl FUN_006fdb90(char *param_1,uint param_2)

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
  return;
}




void __cdecl FUN_006fdd50(char *param_1,uint param_2,uint param_3,int param_4)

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
  return;
}




void __cdecl FUN_011f6f60(char *param_1,uint param_2)

{
  char *_Dest;
  int iVar1;
  uint uVar2;
  
  _Dest = (char *)FUN_011fd6d0(param_1,"\nstruct VS_IN\n{\n");
  if ((param_2 & 3) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 position :POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 normal :NORMAL0;\n");
  }
  if ((param_2 & 0x18) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 color :COLOR0;\n");
  }
  uVar2 = 0;
  do {
    if ((param_2 & 1 << ((char)uVar2 + 6U & 0x1f)) == 0) break;
    iVar1 = sprintf(_Dest,"float4 texcoord%d :TEXCOORD%d;\n",uVar2,uVar2);
    _Dest = _Dest + iVar1;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  if ((param_2 & 0x4000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"int4 indices :BLENDINDICES0;\n");
  }
  if ((char)(param_2 >> 8) < '\0') {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 weights :BLENDWEIGHT0;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 position2 :POSITION1;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 normal2 :NORMAL1;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"int4 indices2 :BLENDINDICES1;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 weights2 :BLENDWEIGHT1;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 tangent :TANGENT0;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 binormal :BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float3 specular :COLOR1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float fog :COLOR1;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float pointSize :PSIZE;\n");
  }
  FUN_011fd6d0(_Dest,"};\n\n");
  return;
}



void __cdecl FUN_011f7100(char *param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_011fd6d0(param_1,"struct VS_CURRENT\n{\n");
  pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 position;\n");
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 normal;\n");
  }
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color;\n");
  }
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"float%d texcoord%d;\n",(uint)*(byte *)(uVar3 + param_4),uVar3);
      pcVar1 = pcVar1 + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  if ((param_2 & 0x4000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"int4 indices;\n");
  }
  if ((char)(param_2 >> 8) < '\0') {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 weights;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 position2;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 normal2;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"int4 indices2;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 weights2;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 tangent;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 binormal;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float3 specular;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float fog;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float pointSize;\n");
  }
  FUN_011fd6d0(pcVar1,"};\n\n");
  return;
}



void __cdecl FUN_011f72a0(char *param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar1 = (char *)FUN_011fd6d0(param_1,"struct VS_OUT\n{\n");
  pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 position :POSITION;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 diffuse :COLOR0;\n");
  }
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"float%d texcoord%d :TEXCOORD%d;\n",(uint)*(byte *)(uVar4 + param_4),
                      uVar4,uVar4);
      pcVar1 = pcVar1 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x200000) == 0) goto LAB_011f738a;
    puVar3 = FUN_011f8af0();
    if (*(uint *)(puVar3 + 0xcc) < 0xffff0001) {
      pcVar5 = "float fog :FOG;\n";
    }
    else {
      pcVar5 = "float4 fog :COLOR1;\n";
    }
  }
  else if ((param_2 & 0x200000) == 0) {
    pcVar5 = "float3 specular :COLOR1;\n";
  }
  else {
    puVar3 = FUN_011f8af0();
    if (*(uint *)(puVar3 + 0xcc) < 0xffff0001) {
      pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float3 specular :COLOR1;\n");
      pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float fog :FOG;\n");
      goto LAB_011f738a;
    }
    pcVar5 = "float4 specularAndFog :COLOR1;\n";
  }
  pcVar1 = (char *)FUN_011fd6d0(pcVar1,pcVar5);
LAB_011f738a:
  if ((param_2 & 0x10000) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float pointSize :PSIZE;\n");
  }
  FUN_011fd6d0(pcVar1,"};\n\n");
  return;
}



void __cdecl FUN_011f63b0(char *param_1,uint param_2,uint param_3,uint param_4)

{
  char *_Dest;
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  _Dest = (char *)FUN_011fd6d0(param_1,"\nstruct PS_IN\n{\n");
  if ((param_2 & 2) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 position :POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float3 normal :NORMAL0;\n");
  }
  if ((param_2 & 8) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float3 tangent :TANGENT0;\n");
  }
  if ((param_2 & 0x10) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float3 binormal :BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 color :COLOR0;\n");
  }
  if ((param_2 & 0x140) != 0) {
    _Dest = (char *)FUN_011fd6d0(_Dest,"float4 specularAndFog :COLOR1;\n");
  }
  bVar3 = 0;
  if (param_3 != 0) {
    uVar1 = 0;
    do {
      if ((param_4 & 1 << ((char)uVar1 + 6U & 0x1f)) != 0) {
        iVar2 = sprintf(_Dest,"float4 texcoord%d :TEXCOORD%d;\n",uVar1,uVar1);
        _Dest = _Dest + iVar2;
      }
      bVar3 = bVar3 + 1;
      uVar1 = (uint)bVar3;
    } while (uVar1 < param_3);
  }
  if ((char)param_2 < '\0') {
    _Dest = (char *)FUN_011fd6d0(_Dest,"int4 indices :BLENDINDICES0;\n");
  }
  FUN_011fd6d0(_Dest,"};\n\n");
  return;
}



void __thiscall FUN_00500920(void *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  float *pfVar9;
  float *local_b8;
  uint local_88;
  uint local_84;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_58;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  FILE *local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  float local_10 [2];
  int local_8;
  
  local_20 = *(FILE **)((int)this + 0x6c);
  local_14 = *(undefined4 *)(param_1 + 0x10c);
  local_18 = (uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2) / 3;
  fprintf(local_20,
          "\t<SUBMESH MATERIAL=\"%d\" NUMVERTICES=\"%d\" NUMFACES=\"%d\" NUMLODSTEPS=\"0\" NUMSPRINGS=\"0\" NUMTEXCOORDS=\"1\">\n"
         );
  local_1c = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_10[0] = 0.0;
  local_10[1] = 0.0;
  for (local_30 = 0; local_30 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_30 = local_30 + 1) {
    local_34 = *(int *)(*(int *)(param_1 + 0xe4) + local_30 * 4);
    local_38 = (*(int *)(local_34 + 0x84) - *(int *)(local_34 + 0x80)) / 0xc;
    for (local_3c = 0; local_3c < local_38; local_3c = local_3c + 1) {
      piVar8 = (int *)(local_3c * 0xc + *(int *)(local_34 + 0x80));
      iVar4 = *piVar8;
      bVar7 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 0x30));
      if (bVar7) {
        local_b8 = local_10;
      }
      else {
        local_b8 = (float *)(*(int *)(param_1 + 0x30) + piVar8[2] * 8);
      }
      local_58 = 0;
      for (local_6c = 0;
          (local_6c < 4 && (0.0 < *(float *)(iVar4 * 0x14 + param_2 + 4 + local_6c * 4)));
          local_6c = local_6c + 1) {
        local_58 = local_58 + 1;
      }
      fprintf(local_20,"\t\t<VERTEX ID=\"%d\" NUMINFLUENCES=\"%d\">\n",local_1c);
      pfVar9 = (float *)(iVar4 * 0xc + *(int *)(param_1 + 8));
      local_48 = *pfVar9;
      local_44 = pfVar9[1];
      local_40 = pfVar9[2];
      pfVar9 = (float *)(iVar4 * 0xc + *(int *)(param_1 + 0x1c));
      fVar1 = *pfVar9;
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      if (*(char *)((int)this + 0x3c) != '\0') {
        SP::GameCameraUtilities::DebugDrawCity(&local_48,
                     (float *)(*(int *)((int)this + 0x38) * 0x48 + *(int *)((int)this + 0x10)));
      }
      fprintf(local_20,"\t\t\t<POS>%f %f %f</POS>\n",(double)local_48,(double)local_44,
              (double)local_40);
      fprintf(local_20,"\t\t\t<NORM>%f %f %f</NORM>\n",(double)fVar1,(double)fVar2,(double)fVar3);
      fprintf(local_20,"\t\t\t<TEXCOORD>%f %f</TEXCOORD>\n",(double)*local_b8,
              (double)(1.0 - local_b8[1]));
      for (local_70 = 0; local_70 < local_58; local_70 = local_70 + 1) {
        fprintf(local_20,"\t\t\t<INFLUENCE ID=\"%d\">%f</INFLUENCE>\n");
      }
      fprintf(local_20,"\t\t</VERTEX>\n");
      local_1c = local_1c + 1;
    }
  }
  local_8 = 0;
  for (local_74 = 0; local_74 < (uint)(*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2);
      local_74 = local_74 + 1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xe4) + local_74 * 4);
    iVar5 = *(int *)(iVar4 + 0x70);
    iVar6 = *(int *)(iVar4 + 0x6c);
    for (local_84 = 0; local_84 < (uint)(iVar5 - iVar6 >> 2) / 3; local_84 = local_84 + 1) {
      fprintf(local_20,"\t\t<FACE VERTEXID=\"");
      for (local_88 = 0; local_88 < 3; local_88 = local_88 + 1) {
        fprintf(local_20,(char *)&_Format_013f1614,
                *(int *)(*(int *)(iVar4 + 0x6c) + (local_84 * 3 + local_88) * 4) + local_8);
      }
      fprintf(local_20,(char *)&_Format_013f160c);
    }
    local_8 = (*(int *)(iVar4 + 0x84) - *(int *)(iVar4 + 0x80)) / 0xc + local_8;
  }
  fprintf(local_20,"\t</SUBMESH>\n");
  *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + 1;
  return;
}




void __cdecl FUN_006fdef0(char *param_1,uint param_2,uint param_3,int param_4)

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
  return;
}




void FUN_011f64c0(char *param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_011fd6d0(param_1,"struct PS_CURRENT\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float depth;\n");
  }
  FUN_011fd6d0(pcVar1,"};\n\n");
  return;
}



void FUN_011f6550(char *param_1,uint param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_011fd6d0(param_1,"struct PS_OUT\n{\n");
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color :COLOR0;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color1 :COLOR1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color2 :COLOR2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float4 color3 :COLOR3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_011fd6d0(pcVar1,"float depth :DEPTH;\n");
  }
  FUN_011fd6d0(pcVar1,"};\n\n");
  return;
}



void __cdecl FUN_0045d060(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint local_48;
  undefined4 local_44 [16];
  
  FUN_00402ab0(local_44);
  anonymous_namespace_::ContinentMapReject(param_1,
               "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ")
  ;
  for (local_48 = 0; local_48 < param_4; local_48 = local_48 + 1) {
    puVar2 = (undefined4 *)(local_48 * 0x40 + param_3);
    puVar3 = local_44;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    anonymous_namespace_::ContinentMapReject(param_1,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f ");
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"16\">\n          <param name=\"TRANSFORM\" type=\"float4x4\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}


