/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005567c0 @ 0x005567c0 (SporeApp(V2).c:160458)
undefined4 FUN_005567c0(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x24682294;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_005567e0 @ 0x005567e0 (SporeApp(V2).c:160476) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015da9c8
#undef _DAT_015e3c44
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
#define _DAT_015e3c44 (*(undefined4 *)GIMG(0x15e3c44))
undefined1 FUN_005567e0_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00556840();
  extern uint LAB_00556a63();
  uint uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_f4 GHIDRA_FARR(undefined1, [12], 0xf4)
#define local_e8 GHIDRA_FARR(undefined1, [12], 0xe8)
#define local_dc GHIDRA_FARR(undefined1, [12], 0xdc)
#define local_d0 GHIDRA_FARR(undefined1, [12], 0xd0)
#define local_c4 GHIDRA_FARR(undefined1, [12], 0xc4)
#define local_b8 GHIDRA_FARR(undefined1, [12], 0xb8)
#define local_ac GHIDRA_FARR(undefined1, [12], 0xac)
#define local_a0 GHIDRA_FARR(undefined1, [12], 0xa0)
#define local_94 GHIDRA_FARR(undefined1, [15], 0x94)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FARR(uint, [4], 0x84)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_24 = 0;
  local_28 = (int *)FUN_0067dcd0();
  local_34 = (int *)0x0;
  if (local_28 == (int *)0x0) {
LAB_00556840: ;
    local_71 = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_24 != 0) {
      FUN_00453540((undefined4 *)(local_24 + 4));
    }
    return local_71;
  }
  piVar6 = FUN_0041d870((int *)&local_34);
  cVar4 = (**(code **)(*local_28 + 0xc))((void *)(local_28), param_1,piVar6,0,0,0,0);
  if (cVar4 == '\0') goto LAB_00556840;
  local_c = local_34;
  FUN_004bac30(local_34,local_84,DAT_015da9c8);
  bVar5 = FUN_004f3d60();
  if (!bVar5) {
    local_85 = 1;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_24 == 0) {
      return local_85;
    }
    FUN_00453540((undefined4 *)(local_24 + 4));
    return local_85;
  }
  FUN_00540470(&local_20);
  FUN_00433210((int)local_c,(int *)&local_20);
  local_64 = 0.0;
  local_8 = -1.0;
  local_6c = (int)(local_1c - local_20) >> 3;
  for (local_68 = 0; local_68 < local_6c; local_68 = local_68 + 1) {
    if (*(float *)(local_20 + 4 + local_68 * 8) != _DAT_015e3c44) {
      local_70 = *(float *)(local_20 + 4 + local_68 * 8) * 0.2;
      uVar1 = *(uint *)(local_20 + local_68 * 8);
      if (uVar1 < 0x11b78a72) {
        if (uVar1 == 0x11b78a71) {
          puVar7 = FUN_00558b90(local_94,0x429d47d,local_70);
          FUN_004e19a0(param_2,puVar7);
          local_64 = local_64 + local_70;
        }
        else if (0x6329467 < uVar1) {
          if (uVar1 < 0x632946b) goto LAB_00556a63;
          if (uVar1 == 0x11b78a70) {
            puVar7 = FUN_00558b90(local_a0,0x429d47e,local_70);
            FUN_004e19a0(param_2,puVar7);
            local_64 = local_64 + local_70;
          }
        }
      }
      else if (uVar1 == 0x11b78a72) {
LAB_00556a63: ;
        fVar3 = local_70;
        if (0.0 <= local_8) {
          fVar3 = local_8 + local_70;
        }
        local_8 = fVar3;
        local_64 = local_64 + local_70;
      }
    }
  }
  if (0.0 <= local_8) {
    puVar7 = FUN_00558b90(local_ac,0x429d47c,local_8);
    FUN_004e19a0(param_2,puVar7);
  }
  puVar7 = FUN_00558b90(local_b8,0x5b950d7,local_64);
  FUN_004e19a0(param_2,puVar7);
  iVar2 = local_c[6];
  if (0x1f2a25b6 < iVar2) {
    if (iVar2 < 0x441cd3e7) {
      if ((iVar2 != 0x441cd3e6) && (iVar2 != 0x2090a11b)) {
        if (iVar2 != 0x2a5147a9) goto LAB_00556c67;
        goto LAB_00556c29;
      }
    }
    else if (iVar2 != 0x449c040f) {
      if (iVar2 != 0x7d433fad) goto LAB_00556c67;
      goto LAB_00556c09;
    }
LAB_00556c49: ;
    puVar7 = FUN_00558bc0(local_dc,0x5c96ff0,0x5c972f1);
    FUN_004e19a0(param_2,puVar7);
    goto LAB_00556c67;
  }
  if (iVar2 == 0x1f2a25b6) {
LAB_00556c29: ;
    puVar7 = FUN_00558bc0(local_d0,0x5c96ff0,0x5c972ee);
    FUN_004e19a0(param_2,puVar7);
  }
  else {
    if (iVar2 < -0x3ea96a25) {
      if ((iVar2 == -0x3ea96a26) || (iVar2 == -0x7069c235)) goto LAB_00556c29;
      if ((iVar2 != -0x65282b56) && (iVar2 != -0x43efbe1a)) goto LAB_00556c67;
    }
    else if (iVar2 != -0x98f55bd) {
      if (iVar2 != 0x1a4e0708) goto LAB_00556c67;
      goto LAB_00556c49;
    }
LAB_00556c09: ;
    puVar7 = FUN_00558bc0(local_c4,0x5c96ff0,0x5c972ea);
    FUN_004e19a0(param_2,puVar7);
  }
LAB_00556c67: ;
  local_30 = 0.0;
  FUN_00471ec0(&local_5c,(int)local_c,&local_30);
  local_3c = ABS(fStack_50 - local_5c);
  local_60 = ABS(fStack_4c - fStack_58);
  local_38 = ABS(fStack_48 - fStack_54);
  local_44 = local_3c * local_60 * local_38;
  local_2c = local_30 / local_44;
  fVar8 = FUN_005565e0(local_2c,local_3c,local_38,local_60);
  local_40 = (float)fVar8;
  puVar7 = FUN_00558b90(local_e8,0x5e62409,local_40);
  FUN_004e19a0(param_2,puVar7);
  puVar7 = FUN_00558b90(local_f4,0x5de94ea,fStack_48);
  FUN_004e19a0(param_2,puVar7);
  FUN_004cddd0(&local_20);
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))((void *)(local_34));
  }
  if (local_24 != 0) {
    FUN_00453540((undefined4 *)(local_24 + 4));
  }
  return 1;
}
#undef local_f4
#undef local_e8
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_a0
#undef local_94
#undef local_85
#undef local_84
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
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
#undef local_c
#undef local_8
#undef DAT_015da9c8
#undef _DAT_015e3c44
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))

// FUN_00556e10 @ 0x00556e10 (SporeApp(V2).c:160657)
undefined4 FUN_00556e10(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2399be55;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_00556e30 @ 0x00556e30 (SporeApp(V2).c:160673) [ci_lift, frame, vcall_this]
#undef DAT_015da9c8
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
undefined1 FUN_00556e30_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x70);
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define local_6c GHIDRA_FARR(undefined1, [15], 0x6c)
#define local_5d GHIDRA_FVAR(undefined1, 0x5d)
#define local_5c GHIDRA_FARR(uint, [4], 0x5c)
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = 0;
  local_10 = (int *)FUN_0067dcd0();
  local_1c = (int *)0x0;
  if (local_10 != (int *)0x0) {
    piVar3 = FUN_0041d870((int *)&local_1c);
    cVar1 = (**(code **)(*local_10 + 0xc))((void *)(local_10), param_1,piVar3,0,0,0,0);
    if (cVar1 != '\0') {
      local_8 = local_1c;
      FUN_004bac30(local_1c,local_5c,DAT_015da9c8);
      bVar2 = FUN_004f3d60();
      if (bVar2) {
        local_18 = 0.0;
        FUN_00471ec0(&local_44,(int)local_8,&local_18);
        local_24 = ABS(fStack_38 - local_44);
        local_48 = ABS(fStack_34 - fStack_40);
        local_20 = ABS(fStack_30 - fStack_3c);
        local_2c = local_24 * local_48 * local_20;
        local_14 = local_18 / local_2c;
        fVar5 = FUN_005565e0(local_14,local_24,local_20,local_48);
        local_28 = (float)fVar5;
        puVar4 = FUN_00558b90(local_6c,0x5e62409,local_28);
        FUN_004e19a0(param_2,puVar4);
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
        if (local_c != 0) {
          FUN_00453540((undefined4 *)(local_c + 4));
        }
        return 1;
      }
      local_5d = 1;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 4))((void *)(local_1c));
      }
      if (local_c == 0) {
        return local_5d;
      }
      FUN_00453540((undefined4 *)(local_c + 4));
      return local_5d;
    }
  }
  local_49 = 0;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if (local_c != 0) {
    FUN_00453540((undefined4 *)(local_c + 4));
  }
  return local_49;
}
#undef local_6c
#undef local_5d
#undef local_5c
#undef local_49
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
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
#undef DAT_015da9c8
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))

// FUN_00558080 @ 0x00558080 (SporeApp(V2).c:161259)
undefined4 FUN_00558080(undefined4 param_1)
{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0: ;
    uVar1 = 0x3d97a8e4;
    break;
  case 1: ;
    uVar1 = 0x2b978c46;
    break;
  case 2: ;
    uVar1 = 0x2399be55;
    break;
  case 3: ;
    uVar1 = 0x24682294;
    break;
  case 4: ;
    uVar1 = 0x476a98c7;
    break;
  default: ;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_005582a0 @ 0x005582a0 (SporeApp(V2).c:161381) [ci_lift, frame, vcall_this]
undefined1 FUN_005582a0_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x118);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_b4 GHIDRA_FARR(undefined1, [16], 0xb4)
#define local_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [12], 0x98)
#define local_8c GHIDRA_FARR(undefined1, [12], 0x8c)
#define local_80 GHIDRA_FARR(undefined1, [12], 0x80)
#define local_74 GHIDRA_FARR(undefined1, [15], 0x74)
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(int, [3], 0x5c)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FARR(uint, [4], 0x3c)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  local_28 = 0;
  local_40 = (int *)FUN_0067dcd0();
  local_20 = (int *)0x0;
  if (local_40 != (int *)0x0) {
    piVar3 = FUN_0041d870((int *)&local_20);
    cVar2 = (**(code **)(*local_40 + 0xc))((void *)(local_40), param_1,piVar3,0,0,0,0);
    if (cVar2 != '\0') {
      local_48 = local_20;
      FUN_004babe0(local_20,local_3c);
      local_2a = FUN_004f3d60();
      local_21 = FUN_004f3d60();
      local_19 = FUN_004f3d60();
      local_29 = FUN_004f3d60();
      local_41 = FUN_004f3d60();
      if (local_2a != '\0') {
        local_5c[0] = local_48[2];
        local_5c[2] = local_48[4];
        local_5c[1] = 0x30bdee3;
        local_50 = (int *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = FUN_0041d870((int *)&local_50);
        cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_5c,piVar4,0,0,0,0);
        if (cVar2 != '\0') {
          local_60 = FUN_00421f60((int *)&local_50);
          uVar6 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(local_60);
          local_118 = (uint)uVar6;
          local_114 = (uint)((ulonglong)uVar6 >> 0x20);
          if (((local_118 & local_114) == 0xffffffff) && (local_48[6] == -0x205260af)) {
            local_2a = '\0';
            local_21 = '\0';
          }
        }
        if (local_50 != (int *)0x0) {
          (**(code **)(*local_50 + 4))((void *)(local_50));
        }
      }
      if (((local_48[6] == 0x37148141) || (local_48[6] == -0x47996137)) ||
         (local_48[6] == -0x4328c177)) {
        local_2a = '\0';
        local_19 = '\0';
        local_29 = 1;
        local_41 = '\x01';
        local_21 = '\0';
      }
      puVar5 = FUN_00558bc0(local_74,0x54a32960,(uint)(local_2a != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_80,0x54a32961,(uint)(local_19 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_8c,0x665f917,(uint)(local_41 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_98,0x67b82d8,(uint)(local_21 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      local_4c = local_48[6];
      if (((local_4c == -0x205260af) && (local_2a != '\0')) &&
         (cVar2 = FUN_005580e0((int)local_48,0xef18a560,'\x01'), cVar2 != '\0')) {
        puVar5 = FUN_00558bc0(local_a4,0x52def3f,0x2f01d6d3);
        FUN_004e19a0(param_2,puVar5);
      }
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      ByteFixedBuf_Identity(local_c);
      cVar2 = FUN_004f5720((int)local_48,&local_18);
      if (cVar2 != '\0') {
        for (local_64 = 0; local_64 < (uint)((int)(local_14 - local_18) >> 2);
            local_64 = local_64 + 1) {
          puVar5 = FUN_00558bc0(local_b4,0x17a1c72d,*(undefined4 *)(local_18 + local_64 * 4));
          FUN_004e19a0(param_2,puVar5);
        }
      }
      uVar1 = local_29;
      for (local_108 = local_18; local_108 < local_14; local_108 = local_108 + 4) {
      }
      FUN_00425990((int *)&local_18);
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
      if (local_28 == 0) {
        return uVar1;
      }
      FUN_00453540((undefined4 *)(local_28 + 4));
      return uVar1;
    }
  }
  local_65 = 0;
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  if (local_28 != 0) {
    FUN_00453540((undefined4 *)(local_28 + 4));
  }
  return local_65;
}
#undef local_118
#undef local_114
#undef local_108
#undef local_b4
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_74
#undef local_65
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_41
#undef local_40
#undef local_3c
#undef local_2a
#undef local_29
#undef local_28
#undef local_21
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
