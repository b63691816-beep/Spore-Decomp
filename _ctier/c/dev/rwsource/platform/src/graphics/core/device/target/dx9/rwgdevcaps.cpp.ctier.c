/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f8b00 @ 0x011f8b00 (SporeApp(V2).c:2240995) [frame]
void FUN_011f8b00(void)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  CHAR *pCVar2;
  _OSVERSIONINFOA *p_Var3;
  undefined4 *puVar4;
#define local_a8 GHIDRA_FVAR(_OSVERSIONINFOA, 0xa8)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
  
  p_Var3 = &local_a8;
  for (iVar1 = 0x27; iVar1 != 0; iVar1 = iVar1 + -1) {
    p_Var3->dwOSVersionInfoSize = 0;
    p_Var3 = (_OSVERSIONINFOA *)&p_Var3->dwMajorVersion;
  }
  local_a8.dwOSVersionInfoSize = 0x9c;
  GetVersionExA(&local_a8);
  *(DWORD *)(PTR_DAT_015d0930 + 0x168) = local_a8.dwMajorVersion;
  *(DWORD *)(PTR_DAT_015d0930 + 0x16c) = local_a8.dwMinorVersion;
  *(DWORD *)(PTR_DAT_015d0930 + 0x170) = local_a8.dwBuildNumber;
  *(DWORD *)(PTR_DAT_015d0930 + 0x174) = local_a8.dwPlatformId;
  *(undefined2 *)(PTR_DAT_015d0930 + 0x178) = local_14;
  *(undefined2 *)(PTR_DAT_015d0930 + 0x17a) = local_12;
  pCVar2 = local_a8.szCSDVersion;
  puVar4 = (undefined4 *)(PTR_DAT_015d0930 + 0x17c);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)pCVar2;
    pCVar2 = pCVar2 + 4;
    puVar4 = puVar4 + 1;
  }
  return;
}
#undef local_a8
#undef local_14
#undef local_12

// FUN_011f8d60 @ 0x011f8d60 (SporeApp(V2).c:2241140) [vcall_this_explicit]
void FUN_011f8d60(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)(param_2 + 0x6010);
  uVar4 = 0;
  do {
    *piVar3 = 0;
    iVar1 = *(int *)((int)&DAT_015d0840 + uVar4);
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x28))
                        (param_1,*(undefined4 *)(param_2 + 0x148),1,*(undefined4 *)(param_2 + 0x408)
                         ,0,3,iVar1);
      if (iVar2 == 0) {
        *piVar3 = iVar1;
      }
    }
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0xec);
  return;
}

// FUN_011f8dc0 @ 0x011f8dc0 (SporeApp(V2).c:2241169) [code_label]
void FUN_011f8dc0(int param_1)
{
  extern uint LAB_011f8f09();
  extern uint LAB_011f8f97();
  extern uint LAB_011f90ef();
  uint uVar1;
  undefined4 uVar2;
  
  if (((*(byte *)(param_1 + 0x2c) & 0x10) == 0) || ((*(byte *)(param_1 + 0x30) & 2) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x15c) = uVar2;
  if (((uVar1 & 0xffff0000) == 0x10de0000) && (0xff < (uVar1 & 0xffff))) {
    *(undefined4 *)(param_1 + 0x164) = 1;
  }
  if (uVar1 < 0x10de0021) {
    if (uVar1 == 0x10de0020) goto switchD_011f8f84_caseD_10de0028;
    if (0x10025144 < uVar1) {
      if (uVar1 < 0x10390331) {
        if (uVar1 == 0x10390330) {
switchD_011f8e92_caseD_10024c57: ;
          *(undefined4 *)(param_1 + 0xcc) = 0xffff0000;
          return;
        }
        if (uVar1 < 0x1033002b) {
          if (uVar1 == 0x1033002a) {
LAB_011f8f09: ;
            *(undefined4 *)(param_1 + 0x98) = 1;
            *(undefined4 *)(param_1 + 0x15c) = 1;
            return;
          }
          if (uVar1 == 0x10025157) {
            *(undefined4 *)(param_1 + 0xcc) = 0xffff0000;
            *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffeffeff;
            return;
          }
          if ((0x102b051f < uVar1) && (uVar1 < 0x102b0522)) {
            return;
          }
        }
        else if (uVar1 == 0x10330046) goto LAB_011f8f09;
      }
      else {
        if (uVar1 == 0x10396326) {
          return;
        }
        if (uVar1 == 0x104a0010) goto switchD_011f8e92_caseD_10024c57;
        if (uVar1 == 0x104c3d07) goto LAB_011f8ff9;
      }
      goto switchD_011f8e92_caseD_10024c45;
    }
    if (uVar1 == 0x10025144) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffeffeff;
      return;
    }
    if (0x10024c42 < uVar1) {
      switch(uVar1) {
      case 0x10024c44: ;
      case 0x10024c47: ;
      case 0x10024c49: ;
        goto switchD_011f8e92_caseD_10024c44;
      default: ;
        goto switchD_011f8e92_caseD_10024c45;
      case 0x10024c57: ;
        goto switchD_011f8e92_caseD_10024c57;
      }
    }
    if (uVar1 != 0x10024c42) {
      if (uVar1 < 0x10024745) {
        if (uVar1 != 0x10024744) {
          if (uVar1 == 0x3d00d1) goto LAB_011f8f97;
          if (uVar1 != 0x10024742) goto switchD_011f8e92_caseD_10024c45;
        }
      }
      else if (uVar1 != 0x10024749) goto switchD_011f8e92_caseD_10024c45;
    }
  }
  else {
    if (uVar1 < 0x3d3d000a) {
      if (uVar1 == 0x3d3d0009) {
LAB_011f8ff9: ;
        *(undefined4 *)(param_1 + 0x98) = 1;
        *(undefined4 *)(param_1 + 0x160) = 1;
        *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffefffff;
        return;
      }
      if (uVar1 < 0x121a0002) {
        if (uVar1 == 0x121a0001) {
          *(undefined4 *)(param_1 + 0x98) = 1;
          *(undefined4 *)(param_1 + 0x14c) = 1;
          return;
        }
        if (uVar1 < 0x10de0172) {
          if (uVar1 == 0x10de0171) goto switchD_011f8e92_caseD_10024c57;
          switch(uVar1) {
          case 0x10de0028: ;
          case 0x10de0029: ;
          case 0x10de002a: ;
          case 0x10de002b: ;
          case 0x10de002c: ;
          case 0x10de002d: ;
          case 0x10de002e: ;
          case 0x10de002f: ;
            goto switchD_011f8f84_caseD_10de0028;
          case 0x10de0100: ;
          case 0x10de0101: ;
          case 0x10de0102: ;
          case 0x10de0103: ;
            goto switchD_011f8f84_caseD_10de0100;
          }
        }
        else if (uVar1 == 0x110b0004) goto LAB_011f8f97;
      }
      else if (uVar1 < 0x121a0006) {
        if (0x121a0003 < uVar1) {
          return;
        }
        if (uVar1 == 0x121a0002) goto switchD_011f8f84_caseD_10de0028;
        if (uVar1 == 0x121a0003) {
          return;
        }
      }
      else if ((0x12d20017 < uVar1) && (uVar1 < 0x12d2001a)) {
        *(undefined4 *)(param_1 + 0x15c) = 1;
        goto LAB_011f8ff9;
      }
    }
    else {
      if (0x53338a21 < uVar1) {
        if (uVar1 != 0x53338a22) {
          if (uVar1 != 0x53339102) {
            if (uVar1 == 0x80867800) goto LAB_011f8f97;
            goto switchD_011f8e92_caseD_10024c45;
          }
          *(undefined4 *)(param_1 + 0x74) = 0;
          *(undefined4 *)(param_1 + 0x7c) = 0;
          *(undefined4 *)(param_1 + 0x78) = 0;
          *(undefined4 *)(param_1 + 0x80) = 0;
          *(undefined4 *)(param_1 + 0xcc) = 0xffff0000;
        }
        *(undefined4 *)(param_1 + 0x150) = 1;
switchD_011f8f84_caseD_10de0028: ;
        *(undefined4 *)(param_1 + 0x14c) = 1;
        return;
      }
      if (0x53338a1f < uVar1) {
        *(undefined4 *)(param_1 + 0x150) = 1;
        *(undefined4 *)(param_1 + 0x14c) = 1;
        *(undefined4 *)(param_1 + 0x154) = 0;
        return;
      }
      if (uVar1 < 0x5333883e) {
        if (uVar1 == 0x5333883d) {
LAB_011f8f97: ;
          *(undefined4 *)(param_1 + 0x98) = 1;
          return;
        }
        if (uVar1 == 0x3d3d000a) goto switchD_011f8f84_caseD_10de0028;
        if (uVar1 == 0x53335631) {
          *(undefined4 *)(param_1 + 0x98) = 1;
          return;
        }
      }
      else if (uVar1 == 0x53338a01) {
        *(undefined4 *)(param_1 + 0x98) = 1;
        return;
      }
    }
switchD_011f8e92_caseD_10024c45: ;
    if ((((0x10025040 < uVar1) && (uVar1 < 0x100250ff)) ||
        ((0x10025240 < uVar1 && (uVar1 < 0x100252ff)))) ||
       ((0x10025340 < uVar1 && (uVar1 < 0x100253ff)))) goto LAB_011f90ef;
    if (((uVar1 < 0x1002474d) || (0x10024751 < uVar1)) &&
       ((uVar1 < 0x10024c49 || (0x10024c53 < uVar1)))) {
switchD_011f8f84_caseD_10de0100: ;
      return;
    }
  }
switchD_011f8e92_caseD_10024c44: ;
  *(undefined4 *)(param_1 + 0x98) = 1;
LAB_011f90ef: ;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffefffff;
  return;
}

// FUN_011f94a0 @ 0x011f94a0 (SporeApp(V2).c:2241462)
#undef DAT_016f89d0
#define DAT_016f89d0 (*(undefined4 *)GIMG(0x16f89d0))
undefined4 FUN_011f94a0(char *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = GetD3DDeviceCaps(DAT_016f89d0,param_1);
  if (puVar1 == (undefined *)0x0) {
    puVar3 = (undefined4 *)PTR_DAT_015d0930;
    for (iVar2 = 0x183f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    return 0;
  }
  FUN_011f8b00();
  if (PTR_FUN_015d092c != (undefined *)0x0) {
    (*(code *)PTR_FUN_015d092c)(PTR_DAT_015d0930);
  }
  return 1;
}
#undef DAT_016f89d0
#define DAT_016f89d0 (*(int * *)GIMG(0x16f89d0))
