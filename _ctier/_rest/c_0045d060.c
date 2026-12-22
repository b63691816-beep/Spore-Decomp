/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0045d060 @ 0x0045d060 (SporeApp(V2).c:46054) [ci_lift, frame]
void FUN_0045d060_ghidra(int *param_1, undefined4 param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  FUN_00402ab0(local_44);
  FUN_0045cd90(param_1,
               "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ")
  ;
  for (local_48 = 0; local_48 < param_4; local_48 = local_48 + 1) {
    puVar2 = (undefined4 *)(local_48 * 0x40 + param_3);
    puVar3 = local_44;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0045cd90(param_1,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f ");
  }
  FUN_0045cd90(param_1,
               "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"16\">\n          <param name=\"TRANSFORM\" type=\"float4x4\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}
#undef local_48
#undef local_44

// FUN_0045d2c0 @ 0x0045d2c0 (SporeApp(V2).c:46085) [ci_lift]
void FUN_0045d2c0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  uint local_8;
  
  FUN_0045cd90(param_1,
               "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ")
  ;
  for (local_8 = 0; local_8 + 3 < param_4; local_8 = local_8 + 4) {
    FUN_0045cd90(param_1,"%f %f %f %f ");
  }
  for (; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_0045cd90(param_1,&DAT_013eeb98);
  }
  FUN_0045cd90(param_1,
               "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"WEIGHT\" type=\"float\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}

// __aligned_offset_recalloc @ 0x? (SporeApp(V2).c:46112)
void * __aligned_offset_recalloc(void *_Memory, size_t _Count, size_t _Size, size_t _Alignment, size_t _Offset)
{
  void *pvVar1;
  
  pvVar1 = (void *)FUN_0045d3e0(_Memory,_Count,_Size,_Alignment,_Offset,-1,3);
  return pvVar1;
}

// VecWriterLines @ 0x0045d6b0 (SporeApp(V2).c:46159)
void VecWriterLines(int *param_1, int param_2)
{
  int local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    WriterStr(param_1,"  ");
  }
  return;
}

// FUN_0045d6f0 @ 0x0045d6f0 (SporeApp(V2).c:46172) [frame]
int * FUN_0045d6f0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422cf0(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x300;
  *(undefined1 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0045d750 @ 0x0045d750 (SporeApp(V2).c:46189)
void FUN_0045d750(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x40) {
  }
  RawVec64_dealloc((int *)param_1);
  return;
}

// FUN_0045d790 @ 0x0045d790 (SporeApp(V2).c:46202)
uint * FUN_0045d790(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 6;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 6) < uVar3) {
      pvVar4 = FUN_0045db90(this,uVar3,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x40
          ) {
      }
      iVar6 = *(int *)this;
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        FUN_00f47380(iVar6);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x40 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 6) < uVar3) {
      local_50 = *(undefined4 **)this;
      iVar6 = *(int *)((int)this + 4);
      iVar1 = *(int *)this;
      uVar2 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)((iVar6 - iVar1 >> 6) * 0x40 + uVar2);
          local_4c = local_4c + 0x10) {
        puVar7 = local_4c;
        puVar8 = local_50;
        for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        local_50 = local_50 + 0x10;
      }
      FUN_0045dc00((undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 6) * 0x40 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar7 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar7; local_94 = local_94 + 0x10) {
        puVar8 = local_94;
        puVar9 = local_98;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_98 = local_98 + 0x10;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4);
          local_a8 = local_a8 + 0x10) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x40 + *(int *)this;
  }
  return this;
}

// Str_ResetAndFormat @ 0x0045da50 (SporeApp(V2).c:46279)
void Str_ResetAndFormat(void *this, undefined4 param_1, uint *param_2)
{
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  FUN_0045de10(this,param_1,param_2);
  return;
}

// FUN_0045da80 @ 0x0045da80 (SporeApp(V2).c:46289) [frame]
void * FUN_0045da80(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_0045df90(param_1,param_2,&local_8);
  return param_1;
}
#undef local_8

// _Unchecked_idl0<> @ 0x0045daa0 (SporeApp(V2).c:46314)
void * _Unchecked_idl0_T_dup3(void *param_1, float *param_2, float *param_3)
{
  FUN_0045eac0(param_1,param_2,param_3);
  return param_1;
}

// FUN_0045dac0 @ 0x0045dac0 (SporeApp(V2).c:46323)
void FUN_0045dac0(int *param_1)
{
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  return;
}

// RawVec8_dealloc @ 0x0045daf0 (SporeApp(V2).c:46334)
void RawVec8_dealloc(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// RawVec64_dealloc @ 0x0045db40 (SporeApp(V2).c:46347)
void RawVec64_dealloc(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0045db90 @ 0x0045db90 (SporeApp(V2).c:46360)
void * FUN_0045db90(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_8c;
  
  if (param_1 == 0) {
    local_8c = (void *)0x0;
  }
  else {
    local_8c = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 6,4,0);
  }
  FUN_0045dc00(param_2,param_3,local_8c);
  return local_8c;
}

// FUN_0045dc00 @ 0x0045dc00 (SporeApp(V2).c:46377)
void * FUN_0045dc00(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_78;
  void *local_1c;
  
  local_1c = param_3;
  for (local_78 = param_1; local_78 != param_2; local_78 = local_78 + 0x10) {
    if (local_1c != (void *)0x0) {
      FUN_0045dca0(local_1c,local_78);
    }
    local_1c = (void *)((int)local_1c + 0x40);
  }
  return local_1c;
}

// FUN_0045dca0 @ 0x0045dca0 (SporeApp(V2).c:46395)
undefined4 * FUN_0045dca0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar3 = param_1[0xb];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  return this;
}

// FUN_0045de10 @ 0x0045de10 (SporeApp(V2).c:46435) [frame]
int * FUN_0045de10(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = Vsnprintf8(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = Vsnprintf8(*(int *)((int)this + 4),*(int *)((int)this + 8) - *(int *)((int)this + 4)
                           ,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this) * 2;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_0045ebd0(this,local_10);
        local_c = Vsnprintf8(*(int *)this + local_8,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_0045ebd0(this,local_8 + local_c);
    local_c = Vsnprintf8(*(int *)this + local_8,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 + local_c;
  }
  return this;
}
#undef local_38
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045df90 @ 0x0045df90 (SporeApp(V2).c:46481) [frame]
void * FUN_0045df90(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x88);
  float10 fVar1;
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
  
  fVar1 = FUN_0045ec30(param_2);
  *param_3 = (float)fVar1;
  if (*param_3 == 0.0) {
    FUN_0045dca0(param_1,local_44);
  }
  else {
    local_84 = ((param_2[10] * param_2[0xf] - param_2[0xb] * param_2[0xe]) * param_2[5] +
                (param_2[0xd] * param_2[0xb] - param_2[9] * param_2[0xf]) * param_2[6] +
               (param_2[9] * param_2[0xe] - param_2[0xd] * param_2[10]) * param_2[7]) / *param_3;
    local_80 = ((param_2[2] * param_2[0xf] - param_2[3] * param_2[0xe]) * param_2[9] +
                (param_2[3] * param_2[0xd] - param_2[1] * param_2[0xf]) * param_2[10] +
               (param_2[1] * param_2[0xe] - param_2[2] * param_2[0xd]) * param_2[0xb]) / *param_3;
    local_7c = ((param_2[2] * param_2[7] - param_2[3] * param_2[6]) * param_2[0xd] +
                (param_2[3] * param_2[5] - param_2[1] * param_2[7]) * param_2[0xe] +
               (param_2[1] * param_2[6] - param_2[2] * param_2[5]) * param_2[0xf]) / *param_3;
    local_78 = ((param_2[7] * param_2[10] - param_2[6] * param_2[0xb]) * param_2[1] +
                (param_2[5] * param_2[0xb] - param_2[7] * param_2[9]) * param_2[2] +
               (param_2[6] * param_2[9] - param_2[5] * param_2[10]) * param_2[3]) / *param_3;
    local_74 = ((param_2[8] * param_2[0xf] - param_2[0xc] * param_2[0xb]) * param_2[6] +
                (param_2[0xc] * param_2[10] - param_2[8] * param_2[0xe]) * param_2[7] +
               (param_2[0xb] * param_2[0xe] - param_2[10] * param_2[0xf]) * param_2[4]) / *param_3;
    local_70 = ((*param_2 * param_2[0xf] - param_2[0xc] * param_2[3]) * param_2[10] +
                (param_2[0xc] * param_2[2] - *param_2 * param_2[0xe]) * param_2[0xb] +
               (param_2[3] * param_2[0xe] - param_2[2] * param_2[0xf]) * param_2[8]) / *param_3;
    local_6c = ((*param_2 * param_2[7] - param_2[4] * param_2[3]) * param_2[0xe] +
                (param_2[4] * param_2[2] - *param_2 * param_2[6]) * param_2[0xf] +
               (param_2[3] * param_2[6] - param_2[2] * param_2[7]) * param_2[0xc]) / *param_3;
    local_68 = ((param_2[8] * param_2[7] - param_2[4] * param_2[0xb]) * param_2[2] +
                (param_2[4] * param_2[10] - param_2[8] * param_2[6]) * param_2[3] +
               (param_2[6] * param_2[0xb] - param_2[7] * param_2[10]) * *param_2) / *param_3;
    local_64 = ((param_2[8] * param_2[0xd] - param_2[0xc] * param_2[9]) * param_2[7] +
                (param_2[9] * param_2[0xf] - param_2[0xd] * param_2[0xb]) * param_2[4] +
               (param_2[0xc] * param_2[0xb] - param_2[8] * param_2[0xf]) * param_2[5]) / *param_3;
    local_60 = ((*param_2 * param_2[0xd] - param_2[0xc] * param_2[1]) * param_2[0xb] +
                (param_2[1] * param_2[0xf] - param_2[3] * param_2[0xd]) * param_2[8] +
               (param_2[0xc] * param_2[3] - *param_2 * param_2[0xf]) * param_2[9]) / *param_3;
    local_5c = ((*param_2 * param_2[5] - param_2[4] * param_2[1]) * param_2[0xf] +
                (param_2[1] * param_2[7] - param_2[3] * param_2[5]) * param_2[0xc] +
               (param_2[4] * param_2[3] - *param_2 * param_2[7]) * param_2[0xd]) / *param_3;
    local_58 = ((param_2[8] * param_2[5] - param_2[4] * param_2[9]) * param_2[3] +
                (param_2[7] * param_2[9] - param_2[5] * param_2[0xb]) * *param_2 +
               (param_2[4] * param_2[0xb] - param_2[8] * param_2[7]) * param_2[1]) / *param_3;
    local_54 = ((param_2[0xd] * param_2[10] - param_2[9] * param_2[0xe]) * param_2[4] +
                (param_2[8] * param_2[0xe] - param_2[0xc] * param_2[10]) * param_2[5] +
               (param_2[0xc] * param_2[9] - param_2[8] * param_2[0xd]) * param_2[6]) / *param_3;
    local_50 = ((param_2[2] * param_2[0xd] - param_2[1] * param_2[0xe]) * param_2[8] +
                (*param_2 * param_2[0xe] - param_2[0xc] * param_2[2]) * param_2[9] +
               (param_2[0xc] * param_2[1] - *param_2 * param_2[0xd]) * param_2[10]) / *param_3;
    local_4c = ((param_2[2] * param_2[5] - param_2[1] * param_2[6]) * param_2[0xc] +
                (*param_2 * param_2[6] - param_2[4] * param_2[2]) * param_2[0xd] +
               (param_2[4] * param_2[1] - *param_2 * param_2[5]) * param_2[0xe]) / *param_3;
    local_48 = ((param_2[5] * param_2[10] - param_2[6] * param_2[9]) * *param_2 +
                (param_2[8] * param_2[6] - param_2[4] * param_2[10]) * param_2[1] +
               (param_2[4] * param_2[9] - param_2[8] * param_2[5]) * param_2[2]) / *param_3;
    FUN_0045dca0(param_1,&local_84);
  }
  return param_1;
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
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_0045eac0 @ 0x0045eac0 (SporeApp(V2).c:46564) [frame]
void * FUN_0045eac0(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x88);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
#define local_84 GHIDRA_FARR(float, [4], 0x84)
#define local_74 GHIDRA_FARR(float, [4], 0x74)
#define local_64 GHIDRA_FARR(float, [4], 0x64)
#define local_54 GHIDRA_FARR(float, [4], 0x54)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
  
  pfVar1 = FUN_0045edf0(local_54,param_2 + 0xc,param_3);
  pfVar2 = FUN_0045edf0(local_64,param_2 + 8,param_3);
  pfVar3 = FUN_0045edf0(local_74,param_2 + 4,param_3);
  pfVar4 = FUN_0045edf0(local_84,param_2,param_3);
  local_44 = *pfVar4;
  local_40 = pfVar4[1];
  local_3c = pfVar4[2];
  local_38 = pfVar4[3];
  local_34 = *pfVar3;
  local_30 = pfVar3[1];
  local_2c = pfVar3[2];
  local_28 = pfVar3[3];
  local_24 = *pfVar2;
  local_20 = pfVar2[1];
  local_1c = pfVar2[2];
  local_18 = pfVar2[3];
  local_14 = *pfVar1;
  local_10 = pfVar1[1];
  local_c = pfVar1[2];
  local_8 = pfVar1[3];
  FUN_0045dca0(param_1,&local_44);
  return param_1;
}
#undef local_84
#undef local_74
#undef local_64
#undef local_54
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

// FUN_0045ebd0 @ 0x0045ebd0 (SporeApp(V2).c:46618)
void FUN_0045ebd0(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < uVar1) {
    FUN_0045f080(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0045efa0(this,param_1 - uVar1,0);
  }
  return;
}

// FUN_0045ec30 @ 0x0045ec30 (SporeApp(V2).c:46635)
float10 FUN_0045ec30(float *param_1)
{
  return (((float10)param_1[0xc] * (float10)param_1[9] - (float10)param_1[8] * (float10)param_1[0xd]
          ) * (float10)param_1[6] +
         ((float10)param_1[8] * (float10)param_1[0xe] - (float10)param_1[0xc] * (float10)param_1[10]
         ) * (float10)param_1[5] +
         ((float10)param_1[0xd] * (float10)param_1[10] - (float10)param_1[9] * (float10)param_1[0xe]
         ) * (float10)param_1[4]) * (float10)param_1[3] +
         (((float10)param_1[8] * (float10)param_1[0xd] - (float10)param_1[0xc] * (float10)param_1[9]
          ) * (float10)param_1[7] +
         ((float10)param_1[0xc] * (float10)param_1[0xb] -
         (float10)param_1[8] * (float10)param_1[0xf]) * (float10)param_1[5] +
         ((float10)param_1[9] * (float10)param_1[0xf] -
         (float10)param_1[0xd] * (float10)param_1[0xb]) * (float10)param_1[4]) * (float10)param_1[2]
         + (((float10)param_1[0xc] * (float10)param_1[10] -
            (float10)param_1[8] * (float10)param_1[0xe]) * (float10)param_1[7] +
           ((float10)param_1[8] * (float10)param_1[0xf] -
           (float10)param_1[0xc] * (float10)param_1[0xb]) * (float10)param_1[6] +
           ((float10)param_1[0xb] * (float10)param_1[0xe] -
           (float10)param_1[10] * (float10)param_1[0xf]) * (float10)param_1[4]) *
           (float10)param_1[1] +
           (((float10)param_1[9] * (float10)param_1[0xe] -
            (float10)param_1[0xd] * (float10)param_1[10]) * (float10)param_1[7] +
           ((float10)param_1[0xd] * (float10)param_1[0xb] -
           (float10)param_1[9] * (float10)param_1[0xf]) * (float10)param_1[6] +
           ((float10)param_1[10] * (float10)param_1[0xf] -
           (float10)param_1[0xb] * (float10)param_1[0xe]) * (float10)param_1[5]) * (float10)*param_1
  ;
}

// FUN_0045edf0 @ 0x0045edf0 (SporeApp(V2).c:46668)
float * FUN_0045edf0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar1 = param_3[0xd];
  fVar2 = param_2[3];
  fVar3 = param_3[9];
  fVar4 = param_2[2];
  fVar5 = param_3[5];
  fVar6 = param_2[1];
  fVar7 = param_3[1];
  fVar8 = *param_2;
  fVar9 = param_3[0xe];
  fVar10 = param_2[3];
  fVar11 = param_3[10];
  fVar12 = param_2[2];
  fVar13 = param_3[6];
  fVar14 = param_2[1];
  fVar15 = param_3[2];
  fVar16 = *param_2;
  fVar17 = param_3[0xf];
  fVar18 = param_2[3];
  fVar19 = param_3[0xb];
  fVar20 = param_2[2];
  fVar21 = param_3[7];
  fVar22 = param_2[1];
  fVar23 = param_3[3];
  fVar24 = *param_2;
  *param_1 = *param_3 * *param_2 + param_3[4] * param_2[1] + param_3[8] * param_2[2] +
             param_3[0xc] * param_2[3];
  param_1[1] = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
  param_1[3] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
  return param_1;
}

// FUN_0045efa0 @ 0x0045efa0 (SporeApp(V2).c:46730) [frame]
int * FUN_0045efa0(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x30);
  byte param_2 = (byte)param_2_;
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  local_c = (*(int *)((int)this + 8) - *(int *)this) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_28 = 8;
    }
    else {
      local_28 = local_c * 2;
    }
    local_14 = local_28;
    if (local_28 < local_10) {
      local_2c = &local_10;
    }
    else {
      local_2c = &local_14;
    }
    FUN_0045f0e0(this,*local_2c);
  }
  if (param_1 != 0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,param_1 - 1);
    **(byte **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_2c
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045f080 @ 0x0045f080 (SporeApp(V2).c:46770)
void * FUN_0045f080(void *this, void *param_1, void *param_2)
{
  if (param_1 != param_2) {
    memmove(param_1,param_2,(*(int *)((int)this + 4) - (int)param_2) + 1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) - ((int)param_2 - (int)param_1);
  }
  return param_1;
}

// FUN_0045f0e0 @ 0x0045f0e0 (SporeApp(V2).c:46782) [ci_lift, frame]
void FUN_0045f0e0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < local_8) {
    local_58 = &local_8;
  }
  else {
    local_58 = &param_1;
  }
  param_1 = *local_58 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    FUN_0045f140(this,param_1);
  }
  return;
}
#undef local_58
#undef local_8

// FUN_0045f140 @ 0x0045f140 (SporeApp(V2).c:46804) [frame]
void FUN_0045f140(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined1 *puVar2;
#define local_18 GHIDRA_FARR(void *, [5], 0x18)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
      FUN_0045ebd0(this,param_1);
    }
    FUN_0045f240(local_18,this);
    FUN_0045f2a0(this,local_18);
    FUN_00429300((int *)local_18);
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"Editor",0);
    iVar1 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,iVar1 - (int)_Src);
    puVar2 = (undefined1 *)((iVar1 - (int)_Src) + (int)_Dst);
    *puVar2 = 0;
    FUN_00429300(this);
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
  }
  return;
}
#undef local_18

// FUN_0045f240 @ 0x0045f240 (SporeApp(V2).c:46838)
undefined4 * FUN_0045f240(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_0047d390(this,(void *)*param_1,param_1[1]);
  return this;
}

// FUN_0045f2a0 @ 0x0045f2a0 (SporeApp(V2).c:46851) [frame]
void FUN_0045f2a0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
  }
  else {
    FUN_0045f240(&local_18,this);
    if (param_1 != this) {
      FUN_0045f390(this,*param_1,param_1[1]);
    }
    if (&local_18 != param_1) {
      FUN_0045f390(param_1,local_18,local_14);
    }
    FUN_00429300((int *)&local_18);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_0045f390 @ 0x0045f390 (SporeApp(V2).c:46884)
int * FUN_0045f390(void *this, void *param_1, undefined1 *param_2)
{
  uint _Size;
  
  _Size = (int)param_2 - (int)param_1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < _Size) {
    memcpy(*(void **)this,param_1,*(int *)((int)this + 4) - *(int *)this);
    FUN_0045f430(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(*(void **)this,param_1,_Size);
    FUN_0045f080(this,(void *)(*(int *)this + _Size),*(void **)((int)this + 4));
  }
  return this;
}

// FUN_0045f430 @ 0x0045f430 (SporeApp(V2).c:46904) [frame]
int * FUN_0045f430(void *this, undefined1 *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  void *_Src;
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this;
    local_c = (int)param_2 - (int)param_1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)DoAllocateBuckets_e68c90(local_18,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,iVar1 - (int)_Src);
      local_14 = (undefined1 *)((iVar1 - (int)_Src) + (int)local_1c);
      memcpy(local_14,param_1,(int)param_2 - (int)param_1);
      local_14 = (undefined1 *)(((int)param_2 - (int)param_1) + (int)local_14);
      *local_14 = 0;
      FUN_00429300(this);
      *(void **)this = local_1c;
      *(undefined1 **)((int)this + 4) = local_14;
      *(uint *)((int)this + 8) = (int)local_1c + local_18;
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 1),local_20,(int)param_2 - (int)local_20);
      *(undefined1 *)(*(int *)((int)this + 4) + local_c) = 0;
      **(undefined1 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c;
    }
  }
  return this;
}
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0045f5e0 @ 0x0045f5e0 (SporeApp(V2).c:46968) [ci_lift, dup_call_resolved, frame, regvars]
uint FUN_0045f5e0_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x198);
  bool bVar1;
  int iVar2;
  uint3 extraout_var;
  uint uVar3;
  uint *puVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
#define local_198 GHIDRA_FARR(float, [3], 0x198)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [3], 0x180)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [9], 0x144)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(uint *, 0x10c)
#define local_108 GHIDRA_FVAR(uint *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FARR(float, [9], 0xa8)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FARR(float, [9], 0x80)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  FUN_00733ed0(param_1);
  FUN_00735470(param_1,'\x01');
  local_58 = 0;
  local_54 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  while( true ) {
    if (local_54 <= local_58) {
      iVar2 = FUN_0071ddc0(param_1,3,-1,3,0xe);
      if (iVar2 < 0) {
        FUN_00736b00(param_1);
      }
      local_4c = 1;
      local_48 = 2;
      local_44 = 3;
      local_40 = 8;
      local_3c = 3;
      local_38 = 3;
      local_34 = 3;
      local_30 = 2;
      local_28 = -1;
      local_24 = -1;
      local_20 = -1;
      local_1c = -1;
      bVar1 = FUN_0071ded0(param_1,4,(int)&local_28,(int)&local_4c,0,(int)&local_3c,0);
      if (bVar1) {
        local_18 = (uint *)(*(int *)(param_1 + 8) + 0x10 + local_28 * 0x20);
        local_50 = (uint *)(*(int *)(param_1 + 8) + 0x10 + local_24 * 0x20);
        local_8 = (undefined4 *)(*(int *)(param_1 + 8) + 0x10 + local_20 * 0x20);
        local_2c = (undefined4 *)(*(int *)(param_1 + 8) + 0x10 + local_1c * 0x20);
        puVar4 = local_50;
        if (((*local_18 == *local_50) && (puVar4 = (uint *)*local_8, (uint *)*local_18 == puVar4))
           && (puVar4 = (uint *)*local_18, puVar4 == (uint *)*local_2c)) {
          local_14 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x20)) / 0xc;
          local_c = local_14 + *local_18;
          if (param_3 == 0) {
            FUN_00473810((void *)(param_2 + 0x20),local_c);
            local_d8 = local_14 * 0xc + *(int *)(param_2 + 0x20);
            local_e4 = 0;
            local_e0 = *local_18;
            for (; local_e4 < local_e0; local_e4 = local_e4 + 1) {
              puVar8 = (undefined4 *)(local_18[1] + *(ushort *)((int)local_18 + 10) * local_e4);
              puVar7 = (undefined4 *)(local_e4 * 0xc + local_d8);
              *puVar7 = *puVar8;
              puVar7[1] = puVar8[1];
              puVar7[2] = puVar8[2];
            }
            FUN_00473810((void *)(param_2 + 0x34),local_c);
            local_d4 = local_14 * 0xc + *(int *)(param_2 + 0x34);
            local_ec = 0;
            local_e8 = *local_18;
            for (; local_ec < local_e8; local_ec = local_ec + 1) {
              pfVar5 = FUN_00449c20(local_198,
                                    (float *)(*(ushort *)((int)local_50 + 10) * local_ec +
                                             local_50[1]));
              pfVar6 = (float *)(local_ec * 0xc + local_d4);
              *pfVar6 = *pfVar5;
              pfVar6[1] = pfVar5[1];
              pfVar6[2] = pfVar5[2];
            }
            FUN_00473810((void *)(param_2 + 0x48),local_c);
            local_dc = local_14 * 0xc + *(int *)(param_2 + 0x48);
            local_f4 = 0;
            local_f0 = *local_18;
            for (; local_f4 < local_f0; local_f4 = local_f4 + 1) {
              puVar7 = (undefined4 *)(local_8[1] + *(ushort *)((int)local_8 + 10) * local_f4);
              puVar8 = (undefined4 *)(local_f4 * 0xc + local_dc);
              *puVar8 = *puVar7;
              puVar8[1] = puVar7[1];
              puVar8[2] = puVar7[2];
            }
          }
          else {
            FUN_0041cb40(local_a8,(undefined4 *)(param_3 + 0x14));
            local_120 = *(undefined4 *)(param_3 + 0x10);
            pfVar5 = FUN_00475550(local_144,local_a8);
            pfVar6 = local_80;
            for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar6 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar6 = pfVar6 + 1;
            }
            local_b8 = *(float *)(param_3 + 4);
            local_b4 = *(undefined4 *)(param_3 + 8);
            local_b0 = *(undefined4 *)(param_3 + 0xc);
            FUN_00473810((void *)(param_2 + 0x20),local_c);
            local_84 = local_14 * 0xc + *(int *)(param_2 + 0x20);
            local_c0 = 0;
            local_bc = *local_18;
            for (; local_c0 < local_bc; local_c0 = local_c0 + 1) {
              pfVar5 = &local_b8;
              pfVar6 = _Unchecked_idl0_T(local_150,
                                         (float *)(*(ushort *)((int)local_18 + 10) * local_c0 +
                                                  local_18[1]),local_80);
              pfVar5 = FUN_0041dc10(local_15c,pfVar6,pfVar5);
              pfVar6 = (float *)(local_c0 * 0xc + local_84);
              *pfVar6 = *pfVar5;
              pfVar6[1] = pfVar5[1];
              pfVar6[2] = pfVar5[2];
            }
            FUN_00473810((void *)(param_2 + 0x34),local_c);
            local_5c = local_14 * 0xc + *(int *)(param_2 + 0x34);
            local_c8 = 0;
            local_c4 = *local_18;
            for (; local_c8 < local_c4; local_c8 = local_c8 + 1) {
              pfVar5 = _Unchecked_idl0_T(local_174,
                                         (float *)(*(ushort *)((int)local_50 + 10) * local_c8 +
                                                  local_50[1]),local_a8);
              local_168 = *pfVar5;
              local_164 = pfVar5[1];
              local_160 = pfVar5[2];
              pfVar5 = FUN_00449c20(local_180,&local_168);
              pfVar6 = (float *)(local_c8 * 0xc + local_5c);
              *pfVar6 = *pfVar5;
              pfVar6[1] = pfVar5[1];
              pfVar6[2] = pfVar5[2];
            }
            FUN_00473810((void *)(param_2 + 0x48),local_c);
            local_ac = local_14 * 0xc + *(int *)(param_2 + 0x48);
            local_d0 = 0;
            local_cc = *local_18;
            for (; local_d0 < local_cc; local_d0 = local_d0 + 1) {
              pfVar5 = _Unchecked_idl0_T(local_18c,
                                         (float *)(*(ushort *)((int)local_8 + 10) * local_d0 +
                                                  local_8[1]),local_a8);
              pfVar6 = (float *)(local_d0 * 0xc + local_ac);
              *pfVar6 = *pfVar5;
              pfVar6[1] = pfVar5[1];
              pfVar6[2] = pfVar5[2];
            }
          }
          FUN_00473dc0((void *)(param_2 + 0x5c),local_c);
          local_10 = *(int *)(param_2 + 0x5c) + local_14 * 8;
          local_fc = 0;
          local_f8 = *local_18;
          for (; local_fc < local_f8; local_fc = local_fc + 1) {
            *(undefined4 *)(local_10 + local_fc * 8) =
                 *(undefined4 *)(*(ushort *)((int)local_2c + 10) * local_fc + local_2c[1]);
            fVar9 = *(float *)(*(ushort *)((int)local_2c + 10) * local_fc + local_2c[1] + 4) + 1.0;
            fVar10 = 0.0;
            if (0.0 <= fVar9) {
              fVar10 = fVar9;
            }
            if (1.0 <= fVar10) {
              fVar10 = 1.0;
            }
            *(float *)(local_10 + local_fc * 8 + 4) = fVar10;
          }
          local_104 = 0;
          local_100 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
          for (; local_104 < local_100; local_104 = local_104 + 1) {
            local_108 = (uint *)(local_104 * 0x8c + *(int *)(param_1 + 0x1c));
            bVar1 = FUN_0071e230((int *)(local_108 + 5),4,(int)&local_28,(int *)0x0);
            if (bVar1) {
              local_10c = local_108;
              local_110 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc) >> 2;
              FUN_004cd3c0((void *)(param_2 + 0xc),local_110 + *local_108);
              local_114 = *(int *)(param_2 + 0xc) + local_110 * 4;
              local_11c = 0;
              local_118 = *local_10c;
              for (; local_11c < local_118; local_11c = local_11c + 1) {
                *(uint *)(local_114 + local_11c * 4) =
                     (*(uint *)(local_10c[1] + *(ushort *)((int)local_10c + 10) * local_11c) &
                     *(uint *)(&DAT_013eec84 + (uint)(ushort)local_10c[2] * 4)) + local_14;
              }
            }
          }
          uVar3 = CONCAT31((int3)(local_104 >> 8),1);
        }
        else {
          uVar3 = (uint)puVar4 & 0xffffff00;
        }
      }
      else {
        uVar3 = (uint)extraout_var << 8;
      }
      return uVar3;
    }
    bVar1 = FUN_00526430((int *)(local_58 * 0x8c + *(int *)(param_1 + 0x1c) + 0x44));
    if (!bVar1) break;
    local_58 = local_58 + 1;
  }
  return 0;
}
#undef local_198
#undef local_18c
#undef local_180
#undef local_174
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_150
#undef local_144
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
#undef local_84
#undef local_80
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

// FUN_004600f0 @ 0x004600f0 (SporeApp(V2).c:47233) [ci_lift, frame, partial_var, regvars]
uint FUN_004600f0_ghidra(int param_1, int *param_2, int *param_3, int param_4_)
{
  GHIDRA_FRAME(0xa0);
  short param_4 = (short)param_4_;
  undefined2 in_stack_00000012;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(char, 0x9c)
#define local_98 GHIDRA_FVAR(char, 0x98)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(short, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(undefined2, 0xc)
#define local_a GHIDRA_FVAR(undefined2, 0xa)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
  
  local_1c = (int *)FUN_0071de40(param_1,1,-1,0,0xe);
  local_34 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if ((int)local_34 < 0) {
    local_34 = local_34 & 0xffffff00;
  }
  else {
    local_20 = local_34 * 0x20 + *(int *)(param_1 + 8);
    local_14 = FUN_0071ddc0(param_1,10,-1,0,0xe);
    local_18 = local_14 * 0x20 + *(int *)(param_1 + 8);
    local_d = *(int *)(local_20 + 8) == 7;
    if ((local_14 < 0) || (*(int *)(local_18 + 8) != 10)) {
      local_98 = '\0';
    }
    else {
      local_98 = '\x01';
    }
    local_25 = local_98;
    if (((local_14 < 0) || (*(int *)(local_18 + 8) < 1)) || (4 < *(int *)(local_18 + 8))) {
      local_9c = '\0';
    }
    else {
      local_9c = '\x01';
    }
    local_35 = local_9c;
    local_2c = param_2[1] - *param_2 >> 3;
    local_30 = *local_1c;
    local_c = 0;
    local_a = 0;
    local_8 = 0;
    local_6 = 0;
    FUN_004740f0(param_2,local_2c + local_30,(undefined4 *)&local_c);
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    FUN_00474450(param_3,local_2c + local_30,&local_64);
    local_3c = param_4 * 3;
    local_24 = (short)local_3c;
    if (local_d == '\0') {
      if (local_35 == '\0') {
        local_a0 = 1;
      }
      else {
        local_a0 = *(int *)(local_18 + 8);
        local_3c = local_18;
      }
      local_50 = 0;
      while (local_50 < local_30) {
        for (local_54 = 0; local_54 < local_a0; local_54 = local_54 + 1) {
          *(short *)(*param_2 + (local_2c + local_50) * 8 + local_54 * 2) =
               *(short *)((uint)*(ushort *)(local_20 + 0x1a) * local_50 + *(int *)(local_20 + 0x14)
                         + local_54 * 2) + local_24;
          if (local_35 != '\0') {
            *(undefined4 *)((local_2c + local_50) * 0x10 + *param_3 + local_54 * 4) =
                 *(undefined4 *)
                  ((uint)*(ushort *)(local_18 + 0x1a) * local_50 + *(int *)(local_18 + 0x14) +
                  local_54 * 4);
          }
        }
        local_3c = local_50 + 1;
        local_50 = local_3c;
      }
    }
    else {
      for (local_3c = 0; local_3c < local_30; local_3c = local_3c + 1) {
        local_40 = *param_2 + (local_2c + local_3c) * 8;
        local_44 = (uint)*(ushort *)(local_20 + 0x1a) * local_3c + *(int *)(local_20 + 0x14);
        for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
          *(ushort *)(local_40 + local_48 * 2) = (ushort)*(byte *)(local_44 + local_48) + local_24;
        }
        if (local_25 != '\0') {
          FUN_00460470(*(uint *)(*(int *)(local_18 + 0x14) +
                                (uint)*(ushort *)(local_18 + 0x1a) * local_3c),
                       (float *)((local_2c + local_3c) * 0x10 + *param_3));
        }
      }
    }
    local_34 = CONCAT31((int3)((uint)local_3c >> 8),1);
  }
  return local_34;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_a
#undef local_8
#undef local_6

// FUN_00460470 @ 0x00460470 (SporeApp(V2).c:47350)
void FUN_00460470(uint param_1, float *param_2)
{
  *param_2 = (float)(param_1 & 0xff) * 0.003921569;
  param_2[1] = (float)(param_1 >> 8 & 0xff) * 0.003921569;
  param_2[2] = (float)(param_1 >> 0x10 & 0xff) * 0.003921569;
  param_2[3] = (float)(param_1 >> 0x18) * 0.003921569;
  return;
}

// PartitionBoneChildren @ 0x00460a80 (SporeApp(V2).c:47538) [frame]
int PartitionBoneChildren(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  local_c = 0;
  while (local_c < param_4) {
    if (param_2 == *(short *)(param_1 + *(int *)(param_3 + local_c * 4) * 4)) {
      local_10 = *(int *)(param_3 + local_c * 4);
      *(undefined4 *)(param_3 + local_c * 4) = *(undefined4 *)(param_3 + local_8 * 4);
      *(int *)(param_3 + local_8 * 4) = local_10;
      local_8 = local_8 + 1;
      iVar1 = PartitionBoneChildren(param_1,local_10,param_3 + local_8 * 4,param_4 - local_8);
      local_8 = iVar1 + local_8;
    }
    local_14 = local_c + 1;
    if (local_14 < local_8) {
      local_1c = &local_8;
    }
    else {
      local_1c = &local_14;
    }
    local_c = *local_1c;
  }
  return local_8;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// ScaleBoneSubtree @ 0x00460bf0 (SporeApp(V2).c:47592) [frame]
void ScaleBoneSubtree(int param_1, int param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x30);
  float param_4 = (float)param_4_;
  float *pfVar1;
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  *(float *)(param_1 + 0x2c + param_3 * 0x8c) =
       *(float *)(param_1 + 0x2c + param_3 * 0x8c) * param_4;
  local_8 = param_3;
  while (local_8 = local_8 + 1, local_8 < param_2) {
    if (*(short *)(param_1 + 4 + local_8 * 0x8c) == param_3) {
      pfVar1 = FUN_0041db10(local_20,(float *)(param_1 + 0x54 + param_3 * 0x8c),
                            (float *)(param_1 + 0x54 + local_8 * 0x8c));
      local_14 = *pfVar1;
      local_10 = pfVar1[1];
      local_c = pfVar1[2];
      local_24 = 1.0 - param_4;
      pfVar1 = FUN_0041dca0(local_30,&local_14,&local_24);
      FUN_0041ddb0((float *)(param_1 + 0x54 + local_8 * 0x8c),pfVar1);
      FUN_00460b50(param_1,param_2,local_8,local_14,local_10,local_c);
    }
  }
  return;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00460d40 @ 0x00460d40 (SporeApp(V2).c:47625) [ci_lift, frame, vcall_this]
void FUN_00460d40_ghidra(int *param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_44 GHIDRA_FARR(int, [3], 0x44)
#define local_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  local_2c = DAT_015d3e8c;
  local_28 = DAT_015d3e90;
  local_24 = DAT_015d3e94;
  local_20 = 0x40200000;
  FUN_0040cf10(param_2,0x67ef6b0,&local_20);
  local_1c = (undefined4 *)FUN_0079ab90(1,0,&local_2c,4);
  if (local_1c != (undefined4 *)0x0) {
    local_1c[1] = local_1c[1] + 1;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ByteFixedBuf_Identity(local_c);
  FUN_007a0ee0(local_1c,param_3,&local_18);
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  ByteFixedBuf_Identity(local_38);
  iVar4 = local_14 - local_18;
  for (local_4c = 0; local_4c < (uint)(iVar4 / 0x14); local_4c = local_4c + 1) {
    local_54 = 0;
    piVar6 = (int *)(local_4c * 0x14 + local_18);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    for (; local_54 < (uint)(iVar1 - iVar2 >> 3); local_54 = local_54 + 1) {
      FUN_0041ef20(local_44,(int *)(*(int *)(local_4c * 0x14 + local_18) + local_54 * 8));
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    local_a8 = (int *)0x0;
  }
  else {
    local_a8 = (int *)FUN_006a1c40(puVar5);
  }
  local_30 = local_a8;
  FUN_006a1710(local_a8,param_2);
  piVar6 = (int *)PropertyManager();
  (**(code **)(*piVar6 + 0x34))((void *)(piVar6), local_30,param_4,param_5);
  bVar3 = FUN_00526430(local_44);
  if (!bVar3) {
    FUN_007573a0(param_1,local_44,param_4,param_5,param_6,(int *)0x0,local_30,(uint *)0x0,(int *)0x0
                 ,(int *)0x0,(int *)0x0);
  }
  FUN_0041eb80(local_44);
  TObjVecVec_dtor_TObjVecVec(&local_18);
  if (local_1c != (undefined4 *)0x0) {
    FUN_00453540(local_1c);
  }
  return;
}
#undef local_a8
#undef local_54
#undef local_4c
#undef local_44
#undef local_38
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

// FUN_00460f80 @ 0x00460f80 (SporeApp(V2).c:47705)
undefined4 * FUN_00460f80(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  ByteFixedBuf_Identity(param_1 + 3);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  ByteFixedBuf_Identity(param_1 + 8);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  ByteFixedBuf_Identity(param_1 + 0xd);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_004610c0 @ 0x004610c0 (SporeApp(V2).c:47737)
undefined4 * FUN_004610c0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eece0;
  param_1[1] = &PTR_LAB_013eecdc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  ByteFixedBuf_Identity(param_1 + 6);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  ByteFixedBuf_Identity(param_1 + 0xb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ByteFixedBuf_Identity(param_1 + 0x10);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  ByteFixedBuf_Identity(param_1 + 0x15);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  ByteFixedBuf_Identity(param_1 + 0x1a);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  return param_1;
}

// FUN_00461290 @ 0x00461290 (SporeApp(V2).c:47781)
int FUN_00461290(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 8);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_004612b0 @ 0x004612b0 (SporeApp(V2).c:47797)
undefined4 * FUN_004612b0(void *this, uint param_1)
{
  FUN_004612e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004612e0 @ 0x004612e0 (SporeApp(V2).c:47809)
void FUN_004612e0(undefined4 *param_1)
{
  uint local_54;
  uint local_3c;
  uint local_28;
  uint local_10;
  
  FUN_004e1bf0(param_1 + 0x26);
  FUN_004748c0(param_1 + 0x21);
  for (local_10 = param_1[0x1c]; local_10 < (uint)param_1[0x1d]; local_10 = local_10 + 8) {
  }
  RawVec8_dealloc(param_1 + 0x1c);
  FUN_004cddd0(param_1 + 0x17);
  for (local_28 = param_1[0x12]; local_28 < (uint)param_1[0x13]; local_28 = local_28 + 0xc) {
  }
  FUN_005156b0(param_1 + 0x12);
  for (local_3c = param_1[0xd]; local_3c < (uint)param_1[0xe]; local_3c = local_3c + 0xc) {
  }
  FUN_005156b0(param_1 + 0xd);
  FUN_00540520(param_1 + 8);
  for (local_54 = param_1[3]; local_54 < (uint)param_1[4]; local_54 = local_54 + 4) {
  }
  FUN_00425990(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00461400 @ 0x00461400 (SporeApp(V2).c:47840)
int FUN_00461400(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *piVar1 = (int)&_Src_01667bac;
  *(int *)(param_1 + 8) = *piVar1;
  *(int *)(param_1 + 0xc) = *piVar1 + 2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return param_1;
}

// FUN_004614b0 @ 0x004614b0 (SporeApp(V2).c:47862) [vcall_this]
void FUN_004614b0(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))((void *)(*(int *)(param_1 + 0x40)));
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0040f360(*(undefined4 **)(param_1 + 0x3c));
  }
  FUN_00473300((uint *)(param_1 + 0x28));
  FUN_004237d0((int *)(param_1 + 4));
  return;
}

// FUN_00461510 @ 0x00461510 (SporeApp(V2).c:47878)
undefined1 FUN_00461510(void)
{
  return DAT_015d3c30;
}

// FUN_00461520 @ 0x00461520 (SporeApp(V2).c:47886)
undefined * FUN_00461520(undefined *param_1)
{
  char *pcVar1;
  undefined **local_8;
  
  local_8 = (undefined **)FUN_00422430((uint *)&DAT_0150c050,0x150c494,(uint *)&param_1);
  if ((local_8 == &PTR_s_bad_allocation_0150c494) || (param_1 < *local_8)) {
    local_8 = &PTR_s_bad_allocation_0150c494;
  }
  if (local_8 == &PTR_s_bad_allocation_0150c494) {
    pcVar1 = "unknown";
  }
  else {
    pcVar1 = local_8[1];
  }
  return pcVar1;
}

// FUN_004615b0 @ 0x004615b0 (SporeApp(V2).c:47907) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004615b0_ghidra(undefined *param_1)
{
  byte *pbVar1;
  
  pbVar1 = FUN_00461520(param_1);
  return (undefined4)FUN_009fc0f0(pbVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00464300 @ 0x00464300 (SporeApp(V2).c:48730)
int * FUN_00464300(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  ByteFixedBuf_Identity(param_1 + 7);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  ByteFixedBuf_Identity(param_1 + 0xc);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}

// FUN_00464480 @ 0x00464480 (SporeApp(V2).c:48768)
void FUN_00464480(int *param_1)
{
  uint local_4c;
  uint local_38;
  uint local_1c;
  uint local_8;
  
  for (local_8 = param_1[0x24]; local_8 < (uint)param_1[0x25]; local_8 = local_8 + 0x30) {
  }
  FUN_00476f80(param_1 + 0x24);
  for (local_1c = param_1[0x1f]; local_1c < (uint)param_1[0x20]; local_1c = local_1c + 8) {
  }
  RawVec8_dealloc(param_1 + 0x1f);
  FUN_00474fb0((uint *)(param_1 + 0x15));
  for (local_38 = param_1[0x10]; local_38 < (uint)param_1[0x11]; local_38 = local_38 + 4) {
  }
  FUN_00425990(param_1 + 0x10);
  for (local_4c = param_1[9]; local_4c < (uint)param_1[10]; local_4c = local_4c + 0x54) {
  }
  FUN_00476ec0(param_1 + 9);
  FUN_00474f30((uint *)(param_1 + 4));
  FUN_004237d0(param_1);
  return;
}

// FUN_00464580 @ 0x00464580 (SporeApp(V2).c:48796)
undefined4 * FUN_00464580(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  ByteFixedBuf_Identity(param_1 + 3);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1;
}

// FUN_00464680 @ 0x00464680 (SporeApp(V2).c:48823)
void FUN_00464680(uint *param_1)
{
  uint local_6c;
  uint local_58;
  uint local_44;
  uint local_30;
  uint local_1c;
  uint local_8;
  
  for (local_8 = param_1[0x19]; local_8 < param_1[0x1a]; local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)(param_1 + 0x19));
  for (local_1c = param_1[0x14]; local_1c < param_1[0x15]; local_1c = local_1c + 0x10) {
  }
  FUN_00554b10((int *)(param_1 + 0x14));
  for (local_30 = param_1[0xf]; local_30 < param_1[0x10]; local_30 = local_30 + 8) {
  }
  RawVec8_dealloc((int *)(param_1 + 0xf));
  for (local_44 = param_1[10]; local_44 < param_1[0xb]; local_44 = local_44 + 0xc) {
  }
  FUN_005156b0((int *)(param_1 + 10));
  for (local_58 = param_1[5]; local_58 < param_1[6]; local_58 = local_58 + 0xc) {
  }
  FUN_005156b0((int *)(param_1 + 5));
  for (local_6c = *param_1; local_6c < param_1[1]; local_6c = local_6c + 4) {
  }
  FUN_00425990((int *)param_1);
  return;
}

// FUN_004647b0 @ 0x004647b0 (SporeApp(V2).c:48856) [ci_lift, frame]
void FUN_004647b0_ghidra(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x3b8);
  wchar_t *pwVar1;
  void *pvVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  float *pfVar6;
  wchar_t *pwVar7;
  int iVar8;
#define local_3b8 GHIDRA_FARR(float, [4], 0x3b8)
#define local_3a5 GHIDRA_FVAR(undefined1, 0x3a5)
#define local_3a4 GHIDRA_FVAR(void *, 0x3a4)
#define local_3a0 GHIDRA_FVAR(int, 0x3a0)
#define local_39c GHIDRA_FVAR(int, 0x39c)
#define local_398 GHIDRA_FVAR(int, 0x398)
#define local_394 GHIDRA_FARR(undefined4, [18], 0x394)
#define local_34c GHIDRA_FVAR(int, 0x34c)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FVAR(uint, 0x344)
#define local_340 GHIDRA_FVAR(int, 0x340)
#define local_33c GHIDRA_FARR(wchar_t, [260], 0x33c)
#define local_134 GHIDRA_FARR(int, [42], 0x134)
#define local_8c GHIDRA_FARR(uint, [30], 0x8c)
#define local_14 GHIDRA_FARR(short *, [4], 0x14)
  
  pwVar7 = (wchar_t *)0x0;
  pwVar5 = local_33c;
  pwVar4 = (wchar_t *)0x0;
  pwVar3 = (wchar_t *)0x0;
  pwVar1 = (wchar_t *)GetCurrentTerrainSphere((int)param_1);
  FUN_00930180(pwVar1,pwVar3,pwVar4,pwVar5,pwVar7);
  local_3a5 = 0;
  FUN_00473020(local_14,0,L"%ls/%ls");
  FUN_00464300(local_134);
  FUN_00464580(local_8c);
  if (param_2 == 0) {
    FUN_004fe860(local_134,local_14[0]);
    nSPSkinner_cExportHelper_ExportDummyStaticSkeleton();
    local_340 = FUN_004accf0((int)param_1);
    FUN_00500880(local_134,local_340,0);
    for (local_344 = 0; (int)local_344 < local_340; local_344 = local_344 + 1) {
      local_3b8[0] = 0.0;
      local_3b8[1] = 0.0;
      local_3b8[2] = 1.0;
      local_3b8[3] = 1.0;
      iVar8 = 0;
      pfVar6 = local_3b8;
      pvVar2 = (void *)FUN_004accb0(param_1,local_344);
      FUN_00464bb0(local_8c,local_134,pvVar2,pfVar6,iVar8);
    }
    FUN_00501200((int)local_134);
  }
  else {
    local_398 = *(int *)(*(int *)(param_2 + 8) + 0x98);
    local_34c = (*(int *)(*(int *)(param_2 + 8) + 0x9c) - *(int *)(*(int *)(param_2 + 8) + 0x98)) /
                0x8c;
    local_348 = 1;
    for (local_39c = 0; local_39c < local_34c; local_39c = local_39c + 1) {
      if (*(char *)(local_398 + 10 + local_39c * 0x8c) != '\0') {
        local_348 = local_348 + 1;
      }
    }
    FUN_004fe8c0(local_134,local_14[0],(int *)(param_2 + 0x40),(int *)(param_2 + 0x54),
                 (int *)(param_2 + 0x68),local_34c,0);
    FUN_00500880(local_134,local_348,0);
    nSPSkinner_cExportHelper_ExportMeshAdd_c86880(local_134,*(int *)(param_2 + 0x34),*(int *)(param_2 + 0x7c));
    for (local_3a0 = 0; local_3a0 < local_34c; local_3a0 = local_3a0 + 1) {
      if (*(char *)(local_398 + 10 + local_3a0 * 0x8c) != '\0') {
        local_3a4 = *(void **)(*(int *)(param_2 + 0xc0) + local_3a0 * 4);
        FUN_00464bb0(local_8c,local_134,local_3a4,
                     (float *)(local_3a0 * 0x10 + *(int *)(param_2 + 0x90)),
                     (int)*(short *)(local_398 + 2 + local_3a0 * 0x8c));
      }
    }
    FUN_00501200((int)local_134);
    FUN_005002d0(local_134);
    FUN_00461400((int)local_394);
    FUN_0046c900(param_2,local_14[0],local_394,(int)local_134,'\x01');
    FUN_0046e450(local_14[0],(int)local_394);
    FUN_004614b0((int)local_394);
  }
  FUN_00464680(local_8c);
  FUN_00464480(local_134);
  FUN_004237d0((int *)local_14);
  return;
}
#undef local_3b8
#undef local_3a5
#undef local_3a4
#undef local_3a0
#undef local_39c
#undef local_398
#undef local_394
#undef local_34c
#undef local_348
#undef local_344
#undef local_340
#undef local_33c
#undef local_134
#undef local_8c
#undef local_14

// FUN_004655e0 @ 0x004655e0 (SporeApp(V2).c:49147) [frame]
#undef DAT_015d4104
#define DAT_015d4104 (*(float *)GIMG(0x15d4104))
void FUN_004655e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x318);
  void *this_00;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_314 GHIDRA_FVAR(int, 0x314)
#define local_30c GHIDRA_FVAR(int, 0x30c)
#define local_308 GHIDRA_FVAR(int, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(int, 0x300)
#define local_2fc GHIDRA_FVAR(int, 0x2fc)
#define local_2f8 GHIDRA_FVAR(int, 0x2f8)
#define local_2f4 GHIDRA_FARR(float, [3], 0x2f4)
#define local_2e8 GHIDRA_FARR(float, [3], 0x2e8)
#define local_2dc GHIDRA_FARR(float, [3], 0x2dc)
#define local_2d0 GHIDRA_FARR(float, [3], 0x2d0)
#define local_2c4 GHIDRA_FARR(float, [3], 0x2c4)
#define local_2b8 GHIDRA_FARR(float, [3], 0x2b8)
#define local_2ac GHIDRA_FVAR(int, 0x2ac)
#define local_2a8 GHIDRA_FVAR(int, 0x2a8)
#define local_2a4 GHIDRA_FVAR(int, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_29c GHIDRA_FVAR(int, 0x29c)
#define local_298 GHIDRA_FVAR(int, 0x298)
#define local_294 GHIDRA_FARR(float, [3], 0x294)
#define local_288 GHIDRA_FARR(float, [3], 0x288)
#define local_27c GHIDRA_FARR(float, [3], 0x27c)
#define local_270 GHIDRA_FARR(float, [3], 0x270)
#define local_264 GHIDRA_FARR(float, [3], 0x264)
#define local_258 GHIDRA_FARR(float, [3], 0x258)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_248 GHIDRA_FVAR(int, 0x248)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_23c GHIDRA_FVAR(int, 0x23c)
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_234 GHIDRA_FARR(float, [3], 0x234)
#define local_228 GHIDRA_FARR(float, [3], 0x228)
#define local_21c GHIDRA_FARR(float, [3], 0x21c)
#define local_210 GHIDRA_FARR(float, [3], 0x210)
#define local_204 GHIDRA_FARR(float, [3], 0x204)
#define local_1f8 GHIDRA_FARR(float, [3], 0x1f8)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1e0 GHIDRA_FVAR(int, 0x1e0)
#define local_1dc GHIDRA_FVAR(int, 0x1dc)
#define local_1d8 GHIDRA_FVAR(int, 0x1d8)
#define local_1d4 GHIDRA_FARR(float, [3], 0x1d4)
#define local_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define local_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FARR(undefined1, [24], 0xcc)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(short, 0xaa)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_98 GHIDRA_FARR(undefined4, [9], 0x98)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FARR(float, [6], 0x64)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  local_314 = 8;
  do {
    local_314 = local_314 + -1;
  } while (-1 < local_314);
  pfVar1 = local_64;
  this_00 = FUN_0044ae00(param_1,local_cc,1,'\0','\0');
  FUN_00466320(this_00,pfVar1);
  FUN_00409930(&local_ac);
  local_a8 = *(undefined4 *)((int)param_1 + 0x48);
  local_a4 = *(undefined4 *)((int)param_1 + 0x4c);
  local_a0 = *(undefined4 *)((int)param_1 + 0x50);
  puVar3 = (undefined4 *)((int)param_1 + 0x60);
  puVar4 = local_98;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_ac = local_ac | 6;
  local_aa = local_aa + 2;
  for (local_b0 = 0; local_b0 < 8; local_b0 = local_b0 + 1) {
    FUN_0044d4f0(&local_ac,local_64 + local_b0 * 3);
  }
  for (local_b4 = 0; local_b4 < 0x18; local_b4 = local_b4 + 1) {
    FUN_00473f30((void *)((int)this + 0x3c),&DAT_015d4104);
  }
  local_68 = 0;
  FUN_004739d0((void *)((int)this + 0x14),local_64);
  FUN_004739d0((void *)((int)this + 0x14),local_64 + 3);
  FUN_004739d0((void *)((int)this + 0x14),local_4c);
  FUN_004739d0((void *)((int)this + 0x14),local_40);
  pfVar1 = FUN_0041db10(local_e4,local_40,local_64 + 3);
  local_d8 = *pfVar1;
  local_d4 = pfVar1[1];
  local_d0 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_fc,local_64,local_64 + 3);
  local_f0 = *pfVar1;
  local_ec = pfVar1[1];
  local_e8 = pfVar1[2];
  pfVar1 = FUN_0044e460(local_108,&local_f0,&local_d8);
  pfVar1 = FUN_00436ce0(local_114,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_118 = local_68 + 2;
  push_back_0173a0(this,&local_118);
  local_11c = local_68 + 1;
  push_back_0173a0(this,&local_11c);
  local_120 = local_68;
  push_back_0173a0(this,&local_120);
  local_124 = local_68 + 1;
  push_back_0173a0(this,&local_124);
  local_128 = local_68 + 2;
  push_back_0173a0(this,&local_128);
  local_12c = local_68 + 3;
  push_back_0173a0(this,&local_12c);
  local_68 = local_68 + 4;
  FUN_004739d0((void *)((int)this + 0x14),local_64 + 3);
  FUN_004739d0((void *)((int)this + 0x14),local_28);
  FUN_004739d0((void *)((int)this + 0x14),local_40);
  FUN_004739d0((void *)((int)this + 0x14),local_10);
  pfVar1 = FUN_0041db10(local_144,local_10,local_28);
  local_138 = *pfVar1;
  local_134 = pfVar1[1];
  local_130 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_15c,local_64 + 3,local_28);
  local_150 = *pfVar1;
  local_14c = pfVar1[1];
  local_148 = pfVar1[2];
  pfVar1 = FUN_0044e460(local_168,&local_150,&local_138);
  pfVar1 = FUN_00436ce0(local_174,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_178 = local_68 + 2;
  push_back_0173a0(this,&local_178);
  local_17c = local_68 + 1;
  push_back_0173a0(this,&local_17c);
  local_180 = local_68;
  push_back_0173a0(this,&local_180);
  local_184 = local_68 + 1;
  push_back_0173a0(this,&local_184);
  local_188 = local_68 + 2;
  push_back_0173a0(this,&local_188);
  local_18c = local_68 + 3;
  push_back_0173a0(this,&local_18c);
  local_68 = local_68 + 4;
  FUN_004739d0((void *)((int)this + 0x14),local_28);
  FUN_004739d0((void *)((int)this + 0x14),local_34);
  FUN_004739d0((void *)((int)this + 0x14),local_10);
  FUN_004739d0((void *)((int)this + 0x14),local_1c);
  pfVar1 = FUN_0041db10(local_1a4,local_1c,local_34);
  local_198 = *pfVar1;
  local_194 = pfVar1[1];
  local_190 = pfVar1[2];
  pfVar1 = FUN_0041db10(local_1bc,local_28,local_34);
  FUN_004098a0(local_1b0,pfVar1);
  pfVar1 = FUN_0044e460(local_1c8,local_1b0,&local_198);
  pfVar1 = FUN_00436ce0(local_1d4,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_1d8 = local_68 + 2;
  push_back_0173a0(this,&local_1d8);
  local_1dc = local_68 + 1;
  push_back_0173a0(this,&local_1dc);
  local_1e0 = local_68;
  push_back_0173a0(this,&local_1e0);
  local_1e4 = local_68 + 1;
  push_back_0173a0(this,&local_1e4);
  local_1e8 = local_68 + 2;
  push_back_0173a0(this,&local_1e8);
  local_1ec = local_68 + 3;
  push_back_0173a0(this,&local_1ec);
  local_68 = local_68 + 4;
  FUN_004739d0((void *)((int)this + 0x14),local_40);
  FUN_004739d0((void *)((int)this + 0x14),local_10);
  FUN_004739d0((void *)((int)this + 0x14),local_4c);
  FUN_004739d0((void *)((int)this + 0x14),local_1c);
  pfVar1 = FUN_0041db10(local_204,local_1c,local_10);
  FUN_004098a0(local_1f8,pfVar1);
  pfVar1 = FUN_0041db10(local_21c,local_40,local_10);
  FUN_004098a0(local_210,pfVar1);
  pfVar1 = FUN_0044e460(local_228,local_210,local_1f8);
  pfVar1 = FUN_00436ce0(local_234,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_238 = local_68 + 2;
  push_back_0173a0(this,&local_238);
  local_23c = local_68 + 1;
  push_back_0173a0(this,&local_23c);
  local_240 = local_68;
  push_back_0173a0(this,&local_240);
  local_244 = local_68 + 1;
  push_back_0173a0(this,&local_244);
  local_248 = local_68 + 2;
  push_back_0173a0(this,&local_248);
  local_24c = local_68 + 3;
  push_back_0173a0(this,&local_24c);
  local_68 = local_68 + 4;
  FUN_004739d0((void *)((int)this + 0x14),local_34);
  FUN_004739d0((void *)((int)this + 0x14),local_64);
  FUN_004739d0((void *)((int)this + 0x14),local_1c);
  FUN_004739d0((void *)((int)this + 0x14),local_4c);
  pfVar1 = FUN_0041db10(local_264,local_4c,local_64);
  FUN_004098a0(local_258,pfVar1);
  pfVar1 = FUN_0041db10(local_27c,local_34,local_64);
  FUN_004098a0(local_270,pfVar1);
  pfVar1 = FUN_0044e460(local_288,local_270,local_258);
  pfVar1 = FUN_00436ce0(local_294,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_298 = local_68 + 2;
  push_back_0173a0(this,&local_298);
  local_29c = local_68 + 1;
  push_back_0173a0(this,&local_29c);
  local_2a0 = local_68;
  push_back_0173a0(this,&local_2a0);
  local_2a4 = local_68 + 1;
  push_back_0173a0(this,&local_2a4);
  local_2a8 = local_68 + 2;
  push_back_0173a0(this,&local_2a8);
  local_2ac = local_68 + 3;
  push_back_0173a0(this,&local_2ac);
  local_68 = local_68 + 4;
  FUN_004739d0((void *)((int)this + 0x14),local_64);
  FUN_004739d0((void *)((int)this + 0x14),local_34);
  FUN_004739d0((void *)((int)this + 0x14),local_64 + 3);
  FUN_004739d0((void *)((int)this + 0x14),local_28);
  pfVar1 = FUN_0041db10(local_2c4,local_28,local_34);
  FUN_004098a0(local_2b8,pfVar1);
  pfVar1 = FUN_0041db10(local_2dc,local_64,local_34);
  FUN_004098a0(local_2d0,pfVar1);
  pfVar1 = FUN_0044e460(local_2e8,local_2d0,local_2b8);
  pfVar1 = FUN_00436ce0(local_2f4,pfVar1);
  local_74 = *pfVar1;
  local_70 = pfVar1[1];
  local_6c = pfVar1[2];
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  FUN_004739d0((void *)((int)this + 0x28),&local_74);
  local_2f8 = local_68 + 2;
  push_back_0173a0(this,&local_2f8);
  local_2fc = local_68 + 1;
  push_back_0173a0(this,&local_2fc);
  local_300 = local_68;
  push_back_0173a0(this,&local_300);
  local_304 = local_68 + 1;
  push_back_0173a0(this,&local_304);
  local_308 = local_68 + 2;
  push_back_0173a0(this,&local_308);
  local_30c = local_68 + 3;
  push_back_0173a0(this,&local_30c);
  return;
}
#undef local_314
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2f4
#undef local_2e8
#undef local_2dc
#undef local_2d0
#undef local_2c4
#undef local_2b8
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_288
#undef local_27c
#undef local_270
#undef local_264
#undef local_258
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_228
#undef local_21c
#undef local_210
#undef local_204
#undef local_1f8
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1c8
#undef local_1bc
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_15c
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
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
#undef local_108
#undef local_fc
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_4c
#undef local_40
#undef local_34
#undef local_28
#undef local_1c
#undef local_10
#undef DAT_015d4104
#define DAT_015d4104 (*(undefined4 *)GIMG(0x15d4104))

// FUN_00466320 @ 0x00466320 (SporeApp(V2).c:49480)
void FUN_00466320(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)this;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 8);
  param_1[3] = *(undefined4 *)((int)this + 0xc);
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 8);
  param_1[6] = *(undefined4 *)this;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 8);
  param_1[9] = *(undefined4 *)((int)this + 0xc);
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  param_1[0xc] = *(undefined4 *)this;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 4);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  param_1[0xf] = *(undefined4 *)((int)this + 0xc);
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  param_1[0x12] = *(undefined4 *)this;
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  param_1[0x15] = *(undefined4 *)((int)this + 0xc);
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  return;
}

// FUN_00467980 @ 0x00467980 (SporeApp(V2).c:49969)
uint FUN_00467980(void *this, int param_1)
{
  return *(uint *)(*(int *)((int)this + 4) + (uint)*(ushort *)((int)this + 10) * param_1) &
         *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)this + 8) * 4);
}

// FUN_004679b0 @ 0x004679b0 (SporeApp(V2).c:49978)
int FUN_004679b0(int *param_1)
{
  int iVar1;
  
  if ((*param_1 < 1) || (9 < *param_1)) {
    iVar1 = 0;
  }
  else if (*param_1 == 9) {
    iVar1 = 1;
  }
  else {
    iVar1 = ((param_1[3] - param_1[2]) + (int)(char)(&DAT_0140cf84)[*param_1]) /
            (int)(char)(&DAT_0140cf90)[*param_1];
  }
  return iVar1;
}

// FUN_00467ef0 @ 0x00467ef0 (SporeApp(V2).c:50159) [frame]
undefined4 FUN_00467ef0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 uVar1;
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(ushort, [28], 0x8c)
#define local_54 GHIDRA_FARR(undefined2, [28], 0x54)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int *)(*(int *)((int)this + 0x10) + 0x98);
  local_8 = (*(int *)(*(int *)((int)this + 0x10) + 0x9c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x98)) / 0x8c;
  *(int *)((int)this + 0xe4) = local_8;
  local_10 = local_8;
  while ((local_10 = local_10 + -1, -1 < local_10 &&
         (*(char *)(local_c + 0xb + local_10 * 0x8c) == '\x01'))) {
    *(int *)((int)this + 0xe4) = *(int *)((int)this + 0xe4) + -1;
  }
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xe4);
  uVar1 = *(undefined4 *)((int)this + 0xe4);
  FUN_00409930(local_8c);
  FUN_00409930(local_54);
  local_18 = 0;
  local_14 = 0;
  local_1c = uVar1;
  FUN_0041f650((void *)((int)this + 0x1b4),local_8c);
  FUN_0041f2d0((int)local_8c);
  local_90 = 0;
  push_back_0173a0((void *)((int)this + 0x124),&local_90);
  local_94 = 0;
  uVar1 = push_back_0173a0((void *)((int)this + 0xec),&local_94);
  if (param_1 == (void *)0x0) {
    uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    uVar1 = FUN_00475580(param_1,this);
  }
  return uVar1;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_54
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004694e0 @ 0x004694e0 (SporeApp(V2).c:50699)
void * FUN_004694e0(void *this, undefined4 *param_1)
{
  FUN_00424f70(this,param_1);
  return this;
}

// FUN_00469590 @ 0x00469590 (SporeApp(V2).c:50759)
undefined4 * FUN_00469590(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eed90;
  param_1[1] = &PTR_LAB_013eed8c;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_00460f80(param_1 + 5);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x38] = 0;
  FUN_00472740(param_1 + 0x3b);
  FUN_00472740(param_1 + 0x49);
  FUN_004727a0(param_1 + 0x57);
  FUN_00472800(param_1 + 0x6d);
  return param_1;
}

// FUN_004696d0 @ 0x004696d0 (SporeApp(V2).c:50790)
void * FUN_004696d0(void *this, int *param_1)
{
  FUN_0041ebe0(this,param_1);
  FUN_0041efb0((void *)((int)this + 0x14),(uint *)(param_1 + 5));
  FUN_0041e0d0((void *)((int)this + 0x28),(uint *)(param_1 + 10));
  FUN_0041e0d0((void *)((int)this + 0x3c),(uint *)(param_1 + 0xf));
  FUN_0041ebe0((void *)((int)this + 0x50),param_1 + 0x14);
  FUN_00474900((void *)((int)this + 100),param_1 + 0x19);
  FUN_00474bd0((void *)((int)this + 0x78),param_1 + 0x1e);
  return this;
}

// FUN_00469760 @ 0x00469760 (SporeApp(V2).c:50805)
undefined4 * FUN_00469760(void *this, uint param_1)
{
  FUN_00469790(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00469790 @ 0x00469790 (SporeApp(V2).c:50817) [ci_lift, vcall_unknown_this]
void FUN_00469790_ghidra(undefined4 *param_1)
{
  uint local_1c;
  uint local_14;
  uint local_c;
  
  FUN_004777e0(param_1[0x6d],param_1[0x6e]);
  FUN_00424b40(param_1 + 0x6d);
  for (local_c = param_1[0x57]; local_c < (uint)param_1[0x58]; local_c = local_c + 8) {
  }
  RawVec8_dealloc(param_1 + 0x57);
  for (local_14 = param_1[0x49]; local_14 < (uint)param_1[0x4a]; local_14 = local_14 + 4) {
  }
  FUN_00425990(param_1 + 0x49);
  for (local_1c = param_1[0x3b]; local_1c < (uint)param_1[0x3c]; local_1c = local_1c + 4) {
  }
  FUN_00425990(param_1 + 0x3b);
  if (param_1[0x38] != 0) {
    FUN_00690120(param_1[0x38]);
  }
  if (param_1[0x32] != 0) {
    FUN_00404f90((undefined4 *)param_1[0x32]);
  }
  FUN_004748c0(param_1 + 0x2d);
  FUN_0041e090(param_1 + 0x28);
  FUN_00418a10(param_1 + 5);
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0046a510 @ 0x0046a510 (SporeApp(V2).c:51181)
undefined4 * FUN_0046a510(void *this, int param_1)
{
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013eece0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013eecdc;
  FUN_0050d440((void *)((int)this + 0xc),(int *)(param_1 + 0xc));
  FUN_00473460((void *)((int)this + 0x20),(int *)(param_1 + 0x20));
  FUN_00473460((void *)((int)this + 0x34),(int *)(param_1 + 0x34));
  FUN_00473460((void *)((int)this + 0x48),(int *)(param_1 + 0x48));
  FUN_00473a60((void *)((int)this + 0x5c),(int *)(param_1 + 0x5c));
  FUN_00473fb0((void *)((int)this + 0x70),(int *)(param_1 + 0x70));
  FUN_004742e0((void *)((int)this + 0x84),(int *)(param_1 + 0x84));
  FUN_0050d440((void *)((int)this + 0x98),(int *)(param_1 + 0x98));
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  return this;
}

// FUN_0046a630 @ 0x0046a630 (SporeApp(V2).c:51205)
undefined4 * FUN_0046a630(void *this, int param_1)
{
  FUN_0046a750(this,param_1);
  *(undefined ***)this = &PTR_FUN_013eeda4;
  FUN_0046a7c0((void *)((int)this + 0x18),(undefined4 *)(param_1 + 0x18));
  FUN_004730a0((void *)((int)this + 0x98),(int *)(param_1 + 0x98));
  FUN_0050d440((void *)((int)this + 0xac),(int *)(param_1 + 0xac));
  FUN_00473140((void *)((int)this + 0xc0),(int *)(param_1 + 0xc0));
  FUN_0050d440((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  FUN_0050d440((void *)((int)this + 0xe8),(int *)(param_1 + 0xe8));
  FUN_0050d440((void *)((int)this + 0xfc),(int *)(param_1 + 0xfc));
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  FUN_004731d0((void *)((int)this + 0x114),(int *)(param_1 + 0x114));
  return this;
}

// FUN_0046a720 @ 0x0046a720 (SporeApp(V2).c:51224)
undefined4 * FUN_0046a720(void *this, uint param_1)
{
  FUN_004b9f70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0046a750 @ 0x0046a750 (SporeApp(V2).c:51236)
undefined4 * FUN_0046a750(void *this, int param_1)
{
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR_FUN_013ebcc8;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return this;
}

// FUN_0046a7c0 @ 0x0046a7c0 (SporeApp(V2).c:51255)
undefined4 * FUN_0046a7c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  local_10 = 3;
  local_c = param_1 + 8;
  local_8 = (undefined4 *)((int)this + 0x20);
  while (local_10 = local_10 + -1, -1 < local_10) {
    *local_8 = *local_c;
    local_8[1] = local_c[1];
    local_8[2] = local_c[2];
    local_8 = local_8 + 3;
    local_c = local_c + 3;
  }
  puVar2 = param_1 + 0x11;
  puVar3 = (undefined4 *)((int)this + 0x44);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return this;
}

// FUN_0046b460 @ 0x0046b460 (SporeApp(V2).c:51575) [frame, vcall_this]
void FUN_0046b460(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_54 GHIDRA_FARR(undefined1, [16], 0x54)
#define local_44 GHIDRA_FVAR(ushort, 0x44)
#define local_42 GHIDRA_FVAR(undefined2, 0x42)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FARR(uint, [3], 0x38)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = 1;
  local_10 = 0;
  local_c = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  for (; local_10 < local_c; local_10 = local_10 + 1) {
    local_14 = *(undefined4 **)(*(int *)(param_1 + 0xc) + local_10 * 4);
    if (local_14 != (undefined4 *)0x0) {
      local_14[0x10] = local_14[0x10] + 1;
      local_24 = (int *)*local_14;
      local_20 = 0xffffffff;
      local_1c = 0xffffffff;
      local_18 = 0xffffffff;
      local_28 = (int *)0x0;
      piVar3 = FUN_0041d870((int *)&local_28);
      iVar4 = (**(code **)(*local_24 + 0x104))
                        ((void *)(local_24), *(undefined4 *)(*(int *)(param_1 + 0xc) + local_10 * 4),piVar3,&local_20);
      if (iVar4 == 0) {
        local_38[0] = local_8;
        local_38[1] = 0xe6bce5;
        local_38[2] = 0x5ef992e;
        local_8 = local_8 + 1;
        FUN_006acfe0(local_38,local_28);
        local_40 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
        if (local_40 == (undefined4 *)0x0) {
          local_70 = (int *)0x0;
        }
        else {
          local_70 = (int *)FUN_006a1c40(local_40);
        }
        local_3c = local_70;
        if (local_70 != (int *)0x0) {
          (**(code **)*local_70)((void *)(local_70));
        }
        FUN_006a1710(local_3c,(int *)local_14[0x24]);
        piVar3 = local_3c;
        local_42 = 0x20;
        local_44 = 2;
        FUN_00422f40(local_54,local_38);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf9efbb,local_54);
        if ((local_44 & 4) != 0) {
          FUN_0093db80(local_54,'\0');
        }
        piVar3 = (int *)PropertyManager();
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_3c,local_38[0],local_38[2]);
        local_2c = (undefined4 *)(**(code **)(*local_24 + 0xc))((void *)(local_24), local_38[0],local_38[2],2);
        if (local_2c != (undefined4 *)0x0) {
          local_2c[0x10] = local_2c[0x10] + 1;
          FUN_00537dc0(local_2c + 2,(ushort *)(local_14 + 2));
          uVar1 = local_14[0x12];
          local_2c[0x11] = local_14[0x11];
          local_2c[0x12] = uVar1;
          piVar3 = (int *)(*(int *)(param_1 + 0xc) + local_10 * 4);
          if (local_2c != (undefined4 *)*piVar3) {
            puVar2 = (undefined4 *)*piVar3;
            if (local_2c != (undefined4 *)0x0) {
              local_2c[0x10] = local_2c[0x10] + 1;
            }
            *piVar3 = (int)local_2c;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_0040f360(puVar2);
            }
          }
        }
        if (local_2c != (undefined4 *)0x0) {
          FUN_0040f360(local_2c);
        }
        if (local_3c != (int *)0x0) {
          (**(code **)(*local_3c + 4))((void *)(local_3c));
        }
      }
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      FUN_0040f360(local_14);
    }
  }
  return;
}
#undef local_70
#undef local_54
#undef local_44
#undef local_42
#undef local_40
#undef local_3c
#undef local_38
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

// FUN_0046b7b0 @ 0x0046b7b0 (SporeApp(V2).c:51686) [regvars]
uint FUN_0046b7b0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else if ((((*(uint *)(param_1 + 0xdc8) & 0x80) == 0) &&
           ((*(uint *)(param_1 + 0xdc8) & 0x100) == 0)) && ((*(uint *)(param_1 + 0xdcc) & 8) == 0))
  {
    uVar1 = FUN_0046b7b0(*(int *)(param_1 + 0x33c));
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_0046b8e0 @ 0x0046b8e0 (SporeApp(V2).c:51715) [frame]
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(undefined4 *)GIMG(0x15d4038))
#define DAT_015d403c (*(undefined4 *)GIMG(0x15d403c))
float * FUN_0046b8e0(float *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x130);
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_11c GHIDRA_FVAR(char, 0x11c)
#define local_bc GHIDRA_FARR(uint, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [7], 0x98)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(char, 0x5c)
#define local_5b GHIDRA_FVAR(undefined1, 0x5b)
#define local_5a GHIDRA_FVAR(undefined1, 0x5a)
#define local_59 GHIDRA_FVAR(undefined1, 0x59)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_3e GHIDRA_FVAR(undefined1, 0x3e)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 0.0;
  FUN_004098a0(&local_1c,&DAT_015d4034);
  local_c = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_1d = '\0';
  local_30 = 3.4028235e+38;
  local_34 = 0;
  local_38 = FUN_004accf0((int)param_2);
  for (; (int)local_34 < local_38; local_34 = local_34 + 1) {
    local_3c = (void *)FUN_004accb0(param_2,local_34);
    uVar1 = FUN_0046b7b0((int)local_3c);
    if ((uVar1 & 0xff) != 0) {
      FUN_0044ae00(local_3c,&local_58,0,'\x01','\0');
      local_5a = (*(uint *)((int)local_3c + 0xdc8) & 0x80) != 0;
      local_5b = (*(uint *)((int)local_3c + 0xdc8) & 0x100) != 0;
      local_3e = (*(uint *)((int)local_3c + 0xdc8) & 1) != 0;
      local_59 = (*(uint *)((int)local_3c + 0xdcc) & 8) != 0;
      local_3d = (*(uint *)((int)local_3c + 0xdcc) & 0x2000) != 0;
      if ((local_1d != '\0') || ((bool)local_3d)) {
        local_11c = '\x01';
      }
      else {
        local_11c = '\0';
      }
      local_1d = local_11c;
      local_5c = '\0';
      if ((param_3 & 0x10) == 0) {
        if ((param_3 & 0x20) == 0) {
          local_5c = '\x01';
        }
        else if ((((bool)local_5a) || ((bool)local_5b)) || ((bool)local_59)) {
          local_5c = '\x01';
        }
      }
      else if (((bool)local_5a) && (local_60 = *(float *)((int)local_3c + 0x4c), local_60 < local_c)
              ) {
        local_1c = *(float *)((int)local_3c + 0x48);
        local_18 = *(undefined4 *)((int)local_3c + 0x4c);
        local_14 = *(undefined4 *)((int)local_3c + 0x50);
        local_8 = 1.0;
        local_c = local_60;
      }
      if (local_5c != '\0') {
        local_6c = ABS(fStack_4c - local_58);
        local_64 = ABS(fStack_48 - fStack_54);
        local_70 = ABS(fStack_44 - fStack_50);
        local_68 = local_6c * local_64 * local_70;
        local_8 = local_8 + local_68;
        pfVar3 = &local_68;
        pfVar2 = FUN_00409b90(&local_58,local_98);
        pfVar3 = FUN_0041dca0(local_a4,pfVar2,pfVar3);
        FUN_0041ddb0(&local_1c,pfVar3);
      }
      if (fStack_50 < local_10) {
        local_10 = fStack_50;
      }
      if ((local_3d != '\0') && (fStack_50 < local_30)) {
        local_30 = fStack_50;
      }
    }
  }
  local_2c = DAT_015d4034;
  local_28 = DAT_015d4038;
  local_24 = DAT_015d403c;
  if (0.0 < local_8) {
    pfVar3 = FUN_00453880(local_b0,&local_1c,&local_8);
    local_7c = *pfVar3;
    local_78 = pfVar3[1];
    local_74 = pfVar3[2];
    pfVar3 = (float *)FUN_00422020(local_bc,(uint *)&local_7c);
    if (local_1d != '\0') {
      local_10 = local_30;
    }
    local_12c = -local_10;
    if (((param_3 & 1) != 0) && (local_12c <= 0.0)) {
      local_24 = local_24 + local_12c;
    }
    if ((param_3 & 2) != 0) {
      local_2c = local_2c + *pfVar3;
    }
    if ((param_3 & 4) != 0) {
      local_28 = local_28 + pfVar3[1];
    }
    if ((param_3 & 8) != 0) {
      local_24 = local_24 + pfVar3[2];
    }
    if ((param_3 & 0x10) != 0) {
      local_2c = *pfVar3;
      local_28 = pfVar3[1];
      local_24 = pfVar3[2];
    }
  }
  *param_1 = local_2c;
  param_1[1] = local_28;
  param_1[2] = local_24;
  return param_1;
}
#undef local_12c
#undef local_11c
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_98
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_5b
#undef local_5a
#undef local_59
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_3e
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(float *)GIMG(0x15d4038))
#define DAT_015d403c (*(float *)GIMG(0x15d403c))

// GetEditorModelTranslationOffset @ 0x0046bfd0 (SporeApp(V2).c:51862)
float * GetEditorModelTranslationOffset(float *param_1, void *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_004abab0((int)param_2);
  FUN_0046b8e0(param_1,param_2,uVar1);
  return param_1;
}

// Matrix33ToQuaternion @ 0x0046d660 (SporeApp(V2).c:52424) [frame]
float * Matrix33ToQuaternion(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
#define local_14 GHIDRA_FARR(float, [4], 0x14)
  
  pfVar1 = FUN_00472b80(local_14,param_2,0.0);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef local_14

// FUN_0046d6c0 @ 0x0046d6c0 (SporeApp(V2).c:52443) [frame]
bool FUN_0046d6c0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(undefined1, [8], 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_c = 0.2;
  local_10 = 3.4028235e+38;
  local_8 = 3.4028235e+38;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    local_18 = *(void **)(param_1 + local_14 * 4);
    FUN_0044ae00(local_18,local_30,0,'\x01','\0');
    if (((*(uint *)((int)local_18 + 0xdc8) & 0x80) == 0) &&
       ((*(uint *)((int)local_18 + 0xdcc) & 0x2000) == 0)) {
      if (fStack_28 < local_10) {
        local_10 = fStack_28;
      }
    }
    else if (fStack_28 < local_8) {
      local_8 = fStack_28;
    }
  }
  return local_c < local_8 - local_10;
}
#undef local_30
#undef fStack_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0046d840 @ 0x0046d840 (SporeApp(V2).c:52477) [ci_lift, frame, vcall_this]
undefined1 FUN_0046d840_ghidra(void *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    local_38 = FUN_004ab690(puVar2);
  }
  local_18 = local_38;
  if (local_38 != (int *)0x0) {
    local_38[2] = local_38[2] + 1;
  }
  uVar3 = FUN_004ae3b0(local_38,param_1);
  if ((uVar3 & 0xff) != 0) {
    piVar4 = (int *)FUN_00401010();
    piVar9 = local_18;
    cVar8 = '\0';
    cVar7 = '\0';
    iVar6 = 0;
    puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
    uVar3 = FUN_004ae260(piVar9,puVar2,iVar6,cVar7,cVar8);
    if ((uVar3 & 0xff) != 0) {
      GetEditorModelTranslationOffset(local_14,local_18);
      FUN_004934d0(local_18);
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xbc,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        local_50 = (undefined4 *)0x0;
      }
      else {
        local_50 = FUN_004c6ba0(puVar2);
      }
      local_1c = local_50;
      if (local_50 != (undefined4 *)0x0) {
        LOCK();
        local_50[1] = local_50[1] + 1;
        UNLOCK();
      }
      piVar9 = local_50 + 2;
      if (param_2 != (undefined4 *)*piVar9) {
        piVar4 = (int *)*piVar9;
        if (param_2 != (undefined4 *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        *piVar9 = (int)param_2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      iVar6 = local_18[6];
      piVar9 = (int *)0x0;
      uVar3 = FUN_004accf0((int)local_18);
      local_5 = FUN_004c73f0(iVar6,uVar3,piVar9);
      if ((local_50 != (undefined4 *)0x0) &&
         (local_1c = (undefined4 *)0x0, local_50 != (undefined4 *)0x0)) {
        FUN_00404f90(local_50);
      }
      FUN_004ad330(local_18);
      FUN_0041d980(&local_18,0);
      uVar1 = local_5;
      puVar2 = (undefined4 *)((int)param_1 + 0x18);
      puVar5 = param_2 + 6;
      for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_1c != (undefined4 *)0x0) {
        FUN_00404f90(local_1c);
      }
      if (local_18 == (int *)0x0) {
        return uVar1;
      }
      FUN_00453540(local_18 + 1);
      return uVar1;
    }
  }
  if (local_18 != (int *)0x0) {
    FUN_00453540(local_18 + 1);
  }
  return 0;
}
#undef local_50
#undef local_38
#undef local_1c
#undef local_18
#undef local_14
#undef local_5

// FUN_0046dad0 @ 0x0046dad0 (SporeApp(V2).c:52581)
void FUN_0046dad0(int param_1, int param_2, int param_3, int param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 *local_a0;
  undefined4 *local_64;
  int local_34;
  int local_10;
  
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (puVar7 == (undefined4 *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = FUN_0077d1d0(puVar7);
  }
  piVar8 = (int *)(param_1 + 0xb8);
  if (local_34 != *piVar8) {
    puVar7 = (undefined4 *)*piVar8;
    if (local_34 != 0) {
      LOCK();
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 1;
      UNLOCK();
    }
    *piVar8 = local_34;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_00404f90(puVar7);
    }
  }
  FUN_004604f0(*(void **)(param_1 + 0xb8),param_2,param_3,param_4,0x42700000,'\x01');
  FUN_00426280((undefined4 *)(param_1 + 0xe4),*(int **)(param_1 + 0xe4),*(int **)(param_1 + 0xe8));
  FUN_0041ee90((void *)(param_1 + 0xe4),*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2);
  local_10 = 0;
  iVar5 = *(int *)(param_1 + 0xc4);
  iVar6 = *(int *)(param_1 + 0xc0);
  for (; local_10 < iVar5 - iVar6 >> 2; local_10 = local_10 + 1) {
    if ((*(int *)(*(int *)(param_1 + 0xc0) + local_10 * 4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 0xc0) + local_10 * 4) + 0xdc8) & 0x400) == 0)) {
      pfVar9 = (float *)(local_10 * 0x10 + *(int *)(param_1 + 0x90));
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
      if (puVar7 == (undefined4 *)0x0) {
        local_64 = (undefined4 *)0x0;
      }
      else {
        local_64 = (undefined4 *)FUN_0077d1d0(puVar7);
      }
      if (local_64 != (undefined4 *)0x0) {
        LOCK();
        local_64[1] = local_64[1] + 1;
        UNLOCK();
      }
      FUN_004604f0(local_64,param_2,param_3,param_4,0x42700000,'\x01');
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
      if (puVar7 == (undefined4 *)0x0) {
        local_a0 = (undefined4 *)0x0;
      }
      else {
        local_a0 = FUN_00472a00(puVar7);
      }
      fVar1 = pfVar9[3];
      fVar2 = pfVar9[1];
      fVar3 = *pfVar9;
      fVar4 = pfVar9[1];
      local_a0[3] = pfVar9[2] - *pfVar9;
      local_a0[4] = fVar1 - fVar2;
      local_a0[5] = fVar3;
      local_a0[6] = fVar4;
      FUN_0077d970(local_64,local_a0);
      piVar8 = (int *)(*(int *)(param_1 + 0xe4) + local_10 * 4);
      if (local_64 != (undefined4 *)*piVar8) {
        puVar7 = (undefined4 *)*piVar8;
        if (local_64 != (undefined4 *)0x0) {
          LOCK();
          local_64[1] = local_64[1] + 1;
          UNLOCK();
        }
        *piVar8 = (int)local_64;
        if (puVar7 != (undefined4 *)0x0) {
          FUN_00404f90(puVar7);
        }
      }
      if (local_64 != (undefined4 *)0x0) {
        FUN_00404f90(local_64);
      }
    }
  }
  return;
}

// FUN_0046f140 @ 0x0046f140 (SporeApp(V2).c:53046) [vcall_this]
undefined4 * FUN_0046f140(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined2 *)((int)this + 8) = 4;
  *(undefined2 *)((int)this + 10) = 4;
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = param_3;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  return this;
}

// cSectionEntry_cSectionEntry @ 0x0046f1b0 (SporeApp(V2).c:53065)
undefined4 * cSectionEntry_cSectionEntry(undefined4 *param_1)
{
  FUN_0046f1f0(param_1);
  param_1[4] = 0;
  FUN_00472560(param_1 + 5);
  FUN_004725d0(param_1 + 0x11);
  return param_1;
}

// FUN_0046f1f0 @ 0x0046f1f0 (SporeApp(V2).c:53077) [vcall_this]
undefined4 * FUN_0046f1f0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  piVar1 = param_1 + 3;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  }
  return param_1;
}

// FUN_0046f260 @ 0x0046f260 (SporeApp(V2).c:53096) [vcall_this]
undefined4 FUN_0046f260(undefined4 *param_1)
{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1);
  }
  return *param_1;
}

// FUN_0046ff00 @ 0x0046ff00 (SporeApp(V2).c:53385) [ci_lift, frame, regvars]
void FUN_0046ff00_ghidra(FILE *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x1a0);
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_stack_0000001c;
  int *in_stack_00000020;
  int *in_stack_00000024;
  char in_stack_00000028;
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int *, 0x198)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FVAR(int *, 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_1c = 1;
  local_18 = 8;
  local_2c[1] = 3;
  local_2c[2] = 2;
  local_c = 0;
  local_8 = 0;
  local_1d = 0x14;
  local_f = 0;
  local_d = 0x28;
  local_e = 0x32;
  local_14 = 0;
  local_2c[0] = *in_stack_0000001c * 0x13 + 5;
  fwrite(&local_1d,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_34 = param_3 - param_2 >> 2;
  for (local_30 = 0; local_30 < local_34; local_30 = local_30 + 1) {
    local_38 = *(int *)(param_2 + local_30 * 4);
    local_40 = 0;
    local_3c = (*(int *)(local_38 + 0x20) - *(int *)(local_38 + 0x1c)) / 0x8c;
    for (; local_40 < local_3c; local_40 = local_40 + 1) {
      bVar1 = FUN_0071e110(local_38,local_40,2,(int)&local_1c,(int)&local_c,(int)(local_2c + 1),
                           (int)&local_48);
      if (bVar1) {
        local_50 = (int *)(*(int *)(local_38 + 8) + 0x10 +
                          *(short *)(*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x14) +
                                    local_48 * 4) * 0x20);
        local_5c = *(int *)(local_38 + 8) + 0x10 +
                   *(short *)(*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x14) +
                             local_44 * 4) * 0x20;
        bVar1 = FUN_00526430((int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x44));
        if (bVar1) {
          local_180 = 0;
        }
        else {
          iVar2 = local_40 * 0x8c + *(int *)(local_38 + 0x1c);
          local_180 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_48 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_64 = local_180;
        bVar1 = FUN_00526430((int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 0x44));
        if (bVar1) {
          local_184 = 0;
        }
        else {
          iVar2 = local_40 * 0x8c + *(int *)(local_38 + 0x1c);
          local_184 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_44 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_60 = local_184;
        if (*(int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c) + 4) == 0) {
          local_188 = (int *)0x0;
        }
        else {
          local_188 = (int *)(local_40 * 0x8c + *(int *)(local_38 + 0x1c));
        }
        local_4c = local_188;
        if (local_188 == (int *)0x0) {
          local_18c = *local_50;
        }
        else {
          local_18c = *local_188;
        }
        local_54 = local_18c / 3;
        local_58 = 0;
        for (local_68 = 0; local_68 < local_54; local_68 = local_68 + 1) {
          local_78 = local_58;
          local_70 = local_58 + 1;
          local_6c = local_58 + 2;
          if (local_4c != (int *)0x0) {
            local_78 = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_58) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
            local_70 = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_70) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
            local_6c = *(uint *)(local_4c[1] + *(ushort *)((int)local_4c + 10) * local_6c) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_4c + 2) * 4);
          }
          if (local_64 != 0) {
            local_78 = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_78) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
            local_70 = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_70) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
            local_6c = *(uint *)(*(int *)(local_64 + 4) + *(ushort *)(local_64 + 10) * local_6c) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_64 + 8) * 4);
          }
          local_78 = local_78 + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_70 = local_70 + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_6c = local_6c + *(int *)(*in_stack_00000020 + local_30 * 4);
          local_74 = local_68 + *(int *)(*in_stack_00000024 + local_30 * 4);
          local_58 = local_58 + 3;
          fwrite(&local_78,1,4,param_1);
          fwrite(&local_70,1,4,param_1);
          fwrite(&local_6c,1,4,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_f,1,1,param_1);
          fwrite(&local_74,1,4,param_1);
        }
      }
    }
  }
  local_2c[0] = 5;
  fwrite(&local_d,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_2c[0] = *in_stack_0000001c * 0x1c + 5;
  fwrite(&local_e,1,1,param_1);
  fwrite(local_2c,1,4,param_1);
  local_80 = param_3 - param_2 >> 2;
  for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
    local_84 = *(int *)(param_2 + local_7c * 4);
    if (in_stack_00000028 != '\0') {
      local_14 = local_7c;
    }
    local_8c = 0;
    local_88 = (*(int *)(local_84 + 0x20) - *(int *)(local_84 + 0x1c)) / 0x8c;
    for (; local_8c < local_88; local_8c = local_8c + 1) {
      bVar1 = FUN_0071e110(local_84,local_8c,2,(int)&local_1c,(int)&local_c,(int)(local_2c + 1),
                           (int)&local_94);
      if (bVar1) {
        local_9c = *(int *)(local_84 + 8) + 0x10 +
                   *(short *)(*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x14) +
                             local_94 * 4) * 0x20;
        local_a8 = (int *)(*(int *)(local_84 + 8) + 0x10 +
                          *(short *)(*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x14) +
                                    local_90 * 4) * 0x20);
        bVar1 = FUN_00526430((int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x44));
        if (bVar1) {
          local_190 = 0;
        }
        else {
          iVar2 = local_8c * 0x8c + *(int *)(local_84 + 0x1c);
          local_190 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_94 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_b0 = local_190;
        bVar1 = FUN_00526430((int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 0x44));
        if (bVar1) {
          local_194 = 0;
        }
        else {
          iVar2 = local_8c * 0x8c + *(int *)(local_84 + 0x1c);
          local_194 = *(short *)(*(int *)(iVar2 + 0x14) + 2 + local_90 * 4) * 0x10 +
                      *(int *)(iVar2 + 0x44);
        }
        local_ac = local_194;
        if (*(int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c) + 4) == 0) {
          local_198 = (int *)0x0;
        }
        else {
          local_198 = (int *)(local_8c * 0x8c + *(int *)(local_84 + 0x1c));
        }
        local_98 = local_198;
        if (local_198 == (int *)0x0) {
          local_19c = *local_a8;
        }
        else {
          local_19c = *local_198;
        }
        local_a0 = local_19c / 3;
        local_a4 = 0;
        for (local_b4 = 0; local_b4 < local_a0; local_b4 = local_b4 + 1) {
          local_d0 = local_a4;
          local_c4 = local_a4 + 1;
          local_b8 = local_a4 + 2;
          if (local_98 != (int *)0x0) {
            local_d0 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_a4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
            local_c4 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_c4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
            local_b8 = *(uint *)(local_98[1] + *(ushort *)((int)local_98 + 10) * local_b8) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_98 + 2) * 4);
          }
          if (local_ac != 0) {
            local_d0 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_d0) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
            local_c4 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_c4) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
            local_b8 = *(uint *)(*(int *)(local_ac + 4) + *(ushort *)(local_ac + 10) * local_b8) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_ac + 8) * 4);
          }
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_d0 + local_a8[1]);
          local_d8 = *puVar3;
          local_d4 = puVar3[1];
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_c4 + local_a8[1]);
          local_c0 = *puVar3;
          local_bc = puVar3[1];
          puVar3 = (undefined4 *)(*(ushort *)((int)local_a8 + 10) * local_b8 + local_a8[1]);
          local_cc = *puVar3;
          local_c8 = puVar3[1];
          local_a4 = local_a4 + 3;
          fwrite(&local_14,1,4,param_1);
          fwrite(&local_d8,1,4,param_1);
          fwrite(&local_c0,1,4,param_1);
          fwrite(&local_cc,1,4,param_1);
          fwrite(&local_d4,1,4,param_1);
          fwrite(&local_bc,1,4,param_1);
          fwrite(&local_c8,1,4,param_1);
        }
      }
    }
  }
  fclose(param_1);
  FUN_0041eb80(&param_2);
  return;
}
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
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
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8

// FUN_00470bd0 @ 0x00470bd0 (SporeApp(V2).c:53666) [frame]
#undef DAT_015d4104
#define DAT_015d4104 (*(float *)GIMG(0x15d4104))
float * FUN_00470bd0(float *param_1, int param_2, int param_3, int param_4, int param_5, double param_6_)
{
  GHIDRA_FRAME(0x58);
  float param_6 = (float)param_6_;
  float10 fVar1;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((param_2 == 0) || (param_4 == 0)) {
    *param_1 = DAT_015d4104;
    param_1[1] = DAT_015d4108;
  }
  else {
    local_10 = DAT_015d4104;
    local_c = DAT_015d4108;
    local_8 = 0.05;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = 0.0;
    for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
      if (0.0 < *(float *)(local_20 * 0x18 + local_1c + 0x14)) {
        local_34 = *(float *)(local_20 * 0x18 + local_1c + 0xc);
        local_30 = *(undefined4 *)(local_20 * 0x18 + local_1c + 0x10);
        local_2c = *(uint *)(local_20 * 0x18 + local_1c) ^ 0x80000000;
        local_28 = *(uint *)(local_20 * 0x18 + local_1c + 4) ^ 0x80000000;
        fVar1 = MaxVec4Component(&local_34);
        local_24 = (float)fVar1;
        if (((*(float *)(local_20 * 0x18 + local_1c + 8) <= param_6 - local_8) &&
            (param_6 + local_8 <= *(float *)(local_20 * 0x18 + local_1c + 0x14))) &&
           (local_14 < local_24)) {
          local_14 = local_24;
        }
      }
    }
    local_10 = local_14;
    local_40 = param_4;
    local_3c = param_5;
    local_38 = 0.0;
    for (local_44 = 0; local_44 < local_3c; local_44 = local_44 + 1) {
      if (0.0 < *(float *)(local_44 * 0x18 + local_40 + 0x14)) {
        local_58 = *(float *)(local_44 * 0x18 + local_40 + 0xc);
        local_54 = *(undefined4 *)(local_44 * 0x18 + local_40 + 0x10);
        local_50 = *(uint *)(local_44 * 0x18 + local_40) ^ 0x80000000;
        local_4c = *(uint *)(local_44 * 0x18 + local_40 + 4) ^ 0x80000000;
        fVar1 = MaxVec4Component(&local_58);
        local_48 = (float)fVar1;
        if ((param_6 <= *(float *)(local_44 * 0x18 + param_4 + 0x14)) && (local_38 < local_48)) {
          local_38 = local_48;
        }
      }
    }
    *param_1 = local_10;
    param_1[1] = local_38;
  }
  return param_1;
}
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
#undef DAT_015d4104
#define DAT_015d4104 (*(undefined4 *)GIMG(0x15d4104))

// MaxVec4Component @ 0x00470f20 (SporeApp(V2).c:53744)
float10 MaxVec4Component(float *param_1)
{
  float local_18;
  float local_14;
  float local_10;
  
  if (*param_1 < param_1[1]) {
    local_10 = param_1[1];
  }
  else {
    local_10 = *param_1;
  }
  if (param_1[2] < param_1[3]) {
    local_14 = param_1[3];
  }
  else {
    local_14 = param_1[2];
  }
  if (local_10 < local_14) {
    local_18 = local_14;
  }
  else {
    local_18 = local_10;
  }
  return (float10)local_18;
}

// FUN_004721e0 @ 0x004721e0 (SporeApp(V2).c:54259)
undefined4 * FUN_004721e0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  int local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  FUN_0041cb40((void *)((int)this + 0x38),param_1 + 0xe);
  FUN_0041cb40((void *)((int)this + 0x5c),param_1 + 0x17);
  *(undefined1 *)((int)this + 0x80) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)((int)this + 0x81) = *(undefined1 *)((int)param_1 + 0x81);
  *(undefined1 *)((int)this + 0x82) = *(undefined1 *)((int)param_1 + 0x82);
  *(undefined1 *)((int)this + 0x83) = *(undefined1 *)((int)param_1 + 0x83);
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  puVar2 = param_1 + 0x25;
  puVar3 = (undefined4 *)((int)this + 0x94);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x2d;
  puVar3 = (undefined4 *)((int)this + 0xb4);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  puVar2 = param_1 + 0x36;
  puVar3 = (undefined4 *)((int)this + 0xd8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1 + 0x3e;
  puVar3 = (undefined4 *)((int)this + 0xf8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_78 = 8;
  local_74 = param_1 + 0x46;
  local_70 = (undefined4 *)((int)this + 0x118);
  while (local_78 = local_78 + -1, -1 < local_78) {
    *local_70 = *local_74;
    local_70[1] = local_74[1];
    local_70[2] = local_74[2];
    local_70 = local_70 + 3;
    local_74 = local_74 + 3;
  }
  local_84 = 8;
  local_80 = param_1 + 0x5e;
  local_7c = (undefined4 *)((int)this + 0x178);
  while (local_84 = local_84 + -1, -1 < local_84) {
    *local_7c = *local_80;
    local_7c[1] = local_80[1];
    local_7c[2] = local_80[2];
    local_7c = local_7c + 3;
    local_80 = local_80 + 3;
  }
  return this;
}

// FUN_00472520 @ 0x00472520 (SporeApp(V2).c:54350) [ci_lift, unknown_ret]
undefined4 FUN_00472520_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00404f90((undefined4 *)*param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00472540 @ 0x00472540 (SporeApp(V2).c:54361)
void FUN_00472540(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00453540((undefined4 *)*param_1);
  }
  return;
}

// FUN_00472560 @ 0x00472560 (SporeApp(V2).c:54372)
int * FUN_00472560(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x18;
  return param_1;
}

// FUN_004725d0 @ 0x004725d0 (SporeApp(V2).c:54387)
int * FUN_004725d0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x30;
  return param_1;
}

// FUN_00472640 @ 0x00472640 (SporeApp(V2).c:54402)
int FUN_00472640(void *this, int param_1)
{
  return (uint)*(ushort *)((int)this + 10) * param_1 + *(int *)((int)this + 4);
}

// FUN_00472660 @ 0x00472660 (SporeApp(V2).c:54410)
undefined4 * FUN_00472660(undefined4 *param_1)
{
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x218;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}

// FUN_004726d0 @ 0x004726d0 (SporeApp(V2).c:54432)
undefined4 * FUN_004726d0(undefined4 *param_1)
{
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x238;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}

// FUN_00472740 @ 0x00472740 (SporeApp(V2).c:54454)
int * FUN_00472740(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x20;
  return param_1;
}

// FUN_004727a0 @ 0x004727a0 (SporeApp(V2).c:54469)
int * FUN_004727a0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x40;
  return param_1;
}

// FUN_00472800 @ 0x00472800 (SporeApp(V2).c:54484)
int * FUN_00472800(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x1f00;
  return param_1;
}

// FUN_00472860 @ 0x00472860 (SporeApp(V2).c:54499)
undefined4 * FUN_00472860(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013ef09c;
  param_1[1] = &PTR_LAB_013ef098;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  return param_1;
}

// FUN_004728e0 @ 0x004728e0 (SporeApp(V2).c:54518) [vcall_this]
int * FUN_004728e0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0xc);
  *param_1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  param_1[1] = iVar1;
  *(undefined2 *)(param_1 + 2) = 4;
  *(undefined2 *)((int)param_1 + 10) = 4;
  piVar2 = param_1 + 3;
  *piVar2 = (int)this;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2));
  }
  return param_1;
}

// FUN_00472970 @ 0x00472970 (SporeApp(V2).c:54539)
void FUN_00472970(int param_1)
{
  FUN_00404f90((undefined4 *)(param_1 + 4));
  return;
}

// FUN_00472990 @ 0x00472990 (SporeApp(V2).c:54548)
int * FUN_00472990(void *this, uint param_1, int *param_2)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)this = (int)this + 0x18;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 4;
  FUN_00474840(this,param_1,param_2);
  return this;
}

// FUN_00472a00 @ 0x00472a00 (SporeApp(V2).c:54564)
undefined4 * FUN_00472a00(undefined4 *param_1)
{
  undefined4 *local_c;
  
  *param_1 = &PTR_FUN_013ef094;
  *(undefined2 *)(param_1 + 1) = 0x21e;
  *(undefined2 *)((int)param_1 + 6) = 0x10;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef094;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}

// FUN_00472a70 @ 0x00472a70 (SporeApp(V2).c:54586)
undefined4 * FUN_00472a70(void *this, uint param_1)
{
  FUN_00472aa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00472aa0 @ 0x00472aa0 (SporeApp(V2).c:54598)
void FUN_00472aa0(undefined4 *param_1)
{
  uint local_8;
  
  for (local_8 = param_1[3]; local_8 < (uint)param_1[4]; local_8 = local_8 + 4) {
  }
  FUN_00425990(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00472b00 @ 0x00472b00 (SporeApp(V2).c:54613)
undefined8 FUN_00472b00(int *param_1, undefined4 param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  if (*param_1 != 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    uVar2 = FUN_00402420(iVar1);
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  return CONCAT44(param_2,param_1);
}

// FUN_00472b40 @ 0x00472b40 (SporeApp(V2).c:54630)
void FUN_00472b40(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xe00;
  return;
}

// FUN_00472b80 @ 0x00472b80 (SporeApp(V2).c:54642) [ci_lift]
float * FUN_00472b80_ghidra(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  if (*param_2 + param_2[4] + param_2[8] <= param_3) {
    if ((*param_2 < param_2[4] || *param_2 == param_2[4]) ||
       (*param_2 < param_2[8] || *param_2 == param_2[8])) {
      if (param_2[4] < param_2[8] || param_2[4] == param_2[8]) {
        fVar6 = (float10)ghidra_CIsqrt();
        fVar7 = 0.5 / (float)fVar6;
        fVar1 = param_2[7];
        fVar2 = param_2[5];
        fVar3 = param_2[1];
        fVar4 = param_2[3];
        *param_1 = (param_2[2] + param_2[6]) * fVar7;
        param_1[1] = (fVar1 + fVar2) * fVar7;
        param_1[2] = (float)fVar6 * 0.5;
        param_1[3] = (fVar3 - fVar4) * fVar7;
      }
      else {
        fVar6 = (float10)ghidra_CIsqrt();
        fVar7 = 0.5 / (float)fVar6;
        fVar1 = param_2[7];
        fVar2 = param_2[5];
        fVar3 = param_2[6];
        fVar4 = param_2[2];
        *param_1 = (param_2[3] + param_2[1]) * fVar7;
        param_1[1] = (float)fVar6 * 0.5;
        param_1[2] = (fVar1 + fVar2) * fVar7;
        param_1[3] = (fVar3 - fVar4) * fVar7;
      }
    }
    else {
      fVar6 = (float10)ghidra_CIsqrt();
      fVar8 = 0.5 / (float)fVar6;
      fVar1 = param_2[3];
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[6];
      fVar7 = param_2[5];
      fVar5 = param_2[7];
      *param_1 = (float)fVar6 * 0.5;
      param_1[1] = (fVar1 + fVar2) * fVar8;
      param_1[2] = (fVar3 + fVar4) * fVar8;
      param_1[3] = (fVar7 - fVar5) * fVar8;
    }
  }
  else {
    fVar6 = (float10)ghidra_CIsqrt();
    fVar7 = 0.5 / (float)fVar6;
    fVar1 = param_2[6];
    fVar2 = param_2[2];
    fVar3 = param_2[1];
    fVar4 = param_2[3];
    *param_1 = (param_2[5] - param_2[7]) * fVar7;
    param_1[1] = (fVar1 - fVar2) * fVar7;
    param_1[2] = (fVar3 - fVar4) * fVar7;
    param_1[3] = (float)fVar6 * 0.5;
  }
  return param_1;
}

// FUN_00472f50 @ 0x00472f50 (SporeApp(V2).c:54714) [ci_lift, regvars, stackref]
undefined4 * FUN_00472f50_ghidra(undefined4 *param_1, undefined4 param_2, char *param_3)
{
  undefined4 stack0x00000010;
  char cVar1;
  char *local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_14 = param_3;
  do {
    cVar1 = *local_14;
    local_14 = local_14 + 1;
  } while (cVar1 != '\0');
  FUN_00475ab0(param_1,(uint)(local_14 + (1 - (int)(param_3 + 1))));
  FUN_00475930(param_1,param_3,(uint *)&stack0x00000010);
  return param_1;
}

// FUN_00472fe0 @ 0x00472fe0 (SporeApp(V2).c:54735) [ci_lift, regvars, stackref]
undefined4 * FUN_00472fe0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00475930(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00473020 @ 0x00473020 (SporeApp(V2).c:54745) [ci_lift, regvars, stackref]
undefined4 * FUN_00473020_ghidra(undefined4 *param_1, undefined4 param_2, short *param_3)
{
  undefined4 stack0x00000010;
  short *local_10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (local_10 = param_3; *local_10 != 0; local_10 = local_10 + 1) {
  }
  FUN_00429760(param_1,((int)local_10 - (int)param_3 >> 1) + 1);
  FUN_004234b0(param_1,param_3,(WCHAR *)&stack0x00000010);
  return param_1;
}

// FUN_004730a0 @ 0x004730a0 (SporeApp(V2).c:54762)
int * FUN_004730a0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_44;
  
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x8c,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x8c + *(int *)this;
  pvVar2 = FUN_00475b30((undefined2 *)*param_1,(undefined2 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_00473140 @ 0x00473140 (SporeApp(V2).c:54786)
int * FUN_00473140(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 local_54;
  
  uVar2 = param_1[1] - *param_1;
  if (uVar2 == 0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_0042dee0((int)this + 0xc,uVar2,1,0);
  }
  *(undefined4 *)this = local_54;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(uint *)((int)this + 8) = *(int *)this + uVar2;
  iVar1 = FUN_00475bd0((void *)*param_1,param_1[1],*(void **)this);
  *(int *)((int)this + 4) = iVar1;
  return this;
}

// FUN_004731d0 @ 0x004731d0 (SporeApp(V2).c:54810)
int * FUN_004731d0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_70;
  
  iVar1 = (param_1[1] - *param_1) / 0x38;
  if (iVar1 == 0) {
    local_70 = 0;
  }
  else {
    local_70 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x38,4,0);
  }
  *(undefined4 *)this = local_70;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x38 + *(int *)this;
  pvVar2 = UninitializedCopyRecordRange((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_00473270 @ 0x00473270 (SporeApp(V2).c:54834) [frame]
void FUN_00473270(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    FUN_00478990(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0040f360(local_8);
    }
  }
  else {
    FUN_00475d00(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_00473300 @ 0x00473300 (SporeApp(V2).c:54857)
void FUN_00473300(uint *param_1)
{
  uint uVar1;
  uint local_14;
  
  uVar1 = param_1[1];
  for (local_14 = *param_1; local_14 < uVar1; local_14 = local_14 + 0x29c) {
    if (*(int *)(local_14 + 0x298) != 0) {
      FUN_0040f360(*(undefined4 **)(local_14 + 0x298));
    }
  }
  FUN_00475e90((int *)param_1);
  return;
}

// FUN_00473370 @ 0x00473370 (SporeApp(V2).c:54875) [frame]
void FUN_00473370(void *this, uint param_1)
{
  GHIDRA_FRAME(0x2a0);
  undefined4 *puVar1;
#define local_2a0 GHIDRA_FARR(undefined1, [664], 0x2a0)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x29c) < param_1) {
    puVar1 = (undefined4 *)FUN_00475880((int)local_2a0);
    FUN_00478e00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x29c,puVar1);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0040f360(local_8);
    }
  }
  else {
    FUN_00475da0(this,(void *)(param_1 * 0x29c + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_2a0
#undef local_8

// FUN_00473460 @ 0x00473460 (SporeApp(V2).c:54898)
int * FUN_00473460(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40;
  
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar1 * 0xc,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0xc + *(int *)this;
  puVar2 = FUN_00475ef0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00473500 @ 0x00473500 (SporeApp(V2).c:54922)
uint * FUN_00473500(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) / 0xc;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar4) {
      puVar5 = FUN_00475fa0(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0xc)
      {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0xc + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0xc) * 0xc + uVar3); local_4c = local_4c + 3
          ) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50 = local_50 + 3;
      }
      FUN_00475ef0((undefined4 *)(((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc + *param_1)
                   ,(undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar5; local_94 = local_94 + 3) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98 = local_98 + 3;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 3)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0xc + *(int *)this;
  }
  return this;
}

// FUN_004737f0 @ 0x004737f0 (SporeApp(V2).c:54987)
int FUN_004737f0(int *param_1)
{
  return (param_1[1] - *param_1) / 0xc;
}

// FUN_00473810 @ 0x00473810 (SporeApp(V2).c:54995) [ci_lift, frame, unknown_ret]
undefined4 FUN_00473810_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    FUN_00479330(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,local_10);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00473890 @ 0x00473890 (SporeApp(V2).c:55012)
void FUN_00473890(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_48;
  undefined4 *local_28;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      local_48 = (undefined4 *)0x0;
    }
    else {
      local_48 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    local_28 = *(undefined4 **)this;
    FUN_004b6bf0(local_28,puVar1,local_48);
    for (; local_28 != puVar1; local_28 = local_28 + 3) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = local_48;
    *(undefined4 **)((int)this + 4) = local_48 + ((*(int *)((int)this + 4) - iVar2) / 0xc) * 3;
    *(uint *)((int)this + 8) = param_1 * 0xc + *(int *)this;
  }
  return;
}

// FUN_004739d0 @ 0x004739d0 (SporeApp(V2).c:55046) [ci_lift, unknown_ret]
undefined4 FUN_004739d0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_004b5ad0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00473a60 @ 0x00473a60 (SporeApp(V2).c:55068)
int * FUN_00473a60(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 3,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 8;
  puVar1 = FUN_00476290((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// FUN_00473b00 @ 0x00473b00 (SporeApp(V2).c:55092)
uint * FUN_00473b00(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = FUN_00476340(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(uVar3 + (iVar1 - iVar2 >> 3) * 8); local_4c = local_4c + 2) {
        uVar4 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar4;
        local_50 = local_50 + 2;
      }
      FUN_00476290((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar6; local_94 = local_94 + 2) {
        uVar4 = local_94[1];
        *local_98 = *local_94;
        local_98[1] = uVar4;
        local_98 = local_98 + 2;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}

// FUN_00473dc0 @ 0x00473dc0 (SporeApp(V2).c:55156) [frame]
void FUN_00473dc0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    FUN_00479830(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c

// FUN_00473e40 @ 0x00473e40 (SporeApp(V2).c:55173)
void FUN_00473e40(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
    }
    FUN_004763a0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}

// FUN_00473f30 @ 0x00473f30 (SporeApp(V2).c:55201)
void FUN_00473f30(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
    }
  }
  else {
    FUN_00476000(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00473fb0 @ 0x00473fb0 (SporeApp(V2).c:55222)
int * FUN_00473fb0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar2 << 3,2,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 8;
  puVar1 = FUN_004d0960((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// FUN_00474050 @ 0x00474050 (SporeApp(V2).c:55246)
int FUN_00474050(int *param_1)
{
  return param_1[1] - *param_1 >> 3;
}

// FUN_00474070 @ 0x00474070 (SporeApp(V2).c:55254) [frame]
void FUN_00474070(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    local_c = 0;
    local_8 = 0;
    FUN_00479c80(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),&local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c
#undef local_8

// FUN_004740f0 @ 0x004740f0 (SporeApp(V2).c:55274)
void FUN_004740f0(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    FUN_00479c80(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),param_2);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}

// FUN_00474170 @ 0x00474170 (SporeApp(V2).c:55289)
void FUN_00474170(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,2,0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}

// FUN_00474260 @ 0x00474260 (SporeApp(V2).c:55317)
void FUN_00474260(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    FUN_00476440(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}
