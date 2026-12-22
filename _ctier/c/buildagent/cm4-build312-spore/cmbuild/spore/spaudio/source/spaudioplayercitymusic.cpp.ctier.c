/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eacdb0 @ 0x00eacdb0 (SporeApp(V2).c:1696417) [ci_lift]
bool FUN_00eacdb0_ghidra(void *this, uint param_1)
{
  uint uVar1;
  bool bVar2;
  
  if (*(int *)((int)this + 0x1c4) != 0) {
    FUN_005ca880();
  }
  bVar2 = *(uint *)((int)this + 0x1c4) != param_1;
  uVar1 = -(uint)bVar2 & param_1;
  *(uint *)((int)this + 0x1c4) = uVar1;
  if (uVar1 != 0) {
    FUN_005ca880();
  }
  return bVar2;
}

// FUN_00eace30 @ 0x00eace30 (SporeApp(V2).c:1696437) [ci_lift]
bool FUN_00eace30_ghidra(void *this, uint param_1)
{
  bool bVar1;
  
  bVar1 = *(uint *)((int)this + 0x1c8) != param_1;
  if (!bVar1) {
    FUN_005ca880();
  }
  *(uint *)((int)this + 0x1c8) = -(uint)bVar1 & param_1;
  if ((-(uint)bVar1 & param_1) != 0) {
    FUN_005ca880();
  }
  return bVar1;
}

// FUN_00eaceb0 @ 0x00eaceb0 (SporeApp(V2).c:1696457) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00eaceb0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x4b64ae20);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x4c73746a);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eacf10 @ 0x00eacf10 (SporeApp(V2).c:1696476) [ci_lift, vcall_this]
void FUN_00eacf10_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,0x4405c487);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,0x4c73746a);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return;
}

// FUN_00eacf70 @ 0x00eacf70 (SporeApp(V2).c:1696493) [ci_lift]
void FUN_00eacf70_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x101) != param_1) {
    FUN_005ca880();
  }
  *(char *)((int)this + 0x101) = param_1;
  return;
}

// FUN_00eacff0 @ 0x00eacff0 (SporeApp(V2).c:1696521) [ci_lift]
void FUN_00eacff0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(int *)((int)this + 0x10c) != 0) && (param_1 != *(char *)((int)this + 0x100))) {
    FUN_00a37290();
    *(char *)((int)this + 0x100) = param_1;
    if (param_1 != '\0') {
      FUN_0093a2e0((uint *)((int)this + 0x160));
      return;
    }
    FUN_00435480((uint *)((int)this + 0x160));
  }
  return;
}

// FUN_00ead090 @ 0x00ead090 (SporeApp(V2).c:1696558) [ci_lift]
void FUN_00ead090_ghidra(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)(*(int *)((int)this + 0x198) + param_1 * 4) = param_2;
  FUN_005ca880();
  return;
}

// FUN_00ead0c0 @ 0x00ead0c0 (SporeApp(V2).c:1696568) [ci_lift, regvars, vcall_this]
void FUN_00ead0c0_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  
  pfVar1 = (float *)(*(int *)((int)this + 0x1e0) + param_1 * 4);
  *(float *)((int)this + 0x150) = (param_2 - *pfVar1) + *(float *)((int)this + 0x150);
  *pfVar1 = param_2;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xe7b72656);
    fVar2 = (float)param_1;
    if (param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xc309bcc9);
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_ESI);
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  }
  return;
}

// FUN_00ead1a0 @ 0x00ead1a0 (SporeApp(V2).c:1696602) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ead1a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float fVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  uint uVar3;
  uint uVar4;
  uint unaff_EDI;
  undefined4 uVar5;
  
  if (*(int *)((int)this + 0x10c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar4 = 0;
  if (param_1 == '\0') {
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x114) + uVar4 * 4) != 0) {
          FUN_005ca880();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
    if (*(int *)((int)this + 0x1c4) != 0) {
      FUN_005ca880();
    }
    if (*(int *)((int)this + 0x1c8) != 0) {
      FUN_005ca880();
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xead8248);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    uVar5 = 0x6c3a5e1c;
  }
  else {
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x114) + uVar4 * 4) != 0) {
          FUN_005ca880();
          FUN_005ca880();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
    if (*(int *)((int)this + 0x1c4) != 0) {
      FUN_005ca880();
    }
    if (*(int *)((int)this + 0x1c8) != 0) {
      FUN_005ca880();
    }
    uVar4 = 0;
    do {
      uVar5 = *(undefined4 *)((int)&DAT_0148840c + uVar4);
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,uVar5);
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EDI);
        (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0xc);
    uVar4 = 0;
    uVar3 = *(int *)((int)this + 0x1d0) - *(int *)((int)this + 0x1cc) >> 2;
    if (uVar3 != 0) {
      do {
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xe7b72656);
          fVar1 = (float)(int)uVar4;
          if ((int)uVar4 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,fVar1);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
          unaff_EDI = uVar4;
        }
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xfe31e5d9);
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EDI);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xc309bcc9);
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_EBX);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xead8248);
      fVar1 = (float)(int)uVar3;
      if ((int)uVar3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,fVar1);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    if (*(char *)((int)this + 0x101) == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0x6c3a5e1c);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0x3f800000);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    uVar5 = 0x4b64ae20;
  }
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,uVar5);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0);
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ead7b0 @ 0x00ead7b0 (SporeApp(V2).c:1696782) [ci_lift]
void FUN_00ead7b0_ghidra(void *param_1)
{
  int *piVar1;
  
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    FUN_00ead1a0(param_1,'\0');
    FUN_00572020();
    *(undefined4 *)((int)param_1 + 0x10c) = 0;
    piVar1 = *(int **)((int)param_1 + 0x208);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x208) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x20c),*(int *)((int)param_1 + 0x210),
                   *(uint *)((int)param_1 + 0x214),*(undefined4 *)((int)param_1 + 0x218));
    }
  }
  return;
}

// FUN_00ead870 @ 0x00ead870 (SporeApp(V2).c:1696826) [vcall_this]
void FUN_00ead870(void *this, int param_1, int param_2)
{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  
  *(int *)(*(int *)((int)this + 0x1cc) + param_1 * 4) = param_2;
  puVar6 = *(uint **)((int)this + 0x74);
  uVar3 = 0;
  do {
    uVar4 = uVar3;
    if ((uint)(*(int *)(*(int *)((int)this + 0x1cc) + param_1 * 4) - *(int *)((int)this + 0x68)) %
        0xc == *puVar6) break;
    uVar3 = uVar3 + 1;
    puVar6 = puVar6 + 1;
    uVar4 = 0xffffffff;
  } while (uVar3 < 7);
  *(uint *)(*(int *)((int)this + 0x13c) + param_1 * 4) = uVar4;
  iVar1 = *(int *)((int)this + 0x13c);
  if (*(int *)(iVar1 + param_1 * 4) == -1) {
    uVar3 = 2;
  }
  else if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)(*(int *)(*(int *)((int)this + *(int *)(iVar1 + -4 + param_1 * 4) * 4 + 0x94) +
                           *(int *)(iVar1 + param_1 * 4) * 4) == 0);
  }
  *(uint *)(*(int *)((int)this + 0x128) + param_1 * 4) = uVar3;
  uVar3 = param_1 + 1;
  if (uVar3 < (uint)(*(int *)((int)this + 300) - *(int *)((int)this + 0x128) >> 2)) {
    if (*(int *)(*(int *)((int)this + 0x13c) + uVar3 * 4) == -1) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
      if (uVar3 != 0) {
        piVar5 = (int *)(*(int *)((int)this + 0x13c) + uVar3 * 4);
        uVar4 = (uint)(*(int *)(*(int *)((int)this + piVar5[-1] * 4 + 0x94) + *piVar5 * 4) == 0);
      }
    }
    *(uint *)(*(int *)((int)this + 0x128) + 4 + param_1 * 4) = uVar4;
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3cdd1a9);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a7,0xe7b72656);
    fVar2 = (float)param_1;
    if (param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 0x34753aa,fVar2);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3cdd1a9);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x34753a7,0xfe31e5d9);
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 0x34753aa,fVar2);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  return;
}

// FUN_00eadb30 @ 0x00eadb30 (SporeApp(V2).c:1696974) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00eadb30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0148843c;
  param_1[1] = &PTR_LAB_01488434;
  param_1[2] = &PTR_LAB_01488424;
  piVar1 = (int *)param_1[0x82];
  if (piVar1 != (int *)0x0) {
    param_1[0x82] = 0;
    FUN_00571db0(piVar1,param_1[0x83],param_1[0x84],param_1[0x85],param_1[0x86]);
  }
  piVar1 = (int *)param_1[0x7d];
  if (piVar1 != (int *)0x0) {
    param_1[0x7d] = 0;
    FUN_00571db0(piVar1,param_1[0x7e],param_1[0x7f],param_1[0x80],param_1[0x81]);
  }
  if (param_1[0x78] != 0) {
    FUN_00f47380(param_1[0x78]);
  }
  if (param_1[0x73] != 0) {
    FUN_00f47380(param_1[0x73]);
  }
  puVar4 = (undefined4 *)param_1[0x6e];
  while (puVar4 != param_1 + 0x6e) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  iVar3 = param_1[0x62];
  if ((2 < (int)(param_1[100] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x5e];
  if ((2 < (int)(param_1[0x60] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if (param_1[0x4f] != 0) {
    FUN_00f47380(param_1[0x4f]);
  }
  if (param_1[0x4a] != 0) {
    FUN_00f47380(param_1[0x4a]);
  }
  if (param_1[0x45] != 0) {
    FUN_00f47380(param_1[0x45]);
  }
  piVar1 = (int *)param_1[0x37];
  for (piVar5 = (int *)param_1[0x36]; piVar5 < piVar1; piVar5 = piVar5 + 0x1b) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5), 0);
  }
  if (param_1[0x36] != 0) {
    FUN_00f47380(param_1[0x36]);
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00eadd60 @ 0x00eadd60 (SporeApp(V2).c:1697052) [ci_lift, regvars, vcall_this]
void FUN_00eadd60_ghidra(void *this, int param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  *param_2 = 0;
  if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
    while( true ) {
      uVar1 = *param_2;
      if (param_1 == *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4)) break;
      *param_2 = uVar1 + 1;
      if ((uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2) <= *param_2) {
        FUN_00eada10((void *)((int)this + 0x1b8),&param_1);
        return;
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x114) + uVar1 * 4) = 0;
    uVar1 = *param_2;
    param_2 = (uint *)ghidra_f2p((float)(int)(uVar1 + 1));
    if ((int)(uVar1 + 1) < 0) {
      param_2 = (uint *)ghidra_f2p((ghidra_p2f((void *)(param_2)) + 4.2949673e+09));
    }
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xaa1b3b8d);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,unaff_ESI);
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    }
    *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + -1;
  }
  FUN_00eada10((void *)((int)this + 0x1b8),&param_1);
  return;
}

// SP_Audio_cPlayerCityMusic_SelectAmbience @ 0x00eae0f0 (SporeApp(V2).c:1697260) [ci_lift, regvars, vcall_this]
void FUN_00eae0f0_ghidra(void *this, int param_1, uint *param_2, int *param_3)
{
  uint uVar1;
  float fVar2;
  int *piVar3;
  int unaff_EBX;
  
  if (*(uint *)((int)this + 0x110) <
      (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2)) {
    *param_2 = 0;
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        uVar1 = *param_2;
        if (*(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) == 0) {
          *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) = param_1;
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x330df985);
            fVar2 = (float)param_1;
            if (param_1 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            unaff_EBX = param_1;
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x3fbc0a67);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + 1;
          break;
        }
        *param_2 = uVar1 + 1;
      } while (*param_2 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
  }
  else {
    *param_3 = *(int *)(*(int *)((int)this + 0x1b8) + 8);
    piVar3 = *(int **)((int)this + 0x1b8);
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    FUN_00f47380((int)piVar3);
    *param_2 = 0;
    if (*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2 != 0) {
      do {
        uVar1 = *param_2;
        if (*param_3 == *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4)) {
          *(int *)(*(int *)((int)this + 0x114) + uVar1 * 4) = param_1;
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0xaa1b3b8d);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x330df985);
            fVar2 = (float)param_1;
            if (param_1 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,fVar2);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
            unaff_EBX = param_1;
          }
          piVar3 = (int *)EA_Audio_GetSystemAT();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x3cdd1a9);
            (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a7,0x3fbc0a67);
            (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0x34753aa,unaff_EBX);
            (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          }
          break;
        }
        *param_2 = uVar1 + 1;
      } while (*param_2 < (uint)(*(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 2));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_1;
  }
  *piVar3 = (int)this + 0x1b8;
  piVar3[1] = *(int *)((int)this + 0x1bc);
  **(int **)((int)this + 0x1bc) = (int)piVar3;
  *(int **)((int)this + 0x1bc) = piVar3;
  return;
}

// FUN_00eae610 @ 0x00eae610 (SporeApp(V2).c:1697454) [ci_lift, regvars, vcall_this]
void FUN_00eae610_ghidra(void *this, uint param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  void *pvVar5;
  int *piVar6;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  
  iVar2 = param_1 * 4;
  pvVar5 = (void *)(*(int *)((int)this + 0x1cc) + iVar2);
  *(float *)((int)this + 0x150) =
       *(float *)((int)this + 0x150) - *(float *)(iVar2 + *(int *)((int)this + 0x1e0));
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1d0)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x1d0) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x13c) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x140)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x140) - (int)pvVar1);
  }
  *(int *)((int)this + 0x140) = *(int *)((int)this + 0x140) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x1e0) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1e4)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 0x1e4) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1e4) = *(int *)((int)this + 0x1e4) + -4;
  pvVar5 = (void *)(*(int *)((int)this + 0x128) + iVar2);
  pvVar1 = (void *)((int)pvVar5 + 4);
  if (pvVar1 < *(void **)((int)this + 300)) {
    memcpy(pvVar5,pvVar1,(int)*(void **)((int)this + 300) - (int)pvVar1);
  }
  *(int *)((int)this + 300) = *(int *)((int)this + 300) + -4;
  iVar2 = *(int *)((int)this + 0x1d0);
  iVar3 = *(int *)((int)this + 0x1cc);
  for (; param_1 < (uint)(iVar2 - iVar3 >> 2); param_1 = param_1 + 1) {
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xe7b72656);
      fVar4 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,fVar4);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
      unaff_EBX = param_1;
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xfe31e5d9);
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_EBX);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xc309bcc9);
      (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_ESI);
      (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    }
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6), 0x3cdd1a9);
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x34753a7,0xead8248);
    (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  }
  return;
}

// FUN_00eaf510 @ 0x00eaf510 (SporeApp(V2).c:1698166) [ci_lift, frame, regvars, vcall_this]
void FUN_00eaf510_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int unaff_EDI;
  uint uVar9;
  float10 fVar10;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  iVar8 = *(int *)((int)this + 0x140) - *(int *)((int)this + 0x13c) >> 2;
  if (*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) {
    local_18 = (float)FUN_00a68fb0((int *)((int)this + 0x104),7);
  }
  else {
    local_18 = (float)FUN_005e8ec0((int *)((int)this + 0x104),9.80909e-45,
                                   *(int *)((int)this +
                                           *(int *)(*(int *)((int)this + 0x140) + -4) * 4 + 0x78));
  }
  pfVar2 = *(float **)((int)this + 0x140);
  if (pfVar2 < *(float **)((int)this + 0x144)) {
    *(float **)((int)this + 0x140) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((int *)((int)this + 0x13c),pfVar2,&local_18);
  }
  local_18 = (float)(*(int *)(*(int *)((int)this + 0x74) +
                             *(int *)(*(int *)((int)this + 0x140) + -4) * 4) +
                    *(int *)((int)this + 0x68));
  pfVar2 = *(float **)((int)this + 0x1d0);
  if (pfVar2 < *(float **)((int)this + 0x1d4)) {
    *(float **)((int)this + 0x1d0) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((void *)((int)this + 0x1cc),pfVar2,&local_18);
  }
  iVar3 = *(int *)((int)this + 0x13c);
  iVar4 = *(int *)(iVar3 + iVar8 * 4);
  if (iVar4 == -1) {
    local_18 = 2.8026e-45;
  }
  else if (iVar8 == 0) {
    local_18 = 0.0;
  }
  else {
    local_18 = (float)(uint)(*(int *)(*(int *)((int)this +
                                              *(int *)(iVar3 + iVar8 * 4 + -4) * 4 + 0x94) +
                                     iVar4 * 4) == 0);
  }
  pfVar2 = *(float **)((int)this + 300);
  if (pfVar2 < *(float **)((int)this + 0x130)) {
    *(float **)((int)this + 300) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00ea9440((void *)((int)this + 0x128),pfVar2,&local_18);
  }
  local_14 = *(float *)((int)this + 0x150) / *(float *)((int)this + 0x2c);
  iVar8 = *(int *)((int)this + 0x154) * 4;
  uVar5 = *(uint *)(iVar8 + *(int *)((int)this + 0x40));
  local_18 = *(float *)(iVar8 + *(int *)((int)this + 0x54));
  local_10 = (longlong)ROUND(local_14);
  uVar9 = (int)local_10 + 1;
  fVar10 = FUN_009360d0((int *)((int)this + 0x104));
  if ((float10)*(float *)((int)local_18 + (uVar9 % uVar5) * 4) < fVar10) {
    do {
      uVar9 = uVar9 + 1;
      fVar10 = FUN_009360d0((int *)((int)this + 0x104));
    } while ((float10)*(float *)((int)local_18 + (uVar9 % uVar5) * 4) < fVar10);
  }
  local_14 = (float)(int)uVar9;
  if ((int)uVar9 < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  local_14 = local_14 * *(float *)((int)this + 0x2c);
  pfVar2 = *(float **)((int)this + 0x1e4);
  local_18 = local_14 - *(float *)((int)this + 0x150);
  if (pfVar2 < *(float **)((int)this + 0x1e8)) {
    *(float **)((int)this + 0x1e4) = pfVar2 + 1;
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_18;
    }
  }
  else {
    FUN_00eae430((void *)((int)this + 0x1e0),pfVar2,&local_18);
  }
  *(float *)((int)this + 0x150) = local_14;
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe7b72656);
    fVar6 = (float)unaff_EDI;
    if (unaff_EDI < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,fVar6);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  local_14 = (float)*(int *)(*(int *)((int)this + 0x1d0) + -4);
  if (*(int *)(*(int *)((int)this + 0x1d0) + -4) < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xfe31e5d9);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  local_14 = *(float *)(*(int *)((int)this + 0x1e4) + -4);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xc309bcc9);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  iVar8 = *(int *)((int)this + 0x1d0) - *(int *)((int)this + 0x1cc) >> 2;
  local_14 = (float)iVar8;
  if (iVar8 < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xead8248);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBX);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1e4) + -4);
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x1d0) + -4);
  iVar8 = *(int *)((int)this + 300);
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(iVar8 + -4);
  return;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00eaf8d0 @ 0x00eaf8d0 (SporeApp(V2).c:1698322) [ci_lift, frame, vcall_this]
void FUN_00eaf8d0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  void *_Dst;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *this_00;
  uint uVar11;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)((int)this + 0x1cc);
  iVar6 = param_1 * 4;
  local_10 = *(uint *)(*(int *)((int)this + 0x1cc) + iVar6);
  _Dst = (void *)(*(int *)((int)this + 0x1cc) + iVar6);
  local_c = *(uint *)(iVar6 + *(int *)((int)this + 0x13c));
  piVar3 = (int *)((int)this + 0x13c);
  piVar9 = (int *)((int)this + 0x1e0);
  this_00 = (int *)((int)this + 0x128);
  local_8 = *(undefined4 *)(iVar6 + *piVar9);
  local_4 = *(float *)(iVar6 + *this_00);
  pvVar1 = (void *)((int)_Dst + 4);
  if (pvVar1 < *(void **)((int)this + 0x1d0)) {
    memcpy(_Dst,pvVar1,(int)*(void **)((int)this + 0x1d0) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + -4;
  pvVar1 = (void *)(*piVar3 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 0x140)) {
    memcpy((void *)(*piVar3 + iVar6),pvVar1,(int)*(void **)((int)this + 0x140) - (int)pvVar1);
  }
  *(int *)((int)this + 0x140) = *(int *)((int)this + 0x140) + -4;
  pvVar1 = (void *)(*piVar9 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 0x1e4)) {
    memcpy((void *)(*piVar9 + iVar6),pvVar1,(int)*(void **)((int)this + 0x1e4) - (int)pvVar1);
  }
  *(int *)((int)this + 0x1e4) = *(int *)((int)this + 0x1e4) + -4;
  pvVar1 = (void *)(*this_00 + iVar6 + 4);
  if (pvVar1 < *(void **)((int)this + 300)) {
    memcpy((void *)(*this_00 + iVar6),pvVar1,(int)*(void **)((int)this + 300) - (int)pvVar1);
  }
  *(int *)((int)this + 300) = *(int *)((int)this + 300) + -4;
  puVar8 = *(uint **)((int)this + 0x1d0);
  iVar6 = param_2 * 4;
  if (((uint *)(*piVar2 + iVar6) == puVar8) && (puVar8 != *(uint **)((int)this + 0x1d4))) {
    *(uint **)((int)this + 0x1d0) = puVar8 + 1;
    if (puVar8 != (uint *)0x0) {
      *puVar8 = local_10;
    }
  }
  else {
    FUN_00ea9440(piVar2,(uint *)(*piVar2 + iVar6),&local_10);
  }
  puVar8 = *(uint **)((int)this + 0x140);
  if (((uint *)(*piVar3 + iVar6) == puVar8) && (puVar8 != *(uint **)((int)this + 0x144))) {
    *(uint **)((int)this + 0x140) = puVar8 + 1;
    if (puVar8 != (uint *)0x0) {
      *puVar8 = local_c;
    }
  }
  else {
    FUN_00ea9440(piVar3,(uint *)(*piVar3 + iVar6),&local_c);
  }
  puVar4 = *(undefined4 **)((int)this + 0x1e4);
  if (((undefined4 *)(*piVar9 + iVar6) == puVar4) && (puVar4 != *(undefined4 **)((int)this + 0x1e8))
     ) {
    *(undefined4 **)((int)this + 0x1e4) = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = local_8;
    }
  }
  else {
    FUN_00eae430(piVar9,(undefined4 *)(*piVar9 + iVar6),&local_8);
  }
  pfVar5 = *(float **)((int)this + 300);
  if (((float *)(*this_00 + iVar6) == pfVar5) && (pfVar5 != *(float **)((int)this + 0x130))) {
    *(float **)((int)this + 300) = pfVar5 + 1;
    if (pfVar5 != (float *)0x0) {
      *pfVar5 = local_4;
    }
  }
  else {
    FUN_00ea9440(this_00,(float *)(*this_00 + iVar6),&local_4);
  }
  puVar8 = &param_2;
  if (param_1 <= param_2) {
    puVar8 = &param_1;
  }
  uVar11 = *puVar8;
  puVar8 = &param_2;
  if (param_2 <= param_1) {
    puVar8 = &param_1;
  }
  local_c = *puVar8;
  if (uVar11 <= local_c) {
    do {
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xe7b72656);
        fVar7 = (float)(int)uVar11;
        if ((int)uVar11 < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        local_10 = uVar11;
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,fVar7);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      local_4 = (float)*(int *)(*piVar2 + uVar11 * 4);
      if (*(int *)(*piVar2 + uVar11 * 4) < 0) {
        local_4 = local_4 + 4.2949673e+09;
      }
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xfe31e5d9);
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,local_10);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      local_8 = *(undefined4 *)(*(int *)((int)this + 0x1e0) + uVar11 * 4);
      piVar9 = (int *)EA_Audio_GetSystemAT();
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x38))((void *)(piVar9), 0x3cdd1a9);
        (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 0x34753a7,0xc309bcc9);
        (**(code **)(*piVar9 + 0x3c))((void *)(piVar9), 0x34753aa,this);
        (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 <= local_c);
  }
  iVar6 = *piVar3;
  if (*(int *)(iVar6 + param_2 * 4) == -1) {
    uVar11 = 2;
  }
  else if (param_2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)(*(int *)(*(int *)((int)this + *(int *)(iVar6 + -4 + param_2 * 4) * 4 + 0x94) +
                            *(int *)(iVar6 + param_2 * 4) * 4) == 0);
  }
  piVar2 = (int *)((int)this + 0x128);
  *(uint *)(*(int *)((int)this + 0x128) + param_2 * 4) = uVar11;
  uVar11 = param_2 + 1;
  if (uVar11 < (uint)(*(int *)((int)this + 300) - *piVar2 >> 2)) {
    if (*(int *)(*piVar3 + uVar11 * 4) == -1) {
      uVar10 = 2;
    }
    else {
      uVar10 = 0;
      if (uVar11 != 0) {
        piVar9 = (int *)(*piVar3 + uVar11 * 4);
        uVar10 = (uint)(*(int *)(*(int *)((int)this + piVar9[-1] * 4 + 0x94) + *piVar9 * 4) == 0);
      }
    }
    *(uint *)(*piVar2 + 4 + param_2 * 4) = uVar10;
  }
  if (param_1 < param_2) {
    param_1 = param_1 - 1;
  }
  uVar11 = param_1 + 1;
  if (uVar11 < (uint)(*(int *)((int)this + 300) - *piVar2 >> 2)) {
    if (*(int *)(*piVar3 + uVar11 * 4) == -1) {
      *(undefined4 *)(*piVar2 + 4 + param_1 * 4) = 2;
      return;
    }
    if (uVar11 == 0) {
      *(undefined4 *)(*piVar2 + 4 + param_1 * 4) = 0;
      return;
    }
    piVar3 = (int *)(*piVar3 + uVar11 * 4);
    *(uint *)(*piVar2 + 4 + param_1 * 4) =
         (uint)(*(int *)(*(int *)((int)this + piVar3[-1] * 4 + 0x94) + *piVar3 * 4) == 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00eb0120 @ 0x00eb0120 (SporeApp(V2).c:1698733) [ci_lift, frame]
void FUN_00eb0120_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  uVar3 = FUN_005e8ec0((int *)((int)param_1 + 0x104),
                       (float)((*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) + 1),
                       *(int *)((int)param_1 + 0x28));
  iVar5 = *(int *)((int)param_1 + 0x20);
  uVar4 = FUN_00a68fb0((int *)((int)param_1 + 0x104),
                       *(int *)((int)param_1 + 0x58) - *(int *)((int)param_1 + 0x54) >> 2);
  *(undefined4 *)((int)param_1 + 0x154) = uVar4;
  pvVar1 = *(void **)((int)param_1 + 0x1d0);
  pvVar2 = *(void **)((int)param_1 + 0x1cc);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x1d0) =
       *(int *)((int)param_1 + 0x1d0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 0x140);
  pvVar2 = *(void **)((int)param_1 + 0x13c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x140) =
       *(int *)((int)param_1 + 0x140) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 0x1e4);
  pvVar2 = *(void **)((int)param_1 + 0x1e0);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 0x1e4) =
       *(int *)((int)param_1 + 0x1e4) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)param_1 + 300);
  pvVar2 = *(void **)((int)param_1 + 0x128);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)param_1 + 300) =
       *(int *)((int)param_1 + 300) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  *(undefined4 *)((int)param_1 + 0x150) = 0;
  for (iVar5 = uVar3 + iVar5; iVar5 != 0; iVar5 = iVar5 + -1) {
    FUN_00eaf510(param_1,local_c);
  }
  return;
}
#undef local_c

// FUN_00eb0390 @ 0x00eb0390 (SporeApp(V2).c:1698874) [ci_lift]
undefined4 FUN_00eb0390_ghidra(void *this, int param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0x1c4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)this + 0x1c8);
  FUN_00eaeef0((void *)(param_1 + 0x1c),*(void **)((int)this + 0x1cc),*(int *)((int)this + 0x1d0));
  FUN_00eaeef0((void *)(param_1 + 0x30),*(void **)((int)this + 0x1e0),*(int *)((int)this + 0x1e4));
  _Src = *(void **)(param_1 + 0x48);
  _Dst = *(void **)(param_1 + 0x44);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00eaefa0((undefined4 *)(param_1 + 0x44),*(int **)(param_1 + 0x44),*(int **)((int)this + 0x1b8)
               ,(int *)((int)this + 0x1b8));
  uVar1 = FUN_00eaeef0((void *)(param_1 + 0x58),*(void **)((int)this + 0x198),
                       *(int *)((int)this + 0x19c));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00eb0460 @ 0x00eb0460 (SporeApp(V2).c:1698898) [ci_lift, code_label, frame]
void FUN_00eb0460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00eb0547();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar6 = 0;
  local_4 = param_1;
  FUN_00ead1a0(param_1,'\0');
  puVar1 = (undefined4 *)((int)param_1 + 0x1b8);
  puVar4 = *(undefined4 **)((int)param_1 + 0x1b8);
  while (puVar4 != puVar1) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)((int)param_1 + 0x1bc) = puVar1;
  local_4 = (void *)0x0;
  FUN_00eb1460((void *)((int)param_1 + 0x114),*(uint *)((int)param_1 + 0x1c),&local_4);
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    do {
      if (uVar6 == 0) {
        iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x10));
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(int *)((int)param_1 + 0x10) + 1);
      }
      if (iVar3 == 0) {
LAB_00eb0547: ;
        *(undefined4 *)(*(int *)((int)param_1 + 0x114) + uVar6 * 4) = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar1;
        if (puVar4 != puVar1) {
          do {
            if (puVar4[2] == iVar3) break;
            puVar4 = (undefined4 *)*puVar4;
          } while (puVar4 != puVar1);
          if (puVar4 != puVar1) goto LAB_00eb0547;
        }
        *(int *)(*(int *)((int)param_1 + 0x114) + uVar6 * 4) = iVar3;
        piVar5 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
        if (piVar5 + 2 != (int *)0x0) {
          piVar5[2] = iVar3;
        }
        *piVar5 = (int)puVar1;
        piVar5[1] = *(int *)((int)param_1 + 0x1bc);
        **(undefined4 **)((int)param_1 + 0x1bc) = piVar5;
        *(int **)((int)param_1 + 0x1bc) = piVar5;
        *(int *)((int)param_1 + 0x110) = *(int *)((int)param_1 + 0x110) + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)param_1 + 0x1c));
  }
  iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x14));
  *(int *)((int)param_1 + 0x1c4) = iVar3 + 1;
  iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x18));
  *(int *)((int)param_1 + 0x1c8) = iVar3 + 1;
  FUN_00eb0120(param_1);
  FUN_00ead1a0(param_1,'\x01');
  return;
}
#undef local_4

// FUN_00eb05a0 @ 0x00eb05a0 (SporeApp(V2).c:1698971) [ci_lift, frame, vcall_this]
void FUN_00eb05a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(uint *)((int)param_1 + 0x14) < *(uint *)((int)param_1 + 0x1c4)) {
    iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x14));
    *(int *)((int)param_1 + 0x1c4) = iVar3 + 1;
  }
  if (*(uint *)((int)param_1 + 0x18) < *(uint *)((int)param_1 + 0x1c8)) {
    iVar3 = FUN_00a68fb0((void *)((int)param_1 + 0x104),*(uint *)((int)param_1 + 0x18));
    *(int *)((int)param_1 + 0x1c8) = iVar3 + 1;
  }
  uVar9 = *(int *)((int)param_1 + 0x1d0) - *(int *)((int)param_1 + 0x1cc) >> 2;
  if ((*(int *)((int)param_1 + 0x1e4) - *(int *)((int)param_1 + 0x1e0) >> 2 == uVar9) &&
     (uVar9 != 0)) {
    FUN_00eb0230((void *)((int)param_1 + 0x13c),uVar9);
    FUN_00eb0230((void *)((int)param_1 + 0x128),uVar9);
    uVar7 = 0;
    *(undefined4 *)((int)param_1 + 0x150) = 0;
    if (uVar9 != 0) {
      do {
        puVar10 = *(uint **)((int)param_1 + 0x74);
        uVar4 = 0;
        do {
          uVar8 = uVar4;
          if ((uint)(*(int *)(*(int *)((int)param_1 + 0x1cc) + uVar7 * 4) -
                    *(int *)((int)param_1 + 0x68)) % 0xc == *puVar10) break;
          uVar4 = uVar4 + 1;
          puVar10 = puVar10 + 1;
          uVar8 = 0xffffffff;
        } while (uVar4 < 7);
        *(uint *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4) = uVar8;
        iVar3 = *(int *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4);
        if (iVar3 == -1) {
          uVar4 = 2;
        }
        else if (uVar7 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)(*(int *)(*(int *)((int)param_1 +
                                          *(int *)(*(int *)((int)param_1 + 0x13c) + uVar7 * 4 + -4)
                                          * 4 + 0x94) + iVar3 * 4) == 0);
        }
        *(uint *)(*(int *)((int)param_1 + 0x128) + uVar7 * 4) = uVar4;
        iVar3 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(float *)((int)param_1 + 0x150) =
             *(float *)(*(int *)((int)param_1 + 0x1e0) + iVar3) + *(float *)((int)param_1 + 0x150);
      } while (uVar7 < uVar9);
    }
    if (uVar9 < *(uint *)((int)param_1 + 0x20)) {
      do {
        FUN_00eaf510(param_1,local_c);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)((int)param_1 + 0x20));
    }
    if (*(uint *)((int)param_1 + 0x24) < uVar9) {
      do {
        uVar9 = uVar9 - 1;
        FUN_00eae610(param_1,uVar9);
      } while (*(uint *)((int)param_1 + 0x24) < uVar9);
    }
  }
  else {
    FUN_00eb0120(param_1);
  }
  piVar6 = (int *)((int)param_1 + 0x1b8);
  local_10 = 0;
  for (piVar1 = *(int **)((int)param_1 + 0x1b8); piVar1 != piVar6; piVar1 = (int *)*piVar1) {
    local_10 = local_10 + 1;
  }
  puVar10 = (uint *)((int)param_1 + 0x1c);
  puVar5 = puVar10;
  if (local_10 <= *puVar10) {
    puVar5 = &local_10;
  }
  uVar9 = *puVar5;
  piVar1 = (int *)*piVar6;
  local_10 = 0;
  for (uVar7 = 0; (piVar1 != piVar6 && (uVar7 < uVar9)); uVar7 = uVar7 + 1) {
    piVar1 = (int *)*piVar1;
  }
  if (uVar7 == uVar9) {
    FUN_00973d10(&local_10,piVar1,piVar6);
  }
  else {
    FUN_00eadab0((int)piVar6,uVar9 - uVar7,(int *)&local_10);
  }
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  local_10 = 0;
  FUN_00eb0290((int *)((int)param_1 + 0x114),*puVar10,&local_10);
  piVar1 = (int *)*piVar6;
  while (piVar1 != piVar6) {
    if (*(uint *)((int)param_1 + 0x10) < (uint)piVar1[2]) {
      piVar1 = (int *)*piVar1;
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
    else {
      iVar3 = *(int *)((int)param_1 + 0x110);
      *(int *)((int)param_1 + 0x110) = iVar3 + 1;
      *(int *)(*(int *)((int)param_1 + 0x114) + iVar3 * 4) = piVar1[2];
      piVar1 = (int *)*piVar1;
    }
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x510b72f,param_1);
  return;
}
#undef local_10
#undef local_c

// FUN_00eb0b70 @ 0x00eb0b70 (SporeApp(V2).c:1699186) [ci_lift]
undefined4 FUN_00eb0b70_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  
  FUN_00ead1a0(this,'\0');
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x18);
  FUN_00eaeef0((void *)((int)this + 0x1cc),*(void **)(param_1 + 0x1c),*(int *)(param_1 + 0x20));
  FUN_00eaeef0((void *)((int)this + 0x1e0),*(void **)(param_1 + 0x30),*(int *)(param_1 + 0x34));
  FUN_00eadee0((void *)((int)this + 0x1b8),*(int **)(param_1 + 0x44),*(int **)(param_1 + 0x48));
  if (((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) ^
       *(int *)((int)this + 0x19c) - *(int *)((int)this + 0x198)) & 0xfffffffcU) == 0) {
    FUN_00da1e70((void *)((int)this + 0x198),*(void **)(param_1 + 0x58),*(int *)(param_1 + 0x5c));
  }
  FUN_00eb05a0(this);
  uVar1 = FUN_00ead1a0(this,'\x01');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00eb0c30 @ 0x00eb0c30 (SporeApp(V2).c:1699208)
void FUN_00eb0c30(void *param_1)
{
  if (*(int *)((int)param_1 + 0xec) != *(int *)((int)param_1 + 0xfc)) {
    if (*(int *)((int)param_1 + 0xfc) == **(int **)((int)param_1 + 0xf8)) {
      *(int *)((int)param_1 + 0xfc) = (*(int **)((int)param_1 + 0xf8))[1];
    }
    *(int *)((int)param_1 + 0xfc) = *(int *)((int)param_1 + 0xfc) + -0x6c;
    FUN_00eb0b70(param_1,*(int *)((int)param_1 + 0xfc));
  }
  return;
}

// FUN_00eb0c70 @ 0x00eb0c70 (SporeApp(V2).c:1699223)
void FUN_00eb0c70(void *param_1)
{
  if (*(int *)((int)param_1 + 0xf0) != *(int *)((int)param_1 + 0xfc)) {
    *(int *)((int)param_1 + 0xfc) = *(int *)((int)param_1 + 0xfc) + 0x6c;
    if (*(int *)((int)param_1 + 0xfc) == (*(undefined4 **)((int)param_1 + 0xf8))[1]) {
      *(undefined4 *)((int)param_1 + 0xfc) = **(undefined4 **)((int)param_1 + 0xf8);
    }
    FUN_00eb0b70(param_1,*(int *)((int)param_1 + 0xfc));
  }
  return;
}

// FUN_00eb0ea0 @ 0x00eb0ea0 (SporeApp(V2).c:1699336) [frame, vcall_this]
undefined4 * FUN_00eb0ea0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  param_1[1] = &PTR_FUN_013eb394;
  puVar1 = param_1 + 1;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148843c;
  *puVar1 = &PTR_LAB_01488434;
  param_1[2] = &PTR_LAB_01488424;
  local_4 = param_1;
  FUN_00eb19e0(param_1 + 4);
  puVar2 = param_1 + 0x36;
  *puVar2 = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_00eb0d60(puVar2,1);
  param_1[0x3b] = *puVar2;
  param_1[0x3c] = *puVar2;
  param_1[0x3d] = 0;
  param_1[0x3e] = puVar2;
  param_1[0x3f] = param_1[0x3c];
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)((int)param_1 + 0x101) = 0;
  FUN_00936090(param_1 + 0x41,-1);
  param_1[0x42] = 0x5293d931;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_0093a560(param_1 + 0x58,1000,'\0');
  param_1[0x5e] = &_Src_01667bac;
  param_1[0x5f] = &_Src_01667bac;
  param_1[0x60] = &DAT_01667bae;
  param_1[100] = &DAT_01667bae;
  param_1[0x62] = &_Src_01667bac;
  param_1[99] = &_Src_01667bac;
  puVar2 = param_1 + 0x6b;
  param_1[0x68] = param_1 + 0x6e;
  local_4 = (undefined4 *)0x3f800000;
  param_1[0x67] = puVar2;
  param_1[0x66] = puVar2;
  FUN_00eaed40(param_1 + 0x66,puVar2,3,&local_4);
  puVar2 = param_1 + 0x6e;
  *puVar2 = puVar2;
  param_1[0x6f] = puVar2;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  piVar3 = (int *)SP_MessageServer();
  param_1[0x7d] = piVar3;
  param_1[0x7e] = puVar1;
  param_1[0x7f] = &DAT_0149c608;
  param_1[0x80] = 1;
  param_1[0x81] = 0;
  if ((piVar3 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar1,0xf62def);
  }
  FUN_00eb0460(param_1);
  return param_1;
}
#undef local_4

// FUN_00eb10d0 @ 0x00eb10d0 (SporeApp(V2).c:1699431)
void FUN_00eb10d0(void *param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0xdc) - *(int *)((int)param_1 + 0xd8);
  this = (int *)((int)param_1 + 0xd8);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x6c + iVar1 + -1 == iVar1) {
    FUN_00eb0df0(this,1);
  }
  *(int *)((int)param_1 + 0xec) = *this;
  *(int *)((int)param_1 + 0xf0) = *this;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(int *)((int)param_1 + 0xf0) = *(int *)((int)param_1 + 0xf0) + 0x6c;
  iVar1 = *(int *)((int)param_1 + 0xdc);
  if (*(int *)((int)param_1 + 0xf0) == iVar1) {
    *(int *)((int)param_1 + 0xf0) = *this;
  }
  if (*(int *)((int)param_1 + 0xf0) == *(int *)((int)param_1 + 0xec)) {
    iVar2 = *(int *)((int)param_1 + 0xec) + 0x6c;
    *(int *)((int)param_1 + 0xec) = iVar2;
    if (iVar2 == iVar1) {
      *(int *)((int)param_1 + 0xec) = *this;
    }
  }
  else {
    *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
  }
  iVar2 = *(int *)((int)param_1 + 0xf0);
  if (*(int *)((int)param_1 + 0xf0) == *this) {
    iVar2 = iVar1;
  }
  FUN_00eb0390(param_1,iVar2 + -0x6c);
  *(int **)((int)param_1 + 0xf8) = this;
  *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xec);
  return;
}

// FUN_00eb1170 @ 0x00eb1170 (SporeApp(V2).c:1699474) [frame]
void FUN_00eb1170(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  this = (int *)((int)param_1 + 0xd8);
  piVar2 = *(int **)((int)param_1 + 0xf8);
  iVar5 = *(int *)((int)param_1 + 0xfc);
  iVar4 = (piVar2[1] - iVar5) / 0x6c;
  if (iVar4 < 2) {
    iVar5 = *piVar2 + iVar4 * -0x6c;
  }
  FUN_00eb0cb0(this,local_8,piVar2,iVar5 + 0x6c,this,*(int *)((int)param_1 + 0xf0));
  uVar1 = (*(int *)((int)param_1 + 0xdc) - *this) / 0x6c - 1;
  if (uVar1 <= *(uint *)((int)param_1 + 0xbc)) {
    iVar5 = *(int *)((int)param_1 + 0xf0) + 0x6c;
    if (iVar5 == *(int *)((int)param_1 + 0xdc)) {
      iVar5 = *this;
    }
    if (iVar5 == *(int *)((int)param_1 + 0xec)) {
      local_8[0] = *(uint *)((int)param_1 + 0xbc) + 1;
      if (uVar1 == 0) {
        local_c = 1;
      }
      else {
        local_c = uVar1 * 2;
      }
      puVar3 = local_8;
      if (local_c <= local_8[0]) {
        puVar3 = &local_c;
      }
      FUN_00eb0df0(this,*puVar3);
    }
  }
  *(int *)((int)param_1 + 0xf0) = *(int *)((int)param_1 + 0xf0) + 0x6c;
  iVar5 = *(int *)((int)param_1 + 0xdc);
  if (*(int *)((int)param_1 + 0xf0) == iVar5) {
    *(int *)((int)param_1 + 0xf0) = *this;
  }
  if (*(int *)((int)param_1 + 0xf0) == *(int *)((int)param_1 + 0xec)) {
    iVar4 = *(int *)((int)param_1 + 0xec) + 0x6c;
    *(int *)((int)param_1 + 0xec) = iVar4;
    if (iVar4 == iVar5) {
      *(int *)((int)param_1 + 0xec) = *this;
    }
  }
  else {
    *(int *)((int)param_1 + 0xf4) = *(int *)((int)param_1 + 0xf4) + 1;
  }
  iVar4 = *(int *)((int)param_1 + 0xf0);
  if (*(int *)((int)param_1 + 0xf0) == *this) {
    iVar4 = iVar5;
  }
  FUN_00eb0390(param_1,iVar4 + -0x6c);
  iVar5 = *(int *)((int)param_1 + 0xf0);
  if (iVar5 == *this) {
    iVar5 = *(int *)((int)param_1 + 0xdc);
  }
  *(int **)((int)param_1 + 0xf8) = this;
  *(int *)((int)param_1 + 0xfc) = iVar5 + -0x6c;
  return;
}
#undef local_c
#undef local_8
