/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004d15c0 @ 0x004d15c0 (SporeApp(V2).c:99410) [ci_lift, frame, regvars, vcall_this]
void FUN_004d15c0_ghidra(int param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x270);
  char param_3 = (char)param_3_;
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_stack_fffffd8c;
#define local_270 GHIDRA_FVAR(char, 0x270)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define local_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_1d8 GHIDRA_FVAR(undefined4 *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(int *, 0x1d4)
#define local_1d0 GHIDRA_FVAR(int *, 0x1d0)
#define local_1cc GHIDRA_FVAR(int *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(int *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(int *, 0x1c0)
#define local_1bc GHIDRA_FVAR(int *, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_18c GHIDRA_FARR(undefined1, [12], 0x18c)
#define local_180 GHIDRA_FARR(undefined1, [12], 0x180)
#define local_174 GHIDRA_FARR(undefined1, [12], 0x174)
#define local_168 GHIDRA_FARR(undefined1, [12], 0x168)
#define local_15c GHIDRA_FARR(undefined1, [12], 0x15c)
#define local_150 GHIDRA_FARR(undefined1, [12], 0x150)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(char *, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FARR(char, [7], 0x104)
#define local_fd GHIDRA_FVAR(char, 0xfd)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FARR(int *, [26], 0xf4)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FARR(float, [26], 0x6c)
  
  FUN_0041e4d0(param_2,(param_2[1] - *param_2) / 0xc + 9);
  if (*(int *)(param_1 + 0x608) == 0) {
    local_1f8 = 0;
  }
  else {
    local_1f8 = 0x3f800000;
  }
  puVar3 = FUN_00558b90(local_150,0x2f05c58,local_1f8);
  FUN_004e19a0(param_2,puVar3);
  if (*(int *)(param_1 + 0x60c) == 0) {
    local_1fc = 0;
  }
  else {
    local_1fc = 0x3f800000;
  }
  puVar3 = FUN_00558b90(local_15c,0x2f05c59,local_1fc);
  FUN_004e19a0(param_2,puVar3);
  puVar3 = FUN_00558b90(local_168,0x3fea1a0,*(undefined4 *)(param_1 + 0x5b0));
  FUN_004e19a0(param_2,puVar3);
  puVar3 = FUN_00558b90(local_174,0x2f05c5f,*(undefined4 *)(param_1 + 0x5ac));
  FUN_004e19a0(param_2,puVar3);
  local_6c[0] = (float)*(int *)(param_1 + 0x540);
  local_6c[1] = (float)*(int *)(param_1 + 0x544);
  local_6c[2] = *(float *)(param_1 + 0x55c);
  if (*(int *)(param_1 + 0x608) == 0) {
    local_200 = 0;
  }
  else {
    local_200 = 0x3f800000;
  }
  local_6c[3] = (float)local_200;
  if (*(int *)(param_1 + 0x60c) == 0) {
    local_204 = 0;
  }
  else {
    local_204 = 0x3f800000;
  }
  local_6c[4] = (float)local_204;
  local_6c[5] = *(float *)(param_1 + 0x5b0);
  local_6c[6] = *(float *)(param_1 + 0x5b4);
  local_6c[7] = *(float *)(param_1 + 0x5a8);
  local_6c[8] = *(float *)(param_1 + 0x5bc);
  local_6c[9] = *(float *)(param_1 + 0x5ac);
  local_6c[10] = *(float *)(param_1 + 0x5b8);
  local_6c[0xb] = *(float *)(param_1 + 0x58c);
  local_6c[0xc] = *(float *)(param_1 + 0x590);
  local_6c[0xd] = (float)*(uint *)(param_1 + 0x5d4);
  local_6c[0xe] = (float)*(uint *)(param_1 + 0x5e0);
  local_6c[0xf] = (float)*(uint *)(param_1 + 0x5d8);
  local_6c[0x10] = (float)*(uint *)(param_1 + 0x5dc);
  local_6c[0x11] = (float)*(uint *)(param_1 + 0x5e4);
  local_6c[0x12] = (float)*(uint *)(param_1 + 0x5e8);
  local_6c[0x13] = (float)*(uint *)(param_1 + 0x5ec);
  local_6c[0x14] = (float)*(uint *)(param_1 + 0x5f0);
  local_6c[0x15] = (float)*(uint *)(param_1 + 0x61c);
  local_6c[0x16] = (float)*(uint *)(param_1 + 0x5f4);
  local_6c[0x17] = (float)*(uint *)(param_1 + 0x614);
  local_6c[0x18] = (float)*(uint *)(param_1 + 0x618);
  local_6c[0x19] = (float)*(uint *)(param_1 + 0x604);
  local_70 = 0x1a;
  if (param_3 != '\0') {
    local_88 = (int *)0x0;
    local_1b0 = FUN_00401090();
    local_84 = local_1b0 + 0xb0;
    local_1c0 = *(int **)(local_1b0 + 0xb4);
    local_1bc = (int *)*local_1c0;
    local_1b8 = local_1bc;
    local_1b4 = local_1c0;
    if (local_1bc == (int *)0x0) {
      FUN_00552750(&local_1b8);
    }
    local_78 = local_1b8;
    local_74 = local_1b4;
    local_1c8 = (undefined4 *)(*(int *)(local_84 + 4) + *(int *)(local_84 + 8) * 4);
    local_1c4 = (int *)*local_1c8;
    local_80 = local_1c4;
    local_7c = local_1c8;
    while (local_78 != local_80) {
      local_8c = *local_78;
      local_10c = local_78 + 1;
      if ((local_78[0xb5] == 1) && (local_78[6] == local_8c)) {
        local_fd = '\x01';
        local_108 = 0;
        local_f8 = 0;
        local_1cc = (int *)local_78[0x110];
        uVar4 = FUN_006a0840(local_1cc,(int *)0x50437407,(int)&local_108,&local_f8,in_stack_fffffd8c
                            );
        if (((uVar4 & 0xff) != 0) && (0 < local_108)) {
          local_fd = '\0';
          for (local_110 = 0; local_110 < local_108; local_110 = local_110 + 1) {
            if (*(int *)(local_f8 + local_110 * 4) == *(int *)(param_1 + 0x57c)) {
              local_fd = '\x01';
              break;
            }
          }
        }
        if (local_fd != '\0') {
          local_f4[0] = local_10c + 6;
          local_f4[1] = local_10c + 0xc;
          local_f4[2] = local_10c + 0x18;
          local_f4[3] = local_10c + 0x3c;
          local_f4[4] = local_10c + 0x42;
          local_f4[5] = local_10c + 0x4e;
          local_f4[6] = local_10c + 0x48;
          local_f4[7] = local_10c + 0x24;
          local_f4[8] = local_10c + 0x54;
          local_f4[9] = local_10c + 0x30;
          local_f4[10] = local_10c + 0x2a;
          local_f4[0xb] = local_10c + 0x5a;
          local_f4[0xc] = local_10c + 0x36;
          local_f4[0xd] = local_10c + 0x6c;
          local_f4[0xe] = local_10c + 0x72;
          local_f4[0xf] = local_10c + 0x78;
          local_f4[0x10] = local_10c + 0x7e;
          local_f4[0x11] = local_10c + 0x84;
          local_f4[0x12] = local_10c + 0x8a;
          local_f4[0x13] = local_10c + 0x90;
          local_f4[0x14] = local_10c + 0x96;
          local_f4[0x15] = local_10c + 0x9c;
          local_f4[0x16] = local_10c + 0xa2;
          local_f4[0x17] = local_10c + 0xa8;
          local_f4[0x18] = local_10c + 0xae;
          local_f4[0x19] = local_10c + 0x1e;
          local_fc = 0x1a;
          local_104[0] = '\x01';
          local_104[1] = '\x01';
          for (local_114 = 0; local_114 < 2; local_114 = local_114 + 1) {
            local_118 = local_104 + local_114;
            for (local_11c = 0; (*local_118 != '\0' && (local_11c < 0x1a));
                local_11c = local_11c + 1) {
              local_124 = local_6c[local_11c];
              local_120 = local_f4[local_11c];
              if ((float)local_120[local_114 * 3] <= 1.5258789e-05 &&
                  (float)local_120[local_114 * 3] != 1.5258789e-05) {
                if ((local_124 < (float)local_120[local_114 * 3 + 1]) ||
                   ((float)local_120[local_114 * 3 + 2] + 1.5258789e-05 <= local_124)) {
                  local_270 = '\0';
                }
                else {
                  local_270 = '\x01';
                }
                *local_118 = local_270;
              }
            }
            if (*local_118 != '\0') {
              local_128 = 0;
              local_1d0 = (int *)local_10c[0x10f];
              uVar4 = FUN_006a0840(local_1d0,(int *)0x88ec8f6c,(int)&local_12c,&local_128,
                                   in_stack_fffffd8c);
              if (((uVar4 & 0xff) != 0) && (0 < local_12c)) {
                *local_118 = '\0';
                if (((*(int *)(param_1 + 0x57c) == 0x65672ade) ||
                    (*(int *)(param_1 + 0x57c) == 0x4178b8e8)) &&
                   (iVar5 = SP_W1G2_55_FindModelPart((undefined4 *)(param_1 + 0x504),0x2db6dad3), iVar5 == 0)) {
                  *local_118 = '\x01';
                }
                else {
                  for (local_130 = 0; local_130 < local_12c; local_130 = local_130 + 1) {
                    local_134 = *(undefined4 *)(local_128 + local_130 * 4);
                    uVar4 = SP_W1G2_55_KeyHasAxis((undefined4 *)(param_1 + 0x504));
                    if ((uVar4 & 0xff) != 0) {
                      *local_118 = '\x01';
                      break;
                    }
                  }
                }
              }
            }
            if (*local_118 != '\0') {
              local_13c = 0xad8b3088;
              local_1d4 = (int *)local_10c[0x10f];
              if (((local_1d4 == (int *)0x0) ||
                  (cVar2 = (**(code **)(*local_1d4 + 0x24))((void *)(local_1d4), 0xad8b3088,&local_1d8), cVar2 == '\0'))
                 || (*(short *)((int)local_1d8 + 0x12) != 10)) {
                bVar1 = false;
              }
              else {
                piVar6 = FUN_0041ea00(local_1d8);
                local_138 = *piVar6;
                bVar1 = true;
              }
              if ((bVar1) && (local_138 != 0)) {
                if (local_88 == (int *)0x0) {
                  local_144 = (int *)FUN_0067dcd0();
                  local_140 = (int *)0x0;
                  cVar2 = (**(code **)(*local_144 + 0xc))((void *)(local_144), param_1 + 0x504,&local_140,0,0,0,0);
                  if (cVar2 != '\0') {
                    local_88 = local_140;
                  }
                  if (local_140 != (int *)0x0) {
                    (**(code **)(*local_140 + 4))((void *)(local_140));
                  }
                }
                if ((local_88 == (int *)0x0) ||
                   (cVar2 = FUN_005580e0((int)local_88,local_138,'\x01'), cVar2 == '\0')) {
                  in_stack_fffffd8c = 0;
                }
                else {
                  in_stack_fffffd8c = 1;
                }
                *local_118 = (char)in_stack_fffffd8c;
              }
              break;
            }
          }
          if (local_104[0] == '\0') {
            if (local_104[1] != '\0') {
              puVar3 = FUN_00558bc0(local_18c,0x52def4b,local_8c);
              FUN_004e19a0(param_2,puVar3);
            }
          }
          else {
            puVar3 = FUN_00558bc0(local_180,0x52def3f,local_8c);
            FUN_004e19a0(param_2,puVar3);
          }
        }
      }
      local_78 = (int *)local_78[0x111];
      while (local_78 == (int *)0x0) {
        local_74 = local_74 + 1;
        local_78 = (int *)*local_74;
      }
    }
  }
  return;
}
#undef local_270
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_18c
#undef local_180
#undef local_174
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_fd
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c

// FUN_004d2200 @ 0x004d2200 (SporeApp(V2).c:99702) [frame, vcall_this]
int FUN_004d2200(int *param_1, int param_2, int param_3, int param_4, int param_5_, uint *param_6)
{
  GHIDRA_FRAME(0x98);
  char param_5 = (char)param_5_;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_94 GHIDRA_FVAR(uint *, 0x94)
#define local_78 GHIDRA_FARR(undefined1, [16], 0x78)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define local_44 GHIDRA_FVAR(uint *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = (void *)FUN_00401090();
  if ((*(int *)(param_2 + 0x2d0) == 3) || (*(int *)(param_2 + 0x2d0) == 2)) {
    puVar3 = (undefined4 *)*param_1;
    uVar1 = FUN_004df420(local_10);
    *puVar3 = uVar1;
    iVar2 = 1;
  }
  else {
    local_c = (uint)(param_5 != '\0');
    local_8 = (int *)FUN_0067cb40();
    if (local_8 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      if (param_6 == (uint *)0x0) {
        param_6 = local_2c;
      }
      puVar3 = FUN_00558960(local_78,(-(uint)(param_5 != '\0') & 0xc) + 0x52def3f,0,
                            *(int *)(param_2 + 0x14));
      FUN_004e18e0(param_6,puVar3);
      FUN_004e39a0(local_68,local_64);
      FUN_004ab0d0((int *)&local_68);
      local_48 = (uint *)0x0;
      local_44 = (uint *)0x0;
      local_40 = 0;
      FUN_0041e4d0(&local_48,param_3 + 1);
      if ((param_4 == 0) || (*(int *)(param_4 + 0x504) == 0)) {
        (**(code **)(*local_8 + 0x24))((void *)(local_8), &local_48,param_3 + 1,param_6);
      }
      else {
        (**(code **)(*local_8 + 0x3c))((void *)(local_8), &local_48,param_3 + 1,param_4 + 0x504,param_6);
      }
      local_34 = (void *)FUN_004df420(local_10);
      local_18 = 0;
      local_30 = local_44;
      for (local_14 = local_48; (iVar2 = local_18, local_18 < param_3 && (local_14 != local_30));
          local_14 = local_14 + 3) {
        local_50 = local_14;
        local_4c = FUN_004df550(local_10,local_14);
        if (local_4c == (void *)0x0) {
          (**(code **)(*local_8 + 0x74))((void *)(local_8), local_50,0);
        }
        else if (local_4c != local_34) {
          *(void **)(*param_1 + local_18 * 4) = local_4c;
          local_18 = local_18 + 1;
        }
      }
      for (local_94 = local_48; local_94 < local_44; local_94 = local_94 + 3) {
      }
      FUN_005156b0((int *)&local_48);
      FUN_004e1780(local_2c);
    }
  }
  return iVar2;
}
#undef local_94
#undef local_78
#undef local_68
#undef local_64
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004d2450 @ 0x004d2450 (SporeApp(V2).c:99790) [frame, vcall_this]
#undef DAT_0150c890
#undef DAT_0150c894
#undef DAT_0150c898
#undef DAT_0150c89c
#undef DAT_0150c8a0
#undef DAT_0150c8a4
#undef DAT_0150c8a8
#undef DAT_0150c904
#undef _DAT_0150c8ac
#undef _DAT_0150c8bc
#undef _DAT_0150c8c8
#undef _DAT_0150c900
#undef _DAT_015d9650
#undef _DAT_015d9654
#undef _DAT_015d9658
#undef _DAT_015d965c
#undef _DAT_015d9660
#undef _DAT_015d9664
#undef _DAT_015d9668
#define DAT_0150c890 (*(undefined4 *)GIMG(0x150c890))
#define DAT_0150c894 (*(undefined4 *)GIMG(0x150c894))
#define DAT_0150c898 (*(undefined4 *)GIMG(0x150c898))
#define DAT_0150c89c (*(undefined4 *)GIMG(0x150c89c))
#define DAT_0150c8a0 (*(undefined4 *)GIMG(0x150c8a0))
#define DAT_0150c8a4 (*(undefined4 *)GIMG(0x150c8a4))
#define DAT_0150c8a8 (*(undefined4 *)GIMG(0x150c8a8))
#define DAT_0150c904 (*(float *)GIMG(0x150c904))
#define _DAT_0150c8ac (*(undefined4 *)GIMG(0x150c8ac))
#define _DAT_0150c8bc (*(undefined4 *)GIMG(0x150c8bc))
#define _DAT_0150c8c8 (*(undefined4 *)GIMG(0x150c8c8))
#define _DAT_0150c900 (*(undefined4 *)GIMG(0x150c900))
#define _DAT_015d9650 (*(undefined4 *)GIMG(0x15d9650))
#define _DAT_015d9654 (*(undefined4 *)GIMG(0x15d9654))
#define _DAT_015d9658 (*(undefined4 *)GIMG(0x15d9658))
#define _DAT_015d965c (*(undefined4 *)GIMG(0x15d965c))
#define _DAT_015d9660 (*(undefined4 *)GIMG(0x15d9660))
#define _DAT_015d9664 (*(undefined4 *)GIMG(0x15d9664))
#define _DAT_015d9668 (*(undefined4 *)GIMG(0x15d9668))
void FUN_004d2450(int param_1_)
{
  GHIDRA_FRAME(0x170);
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
#define local_16c GHIDRA_FVAR(undefined4 *, 0x16c)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define local_15c GHIDRA_FVAR(undefined4 *, 0x15c)
#define local_158 GHIDRA_FVAR(int *, 0x158)
#define local_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define local_14c GHIDRA_FVAR(undefined4 *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(int *, 0x138)
#define local_134 GHIDRA_FVAR(undefined4 *, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4 *, 0x10c)
#define local_108 GHIDRA_FVAR(int *, 0x108)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(int *, 0x100)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4 *, 0xf4)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((param_1 != '\0') || (DAT_015d9c48 == '\0')) {
    DAT_015d9c48 = '\x01';
    local_8 = (int *)PropertyManager();
    local_c = (int *)0x0;
    piVar2 = FUN_0041d870((int *)&local_c);
    uVar7 = 0x236f18f2;
    local_40 = piVar2;
    cVar1 = (**(code **)(*local_8 + 0x30))((void *)(local_8));
    if (cVar1 != '\0') {
      local_48 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x1368995d,&local_44);
        if ((cVar1 != '\0') && (*(short *)((int)local_44 + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_44);
          DAT_015d9674 = *puVar3;
        }
      }
      local_50 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xd8f99173,&local_4c);
        if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_4c);
          DAT_015d9670 = *puVar3;
        }
      }
      local_58 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x7717409a,&local_54);
        if ((cVar1 != '\0') && (*(short *)((int)local_54 + 0x12) == 10)) {
          piVar4 = FUN_0041ea00(local_54);
          DAT_0150c884 = *piVar4;
        }
      }
      DAT_0150c884 = DAT_0150c884 * 1000;
      local_60 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x11074696,&local_5c);
        if ((cVar1 != '\0') && (*(short *)((int)local_5c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_5c);
          DAT_0150c888 = *puVar3;
        }
      }
      local_68 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x61ecd45c,&local_64);
        if ((cVar1 != '\0') && (*(short *)((int)local_64 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_64);
          DAT_0150c88c = *puVar3;
        }
      }
      local_70 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea467,&local_6c);
        if ((cVar1 != '\0') && (*(short *)((int)local_6c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_6c);
          _DAT_015d9650 = *puVar3;
        }
      }
      local_78 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea466,&local_74);
        if ((cVar1 != '\0') && (*(short *)((int)local_74 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_74);
          _DAT_015d9654 = *puVar3;
        }
      }
      local_80 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea465,&local_7c);
        if ((cVar1 != '\0') && (*(short *)((int)local_7c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_7c);
          _DAT_015d9658 = *puVar3;
        }
      }
      local_88 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea464,&local_84);
        if ((cVar1 != '\0') && (*(short *)((int)local_84 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_84);
          _DAT_015d965c = *puVar3;
        }
      }
      local_90 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea463,&local_8c);
        if ((cVar1 != '\0') && (*(short *)((int)local_8c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_8c);
          _DAT_015d9660 = *puVar3;
        }
      }
      local_98 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x518ea462,&local_94);
        if ((cVar1 != '\0') && (*(short *)((int)local_94 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_94);
          _DAT_015d9664 = *puVar3;
        }
      }
      local_a0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xd899bec5,&local_9c);
        if ((cVar1 != '\0') && (*(short *)((int)local_9c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_9c);
          _DAT_0150c900 = *puVar3;
        }
      }
      local_a8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x4745de1b,&local_a4);
        if ((cVar1 != '\0') && (*(short *)((int)local_a4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_a4);
          DAT_015d96b8 = *puVar3;
        }
      }
      local_b0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c7c,&local_ac);
        if ((cVar1 != '\0') && (*(short *)((int)local_ac + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_ac);
          DAT_0150c890 = *puVar3;
        }
      }
      local_b8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c7d,&local_b4);
        if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_b4);
          DAT_0150c894 = *puVar3;
        }
      }
      local_c0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c7e,&local_bc);
        if ((cVar1 != '\0') && (*(short *)((int)local_bc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_bc);
          DAT_0150c898 = *puVar3;
        }
      }
      local_c8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c7f,&local_c4);
        if ((cVar1 != '\0') && (*(short *)((int)local_c4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_c4);
          DAT_0150c89c = *puVar3;
        }
      }
      local_d0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c78,&local_cc);
        if ((cVar1 != '\0') && (*(short *)((int)local_cc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_cc);
          DAT_0150c8a0 = *puVar3;
        }
      }
      local_d8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c79,&local_d4);
        if ((cVar1 != '\0') && (*(short *)((int)local_d4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_d4);
          DAT_0150c8a4 = *puVar3;
        }
      }
      local_e0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x57634c7a,&local_dc);
        if ((cVar1 != '\0') && (*(short *)((int)local_dc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_dc);
          DAT_0150c8a8 = *puVar3;
        }
      }
      local_e8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xb6ec210b,&local_e4);
        if ((cVar1 != '\0') && (*(short *)((int)local_e4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_e4);
          _DAT_0150c8ac = *puVar3;
        }
      }
      local_f0 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x71c653b2,&local_ec);
        if ((cVar1 != '\0') && (*(short *)((int)local_ec + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_ec);
          DAT_0150c8b0 = *puVar3;
        }
      }
      local_f8 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xffb2d688,&local_f4);
        if ((cVar1 != '\0') && (*(short *)((int)local_f4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_f4);
          DAT_0150c8b4 = *puVar3;
        }
      }
      local_100 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x49c7436e,&local_fc);
        if ((cVar1 != '\0') && (*(short *)((int)local_fc + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_fc);
          DAT_0150c8b8 = *puVar3;
        }
      }
      local_108 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa97c583,&local_104);
        if ((cVar1 != '\0') && (*(short *)((int)local_104 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_104);
          _DAT_0150c8bc = *puVar3;
        }
      }
      local_110 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x6b559718,&local_10c);
        if ((cVar1 != '\0') && (*(short *)((int)local_10c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_10c);
          DAT_0150c8c0 = *puVar3;
        }
      }
      local_118 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x24cb8070,&local_114);
        if ((cVar1 != '\0') && (*(short *)((int)local_114 + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_114);
          DAT_0150c8c4 = *puVar3;
        }
      }
      FUN_006a10c0(local_c,0xb237e271,&DAT_015d9834,uVar7,piVar2);
      FUN_006a10c0(local_c,0xf237e2d7,&DAT_015d9764,uVar7,piVar2);
      FUN_006a10c0(local_c,0x5237e2d8,&DAT_015d9a68,uVar7,piVar2);
      local_120 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xd237f426,&local_11c);
        if ((cVar1 != '\0') && (*(short *)((int)local_11c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_11c);
          _DAT_015d9668 = *puVar3;
        }
      }
      local_128 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x32380e2c,&local_124);
        if ((cVar1 != '\0') && (*(short *)((int)local_124 + 0x12) == 1)) {
          puVar3 = FUN_0041e920(local_124);
          DAT_015d966c = *(undefined1 *)puVar3;
        }
      }
      local_130 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x523a8f4c,&local_12c);
        if ((cVar1 != '\0') && (*(short *)((int)local_12c + 0x12) == 10)) {
          puVar3 = FUN_0041ea00(local_12c);
          _DAT_0150c8c8 = *puVar3;
        }
      }
      local_138 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0x36ad4db,&local_134);
        if ((cVar1 != '\0') && (*(short *)((int)local_134 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_134);
          DAT_0150c8cc = *puVar3;
        }
      }
      FUN_006a10c0(local_c,0x36ad587,&DAT_015d992c,uVar7,piVar2);
      local_140 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xbf623956,&local_13c);
        if ((cVar1 != '\0') && (*(short *)((int)local_13c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_13c);
          DAT_0150c8d4 = *puVar3;
        }
      }
      local_148 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c1,&local_144);
        if ((cVar1 != '\0') && (*(short *)((int)local_144 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_144);
          DAT_0150c8e4 = *puVar3;
        }
      }
      local_150 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c0,&local_14c);
        if ((cVar1 != '\0') && (*(short *)((int)local_14c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_14c);
          DAT_0150c8e8 = *puVar3;
        }
      }
      local_158 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c3,&local_154);
        if ((cVar1 != '\0') && (*(short *)((int)local_154 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_154);
          DAT_0150c8ec = *puVar3;
        }
      }
      local_160 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c2,&local_15c);
        if ((cVar1 != '\0') && (*(short *)((int)local_15c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_15c);
          DAT_0150c8f0 = *puVar3;
        }
      }
      local_168 = local_c;
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c5,&local_164);
        if ((cVar1 != '\0') && (*(short *)((int)local_164 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_164);
          DAT_0150c8f4 = *puVar3;
        }
      }
      if (local_c != (int *)0x0) {
        cVar1 = (**(code **)(*local_c + 0x24))((void *)(local_c), 0xa597b8c4,&local_16c);
        if ((cVar1 != '\0') && (*(short *)((int)local_16c + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(local_16c);
          DAT_0150c8f8 = *puVar3;
        }
      }
      FUN_0040cf10(local_c,0xa597b8c7,&DAT_0150c8fc);
      FUN_0040cf10(local_c,0x81275d0a,&DAT_0150c8d0);
      FUN_004af210(local_c,0x32ca0de1,&DAT_0150c8d8);
      DAT_0150c8d8 = DAT_0150c8d8 * 1000;
      FUN_0040cf10(local_c,0x3e7cf53b,(undefined4 *)&DAT_0150c8dc);
      local_10 = 0;
      local_18 = 0;
      uVar5 = FUN_006a08b0(local_c,(int *)0x610d73b,(int)&local_10,&local_18,uVar7);
      if ((uVar5 & 0xff) != 0) {
        FUN_004afc80(&DAT_015d976c,local_10);
        for (local_30 = 0; local_30 < (int)local_10; local_30 = local_30 + 1) {
          *(undefined4 *)(DAT_015d976c + local_30 * 4) = *(undefined4 *)(local_18 + local_30 * 4);
        }
      }
      FUN_004af210(local_c,0x435d996,&DAT_0150c8e0);
      DAT_0150c8e0 = DAT_0150c8e0 * 1000;
      FUN_0040cf10(local_c,0x5c74d18b,&DAT_0150c904);
      uVar5 = FUN_006a0ae0(local_c,(int *)0x53d75041,(int)&local_20,&local_2c,uVar7);
      if ((uVar5 & 0xff) != 0) {
        FUN_004548d0(&DAT_015d96fc,local_20);
        for (local_34 = 0; local_34 < (int)local_20; local_34 = local_34 + 1) {
          puVar3 = (undefined4 *)(local_34 * 0xc + local_2c);
          puVar6 = (undefined4 *)(local_34 * 0xc + DAT_015d96fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      uVar5 = FUN_006a0ae0(local_c,(int *)0xf3d75063,(int)&local_28,&local_14,uVar7);
      if ((uVar5 & 0xff) != 0) {
        FUN_004548d0(&DAT_015d99fc,local_28);
        for (local_38 = 0; local_38 < (int)local_28; local_38 = local_38 + 1) {
          puVar3 = (undefined4 *)(local_38 * 0xc + local_14);
          puVar6 = (undefined4 *)(local_38 * 0xc + DAT_015d99fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      uVar5 = FUN_006a0ae0(local_c,(int *)0x33f6c3c4,(int)&local_1c,&local_24,uVar7);
      if ((uVar5 & 0xff) != 0) {
        FUN_004548d0(&DAT_015d97fc,local_1c);
        for (local_3c = 0; local_3c < (int)local_1c; local_3c = local_3c + 1) {
          puVar3 = (undefined4 *)(local_3c * 0xc + local_24);
          puVar6 = (undefined4 *)(local_3c * 0xc + DAT_015d97fc);
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
    }
    FUN_004a9b10((int *)&local_c);
  }
  return;
}
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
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
#undef DAT_0150c890
#undef DAT_0150c894
#undef DAT_0150c898
#undef DAT_0150c89c
#undef DAT_0150c8a0
#undef DAT_0150c8a4
#undef DAT_0150c8a8
#undef DAT_0150c904
#undef _DAT_0150c8ac
#undef _DAT_0150c8bc
#undef _DAT_0150c8c8
#undef _DAT_0150c900
#undef _DAT_015d9650
#undef _DAT_015d9654
#undef _DAT_015d9658
#undef _DAT_015d965c
#undef _DAT_015d9660
#undef _DAT_015d9664
#undef _DAT_015d9668
#define DAT_0150c890 (*(float *)GIMG(0x150c890))
#define DAT_0150c894 (*(float *)GIMG(0x150c894))
#define DAT_0150c898 (*(float *)GIMG(0x150c898))
#define DAT_0150c89c (*(float *)GIMG(0x150c89c))
#define DAT_0150c8a0 (*(float *)GIMG(0x150c8a0))
#define DAT_0150c8a4 (*(float *)GIMG(0x150c8a4))
#define DAT_0150c8a8 (*(float *)GIMG(0x150c8a8))
#define DAT_0150c904 (*(undefined4 *)GIMG(0x150c904))

// FUN_004d34f0 @ 0x004d34f0 (SporeApp(V2).c:100266)
void FUN_004d34f0(void)
{
  FUN_004d2450('\0');
  return;
}

// FUN_004d5020 @ 0x004d5020 (SporeApp(V2).c:101068) [ci_lift, code_label, dup_call_resolved, frame, regvars, vcall_this]
#undef DAT_0150c904
#undef DAT_015d9780
#undef _DAT_0150c8ac
#define DAT_0150c904 (*(float *)GIMG(0x150c904))
#define DAT_015d9780 (*(undefined4 *)GIMG(0x15d9780))
#define _DAT_0150c8ac (*(undefined4 *)GIMG(0x150c8ac))
uint FUN_004d5020_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x9f0);
  extern uint LAB_004d5549();
  extern uint LAB_004d83a0();
  ushort uVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  undefined4 unaff_EDI;
  undefined4 *puVar11;
  bool bVar12;
  float10 fVar13;
  float fVar14;
  undefined8 uVar15;
#define local_9ec GHIDRA_FVAR(byte, 0x9ec)
#define local_9e8 GHIDRA_FVAR(byte, 0x9e8)
#define local_9e4 GHIDRA_FVAR(byte, 0x9e4)
#define local_9e0 GHIDRA_FVAR(byte, 0x9e0)
#define local_9dc GHIDRA_FVAR(float *, 0x9dc)
#define local_9d8 GHIDRA_FVAR(float *, 0x9d8)
#define local_9d4 GHIDRA_FVAR(float *, 0x9d4)
#define local_9a8 GHIDRA_FVAR(float *, 0x9a8)
#define local_99c GHIDRA_FVAR(float *, 0x99c)
#define local_998 GHIDRA_FVAR(float *, 0x998)
#define local_994 GHIDRA_FVAR(float *, 0x994)
#define local_990 GHIDRA_FVAR(float *, 0x990)
#define local_98c GHIDRA_FVAR(float *, 0x98c)
#define local_988 GHIDRA_FVAR(float *, 0x988)
#define local_984 GHIDRA_FVAR(float *, 0x984)
#define local_980 GHIDRA_FVAR(float *, 0x980)
#define local_97c GHIDRA_FVAR(float *, 0x97c)
#define local_978 GHIDRA_FVAR(float *, 0x978)
#define local_974 GHIDRA_FVAR(float *, 0x974)
#define local_8b0 GHIDRA_FVAR(float *, 0x8b0)
#define local_8ac GHIDRA_FVAR(float *, 0x8ac)
#define local_8a8 GHIDRA_FVAR(float *, 0x8a8)
#define local_8a4 GHIDRA_FVAR(float *, 0x8a4)
#define local_8a0 GHIDRA_FVAR(float *, 0x8a0)
#define local_89c GHIDRA_FVAR(float *, 0x89c)
#define local_898 GHIDRA_FVAR(float *, 0x898)
#define local_894 GHIDRA_FVAR(float *, 0x894)
#define local_890 GHIDRA_FVAR(float *, 0x890)
#define local_88c GHIDRA_FVAR(float *, 0x88c)
#define local_888 GHIDRA_FVAR(float *, 0x888)
#define local_7b8 GHIDRA_FVAR(float *, 0x7b8)
#define local_7b0 GHIDRA_FVAR(uint *, 0x7b0)
#define local_7ac GHIDRA_FVAR(float, 0x7ac)
#define local_7a8 GHIDRA_FVAR(float *, 0x7a8)
#define local_79c GHIDRA_FVAR(int, 0x79c)
#define local_794 GHIDRA_FVAR(ushort *, 0x794)
#define local_790 GHIDRA_FVAR(ushort *, 0x790)
#define local_3c8 GHIDRA_FVAR(short *, 0x3c8)
#define local_3c4 GHIDRA_FVAR(ushort *, 0x3c4)
#define local_364 GHIDRA_FVAR(uint, 0x364)
#define local_360 GHIDRA_FVAR(float, 0x360)
#define local_35c GHIDRA_FVAR(float, 0x35c)
#define local_358 GHIDRA_FVAR(float, 0x358)
#define local_354 GHIDRA_FVAR(float, 0x354)
#define local_350 GHIDRA_FARR(float, [12], 0x350)
#define local_320 GHIDRA_FARR(float, [12], 0x320)
#define local_2f0 GHIDRA_FVAR(uint, 0x2f0)
#define local_2ec GHIDRA_FVAR(float, 0x2ec)
#define local_2e8 GHIDRA_FARR(float, [3], 0x2e8)
#define local_2dc GHIDRA_FVAR(int, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d4 GHIDRA_FVAR(int, 0x2d4)
#define local_2d0 GHIDRA_FARR(float, [3], 0x2d0)
#define local_2c4 GHIDRA_FARR(float, [3], 0x2c4)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FARR(float, [3], 0x2ac)
#define local_2a0 GHIDRA_FARR(float, [3], 0x2a0)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FARR(float, [3], 0x288)
#define local_27c GHIDRA_FARR(float, [3], 0x27c)
#define local_270 GHIDRA_FARR(float, [3], 0x270)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FARR(float, [3], 0x260)
#define local_254 GHIDRA_FARR(float, [3], 0x254)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FARR(float, [3], 0x244)
#define local_238 GHIDRA_FARR(float, [3], 0x238)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FARR(float, [3], 0x228)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FARR(uint, [3], 0x214)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(uint, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int, 0x1f0)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(int, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1c8 GHIDRA_FVAR(int, 0x1c8)
#define local_1c4 GHIDRA_FVAR(int, 0x1c4)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b1 GHIDRA_FVAR(byte, 0x1b1)
#define local_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(int *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int *, 0x19c)
#define local_198 GHIDRA_FVAR(ushort, 0x198)
#define local_196 GHIDRA_FVAR(short, 0x196)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_184 GHIDRA_FARR(float, [9], 0x184)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_145 GHIDRA_FVAR(char, 0x145)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(float *, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float *, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(short *, 0xd0)
#define local_cc GHIDRA_FVAR(ushort *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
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
  
  if (param_1 == 0) {
    uVar6 = in_EAX & 0xffffff00;
  }
  else {
    puVar10 = (undefined4 *)(param_1 + 0x38);
    puVar11 = (undefined4 *)((int)this + 0x4e0);
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    *(int *)((int)this + 0x53c) = *(int *)((int)this + 0x53c) + 1;
    *(undefined4 *)((int)this + 0x58c) = 0;
    *(undefined4 *)((int)this + 0x590) = 0;
    *(undefined4 *)((int)this + 0x594) = 0;
    *(undefined4 *)((int)this + 0x5a0) = 0;
    *(undefined4 *)((int)this + 0x5a4) = 0;
    *(undefined1 *)((int)this + 0x578) = 0;
    *(undefined4 *)((int)this + 0x5bc) = 0;
    *(undefined4 *)((int)this + 0x5b0) = 0;
    *(undefined4 *)((int)this + 0x5b4) = 0;
    *(undefined4 *)((int)this + 0x5b8) = 0;
    *(undefined4 *)((int)this + 0x5c0) = 0;
    *(undefined4 *)((int)this + 0x5c4) = 0;
    *(undefined4 *)((int)this + 0x548) = 0;
    *(undefined4 *)((int)this + 0x54c) = 0;
    *(undefined4 *)((int)this + 0x550) = 0;
    *(undefined4 *)((int)this + 0x63c) = 0;
    *(undefined4 *)((int)this + 0x540) = 0;
    *(undefined4 *)((int)this + 0x640) = 0x41200000;
    *(undefined4 *)((int)this + 0x644) = 0x447a0000;
    *(undefined4 *)((int)this + 0x66c) = 0;
    *(undefined4 *)((int)this + 0x670) = 0;
    *(undefined4 *)((int)this + 0x648) = 0;
    FUN_004238c0((undefined4 *)((int)this + 0x6b8),*(void **)((int)this + 0x6b8),
                 *(ushort **)((int)this + 0x6bc));
    FUN_004e3010(this,*(int *)((int)this + 4),*(uint *)((int)this + 8));
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined1 *)((int)this + 0x80c) = 0;
    *(undefined1 *)((int)this + 0x80d) = 0;
    FUN_004769b0((undefined4 *)((int)this + 0x810),*(void **)((int)this + 0x810),
                 *(void **)((int)this + 0x814));
    FUN_004769b0((undefined4 *)((int)this + 0x878),*(void **)((int)this + 0x878),
                 *(void **)((int)this + 0x87c));
    FUN_004769b0((undefined4 *)((int)this + 0x8e0),*(void **)((int)this + 0x8e0),
                 *(void **)((int)this + 0x8e4));
    FUN_004769b0((undefined4 *)((int)this + 0x948),*(void **)((int)this + 0x948),
                 *(void **)((int)this + 0x94c));
    FUN_004769b0((undefined4 *)((int)this + 0x9b0),*(void **)((int)this + 0x9b0),
                 *(void **)((int)this + 0x9b4));
    *(undefined4 *)((int)this + 0x57c) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)((int)this + 0x580) = 0xfffffffe;
    *(undefined4 *)((int)this + 0x584) = 0xffffffff;
    if (*(int *)((int)this + 0x504) != 0) {
      local_c4 = *(undefined4 *)((int)this + 0x504);
      local_bc = *(undefined4 *)((int)this + 0x50c);
      local_c0 = 0x30bdee3;
      local_b8 = (int *)0x0;
      piVar3 = (int *)FUN_0067dcd0();
      piVar5 = local_b8;
      if (local_b8 != (int *)0x0) {
        local_b8 = (int *)0x0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_c4,&local_b8,0,0,0,0);
      if ((cVar2 != '\0') && (local_c8 = FUN_00421f60((int *)&local_b8), local_c8 != 0)) {
        local_cc = (ushort *)FUN_00414e10(local_c8);
        local_d0 = (short *)FUN_005508c0(local_c8);
        local_790 = &DAT_013ec468;
        local_794 = local_cc;
        do {
          uVar1 = *local_794;
          bVar12 = uVar1 < *local_790;
          if (uVar1 != *local_790) {
LAB_004d5549: ;
            local_79c = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_004d5554;
          }
          if (uVar1 == 0) break;
          uVar1 = local_794[1];
          bVar12 = uVar1 < local_790[1];
          if (uVar1 != local_790[1]) goto LAB_004d5549;
          local_794 = local_794 + 2;
          local_790 = local_790 + 2;
        } while (uVar1 != 0);
        local_79c = 0;
LAB_004d5554: ;
        if (local_79c != 0) {
          for (local_3c4 = local_cc; *local_3c4 != 0; local_3c4 = local_3c4 + 1) {
          }
          FUN_00423650((void *)((int)this + 0x51c),local_cc,
                       local_cc + ((int)local_3c4 - (int)local_cc >> 1));
        }
        for (local_3c8 = local_d0; *local_3c8 != 0; local_3c8 = local_3c8 + 1) {
        }
        FUN_00423650((void *)((int)this + 0x52c),local_d0,
                     local_d0 + ((int)local_3c8 - (int)local_d0 >> 1));
        uVar15 = SP_Pollen_PollinatorAssetMetadata_GetAuthorServerID(local_c8);
        *(undefined8 *)((int)this + 0x580) = uVar15;
      }
      if (local_b8 != (int *)0x0) {
        (**(code **)(*local_b8 + 4))((void *)(local_b8));
      }
    }
    local_b4 = 0x2166464;
    local_b0 = 0x3a289ac;
    local_94 = 0x6838638;
    local_80 = 0.0;
    local_90 = 0.0;
    local_48 = 0.0;
    local_20 = 3.4028235e+38;
    local_1c = 3.4028235e+38;
    local_18 = 3.4028235e+38;
    pfVar4 = (float *)FUN_00422020(local_214,(uint *)&local_20);
    local_70 = *pfVar4;
    local_6c = pfVar4[1];
    local_68 = pfVar4[2];
    local_d8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
    local_d4 = local_d8;
    for (local_dc = 0; local_dc < local_d8; local_dc = local_dc + 1) {
      local_140 = local_dc * 0x8c + *(int *)(param_1 + 0x98);
      piVar5 = (int *)FUN_00401010();
      local_fc = (int *)(**(code **)(*piVar5 + 0x58))
                                  ((void *)(piVar5), *(undefined4 *)(local_140 + 0x88),
                                   *(undefined4 *)(local_140 + 0x84));
      local_f8 = 1.0;
      if (local_fc == (int *)0x0) {
LAB_004d59fe: ;
        local_12c = (float *)(local_140 + 0x54);
        local_21c = *(float *)(local_140 + 0x2c) * local_f8;
        pfVar4 = FUN_0041dca0(local_228,(float *)(local_140 + 0x14),&local_21c);
        local_ec = *pfVar4;
        local_e8 = pfVar4[1];
        local_e4 = pfVar4[2];
        local_22c = *(float *)(local_140 + 0x2c) * local_f8;
        pfVar4 = FUN_0041dca0(local_238,(float *)(local_140 + 0x20),&local_22c);
        local_124 = *pfVar4;
        local_120 = pfVar4[1];
        local_11c = pfVar4[2];
        local_f4 = (float *)(local_140 + 0x30);
        local_248 = 0.5;
        pfVar4 = FUN_0041db10(local_244,&local_124,&local_ec);
        pfVar4 = FUN_0041de40(local_254,&local_248,pfVar4);
        local_118 = *pfVar4;
        local_114 = pfVar4[1];
        local_110 = pfVar4[2];
        local_264 = 0.5;
        pfVar4 = local_f4;
        pfVar7 = FUN_0041dc10(local_260,&local_124,&local_ec);
        pfVar7 = FUN_0041de40(local_270,&local_264,pfVar7);
        pfVar4 = _Unchecked_idl0_T(local_27c,pfVar7,pfVar4);
        pfVar4 = FUN_0041dc10(local_288,local_12c,pfVar4);
        local_13c = *pfVar4;
        local_138 = pfVar4[1];
        local_134 = pfVar4[2];
        fVar13 = FUN_0040ae50();
        local_10c = (float)fVar13;
        local_108 = local_10c;
        local_104 = local_10c;
        local_f0 = local_10c;
        pfVar4 = FUN_0041db10(local_2a0,&local_13c,&local_10c);
        local_294 = *pfVar4;
        local_290 = pfVar4[1];
        local_28c = pfVar4[2];
        pfVar4 = FUN_0041c0c0(local_2ac,&local_20,&local_294);
        local_20 = *pfVar4;
        local_1c = pfVar4[1];
        local_18 = pfVar4[2];
        pfVar4 = FUN_0041dc10(local_2c4,&local_13c,&local_10c);
        local_2b8 = *pfVar4;
        local_2b4 = pfVar4[1];
        local_2b0 = pfVar4[2];
        pfVar4 = FUN_0041bfb0(local_2d0,&local_70,&local_2b8);
        local_70 = *pfVar4;
        local_6c = pfVar4[1];
        local_68 = pfVar4[2];
        local_128 = local_118 * 8.0 * local_114 * local_110;
        local_48 = local_48 + local_128;
        local_e0 = (uint)*(byte *)(local_140 + 0x10);
        local_100 = *(int *)(param_1 + 0xac) + (uint)*(ushort *)(local_140 + 0xc) * 4;
        local_130 = (uint)*(ushort *)(local_140 + 0xc) + *(int *)(param_1 + 0xc0);
        for (local_154 = 0; local_154 < (int)local_e0; local_154 = local_154 + 1) {
          local_158 = *(uint *)(local_100 + local_154 * 4);
          local_160 = (uint)*(byte *)(local_130 + local_154);
          if (local_160 != 0) {
            local_15c = (int *)FUN_004e0400(this,&local_158);
            *local_15c = *local_15c + 1;
            local_15c[1] = local_15c[1] + local_160;
            local_7b0 = (uint *)(local_15c + 2);
            if (*local_7b0 < local_160) {
              local_7b0 = &local_160;
            }
            local_15c[2] = *local_7b0;
            local_15c[3] = (int)((float)local_15c[3] + *(float *)(local_140 + 0x6c));
            local_15c[4] = (int)((float)local_15c[4] + local_128);
            if (local_158 < 0x74756f6e) {
              if (local_158 == 0x74756f6d) {
                local_2d8 = local_dc;
                push_back_0173a0((void *)((int)this + 0x878),&local_2d8);
              }
              else if (local_158 == 0x70737267) {
                local_2dc = local_dc;
                push_back_0173a0((void *)((int)this + 0x8e0),&local_2dc);
              }
              else if ((local_158 == 0x746f6f66) && (*(int *)((int)this + 0x6d0) == 0)) {
                *(undefined4 *)((int)this + 0x6d0) = *(undefined4 *)(local_140 + 0x80);
              }
            }
            else if (local_158 == 0x74757266) {
              local_2d4 = local_dc;
              push_back_0173a0((void *)((int)this + 0x810),&local_2d4);
              FUN_00409930(&local_198);
              local_194 = local_13c;
              local_190 = local_138;
              local_18c = local_134;
              pfVar4 = local_f4;
              pfVar7 = local_184;
              for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
                *pfVar7 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                pfVar7 = pfVar7 + 1;
              }
              local_198 = local_198 | 6;
              local_196 = local_196 + 2;
              FUN_0041e460((void *)((int)this + 0x6b8),&local_198);
            }
          }
        }
      }
      else {
        if ((*(short *)(local_140 + 6) == -1) || (local_dc < *(short *)(local_140 + 6))) {
          local_14c = FUN_004e1c30(local_fc,0x2166464,0);
          *(int *)((int)this + 0x540) = *(int *)((int)this + 0x540) + local_14c;
        }
        local_145 = '\0';
        uVar6 = FUN_00407190(local_fc,0x40fb917,&local_145);
        if (((uVar6 & 0xff) == 0) || (local_145 == '\0')) {
          if (*(char *)((int)this + 0x578) == '\0') {
            local_150 = 0xd8800eb;
            FUN_00407190(local_fc,0xd8800eb,(undefined1 *)((int)this + 0x578));
          }
          local_144 = 0;
          uVar6 = FUN_00410370(local_fc,0x3a289ac,&local_144);
          if ((uVar6 & 0xff) != 0) {
            local_218 = (float)local_144;
            local_7a8 = (float *)((int)this + 0x5c0);
            if (*local_7a8 <= local_218 && local_218 != *local_7a8) {
              local_7a8 = &local_218;
            }
            *(float *)((int)this + 0x5c0) = *local_7a8;
            if (local_144 < 1) {
              local_7ac = 0.0;
            }
            else {
              local_7ac = 1.0;
            }
            local_80 = local_80 + local_7ac;
            local_90 = (float)local_144 + local_90;
          }
          fVar13 = FUN_004e1c70(local_fc,0x6838638,1.0);
          local_f8 = (float)fVar13;
          goto LAB_004d59fe;
        }
      }
    }
    FUN_0050d4e0((void *)((int)this + 0x948),(uint *)((int)this + 0x878));
    FUN_0050d4e0((void *)((int)this + 0x9b0),(uint *)((int)this + 0x8e0));
    pfVar4 = FUN_0041db10(local_2e8,&local_70,&local_20);
    *(float *)((int)this + 0x554) = *pfVar4;
    *(float *)((int)this + 0x558) = pfVar4[1];
    *(float *)((int)this + 0x55c) = pfVar4[2];
    *(float *)((int)this + 0x560) = local_20;
    *(float *)((int)this + 0x564) = local_1c;
    *(float *)((int)this + 0x568) = local_18;
    local_2ec = 1.0;
    if (1.0 <= local_80) {
      local_7b8 = &local_80;
    }
    else {
      local_7b8 = &local_2ec;
    }
    *(float *)((int)this + 0x5c4) = local_90 / *local_7b8;
    *(float *)((int)this + 0x574) = DAT_0150c904 * local_48;
    iVar9 = FUN_004d3640(this);
    *(float *)((int)this + 0x58c) = (float)iVar9;
    iVar9 = FUN_004d3640(this);
    *(float *)((int)this + 0x590) = (float)iVar9;
    iVar9 = FUN_004d3640(this);
    *(float *)((int)this + 0x594) = (float)iVar9;
    iVar9 = FUN_004d3640(this);
    *(float *)((int)this + 0x598) = (float)iVar9;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x610) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x600) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x614) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x618) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x61c) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x628) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x62c) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x630) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x634) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x638) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5f4) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5fc) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x608) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x60c) = uVar8;
    local_2f0 = 0x6e61656d;
    iVar9 = FUN_004e0400(this,&local_2f0);
    *(float *)((int)this + 0x5bc) = (float)*(uint *)(iVar9 + 4);
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5d4) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5dc) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5d8) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5e0) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5e4) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5e8) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5ec) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x5f0) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x64c) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x678) = uVar8;
    if (*(int *)((int)this + 0x64c) != 0) {
      *(undefined4 *)((int)this + 0x678) = 0;
    }
    if ((*(int *)((int)this + 0x64c) != 0) || (*(int *)((int)this + 0x678) != 0)) {
      *(undefined4 *)((int)this + 0x5d8) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x650) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x67c) = uVar8;
    if (*(int *)((int)this + 0x650) != 0) {
      *(undefined4 *)((int)this + 0x67c) = 0;
    }
    if ((*(int *)((int)this + 0x650) != 0) || (*(int *)((int)this + 0x67c) != 0)) {
      *(undefined4 *)((int)this + 0x5d4) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x658) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x680) = uVar8;
    if (*(int *)((int)this + 0x658) != 0) {
      *(undefined4 *)((int)this + 0x680) = 0;
    }
    if ((*(int *)((int)this + 0x658) != 0) || (*(int *)((int)this + 0x680) != 0)) {
      *(undefined4 *)((int)this + 0x5e0) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x65c) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x674) = uVar8;
    if (*(int *)((int)this + 0x65c) != 0) {
      *(undefined4 *)((int)this + 0x674) = 0;
    }
    if ((*(int *)((int)this + 0x65c) != 0) || (*(int *)((int)this + 0x674) != 0)) {
      *(undefined4 *)((int)this + 0x5dc) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x654) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x68c) = uVar8;
    if (*(int *)((int)this + 0x654) != 0) {
      *(undefined4 *)((int)this + 0x68c) = 0;
    }
    if ((*(int *)((int)this + 0x68c) != 0) || (*(int *)((int)this + 0x654) != 0)) {
      *(undefined4 *)((int)this + 0x5ec) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x684) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x6a8) = uVar8;
    if (*(int *)((int)this + 0x6a8) != 0) {
      *(undefined4 *)((int)this + 0x684) = 0;
    }
    if ((*(int *)((int)this + 0x6a8) != 0) || (*(int *)((int)this + 0x684) != 0)) {
      *(undefined4 *)((int)this + 0x5e8) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x688) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x6a4) = uVar8;
    if (*(int *)((int)this + 0x6a4) != 0) {
      *(undefined4 *)((int)this + 0x688) = 0;
    }
    if ((*(int *)((int)this + 0x6a4) != 0) || (*(int *)((int)this + 0x688) != 0)) {
      *(undefined4 *)((int)this + 0x5e4) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x690) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x6ac) = uVar8;
    if (*(int *)((int)this + 0x6ac) != 0) {
      *(undefined4 *)((int)this + 0x690) = 0;
    }
    if ((*(int *)((int)this + 0x6ac) != 0) || (*(int *)((int)this + 0x690) != 0)) {
      *(undefined4 *)((int)this + 0x5f0) = 0;
    }
    local_14 = 1.0;
    local_50 = 1.0;
    local_ac = 1.0;
    local_60 = 1.0;
    local_3c = 1.0;
    local_38 = 1.0;
    local_28 = 1.0;
    local_a8 = 1.0;
    local_88 = 1.0;
    local_84 = 1.0;
    local_10 = 1.0;
    local_34 = 1.0;
    local_30 = 1.0;
    local_7c = 1.0;
    local_a4 = 1.0;
    local_2c = 1.0;
    local_a0 = 1.0;
    local_c = 1.0;
    local_44 = 1.0;
    local_8 = 1.0;
    local_5c = 1.0;
    local_64 = 1.0;
    local_4c = 1.0;
    local_9c = 1.0;
    for (local_19c = DAT_015d9780; local_19c != DAT_015d9784; local_19c = local_19c + 1) {
      local_1a0 = *local_19c;
      switch(*(undefined4 *)(local_1a0 + 8)) {
      case 0x1e: ;
        local_14 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x1f: ;
        local_ac = *(float *)(local_1a0 + 0x110);
        break;
      case 0x20: ;
        local_50 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x21: ;
        local_60 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x22: ;
        local_7c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x23: ;
        local_2c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x24: ;
        local_a4 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x25: ;
        local_30 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x3d: ;
        local_3c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x3e: ;
        local_38 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x40: ;
        local_a0 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x41: ;
        local_28 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x42: ;
        local_a8 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x48: ;
        local_88 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x49: ;
        local_84 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4a: ;
        local_10 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4b: ;
        local_34 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4c: ;
        local_c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4d: ;
        local_44 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4e: ;
        local_8 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x4f: ;
        local_5c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x54: ;
        local_64 = *(float *)(local_1a0 + 0x110);
        break;
      case 0x55: ;
        local_4c = *(float *)(local_1a0 + 0x110);
        break;
      case 0x56: ;
        local_9c = *(float *)(local_1a0 + 0x110);
      }
    }
    *(float *)((int)this + 0x5b0) =
         (float)*(uint *)((int)this + 0x680) * local_34 +
         (float)*(uint *)((int)this + 0x67c) * local_10 +
         (float)*(uint *)((int)this + 0x678) * local_84 +
         (float)*(uint *)((int)this + 0x674) * local_88 +
         (float)*(uint *)((int)this + 0x65c) * local_a8 +
         (float)*(uint *)((int)this + 0x658) * local_28 +
         (float)*(uint *)((int)this + 0x650) * local_38 +
         (float)*(uint *)((int)this + 0x64c) * local_3c +
         (float)*(uint *)((int)this + 0x5e0) * local_60 +
         (float)*(uint *)((int)this + 0x5d8) * local_ac +
         (float)*(uint *)((int)this + 0x5dc) * local_50 +
         (float)*(uint *)((int)this + 0x5d4) * local_14;
    local_320[0xb] = (float)*(uint *)((int)this + 0x680) * local_34;
    local_320[10] = (float)*(uint *)((int)this + 0x67c) * local_10;
    local_320[9] = (float)*(uint *)((int)this + 0x678) * local_84;
    local_320[8] = (float)*(uint *)((int)this + 0x674) * local_88;
    local_320[7] = (float)*(uint *)((int)this + 0x65c) * local_a8;
    local_320[6] = (float)*(uint *)((int)this + 0x658) * local_28;
    local_320[5] = (float)*(uint *)((int)this + 0x650) * local_38;
    local_320[4] = (float)*(uint *)((int)this + 0x64c) * local_3c;
    local_320[3] = (float)*(uint *)((int)this + 0x5e0) * local_60;
    local_320[2] = (float)*(uint *)((int)this + 0x5d8) * local_ac;
    local_320[1] = (float)*(uint *)((int)this + 0x5dc) * local_50;
    local_320[0] = (float)*(uint *)((int)this + 0x5d4) * local_14;
    if (local_320[0xb] <= local_320[10]) {
      local_888 = local_320 + 10;
    }
    else {
      local_888 = local_320 + 0xb;
    }
    if (*local_888 <= local_320[9]) {
      local_88c = local_320 + 9;
    }
    else {
      local_88c = local_888;
    }
    if (*local_88c <= local_320[8]) {
      local_890 = local_320 + 8;
    }
    else {
      local_890 = local_88c;
    }
    if (*local_890 <= local_320[7]) {
      local_894 = local_320 + 7;
    }
    else {
      local_894 = local_890;
    }
    if (*local_894 <= local_320[6]) {
      local_898 = local_320 + 6;
    }
    else {
      local_898 = local_894;
    }
    if (*local_898 <= local_320[5]) {
      local_89c = local_320 + 5;
    }
    else {
      local_89c = local_898;
    }
    if (*local_89c <= local_320[4]) {
      local_8a0 = local_320 + 4;
    }
    else {
      local_8a0 = local_89c;
    }
    if (*local_8a0 <= local_320[3]) {
      local_8a4 = local_320 + 3;
    }
    else {
      local_8a4 = local_8a0;
    }
    if (*local_8a4 <= local_320[2]) {
      local_8a8 = local_320 + 2;
    }
    else {
      local_8a8 = local_8a4;
    }
    if (*local_8a8 <= local_320[1]) {
      local_8ac = local_320 + 1;
    }
    else {
      local_8ac = local_8a8;
    }
    if (*local_8ac <= local_320[0]) {
      local_8b0 = local_320;
    }
    else {
      local_8b0 = local_8ac;
    }
    *(float *)((int)this + 0x5b4) = *local_8b0;
    *(float *)((int)this + 0x5ac) =
         (float)*(uint *)((int)this + 0x6ac) * local_9c +
         (float)*(uint *)((int)this + 0x6a8) * local_4c +
         (float)*(uint *)((int)this + 0x6a4) * local_64 +
         (float)*(uint *)((int)this + 0x690) * local_5c +
         (float)*(uint *)((int)this + 0x68c) * local_8 +
         (float)*(uint *)((int)this + 0x688) * local_44 +
         (float)*(uint *)((int)this + 0x684) * local_c +
         (float)*(uint *)((int)this + 0x654) * local_a0 +
         (float)*(uint *)((int)this + 0x5f0) * local_2c +
         (float)*(uint *)((int)this + 0x5ec) * local_a4 +
         (float)*(uint *)((int)this + 0x5e8) * local_7c +
         (float)*(uint *)((int)this + 0x5e4) * local_30;
    local_350[0xb] = (float)*(uint *)((int)this + 0x6ac) * local_9c;
    local_350[10] = (float)*(uint *)((int)this + 0x6a8) * local_4c;
    local_350[9] = (float)*(uint *)((int)this + 0x6a4) * local_64;
    local_350[8] = (float)*(uint *)((int)this + 0x690) * local_5c;
    local_350[7] = (float)*(uint *)((int)this + 0x68c) * local_8;
    local_350[6] = (float)*(uint *)((int)this + 0x688) * local_44;
    local_350[5] = (float)*(uint *)((int)this + 0x684) * local_c;
    local_350[4] = (float)*(uint *)((int)this + 0x654) * local_a0;
    local_350[3] = (float)*(uint *)((int)this + 0x5f0) * local_2c;
    local_350[2] = (float)*(uint *)((int)this + 0x5ec) * local_a4;
    local_350[1] = (float)*(uint *)((int)this + 0x5e8) * local_7c;
    local_350[0] = (float)*(uint *)((int)this + 0x5e4) * local_30;
    if (local_350[0xb] <= local_350[10]) {
      local_974 = local_350 + 10;
    }
    else {
      local_974 = local_350 + 0xb;
    }
    if (*local_974 <= local_350[9]) {
      local_978 = local_350 + 9;
    }
    else {
      local_978 = local_974;
    }
    if (*local_978 <= local_350[8]) {
      local_97c = local_350 + 8;
    }
    else {
      local_97c = local_978;
    }
    if (*local_97c <= local_350[7]) {
      local_980 = local_350 + 7;
    }
    else {
      local_980 = local_97c;
    }
    if (*local_980 <= local_350[6]) {
      local_984 = local_350 + 6;
    }
    else {
      local_984 = local_980;
    }
    if (*local_984 <= local_350[5]) {
      local_988 = local_350 + 5;
    }
    else {
      local_988 = local_984;
    }
    if (*local_988 <= local_350[4]) {
      local_98c = local_350 + 4;
    }
    else {
      local_98c = local_988;
    }
    if (*local_98c <= local_350[3]) {
      local_990 = local_350 + 3;
    }
    else {
      local_990 = local_98c;
    }
    if (*local_990 <= local_350[2]) {
      local_994 = local_350 + 2;
    }
    else {
      local_994 = local_990;
    }
    if (*local_994 <= local_350[1]) {
      local_998 = local_350 + 1;
    }
    else {
      local_998 = local_994;
    }
    if (*local_998 <= local_350[0]) {
      local_99c = local_350;
    }
    else {
      local_99c = local_998;
    }
    *(float *)((int)this + 0x5b8) = *local_99c;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x660) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x664) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x668) = uVar8;
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x648) = uVar8;
    iVar9 = FUN_004d3570(this);
    *(float *)((int)this + 0x66c) = (float)iVar9 + *(float *)((int)this + 0x66c);
    iVar9 = FUN_004d3570(this);
    *(int *)((int)this + 0x670) = iVar9 * 100 + *(int *)((int)this + 0x670);
    iVar9 = FUN_004d3570(this);
    *(float *)((int)this + 0x644) = (float)(iVar9 * 500) + *(float *)((int)this + 0x644);
    iVar9 = FUN_004d3570(this);
    *(float *)((int)this + 0x640) = (float)(iVar9 * 5) + *(float *)((int)this + 0x640);
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x694) = uVar8;
    if (*(int *)((int)this + 0x694) != 0) {
      *(undefined4 *)((int)this + 0x614) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x698) = uVar8;
    if (*(int *)((int)this + 0x698) != 0) {
      *(undefined4 *)((int)this + 0x61c) = *(undefined4 *)((int)this + 0x698);
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x69c) = uVar8;
    if (*(int *)((int)this + 0x69c) != 0) {
      *(undefined4 *)((int)this + 0x5f4) = 0;
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x6a0) = uVar8;
    if (*(int *)((int)this + 0x6a0) != 0) {
      *(undefined4 *)((int)this + 0x610) = *(undefined4 *)((int)this + 0x6a0);
    }
    uVar8 = FUN_004d35d0(this);
    *(undefined4 *)((int)this + 0x604) = uVar8;
    local_354 = (float)*(uint *)((int)this + 0x604) * _DAT_0150c8ac;
    if (local_354 <= DAT_0150c8b0) {
      local_9a8 = &local_354;
    }
    else {
      local_9a8 = &DAT_0150c8b0;
    }
    *(float *)((int)this + 0x56c) = *local_9a8;
    *(float *)((int)this + 0x56c) =
         (float)*(uint *)((int)this + 0x630) * _DAT_0150c8ac + *(float *)((int)this + 0x56c);
    *(float *)((int)this + 0x56c) =
         (float)*(uint *)((int)this + 0x670) + *(float *)((int)this + 0x56c);
    local_78 = (uint *)FUN_004d36a0(this);
    local_98 = FUN_004d36a0(this);
    local_40 = (uint *)FUN_004d36a0(this);
    local_58 = FUN_004d36a0(this);
    *(float *)((int)this + 0x59c) = (float)*local_78;
    *(float *)((int)this + 0x5a0) = (float)local_40[1];
    *(float *)((int)this + 0x5a4) = (float)*local_40;
    local_358 = 1.0;
    local_9d4 = (float *)((int)this + 0x59c);
    if (*local_9d4 <= 1.0 && *local_9d4 != 1.0) {
      local_9d4 = &local_358;
    }
    local_24 = (float)local_78[3] / *local_9d4;
    local_35c = 1.0;
    local_9d8 = (float *)((int)this + 0x58c);
    if (*local_9d8 <= 1.0 && *local_9d8 != 1.0) {
      local_9d8 = &local_35c;
    }
    local_8c = *(float *)(local_98 + 0xc) / *local_9d8;
    local_360 = 1.0;
    local_9dc = (float *)((int)this + 0x590);
    if (*local_9dc <= 1.0 && *local_9dc != 1.0) {
      local_9dc = &local_360;
    }
    local_54 = *(float *)(local_58 + 0xc) / *local_9dc;
    fVar13 = FUN_004d3500(*(undefined4 *)((int)this + 0x574),*(undefined4 *)((int)this + 0x5a4),
                          *(float *)((int)this + 0x5a0),*(undefined4 *)((int)this + 0x59c),local_24,
                          local_8c,local_54);
    fVar14 = (float)fVar13;
    if ((float)fVar13 <= 0.0) {
      fVar14 = 0.0;
    }
    if (100.0 <= fVar14) {
      fVar14 = 100.0;
    }
    *(float *)((int)this + 0x5a8) = fVar14;
    FUN_004247f0((undefined4 *)((int)this + 0x6d4),*(int **)((int)this + 0x6d4),
                 *(int **)((int)this + 0x6d8));
    FUN_004247f0((undefined4 *)((int)this + 0x73c),*(int **)((int)this + 0x73c),
                 *(int **)((int)this + 0x740));
    local_1a4 = PropertyManager();
    for (local_1a8 = DAT_015d9780; local_1a8 != DAT_015d9784; local_1a8 = local_1a8 + 1) {
      local_1ac = (undefined4 *)*local_1a8;
      local_1b0 = (int *)local_1ac[0x4c];
      cVar2 = (**(code **)(*local_1b0 + 0x1c))((void *)(local_1b0), 0x90f4b6b5);
      if (cVar2 == '\0') {
        local_1b1 = 1;
        local_1b8 = 0;
        local_1bc = 0;
        uVar6 = FUN_006a0840(local_1b0,(int *)0x7352141,(int)&local_1b8,&local_1bc,unaff_EDI);
        if (((uVar6 & 0xff) != 0) && (0 < local_1b8)) {
          local_1c0 = 0;
          while( true ) {
            if ((local_1b1 == 0) || (local_1b8 <= local_1c0)) goto LAB_004d83a0;
            iVar9 = FUN_004d35d0(this);
            if (iVar9 != 0) break;
            local_1c0 = local_1c0 + 1;
          }
          local_1b1 = 0;
        }
LAB_004d83a0: ;
        if (local_1b1 != 0) {
          local_1c4 = 0;
          local_1c8 = 0;
          uVar6 = FUN_006a0840(local_1b0,(int *)0x4052a6b,(int)&local_1c4,&local_1c8,unaff_EDI);
          if (((uVar6 & 0xff) != 0) && (0 < local_1c4)) {
            local_1d8 = 0;
            local_1cc = 0;
            FUN_006a0920(local_1b0,(int *)0x4052a86,(int)&local_1d8,&local_1cc,unaff_EDI);
            local_1e8 = 0;
            local_1e4 = 0;
            FUN_006a0920(local_1b0,(int *)0x4052b30,(int)&local_1e8,&local_1e4,unaff_EDI);
            uVar6 = FUN_006a10c0(local_1b0,0x4ac8d53,&local_1e0,unaff_EDI,unaff_ESI);
            if ((uVar6 & 0xff) != 0) {
              if ((*(float *)((int)this + 0x5b0) < local_1e0) ||
                 (fStack_1dc < *(float *)((int)this + 0x5b0))) {
                local_9e0 = 0;
              }
              else {
                local_9e0 = 1;
              }
              local_1b1 = local_1b1 & local_9e0;
            }
            uVar6 = FUN_006a10c0(local_1b0,0x4ac8d56,&local_1d4,unaff_EDI,unaff_ESI);
            if ((uVar6 & 0xff) != 0) {
              if ((*(float *)((int)this + 0x5ac) < local_1d4) ||
                 (fStack_1d0 < *(float *)((int)this + 0x5ac))) {
                local_9e4 = 0;
              }
              else {
                local_9e4 = 1;
              }
              local_1b1 = local_1b1 & local_9e4;
            }
            for (local_1ec = 0; (local_1b1 != 0 && (local_1ec < local_1c4));
                local_1ec = local_1ec + 1) {
              local_1f0 = FUN_004e0400(this,(uint *)(local_1c8 + local_1ec * 4));
              if (local_1ec < local_1d8) {
                local_1f8 = (uint)ROUND(*(float *)(local_1cc + local_1ec * 8));
                local_1f4 = (uint)ROUND(*(float *)(local_1cc + local_1ec * 8 + 4));
                if ((*(uint *)(local_1f0 + 8) < local_1f8) || (local_1f4 < *(uint *)(local_1f0 + 8))
                   ) {
                  local_9e8 = 0;
                }
                else {
                  local_9e8 = 1;
                }
                local_1b1 = local_1b1 & local_9e8;
              }
              if (local_1ec < local_1e8) {
                local_200 = (uint)ROUND(*(float *)(local_1e4 + local_1ec * 8));
                local_204 = (uint)ROUND(*(float *)(local_1e4 + local_1ec * 8 + 4));
                local_1fc = *(uint *)(local_1f0 + 4);
                if ((local_1fc < local_200) || (local_204 < local_1fc)) {
                  local_9ec = 0;
                }
                else {
                  local_9ec = 1;
                }
                local_1b1 = local_1b1 & local_9ec;
              }
            }
            if ((local_1b1 != 0) &&
               (uVar6 = FUN_004d90a0(this,(int)local_1ac,local_1b0), (uVar6 & 0xff) != 0)) {
              FUN_004e01d0(this,local_1ac);
            }
          }
        }
      }
      else {
        uVar6 = FUN_004d90a0(this,(int)local_1ac,local_1b0);
        if ((uVar6 & 0xff) != 0) {
          FUN_004e01d0(this,local_1ac);
        }
      }
    }
    FUN_004d4ad0((int)this);
    FUN_004769b0((undefined4 *)((int)this + 0x7a4),*(void **)((int)this + 0x7a4),
                 *(void **)((int)this + 0x7a8));
    local_74 = *(int *)((int)this + 0x6d8) - *(int *)((int)this + 0x6d4) >> 2;
    for (local_208 = 0; local_208 < local_74; local_208 = local_208 + 1) {
      if (((((*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x25) ||
            (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x22)) ||
           (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x24)) ||
          ((((*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x23 ||
             (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x40)) ||
            ((*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x4c ||
             ((*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x4d ||
              (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x4e)))))) ||
           (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x4f)))) ||
         (((*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x54 ||
           (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x55)) ||
          (*(int *)(*(int *)(*(int *)((int)this + 0x6d4) + local_208 * 4) + 8) == 0x56)))) {
        local_364 = local_208;
        push_back_0173a0((void *)((int)this + 0x7a4),&local_364);
      }
    }
    uVar6 = CONCAT31((int3)(local_208 >> 8),1);
  }
  return uVar6;
}
#undef local_9ec
#undef local_9e8
#undef local_9e4
#undef local_9e0
#undef local_9dc
#undef local_9d8
#undef local_9d4
#undef local_9a8
#undef local_99c
#undef local_998
#undef local_994
#undef local_990
#undef local_98c
#undef local_988
#undef local_984
#undef local_980
#undef local_97c
#undef local_978
#undef local_974
#undef local_8b0
#undef local_8ac
#undef local_8a8
#undef local_8a4
#undef local_8a0
#undef local_89c
#undef local_898
#undef local_894
#undef local_890
#undef local_88c
#undef local_888
#undef local_7b8
#undef local_7b0
#undef local_7ac
#undef local_7a8
#undef local_79c
#undef local_794
#undef local_790
#undef local_3c8
#undef local_3c4
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_320
#undef local_2f0
#undef local_2ec
#undef local_2e8
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2c4
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a0
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_27c
#undef local_270
#undef local_264
#undef local_260
#undef local_254
#undef local_248
#undef local_244
#undef local_238
#undef local_22c
#undef local_228
#undef local_21c
#undef local_218
#undef local_214
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef fStack_1dc
#undef local_1d8
#undef local_1d4
#undef fStack_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b1
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_196
#undef local_194
#undef local_190
#undef local_18c
#undef local_184
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_145
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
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
#undef DAT_0150c904
#undef DAT_015d9780
#undef _DAT_0150c8ac
#define DAT_0150c904 (*(undefined4 *)GIMG(0x150c904))
#define DAT_015d9780 (*(int * *)GIMG(0x15d9780))

// FUN_004d9030 @ 0x004d9030 (SporeApp(V2).c:102324) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004d9030_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_004d8f10(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004d90a0 @ 0x004d90a0 (SporeApp(V2).c:102350) [frame, vcall_this]
undefined4 FUN_004d90a0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  char cVar2;
  float *pfVar3;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_24 GHIDRA_FARR(undefined4 *, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4 *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((param_2 == (int *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x2cc9739,&local_14), cVar2 == '\0')) {
    local_8 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_004e4230(local_14);
    local_8 = *pfVar3;
  }
  *(float *)((int)this + 0x548) = *(float *)((int)this + 0x548) + local_8;
  if ((param_2 == (int *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x2cc974a,local_1c), cVar2 == '\0')) {
    local_c = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_004e4230(local_1c[0]);
    local_c = *pfVar3;
  }
  *(float *)((int)this + 0x54c) = *(float *)((int)this + 0x54c) + local_c;
  if ((param_2 == (int *)0x0) ||
     (cVar2 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x2cccf5c,local_24), cVar2 == '\0')) {
    local_10 = 0.0;
  }
  else {
    pfVar3 = (float *)FUN_004e4230(local_24[0]);
    local_10 = *pfVar3;
  }
  *(float *)((int)this + 0x550) = *(float *)((int)this + 0x550) + local_10;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0x27) {
    if (iVar1 == 0x2c) {
      *(undefined4 *)((int)this + 0x63c) = *(undefined4 *)(param_1 + 0x3c);
      goto LAB_004d929d;
    }
    if (iVar1 != 0x50) goto LAB_004d929d;
  }
  local_40 = (undefined4)(longlong)ROUND(*(float *)(param_1 + 0xa0) * 1000.0);
  *(undefined4 *)((int)this + 0x5c8) = local_40;
  if (*(float *)(param_1 + 0xa4) <= 0.0) {
    local_44 = 1.0;
  }
  else {
    local_44 = *(float *)(param_1 + 0xa0) / *(float *)(param_1 + 0xa4);
  }
  *(float *)((int)this + 0x5cc) = local_44;
  *(undefined4 *)((int)this + 0x6b0) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)((int)this + 0x5d0) = *(undefined4 *)(param_1 + 0x108);
LAB_004d929d: ;
  return CONCAT31((int3)((uint)this >> 8),1);
}
#undef local_44
#undef local_40
#undef local_24
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004d92b0 @ 0x004d92b0 (SporeApp(V2).c:102417) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_004d92b0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x148);
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  undefined4 in_stack_fffffeb4;
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define local_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define local_134 GHIDRA_FVAR(undefined4 *, 0x134)
#define local_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4 *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define local_10c GHIDRA_FARR(undefined4 *, [10], 0x10c)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4 *, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_7d GHIDRA_FVAR(undefined1, 0x7d)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_6c = (int *)((int)param_1 + 0x130);
  if (param_2 != (int *)*local_6c) {
    local_68 = (int *)*local_6c;
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *local_6c = (int)param_2;
    if (local_68 != (int *)0x0) {
      (**(code **)(*local_68 + 4))((void *)(local_68));
    }
  }
  FUN_006a1360(param_2,0x1b7c544,(int)param_1 + 0x14,unaff_ESI,in_stack_fffffeb4);
  local_10 = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1ba8c38,&local_70), cVar1 != '\0')) &&
     (*(short *)((int)local_70 + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_70);
    local_10 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 8) = local_10;
  local_c = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1ef3be2,&local_74), cVar1 != '\0')) &&
     (*(short *)((int)local_74 + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_74);
    local_c = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0xc) = local_c;
  local_8 = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x743bdd6,&local_78), cVar1 != '\0')) &&
     (*(short *)((int)local_78 + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_78);
    local_8 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x10) = local_8;
  if ((param_2 == (int *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x6270927,&local_7c), cVar1 == '\0')) {
    local_7d = 0;
  }
  else {
    puVar2 = FUN_004e42a0(local_7c);
    local_7d = *(undefined1 *)puVar2;
  }
  *(undefined1 *)((int)param_1 + 0x114) = local_7d;
  if ((param_2 == (int *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x73b88ef,&local_84), cVar1 == '\0')) {
    local_88 = 0;
  }
  else {
    puVar2 = FUN_004e4230(local_84);
    local_88 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x104) = local_88;
  *(undefined4 *)((int)param_1 + 0x108) = 2;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x772e3a5,&local_8c), cVar1 != '\0')) &&
     (*(short *)((int)local_8c + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_8c);
    *(undefined4 *)((int)param_1 + 0x108) = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x11c) = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x7460f10,&local_90), cVar1 != '\0')) &&
     (*(short *)((int)local_90 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_90);
    *(undefined4 *)((int)param_1 + 0x11c) = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x120) = 0xffffffff;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x75e00b7,&local_94), cVar1 != '\0')) &&
     (*(short *)((int)local_94 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_94);
    *(undefined4 *)((int)param_1 + 0x120) = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x124) = 0xffffffff;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x7a7ffd5,&local_98), cVar1 != '\0')) &&
     (*(short *)((int)local_98 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_98);
    *(undefined4 *)((int)param_1 + 0x124) = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x128) = 0xffffffff;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x7a7ffd9,&local_9c), cVar1 != '\0')) &&
     (*(short *)((int)local_9c + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_9c);
    *(undefined4 *)((int)param_1 + 0x128) = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 300) = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x75e0100,&local_a0), cVar1 != '\0')) &&
     (*(short *)((int)local_a0 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_a0);
    *(undefined4 *)((int)param_1 + 300) = *puVar2;
  }
  if ((param_2 == (int *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1b8346e,&local_a4), cVar1 == '\0')) {
    local_a8 = 0x40a00000;
  }
  else {
    puVar2 = FUN_004e4230(local_a4);
    local_a8 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x9c) = local_a8;
  local_ac = 0x3dcccccd;
  local_b4 = *(float *)((int)param_1 + 0x9c);
  if (*(float *)((int)param_1 + 0x9c) <= 0.1) {
    local_b4 = 0.1;
  }
  *(float *)((int)param_1 + 0x9c) = local_b4;
  local_b0 = local_b4;
  if ((param_2 == (int *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1c6c623,&local_b8), cVar1 == '\0')) {
    local_bc = 0;
  }
  else {
    puVar2 = FUN_004e4230(local_b8);
    local_bc = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0xa0) = local_bc;
  if ((param_2 == (int *)0x0) ||
     (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x5417d08,&local_c0), cVar1 == '\0')) {
    local_c4 = 0;
  }
  else {
    puVar2 = FUN_004e4230(local_c0);
    local_c4 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0xa4) = local_c4;
  local_24 = 0;
  local_14 = 0;
  uVar3 = FUN_006a0840(param_2,(int *)0x52047f7,(int)&local_24,&local_14,unaff_ESI);
  if ((uVar3 & 0xff) != 0) {
    local_c8 = (undefined4 *)((int)param_1 + 0x48);
    FUN_004769b0(local_c8,(void *)*local_c8,*(void **)((int)param_1 + 0x4c));
    FUN_004e0880((void *)((int)param_1 + 0x48),local_24);
    for (local_28 = 0; local_28 < (int)local_24; local_28 = local_28 + 1) {
      local_2c = *(undefined4 *)(local_14 + local_28 * 4);
      push_back_0173a0((void *)((int)param_1 + 0x48),&local_2c);
    }
  }
  uVar3 = FUN_006a0840(param_2,(int *)0x5204800,(int)&local_24,&local_14,unaff_ESI);
  if ((uVar3 & 0xff) != 0) {
    local_d4 = (undefined4 *)((int)param_1 + 0x5c);
    FUN_004769b0(local_d4,(void *)*local_d4,*(void **)((int)param_1 + 0x60));
    FUN_004e0880((void *)((int)param_1 + 0x5c),local_24);
    for (local_30 = 0; local_30 < (int)local_24; local_30 = local_30 + 1) {
      local_34 = *(undefined4 *)(local_14 + local_30 * 4);
      push_back_0173a0((void *)((int)param_1 + 0x5c),&local_34);
    }
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uVar3 = FUN_006a1250(param_2,0x4d7ff37,&local_20,unaff_ESI,in_stack_fffffeb4);
  if ((uVar3 & 0xff) != 0) {
    *(undefined4 *)((int)param_1 + 0x70) = local_20;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x5e7eca0,local_e0), cVar1 != '\0')) &&
     (*(short *)((int)local_e0[0] + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_e0[0]);
    *(undefined4 *)((int)param_1 + 0x78) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x742b4dcf,&local_e4), cVar1 != '\0')) &&
     (*(short *)((int)local_e4 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_e4);
    *(undefined4 *)((int)param_1 + 0x74) = *puVar2;
  }
  local_38 = 0;
  local_4c = 0;
  uVar3 = FUN_006a0840(param_2,(int *)0x423bc52,(int)&local_38,&local_4c,unaff_ESI);
  if ((uVar3 & 0xff) != 0) {
    FUN_004cd3c0((void *)((int)param_1 + 0xb8),local_38);
    for (local_54 = 0; local_54 < (int)local_38; local_54 = local_54 + 1) {
      *(undefined4 *)(*(int *)((int)param_1 + 0xb8) + local_54 * 4) =
           *(undefined4 *)(local_4c + local_54 * 4);
    }
  }
  local_50 = 0;
  local_44 = 0;
  uVar3 = FUN_006a08b0(param_2,(int *)0x423bc50,(int)&local_50,&local_44,unaff_ESI);
  if ((uVar3 & 0xff) != 0) {
    FUN_004afc80((void *)((int)param_1 + 0xcc),local_50);
    for (local_58 = 0; local_58 < (int)local_50; local_58 = local_58 + 1) {
      *(undefined4 *)(*(int *)((int)param_1 + 0xcc) + local_58 * 4) =
           *(undefined4 *)(local_44 + local_58 * 4);
    }
  }
  local_3c = 0;
  local_40 = 0;
  uVar3 = FUN_006a0840(param_2,(int *)0x423bc51,(int)&local_3c,&local_40,unaff_ESI);
  if ((uVar3 & 0xff) != 0) {
    FUN_004cd3c0((void *)((int)param_1 + 0xe0),local_3c);
    for (local_5c = 0; local_5c < (int)local_3c; local_5c = local_5c + 1) {
      *(undefined4 *)(*(int *)((int)param_1 + 0xe0) + local_5c * 4) =
           *(undefined4 *)(local_40 + local_5c * 4);
    }
  }
  local_48 = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x21d798c,local_10c), cVar1 != '\0')) &&
     (*(short *)((int)local_10c[0] + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_10c[0]);
    local_48 = *puVar2;
  }
  *(undefined4 *)((int)param_1 + 0x7c) = local_48;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x2154c2a,&local_110), cVar1 != '\0')) &&
     (*(short *)((int)local_110 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_110);
    *(undefined4 *)((int)param_1 + 0x80) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4a4ce5a,&local_114), cVar1 != '\0')) &&
     (*(short *)((int)local_114 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_114);
    *(undefined4 *)((int)param_1 + 0x84) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1b8346a,&local_118), cVar1 != '\0')) &&
     (*(short *)((int)local_118 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_118);
    *(undefined4 *)((int)param_1 + 0x3c) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x558e32a,&local_11c), cVar1 != '\0')) &&
     (*(short *)((int)local_11c + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_11c);
    *(undefined4 *)((int)param_1 + 0x40) = *puVar2;
  }
  *(float *)((int)param_1 + 0x44) = *(float *)((int)param_1 + 0x3c) * 0.5;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x558e337,&local_120), cVar1 != '\0')) &&
     (*(short *)((int)local_120 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_120);
    *(undefined4 *)((int)param_1 + 0x44) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x35f26c8,&local_124), cVar1 != '\0')) &&
     (*(short *)((int)local_124 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_124);
    *(undefined4 *)((int)param_1 + 0x88) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x35f26cc,&local_128), cVar1 != '\0')) &&
     (*(short *)((int)local_128 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_128);
    *(undefined4 *)((int)param_1 + 0x8c) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x35f26d2,&local_12c), cVar1 != '\0')) &&
     (*(short *)((int)local_12c + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_12c);
    *(undefined4 *)((int)param_1 + 0x90) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x51dddd5,&local_130), cVar1 != '\0')) &&
     (*(short *)((int)local_130 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_130);
    *(undefined4 *)((int)param_1 + 0x94) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x51dddda,&local_134), cVar1 != '\0')) &&
     (*(short *)((int)local_134 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_134);
    *(undefined4 *)((int)param_1 + 0x98) = *puVar2;
  }
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4dad031,&local_138), cVar1 != '\0')) &&
     (*(short *)((int)local_138 + 0x12) == 9)) {
    puVar2 = FUN_0041e990(local_138);
    *(undefined4 *)((int)param_1 + 0x38) = *puVar2;
  }
  FUN_006a12a0(param_2,0x626efe0,(int)param_1 + 0x28,unaff_ESI,in_stack_fffffeb4);
  FUN_006a1250(param_2,0x62f16d8,(int)param_1 + 0x2c,unaff_ESI,in_stack_fffffeb4);
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x1b83470,&local_13c), cVar1 != '\0')) &&
     (*(short *)((int)local_13c + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_13c);
    *(undefined4 *)((int)param_1 + 0xa8) = *puVar2;
  }
  local_60 = 0;
  local_64 = 0;
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4a35ee9,&local_140), cVar1 != '\0')) &&
     (*(short *)((int)local_140 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_140);
    local_60 = *puVar2;
  }
  cVar1 = (**(code **)(*param_2 + 0x1c))((void *)(param_2), 0x7fb05d2);
  if (cVar1 == '\0') {
    local_64 = local_60;
  }
  else if (((param_2 != (int *)0x0) &&
           (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x7fb05d2,&local_144), cVar1 != '\0')) &&
          (*(short *)((int)local_144 + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_144);
    local_64 = *puVar2;
  }
  FUN_004d3da0(param_1,local_60,local_64);
  if (((param_2 != (int *)0x0) &&
      (cVar1 = (**(code **)(*param_2 + 0x24))((void *)(param_2), 0x4a3b2f8,&local_148), cVar1 != '\0')) &&
     (*(short *)((int)local_148 + 0x12) == 10)) {
    puVar2 = FUN_0041ea00(local_148);
    *(undefined4 *)((int)param_1 + 0xf8) = *puVar2;
  }
  FUN_0040cf10(param_2,0x4a3b36c,(undefined4 *)((int)param_1 + 0xf4));
  FUN_0040cf10(param_2,0x4ab0daf,(undefined4 *)((int)param_1 + 0xfc));
  FUN_00407190(param_2,0x6400f3f,(undefined1 *)((int)param_1 + 0x100));
  FUN_00407190(param_2,0x642607a,(undefined1 *)((int)param_1 + 0x101));
  FUN_0040cf10(param_2,0x1c291d8,(undefined4 *)((int)param_1 + 0xac));
  FUN_0040cf10(param_2,0x3601c39,(undefined4 *)((int)param_1 + 0xb0));
  FUN_004af210(param_2,0x73561a8f,(undefined4 *)((int)param_1 + 0xb4));
  FUN_0040cf10(param_2,0x39f727c,(undefined4 *)((int)param_1 + 0x10c));
  FUN_0040cf10(param_2,0xf96c61b7,(undefined4 *)((int)param_1 + 0x110));
  FUN_00407190(param_2,0x74163bdf,(undefined1 *)((int)param_1 + 0x115));
  pvVar4 = (void *)0x0;
  switch(*(undefined4 *)((int)param_1 + 8)) {
  case 0x1e: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xeff9f865;
    break;
  case 0x1f: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0x256d59fb;
    break;
  case 0x20: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xb6acd709;
    pvVar4 = param_1;
    break;
  case 0x21: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0x45aa9fe5;
    pvVar4 = param_1;
    break;
  case 0x22: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0x5d090c04;
    break;
  case 0x23: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xf94611d9;
    break;
  case 0x24: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0x9e805e6c;
    pvVar4 = param_1;
    break;
  case 0x25: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xb1eb383a;
    break;
  case 0x3d: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xb6acd709;
    break;
  case 0x3e: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0xb6acd709;
    break;
  case 0x40: ;
    *(undefined4 *)((int)param_1 + 0x118) = 0x9e805e6c;
  }
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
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
#undef local_7d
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

// FUN_004da330 @ 0x004da330 (SporeApp(V2).c:102857) [ci_lift]
void FUN_004da330_ghidra(void *this, int *param_1)
{
  if ((int *)((int)this + 0x51c) != param_1) {
    FUN_00423650(param_1,*(void **)((int)this + 0x51c),*(undefined2 **)((int)this + 0x520));
  }
  if (*param_1 == param_1[1]) {
    FUN_0041e050(param_1,L"Species %d");
  }
  return;
}

// FUN_004da3d0 @ 0x004da3d0 (SporeApp(V2).c:102883) [frame]
undefined4 * FUN_004da3d0(undefined4 *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 == '\0') {
    local_14 = DAT_015d97ac;
  }
  else {
    local_14 = DAT_015d9760;
  }
  local_10 = param_2;
  local_c = (-(uint)(param_3 != '\0') & 0x17f7d701) + 0x2b978c46;
  local_8 = local_14;
  FUN_004da3a0(&local_10);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004db470 @ 0x004db470 (SporeApp(V2).c:103244) [reloc_const, vcall_this]
void FUN_004db470(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_30;
  undefined4 *local_28;
  
  FUN_004d34f0();
  FUN_004dd060(param_1);
  piVar1 = (int *)GetServer();
  FUN_004db620((void *)(param_1 + 0xd0),piVar1,param_1,((int)GIMG(0x13f09c0)),2);
  iVar2 = FUN_0067de20();
  if ((iVar2 != 0) &&
     (puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator",0), puVar3 != (undefined4 *)0x0)) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_purecall_013eb824;
    *puVar3 = &PTR_FUN_013f099c;
  }
  if (DAT_015d9c64 == '\0') {
    DAT_015d9c64 = '\x01';
    iVar2 = FUN_0067cb40();
    if (iVar2 != 0) {
      local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator/cSpeciesSummarizer",0);
      if (local_28 == (undefined4 *)0x0) {
        local_28 = (undefined4 *)0x0;
      }
      else {
        *local_28 = &PTR_FUN_013ec458;
        local_28[1] = 0;
        *local_28 = &PTR_FUN_013f0958;
        *local_28 = &PTR_FUN_013f0934;
        local_28[2] = param_1;
      }
      piVar1 = (int *)FUN_0067cb40();
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), local_28);
      local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator/cPlantSummarizer",0);
      if (local_30 == (undefined4 *)0x0) {
        local_30 = (undefined4 *)0x0;
      }
      else {
        *local_30 = &PTR_FUN_013ec458;
        local_30[1] = 0;
        *local_30 = &PTR_FUN_013f0958;
        *local_30 = &PTR_FUN_013f08f4;
        local_30[2] = param_1;
      }
      piVar1 = (int *)FUN_0067cb40();
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), local_30);
    }
  }
  return;
}

// FUN_004db6b0 @ 0x004db6b0 (SporeApp(V2).c:103321)
char * FUN_004db6b0(int param_1)
{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "Used to test species queries to the OTDB";
  }
  else {
    pcVar1 = 
    "[-<param> <min> <max> [-<param> <min> <max>]...] | [-dump <param>] | [-dumpFull <param>]\n-cost <min> <max>\n-baseGear <min> <max>\n-height <min> <max>\n-carnivore <min> <max>\n-herbivore <min> <max>\n-numGraspers <min> <max>\n-totalAttack <min> <max>\n-attack <min> <max>\n-cuteness <min> <max>\n-totalSocial <min> <max>\n-social <min> <max>\n-numFeet <min> <max>\n-meanLookingScore <min> <max>\n-biteCapRange <min> <max>\n-strikeCapRange <min> <max>\n-chargeCapRange <min> <max>\n-spitCapRange <min> <max>\n-singCapRange <min> <max>\n-danceCapRange <min> <max>\n-charmCapRange <min> <max>\n-poseCapRange <min> <max>\n-glideCapRange <min> <max>\n-stealthCapRange <min> <max>\n-sprintCapRange <min> <max>\n-senseCapRange <min> <max>\n-healthCapRange <min> <max>\n"
    ;
  }
  return pcVar1;
}

// FUN_004db6e0 @ 0x004db6e0 (SporeApp(V2).c:103339) [ci_lift, code_label, frame, reloc_const_scaled, vcall_this]
void FUN_004db6e0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x378);
  extern uint LAB_004dba10();
  extern uint LAB_004dbcfe();
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this_00;
  undefined **ppuVar7;
  int iVar8;
  double dVar9;
#define local_378 GHIDRA_FVAR(int, 0x378)
#define local_370 GHIDRA_FVAR(byte *, 0x370)
#define local_36c GHIDRA_FVAR(byte *, 0x36c)
#define local_364 GHIDRA_FVAR(int, 0x364)
#define local_35c GHIDRA_FVAR(byte *, 0x35c)
#define local_358 GHIDRA_FVAR(byte *, 0x358)
#define local_2e8 GHIDRA_FVAR(short *, 0x2e8)
#define local_2c0 GHIDRA_FVAR(short *, 0x2c0)
#define local_2bc GHIDRA_FVAR(uint, 0x2bc)
#define local_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define local_258 GHIDRA_FVAR(int *, 0x258)
#define local_250 GHIDRA_FVAR(uint, 0x250)
#define local_24c GHIDRA_FVAR(uint, 0x24c)
#define local_248 GHIDRA_FVAR(uint, 0x248)
#define local_220 GHIDRA_FVAR(uint, 0x220)
#define local_210 GHIDRA_FVAR(char *, 0x210)
#define local_20c GHIDRA_FVAR(char *, 0x20c)
#define local_208 GHIDRA_FVAR(char *, 0x208)
#define local_204 GHIDRA_FARR(int, [2], 0x204)
#define local_1fc GHIDRA_FVAR(int, 0x1fc)
#define local_1f4 GHIDRA_FARR(int, [6], 0x1f4)
#define local_1dc GHIDRA_FVAR(void *, 0x1dc)
#define local_1d0 GHIDRA_FARR(undefined1, [16], 0x1d0)
#define local_1c0 GHIDRA_FARR(uint, [6], 0x1c0)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4 *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4 *, 0x198)
#define local_194 GHIDRA_FVAR(uint *, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(int, [4], 0x188)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_170 GHIDRA_FVAR(uint, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FARR(undefined1, [8], 0x168)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(uint, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FARR(undefined1, [8], 0x154)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(undefined *, 0x148)
#define local_144 GHIDRA_FVAR(undefined *, 0x144)
#define local_140 GHIDRA_FVAR(undefined *, 0x140)
#define local_138 GHIDRA_FVAR(undefined *, 0x138)
#define local_134 GHIDRA_FVAR(undefined *, 0x134)
#define local_130 GHIDRA_FVAR(undefined2 *, 0x130)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FARR(int, [4], 0x124)
#define local_114 GHIDRA_FARR(undefined1, [4], 0x114)
#define local_110 GHIDRA_FARR(undefined1, [4], 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_f8 GHIDRA_FVAR(wchar_t *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined2 *, 0xf0)
#define local_e8 GHIDRA_FVAR(undefined *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined2 *, 0xe0)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_ad GHIDRA_FVAR(char, 0xad)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined2 *, 0x98)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_5d GHIDRA_FVAR(char, 0x5d)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined2 *, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(uint, [5], 0x24)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067cb40();
  FUN_00540470(local_24);
  local_10 = 0x1a;
  for (local_28 = 0; local_28 < local_10; local_28 = local_28 + 1) {
    uVar4 = FUN_00837ee0(param_1,(&PTR_DAT_013f07ec)[local_28 * 2]);
    if ((uVar4 & 0xff) != 0) {
      local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,(&PTR_DAT_013f07ec)[local_28 * 2],2);
      if (local_c == (undefined4 *)0x0) {
        FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -%s  <min> <max>\n");
      }
      else {
        local_20c = (char *)*local_c;
        dVar9 = strtod(local_20c,&local_208);
        local_30 = (float)dVar9;
        dVar9 = strtod((char *)local_c[1],&local_210);
        local_2c = (float)dVar9;
        puVar5 = FUN_005588f0(local_1d0,*(undefined4 *)(&DAT_013f07e8 + local_28 * 8),0,local_30,
                              local_2c);
        FUN_004e18e0(local_24,puVar5);
        FUN_004e1780(local_1c0);
      }
    }
  }
  bVar2 = FUN_00526430((int *)local_24);
  if (bVar2) {
    uVar4 = FUN_00837ee0(param_1,"dumpFull");
    if ((uVar4 & 0xff) == 0) {
      uVar4 = FUN_00837ee0(param_1,"dump");
      if ((uVar4 & 0xff) == 0) {
        uVar4 = FUN_00837ee0(param_1,"speciesDump");
        if ((uVar4 & 0xff) != 0) {
          EA_ArgScript_cArguments_OptionArguments(param_1,"speciesDump",0);
          local_f8 = (wchar_t *)&_Src_01667bac;
          local_f4 = &_Src_01667bac;
          local_f0 = &DAT_01667bae;
          local_138 = &_Src_01667bac;
          local_134 = &_Src_01667bac;
          local_130 = &DAT_01667bae;
          FUN_00688830(0xa02150,&local_138);
          FUN_0041e050(&local_f8,L"%lsspecies_dump.csv");
          local_1dc = (void *)SP_cRegistry_GetCacheType(0x22c);
          if (local_1dc == (void *)0x0) {
            local_258 = (int *)0x0;
          }
          else {
            local_258 = sym_0FileStream(local_1dc,local_f8);
          }
          local_d8 = local_258;
          if (local_258 != (int *)0x0) {
            (**(code **)(*local_258 + 4))((void *)(local_258));
          }
          (**(code **)(*local_d8 + 0x4c))((void *)(local_d8), 3,2,1,0);
          FUN_0041df50(local_124,L"File,");
          local_148 = &_Src_01667bac;
          local_144 = &_Src_01667bac;
          local_140 = &DAT_01667bad;
          local_e8 = &_Src_01667bac;
          local_e4 = &_Src_01667bac;
          local_e0 = &DAT_01667bae;
          FUN_004b5980((int)local_114);
          for (local_14c = 0; local_14c < local_10; local_14c = local_14c + 1) {
            local_160 = 0;
            local_15c = 0;
            local_158 = 0;
            ByteFixedBuf_Identity(local_154);
            local_174 = 0;
            local_170 = 0;
            local_16c = 0;
            ByteFixedBuf_Identity(local_168);
            FUN_0041e4d0(&local_160,100);
            FUN_004e0880(&local_174,100);
            cVar3 = (**(code **)(*local_8 + 0x4c))((void *)(local_8));
            if (cVar3 != '\0') {
              EA_ConvertToString16(local_188,(LPCWSTR)(&PTR_DAT_013f07ec)[local_14c * 2],0xffffffff);
              FUN_004e0850(local_124,L"%ls,");
              local_178 = (int)(local_170 - local_174) >> 2;
              for (local_18c = 0; local_18c < local_178; local_18c = local_18c + 1) {
                local_190 = *(undefined4 *)(local_174 + local_18c * 4);
                local_194 = (uint *)(local_18c * 0xc + local_160);
                puVar5 = &local_190;
                this_00 = (void *)FUN_004e1a90(local_114,local_194);
                push_back_018070(this_00,puVar5);
              }
              FUN_004237d0(local_188);
            }
            for (local_2b8 = local_174; local_2b8 < local_170; local_2b8 = local_2b8 + 4) {
            }
            FUN_00425990((int *)&local_174);
            for (local_2bc = local_160; local_2bc < local_15c; local_2bc = local_2bc + 0xc) {
            }
            FUN_005156b0((int *)&local_160);
          }
          for (local_2c0 = &DAT_013f0ce0; *local_2c0 != 0; local_2c0 = local_2c0 + 1) {
          }
          FUN_00429580(local_124,&DAT_013f0ce0,&DAT_013f0ce0 + ((int)(local_2c0 + -(int)((uint)GIMG(0x13f0ce0) / 2u)) >> 1));
          ppuVar7 = (undefined **)ConvertToString8(local_1f4,local_124);
          if (ppuVar7 != &local_148) {
            FUN_00454cb0(&local_148,*ppuVar7,ppuVar7[1]);
          }
          FUN_00530670(local_1f4);
          (**(code **)(*local_d8 + 0x38))((void *)(local_d8), local_148,(int)local_144 - (int)local_148);
          eastl_rbtree_iterator_rbtree_iterator(&local_d4,local_10c);
          eastl_rbtree_iterator_rbtree_iterator(&local_128,local_110);
          while (local_d4 != local_128) {
            local_1a0 = FUN_00564f50(&local_d4);
            iVar8 = FUN_00564f50(&local_d4);
            local_198 = (undefined4 *)(iVar8 + 0xc);
            FUN_004dc660(local_1a0,&local_e8);
            FUN_0041e050(local_124,L"%ls,");
            local_19c = (undefined4 *)local_198[1];
            for (local_1a4 = (undefined4 *)*local_198; local_1a4 != local_19c;
                local_1a4 = local_1a4 + 1) {
              local_1a8 = *local_1a4;
              FUN_004e0850(local_124,&DAT_013f0cd8);
            }
            for (local_2e8 = &DAT_013f0ce0; *local_2e8 != 0; local_2e8 = local_2e8 + 1) {
            }
            FUN_00429580(local_124,&DAT_013f0ce0,&DAT_013f0ce0 + ((int)(local_2e8 + -(int)((uint)GIMG(0x13f0ce0) / 2u)) >> 1)
                        );
            ppuVar7 = (undefined **)ConvertToString8(local_204,local_124);
            if (ppuVar7 != &local_148) {
              FUN_00454cb0(&local_148,*ppuVar7,ppuVar7[1]);
            }
            if ((1 < local_1fc - local_204[0]) && (local_204[0] != 0)) {
              FUN_00f47380(local_204[0]);
            }
            (**(code **)(*local_d8 + 0x38))((void *)(local_d8), local_148);
            FUN_00422c50(&local_d4);
          }
          (**(code **)(*local_d8 + 0x34))((void *)(local_d8));
          (**(code **)(*local_d8 + 0x18))((void *)(local_d8));
          EA_Process_OpenFile(local_f8);
          KeyMap_DoNuke(local_108);
          FUN_004237d0((int *)&local_e8);
          FUN_00530670((int *)&local_148);
          FUN_004237d0(local_124);
          if (local_d8 != (int *)0x0) {
            (**(code **)(*local_d8 + 8))((void *)(local_d8));
          }
          FUN_004237d0((int *)&local_138);
          FUN_004237d0((int *)&local_f8);
        }
      }
      else {
        local_ad = '\0';
        local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"dump",1);
        if (local_c != (undefined4 *)0x0) {
          for (local_b4 = 0; local_b4 < local_10; local_b4 = local_b4 + 1) {
            local_36c = (byte *)*local_c;
            local_370 = (&PTR_DAT_013f07ec)[local_b4 * 2];
            do {
              bVar1 = *local_370;
              bVar2 = bVar1 < *local_36c;
              if (bVar1 != *local_36c) {
LAB_004dbcfe: ;
                local_378 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                goto LAB_004dbd09;
              }
              if (bVar1 == 0) break;
              bVar1 = local_370[1];
              bVar2 = bVar1 < local_36c[1];
              if (bVar1 != local_36c[1]) goto LAB_004dbcfe;
              local_370 = local_370 + 2;
              local_36c = local_36c + 2;
            } while (bVar1 != 0);
            local_378 = 0;
LAB_004dbd09: ;
            if (local_378 == 0) break;
          }
          if (local_b4 < local_10) {
            FUN_00540470(&local_c8);
            cVar3 = (**(code **)(*local_8 + 0x44))
                              ((void *)(local_8), *(undefined4 *)(&DAT_013f07e8 + local_b4 * 8),&local_c8);
            if (cVar3 != '\0') {
              local_ad = '\x01';
              local_d0 = local_c4;
              for (local_cc = local_c8; local_cc != local_d0; local_cc = local_cc + 4) {
                FUN_00841000(*(int **)((int)this + 4),&_Format_013f0d60);
              }
            }
            for (local_250 = local_c8; local_250 < local_c4; local_250 = local_250 + 4) {
            }
            FUN_00425990((int *)&local_c8);
          }
        }
        if (local_ad == '\0') {
          FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -dump <parameter name>\n");
        }
      }
    }
    else {
      local_5d = '\0';
      local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"dumpFull",1);
      if (local_c != (undefined4 *)0x0) {
        for (local_64 = 0; local_64 < local_10; local_64 = local_64 + 1) {
          local_358 = (byte *)*local_c;
          local_35c = (&PTR_DAT_013f07ec)[local_64 * 2];
          do {
            bVar1 = *local_35c;
            bVar2 = bVar1 < *local_358;
            if (bVar1 != *local_358) {
LAB_004dba10: ;
              local_364 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
              goto LAB_004dba1b;
            }
            if (bVar1 == 0) break;
            bVar1 = local_35c[1];
            bVar2 = bVar1 < local_358[1];
            if (bVar1 != local_358[1]) goto LAB_004dba10;
            local_35c = local_35c + 2;
            local_358 = local_358 + 2;
          } while (bVar1 != 0);
          local_364 = 0;
LAB_004dba1b: ;
          if (local_364 == 0) break;
        }
        if (local_64 < local_10) {
          FUN_00540470(&local_78);
          FUN_00540470(&local_8c);
          cVar3 = (**(code **)(*local_8 + 0x4c))
                            ((void *)(local_8), *(undefined4 *)(&DAT_013f07e8 + local_64 * 8),&local_8c,&local_78);
          if (cVar3 != '\0') {
            local_5d = '\x01';
            local_a0 = &_Src_01667bac;
            local_9c = &_Src_01667bac;
            local_98 = &DAT_01667bae;
            local_90 = (int)(local_74 - local_78) / 0xc;
            for (local_a4 = 0; local_a4 < local_90; local_a4 = local_a4 + 1) {
              local_a8 = *(undefined4 *)(local_8c + local_a4 * 4);
              local_ac = local_a4 * 0xc + local_78;
              FUN_004dc660(local_ac,&local_a0);
              FUN_00841000(*(int **)((int)this + 4),"%f\t%ls\n");
            }
            FUN_004237d0((int *)&local_a0);
          }
          for (local_248 = local_8c; local_248 < local_88; local_248 = local_248 + 4) {
          }
          FUN_00425990((int *)&local_8c);
          for (local_24c = local_78; local_24c < local_74; local_24c = local_24c + 0xc) {
          }
          FUN_005156b0((int *)&local_78);
        }
      }
      if (local_5d == '\0') {
        FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -dumpFull <parameter name>\n")
        ;
      }
    }
    FUN_004e1780(local_24);
  }
  else {
    FUN_00540470(&local_44);
    (**(code **)(*local_8 + 0x2c))((void *)(local_8), &local_44,local_24);
    bVar2 = FUN_00526430((int *)&local_44);
    if (!bVar2) {
      local_4c = local_40;
      for (local_48 = local_44; local_48 != local_4c; local_48 = local_48 + 0xc) {
        local_5c = &_Src_01667bac;
        local_58 = &_Src_01667bac;
        local_54 = &DAT_01667bae;
        piVar6 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), local_48,&local_5c);
        FUN_00841000(*(int **)((int)this + 4),&DAT_013f0db4);
        FUN_004237d0((int *)&local_5c);
      }
    }
    for (local_220 = local_44; local_220 < local_40; local_220 = local_220 + 0xc) {
    }
    FUN_005156b0((int *)&local_44);
    FUN_004e1780(local_24);
  }
  return;
}
#undef local_378
#undef local_370
#undef local_36c
#undef local_364
#undef local_35c
#undef local_358
#undef local_2e8
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_258
#undef local_250
#undef local_24c
#undef local_248
#undef local_220
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_1fc
#undef local_1f4
#undef local_1dc
#undef local_1d0
#undef local_1c0
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_138
#undef local_134
#undef local_130
#undef local_128
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_b4
#undef local_ad
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_78
#undef local_74
#undef local_64
#undef local_5d
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8

// FUN_004dc660 @ 0x004dc660 (SporeApp(V2).c:103725) [ci_lift, frame, vcall_this]
void FUN_004dc660_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), param_1,&local_1c);
  piVar1 = (int *)FUN_0067dcd0();
  local_8 = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1), param_1);
  local_c = &DAT_013ec468;
  if (local_8 != (int *)0x0) {
    local_c = (undefined2 *)(**(code **)(*local_8 + 0x28))((void *)(local_8));
  }
  FUN_0041e050(param_2,L"%ls%ls");
  FUN_004237d0((int *)&local_1c);
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_004dc720 @ 0x004dc720 (SporeApp(V2).c:103753)
undefined4 FUN_004dc720(void)
{
  return 0x436d641;
}

// FUN_004dc740 @ 0x004dc740 (SporeApp(V2).c:103769)
undefined4 FUN_004dc740(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x438f6347;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_004dc760 @ 0x004dc760 (SporeApp(V2).c:103785) [frame]
undefined1 FUN_004dc760(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xa68);
  char cVar1;
  undefined4 *puVar2;
#define local_a64 GHIDRA_FARR(undefined1, [12], 0xa64)
#define local_a58 GHIDRA_FARR(undefined1, [12], 0xa58)
#define local_a4c GHIDRA_FARR(undefined1, [12], 0xa4c)
#define local_a40 GHIDRA_FARR(undefined1, [15], 0xa40)
#define local_a31 GHIDRA_FVAR(undefined1, 0xa31)
#define local_a30 GHIDRA_FARR(int, [4], 0xa30)
#define local_a20 GHIDRA_FVAR(uint, 0xa20)
#define local_a1c GHIDRA_FARR(undefined1, [1400], 0xa1c)
#define local_4a4 GHIDRA_FVAR(char, 0x4a4)
  
  if (((param_1[2] != 0) && (local_a20 = param_1[2], (local_a20 >> 0x10 & 0xff) != 0x6b)) &&
     (local_a30[3] = param_1[2], ((uint)local_a30[3] >> 0x18 & 0x1f) != 1)) {
    local_a30[0] = 0;
    local_a30[1] = 0;
    local_a30[2] = 0;
    FUN_004d3dd0(local_a1c,local_a30,0);
    cVar1 = FUN_004d4f10(local_a1c,param_1);
    if (cVar1 != '\0') {
      if (*param_1 == -0x218d8057) {
        local_a31 = 0;
        FUN_004d44e0(local_a1c);
        return local_a31;
      }
      if (local_4a4 != '\0') {
        puVar2 = FUN_00558bc0(local_a40,0x54a32960,1);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = FUN_00558bc0(local_a4c,0x54a32961,0);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = FUN_00558bc0(local_a58,0x665f917,1);
        FUN_004e19a0(param_2,puVar2);
        puVar2 = FUN_00558bc0(local_a64,0x67b82d8,0);
        FUN_004e19a0(param_2,puVar2);
        FUN_004d44e0(local_a1c);
        return 1;
      }
      FUN_004d44e0(local_a1c);
      return 0;
    }
    FUN_004d44e0(local_a1c);
  }
  return 0;
}
#undef local_a64
#undef local_a58
#undef local_a4c
#undef local_a40
#undef local_a31
#undef local_a30
#undef local_a20
#undef local_a1c
#undef local_4a4

// FUN_004dc910 @ 0x004dc910 (SporeApp(V2).c:103835)
undefined4 FUN_004dc910(void)
{
  return 0x2f05354;
}

// FUN_004dc950 @ 0x004dc950 (SporeApp(V2).c:103867) [ci_lift, frame, regvars]
#undef DAT_015da9c8
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
uint FUN_004dc950_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xa30);
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
#define local_a30 GHIDRA_FARR(int, [3], 0xa30)
#define local_a24 GHIDRA_FVAR(int *, 0xa24)
#define local_a20 GHIDRA_FVAR(int *, 0xa20)
#define local_a1c GHIDRA_FARR(undefined1, [2584], 0xa1c)
  
  local_a24 = param_1;
  if (((param_1[2] != 0) &&
      (local_a20 = (int *)param_1[2], local_a24 = local_a20,
      ((uint)local_a20 >> 0x10 & 0xff) != 0x6b)) &&
     (local_a24 = (int *)param_1[2], ((uint)local_a24 >> 0x18 & 0x1f) != 1)) {
    cVar1 = FUN_004f3c50(param_1,DAT_015da9c8);
    if (cVar1 == '\0') {
      return CONCAT31(extraout_var,1);
    }
    local_a30[0] = 0;
    local_a30[1] = 0;
    local_a30[2] = 0;
    FUN_004d3dd0(local_a1c,local_a30,0);
    cVar1 = FUN_004d4f10(local_a1c,param_1);
    if (cVar1 != '\0') {
      FUN_004d15c0((int)local_a1c,param_2,'\x01');
      uVar2 = FUN_004d44e0(local_a1c);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    local_a24 = (int *)FUN_004d44e0(local_a1c);
  }
  return (uint)local_a24 & 0xffffff00;
}
#undef local_a30
#undef local_a24
#undef local_a20
#undef local_a1c
#undef DAT_015da9c8
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))

// FUN_004dcee0 @ 0x004dcee0 (SporeApp(V2).c:103994) [frame]
uint FUN_004dcee0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  undefined4 *puVar2;
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_2;
  if (param_1 == 0xf62def) {
    local_14 = 0x2f98b67;
    local_10 = *(int *)(param_2 + 0x10);
    local_c = *(int *)(param_2 + 0x18);
    if (((local_10 == 0) && (local_c == 0x236f18f2)) || (local_10 == 0x2f98b67)) {
      param_2 = FUN_004dd060((int)this);
    }
    uVar1 = CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  else if (param_1 == 0x4249453) {
    local_18 = *(undefined4 *)(param_2 + 0x10);
    local_20 = *(uint *)(param_2 + 0x18);
    local_1c = *(undefined4 *)(param_2 + 8);
    FUN_004e0f80((void *)((int)this + 4),local_28,&local_20);
    puVar2 = (undefined4 *)0x0;
    if (local_28[0] != *(int *)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4)) {
      puVar2 = (undefined4 *)FUN_004e0560((void *)((int)this + 0x84),&local_20);
      *puVar2 = *(undefined4 *)(local_28[0] + 0xc);
      puVar2 = (undefined4 *)FUN_004e0560((void *)((int)this + 4),&local_20);
      *puVar2 = 0;
    }
    uVar1 = CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  else {
    uVar1 = param_2 & 0xffffff00;
  }
  return uVar1;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004dd060 @ 0x004dd060 (SporeApp(V2).c:104040) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015d1168
#undef DAT_015d9780
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_015d9780 (*(undefined4 *)GIMG(0x15d9780))
undefined4 FUN_004dd060_ghidra(int param_1)
{
  GHIDRA_FRAME(0xbd0);
  extern uint LAB_004dd342();
  extern uint LAB_004df1ad();
  extern uint LAB_004df252();
  extern uint LAB_00d7e2d7();
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  void *this;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint **ppuVar11;
#define local_bd0 GHIDRA_FVAR(uint *, 0xbd0)
#define local_bc4 GHIDRA_FVAR(undefined4 *, 0xbc4)
#define local_bc0 GHIDRA_FVAR(int *, 0xbc0)
#define local_bb9 GHIDRA_FVAR(char, 0xbb9)
#define local_bb4 GHIDRA_FVAR(undefined4 *, 0xbb4)
#define local_bb0 GHIDRA_FVAR(int *, 0xbb0)
#define local_ba4 GHIDRA_FVAR(undefined4 *, 0xba4)
#define local_b90 GHIDRA_FVAR(int *, 0xb90)
#define local_b84 GHIDRA_FVAR(undefined4 *, 0xb84)
#define local_b70 GHIDRA_FVAR(int *, 0xb70)
#define local_b64 GHIDRA_FVAR(undefined4 *, 0xb64)
#define local_b50 GHIDRA_FVAR(int *, 0xb50)
#define local_b3c GHIDRA_FVAR(int *, 0xb3c)
#define local_b1c GHIDRA_FVAR(undefined4 *, 0xb1c)
#define local_b18 GHIDRA_FVAR(undefined4 *, 0xb18)
#define local_b14 GHIDRA_FVAR(undefined4 *, 0xb14)
#define local_b10 GHIDRA_FVAR(undefined4 *, 0xb10)
#define local_b0c GHIDRA_FVAR(undefined4 *, 0xb0c)
#define local_b08 GHIDRA_FVAR(undefined4 *, 0xb08)
#define local_b04 GHIDRA_FVAR(undefined4 *, 0xb04)
#define local_b00 GHIDRA_FVAR(undefined4 *, 0xb00)
#define local_afc GHIDRA_FVAR(undefined4 *, 0xafc)
#define local_af8 GHIDRA_FVAR(undefined4 *, 0xaf8)
#define local_af4 GHIDRA_FVAR(undefined4 *, 0xaf4)
#define local_af0 GHIDRA_FVAR(undefined4 *, 0xaf0)
#define local_aec GHIDRA_FVAR(undefined4 *, 0xaec)
#define local_ae8 GHIDRA_FVAR(undefined4 *, 0xae8)
#define local_ae4 GHIDRA_FVAR(undefined4 *, 0xae4)
#define local_ae0 GHIDRA_FVAR(undefined4 *, 0xae0)
#define local_adc GHIDRA_FVAR(undefined4 *, 0xadc)
#define local_ad8 GHIDRA_FVAR(undefined4 *, 0xad8)
#define local_ad4 GHIDRA_FVAR(undefined4 *, 0xad4)
#define local_ad0 GHIDRA_FVAR(undefined4 *, 0xad0)
#define local_acc GHIDRA_FVAR(undefined4 *, 0xacc)
#define local_ac8 GHIDRA_FVAR(undefined4 *, 0xac8)
#define local_ac4 GHIDRA_FVAR(undefined4 *, 0xac4)
#define local_ac0 GHIDRA_FVAR(undefined4 *, 0xac0)
#define local_abc GHIDRA_FVAR(undefined4 *, 0xabc)
#define local_ab8 GHIDRA_FVAR(undefined4 *, 0xab8)
#define local_ab4 GHIDRA_FVAR(undefined4 *, 0xab4)
#define local_ab0 GHIDRA_FVAR(undefined4 *, 0xab0)
#define local_aac GHIDRA_FVAR(undefined4 *, 0xaac)
#define local_aa8 GHIDRA_FVAR(undefined4 *, 0xaa8)
#define local_aa4 GHIDRA_FVAR(undefined4 *, 0xaa4)
#define local_aa0 GHIDRA_FVAR(undefined4 *, 0xaa0)
#define local_a9c GHIDRA_FVAR(undefined4 *, 0xa9c)
#define local_a98 GHIDRA_FVAR(undefined4 *, 0xa98)
#define local_a94 GHIDRA_FVAR(undefined4 *, 0xa94)
#define local_a90 GHIDRA_FVAR(undefined4 *, 0xa90)
#define local_a8c GHIDRA_FVAR(undefined4 *, 0xa8c)
#define local_a88 GHIDRA_FVAR(undefined4 *, 0xa88)
#define local_a84 GHIDRA_FVAR(undefined4 *, 0xa84)
#define local_a80 GHIDRA_FVAR(undefined4 *, 0xa80)
#define local_a7c GHIDRA_FVAR(undefined4 *, 0xa7c)
#define local_a78 GHIDRA_FVAR(undefined4 *, 0xa78)
#define local_a74 GHIDRA_FVAR(undefined4 *, 0xa74)
#define local_a70 GHIDRA_FVAR(undefined4 *, 0xa70)
#define local_a6c GHIDRA_FVAR(undefined4 *, 0xa6c)
#define local_a68 GHIDRA_FVAR(undefined4 *, 0xa68)
#define local_a64 GHIDRA_FVAR(undefined4 *, 0xa64)
#define local_a60 GHIDRA_FVAR(undefined4 *, 0xa60)
#define local_a5c GHIDRA_FVAR(undefined4 *, 0xa5c)
#define local_a58 GHIDRA_FVAR(undefined4 *, 0xa58)
#define local_a54 GHIDRA_FVAR(undefined4 *, 0xa54)
#define local_a50 GHIDRA_FVAR(undefined4 *, 0xa50)
#define local_a4c GHIDRA_FVAR(undefined4 *, 0xa4c)
#define local_a48 GHIDRA_FVAR(undefined4 *, 0xa48)
#define local_a44 GHIDRA_FVAR(undefined4 *, 0xa44)
#define local_a40 GHIDRA_FVAR(undefined4 *, 0xa40)
#define local_a3c GHIDRA_FVAR(undefined4 *, 0xa3c)
#define local_a38 GHIDRA_FVAR(undefined4 *, 0xa38)
#define local_a34 GHIDRA_FVAR(undefined4 *, 0xa34)
#define local_a30 GHIDRA_FVAR(undefined4 *, 0xa30)
#define local_a2c GHIDRA_FVAR(undefined4 *, 0xa2c)
#define local_a28 GHIDRA_FVAR(undefined4 *, 0xa28)
#define local_a24 GHIDRA_FVAR(undefined4 *, 0xa24)
#define local_a20 GHIDRA_FVAR(undefined4 *, 0xa20)
#define local_a1c GHIDRA_FVAR(undefined4 *, 0xa1c)
#define local_a18 GHIDRA_FVAR(undefined4 *, 0xa18)
#define local_a14 GHIDRA_FVAR(undefined4 *, 0xa14)
#define local_a10 GHIDRA_FVAR(undefined4 *, 0xa10)
#define local_a0c GHIDRA_FVAR(undefined4 *, 0xa0c)
#define local_a08 GHIDRA_FVAR(undefined4 *, 0xa08)
#define local_a04 GHIDRA_FVAR(undefined4 *, 0xa04)
#define local_a00 GHIDRA_FVAR(undefined4 *, 0xa00)
#define local_9fc GHIDRA_FVAR(undefined4 *, 0x9fc)
#define local_9f8 GHIDRA_FVAR(undefined4 *, 0x9f8)
#define local_9f4 GHIDRA_FVAR(undefined4 *, 0x9f4)
#define local_9f0 GHIDRA_FVAR(undefined4 *, 0x9f0)
#define local_9ec GHIDRA_FVAR(undefined4 *, 0x9ec)
#define local_9e8 GHIDRA_FVAR(undefined4 *, 0x9e8)
#define local_9e4 GHIDRA_FVAR(undefined4 *, 0x9e4)
#define local_9e0 GHIDRA_FVAR(undefined4 *, 0x9e0)
#define local_9dc GHIDRA_FVAR(undefined4 *, 0x9dc)
#define local_9d8 GHIDRA_FVAR(undefined4 *, 0x9d8)
#define local_9d4 GHIDRA_FVAR(undefined4 *, 0x9d4)
#define local_9d0 GHIDRA_FVAR(undefined4 *, 0x9d0)
#define local_9cc GHIDRA_FVAR(undefined4 *, 0x9cc)
#define local_9c8 GHIDRA_FVAR(undefined4 *, 0x9c8)
#define local_9c4 GHIDRA_FVAR(undefined4 *, 0x9c4)
#define local_9c0 GHIDRA_FVAR(undefined4 *, 0x9c0)
#define local_9bc GHIDRA_FVAR(undefined4 *, 0x9bc)
#define local_9b8 GHIDRA_FVAR(undefined4 *, 0x9b8)
#define local_9b4 GHIDRA_FVAR(undefined4 *, 0x9b4)
#define local_9b0 GHIDRA_FVAR(undefined4 *, 0x9b0)
#define local_9ac GHIDRA_FVAR(undefined4 *, 0x9ac)
#define local_9a8 GHIDRA_FVAR(undefined4 *, 0x9a8)
#define local_9a4 GHIDRA_FVAR(undefined4 *, 0x9a4)
#define local_9a0 GHIDRA_FVAR(undefined4 *, 0x9a0)
#define local_99c GHIDRA_FVAR(undefined4 *, 0x99c)
#define local_998 GHIDRA_FVAR(undefined4 *, 0x998)
#define local_994 GHIDRA_FVAR(int *, 0x994)
#define local_990 GHIDRA_FARR(undefined4 *, [558], 0x990)
#define local_d5 GHIDRA_FVAR(char, 0xd5)
#define local_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [2], 0x70)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)PropertyManager();
  FUN_004d2450('\x01');
  bVar1 = FUN_00526430(&DAT_015d9780);
  if (bVar1) {
    FUN_00540470(&local_24);
    (**(code **)(*local_8 + 0x4c))((void *)(local_8), 0xdd91ac58,&local_24);
    FUN_004e0880(&DAT_015d9780,(int)local_20 - (int)local_24 >> 2);
    local_28 = (int *)0x0;
    local_10 = local_20;
    for (local_c = local_24; local_c != local_10; local_c = local_c + 1) {
      local_2c = *local_c;
      local_ac = FUN_0041d870((int *)&local_28);
      cVar2 = (**(code **)(*local_8 + 0x2c))((void *)(local_8), local_2c,0xdd91ac58,local_ac);
      if (cVar2 != '\0') {
        local_a4 = (undefined4 *)DoAllocateBuckets_e68c90(0x13c,"Simulator/cCreatureAbility",0);
        if (local_a4 == (undefined4 *)0x0) {
          local_b4 = (undefined4 *)0x0;
        }
        else {
          local_b4 = FUN_004d3760(local_a4);
        }
        local_30 = local_b4;
        if (local_b4 != (undefined4 *)0x0) {
          local_b0 = local_b4;
          local_b4[1] = local_b4[1] + 1;
        }
        local_b8 = local_28;
        local_bc = local_b4;
        uVar3 = FUN_004d92b0(local_b4,local_28);
        if ((uVar3 & 0xff) != 0) {
          FUN_004e0e80(&DAT_015d9780,(int *)&local_30);
        }
        if (local_30 != (undefined4 *)0x0) {
          FUN_00453540(local_30);
        }
      }
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
    for (local_c8 = local_24; local_c8 < local_20; local_c8 = local_c8 + 1) {
    }
    FUN_00425990((int *)&local_24);
  }
  local_58[1] = 0x2f98b67;
  local_50 = (int *)0x0;
  FUN_00540470(&local_4c);
  ppuVar11 = &local_4c;
  uVar10 = 0x2f98b67;
  (**(code **)(*local_8 + 0x48))((void *)(local_8));
  local_34 = local_4c;
  local_38 = local_48;
  do {
    if (local_34 == local_38) {
      for (local_bd0 = local_4c; local_bd0 < local_48; local_bd0 = local_bd0 + 1) {
      }
      FUN_00425990((int *)&local_4c);
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
      return GHIDRA_UNKNOWN_RET;
    }
    local_58[0] = *local_34;
    local_cc = FUN_0041d870((int *)&local_50);
    cVar2 = (**(code **)(*local_8 + 0x2c))((void *)(local_8), local_58[0],0x2f98b67,local_cc);
    if (cVar2 != '\0') {
      local_d0 = local_50;
      if (local_50 == (int *)0x0) {
LAB_004dd342: ;
        local_d5 = '\0';
      }
      else {
        cVar2 = (**(code **)(*local_50 + 0x24))((void *)(local_50), 0xb10f785d,&local_d4);
        if ((cVar2 == '\0') || (*(short *)((int)local_d4 + 0x12) != 9)) goto LAB_004dd342;
        piVar4 = FUN_0041e990(local_d4);
        local_5c = *piVar4;
        local_d5 = '\x01';
      }
      if ((local_d5 != '\0') && (local_5c != 0)) {
        local_78 = FUN_004e0600((void *)(param_1 + 0xb0),local_58);
        FUN_004535d0((void *)(local_78 + 0x43c),local_50);
        *(uint *)(local_78 + 0x10) = local_58[0];
        *(int *)(local_78 + 0x2d0) = local_5c;
        *(uint *)(local_78 + 0x14) = local_58[0];
        local_994 = local_50;
        if (local_50 != (int *)0x0) {
          cVar2 = (**(code **)(*local_50 + 0x24))((void *)(local_50), 0xd6828e2f,local_990);
          if ((cVar2 != '\0') && (*(short *)((int)local_990[0] + 0x12) == 10)) {
            puVar5 = FUN_0041ea00(local_990[0]);
            *(undefined4 *)(local_78 + 0x14) = *puVar5;
          }
        }
        local_998 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x54f1ce40);
        if ((*(short *)((int)local_998 + 0x12) == 1) || (*(short *)((int)local_998 + 0x12) == 0x10))
        {
          local_99c = FUN_00446ff0(local_998);
        }
        else {
          local_99c = (undefined4 *)&DAT_015d115d;
        }
        *(undefined1 *)(local_78 + 0x334) = *(undefined1 *)local_99c;
        local_9a0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x24a02634);
        if ((*(short *)((int)local_9a0 + 0x12) == 0xd) ||
           (*(short *)((int)local_9a0 + 0x12) == 0x10)) {
          local_9a4 = FUN_00446ff0(local_9a0);
        }
        else {
          local_9a4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x308) = *local_9a4;
        local_9a8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xcbb8d102);
        if ((*(short *)((int)local_9a8 + 0x12) == 0xd) ||
           (*(short *)((int)local_9a8 + 0x12) == 0x10)) {
          local_9ac = FUN_00446ff0(local_9a8);
        }
        else {
          local_9ac = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x30c) = *local_9ac;
        local_9b0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x561c98ac);
        if ((*(short *)((int)local_9b0 + 0x12) == 0xd) ||
           (*(short *)((int)local_9b0 + 0x12) == 0x10)) {
          local_9b4 = FUN_00446ff0(local_9b0);
        }
        else {
          local_9b4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x310) = *local_9b4;
        local_9b8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x21aec90d);
        if ((*(short *)((int)local_9b8 + 0x12) == 0xd) ||
           (*(short *)((int)local_9b8 + 0x12) == 0x10)) {
          local_9bc = FUN_00446ff0(local_9b8);
        }
        else {
          local_9bc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x314) = *local_9bc;
        local_9c0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xc33386a0);
        if ((*(short *)((int)local_9c0 + 0x12) == 0xd) ||
           (*(short *)((int)local_9c0 + 0x12) == 0x10)) {
          local_9c4 = FUN_00446ff0(local_9c0);
        }
        else {
          local_9c4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 800) = *local_9c4;
        local_9c8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x5b0e0d01);
        if ((*(short *)((int)local_9c8 + 0x12) == 0xd) ||
           (*(short *)((int)local_9c8 + 0x12) == 0x10)) {
          local_9cc = FUN_00446ff0(local_9c8);
        }
        else {
          local_9cc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x324) = *local_9cc;
        local_9d0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x5fba6ee4);
        if ((*(short *)((int)local_9d0 + 0x12) == 0xd) ||
           (*(short *)((int)local_9d0 + 0x12) == 0x10)) {
          local_9d4 = FUN_00446ff0(local_9d0);
        }
        else {
          local_9d4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x328) = *local_9d4;
        local_9d8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xacd16349);
        if ((*(short *)((int)local_9d8 + 0x12) == 9) || (*(short *)((int)local_9d8 + 0x12) == 0x10))
        {
          local_9dc = FUN_00446ff0(local_9d8);
        }
        else {
          local_9dc = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x32c) = *local_9dc;
        local_9e0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x7fb8d666);
        if ((*(short *)((int)local_9e0 + 0x12) == 9) || (*(short *)((int)local_9e0 + 0x12) == 0x10))
        {
          local_9e4 = FUN_00446ff0(local_9e0);
        }
        else {
          local_9e4 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x330) = *local_9e4;
        local_9e8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xc75c3509);
        if ((*(short *)((int)local_9e8 + 0x12) == 0xd) ||
           (*(short *)((int)local_9e8 + 0x12) == 0x10)) {
          local_9ec = FUN_00446ff0(local_9e8);
        }
        else {
          local_9ec = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x2dc) = *local_9ec;
        local_9f0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x534bafec);
        if ((*(short *)((int)local_9f0 + 0x12) == 0xd) ||
           (*(short *)((int)local_9f0 + 0x12) == 0x10)) {
          local_9f4 = FUN_00446ff0(local_9f0);
        }
        else {
          local_9f4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x338) = *local_9f4;
        local_9f8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x56ebd162);
        if ((*(short *)((int)local_9f8 + 0x12) == 0xd) ||
           (*(short *)((int)local_9f8 + 0x12) == 0x10)) {
          local_9fc = FUN_00446ff0(local_9f8);
        }
        else {
          local_9fc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x33c) = *local_9fc;
        local_a00 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xb8c0a572);
        if ((*(short *)((int)local_a00 + 0x12) == 0xd) ||
           (*(short *)((int)local_a00 + 0x12) == 0x10)) {
          local_a04 = FUN_00446ff0(local_a00);
        }
        else {
          local_a04 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x340) = *local_a04;
        local_a08 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xba1f314b);
        if ((*(short *)((int)local_a08 + 0x12) == 0xd) ||
           (*(short *)((int)local_a08 + 0x12) == 0x10)) {
          local_a0c = FUN_00446ff0(local_a08);
        }
        else {
          local_a0c = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x344) = *local_a0c;
        local_a10 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xe95bf2f7);
        if ((*(short *)((int)local_a10 + 0x12) == 0xd) ||
           (*(short *)((int)local_a10 + 0x12) == 0x10)) {
          local_a14 = FUN_00446ff0(local_a10);
        }
        else {
          local_a14 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x34c) = *local_a14;
        local_a18 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xed65739a);
        if ((*(short *)((int)local_a18 + 0x12) == 0xd) ||
           (*(short *)((int)local_a18 + 0x12) == 0x10)) {
          local_a1c = FUN_00446ff0(local_a18);
        }
        else {
          local_a1c = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x350) = *local_a1c;
        local_a20 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x8c20b411);
        if ((*(short *)((int)local_a20 + 0x12) == 0xd) ||
           (*(short *)((int)local_a20 + 0x12) == 0x10)) {
          local_a24 = FUN_00446ff0(local_a20);
        }
        else {
          local_a24 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x354) = *local_a24;
        local_a28 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x23a57cb5);
        if ((*(short *)((int)local_a28 + 0x12) == 0xd) ||
           (*(short *)((int)local_a28 + 0x12) == 0x10)) {
          local_a2c = FUN_00446ff0(local_a28);
        }
        else {
          local_a2c = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x358) = *local_a2c;
        local_a30 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x79b9184b);
        if ((*(short *)((int)local_a30 + 0x12) == 0xd) ||
           (*(short *)((int)local_a30 + 0x12) == 0x10)) {
          local_a34 = FUN_00446ff0(local_a30);
        }
        else {
          local_a34 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x348) = *local_a34;
        local_a38 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x7ade0c40);
        if ((*(short *)((int)local_a38 + 0x12) == 9) || (*(short *)((int)local_a38 + 0x12) == 0x10))
        {
          local_a3c = FUN_00446ff0(local_a38);
        }
        else {
          local_a3c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x3d8) = *local_a3c;
        local_a40 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x90cb151d);
        if ((*(short *)((int)local_a40 + 0x12) == 9) || (*(short *)((int)local_a40 + 0x12) == 0x10))
        {
          local_a44 = FUN_00446ff0(local_a40);
        }
        else {
          local_a44 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x3f0) = *local_a44;
        local_a48 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x690a9b9b);
        if ((*(short *)((int)local_a48 + 0x12) == 9) || (*(short *)((int)local_a48 + 0x12) == 0x10))
        {
          local_a4c = FUN_00446ff0(local_a48);
        }
        else {
          local_a4c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x3f4) = *local_a4c;
        local_a50 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x2d5624e5);
        if ((*(short *)((int)local_a50 + 0x12) == 9) || (*(short *)((int)local_a50 + 0x12) == 0x10))
        {
          local_a54 = FUN_00446ff0(local_a50);
        }
        else {
          local_a54 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x3f8) = *local_a54;
        local_a58 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xbb833f5a);
        if ((*(short *)((int)local_a58 + 0x12) == 9) || (*(short *)((int)local_a58 + 0x12) == 0x10))
        {
          local_a5c = FUN_00446ff0(local_a58);
        }
        else {
          local_a5c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x3fc) = *local_a5c;
        local_a60 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x4c07d38);
        if ((*(short *)((int)local_a60 + 0x12) == 9) || (*(short *)((int)local_a60 + 0x12) == 0x10))
        {
          local_a64 = FUN_00446ff0(local_a60);
        }
        else {
          local_a64 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x400) = *local_a64;
        local_a68 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x2028ad2e);
        if ((*(short *)((int)local_a68 + 0x12) == 9) || (*(short *)((int)local_a68 + 0x12) == 0x10))
        {
          local_a6c = FUN_00446ff0(local_a68);
        }
        else {
          local_a6c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x404) = *local_a6c;
        local_a70 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xe9caa7e5);
        if ((*(short *)((int)local_a70 + 0x12) == 9) || (*(short *)((int)local_a70 + 0x12) == 0x10))
        {
          local_a74 = FUN_00446ff0(local_a70);
        }
        else {
          local_a74 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x408) = *local_a74;
        local_a78 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x8a7f7999);
        if ((*(short *)((int)local_a78 + 0x12) == 9) || (*(short *)((int)local_a78 + 0x12) == 0x10))
        {
          local_a7c = FUN_00446ff0(local_a78);
        }
        else {
          local_a7c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x40c) = *local_a7c;
        local_a80 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xa9de6046);
        if ((*(short *)((int)local_a80 + 0x12) == 9) || (*(short *)((int)local_a80 + 0x12) == 0x10))
        {
          local_a84 = FUN_00446ff0(local_a80);
        }
        else {
          local_a84 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x410) = *local_a84;
        local_a88 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xe7548abb);
        if ((*(short *)((int)local_a88 + 0x12) == 9) || (*(short *)((int)local_a88 + 0x12) == 0x10))
        {
          local_a8c = FUN_00446ff0(local_a88);
        }
        else {
          local_a8c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x414) = *local_a8c;
        local_a90 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x85e8af05);
        if ((*(short *)((int)local_a90 + 0x12) == 9) || (*(short *)((int)local_a90 + 0x12) == 0x10))
        {
          local_a94 = FUN_00446ff0(local_a90);
        }
        else {
          local_a94 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x418) = *local_a94;
        local_a98 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x1900d4b3);
        if ((*(short *)((int)local_a98 + 0x12) == 9) || (*(short *)((int)local_a98 + 0x12) == 0x10))
        {
          local_a9c = FUN_00446ff0(local_a98);
        }
        else {
          local_a9c = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x41c) = *local_a9c;
        local_aa0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xa1b3a751);
        if ((*(short *)((int)local_aa0 + 0x12) == 9) || (*(short *)((int)local_aa0 + 0x12) == 0x10))
        {
          local_aa4 = FUN_00446ff0(local_aa0);
        }
        else {
          local_aa4 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x420) = *local_aa4;
        local_aa8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xdfe5f93);
        if ((*(short *)((int)local_aa8 + 0x12) == 10) || (*(short *)((int)local_aa8 + 0x12) == 0x10)
           ) {
          local_aac = FUN_00446ff0(local_aa8);
        }
        else {
          local_aac = &DAT_015d1164;
        }
        *(undefined4 *)(local_78 + 0x424) = *local_aac;
        local_ab0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xb1559418);
        if ((*(short *)((int)local_ab0 + 0x12) == 0xd) ||
           (*(short *)((int)local_ab0 + 0x12) == 0x10)) {
          local_ab4 = FUN_00446ff0(local_ab0);
        }
        else {
          local_ab4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x428) = *local_ab4;
        local_ab8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x3e89acc8);
        if ((*(short *)((int)local_ab8 + 0x12) == 0xd) ||
           (*(short *)((int)local_ab8 + 0x12) == 0x10)) {
          local_abc = FUN_00446ff0(local_ab8);
        }
        else {
          local_abc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x42c) = *local_abc;
        local_ac0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xb3d796fe);
        if ((*(short *)((int)local_ac0 + 0x12) == 9) || (*(short *)((int)local_ac0 + 0x12) == 0x10))
        {
          local_ac4 = FUN_00446ff0(local_ac0);
        }
        else {
          local_ac4 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x430) = *local_ac4;
        uVar9 = 0xbf54a4fe;
        local_ac8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50));
        if ((*(short *)((int)local_ac8 + 0x12) == 0xd) ||
           (*(short *)((int)local_ac8 + 0x12) == 0x10)) {
          local_acc = FUN_00446ff0(local_ac8);
        }
        else {
          local_acc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x434) = *local_acc;
        uVar8 = 0x95ceda48;
        local_ad0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50));
        if ((*(short *)((int)local_ad0 + 0x12) == 9) || (*(short *)((int)local_ad0 + 0x12) == 0x10))
        {
          local_ad4 = FUN_00446ff0(local_ad0);
        }
        else {
          local_ad4 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x438) = *local_ad4;
        FUN_006a10c0(local_50,0x8a3b9858,local_78 + 0x318,uVar8,uVar9);
        uVar9 = 0xcc8dcb37;
        local_ad8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50));
        if ((*(short *)((int)local_ad8 + 0x12) == 0xd) ||
           (*(short *)((int)local_ad8 + 0x12) == 0x10)) {
          local_adc = FUN_00446ff0(local_ad8);
        }
        else {
          local_adc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x35c) = *local_adc;
        FUN_006a10c0(local_50,0x748b77b,local_70,uVar9,uVar8);
        fVar7 = FUN_004df2d0(local_70);
        *(float *)(local_78 + 0x364) = (float)fVar7;
        local_ae0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x12bb0264);
        if ((*(short *)((int)local_ae0 + 0x12) == 0xd) ||
           (*(short *)((int)local_ae0 + 0x12) == 0x10)) {
          local_ae4 = FUN_00446ff0(local_ae0);
        }
        else {
          local_ae4 = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 0x368) = *local_ae4;
        uVar9 = 0x84d781ce;
        local_ae8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50));
        if ((*(short *)((int)local_ae8 + 0x12) == 9) || (*(short *)((int)local_ae8 + 0x12) == 0x10))
        {
          local_aec = FUN_00446ff0(local_ae8);
        }
        else {
          local_aec = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x36c) = *local_aec;
        uVar8 = 0xf04c3db9;
        local_af0 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50));
        if ((*(short *)((int)local_af0 + 0x12) == 9) || (*(short *)((int)local_af0 + 0x12) == 0x10))
        {
          local_af4 = FUN_00446ff0(local_af0);
        }
        else {
          local_af4 = &DAT_015d1160;
        }
        *(undefined4 *)(local_78 + 0x370) = *local_af4;
        FUN_006a10c0(local_50,0x45d1a932,local_78 + 0x374,uVar8,uVar9);
        FUN_006a10c0(local_50,0xfe43f720,local_78 + 0x37c,uVar8,uVar9);
        local_af8 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x3b8ce20);
        if ((*(short *)((int)local_af8 + 0x12) == 0xd) ||
           (*(short *)((int)local_af8 + 0x12) == 0x10)) {
          local_afc = FUN_00446ff0(local_af8);
        }
        else {
          local_afc = &DAT_015d1168;
        }
        *(undefined4 *)(local_78 + 900) = *local_afc;
        local_b00 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xd2125bfe);
        if ((*(short *)((int)local_b00 + 0x12) == 1) || (*(short *)((int)local_b00 + 0x12) == 0x10))
        {
          local_b04 = FUN_00446ff0(local_b00);
        }
        else {
          local_b04 = (undefined4 *)&DAT_015d115d;
        }
        *(undefined1 *)(local_78 + 0x388) = *(undefined1 *)local_b04;
        local_b08 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x299abcff);
        if ((*(short *)((int)local_b08 + 0x12) == 1) || (*(short *)((int)local_b08 + 0x12) == 0x10))
        {
          local_b0c = FUN_00446ff0(local_b08);
        }
        else {
          local_b0c = (undefined4 *)&DAT_015d115d;
        }
        *(undefined1 *)(local_78 + 0x389) = *(undefined1 *)local_b0c;
        local_b10 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0x3f5504ec);
        if ((*(short *)((int)local_b10 + 0x12) == 10) || (*(short *)((int)local_b10 + 0x12) == 0x10)
           ) {
          local_b14 = FUN_00446ff0(local_b10);
        }
        else {
          local_b14 = &DAT_015d1164;
        }
        *(undefined4 *)(local_78 + 0x38c) = *local_b14;
        local_b18 = (undefined4 *)(**(code **)(*local_50 + 0x28))((void *)(local_50), 0xe6c38666);
        if ((*(short *)((int)local_b18 + 0x12) == 10) || (*(short *)((int)local_b18 + 0x12) == 0x10)
           ) {
          local_b1c = FUN_00446ff0(local_b18);
        }
        else {
          local_b1c = &DAT_015d1164;
        }
        *(undefined4 *)(local_78 + 0x390) = *local_b1c;
        FUN_006a10c0(local_50,0x5459d34,local_78 + 0x394,uVar10,ppuVar11);
        FUN_004d1470(local_50,0xfb40d940,(undefined4 *)(local_78 + 0x300),
                     (undefined4 *)(local_78 + 0x304));
        FUN_004d1470(local_50,0x12499e3,(undefined4 *)(local_78 + 0x2f0),
                     (undefined4 *)(local_78 + 0x2f4));
        FUN_004d1470(local_50,0xf51b95cb,(undefined4 *)(local_78 + 0x2f8),
                     (undefined4 *)(local_78 + 0x2fc));
        FUN_004d1470(local_50,&LAB_00d7e2d7,(undefined4 *)(local_78 + 0x2e8),
                     (undefined4 *)(local_78 + 0x2ec));
        FUN_004d1470(local_50,0xebc9f3ba,(undefined4 *)(local_78 + 0x2d4),
                     (undefined4 *)(local_78 + 0x2d8));
        FUN_004d1470(local_50,0x440a932b,(undefined4 *)(local_78 + 0x2e0),
                     (undefined4 *)(local_78 + 0x2e4));
        FUN_004d1510(local_50,(int *)0xe0c5a5c2,(undefined4 *)(local_78 + 0x18));
        FUN_004d1510(local_50,(int *)0x2379984f,(undefined4 *)(local_78 + 0x30));
        FUN_004d1510(local_50,(int *)0x4c47d5c0,(undefined4 *)(local_78 + 0x60));
        FUN_004d1510(local_50,(int *)0xa28a67e8,(undefined4 *)(local_78 + 0xf0));
        FUN_004d1510(local_50,(int *)0x2dfb4f9f,(undefined4 *)(local_78 + 0x108));
        FUN_004d1510(local_50,(int *)0x172832c8,(undefined4 *)(local_78 + 0xd8));
        FUN_004d1510(local_50,(int *)0xff890a19,(undefined4 *)(local_78 + 0x90));
        FUN_004d1510(local_50,(int *)0xa9145490,(undefined4 *)(local_78 + 0xc0));
        FUN_004d1510(local_50,(int *)0x5ec025c8,(undefined4 *)(local_78 + 0xa8));
        FUN_004d1510(local_50,(int *)0xda893255,(undefined4 *)(local_78 + 0x138));
        FUN_004d1510(local_50,(int *)0xac4aeed,(undefined4 *)(local_78 + 0x120));
        FUN_004d1510(local_50,(int *)0xf25e3665,(undefined4 *)(local_78 + 0x150));
        FUN_004d1510(local_50,(int *)0xa49feb7f,(undefined4 *)(local_78 + 0x168));
        FUN_004d1510(local_50,(int *)0xb923d558,(undefined4 *)(local_78 + 0x1b0));
        FUN_004d1510(local_50,(int *)0x650f110,(undefined4 *)(local_78 + 0x1c8));
        FUN_004d1510(local_50,(int *)0x2772c33e,(undefined4 *)(local_78 + 0x1e0));
        FUN_004d1510(local_50,(int *)0xb600fecc,(undefined4 *)(local_78 + 0x1f8));
        FUN_004d1510(local_50,(int *)0xe6151f13,(undefined4 *)(local_78 + 0x210));
        FUN_004d1510(local_50,(int *)0xd7389ad,(undefined4 *)(local_78 + 0x228));
        FUN_004d1510(local_50,(int *)0xa5ae7f21,(undefined4 *)(local_78 + 0x240));
        FUN_004d1510(local_50,(int *)0x95be098,(undefined4 *)(local_78 + 600));
        FUN_004d1510(local_50,(int *)0xb7dae82b,(undefined4 *)(local_78 + 0x270));
        FUN_004d1510(local_50,(int *)0x5afbcd71,(undefined4 *)(local_78 + 0x288));
        FUN_004d1510(local_50,(int *)0x82b6a8b2,(undefined4 *)(local_78 + 0x2a0));
        FUN_004d1510(local_50,(int *)0x56590eba,(undefined4 *)(local_78 + 0x2b8));
        FUN_004d1510(local_50,(int *)0x7ef4b84,(undefined4 *)(local_78 + 0x78));
        FUN_004d1470(local_50,0x5cd03ffa,&local_74,&local_64);
        FUN_004afc80((void *)(local_78 + 0x39c),2);
        **(undefined4 **)(local_78 + 0x39c) = local_74;
        *(undefined4 *)(*(int *)(local_78 + 0x39c) + 4) = local_64;
        local_7c = 0;
        local_80 = 0;
        local_b3c = local_50;
        uVar3 = FUN_006a0920(local_50,(int *)0xafd5e585,(int)&local_7c,&local_80,uVar10);
        if ((uVar3 & 0xff) != 0) {
          for (local_84 = 0; local_84 < local_7c; local_84 = local_84 + 1) {
            local_88 = (undefined4 *)(local_80 + local_84 * 8);
            push_back_018070((void *)(local_78 + 0x39c),local_88);
            push_back_018070((void *)(local_78 + 0x39c),local_88 + 1);
          }
        }
        local_60 = 0;
        local_68 = 0;
        local_b50 = local_50;
        uVar3 = FUN_006a0840(local_50,(int *)0x7ecaf0ee,(int)&local_60,&local_68,uVar10);
        if ((uVar3 & 0xff) != 0) {
          local_b64 = (undefined4 *)(local_78 + 0x3b0);
          FUN_004769b0(local_b64,(void *)*local_b64,*(void **)(local_78 + 0x3b4));
          FUN_004e0880((void *)(local_78 + 0x3b0),local_60);
          for (local_8c = 0; local_8c < (int)local_60; local_8c = local_8c + 1) {
            push_back_0173a0((void *)(local_78 + 0x3b0),(undefined4 *)(local_68 + local_8c * 4));
          }
        }
        local_b70 = local_50;
        uVar3 = FUN_006a0840(local_50,(int *)0x536f1c37,(int)&local_60,&local_68,uVar10);
        if ((uVar3 & 0xff) != 0) {
          local_b84 = (undefined4 *)(local_78 + 0x3c4);
          FUN_004769b0(local_b84,(void *)*local_b84,*(void **)(local_78 + 0x3c8));
          FUN_004e0880((void *)(local_78 + 0x3c4),local_60);
          for (local_90 = 0; local_90 < (int)local_60; local_90 = local_90 + 1) {
            push_back_0173a0((void *)(local_78 + 0x3c4),(undefined4 *)(local_68 + local_90 * 4));
          }
        }
        local_b90 = local_50;
        uVar3 = FUN_006a0840(local_50,(int *)0x8ecead6d,(int)&local_60,&local_68,uVar10);
        if ((uVar3 & 0xff) != 0) {
          local_ba4 = (undefined4 *)(local_78 + 0x3dc);
          FUN_004769b0(local_ba4,(void *)*local_ba4,*(void **)(local_78 + 0x3e0));
          FUN_004e0880((void *)(local_78 + 0x3dc),local_60);
          for (local_94 = 0; local_94 < (int)local_60; local_94 = local_94 + 1) {
            push_back_0173a0((void *)(local_78 + 0x3dc),(undefined4 *)(local_68 + local_94 * 4));
          }
        }
        if (*(int *)(local_78 + 0x2d0) == 1) {
          local_bb0 = local_50;
          if (local_50 == (int *)0x0) {
LAB_004df1ad: ;
            local_bb9 = '\0';
          }
          else {
            cVar2 = (**(code **)(*local_50 + 0x24))((void *)(local_50), 0x5e67a40,&local_bb4);
            if ((cVar2 == '\0') || (*(short *)((int)local_bb4 + 0x12) != 10)) goto LAB_004df1ad;
            puVar5 = FUN_0041ea00(local_bb4);
            local_98 = *puVar5;
            local_bb9 = '\x01';
          }
          if (local_bb9 != '\0') {
            piVar4 = (int *)FUN_0067cb40();
            (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), *(undefined4 *)(local_78 + 0x14),local_98);
            local_bc0 = local_50;
            if (local_50 == (int *)0x0) {
LAB_004df252: ;
              bVar1 = false;
            }
            else {
              cVar2 = (**(code **)(*local_50 + 0x24))((void *)(local_50), 0x5e67a41,&local_bc4);
              if ((cVar2 == '\0') || (*(short *)((int)local_bc4 + 0x12) != 10)) goto LAB_004df252;
              puVar6 = FUN_0041ea00(local_bc4);
              local_9c = *puVar6;
              bVar1 = true;
            }
            if (bVar1) {
              uVar9 = *(undefined4 *)(local_78 + 0x14);
              uVar3 = local_9c;
              this = (void *)FUN_0067cb30();
              FUN_00610dd0(this,uVar9,uVar3);
            }
          }
        }
      }
    }
    local_34 = local_34 + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_bd0
#undef local_bc4
#undef local_bc0
#undef local_bb9
#undef local_bb4
#undef local_bb0
#undef local_ba4
#undef local_b90
#undef local_b84
#undef local_b70
#undef local_b64
#undef local_b50
#undef local_b3c
#undef local_b1c
#undef local_b18
#undef local_b14
#undef local_b10
#undef local_b0c
#undef local_b08
#undef local_b04
#undef local_b00
#undef local_afc
#undef local_af8
#undef local_af4
#undef local_af0
#undef local_aec
#undef local_ae8
#undef local_ae4
#undef local_ae0
#undef local_adc
#undef local_ad8
#undef local_ad4
#undef local_ad0
#undef local_acc
#undef local_ac8
#undef local_ac4
#undef local_ac0
#undef local_abc
#undef local_ab8
#undef local_ab4
#undef local_ab0
#undef local_aac
#undef local_aa8
#undef local_aa4
#undef local_aa0
#undef local_a9c
#undef local_a98
#undef local_a94
#undef local_a90
#undef local_a8c
#undef local_a88
#undef local_a84
#undef local_a80
#undef local_a7c
#undef local_a78
#undef local_a74
#undef local_a70
#undef local_a6c
#undef local_a68
#undef local_a64
#undef local_a60
#undef local_a5c
#undef local_a58
#undef local_a54
#undef local_a50
#undef local_a4c
#undef local_a48
#undef local_a44
#undef local_a40
#undef local_a3c
#undef local_a38
#undef local_a34
#undef local_a30
#undef local_a2c
#undef local_a28
#undef local_a24
#undef local_a20
#undef local_a1c
#undef local_a18
#undef local_a14
#undef local_a10
#undef local_a0c
#undef local_a08
#undef local_a04
#undef local_a00
#undef local_9fc
#undef local_9f8
#undef local_9f4
#undef local_9f0
#undef local_9ec
#undef local_9e8
#undef local_9e4
#undef local_9e0
#undef local_9dc
#undef local_9d8
#undef local_9d4
#undef local_9d0
#undef local_9cc
#undef local_9c8
#undef local_9c4
#undef local_9c0
#undef local_9bc
#undef local_9b8
#undef local_9b4
#undef local_9b0
#undef local_9ac
#undef local_9a8
#undef local_9a4
#undef local_9a0
#undef local_99c
#undef local_998
#undef local_994
#undef local_990
#undef local_d5
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_9c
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
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d1168
#undef DAT_015d9780
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_015d9780 (*(int * *)GIMG(0x15d9780))

// FUN_004df310 @ 0x004df310 (SporeApp(V2).c:104895) [frame, vcall_this]
void FUN_004df310(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
#define local_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(int *)((int)this + 0xa4) = *param_1;
  *(int *)((int)this + 0xa8) = param_1[1];
  *(int *)((int)this + 0xac) = param_1[2];
  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0067cb40();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), param_1,1);
  }
  FUN_00421c80(local_44,0x3795725);
  iStack_3c = param_1[1];
  iStack_34 = *param_1;
  iStack_2c = param_1[2];
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_14,local_44,0);
  FUN_00421cf0(local_44);
  return;
}
#undef local_44
#undef iStack_3c
#undef iStack_34
#undef iStack_2c
#undef local_14

// FUN_004df420 @ 0x004df420 (SporeApp(V2).c:104941) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004df420_ghidra(void *param_1)
{
  return (undefined4)FUN_004df550(param_1,(uint *)((int)param_1 + 0xa4));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004df440 @ 0x004df440 (SporeApp(V2).c:104950) [frame]
void * FUN_004df440(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
  char cVar1;
  void *this_00;
  undefined4 *puVar2;
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = FUN_004df6d0((void *)((int)this + 0x44),param_1);
  if (local_8 == (void *)0x0) {
    local_14 = *param_1;
    local_10 = param_1[1];
    local_c = param_1[2];
    cVar1 = FUN_004da3a0(&local_14);
    if (cVar1 != '\0') {
      local_8 = FUN_004df6d0((void *)((int)this + 0x44),&local_14);
      if (local_8 == (void *)0x0) {
        this_00 = (void *)DoAllocateBuckets_e68c90(0xa18,"Simulator/cSpeciesProfile",0);
        if (this_00 == (void *)0x0) {
          local_90 = (void *)0x0;
        }
        else {
          local_90 = FUN_004d3dd0(this_00,(int *)&local_14,1);
        }
        puVar2 = (undefined4 *)FUN_004e0560((void *)((int)this + 0x44),&local_14);
        *puVar2 = local_90;
        local_8 = FUN_004df6d0((void *)((int)this + 0x44),&local_14);
      }
    }
  }
  return local_8;
}
#undef local_90
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004df550 @ 0x004df550 (SporeApp(V2).c:104989) [frame]
void * FUN_004df550(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
  char cVar1;
  void *this_00;
  undefined4 *puVar2;
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if ((*param_1 == 0) && (*(int *)((int)this + 0xa4) == 0)) {
    local_8 = (void *)0x0;
  }
  else {
    local_8 = FUN_004df6d0((void *)((int)this + 4),param_1);
    if (local_8 == (void *)0x0) {
      local_14 = *param_1;
      local_10 = param_1[1];
      local_c = param_1[2];
      if (local_14 == 0) {
        local_14 = *(uint *)((int)this + 0xa4);
        local_10 = *(uint *)((int)this + 0xa8);
        local_c = *(uint *)((int)this + 0xac);
        local_8 = FUN_004df6d0((void *)((int)this + 4),&local_14);
        if (local_8 != (void *)0x0) {
          return local_8;
        }
      }
      cVar1 = FUN_004da3a0(&local_14);
      if ((cVar1 != '\0') &&
         (local_8 = FUN_004df6d0((void *)((int)this + 4),&local_14), local_8 == (void *)0x0)) {
        this_00 = (void *)DoAllocateBuckets_e68c90(0xa18,"Simulator/cSpeciesProfile",0);
        if (this_00 == (void *)0x0) {
          local_90 = (void *)0x0;
        }
        else {
          local_90 = FUN_004d3dd0(this_00,(int *)&local_14,0);
        }
        puVar2 = (undefined4 *)FUN_004e0560((void *)((int)this + 4),&local_14);
        *puVar2 = local_90;
        local_8 = FUN_004df6d0((void *)((int)this + 4),&local_14);
      }
    }
  }
  return local_8;
}
#undef local_90
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004dfd50 @ 0x004dfd50 (SporeApp(V2).c:105261) [frame, vcall_this]
int FUN_004dfd50(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xb0);
  undefined4 *puVar1;
  int iVar2;
#define local_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_90 GHIDRA_FARR(undefined1, [16], 0x90)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_6c GHIDRA_FARR(undefined1, [16], 0x6c)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_0067cb40();
  if (local_8 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    puVar1 = FUN_00558960(local_6c,0x2dd90af,0,0x438f6347);
    eastl_ConstraintVectorBase_ConstraintVectorBase(&local_3c,1);
    FUN_004e3d60(local_3c,1,puVar1);
    local_38 = local_3c + 9;
    FUN_004e39a0(local_5c,local_58);
    FUN_004ab0d0((int *)&local_5c);
    if (param_3 != -1) {
      puVar1 = FUN_00558960(local_90,0x2dc9d1e,0,param_3);
      FUN_004e18e0(&local_3c,puVar1);
      FUN_004e39a0(local_80,local_7c);
      FUN_004ab0d0((int *)&local_80);
    }
    local_28 = (uint *)0x0;
    local_24 = (uint *)0x0;
    local_20 = 0;
    (**(code **)(*local_8 + 0x24))((void *)(local_8), &local_28,param_2,&local_3c);
    local_10 = 0;
    local_14 = local_24;
    for (local_c = local_28; (iVar2 = local_10, local_10 < param_2 && (local_c != local_14));
        local_c = local_c + 3) {
      local_40 = local_c;
      if (local_c[2] != 0) {
        local_44 = FUN_004df440(this,local_c);
        if (local_44 == (void *)0x0) {
          (**(code **)(*local_8 + 0x74))((void *)(local_8), local_40,0);
        }
        else {
          *(void **)(*param_1 + local_10 * 4) = local_44;
          local_10 = local_10 + 1;
        }
      }
    }
    for (local_b0 = local_28; local_b0 < local_24; local_b0 = local_b0 + 3) {
    }
    FUN_005156b0((int *)&local_28);
    FUN_004e1780((uint *)&local_3c);
  }
  return iVar2;
}
#undef local_b0
#undef local_90
#undef local_80
#undef local_7c
#undef local_6c
#undef local_5c
#undef local_58
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e0050 @ 0x004e0050 (SporeApp(V2).c:105367) [frame]
int FUN_004e0050(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
#define local_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  local_10 = 0;
  FUN_004e14e0((void *)((int)this + 0xb0),local_c,&param_1);
  local_1c = (int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4);
  local_20 = *local_1c;
  if ((local_c[0] != local_20) && (local_10 = local_c[0] + 4, param_2 != 0)) {
    local_14 = param_2 - 1;
    if (local_14 < (uint)(*(int *)(local_c[0] + 0x3cc) - *(int *)(local_c[0] + 0x3c8) >> 2)) {
      local_18 = *(uint *)(*(int *)(local_c[0] + 0x3c8) + local_14 * 4);
      piVar1 = FUN_004e14e0((void *)((int)this + 0xb0),local_28,&local_18);
      if (*piVar1 != *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
        local_10 = *piVar1 + 4;
      }
    }
  }
  return local_10;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_006068c0 @ 0x006068c0 (SporeApp(V2).c:263380) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006068c0_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_EBX;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined8 uVar16;
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined8, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
  
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f940);
  if (iVar3 == 1) {
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f958);
    piVar2 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x626f9c0);
    FUN_0092e3d0(&puStack_60,1);
    uVar16 = __aulldiv((uint)(puStack_60 + 0x20799378),
                       ((int)(int *)uStack_5c - 0xfU) +
                       (uint)((undefined2 *)0xbf0cd90f < puStack_60),0xe10,0);
    uStack_5c = ZEXT48((int *)uStack_5c);
    puStack_54 = (undefined4 *)0x0;
    puStack_50 = (undefined4 *)0x0;
    puVar5 = FUN_005589c0(auStack_30,0x61ef9b1,0,0x80000000,(int)uVar16 + iVar3 * -0x18);
    puVar14 = puStack_54;
    if (puStack_54 < puStack_50) {
      puVar11 = puStack_54 + 9;
      bVar15 = puStack_54 != (undefined4 *)0x0;
      puStack_54 = puVar11;
      if (bVar15) {
        FUN_00606880(puVar14,puVar5);
      }
    }
    else {
      FUN_004e39d0((void *)((int)&uStack_5c + 4),puStack_54,puVar5);
    }
    FUN_004e39a0(pvStack_20,pvStack_1c);
    if ((pvStack_20 != (void *)0x0) && (*(int *)((int)pvStack_20 + -4) != 0)) {
      FUN_00f47380((int)pvStack_20);
    }
    uStack_44 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    piVar2 = (int *)FUN_0067cb40();
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &uStack_44,(int)&uStack_5c + 4);
    puStack_68 = &_Src_01667bac;
    puStack_64 = &_Src_01667bac;
    puStack_60 = &DAT_01667bae;
    piVar2 = piStack_3c;
    if (iVar4 == 1) {
      FUN_00606790(&puStack_68);
      piVar2 = piStack_3c;
    }
    for (; piVar2 != piStack_38; piVar2 = piVar2 + 3) {
      uVar13 = 0;
      pvVar6 = (void *)FUN_00606640(piVar2);
      FUN_00550970((int)pvVar6);
      uVar7 = FUN_005508e0((int)pvVar6);
      if (uVar7 != 0) {
        do {
          pcVar8 = SP_Pollen_PollinatorAssetMetadata_GetFeedURI(pvVar6,uVar13);
          FUN_005419c0(pcVar8);
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar7);
      }
      piVar9 = (int *)FUN_0067cb40();
      (**(code **)(*piVar9 + 0x5c))((void *)(piVar9), piVar2);
    }
    if ((2 < (int)((int)puStack_60 - (int)puStack_68 & 0xfffffffeU)) &&
       (puStack_68 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_68);
    }
    if ((piStack_3c != (int *)0x0) && (piStack_3c[-1] != 0)) {
      FUN_00f47380((int)piStack_3c);
    }
    FUN_004e39a0(puStack_50,pvStack_4c);
    unaff_EBX = piStack_38;
    if ((puStack_50 != (undefined4 *)0x0) && (puStack_50[-1] != 0)) {
      FUN_00f47380((int)puStack_50);
    }
  }
  piVar9 = (int *)FUN_006b1f90();
  piVar2 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    piStack_6c = piVar9;
    pvVar6 = (void *)(**(code **)(piVar9[1] + 0xc))((void *)(piVar9 + 1), 0x6492c5f);
    piVar2 = (int *)0x0;
    if (pvVar6 != (void *)0x0) {
      DatabasePackedFile_GetAllocatedBytes(pvVar6,(undefined8 *)&piStack_6c);
      uVar7 = FUN_006a2660(DAT_015fd918,0x685c490);
      uStack_5c = __allmul(uVar7,(int)uVar7 >> 0x1f,0x100000,0);
      piVar2 = (int *)uStack_5c;
      if (uStack_5c != 0) {
        piVar10 = (int *)FUN_0067cb40();
        piVar12 = piVar2;
        while( true ) {
          piVar2 = piVar10;
          if ((puStack_68 < GHIDRA_PART(uint, uStack_5c, 4)) ||
             ((puStack_68 == GHIDRA_PART(uint, uStack_5c, 4) && (piStack_6c <= piVar12)))) break;
          puStack_54 = (undefined4 *)0x0;
          puStack_50 = (undefined4 *)0x0;
          pvStack_4c = (void *)0x0;
          (**(code **)(*piVar10 + 100))((void *)(piVar10), 100,&puStack_54,piVar9);
          puVar5 = puStack_50;
          lVar1 = uStack_5c;
          for (puVar14 = puStack_54; uStack_5c = lVar1, puVar14 != puVar5; puVar14 = puVar14 + 3) {
            GHIDRA_PART(uint, uStack_5c, 4) = (undefined *)((ulonglong)lVar1 >> 0x20);
            if ((puStack_68 < GHIDRA_PART(uint, uStack_5c, 4)) ||
               ((puStack_68 == GHIDRA_PART(uint, uStack_5c, 4) && (piStack_6c <= piVar12)))) break;
            piVar2 = (int *)FUN_0067cb40();
            (**(code **)(*piVar2 + 0x78))((void *)(piVar2), puVar14,0);
            DatabasePackedFile_GetAllocatedBytes(pvVar6,(undefined8 *)&piStack_6c);
            lVar1 = uStack_5c;
          }
          piVar2 = (int *)(((int)puStack_50 - (int)puStack_54) / 0xc);
          bVar15 = piVar2 != (int *)0x64;
          if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
            piVar2 = (int *)FUN_00f47380((int)puStack_54);
          }
          if (bVar15) break;
          piVar12 = (int *)uStack_5c;
          piVar9 = unaff_EBX;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef piStack_6c
#undef puStack_68
#undef puStack_64
#undef puStack_60
#undef uStack_5c
#undef puStack_54
#undef puStack_50
#undef pvStack_4c
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef piStack_38
#undef auStack_30
#undef pvStack_20
#undef pvStack_1c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
