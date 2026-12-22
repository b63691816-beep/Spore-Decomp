/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0089e740 @ 0x0089e740 (SporeApp(V2).c:727968) [code_label]
uint FUN_0089e740(int param_1, int param_2, uint param_3, int param_4, int param_5)
{
  extern uint LAB_0089e83c();
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar6 = 0;
  uVar8 = param_3;
  iVar7 = param_5;
  if (param_3 != 0) {
    do {
      uVar4 = *(uint *)(param_2 + 8 + uVar6 * 0xc);
      iVar1 = param_2 + uVar6 * 0xc;
      iVar3 = (int)(uVar4 << 0x14) >> 0x1b;
      uVar5 = uVar8;
      uVar2 = param_3;
      switch(iVar3) {
      case 0xe: ;
      case 0xf: ;
        uVar8 = (param_1 + 1U & 0xfffffffe) + 1;
        if (0xf < (int)uVar8) {
          uVar4 = *(uint *)(iVar1 + 8);
LAB_0089e83c: ;
          iVar7 = iVar7 + 1;
          *(uint *)(iVar1 + 8) = uVar4 & 0xfffff57f | 0x500;
          iVar3 = 10;
          goto switchD_0089e783_default;
        }
        *(uint *)(iVar1 + 8) = (uVar8 & 0xf) << 0xc | *(uint *)(iVar1 + 8) & 0xffff057f | 0x500;
        uVar8 = FUN_0089e740(uVar8,iVar1 + 0xc,(param_3 - uVar6) - 1,-(uint)(iVar3 != 0xf) & 2,
                             iVar7 + 1);
        uVar6 = uVar6 + uVar8;
        uVar5 = param_3;
        break;
      case 0x10: ;
      case 0x11: ;
        uVar8 = param_1 + 2U & 0xfffffffe;
        if (0xf < (int)uVar8) goto LAB_0089e83c;
        *(uint *)(iVar1 + 8) =
             (param_1 + 2U & 0xe) << 0xc | *(uint *)(iVar1 + 8) & 0xffff057f | 0x500;
        uVar8 = FUN_0089e740(uVar8,iVar1 + 0xc,(param_3 - uVar6) - 1,(uint)(iVar3 != 0x11),iVar7 + 1
                            );
        uVar6 = uVar6 + uVar8;
        uVar5 = param_3;
        break;
      case 0x12: ;
        *(uint *)(iVar1 + 8) = uVar4 & 0xfffff57f | 0x500;
        iVar3 = 10;
        if ((0 < iVar7) && (uVar5 = uVar6, uVar2 = uVar6, param_5 < iVar7)) {
          iVar7 = iVar7 + -1;
          uVar5 = uVar8;
          uVar2 = param_3;
        }
      default: ;
switchD_0089e783_default: ;
        param_3 = uVar2;
        *(uint *)(iVar1 + 8) =
             *(uint *)(iVar1 + 8) ^ (param_1 << 0xc ^ *(uint *)(iVar1 + 8)) & 0xf000;
        uVar8 = *(uint *)(iVar1 + 8);
        if (param_4 != 0) {
          iVar3 = param_4;
        }
        if ((uVar8 & 0xf80) != 0x500) {
          *(uint *)(iVar1 + 8) = (iVar3 << 7 ^ uVar8) & 0xf80 ^ uVar8;
        }
      }
      uVar6 = uVar6 + 1;
      uVar8 = uVar5;
    } while (uVar6 < uVar5);
  }
  return uVar6;
}

// FUN_0089e8e0 @ 0x0089e8e0 (SporeApp(V2).c:728049)
void FUN_0089e8e0(uint param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int local_c;
  uint local_8;
  
  uVar6 = 0;
  iVar5 = 2 - (uint)((param_1 & 1) != 0);
  local_c = 0;
  local_8 = 0;
  uVar3 = param_1;
  iVar2 = 0;
  if (param_3 != 0) {
    puVar8 = (uint *)(param_2 + 8);
    do {
      uVar6 = *puVar8;
      uVar7 = uVar3;
      if ((uVar6 & 0xf80) == 0x500) {
        uVar6 = (uVar3 << 0xc ^ uVar6) & 0xf000 ^ uVar6;
        *puVar8 = uVar6;
        if ((local_8 + 1 == param_3) && (uVar3 != param_1)) {
          uVar3 = uVar3 & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          *puVar8 = ((uVar3 + 1) * 0x80 ^ uVar6) & 0xf80 ^ uVar6;
          goto LAB_0089e96c;
        }
        if (local_8 + 1 < param_3) {
          uVar7 = (int)(puVar8[3] << 0x10) >> 0x1c;
          if ((uVar3 != uVar7) && ((puVar8[3] & 0xf80) != 0x500)) {
            uVar4 = uVar7;
            if ((int)uVar7 < (int)uVar3) {
              uVar4 = uVar3;
            }
            uVar3 = uVar4 & 0x80000001;
            if ((int)uVar3 < 0) {
              uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
            }
            *puVar8 = (uVar3 + 1 & 0x1f) << 7 | (uVar4 & 0xf) << 0xc | uVar6 & 0xffff007f;
            goto LAB_0089e96c;
          }
        }
        if (local_c != 0) {
          local_c = local_c + 1;
        }
      }
      else {
LAB_0089e96c: ;
        iVar5 = ((int)(*puVar8 << 0x14) >> 0x1b) + iVar5 * 10;
        uVar3 = *(uint *)(&DAT_0142f990 + iVar5 * 4);
        uVar6 = (int)uVar3 >> 4 & 0xf;
        if (uVar6 != 0xf) {
          iVar2 = param_2 + (local_8 - local_c) * 0xc;
          iVar1 = iVar2 + local_c * 0xc;
          if (iVar2 != iVar1) {
            do {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffff07f | uVar6 << 7;
              iVar2 = iVar2 + 0xc;
            } while (iVar2 != iVar1);
          }
          local_c = 0;
        }
        if ((uVar3 & 0xf) != 0xf) {
          *puVar8 = *puVar8 ^ ((uVar3 & 0xf) << 7 ^ *puVar8) & 0xf80;
        }
        if ((uVar3 & 0x100) != 0) {
          local_c = local_c + 1;
        }
        iVar5 = *(int *)(&DAT_0142f670 + iVar5 * 4);
        uVar3 = uVar7;
      }
      uVar6 = local_8 + 1;
      puVar8 = puVar8 + 3;
      iVar2 = local_c;
      local_8 = uVar6;
    } while (uVar6 < param_3);
  }
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  uVar3 = *(int *)(&DAT_0142f994 + (uVar3 + iVar5 * 10) * 4) >> 4 & 0xf;
  if (uVar3 != 0xf) {
    iVar5 = param_2 + (uVar6 - iVar2) * 0xc;
    iVar2 = iVar5 + iVar2 * 0xc;
    if (iVar5 != iVar2) {
      do {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffff07f | uVar3 << 7;
        iVar5 = iVar5 + 0xc;
      } while (iVar5 != iVar2);
    }
  }
  return;
}

// FUN_0089eb00 @ 0x0089eb00 (SporeApp(V2).c:728155)
void FUN_0089eb00(uint *param_1, int param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar1 = ~(uint)param_1 & 1;
  uVar7 = 0;
  puVar4 = param_1;
  if (param_3 != 0) {
    param_1 = (uint *)(param_2 + 8);
    do {
      iVar6 = (int)(*param_1 << 0x14) >> 0x1b;
      if (iVar6 == 10) {
        if (iVar8 != 0) {
          iVar8 = iVar8 + 1;
        }
      }
      else {
        iVar6 = iVar6 + uVar1 * 5;
        uVar1 = *(uint *)(&DAT_0142fd28 + iVar6 * 4);
        uVar5 = (int)uVar1 >> 4 & 0xf;
        if (uVar5 == 3) {
          uVar5 = (uint)puVar4 & 0x80000001;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
          }
          uVar5 = uVar5 + 1;
        }
        if (uVar5 != 0) {
          iVar2 = param_2 + (uVar7 - iVar8) * 0xc;
          iVar8 = iVar2 + iVar8 * 0xc;
          if (iVar2 != iVar8) {
            do {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffff07f | (uVar5 & 0x1f) << 7;
              iVar2 = iVar2 + 0xc;
            } while (iVar2 != iVar8);
          }
          iVar8 = 0;
        }
        uVar5 = uVar1 & 0xf;
        if ((uVar5 != 0x100) && (uVar5 != 0)) {
          *param_1 = *param_1 ^ (uVar5 << 7 ^ *param_1) & 0xf80;
        }
        if ((uVar1 & 0x100) != 0) {
          iVar8 = iVar8 + 1;
        }
        uVar1 = *(uint *)(&DAT_0142fcb0 + iVar6 * 4);
        puVar4 = (uint *)((int)(*param_1 << 0x10) >> 0x1c);
      }
      param_1 = param_1 + 3;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  uVar5 = (uint)puVar4 & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  uVar3 = *(int *)(&DAT_0142fd2c + (uVar5 + uVar1 * 5) * 4) >> 4 & 0xf;
  uVar1 = uVar5 + 1;
  if (uVar3 != 3) {
    uVar1 = uVar3;
  }
  if (uVar1 != 0) {
    iVar6 = param_2 + (uVar7 - iVar8) * 0xc;
    iVar8 = iVar6 + iVar8 * 0xc;
    if (iVar6 != iVar8) {
      do {
        *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) & 0xfffff07f | (uVar1 & 0x1f) << 7;
        iVar6 = iVar6 + 0xc;
      } while (iVar6 != iVar8);
    }
  }
  return;
}

// FUN_0089ec70 @ 0x0089ec70 (SporeApp(V2).c:728240)
void FUN_0089ec70(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 != 0) {
    puVar3 = (uint *)(param_1 + 8);
    do {
      uVar1 = *puVar3;
      iVar2 = (int)(uVar1 << 0x14) >> 0x1b;
      if (iVar2 != 10) {
        *puVar3 = (*(int *)(&DAT_0142fd9c +
                           (iVar2 + ((int)((uVar1 & 0x1000) << 0x10) >> 0x1c) * 4) * 4) * 0x1000 +
                   ((int)(short)uVar1 & 0xfffff000U) ^ uVar1) & 0xf000 ^ uVar1;
      }
      puVar3 = puVar3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}
