/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008c3ec0 @ 0x008c3ec0 (SporeApp(V2).c:752416) [ci_lift, regvars]
int FUN_008c3ec0_ghidra(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_ESI;
  int iVar7;
  int local_8;
  
  iVar7 = 0;
  iVar4 = tsi_DeletePFRClass((int)unaff_ESI);
  iVar5 = FUN_008cc0f0(unaff_ESI);
  FUN_008cc0f0(unaff_ESI);
  local_8 = FUN_008cc0f0(unaff_ESI);
  FUN_008cc0f0(unaff_ESI);
  iVar5 = param_1 + iVar5;
  Seek_InputStream_1c6d70((int)unaff_ESI,iVar5);
  if (0 < local_8) {
    do {
      uVar1 = FUN_008cc190(unaff_ESI);
      uVar2 = FUN_008cc190(unaff_ESI);
      iVar6 = FUN_008cc0f0(unaff_ESI);
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar5 + iVar6);
      uVar3 = FUN_008cc190(unaff_ESI);
      switch(uVar3) {
      case 1: ;
        iVar7 = iVar7 + 0x10 + ((uint)uVar2 - (uint)uVar1) * 4;
        break;
      case 2: ;
        iVar7 = iVar7 + 0x1c;
        break;
      case 3: ;
        iVar7 = iVar7 + 0x10 + ((uint)uVar2 - (uint)uVar1) * 4;
        break;
      case 4: ;
        iVar6 = FUN_008cc0f0(unaff_ESI);
        iVar7 = iVar7 + 0x10 + iVar6 * 4;
        break;
      case 5: ;
        iVar6 = FUN_008cc0f0(unaff_ESI);
        iVar7 = iVar7 + 0x24 + (iVar6 * 2 + 3U & 0xfffffffc);
      }
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar5 + 8);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  Seek_InputStream_1c6d70((int)unaff_ESI,iVar4 + 0x30);
  return iVar7;
}

// FUN_008c4000 @ 0x008c4000 (SporeApp(V2).c:752472)
void FUN_008c4000(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[0xf]);
    FUN_008d1440(*param_1,param_1[0x14]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008c4030 @ 0x008c4030 (SporeApp(V2).c:752485)
int * FUN_008c4030(int param_1, int *param_2)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar2 = FUN_008cc0f0(param_2);
  if (iVar2 - 0x20000U < 0x10000) {
    piVar3 = tsi_AllocMem_1c6320(param_1,0x14);
    *piVar3 = param_1;
    piVar3[2] = iVar2;
    iVar2 = FUN_008cc0f0(param_2);
    piVar3[3] = iVar2;
    puVar4 = tsi_AllocMem_1c6320(param_1,iVar2 * 0x1c);
    piVar3[4] = (int)puVar4;
    local_4 = 0;
    if (0 < piVar3[3]) {
      local_8 = 0;
      do {
        iVar2 = 0;
        do {
          if (*param_2 == 0) {
            iVar5 = param_2[0x87];
            param_2[0x87] = iVar5 + 1;
            iVar5 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar5,1);
            if (iVar5 < 0) {
              PrimeT2KInputStream(param_2[0x8b],0x2728);
              uVar1 = 0;
            }
            else {
              uVar1 = (undefined1)param_2[3];
            }
          }
          else if (param_2[1] == 0) {
            uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          else {
            if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          iVar2 = iVar2 + 1;
          *(undefined1 *)(piVar3[4] + local_8 + -1 + iVar2) = uVar1;
        } while (iVar2 < 0xc);
        iVar2 = 0;
        do {
          if (*param_2 == 0) {
            iVar5 = param_2[0x87];
            param_2[0x87] = iVar5 + 1;
            iVar5 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar5,1);
            if (iVar5 < 0) {
              PrimeT2KInputStream(param_2[0x8b],0x2728);
              uVar1 = 0;
            }
            else {
              uVar1 = (undefined1)param_2[3];
            }
          }
          else if (param_2[1] == 0) {
            uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          else {
            if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
              FUN_008cc0b0(param_2);
            }
            uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
            param_2[0x87] = param_2[0x87] + 1;
          }
          iVar2 = iVar2 + 1;
          *(undefined1 *)(piVar3[4] + local_8 + 0xb + iVar2) = uVar1;
        } while (iVar2 < 0xc);
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x18 + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x19 + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x1a + piVar3[4]) = uVar1;
        if (*param_2 == 0) {
          iVar2 = param_2[0x87];
          param_2[0x87] = iVar2 + 1;
          iVar2 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar2,1);
          if (iVar2 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar1 = 0;
          }
          else {
            uVar1 = (undefined1)param_2[3];
          }
        }
        else if (param_2[1] == 0) {
          uVar1 = *(undefined1 *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          uVar1 = *(undefined1 *)((param_2[0x87] - param_2[0x86]) + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        *(undefined1 *)(local_8 + 0x1b + piVar3[4]) = uVar1;
        local_4 = local_4 + 1;
        local_8 = local_8 + 0x1c;
      } while (local_4 < piVar3[3]);
    }
    return piVar3;
  }
  return (int *)0x0;
}

// FUN_008c44d0 @ 0x008c44d0 (SporeApp(V2).c:752672) [ci_lift, regvars]
void FUN_008c44d0_ghidra(void)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort *unaff_EBX;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  *unaff_EBX = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[1] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[2] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[3] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[4] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[5] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[6] = (short)cVar2;
  iVar3 = unaff_ESI[0x87];
  if (*unaff_ESI != 0) {
    if (unaff_ESI[1] != 0) {
      if ((uint)unaff_ESI[0x85] < (iVar3 - unaff_ESI[0x86]) + 1U) {
        FUN_008cc0b0(unaff_ESI);
      }
      bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
      unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      unaff_EBX[7] = (ushort)bVar1;
      return;
    }
    bVar1 = *(byte *)(iVar3 + *unaff_ESI);
    unaff_ESI[0x87] = iVar3 + 1;
    unaff_EBX[7] = (ushort)bVar1;
    return;
  }
  unaff_ESI[0x87] = iVar3 + 1;
  iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
  if (iVar3 < 0) {
    PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
    unaff_EBX[7] = 0;
    return;
  }
  unaff_EBX[7] = (ushort)*(byte *)(unaff_ESI + 3);
  return;
}

// FUN_008c4a00 @ 0x008c4a00 (SporeApp(V2).c:752878) [ci_lift, regvars]
void FUN_008c4a00_ghidra(void)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort *unaff_EBX;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  *unaff_EBX = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[1] = (ushort)bVar1;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[2] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      cVar2 = '\0';
    }
    else {
      cVar2 = (char)unaff_ESI[3];
    }
  }
  else if (unaff_ESI[1] == 0) {
    cVar2 = *(char *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    cVar2 = *(char *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[3] = (short)cVar2;
  if (*unaff_ESI == 0) {
    iVar3 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar3 + 1;
    iVar3 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar3,1);
    if (iVar3 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  unaff_EBX[4] = (ushort)bVar1;
  unaff_EBX[5] = unaff_EBX[2];
  unaff_EBX[6] = unaff_EBX[3];
  unaff_EBX[7] = (ushort)bVar1;
  return;
}

// FUN_008c4d50 @ 0x008c4d50 (SporeApp(V2).c:753015)
int FUN_008c4d50(void *this, uint param_1_, uint param_2_)
{
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = -1;
  iVar3 = 0x7fffffff;
  iVar4 = -1;
  if (0 < *(int *)((int)this + 0x48)) {
    pbVar2 = (byte *)(*(int *)((int)this + 0x4c) + 0x31);
    do {
      iVar4 = (uint)pbVar2[-1] - (uint)param_1;
      if (iVar4 < 0) {
        iVar4 = iVar4 * -4;
      }
      iVar1 = (uint)*pbVar2 - (uint)param_2;
      if (iVar1 < 0) {
        iVar1 = iVar1 * -4;
      }
      if (iVar1 + iVar4 < iVar3) {
        iVar3 = iVar1 + iVar4;
        local_4 = iVar5;
      }
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0x38;
      iVar4 = local_4;
    } while (iVar5 < *(int *)((int)this + 0x48));
  }
  return iVar4;
}

// FUN_008c4dc0 @ 0x008c4dc0 (SporeApp(V2).c:753054) [ci_lift, code_label, regvars]
int FUN_008c4dc0_ghidra(uint param_1_, int param_2, int param_3)
{
  ushort param_1 = (ushort)param_1_;
  extern uint LAB_008c4ea3();
  ushort in_AX;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  void *unaff_ESI;
  bool bVar7;
  int local_8;
  
  iVar3 = *(int *)((int)unaff_ESI + 0x48);
  local_8 = 0;
  *(ushort *)(param_3 + 6) = param_1;
  *(ushort *)(param_3 + 8) = in_AX;
  *(ushort *)(param_3 + 10) = param_1;
  *(ushort *)(param_3 + 0xc) = in_AX;
  do {
    iVar5 = 0;
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)((int)unaff_ESI + 0x4c) + iVar4;
        uVar6 = (ushort)*(byte *)(*(int *)((int)unaff_ESI + 0x4c) + 0x30 + iVar4);
        if (*(int *)((int)unaff_ESI + 0xc) == 0) {
          if (uVar6 == param_1) {
            bVar7 = *(byte *)(iVar1 + 0x31) == in_AX;
            goto LAB_008c4e36;
          }
        }
        else if ((uVar6 == param_1) && (*(byte *)(iVar1 + 0x31) == in_AX)) {
          bVar7 = (uint)*(byte *)(iVar1 + 0x32) == *(uint *)((int)unaff_ESI + 0xc);
LAB_008c4e36: ;
          if (bVar7) {
            local_8 = *(int *)((int)unaff_ESI + 0x4c) + iVar5 * 0x38;
            if (local_8 != 0) {
              return local_8;
            }
            break;
          }
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x38;
      } while (iVar5 < iVar3);
    }
    if (*(int *)((int)unaff_ESI + 0xc) != 0) {
      return local_8;
    }
    if (param_2 == 0) {
LAB_008c4ea3: ;
      if ((*(int *)((int)unaff_ESI + 8) != 0) &&
         (iVar3 = FUN_008c4d50(unaff_ESI,param_1,in_AX), -1 < iVar3)) {
        iVar3 = iVar3 * 0x38;
        *(ushort *)(param_3 + 10) =
             (ushort)*(byte *)(iVar3 + 0x30 + *(int *)((int)unaff_ESI + 0x4c));
        *(ushort *)(param_3 + 0xc) =
             (ushort)*(byte *)(iVar3 + 0x31 + *(int *)((int)unaff_ESI + 0x4c));
        return *(int *)((int)unaff_ESI + 0x4c) + iVar3;
      }
      return local_8;
    }
    iVar5 = 0;
    if (*(int *)(param_2 + 0xc) < 1) goto LAB_008c4ea3;
    pbVar2 = (byte *)(*(int *)(param_2 + 0x10) + 0x19);
    while ((pbVar2[-1] != param_1 || (*pbVar2 != in_AX))) {
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0x1c;
      if (*(int *)(param_2 + 0xc) <= iVar5) goto LAB_008c4ea3;
    }
    param_1 = (ushort)*(byte *)(*(int *)(param_2 + 0x10) + 0x1a + iVar5 * 0x1c);
    *(ushort *)(param_3 + 10) = param_1;
    in_AX = (ushort)*(byte *)(*(int *)(param_2 + 0x10) + 0x1b + iVar5 * 0x1c);
    *(ushort *)(param_3 + 0xc) = in_AX;
    param_2 = 0;
  } while( true );
}

// FUN_008c63a0 @ 0x008c63a0 (SporeApp(V2).c:754047) [ci_lift, frame, regvars]
void FUN_008c63a0_ghidra(int param_1, uint param_2, uint param_3_, int param_4_)
{
  GHIDRA_FRAME(0x20);
  byte param_3 = (byte)param_3_;
  char param_4 = (char)param_4_;
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
#define local_20 GHIDRA_FVAR(uint, 0x20)
  
  uVar3 = *(ushort *)(in_EAX + 0x16);
  iVar4 = *(int *)(in_EAX + 0x28);
  iVar12 = *(int *)(param_1 + 0x2c);
  uVar11 = (uint)*(ushort *)(param_1 + 0x16);
  iVar9 = *(int *)(in_EAX + 0x2c);
  iVar5 = *(int *)(param_1 + 0x28);
  if ((iVar9 != 0) && (iVar12 != 0)) {
    uVar6 = (uint)*(ushort *)(in_EAX + 0x14) * iVar4 + iVar9;
    uVar13 = iVar9 + (uint)param_3 * iVar4;
    if (param_4 == '\0') {
      local_20 = (uint)*(ushort *)(param_1 + 0x14);
      uVar8 = 0;
      if (local_20 != 0) {
        do {
          uVar10 = 0;
          uVar7 = param_2 & 0xff;
          if (uVar11 != 0) {
            do {
              if ((int)(uint)uVar3 <= (int)uVar7) break;
              if ((uVar10 & 7) == 0) {
                uVar8 = (uint)*(byte *)(((int)uVar10 >> 3) + iVar12);
              }
              uVar8 = uVar8 * 2;
              if ((uVar8 & 0x100) != 0) {
                pbVar1 = (byte *)(((int)uVar7 >> 3) + uVar13);
                *pbVar1 = *pbVar1 | (byte)(0x80 >> ((byte)uVar7 & 7));
              }
              uVar10 = uVar10 + 1;
              uVar7 = uVar7 + 1;
            } while ((int)uVar10 < (int)uVar11);
          }
          uVar13 = uVar13 + iVar4;
          iVar12 = iVar12 + iVar5;
        } while ((uVar13 < uVar6) && (local_20 = local_20 - 1, 0 < (int)local_20));
      }
    }
    else {
      uVar8 = (uint)*(ushort *)(param_1 + 0x14);
      if (uVar8 != 0) {
        do {
          iVar9 = 0;
          if (uVar11 != 0) {
            uVar7 = param_2 & 0xff;
            do {
              if ((int)(uint)uVar3 <= (int)uVar7) break;
              bVar2 = *(byte *)((iVar12 - (param_2 & 0xff)) + uVar7);
              if ((bVar2 != 0) && (*(byte *)(uVar7 + uVar13) < bVar2)) {
                *(byte *)(uVar7 + uVar13) = bVar2;
              }
              iVar9 = iVar9 + 1;
              uVar7 = uVar7 + 1;
            } while (iVar9 < (int)uVar11);
          }
          uVar13 = uVar13 + iVar4;
          iVar12 = iVar12 + iVar5;
          if (uVar6 <= uVar13) {
            return;
          }
          uVar8 = uVar8 - 1;
          if ((int)uVar8 < 1) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
#undef local_20

// FUN_008c6720 @ 0x008c6720 (SporeApp(V2).c:754298) [ci_lift]
void FUN_008c6720_ghidra(int param_1, uint param_2, int param_3_, uint param_4)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_24;
  uint local_18;
  
  uVar1 = param_2;
  uVar11 = (uint)*(ushort *)(param_2 + 0x16);
  uVar2 = (uint)*(ushort *)(param_2 + 6);
  uVar9 = (uint)*(ushort *)(param_2 + 10);
  uVar7 = (uint)(*(ushort *)(param_2 + 10) >> 1);
  uVar3 = (int)(uVar2 * uVar11 + uVar7) / (int)uVar9;
  uVar12 = (uint)*(ushort *)(param_2 + 0x14);
  uVar10 = (uint)*(ushort *)(param_2 + 0xc);
  uVar8 = (uint)(*(ushort *)(param_2 + 0xc) >> 1);
  uVar4 = (uint)*(ushort *)(param_2 + 8);
  iVar5 = (int)(uVar4 * uVar12 + uVar8) / (int)uVar10;
  if ((param_4 & 0x3000) == 0) {
    if ((param_4 & 0xc000) != 0) {
      iVar5 = iVar5 * 3;
      *(short *)(param_2 + 0x1a) = *(short *)(param_2 + 0x1a) * 3;
      *(short *)(param_2 + 0x20) = *(short *)(param_2 + 0x20) * 3;
    }
  }
  else {
    *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) * 3;
    *(short *)(param_2 + 0x1e) = *(short *)(param_2 + 0x1e) * 3;
    uVar3 = uVar3 * 3;
  }
  param_2 = uVar3;
  param_4 = 0xffffffff;
  local_24 = 0;
  if ((int)uVar12 < iVar5) {
    param_4 = 1;
  }
  else if (iVar5 < (int)uVar12) {
    param_4 = 0;
    local_24 = 1;
  }
  if (uVar11 == param_2) {
    local_24 = 0xffffffff;
  }
  local_18 = 0;
  do {
    if (param_4 == local_18) {
      puVar6 = tsi_AllocMem_1c6320(param_1,*(int *)(uVar1 + 0x28) * iVar5);
      FUN_008c6500((undefined1 *)puVar6,uVar12,iVar5);
      FUN_008d1440(param_1,*(int *)(uVar1 + 0x2c));
      *(undefined4 **)(uVar1 + 0x2c) = puVar6;
      *(short *)(uVar1 + 0x14) = (short)iVar5;
      *(short *)(uVar1 + 0x1a) =
           (short)((int)((int)*(short *)(uVar1 + 0x1a) * uVar4 + uVar8) / (int)uVar10);
      *(short *)(uVar1 + 0x20) =
           (short)((int)((int)*(short *)(uVar1 + 0x20) * uVar4 + uVar8) / (int)uVar10);
      *(short *)(uVar1 + 0x22) =
           (short)((int)(*(ushort *)(uVar1 + 0x22) * uVar4 + uVar8) / (int)uVar10);
    }
    else if (local_24 == local_18) {
      uVar3 = param_2;
      if (param_3 == '\0') {
        uVar3 = (int)(param_2 + 7 + ((int)(param_2 + 7) >> 0x1f & 7U)) >> 3;
      }
      puVar6 = tsi_AllocMem_1c6320(param_1,uVar3 * iVar5);
      FUN_008c65d0(iVar5,(int)puVar6,*(char **)(uVar1 + 0x2c),uVar11,*(int *)(uVar1 + 0x28),uVar3,
                   param_3);
      FUN_008d1440(param_1,*(int *)(uVar1 + 0x2c));
      *(undefined4 **)(uVar1 + 0x2c) = puVar6;
      *(undefined2 *)(uVar1 + 0x16) = (undefined2)param_2;
      *(uint *)(uVar1 + 0x28) = uVar3;
      *(short *)(uVar1 + 0x18) =
           (short)((int)((int)*(short *)(uVar1 + 0x18) * uVar2 + uVar7) / (int)uVar9);
      *(short *)(uVar1 + 0x1e) =
           (short)((int)((int)*(short *)(uVar1 + 0x1e) * uVar2 + uVar7) / (int)uVar9);
      *(short *)(uVar1 + 0x1c) =
           (short)((int)(*(ushort *)(uVar1 + 0x1c) * uVar2 + uVar7) / (int)uVar9);
    }
    local_18 = local_18 + 1;
  } while ((int)local_18 < 2);
  *(uint *)(uVar1 + 0x30) = (uint)*(ushort *)(uVar1 + 0x14) * *(int *)(uVar1 + 0x28);
  return;
}

// FUN_008c6e80 @ 0x008c6e80 (SporeApp(V2).c:754592) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_008c6e80_ghidra(void *this, int param_1, uint param_2, int param_3, int *param_4)
{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_EDI;
  int local_18;
  int local_10;
  
  iVar11 = 0;
  local_18 = 0;
  *unaff_EDI = in_EAX;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[1] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[2] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[3] = uVar5;
  uVar5 = FUN_008cc0f0(this);
  unaff_EDI[4] = uVar5;
  do {
    if (*(int *)this == 0) {
      iVar12 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar12 + 1;
      iVar12 = (**(code **)((int)this + 4))
                         (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)((int)this + 0xc);
      }
    }
    else {
      iVar12 = *(int *)((int)this + 0x21c);
      if (*(int *)((int)this + 4) == 0) {
        uVar2 = *(undefined1 *)(iVar12 + *(int *)this);
        *(int *)((int)this + 0x21c) = iVar12 + 1;
      }
      else {
        if (*(uint *)((int)this + 0x214) < (iVar12 - *(int *)((int)this + 0x218)) + 1U) {
          FUN_008cc0b0(this);
        }
        uVar2 = *(undefined1 *)
                 ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
        *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
      }
    }
    *(undefined1 *)((int)unaff_EDI + iVar11 + 0x14) = uVar2;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0xc);
  iVar11 = 0;
  do {
    if (*(int *)this == 0) {
      iVar12 = *(int *)((int)this + 0x21c);
      *(int *)((int)this + 0x21c) = iVar12 + 1;
      iVar12 = (**(code **)((int)this + 4))
                         (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar12,1);
      if (iVar12 < 0) {
        PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)((int)this + 0xc);
      }
    }
    else if (*(int *)((int)this + 4) == 0) {
      uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
      *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
    }
    else {
      if (*(uint *)((int)this + 0x214) <
          (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
        FUN_008cc0b0(this);
      }
      uVar2 = *(undefined1 *)
               ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
      *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
    }
    *(undefined1 *)((int)unaff_EDI + iVar11 + 0x20) = uVar2;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 0xc);
  uVar3 = FUN_008cc190(this);
  *(undefined2 *)(unaff_EDI + 0xb) = uVar3;
  uVar3 = FUN_008cc190(this);
  *(undefined2 *)((int)unaff_EDI + 0x2e) = uVar3;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)(unaff_EDI + 0xc) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x31) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x32) = uVar2;
  if (*(int *)this == 0) {
    iVar11 = *(int *)((int)this + 0x21c);
    *(int *)((int)this + 0x21c) = iVar11 + 1;
    iVar11 = (**(code **)((int)this + 4))
                       (*(undefined4 *)((int)this + 8),(undefined1 *)((int)this + 0xc),iVar11,1);
    if (iVar11 < 0) {
      PrimeT2KInputStream(*(int *)((int)this + 0x22c),0x2728);
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined1 *)((int)this + 0xc);
    }
  }
  else if (*(int *)((int)this + 4) == 0) {
    uVar2 = *(undefined1 *)(*(int *)((int)this + 0x21c) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  else {
    if (*(uint *)((int)this + 0x214) <
        (*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + 1U) {
      FUN_008cc0b0(this);
    }
    uVar2 = *(undefined1 *)
             ((*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) + *(int *)this);
    *(int *)((int)this + 0x21c) = *(int *)((int)this + 0x21c) + 1;
  }
  *(undefined1 *)((int)unaff_EDI + 0x33) = uVar2;
  unaff_EDI[0xd] = param_2;
  iVar11 = tsi_DeletePFRClass((int)this);
  Seek_InputStream_1c6d70((int)this,unaff_EDI[1] + param_1);
  iVar12 = 0;
  local_10 = 0;
  if (0 < (int)unaff_EDI[3]) {
    do {
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(unaff_EDI[0xd] + iVar12) = uVar3;
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(unaff_EDI[0xd] + 2 + iVar12) = uVar3;
      iVar6 = FUN_008cc0f0(this);
      iVar7 = tsi_DeletePFRClass((int)this);
      Seek_InputStream_1c6d70((int)this,unaff_EDI[1] + iVar6 + param_1);
      *(int *)(unaff_EDI[0xd] + 4 + iVar12) = local_18 + param_3;
      uVar3 = FUN_008cc190(this);
      **(undefined2 **)(unaff_EDI[0xd] + 4 + iVar12) = uVar3;
      uVar3 = FUN_008cc190(this);
      *(undefined2 *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 2) = uVar3;
      uVar5 = FUN_008cc0f0(this);
      *(undefined4 *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4) = uVar5;
      puVar1 = *(undefined2 **)(unaff_EDI[0xd] + 4 + iVar12);
      switch(*puVar1) {
      case 1: ;
        *(undefined2 **)(puVar1 + 4) = puVar1 + 6;
        iVar6 = tsi_DeletePFRClass((int)this);
        uVar10 = (uint)*(ushort *)(unaff_EDI[0xd] + iVar12);
        if (uVar10 <= ((ushort *)(unaff_EDI[0xd] + iVar12))[1]) {
          do {
            iVar9 = uVar10 - *(ushort *)(unaff_EDI[0xd] + iVar12);
            Seek_InputStream_1c6d70((int)this,iVar6 + iVar9 * 4);
            iVar8 = FUN_008cc0f0(this);
            *(int *)(*(int *)(puVar1 + 4) + iVar9 * 4) =
                 iVar8 + *(int *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 <= (int)(uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12));
        }
        goto LAB_008c73f1;
      case 2: ;
        uVar5 = FUN_008cc0f0(this);
        *(undefined4 *)(puVar1 + 4) = uVar5;
        FUN_008c44d0();
        local_18 = local_18 + 0x1c;
        break;
      case 3: ;
        *(undefined2 **)(puVar1 + 4) = puVar1 + 6;
        iVar6 = tsi_DeletePFRClass((int)this);
        uVar10 = (uint)*(ushort *)(unaff_EDI[0xd] + iVar12);
        if (uVar10 <= ((ushort *)(unaff_EDI[0xd] + iVar12))[1]) {
          do {
            iVar9 = uVar10 - *(ushort *)(unaff_EDI[0xd] + iVar12);
            Seek_InputStream_1c6d70((int)this,iVar6 + iVar9 * 2);
            uVar4 = FUN_008cc190(this);
            *(uint *)(*(int *)(puVar1 + 4) + iVar9 * 4) =
                 (uint)uVar4 + *(int *)(*(int *)(unaff_EDI[0xd] + 4 + iVar12) + 4);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 <= (int)(uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12));
        }
LAB_008c73f1: ;
        local_18 = local_18 + 0x10 +
                   ((uint)*(ushort *)(unaff_EDI[0xd] + 2 + iVar12) -
                   (uint)*(ushort *)(unaff_EDI[0xd] + iVar12)) * 4;
        break;
      case 4: ;
        *(undefined2 **)(puVar1 + 6) = puVar1 + 8;
        iVar6 = FUN_008cc0f0(this);
        *(int *)(puVar1 + 4) = iVar6;
        param_2 = 0;
        if (iVar6 != 0) {
          do {
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 6) + param_2 * 4) = uVar3;
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 6) + 2 + param_2 * 4) = uVar3;
            param_2 = param_2 + 1;
          } while (param_2 < *(uint *)(puVar1 + 4));
        }
        iVar6 = FUN_008cc0f0(this);
        local_18 = local_18 + 0x10 + iVar6 * 4;
        break;
      case 5: ;
        *(undefined2 **)(puVar1 + 0x10) = puVar1 + 0x12;
        uVar5 = FUN_008cc0f0(this);
        *(undefined4 *)(puVar1 + 4) = uVar5;
        FUN_008c44d0();
        iVar6 = FUN_008cc0f0(this);
        uVar10 = 0;
        *(int *)(puVar1 + 0xe) = iVar6;
        if (iVar6 != 0) {
          do {
            uVar3 = FUN_008cc190(this);
            *(undefined2 *)(*(int *)(puVar1 + 0x10) + uVar10 * 2) = uVar3;
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(puVar1 + 0xe));
        }
        local_18 = local_18 + 0x24 + (*(int *)(puVar1 + 0xe) * 2 + 3U & 0xfffffffc);
      }
      *param_4 = local_18;
      Seek_InputStream_1c6d70((int)this,iVar7);
      local_10 = local_10 + 1;
      iVar12 = iVar12 + 8;
    } while (local_10 < (int)unaff_EDI[3]);
  }
  Seek_InputStream_1c6d70((int)this,iVar11);
  return unaff_EDI[3];
}

// FUN_008c75f0 @ 0x008c75f0 (SporeApp(V2).c:754907) [ci_lift, frame]
int * FUN_008c75f0_ghidra(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = 0;
  iVar6 = 0;
  local_14 = 0;
  iVar1 = tsi_DeletePFRClass((int)param_3);
  local_4 = iVar1;
  local_8 = FUN_008cc0f0(param_3);
  if (0xffff < local_8 - 0x20000U) {
    return (int *)0x0;
  }
  iVar2 = FUN_008cc0f0(param_3);
  Seek_InputStream_1c6d70((int)param_3,iVar1 + 0x10);
  if (0 < iVar2) {
    local_18 = iVar1 + 0x40;
    local_c = iVar2;
    do {
      iVar3 = FUN_008cc0f0(param_3);
      iVar6 = iVar6 + iVar3;
      Seek_InputStream_1c6d70((int)param_3,local_18);
      local_18 = local_18 + 0x30;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  Seek_InputStream_1c6d70((int)param_3,iVar1 + 8);
  piVar4 = tsi_AllocMem_1c6320(param_1,(iVar2 * 7 + iVar6) * 8 + 0x54);
  piVar4[2] = param_2;
  *piVar4 = param_1;
  piVar4[0x11] = local_8;
  piVar4[1] = iVar1;
  piVar4[3] = 0;
  piVar4[0x12] = iVar2;
  piVar4[0x13] = (int)(piVar4 + 0x15);
  local_8 = tsi_DeletePFRClass((int)param_3);
  iVar6 = 0;
  if (0 < piVar4[0x12]) {
    do {
      iVar3 = FUN_008c3ec0(iVar1);
      local_14 = local_14 + iVar3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar4[0x12]);
  }
  Seek_InputStream_1c6d70((int)param_3,local_8);
  iVar1 = 0;
  puVar5 = tsi_AllocMem_1c6320(param_1,local_14);
  piVar4[0x14] = (int)puVar5;
  local_c = 0;
  if (0 < piVar4[0x12]) {
    do {
      iVar6 = FUN_008c6e80(param_3,local_4,(uint)(piVar4 + 0x15 + iVar2 * 0xe + local_10 * 2),
                           piVar4[0x14] + iVar1,&local_8);
      local_10 = local_10 + iVar6;
      iVar1 = iVar1 + local_8;
      local_c = local_c + 1;
    } while (local_c < piVar4[0x12]);
  }
  piVar4[4] = 0;
  piVar4[0xf] = 0;
  piVar4[0xe] = 0;
  *(undefined2 *)((int)piVar4 + 0x22) = 0;
  *(undefined2 *)(piVar4 + 5) = 0;
  *(undefined2 *)((int)piVar4 + 0x16) = 0;
  *(undefined2 *)(piVar4 + 6) = 0;
  *(undefined2 *)((int)piVar4 + 0x1a) = 0;
  *(undefined2 *)(piVar4 + 7) = 0;
  *(undefined1 *)((int)piVar4 + 0x1f) = 0;
  *(undefined1 *)((int)piVar4 + 0x1e) = 0;
  return piVar4;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
