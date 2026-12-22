/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a16a90 @ 0x00a16a90 (SporeApp(V2).c:973829)
void FUN_00a16a90(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  return;
}

// EA_Audio_PrimitiveAggregate_AsInterface @ 0x00a16aa0 (SporeApp(V2).c:973838)
int EA_Audio_PrimitiveAggregate_AsInterface(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x4bc808e5)) {
    if ((param_1 == 0x4e73a43a) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
}

// FUN_00a16d00 @ 0x00a16d00 (SporeApp(V2).c:973974)
undefined4 * FUN_00a16d00(void *this, undefined4 param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined4 uVar2;
  
  uVar2 = DAT_01552ba0;
  *(undefined ***)((int)this + 4) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01452188;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145216c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01452168;
  iVar1 = (int)this + 0x28;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x18) = (int)this + 0x50;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x54) = 0xd256aaba;
  *(undefined4 *)((int)this + 0x60) = uVar2;
  *(undefined4 *)((int)this + 0x68) = param_1;
  _Src = *(void **)((int)this + 0x14);
  _Dst = *(void **)((int)this + 0x10);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + ((int)_Src - (int)_Dst >> 2) * -4;
  return this;
}

// FUN_00a367a0 @ 0x00a367a0 (SporeApp(V2).c:999951) [ci_lift, float_local, vcall_this, vcall_unknown_this]
float10 FUN_00a367a0_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  
  iVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  if (iVar3 < 1) {
    return (float10)0;
  }
  if (iVar3 == 1) {
                    // WARNING: Could not recover jumptable at 0x00a367d0. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
    return fVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x54);
  local_8 = 0.0;
  if (uVar1 < 0x467e1ea4) {
    if (uVar1 == 0x467e1ea3) {
      fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
      local_8 = (float)fVar4;
      iVar2 = 1;
      if (1 < iVar3) {
        do {
          fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
          if (fVar4 < (float10)local_8) {
            local_8 = (float)fVar4;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
        return (float10)local_8;
      }
    }
    else {
      if (uVar1 == 0x1d3454e5) {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x14) + -4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x14) + -4)));
        return (float10)(float)fVar4;
      }
      if (uVar1 == 0x3b83da79) {
        fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
        return (float10)(float)fVar4;
      }
      if (uVar1 == 0x3e7e124d) {
        fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
        local_8 = (float)fVar4;
        if (1 < iVar3) {
          iVar2 = 1;
          do {
            fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))
                                       ((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
            if ((float10)local_8 < fVar4) {
              local_8 = (float)fVar4;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar3);
          return (float10)local_8;
        }
      }
    }
  }
  else if (uVar1 == 0xd256aaba) {
    fVar4 = (float10)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
    local_8 = (float)fVar4;
    iVar2 = 1;
    if (1 < iVar3) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
        iVar2 = iVar2 + 1;
        local_8 = (float)(fVar4 * (float10)local_8);
      } while (iVar2 < iVar3);
    }
  }
  else if (uVar1 == 0xf524f3a6) {
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4)));
        iVar2 = iVar2 + 1;
        local_8 = (float)(fVar4 + (float10)local_8);
      } while (iVar2 < iVar3);
    }
    if (1 < iVar3) {
      return (float10)(local_8 / (float)iVar3);
    }
  }
  return (float10)local_8;
}
