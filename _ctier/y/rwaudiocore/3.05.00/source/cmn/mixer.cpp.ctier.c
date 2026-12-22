/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01154920 @ 0x01154920 (SporeApp(V2).c:2125471)
undefined4 FUN_01154920(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  fVar1 = *(float *)(param_1 + 0x28);
  if (*(float *)(param_1 + 0x30) <= fVar1 && fVar1 != *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) = fVar1;
  }
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x2c) = (float)param_3 + *(float *)(param_1 + 0x2c);
    uVar3 = 0;
    iVar2 = *(int *)((int)this + 0x3000c);
    if (*(char *)(param_2 + 0x21) != '\0') {
      do {
        memset((void *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar3 * 4),0,param_3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(byte *)(param_2 + 0x21));
    }
    *(int *)((int)this + 0x30020) = param_3;
    return 1;
  }
  *(undefined1 *)(param_1 + 0x45) = 0;
  return 0;
}

// FUN_011549c0 @ 0x011549c0 (SporeApp(V2).c:2125501) [ci_lift, vcall_unknown_this]
int FUN_011549c0_ghidra(void *this, int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 local_4;
  
  piVar3 = param_3;
  local_1c = 0;
  local_14 = 0;
  local_4 = 0;
  local_c = 0;
  while( true ) {
    *(undefined4 *)((int)this + 0x30028) = 0x3f800000;
    uVar6 = (uint)*(byte *)((int)piVar3 + 0x46);
    local_10 = (undefined4 *)(param_1 + uVar6 * 0xc);
    param_3 = piVar3 + uVar6 + 0x13;
    iVar5 = 0x100 - local_1c;
    do {
      iVar4 = iVar5;
      iVar1 = *param_3;
      iVar5 = (*(code *)*local_10)
                        (iVar1,this,(int)(uint)*(byte *)((int)piVar3 + 0x45) < (int)uVar6,iVar4);
      if (0xff < iVar5) {
        iVar5 = 0x100;
      }
      if (local_c == 0) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      param_3 = param_3 + -1;
      local_10 = local_10 + -3;
      uVar6 = uVar6 - 1;
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
    } while (-1 < (int)uVar6);
    local_c = local_c + 1;
    iVar5 = 0;
    do {
      iVar1 = piVar3[iVar5 + 0x13];
      local_18 = (**(code **)(param_1 + 4 + iVar5 * 0xc))
                           (iVar1,this,(int)(uint)*(byte *)((int)piVar3 + 0x45) < iVar5);
      if (local_18 == 0) {
        if (iVar5 == 0) {
          local_18 = FUN_01154920(this,(int)piVar3,iVar1,iVar4);
        }
        if (local_18 == 0) {
          *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
          goto LAB_01154aef;
        }
      }
      else if (iVar5 == 0) {
        piVar3[0xb] = 0;
      }
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)(uint)*(byte *)((int)piVar3 + 0x46));
    if (local_18 != 1) break;
    uVar6 = (uint)*(byte *)((int)this + 0x3002c);
    iVar5 = *(int *)((int)this + 0x30020);
    if (iVar5 != 0) {
      iVar1 = *(int *)((int)this + 0x30014);
      if (local_1c == 0) {
        *(undefined4 *)((int)this + 0x30014) = *(undefined4 *)((int)this + 0x3000c);
        *(int *)((int)this + 0x3000c) = iVar1;
      }
      else {
        iVar4 = *(int *)((int)this + 0x3000c);
        uVar7 = 0;
        if (uVar6 != 0) {
          do {
            memcpy((void *)(*(int *)(iVar1 + 4) + (*(ushort *)(iVar1 + 0xe) * uVar7 + local_1c) * 4)
                   ,(void *)(*(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar7 * 4),iVar5 * 4);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar6);
        }
      }
      local_4 = *(undefined4 *)((int)this + 0x30024);
      *(double *)((int)this + 0x30000) =
           (double)((float)iVar5 / *(float *)(*(int *)((int)this + 0x30018) + 0xc) +
                   (float)*(double *)((int)this + 0x30000));
      local_14 = uVar6;
    }
    local_1c = local_1c + iVar5;
    if (0xff < local_1c) {
LAB_01154c66: ;
      uVar2 = *(undefined4 *)((int)this + 0x3000c);
      *(undefined4 *)((int)this + 0x3000c) = *(undefined4 *)((int)this + 0x30014);
      *(undefined4 *)((int)this + 0x30014) = uVar2;
      *(undefined4 *)((int)this + 0x30020) = 0x100;
      return local_18;
    }
  }
LAB_01154aef: ;
  if (local_1c != 0) {
    iVar5 = *(int *)((int)this + 0x30014);
    uVar6 = 0;
    if (local_14 != 0) {
      do {
        memset((void *)(*(int *)(iVar5 + 4) + (*(ushort *)(iVar5 + 0xe) * uVar6 + local_1c) * 4),0,
               (0x100 - local_1c) * 4);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_14);
    }
    *(undefined1 *)((int)this + 0x3002c) = (undefined1)local_14;
    *(undefined4 *)((int)this + 0x30024) = local_4;
    local_18 = 1;
  }
  goto LAB_01154c66;
}

// FUN_01154ca0 @ 0x01154ca0 (SporeApp(V2).c:2125622) [ci_lift, code_label, vcall_unknown_this]
int FUN_01154ca0_ghidra(void *this, int param_1)
{
  extern uint LAB_01154df2();
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  
  *(int *)((int)this + 0x30018) = param_1;
  puVar7 = (undefined4 *)&DAT_016eb300;
  puVar8 = (undefined4 *)((int)this + 0x3000c);
  param_1 = 3;
  pvVar10 = this;
  do {
    uVar5 = FUN_01143430(0x40,6,0x100,puVar7,pvVar10,*(undefined4 *)((int)this + 0x30008));
    *puVar8 = uVar5;
    puVar8 = puVar8 + 1;
    pvVar10 = (void *)((int)pvVar10 + 0x10000);
    puVar7 = puVar7 + 0x45;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar6 = 0;
  param_1 = 0;
  if (*(short *)(*(int *)((int)this + 0x30018) + 0x10) != 0) {
    do {
      iVar1 = *(int *)(*(undefined8 **)((int)this + 0x30018) + 1);
      pfVar2 = *(float **)(iVar1 + param_1 * 8);
      if (*(char *)((int)pfVar2 + 0x4a) == '\0') {
        fVar3 = pfVar2[6];
        *(undefined4 *)((int)this + 0x30028) = 0x3f800000;
        if (*(char *)((int)pfVar2 + 0x46) == -1) {
          uVar9 = 0;
          iVar6 = 1;
        }
        else {
          *(undefined8 *)((int)this + 0x30000) = **(undefined8 **)((int)this + 0x30018);
          iVar6 = FUN_011549c0(this,(int)fVar3,iVar1 + param_1 * 8,(int *)pfVar2);
          uVar9 = *(byte *)((int)pfVar2 + 0x46) + 1;
        }
        *(undefined8 *)((int)this + 0x30000) = **(undefined8 **)((int)this + 0x30018);
        if (iVar6 == 1) {
          if (uVar9 < *(byte *)(pfVar2 + 0x11)) {
            do {
              fVar4 = pfVar2[uVar9 + 0x13];
              iVar6 = (**(code **)((int)fVar3 + 4 + uVar9 * 0xc))
                                (fVar4,this,(int)(uint)*(byte *)((int)pfVar2 + 0x45) < (int)uVar9);
              if (iVar6 == 0) {
                iVar6 = FUN_01154920(this,(int)pfVar2,(int)fVar4,0x100);
                if (iVar6 == 0) break;
              }
              else if (uVar9 == 0) {
                pfVar2[0xb] = 0.0;
              }
              *(undefined4 *)((int)fVar4 + 0x1c) = 0;
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < (int)(uint)*(byte *)(pfVar2 + 0x11));
            if (iVar6 != 1) goto LAB_01154df2;
          }
          *(undefined1 *)((int)pfVar2 + 0x45) = *(undefined1 *)(pfVar2 + 0x11);
        }
LAB_01154df2: ;
        *pfVar2 = pfVar2[2] + pfVar2[1];
        pfVar2[0xf] = 0.0;
        pfVar2[(int)pfVar2[3] + 1] = 0.0;
        pfVar2[3] = (float)(uint)(pfVar2[3] == 0.0);
      }
      param_1 = param_1 + 1;
    } while (param_1 < (int)(uint)*(ushort *)(*(int *)((int)this + 0x30018) + 0x10));
  }
  *(undefined4 *)((int)this + 0x3001c) = 0;
  return iVar6;
}
