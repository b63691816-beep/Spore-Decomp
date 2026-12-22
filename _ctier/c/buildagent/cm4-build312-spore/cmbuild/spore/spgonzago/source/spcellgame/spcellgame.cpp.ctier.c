/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f2a70 @ 0x007f2a70 (SporeApp(V2).c:606090) [ci_lift, code_label, frame]
int * FUN_007f2a70_ghidra(void *this, int *param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_007f2f29();
  extern uint LAB_007f2f67();
  extern uint LAB_007f2fa5();
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  double dVar11;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = param_1;
  piVar4 = param_3;
  if (param_3 == (int *)0xffffffff) {
    piVar4 = (int *)0x0;
  }
  if (param_4 == -1) {
    param_4 = param_1[1] - *param_1 >> 4;
  }
  if ((int)piVar4 < param_4) {
    do {
      iVar9 = *piVar3;
      iVar8 = (int)piVar4 * 0x10;
      iVar7 = *(int *)(iVar8 + iVar9);
      switch(iVar7) {
      case 0: ;
        iVar9 = *(int *)((int)this + 4);
        local_10 = *(float *)(iVar9 + -8) + *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_10);
        break;
      case 1: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        local_c = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        local_c = local_c - fVar2;
        FUN_007f2a10(this,&local_c);
        break;
      case 2: ;
        iVar9 = *(int *)((int)this + 4);
        local_8 = *(float *)(iVar9 + -8) * *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_8);
        break;
      case 3: ;
        iVar9 = *(int *)((int)this + 4);
        local_4 = *(float *)(iVar9 + -8) / *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_4);
        break;
      case 4: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
        fVar10 = (float10)ghidra_CIpow();
        param_1 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_1);
        break;
      case 5: ;
        FUN_007f2a10(this,(undefined4 *)(iVar8 + 4 + iVar9));
        break;
      case 6: ;
        FUN_007f2a10(this,(undefined4 *)(param_2 + *(int *)(iVar8 + 8 + iVar9) * 4));
        break;
      case 7: ;
      case 8: ;
        iVar7 = *(int *)((int)this + 4);
        *(undefined4 *)(param_2 + *(int *)(iVar8 + 8 + iVar9) * 4) = *(undefined4 *)(iVar7 + -4);
        *(int *)((int)this + 4) = iVar7 + -4;
        break;
      case 10: ;
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0xb: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar1 <= fVar2) {
LAB_007f2f29: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2f2b;
      case 0xc: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar2 <= fVar1) {
LAB_007f2f67: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2f69;
      case 0xd: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar1 < fVar2) {
LAB_007f2fa5: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2fa7;
      case 0xe: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar2 < fVar1) goto LAB_007f2f29;
        iVar9 = 1;
LAB_007f2f2b: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0xf: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        pfVar6 = (float *)(*(int *)((int)this + 4) + -8);
        fVar1 = *pfVar6;
        *(float **)((int)this + 4) = pfVar6;
        if (0.0001 <= ABS(fVar1 - fVar2)) goto LAB_007f2f67;
        iVar9 = 1;
LAB_007f2f69: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x10: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        pfVar6 = (float *)(*(int *)((int)this + 4) + -8);
        fVar1 = *pfVar6;
        *(float **)((int)this + 4) = pfVar6;
        if (ABS(fVar1 - fVar2) <= 0.0001) goto LAB_007f2fa5;
        iVar9 = 1;
LAB_007f2fa7: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x11: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        if (fVar2 < 1.0) {
          piVar4 = (int *)((int)piVar4 + 1);
          piVar5 = (int *)((int)piVar4 * 0x10 + *piVar3);
          iVar9 = 0;
          while ((((piVar4 < (int *)(piVar3[1] - *piVar3 >> 4) && (*piVar5 != 0x13)) &&
                  (*piVar5 != 0x12)) || (0 < iVar9))) {
            if (*piVar5 == 0x11) {
              iVar9 = iVar9 + 1;
            }
            if (*piVar5 == 0x13) {
              iVar9 = iVar9 + -1;
            }
            piVar4 = (int *)((int)piVar4 + 1);
            piVar5 = piVar5 + 4;
          }
        }
        break;
      case 0x12: ;
        iVar8 = 0;
        while (((piVar4 < (int *)(piVar3[1] - iVar9 >> 4) && (iVar7 != 0x13)) || (-1 < iVar8))) {
          piVar4 = (int *)((int)piVar4 + 1);
          iVar7 = *(int *)((int)piVar4 * 0x10 + iVar9);
          if (iVar7 == 0x11) {
            iVar8 = iVar8 + 1;
          }
          if (iVar7 == 0x13) {
            iVar8 = iVar8 + -1;
          }
        }
        break;
      case 0x14: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if ((fVar2 <= 1e-05) || (fVar1 <= 0.0001)) {
          local_1c = 0;
          FUN_007f2a10(this,&local_1c);
        }
        else {
          local_20 = 0x3f800000;
          FUN_007f2a10(this,&local_20);
        }
        break;
      case 0x15: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if ((1e-05 < fVar2) || (0.0001 < fVar1)) {
          local_14 = 0x3f800000;
          FUN_007f2a10(this,&local_14);
        }
        else {
          local_18 = 0;
          FUN_007f2a10(this,&local_18);
        }
        break;
      case 0x16: ;
        piVar4 = (int *)(*(int *)(iVar8 + 8 + iVar9) + -1);
      default: ;
        break;
      case 0x17: ;
        param_1 = piVar4;
        FUN_007f2a40((void *)((int)this + 0x14),&param_1);
        piVar4 = (int *)(*(int *)(*piVar3 + 8 + iVar8) + -1);
        break;
      case 0x18: ;
        if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) & 0xfffffffcU) == 0) {
          return (int *)((int)piVar4 + 1);
        }
        piVar4 = *(int **)(*(int *)((int)this + 0x18) + -4);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
        break;
      case 0x19: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        dVar11 = floor((double)fVar2);
        param_3 = (int *)ghidra_f2p((float)dVar11);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1a: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        dVar11 = ceil((double)fVar2);
        param_3 = (int *)ghidra_f2p((float)dVar11);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1b: ;
        fVar10 = (float10)fsin((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1c: ;
        fVar10 = (float10)fcos((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1d: ;
        fVar10 = (float10)fptan((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1e: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        fVar10 = (float10)ghidra_CIasin();
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1f: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        fVar10 = (float10)ghidra_CIacos();
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x20: ;
        fVar10 = (float10)fpatan((float10)*(float *)(*(int *)((int)this + 4) + -4),(float10)1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
      }
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((int)piVar4 < param_4);
  }
  return piVar4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b31fa0 @ 0x00b31fa0 (SporeApp(V2).c:1149835) [frame, vcall_this]
#undef _DAT_0167e90c
#define _DAT_0167e90c (*(undefined4 *)GIMG(0x167e90c))
void FUN_00b31fa0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined8 uVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar1 = *(uint *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar3 = *(int **)(param_1 + 0x68);
  do {
    if (piVar3 == *(int **)(param_1 + 0x6c)) {
LAB_00b31fd4: ;
      bVar4 = *(byte *)(param_1 + 0x48) & 1;
      if (bVar4 != ((byte)uVar1 & 1)) {
        if (bVar4 == 0) {
          if (DAT_0167e908 == 0 && _DAT_0167e90c == 0) {
            if (DAT_0167e918 == 1) {
              uVar2 = rdtsc();
              _DAT_0167e90c = (int)((ulonglong)uVar2 >> 0x20);
              DAT_0167e908 = (DWORD)uVar2;
            }
            else {
              QueryPerformanceCounter(&local_8);
              DAT_0167e908 = local_8.s.LowPart;
              _DAT_0167e90c = local_8.s.HighPart;
            }
          }
        }
        else {
          FUN_0093a2e0(&DAT_0167e908);
        }
        piVar3 = (int *)GetServer();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x3867294,bVar4 != 0,0);
        }
      }
      uVar5 = *(uint *)(param_1 + 0x48) >> 2;
      if ((((byte)uVar5 & 1) != ((byte)(uVar1 >> 2) & 1)) &&
         (piVar3 = (int *)GetServer(), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x546bbb8,(uVar5 & 1) != 0,0);
      }
      uVar5 = *(uint *)(param_1 + 0x48) >> 1;
      if (((byte)uVar5 & 1) != ((byte)(uVar1 >> 1) & 1)) {
        if ((uVar5 & 1) != 0) {
          piVar3 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00b320b9. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          return;
        }
        piVar3 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00b320ca. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
        return;
      }
      return;
    }
    if (0 < *piVar3) {
      *(int *)(param_1 + 0x48) = piVar3[1];
      goto LAB_00b31fd4;
    }
    piVar3 = piVar3 + 2;
  } while( true );
}
#undef local_8
#undef _DAT_0167e90c

// FUN_00b68aa0 @ 0x00b68aa0 (SporeApp(V2).c:1181750) [ci_lift, code_label, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
int FUN_00b68aa0_ghidra(int *param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00b68cb5();
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  void *this;
  float10 fVar9;
  wchar_t *pwVar10;
  
  uVar2 = FUN_00b687d0(param_1);
  iVar3 = FUN_00b72210(DAT_01687348,uVar2);
  if (*(int *)(iVar3 + 0x50) != 0) {
    return iVar3;
  }
  if (param_3 == -1.0) {
    fVar9 = FUN_00b685e0(param_1);
    param_3 = (float)fVar9;
  }
  *(float *)(iVar3 + 0x1c) = param_3;
  *(float *)(iVar3 + 0x30) = param_3;
  *(float *)(iVar3 + 0x28) = param_3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/HealthBar",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar1 = *(int **)(iVar3 + 0x50);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(iVar3 + 0x50) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar6 = (undefined *)FUN_00b5b800();
  switch(param_2) {
  case 2: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeTool";
    break;
  case 3: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeCitizen";
    break;
  case 4: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeHut";
    break;
  case 5: ;
    uVar2 = 0x5b598f6;
    pwVar10 = L"Rollover_Tribe_Minimap";
    break;
  case 6: ;
    this = *(void **)(iVar3 + 0x50);
    uVar2 = 0xe9f70df9;
    if (puVar6 == &DAT_01654c10) {
      pwVar10 = L"Rollover_ScenarioVehicle";
    }
    else {
      pwVar10 = L"Rollover_CivVehicle";
    }
    goto LAB_00b68cb0;
  case 7: ;
    if (puVar6 != &DAT_01654c05) goto LAB_00b68cb5;
    uVar2 = 0x5b598f6;
    pwVar10 = L"RolloverCity_Minimap";
    break;
  case 8: ;
    this = *(void **)(iVar3 + 0x50);
    uVar2 = 0xe9f70df9;
    if (puVar6 == &DAT_01654c05) {
      pwVar10 = L"RolloverSpaceCity";
    }
    else {
      pwVar10 = L"SharedHealthBar";
    }
    goto LAB_00b68cb0;
  case 9: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_Building";
    break;
  default: ;
switchD_00b68b62_caseD_a: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"SharedHealthBar";
    break;
  case 0xb: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"RolloverUFO";
    break;
  case 0xc: ;
    if ((puVar6 != &DAT_01654c01) && (puVar6 != &DAT_01654c10)) goto switchD_00b68b62_caseD_a;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_Creature";
    break;
  case 0xe: ;
    uVar2 = 0x5b598f6;
    pwVar10 = L"Rollover_CRGMinimap";
    break;
  case 0x10: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_FixedObject";
  }
  this = *(void **)(iVar3 + 0x50);
LAB_00b68cb0: ;
  cSPUILayout_Init_fb5740(this,pwVar10,0x40464100,'\x01',uVar2);
LAB_00b68cb5: ;
  FUN_00810590(*(void **)(iVar3 + 0x50),1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccef1b6,'\x01');
  *(int **)(iVar3 + 0x54) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccefc15,'\x01');
  *(int **)(iVar3 + 0x58) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x31e94d0,'\x01');
  *(int **)(iVar3 + 0x5c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccefc16,'\x01');
  *(int **)(iVar3 + 0x60) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df0,'\x01');
  *(int **)(iVar3 + 100) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df1,'\x01');
  *(int **)(iVar3 + 0x68) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df2,'\x01');
  *(int **)(iVar3 + 0x6c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df3,'\x01');
  *(int **)(iVar3 + 0x70) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x46adf86,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x90) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x4d039a8,'\x01');
  *(int **)(iVar3 + 0x74) = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(undefined1 *)((int)DAT_01687348 + 0x30));
  }
  FUN_00b68910(param_1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0001,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x94) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0003,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x98) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0001,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x9c) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x4b47745,'\x01');
  *(int **)(iVar3 + 0x78) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x542efb0,'\x01');
  *(int **)(iVar3 + 0xa0) = piVar5;
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xa4) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553e937,'\x01');
  *(int **)(iVar3 + 0x7c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553ea66,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x80) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553e92b,'\x01');
  *(int **)(iVar3 + 0x84) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553ea6e,'\x01');
  *(int **)(iVar3 + 0x88) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x657c8f8,'\x01');
  *(int **)(iVar3 + 0x8c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x199a7d2,'\x01');
  *(int **)(iVar3 + 0xa8) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x41f852d,'\x01');
  *(int **)(iVar3 + 0xac) = piVar5;
  if (((piVar5 != (int *)0x0) && (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c02)) &&
     (iVar8 = (**(code **)(*param_1 + 0x38))((void *)(param_1)), iVar8 == 0xee02c7)) {
    iVar8 = FUN_00cd40b0();
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = iVar8 + 4;
    }
    (**(code **)(**(int **)(iVar3 + 0xac) + 0x104))((void *)(*(int *)(iVar3 + 0xac)), iVar8);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x5e62810,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xb0) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x6303998,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xb4) = uVar7;
  piVar5 = (int *)(**(code **)(**(int **)(iVar3 + 0x54) + 0x10))((void *)(*(int *)(iVar3 + 0x54)));
  (**(code **)(*piVar5 + 0xec))((void *)(piVar5), *(undefined4 *)(iVar3 + 0x54));
  return iVar3;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b8c0f0 @ 0x00b8c0f0 (SporeApp(V2).c:1206411) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_00b8c0f0_ghidra(void *param_1)
{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  
  puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0xa8) + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0xa8) + 0x24) = 0;
    piVar4 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  iVar2 = *(int *)((int)param_1 + 0xa8);
  if (*(char *)(iVar2 + 0x28) != '\0') {
    piVar4 = (int *)SP_Renderer();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 9);
    piVar4 = (int *)SP_Renderer();
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0x19);
  }
  *(undefined1 *)(iVar2 + 0x28) = 0;
  erase_0a5f80((undefined4 *)((int)param_1 + 0xac),*(undefined4 **)((int)param_1 + 0xac),
               *(undefined4 **)((int)param_1 + 0xb0));
  erase_0a5f80((void *)((int)param_1 + 0xc0),*(undefined4 **)((int)param_1 + 0xc0),
               *(undefined4 **)((int)param_1 + 0xc4));
  FUN_00b897d0((void *)((int)param_1 + 0xd4),*(undefined4 **)((int)param_1 + 0xd4),
               *(undefined4 **)((int)param_1 + 0xd8));
  *(undefined1 *)((int)param_1 + 0xe8) = 1;
  *(undefined1 *)((int)param_1 + 0xea) = 1;
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  if (*(char *)((int)param_1 + 0x48) != '\0') {
    *(undefined1 *)((int)param_1 + 0x48) = 0;
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x1b537e5,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,&WORD_0182c582,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x44448ed,0xffffd8f1);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0x45fe992,0xffffd8f1);
  }
  piVar4 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0,0xffffffff);
  piVar4 = (int *)0x0;
  pvVar5 = (void *)FUN_00f48a70();
  FUN_00f67a60(pvVar5,piVar4);
  FUN_00f48af0(0);
  if (*(int *)((int)param_1 + 0x24) != 0) {
    pvVar5 = (void *)(**(code **)(**(int **)((int)param_1 + 0x20) + 0x10))((void *)(*(int *)((int)param_1 + 0x20)));
    FUN_00fbd6b0(pvVar5,'\0');
    iVar2 = **(int **)((int)param_1 + 0x24);
    uVar6 = SP_Renderer();
    (**(code **)(iVar2 + 0x90))(uVar6);
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xac))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(*DAT_0167ea54 + 0x3c))((void *)(DAT_0167ea54), 0);
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xa4))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xec))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x24) + 0xf8))((void *)(*(int *)((int)param_1 + 0x24)));
    (**(code **)(**(int **)((int)param_1 + 0x20) + 0x110))((void *)(*(int *)((int)param_1 + 0x20)));
    piVar4 = *(int **)((int)param_1 + 0x20);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x20) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(undefined4 *)((int)param_1 + 0x24) = 0;
  }
  Memset32(*(undefined4 **)((int)param_1 + 0x7c),0,0x3000);
  iVar2 = *(int *)((int)param_1 + 0x4c);
  iVar7 = 0;
  do {
    puVar1 = (uint *)(iVar2 + iVar7 * 4);
    *puVar1 = *puVar1 & 0xc3ffffff;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x18000);
  FUN_00b87bb0(param_1);
  if (*(undefined2 **)((int)param_1 + 0x38) != *(undefined2 **)((int)param_1 + 0x3c)) {
    **(undefined2 **)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x38);
  }
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_00bb8b20 @ 0x00bb8b20 (SporeApp(V2).c:1238811) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_arr]
#undef _DAT_01689640
#undef _DAT_01689644
#define _DAT_01689640 (*(undefined4 *)GIMG(0x1689640))
#define _DAT_01689644 (*(undefined4 *)GIMG(0x1689644))
uint FUN_00bb8b20_ghidra(int ******param_1)
{
  GHIDRA_FRAME(0xb40);
  undefined4 stack0xfffff494;
  undefined4 stack0xfffff49c;
  undefined4 stack0xfffff4a0;
  undefined4 stack0xfffff4bc;
  undefined4 stack0xfffff4c0;
  short sVar1;
  int *****pppppiVar2;
  size_t _Size;
  undefined *_Src;
  char cVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  LPCWSTR *ppWVar8;
  short *psVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  undefined4 *this;
  int ******ppppppiVar12;
  tm *ptVar13;
  int *piVar14;
  int *****pppppiVar15;
  int ****ppppiVar16;
  int iVar17;
  int *unaff_EBX;
  int *unaff_ESI;
  uint uVar18;
  int unaff_EDI;
  LPCWSTR pWVar19;
  void *pvVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  undefined8 uVar24;
  int ******ppppppiVar25;
  undefined4 uVar26;
  undefined1 uVar27;
  int ****ppppiVar28;
  int *****pppppiVar29;
  float fVar30;
  wchar_t *pwVar31;
#define uStack_b3c GHIDRA_FVAR(undefined4, 0xb3c)
#define piStack_b38 GHIDRA_FVAR(int *, 0xb38)
#define uStack_b34 GHIDRA_FVAR(uint, 0xb34)
#define uStack_b2d GHIDRA_FVAR(undefined1, 0xb2d)
#define piStack_b2c GHIDRA_FVAR(int *, 0xb2c)
#define uStack_b28 GHIDRA_FVAR(undefined8, 0xb28)
#define puStack_b20 GHIDRA_FVAR(undefined2 *, 0xb20)
#define iStack_b1c GHIDRA_FVAR(int, 0xb1c)
  LPCWSTR pWStack_b18;
  LPCWSTR pWStack_b14;
#define iStack_b10 GHIDRA_FVAR(int, 0xb10)
  LPCWSTR pWStack_b0c;
#define iStack_b08 GHIDRA_FVAR(int, 0xb08)
#define iStack_b04 GHIDRA_FVAR(int, 0xb04)
#define iStack_b00 GHIDRA_FVAR(int, 0xb00)
#define iStack_afc GHIDRA_FVAR(int, 0xafc)
#define puStack_af8 GHIDRA_FVAR(undefined *, 0xaf8)
#define puStack_af4 GHIDRA_FVAR(undefined *, 0xaf4)
#define puStack_af0 GHIDRA_FVAR(undefined2 *, 0xaf0)
#define piStack_aec GHIDRA_FVAR(int *, 0xaec)
#define iStack_ae8 GHIDRA_FVAR(int, 0xae8)
#define aiStack_ae4 GHIDRA_FARR(int, [3], 0xae4)
  LPCWSTR pWStack_ad8;
#define uStack_ad4 GHIDRA_FVAR(undefined4, 0xad4)
#define iStack_ad0 GHIDRA_FVAR(int, 0xad0)
#define uStack_acc GHIDRA_FVAR(undefined4, 0xacc)
#define uStack_ac8 GHIDRA_FVAR(undefined4, 0xac8)
  LPCWSTR pWStack_ac4;
#define uStack_ac0 GHIDRA_FVAR(undefined4, 0xac0)
#define uStack_abc GHIDRA_FVAR(undefined4, 0xabc)
  LPCWSTR pWStack_ab4;
#define uStack_ab0 GHIDRA_FVAR(undefined4, 0xab0)
#define uStack_aac GHIDRA_FVAR(undefined4, 0xaac)
  int ******ppppppiStack_aa8;
  int *****pppppiStack_a98;
#define uStack_a94 GHIDRA_FVAR(uint, 0xa94)
  int *****pppppiStack_a90;
#define puStack_a8c GHIDRA_FVAR(undefined2 *, 0xa8c)
#define puStack_a88 GHIDRA_FVAR(undefined *, 0xa88)
#define puStack_a84 GHIDRA_FVAR(undefined2 *, 0xa84)
#define puStack_a7c GHIDRA_FVAR(undefined *, 0xa7c)
#define puStack_a78 GHIDRA_FVAR(undefined *, 0xa78)
#define puStack_a74 GHIDRA_FVAR(undefined2 *, 0xa74)
#define auStack_a70 GHIDRA_FARR(undefined4, [18], 0xa70)
#define auStack_a28 GHIDRA_FARR(undefined1, [4], 0xa28)
#define auStack_a24 GHIDRA_FARR(undefined1, [2596], 0xa24)
  
  uVar5 = FUN_00ba9bc0();
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  piVar6 = (int *)FUN_006b1f90();
  psVar7 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  pWStack_ab4 = (LPCWSTR)0x0;
  uStack_ab0 = 0;
  uStack_aac = 0;
  FUN_00579a90(&pWStack_ab4,psVar7);
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(aiStack_ae4,(int *)&pWStack_ab4,L"dbreadinitiated");
  if (ppWVar8 != &pWStack_ab4) {
    FUN_00423650(&pWStack_ab4,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(aiStack_ae4[2] - aiStack_ae4[0] & 0xfffffffeU)) && (aiStack_ae4[0] != 0)) {
    FUN_00f47380(aiStack_ae4[0]);
  }
  FUN_00931f20(pWStack_ab4,'\x01');
  piVar6 = (int *)FUN_006b1f90();
  psVar7 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
  pWStack_ac4 = (LPCWSTR)0x0;
  uStack_ac0 = 0;
  uStack_abc = 0;
  FUN_00579a90(&pWStack_ac4,psVar7);
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(aiStack_ae4,(int *)&pWStack_ac4,L"dbreadcompleted");
  if (ppWVar8 != &pWStack_ac4) {
    FUN_00423650(&pWStack_ac4,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(aiStack_ae4[2] - aiStack_ae4[0] & 0xfffffffeU)) && (aiStack_ae4[0] != 0)) {
    FUN_00f47380(aiStack_ae4[0]);
  }
  FUN_00931fd0(pWStack_ac4);
  FUN_00bb6390((int)param_1);
  piVar6 = (int *)FUN_00f48a80();
  pwVar31 = L"PlanetScripts";
  cVar3 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  uStack_b2d = cVar3 != '\0';
  ppppppiStack_aa8 = param_1 + 0x32;
  FUN_00c77a00(ppppppiStack_aa8,0x1000);
  iStack_ae8 = 0;
  aiStack_ae4[0] = 0;
  aiStack_ae4[1] = 0;
  FUN_00579a90(&iStack_ae8,L"stars.db");
  puStack_af8 = &_Src_01667bac;
  puStack_af4 = &_Src_01667bac;
  puStack_af0 = &DAT_01667bae;
  piStack_b2c = (int *)0x3;
  if (*(char *)(param_1 + 0x19) == '\0') {
    piVar6 = (int *)FUN_006b1f90();
    psVar9 = (short *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    sVar1 = *psVar9;
    psVar7 = psVar9;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&puStack_af8,psVar9,psVar9 + ((int)psVar7 - (int)psVar9 >> 1));
  }
  else {
    psVar9 = (short *)FUN_00688cb0();
    sVar1 = *psVar9;
    psVar7 = psVar9;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&puStack_af8,psVar9,psVar9 + ((int)psVar7 - (int)psVar9 >> 1));
    ppuVar10 = (undefined **)FUN_0057cba0(&pWStack_ad8,(int *)&puStack_af8,L"TestScripts\\");
    if (ppuVar10 != &puStack_af8) {
      FUN_00423650(&puStack_af8,*ppuVar10,(undefined2 *)ppuVar10[1]);
    }
    if ((2 < (int)(iStack_ad0 - (int)pWStack_ad8 & 0xfffffffeU)) && (pWStack_ad8 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWStack_ad8);
    }
    piStack_b2c = (int *)&DAT_00000001;
  }
  FUN_0056e2d0(&pWStack_ad8,&puStack_af8);
  ppWVar8 = (LPCWSTR *)FUN_00688f00(&pWStack_b18,(int *)&pWStack_ad8,&iStack_ae8);
  if (ppWVar8 != &pWStack_ad8) {
    FUN_00423650(&pWStack_ad8,*ppWVar8,ppWVar8[1]);
  }
  if ((2 < (int)(iStack_b10 - (int)pWStack_b18 & 0xfffffffeU)) && (pWStack_b18 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_b18);
  }
  uVar5 = FUN_00931fa0(pWStack_ad8);
  cVar3 = (char)uVar5;
  uStack_b3c = CONCAT13(cVar3 == '\0',(undefined3)uStack_b3c);
  if (cVar3 != '\0') {
    puVar11 = FUN_00926020(0x388,"Simulator",0);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = FUN_008d9f80(puVar11,(short *)0x0,0);
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)puVar11[1])((void *)(puVar11 + 1));
      }
    }
    this = FUN_00926020(0x24,"Simulator",0);
    if (this == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
      piStack_b38 = (int *)0x0;
    }
    else {
      piVar6 = FUN_0069fa60(this,(int)puVar11);
      piStack_b38 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
    }
    piVar14 = piVar6 + 1;
    (**(code **)(piVar6[1] + 4))((void *)(piVar6 + 1));
    (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
    FUN_00693cd0(&uStack_b34,piVar6,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)&uStack_b34);
    piVar6 = piStack_b2c;
    puStack_a84 = &DAT_01667bae;
    puStack_a74 = &DAT_01667bae;
    puStack_a8c = (undefined2 *)&_Src_01667bac;
    puStack_a88 = &_Src_01667bac;
    puStack_a7c = &_Src_01667bac;
    puStack_a78 = &_Src_01667bac;
    FUN_00692f90(auStack_a24,&uStack_a94,((int)GIMG(0x1689c50)),0x1a80d26);
    FUN_00693e10(auStack_a24,piVar6);
    SetGameSerializationVersion((int)&uStack_b34);
    param_1[0x1a] = pppppiStack_a98;
    if (&pppppiStack_a90 != param_1 + 0x1b) {
      FUN_00423650(param_1 + 0x1b,pppppiStack_a90,puStack_a8c);
    }
    puVar11 = auStack_a70;
    ppppppiVar12 = param_1 + 0x1f;
    for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
      *ppppppiVar12 = (int *****)*puVar11;
      puVar11 = puVar11 + 1;
      ppppppiVar12 = ppppppiVar12 + 1;
    }
    if (uStack_a94 < 0xa0000) {
      unaff_EDI = CONCAT13(1,(int3)unaff_EDI);
    }
    else {
      cVar4 = (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
      if (cVar4 != '\0') {
        _DAT_01689644 = FUN_00b3d380();
        _DAT_01689640 = param_1[0x81];
        FUN_00692f90(auStack_a28,param_1,((int)GIMG(0x156c668)),0x1a80d26);
        FUN_00693e10(auStack_a28,unaff_ESI);
        iVar17 = FUN_004010a0();
        FUN_00b21da0((void *)(iVar17 + 0x3c0),((int)GIMG(0x156c64c)));
        FUN_005ea010(((int)GIMG(0x156c64c)));
      }
    }
    FUN_00d167e0((int)&pppppiStack_a98);
    FUN_00693900(&piStack_b38);
    (**(code **)(*piVar14 + 0x1c))((void *)(piVar14));
    (**(code **)(*piVar14 + 8))((void *)(piVar14));
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    if (piVar6 != (int *)0x0) {
      (**(code **)(piVar6[1] + 4))((void *)(piVar6 + 1));
    }
  }
  if (cVar3 == '\0') {
    param_1[0x1a] = (int *****)0x250003;
    ppppppiVar12 = (int ******)EA_ConvertToString16(&pWStack_b18,(LPCWSTR)"1.3.0.22",0xffffffff);
    if (ppppppiVar12 != param_1 + 0x1b) {
      FUN_00423650(param_1 + 0x1b,*ppppppiVar12,(undefined2 *)ppppppiVar12[1]);
    }
    if ((2 < (int)(iStack_b10 - (int)pWStack_b18 & 0xfffffffeU)) && (pWStack_b18 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWStack_b18);
    }
    uStack_b28 = _time64((__time64_t *)0x0);
    ptVar13 = _localtime64(&uStack_b28);
    if (ptVar13 == (tm *)0x0) {
      param_1[0x1f] = (int *****)0x0;
      param_1[0x20] = (int *****)0x0;
      param_1[0x21] = (int *****)0x0;
      param_1[0x22] = (int *****)0x0;
      param_1[0x23] = (int *****)0x0;
      param_1[0x24] = (int *****)0x0;
      param_1[0x25] = (int *****)0x0;
      param_1[0x26] = (int *****)0x0;
      param_1[0x27] = (int *****)0x0;
    }
    else {
      ppppppiVar12 = param_1 + 0x1f;
      for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
        *ppppppiVar12 = (int *****)ptVar13->tm_sec;
        ptVar13 = (tm *)&ptVar13->tm_min;
        ppppppiVar12 = ppppppiVar12 + 1;
      }
    }
    FUN_00bac620((int)param_1);
    SP_cStarManager_GenerateStarRecords((int)param_1);
    SP_cStarManager_GenerateSol(param_1);
    piStack_b38 = (int *)0x0;
    piVar14 = (int *)PropertyManager();
    piVar6 = piStack_b38;
    if (piStack_b38 != (int *)0x0) {
      piStack_b38 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar3 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
    if (cVar3 != '\0') {
      FUN_006a08b0(piStack_b38,(int *)0x61341e4,(int)&stack0xfffff4c0,&uStack_b34,pwVar31);
    }
    FUN_00bb80f0(param_1);
    FUN_00baac30((int)param_1);
    if (piStack_b38 != (int *)0x0) {
      (**(code **)(*piStack_b38 + 4))((void *)(piStack_b38));
    }
  }
  puVar11 = FUN_00926020(0x388,"Simulator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pppppiVar15 = (int *****)0x0;
  }
  else {
    pppppiVar15 = (int *****)FUN_008d9f80(puVar11,(short *)0x0,0);
  }
  pppppiVar29 = param_1[0x89];
  if (pppppiVar15 != pppppiVar29) {
    if (pppppiVar15 != (int *****)0x0) {
      (*(code *)*pppppiVar15[1])();
    }
    param_1[0x89] = pppppiVar15;
    if (pppppiVar29 != (int *****)0x0) {
      (*(code *)pppppiVar29[1][1])();
    }
  }
  (*(code *)(*param_1[0x89])[1])((void *)(param_1[0x89]));
  _Src = puStack_af8;
  iVar17 = (int)puStack_af4 - (int)puStack_af8 >> 1;
  uStack_b34 = iVar17 + 1;
  pWStack_b18 = (LPCWSTR)0x0;
  pWStack_b14 = (LPCWSTR)0x0;
  iStack_b10 = 0;
  FUN_00429760(&pWStack_b18,uStack_b34);
  pWVar19 = pWStack_b18;
  _Size = iVar17 * 2;
  memcpy(pWStack_b18,_Src,_Size);
  pWStack_b14 = pWVar19 + iVar17;
  *pWStack_b14 = L'\0';
  ppWVar8 = (LPCWSTR *)FUN_0057cba0(&iStack_b08,(int *)&pWStack_b18,L"planetRecords.pkt");
  if (ppWVar8 != &pWStack_b18) {
    FUN_00423650(&pWStack_b18,*ppWVar8,ppWVar8[1]);
    pWVar19 = pWStack_b18;
  }
  if ((2 < (int)(iStack_b00 - iStack_b08 & 0xfffffffeU)) && (iStack_b08 != 0)) {
    FUN_00f47380(iStack_b08);
  }
  FUN_00931fd0(pWVar19);
  (*(code *)(*param_1[0x89])[0xb])((void *)(param_1[0x89]));
  (*(code *)(*param_1[0x89])[6])((void *)(param_1[0x89]));
  piVar6 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  puVar11 = FUN_00926020(0x388,"Simulator",0);
  if (puVar11 == (undefined4 *)0x0) {
    pppppiVar15 = (int *****)0x0;
  }
  else {
    pppppiVar15 = (int *****)FUN_008d9f80(puVar11,(short *)0x0,0);
  }
  pppppiVar29 = param_1[0x8a];
  if (pppppiVar15 != pppppiVar29) {
    if (pppppiVar15 != (int *****)0x0) {
      (*(code *)*pppppiVar15[1])();
    }
    param_1[0x8a] = pppppiVar15;
    if (pppppiVar29 != (int *****)0x0) {
      (*(code *)pppppiVar29[1][1])();
    }
  }
  (*(code *)(*param_1[0x8a])[1])((void *)(param_1[0x8a]));
  GHIDRA_PART(uint, uStack_b28, 4) = (void *)0x0;
  puStack_b20 = (undefined2 *)0x0;
  iStack_b1c = 0;
  FUN_00429760((void *)((int)&uStack_b28 + 4),(uint)pwVar31);
  pvVar20 = GHIDRA_PART(uint, uStack_b28, 4);
  memcpy(GHIDRA_PART(uint, uStack_b28, 4),pWStack_b14,_Size);
  puStack_b20 = (undefined2 *)(_Size + (int)pvVar20);
  *puStack_b20 = 0;
  puVar11 = FUN_0057cba0((undefined4 *)&stack0xfffff4bc,(int *)((int)&uStack_b28 + 4),
                         L"planetRecords.pkp");
  if (puVar11 != (undefined4 *)((int)&uStack_b28 + 4)) {
    FUN_00423650((void *)((int)&uStack_b28 + 4),(void *)*puVar11,(undefined2 *)puVar11[1]);
    pvVar20 = GHIDRA_PART(uint, uStack_b28, 4);
  }
  if ((2 < (int)(uStack_b3c - (int)unaff_ESI & 0xfffffffeU)) && (unaff_ESI != (int *)0x0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  (*(code *)(*param_1[0x8a])[0xb])((void *)(param_1[0x8a]), pvVar20);
  uVar26 = 0;
  (*(code *)(*param_1[0x8a])[6])((void *)(param_1[0x8a]), unaff_EDI,6);
  piVar6 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar6 + 0x50))((void *)(piVar6), 1,param_1[0x8a],0);
  FUN_00bb6040((int *****)param_1);
  if (param_1[0x46] == param_1[0x47]) {
    iVar17 = 0x32;
    do {
      fVar21 = FUN_009360d0((int *)&DAT_01601760);
      fVar30 = (float)SQRT((float10)1 - fVar21 * fVar21);
      fVar21 = FUN_009360d0((int *)&DAT_01601760);
      fVar22 = (float10)150.0;
      fVar23 = (fVar21 + (float10)1.0) * fVar22;
      fVar21 = (float10)300.0;
      if (((float10)300.0 <= fVar23) || (fVar21 = fVar23, fVar22 <= fVar23)) {
        fVar22 = fVar21;
      }
      iStack_ad0 = -0x40800000;
      uStack_ac8 = 0xbf800000;
      pppppiVar29 = (int *****)ghidra_f2p((float)((float10)fVar30 * fVar22));
      aiStack_ae4[2] = 0x1fff;
      uStack_ad4 = 0;
      pWStack_ac4 = (LPCWSTR)0x0;
      uStack_acc = 0x40a00000;
      pWStack_ad8 = (LPCWSTR)0x2;
      ppppiVar16 = FUN_00bb0e90((float *)&stack0xfffff4a0,(uint *)(aiStack_ae4 + 2));
      ppppiVar28 = ppppiVar16;
      if (ppppiVar16 != (int ****)0x0) {
        (*(code *)**ppppiVar16)((void *)(ppppiVar16));
      }
      pppppiVar15 = param_1[0x47];
      if (pppppiVar15 < param_1[0x48]) {
        param_1[0x47] = pppppiVar15 + 1;
        if (pppppiVar15 == (int *****)0x0) goto LAB_00bb95c0;
        *pppppiVar15 = ppppiVar16;
        if (ppppiVar16 != (int ****)0x0) {
          (*(code *)**ppppiVar16)((void *)(ppppiVar16));
          goto LAB_00bb95c0;
        }
      }
      else {
        ppppiVar16 = ppppiVar28;
        FUN_00aea5d0(param_1 + 0x46,(int *)pppppiVar15,(int *)&stack0xfffff49c);
LAB_00bb95c0: ;
        if (ppppiVar16 != (int ****)0x0) {
          (*(code *)(*ppppiVar16)[1])((void *)(ppppiVar16));
        }
      }
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  uVar18 = 0;
  uVar5 = (int)param_1[0x10] - (int)param_1[0xf] >> 2;
  if (uVar5 != 0) {
    do {
      pppppiVar15 = param_1[0xf] + uVar18;
      piVar6 = FUN_00badea0(param_1 + 8,(uint *)&stack0xfffff494);
      uVar18 = uVar18 + 1;
      *piVar6 = (int)*pppppiVar15;
    } while (uVar18 < uVar5);
  }
  if (param_1[0x88] == (int *****)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator",0);
    if (puVar11 == (undefined4 *)0x0) {
      pppppiVar15 = (int *****)0x0;
    }
    else {
      pppppiVar15 = (int *****)FUN_00597e00(puVar11);
    }
    pppppiVar2 = param_1[0x88];
    if (pppppiVar15 != pppppiVar2) {
      if (pppppiVar15 != (int *****)0x0) {
        (*(code *)**pppppiVar15)((void *)(pppppiVar15));
      }
      param_1[0x88] = pppppiVar15;
      if (pppppiVar2 != (int *****)0x0) {
        (*(code *)(*pppppiVar2)[1])((void *)(pppppiVar2));
      }
    }
    FUN_00599440(param_1[0x88],(int *)0x0,0,DAT_0150d6d8);
    *(undefined1 *)(param_1[0x88] + 3) = 0;
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x3824091b);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x26d3c30);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x5683c01e);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0x35916fd9);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
    pppppiVar15 = param_1[0x88];
    iVar17 = 0;
    uVar24 = SP_MakeItemId(DAT_0150d6d8,0xa1c47665);
    FUN_00596da0(pppppiVar15,(uint)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar17);
  }
  FUN_00ba6cf0((int)param_1);
  if (param_1[0x59] == (int *****)0x0) {
    FUN_00bb2070(param_1);
  }
  if (param_1[0x28] == param_1[0x29]) {
    FUN_00bac620((int)param_1);
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x625d27d,0,0);
  BannerList_Match((int)param_1);
  FUN_00b3d2a0();
  FUN_00b3d2a0();
  if (param_1[0x53] == (int *****)0x0) {
    FUN_00bae6f0(param_1);
  }
  uVar27 = (undefined1)((uint)uVar26 >> 0x18);
  ppppppiVar12 = (int ******)param_1[99];
  ppppppiVar25 = param_1 + 0x62;
  if (ppppppiVar12 != ppppppiVar25) {
    do {
      pppppiVar15 = ppppppiVar12[4];
      pppppiVar2 = ppppppiVar12[5];
      if (pppppiVar15 == (int *****)0xffffffff) {
        iVar17 = 0;
      }
      else {
        iVar17 = FUN_00bbaa60(*(void **)(*(int *)(*piStack_aec +
                                                 (((uint)pppppiVar15 & 0xffffff) >> 0xc) * 0x14) +
                                        ((uint)pppppiVar15 & 0xfff) * 4),(uint)pppppiVar15 >> 0x18);
      }
      puVar11 = (undefined4 *)FUN_00b8d8e0(iVar17);
      piVar6 = (int *)PropertyManager();
      cVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), *puVar11,puVar11[2]);
      if (cVar3 == '\0') {
        FUN_00ba7c20(iVar17,pppppiVar2);
      }
      ppppppiVar12 = (int ******)eastl_RBTreeIncrement((int *)ppppppiVar12);
      uVar27 = (undefined1)((uint)uVar26 >> 0x18);
    } while (ppppppiVar12 != ppppppiVar25);
  }
  FUN_00931f20(pWStack_b0c,'\x01');
  if ((2 < (int)((int)unaff_ESI - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
    FUN_00f47380(unaff_EDI);
  }
  if ((2 < (int)((int)pWVar19 - (int)pppppiVar29 & 0xfffffffeU)) && (pppppiVar29 != (int *****)0x0))
  {
    FUN_00f47380((int)pppppiVar29);
  }
  if ((2 < (int)((int)pWStack_b14 - iStack_b1c & 0xfffffffeU)) && (iStack_b1c != 0)) {
    FUN_00f47380(iStack_b1c);
  }
  if ((2 < (int)(uStack_b34 - uStack_b3c & 0xfffffffe)) && (uStack_b3c != 0)) {
    FUN_00f47380(uStack_b3c);
  }
  if ((2 < (int)((int)GHIDRA_PART(uint, uStack_b28, 4) - (int)piStack_b2c & 0xfffffffeU)) &&
     (piStack_b2c != (int *)0x0)) {
    FUN_00f47380((int)piStack_b2c);
  }
  if ((2 < (int)(iStack_b04 - (int)pWStack_b0c & 0xfffffffeU)) && (pWStack_b0c != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_b0c);
  }
  if ((2 < (int)((int)puStack_af4 - iStack_afc & 0xfffffffeU)) && (iStack_afc != 0)) {
    iStack_afc = FUN_00f47380(iStack_afc);
  }
  return CONCAT31((int3)((uint)iStack_afc >> 8),uVar27);
}
#undef uStack_b3c
#undef piStack_b38
#undef uStack_b34
#undef uStack_b2d
#undef piStack_b2c
#undef uStack_b28
#undef puStack_b20
#undef iStack_b1c
#undef iStack_b10
#undef iStack_b08
#undef iStack_b04
#undef iStack_b00
#undef iStack_afc
#undef puStack_af8
#undef puStack_af4
#undef puStack_af0
#undef piStack_aec
#undef iStack_ae8
#undef aiStack_ae4
#undef uStack_ad4
#undef iStack_ad0
#undef uStack_acc
#undef uStack_ac8
#undef uStack_ac0
#undef uStack_abc
#undef uStack_ab0
#undef uStack_aac
#undef uStack_a94
#undef puStack_a8c
#undef puStack_a88
#undef puStack_a84
#undef puStack_a7c
#undef puStack_a78
#undef puStack_a74
#undef auStack_a70
#undef auStack_a28
#undef auStack_a24
#undef _DAT_01689640
#undef _DAT_01689644

// sSetVisible @ 0x00e12f80 (SporeApp(V2).c:1597348) [vcall_this]
void sSetVisible(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,param_2);
  }
  return;
}

// FUN_00e4ee60 @ 0x00e4ee60 (SporeApp(V2).c:1639966)
undefined4 FUN_00e4ee60(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return 10;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return (&DAT_01483c0c)[iVar2 * 7];
}

// FUN_00e4eea0 @ 0x00e4eea0 (SporeApp(V2).c:1639988)
undefined4 * FUN_00e4eea0(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return &DAT_01483e58;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return &DAT_01483c0c + iVar2 * 7;
}

// FUN_00e4eef0 @ 0x00e4eef0 (SporeApp(V2).c:1640010)
undefined4 * FUN_00e4eef0(undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 1000) {
    return &DAT_01483e58;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    piVar1 = &DAT_01483c2c;
    do {
      piVar1 = piVar1 + 7;
      iVar2 = iVar2 + 1;
    } while (*piVar1 <= param_2);
  }
  return &DAT_01483c0c + iVar2 * 7;
}

// SP_sGetFoodProgressionByNumber @ 0x00e4ef60 (SporeApp(V2).c:1640032)
undefined4 SP_sGetFoodProgressionByNumber(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return 0;
  case 1: ;
    return 200;
  case 2: ;
    return 400;
  case 3: ;
    return 600;
  case 4: ;
    return 800;
  case 5: ;
    return 1000;
  }
}

// FUN_00e4f000 @ 0x00e4f000 (SporeApp(V2).c:1640070) [ci_lift, regvars, vcall_this]
void FUN_00e4f000_ghidra(undefined4 param_1)
{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), param_1,0,0);
  if (iVar1 == 0) {
    FUN_00e84e40("Unable to create model");
    iVar1 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xcf571b4e,0xd94352ed,0);
  }
  *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
  return;
}

// FUN_00e4f550 @ 0x00e4f550 (SporeApp(V2).c:1640279)
#undef DAT_01550a84
#undef DAT_01550ad8
#undef DAT_01550adc
#undef DAT_01550ae0
#undef DAT_01550ae4
#undef DAT_01550aec
#undef DAT_01550af0
#undef DAT_0166c004
#define DAT_01550a84 (*(undefined4 *)GIMG(0x1550a84))
#define DAT_01550ad8 (*(undefined4 *)GIMG(0x1550ad8))
#define DAT_01550adc (*(undefined4 *)GIMG(0x1550adc))
#define DAT_01550ae0 (*(undefined4 *)GIMG(0x1550ae0))
#define DAT_01550ae4 (*(undefined4 *)GIMG(0x1550ae4))
#define DAT_01550aec (*(undefined4 *)GIMG(0x1550aec))
#define DAT_01550af0 (*(undefined4 *)GIMG(0x1550af0))
#define DAT_0166c004 (*(undefined4 *)GIMG(0x166c004))
void FUN_00e4f550(void)
{
  DAT_016b3bf0 = DAT_01550adc;
  DAT_016b3bec = DAT_01550af0;
  DAT_016b3be8 = DAT_01550aec;
  DAT_016b3be4 = DAT_01550ae0;
  DAT_016b3be0 = DAT_01550ae4;
  DAT_01550adc = 0x41200000;
  DAT_01550af0 = 0x41300000;
  DAT_01550aec = 0x42b40000;
  DAT_016b3bfc = DAT_0166c004;
  DAT_01550ae0 = 0x3f800000;
  DAT_016b3bf8 = DAT_01550a84;
  DAT_016b3bf4 = DAT_01550ad8;
  DAT_0166c004 = 1;
  DAT_01550a84 = 0;
  DAT_01550ad8 = 1;
  DAT_01550ae4 = 0x3fd9999a;
  return;
}
#undef DAT_01550a84
#undef DAT_01550ad8
#undef DAT_01550adc
#undef DAT_01550ae0
#undef DAT_01550ae4
#undef DAT_01550aec
#undef DAT_01550af0
#undef DAT_0166c004
#define DAT_01550a84 (*(int *)GIMG(0x1550a84))
#define DAT_01550ad8 (*(int *)GIMG(0x1550ad8))
#define DAT_01550adc (*(float *)GIMG(0x1550adc))
#define DAT_01550ae0 (*(float *)GIMG(0x1550ae0))
#define DAT_01550ae4 (*(float *)GIMG(0x1550ae4))
#define DAT_01550aec (*(float *)GIMG(0x1550aec))
#define DAT_01550af0 (*(float *)GIMG(0x1550af0))
#define DAT_0166c004 (*(int *)GIMG(0x166c004))

// FUN_00e4f920 @ 0x00e4f920 (SporeApp(V2).c:1640484) [regvars]
void FUN_00e4f920(undefined4 param_1, float *param_2)
{
  int iVar1;
  float fVar2;
  float in_XMM3_Da;
  
  fVar2 = 1.0 / in_XMM3_Da;
  iVar1 = (int)ROUND(*param_2 * fVar2);
  if (*param_2 * fVar2 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_2 = (float)iVar1 * in_XMM3_Da;
  iVar1 = (int)ROUND(param_2[1] * fVar2);
  if (param_2[1] * fVar2 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  param_2[1] = (float)iVar1 * in_XMM3_Da;
  iVar1 = (int)ROUND(fVar2 * param_2[2]);
  if (fVar2 * param_2[2] < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  param_2[2] = (float)iVar1 * in_XMM3_Da;
  return;
}

// FUN_00e4f9d0 @ 0x00e4f9d0 (SporeApp(V2).c:1640512) [frame]
void FUN_00e4f9d0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = thunk_FUN_00e823a0(param_1,&local_8);
  FUN_00743b50(&local_c);
  iVar2 = FUN_00e4ce40(&local_c);
  switch(*(undefined4 *)(iVar1 + 0xbc)) {
  case 0: ;
    switch(*(undefined4 *)(iVar1 + 0xb4)) {
    case 1: ;
      goto switchD_00e4fa12_caseD_4;
    case 2: ;
    case 6: ;
      goto switchD_00e4fa12_caseD_3;
    case 3: ;
    case 5: ;
    case 7: ;
      goto switchD_00e4fa12_caseD_1;
    case 4: ;
      goto switchD_00e4fa12_caseD_2;
    default: ;
      goto switchD_00e4fa12_default;
    }
  case 1: ;
switchD_00e4fa12_caseD_1: ;
    local_4 = *(undefined4 *)(iVar2 + 0x60);
    break;
  case 2: ;
switchD_00e4fa12_caseD_2: ;
    local_4 = *(undefined4 *)(iVar2 + 100);
    break;
  case 3: ;
switchD_00e4fa12_caseD_3: ;
    local_4 = *(undefined4 *)(iVar2 + 0x5c);
    break;
  case 4: ;
switchD_00e4fa12_caseD_4: ;
    local_4 = *(undefined4 *)(iVar2 + 0x58);
    break;
  default: ;
switchD_00e4fa12_default: ;
    FUN_00e82130(&local_c);
    FUN_00e82130(&local_8);
    return;
  }
  FUN_00e82130(&local_c);
  FUN_00e82130(&local_8);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e501a0 @ 0x00e501a0 (SporeApp(V2).c:1640953) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e501a0(void)
{
  void *this;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar2);
  if (*(char *)(DAT_016b3c04 + 0x51da) == '\0') {
    thunk_FUN_00809db0(&PTR_PTR_015a83e8,(undefined4 *)&DAT_015a83d0);
    return;
  }
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &DAT_014137f8);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e50220 @ 0x00e50220 (SporeApp(V2).c:1640992) [code_label]
float10 FUN_00e50220(double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  if (fVar3 == -1.0) {
    if (param_2[3] != -1.0) {
      fVar2 = SP_ilerp(param_2[2],param_2[3],param_1);
      fVar3 = 0.0;
      if (0.0 <= (float)fVar2) {
        fVar3 = (float)fVar2;
      }
      if (1.0 <= fVar3) {
        fVar3 = 1.0;
      }
      return (float10)1 - (float10)fVar3;
    }
    return (float10)1;
  }
  fVar1 = param_2[3];
  if (fVar1 == -1.0) {
    fVar2 = SP_ilerp(fVar3,param_2[1],param_1);
    fVar3 = 0.0;
    if (0.0 <= (float)fVar2) {
      fVar3 = (float)fVar2;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    return (float10)fVar3;
  }
  if (fVar3 <= param_1) {
    if (param_1 < param_2[1]) {
      fVar2 = SP_ilerp(fVar3,param_2[1],param_1);
      return fVar2;
    }
    if (param_1 < param_2[2]) return (float10)1;
    if (param_1 < fVar1) {
      fVar2 = SP_ilerp(param_2[2],fVar1,param_1);
      return (float10)1 - fVar2;
    }
  }
  return (float10)0;
}

// FUN_00e504b0 @ 0x00e504b0 (SporeApp(V2).c:1641108) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00e504b0_ghidra(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float unaff_retaddr;
  
  if (param_2 == 0.0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffffff);
      (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), (int)ROUND(unaff_retaddr * 255.0) << 0x18 | 0xffffff);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// sFind @ 0x00e505f0 (SporeApp(V2).c:1641172)
uint sFind(int param_1, int param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (0 < param_2) {
    do {
      if (*(int *)(param_1 + uVar1 * 4) == param_3) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < param_2);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e50750 @ 0x00e50750 (SporeApp(V2).c:1641282) [frame, vcall_this]
void FUN_00e50750(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  float *pfVar2;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = &local_1c;
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  ProjectPoint(this,pfVar2,param_1);
  GetMainWindowArea(auStack_10);
  *param_2 = (local_1c + 1.0) * fStack_8 * 0.5;
  *param_3 = (1.0 - fStack_18) * fStack_4 * 0.5;
  return;
}
#undef local_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00e50810 @ 0x00e50810 (SporeApp(V2).c:1641322) [ci_lift, frame, regvars, reloc_const]
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e50810_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *unaff_ESI;
  float fVar2;
  float fVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  DAT_016b3c88 = *unaff_ESI - 10.0;
  DAT_016b3c94 = *unaff_ESI + 10.0;
  DAT_016b3c8c = unaff_ESI[1] - 7.5;
  DAT_016b3c98 = unaff_ESI[1] + 7.5;
  DAT_016b3c90 = 0;
  DAT_016b3c9c = 0;
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  local_4 = *(float *)(iVar1 + 0x68);
  FUN_00e82130(&local_8);
  fVar2 = local_4 * 0.06666667 + 1.0;
  fVar3 = fVar2 * 20.0 * 0.5;
  DAT_016b3ca0 = *unaff_ESI - fVar3;
  DAT_016b3cac = fVar3 + *unaff_ESI;
  fVar2 = fVar2 * 15.0 * 0.5;
  DAT_016b3ca4 = unaff_ESI[1] - fVar2;
  DAT_016b3cb0 = fVar2 + unaff_ESI[1];
  DAT_016b3ca8 = 0;
  DAT_016b3cb4 = 0;
  FUN_006ffe00(&DAT_016b3cb8,((int)GIMG(0x16b4378)));
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e50af0 @ 0x00e50af0 (SporeApp(V2).c:1641457) [frame]
int FUN_00e50af0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = FUN_00e4ce40(&local_4);
  FUN_00743b50(&local_8);
  puVar2 = (undefined4 *)thunk_FUN_00e823a0(*(uint **)(iVar1 + 0x84),&local_8);
  if (0 < (int)puVar2[1]) {
    piVar3 = (int *)*puVar2;
    iVar1 = 0;
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        iVar1 = piVar3[param_1 + 2];
        goto LAB_00e50b5d;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar1 < (int)puVar2[1]);
  }
  iVar1 = SP_StaticResourceHandle(9);
LAB_00e50b5d: ;
  FUN_00e82130(&local_8);
  FUN_00e82130(&local_4);
  return iVar1;
}
#undef local_8
#undef local_4

// FUN_00e50ed0 @ 0x00e50ed0 (SporeApp(V2).c:1641619)
float10 FUN_00e50ed0(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)(param_1 * param_1 * param_1 * 2.0);
  fVar2 = (float10)(param_1 * param_1 * 3.0);
  return ((fVar1 - fVar2) + (float10)1.0) * (float10)0.3 + (fVar2 - fVar1);
}

// FUN_00e50f60 @ 0x00e50f60 (SporeApp(V2).c:1641646) [ci_lift, unknown_ret]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e50f60_ghidra(int param_1)
{
  float fVar1;
  
  *(float *)(DAT_016b3c0c + 0x80) = *(float *)(DAT_016b3c0c + 0x80) - (float)param_1 * 100.0;
  fVar1 = *(float *)(DAT_016b3c0c + 0x80);
  if (*(float *)(DAT_016b3c0c + 0x80) <= 20.0) {
    fVar1 = 20.0;
  }
  if (1000.0 <= fVar1) {
    fVar1 = 1000.0;
  }
  *(float *)(DAT_016b3c0c + 0x80) = fVar1;
  *(undefined4 *)(DAT_016b3c0c + 0x88) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e511b0 @ 0x00e511b0 (SporeApp(V2).c:1641735) [reloc_const, vcall_this]
void FUN_00e511b0(void)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_01483f6c;
  do {
    uVar1 = *puVar3;
    piVar2 = (int *)FUN_0067cb20();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1,0);
    puVar3 = puVar3 + 9;
  } while ((int)puVar3 < ((int)GIMG(0x14851d8)));
  return;
}

// FUN_00e516c0 @ 0x00e516c0 (SporeApp(V2).c:1641944)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e516c0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar1 = *(int *)(iVar5 + 0x1c);
  if (iVar1 == 1000) {
    piVar3 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar1) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar3 <= iVar1);
    }
    piVar3 = &DAT_01483c0c + iVar5 * 7;
  }
  iVar2 = *piVar3;
  iVar4 = *(int *)(param_1 + 0x358);
  if (iVar4 == -1) {
    iVar4 = FUN_00e4ee60(iVar5,iVar1);
  }
  return (iVar4 - iVar2) + 2;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51820 @ 0x00e51820 (SporeApp(V2).c:1642015) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e51820(float *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51a40 @ 0x00e51a40 (SporeApp(V2).c:1642117) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e51a40_ghidra(int *param_1, uint param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x350);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *unaff_EDI;
  float fVar11;
#define local_350 GHIDRA_FVAR(int *, 0x350)
#define local_34c GHIDRA_FVAR(int *, 0x34c)
#define local_348 GHIDRA_FVAR(int *, 0x348)
#define local_344 GHIDRA_FVAR(int, 0x344)
#define local_340 GHIDRA_FARR(float, [48], 0x340)
#define local_280 GHIDRA_FARR(float, [48], 0x280)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(int, 0x1bc)
  
  if (param_4 != in_EAX) {
    local_34c = &local_1c0;
    local_344 = 0;
    local_348 = (int *)0x0;
    local_34c = (int *)FUN_00e4f750(param_1,param_4,in_EAX,(int *)0x0,(int *)&local_34c,&local_344,
                                    (int *)&local_348);
    if (param_4 < in_EAX) {
      piVar9 = (int *)0x0;
      local_348 = (int *)0x0;
      if (*param_3 == 1) {
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_2);
        if (0 < local_1bc) {
          do {
            iVar5 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),(undefined4 *)(iVar4 + 0x4c),
                                 (undefined4 *)(iVar4 + 0x90),0x3f800000,param_2);
            unaff_EDI[(int)piVar9] = iVar5;
            piVar9 = (int *)((int)piVar9 + 1);
          } while ((int)piVar9 < local_1bc);
          *param_3 = (int)piVar9;
          return;
        }
      }
      else {
        iVar4 = 0;
        local_350 = local_34c;
        if (0 < *param_3) {
          local_350 = (int *)0x0;
          piVar9 = local_350;
          do {
            local_350 = piVar9;
            iVar6 = unaff_EDI[iVar4];
            iVar3 = iVar6 * 0xc;
            iVar5 = *(int *)(DAT_016b3c04 + 0x4108) + 4 + iVar3;
            *(undefined4 *)((int)local_280 + (int)local_350) =
                 *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + iVar3);
            *(undefined4 *)((int)local_280 + (int)local_350 + 4) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)((int)local_280 + (int)local_350 + 8) = *(undefined4 *)(iVar5 + 8);
            puVar1 = (undefined4 *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x4654 + iVar3);
            *(undefined4 *)((int)local_340 + (int)local_350) = *puVar1;
            *(undefined4 *)((int)local_340 + (int)local_350 + 4) = puVar1[1];
            *(undefined4 *)((int)local_340 + (int)local_350 + 8) = puVar1[2];
            FUN_00e4ec30(*(int *)(DAT_016b3c04 + 0x4108),iVar6);
            unaff_EDI[iVar4] = 0xffffffff;
            iVar4 = iVar4 + 1;
            piVar9 = (int *)((int)local_350 + 0xc);
            local_350 = local_34c;
          } while (iVar4 < *param_3);
        }
        piVar10 = &local_1c0;
        piVar9 = local_348;
        if (0 < (int)local_350) {
          local_34c = (int *)0x0;
          do {
            iVar4 = 0;
            if (0 < piVar10[1]) {
              do {
                iVar5 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),
                                     (undefined4 *)((int)local_280 + (int)local_34c),
                                     (undefined4 *)((int)local_340 + (int)local_34c),0x3f800000,
                                     param_2);
                unaff_EDI[(int)piVar9] = iVar5;
                iVar4 = iVar4 + 1;
                piVar9 = (int *)((int)piVar9 + 1);
              } while (iVar4 < piVar10[1]);
            }
            local_34c = local_34c + 3;
            local_350 = (int *)((int)local_350 + -1);
            piVar10 = piVar10 + piVar10[1] + 3;
          } while (local_350 != (int *)0x0);
        }
      }
      *param_3 = (int)piVar9;
      return;
    }
    iVar4 = 0;
    piVar9 = &local_1c0;
    if (0 < (int)local_34c) {
      local_350 = (int *)0x0;
      uVar7 = DAT_016b3c30;
      uVar8 = DAT_016b3c2c;
      local_348 = local_34c;
      do {
        *(undefined4 *)((int)local_340 + (int)local_350) = DAT_016b3c28;
        *(undefined4 *)((int)local_280 + (int)local_350) = DAT_016b3c28;
        *(undefined4 *)((int)local_340 + (int)local_350 + 4) = uVar8;
        *(undefined4 *)((int)local_280 + (int)local_350 + 4) = uVar8;
        *(undefined4 *)((int)local_340 + (int)local_350 + 8) = uVar7;
        *(undefined4 *)((int)local_280 + (int)local_350 + 8) = uVar7;
        local_344 = 0;
        if (0 < *piVar9) {
          do {
            iVar6 = unaff_EDI[iVar4];
            iVar3 = *(int *)(DAT_016b3c04 + 0x4108);
            fVar11 = *(float *)(iVar3 + 8 + iVar6 * 0xc);
            fVar2 = *(float *)(iVar3 + 0xc + iVar6 * 0xc);
            iVar5 = iVar3 + iVar6 * 0xc;
            *(float *)((int)local_280 + (int)local_350) =
                 *(float *)((int)local_280 + (int)local_350) + *(float *)(iVar3 + 4 + iVar6 * 0xc);
            *(float *)((int)local_280 + (int)local_350 + 4) =
                 fVar11 + *(float *)((int)local_280 + (int)local_350 + 4);
            *(float *)((int)local_280 + (int)local_350 + 8) =
                 fVar2 + *(float *)((int)local_280 + (int)local_350 + 8);
            fVar11 = *(float *)(iVar5 + 0x4658);
            fVar2 = *(float *)(iVar5 + 0x465c);
            *(float *)((int)local_340 + (int)local_350) =
                 *(float *)(iVar5 + 0x4654) + *(float *)((int)local_340 + (int)local_350);
            *(float *)((int)local_340 + (int)local_350 + 4) =
                 fVar11 + *(float *)((int)local_340 + (int)local_350 + 4);
            *(float *)((int)local_340 + (int)local_350 + 8) =
                 fVar2 + *(float *)((int)local_340 + (int)local_350 + 8);
            FUN_00e4ec30(iVar3,iVar6);
            unaff_EDI[iVar4] = 0xffffffff;
            local_344 = local_344 + 1;
            iVar4 = iVar4 + 1;
            uVar7 = DAT_016b3c30;
            uVar8 = DAT_016b3c2c;
          } while (local_344 < *piVar9);
        }
        fVar11 = 1.0 / (float)*piVar9;
        *(float *)((int)local_280 + (int)local_350) =
             *(float *)((int)local_280 + (int)local_350) * fVar11;
        *(float *)((int)local_280 + (int)local_350 + 4) =
             fVar11 * *(float *)((int)local_280 + (int)local_350 + 4);
        *(float *)((int)local_280 + (int)local_350 + 8) =
             *(float *)((int)local_280 + (int)local_350 + 8) * fVar11;
        fVar11 = 1.0 / (float)*piVar9;
        *(float *)((int)local_340 + (int)local_350) =
             *(float *)((int)local_340 + (int)local_350) * fVar11;
        *(float *)((int)local_340 + (int)local_350 + 4) =
             *(float *)((int)local_340 + (int)local_350 + 4) * fVar11;
        *(float *)((int)local_340 + (int)local_350 + 8) =
             *(float *)((int)local_340 + (int)local_350 + 8) * fVar11;
        local_350 = (int *)((int)local_350 + 0xc);
        local_348 = (int *)((int)local_348 + -1);
        piVar9 = piVar9 + *piVar9 + 3;
      } while (local_348 != (int *)0x0);
      local_348 = (int *)0x0;
    }
    if ((int)local_34c < 2) {
      *unaff_EDI = 0xffffffff;
    }
    else {
      iVar4 = 0;
      if (0 < (int)local_34c) {
        iVar5 = 0;
        do {
          iVar6 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),
                               (undefined4 *)((int)local_280 + iVar5),
                               (undefined4 *)((int)local_340 + iVar5),0x3f800000,param_2);
          unaff_EDI[iVar4] = iVar6;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < (int)local_34c);
        *param_3 = (int)local_34c;
        return;
      }
    }
    *param_3 = (int)local_34c;
  }
  return;
}
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_340
#undef local_280
#undef local_1c0
#undef local_1bc
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e51ff0 @ 0x00e51ff0 (SporeApp(V2).c:1642358)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e51ff0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                       *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  iVar1 = param_1 - iVar1;
  if (iVar1 < -1) {
switchD_00e52022_caseD_ffffffff: ;
    return (float10)1;
  }
  if (4 < iVar1) {
switchD_00e52022_caseD_4: ;
    return (float10)0.03125;
  }
  switch(iVar1) {
  default: ;
    return (float10)0.5;
  case 1: ;
    return (float10)0.25;
  case 2: ;
    return (float10)0.125;
  case 3: ;
    return (float10)0.0625;
  case 4: ;
    goto switchD_00e52022_caseD_4;
  case -1: ;
    goto switchD_00e52022_caseD_ffffffff;
  }
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52060 @ 0x00e52060 (SporeApp(V2).c:1642392) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e52060_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  extern uint LAB_00e52546();
  extern uint LAB_00e5258e();
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  int in_EAX;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int unaff_ESI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  memset((void *)(unaff_ESI + 0x1204),0,0x34);
  fVar13 = 10000.0;
  *(undefined4 *)(unaff_ESI + 0x1238) = DAT_016b3c28;
  *(undefined4 *)(unaff_ESI + 0x123c) = DAT_016b3c2c;
  *(undefined4 *)(unaff_ESI + 0x1240) = DAT_016b3c30;
  *(undefined4 *)(unaff_ESI + 0x1244) = 0;
  fVar11 = *(float *)(unaff_ESI + 0x123c);
  pfVar5 = (float *)(unaff_ESI + 0x1244);
  local_c = *(float *)(unaff_ESI + 0x1238);
  iVar7 = 0;
  local_4 = *(float *)(unaff_ESI + 0x1240);
  local_20 = -ghidra_nanf;
  local_28 = -ghidra_nanf;
  local_2c = -ghidra_nanf;
  local_24 = -ghidra_nanf;
  local_18 = *(float *)(unaff_ESI + 0x1238);
  local_10 = *(float *)(unaff_ESI + 0x1240);
  *(undefined4 *)(unaff_ESI + 0x128c) = 0xffffffff;
  fVar12 = fVar11;
  if (3 < in_EAX) {
    pfVar4 = (float *)(param_1 + 0x38);
    do {
      if (*(char *)(pfVar4 + -0xe) == '\x01') {
        fVar2 = *pfVar4;
        if (pfVar4[-0xb] + fVar2 <= fVar12) {
          if (pfVar4[-0xb] - fVar2 < fVar11) {
            local_18 = pfVar4[-0xc];
            local_14 = pfVar4[-0xb];
            local_10 = pfVar4[-10];
            fVar11 = pfVar4[-0xb] - fVar2;
          }
        }
        else {
          local_c = pfVar4[-0xc];
          local_8 = pfVar4[-0xb];
          fVar12 = fVar2 + pfVar4[-0xb];
          local_4 = pfVar4[-10];
        }
      }
      if ((pfVar4[-0xd] == 1.68156e-44) && (fVar2 = pfVar4[-0xb], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 4) == '\x01') {
        fVar2 = pfVar4[0x12];
        if (pfVar4[7] + fVar2 <= fVar12) {
          if (pfVar4[7] - fVar2 < fVar11) {
            local_18 = pfVar4[6];
            local_14 = pfVar4[7];
            local_10 = pfVar4[8];
            fVar11 = pfVar4[7] - fVar2;
          }
        }
        else {
          local_c = pfVar4[6];
          local_8 = pfVar4[7];
          fVar12 = fVar2 + pfVar4[7];
          local_4 = pfVar4[8];
        }
      }
      if ((pfVar4[5] == 1.68156e-44) && (fVar2 = pfVar4[7], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 1;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 0x16) == '\x01') {
        fVar2 = pfVar4[0x24];
        if (pfVar4[0x19] + fVar2 <= fVar12) {
          if (pfVar4[0x19] - fVar2 < fVar11) {
            local_18 = pfVar4[0x18];
            local_14 = pfVar4[0x19];
            local_10 = pfVar4[0x1a];
            fVar11 = pfVar4[0x19] - fVar2;
          }
        }
        else {
          local_c = pfVar4[0x18];
          local_8 = pfVar4[0x19];
          fVar12 = fVar2 + pfVar4[0x19];
          local_4 = pfVar4[0x1a];
        }
      }
      if ((pfVar4[0x17] == 1.68156e-44) && (fVar2 = pfVar4[0x19], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 2;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 0x28) == '\x01') {
        fVar2 = pfVar4[0x36];
        if (pfVar4[0x2b] + fVar2 <= fVar12) {
          if (pfVar4[0x2b] - fVar2 < fVar11) {
            local_18 = pfVar4[0x2a];
            local_14 = pfVar4[0x2b];
            local_10 = pfVar4[0x2c];
            fVar11 = pfVar4[0x2b] - fVar2;
          }
        }
        else {
          local_c = pfVar4[0x2a];
          local_8 = pfVar4[0x2b];
          fVar12 = fVar2 + pfVar4[0x2b];
          local_4 = pfVar4[0x2c];
        }
      }
      if ((pfVar4[0x29] == 1.68156e-44) && (fVar2 = pfVar4[0x2b], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 3;
        fVar13 = fVar2;
      }
      iVar7 = iVar7 + 4;
      pfVar4 = pfVar4 + 0x48;
    } while (iVar7 < in_EAX + -3);
  }
  if (iVar7 < in_EAX) {
    pfVar4 = (float *)(param_1 + 0x38 + iVar7 * 0x48);
    do {
      if (*(char *)(pfVar4 + -0xe) == '\x01') {
        fVar2 = *pfVar4;
        if (pfVar4[-0xb] + fVar2 <= fVar12) {
          if (pfVar4[-0xb] - fVar2 < fVar11) {
            local_18 = pfVar4[-0xc];
            local_14 = pfVar4[-0xb];
            local_10 = pfVar4[-10];
            fVar11 = pfVar4[-0xb] - fVar2;
          }
        }
        else {
          local_c = pfVar4[-0xc];
          local_8 = pfVar4[-0xb];
          fVar12 = fVar2 + pfVar4[-0xb];
          local_4 = pfVar4[-10];
        }
      }
      if ((pfVar4[-0xd] == 1.68156e-44) && (fVar2 = pfVar4[-0xb], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7;
        fVar13 = fVar2;
      }
      iVar7 = iVar7 + 1;
      pfVar4 = pfVar4 + 0x12;
    } while (iVar7 < in_EAX);
  }
  iVar7 = 0;
  fVar13 = 0.0;
  *(float *)(unaff_ESI + 0x1238) = (local_18 + local_c) * 0.5;
  *(float *)(unaff_ESI + 0x123c) = (fVar11 + fVar12) * 0.5;
  *(float *)(unaff_ESI + 0x1240) = (local_10 + local_4) * 0.5;
  if (0 < in_EAX) {
    piVar8 = (int *)(param_1 + 4);
    do {
      piVar1 = (int *)(unaff_ESI + 0x1204 + *piVar8 * 4);
      fVar11 = local_28;
      fVar12 = local_24;
      if ((char)piVar8[-1] == '\x01') {
        *piVar1 = *piVar1 + 2;
        if ((float)piVar8[2] < 0.0) {
          iVar7 = *piVar8;
        }
        if ((*piVar8 == 5) && (fVar11 = fVar13, (float)piVar8[2] <= 0.0)) {
          local_20 = fVar13;
          fVar11 = local_28;
        }
      }
      else {
        *piVar1 = *piVar1 + 1;
        if ((((float)piVar8[2] <= 1000.0) && (*piVar8 == 5)) &&
           (fVar12 = fVar13, 0.0 < (float)piVar8[1])) {
          local_2c = fVar13;
          fVar12 = local_24;
        }
      }
      local_24 = fVar12;
      local_28 = fVar11;
      fVar11 = *(float *)(unaff_ESI + 0x1238) - (float)piVar8[1];
      fVar12 = *(float *)(unaff_ESI + 0x123c) - (float)piVar8[2];
      fVar2 = *(float *)(unaff_ESI + 0x1240) - (float)piVar8[3];
      local_1c = SQRT(fVar12 * fVar12 + fVar2 * fVar2 + fVar11 * fVar11) + (float)piVar8[0xd];
      pfVar4 = &local_1c;
      if (local_1c <= *pfVar5) {
        pfVar4 = pfVar5;
      }
      fVar13 = (float)((int)fVar13 + 1);
      piVar8 = piVar8 + 0x12;
      *pfVar5 = *pfVar4;
    } while ((int)fVar13 < in_EAX);
  }
  *(undefined4 *)(unaff_ESI + 0x1274) = 0;
  if ((local_24 == -ghidra_nanf) && (local_2c == -ghidra_nanf)) {
    if (local_28 != -ghidra_nanf) {
LAB_00e52546: ;
      *(float *)(unaff_ESI + 0x1278) = local_28;
      *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
      goto LAB_00e5255e;
    }
    if (local_20 == -ghidra_nanf) goto LAB_00e5258e;
    *(float *)(unaff_ESI + 0x1278) = local_20;
  }
  else {
    if (local_28 != -ghidra_nanf) goto LAB_00e52546;
LAB_00e5255e: ;
    if (local_2c != -ghidra_nanf) {
      *(float *)(unaff_ESI + 0x1278 + *(int *)(unaff_ESI + 0x1274) * 4) = local_2c;
      *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
    }
    if (local_24 == -ghidra_nanf) goto LAB_00e5258e;
    *(float *)(unaff_ESI + 0x1278 + *(int *)(unaff_ESI + 0x1274) * 4) = local_24;
  }
  *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
LAB_00e5258e: ;
  uVar9 = 1;
  local_20 = (float)(*(int *)(unaff_ESI + 0x1228) / 4 + (*(int *)(unaff_ESI + 0x122c) / 2) * 2 +
                    *(int *)(unaff_ESI + 0x1224) / 2);
  local_1c = 1.4013e-44;
  pfVar5 = &local_1c;
  if ((int)local_20 < 0xb) {
    pfVar5 = &local_20;
  }
  fVar11 = *pfVar5;
  *(float *)(unaff_ESI + 0x1284) = fVar11;
  if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 7)) {
    fVar12 = 0.0;
    if (fVar11 != 0.0) {
      local_20 = (float)(*(int *)(unaff_ESI + 0x1220) / 2 + (*(int *)(unaff_ESI + 0x121c) / 2) * 2 +
                         1 + *(int *)(unaff_ESI + 0x1218) / 2);
      local_1c = 1.4013e-44;
      pfVar5 = &local_1c;
      if ((int)local_20 < 0xb) {
        pfVar5 = &local_20;
      }
      fVar12 = *pfVar5;
    }
  }
  else {
    fVar12 = 0.0;
  }
  local_1c = 1.4013e-44;
  *(float *)(unaff_ESI + 0x1288) = fVar12;
  if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
    uVar3 = uVar9;
    if ((*(int *)(unaff_ESI + 0x120c) < 1) && (*(int *)(unaff_ESI + 0x1214) < 1)) {
      uVar3 = 0;
    }
    *(undefined1 *)(unaff_ESI + 0x1250) = uVar3;
    if ((*(int *)(unaff_ESI + 0x1210) < 1) && (*(int *)(unaff_ESI + 0x1214) < 1)) {
      uVar9 = 0;
    }
    *(undefined1 *)(unaff_ESI + 0x1251) = uVar9;
    *(bool *)(unaff_ESI + 0x1248) = 0 < *(int *)(unaff_ESI + 0x1220);
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x124c) = (float)fVar10;
    FUN_00743b50(&local_30);
    FUN_00e4ce40(&local_30);
    if (*(int *)(unaff_ESI + 0x122c) == 0) {
      if (*(int *)(unaff_ESI + 0x1228) == 0) {
        if (*(int *)(unaff_ESI + 0x1224) == 0) {
          *(undefined4 *)(unaff_ESI + 0x1258) = 0;
        }
        else {
          fVar10 = FUN_00e837c0();
          *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
        }
      }
      else {
        fVar10 = FUN_00e837c0();
        *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
      }
    }
    else {
      fVar10 = FUN_00e837c0();
      *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
    }
    uVar6 = (*(int *)(unaff_ESI + 0x122c) < 1) - 1 & 4 | (*(int *)(unaff_ESI + 0x1224) < 1) - 1 & 2
            | (uint)(0 < *(int *)(unaff_ESI + 0x1228));
    *(uint *)(unaff_ESI + 0x1254) = uVar6;
    if (uVar6 == 0) {
      *(undefined4 *)(unaff_ESI + 0x1254) = 1;
      FUN_00743b50(&param_2);
      iVar7 = FUN_00e4ce40(&param_2);
      *(undefined4 *)(unaff_ESI + 0x1258) = *(undefined4 *)(iVar7 + 0x90);
      FUN_00e82130((int *)&param_2);
    }
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1260) = (float)fVar10;
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x125c) = (float)fVar10;
    *(undefined4 *)(unaff_ESI + 0x1264) = 0;
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1268) = (float)fVar10;
    fVar10 = FUN_00e837c0();
    param_2 = (float)fVar10;
    *(int *)(unaff_ESI + 0x126c) = (int)ROUND(param_2);
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1270) = (float)fVar10;
    FUN_00e82130(&local_30);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e52960 @ 0x00e52960 (SporeApp(V2).c:1642769) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e52960_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e529b3();
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar5 = (int *)(iVar2 + 0x248);
LAB_00e529a8: ;
    if (*piVar5 != -1) goto LAB_00e529b3;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar5 = (int *)(iVar2 + 0x194);
    goto LAB_00e529a8;
  }
  piVar5 = (int *)(iVar2 + 0xe0);
LAB_00e529b3: ;
  if ((((*piVar5 != 0) || (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c))) && (unaff_ESI[0x91] != 0)
      ) && ((*(char *)((int)unaff_ESI + 0x112) != '\x01' && (*(int *)(iVar2 + 0xb4) == 2)))) {
    uVar4 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar3 = FUN_00e82130(&local_4);
  return uVar3 & 0xffffff00;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// sLevelAdd @ 0x00e52a40 (SporeApp(V2).c:1642832) [ci_lift, frame]
int sLevelAdd_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  param_1 = param_2 + param_1;
  local_4 = 0x13;
  param_2 = 0;
  piVar1 = &param_2;
  if (-1 < param_1) {
    piVar1 = &param_1;
  }
  if (0x13 < *piVar1) {
    piVar1 = &local_4;
  }
  return *piVar1;
}
#undef local_4

// FUN_00e53660 @ 0x00e53660 (SporeApp(V2).c:1643358) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e53660_ghidra(uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00e537cc();
  extern uint LAB_00e53842();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  if (param_2 == '\0') {
    uVar1 = ~param_1 & *(uint *)(DAT_016b3c04 + 0x515c);
  }
  else {
    uVar1 = *(uint *)(DAT_016b3c04 + 0x515c) | param_1;
  }
  FUN_006b5060(local_14);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),-0x2cfa357c,'\x01');
  if ((uVar1 & 1) == 0) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    iVar6 = -0x7e3d875;
  }
  else {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    iVar6 = 0x655200d;
  }
  FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar6);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),-0x2cfa357c,'\x01');
  uVar3 = SP_cString_c_str((int)&stack0xffffffe4);
  FUN_00806de0(piVar2,(char)uVar3);
  if (uVar1 == 0) {
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 0);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 0);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 0);
LAB_00e537cc: ;
    bVar5 = 0;
  }
  else {
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 1);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 1);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 1);
    if (uVar1 != 1) goto LAB_00e537cc;
    bVar5 = 1;
  }
  FUN_006a17e0(DAT_015fd918,0x387d0a8,bVar5);
  piVar2 = (int *)GetServer();
  if (param_1 == 2) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    if (cStack_c == '\0') {
LAB_00e53839: ;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    if (param_1 != 1) goto LAB_00e53842;
    if (cStack_c == '\0') {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x546bbb8,0,0);
      pcVar4 = *(code **)(*piVar2 + 0x14);
      goto LAB_00e53839;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x546bbb8,1,0);
    pcVar4 = *(code **)(*piVar2 + 0x14);
    uVar3 = 1;
  }
  (*pcVar4)(0x3867294,uVar3,0);
LAB_00e53842: ;
  *(uint *)(DAT_016b3c04 + 0x515c) = uVar1;
  SP_cString_cString((int *)&stack0xffffffd8);
  return;
}
#undef local_14
#undef cStack_c
#undef DAT_015fd918
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e539c0 @ 0x00e539c0 (SporeApp(V2).c:1643529)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e539c0(void)
{
  int iVar1;
  
  FUN_00e28a00(*(int *)(DAT_016b3c0c + 0x94));
  FUN_00e3c6f0(*(int *)(DAT_016b3c04 + 0x5158) == 5,0);
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),0);
  iVar1 = FUN_00b3d3f0();
  FUN_00e19010(iVar1);
  FUN_00e53660(2,'\x01');
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53f20 @ 0x00e53f20 (SporeApp(V2).c:1643795) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e53f20(void)
{
  void *this;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar2);
  FUN_00e82620((byte *)"ui_global_save",0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x1cd20f0,0,0);
  *(undefined1 *)(DAT_016b3c04 + 0x51da) = 1;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53f70 @ 0x00e53f70 (SporeApp(V2).c:1643814) [frame, vcall_this]
#undef DAT_015a7bac
#define DAT_015a7bac (*(undefined4 *)GIMG(0x15a7bac))
void FUN_00e53f70(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_10 = 0;
  if (0 < DAT_015a7bac) {
    piVar4 = &DAT_016b4178;
    do {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Cell/UI",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
      }
      piVar1 = (int *)*piVar4;
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      local_c[0] = DAT_015a7bb0;
      local_c[1] = 0x510a95b;
      local_c[2] = 0x40464100;
      cSPUILayout_Init((void *)*piVar4,local_c,'\x01',0x2edd95ca);
      FUN_00810590((void *)*piVar4,0);
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 1;
    } while (local_10 < DAT_015a7bac);
  }
  memset(&_Dst_016b4278,0,0x40);
  return;
}
#undef local_10
#undef local_c
#undef DAT_015a7bac
#define DAT_015a7bac (*(int *)GIMG(0x15a7bac))

// FUN_00e54270 @ 0x00e54270 (SporeApp(V2).c:1643955) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_015fd928
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(float *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(float *)GIMG(0x15a7d44))
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e54270_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  float unaff_EBX;
  uint uVar9;
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e53f70();
  uVar9 = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x24d) = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x935) = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x24e) = 0;
  DAT_016b3c0c[0x24f] = 0;
  DAT_016b3c0c[0x250] = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x936) = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x937) = 0;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x33] = DAT_016b3c28;
  puVar4[0x34] = DAT_016b3c2c;
  puVar4[0x35] = DAT_016b3c30;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x12] = DAT_015a7d3c;
  puVar4[0x13] = DAT_015a7d40;
  puVar4[0x14] = DAT_015a7d44;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x15] = DAT_015a7d3c;
  puVar4[0x16] = DAT_015a7d40;
  puVar4[0x17] = DAT_015a7d44;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x18] = DAT_015a7d3c;
  puVar4[0x19] = DAT_015a7d40;
  puVar4[0x1a] = DAT_015a7d44;
  DAT_016b3c0c[0x2e] = 0;
  DAT_016b3c0c[0x38] = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x39) = 0;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x3a] = DAT_016b3c28;
  puVar4[0x3b] = DAT_016b3c2c;
  puVar4[0x3c] = DAT_016b3c30;
  DAT_016b3c0c[0x2f] = 0x3f800000;
  puVar4 = DAT_016b3c0c;
  puVar3 = DAT_016b3c0c + 0x1e;
  *puVar3 = 0;
  puVar4[0x1f] = 0;
  puVar4[0x20] = 0x41a00000;
  puVar1 = DAT_016b3c0c;
  DAT_016b3c0c[0x1b] = *puVar3;
  puVar1[0x1c] = puVar4[0x1f];
  puVar1[0x1d] = puVar4[0x20];
  DAT_016b3c0c[0x21] = 0;
  Reset_e3af90(DAT_016b3c0c);
  DAT_016b3c0c[0x30] = 0;
  DAT_016b3c0c[0x31] = 0;
  DAT_016b3c0c[0x3f] = 0;
  DAT_016b3c0c[0x241] = 0;
  DAT_016b3c0c[0x240] = 0;
  DAT_016b3c0c[0x36] = 0;
  DAT_016b3c0c[0x37] = 0;
  local_1c[0] = EA_Hash_FNV1_String8((byte *)"GlobalUICell-3",0x811c9dc5,1);
  local_1c[1] = 0x510a95b;
  local_1c[2] = 0x40464100;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Cell/UI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar6 = (int *)DAT_016b3c0c[0x24];
  puVar4 = DAT_016b3c0c + 0x24;
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *puVar4 = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  cSPUILayout_Init((void *)DAT_016b3c0c[0x24],(int *)local_1c,'\x01',0x2edd95ca);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf0,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af0,'\x01');
  FUN_00e540b0(piVar5,piVar6,1);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf1,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af1,'\x01');
  FUN_00e540b0(piVar5,piVar6,1);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf2,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af2,'\x01');
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfStack_24 = (float *)ghidra_f2p((pfVar7[2] - *pfVar7));
  FUN_00806e40(piVar6,0);
  pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  pfStack_20 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfStack_24 = (float *)ghidra_f2p(((pfStack_20[2] - *pfStack_20) - ghidra_p2f((void *)(pfStack_24))));
  fStack_10 = *pfVar7 - ghidra_p2f((void *)(pfStack_24));
  fStack_c = pfVar7[1];
  fStack_8 = pfVar7[2];
  fStack_4 = pfVar7[3];
  (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_10);
  (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *pfStack_24 - unaff_EBX,pfStack_24[1]);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/Cell/UI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e00ec0(puVar4);
  }
  piVar6 = (int *)DAT_016b3c0c[0x26];
  puVar4 = DAT_016b3c0c + 0x26;
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *puVar4 = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  FUN_00e02430(DAT_016b3c0c[0x26]);
  pvVar8 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Cell/UI",0);
  if (pvVar8 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00e28a10(pvVar8,(int *)DAT_016b3c0c[0x24],(undefined4 *)&DAT_0148541c);
  }
  puVar1 = (undefined4 *)DAT_016b3c0c[0x25];
  puVar3 = DAT_016b3c0c + 0x25;
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *puVar3 = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_00e29c80((void *)DAT_016b3c0c[0x25]);
  FUN_00b72080(DAT_016b3c0c + 0x27,0x38,0x20);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],-1,'\x01');
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), &PTR_PTR_015a8418);
  piVar5 = (int *)FUN_00ff0420(DAT_016b3c0c[0x26]);
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), &PTR_PTR_015a8418);
  if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
     (GHIDRA_PART(uchar, fStack_10, 0) == '\0')) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (pvVar8 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_007b07e0(pvVar8,0xffffffff);
    }
    piVar6 = *(int **)(DAT_016b3c08 + 0x3c);
    puVar4 = (undefined4 *)(DAT_016b3c08 + 0x3c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *puVar4 = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    pfStack_20 = (float *)0xefbda3ff;
    local_1c[0] = 0x40464100;
    do {
      pfStack_24 = *(float **)((int)&DAT_015a8530 + uVar9);
      FUN_007b1e90((int *)&pfStack_24);
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0xc);
  }
  return;
}
#undef pfStack_24
#undef pfStack_20
#undef local_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_015fd928
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(undefined4 *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(undefined4 *)GIMG(0x15a7d44))
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e54880 @ 0x00e54880 (SporeApp(V2).c:1644149)
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e54880(uint *param_1)
{
  void *this;
  int iVar1;
  
  this = (void *)param_1[0xd];
  FUN_00810590(this,0);
  iVar1 = 0;
  do {
    if ((void *)(&DAT_016b4178)[iVar1] == this) {
      (&_Dst_016b4278)[iVar1] = 0;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  FUN_00b72260((void *)(DAT_016b3c0c + 0x9c),*param_1);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e549b0 @ 0x00e549b0 (SporeApp(V2).c:1644217) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c40
#undef DAT_016b3c0c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e549b0(void)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  FUN_00743b50(&local_54);
  iVar1 = FUN_00e4ce40(&local_54);
  local_50 = *(float *)(iVar1 + 0x68);
  FUN_00e82130(&local_54);
  local_4c = *(float *)(DAT_016b3c0c + 0x48) + *(float *)(DAT_016b3c0c + 0x6c) +
             DAT_015a7c40 * local_50;
  local_48 = *(float *)(DAT_016b3c0c + 0x4c) + *(float *)(DAT_016b3c0c + 0x70) +
             DAT_015a7c44 * local_50;
  local_44 = *(float *)(DAT_016b3c0c + 0x50) + *(float *)(DAT_016b3c0c + 0x74) +
             DAT_015a7c48 * local_50;
  FUN_01043580(&local_4c,(float *)(DAT_016b3c0c + 0x48),(float *)&DAT_015a7c34,local_40);
  FUN_007c5350(&DAT_016b42b8,50.0);
  FUN_007c4ba0(&DAT_016b42b8,0x3f800000);
  FUN_007c4bc0(&DAT_016b42b8,0x44fa0000);
  FUN_007c4c40(&DAT_016b42b8,local_40);
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_015a7c34
#undef DAT_015a7c40
#undef DAT_016b3c0c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e54d30 @ 0x00e54d30 (SporeApp(V2).c:1644324) [frame]
float * FUN_00e54d30(float *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00743b50(&local_14);
  piVar8 = (int *)thunk_FUN_00e823a0(param_2,&local_14);
  iVar6 = *piVar8;
  iVar13 = -1;
  iVar12 = -1;
  local_24 = 0;
  if (3 < iVar6) {
    iVar7 = piVar8[1];
    local_c = -0x1c - iVar7;
    local_8 = 4 - iVar7;
    iVar11 = -0x10;
    local_10 = -0x2c - iVar7;
    local_20 = -0x10;
    iVar10 = 2;
    pfVar9 = (float *)(iVar7 + 0x2c);
    do {
      fVar2 = pfVar9[-8];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_10 + (int)pfVar9;
        iVar13 = local_24;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar11 = local_10 + (int)pfVar9;
        iVar12 = local_24;
      }
      fVar2 = pfVar9[-4];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_c + (int)pfVar9;
        iVar13 = iVar10 + -1;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar12 = iVar10 + -1;
        iVar11 = local_c + (int)pfVar9;
      }
      fVar2 = *pfVar9;
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = (-0xc - iVar7) + (int)pfVar9;
        iVar13 = iVar10;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar11 = (-0xc - iVar7) + (int)pfVar9;
        iVar12 = iVar10;
      }
      fVar2 = pfVar9[4];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_8 + (int)pfVar9;
        iVar13 = iVar10 + 1;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar12 = iVar10 + 1;
        iVar11 = local_8 + (int)pfVar9;
      }
      local_24 = local_24 + 4;
      pfVar9 = pfVar9 + 0x10;
      iVar10 = iVar10 + 4;
    } while (local_24 < iVar6 + -3);
  }
  if (local_24 < iVar6) {
    local_8 = piVar8[1];
    iVar11 = iVar12 << 4;
    iVar10 = iVar13 << 4;
    pfVar9 = (float *)(local_24 * 0x10 + 0xc + local_8);
    do {
      fVar2 = *pfVar9;
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(iVar10 + 0xc + local_8), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        iVar10 = (int)pfVar9 + (-0xc - local_8);
        iVar13 = local_24;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar11 + 0xc + local_8))))) {
        iVar11 = (int)pfVar9 + (-0xc - local_8);
        iVar12 = local_24;
      }
      local_24 = local_24 + 1;
      pfVar9 = pfVar9 + 4;
    } while (local_24 < iVar6);
  }
  local_4 = piVar8;
  if ((iVar13 != -1) && (iVar12 != -1)) {
    iVar12 = iVar12 * 0x10;
    iVar13 = iVar13 * 0x10;
    fVar14 = SP_ilerp(*(float *)(piVar8[1] + 0xc + iVar13),*(float *)(piVar8[1] + 0xc + iVar12),
                          param_3);
    iVar6 = piVar8[1];
    local_4 = (int *)ghidra_f2p((float)fVar14);
    fVar2 = *(float *)(iVar6 + 4 + iVar13);
    fVar3 = *(float *)(iVar6 + 8 + iVar13);
    fVar4 = *(float *)(iVar6 + 4 + iVar12);
    fVar5 = *(float *)(iVar6 + 8 + iVar12);
    *param_1 = (*(float *)(iVar6 + iVar12) - *(float *)(iVar6 + iVar13)) * ghidra_p2f((void *)(local_4)) +
               *(float *)(iVar6 + iVar13);
    param_1[1] = (fVar4 - fVar2) * ghidra_p2f((void *)(local_4)) + fVar2;
    param_1[2] = (fVar5 - fVar3) * ghidra_p2f((void *)(local_4)) + fVar3;
    FUN_00e82130(&local_14);
    return param_1;
  }
  *param_1 = DAT_015a7bec;
  param_1[1] = DAT_015a7bf0;
  param_1[2] = DAT_015a7bf4;
  FUN_00e82130(&local_14);
  return param_1;
}
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e55080 @ 0x00e55080 (SporeApp(V2).c:1644463) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e55080_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  undefined4 **ppuStackY_2c;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  FUN_00743b50(&local_1c);
  iVar1 = FUN_00e4ce40(&local_1c);
  ppuStackY_2c = (undefined4 **)0xe550b1;
  FUN_00e54d30((float *)&local_18,*(uint **)(iVar1 + 0x40),*(float *)(DAT_016b3c04 + 0x514c));
  uVar4 = 3;
  pppuVar3 = &local_18;
  ppuStackY_2c = (undefined4 **)0xe550d0;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 0x44))((void *)(*(int *)(DAT_016b3c08 + 0x15c)));
  uStack_10 = local_1c;
  ppuStackY_2c = (undefined4 **)0xe550f9;
  local_18 = pppuVar3;
  uStack_14 = uVar4;
  piVar2 = (int *)FUN_0067de00();
  ppuStackY_2c = &local_18;
  (**(code **)(*piVar2 + 0xc4))((void *)(piVar2));
  FUN_00e82130((int *)&ppuStackY_2c);
  return;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef uStack_10
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e55120 @ 0x00e55120 (SporeApp(V2).c:1644497) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e55120_ghidra(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a841c,2,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8420,5,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8424,0xd,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8428,0x18,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161a8)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161cc)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), 0);
  piVar1 = (int *)SP_ModelManager();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)(DAT_016b3c08 + 0x161cc));
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), *(undefined4 *)(DAT_016b3c08 + 0x161c8));
  (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x15c)), 1);
  FUN_00e82500(1);
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),1);
  uVar2 = FUN_00e82620((byte *)"cell_motion",0);
  *(undefined4 *)(DAT_016b3c08 + 0x16208) = uVar2;
  uVar2 = FUN_00e82620((byte *)"cellgame_seed_music",0);
  *(undefined4 *)(DAT_016b3c08 + 0x16210) = uVar2;
  uVar2 = FUN_00e82620((byte *)"cell_amb",0);
  *(undefined4 *)(DAT_016b3c08 + 0x1620c) = uVar2;
  *(undefined4 *)(DAT_016b3c08 + 0x16254) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e553a0 @ 0x00e553a0 (SporeApp(V2).c:1644538) [regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e553a0(void *this, int param_1, int param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float *in_EAX;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  *(float *)this = DAT_016b3c28;
  *(float *)((int)this + 4) = DAT_016b3c2c;
  *(float *)((int)this + 8) = DAT_016b3c30;
  *in_EAX = DAT_016b3c28;
  in_EAX[1] = DAT_016b3c2c;
  iVar6 = 0;
  in_EAX[2] = DAT_016b3c30;
  if (3 < param_1) {
    piVar4 = (int *)(param_2 + 8);
    iVar5 = (param_1 - 4U >> 2) + 1;
    iVar6 = iVar5 * 4;
    do {
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[-2] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[-1] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = *piVar4 * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[1] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
    } while (iVar5 != 0);
  }
  for (; iVar6 < param_1; iVar6 = iVar6 + 1) {
    iVar5 = *(int *)(DAT_016b3c04 + 0x4108);
    iVar2 = *(int *)(param_2 + iVar6 * 4) * 0xc;
    fVar7 = *(float *)(iVar5 + 8 + iVar2);
    fVar1 = *(float *)(iVar5 + 0xc + iVar2);
    *(float *)this = *(float *)this + *(float *)(iVar5 + 4 + iVar2);
    *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
    *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
    iVar5 = *(int *)(DAT_016b3c04 + 0x4108);
    fVar7 = *(float *)(iVar5 + 0x4658 + iVar2);
    fVar1 = *(float *)(iVar5 + 0x465c + iVar2);
    *in_EAX = *in_EAX + *(float *)(iVar5 + 0x4654 + iVar2);
    in_EAX[1] = fVar7 + in_EAX[1];
    in_EAX[2] = fVar1 + in_EAX[2];
  }
  fVar7 = 1.0 / (float)param_1;
  *(float *)this = *(float *)this * fVar7;
  *(float *)((int)this + 4) = fVar7 * *(float *)((int)this + 4);
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * fVar7;
  *in_EAX = *in_EAX * fVar7;
  in_EAX[1] = fVar7 * in_EAX[1];
  in_EAX[2] = in_EAX[2] * fVar7;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e563e0 @ 0x00e563e0 (SporeApp(V2).c:1645016) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e563e0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x358) != -1) {
    FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  FUN_00e837c0();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56450 @ 0x00e56450 (SporeApp(V2).c:1645028)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e56450(int param_1)
{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 0x358);
  if (iVar1 != -1) {
    iVar2 = FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    fVar3 = *(float *)(&DAT_01483bc8 + iVar1 * 4) / *(float *)(&DAT_01483bc8 + iVar2 * 4);
    if (fVar3 <= 0.5) {
      return (float10)4.0;
    }
    if (fVar3 <= 1.0) {
      return (float10)4.0 - ((float10)fVar3 - (float10)0.5) * (float10)4.0;
    }
    if (fVar3 <= 2.0) {
      return (float10)2.0;
    }
    if (fVar3 <= 4.0) {
      return (float10)2.0 - ((float10)fVar3 - (float10)2.0) * (float10)0.5;
    }
  }
  return (float10)1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56510 @ 0x00e56510 (SporeApp(V2).c:1645057)
float10 FUN_00e56510(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x18c);
  if ((((iVar1 != 0x30) && (iVar1 != 0x12)) && (iVar1 != 0x14)) && (iVar1 != 0x13)) {
    iVar1 = FUN_00e51900((int)param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_00e83380(iVar1,-0x6736bd4b,&param_1);
      if ((char)uVar2 != '\0') {
        return (float10)param_1;
      }
    }
  }
  return (float10)1;
}

// FUN_00e56b50 @ 0x00e56b50 (SporeApp(V2).c:1645335) [frame]
void FUN_00e56b50(undefined4 param_1, uint param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  int iVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = FUN_00e4ce40(&local_4);
  if ((param_2 & 2) != 0) {
    FUN_00e837c0();
    FUN_00e82130(&local_4);
    return;
  }
  if ((param_2 & 9) == 0) {
    FUN_00e82130(&local_4);
    return;
  }
  FUN_00e513d0(*(float *)(iVar1 + 0xa0),*(float *)(iVar1 + 0xa4),param_3,*(float *)(iVar1 + 0xa8),
               *(float *)(iVar1 + 0xac));
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e56c30 @ 0x00e56c30 (SporeApp(V2).c:1645360) [ci_lift]
void FUN_00e56c30_ghidra(double param_1_, float *param_2, int *param_3, int *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  double dVar7;
  
  pfVar5 = param_2;
  fVar6 = 1.0 / param_1;
  fVar2 = *param_2;
  fVar1 = param_2[1];
  param_2 = (float *)ghidra_f2p((fVar6 * 127.999985));
  dVar7 = floor((double)(fVar2 * fVar6));
  piVar3 = param_3;
  fVar2 = (fVar2 - (float)dVar7 * param_1) * ghidra_p2f((void *)(param_2));
  iVar4 = (int)ROUND(fVar2);
  if (fVar2 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  *param_3 = iVar4;
  dVar7 = floor((double)(fVar6 * fVar1));
  fVar1 = (pfVar5[1] - (float)dVar7 * param_1) * ghidra_p2f((void *)(param_2));
  iVar4 = (int)ROUND(fVar1);
  if (fVar1 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  *param_4 = iVar4;
  param_1 = 0.0;
  pfVar5 = (float *)piVar3;
  if (*piVar3 < 1) {
    pfVar5 = &param_1;
  }
  if (0x80 < (int)*pfVar5) {
    pfVar5 = (float *)&DAT_01483c1c;
  }
  *piVar3 = (int)*pfVar5;
  param_1 = 0.0;
  pfVar5 = (float *)param_4;
  if (*param_4 < 1) {
    pfVar5 = &param_1;
  }
  if (0x80 < (int)*pfVar5) {
    *param_4 = 0x80;
    return;
  }
  *param_4 = (int)*pfVar5;
  return;
}

// FUN_00e56d40 @ 0x00e56d40 (SporeApp(V2).c:1645415) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e56d40_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00e56c30((float)DAT_016b3c04[1],param_2,&local_4,&local_8);
  local_4 = local_8 * 0x80 + local_4;
  iVar2 = *(int *)(*DAT_016b3c04 + 0x18);
  fVar1 = (float)DAT_016b3c04[2];
  *param_1 = *(float *)(iVar2 + local_4 * 0xc) * fVar1;
  param_1[1] = *(float *)(iVar2 + local_4 * 0xc + 4) * fVar1;
  param_1[2] = fVar1 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57170 @ 0x00e57170 (SporeApp(V2).c:1645589) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57170_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint in_EAX;
  int iVar1;
  float in_XMM0_Da;
  
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  *(float *)(iVar1 + 0xb4) =
       (1.7320508 / (*(float *)(DAT_016b3c04 + 0x514c) / *(float *)(DAT_016b3c04 + 0x5150))) *
       param_1;
  FUN_00e4f9d0(*(uint **)(iVar1 + 0x108));
  in_XMM0_Da = *(float *)(iVar1 + 0xb4) * *(float *)(iVar1 + 0xb4) * in_XMM0_Da;
  *(float *)(iVar1 + 0xb8) = in_XMM0_Da;
  *(float *)(iVar1 + 0xbc) = 1.0 / in_XMM0_Da;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57340 @ 0x00e57340 (SporeApp(V2).c:1645683) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e57340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = DAT_016b3c04;
  iVar2 = *(int *)(param_1 + 0x358);
  if (iVar2 == -1) {
    iVar2 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar4 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar4 <= iVar1);
    }
    piVar4 = &DAT_01483c0c + iVar5 * 7;
  }
  local_8[1] = 4;
  local_8[0] = 0;
  piVar3 = &param_1;
  if ((iVar2 - *piVar4) + 2 < 1) {
    piVar3 = local_8;
  }
  if (4 < *piVar3) {
    piVar3 = local_8 + 1;
  }
  return *piVar3;
}
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e573e0 @ 0x00e573e0 (SporeApp(V2).c:1645728) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e573e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  void **ppvVar4;
  void *extraout_ECX;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar1 = DAT_016b3c04;
  iVar2 = *(int *)(param_1 + 0x358);
  local_4 = this;
  if (iVar2 == -1) {
    iVar2 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    this = extraout_ECX;
  }
  iVar3 = *(int *)(param_2 + 0x358);
  if (iVar3 == -1) {
    iVar3 = FUN_00e4ee60(this,*(int *)(*(int *)(iVar1 + 0x5190) + 0x1c));
  }
  param_1 = (iVar3 - iVar2) + 2;
  local_4 = (void *)0x4;
  param_2 = 0;
  ppvVar4 = (void **)&param_1;
  if (param_1 < 1) {
    ppvVar4 = (void **)&param_2;
  }
  if (4 < (int)*ppvVar4) {
    ppvVar4 = &local_4;
  }
  return (int)*ppvVar4;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57460 @ 0x00e57460 (SporeApp(V2).c:1645765)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57460(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint3 uVar7;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  iVar4 = param_1;
  uVar7 = (uint3)((uint)*(int *)(param_1 + 0x108) >> 8);
  if (*(int *)(param_1 + 0x108) == param_2[0x42]) {
    return CONCAT31(uVar7,1);
  }
  if ((*(char *)(param_1 + 0x112) == '\x01') || (*(char *)((int)param_2 + 0x112) == '\x01')) {
    return (uint)uVar7 << 8;
  }
  FUN_00743b50(&param_1);
  iVar3 = thunk_FUN_00e823a0(*(uint **)(iVar4 + 0x108),&param_1);
  iVar1 = DAT_016b3c04;
  if ((*(char *)(iVar3 + 0x301) == '\x01') && (*piVar2 == *(int *)(DAT_016b3c04 + 0x411c))) {
    iVar4 = FUN_00e57340(iVar4);
    if (iVar4 == 1) goto LAB_00e57532;
  }
  if ((*(char *)(iVar3 + 0x300) == '\x01') && (*piVar2 == *(int *)(iVar1 + 0x411c))) {
LAB_00e57532: ;
    uVar5 = FUN_00e82130(&param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (*(int *)(iVar3 + 0x2fc) != 0) {
    FUN_00743b50(&param_2);
    iVar4 = thunk_FUN_00e823a0((uint *)piVar2[0x42],&param_2);
    if ((*(int *)(iVar4 + 0x2fc) != 0) && (*(int *)(iVar3 + 0x2fc) == *(int *)(iVar4 + 0x2fc))) {
      FUN_00e82130((int *)&param_2);
      goto LAB_00e57532;
    }
    FUN_00e82130((int *)&param_2);
  }
  uVar6 = FUN_00e82130(&param_1);
  return uVar6 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e576f0 @ 0x00e576f0 (SporeApp(V2).c:1645901) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e576f0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e57744();
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(unaff_ESI + 0x108),&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e57739: ;
    if (*piVar3 != -1) goto LAB_00e57744;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e57739;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e57744: ;
  switch(*piVar3) {
  case 0x1006: ;
    FUN_00e575f0(unaff_ESI,param_1);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57a10 @ 0x00e57a10 (SporeApp(V2).c:1646051) [ci_lift, unknown_ret]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e57a10_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x174) = param_2;
  if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 != 0) {
      iVar2 = FUN_00e83470(iVar1,param_2);
      *(int *)(iVar1 + 0x174) = iVar2;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e57ce0 @ 0x00e57ce0 (SporeApp(V2).c:1646190) [ci_lift]
bool FUN_00e57ce0_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00e57340(param_1);
  if ((iVar1 != 1) && (*(int *)(param_1 + 0xfc) != 0)) {
    uVar2 = FUN_00e52960();
    return (char)uVar2 != '\0';
  }
  return false;
}

// FUN_00e57e10 @ 0x00e57e10 (SporeApp(V2).c:1646238) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57e10(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    local_10[2] = iVar2 + -1;
    local_10[3] = 0x13;
    local_10[1] = 0;
    piVar3 = local_10 + 1;
    if (-1 < iVar2 + -1) {
      piVar3 = local_10 + 2;
    }
    if (0x13 < *piVar3) {
      piVar3 = local_10 + 3;
    }
    if (*(int *)(uVar1 + 0x358) != *piVar3) {
      FUN_00743b50(local_10);
      iVar2 = thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),local_10);
      if (*(uint **)(iVar2 + 0xd4) != (uint *)0x0) {
        FUN_00e50680(*(uint **)(iVar2 + 0xd4),param_2);
      }
      FUN_00e82130(local_10);
    }
  }
  return;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57ec0 @ 0x00e57ec0 (SporeApp(V2).c:1646273) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57ec0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x6ccefaf0;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define acStack_10 GHIDRA_FARR(char, [16], 0x10)
  
  iVar5 = 2;
  do {
    if (((iVar5 != 3) && (iVar5 != 9)) &&
       (piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar5 + -0x6ccefb00,'\x01'),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xb);
  acStack_10[0] = '\0';
  acStack_10[1] = '\0';
  acStack_10[2] = '\0';
  acStack_10[3] = '\0';
  acStack_10[4] = '\0';
  acStack_10[5] = '\0';
  acStack_10[6] = '\0';
  acStack_10[7] = '\0';
  acStack_10[8] = '\0';
  acStack_10[9] = '\0';
  acStack_10[10] = '\0';
  acStack_10[0xb] = '\0';
  acStack_10[0xc] = 0;
  FUN_00e57e10(*(uint *)(param_1 + 4),(int)acStack_10);
  iVar4 = 0;
  iStack_14 = 0x34;
  iVar5 = -0x6ccefb00;
  do {
    if (((&stack0x6ccefaf0)[iVar5] != '\0') &&
       (*(int *)(iStack_14 + *(int *)(DAT_016b3c04 + 0x5190)) == 0)) {
      if (1 < iVar4) {
        return;
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar5,'\x01');
      piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar4 + -0x6ccefc00,'\x01');
      iVar1 = *piVar2;
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(iVar1 + 0x60))();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      iVar4 = iVar4 + 1;
    }
    iStack_14 = iStack_14 + 4;
    iVar1 = iVar5 + 0x6ccefb01;
    iVar5 = iVar5 + 1;
  } while (iVar1 < 0xd);
  return;
}
#undef iStack_14
#undef acStack_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57fd0 @ 0x00e57fd0 (SporeApp(V2).c:1646333) [code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57fd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e5805e();
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(float *)(param_1 + 0x2c) <= 0.0) || (*(char *)(param_1 + 0x30) == '\0')) {
LAB_00e5805e: ;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccefc16,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
  }
  else {
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x679b833);
    if (iVar3 != 0) goto LAB_00e5805e;
    FUN_00e57ec0(param_1);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccefc16,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      fStack_4 = *(float *)(param_1 + 0x2c) * 255.0;
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), (int)ROUND(fStack_4) << 0x18 | 0xffffff);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccef1b6,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), (int)ROUND(*(float *)(param_1 + 0x20) * 255.0) << 0x18 | 0xffffff)
    ;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df3,'\x01');
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 4));
  if (uVar4 != 0) {
    iVar3 = FUN_00e57340(uVar4);
    if (iVar3 == 4) {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df4,'\x01');
      iVar3 = 0x26e0df0;
      goto LAB_00e5811f;
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df0,'\x01');
  iVar3 = 0x26e0df4;
LAB_00e5811f: ;
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar3,'\x01');
  fVar1 = *(float *)(param_1 + 8);
  if (piVar5 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_10);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df2,'\x01');
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df1,'\x01');
  fVar1 = *(float *)(param_1 + 0x14);
  if (piVar5 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_10);
  }
  fVar1 = *(float *)(param_1 + 0x1c);
  if (piVar6 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &uStack_10);
  }
  FUN_00e504b0(piVar5,*(float *)(param_1 + 0x10));
  FUN_00e504b0(piVar6,*(float *)(param_1 + 0x18));
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e582c0 @ 0x00e582c0 (SporeApp(V2).c:1646426) [frame, vcall_this]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e582c0(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(char *)(DAT_016b3c04 + 0x5169) == '\x01') {
    FUN_00e54880(param_1);
    return;
  }
  local_18 = param_2 * 4.0;
  pfVar6 = (float *)(param_1 + 0xb);
  fVar8 = (float)param_1[0xb] - local_18;
  *pfVar6 = fVar8;
  local_14 = 1.0;
  local_10 = 0.0;
  if (0.0 <= fVar8) {
    local_10 = fVar8;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  *pfVar6 = local_10;
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  if (uVar3 == 0) {
    pfVar1 = (float *)(param_1 + 8);
    *pfVar1 = (float)param_1[8] - local_18;
    if ((char)param_1[0xc] != '\0') {
      if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
        pfVar6 = pfVar1;
      }
      *pfVar1 = *pfVar6;
    }
    FUN_00e57fd0((int)param_1);
    if (0.0 < *pfVar1) {
      return;
    }
    FUN_00e54880(param_1);
    return;
  }
  fVar9 = (float)*(int *)(uVar3 + 0x244) * 0.16666667;
  fVar8 = (float)param_1[2];
  param_1[3] = (uint)fVar9;
  if (fVar8 < fVar9) {
    param_1[5] = (uint)fVar9;
    param_1[7] = (uint)fVar9;
  }
  if (0.0 < (float)param_1[10]) {
    param_1[10] = (uint)((float)param_1[10] - param_2);
    goto LAB_00e58561;
  }
  fVar2 = (float)param_1[8];
  pfVar1 = (float *)(param_1 + 8);
  if ((1.0 <= fVar2) || (fVar8 == fVar9)) {
    if (fVar8 < fVar9) {
      if (0.0 < (float)param_1[4]) {
        local_14 = (float)param_1[4] - local_18;
        param_1[4] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[4] = (uint)(float)fVar7;
      }
      if (1.0 <= (float)param_1[6]) {
        fVar8 = param_2 * 2.0 + (float)param_1[2];
        param_1[2] = (uint)fVar8;
        if ((float)param_1[3] <= fVar8) {
          param_1[2] = param_1[3];
        }
      }
      else {
        local_14 = (float)param_1[6] + local_18;
        param_1[6] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[6] = (uint)(float)fVar7;
      }
      goto LAB_00e58561;
    }
    if (fVar8 <= fVar9) {
      if (fVar8 != fVar9) goto LAB_00e58561;
      local_14 = (float)param_1[6];
      if ((local_14 <= 0.0) || ((float)param_1[7] <= fVar8)) {
        if ((float)param_1[9] <= 0.0) {
          *pfVar1 = fVar2 - local_18;
          if ((char)param_1[0xc] != '\0') {
            if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
              pfVar6 = pfVar1;
            }
            *pfVar1 = *pfVar6;
          }
          if (*pfVar1 <= 0.0) {
            FUN_00e54880(param_1);
            return;
          }
          goto LAB_00e58561;
        }
        if (1.0 <= fVar2) {
          param_1[9] = (uint)((float)param_1[9] - param_2);
          goto LAB_00e58561;
        }
        goto LAB_00e58419;
      }
      local_14 = (float)param_1[4] - param_2;
      param_1[4] = (uint)local_14;
    }
    else {
      fVar8 = (float)param_1[6];
      if (0.0 < fVar8) {
        local_14 = fVar8 - local_18;
        param_1[6] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[6] = (uint)(float)fVar7;
      }
      if ((1.0 <= (float)param_1[4]) ||
         ((float)param_1[5] < (float)param_1[2] || (float)param_1[5] == (float)param_1[2])) {
        param_1[4] = 0x3f800000;
        if (0.0 >= fVar8) {
          fVar8 = (float)param_1[2] - param_2 * 2.0;
          param_1[2] = (uint)fVar8;
          if (fVar8 <= (float)param_1[3]) {
            param_1[2] = param_1[3];
          }
        }
        goto LAB_00e58561;
      }
      local_14 = (float)param_1[4] + local_18;
      param_1[4] = (uint)local_14;
    }
    fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
    param_1[4] = (uint)(float)fVar7;
  }
  else {
    local_14 = fVar2 + local_18;
LAB_00e58419: ;
    *pfVar1 = fVar2 + local_18;
    fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
    *pfVar1 = (float)fVar7;
    if ((char)param_1[0xc] != '\0') {
      if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
        pfVar6 = pfVar1;
      }
      *pfVar1 = *pfVar6;
    }
  }
LAB_00e58561: ;
  iVar4 = FUN_00e57340(uVar3);
  if (iVar4 == 4) {
    local_10 = *(float *)(uVar3 + 0x4c);
    local_c = *(float *)(uVar3 + 0x50);
    local_8 = *(float *)(uVar3 + 0x54);
  }
  else {
    fVar8 = *(float *)(uVar3 + 0x58);
    local_10 = *(float *)(uVar3 + 0x4c) + DAT_015a7c34 * fVar8 * 0.8;
    local_c = *(float *)(uVar3 + 0x50) + DAT_015a7c38 * fVar8 * 0.8;
    local_8 = *(float *)(uVar3 + 0x54) + DAT_015a7c3c * fVar8 * 0.8;
  }
  FUN_00e50750(&local_10,&local_18,&local_14);
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0xd],-0x6ccef1b6,'\x01');
  (**(code **)(*piVar5 + 100))((void *)(piVar5), local_18,local_14);
  FUN_00e57fd0((int)param_1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58730 @ 0x00e58730 (SporeApp(V2).c:1646602) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e58730(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  uint *puVar5;
  float fVar6;
  float fVar7;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x18ac46e,'\x01');
  if (uVar1 == 0) {
    if ((piVar2 == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x665fe90,0), piVar3 == (int *)0x0))
    goto LAB_00e58824;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar6 = pfVar4[3] - pfVar4[1];
    fVar7 = (pfVar4[2] - *pfVar4) * 0.0;
  }
  else {
    local_4 = (float)*(int *)(uVar1 + 0x244) * 0.16666667;
    if ((piVar2 == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x665fe90,0), piVar3 == (int *)0x0))
    goto LAB_00e58824;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar6 = pfVar4[3] - pfVar4[1];
    fVar7 = (pfVar4[2] - *pfVar4) * local_4;
  }
  (**(code **)(*piVar2 + 0x74))((void *)(piVar2), fVar7,fVar6);
LAB_00e58824: ;
  uStack_8 = FUN_00e31100();
  puVar5 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&uStack_8);
  while (puVar5 != (uint *)0x0) {
    FUN_00e582c0(puVar5,param_1);
    puVar5 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&uStack_8);
  }
  return;
}
#undef uStack_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e58890 @ 0x00e58890 (SporeApp(V2).c:1646647)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58890(uint param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar1 != 0) && (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2), uVar2 != 0)) {
    *(undefined1 *)(uVar1 + 0x18a) = 1;
    *(undefined1 *)(uVar1 + 0x17f) = 1;
    *(undefined1 *)(uVar1 + 0x17c) = 1;
    *(undefined1 *)(uVar1 + 0x17b) = 1;
    *(undefined1 *)(uVar1 + 0x17e) = 1;
    *(uint *)(uVar2 + 400) = param_1;
    *(undefined1 *)(uVar2 + 0x17f) = 1;
    *(undefined1 *)(uVar2 + 0x178) = 1;
    *(undefined1 *)(uVar2 + 0x17c) = 1;
    FUN_00e57a10(uVar2,param_3);
    uVar3 = *(undefined4 *)(uVar1 + 0x18c);
    switch(uVar3) {
    case 0: ;
    case 1: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1d: ;
    case 0x30: ;
      *(undefined4 *)(uVar1 + 0x18c) = 0x1e;
      uVar3 = FUN_00e57a10(uVar1,param_3);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58980 @ 0x00e58980 (SporeApp(V2).c:1646687) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e58980(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
#define local_64 GHIDRA_FARR(int, [25], 0x64)
  
  iVar2 = DAT_016b3c04;
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    iVar1 = FUN_00e57340((int)param_2);
    switch(iVar1) {
    case 0: ;
    case 1: ;
      goto switchD_00e589ab_caseD_0;
    case 2: ;
      return (*(int *)(*(int *)(iVar2 + 0x5190) + 0x7c) != 2) + 2;
    case 3: ;
    case 4: ;
switchD_00e589ab_caseD_3: ;
      return 1;
    default: ;
switchD_00e589ab_default: ;
      return 0;
    }
  }
  if (*param_2 != *(int *)(DAT_016b3c04 + 0x411c)) {
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    local_64[3] = 0;
    local_64[4] = 0;
    local_64[5] = 6;
    local_64[6] = 2;
    local_64[7] = 1;
    local_64[8] = 0;
    local_64[9] = 0;
    local_64[10] = 6;
    local_64[0xb] = 6;
    local_64[0xc] = 2;
    local_64[0xd] = 0;
    local_64[0xe] = 0;
    local_64[0xf] = 6;
    local_64[0x10] = 6;
    local_64[0x11] = 6;
    local_64[0x12] = 2;
    local_64[0x13] = 0;
    local_64[0x14] = 6;
    local_64[0x15] = 6;
    local_64[0x16] = 6;
    local_64[0x17] = 6;
    local_64[0x18] = 2;
    iVar2 = FUN_00e57340((int)param_1);
    iVar1 = FUN_00e57340((int)param_2);
    return local_64[iVar2 * 5 + iVar1];
  }
  iVar2 = FUN_00e57340((int)param_1);
  switch(iVar2) {
  case 0: ;
  case 1: ;
    goto switchD_00e589ab_caseD_3;
  case 2: ;
    return 2;
  case 3: ;
    return 3;
  case 4: ;
switchD_00e589ab_caseD_0: ;
    return 6;
  default: ;
    goto switchD_00e589ab_default;
  }
}
#undef local_64
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59170 @ 0x00e59170 (SporeApp(V2).c:1647079)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59170(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 7;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e593b0 @ 0x00e593b0 (SporeApp(V2).c:1647209)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e593b0(uint param_1, undefined4 param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  switch(*(undefined4 *)(uVar1 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x30: ;
    *(undefined4 *)(uVar1 + 0x18c) = 0x1c;
    *(undefined4 *)(uVar1 + 0x1a0) = *param_4;
    *(undefined4 *)(uVar1 + 0x1a4) = param_4[1];
    *(undefined4 *)(uVar1 + 0x1a8) = param_4[2];
    uVar1 = FUN_00e57a10(uVar1,param_3);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59ee0 @ 0x00e59ee0 (SporeApp(V2).c:1647776) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
void FUN_00e59ee0(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e4ebe0(DAT_016b3c04[0x1042]);
  iVar4 = 0;
  iVar5 = 0x18e74;
  do {
    iVar2 = DAT_016b3c04[0x1042] + iVar4;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x465c) = 0;
    *(undefined4 *)(iVar2 + 0xd2fc) = 0;
    *(undefined4 *)(iVar2 + 0x1194c) = 0;
    pfVar1 = (float *)(iVar2 + 4);
    fVar7 = *(float *)(iVar2 + 0xd2f8) * param_1 + *(float *)(iVar2 + 0x4658);
    fVar6 = *(float *)(iVar2 + 0x4654) + *(float *)(iVar2 + 0xd2f4) * param_1;
    *(float *)(iVar2 + 0x4654) = fVar6;
    *(float *)(iVar2 + 0x4658) = fVar7;
    fVar8 = *(float *)(iVar2 + 0x465c) + param_1 * *(float *)(iVar2 + 0xd2fc);
    *(float *)(iVar2 + 0x465c) = fVar8;
    fVar7 = fVar7 * param_1 + *(float *)(iVar2 + 0x11948) + *(float *)(iVar2 + 8);
    fVar6 = *pfVar1 + fVar6 * param_1 + *(float *)(iVar2 + 0x11944);
    *pfVar1 = fVar6;
    *(float *)(iVar2 + 8) = fVar7;
    *(float *)(iVar2 + 0xc) =
         fVar8 * param_1 + *(float *)(iVar2 + 0x1194c) + *(float *)(iVar2 + 0xc);
    if (((((fVar6 < DAT_016b3c88) || (DAT_016b3c94 < fVar6)) || (fVar7 < DAT_016b3c8c)) ||
        (DAT_016b3c98 < fVar7)) && (*(int *)(iVar5 + DAT_016b3c04[0x1042]) == 0)) {
      if (DAT_016b3c88 <= fVar6) {
        if (DAT_016b3c94 < fVar6) {
          *pfVar1 = fVar6 - (DAT_016b3c94 - DAT_016b3c88);
        }
      }
      else {
        *pfVar1 = (DAT_016b3c94 - DAT_016b3c88) + fVar6;
      }
      if (DAT_016b3c8c <= fVar7) {
        if (DAT_016b3c98 < fVar7) {
          *(float *)(iVar2 + 8) = fVar7 - (DAT_016b3c98 - DAT_016b3c8c);
        }
      }
      else {
        *(float *)(iVar2 + 8) = (DAT_016b3c98 - DAT_016b3c8c) + fVar7;
      }
      FUN_00e56c30((float)DAT_016b3c04[1],pfVar1,&local_10,&local_14);
      local_4 = (float)DAT_016b3c04[2];
      iVar3 = local_14 * 0x80 + local_10;
      local_c = local_4 * *(float *)(*(int *)(*DAT_016b3c04 + 0x18) + iVar3 * 0xc);
      local_8 = local_4 * *(float *)(*(int *)(*DAT_016b3c04 + 0x18) + 4 + iVar3 * 0xc);
      local_4 = local_4 * 0.0;
      *(float *)(iVar2 + 0x4654) = local_c;
      *(float *)(iVar2 + 0x4658) = local_8;
      *(float *)(iVar2 + 0x465c) = local_4;
    }
    iVar5 = iVar5 + 4;
    iVar4 = iVar4 + 0xc;
  } while (iVar5 < 0x1a5e4);
  memset((void *)(DAT_016b3c04[0x1042] + 0xd2f4),0,18000);
  memset((void *)(DAT_016b3c04[0x1042] + 0x11944),0,18000);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e5a1a0 @ 0x00e5a1a0 (SporeApp(V2).c:1647853) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5a1a0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((unaff_ESI[0x92] != 0) && (unaff_ESI[0xd7] != *(uint *)(DAT_016b3c04 + 0x4100))) {
    fVar1 = (float)unaff_ESI[0x16];
    if (fVar1 < 2.0) {
      if (fVar1 < 1.0) {
        if (fVar1 < 0.3) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 3;
    }
    if (unaff_ESI[0x93] != uVar3) {
      FUN_00743b50(&local_4);
      puVar2 = (undefined4 *)thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
      FUN_00743b50(&local_8);
      thunk_FUN_00e823a0((uint *)*puVar2,&local_8);
      if ((puVar2[0x2d] != 0) && (puVar2[0x2d] != 5)) {
        FUN_00e51a40((int *)&DAT_016ae800,*unaff_ESI,(int *)(unaff_ESI + 0x94),unaff_ESI[0x93]);
        unaff_ESI[0x93] = uVar3;
      }
      FUN_00e82130(&local_8);
      FUN_00e82130(&local_4);
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5a430 @ 0x00e5a430 (SporeApp(V2).c:1647930) [ci_lift, frame, reloc_const]
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e5a430_ghidra(int param_1, undefined4 *param_2, double param_3_)
{
  GHIDRA_FRAME(0x630);
  float param_3 = (float)param_3_;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
#define local_62c GHIDRA_FVAR(int, 0x62c)
#define local_628 GHIDRA_FVAR(int, 0x628)
#define local_624 GHIDRA_FARR(float, [9], 0x624)
#define local_600 GHIDRA_FARR(float, [192], 0x600)
#define local_300 GHIDRA_FARR(float, [192], 0x300)
  
  FUN_00e5a1a0();
  if (*(char *)(param_2 + 0x2b) == '\0') {
    iVar3 = *(int *)(param_1 + 0x250);
    if (iVar3 == 1) {
      puVar5 = &DAT_016b3dac;
      puVar8 = (undefined4 *)(param_1 + 0x24);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      return;
    }
    if (*(int *)(param_1 + 0x248) != 0) {
      if (0 < iVar3) {
        pfVar1 = local_600;
        piVar2 = (int *)(param_1 + 0x254);
        iVar6 = iVar3;
        do {
          pfVar9 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + *piVar2 * 0xc);
          *pfVar1 = *pfVar9;
          pfVar1[1] = pfVar9[1];
          pfVar1[2] = pfVar9[2];
          piVar2 = piVar2 + 1;
          pfVar1 = pfVar1 + 3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_00743b50(&local_62c);
      thunk_FUN_00e823a0((uint *)*param_2,&local_62c);
      FUN_00e85dc0(iVar3,(float *)(&DAT_016ad6c0 + *(int *)(param_1 + 0x24c) * 0x300),((int)GIMG(0x1482c18)),
                   (float *)(&DAT_016ae2c0 + *(int *)(param_1 + 0x24c) * 0x144),(int)local_600,
                   *(float *)(param_1 + 0x58),0.0,(int)local_300,local_624,(float *)(param_1 + 0x24)
                  );
      fVar10 = FUN_00e5a2a0((float *)(param_1 + 0x5c),local_624,param_3);
      *(float *)(param_1 + 0x1d0) = (float)fVar10;
      *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 2;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
      pfVar1 = local_624;
      pfVar9 = (float *)(param_1 + 0x5c);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar9 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar9 = pfVar9 + 1;
      }
      iVar4 = 0;
      iVar6 = iVar4;
      if (3 < iVar3) {
        iVar7 = (iVar3 - 4U >> 2) + 1;
        iVar6 = iVar7 * 4;
        piVar2 = (int *)(param_1 + 600);
        do {
          fVar11 = *(float *)((int)local_300 + iVar4) - *(float *)((int)local_600 + iVar4);
          fVar12 = *(float *)((int)local_300 + iVar4 + 4) - *(float *)((int)local_600 + iVar4 + 4);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[-1] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0xc) -
                   *(float *)((int)local_600 + iVar4 + 0xc);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x10) -
                   *(float *)((int)local_600 + iVar4 + 0x10);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + *piVar2 * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0x18) -
                   *(float *)((int)local_600 + iVar4 + 0x18);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x1c) -
                   *(float *)((int)local_600 + iVar4 + 0x1c);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[1] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0x24) -
                   *(float *)((int)local_600 + iVar4 + 0x24);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x28) -
                   *(float *)((int)local_600 + iVar4 + 0x28);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[2] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          piVar2 = piVar2 + 4;
          iVar4 = iVar4 + 0x30;
          iVar7 = iVar7 + -1;
          local_628 = iVar6;
        } while (iVar7 != 0);
      }
      if (iVar6 < iVar3) {
        iVar4 = iVar6 * 0xc;
        piVar2 = (int *)(param_1 + 0x254 + iVar6 * 4);
        iVar3 = iVar3 - iVar6;
        do {
          fVar11 = *(float *)((int)local_300 + iVar4) - *(float *)((int)local_600 + iVar4);
          fVar12 = *(float *)((int)local_300 + iVar4 + 4) - *(float *)((int)local_600 + iVar4 + 4);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + *piVar2 * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          piVar2 = piVar2 + 1;
          iVar4 = iVar4 + 0xc;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_00e82130(&local_62c);
    }
  }
  return;
}
#undef local_62c
#undef local_628
#undef local_624
#undef local_600
#undef local_300
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e5a850 @ 0x00e5a850 (SporeApp(V2).c:1648073)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5a850(int param_1, float *param_2, uint *param_3, uint *param_4)
{
  uint uVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = FUN_00e51ff0(param_1);
  fVar3 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + param_1 * 4) /
                        (float10)*(float *)(DAT_016b3c04 + 0x514c)) * fVar2 * (float10)0.85);
  uVar1 = (int)ROUND(*param_2 * fVar3 * 128.0) & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  *param_3 = uVar1;
  uVar1 = (int)ROUND(param_2[1] * fVar3 * 128.0) & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  *param_4 = uVar1;
  if ((int)*param_3 < 1) {
    *param_3 = *param_3 + 0x80;
  }
  if ((int)*param_4 < 1) {
    *param_4 = *param_4 + 0x80;
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5aa20 @ 0x00e5aa20 (SporeApp(V2).c:1648155) [frame]
void FUN_00e5aa20(int *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = param_3;
  pfVar4 = param_2;
  piVar3 = param_1;
  *param_1 = param_3[1];
  puVar1 = (uint *)(param_1 + 3);
  FUN_00e5a850(*param_3,param_2,(uint *)(param_1 + 1),puVar1);
  local_c = pfVar4[3] - *pfVar4;
  local_8 = pfVar4[4] - pfVar4[1];
  local_4 = pfVar4[5] - pfVar4[2];
  FUN_00e5a850(*piVar5,&local_c,(uint *)&param_3,(uint *)&param_1);
  uVar2 = *puVar1;
  piVar3[2] = piVar3[1] + (int)param_3;
  piVar3[4] = uVar2 + (int)param_1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e5acf0 @ 0x00e5acf0 (SporeApp(V2).c:1648264)
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
float10 FUN_00e5acf0(int param_1)
{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
  fVar3 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5 - *(float *)(param_1 + 0x50);
  fVar2 = (DAT_016b3c94 + DAT_016b3c88) * 0.5 - *(float *)(param_1 + 0x4c);
  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) - *(float *)(param_1 + 0x58);
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar2;
  }
  if (fVar3 < 1.5258789e-05) {
    return (float10)1;
  }
  fVar1 = FUN_00e513d0(15.0,0.0,fVar3,0.0,1.0);
  return fVar1;
}
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5add0 @ 0x00e5add0 (SporeApp(V2).c:1648289) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e5add0(int *param_1)
{
  int iVar1;
  float10 extraout_ST0;
  
  if ((param_1[0x92] == 0) || (param_1[0x3f] == 0)) {
    return (float10)0;
  }
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    return (float10)100.0;
  }
  FUN_00e5acf0((int)param_1);
  iVar1 = FUN_00e57340((int)param_1);
  if (param_1[0xd7] == *(int *)(DAT_016b3c04 + 0x40fc)) {
    if (3 < iVar1) {
      return extraout_ST0 + (float10)14.0;
    }
    if (2 < iVar1) {
      return extraout_ST0 + (float10)12.0;
    }
    if (1 < iVar1) {
      return extraout_ST0 + (float10)10.0;
    }
    return extraout_ST0 + (float10)4.0;
  }
  if (3 < iVar1) {
    return extraout_ST0 + (float10)8.0;
  }
  if (2 < iVar1) {
    return extraout_ST0 + (float10)6.0;
  }
  return extraout_ST0 + (float10)2.0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ae80 @ 0x00e5ae80 (SporeApp(V2).c:1648326) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(int *)GIMG(0x16b3c18))
void FUN_00e5ae80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar2 = FUN_00e5add0(param_1);
  local_8 = (float)fVar2;
  if (fVar2 != (float10)0) {
    FUN_00743b50(&local_c);
    iVar1 = FUN_00e4ce40(&local_c);
    local_4 = *param_1;
    FUN_00e50b80(((int)GIMG(0x16b39e0)),&DAT_016b3c18,&local_8,*(int *)(iVar1 + 0xc0));
    if ((param_1[0x92] != 0) && (param_1[0x3f] != 0)) {
      iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
      iVar1 = *(int *)(iVar1 + 0x24);
      if (iVar1 != 0) {
        (**(code **)(**(int **)(iVar1 + 400) + 0x40))((void *)(*(int *)(iVar1 + 400)), iVar1,0,1);
      }
    }
    FUN_00e82130(&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(undefined4 *)GIMG(0x16b3c18))

// FUN_00e5b6b0 @ 0x00e5b6b0 (SporeApp(V2).c:1648597) [float_local, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e5b6b0(double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float local_14;
  
  local_14 = 0.0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar2 & 2) != 0) {
    local_14 = 1.0;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar2 & 2) != 0) {
    local_14 = local_14 - 1.0;
  }
  fVar4 = local_14 * param_1 * 1000.0;
  fVar3 = (float)(int)ROUND(fVar4);
  if ((float)(int)fVar3 < fVar4) {
    fVar3 = (float)((int)fVar3 + 1);
  }
  FUN_00e51060(fVar3);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5b790 @ 0x00e5b790 (SporeApp(V2).c:1648640) [code_label, frame, vcall_this]
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e5b790(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  extern uint LAB_00e5b835();
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  void *this;
  float *pfVar6;
  float fVar7;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)(DAT_016b3c04 + 0x5158) != 0) {
    return;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 == 0) {
    return;
  }
  FUN_00e5b2e0(param_1);
  FUN_00743b50(&local_38);
  iVar4 = FUN_00e4ce40(&local_38);
  iVar4 = *(int *)(iVar4 + 0xd4);
  FUN_00e82130((int *)&local_38);
  if (-1 < iVar4) {
    if (iVar4 < 2) {
      bVar2 = FUN_00e50730();
      if ((bVar2) || (*(char *)(DAT_016b3c0c + 0x24) != '\0')) goto LAB_00e5b835;
      cVar1 = *(char *)(DAT_016b3c0c + 0x26);
    }
    else {
      if ((iVar4 != 2) || (bVar2 = FUN_00e50730(), bVar2)) goto LAB_00e5b835;
      cVar1 = *(char *)(DAT_016b3c0c + 0x26);
    }
    if (cVar1 == '\0') {
      return;
    }
  }
LAB_00e5b835: ;
  piVar5 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  FUN_007c4900(this,&fStack_1c,&fStack_34);
  local_38 = fStack_2c * DAT_015a7c48 + fStack_30 * DAT_015a7c44 + fStack_34 * DAT_015a7c40;
  if ((local_38 != 0.0) &&
     (fVar7 = -((fStack_18 * DAT_015a7c44 + fStack_14 * DAT_015a7c48 + fStack_1c * DAT_015a7c40 +
                -(DAT_016b3c2c * DAT_015a7c44 + DAT_016b3c30 * DAT_015a7c48 +
                 DAT_015a7c40 * DAT_016b3c28)) / local_38), 0.0 <= fVar7)) {
    *(undefined1 *)(uVar3 + 4) = 0;
    *(float *)(uVar3 + 8) = fStack_1c + fStack_34 * fVar7;
    *(float *)(uVar3 + 0xc) = fStack_18 + fStack_30 * fVar7;
    *(float *)(uVar3 + 0x10) = fStack_14 + fStack_2c * fVar7;
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    fStack_28 = -(*(float *)(uVar3 + 8) - *(float *)(uVar3 + 0x4c));
    fStack_24 = -(*(float *)(uVar3 + 0xc) - *(float *)(uVar3 + 0x50));
    fStack_20 = -(*(float *)(uVar3 + 0x10) - *(float *)(uVar3 + 0x54));
    pfVar6 = FUN_0069b600(afStack_10,&fStack_28,&DAT_015a7c40);
    *(float *)(uVar3 + 0x14) = *pfVar6;
    *(float *)(uVar3 + 0x18) = pfVar6[1];
    *(float *)(uVar3 + 0x1c) = pfVar6[2];
    *(float *)(uVar3 + 0x20) = pfVar6[3];
  }
  return;
}
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e5c1a0 @ 0x00e5c1a0 (SporeApp(V2).c:1648935) [ci_lift, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e5c1a0_ghidra(void)
{
  bool bVar1;
  int *piVar2;
  float fVar3;
  undefined4 local_8;
  
  FUN_00e836f0();
  bVar1 = *(float *)(DAT_016b3c0c + 0xf8) != local_8;
  if (bVar1) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  }
  fVar3 = (float)(uint)bVar1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2);
  if (*(float *)(DAT_016b3c0c + 0xf8) == fVar3) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    return;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5c250 @ 0x00e5c250 (SporeApp(V2).c:1648965) [frame]
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(int *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 * FUN_00e5c250(undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(double, 0x10)
  
  FUN_00743b50(&local_20);
  piVar2 = (int *)thunk_FUN_00e823a0(param_2,&local_20);
  iVar4 = 0;
  local_18 = 0.0;
  local_14 = -1;
  if (0 < *piVar2) {
    local_1c = 0;
    do {
      iVar5 = piVar2[1] + local_1c;
      local_18 = local_18 + *(float *)(iVar5 + 8);
      local_10 = (double)local_18;
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      uVar1 = DAT_015a7d0c;
      fVar7 = (float10)local_10;
      fVar6 = fVar6 * fVar7;
      if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
        fVar7 = (float10)0;
      }
      if (fVar7 < (float10)*(float *)(iVar5 + 8)) {
        local_14 = iVar4;
      }
      local_1c = local_1c + 0x1c;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
    if (local_14 != -1) {
      iVar5 = *(int *)(piVar2[1] + local_14 * 0x1c);
      iVar4 = piVar2[1] + local_14 * 0x1c;
      if (iVar5 == 0) {
        *param_1 = *(undefined4 *)(iVar4 + 4);
        param_1[1] = 0x3d97a8e4;
        param_1[2] = uVar1;
        FUN_00e82130(&local_20);
        return param_1;
      }
      if (iVar5 == 1) {
        if (*(char *)(DAT_016b3c04 + 0x410c) == '\0') {
          iVar3 = *(int *)(iVar4 + 0x10);
          iVar8 = *(int *)(iVar4 + 0xc);
          iVar5 = *(int *)(iVar4 + 0x18);
        }
        else {
          if ((*(int *)(iVar4 + 0x18) < 0) ||
             (iVar5 = *(int *)(DAT_016b3c04 + 0x4110) + *(int *)(iVar4 + 0x18),
             9 < *(int *)(DAT_016b3c04 + 0x4110))) {
            iVar5 = 10;
          }
          if ((*(int *)(iVar4 + 0x10) < 0) || (9 < *(int *)(DAT_016b3c04 + 0x4110))) {
            iVar3 = 10;
          }
          else {
            iVar3 = *(int *)(DAT_016b3c04 + 0x4110) + *(int *)(iVar4 + 0x10);
          }
          iVar8 = *(int *)(iVar4 + 0xc);
        }
        FUN_00e84f30(param_1,*(int *)(iVar4 + 0x14),iVar5,iVar8,iVar3);
        FUN_00e82130(&local_20);
        return param_1;
      }
      *param_1 = DAT_015a83a4;
      param_1[1] = DAT_015a83a8;
      param_1[2] = DAT_015a83ac;
      FUN_00e82130(&local_20);
      return param_1;
    }
  }
  *param_1 = DAT_015a83a4;
  param_1[1] = DAT_015a83a8;
  param_1[2] = DAT_015a83ac;
  FUN_00e82130(&local_20);
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(undefined4 *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5cae0 @ 0x00e5cae0 (SporeApp(V2).c:1649364) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00e5cae0_ghidra(void)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  
  FUN_00b7e560(unaff_ESI);
  fVar1 = *unaff_ESI;
  fVar2 = unaff_ESI[1];
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
  *unaff_ESI = fVar1 * fVar3;
  unaff_ESI[1] = fVar2 * fVar3;
  unaff_ESI[2] = fVar3 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e5cde0 @ 0x00e5cde0 (SporeApp(V2).c:1649474) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
bool FUN_00e5cde0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *in_EAX;
  undefined4 uVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(int *)(DAT_016b3c04 + 0x51d4) != *in_EAX) && (*in_EAX != *(int *)(DAT_016b3c04 + 0x411c)))
  {
    local_c = (float)in_EAX[0x13];
    local_8 = in_EAX[0x14];
    local_4 = in_EAX[0x15];
    if (in_EAX[0xd7] == *(int *)(DAT_016b3c04 + 0x40fc)) {
      uVar1 = FUN_00743fb0(&local_c,(float)in_EAX[0x16] * 1.7,(float *)&DAT_016b3c88);
      return (char)uVar1 == '\0';
    }
    local_4 = in_EAX[0x20];
    uVar2 = FUN_006ffbd0(&DAT_016b3cb8,&local_c,(float)in_EAX[0x16] * 1.7);
    return (bool)((byte)(uVar2 >> 6) & 1);
  }
  return false;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e5dba0 @ 0x00e5dba0 (SporeApp(V2).c:1650102) [vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e5dba0(void)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  SP_cViewer_Init(&DAT_016b42b8,'\0');
  *(undefined1 *)(DAT_016b3c08 + 0x16204) = 0;
  *(undefined1 *)(DAT_016b3c08 + 0x16205) = 0;
  FUN_00b72080((void *)(DAT_016b3c08 + 0x168),200,0x100);
  *(undefined4 *)(DAT_016b3c08 + 0x4c) = 0x3f800000;
  piVar2 = (int *)SP_LightingManager();
  uVar7 = 0;
  uVar6 = 0x4a4d97f;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x4a4d97f,0,0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a0) + 0x30))((void *)(*(int *)(DAT_016b3c08 + 0x161a0)), 0xa426730b);
  piVar2 = (int *)FUN_0067dd10();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)FUN_0067dd10();
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010000,"CellSkyboxEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(2);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b0) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161b0)), uVar7,uVar6);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), *(undefined4 *)(DAT_016b3c08 + 0x161b0));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010011,"CellBackgroundEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161bc);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(1);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b8) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161b8)), uVar6,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), *(undefined4 *)(DAT_016b3c08 + 0x161b8));
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010010,"CellBackgroundModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0xbc))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), 0x41000000);
  piVar2 = (int *)FUN_0067cb20();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"CellGame-Background");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x1c))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), *(undefined4 *)(DAT_016b3c08 + 0x161c0),1,1,0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), *(undefined4 *)(DAT_016b3c08 + 0x161bc));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010016,"CellBeachEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161ac);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161ac);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_ModelManager();
  pcVar5 = "CellBeachModelWorld";
  uVar7 = 0x1010015;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010015,"CellBeachModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161a8)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  piVar3 = FUN_00e82730(0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a4) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161a4)), pcVar5,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), *(undefined4 *)(DAT_016b3c08 + 0x161a4));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010021,"CellEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010020,"CellModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161cc);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161cc);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161cc)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  piVar2 = (int *)FUN_0067cb20();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"CellGame-Main");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar7 = *(undefined4 *)(DAT_016b3c08 + 0x161cc);
  uVar6 = 1;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)), uVar7,1,1,0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)), *(undefined4 *)(DAT_016b3c08 + 0x161c8));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010031,"CellForegroundEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(4);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d8) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161d8)), uVar6,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), *(undefined4 *)(DAT_016b3c08 + 0x161d8));
  iVar1 = DAT_016b3c08;
  *(undefined4 *)(DAT_016b3c08 + 0x161f4) = 0;
  *(undefined4 *)(iVar1 + 0x161f8) = 0;
  *(undefined4 *)(iVar1 + 0x161fc) = 0;
  *(undefined4 *)(iVar1 + 0x16200) = 0;
  *(undefined4 *)(DAT_016b3c08 + 0x161f0) = 0;
  piVar2 = *(int **)(DAT_016b3c08 + 0x15c);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x15c);
  if (piVar2 != (int *)0x0) {
    *puVar4 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00628450(*(int **)(DAT_016b3c08 + 0x161b4),0x5c7a4d0,0,puVar4);
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e5e2c0 @ 0x00e5e2c0 (SporeApp(V2).c:1650358) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e5e2c0(undefined4 *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_64 = FUN_00e31100();
  iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_64);
  while (iVar5 != 0) {
    fVar11 = 0.0;
    if ((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 8) == param_3)) {
      piVar1 = (int *)(iVar5 + 0x300);
      if (param_2 == 0.0) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
        fVar2 = *(float *)(&DAT_01483bc8 + iVar4 * 4);
        fVar7 = (float)iVar4 * 0.0;
        fVar10 = (float)*(int *)(iVar5 + 0xc) * fVar2 + fVar7;
        fVar8 = (float)*(int *)(iVar5 + 0x10) * fVar2 + fVar7;
        fVar9 = (float)(*(int *)(iVar5 + 0xc) + 1) * fVar2 - fVar7;
        fVar7 = (float)(*(int *)(iVar5 + 0x10) + 1) * fVar2 - fVar7;
        fVar6 = FUN_00e51ff0(iVar4);
        fStack_60 = (float)(fVar6 * (float10)0.85);
        fStack_3c = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / fStack_60);
        fStack_4c = fVar8 * fStack_3c;
        fStack_48 = fStack_3c * fVar11;
        fStack_44 = fVar9 * fStack_3c;
        fStack_40 = fVar7 * fStack_3c;
        fStack_50 = fStack_3c * fVar10;
        fStack_3c = fStack_3c * fVar11;
        if (*piVar1 == 0) {
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          FUN_00628450(*(int **)(DAT_016b3c08 + 0x161bc),*param_1,0,piVar1);
          fStack_5c = (fStack_44 + fStack_50) * 0.5;
          fStack_34 = (float)DAT_016b3c28;
          fStack_30 = (float)DAT_016b3c2c;
          sStack_36 = 0;
          fStack_2c = (float)DAT_016b3c30;
          fStack_58 = (fStack_40 + fStack_4c) * 0.5;
          fStack_54 = (fStack_3c + fStack_48) * 0.5;
          uStack_38 = 0;
          fStack_28 = 1.0;
          FUN_0041cb40(auStack_24,&DAT_016b3dac);
          fStack_28 = fStack_44 - fStack_50;
          uStack_38 = uStack_38 | 4;
          fStack_30 = fStack_58;
          fStack_2c = fStack_54;
          sStack_36 = sStack_36 + 2;
          fStack_34 = fStack_5c;
          (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        }
        (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 4,&param_2,1);
      }
    }
    iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_64);
  }
  return;
}
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e5e590 @ 0x00e5e590 (SporeApp(V2).c:1650460) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5e590_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = *(float *)(param_1 + 0x4c);
  uVar11 = *(ushort *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x50);
  fVar4 = *(float *)(param_1 + 0x54);
  fVar5 = *(float *)(param_1 + 0x58);
  FUN_0041cb40(&local_24,(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x4c) = *param_2;
  *(undefined4 *)(param_1 + 0x50) = param_2[1];
  uVar12 = param_2[2];
  *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 4;
  *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
  *(undefined4 *)(param_1 + 0x54) = uVar12;
  if (((*(int *)(param_1 + 0x248) != 0) && (1 < *(int *)(param_1 + 0x250))) &&
     (iVar16 = 0, 0 < *(int *)(param_1 + 0x250))) {
    piVar15 = (int *)(param_1 + 0x254);
    do {
      iVar13 = *piVar15;
      iVar14 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar17 = *(float *)(iVar14 + 4 + iVar13 * 0xc) - fVar2;
      fVar18 = *(float *)(iVar14 + 8 + iVar13 * 0xc) - fVar3;
      fVar19 = *(float *)(iVar14 + 0xc + iVar13 * 0xc) - fVar4;
      pfVar1 = (float *)(iVar14 + 4 + iVar13 * 0xc);
      *pfVar1 = fVar17;
      pfVar1[1] = fVar18;
      pfVar1[2] = fVar19;
      if (fVar5 != 1.0) {
        fVar20 = 1.0 / fVar5;
        *pfVar1 = fVar17 * fVar20;
        pfVar1[1] = fVar18 * fVar20;
        pfVar1[2] = fVar19 * fVar20;
      }
      if ((uVar11 & 2) != 0) {
        fVar17 = pfVar1[2];
        fVar18 = pfVar1[1];
        fVar19 = *pfVar1;
        *pfVar1 = fVar17 * local_1c + fVar18 * local_20 + fVar19 * local_24;
        pfVar1[1] = fVar17 * local_10 + fVar18 * local_14 + fVar19 * local_18;
        pfVar1[2] = fVar17 * local_4 + fVar18 * local_8 + fVar19 * local_c;
      }
      if ((*(byte *)(param_1 + 0x48) & 2) != 0) {
        fVar17 = pfVar1[2];
        fVar18 = pfVar1[1];
        fVar19 = *pfVar1;
        fVar20 = *(float *)(param_1 + 0x6c);
        fVar6 = *(float *)(param_1 + 0x78);
        fVar7 = *(float *)(param_1 + 0x60);
        fVar8 = *(float *)(param_1 + 0x7c);
        fVar9 = *(float *)(param_1 + 0x70);
        fVar10 = *(float *)(param_1 + 100);
        *pfVar1 = *(float *)(param_1 + 0x74) * fVar17 + *(float *)(param_1 + 0x68) * fVar18 +
                  *(float *)(param_1 + 0x5c) * fVar19;
        pfVar1[1] = fVar6 * fVar17 + fVar20 * fVar18 + fVar7 * fVar19;
        pfVar1[2] = fVar8 * fVar17 + fVar9 * fVar18 + fVar10 * fVar19;
      }
      fVar17 = *(float *)(param_1 + 0x58);
      fVar18 = pfVar1[2];
      fVar19 = *pfVar1;
      pfVar1[2] = fVar18 * fVar17;
      fVar20 = pfVar1[1];
      pfVar1[1] = fVar17 * fVar20;
      *pfVar1 = fVar19 * fVar17;
      fVar6 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
      iVar16 = iVar16 + 1;
      *pfVar1 = fVar19 * fVar17 + *(float *)(param_1 + 0x4c);
      pfVar1[1] = fVar6 + fVar17 * fVar20;
      pfVar1[2] = fVar7 + fVar18 * fVar17;
      piVar15 = piVar15 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x250));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5e850 @ 0x00e5e850 (SporeApp(V2).c:1650568) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5e850_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = *(float *)(param_1 + 0x4c);
  local_30 = *(float *)(param_1 + 0x50);
  local_2c = *(float *)(param_1 + 0x54);
  local_28 = *(float *)(param_1 + 0x58);
  local_38 = CONCAT22(GHIDRA_PART(ushort, local_38, 2),*(undefined2 *)(param_1 + 0x48));
  FUN_0041cb40(&local_24,(undefined4 *)(param_1 + 0x5c));
  puVar9 = FUN_0059c190(local_5c,param_2);
  puVar12 = (undefined4 *)(param_1 + 0x5c);
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
  *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 2;
  if (((*(int *)(param_1 + 0x248) != 0) && (1 < *(int *)(param_1 + 0x250))) &&
     (iVar10 = 0, 0 < *(int *)(param_1 + 0x250))) {
    piVar11 = (int *)(param_1 + 0x254);
    do {
      iVar7 = *piVar11;
      iVar8 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar13 = *(float *)(iVar8 + 4 + iVar7 * 0xc) - local_34;
      fVar14 = *(float *)(iVar8 + 8 + iVar7 * 0xc) - local_30;
      fVar15 = *(float *)(iVar8 + 0xc + iVar7 * 0xc) - local_2c;
      pfVar1 = (float *)(iVar8 + 4 + iVar7 * 0xc);
      *pfVar1 = fVar13;
      pfVar1[1] = fVar14;
      pfVar1[2] = fVar15;
      if (local_28 != 1.0) {
        fVar16 = 1.0 / local_28;
        *pfVar1 = fVar13 * fVar16;
        pfVar1[1] = fVar14 * fVar16;
        pfVar1[2] = fVar15 * fVar16;
      }
      if ((local_38 & 2) != 0) {
        fVar13 = pfVar1[2];
        fVar14 = pfVar1[1];
        fVar15 = *pfVar1;
        *pfVar1 = fVar13 * local_1c + fVar14 * local_20 + fVar15 * local_24;
        pfVar1[1] = fVar13 * local_10 + fVar14 * local_14 + fVar15 * local_18;
        pfVar1[2] = fVar13 * local_4 + fVar14 * local_8 + fVar15 * local_c;
      }
      if ((*(byte *)(param_1 + 0x48) & 2) != 0) {
        fVar13 = pfVar1[2];
        fVar14 = pfVar1[1];
        fVar15 = *pfVar1;
        fVar16 = *(float *)(param_1 + 0x78);
        fVar2 = *(float *)(param_1 + 0x60);
        fVar3 = *(float *)(param_1 + 0x6c);
        fVar4 = *(float *)(param_1 + 100);
        fVar5 = *(float *)(param_1 + 0x7c);
        fVar6 = *(float *)(param_1 + 0x70);
        *pfVar1 = *(float *)(param_1 + 0x74) * fVar13 + *(float *)(param_1 + 0x68) * fVar14 +
                  *(float *)(param_1 + 0x5c) * fVar15;
        pfVar1[1] = fVar2 * fVar15 + fVar16 * fVar13 + fVar3 * fVar14;
        pfVar1[2] = fVar4 * fVar15 + fVar5 * fVar13 + fVar6 * fVar14;
      }
      fVar13 = *(float *)(param_1 + 0x58);
      fVar14 = pfVar1[2];
      fVar15 = pfVar1[1];
      *pfVar1 = fVar13 * *pfVar1;
      pfVar1[1] = fVar13 * fVar15;
      pfVar1[2] = fVar14 * fVar13;
      fVar16 = *(float *)(param_1 + 0x50);
      fVar2 = *(float *)(param_1 + 0x54);
      iVar10 = iVar10 + 1;
      *pfVar1 = *(float *)(param_1 + 0x4c) + *pfVar1;
      pfVar1[1] = fVar16 + fVar13 * fVar15;
      pfVar1[2] = fVar2 + fVar14 * fVar13;
      piVar11 = piVar11 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x250));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ed50 @ 0x00e5ed50 (SporeApp(V2).c:1650773) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5ed50(uint param_1, float *param_2, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar1 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(piVar1 + 0x5e) = 1;
  switch(piVar1[99]) {
  case 0x28: ;
    if (*piVar1 != *(int *)(DAT_016b3c04 + 0x411c)) goto switchD_00e5ed8d_caseD_1;
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x30: ;
    piVar1[99] = 0x2f;
  default: ;
switchD_00e5ed8d_caseD_1: ;
    local_28 = -DAT_015a7c34;
    local_24 = (float)(DAT_015a7c38 ^ 0x80000000);
    local_20 = (float)(DAT_015a7c3c ^ 0x80000000);
    pfVar2 = (float *)FUN_0059aed0(local_1c,&local_28,param_3);
    fVar4 = 1.0 - param_4 / param_5;
    fVar7 = param_2[2] + (-pfVar2[2] - param_2[2]) * fVar4;
    fVar6 = param_2[1] + (-pfVar2[1] - param_2[1]) * fVar4;
    fVar5 = *param_2 + (-*pfVar2 - *param_2) * fVar4;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
    local_28 = -(fVar4 * fVar5);
    local_24 = -(fVar6 * fVar4);
    local_20 = -(fVar7 * fVar4);
    FUN_0069b600(local_10,&local_28,(float *)&DAT_015a7c40);
    uVar3 = FUN_00e5e850((int)piVar1,local_10);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f160 @ 0x00e5f160 (SporeApp(V2).c:1650894) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e5f160(uint param_1, uint param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar2 == 0) && (8.0 < *(float *)(param_3 + 0x1c))) {
    *(undefined4 *)(param_3 + 0x1c) = 0x41000000;
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x516c));
  if (uVar3 != 0) {
    *(undefined4 *)(DAT_016b3c0c + 0xe0) = *(undefined4 *)(DAT_016b3c04 + 0x516c);
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40a00000;
    *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41200000;
    if (uVar2 != 0) {
      fVar5 = *(float *)(uVar2 + 0x54) - *(float *)(uVar3 + 0x54);
      fVar4 = *(float *)(uVar2 + 0x50) - *(float *)(uVar3 + 0x50);
      fVar6 = *(float *)(uVar2 + 0x4c) - *(float *)(uVar3 + 0x4c);
      fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 + 1e-08);
      *(float *)(uVar2 + 0xc) = fVar4 * fVar1 * 10.0 + *(float *)(uVar2 + 0x50);
      *(float *)(uVar2 + 8) = *(float *)(uVar2 + 0x4c) + fVar1 * fVar6 * 10.0;
      *(float *)(uVar2 + 0x10) = *(float *)(uVar2 + 0x54) + fVar5 * fVar1 * 10.0;
      local_c = fVar1 * fVar6 * 2.0 * param_4 + *(float *)(uVar2 + 0x4c);
      local_8 = fVar4 * fVar1 * 2.0 * param_4 + *(float *)(uVar2 + 0x50);
      local_4 = *(float *)(uVar2 + 0x54) + fVar5 * fVar1 * 2.0 * param_4;
      FUN_00e5e590(uVar2,&local_c);
    }
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar2 != 0) {
    *(uint *)(uVar2 + 0x170) = param_1;
    *(undefined1 *)(uVar2 + 0x178) = 1;
    *(undefined1 *)(uVar2 + 0x17c) = 1;
    *(undefined1 *)(uVar2 + 0x17b) = 1;
    *(undefined1 *)(uVar2 + 0x16c) = 1;
    *(undefined1 *)(uVar2 + 4) = 1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5f360 @ 0x00e5f360 (SporeApp(V2).c:1650946) [frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5f360(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_00e58ef0(&local_10,&local_c,&local_8,&local_4);
  piVar4 = (int *)FUN_00e58e30();
  if (piVar3 != (int *)0x0) {
    DAT_016b3c04[1] = (int)(*(float *)(&DAT_01483bc8 + local_10 * 4) / (float)DAT_016b3c04[0x1453]);
    DAT_016b3c04[3] = (int)(local_c * 2.0);
    DAT_016b3c04[4] = (int)(local_8 * 2.0);
    DAT_016b3c04[5] = local_4;
    DAT_016b3c04[6] = 0;
    piVar2 = DAT_016b3c04;
    piVar1 = (int *)*DAT_016b3c04;
    if ((piVar1 == (int *)0x0) || ((int *)piVar1[2] != piVar3)) {
      if (piVar1 != (int *)0x0) {
        *DAT_016b3c04 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_00e4cc50(piVar3,piVar2);
    }
  }
  if (piVar3 != piVar4) {
    FUN_00e4ced0(piVar4);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f450 @ 0x00e5f450 (SporeApp(V2).c:1650984)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e5f450(undefined4 param_1, undefined4 param_2, uint param_3, ushort *param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x8c));
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_3);
  *(undefined4 *)(iVar2 + 0x36c) = param_1;
  *(uint *)(iVar2 + 0x370) = uVar1;
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x8c),uVar1);
  *(undefined4 *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(uint *)(iVar2 + 0xc) = param_3;
  FUN_00537dc0((void *)(iVar2 + 0x10),param_4);
  *(undefined1 *)(iVar2 + 0x48) = param_5;
  return uVar1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f4d0 @ 0x00e5f4d0 (SporeApp(V2).c:1651009) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5f4d0_ghidra(uint param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  int iVar2;
  float *unaff_EDI;
  float10 fVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 != 0.0) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    fVar3 = SP_ilerp(0.0,param_3,param_2);
    fVar1 = (float)fVar3;
    local_c = *(float *)(iVar2 + 0x4c) + (*unaff_EDI - *(float *)(iVar2 + 0x4c)) * fVar1;
    local_8 = *(float *)(iVar2 + 0x50) + (unaff_EDI[1] - *(float *)(iVar2 + 0x50)) * fVar1;
    local_4 = *(float *)(iVar2 + 0x54) + (unaff_EDI[2] - *(float *)(iVar2 + 0x54)) * fVar1;
    FUN_00e5e590(iVar2,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f610 @ 0x00e5f610 (SporeApp(V2).c:1651054) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
undefined4 FUN_00e5f610_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = DAT_016b3cb0;
  fVar4 = DAT_016b3ca4;
  fVar6 = DAT_016b3ca0;
  fVar3 = DAT_016b3cac;
  if (in_EAX == 0) {
    fVar4 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
    fVar3 = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
    fVar5 = (DAT_016b3c98 - DAT_016b3c8c) + fVar4;
    fVar4 = fVar4 - (DAT_016b3c98 - DAT_016b3c8c);
    fVar6 = fVar3 - (DAT_016b3c94 - DAT_016b3c88);
    fVar3 = (DAT_016b3c94 - DAT_016b3c88) + fVar3;
  }
  fVar2 = FUN_00e51ff0(unaff_ESI);
  fVar7 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + unaff_ESI * 4) /
                        (float10)*(float *)(DAT_016b3c04 + 0x514c)) * fVar2 * (float10)0.85);
  iVar1 = (int)ROUND(fVar7 * fVar6);
  if (fVar7 * fVar6 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_1 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar4);
  if (fVar7 * fVar4 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_2 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar3);
  if ((float)iVar1 < fVar7 * fVar3) {
    iVar1 = iVar1 + 1;
  }
  *param_3 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar5);
  if ((float)iVar1 < fVar7 * fVar5) {
    iVar1 = iVar1 + 1;
  }
  *param_4 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e5f810 @ 0x00e5f810 (SporeApp(V2).c:1651107) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e5f810_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    puVar3 = &DAT_01483e58;
  }
  else {
    iVar7 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar7 = iVar7 + 1;
      } while (*piVar4 <= iVar1);
    }
    puVar3 = &DAT_01483c0c + iVar7 * 7;
  }
  uVar5 = *puVar3;
  if (((int)uVar5 <= *(int *)(param_1 + 4) + 1) &&
     (uVar5 = uVar5 + 5, *(int *)(param_1 + 4) <= (int)uVar5)) {
    uVar6 = FUN_00e5f610(&param_1,&local_8,&local_c,&local_4);
    iVar1 = *(int *)(iVar2 + 8);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
    if ((param_1 <= iVar1) &&
       (((iVar1 < local_c && (iVar1 = *(int *)(iVar2 + 0xc), local_8 <= iVar1)) && (iVar1 < local_4)
        ))) {
      return uVar5;
    }
  }
  return uVar5 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f8c0 @ 0x00e5f8c0 (SporeApp(V2).c:1651154) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e5f8c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = DAT_016b3c04;
  iVar1 = *(int *)(param_1 + 0x358);
  if (iVar1 == -1) {
    return false;
  }
  iVar3 = FUN_00e4ee60(this,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  if (iVar1 + 1 < iVar3) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0x3a1d4952;
  }
  else {
    uVar4 = FUN_00b721d0((void *)(iVar2 + 0x1c),*(uint *)(param_1 + 0x36c));
    iVar1 = DAT_016b3c04;
    if (uVar4 == 0) {
      iVar2 = *(int *)(param_1 + 0x358);
      local_14 = (uint)(*(int *)(param_1 + 0x35c) != *(int *)(DAT_016b3c04 + 0x40fc));
      local_10 = iVar2;
      fVar6 = FUN_00e51ff0(iVar2);
      fVar8 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + iVar2 * 4) /
                            (float10)*(float *)(iVar1 + 0x514c)) * fVar6 * (float10)0.85);
      fVar7 = *(float *)(param_1 + 0x4c) * fVar8;
      local_c = (int)ROUND(fVar7);
      if (fVar7 < (float)local_c) {
        local_c = local_c + -1;
      }
      fVar8 = *(float *)(param_1 + 0x50) * fVar8;
      local_8 = (int)ROUND(fVar8);
      if (fVar8 < (float)local_8) {
        local_8 = local_8 + -1;
      }
      uVar5 = FUN_00e5f810((int)&local_14);
      return (char)uVar5 == '\0';
    }
  }
  return false;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5fb50 @ 0x00e5fb50 (SporeApp(V2).c:1651263)
float * FUN_00e5fb50(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[3] = -3.4028235e+38;
  param_1[2] = 3.4028235e+38;
  param_1[4] = -3.4028235e+38;
  param_1[5] = -3.4028235e+38;
  fVar4 = FUN_009360d0((int *)&DAT_01601760);
  fVar5 = (float10)(1.0 - param_3);
  fVar4 = fVar4 * fVar5;
  fVar6 = (float10)0;
  if ((fVar5 <= fVar4) || (fVar5 = fVar4, fVar6 <= fVar4)) {
    fVar6 = fVar5;
  }
  fVar4 = FUN_009360d0((int *)&DAT_01601760);
  fVar5 = (float10)(1.0 - param_3);
  fVar4 = fVar4 * fVar5;
  if ((fVar4 < fVar5) && (fVar5 = fVar4, fVar4 < (float10)0)) {
    fVar5 = (float10)0;
  }
  *param_1 = (param_2[3] - *param_2) * (float)fVar6 + *param_2;
  fVar1 = param_2[4];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  param_1[2] = 0.0;
  param_1[1] = (float)(((float10)fVar1 - (float10)fVar2) * fVar5 + (float10)fVar3);
  param_1[3] = (param_2[3] - *param_2) * param_3 + *param_1;
  param_1[4] = (param_2[4] - param_2[1]) * param_3 + param_1[1];
  param_1[5] = 0.0;
  return param_1;
}

// FUN_00e600a0 @ 0x00e600a0 (SporeApp(V2).c:1651462) [code_label, frame, vcall_this]
#undef DAT_015a7c34
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b4444
#undef _DAT_016b4448
#undef _DAT_016b4450
#undef _DAT_016b4454
#undef _DAT_016b4458
#undef _DAT_016b445c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define _DAT_016b4444 (*(undefined4 *)GIMG(0x16b4444))
#define _DAT_016b4448 (*(undefined4 *)GIMG(0x16b4448))
#define _DAT_016b4450 (*(undefined4 *)GIMG(0x16b4450))
#define _DAT_016b4454 (*(undefined4 *)GIMG(0x16b4454))
#define _DAT_016b4458 (*(undefined4 *)GIMG(0x16b4458))
#define _DAT_016b445c (*(undefined4 *)GIMG(0x16b445c))
void FUN_00e600a0(double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00e60910();
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *this;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar2 = FUN_00b3d4d0();
  if (*(char *)(iVar2 + 0x2a) != '\0') {
    return;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (param_2 == '\0') {
    local_8c = 1.5;
    local_60 = 6.0;
    local_70 = 0.0;
    if (uVar3 != 0) {
      local_70 = SQRT(*(float *)(uVar3 + 0x90) * *(float *)(uVar3 + 0x90) +
                      *(float *)(uVar3 + 0x94) * *(float *)(uVar3 + 0x94) +
                      *(float *)(uVar3 + 0x98) * *(float *)(uVar3 + 0x98));
      fVar11 = FUN_00e837c0();
      local_60 = (float)fVar11;
      fVar11 = FUN_00e837c0();
      local_8c = (float)fVar11;
    }
    uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c0c + 0xe0));
    iVar2 = DAT_016b3c0c;
    if (*(char *)(DAT_016b3c0c + 0xe4) == '\0') {
      if (uVar4 == 0) {
        if (uVar3 != 0) {
          local_7c = *(float *)(uVar3 + 0x4c);
          local_78 = *(float *)(uVar3 + 0x50);
          local_74 = *(float *)(uVar3 + 0x54);
          fVar11 = FUN_0040ae50();
          local_5c = (float)(fVar11 * (float10)1.5);
          pfVar5 = (float *)(iVar2 + 0x54);
          fVar15 = local_74 - *(float *)(iVar2 + 0x5c);
          fVar13 = local_78 - *(float *)(iVar2 + 0x58);
          if (0.25 < fVar15 * fVar15 + fVar13 * fVar13 + (local_7c - *pfVar5) * (local_7c - *pfVar5)
             ) {
            local_88 = *pfVar5 - local_7c;
            local_84 = *(float *)(iVar2 + 0x58) - local_78;
            local_80 = *(float *)(iVar2 + 0x5c) - local_74;
            FUN_00449c20(&local_6c,&local_88);
            local_88 = local_6c * 0.5 + local_7c;
            local_84 = local_68 * 0.5 + local_78;
            local_80 = local_64 * 0.5 + local_74;
            FUN_00e5ba90(pfVar5,&local_88,local_5c,param_1);
            iVar2 = DAT_016b3c0c;
          }
          fVar17 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x68);
          fVar15 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 100);
          fVar13 = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x60);
          if (1.0 < fVar17 * fVar17 + fVar15 * fVar15 + fVar13 * fVar13) {
            local_88 = *(float *)(iVar2 + 0x60) - *(float *)(iVar2 + 0x54);
            local_84 = *(float *)(iVar2 + 100) - *(float *)(iVar2 + 0x58);
            local_80 = *(float *)(iVar2 + 0x68) - *(float *)(iVar2 + 0x5c);
            FUN_00449c20(&local_7c,&local_88);
            local_88 = local_7c + *(float *)(iVar2 + 0x54);
            local_84 = *(float *)(iVar2 + 0x58) + local_78;
            local_80 = *(float *)(iVar2 + 0x5c) + local_74;
            FUN_00e5ba90((float *)(iVar2 + 0x60),&local_88,local_5c,param_1);
            iVar2 = DAT_016b3c0c;
          }
          if (0.25 < local_70) {
            pfVar5 = (float *)(iVar2 + 0x54);
            fVar13 = 0.5;
            goto LAB_00e60490;
          }
        }
      }
      else {
        pfVar5 = (float *)(uVar4 + 0x4c);
        FUN_00e5ba90((float *)(DAT_016b3c0c + 0x54),pfVar5,*(float *)(DAT_016b3c0c + 0xf4),param_1);
        fVar13 = *(float *)(DAT_016b3c0c + 0xf4);
        iVar2 = DAT_016b3c0c;
LAB_00e60490: ;
        FUN_00e5ba90((float *)(iVar2 + 0x60),pfVar5,fVar13,param_1);
        iVar2 = DAT_016b3c0c;
      }
    }
    else {
      FUN_00e5ba90((float *)(DAT_016b3c0c + 0x54),(float *)(DAT_016b3c0c + 0xe8),
                   *(float *)(DAT_016b3c0c + 0xf4),param_1);
      FUN_00e5ba90((float *)(DAT_016b3c0c + 0x60),(float *)(DAT_016b3c0c + 0xe8),
                   *(float *)(DAT_016b3c0c + 0xf4),param_1);
      iVar2 = DAT_016b3c0c;
    }
    fVar12 = (float10)1.4426950408889634 * -((float10)local_8c * (float10)param_1);
    fVar11 = ROUND(fVar12);
    fVar12 = (float10)f2xm1(fVar12 - fVar11);
    fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
    local_8c = (float)((float10)1 - fVar11);
    *(float *)(iVar2 + 0x48) =
         (((*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x60)) * local_60 +
          *(float *)(iVar2 + 0x54)) - *(float *)(iVar2 + 0x48)) * local_8c +
         *(float *)(iVar2 + 0x48);
    *(float *)(iVar2 + 0x4c) =
         *(float *)(iVar2 + 0x4c) +
         ((*(float *)(iVar2 + 0x58) +
          (*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 100)) * local_60) -
         *(float *)(iVar2 + 0x4c)) * local_8c;
    *(float *)(iVar2 + 0x50) =
         *(float *)(iVar2 + 0x50) +
         ((*(float *)(iVar2 + 0x5c) +
          (*(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x68)) * local_60) -
         *(float *)(iVar2 + 0x50)) * local_8c;
    if ((uVar3 != 0) && (*(int *)(DAT_016b3c0c + 0xe0) == 0)) {
      fVar13 = param_1 * 0.2 + *(float *)(DAT_016b3c0c + 0xbc);
      *(float *)(DAT_016b3c0c + 0xbc) = fVar13;
      local_8c = 1.0;
      local_58 = 0.0;
      if (0.0 <= fVar13) {
        local_58 = fVar13;
      }
      if (1.0 <= local_58) {
        local_58 = 1.0;
      }
      pfVar5 = (float *)(DAT_016b3c0c + 0xbc);
      *pfVar5 = local_58;
      fVar11 = FUN_00e50ed0(*pfVar5);
      iVar2 = DAT_016b3c0c;
      local_50 = (float)fVar11;
      if ((_DAT_016b445c & 1) == 0) {
        _DAT_016b445c = _DAT_016b445c | 1;
        _DAT_016b4450 = 7.0;
        _DAT_016b4454 = 5.0;
        _DAT_016b4458 = 0.0;
      }
      pfVar5 = (float *)(DAT_016b3c0c + 0x48);
      local_7c = *(float *)(DAT_016b3c0c + 0x48) - *(float *)(uVar3 + 0x4c);
      local_88 = local_50 * _DAT_016b4450;
      local_84 = local_50 * _DAT_016b4454;
      local_78 = *(float *)(DAT_016b3c0c + 0x4c) - *(float *)(uVar3 + 0x50);
      local_50 = local_50 * _DAT_016b4458;
      local_74 = *(float *)(DAT_016b3c0c + 0x50) - *(float *)(uVar3 + 0x54);
      fVar13 = SQRT(local_74 * local_74 + local_78 * local_78 + local_7c * local_7c);
      local_8c = fVar13;
      if (1.5258789e-05 < fVar13) {
        fVar15 = 1.0 / fVar13;
        local_6c = fVar15 * local_7c;
        local_68 = fVar15 * local_78;
        local_70 = fVar13;
        pfVar6 = &local_70;
        local_8c = ABS(local_88 / local_6c);
        if (ABS(local_88 / local_6c) <= fVar13) {
          pfVar6 = &local_8c;
        }
        local_70 = *pfVar6;
        pfVar7 = &local_70;
        local_8c = ABS(local_84 / local_68);
        if (ABS(local_84 / local_68) <= *pfVar6) {
          pfVar7 = &local_8c;
        }
        fVar13 = *pfVar7;
        fVar17 = *(float *)(uVar3 + 0x50);
        fVar14 = *(float *)(uVar3 + 0x54);
        *pfVar5 = *(float *)(uVar3 + 0x4c) + local_6c * fVar13;
        *(float *)(iVar2 + 0x4c) = fVar17 + local_68 * fVar13;
        *(float *)(iVar2 + 0x50) = fVar14 + fVar15 * local_74 * fVar13;
      }
      local_4c = local_88 + *pfVar5;
      local_58 = *pfVar5 - local_88;
      local_48 = *(float *)(iVar2 + 0x4c) + local_84;
      local_54 = *(float *)(iVar2 + 0x4c) - local_84;
      local_44 = *(float *)(iVar2 + 0x50) + local_50;
      local_50 = *(float *)(iVar2 + 0x50) - local_50;
      uVar18 = FUN_00e5ba10(&local_88,&local_58,(float *)(DAT_016b3c0c + 0x60));
      puVar10 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
      puVar8 = (undefined4 *)uVar18;
      *puVar10 = *puVar8;
      puVar10[1] = puVar8[1];
      puVar10[2] = puVar8[2];
    }
  }
  iVar2 = FUN_00b3d4d0();
  if (((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) ||
     (*(char *)(DAT_016b3c0c + 0x936) != '\0')) {
    fVar13 = 1.0;
  }
  else {
    fVar11 = FUN_00e837c0();
    fVar13 = (float)fVar11;
  }
  fVar12 = (float10)1.4426950408889634 * (float10)-4.0 * (float10)param_1;
  fVar11 = ROUND(fVar12);
  fVar12 = (float10)f2xm1(fVar12 - fVar11);
  fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
  local_8c = (float)fVar11;
  *(float *)(DAT_016b3c0c + 0x908) =
       (fVar13 - *(float *)(DAT_016b3c0c + 0x908)) * (1.0 - local_8c) +
       *(float *)(DAT_016b3c0c + 0x908);
  iVar1 = DAT_016b3c0c;
  iVar2 = *(int *)(DAT_016b3c0c + 0x88);
  local_80 = *(float *)(DAT_016b3c0c + 0x80);
  fVar13 = *(float *)(DAT_016b3c0c + 0x78);
  fVar15 = *(float *)(DAT_016b3c0c + 0x7c);
  puVar8 = (undefined4 *)(DAT_016b3c0c + 0x88);
  if (iVar2 == 0) {
    pfVar5 = (float *)(DAT_016b3c0c + 0x6c);
    local_8c = 1.0 - local_8c;
    fVar17 = *pfVar5 + (fVar13 - *pfVar5) * local_8c;
    fVar14 = *(float *)(DAT_016b3c0c + 0x70) + (fVar15 - *(float *)(DAT_016b3c0c + 0x70)) * local_8c
    ;
    fVar16 = *(float *)(DAT_016b3c0c + 0x74) +
             (local_80 - *(float *)(DAT_016b3c0c + 0x74)) * local_8c;
    *pfVar5 = fVar17;
    *(float *)(iVar1 + 0x70) = fVar14;
    *(float *)(iVar1 + 0x74) = fVar16;
    if (((fVar17 == fVar13) && (fVar14 == fVar15)) && (fVar16 == local_80)) {
      *puVar8 = 1;
    }
  }
  else {
    if (iVar2 == 1) {
      fVar13 = 1.0;
    }
    else {
      if (iVar2 != 2) goto LAB_00e60910;
      fVar13 = *(float *)(DAT_016b3c0c + 0x8c);
    }
    FUN_00e50a10((float *)(DAT_016b3c0c + 0x74),(float *)(DAT_016b3c0c + 0x84),local_80,fVar13,
                 param_1);
  }
LAB_00e60910: ;
  local_7c = *(float *)(DAT_016b3c0c + 0x48);
  local_78 = *(float *)(DAT_016b3c0c + 0x4c);
  local_74 = *(float *)(DAT_016b3c0c + 0x50);
  local_6c = *(float *)(DAT_016b3c0c + 0x6c);
  local_68 = *(float *)(DAT_016b3c0c + 0x70);
  local_8c = *(float *)(DAT_016b3c0c + 0x908);
  local_64 = *(float *)(DAT_016b3c0c + 0x74) * local_8c;
  if (uVar3 != 0) {
    fVar11 = FUN_00e513d0(0.5,1.0,local_8c,0.5,1.0);
    local_8c = (float)fVar11;
    local_7c = (local_7c - *(float *)(uVar3 + 0x4c)) * local_8c + *(float *)(uVar3 + 0x4c);
    local_78 = (local_78 - *(float *)(uVar3 + 0x50)) * local_8c + *(float *)(uVar3 + 0x50);
  }
  if (((param_2 != '\0') || (uVar3 == 0)) || (iVar2 = FUN_00e51900(uVar3), iVar2 == 0))
  goto switchD_00e60a12_caseD_a;
  switch(*(undefined4 *)(uVar3 + 0x1b0)) {
  case 7: ;
  case 8: ;
  case 9: ;
  case 0x2b: ;
  case 0x2c: ;
    FUN_00e83380(iVar2,-0x6736bd4d,&local_8c);
    local_60 = 0.95;
    pfVar5 = &local_60;
    if (local_8c <= 0.95) {
      pfVar5 = &local_8c;
    }
    fVar13 = *pfVar5;
    local_88 = local_6c + fVar13 * (DAT_016b3c28 - local_6c);
    local_84 = fVar13 * (DAT_016b3c2c - local_68) + local_68;
    local_80 = fVar13 * (DAT_016b3c30 - local_64) + local_64;
    local_6c = local_88;
    local_68 = local_84;
    local_64 = local_80;
  default: ;
    goto switchD_00e60a12_caseD_a;
  case 0x29: ;
    FUN_00e83380(iVar2,-0x6736bd4e,&local_60);
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c0c + 0xe0));
    if (uVar3 != 0) {
      local_88 = local_7c + local_60 * (*(float *)(uVar3 + 0x4c) - local_7c);
      local_84 = (*(float *)(uVar3 + 0x50) - local_78) * local_60 + local_78;
      local_80 = (*(float *)(uVar3 + 0x54) - local_74) * local_60 + local_74;
      local_7c = local_88;
      local_78 = local_84;
      local_74 = local_80;
    }
    FUN_00e83380(iVar2,-0x6736bd4d,&local_8c);
    local_60 = 0.95;
    pfVar5 = &local_60;
    if (local_8c <= 0.95) {
      pfVar5 = &local_8c;
    }
    fVar13 = *pfVar5;
    local_88 = local_6c + fVar13 * (DAT_016b3c28 - local_6c);
    local_80 = fVar13 * (DAT_016b3c30 - local_64) + local_64;
    local_84 = fVar13 * (DAT_016b3c2c - local_68) + local_68;
    break;
  case 0x2e: ;
    FUN_00e83380(iVar2,-0x6736bd4d,&local_70);
    local_8c = 0.95;
    pfVar5 = &local_8c;
    if (local_70 <= 0.95) {
      pfVar5 = &local_70;
    }
    local_8c = *pfVar5;
    local_70 = local_8c;
    pfVar5 = (float *)FUN_00e83350(&local_58,iVar2);
    local_74 = local_8c * (pfVar5[2] - local_74) + local_74;
    local_7c = (*pfVar5 - local_7c) * local_8c + local_7c;
    local_78 = local_8c * (pfVar5[1] - local_78) + local_78;
    local_88 = (DAT_016b3c28 - local_6c) * local_70 + local_6c;
    local_80 = (DAT_016b3c30 - local_64) * local_70 + local_64;
    local_84 = (DAT_016b3c2c - local_68) * local_70 + local_68;
  }
  local_6c = local_88;
  local_64 = local_80;
  local_68 = local_84;
switchD_00e60a12_caseD_a: ;
  if ((_DAT_016b445c & 2) == 0) {
    _DAT_016b445c = _DAT_016b445c | 2;
    _DAT_016b4444 = 0.0;
    _DAT_016b4448 = -0.5;
    DAT_016b444c = 0.0;
  }
  fVar11 = FUN_00e513d0(20.0,0.0,local_64,1.0,0.0);
  local_8c = (float)fVar11;
  local_88 = local_8c * _DAT_016b4444;
  local_84 = local_8c * _DAT_016b4448;
  local_80 = DAT_016b444c * local_8c;
  piVar9 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar9 + 0x58))((void *)(piVar9));
  fVar13 = local_7c + local_88;
  fVar15 = local_84 + local_78;
  fVar17 = local_80 + local_74;
  local_7c = local_6c + local_7c + local_88;
  local_78 = local_78 + local_68 + local_84;
  local_74 = local_74 + local_64 + local_80;
  local_88 = fVar13;
  local_84 = fVar15;
  local_80 = fVar17;
  FUN_01043580(&local_7c,&local_88,(float *)&DAT_015a7c34,afStack_40);
  FUN_007c4ba0(this,0x40000000);
  FUN_007c4bc0(this,0x44fa0000);
  FUN_007c5350(this,50.0);
  FUN_007c4c40(this,afStack_40);
  FUN_00e549b0();
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef afStack_40
#undef DAT_015a7c34
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b4444
#undef _DAT_016b4448
#undef _DAT_016b4450
#undef _DAT_016b4454
#undef _DAT_016b4458
#undef _DAT_016b445c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e61370 @ 0x00e61370 (SporeApp(V2).c:1651999) [ci_lift, frame]
#undef DAT_015a7c40
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
void FUN_00e61370_ghidra(float *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar8 = FUN_00453b20(local_24,(float *)&DAT_015a7c40);
  FUN_0041cb40(&local_48,pfVar8);
  bVar7 = *param_2;
  fVar9 = (DAT_015a7c28 * local_48 + DAT_015a7c2c * local_3c + DAT_015a7c30 * local_30) * 1.5;
  fVar10 = (local_44 * DAT_015a7c28 + DAT_015a7c2c * local_38 + DAT_015a7c30 * local_2c) * 1.5;
  fVar11 = (local_34 * DAT_015a7c2c + local_40 * DAT_015a7c28 + local_28 * DAT_015a7c30) * 1.5;
  *param_1 = fVar9;
  param_1[1] = fVar10;
  param_1[2] = fVar11;
  if ((bVar7 & 2) != 0) {
    fVar1 = *(float *)(param_2 + 0x24);
    fVar2 = *(float *)(param_2 + 0x30);
    fVar3 = *(float *)(param_2 + 0x18);
    fVar4 = *(float *)(param_2 + 0x34);
    fVar5 = *(float *)(param_2 + 0x28);
    fVar6 = *(float *)(param_2 + 0x1c);
    *param_1 = *(float *)(param_2 + 0x2c) * fVar11 + *(float *)(param_2 + 0x20) * fVar10 +
               *(float *)(param_2 + 0x14) * fVar9;
    param_1[1] = fVar2 * fVar11 + fVar1 * fVar10 + fVar3 * fVar9;
    param_1[2] = fVar4 * fVar11 + fVar5 * fVar10 + fVar6 * fVar9;
  }
  fVar9 = *(float *)(param_2 + 0x10);
  *param_1 = fVar9 * *param_1 + *(float *)(param_2 + 4);
  param_1[1] = fVar9 * param_1[1] + *(float *)(param_2 + 8);
  param_1[2] = param_1[2] * fVar9 + *(float *)(param_2 + 0xc);
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c40
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))

// FUN_00e616c0 @ 0x00e616c0 (SporeApp(V2).c:1652157) [vcall_this]
void FUN_00e616c0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013eb394;
    *puVar1 = &PTR_LAB_01485550;
    puVar1[1] = &PTR_LAB_01485548;
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c00,"Game_Cell");
  return;
}

// FUN_00e619a0 @ 0x00e619a0 (SporeApp(V2).c:1652351)
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
undefined2 * FUN_00e619a0(undefined2 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = DAT_016b3c28;
  *(undefined4 *)(param_1 + 4) = DAT_016b3c2c;
  *(undefined4 *)(param_1 + 6) = DAT_016b3c30;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,&DAT_016b3dac);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = DAT_016b3c28;
  *(undefined4 *)(param_1 + 0x20) = DAT_016b3c2c;
  *(undefined4 *)(param_1 + 0x22) = DAT_016b3c30;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x26,&DAT_016b3dac);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return param_1;
}
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e61b90 @ 0x00e61b90 (SporeApp(V2).c:1652423) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015a7c40
#undef DAT_016b3c08
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c54 (*(float *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(float *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(int * *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
void FUN_00e61b90_ghidra(undefined4 param_1, undefined4 *param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x78);
  float *in_EAX;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int *unaff_EBX;
  undefined4 *puVar4;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
  }
  else {
    puVar1 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
  }
  local_78 = (int *)0x0;
  FUN_00628450((int *)*puVar1,*param_2,0,&local_78);
  if (in_EAX != (float *)0x0) {
    if (param_4 == (float *)0x0) {
  LAB_00e61c48: ;
      pfVar2 = (float *)FUN_00e5cae0();
    }
    else {
      local_74 = *param_4 - *in_EAX;
      local_6c = param_4[2] - in_EAX[2];
      local_70 = param_4[1] - in_EAX[1];
      if (local_6c * local_6c + local_74 * local_74 + local_70 * local_70 <= 1.5258789e-05)
      goto LAB_00e61c48;
      pfVar2 = FUN_00436ce0(local_68,&local_74);
    }
    local_74 = *pfVar2;
    local_70 = pfVar2[1];
    local_6c = pfVar2[2];
    local_34 = (float)DAT_016b3c54;
    local_30 = (float)DAT_016b3c58;
    local_38 = 0;
    local_2c = ghidra_p2f((void *)(DAT_016b3c5c));
    local_36 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016b3c60);
    local_34 = *in_EAX;
    local_30 = in_EAX[1];
    local_2c = in_EAX[2];
    local_38 = local_38 | 4;
    local_36 = local_36 + 1;
    local_74 = -local_74;
    local_70 = -local_70;
    local_6c = -local_6c;
    puVar1 = (undefined4 *)FUN_0069b440(local_5c,&local_74,(float *)&DAT_015a7c40);
    puVar4 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    local_38 = local_38 | 2;
    local_36 = local_36 + 1;
    (**(code **)(*local_78 + 0x18))((void *)(local_78), &local_38);
  }
  (**(code **)(*local_78 + 8))((void *)(local_78), 0);
  if (param_4 != (float *)0x0) {
    (**(code **)(*unaff_EBX + 0x40))((void *)(unaff_EBX), 9,param_4,1);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c40
#undef DAT_016b3c08
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c54 (*(undefined4 *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(undefined4 *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(undefined4 *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))

// FUN_00e61e20 @ 0x00e61e20 (SporeApp(V2).c:1652535) [ci_lift, frame]
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e61e20_ghidra(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = FUN_00472b80(&local_20,(float *)(param_1 + 0x5c),0.0);
  local_8 = pfVar1[2];
  local_c = pfVar1[1];
  local_10 = *pfVar1;
  local_4 = pfVar1[3];
  fVar4 = -*(float *)(param_1 + 0x1c);
  fVar7 = -*(float *)(param_1 + 0x18);
  fVar6 = -*(float *)(param_1 + 0x14);
  fVar5 = *(float *)(param_1 + 0x20);
  local_30 = fVar5 * local_10;
  local_2c = fVar5 * local_c;
  local_28 = fVar5 * local_8;
  local_20 = local_4 * fVar6 + local_30 + (fVar4 * local_c - fVar7 * local_8);
  local_1c = fVar7 * local_4 + local_2c + (local_8 * fVar6 - fVar4 * local_10);
  local_18 = fVar4 * local_4 + local_28 + (fVar7 * local_10 - fVar6 * local_c);
  local_14 = fVar5 * local_4 - (fVar4 * local_8 + fVar7 * local_c + fVar6 * local_10);
  if (local_14 < 0.0) {
    local_20 = local_20 * -1.0;
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_14 = local_14 * -1.0;
  }
  fVar5 = local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  if (1.5258789e-05 <= fVar5) {
    fVar2 = (float10)ghidra_CIacos();
    fVar2 = fVar2 + fVar2;
    if ((float10)DAT_015a7c24 < fVar2) {
      fVar2 = (float10)((float)fVar2 - DAT_016b3dd0);
    }
    if ((float10)param_2 * (float10)param_3 <= ABS(fVar2)) {
      fVar4 = 1.0 / SQRT(fVar5);
      fVar2 = (float10)param_2 * (float10)param_3 * (float10)-0.5;
      fVar3 = (float10)fsin(fVar2);
      fVar5 = (float)fVar3;
      fVar2 = (float10)fcos(fVar2);
      local_20 = fVar5 * fVar4 * local_20;
      local_1c = local_1c * fVar4 * fVar5;
      local_18 = local_18 * fVar4 * fVar5;
      local_14 = (float)fVar2;
      pfVar1 = (float *)FUN_007dcb00(&local_30,&local_10,&local_20);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      local_4 = pfVar1[3];
      FUN_00e5e850(param_1,&local_10);
      return;
    }
  }
  FUN_00e5e850(param_1,(float *)(param_1 + 0x14));
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e62120 @ 0x00e62120 (SporeApp(V2).c:1652611) [ci_lift, frame]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
uint FUN_00e62120_ghidra(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 uVar5;
  short *psVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_4);
  uVar3 = FUN_006b54b0((void *)(DAT_016b3c0c + 0x920),0x4dc2f94,*(int *)(iVar2 + 0xa4));
  if ((char)uVar3 != '\0') {
    psVar4 = (short *)SP_cString_c_str(DAT_016b3c0c + 0x920);
    sVar1 = *psVar4;
    psVar6 = psVar4;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_2,psVar4,psVar4 + ((int)psVar6 - (int)psVar4 >> 1));
    uVar3 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  psVar6 = (short *)(iVar2 + 4);
  if ((psVar6 != (short *)0x0) && (*psVar6 != 0)) {
    FUN_005c3d90(param_2,psVar6);
    uVar3 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00e84510((int *)(param_1 + 0xfc));
  uVar5 = FUN_00e82130(&local_4);
  return CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar3);
}
#undef local_4
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e62200 @ 0x00e62200 (SporeApp(V2).c:1652650) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
int FUN_00e62200(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  do {
    iVar1 = FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_4);
    if (iVar1 == 0) {
      uVar2 = FUN_00b72160((int *)(DAT_016b3c0c + 0x9c));
      if (uVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_00b72210((void *)(DAT_016b3c0c + 0x9c),uVar2);
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = param_2;
      *(undefined4 *)(iVar1 + 0x24) = 0x3f000000;
      *(uint *)(iVar1 + 4) = param_1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0x3e800000;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      this = (void *)FUN_00e54050(0);
      FUN_00810590(this,1);
      *(void **)(iVar1 + 0x34) = this;
      if (param_1 != *(uint *)(DAT_016b3c04 + 0x411c)) {
        iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
        uVar2 = FUN_00e62120(iVar3,(void *)(DAT_016b3c0c + 0x910));
        if ((char)uVar2 != '\0') {
          piVar4 = cSPUILayout_FindWindowByID(*(void **)(iVar1 + 0x34),0x31e94d0,'\x01');
          (**(code **)(*piVar4 + 0x80))((void *)(piVar4), *(undefined4 *)(DAT_016b3c0c + 0x910));
          *(undefined1 *)(iVar1 + 0x30) = 1;
          return iVar1;
        }
        *(undefined1 *)(iVar1 + 0x30) = 0;
      }
      return iVar1;
    }
  } while (*(uint *)(iVar1 + 4) != param_1);
  return iVar1;
}
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e62340 @ 0x00e62340 (SporeApp(V2).c:1652701)
void FUN_00e62340(uint *param_1, int param_2)
{
  int iVar1;
  
  if (param_1[0x92] != 0) {
    iVar1 = FUN_00e62200(*param_1,(float)param_2 * 0.16666667);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x24) = 0x3f000000;
    }
  }
  return;
}

// FUN_00e62380 @ 0x00e62380 (SporeApp(V2).c:1652717) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e62380_ghidra(undefined4 *param_1, undefined4 param_2, uint *param_3, ushort *param_4)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x8c),param_1[0x5a]);
  if (uVar1 == 0) {
    local_34 = *(undefined4 *)(param_4 + 2);
    local_38 = *param_4;
    local_36 = param_4[1];
    local_30 = *(undefined4 *)(param_4 + 4);
    local_2c = *(undefined4 *)(param_4 + 6);
    local_28 = *(undefined4 *)(param_4 + 8);
    FUN_0041cb40(local_24,(undefined4 *)(param_4 + 10));
    FUN_0040efa0((int)&local_38);
    FUN_0040ccb0(&local_38,(ushort *)(param_3 + 0x12));
    uVar1 = FUN_00e5f450(*param_1,param_2,*param_3,&local_38,0);
    param_1[0x5a] = uVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e62440 @ 0x00e62440 (SporeApp(V2).c:1652748) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e62440_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  void *this;
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  FUN_00e61140();
  local_4 = (int *)0x0;
  FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),0xa1b0293d,0,&local_4);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))((void *)(local_4), 0);
  }
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e62500 @ 0x00e62500 (SporeApp(V2).c:1652795) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e62500(double param_1_)
{
  GHIDRA_FRAME(0x818);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
#define afStack_818 GHIDRA_FARR(float, [3], 0x818)
#define afStack_80c GHIDRA_FARR(float, [3], 0x80c)
#define auStack_800 GHIDRA_FARR(uint, [512], 0x800)
  
  fVar7 = param_1 + *(float *)(DAT_016b3c0c + 0x904);
  *(float *)(DAT_016b3c0c + 0x904) = fVar7;
  if (1.0 < fVar7) {
    *(undefined4 *)(DAT_016b3c0c + 0x900) = 0;
  }
  if (*(char *)(DAT_016b3c04 + 0x5169) == '\0') {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
      piVar3 = (int *)FUN_0067dd10();
      this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      FUN_007c4900(this,afStack_818,afStack_80c);
      iVar2 = FUN_00e87200(*(int *)(DAT_016b3c04 + 0x40fc),afStack_818,afStack_80c,(int)auStack_800,
                           0x200,3.4028235e+38);
      sIntersect(DAT_016b3c0c + 0x100,(int *)(DAT_016b3c0c + 0x900),(int)auStack_800,iVar2);
      iVar6 = 0;
      if (0 < iVar2) {
        while( true ) {
          puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),auStack_800[iVar6]);
          iVar1 = DAT_016b3c0c;
          uVar5 = *puVar4;
          if (uVar5 == *(uint *)(DAT_016b3c04 + 0x411c)) break;
          if (((*(char *)((int)puVar4 + 0x112) == '\0') &&
              (((*(uint *)(DAT_016b3c0c + 0xfc) == uVar5 || (*(char *)(DAT_016b3c0c + 0x24) == '\0')
                ) && (*(char *)(DAT_016b3c0c + 0x26) == '\0')))) &&
             ((uVar5 = sFind(DAT_016b3c0c + 0x100,*(int *)(DAT_016b3c0c + 0x900),uVar5),
              (char)uVar5 == '\0' &&
              (uVar5 = FUN_00e62120((int)puVar4,(void *)(iVar1 + 0x910)), (char)uVar5 != '\0')))) {
            iVar2 = FUN_00e62200(*puVar4,(float)(int)puVar4[0x91] * 0.16666667);
            *(float *)(iVar2 + 0x2c) = param_1 * 4.0 + 1.0;
            *(undefined4 *)(iVar2 + 0x28) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0x3f800000;
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(uint *)(DAT_016b3c0c + 0xfc) = *puVar4;
            *(undefined4 *)(DAT_016b3c0c + 0xfc) = 0;
            return;
          }
          iVar6 = iVar6 + 1;
          if (iVar2 <= iVar6) {
            return;
          }
        }
      }
    }
  }
  return;
}
#undef afStack_818
#undef afStack_80c
#undef auStack_800
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e63480 @ 0x00e63480 (SporeApp(V2).c:1653328) [frame, vcall_this]
void FUN_00e63480(int *param_1, ushort *param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x70);
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = *(undefined4 *)(param_2 + 2);
  local_6e = param_2[1];
  local_70 = *param_2;
  local_68 = *(undefined4 *)(param_2 + 4);
  local_64 = *(undefined4 *)(param_2 + 6);
  local_60 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_5c,(undefined4 *)(param_2 + 10));
  FUN_00a7d770((int)&local_70);
  local_34 = *(undefined4 *)(param_3 + 2);
  local_38 = *param_3;
  local_36 = param_3[1];
  local_30 = *(undefined4 *)(param_3 + 4);
  local_2c = *(undefined4 *)(param_3 + 6);
  local_28 = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_3 + 10));
  FUN_00a8a140(&local_38,&local_70);
  (**(code **)(*param_1 + 0x18))((void *)(param_1), &local_38);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), param_2);
  return;
}
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e63560 @ 0x00e63560 (SporeApp(V2).c:1653369) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c54 (*(float *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(float *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(int * *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e63560_ghidra(void)
{
  GHIDRA_FRAME(0xe0);
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define auStack_a0 GHIDRA_FARR(undefined1, [32], 0xa0)
#define uStack_80 GHIDRA_FVAR(undefined2, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define auStack_6c GHIDRA_FARR(undefined1, [52], 0x6c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  FUN_00743b50(&local_dc);
  iVar3 = FUN_00e4ce40(&local_dc);
  FUN_00743b50(&local_d4);
  piVar4 = (int *)thunk_FUN_00e823a0(*(uint **)(iVar3 + 0x3c),&local_d4);
  local_c8 = *(float *)(DAT_016b3c04 + 0x514c);
  local_cc = 0.0;
  local_c4 = piVar4;
  if (0 < *piVar4) {
    local_d8 = 0;
    iVar3 = 0x5c;
    do {
      puVar7 = (undefined4 *)(piVar4[1] + local_d8);
      piVar6 = *(int **)(DAT_016b3c08 + iVar3);
      fVar8 = FUN_00e50220(local_c8,(float *)(puVar7 + 2));
      local_d0 = (float)fVar8;
      if (puVar7[1] == 5) {
        FUN_00e5e2c0(puVar7,(float)fVar8,puVar7[6]);
      }
      else {
        if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6)), cVar2 == '\0')) {
          piVar6 = *(int **)(DAT_016b3c08 + iVar3);
          if (piVar6 != (int *)0x0) {
            *(undefined4 *)(DAT_016b3c08 + iVar3) = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          piVar6 = (int *)0x0;
        }
        if (local_d0 == 0.0) {
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1);
            piVar6 = *(int **)(DAT_016b3c08 + iVar3);
            if (piVar6 != (int *)0x0) {
              *(undefined4 *)(DAT_016b3c08 + iVar3) = 0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
        }
        else {
          if (piVar6 == (int *)0x0) {
            piVar4 = (int *)0x0;
            switch(puVar7[1]) {
            case 0: ;
            case 2: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161c8);
              break;
            case 1: ;
            case 3: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161bc);
              break;
            case 4: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161b4);
            }
            piVar6 = (int *)(DAT_016b3c08 + iVar3);
            piVar1 = (int *)*piVar6;
            if (piVar1 != (int *)0x0) {
              *piVar6 = 0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            FUN_00628450(piVar4,*puVar7,0,piVar6);
            piVar6 = *(int **)(DAT_016b3c08 + iVar3);
            if (piVar6 == (int *)0x0) {
              FUN_00e84e40("couldn\'t start effect %s");
              break;
            }
            (**(code **)(*piVar6 + 8))((void *)(piVar6), 1);
            piVar4 = local_c4;
          }
          (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 4,&local_d0,1);
          fStack_b0 = DAT_016b3c54;
          fStack_ac = DAT_016b3c58;
          piStack_a8 = DAT_016b3c5c;
          uStack_b4 = 0.0;
          uStack_a4 = 0x3f800000;
          FUN_0041cb40(auStack_a0,&DAT_016b3c60);
          if (puVar7[1] - 2 < 2) {
            fVar9 = 1.0 / *(float *)(DAT_016b3c08 + 0x4c);
            local_cc = *(float *)(DAT_016b3c0c + 0x48) * fVar9;
            local_c8 = *(float *)(DAT_016b3c0c + 0x4c) * fVar9;
            uStack_b4 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_b4, 2) + 1,SUB42(uStack_b4,0)) | 4);
            local_c4 = (int *)ghidra_f2p((*(float *)(DAT_016b3c0c + 0x50) * fVar9));
            fStack_b0 = local_cc;
            fStack_ac = local_c8;
            piStack_a8 = local_c4;
          }
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &uStack_b4);
          fStack_7c = DAT_016b3c54;
          fStack_78 = DAT_016b3c58;
          sStack_7e = 0;
          piStack_74 = DAT_016b3c5c;
          uStack_80 = 0;
          uStack_70 = 0x3f800000;
          FUN_0041cb40(auStack_6c,&DAT_016b3c60);
          if ((uint)puVar7[1] < 5) {
            uStack_70 = *(undefined4 *)(DAT_016b3c08 + 0x4c);
            sStack_7e = sStack_7e + 1;
          }
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), &uStack_80);
          uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
          if (uVar5 != 0) {
            FUN_007d5590(auStack_38,(ushort *)&uStack_70,(undefined2 *)&piStack_a8);
            uStack_b4 = *(float *)(uVar5 + 0x4c) - (DAT_016b3c94 + DAT_016b3c88) * 0.5;
            fStack_b0 = *(float *)(uVar5 + 0x50) - (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
            fStack_ac = *(float *)(uVar5 + 0x54) - (DAT_016b3c9c + DAT_016b3c90) * 0.5;
            FUN_007cdee0(auStack_38,(float *)&uStack_b4);
            (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 9,&uStack_b4,3);
            (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 10,&DAT_01485718,1);
          }
        }
      }
      local_d8 = local_d8 + 0x1c;
      local_cc = (float)((int)local_cc + 1);
      iVar3 = iVar3 + 4;
    } while ((int)local_cc < *piVar4);
  }
  FUN_00e82130(&local_d4);
  FUN_00e82130(&local_dc);
  return;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef piStack_a8
#undef uStack_a4
#undef auStack_a0
#undef uStack_80
#undef sStack_7e
#undef fStack_7c
#undef fStack_78
#undef piStack_74
#undef uStack_70
#undef auStack_6c
#undef auStack_38
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c54 (*(undefined4 *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(undefined4 *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(undefined4 *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e642a0 @ 0x00e642a0 (SporeApp(V2).c:1653979) [ci_lift, frame, vcall_this]
void FUN_00e642a0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
#define local_80 GHIDRA_FARR(wchar_t, [63], 0x80)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ef094;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_013f585c;
    piVar1[1] = (int)&PTR_LAB_013f5858;
    piVar1[3] = (int)&_Src_01667bac;
    piVar1[4] = (int)&_Src_01667bac;
    piVar1[5] = (int)&DAT_01667bae;
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (param_2 == 0) {
    FUN_0041e050(piVar1 + 3,L"%lc%lc");
  }
  else {
    FUN_00881ae0(1,0,local_80,0x40);
    local_2 = 0;
    FUN_0041e050(piVar1 + 3,L"%lc%lc%ls");
  }
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 8,piVar1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_80
#undef local_2

// FUN_00e64a00 @ 0x00e64a00 (SporeApp(V2).c:1654397) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e64a00_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
#define aiStack_50 GHIDRA_FARR(int, [9], 0x50)
  undefined4 uVar13;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_10 = FUN_00e31100();
  puVar4 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_10);
  do {
    if (puVar4 == (uint *)0x0) {
      FUN_006a17e0(DAT_015fd918,0x387d0a8,0);
      puVar1 = *(undefined4 **)(DAT_016b3c08 + 0x184);
      puVar6 = *(undefined4 **)(DAT_016b3c08 + 0x188);
      while (puVar1 != puVar6) {
        if (puVar1[10] != 0) {
          FUN_00e826e0(puVar1[10]);
          puVar1[10] = 0;
        }
        if (puVar1[9] != 0) {
          FUN_00e826e0(puVar1[9]);
          puVar1[9] = 0;
        }
        puVar2 = *(undefined4 **)(DAT_016b3c08 + 0x188);
        local_4 = (int *)(DAT_016b3c08 + 0x188);
        puVar6 = puVar1 + 0xb;
        puVar10 = puVar1;
        if (puVar6 < puVar2) {
          do {
            puVar7 = puVar6 + 0xb;
            puVar12 = puVar10;
            for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar6 = puVar7;
            puVar10 = puVar10 + 0xb;
          } while (puVar7 != puVar2);
        }
        *local_4 = *local_4 + -0x2c;
        puVar6 = *(undefined4 **)(DAT_016b3c08 + 0x188);
      }
      FUN_00fea240((void *)(DAT_016b3c08 + 0x184),*(undefined4 **)(DAT_016b3c08 + 0x184),
                   *(undefined4 **)(DAT_016b3c08 + 0x188));
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x16208));
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x16210));
      aiStack_50[8] = 0xe64b80;
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x1620c));
      iVar5 = FUN_00b3d400();
      FUN_00e180d0(iVar5);
      iVar5 = FUN_00b3d4d0();
      FUN_00ad7dc0(iVar5);
      uVar13 = 0;
      pvVar8 = (void *)FUN_00b3d4d0();
      FUN_00ad7e40(pvVar8,uVar13);
      *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
      FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),0);
      iVar5 = FUN_00b3d3f0();
      FUN_00e19010(iVar5);
      FUN_00743b50(&local_8);
      iVar5 = FUN_00e4ce40(&local_8);
      FUN_00743b50(&local_c);
      piVar9 = (int *)thunk_FUN_00e823a0(*(uint **)(iVar5 + 0x3c),&local_c);
      iVar5 = 0;
      if (0 < *piVar9) {
        iVar11 = 0x5c;
        do {
          if (*(int **)(iVar11 + DAT_016b3c08) != (int *)0x0) {
            (**(code **)(**(int **)(iVar11 + DAT_016b3c08) + 0xc))((void *)(*(int *)(iVar11 + DAT_016b3c08)));
            piVar3 = *(int **)(iVar11 + DAT_016b3c08);
            if (piVar3 != (int *)0x0) {
              *(undefined4 *)(iVar11 + DAT_016b3c08) = 0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          iVar5 = iVar5 + 1;
          iVar11 = iVar11 + 4;
        } while (iVar5 < *piVar9);
      }
      piVar9 = (int *)FUN_0067dd40();
      (**(code **)(*piVar9 + 0x30))((void *)(piVar9));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x15c)));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x160) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x160)));
      piVar9 = *(int **)(DAT_016b3c08 + 0x160);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)(DAT_016b3c08 + 0x160) = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      aiStack_50[8] = 0xe64cb0;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x164) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x164)));
      piVar9 = *(int **)(DAT_016b3c08 + 0x164);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)(DAT_016b3c08 + 0x164) = 0;
        aiStack_50[8] = 0xe64ccc;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      *(undefined4 *)(DAT_016b3c08 + 0x16258) = 0;
      aiStack_50[8] = 0xe64cdd;
      piVar9 = (int *)SP_ModelManager();
      aiStack_50[8] = 0;
      aiStack_50[7] = 0xe64ce7;
      (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
      aiStack_50[7] = 0xe64cec;
      piVar9 = (int *)FUN_0067ddd0();
      aiStack_50[7] = 0;
      aiStack_50[6] = 0xe64cf6;
      (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      aiStack_50[6] = 0xe64cfb;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[6] = 0xd;
      aiStack_50[5] = 0xe64d06;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[5] = 0xe64d0b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[5] = 5;
      aiStack_50[4] = 0xe64d16;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[4] = 0xe64d1b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[4] = 2;
      aiStack_50[3] = 0xe64d26;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[3] = 0xe64d2b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[3] = 0x18;
      aiStack_50[2] = 0xe64d36;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[2] = 0;
      aiStack_50[1] = 0xe64d4d;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)));
      aiStack_50[1] = 0;
      aiStack_50[0] = 0xe64d64;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161a8)));
      aiStack_50[0] = 0;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161cc)));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), 2);
      FUN_00e82500(0);
      FUN_00e82130(aiStack_50);
      FUN_00e82130(aiStack_50 + 1);
      return;
    }
    pvVar8 = (void *)puVar4[0xd];
    FUN_00810590(pvVar8,0);
    iVar5 = 0;
    do {
      if ((void *)(&DAT_016b4178)[iVar5] == pvVar8) {
        (&_Dst_016b4278)[iVar5] = 0;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x40);
    FUN_00b72260((void *)(DAT_016b3c0c + 0x9c),*puVar4);
    puVar4 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_10);
  } while( true );
}
#undef aiStack_50
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e655c0 @ 0x00e655c0 (SporeApp(V2).c:1655015) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e655c0(undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = DAT_016b3c04;
  this = (void *)(DAT_016b3c04 + 0x5170);
  piVar2 = (int *)sym_1_find_5c3d00(this,&local_10,&param_1);
  if (*piVar2 != iVar1 + 0x5174) {
    piVar2 = FUN_00e65030(this,&param_1);
    return piVar2;
  }
  piVar2 = FUN_00e65030(this,&param_1);
  piVar3 = FUN_00e5c250(local_c,param_2);
  *piVar2 = *piVar3;
  piVar2[1] = piVar3[1];
  piVar2[2] = piVar3[2];
  return piVar2;
}
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e65640 @ 0x00e65640 (SporeApp(V2).c:1655042) [frame]
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(int *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e65640(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  puVar2 = (undefined4 *)thunk_FUN_00e823a0(param_2,&local_4);
  FUN_00743b50(&local_8);
  iVar3 = thunk_FUN_00e823a0((uint *)*puVar2,&local_8);
  iVar8 = 0;
  iVar5 = DAT_016b3dd4;
  iVar7 = DAT_016b3dd8;
  iVar9 = DAT_016b3ddc;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = *(int *)(iVar3 + 0x14);
    do {
      iVar1 = *(int *)(iVar4 + 4);
      if (iVar1 == 3) {
        iVar5 = *(int *)(iVar4 + 0x10);
        iVar7 = 0x3d97a8e4;
        iVar9 = DAT_015a7d0c;
        break;
      }
      if (iVar1 == 4) {
        piVar6 = FUN_00e655c0(*puVar2,*(uint **)(iVar4 + 0xc));
        iVar7 = piVar6[1];
        iVar9 = piVar6[2];
        *param_1 = *piVar6;
        param_1[1] = iVar7;
        param_1[2] = iVar9;
        goto LAB_00e656be;
      }
      if (iVar1 == 5) {
        iVar9 = *(int *)(DAT_016b3c04 + 0x5190);
        iVar7 = *(int *)(iVar9 + 0x14);
        *param_1 = *(int *)(iVar9 + 0x10);
        iVar9 = *(int *)(iVar9 + 0x18);
        goto LAB_00e656b8;
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x28;
    } while (iVar8 < *(int *)(iVar3 + 0x18));
  }
  *param_1 = iVar5;
LAB_00e656b8: ;
  param_1[1] = iVar7;
  param_1[2] = iVar9;
LAB_00e656be: ;
  FUN_00e82130(&local_8);
  FUN_00e82130(&local_4);
  return param_1;
}
#undef local_8
#undef local_4
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(undefined4 *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e65ad0 @ 0x00e65ad0 (SporeApp(V2).c:1655324) [frame, vcall_this]
void FUN_00e65ad0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x78) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0x7c);
  pvVar2 = *(void **)((int)this + 0x78);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0x68) - *(int *)((int)this + 100) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 100) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x68) - *(int *)((int)this + 100) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0x68);
  pvVar2 = *(void **)((int)this + 100);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar6 = 0;
  if (0 < (int)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0xb0) + iVar6 * 4);
      local_c = piVar7;
      if (param_1 == '\0') {
        FUN_00e65a00((int *)&local_c);
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2);
  }
  pvVar1 = *(void **)((int)this + 0xb4);
  pvVar2 = *(void **)((int)this + 0xb0);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar7 = *(int **)((int)this + 0x60);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x90);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x94);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x8c);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x98);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x9c);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa0);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa4);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xa8);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0xac);
  local_c = piVar7;
  if (param_1 == '\0') {
    FUN_00e65a00((int *)&local_c);
  }
  else if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00e826e0(*(int *)((int)this + 0x10));
  }
  iVar6 = *(int *)((int)this + 0x24);
  if (iVar6 != 0) {
    (**(code **)(**(int **)(iVar6 + 400) + 0x3c))((void *)(*(int *)(iVar6 + 400)), iVar6);
  }
  puVar3 = *(undefined4 **)((int)this + 0x28);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    puVar3 = *(undefined4 **)((int)this + 0x28);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x28) = 0;
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
  }
  FUN_00743b50(&iStack_8);
  iVar6 = thunk_FUN_00e823a0(*(uint **)((int)this + 0x14),&iStack_8);
  local_c = (int *)0x0;
  if (0 < *(int *)(iVar6 + 0x18)) {
    iStack_10 = 0;
    piVar7 = (int *)((int)this + 0x2c);
    do {
      iVar4 = *(int *)(iStack_10 + 4 + *(int *)(iVar6 + 0x14));
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)*piVar7;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
          if ((int)puVar3[0x10] < 2) {
            (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
          }
          else {
            puVar3[0x10] = puVar3[0x10] + -1;
          }
        }
      }
      else if (iVar4 == 1) {
        piVar5 = (int *)*piVar7;
        piStack_4 = piVar5;
        if (param_1 == '\0') {
          FUN_00e65a00((int *)&piStack_4);
        }
        else if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 1);
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else if ((iVar4 == 3) && (iVar4 = *piVar7, iVar4 != 0)) {
        (**(code **)(**(int **)(iVar4 + 400) + 0x3c))((void *)(*(int *)(iVar4 + 400)), iVar4);
      }
      iStack_10 = iStack_10 + 0x28;
      local_c = (int *)((int)local_c + 1);
      piVar7 = piVar7 + 1;
    } while ((int)local_c < *(int *)(iVar6 + 0x18));
  }
  *(undefined4 *)((int)this + 0x54) = 0;
  FUN_00e82130(&iStack_8);
  return;
}
#undef iStack_10
#undef local_c
#undef iStack_8
#undef piStack_4

// FUN_00e663b0 @ 0x00e663b0 (SporeApp(V2).c:1655742) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e663b0_ghidra(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar3 = param_2;
  if ((param_2 != (uint *)0x0) &&
     (piVar4 = (int *)sym_1_find_5c3d00(param_1,&local_4,(uint *)&param_2), *piVar4 == (int)param_1 + 4))
  {
    piVar4 = FUN_00badea0(param_1,(uint *)&param_2);
    *piVar4 = 1;
    FUN_00743b50(&local_8);
    puVar5 = (undefined4 *)thunk_FUN_00e823a0(puVar3,&local_8);
    FUN_00743b50(&local_c);
    iVar6 = thunk_FUN_00e823a0((uint *)*puVar5,&local_c);
    iVar8 = 0;
    if (0 < *(int *)(iVar6 + 0x18)) {
      param_2 = (uint *)0x0;
      do {
        iVar1 = *(int *)(iVar6 + 0x14);
        iVar2 = *(int *)((int)param_2 + iVar1 + 4);
        if (iVar2 == 0) {
          puVar7 = (undefined4 *)
                   (**(code **)(**(int **)((int)DAT_016b3c08 + 0x54) + 0xc))
                             ((void *)(*(int *)((int)DAT_016b3c08 + 0x54)), *(undefined4 *)((int)param_2 + iVar1 + 0x10),0,0);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[0x10] = puVar7[0x10] + 1;
            FUN_00e653a0(DAT_016b3c08,puVar7);
            if ((int)puVar7[0x10] < 2) {
              (**(code **)(*(int *)*puVar7 + 0x170))((void *)(*puVar7), puVar7,(uint)puVar7[1] >> 0x1f);
            }
            else {
              puVar7[0x10] = puVar7[0x10] + -1;
            }
          }
        }
        else if (iVar2 == 1) {
          FUN_00e66280(*(int *)((int)param_2 + iVar1 + 0x10),0);
        }
        else if (iVar2 == 3) {
          FUN_00e64980(*(undefined4 *)((int)param_2 + iVar1 + 0x10));
        }
        param_2 = param_2 + 10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar6 + 0x18));
    }
    iVar8 = 0;
    do {
      FUN_00e66280(*(int *)(iVar6 + iVar8 * 4),0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    FUN_00e663b0(param_1,(uint *)puVar5[0x37]);
    FUN_00e663b0(param_1,(uint *)puVar5[0x34]);
    FUN_00e663b0(param_1,(uint *)puVar5[0x33]);
    if (puVar5[0x92] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0xaa]);
    }
    if (puVar5[0x38] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0x50]);
    }
    if (puVar5[0x65] == 0x1008) {
      FUN_00e663b0(param_1,(uint *)puVar5[0x7d]);
    }
    FUN_00e4fc20(param_1,(uint *)puVar5[0x35]);
    FUN_00e4fc20(param_1,(uint *)puVar5[0x32]);
    FUN_00e4fc20(param_1,(uint *)puVar5[0x36]);
    FUN_00e82130(&local_c);
    FUN_00e82130(&local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e665c0 @ 0x00e665c0 (SporeApp(V2).c:1655826) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00e665c0_ghidra(void *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0(param_2,&local_4);
  iVar5 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 0xc) + iVar4;
      switch(*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x28 + iVar4)) {
      case 0: ;
        FUN_00e663b0(param_1,*(uint **)(iVar2 + 0x18));
        break;
      case 1: ;
        FUN_00e663b0(param_1,*(uint **)(iVar2 + 0x1c));
        break;
      case 2: ;
        iVar2 = *(int *)(iVar2 + 0x24);
        if (iVar2 == 0) {
          puVar3 = (uint *)SP_StaticResourceHandle(10);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0xb);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0xc;
        }
        else if (iVar2 == 1) {
          puVar3 = (uint *)SP_StaticResourceHandle(0xd);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0xe);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0xf;
        }
        else {
          if (iVar2 != 2) break;
          puVar3 = (uint *)SP_StaticResourceHandle(0x10);
          FUN_00e663b0(param_1,puVar3);
          puVar3 = (uint *)SP_StaticResourceHandle(0x11);
          FUN_00e663b0(param_1,puVar3);
          iVar2 = 0x12;
        }
        puVar3 = (uint *)SP_StaticResourceHandle(iVar2);
        FUN_00e663b0(param_1,puVar3);
        break;
      case 3: ;
        FUN_00e665c0(param_1,*(uint **)(iVar2 + 0x20));
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (iVar5 < *(int *)(iVar1 + 8));
  }
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00e666f0 @ 0x00e666f0 (SporeApp(V2).c:1655890) [frame]
void FUN_00e666f0(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = &local_18;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  local_14 = local_18;
  FUN_00743b50(&local_20);
  puVar2 = (undefined4 *)FUN_00e4ce40(&local_20);
  FUN_00e663b0(local_1c,(uint *)puVar2[0xd]);
  local_24 = 5;
  do {
    puVar2 = puVar2 + 1;
    FUN_00743b50(&local_28);
    piVar3 = (int *)thunk_FUN_00e823a0((uint *)*puVar2,&local_28);
    iVar6 = 0;
    if (0 < *piVar3) {
      iVar5 = 0;
      do {
        FUN_00e665c0(local_1c,*(uint **)(piVar3[1] + iVar5));
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *piVar3);
    }
    FUN_00e82130(&local_28);
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  puVar4 = (uint *)SP_StaticResourceHandle(1);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(2);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(4);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(8);
  FUN_00e663b0(local_1c,puVar4);
  puVar4 = (uint *)SP_StaticResourceHandle(7);
  FUN_00e4fc20(local_1c,puVar4);
  FUN_00e82130(&local_20);
  puVar2 = local_10;
  while (puVar2 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
    puVar1 = (undefined4 *)puVar2[1];
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00e66980 @ 0x00e66980 (SporeApp(V2).c:1656024) [frame, reloc_const, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e66980(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_007c3ba0(((int)GIMG(0x16b42b8)));
  local_4 = FUN_00e31100();
  this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&local_4);
  while (this != (void *)0x0) {
    FUN_00e65ad0(this,'\x01');
    this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&local_4);
  }
  FUN_00b720e0((int *)(DAT_016b3c08 + 0x168));
  iVar3 = 0;
  if (0 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74) {
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4) + 0xc))((void *)(*(int *)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4)), 1);
      piVar2 = (int *)(*(int *)(DAT_016b3c08 + 0x161dc) + 0x70 + iVar4);
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x74;
    } while (iVar3 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74);
  }
  FUN_00e65180((void *)(DAT_016b3c08 + 0x161dc),*(void **)(DAT_016b3c08 + 0x161dc),
               *(ushort **)(DAT_016b3c08 + 0x161e0));
  iVar3 = 0x5c;
  do {
    if (*(int **)(iVar3 + DAT_016b3c08) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + DAT_016b3c08) + 0xc))((void *)(*(int *)(iVar3 + DAT_016b3c08)), 1);
      piVar2 = *(int **)(iVar3 + DAT_016b3c08);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar3 + DAT_016b3c08) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x15c);
  piVar2 = (int *)SP_LightingManager();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 0x4a4d97f);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010000);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161b0));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x20))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010011);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161bc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161bc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161b8));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161b8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010010);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010015);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010016);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161ac);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161ac) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161a4));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161a4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x20))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010021);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161c8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)SP_ModelManager();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x1010020);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161cc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161cc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1010031);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00e82750(*(int **)(DAT_016b3c08 + 0x161d8));
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c08 + 0x161d8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(DAT_016b3c08 + 0x3c) != 0) {
    FUN_007b1950(*(int *)(DAT_016b3c08 + 0x3c));
    piVar2 = *(int **)(DAT_016b3c08 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(DAT_016b3c08 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e671c0 @ 0x00e671c0 (SporeApp(V2).c:1656346) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e671c0_ghidra(uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  puVar1 = param_1;
  puVar2 = (uint *)DoAllocateBuckets_e68c90(0x202c,"Simulator/Cell/Bomb",0);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar6 = puVar2 + 10;
    puVar2[8] = (uint)puVar6;
    puVar2[5] = (uint)puVar6;
    puVar2[4] = (uint)puVar6;
    puVar2[6] = (uint)(puVar2 + 0x80a);
  }
  *puVar2 = puVar1[0xd7];
  puVar6 = puVar1 + 0x13;
  puVar2[1] = puVar1[0x13];
  puVar2[2] = puVar1[0x14];
  puVar2[3] = puVar1[0x15];
  puVar3 = KeyMap4_operatorIndex(puVar2 + 4,puVar1);
  *puVar3 = *puVar1;
  param_1 = (uint *)*puVar1;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(uint **)(iVar5 + 0x28) = param_1;
  *(undefined4 *)(iVar5 + 0x1c) = 0x3f000000;
  *(undefined4 *)(iVar5 + 0x20) = 0x3f000000;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x24) = 0x10;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  if (puVar6 == (uint *)0x0) {
    puVar6 = &DAT_016b3c28;
  }
  *(uint *)(iVar5 + 0x48) = *puVar6;
  *(uint *)(iVar5 + 0x4c) = puVar6[1];
  *(uint *)(iVar5 + 0x50) = puVar6[2];
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
  *(uint **)(iVar5 + 0x70) = puVar2;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  uVar4 = (uint)(puVar1[0xd7] != *(uint *)(DAT_016b3c04 + 0x40fc));
  param_1 = (uint *)0x62a981ec;
  FUN_00e61b90(uVar4,&param_1,uVar4,(float *)0x0);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e67330 @ 0x00e67330 (SporeApp(V2).c:1656415) [frame]
#undef DAT_016b3c08
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e67330(uint param_1, uint param_2, float *param_3, double param_4_, uint param_5)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *this;
  bool bVar9;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = param_2;
  if (((((DAT_016b3c88 <= *param_3) && (*param_3 <= DAT_016b3c94)) && (DAT_016b3c8c <= param_3[1]))
      && ((param_3[1] <= DAT_016b3c98 && (DAT_016b3c90 <= param_3[2])))) &&
     (param_3[2] <= DAT_016b3c9c)) {
    FUN_00743b50(&local_8);
    local_4 = FUN_00e4ce40(&local_8);
    if (param_4 < *(float *)(local_4 + 0x6c)) {
      FUN_00e82130(&local_8);
      return;
    }
    bVar9 = param_1 < param_2;
    if (param_2 < param_1) {
      param_2 = param_1;
      bVar9 = uVar5 < param_1;
      param_1 = uVar5;
    }
    if (bVar9) {
      iVar4 = CONCAT22((short)param_1,(short)param_2);
    }
    else {
      iVar4 = CONCAT22((short)param_2,(short)param_1);
    }
    piVar7 = *(int **)(DAT_016b3c08 + 0x188);
    this = (undefined4 *)(DAT_016b3c08 + 0x184);
    local_c = iVar4;
    piVar6 = FUN_00e61830((int *)*this,(int)piVar7,&local_c);
    if (((piVar6 == piVar7) || (iVar4 < *piVar6)) || (piVar6 == piVar6 + 0xb)) {
      piVar6 = piVar7;
    }
    if (piVar6 != *(int **)(DAT_016b3c08 + 0x188)) {
      piVar7 = FUN_00e65790(this,&local_c);
      piVar7[3] = param_5;
      fVar1 = *param_3;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      piVar7 = FUN_00e65790((void *)(DAT_016b3c08 + 0x184),&local_c);
      piVar7[4] = (int)fVar1;
      piVar7[5] = (int)fVar2;
      piVar7[6] = (int)fVar3;
      FUN_00e82130(&local_8);
      return;
    }
    puVar8 = (uint *)FUN_00e65790(this,&local_c);
    puVar8[1] = param_2;
    puVar8[2] = param_5;
    puVar8[3] = param_5;
    *puVar8 = param_1;
    *(bool *)(puVar8 + 7) =
         *(float *)(local_4 + 0x70) <= param_4 && param_4 != *(float *)(local_4 + 0x70);
    puVar8[4] = (uint)*param_3;
    puVar8[5] = (uint)param_3[1];
    puVar8[6] = (uint)param_3[2];
    puVar8[9] = 0;
    puVar8[8] = 0;
    FUN_00e82130(&local_8);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e679e0 @ 0x00e679e0 (SporeApp(V2).c:1656707) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e679e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  iVar1 = DAT_016b3c04;
  this = (void *)(DAT_016b3c04 + 0x70);
  local_8 = param_1;
  piVar3 = (int *)FUN_00e39fb0(this,&local_4,&local_8);
  local_8 = iVar2;
  if (*piVar3 != iVar1 + 0x74) {
    piVar3 = FUN_00e67940(this,&local_8);
    return piVar3;
  }
  piVar3 = FUN_00e67940(this,&local_8);
  FUN_00e83e30(piVar3,(undefined1 *)(piVar3 + 1),&param_1);
  FUN_00e52060((int)(piVar3 + 1),0.0);
  return piVar3;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e67c40 @ 0x00e67c40 (SporeApp(V2).c:1656835) [ci_lift, regvars]
int FUN_00e67c40_ghidra(int param_1, int param_2)
{
  int *piVar1;
  int extraout_EDX;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return 1;
  }
  piVar1 = FUN_00e52910(param_2);
  if (piVar1[4] != 0) {
    piVar1 = FUN_00e52910(param_2);
    return piVar1[4];
  }
  piVar1 = FUN_00e679e0(*(int *)(extraout_EDX + 0xfc));
  return piVar1[0x495];
}

// FUN_00e67cb0 @ 0x00e67cb0 (SporeApp(V2).c:1656855)
void FUN_00e67cb0(int param_1, int *param_2)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    *param_2 = 0x3f800000;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x3f800000;
    return;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  *param_2 = piVar1[0x496];
  param_2[1] = piVar1[0x496];
  param_2[2] = piVar1[0x496];
  param_2[3] = piVar1[0x496];
  return;
}

// FUN_00e68170 @ 0x00e68170 (SporeApp(V2).c:1657003) [frame]
#undef DAT_015a7c24
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e68170(int param_1)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(uint *)(param_1 + 0x170) != 0) {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x170));
    if (uVar2 != 0) {
      local_44 = *(float *)(uVar2 + 0x54) - *(float *)(param_1 + 0x54);
      local_48 = *(float *)(uVar2 + 0x50) - *(float *)(param_1 + 0x50);
      local_4c = *(float *)(uVar2 + 0x4c) - *(float *)(param_1 + 0x4c);
      fVar1 = 1.0 / SQRT(local_4c * local_4c + local_48 * local_48 + local_44 * local_44 + 1e-08);
      local_4c = fVar1 * local_4c;
      local_44 = local_44 * fVar1;
      local_48 = local_48 * fVar1;
      if (local_44 * local_44 + local_48 * local_48 + local_4c * local_4c <= 1.5258789e-05) {
        return;
      }
      local_4c = -local_4c;
      local_48 = -local_48;
      local_44 = -local_44;
      pfVar3 = FUN_0069b600(local_30,&local_4c,&DAT_015a7c40);
      *(float *)(param_1 + 0x14) = *pfVar3;
      *(float *)(param_1 + 0x18) = pfVar3[1];
      *(float *)(param_1 + 0x1c) = pfVar3[2];
      *(float *)(param_1 + 0x20) = pfVar3[3];
      if (*(int *)(param_1 + 0x174) == 0) {
        return;
      }
      pfVar3 = (float *)FUN_00e67ec0(&local_4c,param_1,*(int *)(param_1 + 0x174));
      local_4c = *(float *)(uVar2 + 0x4c) - *pfVar3;
      local_48 = *(float *)(uVar2 + 0x50) - pfVar3[1];
      local_44 = *(float *)(uVar2 + 0x54) - pfVar3[2];
      FUN_00449c20(local_3c,&local_4c);
      FUN_00e67d30(local_30,param_1,*(int *)(param_1 + 0x174));
      fVar6 = FUN_006994a0(local_30,local_3c,&DAT_015a7c40);
      if ((float10)DAT_015a7c24 <= fVar6) {
        fVar6 = (float10)((float)fVar6 - DAT_016b3dd0);
      }
      pfVar3 = &local_4c;
      fVar6 = fVar6 * (float10)0.1 * (float10)0.5;
      fVar7 = (float10)fsin(fVar6);
      local_44 = (float)fVar7;
      fVar6 = (float10)fcos(fVar6);
      local_4c = local_44 * DAT_015a7c40;
      local_48 = local_44 * DAT_015a7c44;
      local_44 = local_44 * DAT_015a7c48;
      local_40 = (float)fVar6;
      pfVar4 = Matrix33ToQuaternion(local_20,(float *)(param_1 + 0x5c));
      puVar5 = (undefined4 *)FUN_007dcb00(local_10,pfVar4,pfVar3);
      *(undefined4 *)(param_1 + 0x14) = *puVar5;
      *(undefined4 *)(param_1 + 0x18) = puVar5[1];
      *(undefined4 *)(param_1 + 0x1c) = puVar5[2];
      *(undefined4 *)(param_1 + 0x20) = puVar5[3];
      return;
    }
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  local_4c = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x4c);
  local_44 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x54);
  local_48 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x50);
  if (1.5258789e-05 < local_4c * local_4c + local_44 * local_44 + local_48 * local_48) {
    local_4c = -local_4c;
    local_48 = -local_48;
    local_44 = -local_44;
    pfVar3 = FUN_0069b600(local_10,&local_4c,&DAT_015a7c40);
    *(float *)(param_1 + 0x14) = *pfVar3;
    *(float *)(param_1 + 0x18) = pfVar3[1];
    *(float *)(param_1 + 0x1c) = pfVar3[2];
    *(float *)(param_1 + 0x20) = pfVar3[3];
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_20
#undef local_10
#undef DAT_015a7c24
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e68470 @ 0x00e68470 (SporeApp(V2).c:1657093) [regvars]
undefined4 FUN_00e68470(int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  void *this;
  
  iVar1 = param_1;
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_00743b50(&param_1);
    iVar5 = param_2;
    iVar3 = thunk_FUN_00e823a0(*(uint **)(param_2 + 0x108),&param_1);
    iVar8 = *(int *)(iVar3 + 0xb4);
    piVar4 = FUN_00e679e0(*(int *)(iVar1 + 0xfc));
    iVar5 = FUN_00e573e0(this,iVar1,iVar5);
    if (((*(byte *)(iVar3 + 0xb0) & 1) != 0) && (iVar5 == 1)) goto LAB_00e684ee;
    if (*(char *)((int)piVar4 + 0x1251) != '\0') {
      if ((iVar8 == 3) && (iVar5 == 1)) goto LAB_00e684ee;
      if ((*(char *)((int)piVar4 + 0x1251) != '\0') && (iVar8 == 3)) {
        iVar3 = FUN_00e57340(iVar1);
        if ((iVar3 == 1) && (iVar5 == 2)) goto LAB_00e684ee;
      }
    }
    if (((char)piVar4[0x494] != '\0') && (iVar8 == 2)) {
      if ((iVar5 == 0) || (iVar5 == 1)) {
LAB_00e684ee: ;
        uVar6 = FUN_00e82130(&param_1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      if (iVar5 == 2) {
        if (*(char *)(iVar1 + 0x112) != '\0') {
          uVar7 = FUN_00e82130(&param_1);
          return uVar7 & 0xffffff00;
        }
        goto LAB_00e684ee;
      }
      if (iVar5 == 3) {
        iVar8 = FUN_00e57340(iVar1);
        if (iVar8 == 1) {
          if (*(char *)(param_2 + 0x112) != '\0') goto LAB_00e684ee;
          bVar2 = FUN_00e50540(iVar1);
          if (bVar2) goto LAB_00e684ee;
        }
      }
    }
    in_EAX = FUN_00e82130(&param_1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e686c0 @ 0x00e686c0 (SporeApp(V2).c:1657208) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e686c0_ghidra(void *this, int param_1, int param_2, float *param_3, float *param_4)
{
  int *piVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar2;
  int extraout_EDX_03;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(param_1 + 0x358) == -1) {
    *param_3 = 1.0;
    *param_4 = 1.0;
    return;
  }
  FUN_00e4ee60(this,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  fVar3 = FUN_00e837c0();
  fVar4 = (float)fVar3;
  if (*(int *)(param_1 + 0xfc) == 0) {
    *param_3 = fVar4 * 3.0;
    *param_4 = fVar4 * 3.0;
    return;
  }
  piVar1 = FUN_00e52910(param_2);
  if (*piVar1 == 0x1001) {
    piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
    *param_3 = (float)piVar1[0x493] * fVar4;
    *param_4 = (float)piVar1[0x493] * fVar4;
    return;
  }
  piVar1 = FUN_00e52910(extraout_EDX);
  fVar5 = 0.0;
  if ((float)piVar1[2] == 0.0) {
    piVar1 = FUN_00e52910(extraout_EDX_00);
    *param_3 = (float)piVar1[1] * fVar4;
    iVar2 = extraout_EDX_02;
  }
  else {
    piVar1 = FUN_00e52910(extraout_EDX_00);
    *param_3 = (float)piVar1[2] * fVar4;
    iVar2 = extraout_EDX_01;
  }
  piVar1 = FUN_00e52910(iVar2);
  if ((float)piVar1[3] != fVar5) {
    piVar1 = FUN_00e52910(extraout_EDX_03);
    *param_4 = (float)piVar1[3] * fVar4;
    return;
  }
  piVar1 = FUN_00e52910(extraout_EDX_03);
  *param_4 = (float)piVar1[1] * fVar4;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e68990 @ 0x00e68990 (SporeApp(V2).c:1657338) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e68990(uint *param_1, float *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x818);
  float *pfVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(int, 0x810)
#define local_808 GHIDRA_FVAR(float, 0x808)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  pfVar1 = param_2 + 1;
  if (param_2[1] < *param_2 || param_2[1] == *param_2) {
    pfVar1 = param_2;
  }
  iVar2 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),*pfVar1,(int)local_800,0x200,
                       (undefined4 *)0x0);
  *param_3 = 0;
  local_808 = param_2[1];
  local_808 = local_808 * local_808;
  *param_4 = 0;
  local_814 = *param_2 * *param_2;
  local_810 = 0;
  if (0 < iVar2) {
    do {
      if (local_800[local_810] != *param_1) {
        puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[local_810]);
        fVar6 = (float)param_1[0x13] - (float)puVar3[0x13];
        fVar6 = fVar6 * fVar6 +
                ((float)param_1[0x14] - (float)puVar3[0x14]) *
                ((float)param_1[0x14] - (float)puVar3[0x14]) +
                ((float)param_1[0x15] - (float)puVar3[0x15]) *
                ((float)param_1[0x15] - (float)puVar3[0x15]);
        uVar4 = FUN_00e68870((int)param_1,(int *)puVar3,(int)param_2);
        if ((char)uVar4 == '\0') {
          uVar5 = FUN_00e68910((int)param_1,(int *)puVar3,(int)param_2);
          if ((char)uVar5 == '\0') {
            if ((param_5 != (uint *)0x0) && (*puVar3 != *param_1)) {
              *param_5 = *puVar3;
            }
          }
          else if (fVar6 <= local_814) {
            *param_4 = *puVar3;
            local_814 = fVar6;
          }
        }
        else if (fVar6 <= local_808) {
          *param_3 = *puVar3;
          local_808 = fVar6;
        }
      }
      local_810 = local_810 + 1;
    } while (local_810 < iVar2);
  }
  return;
}
#undef local_814
#undef local_810
#undef local_808
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e68cd0 @ 0x00e68cd0 (SporeApp(V2).c:1657503) [regvars]
uint FUN_00e68cd0(int param_1)
{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    piVar3 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
    fVar1 = (float)piVar3[0x498];
    uVar2 = CONCAT21((short)((uint)piVar3 >> 0x10),
                     (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
    in_EAX = (uint)uVar2 << 8;
    if (fVar1 != -1.0) {
      return CONCAT31(uVar2,1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e69480 @ 0x00e69480 (SporeApp(V2).c:1657794) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e69480_ghidra(int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00e694b7();
  extern uint LAB_00e69546();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int extraout_EDX;
  int iVar4;
  
  piVar2 = param_1;
  iVar4 = DAT_016b3c04;
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(param_2 + 0x248);
LAB_00e694b2: ;
    if (*piVar3 == -1) goto LAB_00e694b7;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar3 = (int *)(param_2 + 0x194);
      goto LAB_00e694b2;
    }
LAB_00e694b7: ;
    piVar3 = (int *)(param_2 + 0xe0);
  }
  if ((*piVar3 == 0x1001) || (*(int *)(DAT_016b3c04 + 0x411c) == *param_1)) {
    piVar3 = FUN_00e679e0(param_1[0x3f]);
    param_1 = (int *)piVar3[0x49a];
    iVar4 = DAT_016b3c04;
  }
  else {
    if (param_3 != '\0') {
      piVar3 = FUN_00e52910(param_2);
      param_1 = (int *)piVar3[0x16];
      param_2 = extraout_EDX;
      if (ghidra_p2f((void *)(param_1)) != 0.0) goto LAB_00e69546;
    }
    piVar3 = FUN_00e52910(param_2);
    param_1 = (int *)piVar3[0x15];
  }
LAB_00e69546: ;
  if (piVar2[0xd6] != -1) {
    return ((float10)*(float *)(&DAT_01483bc8 + piVar2[0xd6] * 4) /
           ((float10)*(float *)(iVar4 + 0x514c) * (float10)60.0)) * (float10)ghidra_p2f((void *)(param_1));
  }
  return (float10)ghidra_p2f((void *)(param_1));
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e699b0 @ 0x00e699b0 (SporeApp(V2).c:1658034)
bool FUN_00e699b0(int *param_1, int param_2)
{
  int *piVar1;
  
  if (*param_1 == 0) {
    return false;
  }
  piVar1 = FUN_00e679e0(*param_1);
  return 0 < piVar1[param_2 + 0x481];
}

// FUN_00e6a1f0 @ 0x00e6a1f0 (SporeApp(V2).c:1658356) [regvars]
uint FUN_00e6a1f0(int param_1)
{
  uint in_EAX;
  int *piVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = FUN_00e679e0(*(int *)(param_1 + 0xfc));
  if ((float)piVar1[0x49c] != 0.0) {
    return 1;
  }
  return 0;
}

// FUN_00e6b180 @ 0x00e6b180 (SporeApp(V2).c:1658867) [code_label, frame]
undefined4 FUN_00e6b180(uint *param_1, int param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00e6b31a();
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(double, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  puVar4 = (uint *)FUN_00e50af0(param_2,param_3);
  FUN_00743b50(&local_38);
  local_1c = (int *)thunk_FUN_00e823a0(puVar4,&local_38);
  iVar6 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  bVar3 = false;
  local_24 = 0.0;
  local_20 = -1;
  if (0 < local_1c[1]) {
    do {
      piVar1 = (int *)(*local_1c + iVar6 * 8);
      if (*(float *)(*local_1c + 4 + iVar6 * 8) == 0.0) goto LAB_00e6b31a;
      iVar5 = *piVar1;
      if ((((iVar5 == 6) || (iVar5 == 7)) || (iVar5 == 8)) && (!bVar3)) {
        FUN_00743b50(&local_34);
        iVar5 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_34);
        FUN_00e686c0(local_c,(int)param_1,iVar5,&local_10,(float *)local_c);
        local_7 = 1;
        local_6 = 1;
        local_5 = 1;
        local_8 = 0;
        FUN_00e68990(param_1,&local_10,&local_28,&local_2c,&local_30);
        bVar3 = true;
        FUN_00e82130(&local_34);
      }
      uVar7 = 1;
      switch(*piVar1) {
      case 4: ;
        uVar7 = param_1[0x8b];
        if (uVar7 == 0) {
          uVar7 = param_1[0x5c];
          break;
        }
        goto switchD_00e6b29f_default;
      case 5: ;
        uVar7 = param_1[0x88];
        break;
      case 6: ;
        uVar7 = local_30;
        break;
      case 7: ;
        uVar7 = local_2c;
        break;
      case 8: ;
        uVar7 = local_28;
        break;
      default: ;
        goto switchD_00e6b29f_default;
      }
      if (uVar7 != 0) {
switchD_00e6b29f_default: ;
        local_24 = local_24 + (float)piVar1[1];
        local_18 = (double)local_24;
        fVar8 = FUN_009360d0((int *)&DAT_01601760);
        fVar9 = (float10)local_18;
        fVar8 = fVar8 * fVar9;
        if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < (float10)0)) {
          fVar9 = (float10)0;
        }
        if (fVar9 < (float10)(float)piVar1[1]) {
          *param_4 = uVar7;
          local_20 = iVar6;
        }
      }
LAB_00e6b31a: ;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1c[1]);
    if (local_20 != -1) {
      uVar2 = *(undefined4 *)(*local_1c + local_20 * 8);
      FUN_00e82130(&local_38);
      return uVar2;
    }
  }
  FUN_00e82130(&local_38);
  return 0;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5

// FUN_00e6b370 @ 0x00e6b370 (SporeApp(V2).c:1658976) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6b370(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(uint *)(DAT_016b3c04 + 0x51d4) == *param_1) &&
     (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar2 != 0)) {
    param_1[0x4b] = *(uint *)(uVar2 + 0x4c);
    param_1[0x4c] = *(uint *)(uVar2 + 0x50);
    param_1[0x4d] = *(uint *)(uVar2 + 0x54);
    return;
  }
  iVar1 = DAT_016b3c04;
  if ((param_1[0x92] != 0) && (param_1[0x3f] != 0)) {
    if (*param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      uVar2 = 0;
    }
    else {
      iVar3 = FUN_00e57340((int)param_1);
      uVar2 = 2 - (iVar3 != 4);
    }
    uVar5 = param_1[99];
    switch(uVar5) {
    case 0: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x30: ;
      break;
    default: ;
      uVar5 = 0xffffffff;
    }
    if (((uVar5 != param_1[0x46]) || (uVar2 != param_1[0x47])) ||
       ((int)param_1[0x4a] <= *(int *)(*(int *)(iVar1 + 0x5190) + 0x74))) {
      param_1[0x46] = uVar5;
      param_1[0x47] = uVar2;
      uVar2 = FUN_00e6b180(param_1,uVar2,uVar5,param_1 + 0x49);
      param_1[0x48] = uVar2;
      iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
      iVar3 = FUN_00a68fb0(&DAT_01601760,1000);
      param_1[0x4a] = iVar3 + 500 + iVar1;
    }
    pfVar4 = FUN_00e5fc90(local_c,(int)param_1,param_1[0x48],param_1[0x49]);
    param_1[0x4b] = (uint)*pfVar4;
    param_1[0x4c] = (uint)pfVar4[1];
    param_1[0x4d] = (uint)pfVar4[2];
  }
  return;
}
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6b500 @ 0x00e6b500 (SporeApp(V2).c:1659036) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6b500(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *(uint *)(DAT_016b3c04 + 0x411c);
  if ((uVar3 != 0) && (*param_1 != uVar3)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
    piVar2 = FUN_00e679e0(*(int *)(iVar1 + 0xfc));
    uVar3 = FUN_00e573e0(this,iVar1,(int)param_1);
    if ((uVar3 == 1) || (uVar3 == 0)) {
      FUN_00743b50(&local_4);
      iVar1 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
      if (((*(char *)((int)piVar2 + 0x1251) != '\0') && (*(int *)(iVar1 + 0xb4) == 3)) ||
         (((char)piVar2[0x494] != '\0' && (*(int *)(iVar1 + 0xb4) == 2)))) {
        uVar4 = FUN_00e82130(&local_4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar3 = FUN_00e82130(&local_4);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6b9b0 @ 0x00e6b9b0 (SporeApp(V2).c:1659195) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e6b9b0_ghidra(int *param_1, int *param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x148);
  float param_3 = (float)param_3_;
  undefined4 stack0xfffffeb0;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uVar11;
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define auStack_138 GHIDRA_FARR(ushort, [2], 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define auStack_124 GHIDRA_FARR(undefined1, [36], 0x124)
#define auStack_100 GHIDRA_FARR(undefined1, [4], 0x100)
#define afStack_fc GHIDRA_FARR(float, [63], 0xfc)
  
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_4);
  if ((uVar5 == 0) || (*(char *)(uVar5 + 0x112) != '\0')) {
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 1);
      (**(code **)(*(int *)*param_2 + 4))((void *)(*param_2));
      *param_2 = 0;
    }
    return;
  }
  if (*param_2 == 0) {
    iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_4);
    if (*(int *)(iVar6 + 0xfc) != 0) {
      piVar7 = FUN_00e679e0(*(int *)(iVar6 + 0xfc));
      iVar6 = 0;
      if (0 < *piVar7) {
        piVar8 = piVar7 + 2;
        do {
          if (*piVar8 == 6) {
            uVar11 = 0x7d84966f;
            goto LAB_00e6ba61;
          }
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 0x12;
        } while (iVar6 < *piVar7);
      }
    }
    uVar11 = 0xa1fb7133;
LAB_00e6ba61: ;
    FUN_00628450(param_1,uVar11,0,param_2);
    cVar4 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar4 == '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  (**(code **)(*(int *)*param_2 + 0x18))((void *)(*param_2), (int)param_3 + 0x48);
  fStack_134 = DAT_016b3c28;
  fStack_130 = DAT_016b3c2c;
  auStack_138[0] = 0;
  fStack_12c = DAT_016b3c30;
  auStack_138[1] = 0;
  uStack_128 = 0x3f800000;
  FUN_0041cb40(auStack_124,&DAT_016b3dac);
  FUN_00e68000(uVar5,param_4,auStack_138);
  fVar3 = fStack_12c;
  fVar2 = fStack_130;
  fVar1 = fStack_134;
  FUN_00e6b5d0(&fStack_144,(float *)&stack0xfffffeb0,param_3);
  iVar6 = 0;
  pfVar9 = afStack_fc;
  do {
    fVar10 = (float)iVar6 * 0.05;
    pfVar9[-1] = (fStack_144 - fVar1) * fVar10 + fVar1;
    *pfVar9 = (fStack_140 - fVar2) * fVar10 + fVar2;
    pfVar9[1] = (fStack_13c - fVar3) * fVar10 + fVar3;
    iVar6 = iVar6 + 1;
    pfVar9 = pfVar9 + 3;
  } while (iVar6 < 0x15);
  (**(code **)(*(int *)*param_2 + 0x44))((void *)(*param_2), 0xd,auStack_100,0x3f);
  return;
}
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef auStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef uStack_128
#undef auStack_124
#undef auStack_100
#undef afStack_fc
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e6c9f0 @ 0x00e6c9f0 (SporeApp(V2).c:1659772) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e6c9f0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  char cVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  float10 fVar5;
  
  cVar1 = FUN_00e85190();
  cVar2 = FUN_00e510f0();
  SP_cGonzagoSystem_UpdateForUI(CONCAT31(extraout_var,cVar2),cVar1);
  FUN_00e50d50(param_1);
  FUN_00e5b6b0(param_1);
  FUN_00e67be0(param_1);
  FUN_00e52d80(param_1);
  FUN_00e62500(param_1);
  FUN_00e58730(param_1);
  iVar3 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  fVar5 = FUN_00e5bfa0();
  FUN_00e29da0(*(void **)(DAT_016b3c0c + 0x94),(float)fVar5,
               iVar3 - *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c));
  FUN_00e5c1a0();
  iVar3 = FUN_00b3d400();
  if (iVar3 != 0) {
    FUN_00e15e70(iVar3);
  }
  pvVar4 = (void *)FUN_0067cae0();
  FUN_005fdf40(pvVar4);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e6cbd0 @ 0x00e6cbd0 (SporeApp(V2).c:1659841) [code_label, frame, reloc_const]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e6cbd0(uint param_1, int param_2, uint param_3, undefined1 *param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x220);
  extern uint LAB_00e6cc96();
  extern uint LAB_00e6cef3();
  extern uint LAB_00e6cfd0();
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define aiStack_20c GHIDRA_FARR(int, [131], 0x20c)
  
  fVar14 = 0.0;
  uVar3 = (uint)(*(uint *)(DAT_016b3c04 + 0x411c) != param_1);
  local_21c = 0.0;
  local_218 = 0;
  puVar11 = &DAT_01483f74;
  iVar9 = 0;
  do {
    if ((puVar11[-3] == param_3) && ((*puVar11 == uVar3 || (*puVar11 == 2)))) {
      uVar2 = puVar11[1];
      if (uVar2 == 1) {
LAB_00e6cef3: ;
        uVar2 = puVar11[1];
        if (uVar2 != 10) {
          if (uVar2 == 9) {
            if (param_2 != 0) {
              piVar5 = FUN_00e52910(param_2);
              uVar2 = piVar5[4];
              if ((uVar2 != 0) && (uVar2 != 8)) {
                uVar2 = uVar2 & 4;
joined_r0x00e6d052: ;
                if (uVar2 != 0) goto LAB_00e6cc96;
                goto LAB_00e6d0b5;
              }
            }
            iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
            if (*(int *)(iVar4 + 0xfc) != 0) {
              piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
              iVar4 = 0;
              if (0 < *piVar5) {
                piVar7 = piVar5 + 2;
                do {
                  fVar14 = local_21c;
                  if (*piVar7 == 10) goto LAB_00e6cc96;
                  iVar4 = iVar4 + 1;
                  piVar7 = piVar7 + 0x12;
                } while (iVar4 < *piVar5);
              }
            }
          }
          else {
            if (uVar2 == 8) {
              if (param_2 == 0) {
  LAB_00e6cfd0: ;
                iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
                fVar14 = local_21c;
                if (*(int *)(iVar4 + 0xfc) != 0) {
                  piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
                  iVar4 = 0;
                  if (0 < *piVar5) {
                    piVar7 = piVar5 + 2;
                    do {
                      if (*piVar7 == 10) goto LAB_00e6cc96;
                      iVar4 = iVar4 + 1;
                      piVar7 = piVar7 + 0x12;
                    } while (iVar4 < *piVar5);
                  }
                }
              }
              else {
                piVar5 = FUN_00e52910(param_2);
                uVar2 = piVar5[4];
                if ((uVar2 == 0) || (uVar2 == 8)) goto LAB_00e6cfd0;
                if ((uVar2 & 4) != 0) goto LAB_00e6cc96;
              }
              if (param_2 != 0) {
                piVar5 = FUN_00e52910(param_2);
                uVar2 = piVar5[4];
                if ((uVar2 != 0) && (uVar2 != 8)) {
                  uVar2 = uVar2 & 1;
                  goto joined_r0x00e6d052;
                }
              }
              iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
              if (*(int *)(iVar4 + 0xfc) != 0) {
                piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
                iVar4 = 0;
                if (0 < *piVar5) {
                  piVar7 = piVar5 + 2;
                  do {
                    fVar14 = local_21c;
                    if (*piVar7 == 9) goto LAB_00e6cc96;
                    iVar4 = iVar4 + 1;
                    piVar7 = piVar7 + 0x12;
                  } while (iVar4 < *piVar5);
                }
              }
            }
          }
        }
LAB_00e6d0b5: ;
        uVar8 = FUN_00e5c460(param_1,puVar11[3]);
        fVar14 = local_21c;
        if (((char)uVar8 != '\0') && (uVar8 = FUN_00e5c410(param_1,puVar11[4]), (char)uVar8 != '\0')
           ) {
          local_21c = (float)puVar11[-1] + local_21c;
          aiStack_20c[iVar9] = local_218;
          iVar9 = iVar9 + 1;
          fVar14 = local_21c;
        }
      }
      else {
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
        fVar14 = local_21c;
        if (*(int *)(iVar4 + 0xfc) != 0) {
          piVar5 = FUN_00e679e0(*(int *)(iVar4 + 0xfc));
          iVar4 = 0;
          if (0 < *piVar5) {
            puVar6 = (uint *)(piVar5 + 2);
            do {
              if (*puVar6 == uVar2) goto LAB_00e6cef3;
              iVar4 = iVar4 + 1;
              puVar6 = puVar6 + 0x12;
            } while (iVar4 < *piVar5);
          }
        }
      }
    }
LAB_00e6cc96: ;
    local_218 = local_218 + 1;
    puVar11 = puVar11 + 9;
    if (0x14851df < (int)puVar11) {
      if (fVar14 == 0.0) {
        iVar10 = 0;
        iVar4 = 2;
        puVar11 = &DAT_01483f74;
        do {
          if ((puVar11[-3] == param_3) &&
             (((*puVar11 == uVar3 || (*puVar11 == 2)) && (puVar11[1] == 0)))) {
            fVar1 = (float)puVar11[-1];
            aiStack_20c[iVar9] = iVar10;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[6] == param_3) && ((puVar11[9] == uVar3 || (puVar11[9] == 2)))) &&
             (puVar11[10] == 0)) {
            fVar1 = (float)puVar11[8];
            aiStack_20c[iVar9] = iVar4 + -1;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0xf] == param_3) && ((puVar11[0x12] == uVar3 || (puVar11[0x12] == 2)))) &&
             (puVar11[0x13] == 0)) {
            fVar1 = (float)puVar11[0x11];
            aiStack_20c[iVar9] = iVar4;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if ((puVar11[0x18] == param_3) &&
             (((puVar11[0x1b] == uVar3 || (puVar11[0x1b] == 2)) && (puVar11[0x1c] == 0)))) {
            fVar1 = (float)puVar11[0x1a];
            aiStack_20c[iVar9] = iVar4 + 1;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x21] == param_3) && ((puVar11[0x24] == uVar3 || (puVar11[0x24] == 2)))) &&
             (puVar11[0x25] == 0)) {
            fVar1 = (float)puVar11[0x23];
            aiStack_20c[iVar9] = iVar4 + 2;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x2a] == param_3) && ((puVar11[0x2d] == uVar3 || (puVar11[0x2d] == 2)))) &&
             (puVar11[0x2e] == 0)) {
            fVar1 = (float)puVar11[0x2c];
            aiStack_20c[iVar9] = iVar4 + 3;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if ((puVar11[0x33] == param_3) &&
             (((puVar11[0x36] == uVar3 || (puVar11[0x36] == 2)) && (puVar11[0x37] == 0)))) {
            fVar1 = (float)puVar11[0x35];
            aiStack_20c[iVar9] = iVar4 + 4;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          if (((puVar11[0x3c] == param_3) && ((puVar11[0x3f] == uVar3 || (puVar11[0x3f] == 2)))) &&
             (puVar11[0x40] == 0)) {
            fVar1 = (float)puVar11[0x3e];
            aiStack_20c[iVar9] = iVar4 + 5;
            fVar14 = fVar1 + fVar14;
            iVar9 = iVar9 + 1;
          }
          puVar11 = puVar11 + 0x48;
          iVar10 = iVar10 + 8;
          iVar4 = iVar4 + 8;
        } while ((int)puVar11 < ((int)GIMG(0x14850e4)));
        local_21c = fVar14;
        if (iVar10 < 0x83) {
          puVar11 = &DAT_01483f74 + iVar10 * 9;
          do {
            if (((puVar11[-3] == param_3) && ((*puVar11 == uVar3 || (*puVar11 == 2)))) &&
               (puVar11[1] == 0)) {
              fVar1 = (float)puVar11[-1];
              aiStack_20c[iVar9] = iVar10;
              fVar14 = fVar1 + fVar14;
              iVar9 = iVar9 + 1;
            }
            puVar11 = puVar11 + 9;
            iVar10 = iVar10 + 1;
            local_21c = fVar14;
          } while ((int)puVar11 < ((int)GIMG(0x14851e0)));
        }
      }
      fVar12 = FUN_009360d0((int *)&DAT_01601760);
      fVar13 = (float10)local_21c;
      fVar12 = fVar12 * fVar13;
      if ((fVar12 < fVar13) && (fVar13 = fVar12, fVar12 < (float10)0)) {
        fVar13 = (float10)0;
      }
      iVar4 = 0;
      fVar14 = (float)fVar13;
      if (0 < iVar9) {
        do {
          iVar10 = aiStack_20c[iVar4];
          fVar14 = fVar14 - (float)(&DAT_01483f70)[iVar10 * 9];
          if (fVar14 <= 0.0) {
            *param_5 = (&UNK_01483f88)[iVar10 * 0x24];
            *param_4 = (&UNK_01483f7c)[iVar10 * 0x24];
            return (&DAT_01483f6c)[iVar10 * 9];
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar9);
      }
      *param_4 = 0;
      return 0;
    }
  } while( true );
}
#undef local_21c
#undef local_218
#undef aiStack_20c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d200 @ 0x00e6d200 (SporeApp(V2).c:1660116) [ci_lift, frame]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
float10 FUN_00e6d200_ghidra(uint *param_1, int param_2, uint param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  void *this;
  float10 fVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_3;
  puVar1 = param_1;
  if ((param_1[0x3f] != 0) && (param_1[0x92] != 0)) {
    FUN_00e6d180(param_1,param_2,param_3,&local_4,&local_10,local_8,(undefined1 *)&param_1);
    local_c = 0.2;
    if (uVar2 == 0x2f) {
      local_c = 0.0;
    }
    if ((char)param_1 != '\0') {
      fVar3 = (float10)FUN_00e563e0((int)puVar1);
      local_10 = (float)((float10)local_10 * fVar3);
      local_c = (float)((float10)local_c * fVar3);
    }
    this = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar1[0x92]);
    FUN_00e4f330(this,local_4);
    if (local_8[0] != '\0') {
      puVar1[0x6d] = uVar2;
    }
    puVar1[0x6c] = uVar2;
    puVar1[0x6e] = (uint)local_10;
    return (float10)local_10;
  }
  return (float10)1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6d340 @ 0x00e6d340 (SporeApp(V2).c:1660155) [ci_lift]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e6d340_ghidra(uint *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  uint uVar2;
  void *pvVar3;
  
  if (((char)param_1[0x6b] != '\0') && (param_1[0x92] != 0)) {
    pvVar3 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
    FUN_00e4f100(pvVar3,-0x5555ff9a);
  }
  if (param_1[0x92] != 0) {
    pvVar3 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
    if ((char)param_1[0xe4] != '\0') {
      FUN_00e4f100(pvVar3,-0x5555feff);
      FUN_00e4f100(pvVar3,-0x5555fefd);
      FUN_00e4f100(pvVar3,-0x5555fefb);
    }
    if (*(char *)((int)param_1 + 0x391) != '\0') {
      FUN_00e4f100(pvVar3,-0x5555ff00);
      FUN_00e4f100(pvVar3,-0x5555fefe);
      FUN_00e4f100(pvVar3,-0x5555fefc);
    }
  }
  uVar2 = param_1[0x6c];
  if (param_1[99] == uVar2) {
    fVar1 = (float)param_1[0x6e];
    param_1[0x6e] = (uint)(fVar1 - param_3);
    if (fVar1 - param_3 <= 0.0) {
      FUN_00e6d200(param_1,param_2,param_1[0x6d],uVar2);
    }
    return;
  }
  FUN_00e6d200(param_1,param_2,param_1[99],uVar2);
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6d4a0 @ 0x00e6d4a0 (SporeApp(V2).c:1660196) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6d4a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x1290);
  int *piVar1;
#define local_1290 GHIDRA_FVAR(int, 0x1290)
#define local_128c GHIDRA_FARR(undefined1, [4736], 0x128c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe6d4aa;
  if (*(char *)(DAT_016b3c04 + 0x4121) == '\x01') {
    piVar1 = FUN_00e679e0(*param_1);
    *param_2 = piVar1[0x4a2];
    *param_3 = piVar1[0x4a1];
    return;
  }
  FUN_00e83e30(&local_1290,local_128c,param_1);
  FUN_00e52060((int)local_128c,1.4013e-45);
  *param_2 = local_8;
  *param_3 = local_c;
  return;
}
#undef local_1290
#undef local_128c
#undef local_c
#undef local_8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6d790 @ 0x00e6d790 (SporeApp(V2).c:1660318) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00e6d790_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int unaff_ESI;
  float *unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0xfc) == 0) {
    *unaff_EDI = *(float *)(unaff_ESI + 0x4c);
    unaff_EDI[1] = *(float *)(unaff_ESI + 0x50);
    unaff_EDI[2] = *(float *)(unaff_ESI + 0x54);
    *param_1 = *(float *)(unaff_ESI + 0x58);
    return GHIDRA_UNKNOWN_RET;
  }
  piVar10 = FUN_00e679e0(*(int *)(unaff_ESI + 0xfc));
  *param_1 = (float)piVar10[0x491] * *(float *)(unaff_ESI + 0x58);
  *unaff_EDI = (float)piVar10[0x48e];
  unaff_EDI[1] = (float)piVar10[0x48f];
  unaff_EDI[2] = (float)piVar10[0x490];
  if ((*(byte *)(unaff_ESI + 0x48) & 2) != 0) {
    fVar1 = unaff_EDI[1];
    fVar2 = unaff_EDI[2];
    fVar3 = *unaff_EDI;
    fVar4 = *(float *)(unaff_ESI + 0x6c);
    fVar5 = *(float *)(unaff_ESI + 0x60);
    fVar6 = *(float *)(unaff_ESI + 0x78);
    fVar7 = *(float *)(unaff_ESI + 100);
    fVar8 = *(float *)(unaff_ESI + 0x70);
    fVar9 = *(float *)(unaff_ESI + 0x7c);
    *unaff_EDI = *(float *)(unaff_ESI + 0x68) * fVar1 + *(float *)(unaff_ESI + 0x74) * fVar2 +
                 fVar3 * *(float *)(unaff_ESI + 0x5c);
    unaff_EDI[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
    unaff_EDI[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  }
  fVar1 = *(float *)(unaff_ESI + 0x58);
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  *unaff_EDI = fVar1 * *unaff_EDI;
  unaff_EDI[1] = fVar2 * fVar1;
  unaff_EDI[2] = fVar1 * fVar3;
  fVar4 = *(float *)(unaff_ESI + 0x50);
  fVar5 = *(float *)(unaff_ESI + 0x54);
  *unaff_EDI = *(float *)(unaff_ESI + 0x4c) + *unaff_EDI;
  unaff_EDI[1] = fVar4 + fVar2 * fVar1;
  unaff_EDI[2] = fVar5 + fVar1 * fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e6d8f0 @ 0x00e6d8f0 (SporeApp(V2).c:1660377) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e6d8f0_ghidra(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 stack0x00000018;
  undefined4 stack0x0000001c;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffff8;
  undefined4 stack0xfffffffc;
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  FUN_00743b50((undefined4 *)&stack0xfffffffc);
  puVar4 = (undefined4 *)thunk_FUN_00e823a0((uint *)puVar3[0x42],(undefined4 *)&stack0xfffffffc);
  FUN_00743b50((undefined4 *)&stack0xfffffff8);
  thunk_FUN_00e823a0((uint *)*puVar4,(undefined4 *)&stack0xfffffff8);
  fVar1 = (float)puVar3[0x16];
  if (fVar1 < 2.0) {
    if (fVar1 < 1.0) {
      if (fVar1 < 0.3) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 3;
  }
  puVar3[0x93] = iVar5;
  if ((((iVar5 == 0) || (puVar3[0xd7] != *(int *)(DAT_016b3c04 + 0x40fc))) || (puVar4[0x2d] == 0))
     || (puVar4[0x2d] == 5)) {
    puVar3[0x94] = 1;
    puVar3[0x95] = 0xffffffff;
  }
  else {
    puVar9 = puVar3 + 0x95;
    FUN_00e5cb60((int *)&DAT_016ae800,(int *)&stack0xfffffff4,(byte *)(puVar3 + 0x12),puVar3 + 0x24,
                 param_1,iVar5,0);
    puVar3[0x94] = (uint)((int)puVar9 - (int)(puVar3 + 0x95)) >> 2;
  }
  iVar2 = puVar3[0xd7];
  iVar5 = *(int *)(DAT_016b3c04 + 0x40fc);
  uVar6 = FUN_00b72160((int *)(DAT_016b3c08 + 0x168));
  puVar3[0x92] = uVar6;
  iVar7 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),uVar6);
  FUN_00e5ce90(iVar7,(int *)*puVar3,(uint)(iVar2 != iVar5),(uint *)*puVar4,param_2,puVar3[0x3f],
               puVar3[0x40],puVar3[0x41]);
  puVar8 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  FUN_00e6d200(puVar8,0,0,puVar8[0x6c]);
  if ((puVar3[0xd7] == *(int *)(DAT_016b3c04 + 0x4100)) && (*(int *)(DAT_016b3c08 + 0x16254) < 0x10)
     ) {
    FUN_00e51930();
  }
  FUN_00e82130((int *)&stack0x00000018);
  return (undefined4)FUN_00e82130((int *)&stack0x0000001c);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e6dae0 @ 0x00e6dae0 (SporeApp(V2).c:1660444) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6dae0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int in_EAX;
  float fVar1;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(in_EAX + 0x364) != -1) {
    FUN_00e6d790(&local_14);
    fVar1 = local_c + local_14;
    local_10 = local_8 + local_14;
    local_c = local_c - local_14;
    local_8 = local_8 - local_14;
    local_14 = fVar1;
    thunk_FUN_00bbbe60(*(int **)(DAT_016b3c04 + 0x4104),*(int *)(in_EAX + 0x364),&local_c,&local_14)
    ;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e6db70 @ 0x00e6db70 (SporeApp(V2).c:1660472) [ci_lift, frame, regvars, vcall_unknown_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c60
#undef DAT_016b3c64
#undef DAT_016b3c68
#undef DAT_016b3c6c
#undef DAT_016b3c70
#undef DAT_016b3c74
#undef DAT_016b3c78
#undef DAT_016b3c7c
#undef DAT_016b3c80
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
#define DAT_016b3c64 (*(float *)GIMG(0x16b3c64))
#define DAT_016b3c68 (*(float *)GIMG(0x16b3c68))
#define DAT_016b3c6c (*(float *)GIMG(0x16b3c6c))
#define DAT_016b3c70 (*(float *)GIMG(0x16b3c70))
#define DAT_016b3c74 (*(float *)GIMG(0x16b3c74))
#define DAT_016b3c78 (*(float *)GIMG(0x16b3c78))
#define DAT_016b3c7c (*(float *)GIMG(0x16b3c7c))
#define DAT_016b3c80 (*(float *)GIMG(0x16b3c80))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(float *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(float *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(float *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(float *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(undefined4 *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(float *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(float *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(float *)GIMG(0x16b3dcc))
void FUN_00e6db70_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xb0);
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *in_EAX;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(ushort, 0x68)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_98 = in_EAX[2];
  local_9c = in_EAX[1];
  local_a0 = *in_EAX;
  if (local_98 * local_98 + local_9c * local_9c + local_a0 * local_a0 <= 1e+06) {
    local_a0 = DAT_016b3c28;
    local_9c = DAT_016b3c2c;
    local_98 = DAT_016b3c30;
  }
  else {
    FUN_00e4f920(this,&local_a0);
  }
  fVar7 = 1.0 / param_1;
  piVar3 = (int *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x18e74);
  pfVar2 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4);
  iVar5 = 0x5dc;
  do {
    if (*piVar3 != 0) {
      *pfVar2 = (*pfVar2 - local_a0) * fVar7;
      pfVar2[1] = (pfVar2[1] - local_9c) * fVar7;
      pfVar2[2] = (pfVar2[2] - local_98) * fVar7;
    }
    piVar3 = piVar3 + 1;
    pfVar2 = pfVar2 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_30 = fVar7;
  FUN_00e86b60();
  fVar8 = DAT_016b3c28 * fVar7;
  local_54 = DAT_016b3c60;
  local_ac = DAT_016b3c78;
  fVar10 = DAT_016b3c30 * fVar7;
  fVar9 = DAT_016b3c2c * fVar7;
  local_50 = DAT_016b3c64;
  local_a8 = DAT_016b3c7c;
  local_4c = DAT_016b3c68;
  local_a4 = DAT_016b3c80;
  local_48 = DAT_016b3c6c;
  local_44 = DAT_016b3c70;
  local_64 = (DAT_016b3c28 - (DAT_016b3c78 * fVar10 + DAT_016b3c6c * fVar9 + fVar8 * DAT_016b3c60))
             + local_a0;
  local_40 = DAT_016b3c74;
  local_3c = DAT_016b3c78;
  local_38 = DAT_016b3c7c;
  local_34 = DAT_016b3c80;
  local_60 = local_9c +
             (DAT_016b3c2c - (DAT_016b3c7c * fVar10 + DAT_016b3c70 * fVar9 + fVar8 * DAT_016b3c64));
  local_68 = 4;
  local_5c = local_98 +
             (DAT_016b3c30 - (DAT_016b3c80 * fVar10 + DAT_016b3c74 * fVar9 + fVar8 * DAT_016b3c68));
  local_66 = 3;
  local_58 = fVar7;
  local_b0 = FUN_00e31100();
  piVar3 = (int *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_b0);
  while (piVar3 != (int *)0x0) {
    local_94 = ((float)piVar3[0x13] - local_a0) * fVar7;
    local_28 = (float)piVar3[0x16];
    local_90 = ((float)piVar3[0x14] - local_9c) * fVar7;
    local_8c = ((float)piVar3[0x15] - local_98) * fVar7;
    FUN_0040cd80(piVar3 + 0x30,&local_68);
    *(ushort *)(piVar3 + 0x12) = *(ushort *)(piVar3 + 0x12) | 4;
    piVar3[0x13] = (int)local_94;
    piVar3[0x14] = (int)local_90;
    piVar3[0x15] = (int)local_8c;
    *(short *)((int)piVar3 + 0x4a) = *(short *)((int)piVar3 + 0x4a) + 1;
    *(short *)((int)piVar3 + 0x4a) = *(short *)((int)piVar3 + 0x4a) + 1;
    piVar3[0x16] = (int)(local_28 * fVar7);
    piVar3[0x24] = (int)((float)piVar3[0x24] * fVar7);
    piVar3[0x25] = (int)((float)piVar3[0x25] * fVar7);
    piVar3[0x26] = (int)((float)piVar3[0x26] * fVar7);
    fVar8 = (float)piVar3[0x2d] * fVar7;
    piVar3[0x2d] = (int)fVar8;
    if (fVar8 != 0.0) {
      local_24 = fVar8;
      FUN_00e4f9d0((uint *)piVar3[0x42]);
      fVar8 = fVar8 * local_24 * local_24;
      piVar3[0x2e] = (int)fVar8;
      piVar3[0x2f] = (int)(1.0 / fVar8);
    }
    FUN_00e5a1a0();
    FUN_00e6d790(&local_2c);
    iVar5 = FUN_00e868f0(piVar3[0xd7],(int *)local_20,(int)local_2c,*piVar3);
    piVar3[0xd8] = iVar5;
    if (piVar3[0xd9] != -1) {
      FUN_00e6d790(&local_88);
      local_80 = local_74 + local_88;
      local_7c = local_70 + local_88;
      local_ac = local_74 - local_88;
      local_a8 = local_70 - local_88;
      thunk_FUN_00bbbe60(*(int **)(DAT_016b3c04 + 0x4104),piVar3[0xd9],&local_ac,&local_80);
    }
    piVar3[2] = (int)((float)piVar3[2] - local_a0);
    piVar3[3] = (int)((float)piVar3[3] - local_9c);
    piVar3[4] = (int)((float)piVar3[4] - local_98);
    piVar3[2] = (int)((float)piVar3[2] * fVar7);
    piVar3[3] = (int)((float)piVar3[3] * fVar7);
    piVar3[4] = (int)((float)piVar3[4] * fVar7);
    piVar3[0x71] = (int)((float)piVar3[0x71] * fVar7);
    piVar3[0x72] = (int)((float)piVar3[0x72] * fVar7);
    piVar3[0x73] = (int)((float)piVar3[0x73] * fVar7);
    piVar3 = (int *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_b0);
  }
  iVar5 = 0;
  if (0 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74) {
    iVar6 = 0;
    do {
      FUN_0040cd80((void *)(*(int *)(DAT_016b3c08 + 0x161dc) + iVar6),&local_68);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x74;
    } while (iVar5 < (*(int *)(DAT_016b3c08 + 0x161e0) - *(int *)(DAT_016b3c08 + 0x161dc)) / 0x74);
  }
  *(float *)(DAT_016b3c08 + 0x4c) = *(float *)(DAT_016b3c08 + 0x4c) * fVar7;
  iVar5 = DAT_016b3c0c;
  fVar8 = *(float *)(DAT_016b3c0c + 0x50);
  pfVar2 = (float *)(DAT_016b3c0c + 0x48);
  *pfVar2 = *(float *)(DAT_016b3c0c + 0x48) - local_a0;
  *(float *)(iVar5 + 0x4c) = *(float *)(iVar5 + 0x4c) - local_9c;
  *(float *)(iVar5 + 0x50) = fVar8 - local_98;
  *pfVar2 = *pfVar2 * fVar7;
  *(float *)(iVar5 + 0x4c) = *(float *)(iVar5 + 0x4c) * fVar7;
  *(float *)(iVar5 + 0x50) = *(float *)(iVar5 + 0x50) * fVar7;
  iVar5 = DAT_016b3c0c;
  pfVar2 = (float *)(DAT_016b3c0c + 0x54);
  *pfVar2 = *(float *)(DAT_016b3c0c + 0x54) - local_a0;
  *(float *)(iVar5 + 0x58) = *(float *)(iVar5 + 0x58) - local_9c;
  *(float *)(iVar5 + 0x5c) = *(float *)(iVar5 + 0x5c) - local_98;
  *pfVar2 = *pfVar2 * fVar7;
  *(float *)(iVar5 + 0x58) = fVar7 * *(float *)(iVar5 + 0x58);
  *(float *)(iVar5 + 0x5c) = fVar7 * *(float *)(iVar5 + 0x5c);
  iVar5 = DAT_016b3c0c;
  pfVar4 = (float *)(DAT_016b3c0c + 0x60);
  fVar8 = *(float *)(DAT_016b3c0c + 0x60) - local_a0;
  pfVar2 = (float *)(DAT_016b3c0c + 100);
  *pfVar4 = fVar8;
  *(float *)(iVar5 + 100) = *pfVar2 - local_9c;
  *(float *)(iVar5 + 0x68) = *(float *)(iVar5 + 0x68) - local_98;
  *pfVar4 = fVar8 * fVar7;
  *(float *)(iVar5 + 100) = *(float *)(iVar5 + 100) * fVar7;
  *(float *)(iVar5 + 0x68) = *(float *)(iVar5 + 0x68) * fVar7;
  *(int *)(DAT_016b3c04 + 0x412c) =
       *(int *)(DAT_016b3c04 + 0x412c) +
       (*(int *)(DAT_016b3c04 + 0x412c) - *(int *)(DAT_016b3c04 + 0x4128) >> 3) * -8;
  local_b0 = FUN_00e31100();
  pfVar2 = (float *)FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_b0);
  do {
    if (pfVar2 == (float *)0x0) {
      *(float *)(DAT_016b3c04 + 4) = local_30 * *(float *)(DAT_016b3c04 + 4);
      return;
    }
    iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    if (iVar5 == 1000) {
      piVar3 = &DAT_01483e58;
    }
    else {
      iVar6 = 0;
      if (-1 < iVar5) {
        piVar3 = &DAT_01483c2c;
        do {
          piVar3 = piVar3 + 7;
          iVar6 = iVar6 + 1;
        } while (*piVar3 <= iVar5);
      }
      piVar3 = &DAT_01483c0c + iVar6 * 7;
    }
    iVar5 = (int)pfVar2[2] - *piVar3;
    if (iVar5 < -1) {
switchD_00e6e3fe_caseD_ffffffff: ;
      fVar7 = 1.0;
      goto LAB_00e6e426;
    }
    if (iVar5 < 5) {
      switch(iVar5) {
      default: ;
        fVar7 = 0.5;
        break;
      case 1: ;
        fVar7 = 0.25;
        break;
      case 2: ;
        fVar7 = 0.125;
        break;
      case 3: ;
        fVar7 = 0.0625;
        break;
      case 4: ;
        goto switchD_00e6e3fe_caseD_4;
      case -1: ;
        goto switchD_00e6e3fe_caseD_ffffffff;
      }
    }
    else {
switchD_00e6e3fe_caseD_4: ;
      fVar7 = 0.03125;
    }
LAB_00e6e426: ;
    local_10 = 1.0 / ((*(float *)(&DAT_01483bc8 + (int)pfVar2[2] * 4) /
                      *(float *)(DAT_016b3c04 + 0x514c)) * fVar7 * 0.85);
    local_20[0] = local_10 * local_a0;
    iVar5 = (int)ROUND(local_20[0]);
    if (local_20[0] < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    pfVar2[3] = (float)((int)pfVar2[3] - iVar5);
    local_10 = local_9c * local_10;
    iVar5 = (int)ROUND(local_10);
    if (local_10 < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    pfVar2[4] = (float)((int)pfVar2[4] - iVar5);
    if ((int *)ghidra_f2p(pfVar2[0xc0]) != (int *)0x0) {
      fVar8 = pfVar2[2];
      fVar7 = *(float *)(&DAT_01483bc8 + (int)fVar8 * 4);
      iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      fVar9 = (float)(int)fVar8 * 0.0;
      if (iVar5 == 1000) {
        piVar3 = &DAT_01483e58;
      }
      else {
        iVar6 = 0;
        if (-1 < iVar5) {
          piVar3 = &DAT_01483c2c;
          do {
            piVar3 = piVar3 + 7;
            iVar6 = iVar6 + 1;
          } while (*piVar3 <= iVar5);
        }
        piVar3 = &DAT_01483c0c + iVar6 * 7;
      }
      iVar5 = (int)fVar8 - *piVar3;
      if (iVar5 < -1) {
switchD_00e6e56c_caseD_ffffffff: ;
        fVar8 = 1.0;
        goto LAB_00e6e594;
      }
      if (iVar5 < 5) {
        switch(iVar5) {
        default: ;
          fVar8 = 0.5;
          break;
        case 1: ;
          fVar8 = 0.25;
          break;
        case 2: ;
          fVar8 = 0.125;
          break;
        case 3: ;
          fVar8 = 0.0625;
          break;
        case 4: ;
          goto switchD_00e6e56c_caseD_4;
        case -1: ;
          goto switchD_00e6e56c_caseD_ffffffff;
        }
      }
      else {
switchD_00e6e56c_caseD_4: ;
        fVar8 = 0.03125;
      }
LAB_00e6e594: ;
      fVar8 = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / (fVar8 * 0.85));
      fVar10 = fVar8 * ((float)(int)pfVar2[3] * fVar7 + fVar9);
      local_58 = ((float)(int)((int)pfVar2[3] + 1) * fVar7 - fVar9) * fVar8;
      local_94 = DAT_016b3dac;
      local_90 = DAT_016b3db0;
      local_8c = DAT_016b3db4;
      local_54 = DAT_016b3dac;
      local_50 = DAT_016b3db0;
      local_ac = DAT_016b3db8;
      local_a8 = DAT_016b3dbc;
      local_4c = DAT_016b3db4;
      local_48 = DAT_016b3db8;
      local_a4 = DAT_016b3dc0;
      local_44 = DAT_016b3dbc;
      local_40 = DAT_016b3dc0;
      local_80 = DAT_016b3dc4;
      local_7c = DAT_016b3dc8;
      local_3c = DAT_016b3dc4;
      local_38 = DAT_016b3dc8;
      local_74 = (local_58 + fVar10) * 0.5;
      local_78 = DAT_016b3dcc;
      local_34 = DAT_016b3dcc;
      local_70 = (((float)(int)((int)pfVar2[4] + 1) * fVar7 - fVar9) * fVar8 +
                 ((float)(int)pfVar2[4] * fVar7 + fVar9) * fVar8) * 0.5;
      local_6c = (fVar8 * 0.0 + fVar8 * 0.0) * 0.5;
      local_68 = 4;
      local_58 = local_58 - fVar10;
      local_66 = 2;
      local_64 = local_74;
      local_60 = local_70;
      local_5c = local_6c;
      (**(code **)(*(int *)ghidra_f2p(pfVar2[0xc0]) + 0x18))(&local_68);
    }
    pfVar1 = *(float **)(DAT_016b3c04 + 0x412c);
    piVar3 = (int *)(DAT_016b3c04 + 0x4128);
    fVar7 = (float)((((uint)pfVar2[2] & 0xff | (int)pfVar2[1] << 8) << 8 | (uint)pfVar2[3] & 0xff)
                    << 8 | (uint)pfVar2[4] & 0xff);
    pfVar4 = (float *)*piVar3;
    iVar5 = (int)pfVar1 - (int)pfVar4 >> 3;
    while (iVar6 = iVar5, 0 < iVar6) {
      iVar5 = iVar6 >> 1;
      if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
        pfVar4 = pfVar4 + iVar5 * 2 + 2;
        iVar5 = iVar6 + (-1 - iVar5);
      }
    }
    if ((pfVar4 == pfVar1) || ((int)fVar7 < (int)*pfVar4)) {
      uStack_84 = 0;
      if ((pfVar4 == pfVar1) || ((int)*pfVar4 <= (int)fVar7)) {
        iVar5 = (int)pfVar1 - (int)pfVar4 >> 3;
        while (iVar6 = iVar5, 0 < iVar6) {
          iVar5 = iVar6 >> 1;
          if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
            pfVar4 = pfVar4 + iVar5 * 2 + 2;
            iVar5 = iVar6 + (-1 - iVar5);
          }
        }
      }
      else {
        iVar5 = (int)pfVar4 - *piVar3;
        pfVar4 = (float *)*piVar3;
        iVar5 = iVar5 >> 3;
        while (iVar6 = iVar5, 0 < iVar6) {
          iVar5 = iVar6 >> 1;
          if ((int)pfVar4[iVar5 * 2] < (int)fVar7) {
            pfVar4 = pfVar4 + iVar5 * 2 + 2;
            iVar5 = iVar6 + (-1 - iVar5);
          }
        }
      }
      local_88 = fVar7;
      if ((pfVar4 == pfVar1) || ((int)fVar7 < (int)*pfVar4)) {
        iVar5 = *piVar3;
        if ((pfVar4 == pfVar1) && (pfVar1 != *(float **)(DAT_016b3c04 + 0x4130))) {
          *(float **)(DAT_016b3c04 + 0x412c) = pfVar1 + 2;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = fVar7;
            pfVar1[1] = 0.0;
          }
        }
        else {
          FUN_00e63d60(piVar3,pfVar4,&local_88);
        }
        pfVar4 = (float *)(*piVar3 + ((int)pfVar4 - iVar5 >> 3) * 8);
      }
    }
    pfVar4[1] = *pfVar2;
    pfVar2 = (float *)FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_b0);
  } while( true );
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_66
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3c60
#undef DAT_016b3c64
#undef DAT_016b3c68
#undef DAT_016b3c6c
#undef DAT_016b3c70
#undef DAT_016b3c74
#undef DAT_016b3c78
#undef DAT_016b3c7c
#undef DAT_016b3c80
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))
#define DAT_016b3c64 (*(undefined4 *)GIMG(0x16b3c64))
#define DAT_016b3c68 (*(undefined4 *)GIMG(0x16b3c68))
#define DAT_016b3c6c (*(undefined4 *)GIMG(0x16b3c6c))
#define DAT_016b3c70 (*(undefined4 *)GIMG(0x16b3c70))
#define DAT_016b3c74 (*(undefined4 *)GIMG(0x16b3c74))
#define DAT_016b3c78 (*(undefined4 *)GIMG(0x16b3c78))
#define DAT_016b3c7c (*(undefined4 *)GIMG(0x16b3c7c))
#define DAT_016b3c80 (*(undefined4 *)GIMG(0x16b3c80))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(undefined4 *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(undefined4 *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(undefined4 *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(undefined4 *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(float *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(undefined4 *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(undefined4 *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(undefined4 *)GIMG(0x16b3dcc))

// FUN_00e6e8c0 @ 0x00e6e8c0 (SporeApp(V2).c:1660877) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e6e8c0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_00e6e972();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *this;
  uint *puVar4;
  float10 fVar5;
  char *pcVar6;
  char cVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  if ((*(int *)(iVar1 + 0xe0) == 0) && (param_1 == '\0')) {
    FUN_00e53660(2,'\x01');
    *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
    iVar1 = FUN_00e4fca0();
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_Ending",0x811c9dc5,1);
      FUN_00e50450(puVar2);
      puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_TransitionButton",0x811c9dc5,1);
    }
    else {
      iVar1 = FUN_00e4fca0();
      if (iVar1 != 2) goto LAB_00e6e972;
      puVar2 = (undefined4 *)FUN_00571cf0((byte *)"Callout_CLG_Ending");
    }
    FUN_00e50450(puVar2);
  }
  else {
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    if ((uVar3 != 0) &&
       (((*(char *)(uVar3 + 0x112) == '\0' && (*(char *)(uVar3 + 0x113) == '\0')) &&
        (*(char *)(uVar3 + 0x188) == '\0')))) {
      if (*(int *)(DAT_016b3c04 + 0x51b4) == 3) {
        fVar5 = FUN_00e52b70();
        *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar5;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xb0) = 3;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xbc) = 0x40a00000;
        *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
        *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
      }
      puVar2 = (undefined4 *)0x0;
      cVar7 = '\0';
      pcVar6 = "cell_ending";
      this = (void *)FUN_00b3d4d0();
      FUN_00ae0930(this,(int)pcVar6,cVar7,puVar2);
      puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
      fVar5 = FUN_00e6d200(puVar4,0,0x44,puVar4[0x6c]);
      local_4 = (float)fVar5;
      uVar3 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
      iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar3);
      *(float *)(iVar1 + 0x1c) = local_4;
      *(float *)(iVar1 + 0x20) = local_4;
      *(undefined4 *)(iVar1 + 0x24) = 0x2f;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = DAT_016b3c28;
      *(undefined4 *)(iVar1 + 0x4c) = DAT_016b3c2c;
      *(undefined4 *)(iVar1 + 0x50) = DAT_016b3c30;
      *(undefined4 *)(iVar1 + 0x54) = DAT_016b3c28;
      *(undefined4 *)(iVar1 + 0x58) = DAT_016b3c2c;
      *(undefined4 *)(iVar1 + 0x5c) = DAT_016b3c30;
      *(undefined4 *)(iVar1 + 0x60) = DAT_015a7c4c;
      *(undefined4 *)(iVar1 + 100) = DAT_015a7c50;
      *(undefined4 *)(iVar1 + 0x68) = DAT_015a7c54;
      *(undefined4 *)(iVar1 + 0x6c) = DAT_015a7c58;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 8) = 0;
      *(uint *)(DAT_016b3c04 + 0x5194) = uVar3;
      *(uint *)(DAT_016b3c04 + 0x5198) = uVar3;
      FUN_00e53c70(local_4);
      return (undefined4)FUN_00e82130(&local_8);
    }
  }
LAB_00e6e972: ;
  return (undefined4)FUN_00e82130(&local_8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6eb60 @ 0x00e6eb60 (SporeApp(V2).c:1660972) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e6eb60_ghidra(void)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  void *this;
  uint *unaff_ESI;
  float10 fVar6;
  undefined4 uVar7;
  
  uVar1 = EA_Hash_FNV1_String8((byte *)"cell_egg_L0_autohatch",0x811c9dc5,1);
  piVar2 = FUN_00e66840((int)unaff_ESI,uVar1);
  (**(code **)*piVar2)((void *)(piVar2));
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar6 = FUN_00e6d200(puVar3,0,0x2b,puVar3[0x6c]);
  uVar1 = *unaff_ESI;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(float *)(iVar5 + 0x1c) = (float)fVar6;
  *(float *)(iVar5 + 0x20) = (float)fVar6;
  *(uint *)(iVar5 + 0x28) = uVar1;
  *(undefined4 *)(iVar5 + 0x24) = 0x1c;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar5 + 0x6c) = DAT_015a7c58;
  *(int **)(iVar5 + 0x70) = piVar2;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  uVar7 = 1;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar7);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar4;
  FUN_00e5ec10();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6ecb0 @ 0x00e6ecb0 (SporeApp(V2).c:1661030) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e6ecb0_ghidra(void)
{
  float fVar1;
  uint uVar2;
  int *piVar3;
  void *this;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *unaff_ESI;
  float10 fVar7;
  char *pcVar8;
  char cVar9;
  undefined4 *puVar10;
  
  uVar2 = EA_Hash_FNV1_String8((byte *)"cell_hatch_ice",0x811c9dc5,1);
  piVar3 = FUN_00e66840((int)unaff_ESI,uVar2);
  (**(code **)*piVar3)((void *)(piVar3));
  puVar10 = (undefined4 *)0x0;
  cVar9 = '\0';
  pcVar8 = "CLG_intro";
  this = (void *)FUN_00b3d4d0();
  FUN_00ae0930(this,(int)pcVar8,cVar9,puVar10);
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar7 = FUN_00e6d200(puVar4,0,0x2c,puVar4[0x6c]);
  fVar1 = (float)fVar7;
  uVar2 = *unaff_ESI;
  uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
  *(float *)(iVar6 + 0x1c) = fVar1;
  *(float *)(iVar6 + 0x20) = fVar1;
  *(uint *)(iVar6 + 0x28) = uVar2;
  *(undefined4 *)(iVar6 + 0x24) = 0x1b;
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x40) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0;
  *(undefined4 *)(iVar6 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar6 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar6 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
  *(int **)(iVar6 + 0x70) = piVar3;
  *(undefined1 *)(iVar6 + 0x74) = 0;
  *(undefined4 *)(iVar6 + 0x78) = 0;
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined1 *)(iVar6 + 8) = 0;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar5;
  FUN_00e5ec70(fVar1);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6eec0 @ 0x00e6eec0 (SporeApp(V2).c:1661115) [ci_lift, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_015a7c24
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b44cc
#undef _DAT_016b44d0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define _DAT_016b44cc (*(undefined4 *)GIMG(0x16b44cc))
#define _DAT_016b44d0 (*(undefined4 *)GIMG(0x16b44d0))
undefined4 FUN_00e6eec0_ghidra(double param_1_, double param_2_, double param_3_, uint param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint *unaff_ESI;
  char cVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00e56560(&local_24,(int *)unaff_ESI);
  unaff_ESI[0x71] = (uint)((float)unaff_ESI[0x71] + local_24);
  unaff_ESI[0x72] = (uint)(local_20 + (float)unaff_ESI[0x72]);
  local_30 = local_1c + (float)unaff_ESI[0x73];
  unaff_ESI[0x73] = (uint)local_30;
  if ((char)unaff_ESI[1] != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  pfVar4 = (float *)(unaff_ESI + 2);
  pfVar5 = (float *)(unaff_ESI + 0x13);
  fVar10 = SQRT(((float)unaff_ESI[3] - (float)unaff_ESI[0x14]) *
                ((float)unaff_ESI[3] - (float)unaff_ESI[0x14]) +
                ((float)unaff_ESI[4] - (float)unaff_ESI[0x15]) *
                ((float)unaff_ESI[4] - (float)unaff_ESI[0x15]) +
                ((float)unaff_ESI[2] - (float)unaff_ESI[0x13]) *
                ((float)unaff_ESI[2] - (float)unaff_ESI[0x13]));
  if (fVar10 < 0.5) {
    *(undefined1 *)(unaff_ESI + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e56b50(unaff_ESI,param_4,fVar10);
  fVar10 = local_30;
  fVar8 = FUN_00e56450((int)unaff_ESI);
  if (unaff_ESI[0x92] == 0) {
    fVar9 = 0.5;
  }
  else {
    fVar9 = 1.0;
  }
  param_2 = fVar9 * (float)((float10)param_2 / fVar8);
  if (*unaff_ESI != *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00743b50(&local_2c);
    iVar3 = FUN_00e4ce40(&local_2c);
    param_2 = *(float *)(iVar3 + 0x48) * param_2;
    if ((param_4 & 8) == 0) {
      if ((param_4 & 1) != 0) {
        fVar10 = *(float *)(iVar3 + 0x50);
        goto LAB_00e6f016;
      }
      if ((param_4 & 2) != 0) {
        fVar10 = *(float *)(iVar3 + 0x54);
        goto LAB_00e6f016;
      }
      if ((param_4 & 4) != 0) {
        fVar10 = *(float *)(iVar3 + 0x4c);
        goto LAB_00e6f016;
      }
    }
    else {
      fVar10 = *(float *)(iVar3 + 0x50);
LAB_00e6f016: ;
      local_30 = fVar10 * local_30;
    }
    FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    fVar8 = FUN_00e837c0();
    fVar10 = (float)(fVar8 * (float10)local_30);
    FUN_00e82130((int *)&local_2c);
  }
  if (((unaff_ESI[99] == 0) || (unaff_ESI[99] == 0x28)) ||
     (fVar8 = FUN_00e56510(ghidra_p2f((void *)(unaff_ESI))), (float10)1.5258789e-05 <= fVar8)) {
    fVar8 = FUN_00e5ef40((int)unaff_ESI);
    local_2c = (float)fVar8;
    if ((DAT_016b44d4 & 1) == 0) {
      DAT_016b44d4 = DAT_016b44d4 | 1;
      _DAT_016b44d0 = DAT_015a7c1c;
    }
    local_28 = (float)ABS(fVar8);
    if ((ABS(fVar8) <= (float10)DAT_015a7c24 - (float10)_DAT_016b44d0) || ((param_4 & 2) == 0)) {
      if ((DAT_016b44d4 & 2) == 0) {
        _DAT_016b44cc = DAT_015a7c1c * 0.5;
        DAT_016b44d4 = DAT_016b44d4 | 2;
      }
      if ((_DAT_016b44cc < local_28) && (param_5 = 3, local_2c <= 0.0)) {
        param_5 = 4;
      }
      FUN_00e61e20((int)unaff_ESI,fVar10 * param_3,param_1);
    }
    else {
      CellStartTurn(unaff_ESI);
    }
  }
  if (*(char *)((int)unaff_ESI + 0x17e) == '\x01') {
    return GHIDRA_UNKNOWN_RET;
  }
  switch(unaff_ESI[99]) {
  case 0: ;
  case 0x12: ;
  case 0x30: ;
switchD_00e6f1ab_switchD: ;
    switch(param_5) {
    case 0: ;
      cVar7 = FUN_00e56ae0((int)unaff_ESI,param_1);
      unaff_ESI[99] = (-(uint)(cVar7 != '\0') & 0x1e) + 0x12;
      break;
    case 1: ;
      unaff_ESI[99] = 0x14;
      break;
    case 2: ;
      unaff_ESI[99] = 0x13;
      break;
    case 3: ;
      unaff_ESI[99] = 0x32;
      break;
    case 4: ;
      unaff_ESI[99] = 0x33;
    }
    break;
  case 0x28: ;
    if (*unaff_ESI == *(uint *)(DAT_016b3c04 + 0x411c)) goto switchD_00e6f1ab_switchD;
  }
  fVar8 = FUN_00e56510(ghidra_p2f((void *)(unaff_ESI)));
  fVar10 = (float)fVar8;
  if ((param_4 & 8) == 0) {
    if ((param_4 & 4) != 0) {
      fVar8 = FUN_00e56200((int)unaff_ESI);
      pfVar12 = &local_24;
      cVar7 = ((byte)param_4 & 2) == 2;
      pfVar4 = (float *)(unaff_ESI + 2);
      fVar9 = (float)fVar8;
      pfVar11 = (float *)(unaff_ESI + 0x24);
      pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
      bVar2 = FUN_00e558c0(pfVar6,pfVar5,pfVar11,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar12)
      ;
      if ((!bVar2) &&
         ((((uVar1 = unaff_ESI[99], uVar1 == 0x13 || (uVar1 == 0x14)) || (uVar1 == 0x12)) ||
          (uVar1 == 0x30)))) {
        unaff_ESI[99] = 0;
      }
      local_24 = local_24 * fVar10;
      local_20 = local_20 * fVar10;
      local_1c = fVar10 * local_1c;
      pfVar4 = FUN_00449c20(local_c,&local_24);
      pfVar5 = FUN_00449c20(local_18,(float *)(unaff_ESI + 0x24));
      fVar8 = FUN_00455cc0(pfVar5,pfVar4);
      unaff_ESI[0x66] =
           (uint)(float)(SQRT((float10)local_20 * (float10)local_20 +
                              (float10)local_1c * (float10)local_1c +
                              (float10)local_24 * (float10)local_24) * fVar8 +
                        (float10)1.5258789e-05);
      goto LAB_00e6f508;
    }
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) != 0) {
        pfVar11 = &local_24;
        cVar7 = '\x01';
        fVar8 = FUN_00e56300((int)unaff_ESI);
        fVar9 = (float)fVar8;
        pfVar12 = (float *)(unaff_ESI + 0x24);
        pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
        FUN_00e55c40(pfVar6,pfVar5,pfVar12,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar11);
        local_24 = local_24 * fVar10;
        local_20 = local_20 * fVar10;
        local_1c = local_1c * fVar10;
        unaff_ESI[0x67] =
             (uint)(SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20) +
                   1.5258789e-05);
      }
      goto LAB_00e6f508;
    }
    pfVar11 = &local_24;
    cVar7 = '\0';
    pfVar12 = (float *)(unaff_ESI + 0x24);
    fVar9 = 1.0;
    pfVar6 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
    FUN_00e55c40(pfVar6,pfVar5,pfVar12,pfVar4,param_2,fVar9,param_3,cVar7,param_1,pfVar11);
    local_24 = local_24 * fVar10;
    local_20 = local_20 * fVar10;
    local_1c = local_1c * fVar10;
    fVar10 = SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20) + 1.5258789e-05;
  }
  else {
    FUN_00e55f60(pfVar5,(float *)(unaff_ESI + 0x24),pfVar4,param_2,param_1,&local_24);
    pfVar4 = FUN_00449c20(local_18,&local_24);
    pfVar5 = (float *)FUN_00e5eb20(local_c,(int)unaff_ESI);
    if (ABS(*pfVar5 * *pfVar4 + pfVar5[1] * pfVar4[1] + pfVar5[2] * pfVar4[2]) < 0.9) {
      local_24 = DAT_016b3c28;
      local_20 = DAT_016b3c2c;
      local_1c = DAT_016b3c30;
    }
    local_24 = local_24 * fVar10;
    local_20 = local_20 * fVar10;
    local_1c = local_1c * fVar10;
    fVar10 = SQRT(local_1c * local_1c + local_24 * local_24 + local_20 * local_20);
  }
  unaff_ESI[0x65] = (uint)fVar10;
LAB_00e6f508: ;
  fVar10 = (float)unaff_ESI[0x2e];
  local_24 = local_24 * fVar10;
  local_20 = local_20 * fVar10;
  local_1c = local_1c * fVar10;
  return (undefined4)FUN_00e560d0((int)unaff_ESI,&local_24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef DAT_015a7c24
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b44cc
#undef _DAT_016b44d0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e6ff60 @ 0x00e6ff60 (SporeApp(V2).c:1661667) [ci_lift, frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e6ff60_ghidra(int param_1, double param_2_, double param_3_, uint param_4, int param_5_, double param_6_)
{
  GHIDRA_FRAME(0x830);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_5 = (char)param_5_;
  float param_6 = (float)param_6_;
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
#define local_82c GHIDRA_FVAR(float, 0x82c)
#define local_828 GHIDRA_FVAR(float, 0x828)
#define local_824 GHIDRA_FVAR(float, 0x824)
#define local_820 GHIDRA_FVAR(float, 0x820)
#define local_81c GHIDRA_FVAR(float, 0x81c)
#define local_818 GHIDRA_FVAR(float, 0x818)
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_80c GHIDRA_FVAR(float, 0x80c)
#define local_804 GHIDRA_FVAR(float, 0x804)
#define local_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  fVar8 = *(float *)(param_1 + 0x23c) - param_6;
  *(float *)(param_1 + 0x23c) = fVar8;
  if (0.0 < fVar8) {
    FUN_00e6eec0(param_6,param_2,param_3,param_4,0);
    return;
  }
  fVar6 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = (float10)0.0625;
  fVar6 = fVar6 * fVar7;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
    fVar7 = (float10)0;
  }
  *(float *)(param_1 + 0x23c) = (float)(fVar7 + (float10)0.25);
  local_82c = -DAT_015a7c34;
  local_828 = (float)(DAT_015a7c38 ^ 0x80000000);
  local_824 = (float)(DAT_015a7c3c ^ 0x80000000);
  pfVar1 = (float *)FUN_0059aed0(&local_820,&local_82c,(float *)(param_1 + 0x14));
  local_82c = *pfVar1;
  local_828 = pfVar1[1];
  local_824 = 0.0;
  pfVar1 = (float *)(param_1 + 0x4c);
  iVar2 = FUN_00e87360(*(int *)(DAT_016b3c04 + 0x40fc),pfVar1,&local_82c,1.5,
                       *(float *)(param_1 + 0x58),(int)local_800,0x200);
  iVar5 = 0;
  if (1 < iVar2) {
    do {
      if ((9 < iVar5) ||
         (uVar3 = FUN_00e56dc0(*(void **)(DAT_016b3c04 + 0x411c),(int)local_800,iVar2,
                               (uint)*(void **)(DAT_016b3c04 + 0x411c),param_5), (char)uVar3 != '\0'
         )) break;
      FUN_00b7e560(&local_814);
      local_804 = 1.0 / SQRT(local_814 * local_814 + local_810 * local_810 + 1e-08);
      local_828 = local_810 * local_804;
      local_824 = local_804 * 0.0;
      local_82c = local_804 * local_814;
      local_820 = local_82c;
      local_81c = local_828;
      local_818 = local_824;
      local_814 = local_82c;
      local_810 = local_828;
      local_80c = local_824;
      iVar2 = FUN_00e87360(*(int *)(DAT_016b3c04 + 0x40fc),pfVar1,&local_82c,1.5,
                           *(float *)(param_1 + 0x58),(int)local_800,0x200);
      iVar5 = iVar5 + 1;
    } while (1 < iVar2);
    if (iVar5 == 10) {
      *(float *)(param_1 + 8) = *pfVar1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x54);
      *(undefined1 *)(param_1 + 4) = 1;
      goto LAB_00e7028c;
    }
  }
  if (*(int *)(param_1 + 0x174) == 0) {
    local_820 = -local_82c;
    local_81c = -local_828;
    local_818 = -local_824;
    pfVar4 = FUN_0069b600(&local_814,&local_820,(float *)&DAT_015a7c40);
    *(float *)(param_1 + 0x14) = *pfVar4;
    *(float *)(param_1 + 0x18) = pfVar4[1];
    *(float *)(param_1 + 0x1c) = pfVar4[2];
    *(float *)(param_1 + 0x20) = pfVar4[3];
  }
  *(float *)(param_1 + 8) = *pfVar1 + local_82c * 10.0;
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x50) + local_828 * 10.0;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x54) + local_824 * 10.0;
  *(undefined1 *)(param_1 + 4) = 0;
LAB_00e7028c: ;
  FUN_00e6eec0(param_6,param_2,param_3,param_4,0);
  return;
}
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_804
#undef local_800
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e702d0 @ 0x00e702d0 (SporeApp(V2).c:1661765) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e702d0_ghidra(int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (0.0 < *(float *)(param_1 + 0x1ec)) {
    *(float *)(param_1 + 0x1ec) = *(float *)(param_1 + 0x1ec) - param_3;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x1e8));
  if (uVar3 != 0) {
    fVar1 = *(float *)(param_1 + 0x4c) - *(float *)(uVar3 + 0x4c);
    fVar2 = *(float *)(param_1 + 0x50) - *(float *)(uVar3 + 0x50);
    fVar5 = *(float *)(param_1 + 0x54) - *(float *)(uVar3 + 0x54);
    if (0.2 < SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar1 * fVar1)) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(uVar3 + 0x4c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(uVar3 + 0x50);
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(uVar3 + 0x54);
      *(undefined1 *)(param_1 + 4) = 0;
      uVar3 = FUN_00e67c40(param_1,param_2);
      return (undefined4)FUN_00e6eec0(param_3,1.5,1.0,uVar3,uVar6);
    }
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    if (uVar3 != 0) {
      local_10 = *(float *)(uVar3 + 0x54) - *(float *)(param_1 + 0x54);
      local_14 = *(float *)(uVar3 + 0x50) - *(float *)(param_1 + 0x50);
      local_18 = *(float *)(uVar3 + 0x4c) - *(float *)(param_1 + 0x4c);
      if (local_10 * local_10 + local_14 * local_14 + local_18 * local_18 <= 36.0) {
        *(undefined1 *)(param_1 + 4) = 1;
        pfVar4 = FUN_00436ce0(local_c,&local_18);
        fVar1 = pfVar4[1];
        fVar2 = pfVar4[2];
        fVar5 = 1.0 / param_3;
        *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x1c4) + fVar5 * *pfVar4 * 6.0;
        *(float *)(param_1 + 0x1c8) = *(float *)(param_1 + 0x1c8) + fVar1 * 6.0 * fVar5;
        *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x1cc) + fVar2 * 6.0 * fVar5;
        *(undefined4 *)(param_1 + 0x1ec) = 0x3f800000;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e70950 @ 0x00e70950 (SporeApp(V2).c:1661985)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e70950(uint *param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,0x15,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0xc;
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x17e) = 1;
    *(undefined4 *)(uVar4 + 0x170) = param_2;
    if ((*(int *)(uVar4 + 0x18c) == 0) || (*(int *)(uVar4 + 0x18c) - 0x15U < 2)) {
      *(undefined4 *)(uVar4 + 0x18c) = 0x15;
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e70bc0 @ 0x00e70bc0 (SporeApp(V2).c:1662076)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e70bc0(uint *param_1, undefined4 param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,0x16,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0xd;
  *(undefined4 *)(iVar3 + 0x2c) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x17e) = 1;
    *(undefined4 *)(uVar4 + 0x170) = param_2;
    if ((*(int *)(uVar4 + 0x18c) == 0) || (*(int *)(uVar4 + 0x18c) == 0x16)) {
      *(undefined4 *)(uVar4 + 0x18c) = 0x16;
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e70cf0 @ 0x00e70cf0 (SporeApp(V2).c:1662129) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e70cf0(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0xa8),param_1[0xe3]);
  if ((uVar3 != 0) && (*(uint *)(uVar3 + 8) != *param_1)) {
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(uVar3 + 8));
    if (uVar3 != 0) {
      param_1[0x87] = *(uint *)(uVar3 + 0x21c);
      param_1[0x88] = *(uint *)(uVar3 + 0x220);
      param_1[0x8c] = *(uint *)(uVar3 + 0x230);
      param_1[0x8b] = *(uint *)(uVar3 + 0x22c);
      uVar3 = *(uint *)(uVar3 + 0x208);
      param_1[0x82] = uVar3;
      return uVar3 & 0xffffff00;
    }
  }
  FUN_00e68b30(param_1,param_2,local_10);
  puVar1 = param_1 + 0x8b;
  puVar2 = param_1 + 0x88;
  FUN_00e68990(param_1,local_10,puVar2,puVar1,(uint *)0x0);
  uVar3 = *puVar2;
  if (uVar3 != 0) {
    if (uVar3 != param_1[0x82]) {
      FUN_00e70950(param_1,uVar3);
      param_1[0x82] = *puVar2;
    }
    piVar4 = FUN_00e52910(param_2);
    param_1[0x87] = piVar4[0x1f];
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    if (uVar3 != param_1[0x82]) {
      FUN_00e70bc0(param_1,uVar3);
      param_1[0x82] = *puVar1;
    }
    piVar4 = FUN_00e52910(param_2);
    param_1[0x8c] = piVar4[0x21];
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return 0;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71300 @ 0x00e71300 (SporeApp(V2).c:1662343) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e71300_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  uint *unaff_ESI;
  int unaff_EDI;
  float fVar5;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  if (0.0 < (float)unaff_ESI[0x7d]) {
    fVar5 = (float)unaff_ESI[0x7d] - param_1;
    unaff_ESI[0x7d] = (uint)fVar5;
    if (fVar5 <= 0.0) {
      piVar1 = FUN_00e52910(unaff_EDI);
      unaff_ESI[0x7e] = piVar1[0x25];
    }
    unaff_ESI[99] = 0x17;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar5 = (float)unaff_ESI[0x7e];
  unaff_ESI[0x7e] = (uint)(fVar5 - param_1);
  if (fVar5 - param_1 <= 0.0) {
    piVar1 = FUN_00e52910(unaff_EDI);
    unaff_ESI[0x7d] = piVar1[0x26];
  }
  if (*(char *)((int)unaff_ESI + 0x17e) == '\0') {
    FUN_00e686c0(local_c,(int)unaff_ESI,unaff_EDI,&local_10,(float *)local_c);
    local_7 = 1;
    local_6 = 1;
    local_5 = 1;
    local_8 = 0;
    piVar1 = FUN_00e52910(unaff_EDI);
    uVar2 = (uint)*(byte *)(piVar1 + 0x11);
    uVar4 = FUN_00e67c40((int)unaff_ESI,unaff_EDI);
    piVar1 = FUN_00e52910(unaff_EDI);
    FUN_00e70f20(unaff_ESI,&local_10,(float)piVar1[0x10],uVar4,uVar2,param_1);
  }
  else {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_ESI[0x5c]);
    if ((uVar2 != 0) && (unaff_ESI[0x5d] == 0)) {
      local_1c = *(float *)(uVar2 + 0x4c) - (float)unaff_ESI[0x13];
      local_18 = *(float *)(uVar2 + 0x50) - (float)unaff_ESI[0x14];
      local_14 = *(float *)(uVar2 + 0x54) - (float)unaff_ESI[0x15];
      pfVar3 = FUN_00449c20(&local_10,&local_1c);
      local_1c = *pfVar3;
      local_18 = pfVar3[1];
      local_14 = pfVar3[2];
      if (1.5258789e-05 < local_14 * local_14 + local_18 * local_18 + local_1c * local_1c) {
        local_1c = -local_1c;
        local_18 = -local_18;
        local_14 = -local_14;
        pfVar3 = FUN_0069b600(&local_10,&local_1c,(float *)&DAT_015a7c40);
        unaff_ESI[5] = (uint)*pfVar3;
        unaff_ESI[6] = (uint)pfVar3[1];
        unaff_ESI[7] = (uint)pfVar3[2];
        unaff_ESI[8] = (uint)pfVar3[3];
        FUN_00e61e20((int)unaff_ESI,5.0,param_1);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71520 @ 0x00e71520 (SporeApp(V2).c:1662420) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e71520_ghidra(uint *param_1, int param_2, uint *param_3)
{
  GHIDRA_FRAME(0xa0);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int extraout_EDX;
  float10 fVar9;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(uint, [34], 0x88)
  
  if (*(char *)((int)param_1 + 0x17f) != '\x01') {
    FUN_00743b50(local_88);
    iVar3 = thunk_FUN_00e823a0((uint *)param_1[0x42],local_88);
    fVar9 = FUN_00e69480((int *)param_1,iVar3,'\x01');
    local_a0 = FUN_00e693f0(param_1,param_3,param_2,(undefined4 *)ghidra_f2p((float)fVar9),local_88 + 2);
    FUN_00e52a00();
    puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    fVar9 = FUN_00e6d200(puVar4,0,0x1e,puVar4[0x6c]);
    local_98 = (float)fVar9;
    local_94 = *param_3;
    uVar2 = *param_1;
    uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar6 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
    *(float *)(iVar6 + 0x1c) = local_98;
    *(float *)(iVar6 + 0x20) = local_98;
    *(undefined4 *)(iVar6 + 0x24) = 0x11;
    *(uint *)(iVar6 + 0x28) = uVar2;
    *(uint *)(iVar6 + 0x2c) = local_94;
    *(int *)(iVar6 + 0x30) = param_2;
    *(undefined4 *)(iVar6 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(uint *)(iVar6 + 0x48) = DAT_016b3c28;
    *(uint *)(iVar6 + 0x4c) = DAT_016b3c2c;
    *(uint *)(iVar6 + 0x50) = DAT_016b3c30;
    *(uint *)(iVar6 + 0x54) = DAT_016b3c28;
    *(uint *)(iVar6 + 0x58) = DAT_016b3c2c;
    *(uint *)(iVar6 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar6 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar6 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar6 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar6 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined1 *)(iVar6 + 0x74) = 0;
    *(undefined4 *)(iVar6 + 0x78) = 0;
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined1 *)(iVar6 + 8) = 0;
    local_98 = (float)*param_1;
    piVar7 = FUN_00e52910(iVar3);
    if ((*piVar7 == 0x1001) || (*(int *)(DAT_016b3c04 + 0x411c) == extraout_EDX)) {
      piVar7 = FUN_00e679e0(param_1[0x3f]);
      piVar7 = piVar7 + 0x49b;
      if (local_a0 <= *piVar7) {
        piVar7 = &local_a0;
      }
      local_90 = *piVar7;
    }
    else {
      piVar7 = FUN_00e52910(iVar3);
      piVar7 = piVar7 + 0x17;
      if (local_a0 <= *piVar7) {
        piVar7 = &local_a0;
      }
      local_90 = *piVar7;
    }
    local_a0 = 0;
    if (0 < local_90) {
      local_88[1] = 0;
      do {
        uVar2 = local_88[local_a0 + 2];
        uVar5 = 0xe;
        local_94 = 1;
        local_8c = (float)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        iVar3 = SP_StaticResourceHandle(0x16);
        if (*(int *)((int)local_8c + 0x108) == iVar3) {
          uVar5 = 0x3c;
          local_94 = 2;
        }
        puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        fVar9 = FUN_00e6d200(puVar4,0,uVar5,puVar4[0x6c]);
        local_8c = (float)fVar9;
        uVar5 = param_1[0x42];
        local_99 = *param_1 == *(uint *)(DAT_016b3c04 + 0x411c);
        uVar8 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
        iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar8);
        *(float *)(iVar3 + 0x1c) = local_8c;
        *(float *)(iVar3 + 0x20) = local_8c;
        *(float *)(iVar3 + 0x2c) = local_98;
        *(int *)(iVar3 + 0x30) = param_2;
        *(uint *)(iVar3 + 0x38) = local_94;
        *(undefined4 *)(iVar3 + 0x24) = 2;
        *(uint *)(iVar3 + 0x28) = uVar2;
        *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
        *(uint *)(iVar3 + 0x3c) = uVar5;
        *(undefined4 *)(iVar3 + 0x40) = 0;
        *(undefined4 *)(iVar3 + 0x44) = 0;
        *(uint *)(iVar3 + 0x48) = DAT_016b3c28;
        *(uint *)(iVar3 + 0x4c) = DAT_016b3c2c;
        *(uint *)(iVar3 + 0x50) = DAT_016b3c30;
        *(uint *)(iVar3 + 0x54) = DAT_016b3c28;
        *(uint *)(iVar3 + 0x58) = DAT_016b3c2c;
        *(uint *)(iVar3 + 0x5c) = DAT_016b3c30;
        *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
        *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
        *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
        *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
        *(undefined4 *)(iVar3 + 0x70) = 0;
        *(undefined1 *)(iVar3 + 0x74) = local_99;
        *(undefined4 *)(iVar3 + 0x78) = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined1 *)(iVar3 + 8) = 0;
        local_98 = (float)uVar2;
        puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        puVar4[0x24] = DAT_016b3c28;
        puVar4[0x25] = DAT_016b3c2c;
        puVar4[0x26] = DAT_016b3c30;
        if (((*(uint *)(DAT_016b3c04 + 0x411c) == *param_1) ||
            (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4)) && (puVar4[0x92] != 0)) {
          iVar3 = FUN_00e62200(*puVar4,(float)(int)puVar4[0x91] * 0.16666667);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 0x24) = 0x3f000000;
          }
        }
        puVar1 = puVar4 + 0x91;
        iVar3 = FUN_00e58980((int *)param_1,(int *)puVar4);
        *puVar1 = *puVar1 - iVar3;
        puVar4 = local_88 + 1;
        if (-1 < (int)*puVar1) {
          puVar4 = puVar1;
        }
        *puVar1 = *puVar4;
        FUN_00e576f0(*param_1);
        local_a0 = local_a0 + 1;
      } while (local_a0 < local_90);
    }
    FUN_00e58890(*param_1,*param_3,param_2);
    FUN_00e82130((int *)local_88);
  }
  return;
}
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e71980 @ 0x00e71980 (SporeApp(V2).c:1662576) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71980_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int in_EAX;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  void *this;
  uint *unaff_ESI;
  float10 fVar4;
  float fVar5;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((unaff_ESI[0x3f] == 0) || (*(char *)((int)unaff_ESI + 0x112) != '\0')) {
    unaff_ESI[0x56] = 0;
    return;
  }
  fVar4 = FUN_00e696a0(in_EAX,unaff_ESI[0x3f]);
  local_10 = (float)fVar4;
  fVar4 = FUN_00e695f0(in_EAX,unaff_ESI[0x3f]);
  local_4 = (float)fVar4;
  if (local_10 != -1.0) {
    fVar4 = FUN_00e69740(in_EAX,unaff_ESI[0x3f]);
    local_c = (float)fVar4;
    fVar4 = FUN_00e69480((int *)unaff_ESI,in_EAX,'\0');
    local_14 = (float)fVar4;
    if ((float)unaff_ESI[0x56] <= 0.0) {
      if ((0.0 <= (float)unaff_ESI[0x57]) && (0.0 < local_c)) {
        local_8 = (float)unaff_ESI[0x57] - param_1;
        unaff_ESI[0x57] = (uint)local_8;
        if (local_8 < 1.0) {
          if (0.0 < local_8) {
            fVar5 = 0.25;
            goto LAB_00e71a9c;
          }
          unaff_ESI[0x57] = 0;
          goto LAB_00e71b6d;
        }
      }
    }
    else {
      local_8 = (float)unaff_ESI[0x56] - param_1;
      unaff_ESI[0x56] = (uint)local_8;
      if (1.0 <= local_8) {
        return;
      }
      if (0.0 < local_8) {
        fVar5 = 0.1;
LAB_00e71a9c: ;
        uVar1 = FUN_00e507d0(local_8,fVar5);
        if (((char)uVar1 != '\0') && (unaff_ESI[0x92] != 0)) {
          *(undefined1 *)((int)unaff_ESI + 0x18a) = 1;
          unaff_ESI[0x58] = (uint)local_14;
          return;
        }
        *(undefined1 *)((int)unaff_ESI + 0x18a) = 0;
        return;
      }
      unaff_ESI[0x56] = 0;
      unaff_ESI[0x57] = (uint)local_c;
    }
    if (unaff_ESI[0x92] == 0) {
      *(undefined1 *)((int)unaff_ESI + 0x18a) = 0;
    }
    else {
      *(undefined1 *)((int)unaff_ESI + 0x18a) = 1;
      unaff_ESI[0x58] = (uint)local_14;
    }
    FUN_00e69190(unaff_ESI,(float)fVar4,(int *)&local_14,(uint *)&local_8,(int *)&local_c,0,0);
    if (local_8 != 0.0) {
      puVar2 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),(uint)local_8);
      FUN_00e71520(unaff_ESI,(int)local_14,puVar2);
      iVar3 = FUN_00e573e0(this,(int)unaff_ESI,(int)puVar2);
      if (iVar3 < 2) {
        unaff_ESI[0x56] = (uint)local_4;
        return;
      }
LAB_00e71b6d: ;
      unaff_ESI[0x56] = (uint)local_10;
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71ce0 @ 0x00e71ce0 (SporeApp(V2).c:1662707) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71ce0(uint *param_1, uint param_2)
{
  GHIDRA_FRAME(0x820);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
#define local_81c GHIDRA_FVAR(int *, 0x81c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FVAR(int, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  FUN_00743b50(&local_818);
  iVar4 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_818);
  iVar3 = DAT_016b3c04;
  iVar8 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar8 == 0) {
    local_81c = (int *)(iVar4 + 0x248);
LAB_00e71d44: ;
    if (*local_81c != -1) goto LAB_00e71d58;
  }
  else if (iVar8 != 1) {
    if (iVar8 != 2) {
      local_81c = (int *)(iVar4 + 0xe0);
      goto LAB_00e71d58;
    }
    local_81c = (int *)(iVar4 + 0x194);
    goto LAB_00e71d44;
  }
  local_81c = (int *)(iVar4 + 0xe0);
LAB_00e71d58: ;
  pfVar1 = (float *)(local_81c + 10);
  if (((float)local_81c[10] == 0.0) && ((float)local_81c[0xe] == 0.0)) {
    FUN_00e82130(&local_818);
    return;
  }
  pfVar9 = (float *)(local_81c + 0xe);
  if ((float)local_81c[0xe] < *pfVar1 || (float)local_81c[0xe] == *pfVar1) {
    pfVar9 = pfVar1;
  }
  uVar5 = param_1[0xd6];
  if (uVar5 == 0xffffffff) {
    uVar5 = FUN_00e4ee60(pfVar1,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  local_814 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),
                           (*(float *)(&DAT_01483bc8 + uVar5 * 4) / *(float *)(iVar3 + 0x514c)) *
                           *pfVar9 * 0.033333335,(int)local_800,0x200,(undefined4 *)0x0);
  iVar8 = 0;
  if (0 < local_814) {
    do {
      puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar8]);
      uVar7 = FUN_00e57460((int)param_1,(int *)puVar6);
      if (((char)uVar7 != '\0') && (*puVar6 != *param_1)) {
        fVar2 = (float)param_1[0x13] - (float)puVar6[0x13];
        fVar2 = (SQRT(((float)param_1[0x15] - (float)puVar6[0x15]) *
                      ((float)param_1[0x15] - (float)puVar6[0x15]) +
                      ((float)param_1[0x14] - (float)puVar6[0x14]) *
                      ((float)param_1[0x14] - (float)puVar6[0x14]) + fVar2 * fVar2) -
                (float)param_1[0x16]) - (float)puVar6[0x16];
        local_810 = 0.0;
        if (0.0 <= fVar2) {
          local_810 = fVar2;
        }
        if ((float)local_81c[10] <= local_810) {
          if (local_810 < (float)local_81c[0xe]) {
            puVar6[0x8b] = param_2;
            puVar6[0x8c] = local_81c[0xf];
            FUN_00e70bc0(puVar6,param_2);
          }
        }
        else {
          puVar6[0x88] = param_2;
          puVar6[0x87] = local_81c[0xc];
          FUN_00e70950(puVar6,param_2);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_814);
  }
  FUN_00e82130(&local_818);
  return;
}
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e71f00 @ 0x00e71f00 (SporeApp(V2).c:1662798) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e71f00_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x808);
  extern uint LAB_00e71f66();
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_EDX;
  uint *extraout_EDX_00;
  int iVar5;
#define local_804 GHIDRA_FVAR(int, 0x804)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  FUN_00743b50(&local_804);
  iVar2 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_804);
  iVar1 = DAT_016b3c04;
  iVar4 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar5 = *(int *)(iVar4 + 0x7c);
  if (iVar5 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e71f5b: ;
    if (*piVar3 != -1) goto LAB_00e71f66;
  }
  else if ((iVar5 != 1) && (iVar5 == 2)) {
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e71f5b;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e71f66: ;
  if ((float)piVar3[0xb] != 0.0) {
    if (param_1[0xd6] == -1) {
      FUN_00e4ee60(iVar4,*(int *)(iVar4 + 0x1c));
    }
    piVar3 = FUN_00e52910(iVar2);
    iVar4 = FUN_00e87260(param_1[0xd7],(float *)(param_1 + 0x13),
                         (*(float *)(&DAT_01483bc8 + extraout_EDX * 4) / *(float *)(iVar1 + 0x514c))
                         * (float)piVar3[0xb] * 0.033333335,(int)local_800,0x200,(undefined4 *)0x0);
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        piVar3 = (int *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar5]);
        if ((param_1[0x42] == piVar3[0x42]) && (*piVar3 != *param_1)) {
          piVar3[0x88] = param_2;
          piVar3 = FUN_00e52910(iVar2);
          extraout_EDX_00[0x87] = piVar3[0xd];
          FUN_00e70950(extraout_EDX_00,param_2);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
    FUN_00e82130(&local_804);
    return;
  }
  FUN_00e82130(&local_804);
  return;
}
#undef local_804
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e72060 @ 0x00e72060 (SporeApp(V2).c:1662857) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e72060_ghidra(uint *param_1)
{
  void *this;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  uVar6 = 1;
  *(undefined1 *)((int)param_1 + 0x113) = 1;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar6);
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  FUN_00e5c8e0();
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  FUN_00e6d200(puVar1,0,10,puVar1[0x6c]);
  puVar1 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  fVar5 = FUN_00e6d200(puVar1,0,7,puVar1[0x6c]);
  uVar4 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(float *)(iVar3 + 0x1c) = (float)fVar5;
  *(float *)(iVar3 + 0x20) = (float)fVar5;
  *(undefined4 *)(iVar3 + 0x24) = 0x1d;
  *(uint *)(iVar3 + 0x28) = uVar4;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  *(uint *)(DAT_016b3c04 + 0x5194) = uVar2;
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*param_1);
  if (uVar4 != 0) {
    *(undefined1 *)(uVar4 + 0x16c) = 1;
    *(undefined1 *)(uVar4 + 0x178) = 1;
    *(undefined1 *)(uVar4 + 0x17c) = 1;
    *(undefined4 *)(uVar4 + 0x18c) = 7;
  }
  *(uint *)(DAT_016b3c0c + 0xe0) = *param_1;
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e72b40 @ 0x00e72b40 (SporeApp(V2).c:1663275) [ci_lift, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e72b40_ghidra(void)
{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *unaff_ESI;
  float10 fVar6;
  float in_XMM0_Da;
  
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
  fVar6 = FUN_00e6d200(puVar3,0,0x1d,puVar3[0x6c]);
  if (fVar6 == (float10)0) {
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*unaff_ESI);
    return;
  }
  FUN_00e4eef0(*(int *)(DAT_016b3c04 + 0x5190),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  FUN_00e57170(in_XMM0_Da);
  uVar1 = *unaff_ESI;
  uVar4 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar5 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar4);
  *(float *)(iVar5 + 0x1c) = (float)fVar6;
  *(float *)(iVar5 + 0x20) = (float)fVar6;
  *(uint *)(iVar5 + 0x28) = uVar1;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0xf;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar5 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar5 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar5 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar5 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar5 + 0x68) = DAT_015a7c54;
  uVar2 = DAT_015a7c58;
  *(undefined4 *)(iVar5 + 0x70) = 0;
  *(undefined1 *)(iVar5 + 0x74) = 0;
  *(undefined4 *)(iVar5 + 0x78) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0x6c) = uVar2;
  FUN_00e599b0();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e73bb0 @ 0x00e73bb0 (SporeApp(V2).c:1663879) [ci_lift, frame]
void FUN_00e73bb0_ghidra(int *param_1, uint *param_2, uint *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *this;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = param_2;
  FUN_00e6d790(&local_20);
  puVar2 = param_3;
  FUN_00e6d790((float *)&param_2);
  fVar9 = local_18 - local_c;
  fVar10 = local_14 - local_8;
  fVar8 = local_10 - local_4;
  local_1c = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
  if (1.5258789e-05 <= local_1c) {
    local_1c = SQRT(local_1c);
    fVar6 = (ghidra_p2f((void *)(param_2)) + local_20) - local_1c;
    if (fVar6 < 0.0) {
      return;
    }
    fVar7 = 1.0 / local_1c;
    local_20 = local_20 - ghidra_p2f((void *)(param_2));
    local_10 = local_4 + local_10;
    local_18 = local_c + local_18;
    local_14 = local_8 + local_14;
    local_c = fVar7 * fVar9;
    local_4 = fVar7 * fVar8;
    local_8 = fVar7 * fVar10;
    local_18 = (local_18 + local_c * local_20) * 0.5;
    local_14 = (local_14 + local_8 * local_20) * 0.5;
    local_10 = (local_10 + local_4 * local_20) * 0.5;
    local_20 = fVar6;
  }
  else {
    local_20 = ghidra_p2f((void *)(param_2)) + local_20;
    local_4 = fVar8;
  }
  iVar4 = FUN_00e573e0(this,(int)puVar1,(int)puVar2);
  iVar3 = param_5;
  if (puVar1[0x3f] != 0) {
    piVar5 = FUN_00e679e0(puVar1[0x3f]);
    FUN_00e73390(param_1,puVar1,*(int *)(param_4 + 0xb4),*piVar5,(int)(piVar5 + 1),puVar2,
                 *(int *)(iVar3 + 0xb4),*(uint *)(iVar3 + 0xb0),iVar4);
  }
  FUN_00e6a3f0(param_1,&local_18,(int *)&local_c,local_20,puVar1,*(int *)(param_4 + 0xb4),0xc,-1,
               puVar2,*(int *)(iVar3 + 0xb4),*(uint *)(iVar3 + 0xb0),iVar4,0xc,-1);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e73f60 @ 0x00e73f60 (SporeApp(V2).c:1664005) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e73f60_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *this;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00e64e10();
  FUN_00e63560();
  FUN_00e55080();
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  local_68 = 0.0;
  if (uVar1 == 0) {
    local_50 = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
    local_4c = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
    local_48 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
    fVar12 = FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),&local_50);
    local_60 = (float)fVar12;
    local_64 = (int *)0x0;
    local_5c = 0;
    if (*(int *)(DAT_016b3c04 + 0x5158) != 4) {
      fVar14 = (float)*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c) * 0.001;
      local_58 = 0x3f800000;
      local_50 = 0.0;
      if (0.0 <= fVar14) {
        local_50 = fVar14;
      }
      if (1.0 <= local_50) {
        local_50 = 1.0;
      }
    }
    FUN_00e82690();
  }
  else {
    fVar14 = SQRT(*(float *)(uVar1 + 0x90) * *(float *)(uVar1 + 0x90) +
                  *(float *)(uVar1 + 0x94) * *(float *)(uVar1 + 0x94) +
                  *(float *)(uVar1 + 0x98) * *(float *)(uVar1 + 0x98)) * 0.125;
    fVar13 = 0.0;
    if (0.0 <= fVar14) {
      fVar13 = fVar14;
    }
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    piVar2 = (int *)(DAT_016b3c08 + 0x161f0);
    *(float *)(DAT_016b3c08 + 0x161f4 + *(int *)(DAT_016b3c08 + 0x161f0) * 4) = fVar13;
    *piVar2 = *piVar2 + 1;
    uVar9 = *(uint *)(DAT_016b3c08 + 0x161f0) & 0x80000003;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(DAT_016b3c08 + 0x161f0) = uVar9;
    local_50 = (*(float *)(uVar1 + 0x58) - 0.5) * 0.6666667;
    local_68 = (*(float *)(DAT_016b3c08 + 0x161f4) + *(float *)(DAT_016b3c08 + 0x161f8) +
                *(float *)(DAT_016b3c08 + 0x161fc) + *(float *)(DAT_016b3c08 + 0x16200)) * 0.25;
    local_60 = 0.0;
    local_5c = 0x3f800000;
    if (local_50 <= 0.0) {
      local_50 = 0.0;
    }
    if (1.0 <= local_50) {
      local_50 = 1.0;
    }
    FUN_00e826b0(*(int *)(DAT_016b3c08 + 0x16208),0xf03e3ddf,local_50);
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) {
        local_50 = *(float *)(DAT_016b3c0c + 0x48);
        local_4c = *(float *)(DAT_016b3c0c + 0x4c);
        local_48 = *(float *)(DAT_016b3c0c + 0x50);
      }
      else {
        local_50 = *(float *)(uVar1 + 0x4c);
        local_4c = *(float *)(uVar1 + 0x50);
        local_48 = *(float *)(uVar1 + 0x54);
      }
      local_10 = 0;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      local_38 = local_50;
      local_30 = local_4c;
      local_28 = local_48;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x52d9bab,&local_40,0);
      FUN_00421cf0(&local_40);
    }
    iVar3 = *(int *)(uVar1 + 0x18c);
    if ((((iVar3 != 7) && (iVar3 != 8)) && (iVar3 != 9)) && (iVar3 != 10)) {
      FUN_00e5bfa0();
    }
    FUN_00e82690();
    fVar12 = FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),(float *)(uVar1 + 0x4c));
    local_60 = (float)fVar12;
    local_64 = (int *)ghidra_f2p(((float)*(int *)(uVar1 + 0x244) * 0.16666667));
    if (*(char *)(DAT_016b3c04 + 0x4120) == '\0') {
      local_5c = 0;
    }
    else {
      local_5c = 0x3f800000;
    }
  }
  local_58 = 0x3f800000;
  local_50 = 0.0;
  if (0.0 <= local_60 * 0.1) {
    local_50 = local_60 * 0.1;
  }
  if (1.0 <= local_50) {
    local_50 = 1.0;
  }
  FUN_00e82690();
  FUN_00e82690();
  FUN_00e82690();
  FUN_00e82690();
  if (*(int *)(DAT_016b3c04 + 0x51b4) == 3) {
    FUN_00e5be80();
  }
  FUN_00e82690();
  uStack_6c = FUN_00e31100();
  this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&uStack_6c);
  while (this != (void *)0x0) {
    puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*(uint *)((int)this + 0xc));
    iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    if (iVar3 == 1000) {
      piVar2 = &DAT_01483e58;
    }
    else {
      iVar10 = 0;
      if (-1 < iVar3) {
        piVar2 = &DAT_01483c2c;
        do {
          piVar2 = piVar2 + 7;
          iVar10 = iVar10 + 1;
        } while (*piVar2 <= iVar3);
      }
      piVar2 = &DAT_01483c0c + iVar10 * 7;
    }
    uVar1 = puVar4[0xd6];
    if (uVar1 == 0xffffffff) {
      if (iVar3 == 1000) {
        puVar5 = &DAT_01483e58;
      }
      else {
        iVar10 = 0;
        if (-1 < iVar3) {
          piVar8 = &DAT_01483c2c;
          do {
            piVar8 = piVar8 + 7;
            iVar10 = iVar10 + 1;
          } while (*piVar8 <= iVar3);
        }
        puVar5 = &DAT_01483c0c + iVar10 * 7;
      }
      uVar1 = *puVar5;
    }
    uVar9 = puVar4[0xd7];
    uVar15 = puVar4[99];
    iVar3 = (uVar1 - *piVar2) + 2;
    uVar1 = puVar4[0x93];
    puVar5 = puVar4 + 0x30;
    fVar12 = FUN_00e6d6d0((int)puVar4);
    FUN_00e62b80(this,(ushort *)(puVar4 + 0x12),puVar4[0x28],(float)puVar4[0x20],(float)fVar12,
                 (ushort *)puVar5,uVar15,uVar1,iVar3,uVar9);
    uVar1 = puVar4[0xd6];
    if (uVar1 == 0xffffffff) {
      iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      if (iVar3 == 1000) {
        puVar5 = &DAT_01483e58;
      }
      else {
        iVar10 = 0;
        if (-1 < iVar3) {
          piVar2 = &DAT_01483c2c;
          do {
            piVar2 = piVar2 + 7;
            iVar10 = iVar10 + 1;
          } while (*piVar2 <= iVar3);
        }
        puVar5 = &DAT_01483c0c + iVar10 * 7;
      }
      uVar1 = *puVar5;
    }
    FUN_00e4f860((int)this,uVar1);
    if (puVar4[0x92] == 0) {
      local_68 = 0.0;
    }
    else if (puVar4[0x3f] == 0) {
      local_68 = 0.0;
    }
    else {
      iVar3 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
      local_68 = *(float *)(iVar3 + 0x24);
      if (local_68 != 0.0) {
        if ((puVar4[0x92] != 0) && (puVar4[0x3f] != 0)) {
          FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
        }
        uVar1 = FUN_00e50620();
        if ((char)uVar1 != '\0') {
          if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
            puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
          }
          else {
            puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
          }
          local_64 = (int *)0x0;
          (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), local_58,local_58 >> 0x1f,&local_64);
          if (local_64 != (int *)0x0) {
            (**(code **)(*local_64 + 8))((void *)(local_64), 0);
            iVar3 = 0;
            if (puVar4[0x92] != 0) {
              if (puVar4[0x3f] == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),puVar4[0x92]);
                iVar3 = *(int *)(iVar3 + 0x24);
              }
            }
            FUN_00e833f0(local_64,iVar3,puVar4[0x5d]);
            if (local_64 != (int *)0x0) {
              (**(code **)(*local_64 + 4))((void *)(local_64));
            }
          }
        }
      }
    }
    if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
      puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
    }
    else {
      puVar6 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
    }
    piVar2 = (int *)*puVar6;
    puVar5 = puVar4 + 0x3f;
    if (puVar4[0x3f] != 0) {
      local_60 = 1.0;
      iVar3 = FUN_00e57340((int)puVar4);
      if (iVar3 < 2) {
        local_60 = 0.25;
      }
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa0),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x66],0x2c34420c);
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa4),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x67],0xa6d4590b);
      FUN_00e639d0(piVar2,(int *)((int)this + 0xa8),(ushort *)(puVar4 + 0x30),puVar4 + 0x12,local_60
                   ,(float)puVar4[0x65],0x44894cd7);
    }
    if (puVar4[0xd7] == *(uint *)(DAT_016b3c04 + 0x40fc)) {
      uVar7 = FUN_00e6b500(puVar4);
      if ((char)uVar7 == '\0') {
        if (*(int **)((int)this + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 0);
          (**(code **)(**(int **)((int)this + 0x98) + 4))((void *)(*(int *)((int)this + 0x98)));
          *(undefined4 *)((int)this + 0x98) = 0;
        }
      }
      else {
        if (*(int *)((int)this + 0x98) == 0) {
          FUN_00628450(piVar2,0xb71008db,0,(int)this + 0x98);
          (**(code **)(**(int **)((int)this + 0x98) + 8))((void *)(*(int *)((int)this + 0x98)), 0);
        }
        (**(code **)(**(int **)((int)this + 0x98) + 0x18))((void *)(*(int *)((int)this + 0x98)), puVar4 + 0x12);
      }
    }
    FUN_00e6b9b0(piVar2,(int *)((int)this + 0x60),ghidra_p2f((void *)(puVar4)),puVar4[100]);
    FUN_00e6bc10(piVar2,(int *)((int)this + 100),(int *)puVar5,(int)local_68,(int *)(puVar4 + 0x12),
                 (int *)(uint)*(byte *)((int)puVar4 + 0x18a),(float)puVar4[0x58]);
    if (*puVar5 == 0) {
      local_5c = 0;
    }
    else {
      piVar8 = FUN_00e679e0(*puVar5);
      if (*(uint *)(DAT_016b3c04 + 0x411c) == *puVar4) {
        if (piVar8[0x486] < 3) {
          local_5c = 1;
        }
        else {
          local_5c = (4 < piVar8[0x486]) + 2;
        }
      }
      else {
        local_5c = 1;
      }
    }
    cVar11 = *puVar4 == *(uint *)(DAT_016b3c04 + 0x411c);
    iVar3 = FUN_00e57340((int)puVar4);
    FUN_00e6bf30(piVar2,(int *)((int)this + 0x78),(int *)puVar4,(int *)puVar5,
                 (ushort *)(puVar4 + 0x30),local_5c,(char)puVar4[0x6b],iVar3 < 2,cVar11);
    FUN_00e63bf0((int *)puVar4,piVar2,(int *)((int)this + 0x9c),(ushort *)(puVar4 + 0x12),
                 *(char *)((int)puVar4 + 0x18b));
    FUN_00e51990((int)puVar4,(int)this);
    uStack_54 = CONCAT31(GHIDRA_PART(uint3, uStack_54, 1),*puVar4 == *(uint *)(DAT_016b3c04 + 0x51b0));
    if (*puVar5 == 0) {
      iVar3 = -1;
    }
    else {
      piVar8 = FUN_00e679e0(*puVar5);
      iVar3 = piVar8[0x4a3];
    }
    puVar5 = puVar4 + 0x12;
    FUN_00e61050(piVar2,(int *)((int)this + 0x8c),puVar5,(int)local_68,iVar3,(char)uStack_54);
    FUN_00e67510(piVar2,(int *)((int)this + 0x90),(ushort *)(puVar4 + 0x30),puVar5,(int)local_68,6,
                 (char)puVar4[0xe4]);
    FUN_00e67510(piVar2,(int *)((int)this + 0x94),(ushort *)(puVar4 + 0x30),puVar5,(int)local_68,7,
                 *(char *)((int)puVar4 + 0x391));
    FUN_00e660e0((int)puVar4,(int)this);
    this = (void *)FUN_00b72230((void *)(DAT_016b3c08 + 0x168),&uStack_6c);
  }
  FUN_00e6c330();
  FUN_00e63ac0((int *)(DAT_016b3c08 + 0x161dc));
  FUN_00e831a0((undefined4 *)(DAT_016b3c08 + 0x40),*(int *)(DAT_016b3c04 + 0x4108) + 0x1c210,
               *(int *)(DAT_016b3c04 + 0x4108) + 0x1bd60);
  return;
}
#undef uStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef uStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_10
#undef local_8
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e750c0 @ 0x00e750c0 (SporeApp(V2).c:1664598) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e750c0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = FUN_00e4ce40(&local_4);
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x48) = *param_1;
  *(float *)(iVar5 + 0x4c) = param_1[1];
  *(float *)(iVar5 + 0x50) = param_1[2];
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x54) = *param_1;
  *(float *)(iVar5 + 0x58) = param_1[1];
  *(float *)(iVar5 + 0x5c) = param_1[2];
  iVar5 = DAT_016b3c0c;
  *(float *)(DAT_016b3c0c + 0x60) = *param_1;
  *(float *)(iVar5 + 100) = param_1[1];
  *(float *)(iVar5 + 0x68) = param_1[2];
  *(undefined4 *)(DAT_016b3c0c + 0xb8) = 0;
  *(undefined4 *)(DAT_016b3c0c + 0xbc) = 0x3f800000;
  *(undefined4 *)(DAT_016b3c0c + 0x88) = 2;
  uVar3 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),param_1,0,*(uint **)(iVar2 + 0x34),-1,param_2
                       ,0.0,1.4013e-45,(undefined4 *)0x0,0);
  *(uint *)(DAT_016b3c04 + 0x411c) = uVar3;
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar5 + 0xc) == 1) {
    *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(iVar5 + 0x18);
  }
  else {
    if (*(int *)(iVar5 + 0x10) == 0) {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0xfc);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x100);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar2 + 0x104);
    }
    else {
      *(undefined4 *)(iVar2 + 0xfc) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar2 + 0x100) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar2 + 0x104) = *(undefined4 *)(iVar5 + 0x18);
    }
    FUN_00e829a0();
  }
  piVar4 = FUN_00e679e0(*(int *)(iVar2 + 0xfc));
  iVar2 = 0;
  FUN_00743b50(&param_1);
  iVar5 = FUN_00e4ce40(&param_1);
  iVar5 = *(int *)(iVar5 + 0xe4);
  FUN_00e82130((int *)&param_1);
  if (iVar5 == 1) {
    iVar2 = 2;
  }
  piVar1 = *(int **)(DAT_016b3c08 + 0x160);
  puVar6 = (undefined4 *)(DAT_016b3c08 + 0x160);
  if (iVar2 < piVar4[0x48c]) {
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),0xcd13c457,0,puVar6);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *puVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = EA_Hash_FNV1_String8((byte *)"cell_dof_distort_blind",0x811c9dc5,1);
    FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),uVar3,0,puVar6);
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x160) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x160)), 1);
  FUN_00e82130((int *)&stack0xfffffff8);
  return;
}
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e76880 @ 0x00e76880 (SporeApp(V2).c:1665404) [ci_lift, frame, regvars]
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(float *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(float *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(float *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(float *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(undefined4 *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(float *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(float *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(float *)GIMG(0x16b3dcc))
void FUN_00e76880_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  int *unaff_ESI;
  int iVar6;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)(unaff_ESI + 0x6b) = 0;
  uVar3 = FUN_00e68630((int)unaff_ESI);
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(unaff_ESI + 0x6b) = 1;
    cVar2 = FUN_00e69580(unaff_ESI);
    piVar4 = FUN_00e679e0(unaff_ESI[0x3f]);
    fVar1 = SQRT((float)unaff_ESI[0x24] * (float)unaff_ESI[0x24] +
                 (float)unaff_ESI[0x25] * (float)unaff_ESI[0x25] +
                 (float)unaff_ESI[0x26] * (float)unaff_ESI[0x26]);
    fVar1 = (fVar1 + fVar1 + 1.0) * param_1 + (float)unaff_ESI[0xdd];
    unaff_ESI[0xdd] = (int)fVar1;
    if ((1.0 < fVar1) && (iVar6 = 0, 0 < piVar4[0x49d])) {
      piVar5 = piVar4 + 0x49e;
      do {
        local_34 = DAT_016b3c28;
        local_30 = DAT_016b3c2c;
        local_2c = DAT_016b3c30;
        local_28 = 0x3f800000;
        local_38[0] = 0;
        local_24 = DAT_016b3dac;
        local_20 = DAT_016b3db0;
        local_18 = DAT_016b3db8;
        local_38[1] = 0;
        local_14 = DAT_016b3dbc;
        local_c = DAT_016b3dc4;
        local_1c = DAT_016b3db4;
        local_8 = DAT_016b3dc8;
        local_10 = DAT_016b3dc0;
        local_4 = DAT_016b3dcc;
        FUN_00e68000((int)unaff_ESI,*piVar5,local_38);
        FUN_00e76660(unaff_ESI,CONCAT31(extraout_var,cVar2),&local_34);
        iVar6 = iVar6 + 1;
        unaff_ESI[0xdd] = 0;
        piVar5 = piVar5 + 1;
      } while (iVar6 < piVar4[0x49d]);
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#undef DAT_016b3db0
#undef DAT_016b3db4
#undef DAT_016b3db8
#undef DAT_016b3dbc
#undef DAT_016b3dc0
#undef DAT_016b3dc4
#undef DAT_016b3dc8
#undef DAT_016b3dcc
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))
#define DAT_016b3db0 (*(undefined4 *)GIMG(0x16b3db0))
#define DAT_016b3db4 (*(undefined4 *)GIMG(0x16b3db4))
#define DAT_016b3db8 (*(undefined4 *)GIMG(0x16b3db8))
#define DAT_016b3dbc (*(undefined4 *)GIMG(0x16b3dbc))
#define DAT_016b3dc0 (*(float *)GIMG(0x16b3dc0))
#define DAT_016b3dc4 (*(undefined4 *)GIMG(0x16b3dc4))
#define DAT_016b3dc8 (*(undefined4 *)GIMG(0x16b3dc8))
#define DAT_016b3dcc (*(undefined4 *)GIMG(0x16b3dcc))

// FUN_00e76a80 @ 0x00e76a80 (SporeApp(V2).c:1665472) [ci_lift, regvars]
void FUN_00e76a80_ghidra(undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int in_EAX;
  float fVar1;
  
  fVar1 = param_2 + *(float *)(in_EAX + 0x154);
  *(float *)(in_EAX + 0x154) = fVar1;
  while (0.3 < fVar1) {
    fVar1 = *(float *)(in_EAX + 0x154) - 0.3;
    *(float *)(in_EAX + 0x154) = fVar1;
  }
  FUN_00e71980(param_2);
  FUN_00e76880(param_2);
  return;
}

// FUN_00e76af0 @ 0x00e76af0 (SporeApp(V2).c:1665491) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
uint FUN_00e76af0(undefined4 *param_1, float *param_2, int param_3, uint *param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x90);
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_80 = DAT_015a7c34;
  fVar7 = (float)param_1[0x14] - param_2[1];
  fVar8 = (float)param_1[0x15] - param_2[2];
  local_7c = DAT_015a7c38;
  local_78 = DAT_015a7c3c;
  fVar6 = (float)param_1[0x13] - *param_2;
  if (1.5258789e-05 < fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) {
    local_74 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
    local_90 = local_74 * fVar6;
    local_8c = fVar7 * local_74;
    local_88 = fVar8 * local_74;
    local_80 = local_90;
    local_7c = local_8c;
    local_78 = local_88;
  }
  local_6e = 0;
  local_70 = 0;
  FUN_0041cb40(local_5c,&DAT_016b3dac);
  local_6c = *param_2;
  local_68 = param_2[1];
  local_64 = param_2[2];
  local_70 = local_70 | 4;
  local_6e = local_6e + 1;
  puVar2 = (undefined4 *)FUN_0069b440((float *)&local_38,&local_80,(float *)&DAT_015a7c40);
  local_60 = param_1[0x16];
  uVar1 = *(undefined2 *)((int)param_1 + 0x4a);
  puVar5 = local_5c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  GHIDRA_PART(ushort, local_38, 0) = *(ushort *)(param_1 + 0x12);
  local_70 = local_70 | 2;
  local_34 = param_1[0x13];
  local_30 = param_1[0x14];
  local_6e = local_6e + 2;
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  GHIDRA_PART(ushort, local_38, 2) = uVar1;
  FUN_0041cb40(local_24,param_1 + 0x17);
  FUN_0040efa0((int)&local_38);
  FUN_0040ccb0(&local_38,&local_70);
  FUN_0069b600(&local_90,&local_80,(float *)&DAT_015a7c40);
  uVar3 = FUN_00e74a20(param_1[0xd7],param_2,param_1[0x20],param_4,param_3,(float)param_1[0x16],0.0,
                       1.4013e-45,&local_90,0);
  FUN_00e5f450(*param_1,param_5,uVar3,(ushort *)&local_38,1);
  iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
  *(undefined4 *)(iVar4 + 0x14c) = *param_1;
  return uVar3;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e76d70 @ 0x00e76d70 (SporeApp(V2).c:1665578) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
uint FUN_00e76d70(undefined4 *param_1, int param_2_, float *param_3, int param_4, uint *param_5, int param_6)
{
  GHIDRA_FRAME(0xb8);
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(short, 0x6e)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_a4 = DAT_015a7c34;
  local_a0 = DAT_015a7c38;
  fVar9 = (float)param_1[0x15] - param_3[2];
  fVar8 = (float)param_1[0x14] - param_3[1];
  local_9c = DAT_015a7c3c;
  fVar7 = (float)param_1[0x13] - *param_3;
  if (1.5258789e-05 < fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) {
    local_9c = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
    local_a4 = local_9c * fVar7;
    local_a0 = fVar8 * local_9c;
    local_9c = fVar9 * local_9c;
  }
  FUN_0069b600(&local_b4,&local_a4,&DAT_015a7c40);
  if (param_2 != '\0') {
    fVar5 = ((float10)DAT_015a7c1c + (float10)DAT_015a7c1c) * (float10)0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar7 = (float)fVar6;
    fVar5 = (float10)fcos(fVar5);
    fVar8 = fVar7 * DAT_015a7c40;
    local_78 = fVar7 * DAT_015a7c48;
    fVar7 = fVar7 * DAT_015a7c44;
    local_8c = local_b0 * local_78 - local_ac * fVar7;
    local_88 = local_ac * fVar8 - local_78 * local_b4;
    local_84 = fVar7 * local_b4 - local_b0 * fVar8;
    local_74 = (float)fVar5;
    fVar9 = local_ac * local_78;
    local_98 = local_a8 * fVar8 + local_74 * local_b4;
    local_94 = local_a8 * fVar7 + local_b0 * local_74;
    local_90 = local_a8 * local_78 + local_ac * local_74;
    local_ac = local_90 + local_84;
    local_a8 = local_a8 * local_74 - (local_b4 * fVar8 + fVar9 + local_b0 * fVar7);
    local_b4 = local_98 + local_8c;
    local_b0 = local_94 + local_88;
  }
  uVar1 = FUN_00e74a20(param_1[0xd7],param_3,param_1[0x20],param_5,param_4,1.0,0.0,1.4013e-45,
                       &local_b4,param_6);
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar1);
  local_70 = 0;
  local_6e = 0;
  FUN_0041cb40(local_5c,&DAT_016b3dac);
  local_6c = *param_3;
  local_68 = param_3[1];
  local_64 = param_3[2];
  local_70 = local_70 | 4;
  local_6e = local_6e + 1;
  puVar3 = FUN_0059c190(&local_38,&local_b4);
  local_60 = *(undefined4 *)(iVar2 + 0x58);
  puVar4 = local_5c;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_36 = *(undefined2 *)((int)param_1 + 0x4a);
  local_70 = local_70 | 2;
  local_34 = param_1[0x13];
  local_6e = local_6e + 2;
  local_30 = param_1[0x14];
  local_38 = *(ushort *)(param_1 + 0x12);
  local_2c = param_1[0x15];
  local_28 = param_1[0x16];
  FUN_0041cb40(local_24,param_1 + 0x17);
  FUN_0040efa0((int)&local_38);
  FUN_0040ccb0(&local_38,&local_70);
  FUN_00e5f450(*param_1,0xffffffff,uVar1,&local_38,1);
  return uVar1;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e777a0 @ 0x00e777a0 (SporeApp(V2).c:1665880) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e777a0_ghidra(uint *param_1, undefined4 *param_2, int param_3, float *param_4, undefined4 *param_5)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 extraout_ECX;
  float10 fVar7;
  
  puVar1 = param_1;
  if (*(char *)((int)param_1 + 0x17f) == '\x01') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00743b50(&param_1);
  puVar2 = param_2;
  iVar4 = thunk_FUN_00e823a0((uint *)param_2[0x42],&param_1);
  puVar6 = *(uint **)(iVar4 + 0xcc);
  if (puVar6 == (uint *)0x0) {
    return (undefined4)FUN_00e82130((int *)&param_1);
  }
  uVar5 = puVar1[0xd6];
  if (uVar5 == 0xffffffff) {
    uVar5 = FUN_00e4ee60(extraout_ECX,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  uVar5 = FUN_00e76af0(puVar2,param_4,uVar5,puVar6,0xffffffff);
  if (uVar5 != 0) {
    puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar1);
    fVar7 = FUN_00e6d200(puVar6,0,0x1c,puVar6[0x6c]);
    puVar3 = param_5;
    iVar4 = param_3;
    FUN_00e51ee0(0xe,(float)fVar7,*puVar1,*puVar2,param_3,0xffffffff,0,0,0,0,param_5,
                 (undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
    FUN_00e593b0(*puVar1,*puVar2,iVar4,puVar3);
    return (undefined4)FUN_00e82130((int *)&param_1);
  }
  return (undefined4)FUN_00e82130((int *)&param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e77ac0 @ 0x00e77ac0 (SporeApp(V2).c:1665991) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e77ac0_ghidra(uint *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x828);
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int in_EAX;
  int iVar4;
  float *pfVar5;
  int *unaff_EDI;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
#define local_824 GHIDRA_FVAR(float, 0x824)
#define local_820 GHIDRA_FVAR(float, 0x820)
#define local_81c GHIDRA_FVAR(float, 0x81c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_80c GHIDRA_FVAR(float, 0x80c)
#define local_808 GHIDRA_FVAR(float, 0x808)
#define local_804 GHIDRA_FVAR(float, 0x804)
#define local_800 GHIDRA_FARR(float, [512], 0x800)
  
  if (*(int *)(in_EAX + 0x358) != 0) {
    local_81c = (float)(*(int *)(in_EAX + 0x358) + -1);
    local_824 = 2.66247e-44;
    local_820 = 0.0;
    pfVar5 = &local_820;
    if (-1 < (int)local_81c) {
      pfVar5 = &local_81c;
    }
    if (0x13 < (int)*pfVar5) {
      pfVar5 = &local_824;
    }
    local_818 = 0;
    FUN_00e771d0(*(int *)(in_EAX + 0x108),(int *)(in_EAX + 0xfc),*(int *)(in_EAX + 0x35c),
                 (float *)(in_EAX + 0x4c),*(uint **)(in_EAX + 0x58),(int)*pfVar5,param_1,param_3,
                 (int)local_800,&local_818);
    local_820 = 0.0;
    if (0 < local_818) {
      local_81c = 1.0 / param_3;
      do {
        fVar1 = local_820;
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),(uint)local_800[(int)local_820]);
        local_808 = *(float *)(iVar4 + 0x50) - param_2[1];
        local_804 = *(float *)(iVar4 + 0x54) - param_2[2];
        local_80c = *(float *)(iVar4 + 0x4c) - *param_2;
        local_824 = SQRT(local_80c * local_80c + local_804 * local_804 + local_808 * local_808);
        fVar6 = 1.0 / (local_824 * local_824 + 1.5258789e-05);
        *(float *)(iVar4 + 0x1c8) = *(float *)(iVar4 + 0x1c8) + fVar6 * local_808 * local_81c * 10.0
        ;
        *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x1c4) + fVar6 * local_80c * local_81c * 10.0
        ;
        *(float *)(iVar4 + 0x1cc) = *(float *)(iVar4 + 0x1cc) + fVar6 * local_804 * local_81c * 10.0
        ;
        fVar1 = local_800[(int)fVar1];
        pfVar2 = (float *)unaff_EDI[1];
        pfVar3 = (float *)*unaff_EDI;
        local_824 = fVar1;
        pfVar5 = (float *)FUN_005701b0((uint *)pfVar3,(int)pfVar2,(uint *)&local_824);
        if ((pfVar5 == pfVar2) || ((uint)fVar1 < (uint)*pfVar5)) {
          local_810 = 0.0;
          pfVar7 = pfVar5;
          pfVar8 = pfVar2;
          if ((pfVar5 != pfVar2) && ((uint)fVar1 < (uint)*pfVar5)) {
            pfVar7 = pfVar3;
            pfVar8 = pfVar5;
          }
          local_814 = fVar1;
          pfVar5 = (float *)FUN_005701b0((uint *)pfVar7,(int)pfVar8,(uint *)&local_814);
          if ((pfVar5 == pfVar2) || ((uint)fVar1 < (uint)*pfVar5)) {
            if ((pfVar5 == pfVar2) && (pfVar2 != (float *)unaff_EDI[2])) {
              unaff_EDI[1] = (int)(pfVar2 + 2);
              if (pfVar2 != (float *)0x0) {
                *pfVar2 = local_814;
                pfVar2[1] = local_810;
              }
            }
            else {
              FUN_00d59f00(unaff_EDI,pfVar5,&local_814);
            }
            pfVar5 = (float *)(*unaff_EDI + ((int)pfVar5 - (int)pfVar3 >> 3) * 8);
          }
        }
        iVar4 = (int)local_820 + 1;
        pfVar5[1] = local_800[(int)local_820];
        local_820 = (float)iVar4;
      } while (iVar4 < local_818);
    }
  }
  return;
}
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_808
#undef local_804
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e77d50 @ 0x00e77d50 (SporeApp(V2).c:1666087) [ci_lift, frame, regvars]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e77d50_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_3c = 0;
  do {
    fVar6 = (float10)local_3c * (float10)DAT_016b3dd0 * (float10)0.0625 * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    local_18 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    local_1c = DAT_015a7c44 * local_18;
    local_20 = DAT_015a7c40 * local_18;
    local_18 = DAT_015a7c48 * local_18;
    fVar8 = -DAT_015a7c34;
    fVar9 = -DAT_015a7c38;
    fVar10 = -DAT_015a7c3c;
    local_4 = (float)fVar6;
    local_14 = (float)fVar6;
    iVar4 = unaff_ESI[0xd6];
    local_2c = (((local_1c * local_20 - local_4 * local_18) * fVar9 +
                (local_4 * local_1c + local_18 * local_20) * fVar10) * 2.0 +
               (1.0 - (local_18 * local_18 + local_1c * local_1c) * 2.0) * fVar8) * 5.0 +
               (float)unaff_ESI[0x24] * 1.2;
    local_28 = (((local_18 * local_1c - local_4 * local_20) * fVar10 +
                (local_4 * local_18 + local_1c * local_20) * fVar8) * 2.0 +
               (1.0 - (local_18 * local_18 + local_20 * local_20) * 2.0) * fVar9) * 5.0 +
               (float)unaff_ESI[0x25] * 1.2;
    local_24 = (((local_4 * local_20 + local_18 * local_1c) * fVar9 +
                (local_18 * local_20 - local_4 * local_1c) * fVar8) * 2.0 +
               (1.0 - (local_1c * local_1c + local_20 * local_20) * 2.0) * fVar10) * 5.0 +
               (float)unaff_ESI[0x26] * 1.2;
    if (iVar4 == -1) {
      iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
      if (iVar4 == 1000) {
        piVar1 = &DAT_01483e58;
      }
      else {
        iVar5 = 0;
        if (-1 < iVar4) {
          piVar1 = &DAT_01483c2c;
          do {
            piVar1 = piVar1 + 7;
            iVar5 = iVar5 + 1;
          } while (*piVar1 <= iVar4);
        }
        piVar1 = &DAT_01483c0c + iVar5 * 7;
      }
      iVar4 = *piVar1;
    }
    iVar15 = -1;
    fVar10 = 0.75;
    pfVar13 = &local_20;
    pfVar12 = &local_2c;
    fVar9 = 1.0;
    fVar8 = 0.0;
    iVar5 = unaff_ESI[0xd7];
    pfVar11 = (float *)(unaff_ESI + 0x13);
    uVar14 = param_1;
    puVar2 = (uint *)SP_StaticResourceHandle(4);
    uVar3 = FUN_00e76480(puVar2,iVar5,iVar4,pfVar11,pfVar12,pfVar13,uVar14,fVar8,fVar9,fVar10,iVar15
                        );
    iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar3);
    *(undefined4 *)(iVar4 + 0xac) = 0x3951b717;
    if (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c)) {
      *(short *)(iVar4 + 0x4a) = *(short *)(iVar4 + 0x4a) + 1;
      *(undefined4 *)(iVar4 + 0x58) = 0x3e99999a;
      *(int *)(iVar4 + 0x10c) = *unaff_ESI;
      *(undefined1 *)(iVar4 + 0x110) = 1;
    }
    local_3c = local_3c + 1;
  } while (local_3c < 0x10);
  return;
}
#undef local_3c
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e783d0 @ 0x00e783d0 (SporeApp(V2).c:1666305) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e783d0(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = (uint *)SP_StaticResourceHandle(0xd);
  puVar3 = (uint *)SP_StaticResourceHandle(0xe);
  puVar4 = (uint *)SP_StaticResourceHandle(0xf);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar5 = &DAT_01483e58;
  }
  else {
    iVar10 = 0;
    if (-1 < iVar1) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar10 = iVar10 + 1;
      } while (*piVar5 <= iVar1);
    }
    piVar5 = &DAT_01483c0c + iVar10 * 7;
  }
  iVar1 = *piVar5;
  uVar6 = FUN_00e74a20(param_1,param_2,0,puVar2,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  puVar7 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
  if (iVar1 <= param_4) {
    local_2c = 0;
    do {
      FUN_00e61370(local_18,(byte *)(puVar7 + 0x12));
      uVar8 = FUN_00e76d70(puVar7,'\x01',local_18,param_4 + -1,puVar3,uVar6);
      puVar9 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar8);
      if (iVar1 < param_4) {
        iVar10 = 4;
        do {
          FUN_00e61370(local_c,(byte *)(puVar9 + 0x12));
          FUN_00e76d70(puVar9,'\x01',local_c,param_4 + -2,puVar4,uVar6);
          iVar10 = iVar10 + 1;
        } while (iVar10 < 7);
      }
      local_2c = local_2c + 1;
    } while (local_2c < 7);
  }
  return uVar6;
}
#undef local_2c
#undef local_18
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78570 @ 0x00e78570 (SporeApp(V2).c:1666365) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e78570(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = param_4;
  puVar3 = (uint *)SP_StaticResourceHandle(0xe);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar4 = &DAT_01483e58;
  }
  else {
    iVar8 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar8 = iVar8 + 1;
      } while (*piVar4 <= iVar1);
    }
    piVar4 = &DAT_01483c0c + iVar8 * 7;
  }
  iVar1 = *piVar4;
  uVar5 = FUN_00e74a20(param_1,param_2,0,puVar3,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  if (iVar1 <= param_4) {
    param_4 = 8;
    uVar9 = uVar5;
    do {
      puVar6 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar9);
      FUN_009360d0((int *)&DAT_01601760);
      FUN_00e61370(local_c,(byte *)(puVar6 + 0x12));
      uVar7 = FUN_00e76d70(puVar6,'\x01',local_c,iVar2,puVar3,uVar9);
      FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar7);
      if (iVar1 < iVar2) {
        uVar9 = uVar7;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return uVar5;
}
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e786b0 @ 0x00e786b0 (SporeApp(V2).c:1666418) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e786b0(int param_1, float *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = (uint *)SP_StaticResourceHandle(0x10);
  puVar3 = (uint *)SP_StaticResourceHandle(0x11);
  puVar4 = (uint *)SP_StaticResourceHandle(0x12);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar5 = &DAT_01483e58;
  }
  else {
    iVar8 = 0;
    if (-1 < iVar1) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar8 = iVar8 + 1;
      } while (*piVar5 <= iVar1);
    }
    piVar5 = &DAT_01483c0c + iVar8 * 7;
  }
  iVar1 = *piVar5;
  uVar6 = FUN_00e74a20(param_1,param_2,0,puVar2,param_4,1.0,0.0,1.4013e-45,&DAT_015a7c4c,-1);
  puVar7 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar6);
  if (iVar1 <= param_4) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      FUN_00e61370(local_18,(byte *)(puVar7 + 0x12));
      uVar9 = FUN_00e76d70(puVar7,'\x01',local_18,param_4 + -1,puVar3,uVar6);
      puVar10 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar9);
      if (iVar1 < param_4) {
        iVar11 = 3;
        do {
          FUN_00e61370(local_c,(byte *)(puVar10 + 0x12));
          FUN_00e76d70(puVar10,'\x01',local_c,param_4 + -2,puVar4,uVar6);
          iVar11 = iVar11 + 1;
        } while (iVar11 < 8);
      }
    } while (iVar8 < 5);
  }
  return uVar6;
}
#undef local_18
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78c00 @ 0x00e78c00 (SporeApp(V2).c:1666621) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e78c00_ghidra(uint *param_1, int param_2)
{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_00e5cde0();
  uVar2 = *(uint *)(param_2 + 0xb4);
  if (((uVar2 == 5) && (bVar1)) ||
     ((uVar2 == 6 &&
      (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34 + *(int *)(param_2 + 0xb8) * 4) != 0)))) {
    uVar2 = FUN_00e780a0(*param_1,'\0',0.0,'\0');
    return uVar2 & 0xffffff00;
  }
  if (bVar1) {
    if (param_1[0x92] != 0) {
      uVar2 = FUN_00e66010('\0');
    }
  }
  else {
    if (uVar2 == 6) {
      uVar2 = FUN_00e5d340();
      if ((char)uVar2 != '\0') {
        uVar2 = *param_1;
        if (*(uint *)(DAT_016b3c04 + 0x516c) != uVar2) {
          uVar2 = FUN_00e780a0(uVar2,'\0',0.0,'\0');
          return uVar2 & 0xffffff00;
        }
      }
    }
    if ((*(int *)(param_2 + 0xb4) == 6) &&
       (uVar2 = *(uint *)(DAT_016b3c04 + 0x516c), uVar2 != *param_1)) {
      FUN_00e780a0(uVar2,'\0',0.0,'\0');
      uVar2 = *param_1;
      *(uint *)(DAT_016b3c04 + 0x516c) = uVar2;
    }
    if (param_1[0x92] == 0) {
      uVar3 = FUN_00e6d8f0(*param_1,'\0');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78e40 @ 0x00e78e40 (SporeApp(V2).c:1666722) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e78e40_ghidra(void)
{
  uint uVar1;
  
  SP_cGameTimeManager_UpdatePauseState();
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 != 0) {
    FUN_00e77930();
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e78fc0 @ 0x00e78fc0 (SporeApp(V2).c:1666737) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e78fc0_ghidra(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  extern uint LAB_00e7918c();
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
  if (0.0 < (float)param_1[0x7c]) {
    fVar5 = (float)param_1[0x7c] - param_2;
    param_1[0x7c] = (uint)fVar5;
    if (fVar5 < 0.0) {
      piVar2 = FUN_00e52910(iVar1);
      if (piVar2[0x18] == 0) {
        uVar4 = *param_1;
        cVar7 = '\x01';
      }
      else {
        piVar2 = FUN_00e52910(iVar1);
        iVar3 = sLevelAdd(param_1[0xd6],piVar2[0x27]);
        uVar4 = FUN_00e56f20(iVar3);
        if ((char)uVar4 == '\0') {
          piVar2 = FUN_00e52910(iVar1);
          param_1[0x7c] = piVar2[0x28];
          return (undefined4)FUN_00e82130(&local_4);
        }
        iVar10 = 0;
        puVar9 = (undefined4 *)0x0;
        fVar8 = 0.0;
        fVar6 = 0.0;
        fVar5 = 1.0;
        piVar2 = FUN_00e52910(iVar1);
        FUN_00e74a20(param_1[0xd7],(float *)(param_1 + 0x13),param_1[0x20],(uint *)piVar2[0x18],
                     iVar3,fVar5,fVar6,fVar8,puVar9,iVar10);
        FUN_00e61d90((int)param_1,3);
        uVar4 = *param_1;
        param_2 = 0.0;
        cVar7 = '\0';
      }
      FUN_00e780a0(uVar4,cVar7,param_2,'\0');
    }
    return (undefined4)FUN_00e82130(&local_4);
  }
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar4 != 0) {
    fVar5 = *(float *)(uVar4 + 0x4c) - (float)param_1[0x13];
    fVar6 = *(float *)(uVar4 + 0x50) - (float)param_1[0x14];
    fVar8 = *(float *)(uVar4 + 0x54) - (float)param_1[0x15];
    piVar2 = FUN_00e52910(iVar1);
    if ((float)piVar2[1] * (float)piVar2[1] < fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6) {
      piVar2 = FUN_00e52910(iVar1);
      if (piVar2[0x18] != 0) goto LAB_00e7918c;
    }
    FUN_00e61d90((int)param_1,4);
    piVar2 = FUN_00e52910(iVar1);
    param_1[0x7c] = piVar2[0x28];
  }
LAB_00e7918c: ;
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e791f0 @ 0x00e791f0 (SporeApp(V2).c:1666829) [frame]
void FUN_00e791f0(int param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 != (uint *)0x0) {
    FUN_00e5eb20(&local_18,param_1);
    fVar1 = *(float *)(param_1 + 0x58);
    local_c = *(float *)(param_1 + 0x4c) + local_18 * fVar1;
    local_8 = *(float *)(param_1 + 0x50) + local_14 * fVar1;
    local_4 = *(float *)(param_1 + 0x54) + local_10 * fVar1;
    FUN_00e771d0(*(int *)(param_1 + 0x108),(int *)(param_1 + 0xfc),*(int *)(param_1 + 0x35c),
                 &local_c,(uint *)ghidra_f2p((fVar1 * 0.25)),*(int *)(param_1 + 0x358),param_2,param_3,0,
                 (int *)0x0);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e792b0 @ 0x00e792b0 (SporeApp(V2).c:1666855) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e792b0_ghidra(uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00743b50(&local_4);
    iVar2 = thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),&local_4);
    piVar3 = FUN_00e52910(iVar2);
    FUN_00e791f0(uVar1,(uint *)piVar3[0x1e],param_2);
    FUN_00e82130(&local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e79320 @ 0x00e79320 (SporeApp(V2).c:1666876) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e79320_ghidra(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  extern uint LAB_00e79385();
  extern uint LAB_00e793e2();
  extern uint LAB_00e79445();
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int extraout_EDX;
  int extraout_EDX_00;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar3 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
  param_1[0x90] = param_1[0x90] + 1;
  uVar1 = param_1[0x90];
  iVar2 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar2 == 0) {
    piVar4 = (int *)(iVar3 + 0x248);
LAB_00e79380: ;
    if (*piVar4 == -1) goto LAB_00e79385;
  }
  else {
    if ((iVar2 != 1) && (iVar2 == 2)) {
      piVar4 = (int *)(iVar3 + 0x194);
      goto LAB_00e79380;
    }
LAB_00e79385: ;
    piVar4 = (int *)(iVar3 + 0xe0);
  }
  if ((piVar4[0x1b] < 1) ||
     (piVar4 = FUN_00e52910(iVar3), iVar3 = extraout_EDX, piVar4[0x1b] != uVar1)) {
    if (iVar2 == 0) {
      piVar4 = (int *)(iVar3 + 0x248);
LAB_00e793dd: ;
      if (*piVar4 == -1) goto LAB_00e793e2;
    }
    else {
      if ((iVar2 != 1) && (iVar2 == 2)) {
        piVar4 = (int *)(iVar3 + 0x194);
        goto LAB_00e793dd;
      }
LAB_00e793e2: ;
      piVar4 = (int *)(iVar3 + 0xe0);
    }
    if ((int)uVar1 < piVar4[0x1c]) goto LAB_00e79445;
    piVar4 = FUN_00e52910(iVar3);
    if ((float)piVar4[0x1d] <= 0.0) {
      piVar4 = FUN_00e52910(extraout_EDX_00);
      FUN_00e791f0((int)param_1,(uint *)piVar4[0x1e],param_3);
    }
    else {
      piVar4 = FUN_00e52910(extraout_EDX_00);
      FUN_00e57260(param_1,param_2,piVar4[0x1d]);
    }
  }
  else {
    FUN_00e57170((float)param_1[0x16] * 2.1544347);
  }
  param_1[0x90] = 0;
LAB_00e79445: ;
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e79720 @ 0x00e79720 (SporeApp(V2).c:1667034) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e79720_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  uint *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  void *this;
  float *pfVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(char *)(DAT_016b3c04 + 0x410c) == '\0') &&
     (uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar1 != 0)) {
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x68) = 1;
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x516c));
    if (puVar2 != (uint *)0x0) {
      FUN_00e780a0(*puVar2,'\0',0.0,'\0');
    }
    pfVar15 = local_18;
    pfVar13 = local_24;
    pfVar6 = (float *)(DAT_016b3c0c + 0x48);
    pfVar3 = (float *)FUN_00e5eb20(local_c,uVar1);
    FUN_00e577a0(uVar1 + 0x4c,pfVar3,pfVar6,pfVar13,pfVar15);
    FUN_00e78b20(local_24,*(int *)(DAT_016b3c04 + 0x40fc),5.0,*(uint *)(DAT_016b3c04 + 0x411c));
    FUN_00e78b20(local_18,*(int *)(DAT_016b3c04 + 0x40fc),15.0,*(uint *)(DAT_016b3c04 + 0x411c));
    iVar16 = 0;
    puVar14 = (undefined4 *)0x0;
    fVar12 = 1.4013e-45;
    fVar11 = 0.0;
    fVar10 = 1.0;
    iVar7 = 2;
    puVar2 = (uint *)SP_StaticResourceHandle(1);
    uVar1 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),local_24,0,puVar2,iVar7,fVar10,fVar11,
                         fVar12,puVar14,iVar16);
    iVar16 = 0;
    puVar14 = (undefined4 *)0x0;
    fVar12 = 1.4013e-45;
    fVar11 = 0.0;
    fVar10 = 1.0;
    iVar7 = 3;
    puVar2 = (uint *)SP_StaticResourceHandle(2);
    uVar4 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),local_18,0,puVar2,iVar7,fVar10,fVar11,
                         fVar12,puVar14,iVar16);
    *(undefined1 *)(DAT_016b3c04 + 0x518c) = 1;
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar1);
    *(undefined1 *)(iVar7 + 0x354) = 1;
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar4);
    *(undefined4 *)(iVar7 + 0x230) = 0x447a0000;
    *(undefined1 *)(iVar7 + 0x354) = 1;
    *(uint *)(iVar7 + 0x22c) = uVar1;
    *(uint *)(DAT_016b3c0c + 0xe0) = uVar1;
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x41200000;
    uVar5 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar5);
    *(undefined4 *)(iVar7 + 0x1c) = 0x41700000;
    *(undefined4 *)(iVar7 + 0x20) = 0x41700000;
    *(undefined4 *)(iVar7 + 0x24) = 0x24;
    *(uint *)(iVar7 + 0x28) = uVar1;
    *(uint *)(iVar7 + 0x2c) = uVar4;
    *(undefined4 *)(iVar7 + 0x38) = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    *(undefined4 *)(iVar7 + 0x40) = 0;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined4 *)(iVar7 + 0x30) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x48) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x4c) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x50) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x54) = DAT_016b3c28;
    *(undefined4 *)(iVar7 + 0x58) = DAT_016b3c2c;
    *(undefined4 *)(iVar7 + 0x5c) = DAT_016b3c30;
    *(undefined4 *)(iVar7 + 0x60) = DAT_015a7c4c;
    *(undefined4 *)(iVar7 + 100) = DAT_015a7c50;
    *(undefined4 *)(iVar7 + 0x68) = DAT_015a7c54;
    *(undefined4 *)(iVar7 + 0x6c) = DAT_015a7c58;
    *(undefined4 *)(iVar7 + 0x70) = 0;
    *(undefined1 *)(iVar7 + 0x74) = 0;
    *(undefined4 *)(iVar7 + 0x78) = 0;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined1 *)(iVar7 + 8) = 0;
    *(uint *)(DAT_016b3c04 + 0x5194) = uVar5;
    *(uint *)(DAT_016b3c04 + 0x5198) = uVar5;
    puVar14 = (undefined4 *)0x0;
    cVar9 = '\0';
    pcVar8 = "goldies_demise";
    this = (void *)FUN_00b3d4d0();
    FUN_00ae0930(this,(int)pcVar8,cVar9,puVar14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_18
#undef local_c
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e79c30 @ 0x00e79c30 (SporeApp(V2).c:1667191) [code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e79c30(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  extern uint LAB_00e79c70();
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char cVar12;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  iVar11 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar11 == 0) {
    piVar3 = (int *)(param_2 + 0x248);
LAB_00e79c65: ;
    if (*piVar3 != -1) goto LAB_00e79c70;
  }
  else if ((iVar11 != 1) && (iVar11 == 2)) {
    piVar3 = (int *)(param_2 + 0x194);
    goto LAB_00e79c65;
  }
  piVar3 = (int *)(param_2 + 0xe0);
LAB_00e79c70: ;
  local_10 = (float)piVar3[7];
  if (local_10 == 0.0) {
    local_10 = (float)piVar3[6];
  }
  local_c = (float)piVar3[8];
  if (local_c == 0.0) {
    local_c = (float)piVar3[6];
  }
  local_8 = (float)piVar3[9];
  if (local_8 == 0.0) {
    local_8 = (float)piVar3[6];
  }
  if ((*(char *)(DAT_016b3c04 + 0x51dc) != '\0') &&
     (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c)),
     uVar2 != 0)) {
    fVar6 = *(float *)(uVar2 + 0x54) - (float)param_1[0x15];
    fVar5 = *(float *)(uVar2 + 0x50) - (float)param_1[0x14];
    fVar8 = *(float *)(uVar2 + 0x4c) - (float)param_1[0x13];
    fVar7 = 1.0 / SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6 + 1e-08);
    local_20 = (float)param_1[0x13] - fVar7 * fVar8 * 10.0;
    local_1c = (float)param_1[0x14] - fVar5 * fVar7 * 10.0;
    local_18 = (float)param_1[0x15] - fVar6 * fVar7 * 10.0;
    piVar3 = FUN_00e52910(param_2);
    cVar12 = (char)piVar3[0x11];
    uVar10 = 0;
    uVar2 = FUN_00e67c40((int)param_1,param_2);
    piVar3 = FUN_00e52910(param_2);
    FUN_00e6f660((int)param_1,&local_20,param_3,local_c,(float)piVar3[0x10],uVar2,uVar10,cVar12);
    return;
  }
  fVar7 = 0.0;
  if (0.0 < (float)param_1[0x89]) {
    param_1[0x89] = (uint)((float)param_1[0x89] - param_3);
    return;
  }
  if ((float)param_1[0x8a] <= 0.0) {
    if ((float)param_1[0x87] <= 0.0) {
      if ((float)param_1[0x8c] <= 0.0) {
        piVar3 = FUN_00e52910(param_2);
        if ((fVar7 < (float)piVar3[0x12]) &&
           (fVar5 = (float)param_1[0x8d], param_1[0x8d] = (uint)(fVar5 - param_3),
           fVar5 - param_3 <= fVar7)) {
          piVar3 = FUN_00e52910(param_2);
          iVar11 = piVar3[0x13];
          piVar3 = FUN_00e52910(param_2);
          iVar9 = piVar3[0x12];
          piVar3 = FUN_00e52910(param_2);
          FUN_00e79af0(param_1,piVar3[0x14],iVar9,iVar11);
        }
        param_1[0x88] = 0;
        param_1[0x8b] = 0;
        piVar3 = FUN_00e52910(param_2);
        cVar12 = (char)piVar3[0x24];
        uVar2 = FUN_00e67c40((int)param_1,param_2);
        piVar3 = FUN_00e52910(param_2);
        FUN_00e6ff60((int)param_1,local_c,(float)piVar3[0x10],uVar2,cVar12,param_3);
      }
      else {
        FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[0x8b]);
        bVar1 = FUN_00e57ce0((int)param_1);
        uVar4 = (uint)bVar1;
        piVar3 = FUN_00e52910(param_2);
        cVar12 = (char)piVar3[0x11];
        uVar2 = FUN_00e67c40((int)param_1,param_2);
        piVar3 = FUN_00e52910(param_2);
        FUN_00e6f800((int)param_1,param_1[0x8b],param_3,local_10,(float)piVar3[0x10],uVar2,uVar4,
                     cVar12);
        if (param_1[0x8b] == *(uint *)(DAT_016b3c04 + 0x411c)) {
          *(undefined1 *)(DAT_016b3c04 + 0x4120) = 1;
        }
        fVar7 = (float)param_1[0x8c];
        uVar2 = 0;
        param_1[0x8c] = (uint)(fVar7 - param_3);
        if (fVar7 - param_3 <= 0.0) {
          piVar3 = FUN_00e52910(param_2);
          param_1[0x89] = piVar3[0x22];
          param_1[0x8e] = uVar2;
          return;
        }
      }
    }
    else {
      param_1[0x87] = (uint)((float)param_1[0x87] - param_3);
      piVar3 = FUN_00e52910(param_2);
      cVar12 = (char)piVar3[0x11];
      uVar2 = FUN_00e67c40((int)param_1,param_2);
      piVar3 = FUN_00e52910(param_2);
      FUN_00e6f940((int)param_1,param_1[0x88],local_8,(float)piVar3[0x10],uVar2,cVar12,param_3);
      uVar2 = 0;
      if ((float)param_1[0x87] <= 0.0) {
        piVar3 = FUN_00e52910(param_2);
        param_1[0x89] = piVar3[0x20];
        param_1[0x8e] = uVar2;
        return;
      }
    }
  }
  else {
    fVar7 = (float)param_1[0x8a] - param_3;
    *(undefined1 *)(param_1 + 0x5e) = 1;
    param_1[0x8a] = (uint)fVar7;
    if (fVar7 <= 0.0) {
      piVar3 = FUN_00e52910(param_2);
      FUN_00e791f0((int)param_1,(uint *)piVar3[0x1e],param_3);
      return;
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7a190 @ 0x00e7a190 (SporeApp(V2).c:1667381) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7a190_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e7a1d0();
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  char cVar7;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(in_EAX + 0x248);
LAB_00e7a1c5: ;
    if (*piVar2 != -1) goto LAB_00e7a1d0;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar2 = (int *)(in_EAX + 0x194);
    goto LAB_00e7a1c5;
  }
  piVar2 = (int *)(in_EAX + 0xe0);
LAB_00e7a1d0: ;
  if ((*piVar2 != 0) || (*(int *)this == *(int *)(DAT_016b3c04 + 0x411c))) {
    FUN_00e76a80(in_EAX,param_1);
    if ((*(char *)((int)this + 0x112) != '\0') && (*(int *)((int)this + 0x18c) != 8)) {
      *(undefined4 *)((int)this + 0x18c) = 10;
      return;
    }
    if ((*(char *)((int)this + 0x16c) == '\0') &&
       ((*(char *)(DAT_016b3c04 + 0x51db) != '\x01' ||
        (*(int *)(DAT_016b3c04 + 0x411c) != *(int *)this)))) {
      iVar1 = *(int *)this;
      iVar4 = DAT_016b3c04;
      if (iVar1 == *(int *)(DAT_016b3c04 + 0x51b0)) {
        piVar2 = FUN_00e52910(in_EAX);
        fVar5 = (float)piVar2[7];
        if (fVar5 == 0.0) {
          fVar5 = (float)piVar2[6];
        }
        iVar4 = extraout_EDX;
        if (*(int *)(extraout_EDX + 0x51b4) == 3) {
          piVar2 = FUN_00e52910(in_EAX);
          cVar7 = (char)piVar2[0x11];
          uVar6 = 1;
          uVar3 = FUN_00e67c40((int)this,in_EAX);
          piVar2 = FUN_00e52910(in_EAX);
          FUN_00e6f800((int)this,*(uint *)(DAT_016b3c04 + 0x411c),param_1,fVar5,(float)piVar2[0x10],
                       uVar3,uVar6,cVar7);
          return;
        }
      }
      if (iVar1 == *(int *)(iVar4 + 0x51d4)) {
        FUN_00e71c00((int)this,in_EAX,param_1);
        return;
      }
      if (iVar1 == *(int *)(iVar4 + 0x411c)) {
        FUN_00e6f5b0(param_1);
        return;
      }
      piVar2 = FUN_00e52910(in_EAX);
      switch(*piVar2) {
      case 0x1001: ;
        FUN_00e71300(param_1);
        break;
      case 0x1003: ;
        FUN_00e70650(param_1);
        return;
      case 0x1004: ;
        FUN_00e704b0((int)this,in_EAX,param_1);
        return;
      case 0x1005: ;
        FUN_00e702d0((int)this,in_EAX,param_1);
        return;
      case 0x1006: ;
        FUN_00e7a0a0(this,in_EAX,param_1);
        return;
      case 0x1007: ;
        FUN_00e6f990(ghidra_p2f((void *)(this)),param_1);
        return;
      case 0x1008: ;
        FUN_00e78fc0(this,param_1);
        return;
      case 0x1009: ;
        FUN_00e707d0((int)this,param_1);
        return;
      case 0x100b: ;
        FUN_00e6fbb0((int)this,param_1);
        return;
      case 0x100c: ;
        FUN_00e6fd70((int)this,param_1);
        return;
      case 0x100d: ;
        FUN_00e6fce0((int)this,param_1);
        return;
      case 0x100e: ;
        FUN_00e7a0d0(param_1);
        return;
      }
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7aa20 @ 0x00e7aa20 (SporeApp(V2).c:1667701) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e7aa20(uint *param_1)
{
  GHIDRA_FRAME(0x80);
  ushort *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  void *this_00;
  int *piVar14;
  float10 fVar15;
  ushort *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_70 GHIDRA_FARR(ushort, [2], 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FARR(undefined1, [56], 0x38)
  
  uVar11 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  if (uVar11 != 0) {
    uVar12 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[3]);
    if (uVar12 == 0) {
      FUN_00e59200(*param_1);
      return;
    }
    local_6c = DAT_016b3c28;
    local_68 = DAT_016b3c2c;
    local_70[1] = 0;
    local_64 = DAT_016b3c30;
    local_70[0] = 0;
    local_60 = 0x3f800000;
    FUN_0041cb40(local_5c,&DAT_016b3dac);
    FUN_00e68000(uVar11,param_1[2],local_70);
    this = (ushort *)(uVar12 + 0x48);
    FUN_0040ce80(local_38,this);
    uVar18 = *(undefined4 *)(uVar12 + 0x58);
    FUN_00537dc0(this,local_70);
    FUN_0040ccb0(this,(ushort *)(param_1 + 4));
    *(undefined4 *)(uVar12 + 0x58) = uVar18;
    *(short *)(uVar12 + 0x4a) = *(short *)(uVar12 + 0x4a) + 1;
    *this = *this | 4;
    *(short *)(uVar12 + 0x4a) = *(short *)(uVar12 + 0x4a) + 1;
    *(undefined4 *)(uVar12 + 0x4c) = *(undefined4 *)(uVar12 + 0x4c);
    *(undefined4 *)(uVar12 + 0x50) = *(undefined4 *)(uVar12 + 0x50);
    *(undefined4 *)(uVar12 + 0x54) = 0;
    if (((*(int *)(uVar12 + 0x248) != 0) && (1 < *(int *)(uVar12 + 0x250))) &&
       (local_80 = 0, 0 < *(int *)(uVar12 + 0x250))) {
      piVar14 = (int *)(uVar12 + 0x254);
      do {
        pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + *piVar14 * 0xc);
        FUN_004ff6d0(local_38,pfVar1);
        if ((*(byte *)this & 2) != 0) {
          fVar2 = pfVar1[2];
          fVar3 = pfVar1[1];
          fVar4 = *pfVar1;
          fVar5 = *(float *)(uVar12 + 0x78);
          fVar6 = *(float *)(uVar12 + 0x6c);
          fVar7 = *(float *)(uVar12 + 0x60);
          fVar8 = *(float *)(uVar12 + 0x70);
          fVar9 = *(float *)(uVar12 + 0x7c);
          fVar10 = *(float *)(uVar12 + 100);
          *pfVar1 = *(float *)(uVar12 + 0x68) * fVar3 + *(float *)(uVar12 + 0x74) * fVar2 +
                    *(float *)(uVar12 + 0x5c) * fVar4;
          pfVar1[1] = fVar6 * fVar3 + fVar5 * fVar2 + fVar7 * fVar4;
          pfVar1[2] = fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar4;
        }
        fVar2 = *(float *)(uVar12 + 0x58);
        fVar3 = *pfVar1;
        fVar4 = pfVar1[1];
        pfVar1[1] = fVar2 * fVar4;
        fVar5 = pfVar1[2];
        pfVar1[2] = fVar2 * fVar5;
        *pfVar1 = fVar3 * fVar2;
        fVar6 = *(float *)(uVar12 + 0x50);
        fVar7 = *(float *)(uVar12 + 0x54);
        local_80 = local_80 + 1;
        *pfVar1 = fVar3 * fVar2 + *(float *)(uVar12 + 0x4c);
        pfVar1[1] = fVar6 + fVar2 * fVar4;
        pfVar1[2] = fVar7 + fVar2 * fVar5;
        piVar14 = piVar14 + 1;
      } while (local_80 < *(int *)(uVar12 + 0x250));
    }
    uVar11 = *(uint *)(uVar12 + 0x248);
    if (uVar11 != 0) {
      iVar13 = FUN_00e516c0(uVar12);
      this_00 = (void *)FUN_00b72210((void *)(DAT_016b3c08 + 0x168),uVar11);
      uVar18 = *(undefined4 *)(uVar12 + 0x24c);
      uVar17 = *(undefined4 *)(uVar12 + 0x18c);
      iVar19 = *(int *)(uVar12 + 0x35c);
      puVar16 = (ushort *)(uVar12 + 0xc0);
      fVar15 = FUN_00e6d6d0(uVar12);
      FUN_00e62b80(this_00,this,*(undefined4 *)(uVar12 + 0xa0),*(float *)(uVar12 + 0x80),
                   (float)fVar15,puVar16,uVar17,uVar18,iVar13,iVar19);
    }
    return;
  }
  if ((char)param_1[0x12] != '\0') {
    FUN_00e780a0(param_1[3],'\0',0.0,'\0');
    return;
  }
  FUN_00e59200(*param_1);
  return;
}
#undef local_80
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e7ad70 @ 0x00e7ad70 (SporeApp(V2).c:1667822) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7ad70_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x8c),&local_4);
  while (puVar1 != (uint *)0x0) {
    FUN_00e7aa20(puVar1);
    puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x8c),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7add0 @ 0x00e7add0 (SporeApp(V2).c:1667839) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7add0(uint param_1, int param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  uint *puVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    FUN_00743b50(local_10);
    thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),local_10);
    if (*(int *)(uVar1 + 0x358) != 0) {
      local_10[2] = *(int *)(uVar1 + 0x358) + -1;
      local_10[3] = 0x13;
      local_10[1] = 0;
      piVar3 = local_10 + 1;
      if (-1 < local_10[2]) {
        piVar3 = local_10 + 2;
      }
      if (0x13 < *piVar3) {
        piVar3 = local_10 + 3;
      }
      puVar2 = (uint *)SP_StaticResourceHandle(7);
      FUN_00e771d0(*(int *)(uVar1 + 0x108),(int *)(uVar1 + 0xfc),*(int *)(uVar1 + 0x35c),
                   (float *)(uVar1 + 0x4c),*(uint **)(uVar1 + 0x58),*piVar3,puVar2,param_3,0,
                   (int *)0x0);
    }
    if (param_1 == *(uint *)(DAT_016b3c04 + 0x411c)) {
      FUN_00e72200(param_2);
      FUN_00e82130(local_10);
      return;
    }
    FUN_00e780a0(param_1,'\x01',param_3,'\0');
    FUN_00e82130(local_10);
  }
  return;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7b8a0 @ 0x00e7b8a0 (SporeApp(V2).c:1668204) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7b8a0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x808);
  float param_2 = (float)param_2_;
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  float in_XMM0_Da;
  float *pfVar7;
  float fVar8;
#define local_808 GHIDRA_FVAR(int, 0x808)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  puVar3 = (uint *)FUN_00e87260(*param_1,(float *)(param_1 + 1),
                                (0.5 - (in_XMM0_Da + param_2)) * 15.0,(int)local_800,0x200,
                                (undefined4 *)0x0);
  local_808 = 0;
  puVar4 = puVar3;
  if (0 < (int)puVar3) {
    do {
      puVar1 = (uint *)param_1[5];
      puVar6 = (uint *)param_1[4];
      uVar2 = local_800[local_808];
      puVar5 = (uint *)((int)puVar1 - (int)puVar6 >> 3);
      while (puVar4 = puVar5, 0 < (int)puVar4) {
        puVar5 = (uint *)((int)puVar4 >> 1);
        if (puVar6[(int)puVar5 * 2] < uVar2) {
          puVar6 = puVar6 + (int)puVar5 * 2 + 2;
          puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar5));
        }
      }
      if (((puVar6 == puVar1) || (uVar2 < *puVar6)) || (puVar4 = puVar6 + 2, puVar6 == puVar4)) {
        puVar6 = puVar1;
      }
      if (puVar6 == (uint *)param_1[5]) {
        pfVar7 = (float *)(param_1 + 1);
        fVar8 = param_2;
        FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar2);
        puVar4 = (uint *)FUN_00e7b7c0(pfVar7,fVar8);
      }
      local_808 = local_808 + 1;
    } while (local_808 < (int)puVar3);
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_808
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7ba30 @ 0x00e7ba30 (SporeApp(V2).c:1668274) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7ba30_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  int in_EAX;
  
  switch(*(undefined4 *)(in_EAX + 0x24)) {
  case 1: ;
    uVar2 = FUN_00e69a90(*(void **)(in_EAX + 0x30),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x38),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 2: ;
    uVar2 = FUN_00e59010(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(undefined4 *)(in_EAX + 0x38),*(float *)(in_EAX + 0xc) <= 0.0,
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         (uint *)(in_EAX + 0x48));
    return uVar2;
  case 3: ;
    uVar2 = FUN_00e76360((uint *)(in_EAX + 0x28),*(uint **)(in_EAX + 0x38),*(int *)(in_EAX + 0x70),
                         *(int *)(in_EAX + 0x3c),(float *)(in_EAX + 0x48),(float *)(in_EAX + 0x54),
                         (undefined4 *)(in_EAX + 0x60),*(undefined4 *)(in_EAX + 0x40),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0x44),*(int *)(in_EAX + 0x78),param_1);
    return uVar2;
  case 4: ;
    uVar2 = FUN_00e59560(*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 5: ;
    uVar2 = FUN_00e59260(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 6: ;
    uVar2 = FUN_00e59170(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 7: ;
    uVar2 = FUN_00e59500(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 8: ;
    uVar2 = FUN_00e57c30(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),
                         *(undefined4 *)(in_EAX + 0x38));
    return uVar2;
  case 9: ;
    uVar2 = FUN_00e57a60(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0x38),(uint *)(in_EAX + 0x48));
    return uVar2;
  case 10: ;
    uVar2 = FUN_00e592f0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),in_EAX + 0x48,(undefined4 *)(in_EAX + 0x54));
    return uVar2;
  case 0xb: ;
    uVar2 = FUN_00e57b50(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0x38),(uint *)(in_EAX + 0x48));
    return uVar2;
  case 0xc: ;
    uVar2 = FUN_00e579c0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c));
    return uVar2;
  case 0xd: ;
    uVar2 = FUN_00e57c90(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c));
    return uVar2;
  case 0xe: ;
    uVar2 = FUN_00e593b0(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),(undefined4 *)(in_EAX + 0x48));
    return uVar2;
  case 0xf: ;
    uVar2 = FUN_00e599b0();
    return uVar2;
  case 0x10: ;
    uVar2 = FUN_00e7b8a0(*(int **)(in_EAX + 0x70),param_1);
    return uVar2;
  case 0x11: ;
    uVar2 = FUN_00e58890(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x12: ;
    uVar2 = FUN_00e69e00(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x13: ;
    uVar2 = FUN_00e69c10(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x14: ;
    uVar2 = FUN_00e59710(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(undefined4 *)(in_EAX + 0xc),*(float *)(in_EAX + 0x10));
    return uVar2;
  case 0x15: ;
    uVar2 = FUN_00e59640(*(uint *)(in_EAX + 0x28),*(undefined4 *)(in_EAX + 0x2c),
                         *(int *)(in_EAX + 0x30),*(undefined4 *)(in_EAX + 0x38),
                         (undefined4 *)(in_EAX + 0x48));
    return uVar2;
  default: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  case 0x19: ;
    break;
  case 0x1a: ;
    uVar2 = FUN_00e58bf0(*(uint *)(in_EAX + 0x28),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0x20));
    return uVar2;
  case 0x1b: ;
    uVar2 = FUN_00e5ec70(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x1c: ;
    uVar2 = FUN_00e5ec10();
    return uVar2;
  case 0x1d: ;
    uVar2 = FUN_00e591c0(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 0x1e: ;
    uVar2 = FUN_00e598e0(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x1f: ;
    uVar2 = FUN_00e59a30();
    return uVar2;
  case 0x20: ;
    uVar2 = FUN_00e59a70();
    return uVar2;
  case 0x21: ;
    uVar2 = FUN_00e571f0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x38));
    return uVar2;
  case 0x22: ;
    uVar2 = FUN_00e5ed50(*(uint *)(in_EAX + 0x28),(float *)(in_EAX + 0x48),(float *)(in_EAX + 0x60),
                         *(float *)(in_EAX + 0x1c),*(float *)(in_EAX + 0x20));
    return uVar2;
  case 0x24: ;
    uVar2 = FUN_00e5f160(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),in_EAX,param_1);
    return uVar2;
  case 0x26: ;
    uVar2 = FUN_00e59b50(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30),
                         (undefined4 *)(in_EAX + 0x48));
    return uVar2;
  case 0x27: ;
    uVar2 = FUN_00e59af0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x28: ;
    uVar2 = FUN_00e59af0(*(uint *)(in_EAX + 0x28),*(int *)(in_EAX + 0x30));
    return uVar2;
  case 0x29: ;
    uVar2 = FUN_00e6a090(*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),*(int *)(in_EAX + 0x30),
                         *(float *)(in_EAX + 0xc),param_1);
    return uVar2;
  case 0x2a: ;
    uVar2 = FUN_00e59470(*(uint *)(in_EAX + 0x28));
    return uVar2;
  case 0x2b: ;
    uVar2 = FUN_00e532e0((char *)(in_EAX + 0x74),
                         *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x2c: ;
    uVar2 = FUN_00e56820(*(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x2d: ;
    uVar2 = FUN_00e75c30(param_1);
    return uVar2;
  case 0x2e: ;
    uVar2 = FUN_00e53d50(*(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x1c),
                         *(float *)(in_EAX + 0xc));
    return uVar2;
  case 0x2f: ;
    uVar2 = FUN_00e53c70(*(float *)(in_EAX + 0x1c));
    return uVar2;
  case 0x30: ;
    uVar2 = FUN_00e569b0();
    return uVar2;
  case 0x31: ;
    uVar2 = FUN_00e569b0();
    return uVar2;
  case 0x32: ;
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(in_EAX + 0x28));
    if (uVar2 == 0) {
      return 0;
    }
    iVar1 = *(int *)(uVar2 + 0x18c);
    *(undefined1 *)(uVar2 + 0x180) = 1;
    if (((iVar1 == 0) || (iVar1 == 0x12)) || (iVar1 == 0x30)) {
      *(undefined4 *)(uVar2 + 0x18c) = 0x2a;
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(in_EAX + 0x28));
  if (uVar2 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(uVar2 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x1d: ;
  case 0x28: ;
  case 0x30: ;
    *(undefined4 *)(uVar2 + 0x18c) = 0x28;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7bfb0 @ 0x00e7bfb0 (SporeApp(V2).c:1668473)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e7bfb0(uint *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  puVar5 = param_1;
  fVar4 = param_2 * 1000.0;
  pfVar1 = (float *)(param_1 + 0x2a);
  pfVar2 = (float *)(param_1 + 0x2b);
  pfVar3 = (float *)(param_1 + 0x2d);
  param_1 = (uint *)param_1[0x16];
  FUN_01042570((float *)&param_1,pfVar1,*pfVar3,*pfVar2,2e-06,fVar4);
  if ((ghidra_p2f((void *)(param_1)) < 1.5258789e-05) && (*puVar5 != *(uint *)(DAT_016b3c04 + 0x411c))) {
    uVar6 = FUN_00e780a0(*puVar5,'\0',param_2,'\0');
    return uVar6 & 0xffffff00;
  }
  *(short *)((int)puVar5 + 0x4a) = *(short *)((int)puVar5 + 0x4a) + 1;
  puVar5[0x16] = (uint)param_1;
  uVar7 = FUN_01042500((float *)(puVar5 + 0x28),(float)puVar5[0x29],0.001,fVar4);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c080 @ 0x00e7c080 (SporeApp(V2).c:1668503) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c080_ghidra(uint *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  extern uint LAB_00e7c383();
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  void *this;
  uint *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar5 = param_1;
  param_1[0x21] = param_1[0x13];
  param_1[0x22] = param_1[0x14];
  param_1[0x23] = param_1[0x15];
  local_24 = (float)param_1[0x21];
  local_20 = (float)param_1[0x22];
  local_1c = (float)param_1[0x23];
  if ((param_1[0x92] == 0) || ((int)param_1[0x94] < 2)) {
    if (*(int *)(param_2 + 0xb4) == 0) goto LAB_00e7c383;
    param_1[0x26] = 0;
    param_1[0x73] = 0;
    if (param_1[0x92] != 0) {
      FUN_00e4e3c0(&local_18,*(int *)(DAT_016b3c04 + 0x4108),(float *)(param_1 + 0x13));
      fVar9 = ROUND((float10)1.4426950408889634 * -(float10)param_3);
      fVar10 = (float10)f2xm1((float10)1.4426950408889634 * -(float10)param_3 - fVar9);
      fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
      param_1 = (uint *)ghidra_f2p((float)((float10)1 - fVar9));
      puVar5[0x24] = (uint)((local_18 - (float)puVar5[0x24]) * ghidra_p2f((void *)(param_1)) + (float)puVar5[0x24])
      ;
      puVar5[0x25] = (uint)((float)puVar5[0x25] + (local_14 - (float)puVar5[0x25]) * ghidra_p2f((void *)(param_1)))
      ;
      puVar5[0x26] = (uint)((float)puVar5[0x26] + -(float)puVar5[0x26] * ghidra_p2f((void *)(param_1)));
    }
    fVar11 = (float)puVar5[0x24] + (float)puVar5[0x71] * param_3;
    puVar5[0x25] = (uint)((float)puVar5[0x25] + (float)puVar5[0x72] * param_3);
    puVar5[0x26] = (uint)((float)puVar5[0x26] + (float)puVar5[0x73] * param_3);
    puVar5[0x24] = (uint)fVar11;
    local_24 = fVar11 * param_3 + local_24;
    local_20 = (float)puVar5[0x25] * param_3 + local_20;
    local_1c = (float)puVar5[0x26] * param_3;
    puVar5[0x13] = (uint)local_24;
    puVar5[0x14] = (uint)local_20;
    puVar5[0x15] = (uint)local_1c;
  }
  else {
    param_1[0x73] = 0;
    fVar11 = (float)param_1[0x71];
    fVar2 = (float)param_1[0x72];
    fVar3 = (float)param_1[0x73];
    iVar7 = 0;
    if (0 < (int)param_1[0x94]) {
      iVar4 = *(int *)(DAT_016b3c04 + 0x4108);
      puVar8 = param_1 + 0x95;
      do {
        pfVar1 = (float *)(iVar4 + 0x4654 + *puVar8 * 0xc);
        *pfVar1 = *(float *)(iVar4 + 0x4654 + *puVar8 * 0xc) + fVar11 * param_3;
        pfVar1[1] = pfVar1[1] + fVar2 * param_3;
        iVar7 = iVar7 + 1;
        pfVar1[2] = pfVar1[2] + fVar3 * param_3;
        puVar8 = puVar8 + 1;
      } while (iVar7 < (int)param_1[0x94]);
    }
    iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
    FUN_00e553a0(&local_24,*(int *)(iVar7 + 0x250),(int)(puVar5 + 0x95));
    puVar5[0x26] = 0;
    local_1c = 0.0;
    puVar5[0x13] = (uint)local_24;
    puVar5[0x14] = (uint)local_20;
    puVar5[0x15] = 0;
  }
  *(ushort *)(puVar5 + 0x12) = (ushort)puVar5[0x12] | 4;
  *(short *)((int)puVar5 + 0x4a) = *(short *)((int)puVar5 + 0x4a) + 1;
LAB_00e7c383: ;
  FUN_00e6d790((float *)&param_1);
  FUN_00e87040(puVar5[0xd7],(float *)puVar5[0xd8],local_c,ghidra_p2f((void *)(param_1)));
  bVar6 = FUN_00e5f8c0(this,(int)puVar5);
  if ((bVar6) && ((char)puVar5[0xd5] == '\0')) {
    if (*puVar5 != *(uint *)(DAT_016b3c04 + 0x51b0)) {
      FUN_00e780a0(*puVar5,'\0',param_3,'\0');
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c3f0 @ 0x00e7c3f0 (SporeApp(V2).c:1668601)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c3f0(int param_1, float *param_2, undefined4 param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  int iVar1;
  int iVar2;
  float10 fVar3;
  uint *puVar4;
  char cVar5;
  
  if (param_4 == 1) {
    iVar2 = *(int *)(DAT_016b3c04 + 0x4100);
  }
  else {
    iVar2 = *(int *)(DAT_016b3c04 + 0x40fc);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    puVar4 = *(uint **)(param_1 + 0x18);
    fVar3 = FUN_00e5a9c0(param_1,param_5);
    FUN_00e75900(iVar2,param_2,*(float *)(param_1 + 0xc),*(float *)(param_1 + 0x10),(float)fVar3,
                 puVar4,param_5,param_3,param_6);
  }
  else {
    if (iVar1 == 1) {
      cVar5 = *(char *)(param_1 + 0x44);
      puVar4 = *(uint **)(param_1 + 0x1c);
      fVar3 = FUN_00e5a9c0(param_1,param_5);
      FUN_00e75350(iVar2,param_2,*(float *)(param_1 + 0xc),*(float *)(param_1 + 0x10),
                   *(int *)(param_1 + 0x40),(float)fVar3,puVar4,cVar5,param_5,param_3,param_6);
      return;
    }
    if (iVar1 == 2) {
      fVar3 = FUN_00e5a9c0(param_1,param_5);
      FUN_00e78830(*(undefined4 *)(param_1 + 0x24),iVar2,param_2,*(float *)(param_1 + 0xc),
                   *(float *)(param_1 + 0x10),(float)fVar3,param_5,param_3,param_6);
      return;
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c6c0 @ 0x00e7c6c0 (SporeApp(V2).c:1668719) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7c6c0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar14 = 0.0;
  local_14 = 3.4028235e+38;
  local_20 = 0xff7fffff;
  local_8 = -3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_1c = 0xff7fffff;
  local_18 = 3.4028235e+38;
  local_24 = 0xff7fffff;
  local_4 = -3.4028235e+38;
  local_c = -3.4028235e+38;
  iVar6 = *(int *)(param_1 + 8);
  fVar2 = *(float *)(&DAT_01483bc8 + iVar6 * 4);
  fVar10 = (float)iVar6 * 0.0;
  fVar13 = (float)*(int *)(param_1 + 0xc) * fVar2 + fVar10;
  fVar11 = (float)*(int *)(param_1 + 0x10) * fVar2 + fVar10;
  fVar12 = (float)(*(int *)(param_1 + 0xc) + 1) * fVar2 - fVar10;
  fVar10 = (float)(*(int *)(param_1 + 0x10) + 1) * fVar2 - fVar10;
  fVar9 = FUN_00e51ff0(iVar6);
  local_4 = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / (float)(fVar9 * (float10)0.85));
  local_14 = fVar11 * local_4;
  local_10 = local_4 * fVar14;
  local_c = fVar12 * local_4;
  local_8 = fVar10 * local_4;
  local_18 = local_4 * fVar13;
  local_4 = local_4 * fVar14;
  if (*(int *)(param_1 + 4) == 1) {
    uVar3 = *(undefined4 *)(DAT_016b3c04 + 0x4100);
    puVar8 = *(uint **)(DAT_016b3c04 + 0x4118);
  }
  else {
    uVar3 = *(undefined4 *)(DAT_016b3c04 + 0x40fc);
    puVar8 = *(uint **)(DAT_016b3c04 + 0x4114);
  }
  local_28 = FUN_00e4ee60(*(int *)(param_1 + 4),*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  FUN_00743b50(&local_2c);
  piVar5 = (int *)thunk_FUN_00e823a0(puVar8,&local_2c);
  iVar6 = 0;
  if (0 < *piVar5) {
    iVar7 = 0;
    do {
      puVar1 = (undefined4 *)(piVar5[1] + iVar7);
      if ((*(char *)(param_1 + 0x14) == *(char *)(piVar5[1] + 4 + iVar7)) &&
         ((iVar4 = puVar1[2], iVar4 == -1 || (iVar4 == local_28)))) {
        FUN_00e7c500(1.0,*(int *)(param_1 + 4),*(int *)(param_1 + 8),uVar3,&local_18,(uint *)*puVar1
                     ,param_2);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < *piVar5);
  }
  FUN_00e82130(&local_2c);
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7c8c0 @ 0x00e7c8c0 (SporeApp(V2).c:1668804) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e7c8c0(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  uint uVar1;
  uint *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = FUN_00e31100();
  this = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_10);
  while (this != (uint *)0x0) {
    uVar1 = *this;
    FUN_00743b50(&local_14);
    puVar2 = (undefined4 *)thunk_FUN_00e823a0((uint *)this[0x42],&local_14);
    uVar3 = FUN_00e78c00(this,(int)puVar2);
    if ((char)uVar3 != '\0') {
      if (this[0xd7] == *(uint *)(DAT_016b3c04 + 0x4100)) {
        local_c = (float)this[0x24] * param_1 + (float)this[0x13];
        local_8 = (float)this[0x14] + (float)this[0x25] * param_1;
        *(ushort *)(this + 0x12) = (ushort)this[0x12] | 4;
        *(short *)((int)this + 0x4a) = *(short *)((int)this + 0x4a) + 1;
        this[0x13] = (uint)local_c;
        local_4 = (float)this[0x15] + (float)this[0x26] * param_1;
        this[0x14] = (uint)local_8;
        this[0x15] = (uint)local_4;
        iVar5 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
        if (iVar5 == 1000) {
          piVar4 = &DAT_01483e58;
        }
        else {
          iVar6 = 0;
          if (-1 < iVar5) {
            piVar4 = &DAT_01483c2c;
            do {
              piVar4 = piVar4 + 7;
              iVar6 = iVar6 + 1;
            } while (*piVar4 <= iVar5);
          }
          piVar4 = &DAT_01483c0c + iVar6 * 7;
        }
        if ((int)this[0xd6] < *piVar4) {
          this[0x2d] = 0;
          this[0x2b] = 0x3a1d4952;
        }
        FUN_00e7bfb0(this,param_1);
        FUN_00e6d340(this,(int)puVar2,param_1);
      }
      else {
        FUN_00e7a190(this,param_1);
        if (*this == uVar1) {
          FUN_00e6d340(this,(int)puVar2,param_1);
          FUN_00e5a430((int)this,puVar2,param_1);
          if (((puVar2[0x2e] != 0) && ((*(byte *)(puVar2 + 0x2c) & 2) != 0)) &&
             (iVar5 = FUN_00e57340((int)this), iVar5 < 2)) {
            this[0x2d] = 0;
          }
          if (((*this != *(uint *)(DAT_016b3c04 + 0x411c)) &&
              (this[0x3f] == *(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10))) &&
             (iVar5 = FUN_00e57340((int)this), iVar5 < 2)) {
            this[0x2d] = 0;
          }
          uVar3 = FUN_00e7bfb0(this,param_1);
          if ((char)uVar3 != '\0') {
            FUN_00e7c080(this,(int)puVar2,param_1);
            if (this[0x3f] != 0) {
              FUN_00e6b370(this);
              FUN_00e5ac10((int)this);
            }
            if (*this == uVar1) {
              FUN_00e6dae0();
              FUN_00e5ae80((int *)this);
              this[0x71] = DAT_016b3c28;
              this[0x72] = DAT_016b3c2c;
              this[0x73] = DAT_016b3c30;
            }
          }
        }
      }
    }
    FUN_00e82130(&local_14);
    this = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_10);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e7cd10 @ 0x00e7cd10 (SporeApp(V2).c:1668975) [code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7cd10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e7cda4();
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  do {
    if (puVar2 == (uint *)0x0) {
      local_4 = FUN_00e31100();
      iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_4);
      while (iVar5 != 0) {
        FUN_00e7c6c0(iVar5,0);
        iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_4);
      }
      return;
    }
    bVar1 = FUN_00e5cde0();
    if ((bVar1) && (puVar2[0xd6] != 0xffffffff)) {
      puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar2[0xdb]);
      if (puVar3 != (uint *)0x0) {
        do {
          puVar4 = puVar3;
          puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar4[0xdb]);
        } while (puVar3 != (uint *)0x0);
        if (puVar4 != puVar2) goto LAB_00e7cda4;
      }
      FUN_00e780a0(*puVar2,'\0',0.0,'\0');
    }
LAB_00e7cda4: ;
    puVar2 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  } while( true );
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7ce10 @ 0x00e7ce10 (SporeApp(V2).c:1669016) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7ce10_ghidra(double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar4;
  undefined4 extraout_ECX_03;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float in_XMM0_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar3 = *(int *)(DAT_016b3c04 + 0x5190);
  if (((*(char *)(iVar3 + 0x68) == '\0') && (0x77 < *(int *)(iVar3 + 0x1c))) &&
     (*(int *)(iVar3 + 0x1c) < 0x97)) {
    iVar6 = 0;
    piVar1 = (int *)(iVar3 + 0x34);
    iVar5 = 0xd;
    do {
      if (*piVar1 != 0) {
        iVar6 = iVar6 + 1;
      }
      piVar1 = piVar1 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if ((iVar6 + -4 < 1) && (*(int *)(iVar3 + 0x7c) != 2)) {
      FUN_00e79720();
    }
  }
  iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  *piVar1 = *piVar1 + (int)param_1;
  piVar2 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  piVar1 = &DAT_01483c24;
  if (*piVar2 < 0x3e9) {
    piVar1 = piVar2;
  }
  *piVar2 = *piVar1;
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar6 = (iVar3 - *(int *)(iVar5 + 0x1c)) + (int)param_1;
  if (0 < iVar6) {
    if (param_2 == '\0') {
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar6;
    }
    else {
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + iVar6;
    }
  }
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  if (iVar3 != *(int *)(iVar5 + 0x1c)) {
    if (param_2 != '\0') {
      *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + (*(int *)(iVar5 + 0x1c) - iVar3);
    }
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    FUN_00e51430(iVar3);
    FUN_00e648d0();
    FUN_00e4eea0(extraout_ECX,iVar3);
    iVar5 = DAT_016b3c04;
    fVar8 = in_XMM0_Da;
    fVar11 = in_XMM0_Da;
    FUN_00e4eea0(extraout_ECX_00,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    uVar4 = extraout_ECX_01;
    param_1 = fVar8;
    if (fVar11 != fVar8) {
      *(float *)(iVar5 + 0x5150) = fVar8;
      FUN_00e7cd10();
      uVar4 = extraout_ECX_02;
      iVar5 = DAT_016b3c04;
      fVar11 = in_XMM0_Da;
    }
    fVar10 = param_1;
    FUN_00e4eef0(uVar4,iVar3);
    fVar9 = fVar8;
    fVar12 = fVar8;
    FUN_00e4eef0(extraout_ECX_03,*(int *)(*(int *)(iVar5 + 0x5190) + 0x1c));
    if ((fVar11 != fVar10) || (fVar12 != fVar9)) {
      FUN_00b72210((void *)(iVar5 + 0x1c),*(uint *)(iVar5 + 0x411c));
      if ((fVar8 < fVar9) || (in_XMM0_Da < param_1)) {
        FUN_00e72b40();
      }
      else {
        FUN_00e57170(fVar9);
      }
      fVar7 = FUN_00e52b70();
      *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar7;
      *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 0;
      iVar5 = DAT_016b3c04;
    }
    if (*(int *)(*(int *)(iVar5 + 0x5190) + 0x1c) == 1000) {
      FUN_00743b50(&param_1);
      iVar3 = FUN_00e4ce40(&param_1);
      iVar3 = *(int *)(iVar3 + 0xdc);
      FUN_00e82130((int *)&param_1);
      if ((iVar3 == 1) || (iVar3 = FUN_00e4fca0(), iVar3 == 2)) {
        FUN_00e6e8c0('\0');
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d370 @ 0x00e7d370 (SporeApp(V2).c:1669283) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7d370_ghidra(void *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x2820);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
#define local_281c GHIDRA_FVAR(uint, 0x281c)
#define local_2818 GHIDRA_FVAR(uint, 0x2818)
#define local_2814 GHIDRA_FVAR(int, 0x2814)
#define local_2810 GHIDRA_FVAR(int, 0x2810)
#define local_280c GHIDRA_FVAR(uint, 0x280c)
#define local_2808 GHIDRA_FVAR(uint, 0x2808)
#define local_2804 GHIDRA_FVAR(int, 0x2804)
#define local_27f8 GHIDRA_FARR(uint, [2557], 0x27f8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xe7d37a;
  iVar16 = *param_2;
  if (iVar16 != param_2[1]) {
    puVar14 = (undefined4 *)(iVar16 + 8);
    do {
      uVar15 = puVar14[-1];
      iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar15);
      if (*(int *)(iVar7 + 8) != -1) {
        uVar8 = FUN_00e5f810(iVar7 + 4);
        if ((char)uVar8 == '\0') {
          iVar7 = FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar15);
          if (*(int **)(iVar7 + 0x300) != (int *)0x0) {
            (**(code **)(**(int **)(iVar7 + 0x300) + 0xc))((void *)(*(int *)(iVar7 + 0x300)), 1);
            piVar17 = *(int **)(iVar7 + 0x300);
            if (piVar17 != (int *)0x0) {
              *(undefined4 *)(iVar7 + 0x300) = 0;
              (**(code **)(*piVar17 + 4))((void *)(piVar17));
            }
          }
          FUN_00b72260((void *)(DAT_016b3c04 + 0x38),uVar15);
          puVar1 = *(undefined4 **)(DAT_016b3c04 + 0x412c);
          piVar17 = (int *)(DAT_016b3c04 + 0x412c);
          if (puVar14 < puVar1) {
            puVar13 = puVar14 + -2;
            puVar9 = puVar14;
            do {
              *puVar13 = *puVar9;
              puVar13[1] = puVar9[1];
              puVar9 = puVar9 + 2;
              puVar13 = puVar13 + 2;
            } while (puVar9 != puVar1);
          }
          *piVar17 = *piVar17 + -8;
        }
        else {
          iVar16 = iVar16 + 8;
          puVar14 = puVar14 + 2;
        }
      }
    } while (iVar16 != param_2[1]);
  }
  local_2804 = FUN_00e5fa80(param_1);
  local_2810 = 0;
  local_2814 = 0;
  if (0 < local_2804) {
    puVar18 = local_27f8;
    do {
      piVar17 = (int *)*param_2;
      piVar2 = (int *)param_2[1];
      uVar15 = (((uint)(byte)puVar18[-1] | puVar18[-2] << 8) << 8 | (uint)(byte)*puVar18) << 8 |
               (uint)(byte)puVar18[1];
      iVar16 = (int)piVar2 - (int)piVar17 >> 3;
      while (iVar7 = iVar16, 0 < iVar7) {
        iVar16 = iVar7 >> 1;
        if (piVar17[iVar16 * 2] < (int)uVar15) {
          piVar17 = piVar17 + iVar16 * 2 + 2;
          iVar16 = iVar7 + (-1 - iVar16);
        }
      }
      if (((piVar17 == piVar2) || ((int)uVar15 < *piVar17)) || (piVar17 == piVar17 + 2)) {
        piVar17 = piVar2;
      }
      if (piVar17 == piVar2) {
        if (((char)param_3 == '\0') || (puVar18[-2] != 0)) {
          bVar6 = 0;
        }
        else {
          bVar6 = 1;
        }
        *(byte *)(puVar18 + 2) = bVar6;
        uVar10 = FUN_00b72160((int *)(DAT_016b3c04 + 0x38));
        puVar11 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x38),uVar10);
        uVar10 = *puVar18;
        uVar3 = puVar18[-1];
        puVar11[1] = puVar18[-2];
        uVar4 = puVar18[1];
        puVar11[2] = uVar3;
        uVar3 = puVar18[2];
        puVar11[3] = uVar10;
        puVar11[4] = uVar4;
        puVar11[5] = uVar3;
        FUN_00e7c6c0((int)puVar11,param_3);
        local_280c = *puVar11;
        puVar5 = (uint *)param_2[1];
        local_2808 = uVar15;
        puVar11 = (uint *)FUN_00b41ea0(*param_2,(int)puVar5,(int *)&local_2808);
        if ((puVar11 == puVar5) || ((int)uVar15 < (int)*puVar11)) {
          local_2818 = 0;
          puVar12 = puVar11;
          puVar19 = puVar5;
          if ((puVar11 != puVar5) && ((int)uVar15 < (int)*puVar11)) {
            puVar12 = (uint *)*param_2;
            puVar19 = puVar11;
          }
          local_281c = uVar15;
          puVar11 = (uint *)FUN_00b41ea0((int)puVar12,(int)puVar19,(int *)&local_281c);
          if ((puVar11 == puVar5) || ((int)uVar15 < (int)*puVar11)) {
            iVar16 = *param_2;
            if ((puVar11 == puVar5) && (puVar5 != (uint *)param_2[2])) {
              param_2[1] = (int)(puVar5 + 2);
              if (puVar5 != (uint *)0x0) {
                *puVar5 = local_281c;
                puVar5[1] = local_2818;
              }
            }
            else {
              FUN_00e63d60(param_2,puVar11,&local_281c);
            }
            puVar11 = (uint *)(*param_2 + ((int)puVar11 - iVar16 >> 3) * 8);
          }
        }
        puVar11[1] = local_280c;
        local_2810 = local_2810 + 1;
        if ((0x32 < local_2810) && ((char)param_3 == '\0')) {
          return;
        }
      }
      local_2814 = local_2814 + 1;
      puVar18 = puVar18 + 5;
    } while (local_2814 < local_2804);
  }
  return;
}
#undef local_281c
#undef local_2818
#undef local_2814
#undef local_2810
#undef local_280c
#undef local_2808
#undef local_2804
#undef local_27f8
#undef uStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7d760 @ 0x00e7d760 (SporeApp(V2).c:1669458) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7d760_ghidra(undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  uint *unaff_ESI;
  int unaff_EDI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*unaff_ESI == *(uint *)(DAT_016b3c04 + 0x411c)) {
    FUN_00e7d070(unaff_EDI,param_2);
    return;
  }
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
  piVar2 = FUN_00e52910(iVar1);
  switch(*piVar2) {
  case 0x1006: ;
    FUN_00e79320(unaff_ESI,unaff_EDI,param_2);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e130 @ 0x00e7e130 (SporeApp(V2).c:1669801) [ci_lift, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e7e130_ghidra(double param_1_, int param_2_, int param_3_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  uint *unaff_EDI;
  
  if ((((char)unaff_EDI[2] == '\0') && ((code *)unaff_EDI[1] != (code *)0x0)) && (param_3 == '\0'))
  {
    (*(code *)unaff_EDI[1])();
    *(undefined1 *)(unaff_EDI + 2) = 1;
  }
  switch(unaff_EDI[9]) {
  case 1: ;
    FUN_00e7d800(unaff_EDI[10],unaff_EDI[0xe],unaff_EDI[0xf],(char)unaff_EDI[2],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 2: ;
    FUN_00e7a770(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xf],(char)unaff_EDI[0x1d],unaff_EDI[0xe],
                 param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  default: ;
    break;
  case 5: ;
    uVar1 = unaff_EDI[10];
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e7add0(uVar1,param_2,param_1);
    return GHIDRA_UNKNOWN_RET;
  case 6: ;
    FUN_00e59150(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 7: ;
    uVar1 = unaff_EDI[10];
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e7b410(uVar1,param_2);
    return GHIDRA_UNKNOWN_RET;
  case 0xf: ;
    FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x10: ;
    uVar1 = unaff_EDI[0x1c];
    if (uVar1 != 0) {
      iVar2 = *(int *)(uVar1 + 0x10);
      if ((iVar2 != 0) && (iVar2 != *(int *)(uVar1 + 0x20))) {
        FUN_00f47380(iVar2);
      }
      FUN_00f47380(uVar1);
      return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    }
    break;
  case 0x12: ;
    FUN_00e7df40(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x13: ;
    FUN_00e7dd90(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xc],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x14: ;
    FUN_00e7dbd0(unaff_EDI[10],unaff_EDI[0xb],unaff_EDI[0xc],unaff_EDI[0xf],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1a: ;
    FUN_00e7a160(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1b: ;
    FUN_00e7cbb0(param_2,param_3);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1c: ;
    FUN_00e50400(param_2);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1d: ;
    FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
    FUN_00e50940(param_1,param_2);
    return GHIDRA_UNKNOWN_RET;
  case 0x1e: ;
    FUN_00e72ac0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x1f: ;
    FUN_00e62440();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x21: ;
    FUN_00e792b0(unaff_EDI[10],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x22: ;
    FUN_00e5ed20(unaff_EDI[10],(float *)(unaff_EDI + 0x18));
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x24: ;
    FUN_00e794f0(unaff_EDI[10],unaff_EDI[0xb],param_1,param_2);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x25: ;
    FUN_00e7cb90();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x28: ;
    FUN_00e59ab0(unaff_EDI[10]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x29: ;
    FUN_00e7b9b0(unaff_EDI[10],unaff_EDI[0xb],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2a: ;
    FUN_00e7b240(unaff_EDI[10],param_1);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2b: ;
    FUN_00e7d720((char)unaff_EDI[0x1d]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2c: ;
    FUN_00e567c0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2d: ;
    FUN_00e78de0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x2f: ;
    FUN_00e53c20();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x30: ;
    FUN_00e5daf0();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x31: ;
    FUN_00e56950();
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  case 0x32: ;
    FUN_00e57d10(unaff_EDI[10],(float)unaff_EDI[0x10],(float)unaff_EDI[0x11]);
    return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  }
  return (undefined4)FUN_00b72260((void *)(DAT_016b3c04 + 0x54),*unaff_EDI);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e6c0 @ 0x00e7e6c0 (SporeApp(V2).c:1669954) [ci_lift, code_label, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e6c0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e7e782();
  int *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  
  in_EAX[7] = (int)((float)in_EAX[7] - param_1);
  uVar1 = FUN_00e59c10((int)in_EAX,param_1);
  if ((char)uVar1 == '\0') {
    FUN_00e7e130(param_1,'\0','\0');
    return;
  }
  iVar4 = 0;
  pfVar3 = (float *)(in_EAX + 3);
  do {
    if ((0.0 < *pfVar3) && (fVar5 = *pfVar3 - param_1, *pfVar3 = fVar5, fVar5 < 0.0)) {
      *pfVar3 = 0.0;
      uVar1 = FUN_00e7b540((int)in_EAX,iVar4,param_1);
      if ((char)uVar1 == '\0') goto LAB_00e7e782;
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar4 < 4);
  if ((0.0 < (float)in_EAX[7]) || (*(int *)(DAT_016b3c04 + 0x5198) == *in_EAX)) {
    uVar2 = FUN_00e7ba30(param_1);
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  else {
    in_EAX[7] = 0;
  }
LAB_00e7e782: ;
  FUN_00e7e130(param_1,'\0','\0');
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7e7f0 @ 0x00e7e7f0 (SporeApp(V2).c:1670014) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7e7f0_ghidra(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  extern uint LAB_00e7db80();
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  undefined4 uVar5;
  
  puVar3 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*param_1);
  puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  switch(param_1[2]) {
  case 2: ;
    puVar6 = puVar4;
    if ((float)puVar3[0x2e] < (float)puVar4[0x2e] || (float)puVar3[0x2e] == (float)puVar4[0x2e]) {
      puVar6 = puVar3;
    }
    fVar12 = (float)puVar6[0x2e];
    fVar9 = (float)param_1[10];
    fVar10 = (float)param_1[0xb];
    puVar3[0x71] = (uint)((float)puVar3[0x71] - (float)param_1[9] * 3.0 * fVar12);
    puVar3[0x72] = (uint)((float)puVar3[0x72] - fVar9 * 3.0 * fVar12);
    puVar3[0x73] = (uint)((float)puVar3[0x73] - fVar10 * 3.0 * fVar12);
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[0xb];
    puVar4[0x72] = (uint)((float)param_1[10] * 3.0 * fVar12 + (float)puVar4[0x72]);
    puVar4[0x73] = (uint)(fVar10 * 3.0 * fVar12 + (float)puVar4[0x73]);
    puVar4[0x71] = (uint)((float)puVar4[0x71] + fVar9 * 3.0 * fVar12);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 3: ;
    FUN_00e791a0(param_2);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 4: ;
    uVar13 = 0x1a;
    goto LAB_00e7ec8a;
  case 5: ;
    uVar13 = 0x1b;
LAB_00e7ec8a: ;
    FUN_00e70b20(puVar3,puVar4,param_1[3],param_1 + 9,uVar13);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 6: ;
    FUN_00e777a0(puVar3,puVar4,param_1[3],(float *)(param_1 + 6),param_1 + 9);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 7: ;
    FUN_00e7b470(puVar4,param_1[3],param_1 + 6);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 8: ;
    FUN_00e72360(puVar3,(int *)puVar4,param_1[3],param_1 + 6,param_1 + 9,1);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e876;
  case 9: ;
    uVar13 = param_1[3];
    if (*(char *)((int)puVar4 + 0x179) != '\0') {
      return;
    }
    if ((((*(char *)((int)puVar4 + 0x111) != '\x01') && (*(char *)((int)puVar4 + 0x17b) == '\0')) &&
        ((char)puVar3[0x5e] == '\0')) &&
       (uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4), (char)uVar5 == '\0')) {
      puVar6 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),*puVar3);
      fVar8 = FUN_00e6d200(puVar6,0,0xb,puVar6[0x6c]);
      fVar12 = (float)((float10)0.33333334 * fVar8);
      FUN_00e51ee0(1,(float)fVar8,*puVar3,*puVar4,uVar13,0xffffffff,3,puVar4[0x42],0,0,
                   (undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,0,0,0);
      FUN_00e528d0(&LAB_00e7db80);
      FUN_00e528f0(0,fVar12);
      uVar1 = *puVar4;
      puVar7 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*puVar3);
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      if (*(char *)((int)puVar7 + 0x112) != '\0') {
        return;
      }
      switch(puVar7[99]) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 0x12: ;
      case 0x13: ;
      case 0x14: ;
      case 0x15: ;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      case 0x1d: ;
      case 0x28: ;
      case 0x30: ;
      case 0x32: ;
      case 0x33: ;
        puVar7[99] = 0xb;
        FUN_00e57a10((int)puVar7,uVar13);
      }
      puVar3 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),uVar1);
      if (puVar3 == (uint *)0x0) {
        return;
      }
      *(undefined1 *)(puVar7 + 0x5e) = 1;
      *(undefined1 *)((int)puVar3 + 0x179) = 1;
      *(undefined1 *)((int)puVar3 + 0x17f) = 1;
      FUN_00409930(local_38);
      FUN_00e68000((int)puVar7,uVar13,local_38);
      if (fVar12 <= 0.0) {
        *(undefined1 *)(puVar3 + 1) = 1;
        FUN_00e62380(puVar7,uVar13,puVar3,local_38);
        return;
      }
      if (puVar3[0xdc] != 0) {
        FUN_00e59200(puVar3[0xdc]);
      }
      *(undefined1 *)(puVar3 + 1) = 1;
      FUN_00e5f4d0(*puVar3,0.0,fVar12);
      puVar7[0x5c] = uVar1;
      return;
    }
    goto LAB_00e7ef08;
  case 10: ;
    uVar5 = FUN_00e7e020(puVar3,(void *)param_1[3],2);
    if ((char)uVar5 != '\0') {
      return;
    }
LAB_00e7ef08: ;
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0xb: ;
    uVar5 = FUN_00e72910(puVar3,param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xc: ;
    uVar5 = FUN_00e727e0(param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xd: ;
    uVar5 = FUN_00e725c0(param_1[3]);
    cVar2 = (char)uVar5;
    break;
  case 0xe: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x25,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x25,&local_44);
    }
    goto LAB_00e7e84d;
  case 0xf: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x26,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x26,&local_44);
    }
  case 1: ;
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
    goto LAB_00e7e8be;
  case 0x10: ;
    uVar5 = FUN_00e57460((int)puVar3,(int *)puVar4);
    if ((char)uVar5 == '\0') {
      FUN_00e70a90(puVar3,param_1[3],0x27,param_1 + 9);
      local_44 = param_1[9] ^ 0x80000000;
      local_40 = param_1[10] ^ 0x80000000;
      local_3c = param_1[0xb] ^ 0x80000000;
      FUN_00e70a90(puVar4,param_1[4],0x27,&local_44);
    }
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0x11: ;
    uVar13 = *(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
    if ((int)uVar13 <= (int)(puVar4[0x51] + 2000)) {
      return;
    }
    puVar4[0x51] = uVar13;
    local_44 = param_1[9] ^ 0x80000000;
    local_40 = param_1[10] ^ 0x80000000;
    local_3c = param_1[0xb] ^ 0x80000000;
    FUN_00e7a7c0(puVar3,puVar4,&local_44,3,1,param_2);
    return;
  case 0x12: ;
    FUN_00e7b630(puVar4);
    FUN_00e67100(*param_1,param_1 + 6,(float)param_1[9],(float)param_1[10],(float)param_1[0xb],
                 (float)param_1[5],param_2);
    return;
  case 0x13: ;
    FUN_00e7b5d0((int)puVar3,puVar4);
    return;
  case 0x14: ;
    FUN_00e732d0(puVar3,puVar4,param_1[3],param_1[4],param_1 + 9);
    fVar12 = (float)param_1[5];
    fVar9 = (float)param_1[9];
    fVar10 = (float)param_1[10];
    fVar11 = (float)param_1[0xb];
LAB_00e7e8be: ;
    FUN_00e67100(*param_1,param_1 + 6,fVar9,fVar10,fVar11,fVar12,param_2);
    return;
  case 0x15: ;
    uVar5 = FUN_00e73140(puVar3,puVar4,param_1[3]);
    cVar2 = (char)uVar5;
    break;
  default: ;
    goto switchD_00e7e830_default;
  }
  if (cVar2 != '\0') {
switchD_00e7e830_default: ;
    return;
  }
LAB_00e7e84d: ;
  fVar12 = (float)param_1[5];
  fVar9 = (float)param_1[9];
  fVar10 = (float)param_1[10];
  fVar11 = (float)param_1[0xb];
LAB_00e7e876: ;
  FUN_00e67100(*param_1,param_1 + 6,fVar9,fVar10,fVar11,fVar12,param_2);
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f260 @ 0x00e7f260 (SporeApp(V2).c:1670314) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e7f260_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  uint *puVar1;
  uint *puVar2;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24 = StarGridCount(*(int *)(DAT_016b3c04 + 0x4104));
  puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_016b3c04 + 0x4104),&local_24);
  while (puVar1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*puVar1);
    if ((puVar2 != (uint *)0x0) &&
       (puVar1 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),puVar1[1]),
       puVar1 != (uint *)0x0)) {
      FUN_00e6d790(&local_1c);
      FUN_00e6d790(&local_20);
      if ((local_10 - local_4) * (local_10 - local_4) + (local_14 - local_8) * (local_14 - local_8)
          + (local_18 - local_c) * (local_18 - local_c) <
          (local_20 + local_1c) * (local_20 + local_1c)) {
        FUN_00e7f140(puVar2,puVar1,param_1);
      }
    }
    puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_016b3c04 + 0x4104),&local_24);
  }
  FUN_00e654d0();
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e7f3a0 @ 0x00e7f3a0 (SporeApp(V2).c:1670352) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e7f3a0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  *(undefined1 *)(DAT_016b3c04 + 0x51da) = 0;
  FUN_00e5ff70(param_1);
  pfVar1 = (float *)(DAT_016b3c04 + 0x14);
  if (*(float *)(DAT_016b3c04 + 0x14) == 0.0) {
    *(undefined4 *)(DAT_016b3c04 + 8) = *(undefined4 *)(DAT_016b3c04 + 0xc);
  }
  else {
    pfVar2 = (float *)(DAT_016b3c04 + 0x18);
    *pfVar2 = *(float *)(DAT_016b3c04 + 0x18) + param_1;
    fVar8 = *pfVar1;
    if (fVar8 < *pfVar2) {
      do {
        fVar9 = *pfVar2 - fVar8;
        *pfVar2 = fVar9;
        fVar8 = *pfVar1;
      } while (fVar8 < fVar9);
    }
    fVar7 = (float10)fsin(((float10)*pfVar2 / (float10)*pfVar1) * (float10)DAT_016b3dd0);
    *(float *)(DAT_016b3c04 + 8) =
         (float)(fVar7 * (float10)*(float *)(DAT_016b3c04 + 0x10) +
                (float10)*(float *)(DAT_016b3c04 + 0xc));
  }
  FUN_00e73e50(param_1);
  FUN_00e50810();
  FUN_00e59ee0(param_1);
  iVar3 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar3 == 1000) {
    puVar4 = &DAT_01483e58;
  }
  else {
    iVar6 = 0;
    if (-1 < iVar3) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar6 = iVar6 + 1;
      } while (*piVar5 <= iVar3);
    }
    puVar4 = &DAT_01483c0c + iVar6 * 7;
  }
  FUN_00e7d370((void *)*puVar4,(int *)(DAT_016b3c04 + 0x4128),0);
  FUN_00e87000();
  thunk_FUN_00bbb2e0(*(int **)(DAT_016b3c04 + 0x4104));
  FUN_00e52ae0();
  FUN_00e59e80();
  FUN_00e7e7a0(param_1);
  FUN_00e7c8c0(param_1);
  FUN_00e5af30();
  FUN_00e7ad70();
  FUN_00e7f260(param_1);
  FUN_00e5d5b0(param_1);
  FUN_00e78d10();
  FUN_00e697e0(param_1);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3dd0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e80660 @ 0x00e80660 (SporeApp(V2).c:1670936) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e80660_ghidra(undefined4 param_1)
{
  int iVar1;
  
  if (*(char *)(DAT_016b3c04 + 0x410c) != '\0') {
    return (undefined4)FUN_00e7fd00(0,0,0,0,'\x01',param_1,'\0');
  }
  iVar1 = SP_sGetFoodProgressionByNumber(param_1);
  return (undefined4)FUN_00e7fd00(iVar1,iVar1,0,0,'\0',0,'\0');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e806b0 @ 0x00e806b0 (SporeApp(V2).c:1670952) [ci_lift, regvars, reloc_const, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e806b0_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float unaff_ESI;
  float fVar5;
  float local_8;
  
  FUN_00e84bf0();
  iVar3 = *(int *)(DAT_016b3c04 + 0x51e0);
  if (iVar3 == 0) {
    if ((*(int *)(DAT_016b3c04 + 0x515c) == 0) && (param_1 != 0.0)) {
      *(int *)(DAT_016b3c04 + 0x5160) = *(int *)(DAT_016b3c04 + 0x5160) + 1;
      fVar5 = param_2 * 1000.0;
      FUN_00e82de0((int)ROUND(fVar5),(int)ROUND(param_1 * 1000.0));
      iVar3 = FUN_00b3d4d0();
      fVar4 = (float)(int)ROUND(param_1 * 1000.0);
      fVar5 = (float)(int)ROUND(fVar5);
      (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4));
      iVar3 = FUN_00b3d3f0();
      (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), (int)ROUND(fVar4),(int)ROUND(unaff_ESI));
      piVar2 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
      *piVar2 = *piVar2 + (int)ROUND(fVar5);
      FUN_00e5b790(fVar4);
      FUN_00e7f3a0(fVar4);
      if (*(char *)(DAT_016b3c04 + 0x51d8) == '\x01') {
        iVar3 = *(int *)(DAT_016b3c04 + 0x5190);
        cVar1 = *(char *)(DAT_016b3c04 + 0x51d9);
        FUN_00e7fd00(*(int *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20),
                     *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28),
                     *(char *)(DAT_016b3c04 + 0x410c),*(undefined4 *)(DAT_016b3c04 + 0x4110),'\0');
        if (cVar1 == '\x01') {
          FUN_00e7f550();
        }
        FUN_00e7f3a0(fVar4);
      }
      FUN_00e73f60();
      FUN_00e53b00(fVar4);
      FUN_00e600a0(fVar4,'\0');
      FUN_00e6c9f0(fVar4);
      return;
    }
    iVar3 = FUN_00b3d4d0();
    fVar4 = (float)(int)ROUND(param_2 * 1000.0);
    (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), fVar4,0,param_2 * 1000.0);
    iVar3 = FUN_00b3d3f0();
    (**(code **)(*(int *)(iVar3 + 4) + 0x38))((void *)(iVar3 + 4), (int)ROUND(fVar4),0);
    FUN_006ffe00(&DAT_016b3cb8,((int)GIMG(0x16b4378)));
    FUN_00e600a0(local_8,'\x01');
    FUN_00e6c9f0(local_8);
  }
  else if (param_1 != 0.0) {
    if (iVar3 == 1) {
      cVar1 = FUN_00e82c70();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_0067dd20();
                    // WARNING: Could not recover jumptable at 0x00e8072f. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
        return;
      }
    }
    else if (iVar3 == 2) {
      cVar1 = FUN_00e82c70();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_0067de20();
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &DAT_014137f8);
        return;
      }
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e80ba0 @ 0x00e80ba0 (SporeApp(V2).c:1671111) [ci_lift, code_label, frame, global_type_by_use, vcall_this]
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(float *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(float *)GIMG(0x15a7d44))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e80ba0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00e75c20();
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
  
  iStack_30 = 0xe80bac;
  piVar1 = (int *)SP_MessageServer();
  iStack_30 = 0xe80bb5;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  iStack_30 = 0xe80bba;
  piVar1 = (int *)SP_MessageServer();
  iStack_30 = 0;
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), &LAB_00e75c20,0,0x4471c60,0);
  *(undefined4 *)(DAT_016b3c04 + 0x5194) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5198) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x5168) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x5169) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x515c) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5160) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x516c) = 0;
  FUN_00e86ad0();
  iVar2 = FUN_00e86a50();
  *(int *)(DAT_016b3c04 + 0x40fc) = iVar2;
  iVar2 = FUN_00e86a50();
  *(int *)(DAT_016b3c04 + 0x4100) = iVar2;
  puVar3 = thunk_FUN_00bbb400(0x1000,0x1000);
  *(uint **)(DAT_016b3c04 + 0x4104) = puVar3;
  *(undefined1 *)(DAT_016b3c04 + 0x5148) = 0;
  iVar2 = DAT_016b3c04;
  *(undefined4 *)(DAT_016b3c04 + 0x514c) = 0x3f000000;
  *(undefined4 *)(DAT_016b3c04 + 0x5154) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x5150) = *(undefined4 *)(iVar2 + 0x514c);
  *(undefined1 *)(DAT_016b3c04 + 0x518c) = 0;
  FUN_00b72080((void *)(DAT_016b3c04 + 0x8c),0x4c,0x800);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x1c),0x398,0x1000);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x38),0x304,0x200);
  FUN_00b72080((void *)(DAT_016b3c04 + 0x54),0x7c,0x200);
  FUN_00b72080((void *)(DAT_016b3c04 + 0xc4),0x40,0x800);
  FUN_00b72080((void *)(DAT_016b3c04 + 0xa8),0x48,0x200);
  piVar1 = DAT_016b3de0;
  if (DAT_016b3de0 == (int *)0x0) {
    piVar4 = FUN_00e61630();
    piVar1 = *(int **)(DAT_016b3c04 + 0x5190);
    puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5190);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *puVar5 = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    piVar4 = *(int **)(DAT_016b3c04 + 0x5190);
    puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5190);
    if (DAT_016b3de0 != piVar4) {
      (**(code **)*DAT_016b3de0)((void *)(DAT_016b3de0));
      *puVar5 = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    *(undefined1 *)(DAT_016b3c04 + 0x51da) = 1;
  }
  piVar1 = DAT_016b3de0;
  if (DAT_016b3de0 != (int *)0x0) {
    DAT_016b3de0 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e5d500((undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10));
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe9) == '\0') {
    FUN_00e52c00();
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe9) = 1;
  }
  FUN_00743b50(&iStack_30);
  iVar2 = FUN_00e4ce40(&iStack_30);
  *(undefined4 *)(DAT_016b3c04 + 0x4114) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(DAT_016b3c04 + 0x4118) = *(undefined4 *)(iVar2 + 0x18);
  FUN_00e5f360();
  DAT_016b3c94 = DAT_015a7d3c + 10.0;
  DAT_016b3c88 = DAT_015a7d3c - 10.0;
  DAT_016b3c98 = DAT_015a7d40 + 7.5;
  DAT_016b3c8c = DAT_015a7d40 + -7.5;
  DAT_016b3c90 = DAT_015a7d44 + 0.0;
  DAT_016b3c9c = DAT_015a7d44 + 0.0;
  iVar2 = FUN_00e4ecc0();
  *(int *)(DAT_016b3c04 + 0x4108) = iVar2;
  iVar2 = *(int *)(DAT_016b3c04 + 0x5190);
  FUN_00e7fd00(*(int *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(char *)(DAT_016b3c04 + 0x410c),
               *(undefined4 *)(DAT_016b3c04 + 0x4110),*(int *)(iVar2 + 0x1c) == 0);
  *(undefined4 *)(DAT_016b3c04 + 0x4124) = 0x14;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator/cCollectableItems",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00597e00(puVar5);
  }
  FUN_00599440(piVar1,(int *)0x0,0,DAT_0150d6d8);
  *(undefined1 *)(piVar1 + 3) = 0;
  piVar4 = *(int **)(DAT_016b3c04 + 0x5164);
  puVar5 = (undefined4 *)(DAT_016b3c04 + 0x5164);
  if (piVar1 != piVar4) {
    (**(code **)*piVar1)((void *)(piVar1));
    *puVar5 = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00e4fac0(*(int *)(DAT_016b3c04 + 0x5190) + 0x34);
  *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
  *(undefined4 *)(DAT_016b3c04 + 0x51b8) = 0;
  fVar6 = FUN_00e52b70();
  *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar6;
  *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51c4) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51c8) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51d0) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51cc) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51db) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  *(undefined4 *)(DAT_016b3c04 + 0x51e0) = 0;
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),1);
  iVar2 = FUN_00b3d400();
  if (iVar2 != 0) {
    uVar7 = 1;
    this = (void *)FUN_00b3d400();
    FUN_00e14c10(this,uVar7);
  }
  FUN_00e82130(&iStack_30);
  return;
}
#undef iStack_30
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(undefined4 *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(undefined4 *)GIMG(0x15a7d44))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e819b0 @ 0x00e819b0 (SporeApp(V2).c:1671561) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int *)GIMG(0x16b3de0))
void FUN_00e819b0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  extern uint LAB_00e7f960();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define pwStack_28 GHIDRA_FVAR(wchar_t *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pcStack_20 GHIDRA_FVAR(char *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pcStack_14 GHIDRA_FVAR(char *, 0x14)
  
  *(undefined1 *)(DAT_016b3c04 + 0x4121) = 1;
  pcStack_14 = (char *)0xe819c9;
  FUN_00e4cde0();
  pcStack_14 = (char *)0xe819ce;
  FUN_00e5dba0();
  pcStack_14 = (char *)0xe819d3;
  piVar1 = (int *)FUN_0067ddd0();
  pcStack_14 = "CellPreloadedEffectsWorld";
  uStack_18 = 0x1010051;
  uStack_1c = 0xe819e6;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x50);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x50);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      uStack_1c = 0xe81a04;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      uStack_1c = 0xe81a14;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_1c = 0xe81a19;
  piVar1 = (int *)SP_ModelManager();
  uStack_1c = 0;
  pcStack_20 = "CellPreloadedModelWorld";
  uStack_24 = 0x1010050;
  pwStack_28 = (wchar_t *)0xe81a2e;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x54);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x54);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      pwStack_28 = (wchar_t *)0xe81a4c;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      pwStack_28 = (wchar_t *)0xe81a5c;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pwStack_28 = (wchar_t *)0xe81a61;
  piVar1 = (int *)FUN_0067cb20();
  pwStack_28 = L"CellGame-Preloaded";
  iStack_2c = 0xe81a6f;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  piVar1 = *(int **)(DAT_016b3c08 + 0x58);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x58);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      iStack_2c = 0xe81a8d;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 != (int *)0x0) {
      iStack_2c = 0xe81a9d;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iStack_2c = 0;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x58)), *(undefined4 *)(DAT_016b3c08 + 0x54),1,0,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x58)), *(undefined4 *)(DAT_016b3c08 + 0x50));
  FUN_00e666f0();
  FUN_00e511b0();
  FUN_00743b50(&iStack_2c);
  iVar3 = FUN_00e4ce40(&iStack_2c);
  FUN_00e67610(*(uint **)(iVar3 + 0x3c));
  FUN_00e67610(*(uint **)(iVar3 + 0x40));
  FUN_00e82130(&iStack_2c);
  FUN_00e67670();
  piVar1 = DAT_016b3de0;
  if (param_1 != '\0') {
    piVar2 = *(int **)(DAT_016b3c04 + 0x5190);
    if (piVar2 != DAT_016b3de0) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      DAT_016b3de0 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_00e54270();
  FUN_00e80ba0();
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), FUN_00e809a0,0,0x30c11c7,0,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), &LAB_00e7f960,0,0x445f729,0,0);
  return;
}
#undef iStack_2c
#undef pwStack_28
#undef uStack_24
#undef pcStack_20
#undef uStack_1c
#undef uStack_18
#undef pcStack_14
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int * *)GIMG(0x16b3de0))

// FUN_00e81ba0 @ 0x00e81ba0 (SporeApp(V2).c:1671673) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e81ba0_ghidra(void)
{
  extern uint LAB_00e7f960();
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &LAB_00e7f960,0x445f729,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), FUN_00e809a0,0x30c11c7,0xffffd8f1);
  FUN_00e7f9b0();
  FUN_00e548d0();
  FUN_00e66980();
  FUN_00e661c0(DAT_016b3c08);
  (**(code **)(*(int *)DAT_016b3c08[0x16] + 0x20))();
  piVar1 = (int *)DAT_016b3c08[0x16];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x16] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x1010051);
  piVar1 = (int *)DAT_016b3c08[0x14];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x14] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)SP_ModelManager();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x1010050);
  piVar1 = (int *)DAT_016b3c08[0x15];
  if (piVar1 != (int *)0x0) {
    DAT_016b3c08[0x15] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e4ce20();
  *(undefined1 *)(DAT_016b3c04 + 0x4121) = 0;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00f0a440 @ 0x00f0a440 (SporeApp(V2).c:1756742) [ci_lift, frame, partial_var, reloc_const, vcall_this]
#undef DAT_015ad540
#define DAT_015ad540 (*(int *)GIMG(0x15ad540))
void FUN_00f0a440_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
#define uStack_b GHIDRA_FVAR(undefined3, 0xb)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = FUN_00b3d380();
  if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if ((iVar3 != 0) && (piVar1 = (int *)(iVar3 + 0xc0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
        piStack_10 = (int *)0x0;
        uVar4 = FUN_00f09fc0(piVar1,&piStack_10,&piStack_8);
        piVar7 = piStack_10;
        cStack_c = CONCAT31(uStack_b,(char)uVar4);
        if (piStack_10 != (int *)0x0) {
          FUN_00f07fd0(piStack_10,(uint)piStack_8,(char)uVar4);
        }
        FUN_00f0a1e0((uint)piVar7);
        FUN_00594410(&DAT_015ad538,(int *)&piStack_8);
        piVar7 = piStack_8;
        piVar6 = piStack_4;
        if (piStack_8 != *(int **)(PTR_DAT_015ad53c + DAT_015ad540 * 4)) {
          do {
            if ((int *)*piVar7 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x17f243b);
            }
            cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            if (cVar2 == '\x01') {
              piVar6 = FUN_00f09170(&DAT_015ad538,(int *)&piStack_8,piVar7,piVar6);
              piVar7 = (int *)*piVar6;
              piVar6 = (int *)piVar6[1];
            }
            else {
              for (piVar7 = (int *)piVar7[2]; piVar7 == (int *)0x0; piVar7 = (int *)*piVar7) {
                piVar7 = piVar6 + 1;
                piVar6 = piVar6 + 1;
              }
            }
          } while (piVar7 != *(int **)(PTR_DAT_015ad53c + DAT_015ad540 * 4));
        }
        FUN_007f63b0(((int)GIMG(0x16c7f30)));
                    // WARNING: Could not recover jumptable at 0x00f0a594. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
        return;
      }
                    // WARNING: Could not recover jumptable at 0x00f0a4a5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef piStack_10
#undef cStack_c
#undef uStack_b
#undef piStack_8
#undef piStack_4
#undef DAT_015ad540
#define DAT_015ad540 (*(uint *)GIMG(0x15ad540))

// FUN_00f0e380 @ 0x00f0e380 (SporeApp(V2).c:1759137) [ci_lift, frame, vcall_this]
void FUN_00f0e380_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  local_c = *(float *)(*(int *)(iVar4 + 0xb20) + 0x504);
  local_4 = *(undefined4 *)(*(int *)(iVar4 + 0xb20) + 0x50c);
  local_8 = 0x2f7d0004;
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x5c),0x3d99151);
  FUN_00807bb0(piVar5,&local_c,0xffffffff);
  if (*(int *)((int)this + 0x60) != 0) {
    iVar6 = FUN_00b3d300();
    puVar7 = (undefined4 *)FUN_00b1f9c0(iVar6);
    puVar1 = (undefined4 *)puVar7[1];
    for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar5 = (int *)*puVar7;
      cVar2 = (**(code **)(*piVar5 + 0xd0))((void *)(piVar5));
      if ((cVar2 != '\0') &&
         (piVar8 = (int *)FUN_00e24c90(*(void **)((int)this + 0x60),piVar5), piVar8 != (int *)0x0))
      {
        local_c = *(float *)(piVar5[0x2c8] + 0x504);
        local_4 = *(undefined4 *)(piVar5[0x2c8] + 0x50c);
        local_8 = 0x2f7d0004;
        (**(code **)(*piVar8 + 0x90))((void *)(piVar8), &local_c,0);
      }
    }
  }
  FUN_00d49450();
  if (param_1 == '\0') {
    bVar3 = FUN_00c0b7a0(iVar4);
    FUN_00d2e4a0((uint)!bVar3,'\0');
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0137ed40 @ 0x0137ed40 (SporeApp(V2).c:2470201)
#undef DAT_016b3c88
#undef DAT_016b3c8c
#undef DAT_016b3c90
#undef DAT_016b3c94
#undef DAT_016b3c98
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c8c (*(undefined4 *)GIMG(0x16b3c8c))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c94 (*(undefined4 *)GIMG(0x16b3c94))
#define DAT_016b3c98 (*(undefined4 *)GIMG(0x16b3c98))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_0137ed40(void)
{
  DAT_016b3c88 = 0x7f7fffff;
  DAT_016b3c8c = 0x7f7fffff;
  DAT_016b3c90 = 0x7f7fffff;
  DAT_016b3c94 = 0xff7fffff;
  DAT_016b3c98 = 0xff7fffff;
  DAT_016b3c9c = 0xff7fffff;
  return;
}
#undef DAT_016b3c88
#undef DAT_016b3c8c
#undef DAT_016b3c90
#undef DAT_016b3c94
#undef DAT_016b3c98
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c8c (*(float *)GIMG(0x16b3c8c))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c94 (*(float *)GIMG(0x16b3c94))
#define DAT_016b3c98 (*(float *)GIMG(0x16b3c98))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_0137edc0 @ 0x0137edc0 (SporeApp(V2).c:2470215)
#undef DAT_016b3ca0
#undef DAT_016b3ca4
#undef DAT_016b3cac
#undef DAT_016b3cb0
#define DAT_016b3ca0 (*(undefined4 *)GIMG(0x16b3ca0))
#define DAT_016b3ca4 (*(undefined4 *)GIMG(0x16b3ca4))
#define DAT_016b3cac (*(undefined4 *)GIMG(0x16b3cac))
#define DAT_016b3cb0 (*(undefined4 *)GIMG(0x16b3cb0))
void FUN_0137edc0(void)
{
  DAT_016b3ca0 = 0x7f7fffff;
  DAT_016b3ca4 = 0x7f7fffff;
  DAT_016b3ca8 = 0x7f7fffff;
  DAT_016b3cac = 0xff7fffff;
  DAT_016b3cb0 = 0xff7fffff;
  DAT_016b3cb4 = 0xff7fffff;
  return;
}
#undef DAT_016b3ca0
#undef DAT_016b3ca4
#undef DAT_016b3cac
#undef DAT_016b3cb0
#define DAT_016b3ca0 (*(float *)GIMG(0x16b3ca0))
#define DAT_016b3ca4 (*(float *)GIMG(0x16b3ca4))
#define DAT_016b3cac (*(float *)GIMG(0x16b3cac))
#define DAT_016b3cb0 (*(float *)GIMG(0x16b3cb0))

// FUN_0137f950 @ 0x0137f950 (SporeApp(V2).c:2470310)
#undef _DAT_015a8448
#undef _DAT_015a844c
#undef _DAT_015a8450
#undef _DAT_015a8454
#undef _DAT_015a8458
#undef _DAT_015a845c
#undef _DAT_015a8460
#undef _DAT_015a8464
#undef _DAT_015a8468
#undef _DAT_015a846c
#undef _DAT_015a8470
#undef _DAT_015a8474
#undef _DAT_015a8478
#undef _DAT_015a847c
#undef _DAT_015a8480
#undef _DAT_015a8484
#undef _DAT_015a8488
#undef _DAT_015a848c
#undef _DAT_015a8490
#undef _DAT_015a8494
#undef _DAT_015a8498
#undef _DAT_015a849c
#undef _DAT_015a84a0
#undef _DAT_015a84a4
#undef _DAT_015a84a8
#undef _DAT_015a84ac
#undef _DAT_015a84b0
#undef _DAT_015a84b4
#undef _DAT_015a84b8
#undef _DAT_015a84bc
#undef _DAT_015a84c0
#undef _DAT_015a84c4
#undef _DAT_015a84c8
#undef _DAT_015a84cc
#undef _DAT_015a84d0
#undef _DAT_015a84d4
#undef _DAT_015a84d8
#undef _DAT_015a84dc
#undef _DAT_015a84e0
#undef _DAT_015a84e4
#undef _DAT_015a84e8
#undef _DAT_015a84ec
#undef _DAT_015a84f0
#undef _DAT_015a84f4
#undef _DAT_015a84f8
#undef _DAT_015a84fc
#undef _DAT_015a8500
#undef _DAT_015a8504
#undef _DAT_015a8508
#undef _DAT_015a850c
#undef _DAT_015a8510
#undef _DAT_015a8514
#undef _DAT_015a8518
#undef _DAT_015a851c
#undef _DAT_015a8520
#undef _DAT_015a8524
#undef _DAT_015a8528
#undef _DAT_015a852c
#define _DAT_015a8448 (*(undefined4 *)GIMG(0x15a8448))
#define _DAT_015a844c (*(undefined4 *)GIMG(0x15a844c))
#define _DAT_015a8450 (*(undefined4 *)GIMG(0x15a8450))
#define _DAT_015a8454 (*(undefined4 *)GIMG(0x15a8454))
#define _DAT_015a8458 (*(undefined4 *)GIMG(0x15a8458))
#define _DAT_015a845c (*(undefined4 *)GIMG(0x15a845c))
#define _DAT_015a8460 (*(undefined4 *)GIMG(0x15a8460))
#define _DAT_015a8464 (*(undefined4 *)GIMG(0x15a8464))
#define _DAT_015a8468 (*(undefined4 *)GIMG(0x15a8468))
#define _DAT_015a846c (*(undefined4 *)GIMG(0x15a846c))
#define _DAT_015a8470 (*(undefined4 *)GIMG(0x15a8470))
#define _DAT_015a8474 (*(undefined4 *)GIMG(0x15a8474))
#define _DAT_015a8478 (*(undefined4 *)GIMG(0x15a8478))
#define _DAT_015a847c (*(undefined4 *)GIMG(0x15a847c))
#define _DAT_015a8480 (*(undefined4 *)GIMG(0x15a8480))
#define _DAT_015a8484 (*(undefined4 *)GIMG(0x15a8484))
#define _DAT_015a8488 (*(undefined4 *)GIMG(0x15a8488))
#define _DAT_015a848c (*(undefined4 *)GIMG(0x15a848c))
#define _DAT_015a8490 (*(undefined4 *)GIMG(0x15a8490))
#define _DAT_015a8494 (*(undefined4 *)GIMG(0x15a8494))
#define _DAT_015a8498 (*(undefined4 *)GIMG(0x15a8498))
#define _DAT_015a849c (*(undefined4 *)GIMG(0x15a849c))
#define _DAT_015a84a0 (*(undefined4 *)GIMG(0x15a84a0))
#define _DAT_015a84a4 (*(undefined4 *)GIMG(0x15a84a4))
#define _DAT_015a84a8 (*(undefined4 *)GIMG(0x15a84a8))
#define _DAT_015a84ac (*(undefined4 *)GIMG(0x15a84ac))
#define _DAT_015a84b0 (*(undefined4 *)GIMG(0x15a84b0))
#define _DAT_015a84b4 (*(undefined4 *)GIMG(0x15a84b4))
#define _DAT_015a84b8 (*(undefined4 *)GIMG(0x15a84b8))
#define _DAT_015a84bc (*(undefined4 *)GIMG(0x15a84bc))
#define _DAT_015a84c0 (*(undefined4 *)GIMG(0x15a84c0))
#define _DAT_015a84c4 (*(undefined4 *)GIMG(0x15a84c4))
#define _DAT_015a84c8 (*(undefined4 *)GIMG(0x15a84c8))
#define _DAT_015a84cc (*(undefined4 *)GIMG(0x15a84cc))
#define _DAT_015a84d0 (*(undefined4 *)GIMG(0x15a84d0))
#define _DAT_015a84d4 (*(undefined4 *)GIMG(0x15a84d4))
#define _DAT_015a84d8 (*(undefined4 *)GIMG(0x15a84d8))
#define _DAT_015a84dc (*(undefined4 *)GIMG(0x15a84dc))
#define _DAT_015a84e0 (*(undefined4 *)GIMG(0x15a84e0))
#define _DAT_015a84e4 (*(undefined4 *)GIMG(0x15a84e4))
#define _DAT_015a84e8 (*(undefined4 *)GIMG(0x15a84e8))
#define _DAT_015a84ec (*(undefined4 *)GIMG(0x15a84ec))
#define _DAT_015a84f0 (*(undefined4 *)GIMG(0x15a84f0))
#define _DAT_015a84f4 (*(undefined4 *)GIMG(0x15a84f4))
#define _DAT_015a84f8 (*(undefined4 *)GIMG(0x15a84f8))
#define _DAT_015a84fc (*(undefined4 *)GIMG(0x15a84fc))
#define _DAT_015a8500 (*(undefined4 *)GIMG(0x15a8500))
#define _DAT_015a8504 (*(undefined4 *)GIMG(0x15a8504))
#define _DAT_015a8508 (*(undefined4 *)GIMG(0x15a8508))
#define _DAT_015a850c (*(undefined4 *)GIMG(0x15a850c))
#define _DAT_015a8510 (*(undefined4 *)GIMG(0x15a8510))
#define _DAT_015a8514 (*(undefined4 *)GIMG(0x15a8514))
#define _DAT_015a8518 (*(undefined4 *)GIMG(0x15a8518))
#define _DAT_015a851c (*(undefined4 *)GIMG(0x15a851c))
#define _DAT_015a8520 (*(undefined4 *)GIMG(0x15a8520))
#define _DAT_015a8524 (*(undefined4 *)GIMG(0x15a8524))
#define _DAT_015a8528 (*(undefined4 *)GIMG(0x15a8528))
#define _DAT_015a852c (*(undefined4 *)GIMG(0x15a852c))
void FUN_0137f950(void)
{
  _DAT_015a8448 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_creature_impact",0x811c9dc5,1);
  _DAT_015a844c = "cell_collision_creature_creature_impact";
  _DAT_015a8450 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_creature_drag",0x811c9dc5,1);
  _DAT_015a8454 = "cell_collision_creature_creature_drag";
  _DAT_015a8458 = 2;
  _DAT_015a845c = 1;
  _DAT_015a8460 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_plant_impact",0x811c9dc5,1);
  _DAT_015a8464 = "cell_collision_creature_plant_impact";
  _DAT_015a8468 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_plant_drag",0x811c9dc5,1);
  _DAT_015a846c = "cell_collision_creature_plant_drag";
  _DAT_015a8470 = 2;
  _DAT_015a8474 = 2;
  _DAT_015a8478 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_plant_impact",0x811c9dc5,1);
  _DAT_015a847c = "cell_collision_plant_plant_impact";
  _DAT_015a8480 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_plant_drag",0x811c9dc5,1);
  _DAT_015a8484 = "cell_collision_plant_plant_drag";
  _DAT_015a8488 = 3;
  _DAT_015a848c = 1;
  _DAT_015a8490 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_rock_impact",0x811c9dc5,1);
  _DAT_015a8494 = "cell_collision_creature_rock_impact";
  _DAT_015a8498 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_rock_drag",0x811c9dc5,1);
  _DAT_015a849c = "cell_collision_creature_rock_drag";
  _DAT_015a84a0 = 3;
  _DAT_015a84a4 = 2;
  _DAT_015a84a8 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_rock_impact",0x811c9dc5,1);
  _DAT_015a84ac = "cell_collision_plant_rock_impact";
  _DAT_015a84b0 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_rock_drag",0x811c9dc5,1);
  _DAT_015a84b4 = "cell_collision_plant_rock_drag";
  _DAT_015a84b8 = 3;
  _DAT_015a84bc = 3;
  _DAT_015a84c0 = EA_Hash_FNV1_String8((byte *)"cell_collision_rock_rock_impact",0x811c9dc5,1);
  _DAT_015a84c4 = "cell_collision_rock_rock_impact";
  _DAT_015a84c8 = EA_Hash_FNV1_String8((byte *)"cell_collision_rock_rock_drag",0x811c9dc5,1);
  _DAT_015a84cc = "cell_collision_rock_rock_drag";
  _DAT_015a84d0 = 4;
  _DAT_015a84d4 = 1;
  _DAT_015a84d8 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_bubble_impact",0x811c9dc5,1);
  _DAT_015a84dc = "cell_collision_creature_bubble_impact";
  _DAT_015a84e0 = EA_Hash_FNV1_String8((byte *)"cell_collision_creature_bubble_drag",0x811c9dc5,1);
  _DAT_015a84e4 = "cell_collision_creature_bubble_drag";
  _DAT_015a84e8 = 4;
  _DAT_015a84ec = 2;
  _DAT_015a84f0 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_bubble_impact",0x811c9dc5,1);
  _DAT_015a84f4 = "cell_collision_plant_bubble_impact";
  _DAT_015a84f8 = EA_Hash_FNV1_String8((byte *)"cell_collision_plant_bubble_drag",0x811c9dc5,1);
  _DAT_015a84fc = "cell_collision_plant_bubble_drag";
  _DAT_015a8500 = 4;
  _DAT_015a8504 = 3;
  _DAT_015a8508 = EA_Hash_FNV1_String8((byte *)"cell_collision_rock_bubble_impact",0x811c9dc5,1);
  _DAT_015a850c = "cell_collision_rock_bubble_impact";
  _DAT_015a8510 = EA_Hash_FNV1_String8((byte *)"cell_collision_rock_bubble_drag",0x811c9dc5,1);
  _DAT_015a8514 = "cell_collision_rock_bubble_drag";
  _DAT_015a8518 = 4;
  _DAT_015a851c = 4;
  _DAT_015a8520 = EA_Hash_FNV1_String8((byte *)"cell_collision_bubble_bubble_impact",0x811c9dc5,1);
  _DAT_015a8524 = "cell_collision_bubble_bubble_impact";
  _DAT_015a8528 = EA_Hash_FNV1_String8((byte *)"cell_collision_bubble_bubble_drag",0x811c9dc5,1);
  _DAT_015a852c = "cell_collision_bubble_bubble_drag";
  return;
}
#undef _DAT_015a8448
#undef _DAT_015a844c
#undef _DAT_015a8450
#undef _DAT_015a8454
#undef _DAT_015a8458
#undef _DAT_015a845c
#undef _DAT_015a8460
#undef _DAT_015a8464
#undef _DAT_015a8468
#undef _DAT_015a846c
#undef _DAT_015a8470
#undef _DAT_015a8474
#undef _DAT_015a8478
#undef _DAT_015a847c
#undef _DAT_015a8480
#undef _DAT_015a8484
#undef _DAT_015a8488
#undef _DAT_015a848c
#undef _DAT_015a8490
#undef _DAT_015a8494
#undef _DAT_015a8498
#undef _DAT_015a849c
#undef _DAT_015a84a0
#undef _DAT_015a84a4
#undef _DAT_015a84a8
#undef _DAT_015a84ac
#undef _DAT_015a84b0
#undef _DAT_015a84b4
#undef _DAT_015a84b8
#undef _DAT_015a84bc
#undef _DAT_015a84c0
#undef _DAT_015a84c4
#undef _DAT_015a84c8
#undef _DAT_015a84cc
#undef _DAT_015a84d0
#undef _DAT_015a84d4
#undef _DAT_015a84d8
#undef _DAT_015a84dc
#undef _DAT_015a84e0
#undef _DAT_015a84e4
#undef _DAT_015a84e8
#undef _DAT_015a84ec
#undef _DAT_015a84f0
#undef _DAT_015a84f4
#undef _DAT_015a84f8
#undef _DAT_015a84fc
#undef _DAT_015a8500
#undef _DAT_015a8504
#undef _DAT_015a8508
#undef _DAT_015a850c
#undef _DAT_015a8510
#undef _DAT_015a8514
#undef _DAT_015a8518
#undef _DAT_015a851c
#undef _DAT_015a8520
#undef _DAT_015a8524
#undef _DAT_015a8528
#undef _DAT_015a852c
