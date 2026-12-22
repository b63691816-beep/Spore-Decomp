/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_009370d0 @ 0x009370d0 (SporeApp(V2).c:838988) [code_label, frame, regvars]
char * FUN_009370d0(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0093724d();
  extern uint LAB_00937394();
  extern uint LAB_00937425();
  char cVar1;
  int *in_EAX;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0;
  pcVar3 = (char *)(param_2 + 1);
  cVar1 = *pcVar3;
  iVar5 = 1;
  iVar8 = 0x7fffffff;
  local_1c[0] = 1;
  local_1c[1] = 1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x7fffffff;
  local_8 = 0;
  local_4 = 0;
  local_20 = 0;
  if (cVar1 == '%') {
    local_4 = 0x25;
  }
  else {
    uVar2 = (int)cVar1 - 0x20;
    if (uVar2 < 0x11) {
      do {
        switch(uVar2) {
        case 0x20: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (iVar5 != 2) {
            iVar5 = 3;
          }
          break;
        default: ;
          goto switchD_00937137_caseD_21;
        case 0x23: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_14 = 1;
          break;
        case 0x2b: ;
                    // WARNING: This code block may not be properly labeled as switch case
          iVar5 = 2;
          break;
        case 0x2d: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_1c[0] = 0;
          break;
        case 0x30: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (local_1c[0] != 0) {
            if (local_1c[0] != 2) {
              local_20 = local_1c[0];
            }
            local_1c[0] = 2;
          }
        }
        cVar1 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        uVar2 = (int)cVar1 - 0x20;
      } while (uVar2 < 0x11);
switchD_00937137_caseD_21: ;
                    // WARNING: This code block may not be properly labeled as switch case
      local_1c[1] = iVar5;
    }
    if (cVar1 == '*') {
      *in_EAX = *in_EAX + 4;
      iVar6 = *(int *)(*in_EAX + -4);
      local_10 = iVar6;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        local_1c[0] = 0;
        local_10 = iVar6;
      }
      cVar1 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
LAB_009371d9: ;
      pcVar4 = pcVar3;
      if (0x400 < iVar6) goto switchD_00937385_caseD_42;
    }
    else {
      iVar5 = (int)cVar1;
      pcVar4 = pcVar3;
      if (iVar5 - 0x30U < 10) {
        do {
          pcVar3 = pcVar3 + 1;
          iVar6 = iVar5 + -0x30 + iVar6 * 10;
          cVar1 = *pcVar3;
          iVar5 = (int)cVar1;
        } while (iVar5 - 0x30U < 10);
        local_10 = iVar6;
        goto LAB_009371d9;
      }
    }
    pcVar3 = pcVar4;
    if (cVar1 == '.') {
      cVar1 = pcVar4[1];
      pcVar3 = pcVar4 + 1;
      if (cVar1 == '*') {
        *in_EAX = *in_EAX + 4;
        iVar8 = *(int *)(*in_EAX + -4);
        local_c = iVar8;
        if (iVar8 < 0) {
          iVar8 = 0;
          local_c = 0;
        }
        cVar1 = pcVar4[2];
        pcVar3 = pcVar4 + 2;
      }
      else {
        iVar6 = (int)cVar1;
        iVar8 = 0;
        local_c = 0;
        if (9 < iVar6 - 0x30U) goto LAB_0093724d;
        iVar8 = 0;
        do {
          pcVar3 = pcVar3 + 1;
          iVar8 = iVar6 + -0x30 + iVar8 * 10;
          cVar1 = *pcVar3;
          iVar6 = (int)cVar1;
        } while (iVar6 - 0x30U < 10);
        local_c = iVar8;
      }
      if ((0x400 < iVar8) && (iVar8 != 0x7fffffff)) goto switchD_00937385_caseD_42;
    }
LAB_0093724d: ;
    pcVar4 = pcVar3;
    switch(cVar1) {
    case 'I': ;
      cVar1 = pcVar3[1];
      pcVar4 = pcVar3 + 1;
      if (cVar1 == '8') {
        local_8 = 10;
      }
      else if ((cVar1 == '1') && (pcVar3[2] == '6')) {
        local_8 = 0xb;
        pcVar4 = pcVar3 + 2;
      }
      else if ((cVar1 == '3') && (pcVar3[2] == '2')) {
        local_8 = 0xc;
        pcVar4 = pcVar3 + 2;
      }
      else if ((cVar1 == '6') && (pcVar3[2] == '4')) {
        local_8 = 0xd;
        pcVar4 = pcVar3 + 2;
      }
      else {
        if ((cVar1 != '1') || ((pcVar3[2] != '2' || (pcVar3[3] != '8')))) goto LAB_00937425;
        local_8 = 0xe;
        pcVar4 = pcVar3 + 3;
      }
      break;
    default: ;
      goto switchD_0093726b_caseD_4a;
    case 'L': ;
      local_8 = 8;
      break;
    case 'h': ;
      if (pcVar3[1] == 'h') {
        local_8 = 1;
        pcVar4 = pcVar3 + 1;
      }
      else {
        local_8 = 2;
      }
      break;
    case 'j': ;
      local_8 = 5;
      break;
    case 'l': ;
      if (pcVar3[1] == 'l') {
        local_8 = 4;
        pcVar4 = pcVar3 + 1;
      }
      else {
        local_8 = 3;
      }
      break;
    case 't': ;
      local_8 = 7;
      break;
    case 'z': ;
      local_8 = 6;
    }
    cVar1 = pcVar4[1];
    pcVar3 = pcVar4 + 1;
switchD_0093726b_caseD_4a: ;
    local_4 = (int)cVar1;
    switch((int)cVar1) {
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
switchD_00937385_caseD_41: ;
      if (iVar8 == 0x7fffffff) {
        local_c = 6;
      }
      break;
    case 0x43: ;
    case 0x53: ;
    case 99: ;
    case 0x73: ;
      if (local_1c[0] == 2) {
        local_1c[0] = local_20;
      }
      if (local_8 == 2) {
        local_8 = 1;
      }
      else if (local_8 == 3) {
        local_8 = 9;
      }
      else {
        local_8 = (uint)(cVar1 != 's') * 8 + 1;
      }
      break;
    case 0x47: ;
    case 0x67: ;
      if (iVar8 != 0) goto switchD_00937385_caseD_41;
LAB_00937394: ;
      local_c = 1;
      break;
    case 0x58: ;
    case 0x62: ;
    case 100: ;
    case 0x69: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (iVar8 == 0x7fffffff) goto LAB_00937394;
      if (local_1c[0] == 2) {
        local_1c[0] = 1;
      }
      break;
    case 0x70: ;
      local_8 = 0xc;
      local_c = 1;
      local_4 = 0x78;
      local_14 = 1;
    }
  }
switchD_00937385_caseD_42: ;
  pcVar4 = pcVar3 + 1;
LAB_00937425: ;
  piVar7 = local_1c;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_3 = *piVar7;
    piVar7 = piVar7 + 1;
    param_3 = param_3 + 1;
  }
  return pcVar4;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00937da0 @ 0x00937da0 (SporeApp(V2).c:839749) [ci_lift, code_label, frame, regvars, stackref]
int FUN_00937da0_ghidra(undefined *param_1, undefined4 param_2, uint *param_3)
{
  GHIDRA_FRAME(0x438);
  extern uint LAB_00937f2c();
  extern uint LAB_00937f34();
  undefined4 stack0x00000000;
  char cVar1;
  WCHAR WVar2;
  int *piVar3;
  uint *puVar4;
  char *in_EAX;
  int iVar5;
  char *pcVar6;
  LPCWSTR lpWideCharStr;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  WCHAR *pWVar11;
#define uStack_435 GHIDRA_FVAR(undefined1, 0x435)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FVAR(uint, 0x430)
#define local_42c GHIDRA_FVAR(uint, 0x42c)
#define local_428 GHIDRA_FVAR(int, 0x428)
#define local_424 GHIDRA_FVAR(undefined4, 0x424)
#define local_420 GHIDRA_FVAR(undefined1, 0x420)
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FVAR(int, 0x418)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(undefined4, 0x410)
#define pcStack_40c GHIDRA_FVAR(char *, 0x40c)
  CHAR aCStack_408 [1031];
#define cStack_1 GHIDRA_FVAR(char, 0x1)
  
  local_428 = 1;
  local_424 = 1;
  local_420 = 0;
  local_41c = 0;
  local_418 = 0x7fffffff;
  local_414 = 0;
  local_410 = 0;
  local_434 = 0;
  local_42c = 0;
  local_430 = 0;
  cVar1 = *in_EAX;
  puVar4 = param_3;
  do {
    if (cVar1 == '\0') {
      return local_434;
    }
    cVar1 = *in_EAX;
    pcVar9 = in_EAX;
    while ((cVar1 != '\0' && (cVar1 != '%'))) {
      pcVar6 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar6;
    }
    iVar10 = (int)pcVar9 - (int)in_EAX;
    if (iVar10 != 0) {
      iVar5 = (*(code *)param_1)(in_EAX,iVar10,param_2);
      if (iVar5 == -1) {
        return -1;
      }
      local_434 = local_434 + iVar10;
      in_EAX = pcVar9;
    }
    param_3 = puVar4;
    if (*pcVar9 != '\0') {
      in_EAX = FUN_009370d0(&local_428,(int)pcVar9,&local_428);
      pcStack_40c = in_EAX;
      switch(local_410) {
      case 0x25: ;
        aCStack_408[0] = '%';
        iVar10 = 1;
LAB_009381ee: ;
        pcVar6 = aCStack_408;
        goto LAB_009381f2;
      default: ;
        goto switchD_00937e66_caseD_26;
      case 0x41: ;
      case 0x45: ;
      case 0x46: ;
      case 0x47: ;
      case 0x61: ;
      case 0x65: ;
      case 0x66: ;
      case 0x67: ;
        param_3 = puVar4 + 2;
        pcVar6 = FUN_00937970(&local_428,(int)*(undefined8 *)puVar4,
                              (uint)((ulonglong)*(undefined8 *)puVar4 >> 0x20),(int)&stack0x00000000
                             );
        break;
      case 0x43: ;
      case 99: ;
        param_3 = puVar4 + 1;
        pcVar6 = aCStack_408;
        iVar10 = 1;
        if (local_414 == 9) {
          aCStack_408[0] = (CHAR)*puVar4;
        }
        else {
          aCStack_408[0] = (CHAR)*puVar4;
        }
        goto LAB_009381f2;
      case 0x53: ;
      case 0x73: ;
        param_3 = puVar4 + 1;
        if (local_414 == 9) {
          lpWideCharStr = (LPCWSTR)*puVar4;
          if (lpWideCharStr == (LPCWSTR)0x0) {
            lpWideCharStr = L"(null)";
          }
          pWVar11 = lpWideCharStr;
          if (local_418 == 0x7fffffff) {
            WVar2 = *lpWideCharStr;
            while (WVar2 != L'\0') {
              pWVar11 = pWVar11 + 1;
              WVar2 = *pWVar11;
            }
          }
          else {
            WVar2 = *lpWideCharStr;
            while ((WVar2 != L'\0' && (pWVar11 < lpWideCharStr + local_418))) {
              pWVar11 = pWVar11 + 1;
              WVar2 = *pWVar11;
            }
          }
          iVar10 = (int)pWVar11 - (int)lpWideCharStr >> 1;
          if ((0 < iVar10) &&
             (iVar10 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,iVar10,aCStack_408,0x408,
                                           (LPCSTR)0x0,(LPBOOL)0x0), iVar10 < 0))
          goto switchD_00937e66_caseD_26;
          goto LAB_009381ee;
        }
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "(null)";
        }
        pcVar9 = pcVar6;
        if (local_418 == 0x7fffffff) {
          if (*pcVar6 == '\0') goto LAB_00937ecb;
          do {
            pcVar9 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          iVar10 = (int)pcVar9 - (int)pcVar6;
          goto LAB_009381f2;
        }
        if (*pcVar6 != '\0') {
          do {
            if (pcVar6 + local_418 <= pcVar9) goto LAB_00937ecb;
            pcVar9 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          iVar10 = (int)pcVar9 - (int)pcVar6;
          goto LAB_009381f2;
        }
        goto LAB_00937ecb;
      case 0x58: ;
      case 0x62: ;
      case 0x6f: ;
      case 0x75: ;
      case 0x78: ;
        if (local_414 == 3) {
          local_430 = *puVar4;
          param_3 = puVar4 + 1;
          goto LAB_00937ea6;
        }
        if (local_414 != 4) {
          if (local_414 != 0xd) {
            if (local_414 == 0xe) {
              param_3 = puVar4 + 4;
            }
            else {
              param_3 = puVar4 + 1;
              local_430 = *puVar4;
              if ((local_414 == 2) || (local_414 == 0xb)) {
                local_430 = local_430 & 0xffff;
              }
              else if ((local_414 == 1) || (local_414 == 10)) {
                local_430 = local_430 & 0xff;
              }
            }
            goto LAB_00937ea6;
          }
LAB_00937f2c: ;
          local_414 = 4;
        }
LAB_00937f34: ;
        param_3 = puVar4 + 2;
        pcVar6 = FUN_00937720(&local_428,*puVar4,puVar4[1],(int)&stack0x00000000);
        break;
      case 100: ;
      case 0x69: ;
        if (local_414 == 4) goto LAB_00937f34;
        if ((local_414 == 3) || (local_414 == 8)) {
          local_42c = *puVar4;
          param_3 = puVar4 + 1;
        }
        else {
          if (local_414 == 0xd) goto LAB_00937f2c;
          if (local_414 == 0xe) {
            param_3 = puVar4 + 4;
          }
          else {
            param_3 = puVar4 + 1;
            local_42c = *puVar4;
            if ((local_414 == 2) || (local_414 == 0xb)) {
              local_42c = (uint)(short)local_42c;
            }
            else if ((local_414 == 1) || (local_414 == 10)) {
              local_42c = (uint)(char)local_42c;
            }
          }
        }
LAB_00937ea6: ;
        pcVar6 = FUN_00937510(&local_428,(int)&stack0x00000000);
        break;
      case 0x6e: ;
        piVar3 = (int *)*puVar4;
        param_3 = puVar4 + 1;
        switch(local_414) {
        case 1: ;
          *(undefined1 *)piVar3 = (undefined1)local_434;
          break;
        case 2: ;
          *(undefined2 *)piVar3 = (undefined2)local_434;
          break;
        case 3: ;
          *piVar3 = local_434;
          break;
        case 4: ;
          *piVar3 = local_434;
          piVar3[1] = local_434 >> 0x1f;
          break;
        default: ;
          *piVar3 = local_434;
        }
        goto LAB_009380ea;
      }
      if (pcVar6 == (char *)0x0) {
switchD_00937e66_caseD_26: ;
        iVar10 = (int)in_EAX - (int)pcVar9;
        local_434 = local_434 + iVar10;
        if ((iVar10 != 0) && (iVar10 = (*(code *)param_1)(pcVar9,iVar10,param_2), iVar10 == -1)) {
          return -1;
        }
      }
      else {
        pcVar9 = &cStack_1;
LAB_00937ecb: ;
        iVar10 = (int)pcVar9 - (int)pcVar6;
LAB_009381f2: ;
        iVar5 = local_41c;
        iVar7 = iVar10;
        if (local_428 != 0) {
          if (local_428 == 2) {
            uStack_435 = 0x30;
            if ((pcVar6 != (char *)0x0) &&
               (((cVar1 = *pcVar6, cVar1 == '+' || (cVar1 == '-')) || (cVar1 == ' ')))) {
              iVar7 = (*(code *)param_1)(pcVar6,1,param_2);
              if (iVar7 == -1) {
                return -1;
              }
              pcVar6 = pcVar6 + 1;
              iVar7 = iVar10 + -1;
            }
          }
          else {
            uStack_435 = 0x20;
          }
          for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
            iVar8 = (*(code *)param_1)(&uStack_435,1,param_2);
            if (iVar8 == -1) {
              return -1;
            }
          }
        }
        if ((iVar7 != 0) && (iVar7 = (*(code *)param_1)(pcVar6,iVar7,param_2), iVar7 == -1)) {
          return -1;
        }
        if (local_428 == 0) {
          uStack_435 = 0x20;
          for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
            iVar7 = (*(code *)param_1)(&uStack_435,1,param_2);
            if (iVar7 == -1) {
              return -1;
            }
          }
        }
        local_434 = local_434 + iVar10;
        in_EAX = pcStack_40c;
      }
    }
LAB_009380ea: ;
    cVar1 = *in_EAX;
    puVar4 = param_3;
  } while( true );
}
#undef uStack_435
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_410
#undef pcStack_40c
#undef cStack_1

// Vsnprintf8 @ 0x00938400 (SporeApp(V2).c:840088) [ci_lift, frame, unknown_ret]
undefined4 Vsnprintf8_ghidra(int param_1, uint param_2, undefined4 param_3, uint *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_10[2] = -(uint)(param_1 != 0) & param_2;
  local_10[0] = param_1;
  local_10[1] = 0;
  local_4 = 0;
  uVar1 = FUN_00937da0(FUN_00938370,local_10,param_4);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < param_2) {
      *(undefined1 *)(uVar1 + param_1) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_1 + -1 + param_2) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_4

// FUN_00938470 @ 0x00938470 (SporeApp(V2).c:840114) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_00938470_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x0000000c;
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_10[2] = -(uint)(param_1 != 0) & 0x7fffffff;
  local_10[0] = param_1;
  local_10[1] = 0;
  local_4 = 0;
  uVar1 = FUN_00937da0(FUN_00938370,local_10,(uint *)&stack0x0000000c);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < 0x7fffffff) {
      *(undefined1 *)(uVar1 + param_1) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined1 *)(param_1 + 0x7ffffffe) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_4

// FUN_009384e0 @ 0x009384e0 (SporeApp(V2).c:840138) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_009384e0_ghidra(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  return (undefined4)Vsnprintf8(param_1,param_2,param_3,(uint *)&stack0x00000010);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00938500 @ 0x00938500 (SporeApp(V2).c:840147) [code_label, frame, regvars]
ushort * FUN_00938500(undefined4 param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009386a0();
  extern uint LAB_009387fd();
  extern uint LAB_0093888b();
  ushort uVar1;
  int *in_EAX;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = (ushort *)(param_2 + 2);
  uVar1 = *puVar4;
  iVar6 = 0;
  iVar5 = 1;
  iVar8 = 0x7fffffff;
  local_1c[0] = 1;
  local_1c[1] = 1;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x7fffffff;
  local_8 = 0;
  local_4 = 0;
  local_20 = 0;
  if (uVar1 == 0x25) {
    local_4 = 0x25;
  }
  else {
    uVar3 = uVar1 - 0x20;
    if (uVar3 < 0x11) {
      do {
        switch(uVar3) {
        case 0x20: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (iVar5 != 2) {
            iVar5 = 3;
          }
          break;
        default: ;
          goto switchD_00938567_caseD_21;
        case 0x23: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_14 = 1;
          break;
        case 0x2b: ;
                    // WARNING: This code block may not be properly labeled as switch case
          iVar5 = 2;
          break;
        case 0x2d: ;
                    // WARNING: This code block may not be properly labeled as switch case
          local_1c[0] = 0;
          break;
        case 0x30: ;
                    // WARNING: This code block may not be properly labeled as switch case
          if (local_1c[0] != 0) {
            if (local_1c[0] != 2) {
              local_20 = local_1c[0];
            }
            local_1c[0] = 2;
          }
        }
        uVar1 = puVar4[1];
        puVar4 = puVar4 + 1;
        uVar3 = uVar1 - 0x20;
      } while (uVar3 < 0x11);
switchD_00938567_caseD_21: ;
                    // WARNING: This code block may not be properly labeled as switch case
      local_1c[1] = iVar5;
    }
    if (uVar1 == 0x2a) {
      *in_EAX = *in_EAX + 4;
      iVar6 = *(int *)(*in_EAX + -4);
      local_10 = iVar6;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        local_1c[0] = 0;
        local_10 = iVar6;
      }
      uVar1 = puVar4[1];
      puVar4 = puVar4 + 1;
LAB_0093861c: ;
      puVar2 = puVar4;
      if (0x400 < iVar6) goto switchD_009387ee_caseD_42;
    }
    else {
      uVar3 = (uint)uVar1;
      puVar2 = puVar4;
      if (uVar3 - 0x30 < 10) {
        do {
          puVar4 = puVar4 + 1;
          iVar6 = (uVar3 - 0x30) + iVar6 * 10;
          uVar1 = *puVar4;
          uVar3 = (uint)uVar1;
        } while (uVar3 - 0x30 < 10);
        local_10 = iVar6;
        goto LAB_0093861c;
      }
    }
    puVar4 = puVar2;
    if (uVar1 == 0x2e) {
      uVar1 = puVar2[1];
      puVar4 = puVar2 + 1;
      if (uVar1 == 0x2a) {
        *in_EAX = *in_EAX + 4;
        iVar8 = *(int *)(*in_EAX + -4);
        local_c = iVar8;
        if (iVar8 < 0) {
          iVar8 = 0;
          local_c = 0;
        }
        uVar1 = puVar2[2];
        puVar4 = puVar2 + 2;
      }
      else {
        uVar3 = (uint)uVar1;
        iVar8 = 0;
        local_c = 0;
        if (9 < uVar3 - 0x30) goto LAB_009386a0;
        do {
          puVar4 = puVar4 + 1;
          iVar8 = (uVar3 - 0x30) + iVar8 * 10;
          uVar1 = *puVar4;
          uVar3 = (uint)uVar1;
        } while (uVar3 - 0x30 < 10);
        local_c = iVar8;
      }
      if ((0x400 < iVar8) && (iVar8 != 0x7fffffff)) goto switchD_009387ee_caseD_42;
    }
LAB_009386a0: ;
    puVar2 = puVar4;
    switch(uVar1) {
    case 0x49: ;
      uVar1 = puVar4[1];
      puVar2 = puVar4 + 1;
      if (uVar1 == 0x38) {
        local_8 = 10;
      }
      else if ((uVar1 == 0x31) && (puVar4[2] == 0x36)) {
        local_8 = 0xb;
        puVar2 = puVar4 + 2;
      }
      else if ((uVar1 == 0x33) && (puVar4[2] == 0x32)) {
        local_8 = 0xc;
        puVar2 = puVar4 + 2;
      }
      else if ((uVar1 == 0x36) && (puVar4[2] == 0x34)) {
        local_8 = 0xd;
        puVar2 = puVar4 + 2;
      }
      else {
        if ((uVar1 != 0x31) || ((puVar4[2] != 0x32 || (puVar4[3] != 0x38)))) goto LAB_0093888b;
        local_8 = 0xe;
        puVar2 = puVar4 + 3;
      }
      break;
    default: ;
      goto switchD_009386be_caseD_4a;
    case 0x4c: ;
      local_8 = 8;
      break;
    case 0x68: ;
      if (puVar4[1] == 0x68) {
        local_8 = 1;
        puVar2 = puVar4 + 1;
      }
      else {
        local_8 = 2;
      }
      break;
    case 0x6a: ;
      local_8 = 5;
      break;
    case 0x6c: ;
      if (puVar4[1] == 0x6c) {
        local_8 = 4;
        puVar2 = puVar4 + 1;
      }
      else {
        local_8 = 3;
      }
      break;
    case 0x74: ;
      local_8 = 7;
      break;
    case 0x7a: ;
      local_8 = 6;
    }
    uVar1 = puVar2[1];
    puVar4 = puVar2 + 1;
switchD_009386be_caseD_4a: ;
    local_4 = (uint)uVar1;
    switch((uint)uVar1) {
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
switchD_009387ee_caseD_41: ;
      if (iVar8 == 0x7fffffff) {
        local_c = 6;
      }
      break;
    case 0x43: ;
    case 0x53: ;
    case 99: ;
    case 0x73: ;
      if (local_1c[0] == 2) {
        local_1c[0] = local_20;
      }
      if (local_8 == 2) {
        local_8 = 1;
      }
      else if (local_8 == 3) {
        local_8 = 9;
      }
      else {
        local_8 = (uint)(uVar1 == 0x73) * 8 + 1;
      }
      break;
    case 0x47: ;
    case 0x67: ;
      if (iVar8 != 0) goto switchD_009387ee_caseD_41;
LAB_009387fd: ;
      local_c = 1;
      break;
    case 0x58: ;
    case 0x62: ;
    case 100: ;
    case 0x69: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (iVar8 == 0x7fffffff) goto LAB_009387fd;
      if (local_1c[0] == 2) {
        local_1c[0] = 1;
      }
      break;
    case 0x70: ;
      local_8 = 0xc;
      local_c = 1;
      local_4 = 0x78;
    }
  }
switchD_009387ee_caseD_42: ;
  puVar2 = puVar4 + 1;
LAB_0093888b: ;
  piVar7 = local_1c;
  for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_3 = *piVar7;
    piVar7 = piVar7 + 1;
    param_3 = param_3 + 1;
  }
  return puVar2;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00939320 @ 0x00939320 (SporeApp(V2).c:840917) [ci_lift, code_label, frame, regvars, stackref]
int FUN_00939320_ghidra(undefined *param_1, undefined4 param_2, WCHAR *param_3)
{
  GHIDRA_FRAME(0x840);
  extern uint LAB_009394c3();
  extern uint LAB_009394cb();
  undefined4 stack0x00000000;
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  WCHAR WVar4;
  int *piVar5;
  ushort *in_EAX;
  int iVar6;
  WCHAR *pWVar7;
  LPCSTR lpMultiByteStr;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  WCHAR *pWVar12;
  char *pcVar13;
#define local_840 GHIDRA_FVAR(int, 0x840)
#define uStack_834 GHIDRA_FVAR(undefined4, 0x834)
#define local_830 GHIDRA_FVAR(int, 0x830)
#define local_82c GHIDRA_FVAR(undefined4, 0x82c)
#define local_828 GHIDRA_FVAR(undefined1, 0x828)
#define local_824 GHIDRA_FVAR(int, 0x824)
#define local_820 GHIDRA_FVAR(int, 0x820)
#define local_81c GHIDRA_FVAR(int, 0x81c)
#define local_818 GHIDRA_FVAR(undefined4, 0x818)
#define puStack_814 GHIDRA_FVAR(ushort *, 0x814)
  WCHAR aWStack_810 [1032];
  
  local_830 = 1;
  local_82c = 1;
  local_828 = 0;
  local_824 = 0;
  local_820 = 0x7fffffff;
  local_81c = 0;
  local_818 = 0;
  local_840 = 0;
  uVar3 = *in_EAX;
  pWVar12 = param_3;
  do {
    if (uVar3 == 0) {
      return local_840;
    }
    uVar3 = *in_EAX;
    puVar10 = in_EAX;
    while ((uVar3 != 0 && (uVar3 != 0x25))) {
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      uVar3 = *puVar1;
    }
    iVar11 = (int)puVar10 - (int)in_EAX >> 1;
    if (iVar11 != 0) {
      iVar6 = (*(code *)param_1)(in_EAX,iVar11);
      if (iVar6 == -1) {
        return -1;
      }
      local_840 = local_840 + iVar11;
      in_EAX = puVar10;
    }
    param_3 = pWVar12;
    if (*puVar10 == 0) goto LAB_009396c2;
    in_EAX = FUN_00938500(&local_830,(int)puVar10,&local_830);
    puStack_814 = in_EAX;
    switch(local_818) {
    case 0x25: ;
      aWStack_810[0] = L'%';
      iVar11 = 1;
LAB_00939777: ;
      pWVar7 = aWStack_810;
      break;
    default: ;
      goto switchD_009393fa_caseD_26;
    case 0x41: ;
    case 0x45: ;
    case 0x46: ;
    case 0x47: ;
    case 0x61: ;
    case 0x65: ;
    case 0x66: ;
    case 0x67: ;
      param_3 = pWVar12 + 4;
      pWVar7 = (WCHAR *)FUN_00938e60(&local_830,(int)*(undefined8 *)pWVar12,
                                     (uint)((ulonglong)*(undefined8 *)pWVar12 >> 0x20));
      goto LAB_0093944e;
    case 0x43: ;
    case 99: ;
      param_3 = pWVar12 + 2;
      pWVar7 = aWStack_810;
      iVar11 = 1;
      if (local_81c == 9) {
        aWStack_810[0] = *pWVar12;
      }
      else {
        aWStack_810[0] = (ushort)(byte)*pWVar12;
      }
      break;
    case 0x53: ;
    case 0x73: ;
      param_3 = pWVar12 + 2;
      if (local_81c != 9) {
        lpMultiByteStr = *(LPCSTR *)pWVar12;
        if (lpMultiByteStr == (LPCSTR)0x0) {
          lpMultiByteStr = "(null)";
        }
        pcVar13 = lpMultiByteStr;
        if (local_820 == 0x7fffffff) {
          cVar2 = *lpMultiByteStr;
          while (cVar2 != '\0') {
            pcVar13 = pcVar13 + 1;
            cVar2 = *pcVar13;
          }
        }
        else {
          cVar2 = *lpMultiByteStr;
          while ((cVar2 != '\0' && (pcVar13 < lpMultiByteStr + local_820))) {
            pcVar13 = pcVar13 + 1;
            cVar2 = *pcVar13;
          }
        }
        iVar11 = (int)pcVar13 - (int)lpMultiByteStr;
        if ((0 < iVar11) &&
           (iVar11 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,iVar11,aWStack_810,0x408),
           iVar11 < 0)) goto switchD_009393fa_caseD_26;
        goto LAB_00939777;
      }
      pWVar7 = *(WCHAR **)pWVar12;
      if (pWVar7 == (WCHAR *)0x0) {
        pWVar7 = L"(null)";
      }
      if (local_820 == 0x7fffffff) {
        WVar4 = *pWVar7;
        pWVar12 = pWVar7;
        while (WVar4 != L'\0') {
          pWVar12 = pWVar12 + 1;
          WVar4 = *pWVar12;
        }
        iVar11 = (int)pWVar12 - (int)pWVar7 >> 1;
      }
      else {
        WVar4 = *pWVar7;
        pWVar12 = pWVar7;
        while ((WVar4 != L'\0' && (pWVar12 < pWVar7 + local_820))) {
          pWVar12 = pWVar12 + 1;
          WVar4 = *pWVar12;
        }
        iVar11 = (int)pWVar12 - (int)pWVar7 >> 1;
      }
      break;
    case 0x58: ;
    case 0x62: ;
    case 0x6f: ;
    case 0x75: ;
    case 0x78: ;
      if (local_81c == 3) {
        param_3 = pWVar12 + 2;
        goto LAB_0093943a;
      }
      if (local_81c != 4) {
        if (local_81c != 0xd) {
          if (local_81c == 0xe) {
            param_3 = pWVar12 + 8;
          }
          else {
            param_3 = pWVar12 + 2;
          }
          goto LAB_0093943a;
        }
LAB_009394c3: ;
        local_81c = 4;
      }
LAB_009394cb: ;
      param_3 = pWVar12 + 4;
      pWVar7 = FUN_00938bc0(&local_830,*(int *)pWVar12,*(int *)(pWVar12 + 2),(int)&stack0x00000000);
      goto LAB_0093944e;
    case 100: ;
    case 0x69: ;
      if (local_81c == 4) goto LAB_009394cb;
      if ((local_81c == 3) || (local_81c == 8)) {
        param_3 = pWVar12 + 2;
      }
      else {
        if (local_81c == 0xd) goto LAB_009394c3;
        if (local_81c == 0xe) {
          param_3 = pWVar12 + 8;
        }
        else {
          param_3 = pWVar12 + 2;
        }
      }
LAB_0093943a: ;
      pWVar7 = FUN_00938980((int)&stack0x00000000);
LAB_0093944e: ;
      if (pWVar7 != (WCHAR *)0x0) {
        iVar11 = ((int)&stack0x00000000 - (int)pWVar7 >> 1) + -1;
        break;
      }
switchD_009393fa_caseD_26: ;
      iVar11 = (int)in_EAX - (int)puVar10 >> 1;
      local_840 = local_840 + iVar11;
      if ((iVar11 != 0) && (iVar11 = (*(code *)param_1)(puVar10,iVar11), iVar11 == -1)) {
        return -1;
      }
      goto LAB_009396c2;
    case 0x6e: ;
      piVar5 = *(int **)pWVar12;
      param_3 = pWVar12 + 2;
      switch(local_81c) {
      case 1: ;
        *(undefined2 *)piVar5 = (undefined2)local_840;
        break;
      case 2: ;
        *(undefined2 *)piVar5 = (undefined2)local_840;
        break;
      case 3: ;
        *piVar5 = local_840;
        break;
      case 4: ;
        *piVar5 = local_840;
        piVar5[1] = local_840 >> 0x1f;
        break;
      default: ;
        *piVar5 = local_840;
      }
      goto LAB_009396c2;
    }
    iVar6 = local_824;
    iVar8 = iVar11;
    if (local_830 != 0) {
      if (local_830 == 2) {
        uStack_834 = 0x30;
        if ((pWVar7 != (WCHAR *)0x0) &&
           (((WVar4 = *pWVar7, WVar4 == L'+' || (WVar4 == L'-')) || (WVar4 == L' ')))) {
          iVar8 = (*(code *)param_1)(pWVar7,1);
          if (iVar8 == -1) {
            return -1;
          }
          pWVar7 = pWVar7 + 1;
          iVar8 = iVar11 + -1;
        }
      }
      else {
        uStack_834 = 0x20;
      }
      for (; iVar11 < iVar6; iVar11 = iVar11 + 1) {
        iVar9 = (*(code *)param_1)(&uStack_834,1);
        if (iVar9 == -1) {
          return -1;
        }
      }
    }
    if ((iVar8 != 0) && (iVar8 = (*(code *)param_1)(pWVar7,iVar8), iVar8 == -1)) {
      return -1;
    }
    if (local_830 == 0) {
      uStack_834 = 0x20;
      for (; iVar11 < iVar6; iVar11 = iVar11 + 1) {
        iVar8 = (*(code *)param_1)(&uStack_834,1);
        if (iVar8 == -1) {
          return -1;
        }
      }
    }
    local_840 = local_840 + iVar11;
    in_EAX = puStack_814;
LAB_009396c2: ;
    uVar3 = *in_EAX;
    pWVar12 = param_3;
  } while( true );
}
#undef local_840
#undef uStack_834
#undef local_830
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef puStack_814

// FUN_00939950 @ 0x00939950 (SporeApp(V2).c:841190) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00939950_ghidra(int param_1, uint param_2, undefined4 param_3, WCHAR *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00939910();
  uint uVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[2] = -(uint)(param_1 != 0) & param_2;
  local_c[0] = param_1;
  local_c[1] = 0;
  uVar1 = FUN_00939320(&LAB_00939910,local_c,param_4);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    if (param_2 != 0) {
      *(undefined2 *)(param_1 + -2 + param_2 * 2) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_009399c0 @ 0x009399c0 (SporeApp(V2).c:841214) [ci_lift, code_label, frame, regvars, stackref]
void FUN_009399c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00939910();
  undefined4 stack0x0000000c;
  uint uVar1;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[2] = -(uint)(param_1 != 0) & 0x7fffffff;
  local_c[0] = param_1;
  local_c[1] = 0;
  uVar1 = FUN_00939320(&LAB_00939910,local_c,(WCHAR *)&stack0x0000000c);
  if ((param_1 != 0) && (-1 < (int)uVar1)) {
    if (uVar1 < 0x7fffffff) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
      return;
    }
    *(undefined2 *)(param_1 + -4) = 0;
  }
  return;
}
#undef local_c

// FUN_00939a30 @ 0x00939a30 (SporeApp(V2).c:841236) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00939a30_ghidra(int param_1, uint param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  return (undefined4)FUN_00939950(param_1,param_2,param_3,(WCHAR *)&stack0x00000010);
  return GHIDRA_UNKNOWN_RET;
}
