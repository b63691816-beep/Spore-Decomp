/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fe4fa0 @ 0x00fe4fa0 (SporeApp(V2).c:1889557) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00fe4fa0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff4c;
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  uint **ppuVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
#define cStack_ad GHIDRA_FVAR(char, 0xad)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(char *, 0xa0)
#define uStack_9c GHIDRA_FVAR(uint, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define puStack_68 GHIDRA_FVAR(uint *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(uint *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define apiStack_48 GHIDRA_FARR(int *, [3], 0x48)
#define apuStack_3c GHIDRA_FARR(uint *, [6], 0x3c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_0149428c;
  param_1[2] = &PTR_FUN_01494268;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar14 = param_1 + 5;
  *puVar14 = puVar14;
  param_1[6] = puVar14;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  puVar14 = param_1 + 0xc;
  *puVar14 = puVar14;
  param_1[0xd] = puVar14;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  puVar14 = param_1 + 0x13;
  *puVar14 = puVar14;
  param_1[0x14] = puVar14;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  puVar14 = param_1 + 0x1a;
  *puVar14 = puVar14;
  param_1[0x1b] = puVar14;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x40000000;
  iVar12 = 0x657cc21;
  param_1[0x22] = 1;
  param_1[0x21] = &DAT_0154df28;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  uVar4 = EA_Hash_FNV1_String8((byte *)"SpaceGame",0x811c9dc5,1);
  SP_cString_cString_df0910(param_1 + 0x2b,uVar4,iVar12);
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  piVar5 = (int *)PropertyManager();
  puVar14 = &local_74;
  uVar13 = 0x2cb089d;
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5));
  pcStack_a0 = (char *)(iStack_78 - iStack_7c >> 2);
  uVar4 = 0;
  if (0 < (int)pcStack_a0) {
    do {
      piStack_ac = *(int **)(iStack_7c + uVar4 * 4);
      piStack_a8 = (int *)PropertyManager();
      piStack_a4 = FUN_00dd85c0(param_1 + 4,(uint *)&piStack_ac);
      piVar5 = (int *)*piStack_a4;
      if (piVar5 != (int *)0x0) {
        *piStack_a4 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      (**(code **)(*piStack_a8 + 0x2c))((void *)(piStack_a8), piStack_ac,0x2cb089d,piStack_a4);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)pcStack_a0);
  }
  piStack_ac = (int *)param_1[6];
  if (piStack_ac != param_1 + 5) {
    do {
      piVar5 = (int *)piStack_ac[5];
      piVar9 = (int *)piStack_ac[4];
      piStack_a4 = (int *)0x0;
      FUN_006a12a0(piVar5,0x36c4148,&piStack_a4,uVar13,puVar14);
      cStack_ad = '\0';
      if (((piVar5 != (int *)0x0) &&
          (cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x4a310d1,&pcStack_a0), cVar3 != '\0')) &&
         (*(short *)(pcStack_a0 + 0x12) == 1)) {
        pcVar6 = pcStack_a0;
        if ((pcStack_a0[0x10] & 0x30U) != 0) {
          pcVar6 = *(char **)pcStack_a0;
        }
        cStack_ad = *pcVar6;
      }
      if (piStack_a4 == (int *)0x0) {
        if (cStack_ad == '\0') {
          piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
          *piVar5 = 2;
        }
        else {
          piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
          *piVar5 = 3;
        }
      }
      else {
        piVar5 = FUN_00badea0(param_1 + 0xb,(uint *)&stack0xffffff4c);
        *piVar5 = 4;
      }
      uVar4 = param_1[0x22];
      iVar12 = param_1[0x21];
      piStack_a8 = (int *)(iVar12 + ((uint)piVar9 % uVar4) * 4);
      for (puVar1 = (uint *)*piStack_a8; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[5]) {
        if (piVar9 == (int *)*puVar1) {
          puStack_68 = puVar1;
          piStack_64 = piStack_a8;
          ppuVar7 = &puStack_68;
          goto LAB_00fe5237;
        }
      }
      puStack_58 = *(uint **)(iVar12 + uVar4 * 4);
      iStack_54 = iVar12 + uVar4 * 4;
      ppuVar7 = &puStack_58;
LAB_00fe5237: ;
      puVar1 = *ppuVar7;
      if (puVar1 == *(uint **)(iVar12 + uVar4 * 4)) {
        uStack_8c = 0;
        uStack_80 = uStack_80 & 0xffffff00;
        uStack_24 = uStack_24 & 0xffffff00;
        uStack_90 = 0;
        uStack_84 = uStack_24;
        uStack_88 = 0;
        piStack_94 = piVar9;
        FUN_00fe4300(param_1 + 0x20,(int *)apuStack_3c,(uint *)&piStack_94);
        puVar1 = apuStack_3c[0];
      }
      puVar1[1] = 1;
      puVar1[2] = 1;
      if (piStack_a4 != (int *)0x0) {
        uVar4 = param_1[0x22];
        iVar12 = param_1[0x21];
        piStack_a8 = (int *)(iVar12 + ((uint)piStack_a4 % uVar4) * 4);
        for (piVar5 = (int *)*piStack_a8; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[5]) {
          if (piStack_a4 == (int *)*piVar5) {
            piStack_60 = piVar5;
            piStack_5c = piStack_a8;
            ppiVar8 = &piStack_60;
            goto LAB_00fe5301;
          }
        }
        piStack_50 = *(int **)(iVar12 + uVar4 * 4);
        iStack_4c = iVar12 + uVar4 * 4;
        ppiVar8 = &piStack_50;
LAB_00fe5301: ;
        piVar5 = *ppiVar8;
        if (*ppiVar8 == *(int **)(iVar12 + uVar4 * 4)) {
          uStack_8c = 0;
          uStack_9c = uStack_9c & 0xffffff00;
          uStack_14 = uStack_14 & 0xffffff00;
          uStack_90 = 0;
          uStack_84 = uStack_14;
          piStack_94 = piStack_a4;
          uStack_88 = 0;
          FUN_00fe4300(param_1 + 0x20,(int *)apiStack_48,(uint *)&piStack_94);
          piVar5 = apiStack_48[0];
        }
        *(undefined1 *)(piVar5 + 4) = 1;
        puVar1[3] = (uint)(piVar5 + 1);
      }
      piStack_ac = eastl_RBTreeIncrement(piStack_ac);
    } while (piStack_ac != param_1 + 5);
  }
  piStack_98 = (int *)param_1[0x21];
  iVar12 = *piStack_98;
  if (iVar12 == 0) {
    piStack_98 = piStack_98 + 1;
    iVar12 = *piStack_98;
    while (iVar12 == 0) {
      piStack_98 = piStack_98 + 1;
      iVar12 = *piStack_98;
    }
    iVar12 = *piStack_98;
  }
  iVar2 = *(int *)(param_1[0x21] + param_1[0x22] * 4);
  piVar5 = piStack_98;
  while (iVar12 != iVar2) {
    piVar9 = (int *)(iVar12 + 4);
    if (*(char *)(iVar12 + 0x10) == '\0') {
      iVar11 = 0;
      piVar5 = piVar9;
      do {
        piVar5 = (int *)piVar5[2];
        iVar11 = iVar11 + 1;
        iVar10 = iVar11;
      } while (piVar5 != (int *)0x0);
      do {
        *piVar9 = iVar10;
        piVar9[1] = iVar11;
        piVar9 = (int *)piVar9[2];
        piVar5 = piStack_98;
        iVar10 = iVar10 + -1;
      } while (piVar9 != (int *)0x0);
    }
    iVar12 = *(int *)(iVar12 + 0x14);
    while (iVar12 == 0) {
      piVar9 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      piStack_98 = piVar5;
      iVar12 = *piVar9;
    }
  }
  if ((iStack_7c != 0) && (*(int *)(iStack_7c + -4) != 0)) {
    FUN_00f47380(iStack_7c);
  }
  return param_1;
}
#undef cStack_ad
#undef piStack_ac
#undef piStack_a8
#undef piStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef piStack_98
#undef piStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef iStack_7c
#undef iStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef puStack_68
#undef piStack_64
#undef piStack_60
#undef piStack_5c
#undef puStack_58
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef apiStack_48
#undef apuStack_3c
#undef uStack_24
#undef uStack_14

// FUN_00fe5430 @ 0x00fe5430 (SporeApp(V2).c:1889820) [ci_lift, frame, vcall_this]
void FUN_00fe5430_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *pvVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pvVar2 = (void *)((int)this + 100);
  local_4 = this;
  piVar1 = (int *)FUN_00e39fb0(pvVar2,(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 0x68) {
    piVar1 = FUN_00de7630(pvVar2,&param_1);
    *piVar1 = param_2;
  }
  else {
    piVar1 = FUN_00de7630(pvVar2,&param_1);
    *piVar1 = *piVar1 + param_2;
  }
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x38cf2fb,0,0);
  pvVar2 = (void *)FUN_00b3d400();
  if ((*(uint *)((int)this + 0xa4) != 0) && (pvVar2 != (void *)0x0)) {
    uVar3 = FUN_00fe43c0(this,*(uint *)((int)this + 0xa4));
    if ((char)uVar3 != '\0') {
      FUN_00e17470(pvVar2,*(int *)((int)this + 0xa4));
    }
  }
  return;
}
#undef local_4

// FUN_00fe54d0 @ 0x00fe54d0 (SporeApp(V2).c:1889853) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00fe54d0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = FUN_00dd85c0((void *)(param_1 + 0x10),(uint *)&stack0x00000004);
  if ((int *)*piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)&stack0x00000004;
    cVar1 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x60b5892);
    if ((cVar1 != '\0') && (*(short *)((int)puVar3 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(puVar3);
      return *puVar3;
    }
  }
  return 0;
}

// FUN_00fe5520 @ 0x00fe5520 (SporeApp(V2).c:1889874) [ci_lift, regvars, stackref]
undefined4 * FUN_00fe5520_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0x00000008;
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = FUN_00badea0((void *)((int)this + 0x2c),(uint *)&stack0x00000008);
  switch(*piVar1) {
  case 0: ;
  case 1: ;
    piVar1 = FUN_00dd85c0((void *)((int)this + 0x10),(uint *)&stack0x00000008);
    piVar1 = (int *)*piVar1;
    uVar2 = 0x2cb228a;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
    piVar1 = FUN_00dd85c0((void *)((int)this + 0x10),(uint *)&stack0x00000008);
    piVar1 = (int *)*piVar1;
    uVar2 = 0x2cb2286;
    break;
  default: ;
    goto switchD_00fe5546_default;
  }
  FUN_006a1250(piVar1,uVar2,param_1,unaff_EDI,unaff_ESI);
switchD_00fe5546_default: ;
  if (param_1[1] == 0x252408e) {
    param_1[1] = 0x2f7d0004;
  }
  return param_1;
}

// FUN_00fe55b0 @ 0x00fe55b0 (SporeApp(V2).c:1889913)
int FUN_00fe55b0(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0x5e814d94) {
    if (param_1 == 0x5e814d93) {
      param_1 = 0x1e;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 < 0x37a262d4) {
      if (param_1 == 0x37a262d3) {
        param_1 = 0xc;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 < 0x25f2300b) {
        if (param_1 == 0x25f2300a) {
          param_1 = 0x1c;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 < 0xd403155) {
          if (param_1 == 0xd403154) {
            param_1 = 0x15;
            piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
            return *piVar1;
          }
          if (param_1 == 0x6f7f0ed) {
            iVar2 = FUN_01021300();
            piVar1 = (int *)FUN_00c308d0(iVar2);
            return piVar1[1] - *piVar1 >> 2;
          }
          if (param_1 == 0xaacb7e2) {
            param_1 = 10;
            piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
            return *piVar1;
          }
        }
        else if (param_1 == 0x1f6ee366) {
          param_1 = 0xb;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
      }
      else {
        if (param_1 == 0x2f45f0a4) {
          param_1 = 9;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 == 0x31611e3a) {
          param_1 = 0;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
        if (param_1 == 0x376826b0) {
          param_1 = 0x16;
          piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
          return *piVar1;
        }
      }
    }
    else if (param_1 < 0x47da68d7) {
      if (param_1 == 0x47da68d6) {
        param_1 = 2;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x3872bad2) {
        param_1 = 0x19;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x3dce555d) {
        iVar2 = FUN_01021300();
        iVar2 = FUN_00c30cb0(iVar2);
        return iVar2;
      }
      if (param_1 == 0x44340b8f) {
        param_1 = 0x13;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
    else {
      if (param_1 == 0x48b1e34d) {
        param_1 = 0x17;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x49b76eb1) {
        param_1 = 0x1b;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x56b5c1d1) {
        param_1 = 0x11;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
  }
  else if (param_1 < 0xa3e30893) {
    if (param_1 == 0xa3e30892) {
      param_1 = 5;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 < 0x81f2f78b) {
      if (param_1 == 0x81f2f78a) {
        param_1 = 0xe;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x697063d2) {
        param_1 = 0x12;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x77eb981b) {
        param_1 = 0x10;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x8067c9b6) {
        param_1 = 0xd;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
    else {
      if (param_1 == 0x8924fd25) {
        param_1 = 4;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0x9e1db41e) {
        param_1 = 7;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
      if (param_1 == 0xa29e0098) {
        param_1 = 8;
        piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
        return *piVar1;
      }
    }
  }
  else if (param_1 < 0xd1fa0632) {
    if (param_1 == 0xd1fa0631) {
      param_1 = 1;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xadaca7eb) {
      param_1 = 0x1a;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xb9547ef2) {
      param_1 = 3;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xc1cb1d84) {
      param_1 = 0x14;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
  }
  else {
    if (param_1 == 0xe21c0641) {
      param_1 = 0x18;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xe84d2d88) {
      param_1 = 0xf;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
    if (param_1 == 0xf9f5c29b) {
      param_1 = 0x1d;
      piVar1 = FUN_00de7630((void *)((int)this + 100),(int *)&param_1);
      return *piVar1;
    }
  }
  return 0;
}

// FUN_00fe5a20 @ 0x00fe5a20 (SporeApp(V2).c:1890110) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00fe5a20_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00fe5b6b();
  undefined4 stack0xffffff68;
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  short *psVar11;
  ResourceManager *this_00;
  int extraout_ECX;
  undefined4 *puVar12;
  uint *puVar13;
  char *unaff_EBX;
  void *unaff_EBP;
  uint uVar14;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define auStack_78 GHIDRA_FARR(uint, [5], 0x78)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  uVar14 = param_1;
  uVar18 = param_1;
  pvVar3 = (void *)FUN_00b3d3d0();
  FUN_0103d360(pvVar3,uVar18);
  iVar4 = FUN_00b3d300();
  local_88 = (int *)FUN_00f67d90(iVar4);
  piVar5 = FUN_00badea0((void *)((int)this + 0x2c),&param_1);
  *piVar5 = 1;
  uVar6 = sIsMasterBadge(uVar14);
  if ((char)uVar6 == '\0') {
    iVar4 = FUN_00fe42a0(extraout_ECX);
    piVar5 = FUN_00643a40((void *)((int)this + 0x48),&param_1);
    *piVar5 = iVar4 + 1;
  }
  piVar5 = FUN_00dd85c0((void *)((int)this + 0x10),&param_1);
  piVar5 = (int *)*piVar5;
  puVar19 = (undefined4 *)&DAT_00000008;
  local_7c = piVar5;
  pvVar3 = (void *)FUN_01002bd0();
  pvVar3 = FUN_01005180(pvVar3,puVar19);
  FUN_007eb820(pvVar3,8);
  *(uint *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = uVar14;
  if (piVar5 != (int *)0x0) {
    local_90 = 0;
    FUN_006a12a0(piVar5,0x36c4148,&local_90,unaff_EDI,unaff_ESI);
    if (local_90 != 0) {
      piVar5 = FUN_00badea0((void *)((int)this + 0x2c),&local_90);
      *piVar5 = 0;
    }
  }
  uVar18 = *(uint *)((int)this + 0xa4);
  uStack_8c = CONCAT13(uVar14 == uVar18,(undefined3)uStack_8c);
  if ((uVar14 == uVar18) && (uVar18 != 0)) {
    pvVar3 = (void *)FUN_00b3d400();
    if ((*(int *)((int)this + 0xa4) != 0) && (pvVar3 != (void *)0x0)) {
      FUN_00e15d30(pvVar3,*(int *)((int)this + 0xa4));
    }
    *(undefined4 *)((int)this + 0xa4) = 0;
  }
  piVar5 = *(int **)((int)this + 0x34);
  if (piVar5 != (int *)((int)this + 0x30)) {
    puVar19 = (undefined4 *)((int)this + 0x14);
    do {
      uVar14 = piVar5[4];
      puVar7 = *(undefined4 **)((int)this + 0x1c);
      puVar12 = puVar19;
      if (*(undefined4 **)((int)this + 0x1c) == (undefined4 *)0x0) {
LAB_00fe5b6b: ;
        puVar12 = puVar19;
      }
      else {
        do {
          if ((uint)puVar7[4] < uVar14) {
            puVar8 = (undefined4 *)*puVar7;
          }
          else {
            puVar8 = (undefined4 *)puVar7[1];
            puVar12 = puVar7;
          }
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)0x0);
        if ((puVar12 == puVar19) || (uVar14 < (uint)puVar12[4])) goto LAB_00fe5b6b;
      }
      local_80 = uVar14;
      if ((puVar12 != (undefined4 *)((int)this + 0x14)) && ((int *)puVar12[5] != (int *)0x0)) {
        local_90 = 0;
        FUN_006a12a0((int *)puVar12[5],0x36c4148,&local_90,unaff_EDI,unaff_ESI);
        if (local_90 == param_1) {
          piVar9 = FUN_00badea0((void *)((int)this + 0x2c),&local_80);
          *piVar9 = 2;
          if (GHIDRA_PART(uchar, uStack_8c, 3) != '\0') {
            FUN_00fe3cc0(this,uVar14);
          }
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x30));
  }
  iVar4 = FUN_01002bd0();
  piVar9 = (int *)FUN_00a1ad60(iVar4);
  local_84 = (int *)FUN_00b3d390();
  piVar5 = local_7c;
  if (local_7c != (int *)0x0) {
    cVar1 = (**(code **)(*local_7c + 0x1c))((void *)(local_7c), 0x43333dd);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x43333dd,&local_84);
      iVar4 = uStack_8c;
      if ((cVar1 != '\0') && (*(short *)((int)local_84 + 0x12) == 9)) {
        piVar10 = local_84;
        if ((*(byte *)(local_84 + 4) & 0x30) != 0) {
          piVar10 = (int *)*local_84;
        }
        iVar4 = *piVar10;
      }
      FUN_00fe5430(this,0xc,iVar4);
    }
    cVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x2cb2281);
    if (cVar1 != '\0') {
      puVar19 = (undefined4 *)(**(code **)(*local_84 + 0x28))((void *)(local_84), 0x2cb2281);
      if ((*(ushort *)(puVar19 + 4) & 0x30) == 0) {
        uVar14 = (uint)(*(short *)((int)puVar19 + 0x12) != 0);
        puVar13 = (uint *)(-(uint)(*(short *)((int)puVar19 + 0x12) != 0) & (uint)puVar19);
      }
      else {
        uVar14 = puVar19[2];
        puVar13 = (uint *)*puVar19;
      }
      if (0 < (int)uVar14) {
        do {
          local_80 = *puVar13;
          local_7c = (int *)0x0;
          auStack_78[0] = 0;
          if ((((local_80 != DAT_016d9fb4) || (DAT_016d9fb8 != 0)) || (DAT_016d9fbc != 0)) &&
             (cVar1 = (**(code **)(*piVar9 + 0x74))((void *)(piVar9), &local_80), cVar1 == '\0')) {
            unaff_EBP = (void *)0x0;
            uVar6 = FUN_0104e340(&local_80);
            if ((char)uVar6 != '\0') {
              (**(code **)(*piVar9 + 0x80))((void *)(piVar9), 0,0,1);
            }
          }
          puVar13 = puVar13 + 3;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    piVar5 = local_84;
    cVar1 = (**(code **)(*local_84 + 0x24))((void *)(local_84), 0x5d25642,&uStack_8c);
    if ((cVar1 != '\0') && (*(short *)(unaff_EBX + 0x12) == 1)) {
      if ((unaff_EBX[0x10] & 0x30U) != 0) {
        unaff_EBX = *(char **)unaff_EBX;
      }
      if (*unaff_EBX != '\0') {
        FUN_00c755c0(unaff_EBP,'\0');
        uVar15 = 0x131a9f54;
        uVar6 = 0x544d10b3;
        pvVar3 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar3,uVar6,uVar15);
      }
    }
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x3570ad0,&stack0xffffff68);
    if ((cVar1 != '\0') && (*(short *)((int)local_88 + 0x12) == 9)) {
      piVar10 = local_88;
      if ((*(byte *)(local_88 + 4) & 0x30) != 0) {
        piVar10 = (int *)*local_88;
      }
      if (*piVar10 != 0) {
        (**(code **)(*piVar9 + 0x94))((void *)(piVar9), *piVar10);
      }
    }
    FUN_006b5060(auStack_78 + 3);
    FUN_006a1360(piVar5,0x2cb2284,auStack_78 + 3,unaff_EDI,unaff_ESI);
    uVar15 = 0x131a9f54;
    uVar6 = 0x6da7f9a3;
    pvVar3 = (void *)FUN_00b3d3e0();
    uVar14 = FUN_00dd8640(pvVar3,uVar6,uVar15);
    psVar11 = (short *)SP_cString_c_str((int)(auStack_78 + 3));
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar3,uVar14,psVar11);
    SP_cString_cString((int *)(auStack_78 + 3));
  }
  iVar4 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar4);
  uVar14 = param_1;
  uStack_10 = 0;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  iStack_8 = 0;
  uStack_38 = param_1;
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x38cf2fc,&ppuStack_40,0);
  if (uVar14 < 0x58b78707) {
    if (uVar14 == 0x58b78706) {
      uVar6 = 6;
    }
    else {
      switch(uVar14) {
      case 0x58b78701: ;
        uVar6 = 1;
        break;
      case 0x58b78702: ;
        uVar6 = 2;
        break;
      case 0x58b78703: ;
        uVar6 = 3;
        break;
      case 0x58b78704: ;
        uVar6 = 4;
        break;
      case 0x58b78705: ;
        uVar6 = 5;
        break;
      default: ;
switchD_00fe5e95_default: ;
        cVar1 = '\0';
        pvVar3 = (void *)FUN_00b3d3d0();
        FUN_01039b00(pvVar3,cVar1);
        iVar4 = iStack_8;
        goto LAB_00fe5fab;
      }
    }
  }
  else if (uVar14 < 0x58b7870a) {
    if (uVar14 == 0x58b78709) {
      uVar6 = 9;
    }
    else if (uVar14 == 0x58b78707) {
      uVar6 = 7;
    }
    else {
      if (uVar14 != 0x58b78708) goto switchD_00fe5e95_default;
      uVar6 = 8;
    }
  }
  else {
    if (uVar14 != 0xa9e986a3) goto switchD_00fe5e95_default;
    uVar6 = 10;
  }
  cVar1 = '\x01';
  pvVar3 = (void *)FUN_00b3d3d0();
  FUN_01039b00(pvVar3,cVar1);
  iVar4 = iStack_8;
  local_84 = (int *)0x0;
  local_80 = 0;
  local_7c = (int *)0x0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  auStack_78[0] = 0;
  auStack_78[1] = 0;
  auStack_78[2] = 0;
  FUN_00e39ab0(0x687b36a1,0,auStack_78,&uStack_64,0,iStack_8,&uStack_58,(int *)&local_84);
  puVar19 = (undefined4 *)0x0;
  cVar1 = '\x01';
  pcVar16 = "SPG_MasterBadge";
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar3,(int)pcVar16,cVar1,puVar19);
  FUN_00fe3d30(uVar6);
LAB_00fe5fab: ;
  iVar17 = 1;
  uVar14 = 0xb379fbce;
  pvVar3 = (void *)FUN_00675250();
  FUN_00676e90(pvVar3,uVar14,iVar17);
  if (iVar4 == 0x4dc4aacb) {
    this_00 = (ResourceManager *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
    if (this_00 == (ResourceManager *)0x0) {
      this_00 = (ResourceManager *)0x0;
    }
    else {
      *(undefined4 *)(this_00 + 0x30) = 0;
      *(undefined ***)this_00 = &PTR_FUN_013eb90c;
      LOCK();
      *(undefined4 *)(this_00 + 4) = 0;
      UNLOCK();
      *(undefined ***)this_00 = &PTR_FUN_013eb844;
      *(undefined4 *)(this_00 + 0x38) = 0;
      Concurrency__details__ResourceManager__Reference(this_00);
    }
    *(int *)(this_00 + 0x30) = 0x64e43b9;
    *(int *)(this_00 + 8) = 0x4dc4aacb;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), *(int *)(this_00 + 0x30),this_00,0,0);
    (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
  }
  else if (iVar4 == -0x5616795d) {
    uVar14 = 0;
    iVar4 = FUN_01021300();
    switch(*(undefined4 *)(iVar4 + 0x58)) {
    case 9: ;
      uVar14 = 0x33f68284;
      break;
    case 10: ;
      uVar14 = 0x39b4e19a;
      break;
    case 0xb: ;
      uVar14 = 0x13ebce3c;
      break;
    case 0xc: ;
      uVar14 = 0x278f32d4;
      break;
    case 0xd: ;
      uVar14 = 0xa9afd0df;
      break;
    case 0xe: ;
      uVar14 = 0xad1f3843;
      break;
    case 0xf: ;
      uVar14 = 0xdc2042dc;
      break;
    case 0x10: ;
      uVar14 = 0x53f9ee27;
      break;
    case 0x11: ;
      uVar14 = 0xf48bdca4;
      break;
    case 0x12: ;
      uVar14 = 0x7dca8049;
    }
    pvVar3 = (void *)FUN_00675250();
    FUN_00676710(pvVar3,uVar14);
    uVar14 = 0xa9afd0df;
    pvVar3 = (void *)FUN_00675250();
    bVar2 = FUN_00675e80(pvVar3,uVar14);
    if (bVar2) {
      uVar14 = 0x53f9ee27;
      pvVar3 = (void *)FUN_00675250();
      bVar2 = FUN_00675e80(pvVar3,uVar14);
      if (bVar2) {
        uVar14 = 0xad1f3843;
        pvVar3 = (void *)FUN_00675250();
        bVar2 = FUN_00675e80(pvVar3,uVar14);
        if (bVar2) {
          uVar14 = 0xdc2042dc;
          pvVar3 = (void *)FUN_00675250();
          bVar2 = FUN_00675e80(pvVar3,uVar14);
          if (bVar2) {
            uVar14 = 0x13ebce3c;
            pvVar3 = (void *)FUN_00675250();
            bVar2 = FUN_00675e80(pvVar3,uVar14);
            if (bVar2) {
              uVar14 = 0x39b4e19a;
              pvVar3 = (void *)FUN_00675250();
              bVar2 = FUN_00675e80(pvVar3,uVar14);
              if (bVar2) {
                uVar14 = 0x278f32d4;
                pvVar3 = (void *)FUN_00675250();
                bVar2 = FUN_00675e80(pvVar3,uVar14);
                if (bVar2) {
                  uVar14 = 0x33f68284;
                  pvVar3 = (void *)FUN_00675250();
                  bVar2 = FUN_00675e80(pvVar3,uVar14);
                  if (bVar2) {
                    uVar14 = 0xf48bdca4;
                    pvVar3 = (void *)FUN_00675250();
                    bVar2 = FUN_00675e80(pvVar3,uVar14);
                    if (bVar2) {
                      uVar14 = 0x7dca8049;
                      pvVar3 = (void *)FUN_00675250();
                      bVar2 = FUN_00675e80(pvVar3,uVar14);
                      if (bVar2) {
                        uVar14 = 0xbc6a0553;
                        pvVar3 = (void *)FUN_00675250();
                        FUN_00676710(pvVar3,uVar14);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ppuStack_4c = &PTR_FUN_013eb844;
  iVar4 = 0;
  uVar14 = 1;
  do {
    if (((uStack_14 & uVar14) != 0) && ((int *)(&iStack_44)[iVar4 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_44)[iVar4 * 2] + 4))();
    }
    iVar4 = iVar4 + 1;
    uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  } while (iVar4 < 0x20);
  return;
}
#undef local_90
#undef uStack_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef auStack_78
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef ppuStack_4c
#undef iStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_14
#undef uStack_10
#undef iStack_8

// FUN_00fe6210 @ 0x00fe6210 (SporeApp(V2).c:1890533) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00fe6210_ghidra(void *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  uint uVar1;
  char cVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 unaff_EDI;
  int iVar8;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [4], 0x18)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_2;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x10),(int *)&local_4,(uint *)&param_2);
  if (*piVar3 == (int)param_1 + 0x14) {
    local_38 = (int *)0x0;
  }
  else {
    local_38 = *(int **)(*piVar3 + 0x14);
  }
  local_34 = (int *)0x0;
  fVar4 = (float)FUN_00fe41c0(param_1,(uint)fVar4);
  if (fVar4 != 0.0) {
    param_2 = fVar4;
    piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x10),(int *)&local_4,(uint *)&param_2);
    if (*piVar3 == (int)param_1 + 0x14) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = *(int **)(*piVar3 + 0x14);
    }
  }
  local_2c = 0;
  FUN_006a0ae0(local_38,(int *)0x2cc641b,(int)&local_2c,&local_24,unaff_EDI);
  param_2 = 0.0;
  local_28 = 0;
  if (0 < local_2c) {
    local_30 = 0;
    do {
      uVar1 = *(uint *)(local_30 + local_24);
      iVar7 = 0;
      if (((local_38 != (int *)0x0) &&
          (cVar2 = (**(code **)(*local_38 + 0x24))((void *)(local_38), uVar1,&local_20), cVar2 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 9)) {
        piVar3 = local_20;
        if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
          piVar3 = (int *)*local_20;
        }
        iVar7 = *piVar3;
      }
      iVar8 = 0;
      if (((uVar1 != 0x6f7f0ed) && (uVar1 != 0x3dce555d)) &&
         ((local_34 != (int *)0x0 &&
          ((cVar2 = (**(code **)(*local_34 + 0x24))((void *)(local_34), uVar1,&piStack_1c), cVar2 != '\0' &&
           (*(short *)((int)piStack_1c + 0x12) == 9)))))) {
        piVar3 = piStack_1c;
        if ((*(byte *)(piStack_1c + 4) & 0x30) != 0) {
          piVar3 = (int *)*piStack_1c;
        }
        iVar8 = *piVar3;
      }
      aiStack_18[0] = iVar7;
      if (0 < iVar7) {
        if (param_3 == 0) {
          iVar5 = FUN_00fe55b0(param_1,uVar1);
          iVar7 = iVar7 - iVar8;
          if (iVar7 == 0) {
            iVar7 = 1;
          }
          fStack_8 = (float)(iVar5 - iVar8) / (float)iVar7;
          local_4 = 0.0;
          aiStack_18[3] = 0x3f800000;
          if (fStack_8 <= 1.0) {
            pfVar6 = &fStack_8;
            if (fStack_8 < 0.0) {
              pfVar6 = &local_4;
            }
            param_2 = *pfVar6 + param_2;
          }
          else {
            param_2 = param_2 + 1.0;
          }
        }
        else if (param_3 == 1) {
          aiStack_18[1] = FUN_00fe55b0(param_1,uVar1);
          aiStack_18[2] = 0;
          piVar3 = aiStack_18;
          if (aiStack_18[1] <= iVar7) {
            piVar3 = aiStack_18 + 1;
          }
          if (*piVar3 < 0) {
            piVar3 = aiStack_18 + 2;
          }
          param_2 = (float)*piVar3 + param_2;
        }
        else if (param_3 == 2) {
          param_2 = (float)iVar7 + param_2;
        }
      }
      local_30 = local_30 + 0xc;
      local_28 = local_28 + 1;
    } while (local_28 < local_2c);
  }
  if ((param_3 == 0) && (local_2c != 0)) {
    param_2 = param_2 / (float)local_2c;
  }
  return (float10)param_2;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef aiStack_18
#undef fStack_8
#undef local_4

// FUN_00fe6490 @ 0x00fe6490 (SporeApp(V2).c:1890656) [ci_lift, code_label, frame, vcall_this]
void FUN_00fe6490_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00fe6628();
  uint uVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  void *this_00;
  int *piVar11;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar5 = FUN_00b3d4a0();
  uVar6 = FUN_00ae9390(iVar5);
  if ((char)uVar6 == '\0') {
    iVar5 = FUN_01002bd0();
    cVar3 = FUN_01075500(*(int *)(iVar5 + 0x18));
    if (cVar3 == '\0') {
      iVar5 = FUN_00b3d4d0();
      if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
        iVar5 = FUN_01002bd0();
        bVar4 = cNibbleHolder_HasBits(iVar5);
        if (!bVar4) {
          iVar5 = FUN_01002bd0();
          if (*(int *)(iVar5 + 0x20) != 0) {
            iVar5 = FUN_01002bd0();
            bVar4 = FUN_00d09660(*(int *)(iVar5 + 0x20));
            if (bVar4) {
              return;
            }
          }
          iVar5 = FUN_00b3d380();
          if ((*(byte *)(iVar5 + 0x48) & 1) == 0) {
            iVar5 = FUN_01002bd0();
            iVar5 = FUN_00b1fdb0(iVar5);
            if (iVar5 != 0) {
              iVar5 = FUN_01002bd0();
              iVar5 = FUN_00b1fdb0(iVar5);
              uVar6 = FUN_00ff6550(iVar5);
              if ((char)uVar6 != '\0') {
                return;
              }
            }
            *(int *)((int)this + 0xa8) = *(int *)((int)this + 0xa8) + param_1;
            piVar11 = *(int **)((int)this + 0x34);
            if (piVar11 != (int *)((int)this + 0x30)) {
              do {
                local_4 = piVar11[4];
                if ((piVar11[5] == 2) || (piVar11[5] == 3)) {
                  bVar4 = true;
                  bVar2 = false;
                  piVar7 = (int *)Hub_FindA((int)this);
                  if (piVar7 != (int *)0x0) {
                    puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x2cc641b);
                    uVar9 = FUN_00571ef0((int)puVar8);
                    puVar10 = FUN_00446ff0(puVar8);
                    if ((int)uVar9 < 1) {
LAB_00fe6628: ;
                      if (*(char *)((int)this + 0xa0) == '\0') {
                        FUN_00fe5a20(this,local_4);
                      }
                    }
                    else {
                      do {
                        uVar1 = *puVar10;
                        iStack_8 = 0;
                        FUN_00410370(piVar7,uVar1,&iStack_8);
                        iVar5 = FUN_00fe55b0(this,uVar1);
                        if (iVar5 < iStack_8) {
                          bVar4 = false;
                        }
                        if ((uVar1 == 0x6f7f0ed) || (uVar1 == 0x3dce555d)) {
                          bVar2 = true;
                        }
                        puVar10 = puVar10 + 3;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                      if (bVar4) goto LAB_00fe6628;
                    }
                    if ((bVar2) && (local_4 == *(uint *)((int)this + 0xa4))) {
                      uVar9 = local_4;
                      this_00 = (void *)FUN_00b3d400();
                      FUN_00e17470(this_00,uVar9);
                    }
                  }
                }
                piVar11 = eastl_RBTreeIncrement(piVar11);
              } while (piVar11 != (int *)((int)this + 0x30));
            }
          }
        }
      }
    }
  }
  return;
}
#undef iStack_8
#undef local_4

// FUN_00fe6690 @ 0x00fe6690 (SporeApp(V2).c:1890761) [ci_lift, frame]
float10 FUN_00fe6690_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float fVar1;
  int *piVar2;
  float10 fVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar1 = param_2;
  local_4 = param_1;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x2c),(int *)&local_4,(uint *)&param_2);
  if ((*piVar2 != (int)param_1 + 0x30) && (*(uint *)(*piVar2 + 0x14) < 2)) {
    return (float10)1.0;
  }
  fVar3 = FUN_00fe6210(param_1,fVar1,0);
  return fVar3;
}
#undef local_4

// FUN_00fe66f0 @ 0x00fe66f0 (SporeApp(V2).c:1890781) [ci_lift, frame]
int FUN_00fe66f0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  byte bVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  fVar2 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),local_8,(uint *)&param_1);
  if ((*piVar3 == (int)this + 0x30) || (1 < *(uint *)(*piVar3 + 0x14))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  fVar4 = FUN_00fe6210(this,fVar2,bVar1 + 1);
  local_8[0] = (int)(longlong)ROUND(fVar4);
  return local_8[0];
}
#undef local_8

// FUN_00fe6770 @ 0x00fe6770 (SporeApp(V2).c:1890805) [ci_lift]
undefined4 FUN_00fe6770_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  undefined4 local_8;
  
  fVar1 = FUN_00fe6210(this,param_1,2);
  local_8 = (undefined4)(longlong)ROUND(fVar1);
  return local_8;
}

// FUN_00fe67b0 @ 0x00fe67b0 (SporeApp(V2).c:1890818)
float10 FUN_00fe67b0(void *param_1)
{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00fe42a0((int)param_1);
  if (uVar1 < 10) {
    fVar2 = FUN_00fe6690(param_1,(float)(&DAT_01494204)[uVar1]);
    return (fVar2 + (float10)(int)uVar1) * (float10)0.1;
  }
  return (float10)(int)uVar1 * (float10)0.1;
}

// FUN_00fe6800 @ 0x00fe6800 (SporeApp(V2).c:1890834) [ci_lift, frame]
void FUN_00fe6800_ghidra(void *this, double param_1_, undefined4 *param_2)
{
  GHIDRA_FRAME(0x88);
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  wchar_t *pwVar3;
  uint uVar4;
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  uVar4 = 0x40;
  pwVar3 = local_80;
  iVar1 = FUN_00fe66f0(this,param_1);
  FUN_00881ae0(iVar1,0,pwVar3,uVar4);
  FUN_0041e050(param_2,&DAT_013f5c04);
  uVar4 = 0x40;
  pwVar3 = local_80;
  fVar2 = FUN_00fe6210(this,param_1,2);
  local_88 = (int)(longlong)ROUND(fVar2);
  FUN_00881ae0(local_88,0,pwVar3,uVar4);
  FUN_004e0850(param_2,&DAT_0149430c);
  return;
}
#undef local_88
#undef local_80

// FUN_00fe68a0 @ 0x00fe68a0 (SporeApp(V2).c:1890860)
undefined4 * FUN_00fe68a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01494380;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  puVar1 = param_1 + 0x25;
  *puVar1 = puVar1;
  param_1[0x26] = puVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  puVar1 = param_1 + 0x2c;
  *puVar1 = puVar1;
  param_1[0x2d] = puVar1;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  puVar1 = param_1 + 0x33;
  *puVar1 = puVar1;
  param_1[0x34] = puVar1;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  puVar1 = param_1 + 0x3a;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *puVar1 = puVar1;
  param_1[0x3b] = puVar1;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  FUN_00d01790(param_1 + 0xb,10);
  FUN_00d01790(param_1 + 6,0x14);
  FUN_00d01790(param_1 + 0x15,0x352);
  return param_1;
}

// FUN_00fe6a00 @ 0x00fe6a00 (SporeApp(V2).c:1890935)
void FUN_00fe6a00(undefined4 *param_1)
{
  int *piVar1;
  
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3c]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x35]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2e]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x27]);
  FUN_00ae6970(param_1 + 0x1f);
  FUN_00ae6970(param_1 + 0x1a);
  FUN_00ae6970(param_1 + 0x15);
  FUN_00ae6970(param_1 + 0x10);
  FUN_00ae6970(param_1 + 0xb);
  FUN_00ae6970(param_1 + 6);
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00fe6ab0 @ 0x00fe6ab0 (SporeApp(V2).c:1890961)
undefined4 * FUN_00fe6ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fe6a00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe6ad0 @ 0x00fe6ad0 (SporeApp(V2).c:1890973) [frame]
void FUN_00fe6ad0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  for (; param_1 != param_2; param_1 = eastl_RBTreeIncrement(param_1)) {
    FUN_00a17a70(this,local_8,(uint *)(param_1 + 4));
  }
  return;
}
#undef local_8

// FUN_00fe6b20 @ 0x00fe6b20 (SporeApp(V2).c:1890986) [frame]
void FUN_00fe6b20(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xf0));
  iVar1 = param_1 + 0xe8;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xec) = iVar1;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  iVar1 = FUN_01021300();
  iVar2 = FUN_00b3d2a0();
  iVar2 = FUN_00ba6430(iVar2);
  for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)(iVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    local_c = piVar3[4];
    if ((piVar3[5] != iVar1) && ((*(uint *)(piVar3[5] + 0x50) >> 6 & 1) != 0)) {
      FUN_00a17a70((void *)(param_1 + 0xe4),local_8,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00fe6bc0 @ 0x00fe6bc0 (SporeApp(V2).c:1891016) [code_label, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00fe6bc0(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00fe6d70();
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float *pfVar5;
  void *this;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(uint, [5], 0x1c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar7 = (int *)(param_1 + 0x68);
  FUN_00e25bd0(piVar7,*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  FUN_00e25bd0((void *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x9c));
  iVar1 = param_1 + 0x94;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  local_28 = FUN_01021230();
  if (local_28 != 0) {
    FUN_00b3d2a0();
    local_1c[4] = 0x41f00000;
    if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x3f10658,&local_2c);
      if ((cVar3 == '\0') || (*(short *)((int)local_2c + 0x12) != 0xd)) {
        local_1c[4] = 0x41f00000;
      }
      else {
        puVar4 = FUN_0041ea70(local_2c);
        local_1c[4] = *puVar4;
      }
    }
    puVar8 = local_1c;
    local_1c[0] = 0x1fff;
    local_1c[2] = 0;
    local_8 = 0xbf800000;
    local_4 = 0;
    local_1c[1] = 0x20;
    local_1c[3] = 0xbf800000;
    piVar9 = piVar7;
    pfVar5 = (float *)FUN_00c8b360(local_28);
    this = (void *)FUN_00b3d2a0();
    FUN_00bb1080(this,pfVar5,puVar8,piVar9);
    piVar7 = (int *)*piVar7;
    if (piVar7 != *(int **)(param_1 + 0x6c)) {
      do {
        piVar9 = (int *)*piVar7;
        local_2c = (int *)FUN_00b1fdb0((int)piVar9);
        local_28 = local_28 & 0xffffff00;
        FUN_00a17a70((void *)(param_1 + 0x90),auStack_24,(uint *)&local_2c);
        uVar6 = FUN_00bb9c00((int)piVar9);
        if (((char)uVar6 != '\0') || (uVar6 = FUN_00bb9bd0((int)piVar9), (char)uVar6 != '\0')) {
          local_2c = piVar9;
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
          }
          piVar2 = *(int **)(param_1 + 0x80);
          if (piVar2 < *(int **)(param_1 + 0x84)) {
            *(int **)(param_1 + 0x80) = piVar2 + 1;
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piVar9;
              if (piVar9 == (int *)0x0) goto LAB_00fe6d70;
              (**(code **)*piVar9)((void *)(piVar9));
            }
          }
          else {
            FUN_00aea5d0((void *)(param_1 + 0x7c),piVar2,(int *)&local_2c);
          }
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
          }
        }
LAB_00fe6d70: ;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(param_1 + 0x6c));
    }
  }
  FUN_00b962d0((void *)(param_1 + 200),param_1 + 0xac);
  FUN_00fe6ad0((void *)(param_1 + 200),*(int **)(param_1 + 0x98),(int *)(param_1 + 0x94));
  return;
}
#undef local_2c
#undef local_28
#undef auStack_24
#undef local_1c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe6dc0 @ 0x00fe6dc0 (SporeApp(V2).c:1891112)
void FUN_00fe6dc0(int param_1)
{
  void *this;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  FUN_00e25bd0((int *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  pvVar1 = (void *)FUN_01021300();
  if (pvVar1 != (void *)0x0) {
    piVar2 = (int *)FUN_0108db30((int)pvVar1);
    iVar5 = 0;
    iVar6 = piVar2[1] - *piVar2 >> 2;
    if (0 < iVar6) {
      do {
        this = *(void **)(*piVar2 + iVar5 * 4);
        if (this != pvVar1) {
          iVar3 = FUN_00b3d2a0();
          pvVar4 = (void *)FUN_00ba93b0(iVar3);
          if (this != pvVar4) {
            FUN_00c344f0(this,(int *)(param_1 + 0x18),0);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  return;
}

// FUN_00fe6e40 @ 0x00fe6e40 (SporeApp(V2).c:1891148) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_00fe6e40(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this = (void *)FUN_01021300();
  if (this != (void *)0x0) {
    piVar6 = (int *)(param_1 + 0x2c);
    FUN_00e25bd0(piVar6,*(int **)(param_1 + 0x2c),*(int **)(param_1 + 0x30));
    FUN_00c344f0(this,piVar6,0);
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xb8));
    iVar1 = param_1 + 0xb0;
    *(int *)iVar1 = iVar1;
    *(int *)(param_1 + 0xb4) = iVar1;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    FUN_00b3d2a0();
    if (*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x3f10658,&local_c);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    uVar3 = *(int *)(param_1 + 0x30) - *piVar6 >> 2;
    if (0 < (int)uVar3) {
      local_10 = (int *)*piVar6;
      local_c = uVar3;
      do {
        iVar1 = *local_10;
        iVar4 = (*(int *)(iVar1 + 0x138) - *(int *)(iVar1 + 0x134)) / 0x2c;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            iVar2 = *(int *)(iVar5 + *(int *)(iVar1 + 0x134));
            if (iVar2 == DAT_016da84c) {
              *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
            }
            else if (iVar2 == DAT_016da858) {
              *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
            }
            iVar5 = iVar5 + 0x2c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_10 = local_10 + 1;
        local_c = local_c - 1;
      } while (local_c != 0);
    }
    piVar6 = *(int **)(param_1 + 0x68);
    if (piVar6 != *(int **)(param_1 + 0x6c)) {
      do {
        local_10 = (int *)FUN_00b1fdb0(*piVar6);
        local_c = local_c & 0xffffff00;
        FUN_00a17a70((void *)(param_1 + 0xac),auStack_8,(uint *)&local_10);
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_1 + 0x6c));
    }
    FUN_00b962d0((void *)(param_1 + 200),param_1 + 0xac);
    FUN_00fe6ad0((void *)(param_1 + 200),*(int **)(param_1 + 0x98),(int *)(param_1 + 0x94));
  }
  return;
}
#undef local_10
#undef local_c
#undef auStack_8
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe7020 @ 0x00fe7020 (SporeApp(V2).c:1891222)
void FUN_00fe7020(int param_1)
{
  int iVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x2c),*(int **)(param_1 + 0x2c),*(int **)(param_1 + 0x30));
  FUN_00e25bd0((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  FUN_00e25bd0((void *)(param_1 + 0x54),*(int **)(param_1 + 0x54),*(int **)(param_1 + 0x58));
  FUN_00e25bd0((void *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  FUN_00e25bd0((void *)(param_1 + 0x68),*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  FUN_00e25bd0((void *)(param_1 + 0x7c),*(int **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x9c));
  iVar1 = param_1 + 0x94;
  *(int *)(param_1 + 0x98) = iVar1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(int *)iVar1 = iVar1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xb8));
  iVar1 = param_1 + 0xb0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xb4) = iVar1;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xf0));
  iVar1 = param_1 + 0xe8;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(int *)(param_1 + 0xec) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00fe7100 @ 0x00fe7100 (SporeApp(V2).c:1891259)
void FUN_00fe7100(int param_1)
{
  int iVar1;
  void *this;
  
  FUN_00fe3b90((void *)(param_1 + 0x54));
  FUN_00fe6e40(param_1);
  FUN_00fe6dc0(param_1);
  FUN_00e25bd0((int *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  iVar1 = FUN_00b3d2a0();
  this = (void *)FUN_00ba93b0(iVar1);
  if (this != (void *)0x0) {
    FUN_00c344f0(this,(int *)(param_1 + 0x40),0);
  }
  FUN_00fe6bc0(param_1);
  FUN_00fe6b20(param_1);
  return;
}

// FUN_00fe7160 @ 0x00fe7160 (SporeApp(V2).c:1891281) [vcall_this]
void FUN_00fe7160(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_00fe7020(param_1);
  FUN_00fe7100(param_1);
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  *(int **)(param_1 + 4) = piVar1;
  *(int *)(param_1 + 8) = param_1;
  *(undefined4 **)(param_1 + 0xc) = &DAT_01494368;
  *(undefined4 *)(param_1 + 0x10) = 5;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)((int)&DAT_01494368 + uVar2));
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x14);
  }
  return;
}

// FUN_00fe71c0 @ 0x00fe71c0 (SporeApp(V2).c:1891307)
void FUN_00fe71c0(int param_1)
{
  int *piVar1;
  
  FUN_00fe7020(param_1);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  return;
}

// namespace_cSporeHavokErrorHandler_SetIgnoreAsserts @ 0x00fe7280 (SporeApp(V2).c:1891324)
void namespace_cSporeHavokErrorHandler_SetIgnoreAsserts(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x28) = param_1;
  return;
}

// FUN_00fe7290 @ 0x00fe7290 (SporeApp(V2).c:1891333) [vcall_this]
undefined4 FUN_00fe7290(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x303154cb);
    return uVar1;
  }
  return 0;
}

// FUN_00fe72b0 @ 0x00fe72b0 (SporeApp(V2).c:1891347) [frame, regvars, vcall_this]
void FUN_00fe72b0(void)
{
  GHIDRA_FRAME(0xa0);
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  undefined3 extraout_var;
  int *piVar6;
  float10 fVar7;
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define awStack_84 GHIDRA_FARR(wchar_t, [2], 0x84)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  iVar2 = FUN_01021300();
  puVar3 = (uint *)FUN_00c30f90(iVar2);
  local_a0 = *puVar3;
  local_9c = puVar3[1];
  local_98 = puVar3[2];
  puVar3 = &local_a0;
  pvVar4 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar4,puVar3);
  iVar2 = FUN_010666a0();
  pvVar4 = *(void **)(iVar2 + 600);
  cVar1 = FUN_00c028b0((int)pvVar5,'\x01');
  fVar7 = FUN_004d12a0(CONCAT31(extraout_var,cVar1));
  local_90 = (float)(fVar7 + (float10)*(float *)((int)pvVar5 + 0x56c));
  local_94 = (int)ROUND(local_90);
  if ((float)local_94 < local_90) {
    local_94 = local_94 + 1;
  }
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x797ec68,'\x01');
  FUN_00881ea0((double)local_94,local_80,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_80);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7fdbb88,'\x01');
  FUN_00881ea0((double)*(float *)((int)pvVar5 + 0x66c),awStack_84,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), awStack_84);
  return;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef awStack_84
#undef local_80

// FUN_00fe73c0 @ 0x00fe73c0 (SporeApp(V2).c:1891394) [frame, vcall_this]
void FUN_00fe73c0(void)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  iVar2 = FUN_01021300();
  puVar3 = (uint *)FUN_00c30f90(iVar2);
  local_8c = *puVar3;
  local_88 = puVar3[1];
  local_84 = puVar3[2];
  puVar3 = &local_8c;
  pvVar4 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar4,puVar3);
  iVar2 = FUN_010666a0();
  fVar1 = *(float *)((int)pvVar5 + 0x644);
  pvVar4 = *(void **)(iVar2 + 600);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7edc860,'\x01');
  FUN_00881ea0((double)fVar1,local_80,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_80);
  piVar6 = cSPUILayout_FindWindowByID(pvVar4,0x7d0ede8,'\x01');
  FUN_00881ea0((double)*(float *)((int)pvVar5 + 0x640),(wchar_t *)&local_84,0x40,0);
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), &local_84);
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80

// FUN_00fe74a0 @ 0x00fe74a0 (SporeApp(V2).c:1891430) [frame, vcall_this]
void FUN_00fe74a0(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint *puVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = FUN_01021300();
  puVar2 = (uint *)FUN_00c30f90(iVar1);
  local_c = *puVar2;
  local_8 = puVar2[1];
  local_4 = puVar2[2];
  puVar2 = &local_c;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar2);
  iVar5 = *(int *)((int)pvVar3 + 0x668) + *(int *)((int)pvVar3 + 0x664) +
          *(int *)((int)pvVar3 + 0x660) + *(int *)((int)pvVar3 + 0x648);
  iVar1 = FUN_010666a0();
  pvVar3 = *(void **)(iVar1 + 600);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f3,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f2,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f1,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,2 < iVar5);
  piVar4 = cSPUILayout_FindWindowByID(pvVar3,0x797f4f0,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,3 < iVar5);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe7590 @ 0x00fe7590 (SporeApp(V2).c:1891467) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00fe7590_ghidra(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  int iVar3;
  
  iVar3 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar3);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), unaff_retaddr,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe75d0 @ 0x00fe75d0 (SporeApp(V2).c:1891489) [vcall_this]
undefined4 * FUN_00fe75d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_LAB_014943c0;
  param_1[1] = &PTR_LAB_014943b0;
  param_1[2] = 0;
  FUN_0093a560(param_1 + 4,0,'\0');
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  FUN_00f13890(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x2f) = 0;
  FUN_0093a1a0(param_1 + 4,4);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00f13810(puVar2);
  }
  iVar1 = param_1[0xb];
  if (iVar3 != iVar1) {
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 4) + 4))((void *)(iVar3 + 4));
    }
    param_1[0xb] = iVar3;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  return param_1;
}

// FUN_00fe7680 @ 0x00fe7680 (SporeApp(V2).c:1891528) [vcall_this]
undefined4 * FUN_00fe7680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014943c0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014943b0;
  FUN_00f138c0((undefined4 *)((int)this + 0x30));
  if (*(int *)((int)this + 0x2c) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x2c) + 4) + 8))((void *)(*(int *)((int)this + 0x2c) + 4));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe76d0 @ 0x00fe76d0 (SporeApp(V2).c:1891547) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00fe76d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x118);
  undefined4 stack0xfffffed8;
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffee0;
  undefined4 stack0xfffffee4;
  void *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
#define iStack_118 GHIDRA_FVAR(int, 0x118)
#define iStack_114 GHIDRA_FVAR(int, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(void *, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define aiStack_f8 GHIDRA_FARR(int, [4], 0xf8)
#define local_e8 GHIDRA_FVAR(undefined2 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined2 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define local_d8 GHIDRA_FVAR(undefined2 *, 0xd8)
#define local_d4 GHIDRA_FARR(undefined2, [56], 0xd4)
#define aiStack_64 GHIDRA_FARR(int, [4], 0x64)
#define local_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define awStack_50 GHIDRA_FARR(wchar_t, [34], 0x50)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  local_104 = this;
  iVar1 = FUN_010666a0();
  this_00 = *(void **)(iVar1 + 600);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x7550880,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar3 = cSPUILayout_FindWindowByID(this_00,0x7550881,'\x01'), piVar3 != (int *)0x0)) {
    FUN_00fe7590(4);
    if (param_1 == 1) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar2 = cSPUILayout_FindWindowByID(this_00,0x7551618,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      FUN_00f16fd0(*(int *)((int)this + 0x2c));
      return GHIDRA_UNKNOWN_RET;
    }
    local_e8 = local_d4;
    local_e0 = local_54;
    local_d4[0] = 0;
    local_e4 = local_e8;
    local_d8 = local_e8;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7551618,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    }
    iVar1 = FUN_01021300();
    puVar4 = (undefined4 *)FUN_00c30f90(iVar1);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cf6498,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(DAT_016c7aa4 + 0x7c);
      *(undefined4 *)(iVar1 + 0x14) = *puVar4;
      *(undefined4 *)(iVar1 + 0x18) = puVar4[1];
      *(undefined4 *)(iVar1 + 0x1c) = puVar4[2];
      *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
      SP_cString_cString_df0910(&iStack_10c,0x623d2fc0,0x7ceb16a);
      SP_cString_cString_df0910(aiStack_64,0x623d2fc0,0x7ceb16b);
      iVar1 = *piVar2;
      uVar5 = SP_cString_c_str((int)&iStack_10c);
      (**(code **)(iVar1 + 0x80))(uVar5);
      SP_cString_cString(aiStack_64);
      SP_cString_cString(&iStack_10c);
    }
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x755e358,'\x01');
    piVar10 = (int *)0x0;
    FUN_005bf0e0(puVar4,&stack0xfffffed8);
    FUN_00410370(piVar10,0x5888ef41,(undefined4 *)&stack0xfffffedc);
    iStack_118 = 0;
    FUN_00410370(piVar10,0xcf837237,&iStack_118);
    iVar1 = FUN_00eec580(1);
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cd1550,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_00881ae0(0,0,awStack_50,0x20);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), awStack_50);
    }
    FUN_00881ae0(iStack_118,iStack_118 >> 0x1f,awStack_50,0x20);
    FUN_00eb96a0(aiStack_f8,&DAT_01488840);
    FUN_00881ae0(iVar1,iVar1 >> 0x1f,awStack_50,0x20);
    FUN_006ec1c0(aiStack_f8,(int *)awStack_50);
    FUN_00806de0(piVar2,(char)aiStack_f8[0]);
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cf8048,'\x01');
    if (piVar3 != (int *)0x0) {
      fStack_110 = (float)iVar1 - 1.0;
      iVar6 = FUN_00eec580(0);
      pfVar7 = &fStack_110;
      if ((float)iVar6 <= fStack_110) {
        pfVar7 = (float *)&stack0xfffffee0;
      }
      pfVar9 = (float *)&stack0xfffffee0;
      if (((float)iStack_118 - *pfVar7) / ((float)iVar1 - *pfVar7) <= 1.0) {
        pfVar9 = (float *)&stack0xfffffee4;
      }
      piVar8 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      iStack_10c = *piVar8;
      fStack_108 = (float)piVar8[1];
      local_104 = (void *)piVar8[2];
      fStack_100 = (float)piVar8[3];
      iVar1 = FUN_010666a0();
      fStack_100 = (*(float *)(iVar1 + 0x690) - fStack_108) * (1.0 - *pfVar9) + fStack_108;
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &iStack_10c);
    }
    FUN_00807c70(piVar2,this_00,0x7d10de0);
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cc9018,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar1 = FUN_01021300();
      piVar3 = (int *)FUN_00c30f90(iVar1);
      iStack_10c = *piVar3;
      fStack_108 = (float)piVar3[1];
      local_104 = (void *)piVar3[2];
      FUN_00f17b00(*(void **)(iStack_114 + 0x2c),piVar2,&iStack_10c);
    }
    FUN_00fe72b0();
    FUN_00fe73c0();
    FUN_00fe74a0();
    piVar2 = cSPUILayout_FindWindowByID(this_00,0x7cded28,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar3 = cSPUILayout_FindWindowByID(this_00,0x7cded29,'\x01'), piVar3 != (int *)0x0)) {
      if (iStack_c != 0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      else {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iStack_c != 0);
    }
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    FUN_0057cb80(aiStack_f8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_118
#undef iStack_114
#undef fStack_110
#undef iStack_10c
#undef fStack_108
#undef local_104
#undef fStack_100
#undef aiStack_f8
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d8
#undef local_d4
#undef aiStack_64
#undef local_54
#undef awStack_50
#undef iStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fe7b80 @ 0x00fe7b80 (SporeApp(V2).c:1891696) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
undefined4 FUN_00fe7b80_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a9080(puVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar3 = FUN_01021300();
  piVar4 = (int *)FUN_00c30f90(iVar3);
  piVar2[4] = *piVar4;
  piVar2[5] = piVar4[1];
  piVar2[6] = piVar4[2];
  piVar2[3] = -0x5a9a9809;
  piVar4 = (int *)piVar2[0x25];
  if (piVar4 != (int *)0x0) {
    piVar2[0x25] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar2[9] = DAT_015da7c4;
  piVar2[10] = DAT_015da7c8;
  piVar2[0xb] = DAT_015da7cc;
  piVar2[0xc] = DAT_015da7d0;
  *(undefined1 *)((int)piVar2 + 0x35) = 0;
  *(undefined1 *)(piVar2 + 0xd) = 0;
  *(undefined1 *)((int)piVar2 + 0x36) = 0;
  *(undefined1 *)(piVar2 + 0xe) = 0;
  *(undefined1 *)((int)piVar2 + 0x37) = 0;
  *(undefined1 *)((int)piVar2 + 0x39) = 0;
  *(undefined1 *)(piVar2 + 0xf) = 1;
  *(undefined1 *)((int)piVar2 + 0x6d) = 1;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x10fc);
    piVar4 = piVar2 + 0x1c;
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1100);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1104);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x1108);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
    puVar1 = (undefined4 *)piVar2[0x1d];
    uStack_8 = *(undefined4 *)(iVar3 + 0x110c);
    if (puVar1 < (undefined4 *)piVar2[0x1e]) {
      piVar2[0x1d] = (int)(puVar1 + 1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uStack_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar1,&uStack_8);
    }
  }
  piVar2[0x24] = *(int *)(local_4 + 8);
  *(undefined1 *)((int)piVar2 + 0x3d) = 1;
  *(undefined1 *)(piVar2 + 0x19) = 1;
  piVar4 = piVar2;
  this = (void *)FUN_00b3d320();
  FUN_00b1dee0(this,piVar4);
                    // WARNING: Could not recover jumptable at 0x00fe7d6a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_8
#undef local_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_00fe7d70 @ 0x00fe7d70 (SporeApp(V2).c:1891814) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00fe7d70_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  char cVar3;
  int iVar4;
  
  iVar1 = FUN_010666a0();
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(iVar1 + 600),0x755f180,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  cVar3 = '\0';
  this = (void *)FUN_010666a0();
  FUN_01067f60(this,cVar3);
  iVar1 = FUN_00b3d490();
  FUN_00ae8ea0(iVar1);
  FUN_00fe76d0(param_1,1);
  iVar4 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar4);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
  }
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32250(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe7e10 @ 0x00fe7e10 (SporeApp(V2).c:1891850) [vcall_this]
void FUN_00fe7e10(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00fe7d70(param_1);
  iVar3 = 0x7bb7790;
  iVar1 = FUN_010666a0();
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x224),iVar3);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
  }
  *(undefined1 *)((int)param_1 + 0x28) = 0;
  return;
}

// FUN_00fe7e60 @ 0x00fe7e60 (SporeApp(V2).c:1891873) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00fe7e60_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00fe7fe4();
  extern uint LAB_00fe809d();
  extern uint LAB_00fe818c();
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  byte bVar9;
  void *unaff_EDI;
  char cVar10;
#define local_18 GHIDRA_FVAR(undefined8, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_010666a0();
  pvVar8 = *(void **)(iVar3 + 600);
  uVar4 = param_2[2];
  local_18 = CONCAT44(GHIDRA_PART(uint, local_18, 4),pvVar8);
  if (uVar4 == 0x287259f6) {
    uVar4 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    *(uint *)((int)this + 8) = uVar4;
    if (0x75dd108 < uVar4) {
      if (uVar4 < 0x7ce1751) {
        if (uVar4 == 0x7ce1750) {
LAB_00fe818c: ;
          FUN_00fe7d70(this);
          uVar4 = FUN_00fe7b80();
          return uVar4 & 0xffffff00;
        }
        if (uVar4 == 0x770996a) {
          uVar4 = FUN_00fe76d0(this,1);
          return uVar4 & 0xffffff00;
        }
        if (uVar4 == 0x7bb9fc8) {
          FUN_00fe7d70(this);
          uVar4 = FUN_00fe7590(4);
          *(undefined1 *)((int)this + 0x28) = 0;
          return uVar4 & 0xffffff00;
        }
      }
      else if (uVar4 == 0x7ce3cb0) goto LAB_00fe818c;
      goto LAB_00fe820a;
    }
    if (uVar4 == 0x75dd108) {
      FUN_00fe76d0(this,2);
      iVar3 = FUN_01021300();
      piVar6 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x55125425,*(undefined4 *)(iVar3 + 0x58),&local_18,&param_2);
      cVar10 = '\x01';
      iVar3 = 0;
      pvVar8 = (void *)FUN_00b3d490();
      uVar4 = FUN_00ae7e10(pvVar8,(int)unaff_EDI,iStack_8,iVar3,cVar10);
      return uVar4 & 0xffffff00;
    }
    if (0x755e358 < uVar4) {
      if (uVar4 == 0x75dd100) {
LAB_00fe809d: ;
        FUN_00fe7d70(this);
        piVar6 = (int *)FUN_0067dd10();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        piVar6 = (int *)FUN_00fe7290(piVar6);
        uVar4 = (**(code **)(*piVar6 + 100))((void *)(piVar6), 1);
        return uVar4 & 0xffffff00;
      }
      goto LAB_00fe820a;
    }
    if (uVar4 != 0x755e358) {
      if (uVar4 == 0x5e4f770) goto LAB_00fe809d;
      uVar4 = uVar4 + 0xfa1b0878;
      if (uVar4 == 0) {
        FUN_00fe7d70(this);
        iVar3 = FUN_010212a0();
        uVar4 = 0;
        if (iVar3 != 0) {
          iVar3 = FUN_00b8d9b0();
          uVar4 = 0;
          if (iVar3 != 0) {
            iVar5 = FUN_00b3d380();
            FUN_00b32220(iVar5);
            local_18 = CONCAT44(0x366a930d,iVar3);
            uStack_10 = DAT_015b444c;
            *(undefined1 *)((int)this + 0xbc) = 1;
            piVar6 = (int *)SP_MessageServer();
            (**(code **)(*piVar6 + 0x20))((void *)(piVar6), (int)this + 4,0xcc0bf723);
            uVar4 = FUN_00ec5a60(*(void **)(DAT_016c7aa4 + 0x1c),&stack0xffffffe0);
            if ((char)uVar4 == '\0') {
              *(undefined1 *)((int)this + 0xbc) = 0;
              piVar6 = (int *)SP_MessageServer();
              (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (int)this + 4,0xcc0bf723,0xffffd8f1);
              iVar3 = FUN_00b3d380();
              uVar4 = FUN_00b32250(iVar3);
              return uVar4 & 0xffffff00;
            }
          }
        }
      }
      goto LAB_00fe820a;
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar8,0x7cccbd0,'\x01');
    uVar4 = 0;
    if (piVar6 == (int *)0x0) goto LAB_00fe820a;
    piVar7 = cSPUILayout_FindWindowByID(pvVar8,0x7cc9000,'\x01');
    uVar4 = 0;
    if (piVar7 == (int *)0x0) goto LAB_00fe820a;
    bVar2 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    bVar2 = bVar2 & 1;
    uVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    if ((bVar2 == 0) && ((uVar4 & 1) == 0)) {
      bVar1 = 0;
LAB_00fe7fe4: ;
      bVar9 = bVar1;
      uVar4 = 1;
    }
    else {
      bVar9 = 1;
      bVar1 = 1;
      if ((bVar2 == 0) || ((uVar4 & 1) == 0)) goto LAB_00fe7fe4;
      uVar4 = 0;
    }
    if ((bVar9 & (byte)uVar4) == 0) goto LAB_00fe820a;
    if (bVar2 == 0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
      pvVar8 = (void *)((int)this + 0x30);
      FUN_00f16260((int)pvVar8);
      FUN_00f14980((int)pvVar8);
      piVar6 = cSPUILayout_FindWindowByID(unaff_EDI,0x7da1928,'\x01');
      if (piVar6 != (int *)0x0) {
        FUN_00f120c0(pvVar8,piVar6);
      }
      iVar3 = FUN_01021300();
      iVar3 = FUN_00c30f90(iVar3);
      local_18 = *(undefined8 *)(iVar3 + 4);
      uVar4 = FUN_00f150d0(pvVar8,(undefined4 *)&stack0xffffffe4);
      return uVar4 & 0xffffff00;
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    iVar3 = *piVar7;
  }
  else {
    if (uVar4 != 0xc) goto LAB_00fe820a;
    uVar4 = FUN_00f12680(*(void **)((int)this + 0x2c),2.8026e-44);
    if (*(int *)((int)this + 0x10) == 0 && *(int *)((int)this + 0x14) == 0) goto LAB_00fe820a;
    local_18 = FUN_0093a3a0((uint *)((int)this + 0x10));
    uVar4 = (uint)local_18;
    if ((float)local_18 * *(float *)((int)this + 0x24) <= 200.0) goto LAB_00fe820a;
    FUN_0093a2e0((uint *)((int)this + 0x10));
    piVar6 = cSPUILayout_FindWindowByID(pvVar8,0x7551618,'\x01');
    uVar4 = 0;
    if (piVar6 == (int *)0x0) goto LAB_00fe820a;
    iVar3 = *piVar6;
  }
  uVar4 = (**(code **)(iVar3 + 0x7c))(1,1);
LAB_00fe820a: ;
  return uVar4 & 0xffffff00;
}
#undef local_18
#undef uStack_10
#undef iStack_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fe8220 @ 0x00fe8220 (SporeApp(V2).c:1892037) [ci_lift, frame, reloc_const]
void FUN_00fe8220_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b4568)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00fe8260 @ 0x00fe8260 (SporeApp(V2).c:1892049) [ci_lift, regvars]
float10 FUN_00fe8260_ghidra(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int in_EAX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = (float10)param_2;
  fVar4 = (float10)fsin(fVar3);
  fVar5 = (float10)fcos(fVar3);
  fVar6 = (float10)param_1;
  fVar7 = (float10)fsin(fVar6);
  fVar8 = (float10)fcos(fVar6);
  fVar9 = (float10)1;
  fVar1 = (float)(SQRT((fVar9 - (float10)*(float *)(in_EAX + 0x3c)) /
                       (fVar9 - (float10)*(float *)(in_EAX + 0x3c) * fVar5 * fVar5)) *
                 (float10)*(float *)(in_EAX + 0x24));
  fVar10 = fVar1 * (float)fVar4;
  fVar2 = (float)(SQRT((fVar9 - (float10)*(float *)(in_EAX + 0x3c)) /
                       (fVar9 - (float10)*(float *)(in_EAX + 0x3c) * fVar8 * fVar8)) *
                 (float10)*(float *)(in_EAX + 0x24));
  fVar11 = fVar2 * (float)fVar7;
  fVar9 = (float10)(fVar2 * (float)fVar8 * fVar10 - fVar1 * (float)fVar5 * fVar11);
  return ((ABS((((float10)*(float *)(in_EAX + 0x28) - (float10)*(float *)(in_EAX + 0x30)) *
                (fVar8 * (float10)(float)fVar7 - fVar5 * (float10)(float)fVar4) +
               ((float10)*(float *)(in_EAX + 0x28) + (float10)*(float *)(in_EAX + 0x30)) *
               (fVar6 - fVar3)) * (float10)0.25) - ABS(fVar9) * (float10)0.5) +
         ABS(((float10)fVar11 - (float10)fVar10) * (float10)*(float *)(in_EAX + 0x34) + fVar9) *
         (float10)0.5) -
         ((float10)*(float *)(in_EAX + 0x40) / (float10)*(float *)(in_EAX + 0x20)) *
         ABS((float10)param_3);
}

// FUN_00fe8380 @ 0x00fe8380 (SporeApp(V2).c:1892093) [ci_lift, float_local, regvars]
int FUN_00fe8380_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 extraout_EAX;
  uint3 uVar1;
  int extraout_ECX;
  float *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_c;
  
  fVar7 = 0.001;
  fVar6 = param_2;
  while( true ) {
    local_c = fVar7;
    if (fVar6 < 0.0) {
      local_c = -0.001;
    }
    fVar4 = *unaff_ESI;
    fVar5 = local_c;
    fVar2 = FUN_00fe8260(fVar4,param_1,param_2);
    fVar3 = FUN_00fe8260(fVar4 + fVar5,param_1,param_2);
    fVar2 = (float10)(float)fVar2 / ((fVar3 - (float10)(float)fVar2) / (float10)local_c);
    *unaff_ESI = fVar4 - (float)fVar2;
    uVar1 = (uint3)((uint)extraout_EAX >> 8);
    if (ABS(fVar2) < (float10)1e-05) break;
    if (9 < extraout_ECX + 1) {
      return (uint)uVar1 << 8;
    }
  }
  return CONCAT31(uVar1,1);
}

// FUN_00fe8450 @ 0x00fe8450 (SporeApp(V2).c:1892134) [ci_lift, unknown_ret]
#undef _DAT_015b44f8
#define _DAT_015b44f8 (*(undefined4 *)GIMG(0x15b44f8))
undefined4 FUN_00fe8450_ghidra(char *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*param_1 == '\0') {
    fVar1 = *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x3c) = fVar1 * fVar1;
    fVar4 = SQRT(*(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14) +
                 *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
                 *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c));
    fVar2 = fVar4 / (1.0 - fVar1);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = fVar2 * fVar2;
    fVar2 = fVar2 * fVar1;
    *(float *)(param_1 + 0x34) = fVar2;
    *(float *)(param_1 + 0x38) = fVar2 * fVar2;
    *(float *)(param_1 + 0x28) = fVar3;
    fVar1 = SQRT(fVar3 - fVar2 * fVar2);
    *(float *)(param_1 + 0x2c) = fVar1;
    *(float *)(param_1 + 0x30) = fVar1 * fVar1;
    *(float *)(param_1 + 0x40) = (fVar1 * fVar1 + fVar3) * _DAT_015b44f8;
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
                       *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c));
    *(float *)(param_1 + 0x44) = fVar1 * fVar2;
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x18) * fVar2;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x1c) * fVar2;
    fVar4 = 1.0 / fVar4;
    *(float *)(param_1 + 0x50) =
         *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 8) -
         *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x54) =
         *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0xc) -
         *(float *)(param_1 + 4) * *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 4) * *(float *)(param_1 + 0x48) -
         *(float *)(param_1 + 0x44) * *(float *)(param_1 + 8);
    fVar1 = *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x5c) = fVar1 * *(float *)(param_1 + 0x14) * fVar4;
    *(float *)(param_1 + 0x60) = fVar1 * *(float *)(param_1 + 0x18) * fVar4;
    *(float *)(param_1 + 100) = fVar1 * *(float *)(param_1 + 0x1c) * fVar4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015b44f8

// FUN_00fe8630 @ 0x00fe8630 (SporeApp(V2).c:1892185) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00fe8630_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  int in_EAX;
  float fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(in_EAX + 0x5c) + *param_1;
  local_8 = *(float *)(in_EAX + 0x60) + param_1[1];
  fVar1 = *(float *)(in_EAX + 100) + param_1[2];
  local_4 = 1.0 / SQRT(fVar1 * fVar1 + local_8 * local_8 + local_c * local_c);
  local_c = local_4 * local_c;
  local_8 = local_4 * local_8;
  local_4 = local_4 * fVar1;
  FUN_006994a0((float *)(in_EAX + 0x44),&local_c,(float *)(in_EAX + 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe86d0 @ 0x00fe86d0 (SporeApp(V2).c:1892207) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00fe86d0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  
  fVar1 = *(float *)((int)this + 0x48);
  fVar8 = (float10)fcos((float10)param_1);
  fVar2 = *(float *)((int)this + 0x4c);
  fVar3 = *(float *)((int)this + 0x54);
  fVar4 = *(float *)((int)this + 0x58);
  fVar9 = SQRT(((float10)1 - (float10)*(float *)((int)this + 0x3c)) /
               ((float10)1 - (float10)*(float *)((int)this + 0x3c) * fVar8 * fVar8)) *
          (float10)*(float *)((int)this + 0x24);
  fVar10 = (float10)fsin((float10)param_1);
  fVar11 = (float)fVar9 * (float)fVar8;
  fVar7 = (float)(fVar10 * fVar9);
  fVar5 = *(float *)((int)this + 0x60);
  fVar6 = *(float *)((int)this + 100);
  *in_EAX = (*(float *)((int)this + 0x50) * fVar7 + *(float *)((int)this + 0x44) * fVar11) -
            *(float *)((int)this + 0x5c);
  in_EAX[1] = (fVar3 * fVar7 + fVar1 * fVar11) - fVar5;
  in_EAX[2] = (fVar4 * fVar7 + fVar2 * fVar11) - fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe8780 @ 0x00fe8780 (SporeApp(V2).c:1892245) [ci_lift, frame, unknown_ret]
undefined4 FUN_00fe8780_ghidra(float *param_1, float *param_2, float *param_3, char *param_4, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float10 fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*param_4 != '\0') {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    return GHIDRA_UNKNOWN_RET;
  }
  local_c = *param_2 - *param_3;
  local_8 = param_2[1] - param_3[1];
  local_4 = param_2[2] - param_3[2];
  fVar7 = (float10)FUN_00fe8630(&local_c);
  uVar5 = FUN_00fe8380((float)fVar7,param_5);
  if ((char)uVar5 != '\0') {
    pfVar6 = (float *)FUN_00fe86d0(param_4,(float)fVar7);
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = param_3[1];
    fVar4 = param_3[2];
    *param_1 = *pfVar6 + *param_3;
    param_1[1] = fVar1 + fVar3;
    param_1[2] = fVar2 + fVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe8880 @ 0x00fe8880 (SporeApp(V2).c:1892289) [ci_lift, frame, reloc_const]
uint FUN_00fe8880_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  uint uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b4568)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    uVar2 = FUN_00fe8450(this);
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}
#undef local_a14

// FUN_00fe88d0 @ 0x00fe88d0 (SporeApp(V2).c:1892307) [frame]
void FUN_00fe88d0(char *param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00473810(param_2,param_3);
  fVar1 = *(float *)(param_1 + 0x20);
  fVar4 = (float)(int)param_3;
  local_18 = *(float *)(param_1 + 0x14);
  local_14 = *(float *)(param_1 + 0x18);
  local_10 = *(float *)(param_1 + 0x1c);
  if (0 < (int)param_3) {
    iVar3 = 0;
    do {
      pfVar2 = (float *)(*param_2 + iVar3);
      *pfVar2 = local_18;
      pfVar2[1] = local_14;
      pfVar2[2] = local_10;
      pfVar2 = (float *)FUN_00fe8780(local_c,&local_18,(float *)&DAT_016dab58,param_1,fVar1 / fVar4)
      ;
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      local_10 = pfVar2[2];
      iVar3 = iVar3 + 0xc;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fe8990 @ 0x00fe8990 (SporeApp(V2).c:1892346)
bool FUN_00fe8990(int param_1)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_00b3d4d0();
  if ((*(int *)(iVar1 + 0x2c) == 1) || (*(int *)(iVar1 + 0x2c) == 2)) {
    return true;
  }
  if ((*(char *)(param_1 + 0x48) == '\0') && (*(char *)(param_1 + 0x49) == '\0')) {
    return false;
  }
  bVar3 = true;
  iVar1 = FUN_01002bd0();
  if (iVar1 != 0) {
    iVar1 = FUN_00bfc5f0(iVar1);
    uVar2 = FUN_00fe42a0(iVar1);
    bVar3 = uVar2 < 2;
    if (!bVar3) {
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x49) = 0;
    }
  }
  return bVar3;
}

// FUN_00fe8aa0 @ 0x00fe8aa0 (SporeApp(V2).c:1892376)
undefined4 FUN_00fe8aa0(byte *param_1)
{
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  if (uVar1 < 0x599f0503) {
    if (uVar1 == 0x599f0502) {
      return 3;
    }
    if (uVar1 == 0xac4aeed) {
      return 2;
    }
    if (uVar1 == 0x4edcc2bf) {
      return 1;
    }
  }
  else if ((uVar1 != 0x92d53411) && (uVar1 == 0xd1476d98)) {
    return 4;
  }
  return 0;
}

// FUN_00fe8b00 @ 0x00fe8b00 (SporeApp(V2).c:1892401)
void FUN_00fe8b00(void *this, int param_1, int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (param_3 * 0x2c + param_2 * 0x84 + *(int *)(param_1 * 0x330 + 0x98 + (int)this));
  *puVar1 = *(undefined4 *)(param_4 + 0xd8);
  puVar1[1] = *(undefined4 *)(param_4 + 0xdc);
  puVar1[2] = *(undefined4 *)(param_4 + 0xe0);
  puVar1[3] = *(undefined4 *)(param_4 + 0xe4);
  puVar1[4] = *(undefined4 *)(param_4 + 0xe8);
  puVar1[5] = *(undefined4 *)(param_4 + 0xf4);
  puVar1[6] = *(undefined4 *)(param_4 + 0xf8);
  puVar1[7] = *(undefined4 *)(param_4 + 0x100);
  puVar1[8] = *(undefined4 *)(param_4 + 0xfc);
  puVar1[9] = *(undefined4 *)(param_4 + 0xec);
  puVar1[10] = *(undefined4 *)(param_4 + 0xf0);
  return;
}

// FUN_00fe8b90 @ 0x00fe8b90 (SporeApp(V2).c:1892424)
void FUN_00fe8b90(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00fe8aa0(*(byte **)(param_2 + 0x104));
  if (**(byte **)(param_2 + 0x108) == 0) {
    FUN_00fe8b00(this,param_1,iVar1,1,param_2);
    FUN_00fe8b00(this,param_1,iVar1,0,param_2);
    FUN_00fe8b00(this,param_1,iVar1,2,param_2);
    return;
  }
  uVar2 = EA_Hash_FNV1_String8(*(byte **)(param_2 + 0x108),0x811c9dc5,1);
  if (uVar2 != 0x3a72d292) {
    if (uVar2 != 0x4f068569) {
      FUN_00fe8b00(this,param_1,iVar1,1,param_2);
      return;
    }
    FUN_00fe8b00(this,param_1,iVar1,2,param_2);
    return;
  }
  FUN_00fe8b00(this,param_1,iVar1,0,param_2);
  return;
}

// FUN_00fe8c50 @ 0x00fe8c50 (SporeApp(V2).c:1892452)
void FUN_00fe8c50(int param_1, int *param_2, int param_3)
{
  int *piVar1;
  float *pfVar2;
  void *this;
  uint uVar3;
  uint uVar4;
  float fVar5;
  int *piVar6;
  
  piVar1 = (int *)FUN_00c308d0(param_1);
  uVar3 = 0;
  uVar4 = piVar1[1] - *piVar1 >> 2;
  if (uVar4 != 0) {
    do {
      fVar5 = (float)param_3;
      piVar6 = param_2;
      pfVar2 = (float *)FUN_005c65e0(*(int *)(*piVar1 + uVar3 * 4));
      this = (void *)FUN_00b3d2a0();
      FUN_00bb1200(this,pfVar2,fVar5,piVar6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

// FUN_00fe8d80 @ 0x00fe8d80 (SporeApp(V2).c:1892504)
void FUN_00fe8d80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xb;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xb; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00fe8db0 @ 0x00fe8db0 (SporeApp(V2).c:1892527)
void FUN_00fe8db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0xb;
      param_4 = param_4 + 0xb;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00fe8df0 @ 0x00fe8df0 (SporeApp(V2).c:1892557)
void FUN_00fe8df0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0xb;
  }
  return;
}

// FUN_00fe8e20 @ 0x00fe8e20 (SporeApp(V2).c:1892581) [ci_lift, vcall_unknown_this]
void FUN_00fe8e20_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01494488;
  param_1[2] = &PTR_FUN_01494464;
  iVar2 = 2;
  puVar3 = param_1 + 0x28a;
  do {
    iVar1 = puVar3[-0xcc];
    if ((iVar1 != 0) && (iVar1 != puVar3[-200])) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0xcc;
  } while (-1 < iVar2);
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if (param_1[0x1e] != 0) {
    FUN_00f47380(param_1[0x1e]);
  }
  if (param_1[0x18] != 0) {
    FUN_00f47380(param_1[0x18]);
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[4];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00fe8f20 @ 0x00fe8f20 (SporeApp(V2).c:1892624)
void FUN_00fe8f20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xb;
    param_3 = param_3 + -0xb;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00fe8f50 @ 0x00fe8f50 (SporeApp(V2).c:1892647)
undefined4 * FUN_00fe8f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fe8e20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe8f70 @ 0x00fe8f70 (SporeApp(V2).c:1892659) [frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
float10 FUN_00fe8f70(int param_1, int param_2, int *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  float *pfVar6;
  void *pvVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float *pfVar15;
  uint *puVar16;
  float *pfVar17;
  int **ppiVar18;
  int *piVar19;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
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
  
  *param_3 = 5;
  fVar14 = *(float *)(&DAT_015b46d0 + *(int *)(param_2 + 0x58) * 4);
  local_5c = fVar14;
  uVar5 = png_get_error_ptr_240dc0(param_1);
  local_68 = SP_GetStarTypeIndex(uVar5);
  pfVar10 = *(float **)(param_2 + 0x84);
  pfVar6 = (float *)FUN_005c65e0(param_1);
  local_60 = (float)param_4;
  ppiVar18 = &local_58;
  local_64 = (float)param_5;
  iVar12 = 0;
  puVar16 = &local_44;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_38 = 0;
  local_44 = 0x1fff;
  local_3c = 0;
  local_30 = 0xbf800000;
  local_2c = 0;
  local_40 = 0x20;
  local_34 = 0x40000000;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = 0;
  pvVar7 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar7,pfVar6,puVar16,ppiVar18);
  iVar11 = (int)local_54 - (int)local_58 >> 2;
  if (0 < iVar11) {
    do {
      iVar1 = local_58[iVar12];
      pfVar6 = (float *)FUN_00b1fdb0(iVar1);
      if (pfVar6 == pfVar10) {
        local_7c = local_7c + 0.5;
      }
      else {
        uVar9 = FUN_00b1fdb0(iVar1);
        pfVar6 = pfVar10;
        pvVar7 = (void *)FUN_00b3d2c0();
        uVar9 = FUN_00d01f20(pvVar7,(uint)pfVar6,uVar9);
        if ((char)uVar9 == '\0') {
          uVar9 = FUN_00b1fdb0(iVar1);
          pfVar6 = pfVar10;
          pvVar7 = (void *)FUN_00b3d2c0();
          uVar9 = FUN_00d01fb0(pvVar7,(uint)pfVar6,uVar9);
          if ((char)uVar9 == '\0') {
            local_74 = local_74 + 0.5;
          }
          else {
            local_70 = local_70 + 0.5;
          }
        }
        else {
          local_78 = local_78 + 0.5;
        }
      }
      iVar12 = iVar12 + 1;
      fVar14 = local_5c;
    } while (iVar12 < iVar11);
  }
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_7c <= 1.0) {
    pfVar6 = &local_7c;
  }
  local_28 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_78 <= 1.0) {
    pfVar6 = &local_78;
  }
  local_24 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_74 <= 1.0) {
    pfVar6 = &local_74;
  }
  local_20 = *pfVar6;
  local_5c = 1.0;
  pfVar6 = &local_5c;
  if (local_70 <= 1.0) {
    pfVar6 = &local_70;
  }
  local_1c = *pfVar6;
  pfVar6 = (float *)FUN_00b1fdb0(param_1);
  FUN_00b3d300();
  pfVar8 = (float *)FUN_00b1f9d0();
  if ((pfVar6 == (float *)0xffffffff) || (pfVar6 == pfVar10)) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_c = 0.0;
  }
  else {
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    uVar9 = FUN_00d01fb0(pvVar7,(uint)pfVar15,(uint)pfVar17);
    if ((char)uVar9 == '\0') {
      local_18 = 0.0;
    }
    else {
      local_18 = 1.0;
    }
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    uVar9 = FUN_00d01f20(pvVar7,(uint)pfVar15,(uint)pfVar17);
    if ((char)uVar9 == '\0') {
      local_14 = 0.0;
    }
    else {
      local_14 = 1.0;
    }
    piVar19 = (int *)0x0;
    pfVar15 = pfVar10;
    pfVar17 = pfVar6;
    pvVar7 = (void *)FUN_00b3d2c0();
    fVar13 = FUN_00d00a10(pvVar7,pfVar15,(int *)pfVar17,piVar19);
    local_c = (float)fVar13;
  }
  local_10 = 0.0;
  local_8 = local_60;
  local_4 = local_64;
  if (pfVar6 == pfVar8) {
    local_10 = 1.0;
  }
  local_7c = 1.0;
  iVar11 = FUN_00bb9ae0(param_1);
  if (iVar11 == 1) {
    pfVar10 = (float *)(local_68 * 0x2c + *(int *)((int)fVar14 * 0x330 + 0x98 + (int)local_6c));
    fVar14 = pfVar10[7] * local_10 + pfVar10[8] * local_c + pfVar10[6] * local_14 +
             pfVar10[5] * local_18 + pfVar10[4] * local_1c + pfVar10[3] * local_20 +
             pfVar10[2] * local_24 + pfVar10[1] * local_28 + pfVar10[10] * local_64 +
             pfVar10[9] * local_60 + *pfVar10;
    piVar19 = local_58;
    piVar2 = local_54;
    if (1.0 < fVar14) {
      *param_3 = 0;
      local_7c = fVar14;
    }
  }
  else {
    iVar11 = FUN_00bb9ae0(param_1);
    piVar19 = local_58;
    piVar2 = local_54;
    if (iVar11 == 5) {
      if (pfVar6 == pfVar10) {
        uVar9 = FUN_00c87040(param_1);
        piVar19 = local_58;
        piVar2 = local_54;
        if ((uVar9 & 0x100) != 0) {
          pfVar10 = (float *)((local_68 + 3) * 0x2c +
                             *(int *)((int)fVar14 * 0x330 + 0x98 + (int)local_6c));
          fVar14 = pfVar10[7] * local_10 + pfVar10[8] * local_c + pfVar10[6] * local_14 +
                   pfVar10[5] * local_18 + pfVar10[4] * local_1c + pfVar10[3] * local_20 +
                   pfVar10[2] * local_24 + pfVar10[1] * local_28 + pfVar10[10] * local_64 +
                   pfVar10[9] * local_60 + *pfVar10;
          if (1.0 < fVar14) {
            *param_3 = 1;
            local_7c = fVar14;
          }
        }
      }
      else {
        if (pfVar6 == pfVar8) {
          iVar11 = FUN_00b3d300();
          iVar11 = FUN_00f67d90(iVar11);
          bVar4 = FUN_00c77410(iVar11);
          piVar19 = local_58;
          piVar2 = local_54;
          if (((!bVar4) ||
              (iVar11 = FUN_010107b0(DAT_016dc798,*(uint *)(param_2 + 0x84)), piVar19 = local_58,
              piVar2 = local_54, iVar11 < 2)) || (3 < iVar11)) goto joined_r0x00fe9541;
        }
        uVar9 = FUN_00c87040(param_1);
        iVar11 = local_68;
        if ((uVar9 & 0x200) == 0) {
          Scorer_Contribute(local_6c,(int)fVar14,local_68,2,&local_28,&local_7c,param_3);
        }
        Scorer_Contribute(local_6c,(int)fVar14,iVar11,3,&local_28,&local_7c,param_3);
        Scorer_Contribute(local_6c,(int)fVar14,iVar11,4,&local_28,&local_7c,param_3);
        piVar19 = local_58;
        piVar2 = local_54;
      }
    }
  }
joined_r0x00fe9541: ;
  for (; piVar3 = local_54, piVar19 < local_54; piVar19 = piVar19 + 1) {
    local_54 = piVar2;
    if ((int *)*piVar19 != (int *)0x0) {
      (**(code **)(*(int *)*piVar19 + 4))((void *)(*piVar19));
    }
    piVar2 = local_54;
    local_54 = piVar3;
  }
  if ((local_58 != (int *)0x0) && (local_58[-1] != 0)) {
    local_54 = piVar2;
    FUN_00f47380((int)local_58);
  }
  return (float10)local_7c;
}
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
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_00fe9580 @ 0x00fe9580 (SporeApp(V2).c:1892916) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00fe9580_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00fe9c63();
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  void *pvVar17;
  undefined **ppuVar18;
  int *unaff_EBX;
  int iVar19;
  int iVar20;
  uint uVar21;
  float10 fVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  int *piVar26;
  uint *puVar27;
  float fVar28;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_7c GHIDRA_FVAR(float *, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [40], 0x38)
#define local_10 GHIDRA_FVAR(float *, 0x10)
  
  pfVar11 = param_1;
  pvVar5 = (void *)FUN_00b3d2a0();
  piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_84 = piVar6;
  FUN_00eade60(&local_68,300);
  FUN_00fe8c50((int)piVar6,&local_68,4);
  piVar6 = (int *)FUN_00c308d0((int)piVar6);
  iVar19 = 0;
  iVar20 = piVar6[1] - *piVar6 >> 2;
  local_6c = 0;
  if (0 < iVar20) {
    do {
      uVar7 = FUN_00c87040(*(int *)(*piVar6 + iVar19 * 4));
      if ((uVar7 & 0x100) == 0) {
        local_6c = local_6c + 1;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar20);
  }
  iVar19 = local_64 - local_68 >> 2;
  piVar6 = (int *)0x0;
  local_4c = 1.0;
  local_50 = (float *)0x5;
  local_74 = 0;
  if (0 < iVar19) {
    do {
      piVar10 = *(int **)(local_68 + local_74 * 4);
      uVar8 = FUN_00bba8c0((int)piVar10);
      if ((char)uVar8 != '\0') {
        fVar22 = FUN_00fe8f70((int)piVar10,(int)local_84,(int *)&local_80,iVar20,local_6c);
        local_70 = (float)fVar22;
        if ((float10)local_4c < fVar22) {
          local_50 = local_80;
          piVar6 = piVar10;
          local_4c = local_70;
        }
      }
      local_74 = local_74 + 1;
    } while (local_74 < iVar19);
    if ((piVar6 != (int *)0x0) && (iVar19 = FUN_00b1fdb0((int)piVar6), iVar19 != -1)) {
      iVar19 = FUN_00b1fdb0((int)piVar6);
      iVar20 = FUN_01021090();
      if (iVar19 != iVar20) {
        uVar7 = FUN_00b1fdb0((int)piVar6);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar19 = FUN_00ba9370(pvVar5,uVar7);
        if ((iVar19 != 0) && ((*(uint *)(iVar19 + 0x50) >> 6 & 1) != 0)) goto LAB_00fea216;
      }
    }
    if (local_50 == (float *)&DAT_00000001) {
      puVar9 = (undefined *)FUN_00b5b800();
      if ((((puVar9 != &DAT_01654c05) || (iVar19 = FUN_01021080(), iVar19 == 2)) ||
          (piVar10 = (int *)FUN_01021240(), piVar6 != piVar10)) &&
         (iVar19 = local_84[0x21], iVar20 = FUN_00b1fdb0((int)piVar6), iVar20 == iVar19)) {
        FUN_00bb9b00(piVar6,0x100,'\0');
        if ((char)piVar6[0x2b] != '\0') {
          piVar10 = FUN_00bba790((int)piVar6);
          iVar19 = *piVar10;
          if ((iVar19 != piVar10[1]) && (uVar7 = 0, piVar10[1] - iVar19 >> 2 != 0)) {
            do {
              iVar20 = FUN_00b8dab0(*(int *)(iVar19 + uVar7 * 4));
              iVar19 = *piVar10;
              if (iVar20 == 5) {
                piVar10 = *(int **)(iVar19 + uVar7 * 4);
                if (piVar10 != (int *)0x0) {
                  FUN_00c706d0(piVar10,5);
                  piVar10[0x2c] = 0x3f000000;
                  piVar10[0x2d] = 0x3f266666;
                  FUN_00fc20e0((float *)&local_80,0.5,0.65);
                  local_10 = (float *)piVar10[0x2e];
                  if ((float)piVar10[0x2e] <= ghidra_p2f((void *)(local_80))) {
                    local_10 = local_80;
                  }
                  if (ghidra_p2f((void *)(local_7c)) <= ghidra_p2f((void *)(local_10))) {
                    local_10 = local_7c;
                  }
                  piVar10[0x2e] = (int)local_10;
                  piVar10[10] = 4;
                  if ((piVar10[0xb] & 8U) != 0) {
                    piVar26 = (int *)0x0;
                    piVar10[0xb] = piVar10[0xb] & 0xfffffff7;
                    piVar13 = piVar10;
                    pvVar5 = (void *)FUN_00b3d2a0();
                    FUN_00badd10(pvVar5,(int)piVar13,piVar26);
                  }
                  FUN_00b8de60((int)piVar10);
                  FUN_00b96f40(piVar10,5);
                  FUN_00b8d920(piVar10,'\x01');
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(piVar10[1] - iVar19 >> 2));
          }
        }
        puVar9 = (undefined *)FUN_00b5b800();
        if ((puVar9 == &DAT_01654c05) && (iVar19 = FUN_01021080(), iVar19 == 2)) {
          iVar19 = FUN_00ffbe50();
          fVar22 = FUN_00ffbfd0(iVar19);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          iVar19 = FUN_01021240();
          pfVar11 = (float *)FUN_005c65e0(iVar19);
          pfVar12 = (float *)FUN_005c65e0((int)piVar6);
          fVar22 = FUN_010434c0(pfVar12,pfVar11);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80)) * (float10)ghidra_p2f((void *)(local_80))) {
            local_84 = (int *)0x0;
            piVar13 = (int *)FUN_0067ddd0();
            piVar10 = local_84;
            if (local_84 != (int *)0x0) {
              local_84 = (int *)0x0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
            cVar3 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x2edbd996,0,&local_84);
            if (cVar3 != '\0') {
              (**(code **)(*local_84 + 8))((void *)(local_84), 0);
              uStack_48 = DAT_016dabd8;
              uStack_44 = DAT_016dabdc;
              uStack_40 = DAT_016dabe0;
              local_4c = 0.0;
              uStack_3c = 0x3f800000;
              FUN_0041cb40(auStack_38,(undefined4 *)&DAT_016dabb4);
              puVar14 = (undefined4 *)FUN_005c65e0((int)piVar6);
              uStack_48 = *puVar14;
              uStack_44 = puVar14[1];
              uStack_40 = puVar14[2];
              local_4c = (float)(CONCAT22(GHIDRA_PART(ushort, local_4c, 2) + 1,SUB42(local_4c,0)) | 4);
              (**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX), &local_4c);
            }
            if (local_84 != (int *)0x0) {
              (**(code **)(*local_84 + 4))((void *)(local_84));
            }
          }
        }
      }
    }
    else if (local_50 == (float *)0x2) {
      puVar9 = (undefined *)FUN_00b5b800();
      if (puVar9 == &DAT_01654c05) {
        iVar19 = FUN_00b1fdb0((int)piVar6);
        iVar20 = FUN_01021090();
        if (((iVar19 != iVar20) || (bVar4 = FUN_00fe8990(local_78), !bVar4)) &&
           (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)) {
          puVar27 = (uint *)0x0;
          piVar10 = piVar6;
          pvVar5 = (void *)FUN_00b3d2a0();
          FUN_00bb57b0(pvVar5,piVar10,puVar27);
          local_80 = FUN_00bba790((int)piVar6);
          uVar7 = 0;
          uVar21 = (int)local_80[1] - (int)*local_80 >> 2;
          if (uVar21 != 0) {
            do {
              piVar10 = *(int **)((int)*local_80 + uVar7 * 4);
              iVar19 = FUN_00b8dab0((int)piVar10);
              if ((iVar19 == 5) &&
                 (uVar8 = FUN_00c8b920(piVar10,local_84[0x21]), (char)uVar8 == '\0')) {
                if (piVar10 != (int *)0x0) {
                  uVar7 = FUN_00b1fdb0((int)piVar6);
                  pvVar5 = (void *)FUN_00b3d2a0();
                  FUN_00ba9370(pvVar5,uVar7);
                  iVar19 = FUN_00b1fdb0((int)piVar6);
                  iVar20 = FUN_01021090();
                  piVar13 = (int *)((-(uint)(iVar19 != iVar20) & 0x44961feb) + 0x77184bae);
                  FUN_00feb9f0();
                  piVar13 = FUN_00fec590(piVar13);
                  if ((piVar13 != (int *)0x0) &&
                     (pvVar5 = (void *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13), 0x3960c0a),
                     pvVar5 != (void *)0x0)) {
                    FUN_00c5b370(pvVar5,(int)local_84);
                    FUN_00c47180(pvVar5,piVar10);
                    uVar8 = FUN_00c5b530((int)pvVar5);
                    FUN_00c5b390(pvVar5,uVar8);
                    iVar19 = FUN_00b1fdb0((int)piVar6);
                    iVar20 = FUN_01021090();
                    if (iVar19 != iVar20) {
                      *(undefined1 *)((int)pvVar5 + 0x21e) = 0;
                    }
                    FUN_00c485b0(pvVar5);
                  }
                  iVar19 = FUN_00b8de30((int)piVar10);
                  uVar7 = FUN_00b1fdb0(iVar19);
                  pvVar5 = (void *)FUN_00b3d2a0();
                  piVar13 = (int *)FUN_00ba9370(pvVar5,uVar7);
                  piVar6 = local_84;
                  piVar10 = piVar13;
                  pvVar5 = (void *)FUN_00b3d2c0();
                  FUN_00d065a0(pvVar5,piVar6,piVar10);
                  piVar6 = (int *)FUN_01021300();
                  if (piVar13 != piVar6) {
                    iVar19 = FUN_01002bd0();
                    iVar19 = *(int *)(iVar19 + 0x30);
                    pfVar11 = (float *)piVar13[0x21];
                    puVar14 = (undefined4 *)(iVar19 + 0xe8);
                    puVar2 = *(undefined4 **)(iVar19 + 0xf0);
                    puVar15 = puVar14;
                    while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
                      if ((float *)puVar1[4] < pfVar11) {
                        puVar2 = (undefined4 *)*puVar1;
                      }
                      else {
                        puVar2 = (undefined4 *)puVar1[1];
                        puVar15 = puVar1;
                      }
                    }
                    if ((puVar15 == puVar14) || (pfVar11 < (float *)puVar15[4])) {
                      puVar15 = puVar14;
                    }
                    if ((puVar15 == puVar14) &&
                       (puVar15 = (undefined4 *)
                                  sym_1_find_5c3d00((void *)(iVar19 + 0xe4),(int *)&local_80,
                                               (uint *)&param_1), (undefined4 *)*puVar15 == puVar14)
                       ) {
                      fVar28 = 20.0;
                      uVar7 = 0x526e53c;
                      pfVar12 = param_1;
                      pvVar5 = (void *)FUN_00b3d2c0();
                      FUN_00d06240(pvVar5,pfVar11,pfVar12,uVar7,fVar28);
                    }
                  }
                }
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar21);
          }
        }
      }
    }
    else if (local_50 == (float *)0x0) {
      puVar9 = (undefined *)FUN_00b5b800();
      if ((((puVar9 != &DAT_01654c05) || (iVar19 = FUN_01021080(), iVar19 == 2)) ||
          (piVar10 = (int *)FUN_01021240(), piVar6 != piVar10)) &&
         (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 != 5)) {
        piVar10 = (int *)0x0;
        if ((char)piVar6[0x2b] == '\0') {
LAB_00fe9c63: ;
          FUN_00c341a0(local_84,piVar6);
          FUN_00a16a90(piVar6,param_1);
          FUN_00bb9ad0(piVar6,5);
          FUN_00bb9b00(piVar6,0x100,'\x01');
          if ((char)piVar6[0x2b] != '\0') {
            FUN_00c706d0(piVar10,5);
            FUN_00b96f40(piVar10,5);
            FUN_00b8d920(piVar10,'\x01');
          }
          puVar9 = (undefined *)FUN_00b5b800();
          if ((puVar9 == &DAT_01654c05) && (iVar19 = FUN_01021080(), iVar19 == 2)) {
            iVar19 = FUN_00ffbe50();
            fVar22 = FUN_00ffbfd0(iVar19);
            local_80 = (float *)ghidra_f2p((float)fVar22);
            iVar19 = FUN_01021240();
            pfVar11 = (float *)FUN_005c65e0(iVar19);
            pfVar12 = (float *)FUN_005c65e0((int)piVar6);
            fVar22 = FUN_010434c0(pfVar12,pfVar11);
            if (fVar22 < (float10)ghidra_p2f((void *)(local_80)) * (float10)ghidra_p2f((void *)(local_80))) {
              local_84 = (int *)0x0;
              piVar13 = (int *)FUN_0067ddd0();
              piVar10 = local_84;
              if (local_84 != (int *)0x0) {
                local_84 = (int *)0x0;
                (**(code **)(*piVar10 + 4))((void *)(piVar10));
              }
              cVar3 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), 0x2edbd996,0,&local_84);
              if (cVar3 != '\0') {
                (**(code **)(*local_84 + 8))((void *)(local_84), 0);
                FUN_00434040((undefined2 *)&local_4c);
                puVar14 = (undefined4 *)FUN_005c65e0((int)piVar6);
                uStack_48 = *puVar14;
                uStack_44 = puVar14[1];
                uStack_40 = puVar14[2];
                local_4c = (float)(CONCAT22(GHIDRA_PART(ushort, local_4c, 2) + 1,SUB42(local_4c,0)) | 4);
                (**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX), &local_4c);
              }
              if (local_84 != (int *)0x0) {
                (**(code **)(*local_84 + 4))((void *)(local_84));
              }
            }
          }
        }
        else {
          piVar13 = FUN_00bba790((int)piVar6);
          iVar19 = *piVar13;
          if ((iVar19 != piVar13[1]) && (piVar26 = piVar10, piVar13[1] - iVar19 >> 2 != 0)) {
            do {
              piVar10 = *(int **)(iVar19 + (int)piVar26 * 4);
              uVar8 = FUN_00b8d9f0((int)piVar10);
              if ((char)uVar8 != '\0') {
                if (piVar10 != (int *)0x0) goto LAB_00fe9c63;
                break;
              }
              iVar19 = *piVar13;
              piVar26 = (int *)((int)piVar26 + 1);
            } while (piVar26 < (int *)(piVar13[1] - iVar19 >> 2));
          }
        }
      }
    }
    else if (local_50 == (float *)0x3) {
      pfVar11 = (float *)FUN_00b1fdb0((int)piVar6);
      local_80 = pfVar11;
      puVar9 = (undefined *)FUN_00b5b800();
      if (((puVar9 == &DAT_01654c05) &&
          ((pfVar12 = (float *)FUN_01021090(), pfVar11 != pfVar12 ||
           (bVar4 = FUN_00fe8990(local_78), !bVar4)))) &&
         (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)) {
        pfVar16 = (float *)FUN_01021090();
        pfVar12 = param_1;
        if (pfVar11 == pfVar16) {
          pfVar16 = param_1;
          pvVar5 = (void *)FUN_00b3d2a0();
          pvVar5 = (void *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar11;
          pvVar17 = (void *)FUN_00b3d2a0();
          FUN_00ba9370(pvVar17,(uint)pfVar16);
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar17 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01fb0(pvVar17,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 == '\0') {
            cVar3 = FUN_00c30970((int)pvVar5);
            if (cVar3 == '\0') {
              FUN_00c31550(pvVar5);
            }
            else {
              piVar6 = (int *)0x0;
              pvVar17 = (void *)FUN_00b3d2c0();
              fVar22 = FUN_00d00a10(pvVar17,pfVar12,(int *)pfVar11,piVar6);
              fVar28 = (float)fVar22;
              ppuVar18 = FUN_010407c0();
              fVar22 = FUN_01040820((int)ppuVar18,fVar28);
              piVar6 = *(int **)((int)pvVar5 + 0x84);
              cVar3 = '\0';
              piVar10 = (int *)0x0;
              iVar19 = 2;
              if (fVar22 <= (float10)0.5) {
                iVar24 = 0x4fc08a9e;
                iVar23 = -0x6a444404;
                iVar20 = FUN_00c31730(pvVar5);
                uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar20);
                uVar21 = FUN_00c30c60((int)pvVar5);
                pvVar5 = (void *)FUN_00b3d4a0();
                SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar6,uVar21,uVar7,iVar23,iVar24,iVar19,piVar10,cVar3);
              }
              else {
                iVar24 = 0x9431b1f;
                iVar23 = -0x6a444404;
                iVar20 = FUN_00c31730(pvVar5);
                uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar20);
                uVar21 = FUN_00c30c60((int)pvVar5);
                pvVar5 = (void *)FUN_00b3d4a0();
                SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar6,uVar21,uVar7,iVar23,iVar24,iVar19,piVar10,cVar3);
              }
            }
          }
        }
        else {
          iVar19 = FUN_01002bd0();
          iVar19 = *(int *)(iVar19 + 0x30);
          pvVar5 = (void *)(iVar19 + 0xe4);
          piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_70,(uint *)&local_80);
          iVar19 = iVar19 + 0xe8;
          pfVar12 = param_1;
          if ((*piVar6 == iVar19) &&
             (piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_80,(uint *)&param_1),
             pfVar12 = param_1, *piVar6 == iVar19)) {
            fVar28 = 1.0;
            uVar7 = 0x577909a;
            pfVar16 = pfVar11;
            pfVar25 = param_1;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
            fVar28 = 1.0;
            uVar7 = 0x577909a;
            pfVar16 = pfVar12;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
          }
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01fb0(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 == '\0') {
            piVar6 = (int *)0x0;
            pfVar16 = pfVar12;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            fVar22 = FUN_00d00a10(pvVar5,pfVar16,(int *)pfVar25,piVar6);
            fVar28 = (float)fVar22;
            ppuVar18 = FUN_010407c0();
            fVar22 = FUN_01040820((int)ppuVar18,fVar28);
            if ((float10)0.5 < fVar22) {
              pvVar5 = (void *)FUN_00b3d2a0();
              piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar12);
              pvVar5 = (void *)FUN_00b3d2a0();
              piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
              pvVar5 = (void *)FUN_00b3d2c0();
              FUN_00d06920(pvVar5,piVar6,piVar10);
            }
          }
        }
      }
    }
    else if (local_50 == (float *)&DAT_00000004) {
      pfVar11 = (float *)FUN_00b1fdb0((int)piVar6);
      local_80 = pfVar11;
      puVar9 = (undefined *)FUN_00b5b800();
      if ((puVar9 == &DAT_01654c05) &&
         (((pfVar12 = (float *)FUN_01021090(), pfVar11 != pfVar12 ||
           (bVar4 = FUN_00fe8990(local_78), !bVar4)) &&
          (iVar19 = FUN_00bb9ae0((int)piVar6), iVar19 == 5)))) {
        pfVar16 = (float *)FUN_01021090();
        pfVar12 = param_1;
        if (pfVar11 == pfVar16) {
          pfVar16 = param_1;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar16);
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01f20(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 != '\0') goto LAB_00fea216;
          cVar3 = FUN_00c30970((int)piVar6);
          if (cVar3 == '\0') {
            FUN_00c314a0(piVar6);
            goto LAB_00fea216;
          }
          piVar13 = (int *)0x0;
          pvVar5 = (void *)FUN_00b3d2c0();
          fVar22 = FUN_00d00a10(pvVar5,pfVar12,(int *)pfVar11,piVar13);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          ppuVar18 = FUN_010407c0();
          fVar22 = FUN_00cbcaf0((int)ppuVar18);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80))) {
            cVar3 = FUN_00c30b30((int)piVar6);
            if (cVar3 == '\0') {
              piVar10 = (int *)piVar6[0x21];
              cVar3 = '\0';
              piVar13 = (int *)0x0;
              iVar24 = 2;
              iVar23 = 0x7fc02fbc;
              iVar20 = -0x6a444404;
              iVar19 = FUN_00c31730(piVar6);
              uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar19);
              uVar21 = FUN_00c30c60((int)piVar6);
              pvVar5 = (void *)FUN_00b3d4a0();
              SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar10,uVar21,uVar7,iVar20,iVar23,iVar24,piVar13,cVar3);
              FUN_00c30b20((int)piVar6);
            }
            goto LAB_00fea216;
          }
        }
        else {
          iVar19 = FUN_01002bd0();
          iVar19 = *(int *)(iVar19 + 0x30);
          pvVar5 = (void *)(iVar19 + 0xe4);
          piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_70,(uint *)&local_80);
          iVar19 = iVar19 + 0xe8;
          pfVar12 = param_1;
          if ((*piVar6 == iVar19) &&
             (piVar6 = (int *)sym_1_find_5c3d00(pvVar5,(int *)&local_80,(uint *)&param_1),
             pfVar12 = param_1, *piVar6 == iVar19)) {
            fVar28 = 1.0;
            uVar7 = 0x577909b;
            pfVar16 = param_1;
            pfVar25 = pfVar11;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
            fVar28 = 1.0;
            uVar7 = 0x577909b;
            pfVar16 = pfVar11;
            pfVar25 = pfVar12;
            pvVar5 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar5,pfVar16,pfVar25,uVar7,fVar28);
          }
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          uVar7 = FUN_00d01f20(pvVar5,(uint)pfVar16,(uint)pfVar25);
          if ((char)uVar7 != '\0') goto LAB_00fea216;
          piVar6 = (int *)0x0;
          pfVar16 = pfVar12;
          pfVar25 = pfVar11;
          pvVar5 = (void *)FUN_00b3d2c0();
          fVar22 = FUN_00d00a10(pvVar5,pfVar16,(int *)pfVar25,piVar6);
          local_80 = (float *)ghidra_f2p((float)fVar22);
          ppuVar18 = FUN_010407c0();
          fVar22 = FUN_00cbcaf0((int)ppuVar18);
          if (fVar22 < (float10)ghidra_p2f((void *)(local_80))) goto LAB_00fea216;
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar6 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar12);
          pvVar5 = (void *)FUN_00b3d2a0();
          piVar10 = (int *)FUN_00ba9370(pvVar5,(uint)pfVar11);
        }
        pvVar5 = (void *)FUN_00b3d2c0();
        FUN_00d065a0(pvVar5,piVar6,piVar10);
      }
    }
  }
LAB_00fea216: ;
  if (local_68 != 0) {
    FUN_00f47380(local_68);
  }
  return;
}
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
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_38
#undef local_10

// FUN_00fea240 @ 0x00fea240 (SporeApp(V2).c:1893480)
undefined4 * FUN_00fea240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xb;
    puVar6 = puVar2 + 0xb;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xb; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x2c;
  return param_1;
}

// FUN_00fea2a0 @ 0x00fea2a0 (SporeApp(V2).c:1893513) [frame]
void FUN_00fea2a0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  uVar1 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x2c) < param_2) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this) / 0x2c;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x2c,"Simulator",0);
    }
    puVar3 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,puVar2);
    FUN_00fe8df0(puVar3,uVar1,param_3);
    uVar4 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar3 + uVar1 * 0xb);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 0xb;
  }
  else if (param_2 != 0) {
    iVar7 = *(int *)((int)this + 4);
    puVar2 = param_3;
    puVar3 = local_2c;
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar6 = (iVar7 - (int)param_1) / 0x2c;
    if (uVar6 <= param_2) {
      iVar7 = param_2 - uVar6;
      FUN_00fe8df0(puVar2,iVar7,local_2c);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x2c;
      FUN_00fe8db0(&param_1,param_1,puVar2,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x2c;
      FUN_00fe8d80(puVar3,puVar2,local_2c);
      return;
    }
    iVar5 = param_2 * 0x2c;
    iVar7 = param_2 * -0xb;
    FUN_00fe8db0(&param_3,puVar2 + iVar7,puVar2,puVar2);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
    FUN_00fe8f20(param_1,puVar2 + iVar7,puVar2);
    FUN_00fe8d80(puVar3,puVar3 + uVar1 * 0xb,local_2c);
    return;
  }
  return;
}
#undef local_2c

// FUN_00fea460 @ 0x00fea460 (SporeApp(V2).c:1893588) [frame]
void FUN_00fea460(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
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
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x2c) < param_1) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00fea2a0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x2c,&local_2c);
    return;
  }
  FUN_00fea240(this,(undefined4 *)(param_1 * 0x2c + iVar2),puVar1);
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

// FUN_00fea510 @ 0x00fea510 (SporeApp(V2).c:1893628) [ci_lift, code_label, frame, vcall_this]
void FUN_00fea510_ghidra(void *this, float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00fea655();
  extern uint LAB_00fea65a();
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c05) {
    return;
  }
  bVar1 = FUN_00fe8990((int)this);
  if ((bVar1) && (*(int *)((int)this + 0x58) == 0)) {
    return;
  }
  piVar10 = *(int **)((int)this + 0x90);
  if (piVar10[0xc] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_006237a0(piVar10[0xc]);
  }
  if (piVar10[0xd] + iVar3 != *(int *)((int)this + 0x94)) {
    if (piVar10[0xc] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006237a0(piVar10[0xc]);
    }
    *(int *)((int)this + 0x94) = piVar10[0xd] + iVar3;
    FUN_00410370(piVar10,0x429d68c,(undefined4 *)((int)this + 0x4c));
    FUN_00410370(*(int **)((int)this + 0x90),0x429d69c,(undefined4 *)((int)this + 0x50));
  }
  if (*(int *)((int)this + 0x60) != *(int *)((int)this + 100)) {
    param_1 = *(float **)(*(int *)((int)this + 100) + -4);
    *(int *)((int)this + 100) = *(int *)((int)this + 100) + -4;
    FUN_00fe9580(param_1);
    FUN_00554020((void *)((int)this + 0x78),(int *)&local_38,(uint *)&param_1);
    return;
  }
  if (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c)) {
    puVar14 = (undefined4 *)((int)this + 0x78);
    pvVar4 = (void *)FUN_00b3d2c0();
    FUN_00d04080(pvVar4,puVar14);
    pvVar4 = *(void **)((int)this + 0x7c);
    local_38 = *(void **)((int)this + 0x78);
    memcpy(local_38,pvVar4,0);
    *(int *)((int)this + 0x7c) =
         *(int *)((int)this + 0x7c) + ((int)pvVar4 - (int)local_38 >> 2) * -4;
  }
  iVar3 = FUN_01021080();
  uVar11 = 0;
  local_34 = 0;
  bVar1 = FUN_00fe8990((int)this);
  if (!bVar1) {
    if (*(int *)((int)this + 0x5c) == 2) {
  LAB_00fea655: ;
      if (iVar3 == 2) goto LAB_00fea65a;
  LAB_00fea662: ;
      local_34 = *(uint *)((int)this + 0x3c);
      uVar11 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = 0;
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(int *)((int)this + 0x5c) = iVar3;
    }
    else {
      if (iVar3 == 2) {
        if (*(int *)((int)this + 0x5c) == 2) goto LAB_00fea655;
        goto LAB_00fea662;
      }
  LAB_00fea65a: ;
      puVar13 = (uint *)((int)this + 0x38);
      uVar9 = *puVar13;
      *puVar13 = *puVar13 + (int)param_1;
      *(int *)((int)this + 0x3c) =
           *(int *)((int)this + 0x3c) + param_2 + (uint)CARRY4(uVar9,(uint)param_1);
    }
    puVar13 = (uint *)((int)this + 0x40);
    uVar9 = *puVar13;
    *puVar13 = *puVar13 + (int)param_1;
    *(int *)((int)this + 0x44) =
         *(int *)((int)this + 0x44) + param_2 + (uint)CARRY4(uVar9,(uint)param_1);
  }
  if ((((iVar3 == 2) &&
       (param_2 = local_34 & 0x80000000,
       (float10)*(int *)((int)this + 0x4c) * (float10)60000.0 <=
       -(float10)(longlong)(((ulonglong)local_34 & 0x80000000) << 0x20) +
       (float10)(CONCAT44(local_34,uVar11) & 0x7fffffffffffffff))) ||
      (param_2 = *(uint *)((int)this + 0x44) & 0x80000000,
      (float10)*(int *)((int)this + 0x50) * (float10)60000.0 <=
      -(float10)(longlong)(((ulonglong)*(uint *)((int)this + 0x44) & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)((int)this + 0x40) & 0x7fffffffffffffff))) ||
     (*(int *)((int)this + 0x58) != 0)) {
    param_1 = (float *)0x0;
    if (*(int *)((int)this + 0x58) != 0) {
      *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -1;
    }
    piVar10 = &local_30;
    puVar13 = local_1c;
    local_1c[3] = 0xbf800000;
    local_1c[5] = 0xbf800000;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    local_1c[0] = 0x1fff;
    local_1c[2] = 0;
    local_1c[6] = 0;
    local_1c[1] = 0x20;
    local_1c[4] = 0x41f00000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    iVar3 = FUN_01021230();
    pfVar5 = (float *)FUN_00c8b360(iVar3);
    pvVar4 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar4,pfVar5,puVar13,piVar10);
    iVar12 = 0;
    iVar3 = local_2c - local_30 >> 2;
    if (0 < iVar3) {
      do {
        pfVar6 = (float *)FUN_00b1fdb0(*(int *)(local_30 + iVar12 * 4));
        param_1 = pfVar6;
        pfVar5 = pfVar6;
        pvVar4 = (void *)FUN_00b3d2a0();
        iVar7 = FUN_00ba9370(pvVar4,(uint)pfVar5);
        iVar8 = FUN_01021300();
        if (((pfVar6 != *(float **)(iVar8 + 0x84)) &&
            (uVar9 = FUN_00c87040(*(int *)(local_30 + iVar12 * 4)), (uVar9 & 0x100) == 0)) &&
           ((*(uint *)(iVar7 + 0x50) >> 6 & 1) == 0)) {
          FUN_00554020((int *)((int)this + 0x60),(int *)&local_38,(uint *)&param_1);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar3);
    }
    if (*(int *)((int)this + 0x60) != *(int *)((int)this + 100)) {
      piVar10 = (int *)SP_MessageServer();
      (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x609f3d9,0,0);
    }
    FUN_00ae6970(&local_30);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c

// FUN_00fea840 @ 0x00fea840 (SporeApp(V2).c:1893793) [ci_lift, regvars, vcall_this]
undefined4 FUN_00fea840_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  int **in_EAX;
  void *pvVar2;
  int *_Src;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar3 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar3 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        _Src = param_1;
        if ((param_5 & 0x30) == 0) {
          _Src = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_004cd3c0(param_2,uVar3);
        pvVar2 = memcpy((void *)*puVar1,_Src,uVar3 * 4);
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00fea8d0 @ 0x00fea8d0 (SporeApp(V2).c:1893830) [ci_lift, regvars, vcall_this]
undefined4 FUN_00fea8d0_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  int **in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar3 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar3 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        piVar2 = param_1;
        if ((param_5 & 0x30) == 0) {
          piVar2 = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_00553be0(param_2,uVar3);
        puVar1 = FUN_007c8b70(piVar2,piVar2 + uVar3 * 4,(undefined4 *)*puVar1);
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// SP_BehaviorRule_BehaviorRule @ 0x00fea960 (SporeApp(V2).c:1893864) [ci_lift]
undefined4 * SP_BehaviorRule_BehaviorRule_ghidra(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_LAB_014947a0;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_0083bcd0(param_1 + 4,"Behavior Definition","<value:float>");
  return param_1;
}

// FUN_00feab10 @ 0x00feab10 (SporeApp(V2).c:1893876) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00feab10_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00feac39();
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  int iVar6;
  int iVar7;
  undefined1 unaff_DI;
  int *piVar8;
  int *unaff_retaddr;
  char cVar9;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar4 = FUN_008408d0();
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  puVar5 = (undefined4 *)SP_cRegistry_GetCacheType(0x10c);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_1c = (int *)0x0;
  }
  else {
    piStack_1c = SP_BehaviorRule_BehaviorRule(puVar5);
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 0xc))((void *)(piStack_1c));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &DAT_01458368,piStack_1c);
  (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  iVar7 = *unaff_retaddr;
  cVar9 = '\x01';
  uStack_20 = 0;
  piVar8 = piStack_1c;
  if (unaff_retaddr[1] - iVar7 >> 4 != 0) {
    do {
      uVar1 = (*(int *)(iVar7 + 4 + iVar6) - *(int *)(iVar7 + iVar6)) + 6;
      if (uVar1 < 2) {
        puStack_18 = &_Src_01667bac;
        puStack_10 = &DAT_01667bad;
      }
      else {
        puStack_18 = (undefined1 *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_10 = puStack_18 + uVar1;
      }
      *puStack_18 = 0;
      local_14 = puStack_18;
      FUN_00455d60(&puStack_18,"data ","");
      FUN_00455d60(&puStack_18,*(undefined1 **)(iVar7 + iVar6),*(undefined1 **)(iVar7 + 4 + iVar6));
      puVar2 = puStack_18;
      if (cVar9 == '\0') {
LAB_00feac39: ;
        cVar9 = '\0';
      }
      else {
        cVar3 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4), puStack_18);
        cVar9 = '\x01';
        if (cVar3 == '\0') goto LAB_00feac39;
      }
      FUN_00fe8b90(piStack_1c,iStack_4,(int)unaff_EBX);
      if ((1 < (int)puStack_10 - (int)puVar2) && (puVar2 != (undefined1 *)0x0)) {
        FUN_00f47380((int)puVar2);
      }
      iVar7 = *unaff_retaddr;
      uStack_20 = uStack_20 + 1;
      iVar6 = iVar6 + 0x10;
      piVar8 = unaff_EBX;
    } while (uStack_20 < (uint)(unaff_retaddr[1] - iVar7 >> 4));
  }
  (**(code **)(*piVar4 + 0x34))((void *)(piVar4), cVar9);
  (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return unaff_DI;
}
#undef uStack_20
#undef piStack_1c
#undef puStack_18
#undef local_14
#undef puStack_10
#undef iStack_4

// FUN_00feacd0 @ 0x00feacd0 (SporeApp(V2).c:1893982) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_00feacd0_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *unaff_ESI;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_18;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01494488;
  param_1[2] = &PTR_FUN_01494464;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  piVar1 = param_1 + 0x24;
  piVar6 = param_1 + 0x26;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *piVar1 = 0;
  local_18 = 2;
  puVar5 = param_1 + 0x2c;
  do {
    puVar5[-2] = puVar5;
    *piVar6 = (int)puVar5;
    puVar5[-5] = puVar5;
    puVar5[-4] = puVar5 + 0xc6;
    piVar6 = piVar6 + 0xcc;
    puVar5 = puVar5 + 0xcc;
    local_18 = local_18 + -1;
  } while (-1 < local_18);
  piVar3 = (int *)PropertyManager();
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar8 = 0x249e8357;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x249e8357,0x2ae0c7e,piVar1);
  if (*(int *)(*piVar1 + 0x30) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006237a0(*(int *)(*piVar1 + 0x30));
  }
  piVar6 = (int *)*piVar1;
  param_1[0x25] = piVar6[0xd] + iVar4;
  if (((piVar6 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x429d68c,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x13] = *puVar5;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x429d69c,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x14] = *puVar5;
  }
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x56e61e5,&stack0xffffffdc), cVar2 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar5 = FUN_0041e990(unaff_ESI);
    param_1[0x15] = *puVar5;
  }
  FUN_004e0880(param_1 + 4,3);
  FUN_004e0880(param_1 + 9,9);
  piVar6 = (int *)*piVar1;
  FUN_00fea840(piVar6,(undefined4 *)0x553cc31,9,param_1 + 4,uVar8);
  FUN_00fea840((int *)*piVar1,(undefined4 *)0x553cc32,9,param_1 + 9,piVar6);
  puVar5 = param_1 + 0x26;
  iVar4 = 3;
  do {
    FUN_00fea460(puVar5,0x12);
    puVar5 = puVar5 + 0xcc;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  eastl_uninitialized_copy_ptr((undefined4 *)0x0,(undefined4 *)0x0,puVar5);
  uVar7 = 0;
  FUN_007c81c0((int *)0x0,(int *)0x0,(int)puVar5);
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e1,0x12,&stack0xffffffe0,uVar7);
  FUN_00feab10();
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e2,0x12,&stack0xffffffe0,uVar8);
  FUN_00feab10();
  FUN_00fea8d0((int *)*piVar1,(undefined4 *)0x56e61e3,0x12,&stack0xffffffe0,uVar8);
  FUN_00feab10();
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  return param_1;
}

// FUN_00feb050 @ 0x00feb050 (SporeApp(V2).c:1894100)
void FUN_00feb050(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01494894;
  param_1[1] = 0;
  return;
}

// FUN_00feb060 @ 0x00feb060 (SporeApp(V2).c:1894110)
void FUN_00feb060(int param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = DoAllocateBuckets_e68c90(0x174,"Simulator",0);
  if (iVar1 != 0) {
    this = (void *)FUN_007c3f70(iVar1);
    *(void **)(param_1 + 4) = this;
    SP_cViewer_Init(this,'\0');
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  SP_cViewer_Init((void *)0x0,'\0');
  return;
}

// FUN_00feb0b0 @ 0x00feb0b0 (SporeApp(V2).c:1894130) [code_label, regvars]
undefined4 FUN_00feb0b0(int param_1)
{
  extern uint LAB_00feb0c7();
  bool bVar1;
  void *pvVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  
  FUN_01021090();
  uVar3 = 1;
  pvVar2 = (void *)FUN_01046fc0();
  bVar1 = IsFilterOn(pvVar2,uVar3);
  uVar3 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
LAB_00feb0c7: ;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  uVar3 = 0;
  pvVar2 = (void *)FUN_01046fc0();
  bVar1 = IsFilterOn(pvVar2,uVar3);
  uVar3 = CONCAT31(extraout_var_00,bVar1);
  if (bVar1) {
    uVar3 = FUN_01021300();
    if (param_1 == uVar3) goto LAB_00feb0c7;
  }
  return uVar3 & 0xffffff00;
}

// FUN_00feb0f0 @ 0x00feb0f0 (SporeApp(V2).c:1894161)
void FUN_00feb0f0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 4));
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00feb120 @ 0x00feb120 (SporeApp(V2).c:1894179) [code_label, frame]
void FUN_00feb120(undefined4 param_1, int param_2, int param_3, float *param_4, double param_5_, int param_6_)
{
  GHIDRA_FRAME(0x20);
  float param_5 = (float)param_5_;
  char param_6 = (char)param_6_;
  extern uint LAB_00feb19d();
  extern uint LAB_00feb1d8();
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_1d GHIDRA_FVAR(byte, 0x1d)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pfVar2 = (float *)FUN_005c65e0(param_2);
  pfVar3 = (float *)FUN_005c65e0(param_3);
  local_c = SQRT((pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                 (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                 (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2));
  iVar7 = param_2;
  FUN_01046fc0();
  uVar4 = FUN_01044bf0(iVar7);
  if ((char)uVar4 == '\0') {
LAB_00feb19d: ;
    local_1d = 0;
  }
  else {
    if (param_6 == '\0') {
      uVar5 = FUN_00bb9c00(param_2);
      if ((char)uVar5 == '\0') {
        pcVar6 = (char *)FUN_01046fc0();
        if (*pcVar6 == '\0') goto LAB_00feb19d;
      }
    }
    local_1d = 0xff;
  }
  iVar7 = param_3;
  FUN_01046fc0();
  uVar4 = FUN_01044bf0(iVar7);
  if ((char)uVar4 == '\0') {
LAB_00feb1d8: ;
    bVar9 = 0;
  }
  else {
    if (param_6 == '\0') {
      uVar5 = FUN_00bb9c00(param_3);
      if ((char)uVar5 == '\0') {
        pcVar6 = (char *)FUN_01046fc0();
        if (*pcVar6 == '\0') goto LAB_00feb1d8;
      }
    }
    bVar9 = 0xff;
  }
  if ((local_1d != 0) || (bVar9 != 0)) {
    iVar7 = FUN_006dde90(4,(int *)&local_1c,&local_4,param_1);
    if (iVar7 != 0) {
      local_10 = pfVar3[2] - pfVar2[2];
      fVar10 = pfVar3[1] - pfVar2[1];
      fVar13 = *pfVar3 - *pfVar2;
      fVar1 = 1.0 / SQRT(fVar10 * fVar10 + local_10 * local_10 + fVar13 * fVar13 + 1e-08);
      fVar11 = (local_10 * fVar1 * param_4[1] - fVar10 * fVar1 * param_4[2]) * 0.3;
      fVar8 = pfVar2[2];
      fVar12 = (fVar1 * fVar13 * param_4[2] - local_10 * fVar1 * *param_4) * 0.3;
      fVar13 = (fVar10 * fVar1 * *param_4 - fVar1 * fVar13 * param_4[1]) * 0.3;
      fVar1 = pfVar2[1];
      *local_1c = fVar11 + *pfVar2;
      local_1c[1] = fVar12 + fVar1;
      local_1c[2] = fVar8 + fVar13;
      fVar8 = pfVar3[1];
      fVar1 = pfVar3[2];
      local_1c[10] = fVar11 + *pfVar3;
      local_1c[0xb] = fVar12 + fVar8;
      local_1c[0xc] = fVar13 + fVar1;
      fVar8 = pfVar3[1];
      fVar1 = pfVar3[2];
      local_1c[0x14] = *pfVar3 - fVar11;
      local_1c[0x15] = fVar8 - fVar12;
      local_1c[0x16] = fVar1 - fVar13;
      fVar8 = *pfVar2;
      fVar10 = (float)((uint)local_1d << 0x18 | 0xffffff);
      fVar1 = pfVar2[2];
      local_1c[0x1f] = pfVar2[1] - fVar12;
      local_1c[0x1e] = fVar8 - fVar11;
      fVar8 = (float)((uint)bVar9 << 0x18 | 0xffffff);
      local_1c[0x20] = fVar1 - fVar13;
      local_1c[3] = fVar10;
      local_1c[0xd] = fVar8;
      local_1c[0x17] = fVar8;
      local_1c[0x21] = fVar10;
      local_1c[4] = 0.0;
      local_1c[5] = 0.0;
      local_1c[0xe] = 1.0;
      local_1c[0xf] = 0.0;
      local_1c[0x18] = 1.0;
      local_1c[0x19] = 1.0;
      local_1c[0x23] = 1.0;
      local_1c[0x22] = 0.0;
      local_18 = param_5;
      local_1c[6] = param_5;
      local_14 = local_c;
      local_1c[7] = local_c;
      local_1c[0x10] = param_5;
      local_1c[0x11] = local_c;
      local_1c[0x1a] = param_5;
      local_1c[0x1b] = local_c;
      local_1c[0x24] = param_5;
      local_1c[0x25] = local_c;
      local_1c[8] = 0.0;
      local_1c[9] = 0.0;
      local_1c[0x12] = 0.0;
      local_1c[0x13] = 0.0;
      local_1c[0x1c] = 0.0;
      local_1c[0x1d] = 0.0;
      local_c = 0.0;
      local_8 = 0;
      local_1c[0x26] = 0.0;
      local_1c[0x27] = 0.0;
    }
    FUN_006ddee0();
  }
  return;
}
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00feb510 @ 0x00feb510 (SporeApp(V2).c:1894316) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
void FUN_00feb510_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  void *this_00;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 unaff_EBX;
  int iVar10;
  int iVar11;
  void *unaff_retaddr;
#define cStack_54 GHIDRA_FVAR(char, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar4 = (int *)FUN_00c308d0(param_1);
  FUN_00bef6c0(param_1);
  iVar11 = piVar4[1] - *piVar4 >> 2;
  uVar5 = FUN_00c31c50(param_1);
  if ((char)uVar5 == '\0') {
    local_34 = DAT_016dac14;
    local_30 = DAT_016dac18;
    local_2c = DAT_016dac1c;
    local_40 = DAT_016dac14;
    local_3c = DAT_016dac18;
    local_38 = DAT_016dac1c;
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_007c3d30(*(void **)((int)this + 4),&local_34,&local_40,(undefined4 *)0x0,(undefined4 *)0x0
                  );
    }
    fVar3 = 1.0 / SQRT(local_40 * local_40 + local_38 * local_38 + local_3c * local_3c + 1e-08);
    local_1c = fVar3 * local_40;
    local_18 = fVar3 * local_3c;
    local_14 = fVar3 * local_38;
    iVar8 = param_1;
    this_00 = (void *)FUN_01021300();
    uVar6 = FUN_00c31bc0(this_00,iVar8);
    local_50 = (int *)CONCAT31((int3)((uint)fVar3 >> 8),(char)uVar6);
    piVar7 = (int *)FUN_0067dd70();
    iVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x71f30f82);
    iVar10 = 0;
    piVar7 = piVar4;
    if (0 < iVar11) {
      do {
        iVar1 = *(int *)(*piVar7 + iVar10 * 4);
        iVar2 = *(int *)(*piVar4 + iVar10 * 4);
        if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar1 != iVar2)) &&
           (((uVar5 = FUN_00bb9c00(iVar1), (char)uVar5 != '\0' ||
             (uVar5 = FUN_00bb9c00(iVar2), (char)uVar5 != '\0')) ||
            ((pcVar9 = (char *)FUN_01046fc0(), *pcVar9 != '\0' || (cStack_54 != '\0')))))) {
          if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
            FUN_00c32cd0(unaff_retaddr,&local_2c);
            DAT_016f9528 = DAT_016f9528 | 0x10;
            local_14 = local_2c;
            uStack_10 = uStack_28;
            DAT_016f96ac = uStack_28;
            uStack_c = uStack_24;
            uStack_8 = 0x3f800000;
            DAT_016f96a8 = local_2c;
            unaff_EBX = 0x1000000;
            DAT_016f96b0 = uStack_24;
            DAT_016f96b4 = 0x3f800000;
            FUN_006dde30(3,10,iVar8);
          }
          FUN_00feb120(param_1,iVar1,iVar2,&fStack_20,(float)iVar10 / (float)iVar11,cStack_54);
        }
        iVar10 = iVar10 + 1;
        piVar7 = local_50;
      } while (iVar10 < iVar11);
      if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
        FUN_006ddef0(param_1);
      }
    }
  }
  return;
}
#undef cStack_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))

// FUN_00feb770 @ 0x00feb770 (SporeApp(V2).c:1894417) [ci_lift, code_label, frame, global_type_by_use]
#undef DAT_016dabe4
#undef DAT_016dabfc
#undef _DAT_016dac04
#undef _DAT_016dac10
#define DAT_016dabe4 (*(undefined4 * *)GIMG(0x16dabe4))
#define DAT_016dabfc (*(undefined4 * *)GIMG(0x16dabfc))
#define _DAT_016dac04 (*(undefined4 *)GIMG(0x16dac04))
#define _DAT_016dac10 (*(undefined4 *)GIMG(0x16dac10))
void FUN_00feb770_ghidra(void *this, undefined4 param_1, uint param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00feb911();
  extern uint LAB_00feb989();
  extern uint LAB_013ca240();
  extern uint LAB_013ca260();
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  float10 fVar13;
  undefined4 *puVar14;
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2 == 0x17) {
    FUN_007c50b0(*(void **)((int)this + 4),(float *)*param_3,'\0','\0');
    uVar3 = FUN_007c4fd0(*(void **)((int)this + 4));
    if ((char)uVar3 != '\0') {
      if ((_DAT_016dac10 & 1) == 0) {
        _DAT_016dac10 = _DAT_016dac10 | 1;
        DAT_016dabfc = (int *)0x0;
        DAT_016dac00 = (int *)0x0;
        _DAT_016dac04 = 0;
        _atexit((_func_4879 *)&LAB_013ca260);
      }
      local_c = -1.0;
      local_8 = 0xbf800000;
      local_1c[0] = 0x1fff;
      local_1c[2] = 0;
      local_4 = 0;
      local_1c[1] = 0x20;
      local_1c[3] = 0;
      iVar4 = FUN_00ffbe50();
      fVar13 = FUN_00ffbfd0(iVar4);
      local_c = (float)fVar13;
      FUN_00e25bd0(&DAT_016dabfc,DAT_016dabfc,DAT_016dac00);
      puVar11 = local_1c;
      puVar14 = &DAT_016dabfc;
      iVar4 = FUN_01021230();
      pfVar5 = (float *)FUN_00c8b360(iVar4);
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb1080(pvVar6,pfVar5,puVar11,puVar14);
      if ((_DAT_016dac10 & 2) == 0) {
        _DAT_016dac10 = _DAT_016dac10 | 2;
        DAT_016dabe4 = (uint *)0x0;
        DAT_016dabe8 = (uint *)0x0;
        DAT_016dabec = (uint *)0x0;
        _atexit((_func_4879 *)&LAB_013ca240);
      }
      puVar1 = DAT_016dabe8;
      puVar11 = DAT_016dabe4;
      memcpy(DAT_016dabe4,DAT_016dabe8,0);
      uVar12 = (int)DAT_016dac00 - (int)DAT_016dabfc >> 2;
      puVar11 = DAT_016dabe8 + -((int)puVar1 - (int)puVar11 >> 2);
      uVar10 = 0;
      DAT_016dabe8 = puVar11;
      if (uVar12 != 0) {
        do {
          uVar7 = FUN_00b1fdb0(DAT_016dabfc[uVar10]);
          puVar1 = DAT_016dabe8;
          param_2 = uVar7;
          puVar8 = FUN_00555a20(DAT_016dabe4,(int)DAT_016dabe8,&param_2);
          if (puVar8 == puVar1) {
            if (puVar1 == DAT_016dabec) goto LAB_00feb911;
            DAT_016dabe8 = puVar1 + 1;
            puVar11 = DAT_016dabe8;
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar7;
              puVar11 = DAT_016dabe8;
            }
          }
          else {
            puVar11 = puVar1;
            if (uVar7 < *puVar8) {
LAB_00feb911: ;
              FUN_005481d0(&DAT_016dabe4,puVar8,&param_2);
              puVar11 = DAT_016dabe8;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
      }
      uVar12 = 0;
      uVar10 = (int)puVar11 - (int)DAT_016dabe4 >> 2;
      if (uVar10 != 0) {
        do {
          uVar7 = DAT_016dabe4[uVar12];
          pvVar6 = (void *)FUN_00b3d2a0();
          iVar4 = FUN_00ba9370(pvVar6,uVar7);
          FUN_01021090();
          uVar7 = 1;
          pvVar6 = (void *)FUN_01046fc0();
          bVar2 = IsFilterOn(pvVar6,uVar7);
          if (bVar2) {
LAB_00feb989: ;
            iVar9 = 0;
            pvVar6 = (void *)FUN_00b3d3f0();
            uVar7 = FUN_00e18c70(pvVar6,iVar9);
            if ((char)uVar7 == '\0') {
              FUN_00feb510(this,iVar4);
            }
          }
          else {
            uVar7 = 0;
            pvVar6 = (void *)FUN_01046fc0();
            bVar2 = IsFilterOn(pvVar6,uVar7);
            if ((bVar2) && (iVar9 = FUN_01021300(), iVar4 == iVar9)) goto LAB_00feb989;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar10);
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dabe4
#undef DAT_016dabfc
#undef _DAT_016dac04
#undef _DAT_016dac10
#define DAT_016dabe4 (*(undefined4 *)GIMG(0x16dabe4))
#define DAT_016dabfc (*(undefined4 *)GIMG(0x16dabfc))

// FUN_00feb9f0 @ 0x00feb9f0 (SporeApp(V2).c:1894545)
undefined4 FUN_00feb9f0(void)
{
  return DAT_016dac64;
}

// FUN_00feba10 @ 0x00feba10 (SporeApp(V2).c:1894553)
void FUN_00feba10(void)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  iVar3 = -0x18c8efa6;
  pvVar1 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd5d80(pvVar1,iVar3,iVar4);
  if (uVar2 != 0) {
    uVar5 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar2,uVar5);
  }
  return;
}

// FUN_00feba50 @ 0x00feba50 (SporeApp(V2).c:1894576) [ci_lift, unknown_ret]
undefined4 FUN_00feba50_ghidra(int param_1)
{
  *(bool *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) == '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cGameCameraController_SetUIRotateL @ 0x00feba60 (SporeApp(V2).c:1894585)
void SP_cGameCameraController_SetUIRotateL(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x17) = param_1;
  return;
}

// FUN_00feba70 @ 0x00feba70 (SporeApp(V2).c:1894594)
undefined1 FUN_00feba70(int param_1)
{
  return *(undefined1 *)(param_1 + 0x17);
}

// FUN_00feba80 @ 0x00feba80 (SporeApp(V2).c:1894602)
void FUN_00feba80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x18) = param_1;
  return;
}

// FUN_00feba90 @ 0x00feba90 (SporeApp(V2).c:1894611)
undefined1 FUN_00feba90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x18);
}

// FUN_00febaa0 @ 0x00febaa0 (SporeApp(V2).c:1894619)
int FUN_00febaa0(int param_1)
{
  return param_1 + 0xf0;
}

// FUN_00febab0 @ 0x00febab0 (SporeApp(V2).c:1894627) [ci_lift, frame, vcall_this]
int * FUN_00febab0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  iVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (iVar4 == 0) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & 0xfffffffe;
        }
        else {
          *puVar2 = *puVar2 | 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00febb50 @ 0x00febb50 (SporeApp(V2).c:1894664) [vcall_this]
void FUN_00febb50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x17c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x17c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00febc70 @ 0x00febc70 (SporeApp(V2).c:1894684)
int FUN_00febc70(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc0);
  }
  return iVar1;
}

// FUN_00febc90 @ 0x00febc90 (SporeApp(V2).c:1894698) [ci_lift, code_label]
uint FUN_00febc90_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x38 <= param_2) {
    return param_2 & 0xffffff00;
  }
  uVar3 = *(uint *)((int)this + 0x34);
  iVar1 = uVar3 + param_2 * 0x38;
  iVar5 = *(int *)(uVar3 + 0xc + param_2 * 0x38) - *(int *)(uVar3 + 8 + param_2 * 0x38) >> 2;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00bfc5f0(iVar2);
      uVar3 = FUN_00fe4180(iVar2);
      if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  if (param_1 != 0) {
    uVar3 = FUN_01021300();
    if (param_1 != uVar3) {
      uVar3 = FUN_00c317a0(param_1);
      if ((int)uVar3 < *(int *)(iVar1 + 4)) {
        return uVar3 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00febd30 @ 0x00febd30 (SporeApp(V2).c:1894738) [ci_lift]
uint FUN_00febd30_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x38 <= param_1) {
    return param_1 & 0xffffff00;
  }
  uVar2 = *(uint *)((int)this + 0x48);
  iVar3 = *(int *)(uVar2 + 0xc + param_1 * 0x38) - *(int *)(uVar2 + 8 + param_1 * 0x38) >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_01002bd0();
      iVar1 = FUN_00bfc5f0(iVar1);
      uVar2 = FUN_00fe4180(iVar1);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00febdc0 @ 0x00febdc0 (SporeApp(V2).c:1894768)
undefined4 FUN_00febdc0(void *this, uint param_1)
{
  if (param_1 < 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 4);
  }
  return 0;
}

// FUN_00febde0 @ 0x00febde0 (SporeApp(V2).c:1894779)
void FUN_00febde0(void *this, uint param_1, undefined4 param_2)
{
  if (param_1 < 2) {
    *(undefined4 *)(*(int *)((int)this + 0x80) + param_1 * 4) = param_2;
  }
  return;
}

// FUN_00febe00 @ 0x00febe00 (SporeApp(V2).c:1894790) [vcall_this]
uint FUN_00febe00(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  piVar1 = *(int **)((int)this + 0xa8);
  uVar3 = 0;
  do {
    if ((void *)*piVar1 == param_1) {
      FUN_00c47b10(param_1,'\0');
      piVar1 = *(int **)(*(int *)((int)this + 0xa8) + uVar3 * 4);
      puVar2 = (undefined4 *)(*(int *)((int)this + 0xa8) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        *puVar2 = 0;
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar3 < 3);
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00febe50 @ 0x00febe50 (SporeApp(V2).c:1894818)
uint FUN_00febe50(void *this, int param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xa8);
  uVar1 = 0;
  do {
    if (*piVar2 == param_1) {
      if (param_2 != (uint *)0x0) {
        uVar1 = (&DAT_016dac54)[uVar1];
        *param_2 = uVar1;
      }
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return uVar1 & 0xffffff00;
}

// FUN_00febe90 @ 0x00febe90 (SporeApp(V2).c:1894842)
char FUN_00febe90(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0xa8);
  cVar2 = *piVar1 != 0;
  if (piVar1[1] != 0) {
    cVar2 = cVar2 + '\x01';
  }
  if (piVar1[2] != 0) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}

// FUN_00febeb0 @ 0x00febeb0 (SporeApp(V2).c:1894861) [vcall_this]
void FUN_00febeb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != param_1) {
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc0) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

// FUN_00febf20 @ 0x00febf20 (SporeApp(V2).c:1894890) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00febf20_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (piVar1 != param_1) {
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc4) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc4) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00febf80 @ 0x00febf80 (SporeApp(V2).c:1894918)
undefined4 FUN_00febf80(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0xa8);
  uVar1 = 0;
  do {
    if (*piVar2 == param_1) {
      return (&DAT_016dac54)[uVar1];
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 < 3);
  return 0xffffffff;
}

// FUN_00febfd0 @ 0x00febfd0 (SporeApp(V2).c:1894938) [regvars, reloc_const]
undefined4 FUN_00febfd0(void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int in_EAX;
  uint3 extraout_var;
  
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = 0;
    if (puVar1 + 2 != (undefined4 *)0x0) {
      FUN_00695b40(param_1,(uint)(puVar1 + 2),((int)GIMG(0x15b49b0)),L"tRecentMission");
      in_EAX = (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00fec010 @ 0x00fec010 (SporeApp(V2).c:1894957)
int FUN_00fec010(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar2 = 0.0;
  pfVar4 = (float *)*param_1;
  pfVar1 = (float *)param_1[1];
  pfVar3 = pfVar4;
  if (pfVar4 != pfVar1) {
    do {
      fVar2 = fVar2 + *pfVar3;
      pfVar3 = pfVar3 + 1;
    } while (pfVar3 != pfVar1);
    if (0.0 < fVar2) {
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      fVar6 = fVar6 * (float10)fVar2;
      if (fVar6 < (float10)fVar2) {
        fVar7 = (float10)0;
        iVar5 = 0;
        for (pfVar4 = (float *)*param_1; pfVar4 != (float *)param_1[1]; pfVar4 = pfVar4 + 1) {
          fVar7 = fVar7 + (float10)*pfVar4;
          if (fVar6 < fVar7) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
        }
      }
      return (param_1[1] - *param_1 >> 2) + -1;
    }
  }
  return (int)pfVar1 - (int)pfVar4 >> 2;
}

// FUN_00fec0a0 @ 0x00fec0a0 (SporeApp(V2).c:1894999) [vcall_this]
undefined4 FUN_00fec0a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x437444b);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x437443d);
    return uVar2;
  }
  return 0;
}

// FUN_00fec0c0 @ 0x00fec0c0 (SporeApp(V2).c:1895015) [vcall_this]
undefined4 FUN_00fec0c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2afd284);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec0e0 @ 0x00fec0e0 (SporeApp(V2).c:1895031) [vcall_this]
undefined4 FUN_00fec0e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x3960c0e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3960c0a);
    return uVar2;
  }
  return 0;
}

// FUN_00fec100 @ 0x00fec100 (SporeApp(V2).c:1895047) [vcall_this]
undefined4 FUN_00fec100(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x397bff3);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x397bff2);
    return uVar2;
  }
  return 0;
}

// FUN_00fec120 @ 0x00fec120 (SporeApp(V2).c:1895063) [vcall_this]
undefined4 FUN_00fec120(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x32a12f1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x32a12f0);
    return uVar2;
  }
  return 0;
}

// FUN_00fec140 @ 0x00fec140 (SporeApp(V2).c:1895079) [vcall_this]
undefined4 FUN_00fec140(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2ba2a0e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2ba2a01);
    return uVar2;
  }
  return 0;
}

// FUN_00fec160 @ 0x00fec160 (SporeApp(V2).c:1895095) [vcall_this]
undefined4 FUN_00fec160(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x35988f4);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35988ee);
    return uVar2;
  }
  return 0;
}

// FUN_00fec180 @ 0x00fec180 (SporeApp(V2).c:1895111) [vcall_this]
undefined4 FUN_00fec180(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2f99994);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1a0 @ 0x00fec1a0 (SporeApp(V2).c:1895127) [vcall_this]
undefined4 FUN_00fec1a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x317afcc);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x317afcb);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1c0 @ 0x00fec1c0 (SporeApp(V2).c:1895143) [vcall_this]
undefined4 FUN_00fec1c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x330fc49);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x330fc43);
    return uVar2;
  }
  return 0;
}

// FUN_00fec1e0 @ 0x00fec1e0 (SporeApp(V2).c:1895159) [vcall_this]
undefined4 FUN_00fec1e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470926);
    return uVar2;
  }
  return 0;
}

// FUN_00fec200 @ 0x00fec200 (SporeApp(V2).c:1895175) [vcall_this]
undefined4 FUN_00fec200(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x35ed8f6);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35ed8f0);
    return uVar2;
  }
  return 0;
}

// FUN_00fec220 @ 0x00fec220 (SporeApp(V2).c:1895191) [vcall_this]
undefined4 FUN_00fec220(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222283);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227c);
    return uVar2;
  }
  return 0;
}

// FUN_00fec240 @ 0x00fec240 (SporeApp(V2).c:1895207) [vcall_this]
undefined4 FUN_00fec240(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092e);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470927);
    return uVar2;
  }
  return 0;
}

// FUN_00fec260 @ 0x00fec260 (SporeApp(V2).c:1895223) [vcall_this]
undefined4 FUN_00fec260(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x347092f);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470928);
    return uVar2;
  }
  return 0;
}

// FUN_00fec280 @ 0x00fec280 (SporeApp(V2).c:1895239) [vcall_this]
undefined4 FUN_00fec280(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f3bde9);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f3bde8);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2a0 @ 0x00fec2a0 (SporeApp(V2).c:1895255) [vcall_this]
undefined4 FUN_00fec2a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f77499);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f77498);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2c0 @ 0x00fec2c0 (SporeApp(V2).c:1895271) [vcall_this]
undefined4 FUN_00fec2c0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222284);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227d);
    return uVar2;
  }
  return 0;
}

// FUN_00fec2e0 @ 0x00fec2e0 (SporeApp(V2).c:1895287) [vcall_this]
undefined4 FUN_00fec2e0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2adedee);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2aeeeee);
    return uVar2;
  }
  return 0;
}

// FUN_00fec300 @ 0x00fec300 (SporeApp(V2).c:1895303) [vcall_this]
undefined4 FUN_00fec300(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4222285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x422227e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec320 @ 0x00fec320 (SporeApp(V2).c:1895319) [vcall_this]
undefined4 FUN_00fec320(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x2adedff);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2aeefff);
    return uVar2;
  }
  return 0;
}

// FUN_00fec340 @ 0x00fec340 (SporeApp(V2).c:1895335) [vcall_this]
undefined4 FUN_00fec340(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x447092d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4470926);
    return uVar2;
  }
  return 0;
}

// FUN_00fec360 @ 0x00fec360 (SporeApp(V2).c:1895351) [vcall_this]
undefined4 FUN_00fec360(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4622285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x462227e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec380 @ 0x00fec380 (SporeApp(V2).c:1895367) [vcall_this]
undefined4 FUN_00fec380(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4633285);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x463327e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec3a0 @ 0x00fec3a0 (SporeApp(V2).c:1895383) [vcall_this]
undefined4 FUN_00fec3a0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x46332a5);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x463329e);
    return uVar2;
  }
  return 0;
}

// FUN_00fec3c0 @ 0x00fec3c0 (SporeApp(V2).c:1895399) [vcall_this]
int * FUN_00fec3c0(int *param_1, byte *param_2)
{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)&DAT_00000001;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  bVar1 = *param_2;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(bVar1 & 1) != 0);
  FUN_0093a9a0(piVar3,&param_1,1);
  return piVar2;
}

// FUN_00fec430 @ 0x00fec430 (SporeApp(V2).c:1895421) [vcall_this]
void FUN_00fec430(void *this, int param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0xc4) != 0) &&
     (piVar1 = *(int **)((int)this + 0xc0), piVar1 != (int *)0x0)) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  piVar1 = *(int **)((int)this + 0xc0);
  if ((piVar1 != (int *)0x0) &&
     (*(int *)((int)this + 0xbc) = *(int *)((int)this + 0xbc) + param_1,
     9999 < *(uint *)((int)this + 0xbc))) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return;
}

// FUN_00fec4e0 @ 0x00fec4e0 (SporeApp(V2).c:1895457)
void FUN_00fec4e0(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  longlong lVar4;
  
  piVar3 = *(int **)(param_1 + 200);
  if (piVar3 != (int *)(param_1 + 200)) {
    do {
      if (piVar3 != (int *)0xfffffff8) {
        piVar1 = piVar3 + 4;
        cVar2 = FUN_00feba90((int)piVar1);
        if (cVar2 != '\0') {
          lVar4 = FUN_00bc3190((int)piVar1);
          if (((int)((ulonglong)lVar4 >> 0x20) != 0) || (*(uint *)(param_1 + 0xe4) < (uint)lVar4)) {
            FUN_00bc3110((int)piVar1);
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(param_1 + 200));
  }
  piVar3 = *(int **)(param_1 + 0xd4);
  if (piVar3 != (int *)(param_1 + 0xd4)) {
    do {
      if (piVar3 != (int *)0xfffffff8) {
        piVar1 = piVar3 + 4;
        cVar2 = FUN_00feba90((int)piVar1);
        if (cVar2 != '\0') {
          lVar4 = FUN_00bc3190((int)piVar1);
          if (((int)((ulonglong)lVar4 >> 0x20) != 0) || (*(uint *)(param_1 + 0xe8) < (uint)lVar4)) {
            FUN_00bc3110((int)piVar1);
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(param_1 + 0xd4));
  }
  return;
}

// FUN_00fec590 @ 0x00fec590 (SporeApp(V2).c:1895557) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00fec590_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  undefined4 uVar5;
#define local_10 GHIDRA_FARR(int *, [4], 0x10)
  
  iVar2 = FUN_00b3d300();
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar5 = 0x2ae1a8e;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x2ae1a8e,local_10);
  if (unaff_ESI != (int *)0x0) {
    local_10[0] = (int *)0x0;
    uVar4 = FUN_006a1250(unaff_ESI,0x874b25b6,&stack0xffffffe8,param_1,uVar5);
    if ((char)uVar4 != '\0') {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return (int *)0x0;
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return (int *)0x0;
}
#undef local_10

// FUN_00fec8a0 @ 0x00fec8a0 (SporeApp(V2).c:1895599) [regvars]
undefined4 FUN_00fec8a0(void *this, int param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *in_EAX;
  uint3 extraout_var;
  
  puVar1 = *(undefined4 **)((int)this + 200);
  do {
    if (puVar1 == (undefined4 *)((int)this + 200)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if ((((puVar1 != (undefined4 *)0xfffffff8) &&
         (in_EAX = (int *)FUN_00b8d8e0(param_1), puVar1[0xc] == *in_EAX)) &&
        (puVar1[0xd] == in_EAX[1])) && (puVar1[0xe] == in_EAX[2])) {
      cVar2 = FUN_00feba90((int)(puVar1 + 4));
      in_EAX = (int *)CONCAT31(extraout_var,cVar2);
      if (cVar2 != '\0') {
        return (uint)extraout_var << 8;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_00fec900 @ 0x00fec900 (SporeApp(V2).c:1895627) [regvars]
undefined4 FUN_00fec900(void *this, int param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *in_EAX;
  uint3 extraout_var;
  
  puVar1 = *(undefined4 **)((int)this + 0xd4);
  do {
    if (puVar1 == (undefined4 *)((int)this + 0xd4)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    if ((((puVar1 != (undefined4 *)0xfffffff8) &&
         (in_EAX = (int *)FUN_00b8d8e0(param_1), puVar1[0xc] == *in_EAX)) &&
        (puVar1[0xd] == in_EAX[1])) && (puVar1[0xe] == in_EAX[2])) {
      cVar2 = FUN_00feba90((int)(puVar1 + 4));
      in_EAX = (int *)CONCAT31(extraout_var,cVar2);
      if (cVar2 != '\0') {
        return (uint)extraout_var << 8;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

// FUN_00fec960 @ 0x00fec960 (SporeApp(V2).c:1895655) [vcall_this]
uint FUN_00fec960(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)this + 0xa8);
  uVar4 = 0;
  piVar2 = piVar1;
  while( true ) {
    if ((int *)*piVar2 == param_1) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    if ((int *)*piVar2 == (int *)0x0) break;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
    if (2 < uVar4) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  piVar2 = (int *)piVar1[uVar4];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar1[uVar4] = (int)param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar3 = FUN_00c47b10(param_1,'\x01');
  piVar1 = *(int **)((int)this + 0xc0);
  if ((param_1 == piVar1) && (piVar1 != (int *)0x0)) {
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      uVar3 = FUN_00c47d80((int)piVar1);
    }
    if (*(int *)((int)this + 0xc0) != 0) {
      uVar3 = FUN_00c47d80(*(int *)((int)this + 0xc0));
    }
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00feca20 @ 0x00feca20 (SporeApp(V2).c:1895705) [ci_lift, regvars]
void FUN_00feca20_ghidra(void *this, int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (param_1[0x5f] == 0) {
    cVar1 = FUN_00c45340(param_1,unaff_EDI,unaff_ESI,unaff_retaddr);
    if (cVar1 != '\0') {
      uVar2 = FUN_00fec960(this,param_1);
      if ((char)uVar2 == '\0') {
        FUN_00febeb0(this,param_1);
      }
    }
  }
  return;
}

// FUN_00fecb20 @ 0x00fecb20 (SporeApp(V2).c:1895728)
void FUN_00fecb20(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00b638b0(puVar2 + 4);
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00fecb50 @ 0x00fecb50 (SporeApp(V2).c:1895746)
void FUN_00fecb50(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_00fecbb0 @ 0x00fecbb0 (SporeApp(V2).c:1895767) [frame]
void FUN_00fecbb0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x5c),(int *)&local_4,&param_1);
  if (*piVar2 != (int)this + 0x60) {
    param_1 = uVar1;
    FUN_00b2b5b0((void *)((int)this + 0x5c),&param_1);
  }
  return;
}
#undef local_4

// FUN_00fecbf0 @ 0x00fecbf0 (SporeApp(V2).c:1895786) [frame]
undefined4 FUN_00fecbf0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    local_8 = 0x2ab57fac;
    piVar2 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x5c),&local_4,&local_8);
    if ((*piVar2 == param_1 + 0x60) || (*(int *)(*piVar2 + 0x14) != 1)) {
      return 1;
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00fecc40 @ 0x00fecc40 (SporeApp(V2).c:1895807)
void FUN_00fecc40(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x38) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00fecc90 @ 0x00fecc90 (SporeApp(V2).c:1895827)
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
undefined4 * FUN_00fecc90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb384;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_01494954;
  param_1[2] = &PTR_LAB_01494930;
  param_1[4] = &PTR_LAB_01494920;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x18;
  param_1[0x19] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  *puVar1 = puVar1;
  param_1[0x33] = puVar1;
  puVar1 = param_1 + 0x35;
  *puVar1 = puVar1;
  param_1[0x36] = puVar1;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  DAT_016dac64 = param_1;
  return param_1;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fece20 @ 0x00fece20 (SporeApp(V2).c:1895906) [ci_lift, vcall_unknown_this]
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
void FUN_00fece20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01494954;
  param_1[2] = &PTR_LAB_01494930;
  param_1[4] = &PTR_LAB_01494920;
  DAT_016dac64 = 0;
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x42];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecb20(param_1 + 0x35);
  FUN_00fecb20(param_1 + 0x32);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  FUN_00ae6970(param_1 + 0x2a);
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1a]);
  FUN_00fecc40(param_1[0x12],param_1[0x13]);
  iVar1 = param_1[0x12];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecc40(param_1[0xd],param_1[0xe]);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fecc40(param_1[8],param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fecfc0 @ 0x00fecfc0 (SporeApp(V2).c:1895974)
void FUN_00fecfc0(void *this, undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar2 + 2 != (int *)0x0) {
    FUN_00fecb50(piVar2 + 2,param_1);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

// FUN_00fed090 @ 0x00fed090 (SporeApp(V2).c:1895994)
undefined4 * FUN_00fed090(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fece20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fed0b0 @ 0x00fed0b0 (SporeApp(V2).c:1896006) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fed0b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  int *piVar6;
  int unaff_ESI;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
  float fVar12;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define lStack_28 GHIDRA_FVAR(longlong, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
  
  puStack_3c = (undefined4 *)0xfed0c7;
  local_1c = param_1;
  piVar2 = (int *)PropertyManager();
  piVar8 = *(int **)(param_1 + 0x78);
  if (piVar8 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    puStack_3c = (undefined4 *)0xfed0e0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  iStack_40 = 0x2ae1a8e;
  iStack_44 = 0x1254b050;
  puStack_3c = (undefined4 *)(param_1 + 0x78);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar2 = (int *)PropertyManager();
  piVar8 = *(int **)(param_1 + 0x7c);
  piVar6 = (int *)(param_1 + 0x7c);
  if (piVar8 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  uVar11 = 0x2ae1a8e;
  uVar10 = 0xe8e2f4b2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xe8e2f4b2,0x2ae1a8e,piVar6);
  if ((((int *)*piVar6 != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)*piVar6 + 0x24))((void *)(*piVar6), 0x14d805b0,&stack0xffffffd0), cVar1 != '\0'))
     && (*(short *)((int)unaff_EBX + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(unaff_EBX);
    *(undefined4 *)(unaff_ESI + 0xe0) = *puVar3;
  }
  fVar12 = 0.0;
  if ((((int *)*piVar6 != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)*piVar6 + 0x24))((void *)(*piVar6), 0x14d805b1,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(puStack_2c);
    fVar12 = *pfVar4;
  }
  puStack_2c = (undefined4 *)ghidra_f2p((fVar12 * 1000.0));
  lStack_28 = (longlong)ROUND(ghidra_p2f((void *)(puStack_2c)));
  piVar8 = (int *)*piVar6;
  *(undefined4 *)(unaff_ESI + 0xe4) = (undefined4)lStack_28;
  if (((piVar8 != (int *)0x0) &&
      (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x14d805b2,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
    pfVar4 = (float *)FUN_0041ea70(puStack_2c);
    fVar12 = *pfVar4;
  }
  puStack_2c = (undefined4 *)ghidra_f2p((fVar12 * 1000.0));
  lStack_28 = (longlong)ROUND(ghidra_p2f((void *)(puStack_2c)));
  piVar8 = (int *)*piVar6;
  *(undefined4 *)(unaff_ESI + 0xe8) = (undefined4)lStack_28;
  if (((piVar8 != (int *)0x0) &&
      (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x14d805b5,&puStack_2c), cVar1 != '\0')) &&
     (*(short *)((int)puStack_2c + 0x12) == 10)) {
    puVar3 = FUN_0041ea00(puStack_2c);
    *(undefined4 *)(unaff_ESI + 0xec) = *puVar3;
  }
  piVar8 = (int *)*piVar6;
  uVar9 = 0x14d805b6;
  FUN_006a1250(piVar8,0x14d805b6,unaff_ESI + 0xf0,uVar10,uVar11);
  piVar2 = (int *)*piVar6;
  FUN_006a1250(piVar2,0x14d805b7,unaff_ESI + 0xfc,piVar8,uVar9);
  puStack_3c = (undefined4 *)0x0;
  FUN_006a0840((int *)*piVar6,(int *)0x14d805b4,(int)&puStack_3c,&stack0xffffffc8,piVar2);
  iVar5 = 0;
  if (0 < (int)puStack_3c) {
    do {
      (&DAT_016dac54)[iVar5] = *(undefined4 *)(iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)puStack_3c);
  }
  iVar7 = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805b8,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x134);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x138)) {
        *(undefined4 **)(unaff_ESI + 0x134) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x130),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  iVar7 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805b9,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x120);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x124)) {
        *(undefined4 **)(unaff_ESI + 0x120) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x11c),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  iVar7 = 0;
  FUN_006a0ae0((int *)*piVar6,(int *)0x14d805ba,(int)&iStack_44,&iStack_40,uVar10);
  iVar5 = 0;
  if (0 < iStack_44) {
    do {
      puVar3 = *(undefined4 **)(unaff_ESI + 0x10c);
      if (puVar3 < *(undefined4 **)(unaff_ESI + 0x110)) {
        *(undefined4 **)(unaff_ESI + 0x10c) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + iStack_40);
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(unaff_ESI + 0x108),puVar3,(undefined4 *)(iVar7 + iStack_40));
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar5 < iStack_44);
  }
  return;
}
#undef iStack_44
#undef iStack_40
#undef puStack_3c
#undef puStack_2c
#undef lStack_28
#undef local_1c

// FUN_00fed430 @ 0x00fed430 (SporeApp(V2).c:1896164) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00fed430_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int unaff_EBP;
  uint uVar9;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = (int *)(param_1 + 0x78);
  if (*piVar1 == 0) {
    piVar4 = (int *)PropertyManager();
    piVar6 = (int *)*piVar1;
    if (piVar6 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x1254b050,0x2ae1a8e,piVar1);
  }
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0x3f3fa37);
  if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
    uVar9 = (uint)(*(short *)((int)puVar5 + 0x12) != 0);
  }
  else {
    uVar9 = puVar5[2];
  }
  FUN_00d01790(auStack_18,uVar9);
  if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
    piVar6 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
  }
  else {
    piVar6 = (int *)*puVar5;
  }
  if (0 < (int)uVar9) {
    do {
      iStack_30 = *piVar6;
      if (local_14 < local_10) {
        piVar4 = local_14 + 1;
        if (local_14 != (int *)0x0) {
          *local_14 = iStack_30;
        }
      }
      else {
        FUN_00b96600(auStack_18,local_14,&iStack_30);
        piVar4 = local_14;
      }
      local_14 = piVar4;
      piVar6 = piVar6 + 3;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = puStack_2c;
  puStack_24 = puStack_2c;
  puVar7 = (uint *)(**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0x3f3fa44);
  if ((puVar7[4] & 0x30) == 0) {
    uVar9 = (uint)(*(short *)((int)puVar7 + 0x12) != 0);
  }
  else {
    uVar9 = puVar7[2];
  }
  FUN_004e0880(&iStack_30,uVar9);
  if ((puVar7[4] & 0x30) == 0) {
    puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
  }
  else {
    puVar5 = (undefined4 *)*puVar7;
  }
  if (0 < (int)uVar9) {
    do {
      if (puStack_2c < puStack_28) {
        puVar3 = puStack_2c + 1;
        if (puStack_2c != (undefined4 *)0x0) {
          *puStack_2c = *puVar5;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_30,puStack_2c,puVar5);
        puVar3 = puStack_2c;
      }
      puStack_2c = puVar3;
      puVar5 = puVar5 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  iVar8 = 0;
  if (0 < unaff_EBP) {
    do {
      if (*(int *)(iStack_1c + iVar8 * 4) == iStack_4) {
        if (iVar8 != -1) {
          uVar2 = *(undefined4 *)(iStack_30 + iVar8 * 4);
          if ((iStack_30 != 0) && (*(int *)(iStack_30 + -4) != 0)) {
            FUN_00f47380(iStack_30);
          }
          if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
            FUN_00f47380(iStack_1c);
          }
          return uVar2;
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < unaff_EBP);
  }
  if ((iStack_30 != 0) && (*(int *)(iStack_30 + -4) != 0)) {
    FUN_00f47380(iStack_30);
  }
  if ((iStack_1c != 0) && (*(int *)(iStack_1c + -4) != 0)) {
    FUN_00f47380(iStack_1c);
  }
  return 0;
}
#undef iStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef iStack_1c
#undef auStack_18
#undef local_14
#undef local_10
#undef local_c
#undef iStack_4

// FUN_00fed640 @ 0x00fed640 (SporeApp(V2).c:1896297) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00fed640_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int unaff_retaddr;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar9 = (int *)((int)this + 0x78);
  if (*piVar9 == 0) {
    piVar5 = (int *)PropertyManager();
    piVar1 = (int *)*piVar9;
    if (piVar1 != (int *)0x0) {
      *piVar9 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x1254b050,0x2ae1a8e,piVar9);
  }
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  puVar6 = (undefined4 *)(**(code **)(*(int *)*piVar9 + 0x28))((void *)(*piVar9), 0x3f3fa37);
  if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
    uVar7 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
  }
  else {
    uVar7 = puVar6[2];
  }
  FUN_00d01790(&iStack_18,uVar7);
  if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
    puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
  }
  else {
    puVar6 = (undefined4 *)*puVar6;
  }
  uVar12 = uVar7;
  if (0 < (int)uVar7) {
    do {
      uStack_1c = *puVar6;
      if (local_14 < local_10) {
        puVar4 = local_14 + 1;
        if (local_14 != (undefined4 *)0x0) {
          *local_14 = uStack_1c;
        }
      }
      else {
        FUN_00b96600(&iStack_18,local_14,&uStack_1c);
        puVar4 = local_14;
      }
      local_14 = puVar4;
      puVar6 = puVar6 + 3;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x84);
  iVar11 = 0x5760d54;
  iVar8 = FUN_00b3d2a0();
  iVar8 = FUN_00885c90(iVar8);
  if (iVar2 != iVar8) {
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x74)) {
        iVar11 = 0x5760d6d;
      }
    }
    else {
      iVar11 = 0x5760d66;
    }
  }
  FUN_00b3d2a0();
  piVar9 = (int *)FUN_00baf700(param_1);
  iVar2 = iStack_18;
  if ((iVar11 != 0) && (piVar9 != (int *)0x0)) {
    iStack_18 = 0;
    local_14 = (undefined4 *)0x0;
    local_10 = (undefined4 *)0x0;
    puVar10 = (uint *)(**(code **)(*piVar9 + 0x28))((void *)(piVar9), iVar11);
    if ((puVar10[4] & 0x30) == 0) {
      uVar12 = (uint)(*(short *)((int)puVar10 + 0x12) != 0);
    }
    else {
      uVar12 = puVar10[2];
    }
    FUN_004e0880(&iStack_18,uVar12);
    if ((puVar10[4] & 0x30) == 0) {
      puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar10 + 0x12) != 0) & (uint)puVar10);
    }
    else {
      puVar6 = (undefined4 *)*puVar10;
    }
    if (0 < (int)uVar12) {
      do {
        if (local_14 < local_10) {
          puVar4 = local_14 + 1;
          if (local_14 != (undefined4 *)0x0) {
            *local_14 = *puVar6;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&iStack_18,local_14,puVar6);
          puVar4 = local_14;
        }
        local_14 = puVar4;
        puVar6 = puVar6 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    iVar8 = 0;
    if (0 < (int)uVar7) {
      do {
        if (*(int *)(iVar2 + iVar8 * 4) == unaff_retaddr) {
          if (iVar8 != -1) {
            uVar3 = *(undefined4 *)(iStack_18 + iVar8 * 4);
            if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
              FUN_00f47380(iStack_18);
            }
            if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
              FUN_00f47380(iVar2);
            }
            return uVar3;
          }
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar7);
    }
    if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
      FUN_00f47380(iStack_18);
    }
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return 0;
}
#undef uStack_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fed890 @ 0x00fed890 (SporeApp(V2).c:1896448) [frame]
void FUN_00fed890(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  uint uVar6;
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FARR(undefined4, [8], 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = FUN_00c451e0(param_1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_00c45ce0(param_1), iVar2 != 0)) {
    iVar2 = FUN_00c45ce0(param_1);
    iVar2 = *(int *)(iVar2 + 0x13c);
    iVar3 = FUN_01021370();
    if (iVar2 != iVar3) {
      local_38[0] = 0;
      FUN_00b63890(local_30);
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_38[0] = FUN_01030e10(param_1);
      iVar2 = FUN_00c45ce0(param_1);
      puVar4 = (undefined4 *)FUN_00b8d8e0(*(int *)(iVar2 + 0x13c));
      local_10 = *puVar4;
      local_c = puVar4[1];
      local_8 = puVar4[2];
      if (param_2 != '\0') {
        FUN_00bc3130((int)local_30);
      }
      piVar1 = FUN_00c451e0(param_1);
      piVar5 = (int *)FUN_01021300();
      if (piVar1 == piVar5) {
        this_00 = (void *)((int)this + 0xd4);
      }
      else {
        this_00 = (void *)((int)this + 200);
      }
      FUN_00fecfc0(this_00,local_38);
      piVar1 = (int *)((int)this + 0xd4);
      while (piVar5 = (int *)*piVar1, piVar5 != piVar1) {
        uVar6 = 0;
        do {
          piVar5 = (int *)*piVar5;
          uVar6 = uVar6 + 1;
        } while (piVar5 != piVar1);
        if (uVar6 < 0xb) break;
        piVar5 = *(int **)((int)this + 0xd8);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        FUN_00b638b0(piVar5 + 4);
        FUN_00f47380((int)piVar5);
      }
      piVar1 = (int *)((int)this + 200);
      while( true ) {
        piVar5 = (int *)*piVar1;
        uVar6 = 0;
        if (piVar5 == piVar1) break;
        do {
          piVar5 = (int *)*piVar5;
          uVar6 = uVar6 + 1;
        } while (piVar5 != piVar1);
        if (uVar6 < 0xb) break;
        piVar5 = *(int **)((int)this + 0xcc);
        *(int *)piVar5[1] = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        FUN_00b638b0(piVar5 + 4);
        FUN_00f47380((int)piVar5);
      }
      FUN_00b638b0(local_30);
    }
  }
  return;
}
#undef local_38
#undef local_30
#undef local_10
#undef local_c
#undef local_8

// FUN_00fedb50 @ 0x00fedb50 (SporeApp(V2).c:1896533) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fedb50_ghidra(int param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  FUN_00fed0b0(param_1);
  FUN_00fef670();
  sys_gui();
  puVar5 = (undefined4 *)(param_1 + 0x20);
  uVar4 = 0x6b5005e;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x34);
  uVar4 = 0x994d1f83;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x48);
  uVar4 = 0xa07f6fd6;
  FUN_00fef670();
  FUN_00fef9f0(uVar4,puVar5);
  FUN_00c44f50();
  *(undefined1 *)(param_1 + 0x16) = 1;
  iVar2 = 2;
  do {
    puVar5 = *(undefined4 **)(param_1 + 0x84);
    if (puVar5 < *(undefined4 **)(param_1 + 0x88)) {
      *(undefined4 **)(param_1 + 0x84) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xffffffff;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x80),puVar5,(undefined4 *)&DAT_014948bc);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 2;
  do {
    iVar3 = iVar2;
    puVar5 = *(undefined4 **)(param_1 + 0x98);
    if (puVar5 < *(undefined4 **)(param_1 + 0x9c)) {
      *(undefined4 **)(param_1 + 0x98) = puVar5 + 3;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = DAT_016dac78;
        puVar5[1] = DAT_016dac7c;
        puVar5[2] = DAT_016dac80;
      }
    }
    else {
      FUN_004e3e10((void *)(param_1 + 0x94),puVar5,&DAT_016dac78);
    }
    iVar2 = iVar3 + -1;
  } while (iVar2 != 0);
  iVar3 = iVar3 + 2;
  do {
    piVar1 = *(int **)(param_1 + 0xac);
    if (piVar1 < *(int **)(param_1 + 0xb0)) {
      *(int **)(param_1 + 0xac) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = 0;
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0xa8),piVar1,(int *)&stack0xfffffff8);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00fedca0 @ 0x00fedca0 (SporeApp(V2).c:1896611) [frame, vcall_this]
undefined4 FUN_00fedca0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1[0x5f] == 0) {
    FUN_00fed890(this,(int)param_1,'\x01');
  }
  FUN_00febe00(this,param_1);
  if (param_1[0x5f] == 0) {
    local_10 = 0x38cf2ff;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_38 = param_1;
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  this_00 = (void *)FUN_00b3d300();
  if (this_00 != (void *)0x0) {
    uVar2 = FUN_00b225d0(this_00,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00fedd50 @ 0x00fedd50 (SporeApp(V2).c:1896649) [code_label]
char * FUN_00fedd50(void)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  return pcVar1 + 4;
}

// FUN_00fedd80 @ 0x00fedd80 (SporeApp(V2).c:1896662) [code_label]
int FUN_00fedd80(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int iVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  for (piVar3 = *(int **)(pcVar2 + 4); piVar3 != *(int **)(pcVar2 + 8); piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x130) & 1) == 0)) &&
       ((*(int *)(iVar1 + 0x17c) == 0 || (param_1 != '\0')))) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}

// FUN_00feddf0 @ 0x00feddf0 (SporeApp(V2).c:1896686) [code_label]
int FUN_00feddf0(void)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  for (piVar2 = *(int **)(pcVar1 + 4); piVar2 != *(int **)(pcVar1 + 8); piVar2 = piVar2 + 1) {
    if ((*piVar2 != 0) && ((*(byte *)(*piVar2 + 0x130) & 1) != 0)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}
