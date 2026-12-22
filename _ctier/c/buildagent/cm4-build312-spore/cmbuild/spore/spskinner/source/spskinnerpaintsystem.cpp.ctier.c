/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0051e5b0 @ 0x0051e5b0 (SporeApp(V2).c:131746) [reloc_const_func, vcall_this]
void FUN_0051e5b0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_a0;
  undefined4 *local_5c;
  undefined4 *local_34;
  undefined4 *local_28;
  
  FUN_009266b0(&DAT_015de2a0,0x50,0,200,(int *)0x0,0,((int)FUN_00541600),((int)FUN_00541660),0);
  piVar2 = (int *)(param_1 + 0x10);
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x414,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = nSPSkinner_cPaintMaterial_cPaintMaterial(puVar3);
  }
  piVar2 = (int *)(param_1 + 0xc);
  if (local_28 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_28 != (undefined4 *)0x0) {
      local_28[1] = local_28[1] + 1;
    }
    *piVar2 = (int)local_28;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x350,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    local_34 = PaintRendererCtorView_Construct(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x18);
  if (local_34 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_34 != (undefined4 *)0x0) {
      local_34[1] = local_34[1] + 1;
    }
    *piVar2 = (int)local_34;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  piVar2 = (int *)(param_1 + 0xf0);
  if (*piVar2 != 0) {
    piVar4 = (int *)*piVar2;
    *piVar2 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x4d2;
  *(undefined4 *)(param_1 + 0x58) = 0x4d2;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  FUN_00530c80((undefined4 *)(param_1 + 0x94),*(undefined4 **)(param_1 + 0x94),
               *(undefined4 **)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0xec) = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0x44edd9c);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0x247ca7b);
  piVar2 = (int *)FUN_0067ddd0();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x37f23d0,0);
  piVar2 = (int *)(param_1 + 0xf4);
  if (puVar3 != (undefined4 *)*piVar2) {
    piVar4 = (int *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    *piVar2 = (int)puVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xf4) + 0xc))((void *)(*(int *)(param_1 + 0xf4)), 4);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner/MeshAORender",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    local_5c = FUN_00516ba0(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x14);
  if (local_5c != (undefined4 *)*piVar2) {
    piVar4 = (int *)*piVar2;
    if (local_5c != (undefined4 *)0x0) {
      (**(code **)*local_5c)((void *)(local_5c));
    }
    *piVar2 = (int)local_5c;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)**(undefined4 **)(param_1 + 0x14))((void *)(*(int *)(param_1 + 0x14)));
  FUN_00516ca0(*(void **)(param_1 + 0x14),0x46e92e0,DAT_015de57c);
  piVar2 = (int *)FUN_0068f4d0();
  piVar4 = FUN_0041d940((int *)(param_1 + 0xf8));
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar4);
  puVar3 = *(undefined4 **)(param_1 + 0xf8);
  *puVar3 = FUN_005248a0;
  puVar3[1] = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x18) = 1;
  piVar2 = (int *)FUN_0068f4d0();
  piVar4 = (int *)(param_1 + 0xfc);
  if (*piVar4 != 0) {
    iVar1 = *piVar4;
    *piVar4 = 0;
    FUN_00690120(iVar1);
  }
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar4);
  puVar3 = *(undefined4 **)(param_1 + 0xfc);
  *puVar3 = FUN_00524a50;
  puVar3[1] = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0x18) = 1;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Skinner",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_a0 = (undefined4 *)0x0;
  }
  else {
    local_a0 = FUN_00507380(puVar3);
  }
  piVar2 = (int *)(param_1 + 0x104);
  if (local_a0 != (undefined4 *)*piVar2) {
    puVar3 = (undefined4 *)*piVar2;
    if (local_a0 != (undefined4 *)0x0) {
      local_a0[1] = local_a0[1] + 1;
    }
    *piVar2 = (int)local_a0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00453540(puVar3);
    }
  }
  return;
}

// FUN_0051ec70 @ 0x0051ec70 (SporeApp(V2).c:131924) [reloc_const, vcall_this]
#undef DAT_015de470
#define DAT_015de470 (*(int *)GIMG(0x15de470))
void FUN_0051ec70(void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (*(int *)((int)param_1 + 0xf8) != 0) {
    uVar4 = FUN_0068f970(*(int *)((int)param_1 + 0xf8));
    if ((1 << ((byte)uVar4 & 0x1f) & 0x3cU) != 0) {
      FUN_00692400(*(void **)((int)param_1 + 0xf8),'\x01');
    }
    piVar5 = (int *)((int)param_1 + 0xf8);
    if (*piVar5 != 0) {
      iVar1 = *piVar5;
      *piVar5 = 0;
      if (iVar1 != 0) {
        FUN_00690120(iVar1);
      }
    }
  }
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    uVar4 = FUN_0068f970(*(int *)((int)param_1 + 0xfc));
    if ((1 << ((byte)uVar4 & 0x1f) & 0x3cU) != 0) {
      FUN_00692400(*(void **)((int)param_1 + 0xfc),'\x01');
    }
    piVar5 = (int *)((int)param_1 + 0xfc);
    if (*piVar5 != 0) {
      iVar1 = *piVar5;
      *piVar5 = 0;
      if (iVar1 != 0) {
        FUN_00690120(iVar1);
      }
    }
  }
  piVar5 = (int *)((int)param_1 + 0x104);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  FUN_00522b40(param_1,0,'\0');
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_00516d30(*(int *)((int)param_1 + 0x14));
    (**(code **)(**(int **)((int)param_1 + 0x14) + 4))((void *)(*(int *)((int)param_1 + 0x14)));
    piVar5 = (int *)((int)param_1 + 0x14);
    if (*piVar5 != 0) {
      piVar3 = (int *)*piVar5;
      *piVar5 = 0;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  piVar5 = (int *)((int)param_1 + 0x100);
  if (*piVar5 != 0) {
    iVar1 = *piVar5;
    *piVar5 = 0;
    if (iVar1 != 0) {
      FUN_00402420(iVar1);
    }
  }
  piVar5 = (int *)((int)param_1 + 0x18);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  piVar5 = (int *)((int)param_1 + 0xc);
  if (*piVar5 != 0) {
    puVar2 = (undefined4 *)*piVar5;
    *piVar5 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00453540(puVar2);
    }
  }
  piVar5 = (int *)((int)param_1 + 0xf4);
  if (*piVar5 != 0) {
    piVar3 = (int *)*piVar5;
    *piVar5 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x37f23d0);
  FUN_009265b0(((int)GIMG(0x15de2a0)));
  FUN_005264d0(&DAT_015de470,0);
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,0x44edd9c,0xffffd8f1);
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1,0x247ca7b,0xffffd8f1);
  return;
}
#undef DAT_015de470
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))

// FUN_0051f0b0 @ 0x0051f0b0 (SporeApp(V2).c:132032) [ci_lift, dup_call_resolved, frame, regvars, stackref]
void FUN_0051f0b0_ghidra(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x288);
  undefined4 stack0xfffffcf0;
  undefined4 stack0xfffffcf4;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float in_stack_fffffcf4;
  float in_stack_fffffcf8;
#define local_288 GHIDRA_FARR(float, [3], 0x288)
#define local_27c GHIDRA_FVAR(float *, 0x27c)
#define local_278 GHIDRA_FVAR(int, 0x278)
#define local_274 GHIDRA_FVAR(uint, 0x274)
#define local_270 GHIDRA_FVAR(uint *, 0x270)
#define local_26c GHIDRA_FVAR(int, 0x26c)
#define local_268 GHIDRA_FVAR(float *, 0x268)
#define local_264 GHIDRA_FVAR(float *, 0x264)
#define local_260 GHIDRA_FVAR(uint, 0x260)
#define local_25c GHIDRA_FVAR(int, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(uint, 0x254)
#define local_250 GHIDRA_FVAR(uint *, 0x250)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_234 GHIDRA_FVAR(float *, 0x234)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_22c GHIDRA_FVAR(uint, 0x22c)
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(uint, 0x220)
#define local_21c GHIDRA_FVAR(uint *, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_214 GHIDRA_FVAR(float *, 0x214)
#define local_210 GHIDRA_FVAR(float *, 0x210)
#define local_20c GHIDRA_FVAR(uint, 0x20c)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(uint *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(void *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined1 *, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float *, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined1 *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(void *, 0x1c8)
#define local_1c4 GHIDRA_FVAR(undefined1 *, 0x1c4)
#define local_1c0 GHIDRA_FARR(uint, [4], 0x1c0)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [4], 0x180)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FARR(float, [3], 0x154)
#define local_148 GHIDRA_FARR(float, [3], 0x148)
#define local_13c GHIDRA_FARR(float, [3], 0x13c)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FARR(float, [5], 0x124)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(uint, [42], 0xc4)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_cc = (void *)param_1[0xb];
  *(uint *)((int)this + 0x54) = param_1[10] ^ 0x5a81f049;
  local_1c4 = &stack0xfffffcf0;
  uVar4 = *param_1;
  FUN_0051fb60(&stack0xfffffcf4,param_1 + 1);
  local_1c8 = *(void **)((int)this + 0x10);
  FUN_0050c490(local_1c8,local_10,uVar4,in_stack_fffffcf4,in_stack_fffffcf8);
  local_1d4 = &stack0xfffffcf0;
  local_1d0 = (float *)(param_1 + 1);
  local_1cc = &stack0xfffffcf4;
  local_1d8 = *(void **)((int)this + 0x10);
  FUN_0050c5a0(local_1d8,local_1c,*param_1,*local_1d0,(float)param_1[2]);
  local_1dc = 0x3f800000;
  local_1e0 = 0.0;
  if (0.0 <= (float)(int)param_1[8] / (float)(int)param_1[9]) {
    local_1e0 = (float)(int)param_1[8] / (float)(int)param_1[9];
  }
  if (1.0 <= local_1e0) {
    local_1e0 = 1.0;
  }
  local_c8 = local_1e0;
  FUN_004fe2a0(local_c4,0);
  FUN_0051d720(local_cc,local_c8,(int *)param_1,local_10,local_1c,param_2,local_c4);
  local_1e4 = 0x38d1b717;
  local_1ec = (float)param_2[3];
  if ((float)param_2[3] <= 0.0001) {
    local_1ec = 0.0001;
  }
  param_1[6] = (uint)local_1ec;
  local_1f0 = (float)param_2[4];
  local_1f4 = (uint)ROUND(local_1f0);
  param_1[0xc] = local_1f4;
  if ((int)param_1[0xc] < 1) {
    local_1e8 = local_1ec;
    bVar1 = FUN_00526430((int *)((int)local_cc + 4));
    if (!bVar1) {
      switch(*(undefined1 *)((int)local_cc + 0x2d)) {
      default: ;
        local_e4 = (float)param_1[3];
        local_e0 = (float)param_1[4];
        local_dc = (float)param_1[5];
        break;
      case 2: ;
        FUN_0051fb90((uint)*(byte *)((int)local_cc + 0x2f),(float *)((int)local_cc + 0x48),*param_1,
                     param_1[1],param_1[2],(int)local_cc,*(int *)((int)this + 0x20),
                     *(void **)((int)this + 0x10),&local_e4);
        break;
      case 3: ;
        local_e4 = *(float *)((int)local_cc + 0x30);
        local_e0 = *(float *)((int)local_cc + 0x34);
        local_dc = *(float *)((int)local_cc + 0x38);
        break;
      case 4: ;
        local_1f8 = *(int *)((int)this + 0x10);
        local_1fc = (uint *)(*(int *)(local_1f8 + 400) + *param_1 * 4);
        local_20c = *local_1fc >> 0x10;
        local_208 = *(int *)((int)this + 0x20);
        local_204 = *(int *)(local_208 + 8);
        local_210 = (float *)(*(int *)(local_204 + 0x98) + 0x30 + local_20c * 0x8c);
        local_200 = local_20c;
        local_214 = _Unchecked_idl0_T(local_124,(float *)((int)local_cc + 0x30),local_210);
        local_e4 = *local_214;
        local_e0 = local_214[1];
        local_dc = local_214[2];
        break;
      case 5: ;
        local_218 = *(int *)((int)this + 0x10);
        local_21c = (uint *)(*(int *)(local_218 + 400) + *param_1 * 4);
        local_22c = *local_21c >> 0x10;
        local_228 = *(int *)((int)this + 0x20);
        local_224 = *(int *)(local_228 + 8);
        local_230 = *(int *)(local_224 + 0x98) + 0x30 + local_22c * 0x8c;
        local_234 = (float *)(local_230 + 0xc);
        local_130 = *local_234;
        local_12c = *(undefined4 *)(local_230 + 0x10);
        local_128 = *(undefined4 *)(local_230 + 0x14);
        local_220 = local_22c;
        pfVar3 = FUN_0044e460(local_13c,local_1c,&local_130);
        pfVar3 = FUN_00436ce0(local_148,pfVar3);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
        break;
      case 6: ;
        local_24c = *(int *)((int)this + 0x10);
        local_250 = (uint *)(*(int *)(local_24c + 400) + *param_1 * 4);
        local_260 = *local_250 >> 8 & 0xff;
        local_25c = *(int *)((int)this + 0x20);
        local_258 = *(int *)(local_25c + 8);
        local_264 = (float *)(*(int *)(local_258 + 0x98) + 0x30 + local_260 * 0x8c);
        local_254 = local_260;
        local_268 = _Unchecked_idl0_T(local_154,(float *)((int)local_cc + 0x30),local_264);
        local_e4 = *local_268;
        local_e0 = local_268[1];
        local_dc = local_268[2];
        break;
      case 7: ;
        local_26c = *(int *)((int)this + 0x10);
        local_270 = (uint *)(*(int *)(local_26c + 400) + *param_1 * 4);
        local_274 = *local_270 >> 8 & 0xff;
        local_278 = *(int *)(*(int *)((int)this + 0x20) + 8);
        local_110 = local_274 * 0x8c + *(int *)(local_278 + 0x98);
        local_158 = 0.5;
        pfVar3 = &local_158;
        local_10c = local_274;
        pfVar2 = FUN_0041dc10(local_164,(float *)(local_110 + 0x14),(float *)(local_110 + 0x20));
        local_27c = FUN_0041dca0(local_170,pfVar2,pfVar3);
        local_fc = *local_27c;
        local_f8 = local_27c[1];
        local_f4 = local_27c[2];
        FUN_0041dba0(&local_fc,(float *)(local_110 + 0x2c));
        pfVar3 = _Unchecked_idl0_T(local_288,&local_fc,(float *)(local_110 + 0x30));
        FUN_004098a0(&local_fc,pfVar3);
        FUN_0041ddb0(&local_fc,(float *)(local_110 + 0x54));
        pfVar3 = &local_fc;
        pfVar2 = FUN_0050c490(*(void **)((int)this + 0x10),local_180,*param_1,(float)param_1[1],
                              (float)param_1[2]);
        pfVar3 = FUN_0041db10(local_18c,pfVar2,pfVar3);
        local_108 = *pfVar3;
        local_104 = pfVar3[1];
        local_100 = pfVar3[2];
        local_198 = *(float *)(local_110 + 0x3c);
        local_194 = *(undefined4 *)(local_110 + 0x40);
        local_190 = *(undefined4 *)(local_110 + 0x44);
        pfVar3 = FUN_0044e460(local_1a4,&local_108,&local_198);
        pfVar3 = FUN_00436ce0(local_1b0,pfVar3);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
      }
      if ((*(uint *)((int)local_cc + 0x1c) & 0x40) != 0) {
        pfVar3 = (float *)FUN_00422020(local_1c0,(uint *)&local_e4);
        local_e4 = *pfVar3;
        local_e0 = pfVar3[1];
        local_dc = pfVar3[2];
      }
      FUN_00520140(local_1c,&local_e4,local_d8,local_f0);
      FUN_00506760(*(void **)((int)this + 0xc),local_c4,local_10,local_1c,local_d8,local_f0,*param_1
                  );
    }
    param_1[7] = param_1[7] + 1;
  }
  return;
}
#undef local_288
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
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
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
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_180
#undef local_170
#undef local_164
#undef local_158
#undef local_154
#undef local_148
#undef local_13c
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_1c
#undef local_10

// FUN_005202f0 @ 0x005202f0 (SporeApp(V2).c:132516) [ci_lift, dup_call_resolved, frame, regvars, stackref, vcall_this]
void FUN_005202f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x350);
  undefined4 stack0xfffffc64;
  undefined4 stack0xfffffc68;
  undefined4 stack0xfffffc70;
  undefined4 stack0xfffffc74;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
#define local_350 GHIDRA_FVAR(LARGE_INTEGER, 0x350)
#define puStack_348 GHIDRA_FVAR(undefined4 *, 0x348)
#define puStack_344 GHIDRA_FVAR(undefined4 *, 0x344)
#define puStack_340 GHIDRA_FVAR(undefined4 *, 0x340)
#define puStack_33c GHIDRA_FVAR(undefined4 *, 0x33c)
#define puStack_338 GHIDRA_FVAR(undefined1 *, 0x338)
#define puStack_334 GHIDRA_FVAR(uint *, 0x334)
#define puStack_330 GHIDRA_FVAR(undefined1 *, 0x330)
#define puStack_32c GHIDRA_FVAR(undefined4 *, 0x32c)
#define local_328 GHIDRA_FARR(float, [3], 0x328)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(float, 0x318)
#define local_314 GHIDRA_FVAR(float, 0x314)
#define local_310 GHIDRA_FVAR(float *, 0x310)
#define local_30c GHIDRA_FARR(float, [3], 0x30c)
#define local_300 GHIDRA_FARR(float, [3], 0x300)
#define local_2f4 GHIDRA_FARR(float, [3], 0x2f4)
#define local_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define local_2e4 GHIDRA_FARR(float, [3], 0x2e4)
#define local_2d8 GHIDRA_FARR(float, [3], 0x2d8)
#define local_2cc GHIDRA_FVAR(void *, 0x2cc)
#define local_2c8 GHIDRA_FARR(float, [3], 0x2c8)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define local_2ac GHIDRA_FARR(float, [3], 0x2ac)
#define local_2a0 GHIDRA_FARR(float, [3], 0x2a0)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float *, 0x290)
#define local_28c GHIDRA_FVAR(undefined1 *, 0x28c)
#define local_288 GHIDRA_FVAR(uint *, 0x288)
#define local_284 GHIDRA_FVAR(undefined1 *, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(void *, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float *, 0x268)
#define local_264 GHIDRA_FVAR(uint *, 0x264)
#define local_258 GHIDRA_FARR(float, [3], 0x258)
#define local_24c GHIDRA_FVAR(float *, 0x24c)
#define local_248 GHIDRA_FARR(float, [3], 0x248)
#define local_23c GHIDRA_FVAR(float *, 0x23c)
#define local_238 GHIDRA_FVAR(float *, 0x238)
#define local_234 GHIDRA_FARR(float, [9], 0x234)
#define local_210 GHIDRA_FARR(float, [3], 0x210)
#define local_204 GHIDRA_FVAR(void *, 0x204)
#define local_200 GHIDRA_FARR(float, [3], 0x200)
#define local_1f4 GHIDRA_FVAR(void *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float *, 0x1f0)
#define local_1ec GHIDRA_FVAR(float *, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define uStack_1e4 GHIDRA_FVAR(uint, 0x1e4)
#define uStack_1e0 GHIDRA_FVAR(uint, 0x1e0)
#define local_1dc GHIDRA_FVAR(uint, 0x1dc)
#define local_1d8 GHIDRA_FVAR(uint, 0x1d8)
#define local_1d4 GHIDRA_FVAR(uint, 0x1d4)
#define local_1d0 GHIDRA_FVAR(uint, 0x1d0)
#define local_1cc GHIDRA_FVAR(uint, 0x1cc)
#define local_1c8 GHIDRA_FVAR(int, 0x1c8)
#define local_1c4 GHIDRA_FVAR(uint, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FARR(float, [3], 0x1ac)
#define local_1a0 GHIDRA_FVAR(float *, 0x1a0)
#define local_19c GHIDRA_FARR(float, [3], 0x19c)
#define local_190 GHIDRA_FARR(float, [3], 0x190)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FARR(float, [6], 0x16c)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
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
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(float *, 0xd4)
#define local_d0 GHIDRA_FVAR(float *, 0xd0)
#define local_cc GHIDRA_FVAR(float *, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float *, 0xbc)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FARR(undefined4, [20], 0x90)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  local_18 = *(int *)((int)this + 0x3c);
  local_1c = (uint *)(*(int *)((int)this + 0x50) * 0x38 + local_18);
  local_20 = *(int *)((int)this + 0x3c);
  local_24 = (int *)((int)this + 0x3c);
  local_28 = (uint *)(((*(int *)((int)this + 0x40) - *local_24) / 0x38) * 0x38 + local_20);
  local_2c = *(int *)((int)this + 0x10);
  local_30 = *(int *)(local_2c + 8);
  local_34 = *(int *)((int)this + 0x10);
  local_38 = *(int *)(local_34 + 0x58);
  local_14 = this;
  do {
    if (local_28 <= local_1c) break;
    local_3c = (int *)local_1c[0xb];
    local_1c[8] = local_1c[8] + 1;
    local_3d = (int)local_1c[9] <= (int)local_1c[8];
    if (0 < (int)local_1c[8]) {
      if ((!(bool)local_3d) || (1e-06 < (float)local_1c[6] || (float)local_1c[6] == 1e-06)) {
        local_94 = DAT_015de718;
        local_98 = 0;
        while( true ) {
          local_9c = *local_1c;
          local_a0 = local_9c * 3;
          local_a4 = (float)local_1c[1];
          local_a8 = (float)local_1c[2];
          local_ac = (1.0 - local_a4) - local_a8;
          local_bc = FUN_0041dca0(local_b8,(float *)(local_1c + 3),&local_94);
          local_c8 = *local_bc;
          local_c4 = local_bc[1];
          local_c0 = local_bc[2];
          local_cc = (float *)(*(int *)(local_38 + local_a0 * 4) * 0xc + local_30);
          local_d0 = (float *)(*(int *)(local_38 + 4 + local_a0 * 4) * 0xc + local_30);
          local_d4 = (float *)(*(int *)(local_38 + 8 + local_a0 * 4) * 0xc + local_30);
          local_e4 = FUN_0041db10(local_e0,local_d0,local_cc);
          local_f0 = *local_e4;
          local_ec = local_e4[1];
          local_e8 = local_e4[2];
          local_100 = FUN_0041db10(local_fc,local_d4,local_cc);
          local_10c = *local_100;
          local_108 = local_100[1];
          local_104 = local_100[2];
          local_110 = local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8;
          local_114 = local_f0 * local_10c + local_ec * local_108 + local_e8 * local_104;
          local_118 = local_10c * local_10c + local_108 * local_108 + local_104 * local_104;
          local_11c = local_f0 * local_c8 + local_ec * local_c4 + local_e8 * local_c0;
          local_120 = local_10c * local_c8 + local_108 * local_c4 + local_104 * local_c0;
          local_124 = local_110 * local_118 - local_114 * local_114;
          local_128 = 1.0 / local_124;
          local_12c = (local_118 * local_11c - local_114 * local_120) * local_128;
          local_130 = (-local_114 * local_11c + local_110 * local_120) * local_128;
          local_134 = -local_12c - local_130;
          if (0.0 <= local_12c) {
            local_138 = 3.4028235e+38;
          }
          else {
            local_138 = -local_a4 / local_12c;
          }
          local_13c = local_138;
          if (0.0 <= local_130) {
            local_140 = 3.4028235e+38;
          }
          else {
            local_140 = -local_a8 / local_130;
          }
          local_144 = local_140;
          if (0.0 <= local_134) {
            local_148 = 3.4028235e+38;
          }
          else {
            local_148 = -local_ac / local_134;
          }
          local_14c = local_148;
          if ((((local_138 != 3.4028235e+38) && (local_140 != 3.4028235e+38)) &&
              (local_138 == local_140)) && ((local_138 < local_148 && (local_140 < local_148)))) {
            if (local_12c <= local_130) {
              local_144 = local_140 + 1e-06;
            }
            else {
              local_13c = local_138 + 1e-06;
            }
          }
          if (local_144 <= local_13c) {
            if (local_144 == local_148) {
              if (local_130 <= local_134) {
                local_14c = local_148 + 1e-06;
              }
              else {
                local_144 = local_144 + 1e-06;
              }
            }
            if (local_14c <= local_144) {
              local_150 = local_14c;
              local_154 = 1;
            }
            else {
              local_150 = local_144;
              local_154 = 0;
            }
          }
          else {
            if (local_13c == local_148) {
              if (local_12c <= local_134) {
                local_14c = local_148 + 1e-06;
              }
              else {
                local_13c = local_13c + 1e-06;
              }
            }
            if (local_14c <= local_13c) {
              local_150 = local_14c;
              local_154 = 1;
            }
            else {
              local_150 = local_13c;
              local_154 = 2;
            }
          }
          if (0.00024414063 <= local_150) {
            local_98 = 0;
          }
          else {
            if (10 < local_98) {
              local_3d = '\x01';
              goto LAB_005212e9;
            }
            local_98 = local_98 + 1;
          }
          local_16c[1] = 1.0;
          local_16c[0] = 0.0;
          if (0.0 <= local_150) {
            local_16c[0] = local_150;
          }
          if (1.0 <= local_16c[0]) {
            local_16c[0] = 1.0;
          }
          local_178 = local_ac;
          local_174 = local_a4;
          local_170 = local_a8;
          local_184 = local_134;
          local_180 = local_12c;
          local_17c = local_130;
          local_16c[2] = local_16c[0];
          pfVar2 = FUN_0041de40(local_190,local_16c,&local_184);
          local_1a0 = FUN_0041dc10(local_19c,&local_178,pfVar2);
          local_1ac[0] = *local_1a0;
          local_1ac[1] = local_1a0[1];
          local_1ac[2] = local_1a0[2];
          local_1b0 = local_94 * local_16c[0];
          while ((local_1c[0xc] == 0 && ((float)local_1c[6] <= local_1b0))) {
            local_1b4 = (float)local_1c[6] / local_1b0;
            local_1b8 = (float *)(local_1c + 1);
            local_1bc = local_1b4 * local_180 + local_174;
            local_1c0 = local_1b4 * local_17c + local_170;
            *local_1b8 = local_1bc;
            local_1c[2] = (uint)local_1c0;
            local_1b0 = local_1b0 - (float)local_1c[6];
            FUN_0051f0b0(local_14,local_1c,local_90);
          }
          if (local_1c[0xc] != 0) {
            local_3d = '\x01';
            goto LAB_005212e9;
          }
          local_1c[6] = (uint)((float)local_1c[6] - local_1b0);
          if (1.0 <= local_150) {
            local_268 = (float *)(local_1c + 1);
            local_26c = local_1ac[1];
            local_270 = local_1ac[2];
            *local_268 = local_1ac[1];
            local_1c[2] = (uint)local_1ac[2];
            goto LAB_005212e9;
          }
          local_1c4 = local_a0 + local_154;
          local_1c8 = *(int *)((int)local_14 + 0x10);
          local_1cc = *(uint *)(*(int *)(local_1c8 + 0x94) + local_1c4 * 4);
          if (local_1cc == local_1c4) break;
          local_1d0 = local_1cc / 3;
          local_1d4 = local_1cc % 3;
          local_1d8 = (local_154 + 2U) % 3;
          local_1dc = (local_1d4 + 2) % 3;
          (&fStack_1e8)[local_1dc] = local_1ac[local_1d8];
          local_1ec = local_1ac + (char)(&DAT_013f1ca4)[local_1d8];
          (&fStack_1e8)[(char)(&DAT_013f1ca0)[local_1dc]] = *local_1ec;
          local_1f0 = local_1ac + (char)(&DAT_013f1ca0)[local_1d8];
          (&fStack_1e8)[(char)(&DAT_013f1ca4)[local_1dc]] = *local_1f0;
          local_1f4 = *(void **)((int)local_14 + 0x10);
          FUN_005121c0(local_1f4,local_200,local_9c);
          local_204 = *(void **)((int)local_14 + 0x10);
          FUN_005121c0(local_204,local_210,local_1d0);
          local_238 = (float *)FUN_0069b1c0(local_234,local_200,local_210);
          local_23c = (float *)(local_1c + 3);
          local_24c = _Unchecked_idl0_T(local_248,local_23c,local_238);
          *local_23c = *local_24c;
          local_23c[1] = local_24c[1];
          local_23c[2] = local_24c[2];
          pfVar2 = FUN_00436ce0(local_258,(float *)(local_1c + 3));
          local_1c[3] = (uint)*pfVar2;
          local_1c[4] = (uint)pfVar2[1];
          local_1c[5] = (uint)pfVar2[2];
          *local_1c = local_1d0;
          local_264 = local_1c + 1;
          *local_264 = uStack_1e4;
          local_1c[2] = uStack_1e0;
          local_94 = (1.0 - local_16c[0]) * local_94;
        }
        local_3d = '\x01';
LAB_005212e9: ;
        if (local_3d == '\0') {
          local_274 = *(void **)((int)local_14 + 0x10);
          local_284 = &stack0xfffffc64;
          local_288 = local_1c + 1;
          local_28c = &stack0xfffffc68;
          FUN_0051fb90((uint)*(byte *)((int)local_3c + 0x2f),(float *)(local_3c + 0x12),*local_1c,
                       *local_288,local_1c[2],(int)local_3c,*(int *)((int)local_14 + 0x20),local_274
                       ,&local_280);
          if ((local_3c[7] & 8U) != 0) {
            local_290 = (float *)(local_1c + 3);
            local_294 = *local_290 * local_280 + (float)local_1c[4] * local_27c +
                        (float)local_1c[5] * local_278;
            pfVar2 = FUN_0041dca0(local_2a0,&local_280,&local_294);
            local_2b0 = FUN_0041db10(local_2ac,(float *)(local_1c + 3),pfVar2);
            local_2bc = *local_2b0;
            local_2b8 = local_2b0[1];
            local_2b4 = local_2b0[2];
            pfVar2 = FUN_00436ce0(local_2c8,&local_2bc);
            local_280 = *pfVar2;
            local_27c = pfVar2[1];
            local_278 = pfVar2[2];
          }
          local_2cc = *(void **)((int)local_14 + 0x10);
          pfVar2 = local_2d8;
          pfVar8 = &local_280;
          pfVar7 = &local_280;
          pfVar3 = FUN_005121c0(local_2cc,local_2e4,*local_1c);
          FUN_00520140(pfVar3,pfVar7,pfVar8,pfVar2);
          if ((((float)local_3c[0x15] <= 0.0) || (2 < *(byte *)((int)local_3c + 0x2e))) ||
             (local_2e8 = (float *)(local_1c + 3),
             -0.7 <= *local_2e8 * local_280 + (float)local_1c[4] * local_27c +
                     (float)local_1c[5] * local_278)) {
            pfVar8 = (float *)(local_3c + 0x15);
            pfVar2 = FUN_0041db10(local_2f4,&local_280,(float *)(local_1c + 3));
            pfVar2 = FUN_0041dca0(local_300,pfVar2,pfVar8);
            local_310 = FUN_0041dc10(local_30c,(float *)(local_1c + 3),pfVar2);
            local_31c = *local_310;
            local_318 = local_310[1];
            local_314 = local_310[2];
            pfVar2 = FUN_00436ce0(local_328,&local_31c);
            local_1c[3] = (uint)*pfVar2;
            local_1c[4] = (uint)pfVar2[1];
            local_1c[5] = (uint)pfVar2[2];
          }
          else {
            local_3d = '\x01';
          }
        }
      }
      else {
        FUN_0051f0b0(local_14,local_1c,local_90);
      }
    }
    if (local_3d == '\0') {
      local_1c = local_1c + 0xe;
    }
    else {
      puStack_32c = (undefined4 *)(**(code **)(*local_3c + 0xc))((void *)(local_3c));
      if ((puStack_32c == (undefined4 *)0x0) || (1 < (int)local_1c[0xc])) {
        local_28 = local_28 + -0xe;
        FUN_005218e0(local_1c,local_28);
      }
      else {
        puStack_330 = &stack0xfffffc70;
        puStack_334 = local_1c + 1;
        puStack_338 = &stack0xfffffc74;
        FUN_00523900(local_14,(int *)local_1c,puStack_32c,*local_1c,*puStack_334,local_1c[2],
                     local_1c[10] + 0x3039);
        if (puStack_32c[0x1a] != 0) {
          puStack_340 = FUN_004fde40(&DAT_015de2a0);
          if (puStack_340 == (undefined4 *)0x0) {
            puStack_344 = (undefined4 *)0x0;
          }
          else {
            puStack_340[0x13] = 0;
            puStack_344 = puStack_340;
          }
          puStack_33c = puStack_340;
          FUN_00525d90(local_1c + 0xd,(int)puStack_344);
          puStack_348 = (undefined4 *)local_1c[0xd];
          puVar5 = local_90;
          puVar6 = puStack_348;
          for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        local_1c = local_1c + 0xe;
      }
    }
    QueryPerformanceCounter(&local_350);
    iVar4 = (*(int *)(param_1 + 0x1c) - GHIDRA_PART(uint, local_350, 4)) -
            (uint)(*(uint *)(param_1 + 0x18) < local_350.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  } while (!bVar1);
  if (local_1c < local_28) {
    *(int *)((int)local_14 + 0x50) = ((int)local_1c - *(int *)((int)local_14 + 0x3c)) / 0x38;
  }
  else {
    *(undefined4 *)((int)local_14 + 0x50) = 0;
  }
  FUN_00525e70((void *)((int)local_14 + 0x3c),
               ((int)local_28 - *(int *)((int)local_14 + 0x3c)) / 0x38);
  return;
}
#undef local_350
#undef puStack_348
#undef puStack_344
#undef puStack_340
#undef puStack_33c
#undef puStack_338
#undef puStack_334
#undef puStack_330
#undef puStack_32c
#undef local_328
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_300
#undef local_2f4
#undef local_2e8
#undef local_2e4
#undef local_2d8
#undef local_2cc
#undef local_2c8
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a0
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
#undef local_258
#undef local_24c
#undef local_248
#undef local_23c
#undef local_238
#undef local_234
#undef local_210
#undef local_204
#undef local_200
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef fStack_1e8
#undef uStack_1e4
#undef uStack_1e0
#undef local_1dc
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
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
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
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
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

// FUN_00521ba0 @ 0x00521ba0 (SporeApp(V2).c:133073) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00521ba0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = DAT_016778dc;
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_00936090(&DAT_016778dc,*(int *)((int)this + 0x58));
    if (*(int *)(*(int *)((int)this + 0xc) + 0x10) == 0) {
      FUN_00506590(*(void **)((int)this + 0xc),*(undefined4 *)(*(int *)((int)this + 0x1c) + 0x5c));
    }
    FUN_00521d70(this,param_1);
    local_c = 1.0;
    local_8 = 1.0;
    FUN_0040cf10(DAT_015fd918,0x75cd84e9,&local_c);
    FUN_0040cf10(DAT_015fd918,0xeaf2bc95,&local_8);
    *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x70) =
         *(undefined4 *)(*(int *)((int)this + 0xc) + 0x28);
    *(float *)(*(int *)((int)this + 0x1c) + 0x74) =
         *(float *)(*(int *)((int)this + 0xc) + 0x24) * local_c;
    *(float *)(*(int *)((int)this + 0x1c) + 0x78) =
         *(float *)(*(int *)((int)this + 0xc) + 0x20) * local_8;
    cVar3 = FUN_00522720((int)this);
    if (cVar3 == '\0') {
      *(undefined1 *)(*(int *)((int)this + 0x1c) + 0x6c) = 1;
      FUN_00522b40(this,0,'\0');
      piVar4 = (int *)((int)this + 0x1c);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)*piVar4;
        *piVar4 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
    }
    *(int *)((int)this + 0x58) = DAT_016778dc;
    FUN_00936090(&DAT_016778dc,iVar2);
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00521d70 @ 0x00521d70 (SporeApp(V2).c:133123) [code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00521d70(void *this, int param_1)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_005226c8();
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
#define local_1d5 GHIDRA_FVAR(undefined1, 0x1d5)
#define local_1cc GHIDRA_FVAR(int *, 0x1cc)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(char, 0x58)
#define local_57 GHIDRA_FVAR(char, 0x57)
#define local_56 GHIDRA_FVAR(char, 0x56)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_54 GHIDRA_FARR(undefined1, [80], 0x54)
  
  local_56 = FUN_00522720((int)this);
  uVar5 = FUN_0068f970(*(int *)((int)this + 0xfc));
  local_58 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  uVar5 = FUN_0068f970(*(int *)((int)this + 0xf8));
  local_55 = (1 << ((byte)uVar5 & 0x1f) & 0x3cU) != 0;
  local_57 = '\0';
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + param_1;
  memset(local_54,0,0x4c);
  (**(code **)(**(int **)((int)this + 0xf4) + 0x3c))((void *)(*(int *)((int)this + 0xf4)), 0x3e800000,0x3e800000,local_54);
  if ((((*(char *)((int)this + 0x7e) != '\0') && (*(char *)((int)this + 0x7c) == '\0')) &&
      (*(char *)((int)this + 0x7d) == '\0')) && (local_58 == '\0')) {
    if (((*(int *)((int)this + 0x1c) == 0) || (*(char *)(*(int *)((int)this + 0x1c) + 0x6a) == '\0')
        ) || (*(int *)((int)this + 0x100) == 0)) {
      FUN_00516eb0(*(int *)((int)this + 0x14));
      local_5c = 0xf1cf8a9d;
      iVar6 = FUN_004bb860(*(uint *)(*(int *)(*(int *)((int)this + 0x20) + 8) + 0x18));
      if (iVar6 == 0x438f6347) {
        local_5c = 0xf01f7f52;
      }
      local_6c = 0x40;
      local_70 = FUN_006a2660(DAT_015fd918,0xb8864eac);
      if (local_70 < local_6c) {
        local_1cc = &local_6c;
      }
      else {
        local_1cc = &local_70;
      }
      local_60 = *local_1cc;
      piVar8 = (int *)FUN_0067ddb0();
      uVar2 = (**(code **)(*piVar8 + 0x40))
                        ((void *)(piVar8), 0x46e92e0,DAT_015de57c,*(int *)((int)this + 0x10) + 0x14c,0x247ca7b,
                         local_5c,local_60);
      *(undefined1 *)((int)this + 0x7d) = uVar2;
    }
    else {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
  }
  if (((*(int *)((int)this + 0xf0) != 0) &&
      (cVar3 = (**(code **)(**(int **)((int)this + 0xf0) + 0x10))((void *)(*(int *)((int)this + 0xf0))), cVar3 == '\0')) &&
     (piVar8 = (int *)((int)this + 0xf0), *piVar8 != 0)) {
    piVar7 = (int *)*piVar8;
    *piVar8 = 0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if ((*(char *)((int)this + 0x60) != '\0') &&
     (FUN_0051afd0(*(int *)((int)this + 0x18)), *(int *)(*(int *)((int)this + 0x18) + 0x33c) == -1))
  {
    PaintRendererCtorView_Shutdown(*(int *)((int)this + 0x18));
    FUN_005123b0(*(undefined4 **)(*(int *)((int)this + 0xc) + 0xc));
    *(undefined1 *)((int)this + 0x60) = 0;
  }
  bVar4 = FUN_00526430(*(int **)(*(int *)((int)this + 0xc) + 8));
  if (!bVar4) {
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((((*(char *)((int)this + 0x62) != '\0') && (local_55 == '\0')) &&
      (cVar3 = FUN_00525a40((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (*(int *)((int)this + 0xec) == *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3)))
     ) {
    local_57 = '\x01';
    *(undefined1 *)((int)this + 0x61) = 1;
  }
  if ((*(char *)((int)this + 0x61) != '\0') && (*(char *)((int)this + 0x60) == '\0')) {
    FUN_00526070(*(void **)(*(int *)((int)this + 0xc) + 8),
                 *(uint **)(*(int *)((int)this + 0xc) + 0xc));
    FUN_00526230((void *)(*(int *)(*(int *)((int)this + 0xc) + 8) + 0x14),
                 (uint *)(*(int *)(*(int *)((int)this + 0xc) + 0xc) + 0x14));
    if (local_57 == '\0') {
      if ((*(char *)((int)this + 0x7a) == '\0') || (*(uint *)((int)this + 100) < 0x1f5)) {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',1,0,0,0,0xffffffff,0,0,0);
      }
      else {
        FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     '\0',0,*(undefined4 *)((int)this + 0x68),*(undefined4 *)((int)this + 0x6c),0,
                     0xffffffff,0,0,0);
        *(undefined4 *)((int)this + 100) = 0;
      }
    }
    else {
      if (*(int *)((int)this + 0x1c) == 0) {
        local_1d5 = 0;
      }
      else {
        local_1d5 = *(undefined1 *)(*(int *)((int)this + 0x1c) + 0x68);
      }
      local_61 = local_1d5;
      FUN_0051a9a0(*(void **)((int)this + 0x18),*(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                   '\x01',*(undefined1 *)((int)this + 99),*(undefined4 *)((int)this + 0x68),
                   *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 0x70),
                   *(undefined4 *)((int)this + 0x74),*(undefined1 *)((int)this + 0x78),
                   *(undefined1 *)((int)this + 0x79),local_1d5);
      *(undefined1 *)((int)this + 0x62) = 0;
    }
    FUN_0051afd0(*(int *)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x60) = 1;
    *(undefined1 *)((int)this + 0x61) = 0;
  }
  if (((*(char *)((int)this + 0x61) == '\0') && (local_55 == '\0')) &&
     (cVar3 = FUN_00525a40((int)this), cVar3 != '\0')) {
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xf8) + 0x1c) = 0;
    FUN_006909b0(*(int *)((int)this + 0xf8));
    local_55 = '\x01';
  }
  if (((local_55 == '\0') && (cVar3 = FUN_00525a40((int)this), cVar3 == '\0')) &&
     ((*(int *)((int)this + 0xf0) == 0 &&
      (uVar5 = FUN_0068f970(*(int *)((int)this + 0xfc)), (1 << ((byte)uVar5 & 0x1f) & 0x3cU) == 0)))
     ) {
    do {
      if ((uint)(*(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 3) <=
          *(uint *)((int)this + 0xec)) goto LAB_005226c8;
      iVar6 = *(int *)((int)this + 0xec);
      *(int *)((int)this + 0xec) = *(int *)((int)this + 0xec) + 1;
      local_68 = (undefined4 *)(*(int *)((int)this + 0x94) + iVar6 * 8);
      *(undefined1 *)((int)this + 0x62) = 1;
      FUN_00936090(&DAT_016778dc,local_68[1]);
      piVar8 = *(int **)((int)this + 0xf4);
      piVar7 = (int *)((int)this + 0xf0);
      if (*piVar7 != 0) {
        piVar1 = (int *)*piVar7;
        *piVar7 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(*piVar8 + 8))((void *)(piVar8), *local_68,0,piVar7);
    } while (cVar3 == '\0');
    (**(code **)(**(int **)((int)this + 0xf0) + 8))((void *)(*(int *)((int)this + 0xf0)), 0);
  }
LAB_005226c8: ;
  if ((local_56 != '\0') && (cVar3 = FUN_00522720((int)this), cVar3 == '\0')) {
    nSPSkinner_cPaintSystem_Abort((int)this);
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x46d485d,0,0);
  }
  return;
}
#undef local_1d5
#undef local_1cc
#undef local_70
#undef local_6c
#undef local_68
#undef local_61
#undef local_60
#undef local_5c
#undef local_58
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00522b40 @ 0x00522b40 (SporeApp(V2).c:133467) [dup_call_resolved, frame, vcall_this]
#undef DAT_015de470
#undef DAT_015fd918
#define DAT_015de470 (*(int *)GIMG(0x15de470))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00522b40(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x1b0);
  char param_2 = (char)param_2_;
  char *pcVar1;
  byte *pbVar2;
  undefined1 uVar3;
  short sVar4;
  char cVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float10 fVar14;
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_f8 GHIDRA_FARR(float, [3], 0xf8)
#define local_ec GHIDRA_FVAR(float *, 0xec)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  cVar5 = FUN_00522720((int)this);
  if (cVar5 != '\0') {
    nSPSkinner_cPaintSystem_Abort((int)this);
  }
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0xffffffff;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7a) = 0;
  *(undefined1 *)((int)this + 0x7b) = 0;
  *(int *)((int)this + 0x20) = param_1;
  if (param_1 == 0) {
    piVar11 = (int *)((int)this + 0x10);
    if (*piVar11 != 0) {
      puVar12 = (undefined4 *)*piVar11;
      *piVar11 = 0;
      if (puVar12 != (undefined4 *)0x0) {
        FUN_00453540(puVar12);
      }
    }
    FUN_00516eb0(*(int *)((int)this + 0x14));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    *(undefined1 *)((int)this + 0x7e) = 0;
  }
  else {
    if (param_2 == '\0') {
      local_80 = *(int *)(param_1 + 0x34);
      local_90 = FUN_00523570(local_80);
      local_8c = (int *)((int)this + 0x10);
      if (local_90 != (undefined4 *)*local_8c) {
        local_88 = (undefined4 *)*local_8c;
        if (local_90 != (undefined4 *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        *local_8c = (int)local_90;
        if (local_88 != (undefined4 *)0x0) {
          FUN_00453540(local_88);
        }
      }
    }
    else {
      FUN_0041cc60((void *)((int)this + 0x10),*(int *)(param_1 + 0x34));
      local_7c = (int *)(param_1 + 0x34);
      if (*local_7c != 0) {
        local_78 = (undefined4 *)*local_7c;
        *local_7c = 0;
        if (local_78 != (undefined4 *)0x0) {
          FUN_00453540(local_78);
        }
      }
    }
    local_c = -1;
    local_10 = -1;
    local_94 = *(int *)(param_1 + 8);
    local_14 = *(int *)(local_94 + 0x98);
    local_98 = *(int *)(param_1 + 8);
    local_9c = (int *)(local_98 + 0x98);
    local_8 = (*(int *)(local_98 + 0x9c) - *local_9c) / 0x8c;
    FUN_00526450(&DAT_015de470,local_8);
    local_18 = 0;
    while ((local_18 < (int)local_8 &&
           ((local_1c = local_18 * 0x8c + local_14, *(char *)(local_1c + 0xb) == '\x05' ||
            (*(char *)(local_1c + 0xb) == '\x03'))))) {
      *(undefined1 *)(DAT_015de470 + 3 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x38 + local_18 * 0x40) = 0;
      *(undefined4 *)(DAT_015de470 + 0x3c + local_18 * 0x40) = 0;
      if (*(char *)(local_1c + 0xb) == '\x05') {
        local_5c = 0.5;
        pfVar8 = &local_5c;
        pfVar7 = FUN_0041dc10(local_68,(float *)(local_1c + 0x14),(float *)(local_1c + 0x20));
        local_ec = FUN_0041dca0(local_74,pfVar7,pfVar8);
        local_28 = *local_ec;
        local_24 = local_ec[1];
        local_20 = local_ec[2];
        FUN_0041dba0(&local_28,(float *)(local_1c + 0x2c));
        pfVar8 = _Unchecked_idl0_T(local_f8,&local_28,(float *)(local_1c + 0x30));
        FUN_004098a0(&local_28,pfVar8);
        FUN_0041ddb0(&local_28,(float *)(local_1c + 0x54));
        *(char *)(DAT_015de470 + local_18 * 0x40) = (char)local_18 + -1;
        *(char *)(DAT_015de470 + 1 + local_18 * 0x40) = (char)local_18;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0xff;
        *(undefined4 *)(DAT_015de470 + 0x34 + local_18 * 0x40) = 0x3f800000;
        pfVar8 = (float *)(DAT_015de470 + 4 + local_18 * 0x40);
        *pfVar8 = local_28;
        pfVar8[1] = local_24;
        pfVar8[2] = local_20;
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        local_c = local_18;
      }
      else {
        sVar4 = *(short *)(local_1c + 4);
        iVar9 = (int)sVar4;
        if (((iVar9 == -1) || (local_18 <= iVar9)) ||
           (*(char *)(local_14 + 0xb + iVar9 * 0x8c) != '\x03')) {
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = 0xff;
        }
        else {
          pcVar1 = (char *)(DAT_015de470 + 2 + iVar9 * 0x40);
          *pcVar1 = *pcVar1 + '\x01';
          GHIDRA_PART(uchar, local_2c, 0) = (undefined1)sVar4;
          *(undefined1 *)(DAT_015de470 + local_18 * 0x40) = (undefined1)local_2c;
        }
        if ((local_c == -1) || (iVar9 == -1)) {
          uVar3 = 0xff;
        }
        else {
          uVar3 = *(undefined1 *)(DAT_015de470 + 1 + iVar9 * 0x40);
        }
        *(undefined1 *)(DAT_015de470 + 1 + local_18 * 0x40) = uVar3;
        *(undefined1 *)(DAT_015de470 + 2 + local_18 * 0x40) = 0;
        *(float *)(DAT_015de470 + 0x34 + local_18 * 0x40) = ABS(*(float *)(local_1c + 0x70)) + 1e-08
        ;
        puVar12 = (undefined4 *)(DAT_015de470 + 4 + local_18 * 0x40);
        *puVar12 = *(undefined4 *)(local_1c + 0x54);
        puVar12[1] = *(undefined4 *)(local_1c + 0x58);
        puVar12[2] = *(undefined4 *)(local_1c + 0x5c);
        puVar12 = (undefined4 *)(local_1c + 0x30);
        puVar13 = (undefined4 *)(DAT_015de470 + 0x10 + local_18 * 0x40);
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        local_10 = local_18;
        local_2c = iVar9;
      }
      local_18 = local_18 + 1;
    }
    if (local_c < local_10) {
      local_1a0 = &local_10;
    }
    else {
      local_1a0 = &local_c;
    }
    FUN_00526450(&DAT_015de470,*local_1a0 + 1);
    for (local_30 = DAT_015de474 - DAT_015de470 >> 6; local_30 < (int)local_8;
        local_30 = local_30 + 1) {
      local_34 = *(int **)(*(int *)(param_1 + 0xc) + local_30 * 4);
      cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0fef);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0fe2);
        if (((cVar5 != '\0') || (cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff4), cVar5 != '\0')
            ) || ((cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff7), cVar5 != '\0' ||
                  (cVar5 = (**(code **)(*local_34 + 0x1c))((void *)(local_34), 0xb00f0ff2), cVar5 != '\0')))) {
          sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
          while (local_3c = (int)sVar4, local_3c != -1) {
            if (*(char *)(local_14 + 0xb + local_3c * 0x8c) == '\x03') {
              pbVar2 = (byte *)(DAT_015de470 + 3 + local_3c * 0x40);
              *pbVar2 = *pbVar2 | 2;
            }
            sVar4 = *(short *)(local_14 + 4 + local_3c * 0x8c);
          }
        }
      }
      else {
        sVar4 = *(short *)(local_14 + 4 + local_30 * 0x8c);
        while (local_38 = (int)sVar4, local_38 != -1) {
          if (*(char *)(local_14 + 0xb + local_38 * 0x8c) == '\x03') {
            pbVar2 = (byte *)(DAT_015de470 + 3 + local_38 * 0x40);
            *pbVar2 = *pbVar2 | 1;
          }
          sVar4 = *(short *)(local_14 + 4 + local_38 * 0x8c);
        }
      }
    }
    nSPSkinner_cPaintSystem_PrepareMesh((int)this);
    if (local_c < DAT_015de474 - DAT_015de470 >> 6) {
      local_40 = 1.0 / (float)(local_c + 1);
      for (local_44 = 0; local_44 <= local_c; local_44 = local_44 + 1) {
        *(float *)(DAT_015de470 + 0x38 + local_44 * 0x40) = (float)local_44 * local_40;
        *(float *)(DAT_015de470 + 0x3c + local_44 * 0x40) = (float)(local_44 + 1) * local_40;
      }
    }
    local_48 = DAT_015de474 - DAT_015de470 >> 6;
    for (local_4c = 0; local_4c < local_48; local_4c = local_4c + 1) {
      if (*(char *)(DAT_015de470 + 2 + local_4c * 0x40) != -1) {
        local_58 = (int)*(char *)(DAT_015de470 + local_4c * 0x40);
        if (local_58 < 0) {
          local_1ac = 0.0;
        }
        else {
          local_1ac = *(float *)(DAT_015de470 + 0x3c + local_58 * 0x40);
        }
        local_54 = local_1ac;
        *(float *)(DAT_015de470 + 0x38 + local_4c * 0x40) = local_1ac;
        iVar9 = local_4c * 0x40 + DAT_015de470;
        iVar10 = local_4c * 0x40 + DAT_015de470;
        fVar14 = ChainWeight_operator(local_4c);
        *(float *)(iVar10 + 0x3c) =
             (float)(((float10)*(float *)(iVar9 + 0x34) / fVar14) * (float10)(1.0 - local_1ac) +
                    (float10)local_54);
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x14) = 1;
    *(undefined4 *)(*(int *)((int)this + 0xfc) + 0x1c) = 0;
    FUN_006909b0(*(int *)((int)this + 0xfc));
    *(undefined1 *)((int)this + 0x7c) = 0;
    *(undefined1 *)((int)this + 0x7d) = 0;
    bVar6 = FUN_006a25a0(DAT_015fd918,0x2853e342);
    *(bool *)((int)this + 0x7e) = bVar6;
  }
  return;
}
#undef local_1ac
#undef local_1a0
#undef local_f8
#undef local_ec
#undef local_9c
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015de470
#undef DAT_015fd918
#define DAT_015de470 (*(undefined4 *)GIMG(0x15de470))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005248a0 @ 0x005248a0 (SporeApp(V2).c:134265) [frame, regvars]
uint FUN_005248a0(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x60);
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
#define local_5c GHIDRA_FVAR(LARGE_INTEGER, 0x5c)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(LARGE_INTEGER, 0x4c)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FARR(undefined1, [24], 0x34)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = param_2;
  local_3c = *(int *)((int)param_2 + 0xc);
  local_c = *(int **)(local_3c + 8);
  local_8 = *(int *)((int)param_2 + 0x10);
  local_10 = 1;
  FUN_0093a560(local_34,4,'\0');
  FUN_0093a480(local_34,local_10,'\x01');
  while (bVar1 = FUN_00425430((int)(local_c + 10)), !bVar1) {
    QueryPerformanceCounter(&local_4c);
    local_44 = local_4c.s.LowPart;
    local_40 = local_4c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_4c, 4)) - (uint)(local_1c < local_4c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)FUN_00501e20((int)(local_c + 10));
    FUN_00512840(local_c,local_8,piVar2);
    FUN_005263f0((int)(local_c + 10));
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x3c));
  if (!bVar1) {
    QueryPerformanceCounter(&local_5c);
    local_54 = local_5c.s.LowPart;
    local_50 = local_5c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_5c, 4)) - (uint)(local_1c < local_5c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_005202f0(local_14,(int)local_34);
    }
  }
  bVar1 = FUN_00526430((int *)((int)local_14 + 0x3c));
  if ((bVar1) && (bVar1 = FUN_00425430((int)(local_c + 10)), bVar1)) {
    uVar3 = CONCAT31(extraout_var,1);
  }
  else {
    uVar3 = (local_c[1] - *local_c) / 0x1c;
    if (uVar3 < 0x249f1) {
      uVar3 = FUN_0068f9f0(param_1,FUN_005248a0,param_2);
    }
    else {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3;
}
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00524a50 @ 0x00524a50 (SporeApp(V2).c:134345) [code_label, frame, vcall_this]
undefined4 FUN_00524a50(void *param_1, int param_2)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00524bdd();
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
#define local_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_65 GHIDRA_FVAR(char, 0x65)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(float *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(short *, 0x30)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(char, 0x29)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_24 = param_2;
  local_10 = *(int *)(param_2 + 0x20);
  local_c = *(int *)(param_2 + 0x104);
  local_14 = *(void **)(param_2 + 0x10);
  local_8c = *(int *)(local_10 + 8);
  local_20 = *(int *)(local_8c + 0x98);
  local_90 = *(int *)(local_10 + 8);
  local_94 = (int *)(local_90 + 0x98);
  local_8 = (*(int *)(local_90 + 0x9c) - *local_94) / 0x8c;
  local_1c = *(int *)((int)param_1 + 0x1c);
  while ((local_1c < local_8 && ((*(ushort *)(local_20 + 8 + local_1c * 0x8c) & 1) != 0))) {
    local_1c = local_1c + 1;
  }
  local_18 = 0;
  for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
    if ((*(ushort *)(local_20 + 8 + local_28 * 0x8c) & 1) == 0) {
      local_18 = local_18 + 1;
    }
  }
  if (local_8 <= local_1c) {
    FUN_0050c3b0((int)local_14);
    FUN_004769b0((undefined4 *)(local_24 + 0x80),*(void **)(local_24 + 0x80),
                 *(void **)(local_24 + 0x84));
    local_88 = 0xffffffff;
    FUN_004746c0((void *)(local_24 + 0x80),
                 (*(int *)((int)local_14 + 0xc) - *(int *)((int)local_14 + 8)) / 0xc,&local_88);
    local_80 = (int *)0x0;
    piVar9 = (int *)((int)local_14 + 0x58);
    iVar2 = *(int *)((int)local_14 + 0x5c);
    iVar3 = *piVar9;
    while ((int)local_80 < iVar2 - iVar3 >> 2) {
      *(int **)(*(int *)(local_24 + 0x80) +
               *(int *)(*(int *)((int)local_14 + 0x58) + (int)local_80 * 4) * 4) = local_80;
      piVar9 = (int *)((int)local_80 + 1);
      local_80 = piVar9;
    }
    return CONCAT31((int3)((uint)piVar9 >> 8),1);
  }
  local_30 = (short *)(local_1c * 0x8c + local_20);
  local_98 = (int *)(*(int *)(local_10 + 0xa4) + local_1c * 4);
  local_9c = *local_98;
  if (local_9c != 0) {
    local_a0 = (int *)(*(int *)(local_10 + 0xa4) + local_1c * 4);
    local_a4 = *local_a0;
    uVar6 = FUN_0052a700(local_a4,local_c);
    if ((uVar6 & 0xff) != 0) goto LAB_00524bdd;
  }
  FUN_00563de0();
LAB_00524bdd: ;
  FUN_00509450(local_c);
  local_2a = '\0';
  local_29 = '\0';
  local_38 = 0;
  local_a8 = (int *)(local_c + 0x30);
  local_34 = *(int *)(local_c + 0x34) - *local_a8 >> 3;
  for (; local_38 < local_34; local_38 = local_38 + 1) {
    local_3c = (float *)(*(int *)(local_c + 0x30) + local_38 * 8);
    if ((((*local_3c <= 0.0 && *local_3c != 0.0) || (1.0 < *local_3c)) ||
        (local_3c[1] <= -1.0 && local_3c[1] != -1.0)) || (1.0 < local_3c[1])) {
      local_2a = '\x01';
    }
    else if (local_3c[1] <= 0.0 && local_3c[1] != 0.0) {
      local_29 = '\x01';
    }
  }
  if ((local_29 != '\0') && (local_2a == '\0')) {
    local_44 = 0;
    local_ac = (int *)(local_c + 0x30);
    local_40 = *(int *)(local_c + 0x34) - *local_ac >> 3;
    for (; local_44 < local_40; local_44 = local_44 + 1) {
      local_48 = *(int *)(local_c + 0x30) + local_44 * 8;
      *(float *)(local_48 + 4) = *(float *)(local_48 + 4) + 1.0;
      if ((*(float *)(local_48 + 4) <= 0.0 && *(float *)(local_48 + 4) != 0.0) ||
         (1.0 < *(float *)(local_48 + 4))) {
        local_2a = '\x01';
      }
    }
  }
  if (local_2a == '\0') {
    local_4c = (float *)(local_1c * 0x10 + *(int *)(local_10 + 0x90));
    local_54 = 0;
    local_b4 = (int *)(local_c + 0x30);
    local_50 = *(int *)(local_c + 0x34) - *local_b4 >> 3;
    for (; local_54 < local_50; local_54 = local_54 + 1) {
      local_58 = (float *)(*(int *)(local_c + 0x30) + local_54 * 8);
      local_bc = *local_4c;
      local_b8 = (local_4c[2] - local_bc) * *local_58;
      *local_58 = local_bc + local_b8;
      local_c4 = local_4c[1];
      local_c0 = (local_4c[3] - local_c4) * local_58[1];
      local_58[1] = local_c4 + local_c0;
    }
  }
  else {
    FUN_00563de0();
    local_b0 = (undefined4 *)(local_c + 0x80);
    FUN_004769b0(local_b0,(void *)*local_b0,*(void **)(local_c + 0x84));
  }
  bVar4 = FUN_00526430((int *)(local_c + 0x58));
  if (bVar4) {
    FUN_00563de0();
  }
  else {
    bVar4 = FUN_00526430((int *)(local_c + 0x80));
    if (bVar4) {
      FUN_00563de0();
    }
    else {
      local_c8 = (int *)(local_c + 0x80);
      local_cc = *(int *)(local_c + 0x84) - *local_c8 >> 2;
      local_d0 = (int *)(local_c + 0x58);
      if (local_cc == *(int *)(local_c + 0x5c) - *local_d0 >> 2) {
        local_5c = 0;
        sVar1 = *local_30;
        while (local_70 = (int)sVar1, local_70 != -1) {
          if (*(char *)(local_20 + 0xb + local_70 * 0x8c) == '\x05') {
            local_5c = local_70 << 8;
            break;
          }
          sVar1 = *(short *)(local_20 + 4 + local_70 * 0x8c);
        }
        if (*(char *)((int)local_30 + 0xb) == '\x03') {
          local_5c = (int)*local_30 << 0x10 | local_5c | 2;
        }
        else {
          local_5c = local_5c | 4;
          sVar1 = *local_30;
          while (local_74 = (int)sVar1, local_74 != -1) {
            if ((*(char *)(local_20 + 0xb + local_74 * 0x8c) == '\x05') ||
               (*(char *)(local_20 + 0xb + local_74 * 0x8c) == '\x03')) {
              local_5c = local_74 << 0x10 | local_5c;
              break;
            }
            sVar1 = *(short *)(local_20 + 4 + local_74 * 0x8c);
          }
        }
        local_65 = '\0';
        local_d4 = (int *)(*(int *)(local_10 + 0xc) + local_1c * 4);
        local_d8 = (int *)*local_d4;
        if (((local_d8 != (int *)0x0) &&
            (cVar5 = (**(code **)(*local_d8 + 0x24))((void *)(local_d8), 0x317a429d,&local_dc), cVar5 != '\0')) &&
           (*(short *)((int)local_dc + 0x12) == 1)) {
          pcVar7 = (char *)FUN_0041e920(local_dc);
          local_65 = *pcVar7;
        }
        if (local_65 != '\0') {
          local_5c = local_5c | 0x40;
        }
        FUN_004746c0((void *)(local_c + 0x1a4),
                     (*(int *)(local_c + 0xc) - *(int *)(local_c + 8)) / 0xc,&local_5c);
        local_64 = (uint)(*(int *)(local_c + 0x5c) - *(int *)(local_c + 0x58) >> 2) / 3;
        local_60 = *(int *)((int)local_14 + 0x114) - *(int *)((int)local_14 + 0x110) >> 2;
        FUN_0050c6c0(local_14,local_c);
        local_6c = *(int *)(*(int *)((int)local_14 + 0xe4) + local_18 * 4);
        FUN_004cd3c0((void *)(local_6c + 8),local_64);
        for (local_78 = 0; local_78 < (int)local_64; local_78 = local_78 + 1) {
          *(int *)(*(int *)(local_6c + 8) + local_78 * 4) = local_78 + local_60;
        }
        local_84 = ~local_18;
        FUN_004746c0((void *)((int)local_14 + 0x110),local_60 + local_64,&local_84);
        FUN_004746c0((void *)((int)local_14 + 400),local_60 + local_64,&local_5c);
      }
      else {
        FUN_00563de0();
      }
    }
  }
  FUN_00508400(local_c);
  *(int *)((int)param_1 + 0x1c) = local_1c + 1;
  uVar8 = FUN_0068f9f0(param_1,FUN_00524a50,param_2);
  return uVar8;
}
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
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_65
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
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00525360 @ 0x00525360 (SporeApp(V2).c:134589)
void FUN_00525360(int param_1, undefined4 *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *local_60;
  int local_50;
  int local_40;
  int local_34;
  int local_24;
  int local_20;
  int local_18;
  
  puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Skinner",0);
  if (puVar8 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    local_60 = FUN_00507380(puVar8);
  }
  if (local_60 != (undefined4 *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  puVar8 = FUN_00523570(*(int *)(param_1 + 0x34));
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  iVar9 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c;
  local_20 = 0;
  while( true ) {
    local_18 = local_20;
    while ((local_18 < iVar9 && ((*(ushort *)(iVar3 + 8 + local_18 * 0x8c) & 1) != 0))) {
      local_18 = local_18 + 1;
    }
    for (local_24 = 0; local_24 < local_18; local_24 = local_24 + 1) {
    }
    if (iVar9 <= local_18) break;
    if ((*(int *)(*(int *)(param_1 + 0xa4) + local_18 * 4) == 0) ||
       (uVar10 = FUN_0052a700(*(int *)(*(int *)(param_1 + 0xa4) + local_18 * 4),(int)local_60),
       (uVar10 & 0xff) == 0)) {
      FUN_00563de0();
    }
    FUN_00509450((int)local_60);
    bVar6 = false;
    bVar7 = false;
    local_34 = 0;
    for (; local_34 < (int)(local_60[0xd] - local_60[0xc]) >> 3; local_34 = local_34 + 1) {
      pfVar11 = (float *)(local_60[0xc] + local_34 * 8);
      if ((((*pfVar11 <= 0.0 && *pfVar11 != 0.0) || (1.0 < *pfVar11)) ||
          (pfVar11[1] <= -1.0 && pfVar11[1] != -1.0)) || (1.0 < pfVar11[1])) {
        bVar6 = true;
      }
      else if (pfVar11[1] <= 0.0 && pfVar11[1] != 0.0) {
        bVar7 = true;
      }
    }
    if ((bVar7) && (!bVar6)) {
      local_40 = 0;
      iVar4 = local_60[0xd];
      iVar5 = local_60[0xc];
      for (; local_40 < iVar4 - iVar5 >> 3; local_40 = local_40 + 1) {
        iVar1 = local_60[0xc] + local_40 * 8;
        *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) + 1.0;
        if ((*(float *)(iVar1 + 4) <= 0.0 && *(float *)(iVar1 + 4) != 0.0) ||
           (1.0 < *(float *)(iVar1 + 4))) {
          bVar6 = true;
        }
      }
    }
    if (bVar6) {
      FUN_00563de0();
      FUN_004769b0(local_60 + 0x20,(void *)local_60[0x20],(void *)local_60[0x21]);
    }
    else {
      pfVar11 = (float *)(local_18 * 0x10 + *(int *)(param_1 + 0x90));
      local_50 = 0;
      iVar4 = local_60[0xd];
      iVar5 = local_60[0xc];
      for (; local_50 < iVar4 - iVar5 >> 3; local_50 = local_50 + 1) {
        pfVar2 = (float *)(local_60[0xc] + local_50 * 8);
        *pfVar2 = *pfVar11 + (pfVar11[2] - *pfVar11) * *pfVar2;
        pfVar2[1] = pfVar11[1] + (pfVar11[3] - pfVar11[1]) * pfVar2[1];
      }
    }
    bVar7 = FUN_00526430(local_60 + 0x16);
    if (bVar7) {
      FUN_00563de0();
    }
    else {
      bVar7 = FUN_00526430(local_60 + 0x20);
      if (bVar7) {
        FUN_00563de0();
      }
      else if ((int)(local_60[0x21] - local_60[0x20]) >> 2 ==
               (int)(local_60[0x17] - local_60[0x16]) >> 2) {
        FUN_0050c6c0(puVar8,(int)local_60);
      }
      else {
        FUN_00563de0();
      }
    }
    FUN_00508400((int)local_60);
    local_20 = local_18 + 1;
  }
  FUN_0050c3b0((int)puVar8);
  *param_2 = puVar8;
  if (local_60 != (undefined4 *)0x0) {
    FUN_00453540(local_60);
  }
  return;
}

// FUN_005d65d0 @ 0x005d65d0 (SporeApp(V2).c:233138) [vcall_this]
void FUN_005d65d0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  
  iVar1 = FUN_00401020();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401020();
    FUN_005f0940(pvVar2,fVar4);
  }
  iVar1 = FUN_00401030();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401030();
    FUN_0064c400(pvVar2,(int)fVar4);
  }
  iVar1 = FUN_00401040();
  if (iVar1 != 0) {
    fVar4 = param_1;
    pvVar2 = (void *)FUN_00401040();
    FUN_0064c400(pvVar2,(int)fVar4);
  }
  iVar1 = FUN_0067cb20();
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_0067cb20();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(void **)((int)this + 0x24) != (void *)0x0) {
    FUN_00521ba0(*(void **)((int)this + 0x24),(int)param_1);
  }
  iVar1 = FUN_0067cb30();
  if (iVar1 != 0) {
    iVar1 = FUN_0067cb30();
    FUN_0060ceb0(iVar1);
  }
  return;
}

// FUN_0125dc20 @ 0x0125dc20 (SporeApp(V2).c:2371987)
#undef DAT_015de718
#define DAT_015de718 (*(undefined4 *)GIMG(0x15de718))
void FUN_0125dc20(void)
{
  DAT_015de718 = 0x3ca3d70a;
  return;
}
#undef DAT_015de718
#define DAT_015de718 (*(float *)GIMG(0x15de718))
