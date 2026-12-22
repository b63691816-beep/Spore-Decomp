/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006012e0 @ 0x006012e0 (SporeApp(V2).c:260102) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006012e0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  uint *puVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float10 fVar11;
  float fVar12;
  ulonglong uVar13;
#define local_20 GHIDRA_FVAR(undefined8, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar4 < 0x287259f7) {
    if (uVar4 == 0x287259f6) {
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x58;
        iVar5 = 0;
        if (0 < (int)uVar4) {
          piVar3 = (int *)(*(int *)((int)this + 0x24) + 0x20);
          do {
            if (*piVar3 == *(int *)(param_2 + 0xc)) {
              *(int *)((int)this + 0x9c) = iVar5;
              uVar9 = FUN_00600e80(this,iVar5);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 0x16;
          } while (iVar5 < (int)uVar4);
          return uVar4 & 0xffffff00;
        }
      }
    }
    else {
      if (uVar4 == 9) {
        if ((*(int *)(param_2 + 4) == *(int *)((int)this + 0x44)) ||
           (*(int *)(param_2 + 4) == *(int *)((int)this + 0x4c))) {
          local_10 = *(float *)((int)this + 0x38) - (float)*(int *)(param_2 + 0x18) * 0.8;
          *(float *)((int)this + 0x38) = local_10;
          local_20 = (ulonglong)GHIDRA_PART(uint, local_20, 4) << 0x20;
          if (local_10 <= 0.0) {
            local_10 = 0.0;
          }
          if (*(float *)((int)this + 0x40) <= local_10) {
            local_10 = *(float *)((int)this + 0x40);
          }
          *(float *)((int)this + 0x38) = local_10;
          *(undefined1 *)((int)this + 0x54) = 1;
          uVar9 = FUN_005ff230((int)this);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      else if (uVar4 != 0xc) {
        return uVar4 & 0xffffff00;
      }
      if (*(char *)((int)this + 0x98) == '\0') {
        uVar13 = FUN_0093a5e0((uint *)((int)this + 0x80));
        if (((int)(uVar13 >> 0x20) != 0) || (3 < (uint)uVar13)) {
          *(undefined1 *)((int)this + 0x98) = 1;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x463f008,'\x01');
      puVar1 = (uint *)((int)this + 0x60);
      local_20 = FUN_0093a3a0(puVar1);
      fVar2 = (float)local_20;
      fVar12 = *(float *)((int)this + 0x74);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined4 *)((int)this + 0x68) = 0;
      *(undefined4 *)((int)this + 0x6c) = 0;
      uVar4 = FUN_00571e80(puVar1);
      if (*(char *)((int)this + 0x98) != '\0') {
        uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar4 & 1) != 0) {
          *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + 0.1;
        }
      }
      uVar10 = (undefined2)(uVar4 >> 0x10);
      if ((*(int *)((int)this + 0x44) != 0) &&
         (*(float *)((int)this + 0x38) != *(float *)((int)this + 0x3c))) {
        fVar11 = SP_cSPEditorComplexityMeter_AsInterface(fVar2 * fVar12 * 0.008);
        fVar12 = (*(float *)((int)this + 0x38) - *(float *)((int)this + 0x3c)) * (float)fVar11 +
                 *(float *)((int)this + 0x3c);
        *(float *)((int)this + 0x3c) = fVar12;
        uVar10 = extraout_var;
        if (*(int **)((int)this + 0x50) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x50) + 0x24))((void *)(*(int *)((int)this + 0x50)), (int)fVar12,1);
          uVar10 = extraout_var_00;
        }
        if (ABS(*(float *)((int)this + 0x3c) - *(float *)((int)this + 0x38)) < 0.5) {
          *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x38);
        }
      }
      fVar12 = *(float *)((int)this + 0x3c);
      pfVar8 = (float *)((int)this + 0x38);
      uVar4 = (uint)CONCAT21(uVar10,(fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 |
                                    2U | fVar12 < *pfVar8) << 8;
      if (fVar12 == *pfVar8) {
        *(undefined1 *)((int)this + 0x54) = 0;
      }
      if ((((*(int *)((int)this + 0x48) != 0) && (*(int *)((int)this + 0x50) != 0)) &&
          (*(int *)((int)this + 0x4c) != 0)) && (*(int *)((int)this + 0x44) != 0)) {
        uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar4 & 1) != 0) {
          iVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x38))((void *)(*(int *)((int)this + 0x4c)));
          fVar12 = *(float *)((int)this + 0x58);
          pfVar8 = (float *)(iVar5 + 0xc);
          uVar4 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                                 (fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 | 2U
                                 | fVar12 < *pfVar8) << 8;
          if (fVar12 != *pfVar8) {
            puVar6 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
            local_20 = *puVar6;
            uStack_18 = *(undefined4 *)(puVar6 + 1);
            uStack_14 = *(undefined4 *)((int)puVar6 + 0xc);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))((void *)(*(int *)((int)this + 0x44)), &local_20);
            FUN_00807690(*(int **)((int)this + 0x48));
            piVar3 = *(int **)((int)this + 0x50);
            iVar5 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
            iVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            *(float *)((int)this + 0x40) = (float)(iVar7 - iVar5);
            pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0x4c) + 0x38))((void *)(*(int *)((int)this + 0x4c)));
            fVar12 = *pfVar8;
            fVar2 = pfVar8[2];
            *(float *)((int)this + 0x58) = pfVar8[3];
            local_20 = CONCAT44((fVar2 - fVar12) + fVar12,(float)local_20);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))((void *)(*(int *)((int)this + 0x44)), &stack0xffffffdc);
            uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x4c))((void *)(*(int *)((int)this + 0x50)), 1000);
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  else if (((uVar4 == 0x8ef0c8dd) &&
           (uVar4 = *(uint *)(param_2 + 4), uVar4 == *(uint *)((int)this + 0x48))) &&
          (*(int **)((int)this + 0x50) != (int *)0x0)) {
    local_20 = CONCAT44(GHIDRA_PART(uint, local_20, 4),*(undefined4 *)((int)this + 0x3c));
    iVar5 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))((void *)(*(int *)((int)this + 0x50)));
    *(float *)((int)this + 0x3c) = (float)iVar5;
    uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))((void *)(*(int *)((int)this + 0x50)));
    *(float *)((int)this + 0x38) = (float)(int)uVar4;
    if (10.0 < ABS((float)(int)uVar4 - (float)local_20)) {
      uVar4 = FUN_005ff230((int)this);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_20
#undef uStack_18
#undef uStack_14
#undef local_10

// FUN_00671c00 @ 0x00671c00 (SporeApp(V2).c:339862) [vcall_this]
void FUN_00671c00(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x34),'\x01');
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  return;
}

// FUN_00671ca0 @ 0x00671ca0 (SporeApp(V2).c:339914) [vcall_this]
void FUN_00671ca0(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x108))((void *)(*(int *)(param_1 + 0x3c)), param_1);
    }
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
                    // WARNING: Could not recover jumptable at 0x00671ceb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  else {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x149371c4,'\x01');
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + 0x3c) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x2b6ca571,'\x01');
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + 0x40) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x4b6ca589,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))((void *)(*(int *)(param_1 + 0x3c)), param_1);
      FUN_00806bf0(*(int **)(param_1 + 0x3c));
    }
  }
  return;
}

// FUN_00671da0 @ 0x00671da0 (SporeApp(V2).c:339975) [vcall_this]
void FUN_00671da0(void *this, int *param_1)
{
  int *piVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  LARGE_INTEGER LStack_c;
  undefined4 uStack_4;
  
  piVar4 = *(int **)((int)this + 0x38);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x38) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x34) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  LStack_c.s.LowPart = 0xdecdb609;
  LStack_c.s.HighPart = 0x510a95b;
  uStack_4 = DAT_01528cf0;
  cSPUILayout_Init(*(void **)((int)this + 0x34),(int *)&LStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x34),*(int **)((int)this + 0x38),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x34),FUN_00671ca0,this);
  FUN_00671ca0((int)this,*(undefined4 *)((int)this + 0x34),'\x01');
  if (*(int *)((int)this + 0x28) == 1) {
    uVar2 = rdtsc();
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(int *)((int)this + 0x18) = (int)uVar2;
    *(int *)((int)this + 0x1c) = (int)((ulonglong)uVar2 >> 0x20);
    return;
  }
  QueryPerformanceCounter(&LStack_c);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(DWORD *)((int)this + 0x18) = LStack_c.s.LowPart;
  *(LONG *)((int)this + 0x1c) = LStack_c.s.HighPart;
  return;
}

// FUN_00671ec0 @ 0x00671ec0 (SporeApp(V2).c:340037)
undefined4 * FUN_00671ec0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0093a560(param_1 + 6,4,'\0');
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  return param_1;
}

// FUN_00671f70 @ 0x00671f70 (SporeApp(V2).c:340075) [ci_lift, vcall_unknown_this]
void FUN_00671f70_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01400ea4;
  param_1[1] = &PTR_LAB_01400e94;
  param_1[2] = &PTR_LAB_01400e84;
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar2 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar2,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00672040 @ 0x00672040 (SporeApp(V2).c:340127) [vcall_this]
void FUN_00672040(int param_1)
{
  int iVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar4 = 300;
  iVar1 = FUN_00401030();
  if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = FUN_00401030();
    iVar4 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0x6062a61a,300);
  }
  uVar5 = FUN_0093a5e0((uint *)(param_1 + 0x18));
  if (((ulonglong)(longlong)iVar4 < uVar5) && (*(char *)(param_1 + 0x30) == '\0')) {
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      psVar2 = (short *)(**(code **)(**(int **)(param_1 + 0x40) + 0x3c))((void *)(*(int *)(param_1 + 0x40)));
      FUN_005c3d90((undefined4 *)(param_1 + 0x58),psVar2);
      FUN_006b8f40((undefined4 *)(param_1 + 0x58));
    }
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xd4937185,0,0);
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}
