/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009498c0 @ 0x009498c0 (SporeApp(V2).c:852248) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_009498c0_ghidra(void *this, char *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x228);
  uint uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  undefined *_Dst;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  __time64_t _Var11;
  undefined4 *unaff_retaddr;
#define local_225 GHIDRA_FVAR(undefined1, 0x225)
#define local_220 GHIDRA_FARR(size_t, [2], 0x220)
#define local_218 GHIDRA_FVAR(undefined *, 0x218)
#define local_214 GHIDRA_FVAR(undefined1 *, 0x214)
#define local_210 GHIDRA_FVAR(undefined *, 0x210)
#define local_208 GHIDRA_FARR(wchar_t, [256], 0x208)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_225 = 0;
  pcVar4 = param_1;
  do {
    pcVar6 = pcVar4;
    pcVar4 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  local_220[0] = (int)pcVar6 - (int)param_1;
  uVar1 = local_220[0] + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar10 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
    puVar10 = _Dst + uVar1;
  }
  local_218 = _Dst;
  local_210 = puVar10;
  memcpy(_Dst,param_1,local_220[0]);
  local_214 = _Dst + ((int)pcVar6 - (int)param_1);
  *local_214 = 0;
  FUN_009486e0((void *)((int)this + 0x34),local_220,(int *)&local_218);
  if ((1 < (int)puVar10 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  sVar3 = local_220[0];
  if (local_220[0] != *(size_t *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    _Var11 = FUN_00941bb0();
    *(int *)(sVar3 + 0x44) = (int)_Var11;
    if (((*(uint *)(sVar3 + 0x38) & 1) == 0) || (*(int *)(sVar3 + 0x30) == 0)) {
      if (((*(uint *)(sVar3 + 0x38) & 2) != 0) &&
         (*(short **)(sVar3 + 0x20) != *(short **)(sVar3 + 0x24))) {
        EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),*(short **)(sVar3 + 0x20));
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0x22c,"UTFInternet/INetFileCache/FileStream",0);
        if ((pvVar7 != (void *)0x0) &&
           (piVar9 = sym_0FileStream(pvVar7,local_208), piVar9 != (int *)0x0)) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          cVar5 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9), 1,6,1,0);
          if (cVar5 != '\0') {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
            *puStack_8 = piVar9;
          }
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
    }
    else {
      pvVar7 = (void *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/INetFileCache/MemoryStream",0);
      if (pvVar7 != (void *)0x0) {
        iVar2 = (*(int **)(sVar3 + 0x30))[1];
        iVar8 = (**(code **)(**(int **)(sVar3 + 0x30) + 0x1c))
                          ((void *)(*(int *)(sVar3 + 0x30)), "UTFInternet/INetFileCache/MemoryStream");
        piVar9 = FUN_0093c270(pvVar7,iVar2,iVar8);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 0,0);
          *unaff_retaddr = piVar9;
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
          local_225 = 1;
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(sVar3 + 0x10);
          }
        }
      }
    }
  }
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
  if (0x28 < *(uint *)((int)this + 0x6c)) {
    FUN_009492e0(this);
  }
  return local_225;
}
#undef local_225
#undef local_220
#undef local_218
#undef local_214
#undef local_210
#undef local_208
#undef puStack_8

// FUN_00949b00 @ 0x00949b00 (SporeApp(V2).c:852348) [code_label, frame, regvars]
undefined4 FUN_00949b00(int param_1)
{
  GHIDRA_FRAME(0x688);
  extern uint LAB_00948f80();
  uint in_EAX;
#define local_684 GHIDRA_FARR(WCHAR, [260], 0x684)
#define local_47c GHIDRA_FARR(undefined4, [287], 0x47c)
  
  if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
    EA_IO_ConcatenatePathComponents(local_684,*(short **)(param_1 + 8),*(short **)(param_1 + 0x18));
    in_EAX = FUN_00931fa0(local_684);
    if ((char)in_EAX != '\0') {
      FUN_00935450(local_47c,local_684,1);
      FUN_00935560(local_47c,L"Cache Entries",&LAB_00948f80,param_1);
      in_EAX = FUN_00935040(local_47c);
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_684
#undef local_47c

// FUN_00949b80 @ 0x00949b80 (SporeApp(V2).c:852369)
void FUN_00949b80(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 **)(param_1 + 0x10) = &DAT_01667bae;
  *(undefined **)(param_1 + 8) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xc) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x18) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x1c) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x20) = &DAT_01667bae;
  puVar1 = param_1 + 0x28;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(param_1 + 0x2c) = puVar1;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x40000000;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 **)(param_1 + 0x38) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(undefined4 *)(param_1 + 0x5c) = 1000000;
  *(undefined4 *)(param_1 + 0x60) = 3000000;
  *(undefined4 *)(param_1 + 100) = 18000;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_00949c10 @ 0x00949c10 (SporeApp(V2).c:852403)
void FUN_00949c10(char *param_1)
{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    if ((param_1[0x58] & 2U) != 0) {
      FUN_00948aa0(param_1,2);
      FUN_00948080((int)param_1);
    }
    FUN_00948f00((int)param_1);
    *param_1 = '\0';
  }
  FUN_00948de0(*(int *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  if (1 < *(uint *)(param_1 + 0x3c)) {
    FUN_00f47380(*(int *)(param_1 + 0x38));
  }
  pcVar3 = *(char **)(param_1 + 0x28);
  while (pcVar3 != param_1 + 0x28) {
    pcVar1 = *(char **)pcVar3;
    FUN_00f47380((int)pcVar3);
    pcVar3 = pcVar1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00949cc0 @ 0x00949cc0 (SporeApp(V2).c:852445) [frame, reloc_const_scaled]
char FUN_00949cc0(char *param_1)
{
  GHIDRA_FRAME(0x208);
  char *this;
  char cVar1;
  WCHAR *pWVar2;
  wchar_t *pwVar3;
  uint uVar5;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  wchar_t *pwVar4;
  
  cVar1 = '\x01';
  if (*param_1 == '\0') {
    this = param_1 + 8;
    if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffeU) == 0) {
      FUN_00932190(local_208);
      pWVar2 = local_208;
      while (local_208[0] != L'\0') {
        pWVar2 = pWVar2 + 1;
        local_208[0] = *pWVar2;
      }
      FUN_00423650(this,local_208,local_208 + ((int)pWVar2 - (int)local_208 >> 1));
      pwVar3 = ((wchar_t *)GIMG(0x143f5e8));
      do {
        pwVar4 = pwVar3;
        pwVar3 = pwVar4 + 1;
      } while (*pwVar3 != L'\0');
      FUN_00429580(this,((wchar_t *)GIMG(0x143f5e8)),
                   ((wchar_t *)GIMG(0x143f5e8)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x143f5e8) - 0x2u) / 2u)) >> 1));
    }
    uVar5 = FUN_009322b0(*(LPCWSTR *)this);
    if ((char)uVar5 == '\0') {
      cVar1 = Create_02aa20(*(short **)this);
    }
    FUN_00949b00((int)param_1);
    FUN_00948b30((int)param_1);
    *param_1 = '\x01';
  }
  return cVar1;
}
#undef local_208

// FUN_00949d90 @ 0x00949d90 (SporeApp(V2).c:852488)
int FUN_00949d90(char *param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar1;
    return iVar1;
  }
  FUN_00949c10(param_1);
  FUN_00f47380((int)param_1);
  return 0;
}

// FUN_00949dc0 @ 0x00949dc0 (SporeApp(V2).c:852505)
uint FUN_00949dc0(byte *param_1, byte *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *param_1;
  uVar3 = 0x811c9dc5;
  while ((bVar1 != 0 && (param_1 != param_2))) {
    uVar2 = tolower((uint)bVar1);
    param_1 = param_1 + 1;
    uVar3 = uVar3 * 0x1000193 ^ uVar2;
    bVar1 = *param_1;
  }
  return uVar3;
}

// FUN_00949e10 @ 0x00949e10 (SporeApp(V2).c:852525)
undefined4 FUN_00949e10(byte *param_1, int param_2_, int param_3)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  uVar1 = FUN_00949dc0(param_1,param_1 + param_3);
  if (param_2 == '\0') {
    if (uVar1 < 0x5b865ed8) {
      if (uVar1 == 0x5b865ed7) {
        return 0x1d;
      }
      if (uVar1 < 0x37ff799a) {
        if (uVar1 == 0x37ff7999) {
          return 0x1e;
        }
        if (uVar1 < 0x1e639c35) {
          if (uVar1 == 0x1e639c34) {
            return 0x10;
          }
          if (uVar1 < 0x14f8d92b) {
            if (uVar1 == 0x14f8d92a) {
              return 0x43;
            }
            if (uVar1 == 0xdd5cf93) {
              return 9;
            }
            if (uVar1 == 0xe3280e9) {
              return 0xf;
            }
            if (uVar1 == 0xf9793fe) {
              return 0xe;
            }
          }
          else {
            if (uVar1 == 0x1a8ce475) {
              return 0x35;
            }
            if (uVar1 == 0x1c099b80) {
              return 0x1a;
            }
          }
        }
        else if (uVar1 < 0x2c978db7) {
          if (uVar1 == 0x2c978db6) {
            return 0x12;
          }
          if (uVar1 == 0x2550ebdc) {
            return 0x1f;
          }
          if (uVar1 == 0x2b72bb3f) {
            return 0x11;
          }
        }
        else {
          if (uVar1 == 0x2ce51530) {
            return 0xd;
          }
          if (uVar1 == 0x35943f2c) {
            return 0x22;
          }
        }
      }
      else if (uVar1 < 0x465dcb53) {
        if (uVar1 == 0x465dcb52) {
          return 0x33;
        }
        if (uVar1 < 0x390d80ea) {
          if (uVar1 == 0x390d80e9) {
            return 0x24;
          }
          if (uVar1 == 0x386cbfc3) {
            return 0x36;
          }
          if (uVar1 == 0x3872cfb2) {
            return 0x39;
          }
          if (uVar1 == 0x38f65389) {
            return 0x1c;
          }
        }
        else {
          if (uVar1 == 0x3caa495a) {
            return 0x31;
          }
          if (uVar1 == 0x41775b4e) {
            return 0x38;
          }
        }
      }
      else if (uVar1 < 0x52c9da9f) {
        if (uVar1 == 0x52c9da9e) {
          return 0x15;
        }
        if (uVar1 == 0x477764fd) {
          return 0x2b;
        }
        if (uVar1 == 0x4a0b828e) {
          return 0x1b;
        }
      }
      else {
        if (uVar1 == 0x575d15bd) {
          return 0x19;
        }
        if (uVar1 == 0x5831000d) {
          return 0x30;
        }
      }
    }
    else if (uVar1 < 0x7cf2ac0f) {
      if (uVar1 == 0x7cf2ac0e) {
        return 10;
      }
      if (uVar1 == 0x604d8fc8) {
        return 0x17;
      }
    }
    else if (uVar1 < 0xbac63b5b) {
      if (uVar1 == 0xbac63b5a) {
        return 0x14;
      }
      if (uVar1 < 0x9ec736e0) {
        if (uVar1 == 0x9ec736df) {
          return 0x42;
        }
        if (uVar1 < 0x883807a3) {
          if (uVar1 == 0x883807a2) {
            return 0x40;
          }
          if (uVar1 == 0x7db6b69b) {
            return 0x27;
          }
          if (uVar1 == 0x80ffa9f7) {
            return 0xb;
          }
        }
        else {
          if (uVar1 == 0x88d95348) {
            return 0x18;
          }
          if (uVar1 == 0x9dd66363) {
            return 0x2a;
          }
        }
      }
      else if (uVar1 < 0xae6c4307) {
        if (uVar1 == 0xae6c4306) {
          return 0x4a;
        }
        if (uVar1 == 0xa736778c) {
          return 0x37;
        }
        if (uVar1 == 0xac75ecec) {
          return 0x20;
        }
      }
      else {
        if (uVar1 == 0xaf4060dc) {
          return 0x29;
        }
        if (uVar1 == 0xb4829beb) {
          return 0x28;
        }
      }
    }
    else if (uVar1 < 0xdca43ae8) {
      if (uVar1 == 0xdca43ae7) {
        return 0x32;
      }
      if (uVar1 < 0xc718e10e) {
        if (uVar1 == 0xc718e10d) {
          return 0x3e;
        }
        if (uVar1 == 0xbd85000a) {
          return 0x2c;
        }
        if (uVar1 == 0xc6620ff5) {
          return 0x23;
        }
      }
      else {
        if (uVar1 == 0xcb0e0d45) {
          return 0x16;
        }
        if (uVar1 == 0xdb3cc501) {
          return 0x21;
        }
      }
    }
    else if (uVar1 < 0xe88db360) {
      if (uVar1 == 0xe88db35f) {
        return 0x34;
      }
      if (uVar1 == 0xdd6233d6) {
        return 0xc;
      }
      if (uVar1 == 0xe480a535) {
        return 0x44;
      }
    }
    else {
      if (uVar1 == 0xe919578e) {
        return 0x49;
      }
      if (uVar1 == 0xfc19f3e8) {
        return 0x13;
      }
    }
  }
  else if (uVar1 < 0x9e7c75c0) {
    if (uVar1 == 0x9e7c75bf) {
      return 2;
    }
    if (uVar1 < 0x527fface) {
      if (uVar1 == 0x527ffacd) {
        return 4;
      }
      if (uVar1 == 0x2954e734) {
        return 8;
      }
      if (uVar1 == 0x3fc40859) {
        return 6;
      }
    }
    else if (uVar1 == 0x9e0b246c) {
      return 5;
    }
  }
  else {
    if (uVar1 == 0xb12bfa38) {
      return 1;
    }
    if (uVar1 == 0xb1cc1af6) {
      return 7;
    }
    if (uVar1 == 0xdbfffa2a) {
      return 3;
    }
  }
  return 0;
}

// FUN_0094a1b0 @ 0x0094a1b0 (SporeApp(V2).c:852769)
int FUN_0094a1b0(undefined4 param_1, int param_2, wchar_t *param_3, size_t param_4)
{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *_Source;
  
  switch(param_1) {
  case 1: ;
    switch(param_2) {
    case 9: ;
      _Source = L".txt";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0xc: ;
    case 0xd: ;
    case 0x10: ;
      _Source = L".html";
      break;
    case 0x11: ;
      _Source = L".rtf";
      break;
    case 0x12: ;
      _Source = L".css";
      break;
    case 0x13: ;
      _Source = L".js";
    }
    break;
  default: ;
switchD_0094a1bf_caseD_2: ;
    return 0;
  case 4: ;
    switch(param_2) {
    case 0x26: ;
      _Source = L".bin";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x28: ;
      _Source = L".xls";
      break;
    case 0x29: ;
      _Source = L".doc";
      break;
    case 0x2b: ;
      _Source = L".pdf";
      break;
    case 0x30: ;
      _Source = L".tar";
      break;
    case 0x32: ;
      _Source = L".exe";
      break;
    case 0x33: ;
      _Source = L".zip";
    }
    break;
  case 5: ;
    switch(param_2) {
    case 0x34: ;
      _Source = L".jpeg";
      break;
    case 0x35: ;
      _Source = L".gif";
      break;
    case 0x36: ;
      _Source = L".tga";
      break;
    case 0x37: ;
      _Source = L".tiff";
      break;
    case 0x38: ;
      _Source = L".png";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x3d: ;
      _Source = L".bmp";
    }
    break;
  case 6: ;
    if (param_2 != 0x40) {
      return 0;
    }
    _Source = L".wav";
    break;
  case 7: ;
    switch(param_2) {
    case 0x42: ;
      _Source = L".mpg";
      break;
    case 0x43: ;
      _Source = L".qts";
      break;
    case 0x44: ;
      _Source = L".avi";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x48: ;
      _Source = L".tgq";
    }
  }
  if (param_4 != 0) {
    wcsncpy(param_3,_Source,param_4);
    param_3[param_4 - 1] = L'\0';
  }
  pwVar1 = _Source + 1;
  do {
    wVar2 = *_Source;
    _Source = _Source + 1;
  } while (wVar2 != L'\0');
  return (int)_Source - (int)pwVar1 >> 1;
}

// FUN_0094a3f0 @ 0x0094a3f0 (SporeApp(V2).c:852888)
undefined4 FUN_0094a3f0(byte *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = param_1 + -1;
  if (param_4 != -1) {
    pbVar4 = param_1 + param_4;
  }
  *param_3 = 0;
  *param_2 = 0;
  pbVar3 = param_1;
joined_r0x0094a420: ;
  if ((pbVar3 < pbVar4) && (*pbVar3 != 0)) {
    if (*pbVar3 != 0x2f) goto code_r0x0094a42d;
    iVar1 = FUN_00949e10(param_1,'\x01',(int)pbVar3 - (int)param_1);
    *param_2 = iVar1;
    pbVar3 = pbVar3 + 1;
    for (pbVar2 = pbVar3; (pbVar2 < pbVar4 && (*pbVar2 != 0)); pbVar2 = pbVar2 + 1) {
    }
    iVar1 = FUN_00949e10(pbVar3,'\0',(int)pbVar2 - (int)pbVar3);
    *param_3 = iVar1;
    if (*param_2 == 0) {
      return 0;
    }
    goto LAB_0094a44a;
  }
  iVar1 = FUN_00949e10(param_1,'\x01',(int)pbVar3 - (int)param_1);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    iVar1 = *param_3;
LAB_0094a44a: ;
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
code_r0x0094a42d: ;
  pbVar3 = pbVar3 + 1;
  goto joined_r0x0094a420;
}

// FUN_0094a4a0 @ 0x0094a4a0 (SporeApp(V2).c:852935) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0094a4a0_ghidra(int param_1)
{
  return (undefined4)strtoul(*(char **)(param_1 + 0x60),(char **)0x0,10);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094a4c0 @ 0x0094a4c0 (SporeApp(V2).c:852944)
void FUN_0094a4c0(undefined1 *param_1)
{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0x80;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined **)(param_1 + 0x18) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x10) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x14) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x20) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x24) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x28) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x30) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x34) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x38) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x40) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x44) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x48) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x50) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x54) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x58) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x60) = &_Src_01667bac;
  *(undefined **)(param_1 + 100) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x68) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x70) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x74) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x78) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x80) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x84) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x88) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x90) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x94) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x98) = &DAT_01667bad;
  *(undefined **)(param_1 + 0xa0) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xa4) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xa8) = &DAT_01667bad;
  return;
}

// FUN_0094a560 @ 0x0094a560 (SporeApp(V2).c:852986)
undefined1 * FUN_0094a560(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 4) = 0x80;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined **)((int)this + 0x30) = &_Src_01667bac;
  *(undefined **)((int)this + 0x34) = &_Src_01667bac;
  *(undefined **)((int)this + 0x38) = &DAT_01667bad;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined **)((int)this + 0x44) = &_Src_01667bac;
  *(undefined **)((int)this + 0x48) = &DAT_01667bad;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined **)((int)this + 0x58) = &DAT_01667bad;
  *(undefined **)((int)this + 0x60) = &_Src_01667bac;
  *(undefined **)((int)this + 100) = &_Src_01667bac;
  *(undefined **)((int)this + 0x68) = &DAT_01667bad;
  *(undefined **)((int)this + 0x70) = &_Src_01667bac;
  *(undefined **)((int)this + 0x74) = &_Src_01667bac;
  *(undefined **)((int)this + 0x78) = &DAT_01667bad;
  *(undefined **)((int)this + 0x80) = &_Src_01667bac;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined **)((int)this + 0x88) = &DAT_01667bad;
  *(undefined **)((int)this + 0x90) = &_Src_01667bac;
  *(undefined **)((int)this + 0x94) = &_Src_01667bac;
  *(undefined **)((int)this + 0x98) = &DAT_01667bad;
  *(undefined **)((int)this + 0xa0) = &_Src_01667bac;
  *(undefined **)((int)this + 0xa4) = &_Src_01667bac;
  *(undefined **)((int)this + 0xa8) = &DAT_01667bad;
  pcVar1 = param_1;
  if (param_1 != (char *)0x0) {
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  }
  return this;
}

// FUN_0094a630 @ 0x0094a630 (SporeApp(V2).c:853039)
undefined1 * FUN_0094a630(void *this, undefined1 *param_1)
{
  undefined4 *this_00;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != this) {
    *(undefined1 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined1 *)((int)this + 8) = param_1[8];
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    if ((undefined4 *)(param_1 + 0x10) != (undefined4 *)((int)this + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)this + 0x10),*(void **)(param_1 + 0x10),
                   *(undefined1 **)(param_1 + 0x14));
    }
    puVar1 = (undefined4 *)(param_1 + 0x20);
    iVar2 = 9;
    do {
      this_00 = (undefined4 *)((int)puVar1 + ((int)this - (int)param_1));
      if (puVar1 != this_00) {
        FUN_00454cb0(this_00,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return this;
}

// FUN_0094a6a0 @ 0x0094a6a0 (SporeApp(V2).c:853071)
void FUN_0094a6a0(void *this, char *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  char *pcVar2;
  
  if (param_2 != '\0') {
    *(undefined1 *)((int)this + 8) = 0;
  }
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x10) != *(undefined1 **)((int)this + 0x14)) {
      **(undefined1 **)((int)this + 0x10) = 0;
      *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  return;
}

// FUN_0094a6f0 @ 0x0094a6f0 (SporeApp(V2).c:853098)
void FUN_0094a6f0(void *this, int param_1, char *param_2)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar2 = param_2;
  if (param_2 == (char *)0x0) {
    iVar4 = (param_1 + 2) * 0x10;
    puVar1 = *(undefined1 **)(iVar4 + (int)this);
    puVar5 = (undefined4 *)(iVar4 + (int)this);
    if (puVar1 != (undefined1 *)puVar5[1]) {
      *puVar1 = 0;
      puVar5[1] = *puVar5;
    }
    return;
  }
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((param_1 + 2) * 0x10 + (int)this),param_2,pcVar3);
  return;
}

// FUN_0094a750 @ 0x0094a750 (SporeApp(V2).c:853128) [ci_lift, frame]
void FUN_0094a750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  FUN_00938470((int)local_14);
  pcVar1 = local_14;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)(param_1 + 0x60),local_14,pcVar2);
  return;
}
#undef local_14

// FUN_0094a7a0 @ 0x0094a7a0 (SporeApp(V2).c:853147) [ci_lift, frame]
undefined4 FUN_0094a7a0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *this_00;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int **ppiVar10;
  int *piVar11;
  uint uVar12;
  void *_Src;
  void *_Dst;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = param_2;
  local_4 = this;
  piVar11 = param_1;
  if ((int *)*param_2 != param_1) {
    do {
      piVar9 = piVar11;
      piVar11 = (int *)((int)piVar9 + 1);
    } while ((char)*piVar9 != '\0');
    FUN_00454cb0(param_2,param_1,(undefined1 *)piVar9);
  }
  if (this_00[1] != *this_00) {
    param_1 = (int *)0x0;
    while( true ) {
      pcVar1 = (char *)this_00[1];
      iVar2 = *this_00;
      uVar12 = (int)pcVar1 - iVar2;
      if ((uVar12 < (int)param_1 + 2U) ||
         (pcVar5 = FUN_00609d90((char *)(iVar2 + (int)param_1),pcVar1,"./",""), pcVar5 == pcVar1)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pcVar5 - iVar2;
      }
      if (uVar12 <= uVar6) break;
      param_1 = (int *)(uVar6 + 1);
      if ((uVar6 == 0) || (*(char *)(iVar2 + -1 + uVar6) != '.')) {
        local_4 = (int *)0x2;
        param_2 = (int *)(uVar12 - uVar6);
        ppiVar10 = &param_2;
        if (&DAT_00000001 < (int *)(uVar12 - uVar6)) {
          ppiVar10 = &local_4;
        }
        _Src = (void *)((int)*ppiVar10 + uVar6 + iVar2);
        _Dst = (void *)(iVar2 + uVar6);
        if (_Dst != _Src) {
          memmove(_Dst,_Src,(size_t)(pcVar1 + (1 - (int)_Src)));
          this_00[1] = (int)_Dst + (this_00[1] - (int)_Src);
        }
      }
    }
  }
  iVar2 = this_00[1];
  iVar7 = iVar2 - *this_00;
  if (((iVar7 != 0) && (*(char *)(iVar2 + -1) == '.')) &&
     ((iVar7 == 1 || (*(char *)(iVar2 + -2) == '/')))) {
    FUN_0061e200(this_00,iVar7 - 1,1);
  }
  uVar12 = this_00[1] - *this_00;
  if (3 < uVar12) {
    if (1 < uVar12) {
      iswctype((short)*(char *)*this_00,0x103);
    }
    while( true ) {
      pcVar1 = (char *)this_00[1];
      pcVar5 = (char *)*this_00;
      piVar11 = (int *)(pcVar1 + -(int)pcVar5);
      if ((piVar11 < &DAT_00000004) ||
         (pcVar8 = FUN_00609d90(pcVar5,pcVar1,"/../",""), pcVar8 == pcVar1)) {
        piVar9 = (int *)0xffffffff;
      }
      else {
        piVar9 = (int *)(pcVar8 + -(int)pcVar5);
      }
      if (piVar11 <= piVar9) break;
      piVar3 = piVar9;
      if (piVar9 == (int *)0x0) {
        param_2 = (int *)0x3;
        param_1 = piVar11;
        ppiVar10 = &param_1;
        if ((int *)0x2 < piVar11) {
          ppiVar10 = &param_2;
        }
        pcVar8 = (char *)((int)*ppiVar10 + (int)pcVar5);
        if (pcVar5 != pcVar8) {
          memmove(pcVar5,pcVar8,(size_t)(pcVar1 + (1 - (int)pcVar8)));
          this_00[1] = (int)(pcVar5 + (this_00[1] - (int)pcVar8));
        }
      }
      else {
        do {
          piVar4 = piVar3;
          piVar3 = (int *)((int)piVar4 + -1);
          if (piVar3 == (int *)0xffffffff) break;
        } while (pcVar5[(int)piVar3] != '/');
        param_2 = (int *)((int)piVar9 + (4 - (int)piVar4));
        param_1 = (int *)((int)piVar11 - (int)piVar4);
        ppiVar10 = &param_1;
        if (param_2 <= (int *)((int)piVar11 - (int)piVar4)) {
          ppiVar10 = &param_2;
        }
        pcVar8 = (char *)((int)*ppiVar10 + (int)pcVar5) + (int)piVar4;
        pcVar5 = pcVar5 + (int)piVar4;
        if (pcVar5 != pcVar8) {
          memmove(pcVar5,pcVar8,(size_t)(pcVar1 + (1 - (int)pcVar8)));
          this_00[1] = (int)(pcVar5 + (this_00[1] - (int)pcVar8));
        }
      }
    }
  }
  iVar2 = *this_00;
  piVar11 = (int *)(this_00[1] - iVar2);
  piVar9 = piVar11;
  if ((int *)0x3 < piVar11) {
    piVar3 = (int *)((int)piVar11 - 3);
    piVar9 = (int *)rfind_da7500(this_00,'/',0xffffffff);
    if (((piVar9 == piVar3) && (*(char *)(iVar2 + 1 + (int)piVar3) == '.')) &&
       (*(char *)(iVar2 + 2 + (int)piVar3) == '.')) {
      for (piVar11 = piVar11 + -1;
          (piVar11 != (int *)0xffffffff && (*(char *)(iVar2 + (int)piVar11) != '/'));
          piVar11 = (int *)((int)piVar11 + -1)) {
      }
      piVar9 = FUN_0061e200(this_00,(int)piVar11 + 1U,(int)piVar3 + (3 - ((int)piVar11 + 1U)));
    }
  }
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}
#undef local_4

// FUN_0094a9f0 @ 0x0094a9f0 (SporeApp(V2).c:853286)
undefined4 FUN_0094a9f0(void *this, undefined4 *param_1)
{
  int *this_00;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  this_00 = (int *)((int)this + 0x30);
  if (*(undefined1 **)((int)this + 0x30) != *(undefined1 **)((int)this + 0x34)) {
    **(undefined1 **)((int)this + 0x30) = 0;
    *(int *)((int)this + 0x34) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  iVar3 = FUN_00841d00(param_1,"//",0);
  if (iVar3 != 0) {
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  piVar5 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  piVar4 = (int *)0x0;
  if ((piVar5 != piVar2) && (piVar4 = piVar2, piVar2 != piVar5)) {
    do {
      if ((char)*piVar4 == '@') break;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      piVar4 = (int *)((int)piVar4 - (int)piVar2);
      piVar6 = piVar4;
      goto LAB_0094aa67;
    }
  }
  piVar6 = (int *)0xffffffff;
LAB_0094aa67: ;
  if (piVar6 < (int *)((int)piVar5 - (int)piVar2)) {
    FUN_00454cb0(this_00,piVar2,(char *)((int)piVar2 + (int)piVar6));
    FUN_0061e200(param_1,0,(uint)((int)piVar6 + 1));
    piVar5 = (int *)FUN_00607580(this_00,':',0);
    piVar4 = (int *)(*(int *)((int)this + 0x34) - *this_00);
    if (piVar5 < piVar4) {
      pcVar1 = (char *)((int)piVar5 + *this_00 + 1);
      FUN_00454cb0((undefined4 *)((int)this + 0x40),pcVar1,
                   pcVar1 + ((*(int *)((int)this + 0x34) - *this_00) - (int)piVar5) + -1);
      piVar4 = FUN_0061e200(this_00,(uint)piVar5,
                            (*(int *)((int)this + 0x34) - *this_00) - (int)piVar5);
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_0094aae0 @ 0x0094aae0 (SporeApp(V2).c:853344) [code_label]
undefined4 FUN_0094aae0(void *this, int *param_1)
{
  extern uint LAB_0094ab40();
  extern uint LAB_0094ab59();
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  
  piVar1 = (int *)((int)this + 0x50);
  cVar4 = FUN_00555020(piVar1,"localhost");
  if ((cVar4 != '\0') && ((undefined1 *)*piVar1 != *(undefined1 **)((int)this + 0x54))) {
    *(undefined1 *)*piVar1 = 0;
    *(int *)((int)this + 0x54) = *piVar1;
  }
  pcVar2 = (char *)*param_1;
  if (((uint)(param_1[1] - (int)pcVar2) < 3) || (*pcVar2 != '/')) {
LAB_0094ab40: ;
    if ((*(char *)(*param_1 + 1) != '\\') || (*(char *)(*param_1 + 2) != '\\')) goto LAB_0094ab59;
  }
  else {
    iVar5 = iswctype((short)pcVar2[1],0x103);
    if ((iVar5 == 0) || (*(char *)(*param_1 + 2) != ':')) goto LAB_0094ab40;
  }
  FUN_0061e200(param_1,0,1);
LAB_0094ab59: ;
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (param_1 != (int *)((int)this + 0x70)) {
    FUN_00454cb0((int *)((int)this + 0x70),(void *)*param_1,(undefined1 *)param_1[1]);
  }
  puVar3 = (undefined1 *)*param_1;
  if (puVar3 != (undefined1 *)param_1[1]) {
    *puVar3 = 0;
    param_1[1] = *param_1;
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_0094abe0 @ 0x0094abe0 (SporeApp(V2).c:853395)
bool FUN_0094abe0(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (param_1 != this_00) {
    FUN_00454cb0(this_00,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return *(int *)((int)this + 0x74) != *this_00;
}

// FUN_0094ac90 @ 0x0094ac90 (SporeApp(V2).c:853429)
undefined4 FUN_0094ac90(void *this, undefined4 *param_1)
{
  undefined1 *puVar1;
  
  if (param_1 != (undefined4 *)((int)this + 0x70)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x70),(void *)*param_1,(undefined1 *)param_1[1]);
  }
  puVar1 = (undefined1 *)*param_1;
  if (puVar1 != (undefined1 *)param_1[1]) {
    *puVar1 = 0;
    puVar1 = (undefined1 *)*param_1;
    param_1[1] = puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_0094acc0 @ 0x0094acc0 (SporeApp(V2).c:853448)
int * FUN_0094acc0(void *this, uint param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  void *pvVar1;
  uint _Size;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (param_1 <= _Size) {
    memset(pvVar1,(int)(char)param_2,param_1);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
    }
    return this;
  }
  memset(pvVar1,(int)(char)param_2,_Size);
  FUN_0047bf30(this,(*(int *)this - *(int *)((int)this + 4)) + param_1,param_2);
  return this;
}

// FUN_0094ad40 @ 0x0094ad40 (SporeApp(V2).c:853474) [ci_lift, code_label, frame, regvars, reloc_const]
undefined4 FUN_0094ad40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0094afb4();
  extern uint LAB_0094b00a();
  extern uint LAB_0094b013();
  extern uint LAB_0094b035();
  int *this_00;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int *this_01;
  char cVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined4 uVar6;
  int *piVar7;
  int **ppiVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_01 = param_1;
  this_00 = (int *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x24)) {
    *(undefined1 *)*this_00 = 0;
    *(int *)((int)this + 0x24) = *this_00;
  }
  iVar5 = FUN_00841d00(param_1,"URL:",0);
  if ((iVar5 == 0) || (iVar5 = FUN_00841d00(this_01,"url:",0), iVar5 == 0)) {
    pvVar1 = (void *)*this_01;
    param_1 = (int *)(this_01[1] - (int)pvVar1);
    local_4 = (int *)&DAT_00000004;
    ppiVar8 = &param_1;
    if ((int *)0x3 < param_1) {
      ppiVar8 = &local_4;
    }
    pvVar9 = (void *)((int)*ppiVar8 + (int)pvVar1);
    if (pvVar1 != pvVar9) {
      memmove(pvVar1,pvVar9,(this_01[1] - (int)pvVar9) + 1);
      this_01[1] = (int)pvVar1 + (this_01[1] - (int)pvVar9);
    }
  }
  iVar5 = FUN_00841d00(this_01,"mailto:",0);
  if (iVar5 == 0) {
    FUN_00454cb0(this_00,(void *)*this_01,(undefined1 *)(*this_01 + 6));
    uVar12 = 7;
  }
  else {
    uVar12 = FUN_00841d00(this_01,"://",0);
    if (uVar12 < (uint)(this_01[1] - *this_01)) {
      uVar11 = 0;
      if (uVar12 != 0) {
        do {
          iVar5 = tolower((uint)*(byte *)(*this_01 + uVar11));
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)iVar5);
          FUN_005306c0(this_00,(char)iVar5);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
      }
      pvVar1 = (void *)*this_01;
      param_1 = (int *)(this_01[1] - (int)pvVar1);
      local_4 = (int *)(uVar12 + 1);
      ppiVar8 = &param_1;
      if ((int *)(uVar12 + 1) <= param_1) {
        ppiVar8 = &local_4;
      }
      pvVar9 = (void *)((int)*ppiVar8 + (int)pvVar1);
      if (pvVar1 != pvVar9) {
        memmove(pvVar1,pvVar9,(this_01[1] - (int)pvVar9) + 1);
        this_01[1] = (int)pvVar1 + (this_01[1] - (int)pvVar9);
      }
    }
    piVar7 = this_00;
    if (*(int *)((int)this + 0x24) != *this_00) {
      cVar4 = FUN_00555020(this_00,"http");
      piVar7 = (int *)CONCAT31(extraout_var,cVar4);
      if (cVar4 == '\0') {
        cVar4 = FUN_00555020(this_00,"https");
        piVar7 = (int *)CONCAT31(extraout_var_00,cVar4);
        if (cVar4 == '\0') {
          cVar4 = FUN_00555020(this_00,"file");
          piVar7 = (int *)CONCAT31(extraout_var_01,cVar4);
          if (cVar4 == '\0') {
            cVar4 = FUN_00555020(this_00,"ftp");
            piVar7 = (int *)CONCAT31(extraout_var_02,cVar4);
            if (cVar4 == '\0') {
              cVar4 = FUN_00555020(this_00,"mailto");
              piVar7 = (int *)CONCAT31(extraout_var_03,cVar4);
              if (cVar4 != '\0') {
                *(undefined4 *)((int)this + 0xc) = 6;
              }
            }
            else {
              *(undefined4 *)((int)this + 0xc) = 5;
            }
          }
          else {
            *(undefined4 *)((int)this + 0xc) = 4;
          }
        }
        else {
          *(undefined4 *)((int)this + 0xc) = 3;
        }
      }
      else {
        *(undefined4 *)((int)this + 0xc) = 2;
      }
    }
    if (*(int *)((int)this + 0xc) != 0) goto LAB_0094b035;
    if (*(char *)this == '\0') {
      iVar5 = FUN_00841d00(this_01,"www.",0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)this + 0xc) = 2;
      }
      else {
        iVar5 = FUN_00841d00(this_01,"ftp.",0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)this + 0xc) = 5;
        }
      }
      uVar6 = FUN_0068c9e0(this_01,(void *)*this_01,&DAT_0142ef10,((int)GIMG(0x142ef12)));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    *(undefined4 *)((int)this + 0xc) = 7;
    piVar2 = (int *)this_01[1];
    piVar3 = (int *)*this_01;
    if ((piVar2 == piVar3) || (piVar7 = piVar3, piVar3 == piVar2)) {
LAB_0094afb4: ;
      piVar10 = (int *)0xffffffff;
    }
    else {
      do {
        if ((char)*piVar7 == ':') break;
        piVar7 = (int *)((int)piVar7 + 1);
      } while (piVar7 != piVar2);
      if (piVar7 == piVar2) goto LAB_0094afb4;
      piVar7 = (int *)((int)piVar7 - (int)piVar3);
      piVar10 = piVar7;
    }
    if (((int *)((int)piVar2 - (int)piVar3) <= piVar10) || (piVar2 = piVar10, piVar10 == (int *)0x0)
       ) goto LAB_0094b035;
    do {
      do {
        piVar2 = (int *)((int)piVar2 + -1);
        if (piVar2 == (int *)0xffffffff) goto LAB_0094b013;
        piVar7 = (int *)(*this_01 + (int)piVar2);
        if (0x7f < *(byte *)(*this_01 + (int)piVar2)) goto LAB_0094b00a;
        iVar5 = iswctype((short)(char)*piVar7,0x107);
      } while (iVar5 != 0);
      cVar4 = *(char *)((int)piVar2 + *this_01);
      piVar7 = (int *)0x0;
    } while (((cVar4 == '+') || (cVar4 == '.')) || (cVar4 == '-'));
LAB_0094b00a: ;
    if (piVar2 != (int *)0xffffffff) goto LAB_0094b035;
LAB_0094b013: ;
    *(undefined4 *)((int)this + 0xc) = 1;
    FUN_00454cb0(this_00,(void *)*this_01,(undefined1 *)(*this_01 + (int)piVar10));
    uVar12 = (int)piVar10 + 1;
  }
  piVar7 = FUN_0061e200(this_01,0,uVar12);
LAB_0094b035: ;
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef local_4

// FUN_0094b050 @ 0x0094b050 (SporeApp(V2).c:853644) [ci_lift, frame]
undefined4 FUN_0094b050_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  int *this_00;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  void *_Src;
  int iVar9;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int **, 0x4)
  
  this_00 = param_1;
  piVar5 = (int *)((int)this + 0x50);
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(int *)((int)this + 0x54) = *piVar5;
  }
  local_8 = (int *)((int)this + 0x60);
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(int *)((int)this + 100) = *local_8;
  }
  ppiVar2 = (int **)FUN_00841d00(param_1,"//",0);
  if (ppiVar2 == (int **)0x0) {
    ppiVar2 = (int **)FUN_0061e200(this_00,0,2);
    pvVar1 = (void *)*this_00;
    local_4 = *(int ***)((int)this + 0xc);
    piVar8 = (int *)(this_00[1] - (int)pvVar1);
    if (local_4 != (int **)&DAT_00000004) {
      param_1 = (int *)FUN_00607580(this_00,':',0);
      piVar3 = (int *)FUN_00607580(this_00,'/',0);
      if ((piVar3 < param_1) || (piVar8 <= param_1)) {
        if (piVar3 < piVar8) {
          FUN_00454cb0(piVar5,pvVar1,(undefined1 *)((int)pvVar1 + (int)piVar3));
          piVar5 = FUN_0061e200(this_00,0,(uint)piVar3);
          return CONCAT31((int3)((uint)piVar5 >> 8),1);
        }
        if ((local_4 == (int **)0x2) || (ppiVar2 = local_4, local_4 == (int **)0x3)) {
          piVar3 = (int *)FUN_00607580(this_00,';',0);
          if (piVar3 < piVar8) {
            FUN_0060bcd0(piVar5,pvVar1,(int)piVar3);
            FUN_0061e200(this_00,0,(uint)piVar3);
          }
          if (*(int *)((int)this + 0x54) == *piVar5) {
            uVar7 = FUN_00607580(this_00,'?',0);
            if (uVar7 < (uint)(this_00[1] - *this_00)) {
              FUN_0060bcd0(piVar5,(void *)*this_00,uVar7);
              FUN_0061e200(this_00,0,uVar7);
            }
          }
          ppiVar2 = (int **)(*(int *)((int)this + 0x54) - *piVar5);
          if (ppiVar2 == (int **)0x0) {
            uVar7 = FUN_00607580(this_00,'#',0);
            ppiVar2 = (int **)*this_00;
            if (uVar7 < (uint)(this_00[1] - (int)ppiVar2)) {
              FUN_0060bcd0(piVar5,ppiVar2,uVar7);
              ppiVar2 = (int **)FUN_0061e200(this_00,0,uVar7);
            }
          }
        }
        if (*(int *)((int)this + 0x54) == *piVar5) {
          FUN_00579c60(piVar5,this_00);
          ppiVar2 = (int **)*this_00;
          if (ppiVar2 != (int **)this_00[1]) {
            *(undefined1 *)ppiVar2 = 0;
            ppiVar2 = (int **)*this_00;
            this_00[1] = (int)ppiVar2;
          }
        }
      }
      else {
        iVar9 = 0;
        piVar3 = param_1;
        while (((piVar3 = (int *)((int)piVar3 + 1), piVar3 < piVar8 &&
                (*(byte *)(*this_00 + (int)piVar3) < 0x80)) &&
               (iVar4 = iswctype((short)(char)*(byte *)(*this_00 + (int)piVar3),4), iVar4 != 0))) {
          FUN_005306c0(local_8,*(undefined1 *)((int)piVar3 + *this_00));
          iVar9 = iVar9 + 1;
        }
        FUN_00454cb0(piVar5,(void *)*this_00,(undefined1 *)(*this_00 + (int)param_1));
        pvVar1 = (void *)*this_00;
        piVar5 = (int *)(this_00[1] - (int)pvVar1);
        local_8 = (int *)((int)param_1 + iVar9 + 1);
        ppiVar2 = &param_1;
        if (local_8 <= piVar5) {
          ppiVar2 = &local_8;
        }
        _Src = (void *)((int)*ppiVar2 + (int)pvVar1);
        if (pvVar1 != _Src) {
          param_1 = piVar5;
          pvVar6 = memmove(pvVar1,_Src,(this_00[1] - (int)_Src) + 1);
          this_00[1] = (int)pvVar1 + (this_00[1] - (int)_Src);
          return CONCAT31((int3)((uint)pvVar6 >> 8),1);
        }
      }
    }
  }
  return CONCAT31((int3)((uint)ppiVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_0094b2a0 @ 0x0094b2a0 (SporeApp(V2).c:853752) [code_label]
undefined4 FUN_0094b2a0(void *this, int *param_1)
{
  extern uint LAB_0094b346();
  extern uint LAB_0094b367();
  extern uint LAB_0094b386();
  extern uint LAB_0094b3f9();
  extern uint LAB_0094b418();
  extern uint LAB_0094b484();
  int *this_00;
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  uVar9 = (int)pcVar2 - (int)pcVar7;
  if (uVar9 == 0) {
    if (*(int *)((int)this + 0xc) != 7) {
      FUN_0094acc0(this_00,1,0x2f);
    }
    goto LAB_0094b4f4;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b346: ;
    uVar4 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == ';') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b346;
    uVar4 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b367: ;
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '?') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b367;
    uVar5 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b386: ;
    uVar6 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b386;
    uVar6 = (int)pcVar3 - (int)pcVar7;
  }
  if (((uVar4 < uVar9) && (uVar4 < uVar5)) && (uVar4 < uVar6)) {
    if ((uVar9 <= uVar5) && (uVar5 = uVar9, uVar6 < uVar9)) {
      uVar5 = uVar6;
    }
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_0060bcd0(this_00,pcVar7,uVar4);
    }
    FUN_00454cb0((undefined4 *)((int)this + 0x80),(void *)(*param_1 + uVar4),
                 (undefined1 *)((int)(*param_1 + uVar4) + (uVar5 - uVar4)));
    FUN_0061e200(param_1,0,uVar5);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  uVar9 = (int)pcVar2 - (int)pcVar7;
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b3f9: ;
    uVar4 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '?') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b3f9;
    uVar4 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b418: ;
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b418;
    uVar5 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar4 < uVar9) && (uVar4 < uVar5)) {
    if (uVar5 < uVar9) {
      uVar9 = uVar5;
    }
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_00454cb0(this_00,pcVar7,pcVar7 + uVar4);
    }
    FUN_00454cb0((undefined4 *)((int)this + 0x90),(void *)(*param_1 + uVar4),
                 (undefined1 *)((int)(*param_1 + uVar4) + (uVar9 - uVar4)));
    FUN_0061e200(param_1,0,uVar9);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  if ((pcVar2 == pcVar7) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b484: ;
    uVar9 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b484;
    uVar9 = (int)pcVar3 - (int)pcVar7;
  }
  if (uVar9 < (uint)((int)pcVar2 - (int)pcVar7)) {
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_00454cb0(this_00,pcVar7,pcVar7 + uVar9);
    }
    pvVar1 = (void *)(*param_1 + uVar9);
    FUN_00454cb0((undefined4 *)((int)this + 0xa0),pvVar1,
                 (undefined1 *)((int)pvVar1 + param_1[1] + (-uVar9 - *param_1)));
    pcVar7 = (char *)*param_1;
    if (pcVar7 != (char *)param_1[1]) {
      *pcVar7 = '\0';
      pcVar7 = (char *)*param_1;
      param_1[1] = (int)pcVar7;
    }
  }
  if ((*(int *)((int)this + 0x74) == *this_00) && (param_1 != this_00)) {
    FUN_00454cb0(this_00,pcVar7,(undefined1 *)param_1[1]);
  }
LAB_0094b4f4: ;
  puVar8 = (undefined1 *)*param_1;
  if (puVar8 != (undefined1 *)param_1[1]) {
    *puVar8 = 0;
    puVar8 = (undefined1 *)*param_1;
    param_1[1] = (int)puVar8;
  }
  return CONCAT31((int3)((uint)puVar8 >> 8),1);
}

// FUN_0094b510 @ 0x0094b510 (SporeApp(V2).c:853920) [code_label]
undefined4 FUN_0094b510(void *this, int *param_1)
{
  extern uint LAB_0094b5bb();
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *this_00;
  char *pcVar4;
  char *pcVar5;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(int *)((int)this + 0x84) = *(int *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  pcVar5 = (char *)*param_1;
  pcVar4 = (char *)param_1[1];
  if (pcVar4 == pcVar5) {
    FUN_0094acc0(param_1,1,0x2f);
    goto LAB_0094b5ee;
  }
  if ((pcVar4 == pcVar5) || (pcVar1 = pcVar5, pcVar5 == pcVar4)) {
LAB_0094b5bb: ;
    uVar2 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar1 == ';') break;
      pcVar1 = pcVar1 + 1;
    } while (pcVar1 != pcVar4);
    if (pcVar1 == pcVar4) goto LAB_0094b5bb;
    uVar2 = (int)pcVar1 - (int)pcVar5;
  }
  if (uVar2 < (uint)((int)pcVar4 - (int)pcVar5)) {
    FUN_00454cb0(this_00,pcVar5,pcVar5 + uVar2);
    pcVar5 = (char *)(*param_1 + uVar2);
    pcVar4 = pcVar5 + param_1[1] + (-uVar2 - *param_1);
    this_00 = (int *)((int)this + 0x80);
  }
  else if (param_1 == this_00) goto LAB_0094b5ee;
  FUN_00454cb0(this_00,pcVar5,pcVar4);
LAB_0094b5ee: ;
  puVar3 = (undefined1 *)*param_1;
  if (puVar3 != (undefined1 *)param_1[1]) {
    *puVar3 = 0;
    puVar3 = (undefined1 *)*param_1;
    param_1[1] = (int)puVar3;
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_0094b610 @ 0x0094b610 (SporeApp(V2).c:853985) [frame]
undefined4 FUN_0094b610(char *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint _Val;
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  if (((char *)*param_2 <= param_1) && (pcVar3 = param_1, param_1 <= (char *)param_2[1])) {
    do {
      pcVar5 = pcVar3;
      pcVar3 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    FUN_00454cb0(&local_10,param_1,pcVar5);
    param_1 = local_10;
  }
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  uVar8 = 0;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != param_1 + 1) {
    do {
      bVar1 = param_1[uVar8];
      if ((bVar1 < 0x80) && (iVar4 = iswctype((short)(char)bVar1,0x107), iVar4 != 0)) {
LAB_0094b71a: ;
        cVar2 = param_1[uVar8];
      }
      else {
        _Val = (uint)(char)bVar1;
        pcVar5 = strchr("$-_.+!*(),",_Val);
        if ((pcVar5 != (char *)0x0) ||
           ((param_3 != (char *)0x0 && (pcVar5 = strchr(param_3,_Val), pcVar5 != (char *)0x0))))
        goto LAB_0094b71a;
        FUN_005306c0(param_2,0x25);
        uVar6 = (int)_Val >> 4 & 0xf;
        uVar7 = uVar6 + 0x30;
        cVar2 = (char)uVar7;
        if (0x39 < uVar7) {
          cVar2 = (char)uVar6 + '7';
        }
        FUN_005306c0(param_2,cVar2);
        uVar6 = (_Val & 0xf) + 0x30;
        cVar2 = (char)uVar6;
        if (0x39 < uVar6) {
          cVar2 = (char)(_Val & 0xf) + '7';
        }
      }
      FUN_005306c0(param_2,cVar2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)pcVar3 - (int)(param_1 + 1)));
  }
  iVar4 = (int)local_8 - (int)local_10;
  if ((1 < iVar4) && (local_10 != (char *)0x0)) {
    iVar4 = FUN_00f47380((int)local_10);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0094b760 @ 0x0094b760 (SporeApp(V2).c:854062) [regvars]
uint FUN_0094b760(void *this, int *param_1)
{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (*(undefined1 **)((int)this + 0x20) != *(undefined1 **)((int)this + 0x24)) {
    **(undefined1 **)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  }
  if (*(undefined1 **)((int)this + 0x30) != *(undefined1 **)((int)this + 0x34)) {
    **(undefined1 **)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x30);
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x50);
  }
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x70);
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  }
  FUN_0094ad40(this,param_1);
  iVar3 = *(int *)((int)this + 0xc);
  if ((iVar3 == 2) || (iVar3 == 3)) {
    FUN_0094a9f0(this,param_1);
  }
  else {
    if (iVar3 == 4) {
      FUN_0094b050(this,param_1);
      uVar2 = FUN_0094aae0(this,param_1);
      *(char *)((int)this + 8) = (char)uVar2;
      return uVar2;
    }
    if (iVar3 == 5) {
      FUN_0094a9f0(this,param_1);
      FUN_0094b050(this,param_1);
      uVar2 = FUN_0094b510(this,param_1);
      *(char *)((int)this + 8) = (char)uVar2;
      return uVar2;
    }
    if (iVar3 == 6) {
      bVar1 = FUN_0094abe0(this,param_1);
      *(bool *)((int)this + 8) = bVar1;
      return CONCAT31(extraout_var,bVar1);
    }
    if (iVar3 != 7) {
      if (iVar3 == 1) {
        uVar2 = FUN_0094ac90(this,param_1);
        *(char *)((int)this + 8) = (char)uVar2;
        return uVar2;
      }
      goto LAB_0094b8d2;
    }
  }
  FUN_0094b050(this,param_1);
  iVar3 = FUN_0094b2a0(this,param_1);
  uVar4 = (undefined1)iVar3;
LAB_0094b8d2: ;
  *(undefined1 *)((int)this + 8) = uVar4;
  return CONCAT31((int3)((uint)iVar3 >> 8),uVar4);
}

// FUN_0094b8e0 @ 0x0094b8e0 (SporeApp(V2).c:854152) [frame]
undefined4 FUN_0094b8e0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *this;
  ulong uVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)param_1 + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)param_1 + 0x10));
    FUN_0094b760(param_1,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  this = (undefined4 *)((int)param_1 + 0x10);
  if ((undefined4 *)((int)param_1 + 0x20) != this) {
    FUN_00454cb0(this,*(void **)((int)param_1 + 0x20),*(undefined1 **)((int)param_1 + 0x24));
  }
  FUN_005306c0(this,0x3a);
  if (*(int *)((int)param_1 + 0xc) != 6) {
    FUN_00455d60(this,&DAT_0142ef10,&DAT_0142ef12);
  }
  if ((*(int *)((int)param_1 + 0x34) != *(int *)((int)param_1 + 0x30)) ||
     (*(int *)((int)param_1 + 0x44) != *(int *)((int)param_1 + 0x40))) {
    FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x30),*(undefined1 **)((int)param_1 + 0x34));
    if (*(int *)((int)param_1 + 0x44) != *(int *)((int)param_1 + 0x40)) {
      FUN_005306c0(this,0x3a);
      FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x30),*(undefined1 **)((int)param_1 + 0x34))
      ;
    }
    FUN_005306c0(this,0x40);
  }
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x50),*(undefined1 **)((int)param_1 + 0x54));
  uVar1 = strtoul(*(char **)((int)param_1 + 0x60),(char **)0x0,10);
  if (uVar1 != 0) {
    FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x60),*(undefined1 **)((int)param_1 + 100));
  }
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x70),*(undefined1 **)((int)param_1 + 0x74));
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x80),*(undefined1 **)((int)param_1 + 0x84));
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x90),*(undefined1 **)((int)param_1 + 0x94));
  piVar2 = FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0xa0),
                        *(undefined1 **)((int)param_1 + 0xa4));
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_10
#undef local_8

// FUN_0094ba30 @ 0x0094ba30 (SporeApp(V2).c:854201) [frame]
bool FUN_0094ba30(char *param_1)
{
  GHIDRA_FRAME(0xc0);
#define local_c0 GHIDRA_FARR(int, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [8], 0xb0)
#define local_a8 GHIDRA_FVAR(char, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [40], 0xa0)
  
  FUN_0094a560(local_b0,param_1);
  if (local_a8 == '\0') {
    FUN_0057cb10(local_c0,local_a0);
    FUN_0094b760(local_b0,local_c0);
    if ((1 < local_b8 - local_c0[0]) && (local_c0[0] != 0)) {
      FUN_00f47380(local_c0[0]);
    }
  }
  SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
  return local_a4 == 7;
}
#undef local_c0
#undef local_b8
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0

// FUN_0094baa0 @ 0x0094baa0 (SporeApp(V2).c:854225) [frame]
undefined4 FUN_0094baa0(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)param_1 + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)param_1 + 0x10));
    FUN_0094b760(param_1,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  return *(undefined4 *)((int)param_1 + 0xc);
}
#undef local_10
#undef local_8

// FUN_0094baf0 @ 0x0094baf0 (SporeApp(V2).c:854243) [frame]
void * FUN_0094baf0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)this + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)this + 0x10));
    FUN_0094b760(this,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  return (void *)((param_1 + 2) * 0x10 + (int)this);
}
#undef local_10
#undef local_8

// FUN_0094bb50 @ 0x0094bb50 (SporeApp(V2).c:854261) [ci_lift, frame]
uint FUN_0094bb50_ghidra(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x1a0);
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
#define local_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_19c GHIDRA_FVAR(char *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined *, 0x198)
#define local_190 GHIDRA_FVAR(undefined *, 0x190)
#define local_18c GHIDRA_FVAR(char *, 0x18c)
#define local_188 GHIDRA_FVAR(undefined *, 0x188)
#define local_180 GHIDRA_FVAR(undefined *, 0x180)
#define local_17c GHIDRA_FVAR(char *, 0x17c)
#define local_178 GHIDRA_FVAR(undefined *, 0x178)
#define local_170 GHIDRA_FVAR(char *, 0x170)
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_160 GHIDRA_FARR(undefined1, [16], 0x160)
#define local_150 GHIDRA_FVAR(undefined1 *, 0x150)
#define local_14c GHIDRA_FVAR(undefined1 *, 0x14c)
#define local_100 GHIDRA_FVAR(char *, 0x100)
#define local_b0 GHIDRA_FARR(undefined1, [96], 0xb0)
#define local_50 GHIDRA_FVAR(char *, 0x50)
  
  puVar5 = (undefined4 *)((int)this + 0x10);
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((undefined1 *)*puVar5 != *(undefined1 **)((int)this + 0x14)) {
    *(undefined1 *)*puVar5 = 0;
    *(undefined4 *)((int)this + 0x14) = *puVar5;
  }
  if (*(undefined1 **)((int)this + 0x20) != *(undefined1 **)((int)this + 0x24)) {
    **(undefined1 **)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x50);
  }
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  }
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x70);
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    local_180 = (undefined *)0x0;
    local_17c = (char *)0x0;
    local_178 = (undefined *)0x0;
    pcVar1 = param_1;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_1) + 1;
    if (uVar7 < 2) {
      puVar4 = &_Src_01667bac;
      local_178 = &DAT_01667bad;
    }
    else {
      puVar4 = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_178 = puVar4 + uVar7;
    }
    local_180 = puVar4;
    memcpy(puVar4,param_1,(int)pcVar3 - (int)param_1);
    local_17c = pcVar3 + ((int)puVar4 - (int)param_1);
    *local_17c = '\0';
    pcVar1 = param_1;
    if (param_1 == (char *)0x0) {
      if ((undefined1 *)*puVar5 != *(undefined1 **)((int)this + 0x14)) {
        *(undefined1 *)*puVar5 = 0;
        *(undefined4 *)((int)this + 0x14) = *puVar5;
      }
    }
    else {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      FUN_00454cb0(puVar5,param_1,pcVar3);
    }
    uVar7 = FUN_0094b760(this,(int *)&local_180);
    if ((1 < (int)local_178 - (int)local_180) && (local_180 != (undefined *)0x0)) {
      local_180 = (undefined *)FUN_00f47380((int)local_180);
    }
    return CONCAT31((int3)((uint)local_180 >> 8),(char)uVar7);
  }
  pcVar1 = param_2;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    local_1a0 = FUN_00454cb0(puVar5,param_2,pcVar3);
  }
  else {
    local_1a0 = (int *)0x0;
    local_19c = (char *)0x0;
    local_198 = (undefined *)0x0;
    pcVar1 = param_1;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_1) + 1;
    if (uVar7 < 2) {
      piVar2 = (int *)&_Src_01667bac;
      local_198 = &DAT_01667bad;
    }
    else {
      piVar2 = (int *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_198 = (undefined *)(uVar7 + (int)piVar2);
    }
    local_1a0 = piVar2;
    memcpy(piVar2,param_1,(int)pcVar3 - (int)param_1);
    local_19c = pcVar3 + ((int)piVar2 - (int)param_1);
    *local_19c = '\0';
    FUN_0094a560(local_160,param_1);
    FUN_0094b760(local_160,(int *)&local_1a0);
    if (local_150 != local_14c) {
      *local_150 = 0;
      local_14c = local_150;
    }
    local_190 = (undefined *)0x0;
    local_18c = (char *)0x0;
    local_188 = (undefined *)0x0;
    pcVar1 = param_2;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_2) + 1;
    if (uVar7 < 2) {
      puVar4 = &_Src_01667bac;
      local_188 = &DAT_01667bad;
    }
    else {
      puVar4 = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_188 = puVar4 + uVar7;
    }
    local_190 = puVar4;
    memcpy(puVar4,param_2,(int)pcVar3 - (int)param_2);
    local_18c = pcVar3 + ((int)puVar4 - (int)param_2);
    *local_18c = '\0';
    FUN_0094a560(local_b0,param_2);
    FUN_0094b760(local_b0,(int *)&local_190);
    piVar2 = FUN_0094baf0(local_160,0);
    if (piVar2[1] == *piVar2) {
      puVar5 = FUN_0094baf0(local_b0,0);
      FUN_0094a6f0(local_160,0,(char *)*puVar5);
      piVar2 = FUN_0094baf0(local_160,3);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,3);
        FUN_0094a6f0(local_160,3,(char *)*puVar5);
      }
      piVar2 = FUN_0094baf0(local_160,1);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,1);
        FUN_0094a6f0(local_160,1,(char *)*puVar5);
      }
      piVar2 = FUN_0094baf0(local_160,2);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,2);
        FUN_0094a6f0(local_160,2,(char *)*puVar5);
      }
      uVar6 = strtoul(local_100,(char **)0x0,10);
      if (uVar6 == 0) {
        strtoul(local_50,(char **)0x0,10);
        FUN_0094a750((int)local_160);
      }
      puVar5 = FUN_0094baf0(local_160,5);
      if ((char *)puVar5[1] == (char *)*puVar5) {
        puVar5 = FUN_0094baf0(local_b0,5);
        FUN_0094a6f0(local_160,5,(char *)*puVar5);
        piVar2 = FUN_0094baf0(local_160,6);
        if (piVar2[1] == *piVar2) {
          puVar5 = FUN_0094baf0(local_b0,6);
          FUN_0094a6f0(local_160,6,(char *)*puVar5);
          piVar2 = FUN_0094baf0(local_160,7);
          if (piVar2[1] == *piVar2) {
            puVar5 = FUN_0094baf0(local_b0,7);
            FUN_0094a6f0(local_160,7,(char *)*puVar5);
            piVar2 = FUN_0094baf0(local_160,8);
            if (piVar2[1] == *piVar2) {
              puVar5 = FUN_0094baf0(local_b0,8);
              FUN_0094a6f0(local_160,8,(char *)*puVar5);
            }
          }
        }
      }
      else if (*(char *)*puVar5 != '/') {
        puVar5 = FUN_0094baf0(local_b0,5);
        FUN_0057cb10(&local_170,puVar5);
        uVar7 = rfind_da7500(&local_170,'/',0xffffffff);
        if (uVar7 < (uint)(local_16c - (int)local_170)) {
          FUN_0061e200(&local_170,uVar7 + 1,((local_16c - (int)local_170) - uVar7) - 1);
        }
        puVar5 = FUN_0094baf0(local_160,5);
        FUN_00455d60(&local_170,(undefined1 *)*puVar5,(undefined1 *)puVar5[1]);
        FUN_0094a7a0(local_170,(int *)local_170,(int *)&local_170);
        FUN_0094a6f0(local_160,5,local_170);
        FUN_00530670((int *)&local_170);
      }
      FUN_0094b8e0(local_160);
      FUN_0094a630(this,local_160);
    }
    else {
      FUN_006a4380(puVar5,param_1);
    }
    SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
    if ((1 < (int)local_188 - (int)local_190) && (local_190 != (undefined *)0x0)) {
      FUN_00f47380((int)local_190);
    }
    SP_Pollen_cURLParts_dtor_cURLParts((int)local_160);
    if ((1 < (int)local_198 - (int)local_1a0) && (local_1a0 != (int *)0x0)) {
      uVar8 = FUN_00f47380((int)local_1a0);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)local_1a0 >> 8),1);
}
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_190
#undef local_18c
#undef local_188
#undef local_180
#undef local_17c
#undef local_178
#undef local_170
#undef local_16c
#undef local_160
#undef local_150
#undef local_14c
#undef local_100
#undef local_b0
#undef local_50

// FUN_0094c130 @ 0x0094c130 (SporeApp(V2).c:854496)
uint FUN_0094c130(char *param_1)
{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar4 = param_1;
  while( true ) {
    if (cVar1 == '\0') {
      uVar2 = atoi(param_1);
      return (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8 | (uVar2 & 0xff00 | uVar2 << 0x10) << 8;
    }
    if (cVar1 == '.') break;
    if ((cVar1 < '0') || ('9' < cVar1)) {
      return 0xffffffff;
    }
    cVar1 = pcVar4[1];
    pcVar4 = pcVar4 + 1;
  }
  uVar3 = inet_addr(param_1);
  return uVar3;
}

// FUN_0094c190 @ 0x0094c190 (SporeApp(V2).c:854524)
bool FUN_0094c190(char *param_1)
{
  ulong uVar1;
  
  uVar1 = inet_addr(param_1);
  return uVar1 != 0xffffffff;
}

// LookupName @ 0x0094c1b0 (SporeApp(V2).c:854535)
undefined4 LookupName(char *param_1)
{
  hostent *phVar1;
  
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    return *(undefined4 *)*phVar1->h_addr_list;
  }
  return 0xffffffff;
}

// FUN_0094c1d0 @ 0x0094c1d0 (SporeApp(V2).c:854549) [frame]
undefined1 FUN_0094c1d0(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x5f8);
  SOCKET s;
  int iVar1;
  undefined1 uVar2;
#define local_5f4 GHIDRA_FVAR(uint, 0x5f4)
#define local_5f0 GHIDRA_FARR(undefined1, [8], 0x5f0)
#define auStack_5e8 GHIDRA_FARR(undefined4, [378], 0x5e8)
  
  uVar2 = 0;
  s = WSASocketA(2,2,0,0,0,0);
  if (s != 0xffffffff) {
    iVar1 = WSAIoctl(s,0x4004747f,0,0,local_5f0,0x5f0,&local_5f4,0,0);
    if ((iVar1 != -1) && (param_2 < local_5f4 / 0x4c)) {
      *(undefined4 *)(param_1 + 4) = auStack_5e8[param_2 * 0x13];
      uVar2 = 1;
    }
    closesocket(s);
  }
  return uVar2;
}
#undef local_5f4
#undef local_5f0
#undef auStack_5e8

// EA_Sockets_Manager_Manager @ 0x0094c260 (SporeApp(V2).c:854574)
undefined4 * EA_Sockets_Manager_Manager(undefined4 *param_1)
{
  HMODULE hModule;
  FARPROC pFVar1;
  
  *param_1 = &PTR_FUN_0143f908;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  memset(param_1 + 4,0,400);
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  param_1[0x72] = 0;
  hModule = LoadLibraryA("rasapi32.dll");
  param_1[0x68] = hModule;
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"RasEnumConnectionsA");
    param_1[0x6a] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasEnumEntriesA");
    param_1[0x6b] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetProjectionInfoA");
    param_1[0x6c] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetEntryDialParamsA");
    param_1[0x6d] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasDialA");
    param_1[0x6e] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasGetConnectStatusA");
    param_1[0x6f] = pFVar1;
    pFVar1 = GetProcAddress((HMODULE)param_1[0x68],"RasHangUpA");
    param_1[0x70] = pFVar1;
  }
  return param_1;
}

// FUN_0094c420 @ 0x0094c420 (SporeApp(V2).c:854621) [regvars]
uint FUN_0094c420(int param_1)
{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    iVar1 = WSACleanup();
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = WSAGetLastError();
      *(uint *)(param_1 + 8) = uVar2;
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// EA_Sockets_Manager_IsNetworkConnected @ 0x0094c450 (SporeApp(V2).c:854643) [vcall_this]
bool EA_Sockets_Manager_IsNetworkConnected(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    (**(code **)(*(int *)this + 0x20))((void *)(this), 0);
  }
  iVar2 = LookupName("www.ea.com");
  return iVar2 != 0;
}

// FUN_0094c510 @ 0x0094c510 (SporeApp(V2).c:854659) [frame]
bool FUN_0094c510(void)
{
  GHIDRA_FRAME(0x10);
  LSTATUS LVar1;
  bool bVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(HKEY, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  bVar2 = false;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,
                        "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",0,0xf003f,
                        &local_8);
  if (LVar1 == 0) {
    local_c = 0;
    local_4 = 4;
    LVar1 = RegQueryValueExA(local_8,"EnableAutodial",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,
                             &local_4);
    bVar2 = LVar1 == 0 && local_c != 0;
    RegCloseKey(local_8);
  }
  return bVar2;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0094c580 @ 0x0094c580 (SporeApp(V2).c:854685) [code_label, frame]
undefined4 FUN_0094c580(uint param_1_)
{
  GHIDRA_FRAME(0x10);
  byte param_1 = (byte)param_1_;
  extern uint LAB_0094c607();
  LSTATUS LVar1;
  undefined1 uVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(HKEY, 0x8)
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  uVar2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,
                        "Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings",0,0xf003f,
                        &local_8);
  if (LVar1 == 0) {
    local_c = 0;
    local_4 = 4;
    LVar1 = RegQueryValueExA(local_8,"EnableAutodial",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&local_c,
                             &local_4);
    if ((LVar1 == 0) && (local_c == param_1)) {
  LAB_0094c607: ;
      uVar2 = 1;
    }
    else {
      local_c = (uint)(param_1 != 0);
      LVar1 = RegSetValueExA(local_8,"EnableAutodial",0,3,(BYTE *)&local_c,4);
      uVar2 = 0;
      if (LVar1 == 0) goto LAB_0094c607;
    }
    LVar1 = RegCloseKey(local_8);
  }
  return CONCAT31((int3)((uint)LVar1 >> 8),uVar2);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0094c9d0 @ 0x0094c9d0 (SporeApp(V2).c:854722) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0094c9d0_ghidra(int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  __time64_t _Var2;
  __time64_t _Var3;
  
  if (*(char *)(param_1 + 0x1c5) == '\0') {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    return in_EAX & 0xffffff00;
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    _Var2 = _time64((__time64_t *)0x0);
    do {
      _Var3 = _time64((__time64_t *)0x0);
    } while (_Var3 < _Var2 + 3);
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  uVar1 = 0;
  if (*(code **)(param_1 + 0x1c8) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x1c8))(0x15783923,param_1,1);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1c5) = 0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0094ca60 @ 0x0094ca60 (SporeApp(V2).c:854753) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0094ca60_ghidra(void *this, undefined4 param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x1c5) != '\0') {
    uVar1 = 0;
    if (*(code **)((int)this + 0x1c8) != (code *)0x0) {
      (**(code **)((int)this + 0x1c8))(0x15783922,this,param_1);
      uVar1 = (**(code **)((int)this + 0x1c8))(0x15783923,this,1);
      *(undefined4 *)((int)this + 0x1c8) = 0;
    }
    *(undefined1 *)((int)this + 0x1c5) = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0094cac0 @ 0x0094cac0 (SporeApp(V2).c:854778) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
uint FUN_0094cac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x3880);
  undefined4 stack0xffffc77c;
  code *pcVar1;
  uint uVar2;
  uint unaff_EBX;
  int *piVar3;
  uint uVar4;
  __time64_t _Var5;
  __time64_t _Var6;
#define uStack_387c GHIDRA_FVAR(undefined4, 0x387c)
#define local_3878 GHIDRA_FARR(int, [12], 0x3878)
#define aiStack_3848 GHIDRA_FARR(int, [3601], 0x3848)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x94caca;
  pcVar1 = *(code **)(param_1 + 0x1a8);
  local_3878[1] = 0x14;
  local_3878[0] = 0x3840;
  if ((pcVar1 != (code *)0x0) && (*(int *)(param_1 + 0x1c0) != 0)) {
    aiStack_3848[2] = 0x2d0;
    pcVar1 = (code *)(*pcVar1)(aiStack_3848 + 2,local_3878,local_3878 + 1);
    if (pcVar1 == (code *)0x0) {
      uVar4 = 0;
      if (unaff_EBX == 0) {
        return 0;
      }
      piVar3 = aiStack_3848;
      while( true ) {
        uStack_387c = 0x30;
        uVar2 = (**(code **)(param_1 + 0x1b0))(*piVar3,0x8021,&uStack_387c,&stack0xffffc77c);
        if ((((uVar2 == 0) && (local_3878[0] == 0)) && (uVar2 = 0, *piVar3 != 0)) &&
           (uVar2 = (**(code **)(param_1 + 0x1c0))(*piVar3), uVar2 == 0)) break;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0xb4;
        if (unaff_EBX <= uVar4) {
          return uVar2 & 0xffffff00;
        }
      }
      _Var5 = _time64((__time64_t *)0x0);
      do {
        _Var6 = _time64((__time64_t *)0x0);
      } while (_Var6 < _Var5 + 3);
      if (aiStack_3848[uVar4 * 0xb4] == *(int *)(param_1 + 0x1a4)) {
        *(undefined4 *)(param_1 + 0x1a4) = 0;
      }
      return CONCAT31((int3)(uVar4 * 0x2d0 >> 8),1);
    }
  }
  return (uint)pcVar1 & 0xffffff00;
}
#undef uStack_387c
#undef local_3878
#undef aiStack_3848
#undef uStack_4

// FUN_0094cc00 @ 0x0094cc00 (SporeApp(V2).c:854832) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
uint FUN_0094cc00_ghidra(void *this, undefined1 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe8;
  uint uVar1;
  undefined4 *hMem;
  int iVar2;
  HGLOBAL pvVar3;
  undefined1 uVar4;
  uint uVar5;
  uint *unaff_EBP;
  SIZE_T unaff_ESI;
  char *_Dest;
  char *_Source;
  uint uVar6;
#define local_c GHIDRA_FARR(char, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = 0;
  local_4 = 0x214;
  local_c[0] = '\x01';
  local_c[1] = '\0';
  local_c[2] = '\0';
  local_c[3] = '\0';
  local_8 = 0;
  if (*param_2 != 0) {
    do {
      *param_1 = 0;
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 0x20;
    } while (uVar1 < *param_2);
  }
  if (*(int *)((int)this + 0x1ac) == 0) {
    *param_2 = 0;
    return uVar1 & 0xffffff00;
  }
  hMem = GlobalAlloc(0x40,0x214);
  if (hMem == (undefined4 *)0x0) {
    *param_2 = local_8;
    return local_8;
  }
  _Dest = local_c;
  uVar1 = 0;
  *hMem = 0x214;
  uVar6 = 0;
  iVar2 = (**(code **)((int)this + 0x1ac))(0,0,hMem,&local_4);
  if (iVar2 == 0x25b) {
    GlobalFree(hMem);
    hMem = GlobalAlloc(0x40,unaff_ESI);
    *hMem = 0x214;
  }
  uVar4 = (undefined1)((uint)&stack0xffffffe0 >> 0x18);
  iVar2 = (**(code **)((int)this + 0x1ac))(0,0,hMem,&stack0xffffffe8);
  if (iVar2 == 0) {
    if (uVar6 != 0) {
      _Source = (char *)(hMem + 1);
      uVar5 = 0;
      do {
        if (uVar5 < *unaff_EBP) {
          strncpy(_Dest,_Source,0x20);
          uVar1 = uVar1 + 1;
          _Dest[0x1f] = '\0';
        }
        uVar5 = uVar5 + 1;
        _Source = _Source + 0x214;
        _Dest = _Dest + 0x20;
        param_2 = unaff_EBP;
      } while (uVar5 < uVar6);
    }
    uVar4 = 1;
  }
  pvVar3 = GlobalFree(hMem);
  *param_2 = uVar1;
  return CONCAT31((int3)((uint)pvVar3 >> 8),uVar4);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0094cd40 @ 0x0094cd40 (SporeApp(V2).c:854910)
undefined4 FUN_0094cd40(void)
{
  return DAT_0166aa78;
}

// FUN_0094cd50 @ 0x0094cd50 (SporeApp(V2).c:854918)
undefined4 FUN_0094cd50(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166aa78;
  DAT_0166aa78 = param_1;
  return uVar1;
}

// FUN_0094cd60 @ 0x0094cd60 (SporeApp(V2).c:854930)
undefined4 * FUN_0094cd60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143f908;
  if (*(HMODULE *)((int)this + 0x1a0) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x1a0));
  }
  if (*(char *)((int)this + 0xc) != '\0') {
    *(undefined1 *)((int)this + 0xc) = 0;
    iVar1 = WSACleanup();
    if (iVar1 != 0) {
      iVar1 = WSAGetLastError();
      *(int *)((int)this + 8) = iVar1;
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094cdb0 @ 0x0094cdb0 (SporeApp(V2).c:854955) [ci_lift, unknown_ret]
undefined4 FUN_0094cdb0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_0094cde6;
    }
  }
  iVar3 = 0;
LAB_0094cde6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x28,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_00e84850(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094ce40 @ 0x0094ce40 (SporeApp(V2).c:854984) [code_label, frame]
void FUN_0094ce40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0094cefc();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0094cefc;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0094cefc: ;
  FUN_0094cdb0(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_0094cf40 @ 0x0094cf40 (SporeApp(V2).c:855054)
void FUN_0094cf40(int param_1)
{
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x28));
  FUN_00e84940(*(undefined4 **)(param_1 + 0x18));
  return;
}

// FUN_0094cf60 @ 0x0094cf60 (SporeApp(V2).c:855064) [frame]
undefined4 FUN_0094cf60(void *this, char *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  char *_Src;
  char *pcVar2;
  DWORD DVar3;
  char *pcVar4;
  byte *_Dst;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  size_t _Size;
  byte *pbVar8;
  byte *pbVar9;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x2c)
#define local_28 GHIDRA_FVAR(byte *, 0x28)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_2c = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_34 = this;
  FUN_009221b0(local_2c,(uint *)&DAT_0143f9b4);
  if (param_3 == 0) {
    param_3 = *(uint *)((int)this + 8);
  }
  DVar3 = GetTickCount();
  _Src = param_1;
  param_3 = param_3 + DVar3;
  pcVar2 = param_1;
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_20 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_20 = _Dst + _Size + 1;
  }
  local_28 = _Dst;
  memcpy(_Dst,_Src,_Size);
  pbVar8 = _Dst + ((int)pcVar4 - (int)_Src);
  *pbVar8 = 0;
  local_24 = pbVar8;
  pvVar1 = local_34;
  for (pbVar9 = _Dst; local_34 = pvVar1, pbVar9 < pbVar8; pbVar9 = pbVar9 + 1) {
    iVar5 = tolower((uint)*pbVar9);
    *pbVar9 = (byte)iVar5;
    pvVar1 = local_34;
  }
  FUN_00b20930((void *)((int)pvVar1 + 0xc),&param_1,&local_28);
  if (param_1 == (char *)((int)pvVar1 + 0x10)) {
    local_34 = (void *)param_2;
    local_30 = param_3;
    puVar6 = FUN_00e847f0(local_18,&local_28,&local_34);
    param_3 = param_3 & 0xffffff00;
    FUN_0094ce40((void *)((int)pvVar1 + 0xc),&local_34,puVar6);
    if ((1 < local_10 - local_18[0]) && (local_18[0] != 0)) {
      FUN_00f47380(local_18[0]);
    }
  }
  else {
    *(int *)(param_1 + 0x20) = param_2;
    *(uint *)(param_1 + 0x24) = param_3;
  }
  if ((1 < (int)local_20 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  LVar7 = FUN_00922270(local_2c);
  return CONCAT31((int3)((uint)LVar7 >> 8),1);
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_10

// FUN_0094d0e0 @ 0x0094d0e0 (SporeApp(V2).c:855146) [frame]
int * FUN_0094d0e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *_Dst;
  int iVar4;
  DWORD DVar5;
  LPCRITICAL_SECTION this_00;
  size_t _Size;
  byte *pbVar6;
  byte *pbVar7;
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  FUN_009221b0(this_00,(uint *)&DAT_0143f9b4);
  piVar1 = param_1;
  piVar2 = param_1;
  do {
    piVar3 = piVar2;
    piVar2 = (int *)((int)piVar3 + 1);
  } while ((char)*piVar3 != '\0');
  _Size = (int)piVar3 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_8 = _Dst + _Size + 1;
  }
  local_10 = _Dst;
  memcpy(_Dst,piVar1,_Size);
  pbVar6 = _Dst + ((int)piVar3 - (int)piVar1);
  *pbVar6 = 0;
  local_c = pbVar6;
  for (pbVar7 = _Dst; pbVar7 < pbVar6; pbVar7 = pbVar7 + 1) {
    iVar4 = tolower((uint)*pbVar7);
    *pbVar7 = (byte)iVar4;
  }
  FUN_00b20930((void *)((int)this + 0xc),&param_1,&local_10);
  piVar1 = param_1;
  if (param_1 != (int *)((int)this + 0x10)) {
    piVar2 = param_1 + 8;
    DVar5 = GetTickCount();
    if (DVar5 < (uint)piVar1[9]) {
      if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (byte *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_00922270(this_00);
      return piVar2;
    }
    FUN_00812310((void *)((int)this + 0xc),&param_1,piVar1);
  }
  if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  FUN_00922270(this_00);
  return (int *)0x0;
}
#undef local_10
#undef local_c
#undef local_8

// sym_0NameLookup @ 0x0094d230 (SporeApp(V2).c:855212)
undefined4 * sym_0NameLookup(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 10000;
  param_1[2] = 1800000;
  param_1[5] = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  return param_1;
}

// FUN_0094d270 @ 0x0094d270 (SporeApp(V2).c:855235)
uint FUN_0094d270(void *this, int *param_1)
{
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  
  bVar1 = FUN_0094c190((char *)param_1);
  if (bVar1) {
    uVar2 = FUN_0094c130((char *)param_1);
    return uVar2;
  }
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  FUN_009221b0(this_00,(uint *)&DAT_0143f9b4);
  puVar3 = (uint *)FUN_0094d0e0(this,param_1);
  if (puVar3 != (uint *)0x0) {
    uVar2 = *puVar3;
    FUN_00922270(this_00);
    return uVar2;
  }
  uVar2 = LookupName((char *)param_1);
  if (uVar2 != 0xffffffff) {
    FUN_0094cf60(this,(char *)param_1,uVar2,0);
  }
  FUN_00922270(this_00);
  return uVar2;
}

// FUN_0094d300 @ 0x0094d300 (SporeApp(V2).c:855266)
void FUN_0094d300(int param_1)
{
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0094d4b0(param_1);
  return;
}

// FUN_0094d390 @ 0x0094d390 (SporeApp(V2).c:855289) [frame]
void FUN_0094d390(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
  
  local_24 = param_1;
  local_20 = 0;
  puVar2 = &local_24;
  puVar3 = (undefined4 *)((int)this + 0x54);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24
#undef local_20

// FUN_0094d3c0 @ 0x0094d3c0 (SporeApp(V2).c:855312) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_0094d3c0_ghidra(int *param_1)
{
  int iVar1;
  uint uVar2;
  SOCKET SVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((char)uVar2 == '\0') {
    SVar3 = socket(param_1[0x10],param_1[0x11],param_1[0x12]);
    param_1[1] = SVar3;
    if (SVar3 != 0xffffffff) {
      return CONCAT31((int3)(SVar3 >> 8),1);
    }
    iVar1 = param_1[-2];
    uVar5 = 0;
    iVar4 = WSAGetLastError();
    uVar2 = (**(code **)(iVar1 + 4))(iVar4,uVar5);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0094d470 @ 0x0094d470 (SporeApp(V2).c:855338) [ci_lift, vcall_unknown_this]
uint FUN_0094d470_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  s = *(SOCKET *)((int)this + 4);
  if (s != 0xffffffff) {
    iVar1 = shutdown(s,param_1);
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)this + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094d4b0 @ 0x0094d4b0 (SporeApp(V2).c:855364) [ci_lift, vcall_unknown_this]
uint FUN_0094d4b0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  s = *(SOCKET *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x75) = 0;
  if (s != 0xffffffff) {
    iVar1 = closesocket(s);
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094d550 @ 0x0094d550 (SporeApp(V2).c:855392) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d550_ghidra(void *this, sockaddr *param_1, SOCKET *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0x1c;
  iVar1 = getpeername(*param_2,param_1,&local_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  return 1;
}
#undef local_4

// EA_Sockets_Socket_SetPeerAddress @ 0x0094d5a0 (SporeApp(V2).c:855415)
undefined1 EA_Sockets_Socket_SetPeerAddress(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x24);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return 1;
}

// FUN_0094d8f0 @ 0x0094d8f0 (SporeApp(V2).c:855432) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d8f0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x20,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094d9b0 @ 0x0094d9b0 (SporeApp(V2).c:855457) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d9b0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,1,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094da70 @ 0x0094da70 (SporeApp(V2).c:855482) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094da70_ghidra(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(short, 0x8)
#define local_6 GHIDRA_FVAR(ushort, 0x6)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x80,(char *)&local_8,&local_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_8 != 0;
  *param_2 = (uint)local_6;
  return CONCAT31((uint3)(byte)(local_6 >> 8),1);
}
#undef local_8
#undef local_6
#undef local_4

// FUN_0094dbc0 @ 0x0094dbc0 (SporeApp(V2).c:855509) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dbc0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x10,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 == 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094dc80 @ 0x0094dc80 (SporeApp(V2).c:855534) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dc80_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,8,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094dea0 @ 0x0094dea0 (SporeApp(V2).c:855559) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dea0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,4,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094df60 @ 0x0094df60 (SporeApp(V2).c:855584) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094df60_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),6,1,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094e180 @ 0x0094e180 (SporeApp(V2).c:855609) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094e180_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x100,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// AsInterface_16cdd0 @ 0x0094e340 (SporeApp(V2).c:855634) [code_label]
uint AsInterface_16cdd0(void *this, int param_1)
{
  if (param_1 == 0x23e12222) {
    if (this == &DAT_00000008) {
      return 0;
    }
    return (int)this + 0x78;
  }
  if (param_1 == 0x23e12232) {
    return (int)this - 8;
  }
  if (param_1 != 0x23e12220) {
    if (param_1 == 0x23e12230) return (int)this - 8;
    if (param_1 != -0x11c0ae92) {
      return 0;
    }
  }
  return -(uint)(this != &DAT_00000008) & (uint)this;
}

// FUN_0094e3a0 @ 0x0094e3a0 (SporeApp(V2).c:855658) [vcall_this]
int FUN_0094e3a0(void *this, char *param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = recv(*(SOCKET *)((int)this + -0x74),param_1,param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = WSAGetLastError();
      if (iVar1 != 0x274c) {
        (**(code **)(*(int *)((int)this + -0x80) + 4))((void *)((int)this + -0x80), iVar1,0);
      }
      return -1;
    }
  }
  return iVar1;
}

// FUN_0094e3f0 @ 0x0094e3f0 (SporeApp(V2).c:855681) [ci_lift, vcall_unknown_this]
int FUN_0094e3f0_ghidra(void *this, char *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = send(*(SOCKET *)((int)this + -0x74),param_1,param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = *(int *)((int)this + -0x80);
      uVar3 = 0;
      iVar2 = WSAGetLastError();
      (**(code **)(iVar1 + 4))(iVar2,uVar3);
      return -1;
    }
  }
  return iVar1;
}

// FUN_0094e4b0 @ 0x0094e4b0 (SporeApp(V2).c:855706) [ci_lift, code_label, frame, regvars, reloc_const_lab, stackref, vcall_unknown_this]
uint FUN_0094e4b0_ghidra(void *this, undefined1 *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0094d350();
  undefined4 stack0xffffffd4;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  EA_Callback_Callback(local_24);
  if (param_2 != 0) {
    FUN_00929da0(local_24,((int)LAB_0094d350),*(undefined4 *)((int)this + -0x74),(int *)0x0);
    FUN_0092a7d0(local_24,1);
    EA_Callback_SetPeriod(local_24,param_2);
    FUN_0092a7a0(local_24,1);
  }
  iVar1 = connect(*(SOCKET *)((int)this + -0x74),(sockaddr *)((int)this + -0x54),0x10);
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar1 = *(int *)((int)this + -0x80);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    (**(code **)(iVar1 + 4))(iVar2,uVar4);
    uVar3 = FUN_00929d50((undefined4 *)&stack0xffffffd4);
    return uVar3 & 0xffffff00;
  }
  *param_1 = 1;
  *(undefined4 *)((int)this + 4) = 2;
  uVar4 = FUN_00929d50(local_24);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_24

// FUN_0094e5f0 @ 0x0094e5f0 (SporeApp(V2).c:855740) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0094e5f0_ghidra(void *this, undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  char *pcVar1;
  char cVar2;
#define local_1c GHIDRA_FARR(undefined2, [10], 0x1c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  pcVar1 = param_2;
  local_1c[0] = 0;
  cVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), &param_2,local_1c,param_2);
  if ((cVar2 != '\0') && (*pcVar1 != '\0')) {
    (**(code **)(*piStack_8 + 0x40))
              ((void *)(piStack_8), auStack_4,&stack0xffffffd8,2,*(undefined4 *)((int)this + -0x38),
               *(undefined4 *)((int)this + -0x34),*(undefined4 *)((int)this + -0x30));
  }
  return cVar2;
}
#undef local_1c
#undef piStack_8
#undef auStack_4

// FUN_0094e650 @ 0x0094e650 (SporeApp(V2).c:855762) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094e650_ghidra(void *this, SOCKET *param_1, sockaddr *param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  SOCKET SVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0x1c;
  SVar2 = accept(*(SOCKET *)((int)this + -0x74),param_2,&local_4);
  *param_1 = SVar2;
  if (SVar2 == 0xffffffff) {
    *param_3 = 0;
    iVar1 = *(int *)((int)this + -0x80);
    uVar5 = 0;
    iVar3 = WSAGetLastError();
    uVar4 = (**(code **)(iVar1 + 4))(iVar3,uVar5);
    return uVar4 & 0xffffff00;
  }
  *param_3 = 1;
  return CONCAT31((int3)(SVar2 >> 8),1);
}
#undef local_4

// FUN_0094e770 @ 0x0094e770 (SporeApp(V2).c:855789)
void FUN_0094e770(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((param_1[3] != -1) && (*(char *)((int)param_1 + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// FUN_0094e850 @ 0x0094e850 (SporeApp(V2).c:855807)
void FUN_0094e850(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_purecall_0143fa18;
  *param_1 = &PTR_FUN_0143fbc8;
  param_1[2] = &PTR_FUN_0143faf0;
  param_1[3] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0x12] = 2;
  param_1[0x14] = 0;
  param_1[0x13] = 1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 0x12);
  return;
}

// FUN_0094e8d0 @ 0x0094e8d0 (SporeApp(V2).c:855842)
undefined4 * FUN_0094e8d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((*(int *)((int)this + 0xc) != -1) && (*(char *)((int)this + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094e920 @ 0x0094e920 (SporeApp(V2).c:855863)
undefined4 * FUN_0094e920(undefined4 *param_1)
{
  FUN_0094e850(param_1);
  param_1[0x20] = &PTR_purecall_0140e054;
  param_1[0x12] = 2;
  param_1[0x13] = 2;
  *param_1 = &PTR_FUN_0143fcc8;
  param_1[2] = &PTR_FUN_0143fbf0;
  param_1[0x20] = &PTR_LAB_0143fbd0;
  param_1[0x14] = 0;
  return param_1;
}

// FUN_0094e9a0 @ 0x0094e9a0 (SporeApp(V2).c:855879)
undefined4 * FUN_0094e9a0(undefined4 *param_1)
{
  FUN_0094e850(param_1);
  param_1[0x20] = &PTR_purecall_0143f9c8;
  param_1[0x21] = 0;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_0143fcc8;
  param_1[2] = &PTR_FUN_0143fd20;
  param_1[0x20] = &PTR_LAB_0143fcd0;
  param_1[0x12] = 2;
  param_1[0x13] = 1;
  return param_1;
}

// FUN_0094ea10 @ 0x0094ea10 (SporeApp(V2).c:855896) [ci_lift, vcall_unknown_this]
uint FUN_0094ea10_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x7c) = 4;
  s = *(SOCKET *)((int)this + 4);
  if (s != 0xffffffff) {
    iVar1 = shutdown(s,param_1);
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)this + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094ea80 @ 0x0094ea80 (SporeApp(V2).c:855923)
int FUN_0094ea80(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + -4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// EA_Sockets_DatagramSocket_Release @ 0x0094ea90 (SporeApp(V2).c:855939) [vcall_this]
int EA_Sockets_DatagramSocket_Release(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if ((undefined4 *)(param_1 + -8) != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)(param_1 + -8))((void *)(param_1 + -8), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_0094eae0 @ 0x0094eae0 (SporeApp(V2).c:855965)
undefined4 * FUN_0094eae0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)((int)this + 0x80) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((*(int *)((int)this + 0xc) != -1) && (*(char *)((int)this + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// NetSSLVerifyConnection @ 0x0094ec00 (SporeApp(V2).c:855987) [ci_lift, code_label, frame, vcall_unknown_this]
undefined4 NetSSLVerifyConnection_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_0094ec98();
  extern uint LAB_0094ed42();
  extern uint LAB_0094ed75();
  extern uint LAB_0094ee00();
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  size_t sVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define acStack_100 GHIDRA_FARR(char, [255], 0x100)
#define uStack_1 GHIDRA_FVAR(undefined1, 0x1)
  
  piVar2 = (int *)BIO_new_fp_override(param_1);
  if (piVar2 != (int *)0x0) {
    if (param_2 != (byte *)0x0) {
      local_104 = X509_get_ext_count_1a7560(piVar2);
      if ((0 < local_104) && (iVar13 = 0, 0 < local_104)) {
        do {
          piVar3 = (int *)X509_get_ext_count(piVar2,iVar13);
          iVar4 = X509_EXTENSION_get_object_1a72d0(piVar3);
          uVar5 = FUN_0117fa60(iVar4);
          pbVar6 = OBJ_nid2sn(uVar5);
          pcVar10 = "subjectAltName";
          do {
            bVar1 = *pbVar6;
            bVar15 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_0094ec98: ;
              iVar4 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0094ec9d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar15 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_0094ec98;
            pbVar6 = pbVar6 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_0094ec9d: ;
          if (iVar4 == 0) {
            iVar4 = C_0P_EOFJHHKD_subjectAltName_AA(piVar3);
            if (iVar4 == 0) break;
            puVar7 = (undefined4 *)piVar3[2];
            local_108 = puVar7[2];
            if (*(char **)(iVar4 + 8) == (char *)0x0) {
              uVar5 = (**(code **)(iVar4 + 0x14))(0,&local_108,*puVar7);
            }
            else {
              uVar5 = ASN1_item_d2i_1a59b0((uint *)0x0,&local_108,(int *)*puVar7,*(char **)(iVar4 + 8));
            }
            piVar3 = (int *)(**(code **)(iVar4 + 0x24))(iVar4,uVar5,0);
            iVar14 = 0;
            iVar4 = ASN1_item_d2i(piVar3);
            if (0 < iVar4) {
              do {
                iVar4 = sk_value(piVar3,iVar14);
                pbVar6 = *(byte **)(iVar4 + 4);
                pbVar12 = &DAT_0143fe24;
                do {
                  bVar1 = *pbVar6;
                  bVar15 = bVar1 < *pbVar12;
                  if (bVar1 != *pbVar12) {
LAB_0094ed42: ;
                    iVar11 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                    goto LAB_0094ed47;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar6[1];
                  bVar15 = bVar1 < pbVar12[1];
                  if (bVar1 != pbVar12[1]) goto LAB_0094ed42;
                  pbVar6 = pbVar6 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar1 != 0);
                iVar11 = 0;
LAB_0094ed47: ;
                if (iVar11 == 0) {
                  pbVar6 = *(byte **)(iVar4 + 8);
                  pbVar12 = param_2;
                  do {
                    bVar1 = *pbVar6;
                    bVar15 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_0094ed75: ;
                      iVar4 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                      goto LAB_0094ed7a;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar6[1];
                    bVar15 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_0094ed75;
                    pbVar6 = pbVar6 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_0094ed7a: ;
                  if (iVar4 == 0) goto LAB_0094ee00;
                }
                iVar14 = iVar14 + 1;
                iVar4 = ASN1_item_d2i(piVar3);
              } while (iVar14 < iVar4);
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_104);
      }
      puVar7 = (undefined4 *)C_03CBFPEBNE_DNS_AA(piVar2);
      if ((puVar7 == (undefined4 *)0x0) ||
         (sVar8 = FUN_0117d4b0(puVar7,0xd,acStack_100,0x100), (int)sVar8 < 1)) {
LAB_0094ee00: ;
        FUN_0117cf90();
        uVar9 = X509_free(param_1);
        return uVar9;
      }
      uStack_1 = 0;
      iVar13 = _stricmp(acStack_100,(char *)param_2);
      if (iVar13 == 0) goto LAB_0094ee00;
    }
    FUN_0117cf90();
  }
  return 0x32;
}
#undef local_108
#undef local_104
#undef acStack_100
#undef uStack_1

// FUN_0094ee70 @ 0x0094ee70 (SporeApp(V2).c:856123) [vcall_this]
undefined4 FUN_0094ee70(int param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 1;
}

// FUN_0094ef50 @ 0x0094ef50 (SporeApp(V2).c:856144) [ci_lift, code_label, regvars, vcall_this]
char * FUN_0094ef50_ghidra(char *param_1)
{
  extern uint LAB_0094ef93();
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int *unaff_EBX;
  char *pcVar4;
  int iVar5;
  
  pcVar1 = param_1;
  iVar5 = in_EAX + -1;
  pcVar4 = param_1;
  cVar2 = -1;
  if (0 < iVar5) {
    while (iVar3 = (**(code **)(*unaff_EBX + 0x30))((void *)(unaff_EBX), &param_1,1), iVar3 == 1) {
      cVar2 = (char)param_1;
      if ((char)param_1 < '\0') goto LAB_0094ef93;
      *pcVar4 = (char)param_1;
      pcVar4 = pcVar4 + 1;
      if (((char)param_1 == '\n') || (iVar5 = iVar5 + -1, iVar5 < 1)) goto LAB_0094ef93;
    }
    cVar2 = -1;
  }
LAB_0094ef93: ;
  *pcVar4 = '\0';
  if ((cVar2 < '\0') && (pcVar4 == pcVar1)) {
    return (char *)0x0;
  }
  return pcVar1;
}

// FUN_0094efe0 @ 0x0094efe0 (SporeApp(V2).c:856179) [vcall_this]
int FUN_0094efe0(int param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((*(int *)(param_1 + 0xc) != 0) && (param_2 != (char *)0x0)) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x38))
                        ((void *)(*(int *)(param_1 + 0x20)), param_2,(int)pcVar2 - (int)(param_2 + 1)), cVar1 != '\0')) {
    return (int)pcVar2 - (int)(param_2 + 1);
  }
  return 0;
}

// FUN_0094f030 @ 0x0094f030 (SporeApp(V2).c:856200) [vcall_this]
int * FUN_0094f030(undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"UTFSSL/StreamSSLSocket",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00950870(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = puVar1 + 0x22;
      goto LAB_0094f067;
    }
  }
  piVar2 = (int *)0x0;
LAB_0094f067: ;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_1);
  return piVar2;
}

// EA_SSL_SSLManager_RegisterFileSystem @ 0x0094f080 (SporeApp(V2).c:856223)
void EA_SSL_SSLManager_RegisterFileSystem(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(int *)((int)this + 0x14c) = param_1;
    return;
  }
  if (*(int *)((int)this + 0x14c) == param_1) {
    *(undefined4 *)((int)this + 0x14c) = 0;
  }
  return;
}

// FUN_0094f0b0 @ 0x0094f0b0 (SporeApp(V2).c:856238)
bool FUN_0094f0b0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0117c3f0(*(int *)((int)this + 0x14),param_1,0);
  return (bool)('\x01' - (iVar1 != 1));
}

// FUN_0094f0d0 @ 0x0094f0d0 (SporeApp(V2).c:856249)
undefined4 FUN_0094f0d0(void)
{
  return DAT_0166aaa8;
}

// FUN_0094f0e0 @ 0x0094f0e0 (SporeApp(V2).c:856257)
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094f0e0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166aaa8;
  DAT_0166aaa8 = param_1;
  return uVar1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094f1c0 @ 0x0094f1c0 (SporeApp(V2).c:856269) [ci_lift, regvars, vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
int * FUN_0094f1c0_ghidra(int param_1, uint param_2)
{
  int *_Dst;
  uint _Size;
  void *unaff_ESI;
  
  if (param_2 != 0) {
    _Dst = (int *)(**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 8))
                            ((void *)(*(int *)(DAT_0166aaa8 + 0x10)), param_2 + 8,"UTF_SSL/OpenSSL",0);
    if (_Dst != (int *)0x0) {
      *_Dst = param_2 + 8;
      _Dst[1] = 0;
      _Dst = _Dst + 2;
    }
    if (unaff_ESI != (void *)0x0) {
      _Size = *(int *)((int)unaff_ESI + -8) - 8;
      if (param_2 <= _Size) {
        _Size = param_2;
      }
      memcpy(_Dst,unaff_ESI,_Size);
      (**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 0xc))((void *)(*(int *)(DAT_0166aaa8 + 0x10)), (int)unaff_ESI + -8,0);
    }
    return _Dst;
  }
  if (param_1 != 0) {
    (**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 0xc))((void *)(*(int *)(DAT_0166aaa8 + 0x10)), param_1 + -8,0);
  }
  return (int *)0x0;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094f260 @ 0x0094f260 (SporeApp(V2).c:856302) [vcall_this]
int FUN_0094f260(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (1 < (int)param_1[0x84]) {
    iVar2 = param_1[0x84] + -1;
    param_1[0x84] = iVar2;
    return iVar2;
  }
  piVar1 = *(int **)(param_1[0x8b] + 0x10);
  (**(code **)*param_1)((void *)(param_1), 0);
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,0);
  return 0;
}

// FUN_0094f720 @ 0x0094f720 (SporeApp(V2).c:856321) [ci_lift, regvars, vcall_this, vcall_unknown_this]
int * FUN_0094f720_ghidra(int param_1)
{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int *this;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10);
  this = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1), 0x230,"UTF/SSL",0,4,0);
  if (this != (int *)0x0) {
    FUN_00931da0(this,(LPCSTR)0x0);
    *this = (int)&PTR_FUN_0143fe68;
    pcVar2 = *(code **)(*this + 0x40);
    this[0x8b] = *(int *)(param_1 + 4);
    (*pcVar2)(uVar4);
    cVar3 = (**(code **)(*this + 0x4c))((void *)(this), uVar4,unaff_EDI,1,0);
    if (cVar3 != '\0') {
      return this;
    }
    (**(code **)*this)((void *)(this), 0);
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), this,0);
  }
  return (int *)0x0;
}

// FUN_0094f7c0 @ 0x0094f7c0 (SporeApp(V2).c:856352)
undefined4 * FUN_0094f7c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_IO_FileStream_FileStream(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094f7e0 @ 0x0094f7e0 (SporeApp(V2).c:856364)
int FUN_0094f7e0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xc0,0x18,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x18;
  *(int *)((int)this + 0x24) = iVar2 + 0xc0;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_0094f850 @ 0x0094f850 (SporeApp(V2).c:856392)
void FUN_0094f850(LPCRITICAL_SECTION param_1)
{
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    FUN_00922130(param_1);
    FUN_00f47380((int)param_1);
  }
  return;
}

// FUN_0094f870 @ 0x0094f870 (SporeApp(V2).c:856404) [frame]
int FUN_0094f870(void *this, byte *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  bVar1 = *param_1;
  pbVar4 = (byte *)0x811c9dc5;
  pbVar5 = param_1;
  while (param_1 = pbVar4, uVar3 = (uint)bVar1, uVar3 != 0) {
    pbVar5 = pbVar5 + 1;
    pbVar4 = (byte *)((int)param_1 * 0x1000193 ^ uVar3);
    bVar1 = *pbVar5;
  }
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x48),(int *)&local_4,(uint *)&param_1);
  if ((local_4 != (int *)((int)this + 0x4c)) && (iVar2 = local_4[5], iVar2 != 0)) {
    if (param_2 == '\0') {
      FUN_011815d0((int *)(iVar2 + 0x9c),1,0xe,"..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp",
                   0x566);
      return iVar2;
    }
    FUN_00898b20((void *)((int)this + 0x48),(undefined4 *)&param_2,local_4);
    return iVar2;
  }
  return 0;
}
#undef local_4

// FUN_0094f910 @ 0x0094f910 (SporeApp(V2).c:856438) [frame]
uint FUN_0094f910(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0143fe08);
  bVar1 = *param_1;
  pbVar2 = (byte *)0x811c9dc5;
  pbVar4 = param_1;
  while (param_1 = pbVar2, uVar3 = (uint)bVar1, uVar3 != 0) {
    pbVar4 = pbVar4 + 1;
    pbVar2 = (byte *)((int)param_1 * 0x1000193 ^ uVar3);
    bVar1 = *pbVar4;
  }
  sym_1_find_5c3d00((void *)((int)this + 0x48),(int *)&local_4,(uint *)&param_1);
  if (local_4 != (int *)((int)this + 0x4c)) {
    FUN_00898b20((void *)((int)this + 0x48),&param_1,local_4);
  }
  uVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_0094f990 @ 0x0094f990 (SporeApp(V2).c:856467)
void FUN_0094f990(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0143fe08);
  for (piVar2 = *(int **)(param_1 + 0x50); piVar2 != (int *)(param_1 + 0x4c);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    FUN_01181750((byte *)piVar2[5]);
  }
  FUN_00d3b370((void *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x54));
  iVar1 = param_1 + 0x4c;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return;
}

// FUN_0094fa00 @ 0x0094fa00 (SporeApp(V2).c:856491) [frame]
void * FUN_0094fa00(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0xc0,0x18,4);
  local_8 = (int)param_1 + 0xec;
  local_4 = 0x18;
  local_c = (int)param_1 + 0x2c;
  FUN_0094f7e0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0094fa60 @ 0x0094fa60 (SporeApp(V2).c:856510) [ci_lift, unknown_ret]
undefined4 FUN_0094fa60_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094faf0 @ 0x0094faf0 (SporeApp(V2).c:856543) [code_label]
undefined4 * FUN_0094faf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0094fb45();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0094fb45;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0094fb45: ;
  FUN_0094fa60(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0094fb80 @ 0x0094fb80 (SporeApp(V2).c:856586) [vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094fb80(void)
{
  int *piVar1;
  LPCRITICAL_SECTION p_Var2;
  void *_Src;
  void *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = *(int **)(DAT_0166aaa8 + 0x10);
  FUN_011812f0(0);
  FUN_011812e0(0);
  FUN_011812b0(0);
  FUN_011812c0(0);
  FUN_011812d0(0);
  uVar5 = *(int *)(DAT_0166aaa8 + 0x158) - *(int *)(DAT_0166aaa8 + 0x154) >> 2;
  uVar4 = 0;
  iVar3 = DAT_0166aaa8;
  if (uVar5 != 0) {
    do {
      p_Var2 = *(LPCRITICAL_SECTION *)(*(int *)(iVar3 + 0x154) + uVar4 * 4);
      if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
        FUN_00922130(p_Var2);
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), p_Var2,0);
        iVar3 = DAT_0166aaa8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  _Src = *(void **)(iVar3 + 0x158);
  _Dst = *(void **)(iVar3 + 0x154);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x158) = *(int *)(iVar3 + 0x158) + ((int)_Src - (int)_Dst >> 2) * -4;
  return 1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094fc40 @ 0x0094fc40 (SporeApp(V2).c:856626)
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 * FUN_0094fc40(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143ff18;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  sym_0Mutex((void *)((int)this + 0x18),(char *)0x0,'\x01');
  FUN_0094fa00((void *)((int)this + 0x48));
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  iVar1 = (int)this + 0x16c;
  *(int *)((int)this + 0x164) = iVar1;
  *(int *)((int)this + 0x158) = iVar1;
  *(int *)((int)this + 0x154) = iVar1;
  *(int *)((int)this + 0x15c) = (int)this + 0x18c;
  if (DAT_0166aaa8 == (void *)0x0) {
    DAT_0166aaa8 = this;
  }
  return this;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094fcc0 @ 0x0094fcc0 (SporeApp(V2).c:856653) [regvars, vcall_this]
undefined4 FUN_0094fcc0(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_0094f990(param_1);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0117ba10(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_0094fb80();
    *(undefined4 *)(param_1 + 0x14c) = 0;
    in_EAX = 0;
    if (*(int *)(param_1 + 0x150) != 0) {
      in_EAX = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x150),0);
      *(undefined4 *)(param_1 + 0x150) = 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0094fd20 @ 0x0094fd20 (SporeApp(V2).c:856678) [frame]
undefined4 FUN_0094fd20(void *this, int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  LONG LVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0143fe08);
  FUN_0094f910(this,param_2);
  FUN_011815d0((int *)(param_1 + 0x9c),1,0xe,"..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp",
               0x581);
  local_10 = 0x811c9dc5;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    param_2 = param_2 + 1;
    local_10 = local_10 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *param_2;
  }
  local_c = param_1;
  FUN_0094faf0((void *)((int)this + 0x48),local_8,&local_10);
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0094fdc0 @ 0x0094fdc0 (SporeApp(V2).c:856706) [code_label, vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094fdc0(void)
{
  extern uint LAB_0094eb40();
  extern uint LAB_0094eb50();
  extern uint LAB_0094f0f0();
  extern uint LAB_0094f120();
  int *piVar1;
  uint uVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(DAT_0166aaa8 + 0x10);
  uVar2 = SSL_CTX_set_cipher_list();
  FUN_0089cb60((void *)(DAT_0166aaa8 + 0x154),uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      this = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), 0x30,"UTF/SSL",0,8,0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = sym_0Mutex(this,(char *)0x0,'\x01');
      }
      *(undefined4 **)(*(int *)(DAT_0166aaa8 + 0x154) + uVar4 * 4) = puVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  FUN_011812f0(&LAB_0094eb40);
  FUN_011812e0(&LAB_0094f0f0);
  FUN_011812b0(&LAB_0094f120);
  FUN_011812c0(&LAB_0094eb50);
  FUN_011812d0(FUN_0094f850);
  return 1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094fe70 @ 0x0094fe70 (SporeApp(V2).c:856742)
undefined4 * FUN_0094fe70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143ff18;
  FUN_0094fcc0((int)this);
  iVar1 = *(int *)((int)this + 0x154);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x164))) {
    FUN_00f47380(iVar1);
  }
  FUN_00d3b370((void *)((int)this + 0x48),*(undefined4 **)((int)this + 0x54));
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x18));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_SSL_SSLManager_Init @ 0x0094fed0 (SporeApp(V2).c:856765) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_016f198c
#undef _DAT_016f1990
#undef _DAT_016f1994
#define _DAT_016f198c (*(undefined4 *)GIMG(0x16f198c))
#define _DAT_016f1990 (*(undefined4 *)GIMG(0x16f1990))
#define _DAT_016f1994 (*(undefined4 *)GIMG(0x16f1994))
undefined4 EA_SSL_SSLManager_Init_ghidra(int param_1)
{
  extern uint LAB_0094eb70();
  extern uint LAB_0094ee30();
  extern uint LAB_0094ee60();
  extern uint LAB_0094f160();
  extern uint LAB_0094f1a0();
  extern uint LAB_0094f2a0();
  extern uint LAB_0094ffe3();
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  __time64_t _Stack_10;
  LPVOID pvStack_8;
  __time64_t *p_Stack_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if (*(int *)(param_1 + 0x14c) == 0) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)), 8,"UTF/SSL",0,4,0);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = &PTR_FUN_0143ff14;
        puVar1[1] = param_1;
      }
      *(undefined4 **)(param_1 + 0x150) = puVar1;
      *(undefined4 **)(param_1 + 0x14c) = puVar1;
    }
    _DAT_016f198c = &LAB_0094f2a0;
    _DAT_016f1990 = &LAB_0094ee30;
    _DAT_016f1994 = &LAB_0094ee60;
    FUN_01183360(&LAB_0094f160,FUN_0094f1c0,&LAB_0094f1a0);
    iVar2 = FUN_0094fdc0();
    in_EAX = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_011831f0();
      in_EAX = 0;
      if (iVar2 != 0) {
        _Stack_10 = _time64((__time64_t *)0x0);
        pvStack_8 = FUN_00921cc0();
        p_Stack_4 = &_Stack_10;
        FUN_01178530();
        FUN_011831e0();
        if (*(int *)(param_1 + 0xc) != 1) {
          *(undefined4 *)(param_1 + 0xc) = 3;
        }
        piVar4 = *(int **)(param_1 + 0x14);
        if (piVar4 == (int *)0x0) {
          if (*(int *)(param_1 + 0xc) == 1) {
            puVar3 = FUN_01182ab0();
          }
          else if (*(int *)(param_1 + 0xc) == 2) {
            puVar3 = FUN_011831a0();
          }
          else {
            puVar3 = FUN_011831d0();
          }
          piVar4 = SSLv23_client_method((int)puVar3);
          in_EAX = 0;
          if (piVar4 != (int *)0x0) goto LAB_0094ffe3;
        }
        else {
      LAB_0094ffe3: ;
          *(int **)(param_1 + 0x14) = piVar4;
          if ((*(int *)(param_1 + 0xc) == 2) || (*(int *)(param_1 + 0xc) == 3)) {
            SSL_CTX_set_verify_1a1170((int)piVar4,1,FUN_00e4a9c0);
            SSL_CTX_set_verify(piVar4,&LAB_0094eb70);
          }
          else {
            SSL_CTX_set_verify_1a1170((int)piVar4,3,FUN_00e4a9c0);
          }
          FUN_0117bb30((int)piVar4,4);
          FUN_0117b500(piVar4,0x20,0x1100fff,0);
          FUN_0117b780(piVar4,"ALL:!ADH:!LOW:!EXP:!MD5:@STRENGTH");
          in_EAX = FUN_0117b500(piVar4,0x21,4,0);
        }
        *(undefined1 *)(param_1 + 8) = 1;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef _DAT_016f198c
#undef _DAT_016f1990
#undef _DAT_016f1994

// FUN_00950080 @ 0x00950080 (SporeApp(V2).c:856845) [vcall_this]
undefined4 FUN_00950080(int param_1)
{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 8) + 0x30))((void *)(*(int *)(param_1 + 0x20) + 8), 2);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    return 1;
  }
  return 0;
}

// FUN_00950230 @ 0x00950230 (SporeApp(V2).c:856863)
undefined1 FUN_00950230(int param_1)
{
  return *(undefined1 *)(param_1 + 4);
}

// FUN_00950280 @ 0x00950280 (SporeApp(V2).c:856871) [code_label, reloc_const]
undefined4 FUN_00950280(int *param_1)
{
  extern uint LAB_00950326();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = FUN_0094d3c0(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  param_1[0x24] = 0;
  param_1[0x33] = -1;
  if ((char)param_1[0x21] != '\0') {
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    piVar2 = (int *)FUN_00ff0420(param_1[0x25]);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)param_1[0x22];
      if (piVar3 == (int *)0x0) {
        piVar3 = FUN_0117c560(piVar2);
        param_1[0x22] = (int)piVar3;
        uVar1 = 0;
        if (piVar3 == (int *)0x0) goto LAB_00950326;
      }
      piVar2 = (int *)param_1[0x23];
      if (piVar2 == (int *)0x0) {
        piVar2 = FUN_01177470(((int)GIMG(0x154ec2c)));
        param_1[0x23] = (int)piVar2;
        uVar1 = 0;
        if (piVar2 == (int *)0x0) goto LAB_00950326;
      }
      FUN_0117b350((int)piVar3,piVar2,piVar2);
      piVar2[8] = (int)(param_1 + -2);
      uVar1 = FUN_0117c940(piVar3,0x21,4,0);
    }
  }
LAB_00950326: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00950350 @ 0x00950350 (SporeApp(V2).c:856914)
void FUN_00950350(int param_1)
{
  if (*(int *)(param_1 + 0x90) == 2) {
    FUN_0117c8f0(*(int *)(param_1 + 0x88));
  }
  else {
    FUN_0117c440(*(undefined4 **)(param_1 + 0x88));
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0117c790(*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0094d4b0(param_1);
  return;
}

// FUN_00950650 @ 0x00950650 (SporeApp(V2).c:856937) [code_label, frame]
int * FUN_00950650(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009506c5();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = Vsnprintf8(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_009506c5;
        FUN_00837310(this,uVar4);
        iVar1 = Vsnprintf8(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_00837310(this,iVar1 + iVar3);
    iVar1 = Vsnprintf8(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_009506c5: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}
#undef local_8

// FUN_00950740 @ 0x00950740 (SporeApp(V2).c:856986)
void FUN_00950740(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014400e0;
  param_1[2] = &PTR_LAB_01440008;
  param_1[0x20] = &PTR_LAB_0143ffb8;
  param_1[0x22] = &PTR_LAB_0143ff80;
  iVar1 = param_1[0x28];
  if (((1 < param_1[0x2a] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x2c])) {
    FUN_00f47380(iVar1);
  }
  param_1[0x20] = &PTR_purecall_013eb938;
  FUN_0094e770(param_1);
  return;
}

// FUN_00950850 @ 0x00950850 (SporeApp(V2).c:857006) [ci_lift, regvars, stackref]
undefined4 * FUN_00950850_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00950650(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00950870 @ 0x00950870 (SporeApp(V2).c:857016)
undefined4 * FUN_00950870(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_0094e9a0(param_1);
  param_1[0x22] = &PTR_purecall_0143ff4c;
  puVar1 = param_1 + 0x2d;
  *param_1 = &PTR_FUN_014400e0;
  param_1[2] = &PTR_LAB_01440008;
  param_1[0x20] = &PTR_LAB_0143ffb8;
  param_1[0x22] = &PTR_LAB_0143ff80;
  *(undefined1 *)(param_1 + 0x23) = 1;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x28] = puVar1;
  param_1[0x2a] = param_1 + 0x35;
  *(undefined1 *)puVar1 = 0;
  param_1[0x35] = 0xffffffff;
  return param_1;
}

// FUN_00950900 @ 0x00950900 (SporeApp(V2).c:857045)
undefined4 * FUN_00950900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00950740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00950920 @ 0x00950920 (SporeApp(V2).c:857057) [ci_lift, vcall_this]
uint FUN_00950920_ghidra(void *this, undefined4 *param_1)
{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*(int *)((int)this + 0x88) + 0x24))((void *)((int)this + 0x88));
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00950850(param_1,"%s:%u");
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00950970 @ 0x00950970 (SporeApp(V2).c:857071) [ci_lift, frame, regvars, stackref]
uint FUN_00950970_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  uint uVar1;
  byte *pbVar2;
#define local_34 GHIDRA_FVAR(byte *, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  uVar1 = *(uint *)((int)param_1 + 0x90);
  if ((uVar1 != 0) && (*(int *)((int)param_1 + 0x9c) != 0)) {
    pbVar2 = (byte *)FUN_01181620(uVar1);
    local_34 = (byte *)0x0;
    if (pbVar2 != (byte *)0x0) {
      local_20[0] = 0;
      local_34 = local_20;
      local_30 = local_20;
      FUN_00950920(param_1,&local_34);
      FUN_0094fd20(*(void **)((int)param_1 + 0x9c),(int)pbVar2,local_34);
      FUN_01181750(pbVar2);
      if (((1 < (int)&stack0x00000000 - (int)local_34) && (local_34 != (byte *)0x0)) &&
         (local_34 != local_20)) {
        local_34 = (byte *)FUN_00f47380((int)local_34);
      }
    }
    return (uint)local_34 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}
#undef local_34
#undef local_30
#undef local_20

// FUN_00950a20 @ 0x00950a20 (SporeApp(V2).c:857103) [ci_lift, frame, regvars, stackref]
uint FUN_00950a20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  byte *in_EAX;
  byte *pbVar1;
#define local_34 GHIDRA_FVAR(byte *, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  if ((*(int *)((int)param_1 + 0x90) != 0) && (*(int *)((int)param_1 + 0x9c) != 0)) {
    local_20[0] = 0;
    local_34 = local_20;
    local_30 = local_20;
    FUN_00950920(param_1,&local_34);
    pbVar1 = (byte *)FUN_0094f870(*(void **)((int)param_1 + 0x9c),local_34,'\x01');
    if (pbVar1 != (byte *)0x0) {
      FUN_01181810(*(int *)((int)param_1 + 0x90),(undefined4 *)pbVar1);
      FUN_01181750(pbVar1);
    }
    in_EAX = local_34;
    if (((1 < (int)&stack0x00000000 - (int)local_34) && (local_34 != (byte *)0x0)) &&
       (local_34 != local_20)) {
      in_EAX = (byte *)FUN_00f47380((int)local_34);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_34
#undef local_30
#undef local_20

// FUN_00950bb0 @ 0x00950bb0 (SporeApp(V2).c:857133) [vcall_this]
uint FUN_00950bb0(void *this, undefined4 *param_1)
{
  char cVar1;
  uint uVar2;
  
  switch(param_1[2]) {
  case 1: ;
    uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 2: ;
    uVar2 = (**(code **)(*(int *)this + 0x34))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 3: ;
    uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 4: ;
    uVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 5: ;
    uVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1[3],*(undefined2 *)(param_1 + 4));
    return uVar2;
  case 6: ;
    uVar2 = (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1[3],param_1[4],param_1[6],param_1[5]);
    return uVar2;
  case 7: ;
    uVar2 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1[3],param_1[4],param_1[6],param_1[5]);
    return uVar2;
  case 8: ;
    uVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 9: ;
    uVar2 = (**(code **)(*(int *)this + 0x48))((void *)(this), param_1[3],param_1[4],param_1[5],param_1[6]);
    return uVar2;
  case 10: ;
    uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0xb: ;
    uVar2 = (**(code **)(*(int *)this + 0x54))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0xc: ;
    uVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this));
    return uVar2;
  case 0x10: ;
switchD_00950bc5_caseD_10: ;
    uVar2 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1[6]);
    return uVar2 & 0xffffff00;
  case 0x11: ;
    uVar2 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
    return uVar2 & 0xffffff00;
  case 0x12: ;
    uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this));
    return uVar2 & 0xffffff00;
  case 0x14: ;
    cVar1 = (**(code **)(*(int *)this + 100))((void *)(this), param_1[3],param_1[4],param_1[6]);
    if (cVar1 != '\0') goto switchD_00950bc5_caseD_10;
    break;
  case 0x15: ;
    uVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1[6]);
    return uVar2 & 0xffffff00;
  case 0x16: ;
    uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0x17: ;
    uVar2 = (**(code **)(*(int *)this + 0x70))((void *)(this), *param_1,param_1[3]);
    return uVar2;
  case 0x18: ;
    uVar2 = (**(code **)(*(int *)this + 0x74))((void *)(this), *param_1,param_1[3],param_1);
    return uVar2;
  case 0x19: ;
    uVar2 = (**(code **)(*(int *)this + 0x78))((void *)(this), param_1[3],param_1[4]);
    return uVar2;
  case 0x1a: ;
    uVar2 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1[3],param_1[4]);
    return uVar2;
  case 0x1b: ;
    uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0x1c: ;
    uVar2 = (**(code **)(*(int *)this + 0x84))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  }
  uVar2 = FUN_00960410(this,(int)param_1);
  return uVar2;
}

// FUN_00950ea0 @ 0x00950ea0 (SporeApp(V2).c:857221)
undefined1 FUN_00950ea0(void)
{
  return 0;
}

// FUN_00950eb0 @ 0x00950eb0 (SporeApp(V2).c:857229)
int FUN_00950eb0(void *this, int param_1)
{
  if (param_1 != 0x2f009dd0) {
    if (((param_1 == -0x11c0ae92) || (param_1 == -0x113a7c7e)) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
}

// FUN_00950ef0 @ 0x00950ef0 (SporeApp(V2).c:857243) [vcall_this]
uint FUN_00950ef0(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[2];
  if (uVar1 < 0x1001) {
    if (uVar1 == 0x1000) {
      uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this), param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    switch(uVar1) {
    case 1: ;
      uVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 2: ;
      uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 3: ;
      uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 4: ;
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 5: ;
      uVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1,param_2[3],*(undefined2 *)(param_2 + 4));
      return uVar2;
    case 6: ;
      uVar2 = (**(code **)(*(int *)this + 0x30))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[6],param_2[5]);
      return uVar2;
    case 7: ;
      uVar2 = (**(code **)(*(int *)this + 0x34))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[6],param_2[5]);
      return uVar2;
    case 8: ;
      uVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 9: ;
      uVar2 = (**(code **)(*(int *)this + 0x3c))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[5],param_2[6]);
      return uVar2;
    case 10: ;
      uVar2 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0xb: ;
      uVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0xc: ;
      uVar2 = (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
      return uVar2;
    case 0x10: ;
      param_2 = (undefined4 *)(**(code **)(*(int *)this + 0x58))((void *)(this), param_1,param_2[6]);
      break;
    case 0x11: ;
      uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1);
      return uVar2;
    case 0x12: ;
      uVar2 = (**(code **)(*(int *)this + 0x54))((void *)(this), param_1);
      return uVar2;
    case 0x14: ;
      uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1,param_2[3],param_2[4],param_2[6]);
      return uVar2;
    case 0x15: ;
      uVar1 = (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1,param_2[6]);
      return uVar1 & 0xffffff00;
    case 0x17: ;
      uVar2 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1,*param_2,param_2[3]);
      return uVar2;
    case 0x18: ;
      uVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1,*param_2,param_2[3],param_2);
      return uVar2;
    case 0x19: ;
      uVar2 = (**(code **)(*(int *)this + 0x70))((void *)(this), param_1,param_2[3],param_2[4]);
      return uVar2;
    case 0x1a: ;
      uVar2 = (**(code **)(*(int *)this + 0x74))((void *)(this), param_1,param_2[3],param_2[4]);
      return uVar2;
    case 0x1b: ;
      uVar2 = (**(code **)(*(int *)this + 0x78))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0x1c: ;
      uVar2 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    }
  }
  else if (uVar1 == 0x1001) {
    uVar2 = (**(code **)(*(int *)this + 100))((void *)(this), param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_00951230 @ 0x00951230 (SporeApp(V2).c:857339)
undefined1 FUN_00951230(void)
{
  return 0;
}

// FUN_00951240 @ 0x00951240 (SporeApp(V2).c:857347)
int FUN_00951240(void *this, int param_1)
{
  if (param_1 != 0x6ec581fd) {
    if (((param_1 == -0x11c0ae92) || (param_1 == -0x113a7c7e)) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
}

// FUN_00951280 @ 0x00951280 (SporeApp(V2).c:857361) [vcall_this]
void FUN_00951280(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01440114;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009512b0 @ 0x009512b0 (SporeApp(V2).c:857376)
void FUN_009512b0(undefined4 param_1)
{
  DAT_0166aab4 = param_1;
  return;
}

// FUN_009512c0 @ 0x009512c0 (SporeApp(V2).c:857385)
undefined4 FUN_009512c0(void)
{
  return DAT_0166aab4;
}

// FUN_009512d0 @ 0x009512d0 (SporeApp(V2).c:857393) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
uint * FUN_009512d0(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (param_2 - 1U | 7) + 1;
  if (param_4 == (int *)0x0) {
    puVar2 = FUN_00928a30(DAT_016c8b44,param_1 + 8,uVar1,8,0);
  }
  else {
    puVar2 = (uint *)(**(code **)(*param_4 + 4))((void *)(param_4), param_1 + 8,param_3,0,uVar1,8);
  }
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar2 = (uint)param_4;
  return puVar2 + 2;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00951330 @ 0x00951330 (SporeApp(V2).c:857415) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00951330(int param_1)
{
  if (param_1 != 0) {
    if (*(int **)(param_1 + -8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + -8) + 0xc))((void *)(*(int *)(param_1 + -8)), param_1 + -8,0);
      return;
    }
    FUN_009276c0(DAT_016c8b44,param_1 + -8);
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00951360 @ 0x00951360 (SporeApp(V2).c:857430) [vcall_this]
void FUN_00951360(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154ec9c,0);
  return;
}

// FUN_009513b0 @ 0x009513b0 (SporeApp(V2).c:857442) [vcall_this]
void FUN_009513b0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154eca0,0);
  return;
}

// FUN_00951600 @ 0x00951600 (SporeApp(V2).c:857454) [ci_lift]
int FUN_00951600_ghidra(void *this, void *param_1, uint param_2)
{
  void *_Dst;
  void **ppvVar1;
  
  _Dst = param_1;
  if (param_1 != (void *)0x0) {
    param_1 = (void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3);
    ppvVar1 = &param_1;
    if (param_2 <= param_1) {
      ppvVar1 = (void **)&param_2;
    }
    memcpy(_Dst,*(void **)((int)this + 4),(int)*ppvVar1 * 8);
  }
  return *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
}

// FUN_00951650 @ 0x00951650 (SporeApp(V2).c:857474) [vcall_this]
void FUN_00951650(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01440280;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00951710 @ 0x00951710 (SporeApp(V2).c:857489) [vcall_this]
void FUN_00951710(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014402a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00951740 @ 0x00951740 (SporeApp(V2).c:857504)
void FUN_00951740(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00951780 @ 0x00951780 (SporeApp(V2).c:857526)
undefined4 * FUN_00951780(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_014402e0;
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_009517c0 @ 0x009517c0 (SporeApp(V2).c:857545)
undefined4 * FUN_009517c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_01440310;
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00951800 @ 0x00951800 (SporeApp(V2).c:857564) [ci_lift, unknown_ret]
undefined4 FUN_00951800_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_3 + 2;
    puVar3 = param_1;
    do {
      puVar4 = puVar3 + 3;
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 3;
      puVar2[-1] = puVar3[1];
      *puVar2 = *(undefined4 *)((int)param_1 + (-0xc - (int)param_3) + (int)(puVar2 + 3));
      puVar2 = puVar2 + 3;
      puVar3 = puVar4;
    } while (puVar4 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009518a0 @ 0x009518a0 (SporeApp(V2).c:857591)
undefined4 * FUN_009518a0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"EASTL",0);
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00951900 @ 0x00951900 (SporeApp(V2).c:857608)
undefined4 * FUN_00951900(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"EASTL",0);
  }
  FUN_00951740(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009519b0 @ 0x009519b0 (SporeApp(V2).c:857625)
void FUN_009519b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = *(undefined4 **)this;
  uVar5 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 3) < uVar5) {
    puVar3 = FUN_009518a0(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar5 * 2;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 3;
  if (uVar5 <= uVar4) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3 = puVar3 + 2;
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    return;
  }
  puVar1 = param_1 + uVar4 * 2;
  for (; param_1 != puVar1; param_1 = param_1 + 2) {
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3 = puVar3 + 2;
  }
  FUN_0076ffd0(&param_2,puVar1,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}
