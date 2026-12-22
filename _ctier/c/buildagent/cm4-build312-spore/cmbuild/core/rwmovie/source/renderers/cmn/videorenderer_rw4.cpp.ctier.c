/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd9480 @ 0x00fd9480 (SporeApp(V2).c:1882243) [ci_lift, frame, vcall_this]
undefined1 FUN_00fd9480_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  size_t _Size;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  void *_Dst;
  void *_Src;
#define local_1c GHIDRA_FARR(void *, [3], 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x30) == 0) {
    puVar1 = *(undefined4 **)((int)this + 8);
    uVar4 = *(undefined1 *)(param_1 + 0x51);
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
    }
    iVar3 = FUN_011ef750((void *)*puVar1,2,0);
    if (iVar3 != 0) {
      FUN_00fceb30();
      puVar1 = *(undefined4 **)((int)this + 8);
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
      }
      rw_graphics_Raster_Unlock((void *)*puVar1,(int)local_1c);
    }
  }
  else if (*(int *)(param_1 + 0x30) == 3) {
    puVar1 = *(undefined4 **)((int)this + 8);
    if ((*(byte *)(puVar1 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
    }
    iVar3 = FUN_011ef750((void *)*puVar1,2,0);
    if (iVar3 != 0) {
      _Src = *(void **)(param_1 + 4);
      _Size = *(int *)((int)this + 0x2c) * 4;
      param_1 = 0;
      _Dst = local_1c[0];
      if (0 < *(int *)((int)this + 0x30)) {
        do {
          memcpy(_Dst,_Src,_Size);
          _Dst = (void *)((int)_Dst + iStack_10);
          param_1 = param_1 + 1;
          _Src = (void *)((int)_Src + _Size);
        } while (param_1 < *(int *)((int)this + 0x30));
      }
      puVar1 = *(undefined4 **)((int)this + 8);
      if ((*(byte *)(puVar1 + 1) & 1) == 0) {
        piVar2 = (int *)FUN_0067dd60();
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
      }
      rw_graphics_Raster_Unlock((void *)*puVar1,(int)local_1c);
      return 0;
    }
  }
  return uVar4;
}
#undef local_1c
#undef iStack_10

// FUN_00fd97c0 @ 0x00fd97c0 (SporeApp(V2).c:1882419) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016077c4
#undef DAT_016077c8
#define DAT_016077c4 (*(float *)GIMG(0x16077c4))
#define DAT_016077c8 (*(float *)GIMG(0x16077c8))
void FUN_00fd97c0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_38 GHIDRA_FARR(uint, [4], 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pfVar1 = param_1;
  cVar2 = FUN_00fd9480(this,(int)param_1);
  if (*(code **)((int)this + 0x10) != (code *)0x0) {
    (**(code **)((int)this + 0x10))(pfVar1,*(undefined4 *)((int)this + 0x14));
  }
  uVar3 = FUN_006ddcc0(1,4,(int *)&param_1,local_38);
  if ((char)uVar3 != '\0') {
    fStack_24 = (float)(int)pfVar1[10];
    fVar4 = (float)((int)*(float *)((int)this + 0x18) & 0xffff);
    fVar5 = (float)((int)*(float *)((int)this + 0x1c) & 0xffff);
    fStack_10 = (float)((int)((float)*(int *)((int)this + 0x30) * *(float *)((int)this + 0x28) +
                             *(float *)((int)this + 0x1c)) & 0xffff);
    fStack_c = (float)((int)((float)*(int *)((int)this + 0x2c) * *(float *)((int)this + 0x24) +
                            *(float *)((int)this + 0x18)) & 0xffff);
    if ((int)pfVar1[10] < 0) {
      fStack_24 = fStack_24 + 4.2949673e+09;
    }
    fStack_24 = fStack_24 / (float)*(int *)((int)this + 0x34);
    fStack_28 = (float)(int)pfVar1[0xb];
    if ((int)pfVar1[0xb] < 0) {
      fStack_28 = fStack_28 + 4.2949673e+09;
    }
    fStack_28 = fStack_28 / (float)*(int *)((int)this + 0x38);
    fVar6 = fVar5 + DAT_016077c8;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    uStack_20 = 0;
    if (cVar2 == '\0') {
      *param_1 = fVar4 + DAT_016077c4;
      param_1[1] = fVar6;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      fVar6 = fStack_10 + DAT_016077c8;
      param_1[5] = fVar4 + DAT_016077c4;
      param_1[6] = fVar6;
      param_1[7] = 0.0;
      param_1[8] = 0.0;
      param_1[9] = fStack_28;
      fVar5 = fVar5 + DAT_016077c8;
      param_1[10] = fStack_c + DAT_016077c4;
      param_1[0xb] = fVar5;
      param_1[0xc] = 0.0;
      param_1[0xd] = fStack_24;
      param_1[0xe] = 0.0;
      fStack_c = fStack_c + DAT_016077c4;
      fStack_8 = fStack_10 + DAT_016077c8;
      param_1[0xf] = fStack_c;
      param_1[0x10] = fStack_8;
      param_1[0x11] = 0.0;
      fVar4 = fStack_28;
    }
    else {
      *param_1 = fVar4 + DAT_016077c4;
      param_1[1] = fVar6;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      param_1[4] = fStack_28;
      fVar6 = fStack_10 + DAT_016077c8;
      param_1[5] = fVar4 + DAT_016077c4;
      param_1[6] = fVar6;
      param_1[7] = 0.0;
      param_1[8] = 0.0;
      param_1[9] = 0.0;
      fVar5 = fVar5 + DAT_016077c8;
      param_1[10] = fStack_c + DAT_016077c4;
      param_1[0xb] = fVar5;
      param_1[0xc] = 0.0;
      param_1[0xd] = fStack_24;
      param_1[0xe] = fStack_28;
      fStack_c = fStack_c + DAT_016077c4;
      fStack_8 = fStack_10 + DAT_016077c8;
      param_1[0xf] = fStack_c;
      param_1[0x10] = fStack_8;
      param_1[0x11] = 0.0;
      fVar4 = 0.0;
    }
    uStack_4 = 0;
    param_1[0x12] = fStack_24;
    param_1[0x13] = fVar4;
    fStack_1c = fStack_24;
    fStack_18 = fStack_28;
    FUN_006ddd80(4,*(int *)((int)this + 4),*(int **)((int)this + 8),*(undefined4 *)((int)this + 0xc)
                );
  }
  return;
}
#undef local_38
#undef fStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef uStack_4
#undef DAT_016077c4
#undef DAT_016077c8
#define DAT_016077c4 (*(undefined4 *)GIMG(0x16077c4))
#define DAT_016077c8 (*(undefined4 *)GIMG(0x16077c8))
