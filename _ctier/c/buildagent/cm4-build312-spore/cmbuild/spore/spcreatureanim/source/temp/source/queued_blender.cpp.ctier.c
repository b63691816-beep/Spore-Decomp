/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// packHandle @ 0x009fef70 (SporeApp(V2).c:959343)
int packHandle(int param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  return param_1 * 0x100 + 1 + (uint)param_2;
}

// FUN_009ff040 @ 0x009ff040 (SporeApp(V2).c:959394)
int FUN_009ff040(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *local_8;
  int local_4;
  
  local_8 = (uint *)(param_1 + 0xf0c);
  iVar2 = -1;
  iVar6 = 0;
  do {
    if (iVar2 != -1) {
      return iVar2;
    }
    if ((0x10 < *local_8) ||
       ((iVar3 = *local_8 * 0xf0, iVar1 = iVar3 + 8 + param_1, *(int *)(iVar3 + 8 + param_1) == 0 &&
        ((uVar4 = *(uint *)(iVar1 + 0x68), 7 < uVar4 || (*(int *)(iVar1 + 8 + uVar4 * 0xc) == 0)))))
       ) {
      local_4 = 0;
      while ((iVar2 == -1 && (*(int *)(param_1 + 4000) != -1))) {
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        local_4 = local_4 + 4;
        if (0xf < local_4) break;
      }
    }
    local_8 = local_8 + 1;
    iVar6 = iVar6 + 1;
    if (0xf < iVar6) {
      if (iVar2 == -1) {
        iVar2 = *(int *)(param_1 + 0xfa4);
      }
      return iVar2;
    }
  } while( true );
}

// FUN_009ff4b0 @ 0x009ff4b0 (SporeApp(V2).c:959649) [ci_lift]
void FUN_009ff4b0_ghidra(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  FUN_009bc580(*(void **)((int)this + 0xfbc),param_1);
  if (param_2 == '\0') {
    FUN_009b8760(*(void **)((int)this + 0xfbc),param_1);
  }
  puVar5 = (uint *)((int)this + 0xf0c);
  iVar4 = 0x10;
  do {
    if ((((*puVar5 < 0x10) &&
         (iVar3 = *puVar5 * 0xf0, puVar1 = (undefined4 *)(iVar3 + 8 + (int)this),
         *(int *)(iVar3 + 200 + (int)this) != 0)) && (*(char *)((int)this + 0xfac) != '\0')) &&
       (param_2 == '\0')) {
      FUN_0099d460((float)puVar1[0x25],*(int **)((int)this + 0xfbc),(int *)*puVar1,
                   *(float *)((int)this + 0xfb0));
    }
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (param_2 == '\0') {
    iVar4 = *(int *)((int)this + 0xfbc);
    if ((*(char *)(iVar4 + 0x260) != '\0') && (1e-06 < *(float *)((int)this + 0xfb4))) {
      if (*(int *)(iVar4 + 0x2f8) == 0) {
        FUN_009e3f70((void *)(iVar4 + 0x2f8),6,4);
        FUN_009b7b10(*(void **)((int)this + 0xfbc),(char *)0x0,0);
      }
      FUN_009e4600();
      FUN_009b8720(*(void **)((int)this + 0xfbc),*(float *)((int)this + 0xfb4));
      FUN_009b8d50(*(void **)((int)this + 0xfbc),param_1);
      FUN_009b8e40(*(int *)((int)this + 0xfbc));
      if ((*(char *)((int)this + 0xfac) != '\0') &&
         (*(char *)((int)*(void **)((int)this + 0xfbc) + 0x1680) != '\0')) {
        FUN_009ba040(*(void **)((int)this + 0xfbc),param_1,*(float *)((int)this + 0xfb4));
      }
      if (((DAT_015509f0 != 0) &&
          (piVar2 = *(int **)((int)this + 0xfbc), *(char *)(*piVar2 + 0x3f5) == '\0')) &&
         ((char)piVar2[0x5a3] != '\0')) {
        FUN_009c0680(piVar2);
      }
      FUN_009b8f40(*(void **)((int)this + 0xfbc),*(float *)((int)this + 0xfb4));
    }
    if (*(char *)((int)this + 0xfac) != '\0') {
      FUN_009bb4f0(*(void **)((int)this + 0xfbc),param_1,*(float *)((int)this + 0xfb4));
    }
  }
  sys_gui();
  return;
}
