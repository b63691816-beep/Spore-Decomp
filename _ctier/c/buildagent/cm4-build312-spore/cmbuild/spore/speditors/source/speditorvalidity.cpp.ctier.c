/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004ba150 @ 0x004ba150 (SporeApp(V2).c:88020) [ci_lift, dup_call_resolved, frame, regvars, vcall_this]
undefined1 FUN_004ba150_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x1c0);
  bool bVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
#define local_1c0 GHIDRA_FVAR(undefined4 *, 0x1c0)
#define local_1b9 GHIDRA_FVAR(char, 0x1b9)
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4 *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4 *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [36], 0xec)
#define local_c8 GHIDRA_FARR(undefined4, [9], 0xc8)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_9e GHIDRA_FVAR(undefined1, 0x9e)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_75 GHIDRA_FVAR(char, 0x75)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(ushort, 0x40)
#define local_3e GHIDRA_FVAR(short, 0x3e)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(undefined4, [9], 0x2c)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)((int)this + 0x18) == -0x205260af) {
    local_a4 = (void *)DoAllocateBuckets_e68c90(0xac,"Editor/cEditorResource",0);
    if (local_a4 == (void *)0x0) {
      local_f0 = (undefined4 *)0x0;
    }
    else {
      local_f0 = FUN_004bab30(local_a4,(int)this);
    }
    local_48 = local_f0;
    if (local_f0 != (undefined4 *)0x0) {
      (**(code **)*local_f0)((void *)(local_f0));
    }
    local_48[6] = 0x9ea3031a;
    local_f4 = local_48;
    local_48[0x11] = local_48[0xe];
    local_48[0x12] = local_48[0xf];
    local_48[0x13] = local_48[0x10];
    local_44 = 0.0;
    FUN_00409c00(&local_6c);
    FUN_00409930(&local_40);
    local_70 = 0;
    local_f8 = local_48;
    local_fc = local_48 + 0x26;
    local_74 = (local_48[0x27] - *local_fc) / 0x1d8;
    for (; local_70 < local_74; local_70 = local_70 + 1) {
      local_100 = local_48;
      local_7c = (int *)(local_70 * 0x1d8 + local_48[0x26]);
      local_75 = '\x01';
      if ((local_7c[1] == -0x3ea3057c) && (local_104 = 0x40616000, *local_7c == 0x40616000)) {
        local_6c = 0xbe428f5c;
        local_68 = 0xbd8f5c29;
        local_64 = -0.35;
        local_60 = 0x3e428f5c;
        local_5c = 0x3d8f5c29;
        local_58 = 0x3cf5c28f;
      }
      else {
        piVar3 = (int *)FUN_00401010();
        local_75 = (**(code **)(*piVar3 + 0x54))
                             ((void *)(piVar3), local_7c[1],*local_7c,local_7c + 0x25,local_7c[0x24],&local_6c,
                              &local_60);
      }
      if (local_75 != '\0') {
        local_3c = local_7c[5];
        local_38 = local_7c[6];
        local_34 = local_7c[7];
        local_40 = local_40 | 4;
        local_3e = local_3e + 1;
        local_108 = _Unchecked_idl0_T_dup2(local_ec,(int)(local_7c + 0x17),(float *)(local_7c + 0xe));
        puVar5 = local_108;
        puVar8 = local_c8;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar5 = local_c8;
        puVar8 = local_2c;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        local_40 = local_40 | 2;
        local_10c = local_7c[4];
        local_3e = local_3e + 2;
        local_30 = local_10c;
        FUN_00409dd0(&local_6c,&local_40);
        local_80 = local_64;
        if (local_64 < local_44) {
          local_44 = local_64;
        }
      }
    }
    local_84 = 0;
    local_1a0 = local_48;
    local_1a4 = local_48 + 0x26;
    local_88 = (local_48[0x27] - *local_1a4) / 0x1d8;
    for (; local_84 < local_88; local_84 = local_84 + 1) {
      local_1a8 = local_48;
      local_8c = local_84 * 0x1d8 + local_48[0x26];
      *(float *)(local_8c + 0x1c) = *(float *)(local_8c + 0x1c) - local_44;
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_90 = 0;
    local_1ac = local_48;
    local_1b0 = local_48 + 0x26;
    local_94 = (local_48[0x27] - *local_1b0) / 0x1d8;
    for (; local_90 < local_94; local_90 = local_90 + 1) {
      local_1b4 = local_48;
      local_9c = (undefined4 *)(local_90 * 0x1d8 + local_48[0x26]);
      piVar3 = (int *)FUN_00401010();
      local_98 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), local_9c[1],*local_9c);
      if (local_98 != (int *)0x0) {
        local_9d = '\0';
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))((void *)(local_98), 0x655296a,&local_1b8), cVar2 == '\0')) ||
           (*(short *)((int)local_1b8 + 0x12) != 1)) {
          local_1b9 = '\0';
        }
        else {
          pcVar4 = (char *)FUN_0041e920(local_1b8);
          local_9d = *pcVar4;
          local_1b9 = '\x01';
        }
        if ((local_1b9 != '\0') && (local_9d != '\0')) {
          puVar5 = &DAT_015d8364;
          puVar8 = local_9c + 0x17;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        local_9e = 0;
        if (((local_98 == (int *)0x0) ||
            (cVar2 = (**(code **)(*local_98 + 0x24))((void *)(local_98), 0x6554604,&local_1c0), cVar2 == '\0')) ||
           (*(short *)((int)local_1c0 + 0x12) != 1)) {
          bVar1 = false;
        }
        else {
          puVar5 = FUN_0041e920(local_1c0);
          local_9e = *(undefined1 *)puVar5;
          bVar1 = true;
        }
        if ((bVar1) && (ABS((float)local_9c[5]) < 0.001)) {
          if ((float)local_9c[0x12] <= 0.0) {
            if ((DAT_015d80b0 & 8) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 8;
              DAT_015d8080 = 0x3f800000;
              DAT_015d8084 = 0;
              DAT_015d8088 = 0;
            }
            if ((DAT_015d80b0 & 0x10) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x10;
              DAT_015d8074 = 0;
              DAT_015d8078 = 0;
              DAT_015d807c = 0x3f800000;
            }
            if ((DAT_015d80b0 & 0x20) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 0x20;
              DAT_015d8068 = 0;
              DAT_015d806c = 0xbf800000;
              DAT_015d8070 = 0;
            }
            local_9c[0xe] = DAT_015d8074;
            local_9c[0xf] = DAT_015d8078;
            local_9c[0x10] = DAT_015d807c;
            local_9c[0x11] = DAT_015d8068;
            local_9c[0x12] = DAT_015d806c;
            local_9c[0x13] = DAT_015d8070;
            local_9c[0x14] = DAT_015d8080;
            local_9c[0x15] = DAT_015d8084;
            local_9c[0x16] = DAT_015d8088;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          else {
            if ((DAT_015d80b0 & 1) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 1;
              DAT_015d80a4 = 0x3f800000;
              DAT_015d80a8 = 0;
              DAT_015d80ac = 0;
            }
            if ((DAT_015d80b0 & 2) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 2;
              DAT_015d8098 = 0;
              DAT_015d809c = 0;
              DAT_015d80a0 = 0xbf800000;
            }
            if ((DAT_015d80b0 & 4) == 0) {
              DAT_015d80b0 = DAT_015d80b0 | 4;
              DAT_015d808c = 0;
              DAT_015d8090 = 0x3f800000;
              DAT_015d8094 = 0;
            }
            local_9c[0xe] = DAT_015d8098;
            local_9c[0xf] = DAT_015d809c;
            local_9c[0x10] = DAT_015d80a0;
            local_9c[0x11] = DAT_015d808c;
            local_9c[0x12] = DAT_015d8090;
            local_9c[0x13] = DAT_015d8094;
            local_9c[0x14] = DAT_015d80a4;
            local_9c[0x15] = DAT_015d80a8;
            local_9c[0x16] = DAT_015d80ac;
            puVar5 = &DAT_015d8364;
            puVar8 = local_9c + 0x17;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
          }
        }
        uVar6 = FUN_006a1250(local_98,0xf45f59d7,&local_54,unaff_EDI,unaff_ESI);
        if ((uVar6 & 0xff) != 0) {
          local_9c[1] = local_54;
          *local_9c = local_4c;
        }
      }
    }
    *param_1 = local_48;
    local_5 = 1;
  }
  return local_5;
}
#undef local_1c0
#undef local_1b9
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_c8
#undef local_a4
#undef local_9e
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_75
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
#undef local_40
#undef local_3e
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_5

// FUN_004e8ee0 @ 0x004e8ee0 (SporeApp(V2).c:109767) [vcall_this]
undefined4 * FUN_004e8ee0(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      (*(code *)**(undefined4 **)*local_8)((void *)(*local_8));
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004e9950 @ 0x004e9950 (SporeApp(V2).c:110024) [frame, vcall_this]
void FUN_004e9950(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar2 = (int *)FUN_00401010();
  uVar6 = param_1;
  uVar7 = param_3;
  local_8 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (local_8 != (int *)0x0) {
    uVar3 = FUN_006a1250(local_8,0x3a3b9d21,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = FUN_006a1250(local_8,0x18c1dbe0,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    uVar3 = FUN_006a1250(local_8,0xf48eb09,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    local_c = 0x22e8410;
    uVar3 = FUN_006a1250(local_8,0x22e8410,&param_1,uVar6,uVar7);
    if ((uVar3 & 0xff) == 0) {
      FUN_004e19a0(param_4,&param_1);
    }
    else {
      local_10 = (int *)0x0;
      piVar4 = (int *)FUN_0067dcd0();
      piVar2 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &param_1,&local_10,0,0,0,0);
      if ((local_10 != (int *)0x0) && (iVar5 = FUN_00421eb0((int *)&local_10), iVar5 != 0)) {
        piVar2 = (int *)(iVar5 + 0x98);
        local_20 = 0;
        iVar5 = *(int *)(iVar5 + 0x9c);
        iVar1 = *piVar2;
        for (; local_20 < (iVar5 - iVar1) / 0x1d8; local_20 = local_20 + 1) {
          param_3 = *(undefined4 *)(local_20 * 0x1d8 + *piVar2);
          param_1 = *(undefined4 *)(*piVar2 + 4 + local_20 * 0x1d8);
          FUN_004e9950(param_1,param_2,param_3,param_4);
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8

// FUN_004e9b40 @ 0x004e9b40 (SporeApp(V2).c:110091) [frame, vcall_this]
void FUN_004e9b40(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x2196ad5;
  local_14 = 0xbd110a25;
  local_c = 0xdee3d8a8;
  local_10 = 0xb0e066a7;
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  local_18 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (local_18 != (int *)0x0) {
    local_1c = 0;
    uVar2 = FUN_006a12a0(local_18,0x2196ad5,&local_1c,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      if (local_1c == -0x42eef5db) {
        FUN_004e19a0(param_4,&param_1);
      }
      else if (local_1c == -0x211c2758) {
        local_24 = 0;
        uVar2 = FUN_006a0ae0(local_18,(int *)0xb0e066a7,(int)&local_24,&local_20,uVar3);
        if ((uVar2 & 0xff) != 0) {
          for (local_28 = 0; local_28 < local_24; local_28 = local_28 + 1) {
            if (*(int *)(local_20 + local_28 * 0xc) != 0) {
              FUN_004e19a0(param_4,(undefined4 *)(local_28 * 0xc + local_20));
            }
          }
        }
      }
    }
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

// FUN_004e9c40 @ 0x004e9c40 (SporeApp(V2).c:110141) [vcall_this]
void FUN_004e9c40(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_00401010();
  uVar3 = param_1;
  uVar4 = param_3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_006a1250(piVar1,0xf45f59d7,&param_1,uVar3,uVar4);
    if ((uVar2 & 0xff) != 0) {
      FUN_004e19a0(param_4,&param_1);
    }
  }
  return;
}

// FUN_004e9ca0 @ 0x004e9ca0 (SporeApp(V2).c:110164) [ci_lift, frame, vcall_this]
void FUN_004e9ca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(byte, [12], 0x18)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = (int *)0x0;
  local_8 = FUN_00432f10(-0x205260af);
  piVar1 = (int *)PropertyManager();
  piVar2 = FUN_0041d870((int *)&local_c);
  uVar5 = local_8;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_8,DAT_015daa00,piVar2);
  if (local_c != (int *)0x0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
    local_18[8] = 0;
    local_18[9] = 0;
    local_18[10] = 0;
    local_18[0xb] = 0;
    uVar3 = FUN_006a1250(local_c,0xf5cbe065,local_18,uVar5,uVar6);
    if ((uVar3 & 0xff) != 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        local_48 = (int *)0x0;
      }
      else {
        local_48 = (int *)FUN_005c5e30(puVar4);
      }
      local_1c = local_48;
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))((void *)(local_48));
      }
      if (local_1c != (int *)0x0) {
        uVar3 = FUN_005c6340(local_1c,local_18,(int *)0xdfad9f51);
        if ((uVar3 & 0xff) != 0) {
          puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
          if (puVar4 == (undefined4 *)0x0) {
            local_50 = (int *)0x0;
          }
          else {
            local_50 = (int *)FUN_005c7b80(puVar4);
          }
          local_20 = local_50;
          if (local_50 != (int *)0x0) {
            (**(code **)(*local_50 + 4))((void *)(local_50));
          }
          if (local_20 != (int *)0x0) {
            FUN_005c7bc0(local_20,local_1c);
            local_24 = SP_cSPPaletteCursor_Reset(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                    (undefined4 *)0x0);
            while (local_24 != 0) {
              local_34 = *(undefined4 *)(local_24 + 0xc);
              local_30 = *(undefined4 *)(local_24 + 0x10);
              local_2c = *(undefined4 *)(local_24 + 0x14);
              piVar1 = (int *)FUN_00401010();
              local_28 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1), local_34,local_2c);
              if (local_28 != (int *)0x0) {
                FUN_004e9c40(local_34,local_30,local_2c,param_1);
                uVar3 = FUN_006a1250(local_28,0x3a3b9d21,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = FUN_006a1250(local_28,0x18c1dbe0,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
                uVar3 = FUN_006a1250(local_28,0xf48eb09,&local_34,uVar5,uVar6);
                if ((uVar3 & 0xff) != 0) {
                  FUN_004e9c40(local_34,local_30,local_2c,param_1);
                }
              }
              local_24 = FUN_005c7e20(local_20,(undefined4 *)0x0,(int *)0x0,(int *)0x0,
                                      (undefined4 *)0x0);
            }
          }
          if (local_20 != (int *)0x0) {
            (**(code **)(*local_20 + 8))((void *)(local_20));
          }
        }
      }
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))((void *)(local_1c));
      }
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef local_50
#undef local_48
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_004e9fc0 @ 0x004e9fc0 (SporeApp(V2).c:110280) [ci_lift, vcall_this]
void FUN_004e9fc0_ghidra(byte *param_1, void *param_2, int param_3)
{
  undefined4 *puVar1;
  uint uVar2;
  int *local_30;
  int *local_28;
  int local_10;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    local_28 = (int *)FUN_005c5e30(puVar1);
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
    uVar2 = FUN_005c6340(local_28,param_1,(int *)0xffffffff);
    if ((uVar2 & 0xff) != 0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        local_30 = (int *)0x0;
      }
      else {
        local_30 = (int *)FUN_005c7b80(puVar1);
      }
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 4))((void *)(local_30));
        FUN_005c7bc0(local_30,local_28);
        local_10 = SP_cSPPaletteCursor_Reset(local_30,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0);
        while (local_10 != 0) {
          if (param_3 == 0) {
            FUN_004e9950(*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x10),
                         *(undefined4 *)(local_10 + 0x14),param_2);
          }
          else if (param_3 == 1) {
            FUN_004e9b40(*(undefined4 *)(local_10 + 0xc),*(undefined4 *)(local_10 + 0x10),
                         *(undefined4 *)(local_10 + 0x14),param_2);
          }
          local_10 = FUN_005c7e20(local_30,(undefined4 *)0x0,(int *)0x0,(int *)0x0,(undefined4 *)0x0
                                 );
        }
      }
      if (local_30 != (int *)0x0) {
        (**(code **)(*local_30 + 8))((void *)(local_30));
      }
    }
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 8))((void *)(local_28));
  }
  return;
}

// FUN_004ea310 @ 0x004ea310 (SporeApp(V2).c:110378) [frame, vcall_this]
void FUN_004ea310(int param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  char cVar1;
  int *piVar2;
  char *pcVar3;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  local_9 = '\0';
  local_10 = 0x300de90b;
  if (param_3 == 0) {
    param_3 = FUN_00432f10(param_1);
  }
  piVar2 = (int *)PropertyManager();
  local_74 = FUN_0041d870((int *)&local_8);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3,DAT_015daa00,local_74);
  if ((((local_8 != (int *)0x0) && (local_8 != (int *)0x0)) &&
      (cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0x300de90b,&local_78), cVar1 != '\0')) &&
     (*(short *)((int)local_78 + 0x12) == 1)) {
    pcVar3 = (char *)FUN_0041e920(local_78);
    local_9 = *pcVar3;
  }
  if (local_9 == '\0') {
    local_38 = 0x406a0200;
    local_40 = 0x2ec624b7;
    local_3c = 0;
    FUN_004e19a0(param_2,&local_40);
    local_44 = 0x406a0200;
    local_4c = 0x2ec624b4;
    local_48 = 0;
    FUN_004e19a0(param_2,&local_4c);
    local_50 = 0x406a0200;
    local_58 = 0x2ec624b5;
    local_54 = 0;
    FUN_004e19a0(param_2,&local_58);
    local_5c = 0x406a0200;
    local_64 = 0x2ec624b2;
    local_60 = 0;
    FUN_004e19a0(param_2,&local_64);
    local_68 = 0x406a0200;
    local_70 = 0x2ec624b3;
    local_6c = 0;
    FUN_004e19a0(param_2,&local_70);
  }
  else {
    local_2c = FUN_004ea720(0x6a,2);
    local_34 = 0x8ec5176c;
    local_30 = 0;
    local_14 = FUN_004ea720(0x6a,2);
    local_1c = 0xcf48a38f;
    local_18 = 0;
    local_20 = FUN_004ea720(0x6a,2);
    local_28 = 0xdd5391a5;
    local_24 = 0;
    FUN_004e19a0(param_2,&local_34);
    FUN_004e19a0(param_2,&local_1c);
    FUN_004e19a0(param_2,&local_28);
  }
  FUN_004a9b10((int *)&local_8);
  return;
}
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
#undef local_9
#undef local_8

// FUN_004ea780 @ 0x004ea780 (SporeApp(V2).c:110479) [frame, vcall_this]
void FUN_004ea780(int param_1, int param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 < 0x4178b8e9) {
    if (param_1 == 0x4178b8e8) {
      FUN_004ea780(0x65672ade,param_2,param_3,param_4);
    }
    else if (param_1 == -0x333ca3ba) {
      FUN_004ea780(0x372e2c04,param_2,param_3,param_4);
    }
    else if (param_1 == 0x372e2c04) {
      FUN_004ea780(-0x615cfce6,param_2,param_3,param_4);
    }
  }
  else if (param_1 == 0x65672ade) {
    FUN_004ea780(-0x333ca3ba,param_2,param_3,param_4);
  }
  if (((param_2 == 0x7a926123) && (param_1 == -0x615cfce6)) && (param_4 != 0x5bf8f774)) {
    FUN_004ea780(-0x205260af,0x7a926123,param_3,param_4);
  }
  local_c = (int *)0x0;
  local_8 = FUN_00432f10(param_1);
  if (param_4 != 0) {
    local_8 = param_4;
  }
  piVar2 = (int *)PropertyManager();
  piVar1 = local_c;
  if (local_c != (int *)0x0) {
    local_c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar4 = local_8;
  uVar5 = DAT_015daa00;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_8,DAT_015daa00,&local_c);
  if (local_c != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar3 = FUN_006a1250(local_c,param_2,&local_18,iVar4,uVar5);
    if ((uVar3 & 0xff) != 0) {
      FUN_004e19a0(param_3,&local_18);
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ea920 @ 0x004ea920 (SporeApp(V2).c:110544) [ci_lift, frame, vcall_this]
void FUN_004ea920_ghidra(int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x178);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_164 GHIDRA_FVAR(uint *, 0x164)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_144 GHIDRA_FVAR(uint *, 0x144)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [16], 0xb0)
#define local_a0 GHIDRA_FVAR(ushort, 0xa0)
#define local_9e GHIDRA_FVAR(undefined2, 0x9e)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FARR(undefined1, [16], 0x7c)
#define local_6c GHIDRA_FVAR(ushort, 0x6c)
#define local_6a GHIDRA_FVAR(undefined2, 0x6a)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(uint, [3], 0x64)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
  
  FUN_00540470(&local_98);
  FUN_004ea780(param_1,-0xa341f9b,&local_98,param_3);
  FUN_00540470(&local_58);
  for (local_b8 = 0; local_b8 < (uint)((int)(local_94 - local_98) / 0xc); local_b8 = local_b8 + 1) {
    FUN_004e9fc0((byte *)(local_b8 * 0xc + local_98),&local_58,0);
  }
  FUN_004ea190(param_1,&local_58,param_3);
  FUN_004f6b70(local_58,local_54);
  puVar8 = local_54;
  piVar1 = FUN_004f6830((int *)local_58,(int *)local_54);
  FUN_0050f740(&local_58,piVar1,puVar8);
  FUN_00540470(&local_44);
  FUN_004ea780(param_1,0x7a926123,&local_44,param_3);
  if (((((((param_1 == 0x7d433fad) || (param_1 == -0x7069c235)) || (param_1 == 0x441cd3e6)) ||
        ((param_1 == -0x98f55bd || (param_1 == 0x2a5147a9)))) ||
       ((param_1 == 0x1a4e0708 || ((param_1 == -0x65282b56 || (param_1 == 0x1f2a25b6)))))) ||
      (param_1 == 0x449c040f)) ||
     ((((param_1 == -0x43efbe1a || (param_1 == -0x3ea96a26)) || (param_1 == 0x2090a11b)) ||
      ((param_1 == -0x671fc3f3 || (param_1 == -0x3f48bd79)))))) {
    FUN_004ea780(-0x6616d0fb,0x7a926123,&local_44,param_3);
  }
  if (((param_1 == -0x6616d0fb) || (param_1 == 0x4e3f7777)) ||
     ((param_1 == -0x422ea0c3 || ((param_1 == 0x47c10953 || (param_1 == 0x72c49181)))))) {
    FUN_004ea780(0x7d433fad,0x7a926123,&local_44,param_3);
  }
  if (param_3 == -0x1b93c7e2) {
    FUN_004ea780(-0x615cfce6,0x7a926123,&local_44,0);
  }
  FUN_00540470(&local_28);
  iVar2 = local_40 - local_44;
  for (local_bc = 0; local_bc < (uint)(iVar2 / 0xc); local_bc = local_bc + 1) {
    FUN_004e9fc0((byte *)(local_bc * 0xc + local_44),&local_28,1);
  }
  FUN_004ea310(param_1,&local_28,param_3);
  FUN_004f6b70(local_28,local_24);
  puVar8 = local_24;
  piVar1 = FUN_004f6830((int *)local_28,(int *)local_24);
  FUN_0050f740(&local_28,piVar1,puVar8);
  local_9c = (int *)0x0;
  local_2c = FUN_00432f10(param_1);
  if (param_3 != 0) {
    local_2c = param_3;
  }
  piVar1 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_9c);
  iVar2 = local_2c;
  uVar6 = DAT_015daa00;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_2c,DAT_015daa00,piVar3);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (local_9c != (int *)0x0) {
    FUN_006a1250(local_9c,0xf5cbe065,local_14,iVar2,uVar6);
  }
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  if (local_9c != (int *)0x0) {
    FUN_006a1250(local_9c,0x7a926123,local_64,iVar2,uVar6);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_11c = (int *)0x0;
  }
  else {
    local_11c = (int *)FUN_006a1c40(puVar4);
  }
  local_80 = local_11c;
  if (local_11c != (int *)0x0) {
    (**(code **)*local_11c)((void *)(local_11c));
  }
  local_6c = 0;
  local_6a = 0;
  FUN_0093dd80(local_7c,0x20,0x98,local_58,0xc,((int)local_54 - (int)local_58) / 0xc);
  (**(code **)(*local_80 + 0x14))((void *)(local_80), 0x53878d0,local_7c);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_128 = (int *)0x0;
  }
  else {
    local_128 = (int *)FUN_006a1c40(puVar4);
  }
  local_30 = local_128;
  if (local_128 != (int *)0x0) {
    (**(code **)*local_128)((void *)(local_128));
  }
  local_a0 = 0;
  local_9e = 0;
  FUN_0093dd80(local_b0,0x20,0x98,local_28,0xc,((int)local_24 - (int)local_28) / 0xc);
  (**(code **)(*local_30 + 0x14))((void *)(local_30), 0x53878d0,local_b0);
  local_84 = local_14[0] & 0xff | 0x406b7b00;
  local_68 = local_64[0] & 0xff | 0x406b7b00;
  local_14[3] = param_2;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), local_80,local_14[3],local_84);
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), local_30,local_14[3],local_68);
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_80;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = FUN_006b1f90();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar1,0,puVar5,uVar6,uVar7);
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_30;
  uVar7 = 0;
  uVar6 = 0;
  puVar5 = FUN_006b1f90();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), piVar1,0,puVar5,uVar6,uVar7);
  if ((local_a0 & 4) != 0) {
    FUN_0093db80(local_b0,'\0');
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))((void *)(local_30));
  }
  if ((local_6c & 4) != 0) {
    FUN_0093db80(local_7c,'\0');
  }
  if (local_80 != (int *)0x0) {
    (**(code **)(*local_80 + 4))((void *)(local_80));
  }
  if (local_9c != (int *)0x0) {
    (**(code **)(*local_9c + 4))((void *)(local_9c));
  }
  for (local_144 = local_28; local_144 < local_24; local_144 = local_144 + 3) {
  }
  FUN_005156b0((int *)&local_28);
  for (local_154 = local_44; local_154 < local_40; local_154 = local_154 + 0xc) {
  }
  FUN_005156b0((int *)&local_44);
  for (local_164 = local_58; local_164 < local_54; local_164 = local_164 + 3) {
  }
  FUN_005156b0((int *)&local_58);
  for (local_174 = local_98; local_174 < local_94; local_174 = local_174 + 0xc) {
  }
  FUN_005156b0((int *)&local_98);
  return;
}
#undef local_174
#undef local_164
#undef local_154
#undef local_144
#undef local_128
#undef local_11c
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_a0
#undef local_9e
#undef local_9c
#undef local_98
#undef local_94
#undef local_84
#undef local_80
#undef local_7c
#undef local_6c
#undef local_6a
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14

// FUN_004eb270 @ 0x004eb270 (SporeApp(V2).c:110727) [code_label, frame, vcall_this]
void FUN_004eb270(uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_004eb489();
  bool bVar1;
  char cVar2;
  int *piVar3;
  void *this;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined **, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_ac = param_1 & 0xff | 0x406b7b00;
  local_30 = local_ac;
  FUN_00540470(&local_18);
  local_2c = &PTR_FUN_013eb898;
  local_28 = 0xffffffff;
  local_24 = local_30;
  local_20 = &DAT_00b1b104;
  local_1c = 0xffffffff;
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_18,&local_2c,0);
  local_34 = 0;
  do {
    if ((uint)((int)(local_14 - local_18) / 0xc) <= local_34) {
      local_2c = &PTR_FUN_013eb394;
      FUN_00540520(&local_18);
      return;
    }
    local_3c = (int *)0x0;
    local_38 = (undefined4 *)(local_34 * 0xc + local_18);
    piVar3 = (int *)PropertyManager();
    local_b0 = FUN_0041d870((int *)&local_3c);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *local_38,local_38[2],local_b0);
    if (local_3c != (int *)0x0) {
      local_50 = 0x53878d0;
      local_40 = 0x769eeee;
      local_48 = 0x1b8716d6;
      iVar6 = 0;
      this = (void *)FUN_0067dea0();
      local_4c = (undefined4 *)SP_cPackManager_GetPackInfoForIndex(this,iVar6);
      if (local_4c == (undefined4 *)0x0) {
        local_10c = 1;
      }
      else {
        local_10c = *local_4c;
      }
      local_44 = local_10c;
      local_b4 = local_3c;
      if (local_3c == (int *)0x0) {
LAB_004eb489: ;
        local_c0 = local_10c;
      }
      else {
        cVar2 = (**(code **)(*local_3c + 0x24))((void *)(local_3c), 0x1b8716d6,&local_b8);
        if (cVar2 == '\0') goto LAB_004eb489;
        puVar4 = FUN_004e41c0(local_b8);
        local_c0 = *puVar4;
      }
      local_44 = local_c0;
      cVar2 = (**(code **)(*local_3c + 0x1c))((void *)(local_3c), 0x53878d0);
      if (cVar2 != '\0') {
        local_54 = (undefined4 *)0x0;
        (**(code **)(*local_3c + 0x20))((void *)(local_3c), 0x53878d0,&local_54);
        if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_54 + 0x12) == 0) {
            local_c4 = 0;
          }
          else {
            local_c4 = 1;
          }
        }
        else {
          local_c4 = local_54[2];
        }
        FUN_004f6630(param_2,local_c4);
        local_58 = 0;
        if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_54 + 0x12) == 0) {
            local_c8 = 0;
          }
          else {
            local_c8 = 1;
          }
        }
        else {
          local_c8 = local_54[2];
        }
        local_5c = local_c8;
        for (; local_58 < local_5c; local_58 = local_58 + 1) {
          if ((*(ushort *)(local_54 + 4) & 0x30) == 0) {
            if (*(short *)((int)local_54 + 0x12) == 0) {
              local_cc = (undefined4 *)0x0;
            }
            else {
              local_cc = local_54;
            }
          }
          else {
            local_cc = (undefined4 *)*local_54;
          }
          local_60 = local_cc + local_58 * 3;
          local_a4 = *local_60;
          local_a0 = local_60[1];
          local_9c = local_60[2];
          local_98 = local_44;
          Vec16_push_back(param_2,&local_a4);
        }
      }
      cVar2 = (**(code **)(*local_3c + 0x1c))((void *)(local_3c), 0x769eeee);
      if (cVar2 != '\0') {
        local_64 = (undefined4 *)0x0;
        (**(code **)(*local_3c + 0x20))((void *)(local_3c), 0x769eeee,&local_64);
        if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_64 + 0x12) == 0) {
            local_d8 = 0;
          }
          else {
            local_d8 = 1;
          }
        }
        else {
          local_d8 = local_64[2];
        }
        FUN_004f6630(param_2,local_d8);
        local_68 = 0;
        if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_64 + 0x12) == 0) {
            local_dc = 0;
          }
          else {
            local_dc = 1;
          }
        }
        else {
          local_dc = local_64[2];
        }
        local_6c = local_dc;
        for (; local_68 < local_6c; local_68 = local_68 + 1) {
          if ((*(ushort *)(local_64 + 4) & 0x30) == 0) {
            if (*(short *)((int)local_64 + 0x12) == 0) {
              local_e0 = (undefined4 *)0x0;
            }
            else {
              local_e0 = local_64;
            }
          }
          else {
            local_e0 = (undefined4 *)*local_64;
          }
          local_84 = local_e0 + local_68 * 3;
          local_88 = local_84[2] & 0xff;
          FUN_00540470(&local_80);
          FUN_004eb270(local_88,&local_80);
          for (local_90 = 0; local_90 < (uint)((int)(local_7c - local_80) >> 4);
              local_90 = local_90 + 1) {
            piVar5 = (int *)(local_90 * 0x10 + local_80);
            piVar3 = (int *)param_2[1];
            for (local_f0 = (int *)*param_2; local_f0 != piVar3; local_f0 = local_f0 + 4) {
              cVar2 = FUN_004eb930(local_f0,piVar5);
              if ((cVar2 == '\0') || (local_f0[3] != piVar5[3])) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) break;
            }
            local_8c = local_f0;
            if (local_f0 == (int *)param_2[1]) {
              Vec16_push_back(param_2,(undefined4 *)(local_90 * 0x10 + local_80));
            }
          }
          for (local_100 = local_80; local_100 < local_7c; local_100 = local_100 + 0x10) {
          }
          FUN_00554b10((int *)&local_80);
        }
      }
    }
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 4))((void *)(local_3c));
    }
    local_34 = local_34 + 1;
  } while( true );
}
#undef local_10c
#undef local_100
#undef local_f0
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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

// FUN_004eb980 @ 0x004eb980 (SporeApp(V2).c:110977)
void FUN_004eb980(void)
{
  int local_c;
  
  for (local_c = 0; local_c < 0x1b; local_c = local_c + 1) {
    FUN_004ea920(*(int *)(&DAT_0150ca00 + local_c * 4),1,0);
  }
  FUN_004ea920(-0x615cfce6,1,0x5bf8f774);
  FUN_004ea920(-0x615cfce6,1,-0x1b93c7e2);
  return;
}

// FUN_004ebe20 @ 0x004ebe20 (SporeApp(V2).c:111033) [frame, reloc_const, vcall_this]
#undef DAT_015da6e0
#undef DAT_015da784
#undef DAT_015da7c4
#undef DAT_015da7ec
#undef DAT_015da9c8
#undef DAT_015daa40
#undef DAT_015dac10
#define DAT_015da6e0 (*(int *)GIMG(0x15da6e0))
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7ec (*(uint *)GIMG(0x15da7ec))
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
#define DAT_015daa40 (*(uint *)GIMG(0x15daa40))
#define DAT_015dac10 (*(uint *)GIMG(0x15dac10))
void FUN_004ebe20(void)
{
  GHIDRA_FRAME(0x120);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_d0 GHIDRA_FARR(uint, [19], 0xd0)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(int, [7], 0x3c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_015da6e4 == '\0') {
    local_14 = 0xcc271289;
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_8);
    uVar8 = 0xcc271289;
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    if (local_8 != (int *)0x0) {
      local_3c[2] = 0x530593e;
      local_48 = 0x56c4406;
      local_3c[3] = 0x56c4407;
      local_3c[4] = 0x56c4408;
      local_3c[1] = 0x14975ade;
      local_44 = 0x56c4409;
      local_40 = 0x56c440a;
      local_50 = 0x56c440b;
      local_4c = 0x665f744;
      local_20 = 0x6779140;
      local_1c = 0x6786653;
      local_3c[5] = 0x67b80bc;
      FUN_00410370(local_8,0x530593e,&DAT_015da6e0);
      local_18 = 0x5304e04;
      FUN_006a1400(local_8,0x5304e04,&DAT_015da7d4,uVar8,piVar3);
      FUN_004f6510(&DAT_015da7d4,0x22);
      FUN_004f6510(&DAT_015da7d4,0x23);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4407,(int)local_3c,local_3c + 6,uVar8);
      for (local_54 = 0; local_54 < local_3c[0]; local_54 = local_54 + 1) {
        if ((*(int *)(local_3c[6] + local_54 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_54 * 4), uVar5 < 0x80)) {
          (&DAT_015da784)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da784)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da784);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4408,(int)local_3c,local_3c + 6,uVar8);
      for (local_58 = 0; local_58 < local_3c[0]; local_58 = local_58 + 1) {
        if (*(int *)(local_3c[6] + local_58 * 4) == -1) {
          for (local_108 = 0; local_108 < 4; local_108 = local_108 + 1) {
            (&DAT_015da7c4)[local_108] = (&DAT_015da7c4)[local_108] | (&DAT_015da784)[local_108];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_58 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015da7c4)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7c4)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015da7c4);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x14975ade,(int)local_3c,local_3c + 6,uVar8);
      for (local_5c = 0; local_5c < local_3c[0]; local_5c = local_5c + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_5c * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da9c8)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da9c8)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da9c8);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x665f744,(int)local_3c,local_3c + 6,uVar8);
      for (local_60 = 0; local_60 < local_3c[0]; local_60 = local_60 + 1) {
        uVar5 = *(uint *)(local_3c[6] + local_60 * 4);
        if (uVar5 < 0x80) {
          (&DAT_015da8e0)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da8e0)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da8e0);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c4409,(int)local_3c,local_3c + 6,uVar8);
      for (local_64 = 0; local_64 < local_3c[0]; local_64 = local_64 + 1) {
        if (*(int *)(local_3c[6] + local_64 * 4) == -1) {
          for (local_118 = 0; local_118 < 4; local_118 = local_118 + 1) {
            (&DAT_015dab94)[local_118] = (&DAT_015dab94)[local_118] | (&DAT_015da7c4)[local_118];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_64 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015dab94)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab94)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015dab94);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c440a,(int)local_3c,local_3c + 6,uVar8);
      for (local_68 = 0; local_68 < local_3c[0]; local_68 = local_68 + 1) {
        if (*(int *)(local_3c[6] + local_68 * 4) == -1) {
          for (local_120 = 0; local_120 < 4; local_120 = local_120 + 1) {
            (&DAT_015daa40)[local_120] = (&DAT_015daa40)[local_120] | (&DAT_015dab94)[local_120];
          }
        }
        else {
          uVar5 = *(uint *)(local_3c[6] + local_68 * 4);
          if (uVar5 < 0x80) {
            (&DAT_015daa40)[uVar5 >> 5] =
                 1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015daa40)[uVar5 >> 5];
          }
        }
      }
      FUN_004eba00(&DAT_015daa40);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x56c440b,(int)local_3c,local_3c + 6,uVar8);
      for (local_6c = 0; local_6c < local_3c[0]; local_6c = local_6c + 1) {
        if ((*(int *)(local_3c[6] + local_6c * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_6c * 4), uVar5 < 0x80)) {
          (&DAT_015da7ec)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da7ec)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da7ec);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x6779140,(int)local_3c,local_3c + 6,uVar8);
      for (local_70 = 0; local_70 < local_3c[0]; local_70 = local_70 + 1) {
        if ((*(int *)(local_3c[6] + local_70 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_70 * 4), uVar5 < 0x80)) {
          (&DAT_015dac10)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dac10)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015dac10);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x6786653,(int)local_3c,local_3c + 6,uVar8);
      for (local_74 = 0; local_74 < local_3c[0]; local_74 = local_74 + 1) {
        if ((*(int *)(local_3c[6] + local_74 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_74 * 4), uVar5 < 0x80)) {
          (&DAT_015dab18)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015dab18)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015dab18);
      local_3c[0] = 0;
      FUN_006a07d0(local_8,(int *)0x67b80bc,(int)local_3c,local_3c + 6,uVar8);
      for (local_78 = 0; local_78 < local_3c[0]; local_78 = local_78 + 1) {
        if ((*(int *)(local_3c[6] + local_78 * 4) != -1) &&
           (uVar5 = *(uint *)(local_3c[6] + local_78 * 4), uVar5 < 0x80)) {
          (&DAT_015da80c)[uVar5 >> 5] =
               1 << (sbyte)((ulonglong)uVar5 % 0x20) | (&DAT_015da80c)[uVar5 >> 5];
        }
      }
      FUN_004eba00(&DAT_015da80c);
      FUN_004f65d0(((int)GIMG(0x15da860)));
    }
    local_80 = 0x1b;
    for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
      local_d0[0x12] = FUN_00432f10(*(int *)(&DAT_0150ca00 + local_7c * 4));
      local_84 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar2 = local_84;
      if (local_84 != (int *)0x0) {
        local_84 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_d0[0x12],DAT_015daa00,&local_84);
      if (cVar1 != '\0') {
        local_d0[0xc] = 0;
        local_d0[0xd] = 0;
        local_d0[0xe] = 0;
        uVar5 = FUN_006a1250(local_84,0xf5cbe065,local_d0 + 0xc,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0 + 0xc);
          FUN_004eb270(local_d0[0xc],puVar6);
        }
        local_d0[0xf] = 0;
        local_d0[0x10] = 0;
        local_d0[0x11] = 0;
        uVar5 = FUN_006a1250(local_84,0x7a926123,local_d0 + 0xf,uVar8,piVar3);
        if ((uVar5 & 0xff) != 0) {
          puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 0xf);
          FUN_004eb270(local_d0[0xf],puVar6);
        }
      }
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))((void *)(local_84));
      }
    }
    local_10 = 0xe46c381e;
    local_c = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[6] = 0;
      local_d0[7] = 0;
      local_d0[8] = 0;
      uVar5 = FUN_006a1250(local_c,0xf5cbe065,local_d0 + 6,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0 + 6);
        FUN_004eb270(local_d0[6],puVar6);
      }
      local_d0[9] = 0;
      local_d0[10] = 0;
      local_d0[0xb] = 0;
      uVar5 = FUN_006a1250(local_c,0x7a926123,local_d0 + 9,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 9);
        FUN_004eb270(local_d0[9],puVar6);
      }
    }
    local_10 = 0xef18a560;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    uVar8 = local_10;
    uVar7 = DAT_015daa00;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_10,DAT_015daa00,&local_c);
    if (cVar1 != '\0') {
      local_d0[0] = 0;
      local_d0[1] = 0;
      local_d0[2] = 0;
      uVar5 = FUN_006a1250(local_c,0xf5cbe065,local_d0,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da960,local_d0);
        FUN_004eb270(local_d0[0],puVar6);
      }
      local_d0[3] = 0;
      local_d0[4] = 0;
      local_d0[5] = 0;
      uVar5 = FUN_006a1250(local_c,0x7a926123,local_d0 + 3,uVar8,uVar7);
      if ((uVar5 & 0xff) != 0) {
        puVar6 = (undefined4 *)FUN_004f6720(&DAT_015da884,local_d0 + 3);
        FUN_004eb270(local_d0[3],puVar6);
      }
    }
    DAT_015da6e4 = '\x01';
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return;
}
#undef local_120
#undef local_118
#undef local_108
#undef local_d0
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
#undef local_40
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015da6e0
#undef DAT_015da784
#undef DAT_015da7c4
#undef DAT_015da7ec
#undef DAT_015da9c8
#undef DAT_015daa40
#undef DAT_015dac10
#define DAT_015da6e0 (*(undefined4 *)GIMG(0x15da6e0))
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7ec (*(undefined4 *)GIMG(0x15da7ec))
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))
#define DAT_015daa40 (*(undefined4 *)GIMG(0x15daa40))
#define DAT_015dac10 (*(undefined4 *)GIMG(0x15dac10))

// FUN_004ed320 @ 0x004ed320 (SporeApp(V2).c:111427) [frame, vcall_this]
uint FUN_004ed320(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_12 GHIDRA_FVAR(char, 0x12)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)(param_1 + 0x98);
  local_10 = 0;
  local_c = (int)(*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8;
  do {
    if (local_c <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffffffbf;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    piVar2 = (int *)FUN_00401010();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))
                              ((void *)(piVar2), *(undefined4 *)(local_10 * 0x1d8 + *local_8 + 4),
                               *(undefined4 *)(local_10 * 0x1d8 + *local_8));
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
      if (param_2 != (uint *)0x0) {
        uVar3 = *param_2 | 0x40;
        *param_2 = uVar3;
      }
      return uVar3 & 0xffffff00;
    }
    local_12 = '\x01';
    FUN_00407190(piVar2,0x8e31d974,&local_12);
    local_11 = '\x01';
    FUN_00407190(piVar2,0x6a96f17,&local_11);
    if ((local_12 == '\0') && (local_11 != '\0')) {
      local_60 = 1;
    }
    else {
      local_60 = 0;
    }
    iVar1 = *(int *)(*local_8 + 8 + local_10 * 0x1d8);
    if (((iVar1 < 0) || (local_c <= iVar1)) && (local_60 != 0)) {
      if (param_2 != (uint *)0x0) {
        local_60 = *param_2 | 0x40;
        *param_2 = local_60;
      }
      return local_60 & 0xffffff00;
    }
    iVar1 = *(int *)(*local_8 + 0xc + local_10 * 0x1d8);
    if ((-1 < iVar1) && (iVar1 < local_c)) {
      if (*(uint *)(*local_8 + 0xc + iVar1 * 0x1d8) != local_10) {
        if (param_2 != (uint *)0x0) {
          local_8 = (uint *)(*param_2 | 0x40);
          *param_2 = (uint)local_8;
        }
        return (uint)local_8 & 0xffffff00;
      }
      iVar1 = *(int *)(*local_8 + 8 + iVar1 * 0x1d8);
      if (((-1 < iVar1) && (iVar1 < local_c)) &&
         ((*(char *)(*local_8 + 0x81 + local_10 * 0x1d8) == '\0' &&
          ((iVar1 != *(int *)(*local_8 + 8 + local_10 * 0x1d8) &&
           (uVar3 = *local_8,
           *(int *)(iVar1 * 0x1d8 + *local_8 + 0xc) != *(int *)(uVar3 + 8 + local_10 * 0x1d8)))))))
      {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x40;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    local_10 = local_10 + 1;
  } while( true );
}
#undef local_60
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_004ee560 @ 0x004ee560 (SporeApp(V2).c:111797) [frame, vcall_this]
uint FUN_004ee560(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
#define local_30 GHIDRA_FARR(undefined4 *, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)(param_1 + 0x98);
  local_10 = 0;
  local_c = (int)(*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8;
  while( true ) {
    if (local_c <= (int)local_10) {
      if (param_2 != (uint *)0x0) {
        local_10 = *param_2 & 0xffffff7f;
        *param_2 = local_10;
      }
      return CONCAT31((int3)(local_10 >> 8),1);
    }
    piVar2 = (int *)FUN_00401010();
    local_20 = (undefined4 *)(local_10 * 0x1d8 + *local_8);
    local_24 = local_10 * 0x1d8 + *local_8;
    local_18 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(local_24 + 4),*local_20);
    if (local_18 == (int *)0x0) break;
    cVar1 = (**(code **)(*local_18 + 0x1c))((void *)(local_18), 0xf023ed73);
    if (cVar1 != '\0') {
      if (((local_18 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf023ed73,&local_28), cVar1 != '\0')) &&
         (*(short *)((int)local_28 + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_28);
        local_1c = *pfVar4;
      }
      uVar3 = *local_8;
      pfVar4 = (float *)(uVar3 + 0x10 + local_10 * 0x1d8);
      if (*pfVar4 <= local_1c - 1.5258789e-05 && local_1c - 1.5258789e-05 != *pfVar4) {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x80;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    cVar1 = (**(code **)(*local_18 + 0x1c))((void *)(local_18), 0xf023ed79);
    if (cVar1 != '\0') {
      if (((local_18 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0xf023ed79,local_30), cVar1 != '\0')) &&
         (*(short *)((int)local_30[0] + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_30[0]);
        local_14 = *pfVar4;
      }
      uVar3 = *local_8;
      if (local_14 + 1.5258789e-05 < *(float *)(uVar3 + 0x10 + local_10 * 0x1d8)) {
        if (param_2 != (uint *)0x0) {
          uVar3 = *param_2 | 0x80;
          *param_2 = uVar3;
        }
        return uVar3 & 0xffffff00;
      }
    }
    local_10 = local_10 + 1;
  }
  uVar3 = 0;
  if (param_2 != (uint *)0x0) {
    uVar3 = *param_2 | 0x80;
    *param_2 = uVar3;
  }
  return uVar3 & 0xffffff00;
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ee9b0 @ 0x004ee9b0 (SporeApp(V2).c:111908) [frame, vcall_this]
uint FUN_004ee9b0(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x90);
  char cVar1;
  uint uVar2;
  undefined3 uVar5;
  int *piVar3;
  char *pcVar4;
#define local_90 GHIDRA_FARR(undefined4 *, [2], 0x90)
#define local_88 GHIDRA_FARR(undefined4 *, [2], 0x88)
#define local_80 GHIDRA_FARR(undefined4 *, [13], 0x80)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_42 GHIDRA_FVAR(char, 0x42)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1f GHIDRA_FVAR(char, 0x1f)
#define local_1e GHIDRA_FVAR(byte, 0x1e)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = *(int *)(param_1 + 0x18);
  local_9 = '\0';
  if (local_10 < 0x372e2c05) {
    if ((local_10 != 0x372e2c04) &&
       (((local_10 != -0x615cfce6 && (local_10 != -0x333ca3ba)) && (local_10 != -0x205260af))))
    goto LAB_004eea2b;
  }
  else if ((local_10 != 0x4178b8e8) && (local_10 != 0x65672ade)) goto LAB_004eea2b;
  local_9 = '\x01';
LAB_004eea2b: ;
  if (local_9 == '\0') {
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar2 = *param_2 & 0xf7ffffff;
      *param_2 = uVar2;
    }
    uVar5 = (undefined3)(uVar2 >> 8);
  }
  else {
    local_8 = (int *)(param_1 + 0x98);
    local_18 = 0;
    local_14 = (char *)((*(int *)(param_1 + 0x9c) - *local_8) / 0x1d8);
    for (; (int)local_18 < (int)local_14; local_18 = local_18 + 1) {
      piVar3 = (int *)FUN_00401010();
      local_48 = (undefined4 *)(local_18 * 0x1d8 + *local_8);
      local_4c = local_18 * 0x1d8 + *local_8;
      local_1c = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), *(undefined4 *)(local_4c + 4),*local_48);
      if (local_1c == (int *)0x0) {
        uVar2 = 0;
        if (param_2 != (uint *)0x0) {
          uVar2 = *param_2 | 0x8000000;
          *param_2 = uVar2;
        }
        return uVar2 & 0xffffff00;
      }
      local_1d = '\0';
      FUN_00407190(local_1c,0x4ff31eec,&local_1d);
      if (local_1d != '\0') {
        local_28 = *(uint *)(*local_8 + 8 + local_18 * 0x1d8);
        local_24 = (int *)FUN_004ee930(local_28,param_1);
        if (local_24 == (int *)0x0) {
          uVar2 = 0;
          if (param_2 != (uint *)0x0) {
            uVar2 = *param_2 | 0x8000000;
            *param_2 = uVar2;
          }
          return uVar2 & 0xffffff00;
        }
        local_1f = '\0';
        FUN_00407190(local_24,0x4ff31eec,&local_1f);
        local_29 = '\0';
        FUN_00407190(local_24,0x6ff31f12,&local_29);
        local_1e = 0;
        FUN_00407190(local_24,0xafff3a14,&local_1e);
        pcVar4 = (char *)(uint)local_1e;
        if ((pcVar4 == (char *)0x0) && ((local_1f == '\0' || (local_29 == '\0')))) {
          uVar2 = 0;
          if (param_2 != (uint *)0x0) {
            uVar2 = *param_2 | 0x8000000;
            *param_2 = uVar2;
          }
          return uVar2 & 0xffffff00;
        }
        local_2a = '\0';
        if (((local_1c != (int *)0x0) &&
            (pcVar4 = (char *)(**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x6ff31f12,local_80),
            ((uint)pcVar4 & 0xff) != 0)) &&
           (pcVar4 = (char *)(uint)*(ushort *)((int)local_80[0] + 0x12), pcVar4 == &DAT_00000001)) {
          pcVar4 = (char *)FUN_0041e920(local_80[0]);
          local_2a = *pcVar4;
        }
        if (local_2a != '\0') {
          local_34 = 0;
          local_30 = 0;
          local_35 = '\x01';
          local_3c = (char *)0x0;
          while (local_3c < local_14) {
            if (*(uint *)(*local_8 + 8 + (int)local_3c * 0x1d8) == local_18) {
              local_40 = (int *)FUN_004ee930((uint)local_3c,param_1);
              local_42 = '\0';
              if (((local_40 != (int *)0x0) &&
                  (cVar1 = (**(code **)(*local_40 + 0x24))((void *)(local_40), 0x4ff31eec,local_88), cVar1 != '\0')) &&
                 (*(short *)((int)local_88[0] + 0x12) == 1)) {
                pcVar4 = (char *)FUN_0041e920(local_88[0]);
                local_42 = *pcVar4;
              }
              local_41 = '\0';
              if (((local_40 != (int *)0x0) &&
                  (cVar1 = (**(code **)(*local_40 + 0x24))((void *)(local_40), 0x6ff31f12,local_90), cVar1 != '\0')) &&
                 (*(short *)((int)local_90[0] + 0x12) == 1)) {
                pcVar4 = (char *)FUN_0041e920(local_90[0]);
                local_41 = *pcVar4;
              }
              if ((local_41 == '\0') || (local_42 == '\0')) {
                if (local_42 != '\0') {
                  local_30 = local_30 + 1;
                }
              }
              else {
                local_34 = local_34 + 1;
              }
            }
            pcVar4 = local_3c + 1;
            local_3c = pcVar4;
          }
          if (local_35 == '\0') {
            if (param_2 != (uint *)0x0) {
              pcVar4 = (char *)(*param_2 | 0x8000000);
              *param_2 = (uint)pcVar4;
            }
            return (uint)pcVar4 & 0xffffff00;
          }
          if ((local_30 == 0) && (local_34 == 0)) {
            if (param_2 != (uint *)0x0) {
              pcVar4 = (char *)(*param_2 | 0x8000000);
              *param_2 = (uint)pcVar4;
            }
            return (uint)pcVar4 & 0xffffff00;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      local_18 = *param_2 & 0xf7ffffff;
      *param_2 = local_18;
    }
    uVar5 = (undefined3)(local_18 >> 8);
  }
  return CONCAT31(uVar5,1);
}
#undef local_90
#undef local_88
#undef local_80
#undef local_4c
#undef local_48
#undef local_42
#undef local_41
#undef local_40
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_1f
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004ef190 @ 0x004ef190 (SporeApp(V2).c:112083) [ci_lift, frame, vcall_this]
undefined1 FUN_004ef190_ghidra(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  char *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3d GHIDRA_FVAR(undefined1, 0x3d)
#define local_3c GHIDRA_FVAR(undefined1, 0x3c)
#define local_3b GHIDRA_FVAR(undefined1, 0x3b)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_c = (int *)(param_1 + 0x98);
  local_18 = *(int *)(param_1 + 0x18);
  local_14 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_14);
  uVar8 = DAT_015daa00;
  local_44 = piVar3;
  uVar4 = FUN_00432f10(local_18);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar8,piVar3);
  if (local_14 == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x100;
    }
    local_39 = 0;
  }
  else {
    if (local_14 != (int *)0x0) {
      local_4c = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x700db77d,&local_48), cVar1 != '\0')) &&
         (*(short *)((int)local_48 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_48);
        local_1c = *pfVar5;
      }
      local_54 = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x2704959d,&local_50), cVar1 != '\0')) &&
         (*(short *)((int)local_50 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_50);
        local_10 = *pfVar5;
      }
      local_5c = local_14;
      if (((local_14 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0x44c7f29f,&local_58), cVar1 != '\0')) &&
         (*(short *)((int)local_58 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_58);
        local_8 = *pfVar5;
      }
      local_1c = local_1c / 2.0;
      local_24 = 0;
      local_20 = (local_c[1] - *local_c) / 0x1d8;
      for (; local_24 < local_20; local_24 = local_24 + 1) {
        local_25 = '\0';
        piVar2 = (int *)FUN_00401010();
        local_60 = (undefined4 *)(local_24 * 0x1d8 + *local_c);
        local_64 = local_24 * 0x1d8 + *local_c;
        local_2c = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(local_64 + 4),*local_60);
        if (local_2c == (int *)0x0) {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 0x100;
          }
          local_3a = 0;
          if (local_14 == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_14 + 4))((void *)(local_14));
          return local_3a;
        }
        if (((local_2c != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538a895,&local_68), cVar1 != '\0')) &&
           (*(short *)((int)local_68 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_68);
          local_25 = *pcVar6;
        }
        if (local_25 == '\0') {
          if ((local_10 < *(float *)(local_24 * 0x1d8 + *local_c + 0x1c)) ||
             (pfVar5 = (float *)(local_24 * 0x1d8 + *local_c + 0x1c),
             *pfVar5 <= local_8 && local_8 != *pfVar5)) {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 0x100;
            }
            local_3b = 0;
            if (local_14 == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_14 + 4))((void *)(local_14));
            return local_3b;
          }
          local_38 = *(undefined4 *)(local_24 * 0x1d8 + *local_c + 0x14);
          local_34 = *(undefined4 *)(local_24 * 0x1d8 + *local_c + 0x18);
          fVar7 = (float10)ghidra_CIsqrt();
          local_30 = (float)fVar7;
          if (local_1c < local_30) {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 0x100;
            }
            local_3c = 0;
            if (local_14 == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_14 + 4))((void *)(local_14));
            return local_3c;
          }
        }
      }
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xfffffeff;
    }
    local_3d = 1;
    local_39 = local_3d;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
      local_39 = local_3d;
    }
  }
  return local_39;
}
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
#undef local_3d
#undef local_3c
#undef local_3b
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f01f0 @ 0x004f01f0 (SporeApp(V2).c:112465) [dup_call_resolved, frame, vcall_this]
undefined1 FUN_004f01f0(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x2f8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
#define local_2f8 GHIDRA_FVAR(undefined4 *, 0x2f8)
#define local_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define local_2f0 GHIDRA_FVAR(undefined4 *, 0x2f0)
#define local_2ec GHIDRA_FVAR(int *, 0x2ec)
#define local_2e8 GHIDRA_FVAR(undefined4 *, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4 *, 0x2e0)
#define local_2dc GHIDRA_FVAR(int *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2d0 GHIDRA_FVAR(undefined4, 0x2d0)
#define local_2cc GHIDRA_FVAR(undefined1, 0x2cc)
#define local_2cb GHIDRA_FVAR(undefined1, 0x2cb)
#define local_2ca GHIDRA_FVAR(undefined1, 0x2ca)
#define local_2c9 GHIDRA_FVAR(undefined1, 0x2c9)
#define local_2c8 GHIDRA_FARR(undefined1, [36], 0x2c8)
#define local_2a4 GHIDRA_FARR(undefined4, [9], 0x2a4)
#define local_27f GHIDRA_FVAR(undefined1, 0x27f)
#define local_27e GHIDRA_FVAR(undefined1, 0x27e)
#define local_27d GHIDRA_FVAR(undefined1, 0x27d)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(ushort, 0x278)
#define local_276 GHIDRA_FVAR(short, 0x276)
#define local_274 GHIDRA_FVAR(undefined4, 0x274)
#define local_270 GHIDRA_FVAR(undefined4, 0x270)
#define local_26c GHIDRA_FVAR(undefined4, 0x26c)
#define local_268 GHIDRA_FVAR(undefined4, 0x268)
#define local_264 GHIDRA_FARR(undefined4, [9], 0x264)
#define local_240 GHIDRA_FARR(float, [3], 0x240)
#define local_234 GHIDRA_FARR(undefined1, [15], 0x234)
#define local_225 GHIDRA_FVAR(char, 0x225)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_1ec GHIDRA_FARR(float, [9], 0x1ec)
#define local_1c8 GHIDRA_FARR(undefined1, [52], 0x1c8)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FARR(undefined1, [328], 0x190)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(float, [6], 0x20)
#define local_5 GHIDRA_FVAR(bool, 0x5)
  
  local_24 = (int *)(param_1 + 0x98);
  local_2d8 = 0x800000;
  local_2d4 = 0x800000;
  local_2d0 = 0x800000;
  local_3c[0] = 1.1754944e-38;
  local_3c[1] = 1.1754944e-38;
  local_3c[2] = 1.1754944e-38;
  local_28 = 1.1754944e-38;
  if (param_2 != (uint *)0x0) {
    *param_2 = *param_2 & 0xffbfffff;
    *param_2 = *param_2 & 0xff7fffff;
    *param_2 = *param_2 & 0xfeffffff;
    *param_2 = *param_2 & 0xfffffdff;
    *param_2 = *param_2 & 0xfdffffff;
  }
  local_30 = *(int *)(param_1 + 0x18);
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_2c);
  uVar9 = DAT_015daa00;
  local_2dc = piVar3;
  uVar4 = FUN_00432f10(local_30);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar9,piVar3);
  if (local_2c == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 0x200;
    }
    local_27d = 0;
  }
  else {
    if (local_2c != (int *)0x0) {
      local_2e4 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b032,&local_2e0), cVar1 != '\0')) &&
         (*(short *)((int)local_2e0 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_2e0);
        local_3c[0] = *pfVar5;
      }
      local_2ec = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b033,&local_2e8), cVar1 != '\0')) &&
         (*(short *)((int)local_2e8 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_2e8);
        local_3c[1] = (float)*puVar6;
      }
      local_2f4 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b031,&local_2f0), cVar1 != '\0')) &&
         (*(short *)((int)local_2f0 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_2f0);
        local_3c[2] = (float)*puVar6;
      }
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x538b034,&local_2f8), cVar1 != '\0')) &&
         (*(short *)((int)local_2f8 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_2f8);
        local_28 = *pfVar5;
      }
    }
    if ((local_24[1] - *local_24) / 0x1d8 == 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 0x400000;
        *param_2 = *param_2 | 0x800000;
        *param_2 = *param_2 | 0x1000000;
        *param_2 = *param_2 | 0x200;
        *param_2 = *param_2 | 0x2000000;
      }
      local_27e = 1;
      local_27d = local_27e;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        local_27d = local_27e;
      }
    }
    else {
      FUN_00409c00(local_20);
      local_5 = (local_24[1] - *local_24) / 0x1d8 != 0;
      local_44 = 0;
      local_40 = (local_24[1] - *local_24) / 0x1d8;
      for (; local_44 < local_40; local_44 = local_44 + 1) {
        FUN_004721e0(&local_224,(undefined4 *)(local_44 * 0x1d8 + *local_24));
        piVar2 = (int *)FUN_00401010();
        local_48 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_220,local_224);
        if (local_48 != (int *)0x0) {
          (**(code **)*local_48)((void *)(local_48));
        }
        if (local_48 == (int *)0x0) {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 0x200;
          }
          local_27f = 0;
          if (local_2c == (int *)0x0) {
            return 0;
          }
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          return local_27f;
        }
        if (local_48 != (int *)0x0) {
          FUN_00409c00(local_240);
          piVar2 = (int *)FUN_00401010();
          local_225 = (**(code **)(*piVar2 + 0x54))
                                ((void *)(piVar2), local_220,local_224,local_190,local_194,local_240,local_234);
          if (local_225 == '\0') {
            local_5 = false;
          }
          else {
            FUN_00409930(&local_278);
            local_274 = local_210;
            local_270 = local_20c;
            local_26c = local_208;
            local_278 = local_278 | 4;
            local_276 = local_276 + 1;
            puVar6 = _Unchecked_idl0_T_dup2(local_2c8,(int)local_1c8,local_1ec);
            FUN_00402ab0(local_2a4);
            puVar8 = local_2a4;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar6 = local_2a4;
            puVar8 = local_264;
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            local_278 = local_278 | 2;
            local_268 = local_214;
            local_276 = local_276 + 2;
            FUN_00409dd0(local_240,&local_278);
            FUN_0043f050(local_20,local_240);
          }
        }
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))((void *)(local_48));
        }
      }
      if (local_5 == false) {
        local_2c9 = 1;
        local_27d = local_2c9;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2c9;
        }
      }
      else if (local_28 <= local_20[5]) {
        for (local_27c = 0; local_27c < 3; local_27c = local_27c + 1) {
          if (ABS(local_20[local_27c + 3] - local_20[local_27c]) < local_3c[local_27c]) {
            if (param_2 != (uint *)0x0) {
              if (local_27c == 0) {
                *param_2 = *param_2 | 0x400000;
              }
              else if (local_27c == 1) {
                *param_2 = *param_2 | 0x800000;
              }
              else if (local_27c == 2) {
                *param_2 = *param_2 | 0x1000000;
              }
              *param_2 = *param_2 | 0x200;
            }
            local_2cb = 0;
            if (local_2c == (int *)0x0) {
              return 0;
            }
            (**(code **)(*local_2c + 4))((void *)(local_2c));
            return local_2cb;
          }
        }
        local_2cc = 1;
        local_27d = local_2cc;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2cc;
        }
      }
      else {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 0x2000000;
          *param_2 = *param_2 | 0x200;
        }
        local_2ca = 0;
        local_27d = local_2ca;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_27d = local_2ca;
        }
      }
    }
  }
  return local_27d;
}
#undef local_2f8
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2cc
#undef local_2cb
#undef local_2ca
#undef local_2c9
#undef local_2c8
#undef local_2a4
#undef local_27f
#undef local_27e
#undef local_27d
#undef local_27c
#undef local_278
#undef local_276
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_240
#undef local_234
#undef local_225
#undef local_224
#undef local_220
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_1ec
#undef local_1c8
#undef local_194
#undef local_190
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_5

// FUN_004f1350 @ 0x004f1350 (SporeApp(V2).c:112737) [frame, vcall_this]
undefined1 FUN_004f1350(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x2a8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  char *pcVar6;
  uint *puVar7;
  float10 fVar8;
  undefined4 uVar9;
#define local_2a4 GHIDRA_FVAR(undefined4 *, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int *, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4 *, 0x29c)
#define local_298 GHIDRA_FVAR(int *, 0x298)
#define local_294 GHIDRA_FVAR(undefined4 *, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(undefined4 *, 0x28c)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FVAR(undefined4 *, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int *, 0x27c)
#define local_278 GHIDRA_FVAR(undefined4 *, 0x278)
#define local_274 GHIDRA_FVAR(int *, 0x274)
#define local_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define local_26c GHIDRA_FVAR(int *, 0x26c)
#define local_268 GHIDRA_FVAR(undefined4 *, 0x268)
#define local_264 GHIDRA_FVAR(int *, 0x264)
#define local_260 GHIDRA_FVAR(undefined4 *, 0x260)
#define local_25c GHIDRA_FVAR(int *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined4 *, 0x258)
#define local_254 GHIDRA_FVAR(int *, 0x254)
#define local_250 GHIDRA_FVAR(undefined4 *, 0x250)
#define local_24c GHIDRA_FVAR(int *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined1, 0x248)
#define local_247 GHIDRA_FVAR(undefined1, 0x247)
#define local_246 GHIDRA_FVAR(undefined1, 0x246)
#define local_245 GHIDRA_FVAR(undefined1, 0x245)
#define local_244 GHIDRA_FVAR(undefined1, 0x244)
#define local_243 GHIDRA_FVAR(undefined1, 0x243)
#define local_242 GHIDRA_FVAR(undefined1, 0x242)
#define local_241 GHIDRA_FVAR(undefined1, 0x241)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_1bb GHIDRA_FVAR(char, 0x1bb)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_51 GHIDRA_FVAR(char, 0x51)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = (int *)(param_1 + 0x98);
  local_14 = 0.0;
  local_19 = '\0';
  local_38 = *(int *)(param_1 + 0x18);
  local_2c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_2c);
  uVar9 = DAT_015daa00;
  local_24c = piVar3;
  uVar4 = FUN_00432f10(local_38);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar4,uVar9,piVar3);
  if (local_2c == (int *)0x0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 | 1;
    }
    local_241 = 0;
  }
  else {
    if (local_2c != (int *)0x0) {
      local_254 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x9187aee3,&local_250), cVar1 != '\0')) &&
         (*(short *)((int)local_250 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_250);
        local_c = *piVar2;
      }
      local_25c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x47c1d1b,&local_258), cVar1 != '\0')) &&
         (*(short *)((int)local_258 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_258);
        local_3c = *piVar2;
      }
      local_264 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x4dbc51f,&local_260), cVar1 != '\0')) &&
         (*(short *)((int)local_260 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_260);
        local_8 = *piVar2;
      }
      local_26c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x66f72ae,&local_268), cVar1 != '\0')) &&
         (*(short *)((int)local_268 + 0x12) == 0xd)) {
        pfVar5 = (float *)FUN_0041ea70(local_268);
        local_14 = *pfVar5;
      }
      local_274 = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x684a675,&local_270), cVar1 != '\0')) &&
         (*(short *)((int)local_270 + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_270);
        local_40 = *piVar2;
      }
      local_27c = local_2c;
      if (((local_2c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_2c + 0x24))((void *)(local_2c), 0x300dd020,&local_278), cVar1 != '\0')) &&
         (*(short *)((int)local_278 + 0x12) == 1)) {
        pcVar6 = (char *)FUN_0041e920(local_278);
        local_19 = *pcVar6;
      }
    }
    local_10 = 0;
    local_34 = 0;
    local_28 = 0;
    local_24 = 0.0;
    local_18 = 0;
    local_2d = '\0';
    local_48 = 0;
    local_44 = (local_20[1] - *local_20) / 0x1d8;
    for (; local_48 < local_44; local_48 = local_48 + 1) {
      FUN_004721e0(&local_23c,(undefined4 *)(local_48 * 0x1d8 + *local_20));
      local_60 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      local_280 = FUN_0041d870((int *)&local_60);
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_238,local_23c,local_280);
      if (local_60 == (int *)0x0) {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 1;
        }
        local_242 = 0;
        if (local_2c == (int *)0x0) {
          return 0;
        }
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        return local_242;
      }
      local_5c = 0;
      local_4c = 0;
      local_50 = 0;
      local_58 = 1;
      local_240 = 0.0;
      local_51 = '\0';
      if (local_60 == (int *)0x0) {
LAB_004f1a99: ;
        local_50 = (uint)(local_50 != 2);
        if (((local_19 != '\0') && (local_51 == '\0')) && ((local_230 == -1 && (local_1bb == '\0')))
           ) {
          local_5c = local_5c << 1;
          local_4c = local_4c << 1;
          local_50 = local_50 << 1;
          local_240 = local_240 * 2.0;
          local_58 = local_58 << 1;
        }
        local_28 = local_28 + local_50;
        local_34 = local_34 + local_4c;
        local_10 = local_10 + local_5c;
        local_24 = local_24 + local_240;
        local_18 = local_18 + local_58;
        if (local_60 != (int *)0x0) {
          (**(code **)(*local_60 + 4))((void *)(local_60));
        }
      }
      else {
        local_2d = '\0';
        local_288 = local_60;
        if (((local_60 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x2437197,&local_284), cVar1 != '\0')) &&
           (*(short *)((int)local_284 + 0x12) == 1)) {
          pcVar6 = (char *)FUN_0041e920(local_284);
          local_2d = *pcVar6;
        }
        if (local_2d == '\0') {
          local_290 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x51fa9dfa,&local_28c), cVar1 != '\0')) &&
             (*(short *)((int)local_28c + 0x12) == 9)) {
            piVar2 = FUN_0041e990(local_28c);
            local_5c = *piVar2;
          }
          local_298 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x3c652302,&local_294), cVar1 != '\0')) &&
             (*(short *)((int)local_294 + 0x12) == 9)) {
            piVar2 = FUN_0041e990(local_294);
            local_4c = *piVar2;
          }
          local_2a0 = local_60;
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x4460b63,&local_29c), cVar1 != '\0')) &&
             (*(short *)((int)local_29c + 0x12) == 9)) {
            puVar7 = FUN_0041e990(local_29c);
            local_50 = *puVar7;
          }
          if (((local_60 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0xafff3a14,&local_2a4), cVar1 != '\0')) &&
             (*(short *)((int)local_2a4 + 0x12) == 1)) {
            pcVar6 = (char *)FUN_0041e920(local_2a4);
            local_51 = *pcVar6;
          }
          piVar2 = (int *)FUN_00401010();
          fVar8 = (float10)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), local_60);
          local_240 = (float)fVar8;
          goto LAB_004f1a99;
        }
        if (local_60 != (int *)0x0) {
          (**(code **)(*local_60 + 4))((void *)(local_60));
        }
      }
    }
    if ((local_8 == -1) || (local_28 <= local_8)) {
      if ((local_c == -1) || (local_10 <= local_3c)) {
        if ((local_3c == -1) || (local_34 <= local_c)) {
          if ((local_14 <= 0.0) || (local_24 <= local_14)) {
            if (((float)local_40 <= 0.0) || (local_18 <= local_40)) {
              if (param_2 != (uint *)0x0) {
                *param_2 = *param_2 & 0xfffffffe;
              }
              local_248 = 1;
              local_241 = local_248;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                local_241 = local_248;
              }
            }
            else {
              if (param_2 != (uint *)0x0) {
                *param_2 = *param_2 | 1;
              }
              local_247 = 0;
              local_241 = local_247;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                local_241 = local_247;
              }
            }
          }
          else {
            if (param_2 != (uint *)0x0) {
              *param_2 = *param_2 | 1;
            }
            local_246 = 0;
            local_241 = local_246;
            if (local_2c != (int *)0x0) {
              (**(code **)(*local_2c + 4))((void *)(local_2c));
              local_241 = local_246;
            }
          }
        }
        else {
          if (param_2 != (uint *)0x0) {
            *param_2 = *param_2 | 1;
          }
          local_245 = 0;
          local_241 = local_245;
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
            local_241 = local_245;
          }
        }
      }
      else {
        if (param_2 != (uint *)0x0) {
          *param_2 = *param_2 | 1;
        }
        local_244 = 0;
        local_241 = local_244;
        if (local_2c != (int *)0x0) {
          (**(code **)(*local_2c + 4))((void *)(local_2c));
          local_241 = local_244;
        }
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 1;
      }
      local_243 = 0;
      local_241 = local_243;
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
        local_241 = local_243;
      }
    }
  }
  return local_241;
}
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_247
#undef local_246
#undef local_245
#undef local_244
#undef local_243
#undef local_242
#undef local_241
#undef local_240
#undef local_23c
#undef local_238
#undef local_230
#undef local_1bb
#undef local_60
#undef local_5c
#undef local_58
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004f2210 @ 0x004f2210 (SporeApp(V2).c:113136) [frame, vcall_this]
undefined1 FUN_004f2210(int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1e GHIDRA_FVAR(undefined1, 0x1e)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c = *(int *)(param_1 + 0x18);
  local_15 = '\0';
  if (local_1c < 0x1a4e0709) {
    if (local_1c != 0x1a4e0708) {
      if (local_1c < -0x43efbe19) {
        if (local_1c != -0x43efbe1a) {
          if (local_1c < -0x6616d0fa) {
            if (((local_1c != -0x6616d0fb) && (local_1c != -0x7069c235)) &&
               (local_1c != -0x671fc3f3)) goto LAB_004f2358;
          }
          else if (local_1c != -0x65282b56) goto LAB_004f2358;
        }
      }
      else if (local_1c < -0x3ea96a25) {
        if (((local_1c != -0x3ea96a26) && (local_1c != -0x422ea0c3)) && (local_1c != -0x3f48bd79))
        goto LAB_004f2358;
      }
      else if (local_1c != -0x98f55bd) goto LAB_004f2358;
    }
  }
  else if (local_1c < 0x449c0410) {
    if (local_1c != 0x449c040f) {
      if (local_1c < 0x2a5147aa) {
        if (((local_1c != 0x2a5147a9) && (local_1c != 0x1f2a25b6)) && (local_1c != 0x2090a11b))
        goto LAB_004f2358;
      }
      else if (local_1c != 0x441cd3e6) goto LAB_004f2358;
    }
  }
  else if (local_1c < 0x72c49182) {
    if (((local_1c != 0x72c49181) && (local_1c != 0x47c10953)) && (local_1c != 0x4e3f7777))
    goto LAB_004f2358;
  }
  else if (local_1c != 0x7d433fad) goto LAB_004f2358;
  local_15 = '\x01';
LAB_004f2358: ;
  if (local_15 == '\0') {
    if (param_2 != (uint *)0x0) {
      *param_2 = *param_2 & 0xfffffffd;
    }
    local_1e = 1;
  }
  else {
    local_10 = param_1 + 0x98;
    local_8 = 0;
    local_14 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar4 = local_14;
    if (local_14 != (int *)0x0) {
      local_24 = local_14;
      local_14 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiVar6 = &local_14;
    uVar5 = DAT_015daa00;
    uVar3 = FUN_00432f10(local_1c);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar3,uVar5,ppiVar6);
    if (((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) &&
       ((cVar1 = (**(code **)(*local_14 + 0x24))((void *)(local_14), 0xb1b76a19,&local_28), cVar1 != '\0' &&
        (*(short *)((int)local_28 + 0x12) == 9)))) {
      piVar4 = FUN_0041e990(local_28);
      local_8 = *piVar4;
    }
    local_9 = FUN_004f21e0(param_1,local_8);
    if ((bool)local_9) {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 & 0xfffffffd;
      }
      local_1e = 1;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
    else {
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 2;
      }
      local_1d = 0;
      local_1e = local_1d;
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
        local_1e = local_1d;
      }
    }
  }
  return local_1e;
}
#undef local_28
#undef local_24
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004f2610 @ 0x004f2610 (SporeApp(V2).c:113246)
undefined1 FUN_004f2610(void)
{
  return 1;
}

// FUN_004f2d40 @ 0x004f2d40 (SporeApp(V2).c:113254) [ci_lift, dup_call_resolved, frame, regvars, vcall_this]
void FUN_004f2d40_ghidra(undefined4 *param_1, int *param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0x138);
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  float10 fVar7;
  float fVar8;
#define local_134 GHIDRA_FVAR(char, 0x134)
#define local_e4 GHIDRA_FARR(undefined1, [36], 0xe4)
#define local_c0 GHIDRA_FARR(undefined4, [9], 0xc0)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(char, 0x40)
#define local_3f GHIDRA_FVAR(char, 0x3f)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  local_40 = '\0';
  FUN_00407190(param_2,0x4ff31eec,&local_40);
  local_3e = '\0';
  FUN_00407190(param_2,0x6ff31f12,&local_3e);
  local_3f = '\0';
  FUN_00407190(param_2,0xafff3a14,&local_3f);
  local_41 = '\0';
  FUN_00407190(param_2,0x9069c7c8,&local_41);
  if (((local_3e == '\0') || (local_40 == '\0')) || (local_41 == '\0')) {
    local_134 = '\0';
  }
  else {
    local_134 = '\x01';
  }
  local_3d = local_134;
  if (local_134 == '\0') {
    if (local_3f == '\0') {
      piVar3 = (int *)FUN_00401010();
      (**(code **)(*piVar3 + 0x54))
                ((void *)(piVar3), param_1[1],*param_1,param_1 + 0x25,param_1[0x24],param_3,param_3 + 3);
    }
    else {
      *param_3 = -0.19;
      param_3[1] = -0.07;
      param_3[2] = -0.35;
      param_3[3] = 0.19;
      param_3[4] = 0.07;
      param_3[5] = 0.03;
    }
  }
  else {
    local_68 = DAT_015dabac;
    local_64 = DAT_015dabb0;
    local_60 = DAT_015dabb4;
    local_54 = DAT_015dabac;
    local_50 = DAT_015dabb0;
    local_4c = DAT_015dabb4;
    FUN_006a1110(param_2,0x3061e2b3,&local_68,unaff_EDI,unaff_ESI);
    FUN_006a1110(param_2,0x3061e2b8,&local_54,unaff_EDI,unaff_ESI);
    local_5c = ((float)param_1[0x23] + *(float *)(param_4 + 0x8c)) * 0.5;
    local_58 = -1.0;
    for (local_6c = 0; local_6c < (int)param_1[0x24]; local_6c = local_6c + 1) {
      if (param_1[local_6c + 0x2d] == -0x6cef2b40) {
        local_58 = (float)param_1[local_6c + 0x25];
      }
    }
    if (local_58 == -1.0) {
      local_58 = (float)param_1[0x25];
    }
    pfVar2 = &local_58;
    pfVar1 = FUN_0041db10(local_84,&local_54,&local_68);
    pfVar2 = FUN_0041dca0(local_90,pfVar1,pfVar2);
    pfVar2 = FUN_0041dc10(local_9c,&local_68,pfVar2);
    local_78 = *pfVar2;
    local_74 = pfVar2[1];
    local_70 = pfVar2[2];
    fVar7 = FUN_0040ae50();
    local_48 = (float)fVar7;
    fVar8 = local_5c * 0.06;
    *param_3 = -fVar8;
    param_3[1] = -local_48;
    param_3[2] = -fVar8;
    param_3[3] = fVar8;
    param_3[4] = 0.0;
    param_3[5] = fVar8;
  }
  FUN_00409930(&local_3c);
  local_38 = param_1[5];
  local_34 = param_1[6];
  local_30 = param_1[7];
  local_3c = local_3c | 4;
  local_3a = local_3a + 1;
  puVar4 = _Unchecked_idl0_T_dup2(local_e4,(int)(param_1 + 0x17),(float *)(param_1 + 0xe));
  puVar6 = local_c0;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar4 = local_c0;
  puVar6 = local_28;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_3c = local_3c | 2;
  local_2c = param_1[4];
  local_3a = local_3a + 2;
  FUN_00409dd0(param_3,&local_3c);
  return;
}
#undef local_134
#undef local_e4
#undef local_c0
#undef local_9c
#undef local_90
#undef local_84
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
#undef local_41
#undef local_40
#undef local_3f
#undef local_3e
#undef local_3d
#undef local_3c
#undef local_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_004f3d60 @ 0x004f3d60 (SporeApp(V2).c:113514) [ci_lift, regvars, stackref]
bool FUN_004f3d60_ghidra(void)
{
  undefined4 stack0x00000004;
  undefined4 stack0x00000014;
  char cVar1;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(uint *)(&stack0x00000004 + local_8 * 4) =
         *(uint *)(&stack0x00000004 + local_8 * 4) & *(uint *)(&stack0x00000014 + local_8 * 4);
  }
  local_c = 0;
  do {
    if (3 < local_c) {
      cVar1 = '\0';
LAB_004f3dc3: ;
      return (bool)('\x01' - cVar1);
    }
    if (*(int *)(&stack0x00000004 + local_c * 4) != 0) {
      cVar1 = '\x01';
      goto LAB_004f3dc3;
    }
    local_c = local_c + 1;
  } while( true );
}

// FUN_004f3de0 @ 0x004f3de0 (SporeApp(V2).c:113588) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015da6e0
#undef DAT_015fd918
#define DAT_015da6e0 (*(int *)GIMG(0x15da6e0))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint * FUN_004f3de0_ghidra(uint *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  char in_stack_0000001c;
  uint *puVar8;
  undefined4 in_stack_fffffe18;
  undefined4 in_stack_fffffe1c;
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
  
  for (local_54 = 0; local_54 < 4; local_54 = local_54 + 1) {
    local_14[local_54] = 0;
  }
  bVar2 = FUN_006a25a0(DAT_015fd918,0x55d7ca1);
  if (bVar2) {
    *param_1 = local_14[0];
    param_1[1] = local_14[1];
    param_1[2] = local_14[2];
    param_1[3] = local_14[3];
  }
  else if ((((param_3 & 0x10000) == 0) ||
           (FUN_004edeb0(param_2,local_14), (local_14[0] & 0x10000) == 0)) ||
          (in_stack_0000001c == '\0')) {
    if ((((param_3 & 0x4000) == 0) || (FUN_004ee3b0(param_2,local_14), (local_14[0] & 0x4000) == 0))
       || (in_stack_0000001c == '\0')) {
      if ((((param_3 & 8) == 0) || (FUN_004ecec0(param_2,local_14), (local_14[0] & 8) == 0)) ||
         (in_stack_0000001c == '\0')) {
        if ((((param_3 & 0x8000) == 0) ||
            (FUN_004ed7f0(param_2,local_14), (local_14[0] & 0x8000) == 0)) ||
           (in_stack_0000001c == '\0')) {
          if ((((param_3 & 0x40) == 0) ||
              (FUN_004ed320(param_2,local_14), (local_14[0] & 0x40) == 0)) ||
             (in_stack_0000001c == '\0')) {
            if ((((param_3 & 0x8000000) == 0) ||
                (FUN_004ee9b0(param_2,local_14), (local_14[0] & 0x8000000) == 0)) ||
               (in_stack_0000001c == '\0')) {
              if ((((param_3 & 0x80) == 0) ||
                  (FUN_004ee560(param_2,local_14), (local_14[0] & 0x80) == 0)) ||
                 (in_stack_0000001c == '\0')) {
                if ((param_3 & 0x20) != 0) {
                  local_1c = FUN_00432f10(*(int *)(param_2 + 0x18));
                  local_18 = (int *)0x0;
                  piVar4 = (int *)PropertyManager();
                  piVar1 = local_18;
                  if (local_18 != (int *)0x0) {
                    local_18 = (int *)0x0;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_1c,DAT_015daa00,&local_18);
                  if (cVar3 == '\0') {
                    local_14[0] = local_14[0] | 0x20;
                  }
                  else {
                    local_28 = 0;
                    local_24 = 0;
                    local_20 = 0;
                    uVar5 = FUN_006a1250(local_18,0xf5cbe065,&local_28,in_stack_fffffe18,
                                         in_stack_fffffe1c);
                    if ((uVar5 & 0xff) == 0) {
                      local_14[0] = local_14[0] | 0x20;
                    }
                    else {
                      FUN_004ef880(param_2,local_28,local_14);
                    }
                  }
                  if (((local_14[0] & 0x20) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    if (local_18 == (int *)0x0) {
                      return param_1;
                    }
                    (**(code **)(*local_18 + 4))((void *)(local_18));
                    return param_1;
                  }
                  if (local_18 != (int *)0x0) {
                    (**(code **)(*local_18 + 4))((void *)(local_18));
                  }
                }
                if ((param_3 & 0x40000) != 0) {
                  local_30 = FUN_00432f10(*(int *)(param_2 + 0x18));
                  local_2c = (int *)0x0;
                  piVar4 = (int *)PropertyManager();
                  piVar1 = local_2c;
                  if (local_2c != (int *)0x0) {
                    local_2c = (int *)0x0;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_30,DAT_015daa00,&local_2c);
                  if (cVar3 == '\0') {
                    local_14[0] = local_14[0] | 0x40000;
                  }
                  else {
                    local_3c = 0;
                    local_38 = 0;
                    local_34 = 0;
                    uVar5 = FUN_006a1250(local_2c,0x7a926123,&local_3c,in_stack_fffffe18,
                                         in_stack_fffffe1c);
                    if ((uVar5 & 0xff) == 0) {
                      local_14[0] = local_14[0] | 0x40000;
                    }
                    else {
                      FUN_004efb20(param_2,local_3c,local_14);
                    }
                  }
                  if (((local_14[0] & 0x40000) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    if (local_2c == (int *)0x0) {
                      return param_1;
                    }
                    (**(code **)(*local_2c + 4))((void *)(local_2c));
                    return param_1;
                  }
                  if (local_2c != (int *)0x0) {
                    (**(code **)(*local_2c + 4))((void *)(local_2c));
                  }
                }
                if ((param_3 & 0x20000) != 0) {
                  uVar5 = FUN_004eda30(param_2,1,(uint *)0x0);
                  if ((uVar5 & 0xff) == 0) {
                    local_14[0] = local_14[0] | 0x20000;
                  }
                  else {
                    local_14[0] = local_14[0] & 0xfffdffff;
                  }
                  if (((local_14[0] & 0x20000) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    return param_1;
                  }
                }
                if ((param_3 & 4) != 0) {
                  uVar5 = FUN_004eda30(param_2,DAT_015da6e0,(uint *)0x0);
                  if ((uVar5 & 0xff) == 0) {
                    local_14[0] = local_14[0] | 4;
                  }
                  else {
                    local_14[0] = local_14[0] & 0xfffffffb;
                  }
                  if (((local_14[0] & 4) != 0) && (in_stack_0000001c != '\0')) {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                    return param_1;
                  }
                }
                if ((((param_3 & 1) == 0) ||
                    (FUN_004f1350(param_2,local_14), (local_14[0] & 1) == 0)) ||
                   (in_stack_0000001c == '\0')) {
                  if ((param_3 & 0x10) != 0) {
                    local_4c = *(undefined4 *)(param_2 + 8);
                    local_44 = *(undefined4 *)(param_2 + 0x10);
                    local_48 = 0x30bdee3;
                    local_40 = (int *)0x0;
                    piVar4 = (int *)FUN_0067dcd0();
                    piVar1 = local_40;
                    if (local_40 != (int *)0x0) {
                      local_40 = (int *)0x0;
                      (**(code **)(*piVar1 + 4))((void *)(piVar1));
                    }
                    cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &local_4c,&local_40,0,0,0,0);
                    if (cVar3 == '\0') {
                      local_14[0] = local_14[0] | 0x10;
                    }
                    else {
                      iVar6 = FUN_00421f60((int *)&local_40);
                      puVar8 = local_14;
                      puVar7 = (ushort *)FUN_00414e10(iVar6);
                      FUN_004edf40(puVar7,puVar8);
                    }
                    if (((local_14[0] & 0x10) != 0) && (in_stack_0000001c != '\0')) {
                      *param_1 = local_14[0];
                      param_1[1] = local_14[1];
                      param_1[2] = local_14[2];
                      param_1[3] = local_14[3];
                      if (local_40 == (int *)0x0) {
                        return param_1;
                      }
                      (**(code **)(*local_40 + 4))((void *)(local_40));
                      return param_1;
                    }
                    if (local_40 != (int *)0x0) {
                      (**(code **)(*local_40 + 4))((void *)(local_40));
                    }
                  }
                  if ((((param_3 & 0x100) == 0) ||
                      (FUN_004ef190(param_2,local_14), (local_14[0] & 0x100) == 0)) ||
                     (in_stack_0000001c == '\0')) {
                    if ((((param_3 & 0x200) == 0) ||
                        (FUN_004f01f0(param_2,local_14), (local_14[0] & 0x200) == 0)) ||
                       (in_stack_0000001c == '\0')) {
                      if ((((param_3 & 0x1000) == 0) ||
                          (FUN_004f2610(), (local_14[0] & 0x1000) == 0)) ||
                         (in_stack_0000001c == '\0')) {
                        if ((((param_3 & 2) == 0) ||
                            (FUN_004f2210(param_2,local_14), (local_14[0] & 2) == 0)) ||
                           (in_stack_0000001c == '\0')) {
                          if ((((param_3 & 0x2000) == 0) ||
                              (FUN_004f3650(param_2,local_14), (local_14[0] & 0x2000) == 0)) ||
                             (in_stack_0000001c == '\0')) {
                            if ((((param_3 & 0x80000) == 0) ||
                                (FUN_004f31c0(param_2,local_14), (local_14[0] & 0x80000) == 0)) ||
                               (in_stack_0000001c == '\0')) {
                              *param_1 = local_14[0];
                              param_1[1] = local_14[1];
                              param_1[2] = local_14[2];
                              param_1[3] = local_14[3];
                            }
                            else {
                              *param_1 = local_14[0];
                              param_1[1] = local_14[1];
                              param_1[2] = local_14[2];
                              param_1[3] = local_14[3];
                            }
                          }
                          else {
                            *param_1 = local_14[0];
                            param_1[1] = local_14[1];
                            param_1[2] = local_14[2];
                            param_1[3] = local_14[3];
                          }
                        }
                        else {
                          *param_1 = local_14[0];
                          param_1[1] = local_14[1];
                          param_1[2] = local_14[2];
                          param_1[3] = local_14[3];
                        }
                      }
                      else {
                        *param_1 = local_14[0];
                        param_1[1] = local_14[1];
                        param_1[2] = local_14[2];
                        param_1[3] = local_14[3];
                      }
                    }
                    else {
                      *param_1 = local_14[0];
                      param_1[1] = local_14[1];
                      param_1[2] = local_14[2];
                      param_1[3] = local_14[3];
                    }
                  }
                  else {
                    *param_1 = local_14[0];
                    param_1[1] = local_14[1];
                    param_1[2] = local_14[2];
                    param_1[3] = local_14[3];
                  }
                }
                else {
                  *param_1 = local_14[0];
                  param_1[1] = local_14[1];
                  param_1[2] = local_14[2];
                  param_1[3] = local_14[3];
                }
              }
              else {
                *param_1 = local_14[0];
                param_1[1] = local_14[1];
                param_1[2] = local_14[2];
                param_1[3] = local_14[3];
              }
            }
            else {
              *param_1 = local_14[0];
              param_1[1] = local_14[1];
              param_1[2] = local_14[2];
              param_1[3] = local_14[3];
            }
          }
          else {
            *param_1 = local_14[0];
            param_1[1] = local_14[1];
            param_1[2] = local_14[2];
            param_1[3] = local_14[3];
          }
        }
        else {
          *param_1 = local_14[0];
          param_1[1] = local_14[1];
          param_1[2] = local_14[2];
          param_1[3] = local_14[3];
        }
      }
      else {
        *param_1 = local_14[0];
        param_1[1] = local_14[1];
        param_1[2] = local_14[2];
        param_1[3] = local_14[3];
      }
    }
    else {
      *param_1 = local_14[0];
      param_1[1] = local_14[1];
      param_1[2] = local_14[2];
      param_1[3] = local_14[3];
    }
  }
  else {
    *param_1 = local_14[0];
    param_1[1] = local_14[1];
    param_1[2] = local_14[2];
    param_1[3] = local_14[3];
  }
  return param_1;
}
#undef local_54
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
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015da6e0
#undef DAT_015fd918
#define DAT_015da6e0 (*(undefined4 *)GIMG(0x15da6e0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004f5c60 @ 0x004f5c60 (SporeApp(V2).c:114099) [frame, vcall_this]
undefined1 FUN_004f5c60(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x1f8);
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1e0 GHIDRA_FVAR(int *, 0x1e0)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_19c GHIDRA_FVAR(int *, 0x19c)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  FUN_0050f740(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar4 = FUN_0041d870((int *)&local_8);
  local_a0 = piVar4;
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), param_1,piVar4,0,0,0,0);
  if ((cVar1 != '\0') && (local_c = local_8, local_8 != (int *)0x0)) {
    local_14 = local_8[6];
    local_10 = (int *)0x0;
    if (local_8 != (int *)0x0) {
      piVar3 = (int *)PropertyManager();
      piVar5 = FUN_0041d870((int *)&local_10);
      local_a8 = local_c[6];
      uVar8 = DAT_015daa00;
      local_a4 = piVar5;
      uVar6 = FUN_00432f10(local_a8);
      cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar6,uVar8,piVar5);
      if (cVar1 != '\0') {
        local_28 = 0;
        local_1c = 0;
        local_2d = '\0';
        FUN_006a12a0(local_10,0xf5cbe065,&local_28,param_1,piVar4);
        FUN_006a12a0(local_10,0x7a926123,&local_1c,param_1,piVar4);
        local_b0 = local_10;
        if (((local_10 != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x300de90b,&local_ac), cVar1 != '\0')) &&
           (*(short *)((int)local_ac + 0x12) == 1)) {
          pcVar7 = (char *)FUN_0041e920(local_ac);
          local_2d = *pcVar7;
        }
        local_18 = (int *)FUN_004f6720(&DAT_015da960,&local_28);
        local_24 = (int *)FUN_004f6720(&DAT_015da884,&local_1c);
        bVar2 = FUN_00526430(local_24);
        if ((bVar2) || (bVar2 = FUN_00526430(local_18), bVar2)) {
          local_51 = 0;
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 4))((void *)(local_10));
          }
          if (local_8 == (int *)0x0) {
            return local_51;
          }
          (**(code **)(*local_8 + 4))((void *)(local_8));
          return local_51;
        }
        local_20 = local_c + 0x26;
        local_2c = (int *)0x0;
        local_38 = 0;
        local_34 = (local_c[0x27] - *local_20) / 0x1d8;
        for (; local_38 < local_34; local_38 = local_38 + 1) {
          local_2c = (int *)(local_38 * 0x1d8 + *local_20);
          local_150 = local_2c[1];
          local_154 = *local_2c;
          local_144 = (int *)local_18[1];
          local_14c = (int *)*local_18;
          local_148 = local_14c;
          local_140 = local_150;
          local_13c = local_154;
          local_5c = local_154;
          local_58 = local_150;
          while ((local_14c != local_144 &&
                 (cVar1 = FUN_004f64d0(&local_154,local_14c), cVar1 == '\0'))) {
            local_14c = local_14c + 4;
          }
          if (local_14c == (int *)local_18[1]) {
            local_60 = local_2c[1];
            local_64 = *local_2c;
            for (local_16c = (int *)*param_2; local_16c != (int *)param_2[1];
                local_16c = local_16c + 3) {
              if ((local_16c[2] == local_64) && (*local_16c == local_60)) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              if (bVar2) break;
            }
            if (local_16c == (int *)param_2[1]) {
              local_68 = *local_2c;
              local_70 = local_2c[1];
              local_6c = &DAT_00b1b104;
              FUN_004e19a0(param_2,&local_70);
            }
          }
        }
        if (local_2d == '\0') {
          local_40 = local_c + 0x26;
          local_44 = 0;
          local_4c = 0;
          local_48 = (local_c[0x27] - *local_40) / 0x1d8;
          for (; local_4c < local_48; local_4c = local_4c + 1) {
            local_44 = local_4c * 0x1d8 + *local_40;
            for (local_50 = 0; local_50 < *(int *)(local_44 + 0xd4); local_50 = local_50 + 1) {
              local_88 = *(int *)(local_44 + 0xf8 + local_50 * 4);
              for (local_1e0 = (int *)*local_24;
                  (local_1e0 != (int *)local_24[1] && (*local_1e0 != local_88));
                  local_1e0 = local_1e0 + 4) {
              }
              if (local_1e0 == (int *)local_24[1]) {
                local_8c = *(int *)(local_44 + 0xf8 + local_50 * 4);
                for (local_1f8 = (int *)*param_3;
                    (local_1f8 != (int *)param_3[1] && (*local_1f8 != local_8c));
                    local_1f8 = local_1f8 + 3) {
                }
                if (local_1f8 == (int *)param_3[1]) {
                  local_98 = *(undefined4 *)(local_44 + 0xf8 + local_50 * 4);
                  local_94 = &DAT_00b1b104;
                  local_90 = DAT_015da880;
                  FUN_004e19a0(param_3,&local_98);
                }
              }
            }
          }
        }
        else {
          for (local_3c = 0; local_3c < 3; local_3c = local_3c + 1) {
            if (local_c[local_3c + 8] != 0) {
              local_74 = local_c[local_3c + 8];
              for (local_19c = (int *)*local_24;
                  (local_19c != (int *)local_24[1] && (*local_19c != local_74));
                  local_19c = local_19c + 4) {
              }
              if (local_19c == (int *)local_24[1]) {
                local_78 = local_c[local_3c + 8];
                for (local_1b4 = (int *)*param_3;
                    (local_1b4 != (int *)param_3[1] && (*local_1b4 != local_78));
                    local_1b4 = local_1b4 + 3) {
                }
                if (local_1b4 == (int *)param_3[1]) {
                  local_84 = local_c[local_3c + 8];
                  local_80 = &DAT_00b1b104;
                  local_7c = DAT_015da880;
                  FUN_004e19a0(param_3,&local_84);
                }
              }
            }
          }
        }
      }
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  local_99 = 1;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_99;
}
#undef local_1f8
#undef local_1e0
#undef local_1b4
#undef local_19c
#undef local_16c
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_90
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
#undef local_51
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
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

// FUN_005580e0 @ 0x005580e0 (SporeApp(V2).c:161288) [frame, vcall_this]
undefined1 FUN_005580e0(int param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x50);
  char param_3 = (char)param_3_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_50 GHIDRA_FVAR(undefined1, 0x50)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_2d GHIDRA_FVAR(undefined1, 0x2d)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(bool, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_8;
  if (local_8 != (int *)0x0) {
    local_34 = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar6 = DAT_015e3c28;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_2,DAT_015e3c28,&local_8);
  local_9 = 0;
  if (local_8 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_19 = '\0';
    local_38 = local_8;
    uVar3 = FUN_006a1250(local_8,0xf5cbe065,&local_28,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      uVar4 = FUN_004ef880(param_1,local_28,(uint *)0x0);
      local_19 = (char)uVar4;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_b = '\0';
    local_3c = local_8;
    uVar3 = FUN_006a1250(local_8,0x7a926123,&local_18,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      local_b = FUN_004efb20(param_1,local_18,(uint *)0x0);
    }
    local_a = false;
    if (param_3 == '\0') {
      local_a = true;
    }
    else {
      local_2c = 0;
      if (local_8 != (int *)0x0) {
        cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0xb1b76a19,&local_40);
        if ((cVar1 != '\0') && (*(short *)((int)local_40 + 0x12) == 9)) {
          piVar5 = FUN_0041e990(local_40);
          local_2c = *piVar5;
        }
      }
      local_a = FUN_004f21e0(param_1,local_2c);
    }
    if (((local_19 == '\0') || (local_b == '\0')) || (local_a == false)) {
      local_50 = 0;
    }
    else {
      local_50 = 1;
    }
    local_9 = local_50;
  }
  local_2d = local_9;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_2d;
}
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_b
#undef local_a
#undef local_9
#undef local_8

// FUN_00f3b2c0 @ 0x00f3b2c0 (SporeApp(V2).c:1790170)
undefined4 FUN_00f3b2c0(int param_1)
{
  if (1 < param_1) {
    if (param_1 < 4) {
      return 0xb1d38c08;
    }
    if (param_1 == 4) {
      return 0xfa14571d;
    }
  }
  return 0;
}

// FUN_01250330 @ 0x01250330 (SporeApp(V2).c:2356518)
#undef _DAT_015dacc8
#undef _DAT_015daccc
#undef _DAT_015dacd0
#define _DAT_015dacc8 (*(undefined4 *)GIMG(0x15dacc8))
#define _DAT_015daccc (*(undefined4 *)GIMG(0x15daccc))
#define _DAT_015dacd0 (*(undefined4 *)GIMG(0x15dacd0))
void FUN_01250330(void)
{
  _DAT_015dacc8 = 0xa077208c;
  _DAT_015daccc = 0;
  _DAT_015dacd0 = 0x40626000;
  return;
}
#undef _DAT_015dacc8
#undef _DAT_015daccc
#undef _DAT_015dacd0

// FUN_012503b0 @ 0x012503b0 (SporeApp(V2).c:2356531)
#undef _DAT_015dabcc
#undef _DAT_015dabd0
#undef _DAT_015dabd4
#define _DAT_015dabcc (*(undefined4 *)GIMG(0x15dabcc))
#define _DAT_015dabd0 (*(undefined4 *)GIMG(0x15dabd0))
#define _DAT_015dabd4 (*(undefined4 *)GIMG(0x15dabd4))
void FUN_012503b0(void)
{
  _DAT_015dabcc = 0x6b2c0771;
  _DAT_015dabd0 = 0;
  _DAT_015dabd4 = 0x40626000;
  return;
}
#undef _DAT_015dabcc
#undef _DAT_015dabd0
#undef _DAT_015dabd4
