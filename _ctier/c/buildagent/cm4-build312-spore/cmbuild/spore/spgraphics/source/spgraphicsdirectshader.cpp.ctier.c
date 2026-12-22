/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006e6100 @ 0x006e6100 (SporeApp(V2).c:425277) [code_label, frame, regvars]
undefined4 FUN_006e6100(void *this, int *param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_01213b9b();
  undefined1 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
#define local_15c GHIDRA_FARR(byte, [4], 0x15c)
#define local_158 GHIDRA_FVAR(undefined1 *, 0x158)
#define local_154 GHIDRA_FVAR(int *, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_128 GHIDRA_FVAR(uint, 0x128)
#define local_124 GHIDRA_FVAR(undefined1 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined1 *, 0x120)
#define local_11c GHIDRA_FVAR(void **, 0x11c)
#define local_114 GHIDRA_FVAR(undefined1 *, 0x114)
#define local_10c GHIDRA_FARR(undefined1, [256], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = FUN_00777760(this,param_1);
  if ((char)uVar3 != '\0') {
    local_124 = local_10c;
    local_11c = &local_c;
    piVar5 = (int *)((int)this + 0x48);
    local_4 = 0;
    local_150 = 0;
    piVar7 = (int *)((int)this + 0x20c);
    local_120 = local_124;
    local_114 = local_124;
    do {
      if (*piVar5 != 0) {
        local_15c[0] = (byte)local_150;
        local_154 = piVar5;
        FUN_0093a9a0(param_1,local_15c,1);
        puVar4 = (undefined1 *)FUN_00777740((int *)*piVar5);
        if (local_120 + -(int)local_124 < puVar4) {
          local_15c[0] = 0;
          FUN_006e5a30(&local_124,local_120,puVar4 + ((int)local_124 - (int)local_120),local_15c);
        }
        else {
          puVar1 = local_124 + (int)puVar4;
          local_158 = local_120;
          memcpy(puVar1,local_120,0);
          local_120 = local_120 + ((int)puVar1 - (int)local_158);
          piVar5 = local_154;
        }
        FUN_00777720((int *)*piVar5,puVar4,local_124);
        local_158 = puVar4;
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        FUN_0093a9a0(param_1,local_124,puVar4);
        puVar4 = (undefined1 *)FUN_00777740((int *)piVar5[0x10]);
        if (local_120 + -(int)local_124 < puVar4) {
          local_15c[0] = 0;
          FUN_006e5a30(&local_124,local_120,local_124 + ((int)puVar4 - (int)local_120),local_15c);
        }
        else {
          puVar1 = local_124 + (int)puVar4;
          local_158 = local_120;
          memcpy(puVar1,local_120,0);
          local_120 = local_120 + ((int)puVar1 - (int)local_158);
          piVar5 = local_154;
        }
        FUN_00777720((int *)piVar5[0x10],puVar4,local_124);
        local_158 = puVar4;
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        FUN_0093a9a0(param_1,local_124,puVar4);
        local_158 = (undefined1 *)((piVar7[-0x50] - piVar7[-0x51]) / 0xc);
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        piVar2 = (int *)((piVar7[-0x50] - piVar7[-0x51]) / 0xc);
        if (0 < (int)piVar2) {
          iVar6 = 0;
          local_154 = piVar2;
          do {
            local_130 = (uint)*(ushort *)(piVar7[-0x51] + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_130,1,0);
            local_128 = (uint)*(ushort *)(piVar7[-0x51] + 2 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_128,1,0);
            local_140 = (uint)*(ushort *)(piVar7[-0x51] + 4 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_140,1,0);
            local_14c = (uint)*(ushort *)(piVar7[-0x51] + 6 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_14c,1,0);
            local_138 = *(uint *)(piVar7[-0x51] + 8 + iVar6);
            FUN_0093aa70(param_1,&local_138,1,0);
            iVar6 = iVar6 + 0xc;
            local_154 = (int *)((int)local_154 + -1);
          } while (local_154 != (int *)0x0);
        }
        local_158 = (undefined1 *)((*piVar7 - piVar7[-1]) / 0xc);
        FUN_0093aa70(param_1,(uint *)&local_158,1,0);
        local_154 = (int *)((*piVar7 - piVar7[-1]) / 0xc);
        if (0 < (int)local_154) {
          iVar6 = 0;
          do {
            local_148 = (uint)*(ushort *)(piVar7[-1] + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_148,1,0);
            local_144 = (uint)*(ushort *)(piVar7[-1] + 2 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_144,1,0);
            local_13c = (uint)*(ushort *)(piVar7[-1] + 4 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_13c,1,0);
            local_134 = (uint)*(ushort *)(piVar7[-1] + 6 + iVar6);
            FUN_0093a9d0(param_1,(undefined2 *)&local_134,1,0);
            local_12c = *(uint *)(piVar7[-1] + 8 + iVar6);
            FUN_0093aa70(param_1,&local_12c,1,0);
            iVar6 = iVar6 + 0xc;
            local_154 = (int *)((int)local_154 + -1);
          } while (local_154 != (int *)0x0);
        }
      }
      local_150 = local_150 + 1;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 5;
    } while (local_150 < 0x10);
    local_15c[0] = 0xff;
    local_154 = piVar5;
    FUN_0093a9a0(param_1,local_15c,1);
    if ((local_124 != (undefined1 *)0x0) && (local_124 != local_114)) {
      local_124 = (undefined1 *)FUN_00f47380((int)local_124);
    }
    uVar3 = CONCAT31((int3)((uint)local_124 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar3;
}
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
#undef local_114
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4
