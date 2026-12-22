/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006346e0 @ 0x006346e0 (SporeApp(V2).c:296113) [ci_lift, frame]
undefined4 FUN_006346e0_ghidra(void *this, ushort *param_1, void *param_2)
{
  GHIDRA_FRAME(0xc0);
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
#define local_c0 GHIDRA_FARR(wchar_t, [63], 0xc0)
#define local_42 GHIDRA_FVAR(undefined2, 0x42)
  
  uVar2 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  if (uVar2 < 0x5ae2d415) {
    if (uVar2 == 0x5ae2d414) {
      psVar5 = *(short **)((int)this + 0x5c);
LAB_00634767: ;
      if (psVar5 != (short *)0x0) {
        FUN_005c3d90(param_2,psVar5);
        uVar3 = FUN_00634640();
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 < 0x227b55d8) {
      if (uVar2 == 0x227b55d7) {
        psVar5 = *(short **)((int)this + 0x4c);
      }
      else {
        if (0x17629ad3 < uVar2) {
          if (uVar2 == 0x1868fd54) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x20);
            if (*(int *)((int)this + 0x20) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = FUN_005c3d90(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uVar2 == 0x1a6ef8ca) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 8);
            iVar4 = *(int *)((int)this + 8);
            goto LAB_00634a7f;
          }
          return uVar2 & 0xffffff00;
        }
        if (uVar2 == 0x17629ad3) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x14);
          if (*(int *)((int)this + 0x14) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 == 0xebf0c84) {
          psVar5 = *(short **)((int)this + 0x40);
          goto LAB_00634767;
        }
        if (uVar2 != 0x15277637) return uVar2 & 0xffffff00;
        psVar5 = *(short **)((int)this + 0x18);
      }
    }
    else if (uVar2 < 0x3fbf839a) {
      if (uVar2 == 0x3fbf8399) {
        psVar5 = *(short **)((int)this + 0x44);
      }
      else {
        if (uVar2 != 0x248b7480) {
          if (uVar2 == 0x3c5de426) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x28);
            if (*(int *)((int)this + 0x28) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = FUN_005c3d90(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          return uVar2 & 0xffffff00;
        }
        psVar5 = *(short **)((int)this + 0x30);
      }
    }
    else if (uVar2 == 0x4dfeeba0) {
      psVar5 = *(short **)((int)this + 0x3c);
    }
    else {
      if (uVar2 != 0x54798e40) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x48);
    }
  }
  else if (uVar2 < 0xaab49c2b) {
    if (uVar2 == 0xaab49c2a) {
      psVar5 = *(short **)((int)this + 0x1c);
      goto LAB_00634767;
    }
    if (uVar2 < 0x86110de7) {
      if (uVar2 == 0x86110de6) {
        psVar5 = *(short **)((int)this + 0x54);
      }
      else {
        if (uVar2 == 0x7e083aa8) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0xc);
          iVar4 = *(int *)((int)this + 0xc);
          goto LAB_00634a7f;
        }
        if (uVar2 != 0x822d5473) return uVar2 & 0xffffff00;
        psVar5 = *(short **)((int)this + 0x34);
      }
    }
    else {
      if (uVar2 == 0x8cdec7e6) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x24);
        if (*(int *)((int)this + 0x24) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (uVar2 != 0x8f2d29e5) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x58);
    }
  }
  else {
    if (0xe6202d34 < uVar2) {
      if (uVar2 == 0xfa795731) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x10);
        iVar4 = *(int *)((int)this + 0x10);
LAB_00634a7f: ;
        if (iVar4 < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 == 0xe6202d34) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x2c);
      if (*(int *)((int)this + 0x2c) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0xd38ccf35) {
      if (uVar2 != 0xd3f585c1) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x38);
      goto LAB_00634767;
    }
    psVar5 = *(short **)((int)this + 0x50);
  }
  if (psVar5 != (short *)0x0) {
    uVar3 = FUN_005c3d90(param_2,psVar5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_c0
#undef local_42
