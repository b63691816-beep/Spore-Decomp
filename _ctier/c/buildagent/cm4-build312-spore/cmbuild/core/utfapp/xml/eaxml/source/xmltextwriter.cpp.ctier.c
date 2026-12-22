/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009014c0 @ 0x009014c0 (SporeApp(V2).c:798300) [vcall_this]
undefined4 FUN_009014c0(void *this, ushort *param_1)
{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  
  uVar2 = (uint)*param_1;
  uVar4 = uVar2;
  puVar5 = param_1;
  if (*param_1 != 0) {
    do {
      switch(uVar4) {
      case 0x22: ;
      case 0x26: ;
      case 0x27: ;
      case 0x3c: ;
      case 0x3e: ;
        if ((puVar5 <= param_1) ||
           (uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)puVar5 - (int)param_1 >> 1),
           (char)uVar2 != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00901518. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar3 = (*(code *)(&PTR_LAB_009015ec)[(&BYTE_009015e2)[uVar4]])();
          return uVar3;
        }
        return uVar2 & 0xffffff00;
      }
      puVar1 = puVar5 + 1;
      uVar4 = (uint)*puVar1;
      puVar5 = puVar5 + 1;
    } while (*puVar1 != 0);
    uVar2 = 0;
    if ((param_1 < puVar5) &&
       (uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)puVar5 - (int)param_1 >> 1),
       (char)uVar2 == '\0')) {
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// EA_XML_XmlTextWriter_CloseCurrentElement @ 0x00901630 (SporeApp(V2).c:798347) [vcall_this]
undefined1 EA_XML_XmlTextWriter_CloseCurrentElement(int *param_1)
{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1[3];
  if (iVar1 == 1) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0140a054,1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else if (iVar1 == 2) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a110,2);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else if (iVar1 == 3) {
    cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a118,3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  param_1[3] = 0;
  return 1;
}

// FUN_00901690 @ 0x00901690 (SporeApp(V2).c:798378) [ci_lift, regvars, vcall_this]
int FUN_00901690_ghidra(int *param_1)
{
  short sVar1;
  char cVar2;
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  short *psVar3;
  uint3 extraout_var_01;
  uint3 uVar4;
  short *unaff_ESI;
  
  cVar2 = EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  uVar4 = extraout_var;
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a120,2);
    uVar4 = extraout_var_00;
    if (extraout_AL != '\0') {
      psVar3 = unaff_ESI;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_ESI,(int)psVar3 - (int)(unaff_ESI + 1) >> 1);
      uVar4 = extraout_var_01;
      if (extraout_AL_00 != '\0') {
        *(undefined1 *)((int)param_1 + 9) = 0;
        param_1[3] = 2;
        return CONCAT31(extraout_var_01,1);
      }
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_00901740 @ 0x00901740 (SporeApp(V2).c:798417) [ci_lift, regvars, vcall_this]
uint FUN_00901740_ghidra(int *param_1)
{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  ushort *puVar4;
  
  uVar1 = param_1[3];
  if ((uVar1 != 1) && (uVar1 != 2)) {
    return uVar1 & 0xffffff00;
  }
  puVar4 = (ushort *)&DAT_013fa1d4;
  cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_013fa1d4,1);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), unaff_ESI);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a128,2);
      if (cVar2 != '\0') {
        uVar3 = FUN_009014c0(param_1,puVar4);
        if ((char)uVar3 != '\0') {
          cVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_01403308,1);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

// FUN_009017d0 @ 0x009017d0 (SporeApp(V2).c:798452) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_009017d0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x200);
  undefined4 stack0x00000010;
  undefined4 stack0xfffffdec;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_200 GHIDRA_FARR(undefined1, [512], 0x200)
  
  uVar2 = param_1[3];
  if ((uVar2 == 1) || (uVar2 == 2)) {
    uVar2 = FUN_00939950((int)local_200,0x100,param_3,(WCHAR *)&stack0x00000010);
    if ((int)uVar2 < 0x100) {
      cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a128);
          if (cVar1 != '\0') {
            uVar3 = FUN_009014c0(param_1,(ushort *)&stack0xfffffdec);
            if ((char)uVar3 != '\0') {
              cVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_01403308,1);
              if (cVar1 != '\0') {
                return 1;
              }
            }
          }
        }
      }
      return 0;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_200

// FUN_009018a0 @ 0x009018a0 (SporeApp(V2).c:798488)
undefined4 FUN_009018a0(void *this, ushort *param_1)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = EA_XML_XmlTextWriter_CloseCurrentElement(this);
  if (cVar1 != '\0') {
    uVar2 = FUN_009014c0(this,param_1);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

// EA_XML_XmlTextWriter_WriteCDATA @ 0x009018d0 (SporeApp(V2).c:798506) [ci_lift, regvars, vcall_this]
int EA_XML_XmlTextWriter_WriteCDATA_ghidra(void *this, short *param_1)
{
  short sVar1;
  char cVar2;
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar5;
  uint3 extraout_var_00;
  short *psVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0xc) == 3) {
LAB_00901905: ;
    psVar3 = param_1;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar4 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)psVar3 - (int)(param_1 + 1) >> 1);
    return iVar4;
  }
  cVar2 = EA_XML_XmlTextWriter_CloseCurrentElement(this);
  uVar5 = extraout_var;
  if (cVar2 != '\0') {
    (**(code **)(*(int *)this + 0x30))((void *)(this), L"<![CDATA[",9);
    uVar5 = extraout_var_00;
    if (extraout_AL != '\0') {
      *(undefined4 *)((int)this + 0xc) = 3;
      goto LAB_00901905;
    }
  }
  return (uint)uVar5 << 8;
}

// FUN_00901930 @ 0x00901930 (SporeApp(V2).c:798543) [vcall_this]
void FUN_00901930(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  (**(code **)(*(int *)this + 0x30))((void *)(this), param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}

// WriteXmlHeader @ 0x00901960 (SporeApp(V2).c:798560) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint WriteXmlHeader_ghidra(int *param_1)
{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  
  cVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1), &DAT_0143a1b8);
  if ((cVar2 == '\0') ||
     (cVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1), L"version",&DAT_0143a1b0), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar4 = param_1[1];
  if (iVar4 == 1) {
    uVar3 = 0;
    if (!bVar1) return uVar3 & 0xffffff00;
    uVar3 = (**(code **)(*param_1 + 0x18))((void *)(param_1), L"encoding",L"UTF-16");
    cVar2 = (char)uVar3;
  }
  else {
    if (iVar4 == 2) {
      uVar3 = 0;
      if (!bVar1) return uVar3 & 0xffffff00;
      iVar4 = *param_1;
      pwVar5 = L"ISO-8859-1";
    }
    else {
      uVar3 = iVar4 - 3;
      if (uVar3 == 0) {
        if (!bVar1) return uVar3 & 0xffffff00;
        iVar4 = *param_1;
        pwVar5 = L"US-ASCII";
      }
      else {
        if (!bVar1) return uVar3 & 0xffffff00;
        iVar4 = *param_1;
        pwVar5 = L"UTF-8";
      }
    }
    uVar3 = (**(code **)(iVar4 + 0x18))(L"encoding",pwVar5);
    cVar2 = (char)uVar3;
  }
  if ((cVar2 != '\0') && (uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1)), (char)uVar3 != '\0')) {
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// EA_XML_XmlTextWriter_WriteIndent @ 0x00901a70 (SporeApp(V2).c:798648) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint EA_XML_XmlTextWriter_WriteIndent_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  uint in_EAX;
  wchar_t **ppwVar1;
  int *piVar2;
  int unaff_EBX;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((char)param_1[2] != '\0') {
    pwVar5 = (wchar_t *)(param_1[5] * param_1[4]);
    iVar4 = 2 - (uint)(param_1[6] != 1);
    pwVar3 = (wchar_t *)(0x43 - iVar4);
    local_c = pwVar5;
    if (0 < (int)pwVar5) {
      local_8[0] = (int)pwVar3;
      ppwVar1 = &local_c;
      if ((int)pwVar3 <= (int)pwVar5) {
        ppwVar1 = (wchar_t **)local_8;
      }
      local_8[0] = (int)*ppwVar1;
      in_EAX = (**(code **)(*param_1 + 0x30))
                         ((void *)(param_1), L"\r\n                                                                ",
                          local_8[0] + iVar4);
      if ((char)in_EAX == '\0') {
        return in_EAX & 0xffffff00;
      }
      iVar6 = (int)pwVar5 - unaff_EBX;
      if (0 < iVar6) {
        local_c = L"\r\n                                                                " + iVar4;
        do {
          piVar2 = (int *)&stack0xffffffec;
          if ((int)pwVar3 <= iVar6) {
            piVar2 = (int *)&stack0xfffffff0;
          }
          iVar4 = *piVar2;
          in_EAX = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,iVar4);
          if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
          iVar6 = iVar6 - iVar4;
        } while (0 < iVar6);
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_c
#undef local_8

// FUN_00901b30 @ 0x00901b30 (SporeApp(V2).c:798702) [ci_lift, regvars, vcall_this]
undefined4 FUN_00901b30_ghidra(int *param_1)
{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined4 unaff_ESI;
  
  cVar1 = EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  uVar2 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    uVar2 = EA_XML_XmlTextWriter_WriteIndent(param_1);
    if ((char)uVar2 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0143a280,1);
      if ((char)uVar2 != '\0') {
        uVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), unaff_ESI);
        if ((char)uVar2 != '\0') {
          param_1[4] = param_1[4] + 1;
          param_1[3] = 1;
          *(undefined1 *)((int)param_1 + 9) = 1;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00901b90 @ 0x00901b90 (SporeApp(V2).c:798732) [ci_lift, regvars, vcall_this, vcall_this_var]
uint FUN_00901b90_ghidra(int *param_1)
{
  short sVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  short *psVar5;
  short *unaff_ESI;
  
  uVar4 = param_1[3];
  param_1[4] = param_1[4] + -1;
  switch(uVar4) {
  case 1: ;
    pcVar2 = *(code **)(*param_1 + 0x30);
    param_1[3] = 0;
    *(undefined1 *)((int)param_1 + 9) = 0;
    uVar4 = (*pcVar2)((void *)(param_1), &DAT_0143a28c,2);
    return uVar4;
  case 3: ;
    EA_XML_XmlTextWriter_CloseCurrentElement(param_1);
  case 0: ;
    if ((*(char *)((int)param_1 + 9) != '\0') ||
       (uVar4 = EA_XML_XmlTextWriter_WriteIndent(param_1), (char)uVar4 != '\0')) {
      pcVar2 = *(code **)(*param_1 + 0x30);
      *(undefined1 *)((int)param_1 + 9) = 0;
      cVar3 = (*pcVar2)((void *)(param_1), &DAT_0143a284,2);
      if (cVar3 != '\0') {
        psVar5 = unaff_ESI;
        do {
          sVar1 = *psVar5;
          psVar5 = psVar5 + 1;
        } while (sVar1 != 0);
        cVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), unaff_ESI,(int)psVar5 - (int)(unaff_ESI + 1) >> 1);
        if ((cVar3 != '\0') &&
           (cVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), &DAT_0140a054,1), cVar3 != '\0')) {
          return 1;
        }
      }
      return 0;
    }
  default: ;
    return uVar4 & 0xffffff00;
  }
}
