/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// namespace_Strlen32 @ 0x0093c710 (SporeApp(V2).c:843727)
int namespace_Strlen32(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    iVar1 = *param_1;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return iVar2;
}

// FUN_0093c920 @ 0x0093c920 (SporeApp(V2).c:843852)
undefined4 FUN_0093c920(int param_1)
{
  if (param_1 < 0x21) {
    if (param_1 == 0x20) {
      return 4;
    }
    if (param_1 == 0x10) {
      return 2;
    }
  }
  else if ((0x4af < param_1) && (param_1 < 0x4b2)) {
    return 2;
  }
  return 1;
}

// FUN_0093c950 @ 0x0093c950 (SporeApp(V2).c:843871) [code_label, frame]
uint FUN_0093c950(LPCWSTR param_1, uint param_2, UINT param_3, LPWSTR param_4, uint *param_5, UINT param_6)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0093c98b();
  extern uint LAB_0093c9bb();
  extern uint LAB_0093ca31();
  extern uint LAB_0093cac5();
  extern uint LAB_0093ce84();
  extern uint LAB_0093cec1();
  byte bVar1;
  LPWSTR pWVar2;
  uint *puVar3;
  UINT CodePage;
  uint uVar4;
  LPCWSTR pWVar5;
  WCHAR WVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  UINT CodePage_00;
  uint uVar10;
  LPCWSTR pWVar11;
  int iVar12;
  size_t _Size;
#define local_8 GHIDRA_FVAR(LPWSTR, 0x8)
#define local_4 GHIDRA_FVAR(BOOL, 0x4)
  
  CodePage_00 = param_3;
  if (param_2 == 0) {
    *param_5 = 0;
    return 0;
  }
  uVar10 = param_2;
  if (param_2 == 0xffffffff) {
    if (0x20 < (int)param_3) {
      if ((0x4af < (int)param_3) && ((int)param_3 < 0x4b2)) goto LAB_0093c98b;
LAB_0093c9bb: ;
      pWVar5 = param_1;
      do {
        WVar6 = *pWVar5;
        pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
      } while ((char)WVar6 != '\0');
      uVar10 = (int)pWVar5 - ((int)param_1 + 1);
      goto LAB_0093c99f;
    }
    if (param_3 != 0x20) {
      if (param_3 != 0x10) goto LAB_0093c9bb;
LAB_0093c98b: ;
      pWVar5 = param_1;
      do {
        WVar6 = *pWVar5;
        pWVar5 = pWVar5 + 1;
      } while (WVar6 != L'\0');
      uVar10 = (int)pWVar5 - (int)(param_1 + 1) >> 1;
      goto LAB_0093c99f;
    }
    uVar10 = namespace_Strlen32((int *)param_1);
  }
  else {
LAB_0093c99f: ;
    if (param_3 == 1) {
      CodePage_00 = 0x10;
    }
    else if ((param_3 == 2) && (CodePage_00 = DAT_016699b8, DAT_016699b8 == 0)) {
      CodePage_00 = GetACP();
      DAT_016699b8 = CodePage_00;
    }
  }
  if (param_6 == 1) {
    CodePage = 0x10;
  }
  else {
    CodePage = param_6;
    if ((param_6 == 2) && (CodePage = DAT_016699b8, DAT_016699b8 == 0)) {
      CodePage = GetACP();
      DAT_016699b8 = CodePage;
    }
  }
  puVar3 = param_5;
  if (CodePage_00 != 0x10) {
    uVar4 = 0;
    if (uVar10 != 0) {
      do {
        if (0x7f < *(byte *)(uVar4 + (int)param_1)) goto LAB_0093ca31;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar10);
    }
    CodePage_00 = 4;
  }
LAB_0093ca31: ;
  if (CodePage_00 == CodePage) {
LAB_0093cac5: ;
    if (param_1 != param_4) {
      if (*param_5 <= uVar10) {
        uVar10 = *param_5;
      }
      if (param_4 != (LPWSTR)0x0) {
        _Size = uVar10;
        if (CodePage == 0x10) {
          _Size = uVar10 * 2;
        }
        memcpy(param_4,param_1,_Size);
      }
    }
    *puVar3 = uVar10;
    return uVar10;
  }
  if (CodePage_00 == 4) {
    if (CodePage != 0x10) goto LAB_0093cac5;
  }
  else if (CodePage_00 == 0x10) {
    if (CodePage == 4) {
      if (*param_5 <= uVar10) {
        uVar10 = *param_5;
      }
      if (param_4 != (LPWSTR)0x0) {
        pWVar5 = param_1 + uVar10;
        for (; param_1 < pWVar5; param_1 = param_1 + 1) {
          *(char *)param_4 = (char)*param_1;
          param_4 = (LPWSTR)((int)param_4 + 1);
        }
      }
      *param_5 = uVar10;
      return uVar10;
    }
  }
  else if (CodePage == 4) goto LAB_0093cac5;
  if (param_1 == param_4) {
    return 0;
  }
  if (CodePage_00 == 8) {
    if (CodePage == 0x10) {
      uVar4 = *param_5;
      local_8 = param_4;
      pWVar11 = (LPCWSTR)(uVar10 + (int)param_1);
      pWVar5 = param_1;
      if (param_1 < pWVar11) {
        iVar12 = (int)pWVar11 - (int)param_1;
        while (local_8 < param_4 + uVar4) {
          bVar1 = (byte)*pWVar5;
          if (bVar1 < 0x80) {
            WVar6 = (WCHAR)bVar1;
            pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
            iVar12 = iVar12 + -1;
          }
          else {
            if (bVar1 < 0xc2) break;
            if (bVar1 < 0xe0) {
              if ((iVar12 < 2) || (bVar8 = *(byte *)((int)pWVar5 + 1) ^ 0x80, 0x3f < bVar8)) break;
              WVar6 = (ushort)(bVar1 & 0x1f) << 6 | (ushort)bVar8;
              pWVar5 = pWVar5 + 1;
              iVar12 = iVar12 + -2;
            }
            else if (bVar1 < 0xf0) {
              if (((iVar12 < 3) || (bVar8 = *(byte *)((int)pWVar5 + 1) ^ 0x80, 0x3f < bVar8)) ||
                 ((bVar9 = (byte)pWVar5[1] ^ 0x80, 0x3f < bVar9 ||
                  ((bVar1 < 0xe1 && (*(byte *)((int)pWVar5 + 1) < 0xa0)))))) break;
              WVar6 = ((ushort)bVar1 << 6 | (ushort)bVar8) << 6 | (ushort)bVar9;
              pWVar5 = (LPCWSTR)((int)pWVar5 + 3);
              iVar12 = iVar12 + -3;
            }
            else {
              if (((((0xf7 < bVar1) || (iVar12 < 4)) || (0x3f < (*(byte *)((int)pWVar5 + 1) ^ 0x80))
                   ) || ((bVar8 = (byte)pWVar5[1] ^ 0x80, 0x3f < bVar8 ||
                         (bVar9 = *(byte *)((int)pWVar5 + 3) ^ 0x80, 0x3f < bVar9)))) ||
                 ((bVar1 < 0xf1 && (*(byte *)((int)pWVar5 + 1) < 0x90)))) break;
              WVar6 = ((ushort)*(byte *)((int)pWVar5 + 1) << 6 | (ushort)bVar8) << 6 | (ushort)bVar9
              ;
              pWVar5 = pWVar5 + 2;
              iVar12 = iVar12 + -4;
            }
          }
          if (param_4 != (LPWSTR)0x0) {
            *local_8 = WVar6;
          }
          local_8 = local_8 + 1;
          if (pWVar11 <= pWVar5) break;
        }
      }
      *param_5 = (int)local_8 - (int)param_4 >> 1;
      return (int)pWVar5 - (int)param_1;
    }
LAB_0093cdf0: ;
    if (CodePage == 8) {
      uVar10 = FUN_0093c850(param_1,uVar10,CodePage_00,param_4,param_5,8);
      return uVar10;
    }
    if (CodePage_00 == 8) {
      if (CodePage != 0x10) {
        uVar10 = FUN_0093c850(param_1,uVar10,8,param_4,param_5,CodePage);
        return uVar10;
      }
    }
    else {
      if (CodePage_00 == 0x10) goto LAB_0093ce84;
      if (CodePage != 0x10) goto LAB_0093cec1;
    }
    if (param_4 == (LPWSTR)0x0) {
      return 0;
    }
    uVar4 = MultiByteToWideChar(CodePage_00,0,(LPCSTR)param_1,uVar10,param_4,*param_5);
  }
  else {
    if (CodePage_00 != 0x10) {
      if ((CodePage_00 == 4) && (CodePage == 0x10)) {
        if (*param_5 <= uVar10) {
          uVar10 = *param_5;
        }
        if ((param_4 != (LPWSTR)0x0) && (uVar4 = 0, uVar10 != 0)) {
          do {
            *param_4 = (ushort)*(byte *)(uVar4 + (int)param_1);
            uVar4 = uVar4 + 1;
            param_4 = param_4 + 1;
          } while (uVar4 < uVar10);
        }
        *param_5 = uVar10;
        return uVar10;
      }
      goto LAB_0093cdf0;
    }
    if (CodePage == 8) {
      uVar4 = *param_5;
      pWVar5 = param_1;
      pWVar2 = param_4;
      while (pWVar5 < param_1 + uVar10) {
        WVar6 = *pWVar5;
        uVar7 = (uint)(ushort)WVar6;
        pWVar5 = pWVar5 + 1;
        if (uVar7 < 0x80) {
          iVar12 = 1;
        }
        else if (uVar7 < 0x800) {
          iVar12 = 2;
        }
        else if (uVar7 < 0x10000) {
          iVar12 = 3;
        }
        else if (uVar7 < 0x200000) {
          iVar12 = 4;
        }
        else if (uVar7 < 0x4000000) {
          iVar12 = 5;
        }
        else {
          if (0x7fffffff < uVar7) break;
          iVar12 = 6;
        }
        if ((LPWSTR)(uVar4 + (int)param_4) < (LPWSTR)(iVar12 + (int)pWVar2)) break;
        if (param_4 != (LPWSTR)0x0) {
          switch(iVar12) {
          case 6: ;
            *(byte *)((int)pWVar2 + 5) = (byte)WVar6 & 0x3f | 0x80;
            uVar7 = (ushort)WVar6 >> 6 | 0x4000000;
          case 5: ;
            *(byte *)(pWVar2 + 2) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x8000000) >> 6;
          case 4: ;
            *(byte *)((int)pWVar2 + 3) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x400000) >> 6;
          case 3: ;
            *(byte *)(pWVar2 + 1) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x20000) >> 6;
          case 2: ;
            *(byte *)((int)pWVar2 + 1) = (byte)uVar7 & 0x3f | 0x80;
            uVar7 = (uVar7 | 0x3000) >> 6;
          case 1: ;
            *(char *)pWVar2 = (char)uVar7;
          }
        }
        pWVar2 = (LPWSTR)(iVar12 + (int)pWVar2);
      }
      *param_5 = (int)pWVar2 - (int)param_4;
      return (int)pWVar5 - (int)param_1 >> 1;
    }
LAB_0093ce84: ;
    if (CodePage == 0x10) {
LAB_0093cec1: ;
      *param_5 = 0;
      return 0;
    }
    param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),0x20);
    local_4 = 0;
    if (param_4 == (LPWSTR)0x0) {
      return 0;
    }
    uVar4 = WideCharToMultiByte(CodePage,0,param_1,uVar10,(LPSTR)param_4,*param_5,(LPCSTR)&param_2,
                                &local_4);
  }
  if (uVar4 != 0) {
    *puVar3 = uVar4;
    return uVar10;
  }
  *puVar3 = 0;
  return 0;
}
#undef local_8
#undef local_4

// StrncpyUTF16ToUTF8 @ 0x0093cf10 (SporeApp(V2).c:844164)
int StrncpyUTF16ToUTF8(LPWSTR param_1, uint param_2, LPCWSTR param_3, uint param_4)
{
  WCHAR WVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  
  uVar3 = param_4;
  if (param_4 == 0xffffffff) {
    pWVar2 = param_3;
    do {
      WVar1 = *pWVar2;
      pWVar2 = pWVar2 + 1;
    } while (WVar1 != L'\0');
    uVar3 = ((int)pWVar2 - (int)(param_3 + 1) >> 1) + 1;
  }
  FUN_0093c950(param_3,uVar3,0x10,param_1,&param_2,8);
  if (param_2 != 0) {
    return param_2 - 1;
  }
  return 0;
}

// StrncpyUTF8ToUTF16 @ 0x0093cf60 (SporeApp(V2).c:844189)
uint StrncpyUTF8ToUTF16(LPWSTR param_1, uint param_2, LPCWSTR param_3, uint param_4)
{
  WCHAR WVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  uint uVar4;
  
  uVar2 = param_2;
  uVar4 = param_4;
  if (param_4 == 0xffffffff) {
    pWVar3 = param_3;
    do {
      WVar1 = *pWVar3;
      pWVar3 = (LPCWSTR)((int)pWVar3 + 1);
    } while ((char)WVar1 != '\0');
    uVar4 = (int)pWVar3 - ((int)param_3 + 1);
  }
  FUN_0093c950(param_3,uVar4,8,param_1,&param_2,0x10);
  if (param_2 < uVar2) {
    param_1[param_2] = L'\0';
  }
  return param_2;
}

// FUN_0093cfb0 @ 0x0093cfb0 (SporeApp(V2).c:844216) [code_label, frame]
uint FUN_0093cfb0(LPCWSTR param_1, uint param_2, UINT param_3, void *param_4)
{
  GHIDRA_FRAME(0x308);
  extern uint LAB_0093cfe4();
  extern uint LAB_0093d05b();
  WCHAR *pWVar1;
  uint uVar2;
  LPWSTR pWVar3;
#define local_304 GHIDRA_FVAR(uint, 0x304)
#define local_300 GHIDRA_FARR(WCHAR, [384], 0x300)
  
  if (param_3 == 1) {
LAB_0093cfe4: ;
    FUN_00429580(param_4,param_1,param_1 + param_2);
    return param_2;
  }
  if ((param_3 == 2) && (param_3 = DAT_016699b8, DAT_016699b8 == 0)) {
    param_3 = GetACP();
    DAT_016699b8 = param_3;
  }
  if (param_3 == 0x10) goto LAB_0093cfe4;
  local_304 = param_2;
  if (param_2 < 0x180) {
    pWVar3 = (LPWSTR)0x0;
  }
  else {
    pWVar1 = (WCHAR *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_2 * 2 >> 0x20) != 0) |
                                   (uint)((ulonglong)param_2 * 2),"EATextEncoding/HeapData/char16[]"
                                   ,0);
    pWVar3 = pWVar1;
    if (pWVar1 != (LPWSTR)0x0) goto LAB_0093d05b;
  }
  pWVar1 = local_300;
LAB_0093d05b: ;
  uVar2 = FUN_0093c950(param_1,param_2,param_3,pWVar1,&local_304,0x10);
  FUN_00429580(param_4,pWVar1,pWVar1 + local_304);
  FUN_00f47380((int)pWVar3);
  return uVar2;
}
#undef local_304
#undef local_300
