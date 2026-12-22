/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005588f0 @ 0x005588f0 (SporeApp(V2).c:161556)
undefined4 * FUN_005588f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}

// FUN_00558960 @ 0x00558960 (SporeApp(V2).c:161572)
undefined4 * FUN_00558960(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_3 + 1;
  return this;
}

// FUN_005589c0 @ 0x005589c0 (SporeApp(V2).c:161587)
undefined4 * FUN_005589c0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}

// FUN_00558b90 @ 0x00558b90 (SporeApp(V2).c:161663)
undefined4 * FUN_00558b90(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 8) = param_2;
  return this;
}

// FUN_00558bc0 @ 0x00558bc0 (SporeApp(V2).c:161674)
undefined4 * FUN_00558bc0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 8) = param_2;
  return this;
}

// FUN_00559590 @ 0x00559590 (SporeApp(V2).c:162013) [ci_lift, vcall_unknown_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
void FUN_00559590_ghidra(undefined4 *param_1)
{
  uint local_50;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  
  *param_1 = &PTR_FUN_013f44b8;
  param_1[1] = &PTR_LAB_013f4480;
  param_1[2] = &PTR_LAB_013f4470;
  param_1[3] = &PTR_LAB_013f446c;
  DAT_015e3f00 = 0;
  if (param_1[0x9b] != 0) {
    (**(code **)(*(int *)param_1[0x9b] + 8))();
  }
  eastl_vector2_DoDestroyValues(param_1[0x96],param_1[0x97]);
  FUN_00567070(param_1 + 0x96);
  FUN_00564580(param_1 + 0x90);
  FUN_00553fb0(param_1 + 0x8a);
  if (param_1[0x89] != 0) {
    (**(code **)(*(int *)param_1[0x89] + 8))();
  }
  eastl_rbtree_DoNukeSubtree_566ce0(param_1 + 0x82,(undefined4 *)param_1[0x85]);
  eastl_rbtree_DoNukeSubtree_566ce0(param_1 + 0x7b,(undefined4 *)param_1[0x7e]);
  FUN_00564580(param_1 + 0x75);
  FUN_00564580(param_1 + 0x6b);
  FUN_00564470(param_1 + 100);
  FUN_00564470(param_1 + 0x5d);
  FUN_00553fb0(param_1 + 0x57);
  FUN_00553fb0(param_1 + 0x51);
  FUN_00553fb0(param_1 + 0x4b);
  eastl_rbtree_DoNukeSubtree_566ad0((undefined4 *)param_1[0x47]);
  eastl_rbtree_DoNukeSubtree_566ad0((undefined4 *)param_1[0x40]);
  FUN_00564580(param_1 + 0x37);
  FUN_00564580(param_1 + 0x31);
  for (local_28 = param_1[0x2b]; local_28 < (uint)param_1[0x2c]; local_28 = local_28 + 8) {
  }
  FUN_00426c70(param_1 + 0x2b);
  for (local_30 = param_1[0x25]; local_30 < (uint)param_1[0x26]; local_30 = local_30 + 4) {
  }
  FUN_00548400(param_1 + 0x25);
  for (local_38 = param_1[0x1f]; local_38 < (uint)param_1[0x20]; local_38 = local_38 + 4) {
  }
  FUN_00548400(param_1 + 0x1f);
  for (local_40 = param_1[0x19]; local_40 < (uint)param_1[0x1a]; local_40 = local_40 + 4) {
  }
  FUN_00548400(param_1 + 0x19);
  FUN_004e8a30((undefined4 *)param_1[0x15]);
  if (param_1[0x11] != 0) {
    FUN_00690120(param_1[0x11]);
  }
  for (local_50 = param_1[10]; local_50 < (uint)param_1[0xb]; local_50 = local_50 + 4) {
  }
  FUN_00548400(param_1 + 10);
  FUN_005646b0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_005598b0 @ 0x005598b0 (SporeApp(V2).c:162082) [frame, vcall_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
uint FUN_005598b0(int *param_1)
{
  GHIDRA_FRAME(0x220);
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4 *, 0x21c)
#define local_214 GHIDRA_FVAR(int *, 0x214)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define local_208 GHIDRA_FVAR(int *, 0x208)
#define local_204 GHIDRA_FVAR(int *, 0x204)
#define local_200 GHIDRA_FVAR(int *, 0x200)
#define local_1fc GHIDRA_FVAR(int *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int *, 0x1f0)
#define local_1ec GHIDRA_FVAR(int *, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define local_1a4 GHIDRA_FVAR(int, 0x1a4)
#define local_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4 *, 0x19c)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_118 GHIDRA_FARR(undefined1, [16], 0x118)
#define local_108 GHIDRA_FARR(uint, [5], 0x108)
#define local_f4 GHIDRA_FARR(undefined1, [16], 0xf4)
#define local_e4 GHIDRA_FARR(uint, [5], 0xe4)
#define local_d0 GHIDRA_FARR(undefined1, [16], 0xd0)
#define local_c0 GHIDRA_FARR(uint, [5], 0xc0)
#define local_ac GHIDRA_FARR(int, [2], 0xac)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FARR(int, [2], 0x9c)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FARR(int, [2], 0x84)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FARR(int, [2], 0x70)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint *, 0x44)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  DAT_015e3f00 = FUN_008de1a0();
  local_8 = FUN_0067de20();
  if ((local_8 != 0) &&
     (local_64 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor/OTDB",0), local_64 != (undefined4 *)0x0)) {
    FUN_005640d0(local_64);
    *local_64 = &PTR_FUN_013f4688;
  }
  piVar3 = (int *)GetServer();
  if ((DAT_015e3f00 != 0) && (piVar3 != (int *)0x0)) {
    if (param_1 == (int *)0x0) {
      local_1e8 = (int *)0x0;
    }
    else {
      local_1e8 = param_1 + 2;
    }
    local_c = piVar3;
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_1e8,0xca665fa7);
    if (param_1 == (int *)0x0) {
      local_1ec = (int *)0x0;
    }
    else {
      local_1ec = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1ec,&DAT_0165e841);
    if (param_1 == (int *)0x0) {
      local_1f0 = (int *)0x0;
    }
    else {
      local_1f0 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f0,0x1a7f758);
    if (param_1 == (int *)0x0) {
      local_1f4 = (int *)0x0;
    }
    else {
      local_1f4 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f4,0x5132ed1);
    if (param_1 == (int *)0x0) {
      local_1f8 = (int *)0x0;
    }
    else {
      local_1f8 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f8,0x5132eec);
    if (param_1 == (int *)0x0) {
      local_1fc = (int *)0x0;
    }
    else {
      local_1fc = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1fc,0x3743e04);
    if (param_1 == (int *)0x0) {
      local_200 = (int *)0x0;
    }
    else {
      local_200 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_200,0x212d3e7);
    if (param_1 == (int *)0x0) {
      local_204 = (int *)0x0;
    }
    else {
      local_204 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_204,0x680c633);
    if (param_1 == (int *)0x0) {
      local_208 = (int *)0x0;
    }
    else {
      local_208 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_208,0x4c6f86a);
    if (param_1 == (int *)0x0) {
      local_20c = (int *)0x0;
    }
    else {
      local_20c = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_20c,0x64e331c);
    local_14 = 1;
    piVar3 = (int *)FUN_006895b0();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), &DAT_0150cbc0,local_14);
    for (local_20 = 0; local_20 < local_14; local_20 = local_20 + 1) {
      if (param_1 == (int *)0x0) {
        local_214 = (int *)0x0;
      }
      else {
        local_214 = param_1 + 2;
      }
      (**(code **)(*local_c + 0x20))((void *)(local_c), local_214,*(undefined4 *)(&DAT_0150cbc0 + local_20 * 0xc));
    }
    local_68 = FUN_00926020(8,&DAT_013f4680,0);
    if (local_68 == (int *)0x0) {
      local_128 = (int *)0x0;
    }
    else {
      FUN_0055bf10(local_68);
      *local_68 = (int)&PTR_FUN_013f464c;
      local_128 = local_68;
    }
    piVar3 = param_1 + 0x9b;
    if (local_128 != (int *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (local_128 != (int *)0x0) {
        (**(code **)(*local_128 + 4))((void *)(local_128));
      }
      *piVar3 = (int)local_128;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    piVar3 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,param_1[0x9b],0);
    FUN_00554020(param_1 + 0x25,local_70,(uint *)&DAT_013f4308);
    local_74 = 0x52def3f;
    FUN_00554020(param_1 + 0x25,local_7c,&local_74);
    FUN_00554020(param_1 + 0x25,local_84,(uint *)&DAT_013f4318);
    local_88 = (undefined4 *)SP_cRegistry_GetCacheType(8);
    if (local_88 == (undefined4 *)0x0) {
      local_21c = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_88);
      *local_88 = &PTR_FUN_013f4628;
      local_21c = local_88;
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), local_21c);
    local_8c = (undefined4 *)SP_cRegistry_GetCacheType(8);
    if (local_8c == (undefined4 *)0x0) {
      local_220 = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_8c);
      *local_8c = &PTR_FUN_013f4604;
      local_220 = local_8c;
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), local_220);
    local_18 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x21d4b8c,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x4598a6f,&local_10), cVar1 != '\0')) {
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_2c = (uint *)0x0;
        }
        else {
          local_2c = local_10;
        }
      }
      else {
        local_2c = (uint *)*local_10;
      }
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_24 = 0;
        }
        else {
          local_24 = 0;
        }
      }
      else {
        local_24 = local_10[2];
      }
      local_24 = local_24 & 0xfffffffe;
      local_28 = local_2c + local_24;
      while (local_2c != local_28) {
        local_94 = *local_2c;
        local_90 = local_2c[1];
        local_2c = local_2c + 2;
        local_34 = local_94;
        local_30 = local_90;
        FUN_00564960(param_1 + 0x31,local_9c,&local_94);
      }
    }
    SP_Traits_cClassifierRegistry_RegisterFactories(param_1 + 0x75);
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x52f1b79,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x52f1c91,&local_1c), cVar1 != '\0')) {
      local_3d = '\0';
      local_48 = 0;
      uVar5 = FUN_004af210(local_18,0x534676f,&local_48);
      if ((uVar5 & 0xff) != 0) {
        local_3d = FUN_00558bf0(0x534676f,local_48);
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_44 = (uint *)0x0;
        }
        else {
          local_44 = local_1c;
        }
      }
      else {
        local_44 = (uint *)*local_1c;
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_190 = 0;
        }
        else {
          local_190 = 1;
        }
      }
      else {
        local_190 = local_1c[2];
      }
      local_3c = local_44 + local_190;
      for (; local_44 != local_3c; local_44 = local_44 + 1) {
        local_50 = *local_44;
        local_4c = (int *)0x0;
        uVar5 = FUN_0056def0(param_1 + 0x75,local_50,&local_4c);
        if ((uVar5 & 0xff) != 0) {
          local_54 = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar3 = local_54;
          if (local_54 != (int *)0x0) {
            local_54 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_50,0x21403e6,&local_54);
          if ((local_54 != (int *)0x0) &&
             (cVar1 = (**(code **)(*local_54 + 0x24))((void *)(local_54), 0x52f2304,&local_58), cVar1 != '\0')) {
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_19c = (undefined4 *)0x0;
              }
              else {
                local_19c = local_58;
              }
            }
            else {
              local_19c = (undefined4 *)*local_58;
            }
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_1a0 = 0;
              }
              else {
                local_1a0 = 1;
              }
            }
            else {
              local_1a0 = local_58[2];
            }
            FUN_0055d9e0(param_1,local_4c,local_1a0,(int)local_19c,local_3d);
            FUN_00570480(local_50,'\x01');
          }
          if (local_54 != (int *)0x0) {
            (**(code **)(*local_54 + 4))((void *)(local_54));
          }
        }
        if (local_4c != (int *)0x0) {
          (**(code **)(*local_4c + 8))((void *)(local_4c));
        }
      }
      cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x52f2455,&local_38);
      if (cVar1 != '\0') {
        if ((local_1c[4] & 0x30) == 0) {
          if (*(short *)((int)local_1c + 0x12) == 0) {
            local_44 = (uint *)0x0;
          }
          else {
            local_44 = local_1c;
          }
        }
        else {
          local_44 = (uint *)*local_1c;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_60 = (undefined4 *)0x0;
          }
          else {
            local_60 = local_38;
          }
        }
        else {
          local_60 = (undefined4 *)*local_38;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_1a4 = 0;
          }
          else {
            local_1a4 = 1;
          }
        }
        else {
          local_1a4 = local_38[2];
        }
        local_5c = local_60 + local_1a4;
        for (; (local_60 != local_5c && (local_44 != local_3c)); local_44 = local_44 + 1) {
          local_a0 = *local_60;
          local_a4 = *local_44;
          FUN_00564960(param_1 + 0x90,local_ac,&local_a4);
          local_60 = local_60 + 1;
        }
      }
      FUN_00558d50(0x534676f,local_48);
    }
    uVar7 = 0;
    puVar6 = FUN_00558960(local_d0,0x5dc0b88,0,0);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_c0);
    uVar7 = 0;
    puVar6 = FUN_00558960(local_f4,0x5dc0b88,0,1);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_e4);
    uVar7 = 0;
    puVar6 = FUN_00558960(local_118,0x5dc0b88,0,2);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_108);
    bVar2 = FUN_0055ff10(param_1);
    uVar5 = (uint)bVar2;
    if (uVar5 != 0) {
      if (local_18 != (int *)0x0) {
        uVar5 = (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    piVar3 = (int *)0x0;
    if (local_18 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_220
#undef local_21c
#undef local_214
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_128
#undef local_118
#undef local_108
#undef local_f4
#undef local_e4
#undef local_d0
#undef local_c0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_74
#undef local_70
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
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_0055a580 @ 0x0055a580 (SporeApp(V2).c:162523) [code_label, frame, vcall_this]
undefined1 FUN_0055a580(uint *param_1, void *param_2)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_0055a91a();
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_f8 GHIDRA_FVAR(ushort *, 0xf8)
#define local_f4 GHIDRA_FVAR(ushort *, 0xf4)
#define local_ec GHIDRA_FVAR(char, 0xec)
#define local_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [12], 0x98)
#define local_8c GHIDRA_FARR(undefined1, [15], 0x8c)
#define local_7d GHIDRA_FVAR(undefined1, 0x7d)
#define local_7c GHIDRA_FARR(undefined1, [12], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [12], 0x70)
#define local_64 GHIDRA_FARR(undefined1, [12], 0x64)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(byte *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  undefined1 uVar10;
  
  local_10 = (int *)FUN_0067dcd0();
  puVar3 = FUN_00558bc0(local_64,0x2dd90af,param_1[1]);
  FUN_004e19a0(param_2,puVar3);
  local_1c[0] = *param_1;
  local_1c[2] = param_1[2];
  local_1c[1] = 0x30bdee3;
  local_c = (int *)0x0;
  uVar10 = 0;
  if (local_10 != (int *)0x0) {
    local_c = (int *)0x0;
    local_1c[1] = 0x30bdee3;
    cVar2 = (**(code **)(*local_10 + 0xc))((void *)(local_10), local_1c,&local_c,0,0,0,0);
    if (cVar2 != '\0') {
      local_34 = (void *)FUN_00421f60((int *)&local_c);
      uVar10 = 1;
      cVar2 = FUN_00550970((int)local_34);
      puVar3 = FUN_00558bc0(local_70,0x5fb4759,(uint)(cVar2 != '\0'));
      FUN_004e19a0(param_2,puVar3);
      local_40 = FUN_005508e0((int)local_34);
      local_20 = 0;
      local_39 = '\x01';
      for (local_44 = 0; local_44 < local_40; local_44 = local_44 + 1) {
        local_4c = SP_Pollen_PollinatorAssetMetadata_GetFeedURI(local_34,local_44);
        uVar4 = EA_Hash_FNV1_String8(local_4c,0x811c9dc5,1);
        puVar3 = FUN_00558bc0(local_7c,0x3cc89b1,uVar4);
        FUN_004e19a0(param_2,puVar3);
        local_48 = FUN_005419c0((char *)local_4c);
        local_50 = 2;
        if (3 < local_48) {
          if (local_48 < 7) {
            local_50 = 1;
          }
          else if (local_48 == 9) {
            local_50 = 0;
          }
        }
        if (local_20 < local_50) {
          local_20 = local_50;
        }
        switch(local_48) {
        case 0: ;
        case 1: ;
        case 3: ;
        case 4: ;
        case 5: ;
        case 6: ;
          local_39 = '\0';
        }
      }
      if ((local_39 == '\0') && (cVar2 = FUN_00550970((int)local_34), cVar2 == '\0')) {
        local_ec = '\0';
      }
      else {
        local_ec = '\x01';
      }
      local_39 = local_ec;
      piVar5 = (int *)FUN_0067dd30();
      iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5de7b4a);
      if ((iVar6 == 1) && (local_39 == '\0')) {
        local_7d = 0;
        if (local_c == (int *)0x0) {
          return 1;
        }
        (**(code **)(*local_c + 4))((void *)(local_c));
        return 1;
      }
      puVar3 = FUN_00558bc0(local_8c,0x5dc0b88,local_20);
      FUN_004e19a0(param_2,puVar3);
      puVar7 = (uint *)FUN_00550860((int)local_34);
      local_2c = *puVar7;
      local_28 = puVar7[1];
      uVar9 = __aulldiv(local_2c + 0x40f326f0,(local_28 - 0xe) - (uint)(local_2c < 0xbf0cd910),0xe10
                        ,0);
      local_38 = (undefined4)uVar9;
      puVar3 = FUN_00558bc0(local_98,0x61ef9b1,local_38);
      FUN_004e19a0(param_2,puVar3);
      local_24 = 0;
      local_30 = FUN_005509b0((int)local_34);
      for (local_54 = 0; local_54 < local_30; local_54 = local_54 + 1) {
        local_58 = (ushort *)FUN_005509e0(local_34,local_54);
        if (local_58 != (ushort *)0x0) {
          local_f4 = (ushort *)PTR_DAT_0150cbcc;
          local_f8 = local_58;
          do {
            uVar1 = *local_f8;
            bVar8 = uVar1 < *local_f4;
            if (uVar1 != *local_f4) {
LAB_0055a91a: ;
              local_100 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_0055a925;
            }
            if (uVar1 == 0) break;
            uVar1 = local_f8[1];
            bVar8 = uVar1 < local_f4[1];
            if (uVar1 != local_f4[1]) goto LAB_0055a91a;
            local_f8 = local_f8 + 2;
            local_f4 = local_f4 + 2;
          } while (uVar1 != 0);
          local_100 = 0;
LAB_0055a925: ;
          if (local_100 == 0) {
            local_24 = 1;
            break;
          }
        }
      }
      puVar3 = FUN_00558bc0(local_a4,0xcd6e902c,local_24);
      FUN_004e19a0(param_2,puVar3);
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return uVar10;
}
#undef local_100
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_a4
#undef local_98
#undef local_8c
#undef local_7d
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c

// FUN_0055a9a0 @ 0x0055a9a0 (SporeApp(V2).c:162684)
undefined4 FUN_0055a9a0(void)
{
  return 0x2dc95b4;
}

// FUN_0055aac0 @ 0x0055aac0 (SporeApp(V2).c:162762) [ci_lift, frame, vcall_this, vcall_this_explicit]
void FUN_0055aac0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x5c8);
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  ulong **ppuVar8;
  undefined4 *puVar9;
  float10 fVar10;
#define auStack_5c8 GHIDRA_FARR(undefined4, [5], 0x5c8)
#define uStack_5b4 GHIDRA_FVAR(undefined4, 0x5b4)
#define apuStack_5a4 GHIDRA_FARR(ulong *, [4], 0x5a4)
  float fVar11;
#define local_52c GHIDRA_FVAR(uint, 0x52c)
#define local_404 GHIDRA_FARR(undefined1, [16], 0x404)
#define local_3f4 GHIDRA_FARR(uint, [5], 0x3f4)
#define local_3e0 GHIDRA_FARR(undefined1, [16], 0x3e0)
#define local_3d0 GHIDRA_FVAR(void *, 0x3d0)
#define local_3cc GHIDRA_FVAR(void *, 0x3cc)
#define local_3bc GHIDRA_FARR(undefined1, [16], 0x3bc)
#define local_3ac GHIDRA_FVAR(void *, 0x3ac)
#define local_3a8 GHIDRA_FVAR(void *, 0x3a8)
#define local_398 GHIDRA_FARR(undefined1, [16], 0x398)
#define local_388 GHIDRA_FVAR(void *, 0x388)
#define local_384 GHIDRA_FVAR(void *, 0x384)
#define local_374 GHIDRA_FARR(undefined1, [16], 0x374)
#define local_364 GHIDRA_FVAR(void *, 0x364)
#define local_360 GHIDRA_FVAR(void *, 0x360)
#define local_350 GHIDRA_FARR(undefined1, [16], 0x350)
#define local_340 GHIDRA_FVAR(void *, 0x340)
#define local_33c GHIDRA_FVAR(void *, 0x33c)
#define local_32c GHIDRA_FARR(undefined1, [16], 0x32c)
#define local_31c GHIDRA_FVAR(void *, 0x31c)
#define local_318 GHIDRA_FVAR(void *, 0x318)
#define local_308 GHIDRA_FARR(undefined1, [16], 0x308)
#define local_2f8 GHIDRA_FVAR(void *, 0x2f8)
#define local_2f4 GHIDRA_FVAR(void *, 0x2f4)
#define local_2e4 GHIDRA_FARR(undefined1, [16], 0x2e4)
#define local_2d4 GHIDRA_FVAR(void *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(void *, 0x2d0)
#define local_2c0 GHIDRA_FARR(undefined1, [16], 0x2c0)
#define local_2b0 GHIDRA_FVAR(void *, 0x2b0)
#define local_2ac GHIDRA_FVAR(void *, 0x2ac)
#define local_29c GHIDRA_FARR(undefined1, [16], 0x29c)
#define local_28c GHIDRA_FVAR(void *, 0x28c)
#define local_288 GHIDRA_FVAR(void *, 0x288)
#define local_278 GHIDRA_FARR(undefined1, [16], 0x278)
#define local_268 GHIDRA_FVAR(void *, 0x268)
#define local_264 GHIDRA_FVAR(void *, 0x264)
#define local_254 GHIDRA_FARR(undefined1, [16], 0x254)
#define local_244 GHIDRA_FVAR(void *, 0x244)
#define local_240 GHIDRA_FVAR(void *, 0x240)
#define local_230 GHIDRA_FARR(undefined1, [16], 0x230)
#define local_220 GHIDRA_FVAR(void *, 0x220)
#define local_21c GHIDRA_FVAR(void *, 0x21c)
#define local_20c GHIDRA_FARR(undefined1, [16], 0x20c)
#define local_1fc GHIDRA_FVAR(void *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(void *, 0x1f8)
#define local_1e8 GHIDRA_FARR(undefined1, [16], 0x1e8)
#define local_1d8 GHIDRA_FVAR(void *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(void *, 0x1d4)
#define local_1c4 GHIDRA_FARR(undefined1, [16], 0x1c4)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(void *, 0x1b0)
#define local_1a0 GHIDRA_FARR(undefined1, [16], 0x1a0)
#define local_190 GHIDRA_FVAR(void *, 0x190)
#define local_18c GHIDRA_FVAR(void *, 0x18c)
#define local_17c GHIDRA_FARR(undefined1, [16], 0x17c)
#define local_16c GHIDRA_FVAR(void *, 0x16c)
#define local_168 GHIDRA_FVAR(void *, 0x168)
#define local_158 GHIDRA_FARR(undefined1, [16], 0x158)
#define local_148 GHIDRA_FVAR(void *, 0x148)
#define local_144 GHIDRA_FVAR(void *, 0x144)
#define local_130 GHIDRA_FARR(undefined1, [16], 0x130)
#define local_120 GHIDRA_FARR(uint, [5], 0x120)
#define local_10a GHIDRA_FVAR(char, 0x10a)
#define local_108 GHIDRA_FARR(undefined1, [16], 0x108)
#define local_f8 GHIDRA_FARR(uint, [5], 0xf8)
#define local_e4 GHIDRA_FARR(undefined1, [16], 0xe4)
#define local_d4 GHIDRA_FARR(uint, [6], 0xd4)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FARR(undefined1, [8], 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FARR(ulong, [3], 0x74)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FARR(ulong, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_15 = '\0';
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  uVar3 = FUN_00837ee0(param_1,"get_key_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"get_key_params",1), local_8 != (undefined4 *)0x0
     )) {
    uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),"Couldn\'t parse %s as a key\n");
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = FUN_00837ee0(param_1,"get_id_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"get_id_params",1), local_8 != (undefined4 *)0x0)
     ) {
    local_24 = StrtoU648((byte *)*local_8,(undefined4 *)0x0,10);
    iVar4 = FUN_0067cb30();
    uVar3 = FUN_0054e460(*(void **)(iVar4 + 0x58),(undefined4)local_24,GHIDRA_PART(uint, local_24, 4),local_14);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),
                   "That server ID (%s) doesn\'t seem to have been downloaded yet. Try:\npollen -get %s\n"
                  );
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = FUN_00837ee0(param_1,"query");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"query",1), local_8 != (undefined4 *)0x0)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    ByteFixedBuf_Identity(local_2c);
    iVar4 = sscanf((char *)*local_8,"%x=%x");
    if (iVar4 == 2) {
      piVar5 = (int *)FUN_0067cb40();
      puVar6 = (undefined4 *)FUN_00558830((int)local_e4);
      ppuVar8 = apuStack_5a4;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *ppuVar8 = (ulong *)*puVar6;
        puVar6 = puVar6 + 1;
        ppuVar8 = ppuVar8 + 1;
      }
      uStack_5b4 = 0x55acb3;
      puVar6 = FUN_00558960(local_108,local_40,0,local_3c);
      puVar9 = auStack_5c8;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar5 + 0x28))(piVar5,&local_38);
      FUN_004e1780(local_f8);
      FUN_004e1780(local_d4);
    }
    bVar1 = FUN_00526430((int *)&local_38);
    if (bVar1) {
      FUN_00841000(*(int **)((int)this + 4),"Query returned no matches\n");
    }
    else {
      local_48 = local_34;
      for (local_44 = local_38; local_44 != local_48; local_44 = local_44 + 0xc) {
        local_4c = local_44;
        local_5c = &_Src_01667bac;
        local_58 = &_Src_01667bac;
        local_54 = &DAT_01667bad;
        FUN_00563de0();
        apuStack_5a4[3] = (ulong *)0x55ad91;
        FUN_00841000(*(int **)((int)this + 4),"Asset (T:0x%08x G:0x%08x I:0x%08x)\n");
        if (local_5c == local_58) {
          FUN_00841000(*(int **)((int)this + 4),"Couldn\'t find metadata\n\n");
        }
        else {
          FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
        }
        FUN_00530670((int *)&local_5c);
      }
    }
    FUN_00540520(&local_38);
  }
  uVar3 = FUN_00837ee0(param_1,"test_asset");
  if (((((uVar3 & 0xff) != 0) &&
       (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"test_asset",2), local_8 != (undefined4 *)0x0))
      && (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) &&
     (iVar4 = sscanf((char *)local_8[1],"%x=%x"), iVar4 == 2)) {
    piVar5 = (int *)FUN_0067cb40();
    FUN_00558960(local_130,local_64,0,local_60);
    local_10a = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    FUN_004e1780(local_120);
    if (local_10a == '\0') {
      FUN_00841000(*(int **)((int)this + 4),&DAT_013f4770);
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Yes\n\n");
    }
  }
  uVar3 = FUN_00837ee0(param_1,"touch");
  if ((((uVar3 & 0xff) != 0) &&
      (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"touch",1), local_8 != (undefined4 *)0x0)) &&
     (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) {
    piVar5 = (int *)FUN_0067cb40();
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  }
  if (local_15 != '\0') {
    local_74[0] = local_14[0];
    local_74[2] = local_14[2];
    local_74[1] = 0x2d5c9af;
    local_68 = (int *)0x0;
    piVar7 = (int *)FUN_0067dcd0();
    piVar5 = local_68;
    if (local_68 != (int *)0x0) {
      local_68 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    apuStack_5a4[3] = local_74;
    apuStack_5a4[2] = (ulong *)0x55b00a;
    cVar2 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if (cVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Asset %s is not in the OTDB\n");
    }
    else {
      local_80 = FUN_00564ed0((int *)&local_68);
      piVar5 = (int *)FUN_005507a0(local_80);
      local_78 = *piVar5;
      iVar4 = FUN_005507a0(local_80);
      local_7c = *(int *)(iVar4 + 4);
      if (local_78 == local_7c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "That\'s weird. Asset %s is in the OTDB, but has no parameters\n");
      }
      else {
        for (; local_78 != local_7c; local_78 = local_78 + 0xc) {
          if (*(int *)(local_78 + 4) == 0x2e1a75d) {
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %d\n");
          }
          else {
            apuStack_5a4[3] = (ulong *)0x55b0ca;
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %f\n");
          }
        }
      }
    }
    if (local_68 != (int *)0x0) {
      (**(code **)(*local_68 + 4))((void *)(local_68));
    }
  }
  uVar3 = HasFlag(param_1,"reindex");
  if ((uVar3 & 0xff) != 0) {
    piVar5 = (int *)FUN_0067cb40();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  }
  uVar3 = HasFlag(param_1,"stress");
  if ((uVar3 & 0xff) != 0) {
    FUN_00936090(&local_98,1);
    local_ac = (undefined4 *)0x0;
    local_a8 = (undefined4 *)0x0;
    local_a4 = 0;
    ByteFixedBuf_Identity(local_a0);
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    ByteFixedBuf_Identity(local_88);
    for (local_b4 = 0; local_b4 < 0x14; local_b4 = local_b4 + 1) {
      FUN_00565b50(&local_ac,local_ac,local_a8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)2.5);
      puVar6 = FUN_005588f0(local_158,0x7358629a,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_148,local_144);
      FUN_004ab0d0((int *)&local_148);
      fVar11 = 1e-05;
      uVar3 = FUN_00a68fb0(&local_98,2);
      puVar6 = FUN_00558880(local_17c,0x2f05c58,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_16c,local_168);
      FUN_004ab0d0((int *)&local_16c);
      fVar11 = 1e-05;
      uVar3 = FUN_00a68fb0(&local_98,2);
      puVar6 = FUN_00558880(local_1a0,0x2f05c59,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_190,local_18c);
      FUN_004ab0d0((int *)&local_190);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)16.0 + (float10)9.5);
      puVar6 = FUN_005588f0(local_1c4,0x2f05c5e,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1b4,local_1b0);
      FUN_004ab0d0((int *)&local_1b4);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_1e8,0x2f05c5f,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1d8,local_1d4);
      FUN_004ab0d0((int *)&local_1d8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_20c,0x2f05c60,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1fc,local_1f8);
      FUN_004ab0d0((int *)&local_1fc);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_230,0x2f05c61,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_220,local_21c);
      FUN_004ab0d0((int *)&local_220);
      iVar4 = FUN_00a68fb0(&local_98,3);
      local_b0 = (float)(uint)(iVar4 << 1);
      puVar6 = FUN_005588f0(local_254,0x3fea1c0,0,local_b0 - 0.5,local_b0 + 0.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_244,local_240);
      FUN_004ab0d0((int *)&local_244);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_278,0x3fea210,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_268,local_264);
      FUN_004ab0d0((int *)&local_268);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_29c,0x3fea1a0,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_28c,local_288);
      FUN_004ab0d0((int *)&local_28c);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2c0,0x4ab3bd8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2b0,local_2ac);
      FUN_004ab0d0((int *)&local_2b0);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2e4,0x4ab3bd9,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2d4,local_2d0);
      FUN_004ab0d0((int *)&local_2d4);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_308,0x4ab3bda,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2f8,local_2f4);
      FUN_004ab0d0((int *)&local_2f8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_32c,0x4ab3bdb,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_31c,local_318);
      FUN_004ab0d0((int *)&local_31c);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_350,0xf42136d5,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_340,local_33c);
      FUN_004ab0d0((int *)&local_340);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_374,0xf42136d6,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_364,local_360);
      FUN_004ab0d0((int *)&local_364);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_398,0xf42136d7,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_388,local_384);
      FUN_004ab0d0((int *)&local_388);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_3bc,0xf42136d8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_3ac,local_3a8);
      FUN_004ab0d0((int *)&local_3ac);
      piVar5 = (int *)FUN_0067cb40();
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    }
    for (local_b8 = 0; local_b8 < 0xf; local_b8 = local_b8 + 1) {
      for (local_bc = 0; *(int *)(&DAT_013f4358 + local_bc * 8) != -1; local_bc = local_bc + 1) {
        FUN_00565b50(&local_ac,local_ac,local_a8);
        puVar6 = FUN_00558960(local_3e0,0x2dd90af,0,*(int *)(&DAT_013f4358 + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        FUN_004e39a0(local_3d0,local_3cc);
        FUN_004ab0d0((int *)&local_3d0);
        puVar6 = FUN_00558960(local_404,0x2dc9d1e,0,*(int *)(&DAT_013f435c + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        FUN_004e1780(local_3f4);
        piVar5 = (int *)FUN_0067cb40();
        (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      }
    }
    for (local_52c = local_94; local_52c < local_90; local_52c = local_52c + 0xc) {
    }
    FUN_005156b0((int *)&local_94);
    FUN_004e1780((uint *)&local_ac);
  }
  return;
}
#undef auStack_5c8
#undef uStack_5b4
#undef apuStack_5a4
#undef local_52c
#undef local_404
#undef local_3f4
#undef local_3e0
#undef local_3d0
#undef local_3cc
#undef local_3bc
#undef local_3ac
#undef local_3a8
#undef local_398
#undef local_388
#undef local_384
#undef local_374
#undef local_364
#undef local_360
#undef local_350
#undef local_340
#undef local_33c
#undef local_32c
#undef local_31c
#undef local_318
#undef local_308
#undef local_2f8
#undef local_2f4
#undef local_2e4
#undef local_2d4
#undef local_2d0
#undef local_2c0
#undef local_2b0
#undef local_2ac
#undef local_29c
#undef local_28c
#undef local_288
#undef local_278
#undef local_268
#undef local_264
#undef local_254
#undef local_244
#undef local_240
#undef local_230
#undef local_220
#undef local_21c
#undef local_20c
#undef local_1fc
#undef local_1f8
#undef local_1e8
#undef local_1d8
#undef local_1d4
#undef local_1c4
#undef local_1b4
#undef local_1b0
#undef local_1a0
#undef local_190
#undef local_18c
#undef local_17c
#undef local_16c
#undef local_168
#undef local_158
#undef local_148
#undef local_144
#undef local_130
#undef local_120
#undef local_10a
#undef local_108
#undef local_f8
#undef local_e4
#undef local_d4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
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
#undef local_24
#undef local_15
#undef local_14
#undef local_8

// FUN_0055beb0 @ 0x0055beb0 (SporeApp(V2).c:163188)
char * FUN_0055beb0(int param_1)
{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "Used to debug OTDB parameters";
  }
  else {
    pcVar1 = 
    "\n-get_key_params <SPID key name>\n   dump otdb parameters associated with the given file/key\n-get_id_params <SPID key name>\n   dump otdb parameters associated with the given server id, if that asset has been downloaded.\n-query <parameter GUID=Value>\n   list all assets that satisfy the equal constraint\n-test_asset <SPID key name> <parameter GUID=Value>\n   check to see if the given asset key satisfies the given equality constraint\n-touch <SPID key name>\n   touch asset\'s last access date time\n-reindex\n   force otdb re-index.\n"
    ;
  }
  return pcVar1;
}

// FUN_0055bfb0 @ 0x0055bfb0 (SporeApp(V2).c:163269) [ci_lift, vcall_this]
undefined4 FUN_0055bfb0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_14;
  
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "otdb_test");
  }
  piVar1 = (int *)GetServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_24,0xca665fa7,0xffffd8f1);
    if (param_1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_28,0x1a7f758,0xffffd8f1);
    if (param_1 == 0) {
      local_2c = 0;
    }
    else {
      local_2c = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_2c,&DAT_0165e841,0xffffd8f1);
    if (param_1 == 0) {
      local_30 = 0;
    }
    else {
      local_30 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_30,0x5132ed1,0xffffd8f1);
    if (param_1 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_34,0x5132eec,0xffffd8f1);
    if (param_1 == 0) {
      local_38 = 0;
    }
    else {
      local_38 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_38,0x3743e04,0xffffd8f1);
    if (param_1 == 0) {
      local_3c = 0;
    }
    else {
      local_3c = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_3c,0x212d3e7,0xffffd8f1);
    if (param_1 == 0) {
      local_40 = 0;
    }
    else {
      local_40 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_40,0x680c633,0xffffd8f1);
    if (param_1 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_44,0x4c6f86a,0xffffd8f1);
    if (param_1 == 0) {
      local_48 = 0;
    }
    else {
      local_48 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_48,0x64e331c,0xffffd8f1);
  }
  piVar2 = (int *)FUN_006895b0();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &DAT_0150cbc0,1);
  for (local_14 = 0; local_14 < 1; local_14 = local_14 + 1) {
    if (param_1 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))
              ((void *)(piVar1), local_50,*(undefined4 *)(&DAT_0150cbc0 + local_14 * 0xc),0xffffd8f1);
  }
  piVar1 = (int *)(param_1 + 0x26c);
  if (*piVar1 != 0) {
    piVar2 = (int *)*piVar1;
    *piVar1 = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_00564cd0((void *)(param_1 + 0x1ec));
  *(undefined1 *)(param_1 + 0x40) = 0;
  uVar3 = cSPSkinPaintClearEffect_Unbind();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0055c3c0 @ 0x0055c3c0 (SporeApp(V2).c:163432) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0055c3c0_ghidra(void *this, undefined *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0055c5d2();
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 < (undefined *)0x4c6f86b) {
    if (param_1 == (undefined *)0x4c6f86a) {
      local_2c = param_2;
      local_28 = param_2[2];
      param_1 = (undefined *)cSPSkinPaintClearEffect_Unbind();
      goto LAB_0055c638;
    }
    if ((undefined *)0x212d3e7 < param_1) {
      if (param_1 == (undefined *)0x264a132) {
        FUN_0055e190((void *)((int)this + -8),'\x01','\0');
        local_24 = param_2;
        piVar2 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
        param_1 = (undefined *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
      }
      else if (param_1 == (undefined *)0x3743e04) {
        FUN_00561bd0((int)this + -8);
        bVar1 = FUN_00526430((int *)((int)this + 0x74));
        param_1 = (undefined *)CONCAT31(extraout_var,bVar1);
        if (!bVar1) {
          local_30 = *(uint **)((int)this + 0x78);
          local_58 = *(uint **)((int)this + 0x74);
          local_34 = local_58;
          for (; local_58 != local_30; local_58 = local_58 + 1) {
            FUN_00554020((void *)((int)this + 0x5c),local_3c,local_58);
          }
          param_1 = FUN_004769b0((undefined4 *)((int)this + 0x74),*(void **)((int)this + 0x74),
                                 *(void **)((int)this + 0x78));
        }
      }
      goto LAB_0055c638;
    }
    if (param_1 == (undefined *)0x212d3e7) goto LAB_0055c5d2;
    if ((param_1 != &DAT_0165e841) && (param_1 != (undefined *)0x1a7f758)) goto LAB_0055c638;
  }
  else if (param_1 < (undefined *)0x64e331d) {
    if (param_1 == (undefined *)0x64e331c) {
      local_14 = param_2;
      param_1 = (undefined *)FUN_00561220((void *)((int)this + -8),param_2);
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0x5132ed1) {
      if (param_1 == (undefined *)0x5132eec) {
        local_20 = *param_2;
        local_1c = param_2[1];
        local_18 = param_2[2];
        param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x78))((void *)((int)this + -8), &local_20,0);
      }
      goto LAB_0055c638;
    }
  }
  else {
    if (param_1 == (undefined *)0x680c633) {
LAB_0055c5d2: ;
      if (*(char *)((int)this + 0x1c8) != '\0') {
        FUN_00560470((int)this + -8);
        *(undefined1 *)((int)this + 0x1c8) = 0;
      }
      piVar2 = (int *)FUN_006b1f90();
      param_1 = (undefined *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0xca665fa7) goto LAB_0055c638;
  }
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x70))((void *)((int)this + -8), &local_10);
  if (((uint)param_1 & 0xff) != 0) {
    piVar2 = (int *)SP_MessageServer();
    param_1 = (undefined *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x9421c619,param_2,0);
  }
LAB_0055c638: ;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_58
#undef local_3c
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

// FUN_0055c690 @ 0x0055c690 (SporeApp(V2).c:163548)
int FUN_0055c690(void *this, int param_1)
{
  void *local_10;
  
  if (param_1 != 0x4ed03fd) {
    if (param_1 == 0x4ed5013) {
      if (this == (void *)0x0) {
        local_10 = (void *)0x0;
        this = local_10;
      }
      else {
        this = (void *)((int)this + 4);
      }
    }
    else if (param_1 != -0x11c0ae92) {
      this = (void *)0x0;
    }
  }
  return (int)this;
}

// FUN_0055c6f0 @ 0x0055c6f0 (SporeApp(V2).c:163574) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_0055c6f0_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0055c7fa();
  extern uint LAB_0055c875();
  extern uint LAB_0055c8b7();
  extern uint LAB_0055c919();
  extern uint LAB_0055c961();
  char cVar1;
  uint uVar2;
#define local_6c GHIDRA_FVAR(undefined1, 0x6c)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_64 GHIDRA_FVAR(char, 0x64)
#define local_5c GHIDRA_FVAR(char, 0x5c)
#define local_58 GHIDRA_FVAR(char, 0x58)
#define local_54 GHIDRA_FVAR(char, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(uint, [2], 0x34)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  local_c = (int *)FUN_006b1f90();
  if (local_c == (int *)0x0) {
    return local_5;
  }
  local_18 = *param_1;
  local_10 = param_1[2];
  local_14 = 0x2d5c9af;
  local_1c = (int *)0x0;
  cVar1 = (**(code **)(*local_c + 0x34))((void *)(local_c), &local_18,&local_1c,2,2,1,0);
  if (cVar1 != '\0') {
    local_20 = (int *)(**(code **)(*local_1c + 0x18))((void *)(local_1c));
    local_34[0] = 4;
    local_5 = FUN_0093aa70(local_20,local_34,1,0);
    if (local_5 == '\0') {
  LAB_0055c7fa: ;
      local_54 = '\0';
    }
    else {
      local_3c = (param_2[1] - *param_2) / 0xc;
      local_38 = local_3c;
      cVar1 = FUN_0093aa70(local_20,&local_3c,1,0);
      if (cVar1 == '\0') goto LAB_0055c7fa;
      local_54 = '\x01';
    }
    local_5 = local_54;
    local_24 = (uint *)*param_2;
    local_28 = (uint *)param_2[1];
    while ((local_24 != local_28 && (local_5 != '\0'))) {
      local_2c = local_24;
      if (local_5 == '\0') {
  LAB_0055c875: ;
        local_58 = '\0';
      }
      else {
        local_40 = *local_24;
        cVar1 = FUN_0093aa70(local_20,&local_40,1,0);
        if (cVar1 == '\0') goto LAB_0055c875;
        local_58 = '\x01';
      }
      local_5 = local_58;
      if (local_58 == '\0') {
  LAB_0055c8b7: ;
        local_5c = '\0';
      }
      else {
        local_44 = local_2c[1];
        cVar1 = FUN_0093aa70(local_20,&local_44,1,0);
        if (cVar1 == '\0') goto LAB_0055c8b7;
        local_5c = '\x01';
      }
      local_5 = local_5c;
      if (local_2c[1] == 0x2e1a75d) {
        if (local_5c == '\0') {
  LAB_0055c919: ;
          local_64 = '\0';
        }
        else {
          local_48 = local_2c[2];
          cVar1 = FUN_0093aa70(local_20,&local_48,1,0);
          if (cVar1 == '\0') goto LAB_0055c919;
          local_64 = '\x01';
        }
        local_5 = local_64;
      }
      else if (local_2c[1] == 0x2e1a7ff) {
        if (local_5c == '\0') {
  LAB_0055c961: ;
          local_68 = '\0';
        }
        else {
          local_4c = local_2c[2];
          cVar1 = FUN_0093aa70(local_20,&local_4c,1,0);
          if (cVar1 == '\0') goto LAB_0055c961;
          local_68 = '\x01';
        }
        local_5 = local_68;
      }
      else {
        local_5 = '\0';
      }
      local_24 = local_24 + 3;
    }
    if ((local_5 == '\0') || (uVar2 = FUN_0055c9e0(local_20,param_3), (uVar2 & 0xff) == 0)) {
      local_6c = 0;
    }
    else {
      local_6c = 1;
    }
    local_5 = local_6c;
    (**(code **)(*local_1c + 0x24))((void *)(local_1c));
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))((void *)(local_1c));
  }
  return local_5;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0055cb50 @ 0x0055cb50 (SporeApp(V2).c:163771) [frame]
char FUN_0055cb50(int *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x68);
  uint *puVar1;
  char cVar2;
#define local_64 GHIDRA_FVAR(char, 0x64)
#define local_60 GHIDRA_FVAR(bool, 0x60)
#define local_5c GHIDRA_FVAR(bool, 0x5c)
#define local_54 GHIDRA_FVAR(char, 0x54)
#define local_50 GHIDRA_FVAR(char, 0x50)
#define local_4c GHIDRA_FVAR(char, 0x4c)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(bool, 0x9)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_9 = false;
  cVar2 = FUN_0093a780(param_1,&local_8,1,0);
  if ((cVar2 == '\0') || (local_8 < 4)) {
    local_4c = '\0';
  }
  else {
    local_4c = '\x01';
  }
  local_9 = (bool)local_4c;
  if (local_4c == '\0') {
    local_9 = false;
  }
  else {
    if ((local_4c != '\0') && (cVar2 = FUN_0093a780(param_1,&local_10,1,0), cVar2 != '\0')) {
      FUN_00564350(param_2,local_10);
      local_9 = local_10 != 0;
      local_14 = (uint *)*param_2;
      local_18 = (uint *)param_2[1];
      while ((puVar1 = local_14, local_14 != local_18 && (local_9 != false))) {
        if ((local_9 == false) || (cVar2 = FUN_0093a780(param_1,local_14,1,0), cVar2 == '\0')) {
          local_50 = '\0';
        }
        else {
          local_50 = '\x01';
        }
        local_9 = (bool)local_50;
        if ((local_50 == '\0') || (cVar2 = FUN_0093a780(param_1,&local_1c,1,0), cVar2 == '\0')) {
          local_54 = '\0';
        }
        else {
          local_54 = '\x01';
        }
        local_9 = (bool)local_54;
        puVar1[1] = local_1c;
        if (puVar1[1] == 0x2e1a75d) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_5c = false;
          }
          else {
            local_5c = true;
          }
          local_9 = local_5c;
        }
        else if (puVar1[1] == 0x2e1a7ff) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_60 = false;
          }
          else {
            local_60 = true;
          }
          local_9 = local_60;
        }
        else {
          local_9 = false;
        }
        local_14 = local_14 + 3;
      }
    }
    if (param_3 != (int *)0x0) {
      if ((local_9 == false) || (cVar2 = FUN_0055ce80(param_1,param_3), cVar2 == '\0')) {
        local_64 = '\0';
        local_9 = (bool)local_64;
      }
      else {
        local_64 = '\x01';
        local_9 = (bool)local_64;
      }
    }
  }
  return local_9;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_0055cff0 @ 0x0055cff0 (SporeApp(V2).c:163941) [frame, vcall_this]
char FUN_0055cff0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xa8);
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_54 GHIDRA_FARR(int, [3], 0x54)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_11 = '\x01';
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_5c = param_1[2];
  local_48 = local_5c;
  local_c = FUN_004bbd20(local_5c >> 0x10 & 0xff,'\x01');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = FUN_00560c30(this,&local_10);
  local_2c = local_30 * 0x50 + *(int *)((int)this + 0x14);
  cVar1 = FUN_0055cd90(param_1,&local_28,(int *)(local_2c + 0x10));
  if (cVar1 == '\0') {
    local_11 = '\0';
  }
  else {
    local_3c = local_10;
    local_34 = local_8;
    local_38 = 0x1a99b06b;
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_10);
    if (iVar3 == 0) {
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_3c);
    }
    uVar4 = FUN_0055d230(this,local_30,&local_28);
    if ((uVar4 & 0xff) == 0) {
      local_11 = '\0';
    }
    else {
      FUN_00561850(this,local_30);
      local_44 = 0;
      FUN_0056f3e0((void *)((int)this + 0xdc),&local_64,&local_c);
      if (local_64 == local_60) {
        local_40 = *(int *)((int)this + 0xe0);
      }
      else {
        local_40 = local_64;
      }
      if (local_40 != *(int *)((int)this + 0xe0)) {
        local_44 = *(uint *)(local_40 + 4);
      }
      FUN_005708d0((void *)((int)this + 0x174),'\x01',(undefined4 *)(local_2c + 0x10),local_44);
    }
  }
  if (local_11 == '\0') {
    FUN_00554020((void *)((int)this + 0x28),local_54,&local_30);
  }
  local_55 = local_11;
  for (local_a4 = local_28; local_a4 < local_24; local_a4 = local_a4 + 0xc) {
  }
  FUN_005156b0((int *)&local_28);
  return local_55;
}
#undef local_a4
#undef local_64
#undef local_60
#undef local_5c
#undef local_55
#undef local_54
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
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_0055d230 @ 0x0055d230 (SporeApp(V2).c:164030) [ci_lift, frame]
undefined4 FUN_0055d230_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x270);
  int iVar1;
#define local_270 GHIDRA_FVAR(uint, 0x270)
#define local_260 GHIDRA_FARR(uint, [6], 0x260)
#define local_248 GHIDRA_FVAR(uint *, 0x248)
#define local_240 GHIDRA_FVAR(undefined1 *, 0x240)
#define local_23c GHIDRA_FVAR(undefined1 *, 0x23c)
#define local_235 GHIDRA_FVAR(undefined1, 0x235)
#define local_234 GHIDRA_FVAR(undefined1 *, 0x234)
#define local_230 GHIDRA_FVAR(uint, 0x230)
#define local_22c GHIDRA_FARR(undefined1, [12], 0x22c)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_210 GHIDRA_FVAR(undefined1 *, 0x210)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(void *, 0x1f0)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1cd GHIDRA_FVAR(undefined1, 0x1cd)
#define local_1cc GHIDRA_FVAR(undefined1 *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c4 GHIDRA_FARR(uint, [6], 0x1c4)
#define local_1ac GHIDRA_FVAR(uint *, 0x1ac)
#define local_1a4 GHIDRA_FVAR(undefined1 *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined1 *, 0x1a0)
#define local_199 GHIDRA_FVAR(undefined1, 0x199)
#define local_198 GHIDRA_FVAR(undefined1 *, 0x198)
#define local_194 GHIDRA_FVAR(uint, 0x194)
#define local_190 GHIDRA_FARR(undefined1, [12], 0x190)
#define local_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define local_174 GHIDRA_FVAR(undefined1 *, 0x174)
#define local_16c GHIDRA_FARR(int, [2], 0x16c)
#define local_164 GHIDRA_FARR(int, [2], 0x164)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FARR(uint, [6], 0x134)
#define local_11c GHIDRA_FARR(int, [2], 0x11c)
#define local_114 GHIDRA_FARR(undefined1, [4], 0x114)
#define local_110 GHIDRA_FARR(undefined1, [12], 0x110)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [12], 0xec)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_d0 GHIDRA_FARR(int, [2], 0xd0)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FARR(int, [2], 0xc4)
#define local_bc GHIDRA_FARR(int, [2], 0xbc)
#define local_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FARR(uint, [8], 0xb0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(uint, [6], 0x8c)
#define local_74 GHIDRA_FARR(int, [2], 0x74)
#define local_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define local_68 GHIDRA_FARR(undefined1, [12], 0x68)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_d = 0;
  local_14 = (void *)(*(int *)((int)this + 0x14) + 0x2c + param_1 * 0x50);
  local_c = (uint *)param_2[1];
  for (local_8 = (uint *)*param_2; local_8 != local_c; local_8 = local_8 + 3) {
    local_18 = local_8;
    if (local_8[1] == 0x2e1a75d) {
      local_174 = local_190;
      FUN_00564cb0((int)local_174);
      local_194 = *local_18;
      eastl_pair_pair(local_6c,&local_194,(int)local_190);
      FUN_00566900(local_184);
      local_198 = local_6c;
      FUN_005659a0(local_44,(int)local_68);
      local_199 = 0;
      FUN_00566740((void *)((int)this + 0xf4),local_74,&local_48);
      iVar1 = FUN_00564f50(local_74);
      local_1c = (void *)(iVar1 + 4);
      local_1a0 = local_44;
      FUN_00566900(local_38);
      local_1a4 = local_68;
      FUN_00566900(local_5c);
      local_1ac = local_1c4;
      FUN_00540470(local_1ac);
      local_1c8 = local_18[2];
      eastl_pair_pair_567110(local_b4,&local_1c8,(int *)local_1c4);
      FUN_00553fb0(local_1c4);
      local_1cc = local_b4;
      FUN_00564690(local_8c,(int *)local_b0);
      local_1cd = 0;
      FUN_00566600(local_1c,local_bc,&local_90);
      iVar1 = FUN_00564f50(local_bc);
      local_20 = (void *)(iVar1 + 4);
      FUN_00553fb0(local_8c);
      FUN_00553fb0(local_b0);
      FUN_00554020(local_20,local_c4,&param_1);
      if (*local_18 == 0x2dc9d1e) {
        *(uint *)(*(int *)((int)this + 0x14) + 0xc + param_1 * 0x50) = local_18[2];
      }
      local_1f0 = (void *)((int)this + 0x94);
      FUN_00555980(local_1f0,&local_1e8,local_18);
      if (local_1e8 == local_1e4) {
        local_1f4 = *(int *)((int)local_1f0 + 4);
        local_1ec = local_1f4;
      }
      else {
        local_1f4 = local_1e8;
      }
      local_1f8 = *(int *)((int)this + 0x98);
      if (local_1f4 != local_1f8) {
        local_c8 = local_18[2];
        FUN_00554020(local_14,local_d0,&local_c8);
      }
      local_d = 1;
    }
    else if (local_8[1] == 0x2e1a7ff) {
      local_210 = local_22c;
      FUN_00564cb0((int)local_210);
      local_230 = *local_18;
      eastl_pair_pair_567150(local_114,&local_230,(int)local_22c);
      FUN_00566900(local_220);
      local_234 = local_114;
      FUN_005659c0(local_ec,(int)local_110);
      local_235 = 0;
      FUN_00566b10((void *)((int)this + 0x110),local_11c,&local_f0);
      iVar1 = FUN_00564f50(local_11c);
      local_24 = (void *)(iVar1 + 4);
      local_23c = local_ec;
      FUN_00566900(local_e0);
      local_240 = local_110;
      FUN_00566900(local_104);
      local_248 = local_260;
      FUN_00540470(local_248);
      local_15c = (float)local_18[2];
      FUN_00564690(&local_158,(int *)local_260);
      FUN_00553fb0(local_260);
      local_138 = local_15c;
      FUN_00564690(local_134,(int *)&local_158);
      eastl_rbtree_DoInsertKey(local_24,local_164,&local_138);
      iVar1 = FUN_00564f50(local_164);
      local_28 = (void *)(iVar1 + 4);
      FUN_00553fb0(local_134);
      for (local_270 = local_158; local_270 < local_154; local_270 = local_270 + 4) {
      }
      FUN_00548400((int *)&local_158);
      FUN_00554020(local_28,local_16c,&param_1);
      local_d = 1;
    }
  }
  return CONCAT31((int3)((uint)local_8 >> 8),local_d);
}
#undef local_270
#undef local_260
#undef local_248
#undef local_240
#undef local_23c
#undef local_235
#undef local_234
#undef local_230
#undef local_22c
#undef local_220
#undef local_210
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1cd
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_199
#undef local_198
#undef local_194
#undef local_190
#undef local_184
#undef local_174
#undef local_16c
#undef local_164
#undef local_15c
#undef local_158
#undef local_154
#undef local_138
#undef local_134
#undef local_11c
#undef local_114
#undef local_110
#undef local_104
#undef local_f0
#undef local_ec
#undef local_e0
#undef local_d0
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_90
#undef local_8c
#undef local_74
#undef local_6c
#undef local_68
#undef local_5c
#undef local_48
#undef local_44
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_0055eb70 @ 0x0055eb70 (SporeApp(V2).c:164839) [frame]
undefined1 FUN_0055eb70(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint *puVar2;
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(uint *)(param_1 + 4);
  if (local_8 == 0x1a99b06b) {
    local_8 = FUN_004bbd20(*(uint *)(param_1 + 8) >> 0x10 & 0xff,'\x01');
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = eastl_lower_bound(*(uint **)((int)this + 4),(int)puVar1,&local_8);
  if ((puVar2 == puVar1) || (local_8 < *puVar2)) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  return local_24;
}
#undef local_24
#undef local_8

// FUN_00560d60 @ 0x00560d60 (SporeApp(V2).c:166054) [frame]
undefined1 FUN_00560d60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x98);
  void *pvVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(uint, [7], 0x44)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [11], 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  ByteFixedBuf_Identity(local_10);
  FUN_00571640(local_44);
  local_5 = 0;
  local_28 = *(undefined4 *)((int)this + 0xc);
  local_20 = *(undefined4 *)((int)this + 0x14);
  local_24 = 0x2d5c9af;
  cVar3 = FUN_0055cd90(&local_28,&local_1c,(int *)local_44);
  if (cVar3 != '\0') {
    if (*(char *)((int)this + 0x2c) == '\0') {
      local_48 = local_1c;
      while (local_48 != local_18) {
        pvVar1 = *(void **)((int)this + 0x1c);
        local_6c = *(void **)((int)this + 0x18);
        while ((local_6c != pvVar1 && (uVar4 = FUN_00560d20(local_6c,local_48), (uVar4 & 0xff) == 0)
               )) {
          local_6c = (void *)((int)local_6c + 0xc);
        }
        if (local_6c == *(void **)((int)this + 0x1c)) {
          local_48 = local_48 + 3;
        }
        else {
          local_48 = FUN_005643e0(&local_1c,local_48);
        }
      }
    }
    else {
      FUN_005688f0(&local_1c,local_18,*(undefined4 **)((int)this + 0x18),
                   *(undefined4 **)((int)this + 0x1c));
    }
    local_5 = FUN_0055c6f0((undefined4 *)((int)this + 0xc),(int *)&local_1c,(int *)local_44);
  }
  FUN_0068f9b0(param_1,(int *)0x0);
  uVar2 = local_5;
  FUN_00564470(local_44);
  for (local_94 = local_1c; local_94 < local_18; local_94 = local_94 + 3) {
  }
  FUN_005156b0((int *)&local_1c);
  return uVar2;
}
#undef local_94
#undef local_6c
#undef local_48
#undef local_44
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_5

// FUN_00561970 @ 0x00561970 (SporeApp(V2).c:166485) [frame, vcall_this]
void FUN_00561970(void *this, int param_1)
{
  GHIDRA_FRAME(0x98);
  int *piVar1;
  int iVar2;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = param_1 * 0x50 + *(int *)((int)this + 0x14);
  FUN_0050d440(&local_30,(int *)(local_10 + 0x2c));
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5de7b4a);
  local_9 = iVar2 != 0;
  local_14 = local_2c;
  for (local_18 = local_30; local_18 != local_14; local_18 = local_18 + 1) {
    local_38 = *local_18;
    local_68 = (void *)((int)this + 0xc4);
    FUN_0056f3e0(local_68,&local_54,&local_38);
    if (local_54 == local_50) {
      local_64 = *(int *)((int)local_68 + 4);
      local_34 = local_64;
    }
    else {
      local_34 = local_54;
    }
    local_6c = *(int *)((int)this + 200);
    if (local_34 != local_6c) {
      local_88 = (void *)((int)this + 0xac);
      FUN_0056f3e0(local_88,&local_74,&local_38);
      if (local_74 == local_70) {
        local_84 = *(int *)((int)local_88 + 4);
        local_3c = local_84;
      }
      else {
        local_3c = local_74;
      }
      local_8c = *(int *)((int)this + 0xb0);
      if ((local_3c != local_8c) && (local_40 = local_3c, *(int *)(local_3c + 4) != 0)) {
        *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + -1;
        local_44 = *(int *)(local_3c + 4);
        if ((local_44 == *(int *)(local_34 + 4)) && (local_9 == '\0')) {
          local_48 = local_38;
          piVar1 = (int *)FUN_0067cb30();
          (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x45883b0,&local_48);
        }
      }
    }
  }
  FUN_0056f3e0((void *)((int)this + 0xdc),&local_94,(uint *)(local_10 + 4));
  if (local_94 == local_90) {
    local_8 = *(int *)((int)this + 0xe0);
  }
  else {
    local_8 = local_94;
  }
  if ((local_8 != *(int *)((int)this + 0xe0)) && (local_4c = local_8, *(int *)(local_8 + 4) != 0)) {
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + -1;
  }
  FUN_00553fb0((uint *)&local_30);
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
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
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_00561bd0 @ 0x00561bd0 (SporeApp(V2).c:166573) [frame, vcall_this]
void FUN_00561bd0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5de7b4a);
  if (iVar2 == 0) {
    local_8 = *(uint **)(param_1 + 0xb0);
    for (local_c = *(uint **)(param_1 + 0xac); local_c != local_8; local_c = local_c + 2) {
      local_14 = local_c;
      FUN_0056f3e0((void *)(param_1 + 0xc4),&local_1c,local_c);
      if (local_1c == local_18) {
        local_10 = *(int *)(param_1 + 200);
      }
      else {
        local_10 = local_1c;
      }
      if ((local_10 != *(int *)(param_1 + 200)) && (local_14[1] <= *(uint *)(local_10 + 4))) {
        piVar1 = (int *)FUN_0067cb30();
        (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x45883b0,local_14);
      }
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005634e0 @ 0x005634e0 (SporeApp(V2).c:167406) [ci_lift, frame, vcall_this]
void FUN_005634e0_ghidra(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0xf8);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  uint *puVar4;
#define local_f4 GHIDRA_FVAR(uint *, 0xf4)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_b0 GHIDRA_FVAR(uint *, 0xb0)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_9c GHIDRA_FARR(undefined **, [2], 0x9c)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_00563370(param_1[2]);
  if ((*param_1 != 0xffffffff) && (local_8 != 0)) {
    piVar2 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,0,0,0,0,0);
    if (cVar1 != '\0') {
      FUN_00423110(local_9c,0);
      local_9c[0] = &PTR_FUN_013eb844;
      local_64 = 0;
      local_6c = 0x4249453;
      uStack_94 = param_1[1];
      uStack_8c = param_1[2];
      uStack_84 = *param_1;
      uStack_7c = (uint)(param_2 != '\0');
      piVar2 = (int *)GetServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_6c,local_9c,0);
      FUN_00421cf0(local_9c);
    }
    (**(code **)(*(int *)this + 0x74))((void *)(this), param_1,param_2);
    iVar3 = FUN_005f7930();
    if (iVar3 != 0) {
      puVar4 = param_1;
      this_00 = (void *)FUN_005f7930();
      FUN_005faec0(this_00,puVar4);
    }
    local_20 = (int *)FUN_0067dcd0();
    local_38 = (int *)0x0;
    local_1c = (uint *)0x0;
    local_18 = (uint *)0x0;
    local_14 = 0;
    ByteFixedBuf_Identity(local_10);
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_50 = *param_1;
    local_4c = param_1[2];
    local_54 = &PTR_FUN_013eb898;
    local_48 = 0xffffffff;
    local_44 = 0xdfff0000;
    (**(code **)(*local_20 + 0x38))((void *)(local_20), &local_1c,&local_54,&local_34);
    local_58 = (int *)FUN_006b1f90();
    local_40 = (int *)FUN_006b1f90();
    local_3c = (int *)FUN_006b1f90();
    iVar3 = (int)local_18 - (int)local_1c;
    for (local_a4 = 0; local_a4 < iVar3 / 0xc; local_a4 = local_a4 + 1) {
      local_38 = *(int **)(local_34 + local_a4 * 4);
      if (((local_38 == local_58) || (local_38 == local_40)) || (local_38 == local_3c)) {
        (**(code **)(*local_38 + 0x40))((void *)(local_38), local_1c + local_a4 * 3);
      }
    }
    FUN_0050f740(&local_1c,local_1c,local_18);
    (**(code **)(*local_20 + 0x34))((void *)(local_20), &local_1c,&local_54);
    puVar4 = local_18;
    for (local_b0 = local_1c; local_b0 != puVar4; local_b0 = local_b0 + 3) {
      if ((undefined *)local_b0[1] == &DAT_00b1b104) {
        piVar2 = (int *)PropertyManager();
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 1,local_b0);
      }
      else {
        FUN_006ad030(local_b0);
      }
    }
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 0x24))((void *)(local_58));
    }
    if (local_40 != (int *)0x0) {
      (**(code **)(*local_40 + 0x24))((void *)(local_40));
    }
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 0x24))((void *)(local_3c));
    }
    local_54 = &PTR_FUN_013eb394;
    for (local_e4 = local_34; local_e4 < local_30; local_e4 = local_e4 + 4) {
    }
    FUN_00425990((int *)&local_34);
    for (local_f4 = local_1c; local_f4 < local_18; local_f4 = local_f4 + 3) {
    }
    FUN_005156b0((int *)&local_1c);
  }
  return;
}
#undef local_f4
#undef local_e4
#undef local_b0
#undef local_a4
#undef local_9c
#undef uStack_94
#undef uStack_8c
#undef uStack_84
#undef uStack_7c
#undef local_6c
#undef local_64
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
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_0056c7d0 @ 0x0056c7d0 (SporeApp(V2).c:172797) [frame, vcall_this]
undefined1 FUN_0056c7d0(int param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  wchar_t *_Str1;
  int iVar4;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_14 = *(undefined4 *)(param_1 + 8);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_10 = 0x30bdee3;
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_008de1a0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 != '\0') {
    local_18 = (void *)FUN_00421f60((int *)&local_8);
    if (local_18 != (void *)0x0) {
      local_24 = 0x68375d7;
      local_1c = FUN_005509b0((int)local_18);
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        _Str1 = (wchar_t *)FUN_005509e0(local_18,local_28);
        iVar4 = wcsncmp(_Str1,L"set:",4);
        if (iVar4 == 0) {
          local_20 = EA_Hash_FNV1_String16((ushort *)_Str1,0x811c9dc5,0);
          FUN_00571790(param_3,&local_24,100.0);
          break;
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return 1;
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
