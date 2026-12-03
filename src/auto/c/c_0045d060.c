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

// FUN_004604f0 @ 0x004604f0 (SporeApp(V2).c:47362) [frame, vcall_this]
void FUN_004604f0(void *param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6_)
{
  GHIDRA_FRAME(0xa8);
  char param_6 = (char)param_6_;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if (local_30 == (undefined4 *)0x0) {
    local_8c = (undefined4 *)0x0;
  }
  else {
    local_8c = FUN_00432cf0(local_30);
  }
  local_c = local_8c;
  local_8c[6] = 0x3f800000;
  local_8c[4] = 0x41a00000;
  local_8c[5] = 0x3e4ccccd;
  local_8c[7] = 0x3f000000;
  if (param_2 == 0x3d97a8e4) {
    *(undefined1 *)(local_8c + 3) = 4;
  }
  else if (param_2 == 0x438f6347) {
    *(undefined1 *)(local_8c + 3) = 5;
  }
  else {
    local_10 = 2;
    if (param_6 == '\0') {
      local_1c = 0x4529f96f;
      local_48 = 0x40626200;
      local_18 = (int *)0x0;
      local_14 = local_48;
      piVar2 = (int *)PropertyManager();
      piVar3 = local_18;
      if (local_18 != (int *)0x0) {
        local_4c = local_18;
        local_18 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_1c,local_14,&local_18);
      if ((cVar1 != '\0') && (local_18 != (int *)0x0)) {
        cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x4c6ba3c,&local_50);
        if ((cVar1 != '\0') && (*(short *)((int)local_50 + 0x12) == 9)) {
          piVar3 = FUN_0041e990(local_50);
          local_10 = *piVar3;
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
    }
    if (local_10 < 2) {
      *(undefined1 *)(local_c + 3) = 6;
    }
    else {
      *(undefined1 *)(local_c + 3) = 7;
    }
  }
  FUN_0077d970(param_1,local_c);
  local_8 = (uint)(param_3 != 0);
  if (*(char *)(local_c + 3) == '\x04') {
    local_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Editor",0);
    if (local_34 == (undefined4 *)0x0) {
      local_94 = (undefined4 *)0x0;
    }
    else {
      local_94 = FUN_0040d010(local_34);
    }
    local_24 = local_94;
    piVar3 = (int *)FUN_0067dd60();
    local_20 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x552a5077,0,0);
    FUN_0077cb10(local_24,0,param_3);
    FUN_00777a60(local_24,0,3);
    FUN_00777a80(local_24,0,2);
    FUN_00777aa0(local_24,0,2);
    FUN_00777ac0(local_24,0,(char)local_8);
    FUN_0077cb10(local_24,1,param_4);
    FUN_00777a60(local_24,1,3);
    FUN_00777a80(local_24,1,2);
    FUN_00777aa0(local_24,1,2);
    FUN_00777ac0(local_24,1,(char)local_8);
    FUN_0077cb10(local_24,2,local_20);
    FUN_00777a60(local_24,2,3);
    FUN_00777a80(local_24,2,2);
    FUN_00777aa0(local_24,2,2);
    FUN_00777ac0(local_24,2,(char)local_8);
    FUN_0077d970(param_1,local_24);
  }
  else if ((*(char *)(local_c + 3) == '\a') || (*(char *)(local_c + 3) == '\x05')) {
    local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Editor",0);
    if (local_38 == (undefined4 *)0x0) {
      local_9c = (undefined4 *)0x0;
    }
    else {
      local_9c = FUN_0040d010(local_38);
    }
    local_28 = local_9c;
    FUN_0077cb10(local_9c,0,param_3);
    FUN_00777a60(local_28,0,1);
    FUN_00777a80(local_28,0,2);
    FUN_00777aa0(local_28,0,2);
    FUN_00777ac0(local_28,0,(char)local_8);
    FUN_0077cb10(local_28,1,param_4);
    FUN_00777a60(local_28,1,3);
    FUN_00777a80(local_28,1,2);
    FUN_00777aa0(local_28,1,2);
    FUN_00777ac0(local_28,1,(char)local_8);
    FUN_0077d970(param_1,local_28);
  }
  else if (*(char *)(local_c + 3) == '\x06') {
    local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Editor",0);
    if (local_3c == (undefined4 *)0x0) {
      local_a0 = (undefined4 *)0x0;
    }
    else {
      local_a0 = FUN_0040d010(local_3c);
    }
    local_2c = local_a0;
    FUN_0077cb10(local_a0,0,param_3);
    FUN_00777a60(local_2c,0,1);
    FUN_00777a80(local_2c,0,2);
    FUN_00777aa0(local_2c,0,2);
    FUN_00777ac0(local_2c,0,(char)local_8);
    FUN_0077d970(param_1,local_2c);
  }
  if (param_2 == 0x2b978c46) {
    local_40 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (local_40 == (undefined4 *)0x0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = FUN_00472660(local_40);
    }
    FUN_0077d970(param_1,local_a4);
  }
  else if (param_2 == 0x3d97a8e4) {
    local_44 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (local_44 == (undefined4 *)0x0) {
      local_a8 = (undefined4 *)0x0;
    }
    else {
      local_a8 = FUN_004726d0(local_44);
    }
    FUN_0077d970(param_1,local_a8);
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_8c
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

// FUN_00460a80 @ 0x00460a80 (SporeApp(V2).c:47538) [frame]
int FUN_00460a80(int param_1, int param_2, int param_3, int param_4)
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
      iVar1 = FUN_00460a80(param_1,local_10,param_3 + local_8 * 4,param_4 - local_8);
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

// FUN_00460bf0 @ 0x00460bf0 (SporeApp(V2).c:47592) [frame]
void FUN_00460bf0(int param_1, int param_2, int param_3, double param_4_)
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

// FUN_004615e0 @ 0x004615e0 (SporeApp(V2).c:47919)
void FUN_004615e0(undefined4 param_1, uint param_2, int *param_3, int *param_4, float *param_5)
{
  FUN_0052a400(param_1,param_2 & 0xffff0000 | 0x2900,param_2 & 0xffff0000 | 0x2901,param_3,param_4,
               param_5);
  return;
}

// FUN_004629e0 @ 0x004629e0 (SporeApp(V2).c:48205) [ci_lift, dup_call_resolved, frame, vcall_this]
uint FUN_004629e0_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x2728);
  char cVar1;
  bool bVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
#define local_2728 GHIDRA_FVAR(int, 0x2728)
#define local_2700 GHIDRA_FVAR(uint, 0x2700)
#define local_26fc GHIDRA_FVAR(uint, 0x26fc)
#define local_25ec GHIDRA_FVAR(undefined4 *, 0x25ec)
#define local_246c GHIDRA_FVAR(wchar_t *, 0x246c)
#define local_2444 GHIDRA_FVAR(char *, 0x2444)
#define local_2440 GHIDRA_FVAR(int, 0x2440)
#define local_243c GHIDRA_FARR(undefined1, [64], 0x243c)
#define local_23fc GHIDRA_FARR(float, [16], 0x23fc)
#define local_23bc GHIDRA_FARR(undefined1, [64], 0x23bc)
#define local_237c GHIDRA_FARR(undefined1, [64], 0x237c)
#define local_233c GHIDRA_FARR(float, [16], 0x233c)
#define local_22fc GHIDRA_FVAR(int, 0x22fc)
#define local_22f8 GHIDRA_FVAR(int, 0x22f8)
#define local_22f4 GHIDRA_FVAR(int, 0x22f4)
#define local_22f0 GHIDRA_FARR(float, [3], 0x22f0)
#define local_22e4 GHIDRA_FVAR(void *, 0x22e4)
#define local_22dc GHIDRA_FARR(float, [16], 0x22dc)
#define local_229c GHIDRA_FARR(float, [16], 0x229c)
#define local_2259 GHIDRA_FVAR(undefined1, 0x2259)
#define local_2258 GHIDRA_FVAR(int, 0x2258)
#define local_2254 GHIDRA_FARR(float, [16], 0x2254)
#define local_2214 GHIDRA_FARR(float, [16], 0x2214)
#define local_21d4 GHIDRA_FARR(uint, [70], 0x21d4)
#define local_20bc GHIDRA_FVAR(ushort, 0x20bc)
#define local_20ba GHIDRA_FVAR(short, 0x20ba)
#define local_20b8 GHIDRA_FVAR(undefined4, 0x20b8)
#define local_20b4 GHIDRA_FVAR(undefined4, 0x20b4)
#define local_20b0 GHIDRA_FVAR(undefined4, 0x20b0)
#define local_20ac GHIDRA_FVAR(undefined4, 0x20ac)
#define local_20a8 GHIDRA_FARR(undefined4, [9], 0x20a8)
#define local_2084 GHIDRA_FVAR(uint, 0x2084)
#define local_2080 GHIDRA_FVAR(uint, 0x2080)
#define local_146c GHIDRA_FVAR(uint, 0x146c)
#define local_1468 GHIDRA_FVAR(uint, 0x1468)
#define local_1464 GHIDRA_FVAR(uint, 0x1464)
#define local_850 GHIDRA_FVAR(int, 0x850)
#define local_84c GHIDRA_FVAR(undefined4, 0x84c)
#define local_848 GHIDRA_FVAR(undefined4, 0x848)
#define local_844 GHIDRA_FVAR(undefined4, 0x844)
#define local_840 GHIDRA_FVAR(undefined4, 0x840)
#define local_83c GHIDRA_FVAR(undefined2, 0x83c)
#define local_83a GHIDRA_FVAR(undefined2, 0x83a)
#define local_838 GHIDRA_FVAR(undefined2, 0x838)
#define local_836 GHIDRA_FVAR(undefined2, 0x836)
#define local_834 GHIDRA_FVAR(int, 0x834)
#define local_830 GHIDRA_FVAR(int, 0x830)
#define local_82c GHIDRA_FARR(int, [5], 0x82c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FARR(short, [4], 0x814)
#define local_80c GHIDRA_FVAR(int, 0x80c)
#define local_808 GHIDRA_FVAR(int, 0x808)
#define local_804 GHIDRA_FVAR(int, 0x804)
#define local_800 GHIDRA_FVAR(float, 0x800)
#define local_7fc GHIDRA_FVAR(float, 0x7fc)
#define local_7f8 GHIDRA_FVAR(float, 0x7f8)
#define local_7f4 GHIDRA_FVAR(undefined4, 0x7f4)
#define local_7f0 GHIDRA_FVAR(undefined4, 0x7f0)
#define local_7ec GHIDRA_FVAR(undefined4, 0x7ec)
#define local_7e8 GHIDRA_FVAR(undefined4, 0x7e8)
#define local_7e4 GHIDRA_FVAR(undefined4, 0x7e4)
#define local_7e0 GHIDRA_FVAR(undefined4, 0x7e0)
#define local_7dc GHIDRA_FVAR(float, 0x7dc)
#define local_7d8 GHIDRA_FVAR(float, 0x7d8)
#define local_7d4 GHIDRA_FVAR(int, 0x7d4)
#define local_7d0 GHIDRA_FVAR(int, 0x7d0)
#define local_7cc GHIDRA_FVAR(int *, 0x7cc)
#define local_7c8 GHIDRA_FVAR(int, 0x7c8)
#define local_7c4 GHIDRA_FVAR(int *, 0x7c4)
#define local_7c0 GHIDRA_FVAR(int, 0x7c0)
#define local_7bc GHIDRA_FVAR(undefined4, 0x7bc)
#define local_7b8 GHIDRA_FVAR(undefined4 *, 0x7b8)
#define local_7b4 GHIDRA_FVAR(undefined4, 0x7b4)
#define local_7b0 GHIDRA_FVAR(undefined4, 0x7b0)
#define local_7ac GHIDRA_FVAR(undefined4, 0x7ac)
#define local_7a8 GHIDRA_FVAR(undefined4, 0x7a8)
#define local_7a4 GHIDRA_FVAR(undefined4, 0x7a4)
#define local_7a0 GHIDRA_FVAR(undefined4, 0x7a0)
#define local_79c GHIDRA_FVAR(undefined4, 0x79c)
#define local_798 GHIDRA_FVAR(undefined4, 0x798)
#define local_794 GHIDRA_FVAR(undefined4, 0x794)
#define local_790 GHIDRA_FVAR(undefined4, 0x790)
#define local_78c GHIDRA_FVAR(int, 0x78c)
#define local_788 GHIDRA_FVAR(int, 0x788)
#define local_784 GHIDRA_FVAR(int, 0x784)
#define local_780 GHIDRA_FVAR(int, 0x780)
#define local_77c GHIDRA_FVAR(undefined4, 0x77c)
#define local_778 GHIDRA_FVAR(undefined4, 0x778)
#define local_774 GHIDRA_FVAR(undefined4, 0x774)
#define local_770 GHIDRA_FVAR(undefined4, 0x770)
#define local_76c GHIDRA_FVAR(int, 0x76c)
#define local_768 GHIDRA_FVAR(undefined4, 0x768)
#define local_764 GHIDRA_FVAR(undefined4, 0x764)
#define local_760 GHIDRA_FVAR(int, 0x760)
#define local_75c GHIDRA_FVAR(int, 0x75c)
#define local_758 GHIDRA_FVAR(undefined4, 0x758)
#define local_754 GHIDRA_FVAR(int, 0x754)
#define local_750 GHIDRA_FARR(int *, [5], 0x750)
#define local_73c GHIDRA_FARR(byte, [59], 0x73c)
#define local_701 GHIDRA_FVAR(char, 0x701)
#define local_700 GHIDRA_FVAR(int *, 0x700)
#define local_6fc GHIDRA_FVAR(int, 0x6fc)
#define local_6f8 GHIDRA_FVAR(int, 0x6f8)
#define local_6f4 GHIDRA_FVAR(int, 0x6f4)
#define local_6f0 GHIDRA_FVAR(int, 0x6f0)
#define local_6ec GHIDRA_FVAR(uint, 0x6ec)
#define local_6e8 GHIDRA_FVAR(int, 0x6e8)
#define local_6e4 GHIDRA_FVAR(uint, 0x6e4)
#define local_6e0 GHIDRA_FVAR(uint, 0x6e0)
#define local_6dc GHIDRA_FVAR(uint, 0x6dc)
#define local_6d8 GHIDRA_FVAR(uint, 0x6d8)
#define local_6d4 GHIDRA_FVAR(uint, 0x6d4)
#define local_6d0 GHIDRA_FVAR(uint, 0x6d0)
#define local_6cc GHIDRA_FARR(wchar_t, [260], 0x6cc)
#define local_4c4 GHIDRA_FARR(int, [42], 0x4c4)
#define local_41c GHIDRA_FARR(int, [141], 0x41c)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FARR(uint, [30], 0x1e4)
#define local_16c GHIDRA_FARR(int, [4], 0x16c)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_120 GHIDRA_FARR(int, [5], 0x120)
#define local_10c GHIDRA_FARR(int, [5], 0x10c)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_d0 GHIDRA_FARR(undefined1, [20], 0xd0)
#define local_bc GHIDRA_FARR(undefined1, [20], 0xbc)
#define local_a8 GHIDRA_FARR(undefined1, [20], 0xa8)
#define local_94 GHIDRA_FARR(int, [5], 0x94)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_44 GHIDRA_FARR(undefined1, [40], 0x44)
#define local_1c GHIDRA_FARR(wchar_t *, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0x4629ed;
  uVar3 = 0x2724;
  if ((((param_1 == 0) || (param_2 == 0)) || (uVar3 = param_2, *(int *)(param_2 + 8) == 0)) ||
     (param_3 == 0)) {
    return uVar3 & 0xffffff00;
  }
  uVar3 = *(uint *)(param_2 + 8);
  local_1e8 = *(int *)(uVar3 + 0x98);
  local_c = 0;
  if (local_1e8 != 0) {
    uVar3 = (*(int *)(*(int *)(param_2 + 8) + 0x9c) - *(int *)(*(int *)(param_2 + 8) + 0x98)) / 0x8c
    ;
    local_c = uVar3;
  }
  if ((0 < (int)local_c) && (local_1e8 != 0)) {
    pwVar15 = (wchar_t *)0x0;
    pwVar14 = local_6cc;
    pwVar13 = (wchar_t *)0x0;
    pwVar12 = (wchar_t *)0x0;
    pwVar4 = (wchar_t *)GetCurrentTerrainSphere(param_1);
    FUN_00930180(pwVar4,pwVar12,pwVar13,pwVar14,pwVar15);
    local_2259 = 0;
    FUN_00473020(local_1c,0,L"%ls/%ls.dae");
    FUN_00464300(local_4c4);
    FUN_00464580(local_1e4);
    FUN_0045b7c0(local_16c);
    for (local_246c = local_6cc; *local_246c != L'\0'; local_246c = local_246c + 1) {
    }
    FUN_00423650(local_16c,local_6cc,local_6cc + ((int)local_246c - (int)local_6cc >> 1));
    FUN_00473500(&local_15c,(uint *)(*(int *)(param_2 + 0x34) + 8));
    FUN_00473500(&local_148,(uint *)(*(int *)(param_2 + 0x34) + 0x1c));
    FUN_00473b00(&local_134,(uint *)(*(int *)(param_2 + 0x34) + 0x30));
    local_6d0 = local_130 - local_134 >> 3;
    for (local_6d4 = 0; local_6d4 < local_6d0; local_6d4 = local_6d4 + 1) {
      *(float *)(local_134 + local_6d4 * 8 + 4) = 1.0 - *(float *)(local_134 + local_6d4 * 8 + 4);
    }
    FUN_00473810(local_120,
                 (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                 *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18);
    FUN_00473810(local_10c,
                 (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                 *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18);
    local_6dc = 0;
    local_6d8 = (*(int *)(*(int *)(param_2 + 0x34) + 0x48) -
                *(int *)(*(int *)(param_2 + 0x34) + 0x44)) / 0x18;
    for (; local_6dc < local_6d8; local_6dc = local_6dc + 1) {
      puVar5 = (undefined4 *)(local_6dc * 0x18 + *(int *)(*(int *)(param_2 + 0x34) + 0x44));
      puVar6 = (undefined4 *)(local_6dc * 0xc + local_120[0]);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      iVar10 = local_6dc * 0x18 + *(int *)(*(int *)(param_2 + 0x34) + 0x44);
      puVar5 = (undefined4 *)(local_6dc * 0xc + local_10c[0]);
      *puVar5 = *(undefined4 *)(iVar10 + 0xc);
      puVar5[1] = *(undefined4 *)(iVar10 + 0x10);
      puVar5[2] = *(undefined4 *)(iVar10 + 0x14);
    }
    FUN_0050d4e0(local_d0,(uint *)(*(int *)(param_2 + 0x34) + 0x58));
    FUN_0050d4e0(local_bc,(uint *)(*(int *)(param_2 + 0x34) + 0x6c));
    FUN_0050d4e0(local_a8,(uint *)(*(int *)(param_2 + 0x34) + 0x80));
    FUN_004743d0(&local_e4,(*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14);
    FUN_00474070(&local_f8,(*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14);
    local_8 = *(int *)(param_2 + 0x7c);
    local_6e4 = 0;
    local_6e0 = (*(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x7c)) / 0x14;
    for (; local_6e4 < local_6e0; local_6e4 = local_6e4 + 1) {
      *(ushort *)(local_f8 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 2 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 1 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 4 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 2 + local_6e4 * 0x14);
      *(ushort *)(local_f8 + 6 + local_6e4 * 8) = (ushort)*(byte *)(local_8 + 3 + local_6e4 * 0x14);
      puVar5 = (undefined4 *)(local_8 + 4 + local_6e4 * 0x14);
      puVar6 = (undefined4 *)(local_6e4 * 0x10 + local_e4);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
    }
    FUN_004cd3c0(&local_80,local_c);
    FUN_004cd3c0(local_94,local_c);
    for (local_6e8 = 0; local_6e8 < (int)local_c; local_6e8 = local_6e8 + 1) {
      *(int *)(local_80 + local_6e8 * 4) = (int)*(short *)(local_1e8 + 4 + local_6e8 * 0x8c);
      *(undefined **)(local_94[0] + local_6e8 * 4) =
           (&PTR_DAT_0150c4ac)[*(byte *)(local_1e8 + 0xb + local_6e8 * 0x8c)];
    }
    FUN_00476a40(&local_6c,local_6c,local_68);
    for (local_6ec = 0;
        local_6ec < (uint)((*(int *)(param_2 + 0x6c) - *(int *)(param_2 + 0x68)) / 0x38);
        local_6ec = local_6ec + 1) {
      puVar5 = (undefined4 *)
               FUN_006b9440((void *)(local_6ec * 0x38 + *(int *)(param_2 + 0x68)),local_229c);
      FUN_004747c0(&local_6c,puVar5);
      puVar5 = (undefined4 *)
               FUN_006b9440((void *)(local_6ec * 0x38 + *(int *)(param_2 + 0x68)),local_22dc);
      FUN_004747c0(local_44,puVar5);
    }
    FUN_00474740(&local_6c,local_c);
    FUN_00474740(local_44,local_c);
    if ((0 < (int)local_c) && (*(short *)(local_1e8 + 4) == -1)) {
      for (local_6f0 = 0;
          (local_6f0 < (int)local_c && (*(char *)(local_1e8 + 0xb + local_6f0 * 0x8c) == '\x05'));
          local_6f0 = local_6f0 + 1) {
      }
      if (1 < local_6f0) {
        FUN_0045bc20(local_16c,local_6f0 / 2);
      }
    }
    for (local_6f4 = 0; local_6f4 < (int)local_c; local_6f4 = local_6f4 + 1) {
      if (*(char *)(local_1e8 + 10 + local_6f4 * 0x8c) != '\0') {
        local_75c = *(int *)(*(int *)(param_2 + 0xc0) + local_6f4 * 4);
        local_700 = *(int **)(local_75c + 0x18);
        local_758 = *(undefined4 *)(local_75c + 0x10);
        local_701 = '\0';
        local_754 = (local_158 - local_15c) / 0xc;
        local_6f8 = (local_144 - local_148) / 0xc;
        local_6fc = local_130 - local_134 >> 3;
        local_760 = local_7c - local_80 >> 2;
        FUN_00448b10(local_75c);
        FUN_00540470(local_750);
        FUN_00409930((undefined2 *)local_73c);
        cVar1 = (**(code **)(*local_700 + 0xf8))((void *)(local_700), local_758,local_750,local_73c);
        if ((cVar1 != '\0') && (bVar2 = FUN_00526430((int *)local_750), !bVar2)) {
          local_76c = *local_750[0];
          local_22e4 = (void *)DoAllocateBuckets_e68c90(0x58,"Editor",0);
          if (local_22e4 == (void *)0x0) {
            local_25ec = (undefined4 *)0x0;
          }
          else {
            local_25ec = FUN_0040f070(local_22e4,local_76c);
          }
          local_7b8 = local_25ec;
          if (local_25ec != (undefined4 *)0x0) {
            LOCK();
            local_25ec[1] = local_25ec[1] + 1;
            UNLOCK();
          }
          FUN_00734d00(local_73c,(int)local_25ec);
          FUN_00733ed0((int)local_7b8);
          local_7bc = 0;
          local_770 = 0;
          local_7a4 = 0;
          local_768 = 0xffffffff;
          local_764 = 0xffffffff;
          local_790 = 0xffffffff;
          local_77c = 0xffffffff;
          local_778 = 0xffffffff;
          local_774 = 0xffffffff;
          local_7b4 = 1;
          local_7b0 = 2;
          local_7ac = 8;
          local_7a8 = 3;
          local_7a0 = 3;
          local_79c = 3;
          local_798 = 2;
          local_794 = 3;
          bVar2 = FUN_0071ded0((int)local_7b8,4,(int)&local_78c,(int)&local_7b4,0,(int)&local_7a0,0)
          ;
          if (bVar2) {
            local_7cc = (int *)(local_7b8[2] + 0x10 + local_78c * 0x20);
            local_804 = local_7b8[2] + 0x10 + local_788 * 0x20;
            local_7d0 = local_7b8[2] + 0x10 + local_784 * 0x20;
            local_7c0 = local_7b8[2] + 0x10 + local_780 * 0x20;
            FUN_00402ab0(&local_800);
            for (local_808 = 0; local_808 < *local_7cc; local_808 = local_808 + 1) {
              FUN_004739d0(&local_15c,
                           (undefined4 *)
                           ((uint)*(ushort *)((int)local_7cc + 10) * local_808 + local_7cc[1]));
              iVar10 = (uint)*(ushort *)(local_7d0 + 10) * local_808;
              local_7d8 = *(float *)(*(int *)(local_7d0 + 4) + 4 + iVar10);
              if (local_7d8 <= 0.0) {
                local_7d8 = local_7d8 + 1.0;
              }
              pfVar7 = (float *)(local_6f4 * 0x10 + *(int *)(param_2 + 0x90));
              iVar11 = local_6f4 * 0x10 + *(int *)(param_2 + 0x90);
              local_7dc = (pfVar7[2] - *pfVar7) * *(float *)(*(int *)(local_7d0 + 4) + iVar10) +
                          *(float *)(*(int *)(param_2 + 0x90) + local_6f4 * 0x10);
              local_7d8 = 1.0 - ((*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * local_7d8 +
                                *(float *)(*(int *)(param_2 + 0x90) + 4 + local_6f4 * 0x10));
              FUN_00473f30(&local_134,&local_7dc);
              puVar5 = (undefined4 *)
                       ((uint)*(ushort *)(local_804 + 10) * local_808 + *(int *)(local_804 + 4));
              local_7f4 = *puVar5;
              local_7f0 = puVar5[1];
              local_7ec = puVar5[2];
              puVar5 = (undefined4 *)
                       ((uint)*(ushort *)(local_7c0 + 10) * local_808 + *(int *)(local_7c0 + 4));
              local_7e8 = *puVar5;
              local_7e4 = puVar5[1];
              local_7e0 = puVar5[2];
              pfVar7 = FUN_0044e460(local_22f0,
                                    (float *)((uint)*(ushort *)(local_804 + 10) * local_808 +
                                             *(int *)(local_804 + 4)),
                                    (float *)((uint)*(ushort *)(local_7c0 + 10) * local_808 +
                                             *(int *)(local_7c0 + 4)));
              local_800 = *pfVar7;
              local_7fc = pfVar7[1];
              local_7f8 = pfVar7[2];
              FUN_00698650(&local_800);
              FUN_004739d0(&local_148,&local_7f4);
              FUN_004739d0(local_120,&local_7e8);
              FUN_004739d0(local_10c,&local_800);
            }
            local_7d4 = FUN_0071ddc0((int)local_7b8,9,-1,0,0xe);
            local_7c8 = FUN_0071ddc0((int)local_7b8,10,-1,0,0xe);
            if (((local_7d4 < 0) || (local_7c8 < 0)) ||
               (iVar10 = (**(code **)(*local_700 + 0x84))((void *)(local_700), local_758), iVar10 < 2)) {
              local_83c = (short)local_6f4;
              local_83a = (short)local_6f4;
              local_838 = (short)local_6f4;
              local_836 = (short)local_6f4;
              local_84c = 0x3f800000;
              local_848 = 0;
              local_844 = 0;
              local_840 = 0;
              FUN_004740f0(&local_f8,(local_f4 - local_f8 >> 3) + *local_7cc,
                           (undefined4 *)&local_83c);
              FUN_00474450(&local_e4,(local_e0 - local_e4 >> 4) + *local_7cc,&local_84c);
            }
            else {
              local_818 = local_7d4 * 0x20 + local_7b8[2];
              local_80c = local_7c8 * 0x20 + local_7b8[2];
              local_82c[0] = 0x3f800000;
              local_82c[1] = 0;
              local_82c[2] = 0;
              local_82c[3] = 0;
              local_814[0] = (short)local_6f4;
              local_814[1] = (short)local_6f4;
              local_814[2] = (short)local_6f4;
              local_814[3] = (short)local_6f4;
              local_82c[4] = *(int *)(local_80c + 8);
              for (local_830 = 0; local_830 < *local_7cc; local_830 = local_830 + 1) {
                for (local_834 = 0; local_834 < local_82c[4]; local_834 = local_834 + 1) {
                  if (*(int *)(local_818 + 8) == 7) {
                    local_814[local_834] =
                         *(byte *)(*(int *)(local_818 + 0x14) +
                                   (uint)*(ushort *)(local_818 + 0x1a) * local_830 + local_834) / 3
                         + (short)local_760;
                  }
                  else {
                    local_814[local_834] =
                         *(ushort *)
                          (*(int *)(local_818 + 0x14) +
                           (uint)*(ushort *)(local_818 + 0x1a) * local_830 + local_834 * 2) / 3 +
                         (short)local_760;
                  }
                  local_82c[local_834] =
                       *(int *)((uint)*(ushort *)(local_80c + 0x1a) * local_830 +
                                *(int *)(local_80c + 0x14) + local_834 * 4);
                }
                FUN_00474260(&local_f8,(undefined4 *)local_814);
                FUN_00474600(&local_e4,local_82c);
              }
              local_701 = '\x01';
            }
            local_7c4 = (int *)local_7b8[7];
            for (local_850 = 0; local_850 < *local_7c4; local_850 = local_850 + 1) {
              local_22f4 = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_754;
              push_back_0173a0(local_d0,&local_22f4);
              local_22f8 = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_6f8;
              push_back_0173a0(local_bc,&local_22f8);
              local_22fc = (*(uint *)(local_7c4[1] +
                                     (uint)*(ushort *)((int)local_7c4 + 10) * local_850) &
                           *(uint *)(&DAT_013eec84 + (uint)*(ushort *)(local_7c4 + 2) * 4)) +
                           local_6fc;
              push_back_0173a0(local_a8,&local_22fc);
            }
          }
          if (local_7b8 != (undefined4 *)0x0) {
            FUN_00404f90(local_7b8);
          }
        }
        if (local_701 != '\0') {
          FUN_00409930(&local_20bc);
          local_20ac = *(undefined4 *)(local_1e8 + 0x2c + local_6f4 * 0x8c);
          puVar5 = (undefined4 *)(local_1e8 + 0x30 + local_6f4 * 0x8c);
          puVar6 = local_20a8;
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar5 = (undefined4 *)(local_1e8 + 0x54 + local_6f4 * 0x8c);
          local_20b8 = *puVar5;
          local_20b4 = puVar5[1];
          local_20b0 = puVar5[2];
          local_20bc = local_20bc | 6;
          local_20ba = local_20ba + 3;
          local_146c = (**(code **)(*local_700 + 0x84))((void *)(local_700), local_758);
          FUN_0041d510(&local_1468,local_146c);
          FUN_0041d510(&local_2084,local_146c);
          FUN_0041d0c0(local_21d4,local_146c);
          (**(code **)(*local_700 + 0x88))((void *)(local_700), local_758,local_1468,0);
          (**(code **)(*local_700 + 0x8c))((void *)(local_700), local_758,local_2084);
          (**(code **)(*local_700 + 0x94))((void *)(local_700), local_758,local_21d4[0]);
          FUN_00402ab0(local_2214);
          FUN_00402ab0(local_2254);
          for (local_2258 = 0; local_2258 < (int)local_146c; local_2258 = local_2258 + 1) {
            FUN_00732eb0((undefined4 *)(local_2258 * 0x30 + local_1468),local_2214);
            FUN_00732eb0((undefined4 *)(local_2258 * 0x30 + local_2084),local_2254);
            pfVar7 = (float *)FUN_006b9440(local_73c,local_233c);
            pfVar8 = _Unchecked_idl0_T_dup3(local_237c,local_2214,local_2254);
            pfVar7 = _Unchecked_idl0_T_dup3(local_23bc,pfVar8,pfVar7);
            pfVar8 = local_2254;
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            pfVar7 = (float *)FUN_006b9440(local_73c,local_23fc);
            pfVar7 = _Unchecked_idl0_T_dup3(local_243c,local_2214,pfVar7);
            pfVar8 = local_2214;
            for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar8 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              pfVar8 = pfVar8 + 1;
            }
            FUN_004747c0(&local_6c,local_2214);
            FUN_004747c0(local_44,local_2254);
            if (*(int *)(local_21d4[0] + local_2258 * 4) == -1) {
              local_2728 = local_6f4;
            }
            else {
              local_2728 = *(int *)(local_21d4[0] + local_2258 * 4) + local_760;
            }
            local_2440 = local_2728;
            push_back_0173a0(&local_80,&local_2440);
          }
          FUN_004209b0(local_21d4);
          for (local_26fc = local_2084; local_26fc < local_2080; local_26fc = local_26fc + 0x30) {
          }
          FUN_00428130((int *)&local_2084);
          for (local_2700 = local_1468; local_2700 < local_1464; local_2700 = local_2700 + 0x30) {
          }
          FUN_00428130((int *)&local_1468);
        }
        FUN_0041eb80((int *)local_750);
      }
    }
    local_2444 = "internal";
    FUN_004746c0(local_94,(int)local_68 - (int)local_6c >> 6,&local_2444);
    FUN_0045c0f0((int)local_16c);
    FUN_0045bc80((int)local_16c);
    sym_0FileStream(local_41c,local_1c[0]);
    EA_IO_FileStream_Open(local_41c,2,2,1,0);
    cColladaExporter_Write(local_16c,local_41c);
    FUN_00931a70((int)local_41c);
    EA_IO_FileStream_FileStream(local_41c);
    FUN_0045b9a0(local_16c);
    FUN_00464680(local_1e4);
    FUN_00464480(local_4c4);
    uVar9 = FUN_004237d0((int *)local_1c);
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_2728
#undef local_2700
#undef local_26fc
#undef local_25ec
#undef local_246c
#undef local_2444
#undef local_2440
#undef local_243c
#undef local_23fc
#undef local_23bc
#undef local_237c
#undef local_233c
#undef local_22fc
#undef local_22f8
#undef local_22f4
#undef local_22f0
#undef local_22e4
#undef local_22dc
#undef local_229c
#undef local_2259
#undef local_2258
#undef local_2254
#undef local_2214
#undef local_21d4
#undef local_20bc
#undef local_20ba
#undef local_20b8
#undef local_20b4
#undef local_20b0
#undef local_20ac
#undef local_20a8
#undef local_2084
#undef local_2080
#undef local_146c
#undef local_1468
#undef local_1464
#undef local_850
#undef local_84c
#undef local_848
#undef local_844
#undef local_840
#undef local_83c
#undef local_83a
#undef local_838
#undef local_836
#undef local_834
#undef local_830
#undef local_82c
#undef local_818
#undef local_814
#undef local_80c
#undef local_808
#undef local_804
#undef local_800
#undef local_7fc
#undef local_7f8
#undef local_7f4
#undef local_7f0
#undef local_7ec
#undef local_7e8
#undef local_7e4
#undef local_7e0
#undef local_7dc
#undef local_7d8
#undef local_7d4
#undef local_7d0
#undef local_7cc
#undef local_7c8
#undef local_7c4
#undef local_7c0
#undef local_7bc
#undef local_7b8
#undef local_7b4
#undef local_7b0
#undef local_7ac
#undef local_7a8
#undef local_7a4
#undef local_7a0
#undef local_79c
#undef local_798
#undef local_794
#undef local_790
#undef local_78c
#undef local_788
#undef local_784
#undef local_780
#undef local_77c
#undef local_778
#undef local_774
#undef local_770
#undef local_76c
#undef local_768
#undef local_764
#undef local_760
#undef local_75c
#undef local_758
#undef local_754
#undef local_750
#undef local_73c
#undef local_701
#undef local_700
#undef local_6fc
#undef local_6f8
#undef local_6f4
#undef local_6f0
#undef local_6ec
#undef local_6e8
#undef local_6e4
#undef local_6e0
#undef local_6dc
#undef local_6d8
#undef local_6d4
#undef local_6d0
#undef local_6cc
#undef local_4c4
#undef local_41c
#undef local_1e8
#undef local_1e4
#undef local_16c
#undef local_15c
#undef local_158
#undef local_148
#undef local_144
#undef local_134
#undef local_130
#undef local_120
#undef local_10c
#undef local_f8
#undef local_f4
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_bc
#undef local_a8
#undef local_94
#undef local_80
#undef local_7c
#undef local_6c
#undef local_68
#undef local_44
#undef local_1c
#undef local_c
#undef local_8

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

// FUN_00464bb0 @ 0x00464bb0 (SporeApp(V2).c:48947) [code_label, frame, vcall_this]
void FUN_00464bb0(void *this, void *param_1, void *param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00464e48();
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_79 GHIDRA_FVAR(char, 0x79)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(ushort *, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
  FUN_0050f740((undefined4 *)((int)this + 0x14),*(undefined4 **)((int)this + 0x14),
               *(undefined4 **)((int)this + 0x18));
  FUN_0050f740((undefined4 *)((int)this + 0x28),*(undefined4 **)((int)this + 0x28),
               *(undefined4 **)((int)this + 0x2c));
  FUN_00530c80((undefined4 *)((int)this + 0x3c),*(undefined4 **)((int)this + 0x3c),
               *(undefined4 **)((int)this + 0x40));
  FUN_00548690((undefined4 *)((int)this + 0x50),*(undefined4 **)((int)this + 0x50),
               *(undefined4 **)((int)this + 0x54));
  FUN_004ce270((undefined4 *)((int)this + 100),*(undefined4 **)((int)this + 100),
               *(undefined4 **)((int)this + 0x68));
  FUN_00540470(&local_20);
  local_c = *(undefined4 *)((int)param_2 + 0x10);
  local_8 = *(int **)((int)param_2 + 0x18);
  cVar7 = (**(code **)(*local_8 + 0xf4))((void *)(local_8), local_c,&local_20);
  if (cVar7 == '\0') {
    FUN_004655e0(this,param_2);
  }
  else {
    local_24 = 0;
    local_28 = 0;
    local_30 = local_1c - local_20 >> 2;
    for (local_2c = 0; local_2c < local_30; local_2c = local_2c + 1) {
      local_88 = *(int *)(local_20 + local_2c * 4);
      local_60 = (undefined4 *)0x0;
      local_80 = (undefined4 *)0x0;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      local_78 = 0xffffffff;
      local_70 = 0xffffffff;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_98 = 1;
      local_94 = 2;
      local_90 = 8;
      local_5c = 3;
      local_58 = 3;
      local_54 = 2;
      local_79 = '\x01';
      bVar8 = FUN_0071ded0(local_88,3,(int)&local_50,(int)&local_98,0,(int)&local_5c,0);
      if (bVar8) {
LAB_00464e48: ;
        local_64 = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_50 * 0x20);
        local_8c = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_4c * 0x20);
        local_9c = (undefined4 *)local_64[1];
        local_3c = (uint)*(ushort *)((int)local_64 + 10);
        local_40 = *local_64;
        local_60 = (undefined4 *)local_8c[1];
        local_70 = (uint)*(ushort *)((int)local_8c + 10);
        local_78 = *local_8c;
        if (local_79 != '\0') {
          puVar2 = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_48 * 0x20);
          local_80 = (undefined4 *)puVar2[1];
          local_68 = (uint)*(ushort *)((int)puVar2 + 10);
          local_6c = *puVar2;
        }
        FUN_00473810((void *)((int)this + 0x14),
                     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0xc + local_40);
        local_74 = (undefined4 *)(local_24 * 0xc + *(int *)((int)this + 0x14));
        for (local_a8 = 0; local_a8 < local_40; local_a8 = local_a8 + 1) {
          uVar3 = local_9c[1];
          uVar4 = local_9c[2];
          *local_74 = *local_9c;
          local_74[1] = uVar3;
          local_74[2] = uVar4;
          local_74 = local_74 + 3;
          local_9c = (undefined4 *)((int)local_9c + local_3c);
        }
        FUN_00473810((void *)((int)this + 0x28),
                     (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc + local_78);
        local_38 = (undefined4 *)(local_24 * 0xc + *(int *)((int)this + 0x28));
        for (local_bc = 0; local_bc < local_78; local_bc = local_bc + 1) {
          uVar3 = local_60[1];
          uVar4 = local_60[2];
          *local_38 = *local_60;
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38 = local_38 + 3;
          local_60 = (undefined4 *)((int)local_60 + local_70);
        }
        if (local_79 == '\0') {
          FUN_00473dc0((void *)((int)this + 0x3c),
                       (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 3) + local_40);
          for (local_e4 = 0; local_e4 < local_40; local_e4 = local_e4 + 1) {
            puVar9 = (undefined4 *)((local_24 + local_e4) * 0xc + *(int *)((int)this + 0x14));
            uVar3 = puVar9[1];
            iVar5 = *(int *)((int)this + 0x3c);
            *(undefined4 *)(iVar5 + (local_24 + local_e4) * 8) = *puVar9;
            *(undefined4 *)(iVar5 + 4 + (local_24 + local_e4) * 8) = uVar3;
          }
        }
        else {
          FUN_00473dc0((void *)((int)this + 0x3c),
                       (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 3) + local_6c);
          local_cc = (undefined4 *)(*(int *)((int)this + 0x3c) + local_24 * 8);
          for (local_d4 = 0; local_d4 < local_6c; local_d4 = local_d4 + 1) {
            uVar3 = local_80[1];
            *local_cc = *local_80;
            local_cc[1] = uVar3;
            local_cc = local_cc + 2;
            local_80 = (undefined4 *)((int)local_80 + local_68);
          }
        }
        local_44 = *(ushort **)(*(int *)(local_88 + 0x1c) + 4);
        local_34 = **(uint **)(local_88 + 0x1c);
        FUN_004cd3c0(this,(*(int *)((int)this + 4) - *(int *)this >> 2) + local_34);
        local_84 = (int *)(*(int *)this + local_28 * 4);
        for (local_ec = 0; local_ec < local_34; local_ec = local_ec + 1) {
          *local_84 = (uint)*local_44 + local_24;
          local_84 = local_84 + 1;
          local_44 = local_44 + 1;
        }
        local_24 = local_24 + local_40;
        local_28 = local_28 + local_34;
      }
      else {
        local_79 = '\0';
        bVar8 = FUN_0071ded0(local_88,2,(int)&local_50,(int)&local_98,0,(int)&local_5c,0);
        if (bVar8) goto LAB_00464e48;
      }
    }
    local_f4 = 0;
    iVar5 = *(int *)((int)this + 0x40);
    iVar6 = *(int *)((int)this + 0x3c);
    for (; local_f4 < iVar5 - iVar6 >> 3; local_f4 = local_f4 + 1) {
      pfVar1 = (float *)(*(int *)((int)this + 0x3c) + local_f4 * 8);
      if (pfVar1[1] <= 0.0 && pfVar1[1] != 0.0) {
        pfVar1[1] = pfVar1[1] + 1.0;
      }
      *pfVar1 = (param_3[2] - *param_3) * *pfVar1;
      pfVar1[1] = (param_3[3] - param_3[1]) * pfVar1[1];
      *pfVar1 = *pfVar1 + *param_3;
      pfVar1[1] = pfVar1[1] + param_3[1];
    }
  }
  FUN_00500ef0(param_1,param_4,-1,*(int *)((int)this + 0x14),*(int *)((int)this + 0x28),
               *(int *)((int)this + 0x3c),*(int *)this,
               (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0xc,
               (uint)(*(int *)((int)this + 4) - *(int *)this >> 2) / 3,0xc,0xc,8);
  FUN_0041eb80(&local_20);
  return;
}
#undef local_f4
#undef local_ec
#undef local_e4
#undef local_d4
#undef local_cc
#undef local_bc
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_79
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
#undef local_c
#undef local_8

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

// SP_EditorUtils_ExportBakedModelToXMF @ 0x00466690 (SporeApp(V2).c:49531) [ci_lift, frame, vcall_this]
void SP_EditorUtils_ExportBakedModelToXMF_ghidra(int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x440);
  char cVar1;
  wchar_t *pwVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
#define local_43c GHIDRA_FVAR(undefined4 *, 0x43c)
#define local_434 GHIDRA_FVAR(undefined4 *, 0x434)
#define local_404 GHIDRA_FVAR(int *, 0x404)
#define local_3f8 GHIDRA_FVAR(undefined4, 0x3f8)
#define local_3f4 GHIDRA_FVAR(undefined4, 0x3f4)
#define local_3f0 GHIDRA_FVAR(undefined4 *, 0x3f0)
#define local_3ec GHIDRA_FARR(char *, [4], 0x3ec)
#define local_3dc GHIDRA_FVAR(undefined4 *, 0x3dc)
#define local_3d8 GHIDRA_FVAR(undefined4, 0x3d8)
#define local_3d4 GHIDRA_FVAR(undefined4, 0x3d4)
#define local_3d0 GHIDRA_FARR(byte, [56], 0x3d0)
#define local_398 GHIDRA_FVAR(undefined4, 0x398)
#define local_394 GHIDRA_FVAR(undefined4, 0x394)
#define local_390 GHIDRA_FARR(char *, [4], 0x390)
#define local_380 GHIDRA_FARR(char *, [4], 0x380)
#define local_370 GHIDRA_FVAR(int *, 0x370)
#define local_36c GHIDRA_FVAR(int *, 0x36c)
#define local_35c GHIDRA_FVAR(int *, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4 *, 0x358)
#define local_354 GHIDRA_FVAR(undefined4 *, 0x354)
#define local_350 GHIDRA_FVAR(int *, 0x350)
#define local_34c GHIDRA_FVAR(undefined4 *, 0x34c)
#define local_348 GHIDRA_FVAR(undefined4, 0x348)
#define local_344 GHIDRA_FARR(wchar_t, [262], 0x344)
#define local_138 GHIDRA_FVAR(int *, 0x138)
#define local_134 GHIDRA_FARR(int, [42], 0x134)
#define local_8c GHIDRA_FARR(uint, [30], 0x8c)
#define local_14 GHIDRA_FARR(short *, [4], 0x14)
  
  pwVar9 = (wchar_t *)0x0;
  pwVar8 = local_344;
  pwVar7 = (wchar_t *)0x0;
  pwVar6 = (wchar_t *)0x0;
  pwVar2 = (wchar_t *)GetCurrentTerrainSphere(param_1);
  FUN_00930180(pwVar2,pwVar6,pwVar7,pwVar8,pwVar9);
  FUN_00473020(local_14,0,L"%ls/%ls");
  FUN_00464300(local_134);
  FUN_00464580(local_8c);
  FUN_004fe860(local_134,local_14[0]);
  nSPSkinner_cExportHelper_ExportDummyStaticSkeleton();
  local_138 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = FUN_0041d870((int *)&local_138);
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_3,param_3[2],piVar4);
  if (cVar1 != '\0') {
    local_348 = 0xf9efbb;
    local_34c = (undefined4 *)0x0;
    cVar1 = (**(code **)(*local_138 + 0x24))((void *)(local_138), 0xf9efbb,&local_34c);
    if (cVar1 != '\0') {
      if ((*(short *)((int)local_34c + 0x12) == 0x20) || (*(short *)((int)local_34c + 0x12) == 0x10)
         ) {
        local_354 = FUN_00446ff0(local_34c);
      }
      else {
        local_354 = (undefined4 *)FUN_006bb640();
      }
      local_350 = (int *)0x0;
      piVar3 = (int *)FUN_0067dcd0();
      piVar4 = FUN_0041d870((int *)&local_350);
      cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_354,piVar4,0,0,0,0);
      if (cVar1 != '\0') {
        FUN_00409930((undefined2 *)local_3d0);
        FUN_00540470(&local_370);
        local_35c = local_350;
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Graphics",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_434 = (undefined4 *)0x0;
        }
        else {
          local_434 = FUN_00740e90(puVar5);
        }
        if (local_434 != (undefined4 *)0x0) {
          local_434[1] = local_434[1] + 1;
        }
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Graphics",0);
        if (puVar5 == (undefined4 *)0x0) {
          local_43c = (undefined4 *)0x0;
        }
        else {
          local_43c = (undefined4 *)FUN_007400f0(puVar5);
        }
        local_3dc = local_43c;
        if (local_43c != (undefined4 *)0x0) {
          local_43c[1] = local_43c[1] + 1;
        }
        FUN_00742b30(local_434,local_35c);
        FUN_0073a800(local_3dc,'\0','\0');
        FUN_00742db0(local_3dc,local_35c);
        FUN_0073ab40(local_434,local_3dc);
        FUN_00743270(local_434,local_3d0,&local_370);
        for (local_404 = local_370; local_404 != local_36c; local_404 = local_404 + 1) {
          FUN_00733ed0(*local_404);
        }
        FUN_00500880(local_134,1,0);
        FUN_00466e20(local_8c,local_134,(int *)&local_370);
        FUN_00501200((int)local_134);
        local_3f8 = 0xffffffff;
        local_3f4 = 0xffffffff;
        local_398 = 0xffffffff;
        local_394 = 0xffffffff;
        local_3d8 = 0xffffffff;
        local_3d4 = 0xffffffff;
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), &local_3f8);
        piVar3 = (int *)FUN_0067dda0();
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_3f8,local_3f4);
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &local_398);
        piVar3 = (int *)FUN_0067dda0();
        local_3f0 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_398,local_394);
        piVar3 = (int *)FUN_0067dd40();
        (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), &local_3d8);
        piVar3 = (int *)FUN_0067dda0();
        local_358 = (undefined4 *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_3d8,local_3d4);
        FUN_00472f50(local_3ec,0,"%ls/%ls_Diffuse.tga");
        if ((*(byte *)(puVar5 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar5);
        }
        FUN_007b2380(local_3ec[0],(int *)*puVar5);
        FUN_00472f50(local_390,0,"%ls/%ls_NormalMap.tga");
        if ((*(byte *)(local_3f0 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_3f0);
        }
        FUN_007b2380(local_390[0],(int *)*local_3f0);
        FUN_00472f50(local_380,0,"%ls/%ls_BakeInfoMap.tga");
        if ((*(byte *)(local_358 + 1) & 1) == 0) {
          piVar3 = (int *)FUN_0067dd60();
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_358);
        }
        FUN_007b2380(local_380[0],(int *)*local_358);
        FUN_00530670((int *)local_380);
        FUN_00530670((int *)local_390);
        FUN_00530670((int *)local_3ec);
        if (local_3dc != (undefined4 *)0x0) {
          FUN_00453540(local_3dc);
        }
        if (local_434 != (undefined4 *)0x0) {
          FUN_00453540(local_434);
        }
        FUN_0041eb80((int *)&local_370);
      }
      if (local_350 != (int *)0x0) {
        (**(code **)(*local_350 + 4))((void *)(local_350));
      }
    }
  }
  if (local_138 != (int *)0x0) {
    (**(code **)(*local_138 + 4))((void *)(local_138));
  }
  FUN_00464680(local_8c);
  FUN_00464480(local_134);
  FUN_004237d0((int *)local_14);
  return;
}
#undef local_43c
#undef local_434
#undef local_404
#undef local_3f8
#undef local_3f4
#undef local_3f0
#undef local_3ec
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3d0
#undef local_398
#undef local_394
#undef local_390
#undef local_380
#undef local_370
#undef local_36c
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_138
#undef local_134
#undef local_8c
#undef local_14

// FUN_00466e20 @ 0x00466e20 (SporeApp(V2).c:49702) [frame]
void FUN_00466e20(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x118);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FARR(int, [2], 0x104)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(uint, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(void *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
  FUN_0050f740((undefined4 *)((int)this + 0x14),*(undefined4 **)((int)this + 0x14),
               *(undefined4 **)((int)this + 0x18));
  FUN_0050f740((undefined4 *)((int)this + 0x28),*(undefined4 **)((int)this + 0x28),
               *(undefined4 **)((int)this + 0x2c));
  FUN_00530c80((undefined4 *)((int)this + 0x3c),*(undefined4 **)((int)this + 0x3c),
               *(undefined4 **)((int)this + 0x40));
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = param_2[1] - *param_2 >> 2;
  for (; local_14 < local_10; local_14 = local_14 + 1) {
    local_44 = 0;
    local_48 = *(int *)(*param_2 + local_14 * 4);
    local_5c = 1;
    local_58 = 2;
    local_54 = 8;
    local_50 = 8;
    local_34 = 3;
    local_30 = 3;
    local_2c = 2;
    local_28 = 2;
    FUN_0071ded0(local_48,4,(int)&local_24,(int)&local_5c,0,(int)&local_34,0);
    local_3c = (void *)(*(int *)(local_48 + 8) + 0x10 + local_24 * 0x20);
    local_4c = (void *)(*(int *)(local_48 + 8) + 0x10 + local_20 * 0x20);
    local_38 = *(int *)(local_48 + 8) + 0x10 + local_1c * 0x20;
    local_40 = (void *)(*(int *)(local_48 + 8) + 0x10 + local_18 * 0x20);
    local_64 = (int *)0x0;
    local_60 = FUN_00475410((int *)(local_48 + 0x1c));
    for (; (int)local_64 < local_60; local_64 = (int *)((int)local_64 + 1)) {
      local_8c = (void *)((int)local_64 * 0x8c + *(int *)(local_48 + 0x1c));
      local_80 = FUN_0071e040(local_48,(int)local_64,local_24);
      local_84 = FUN_0071e040(local_48,(int)local_64,local_20);
      local_68 = FUN_0071e040(local_48,(int)local_64,local_1c);
      local_88 = FUN_0071e040(local_48,(int)local_64,local_18);
      FUN_00540470(&local_7c);
      FUN_0071ee10(local_48,&local_7c,local_64,(int *)&DAT_00000004,(int *)0xffffffff);
      local_94 = (int)(local_78 - local_7c) >> 2;
      for (local_90 = 0; local_90 < local_94; local_90 = local_90 + 1) {
        local_9c = (int *)(*(int *)(local_7c + local_90 * 4) * 0x14 + *(int *)(local_48 + 0x30));
        local_98 = FUN_004679b0(local_9c);
        local_a0 = local_9c[2];
        bVar5 = FUN_00526430((int *)((int)local_8c + 0x44));
        if (bVar5) {
          for (local_a4 = 0; local_a4 < local_98; local_a4 = local_a4 + 1) {
            local_b0 = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * local_a0) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_ac = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * (local_a0 + 1)) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_a8 = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * (local_a0 + 2)) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_a0 = local_a0 + 3;
            FUN_004739d0((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_b0 + *(int *)((int)local_3c + 4)))
            ;
            FUN_004739d0((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_ac + *(int *)((int)local_3c + 4)))
            ;
            FUN_004739d0((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_a8 + *(int *)((int)local_3c + 4)))
            ;
            FUN_004739d0((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_b0 + *(int *)((int)local_4c + 4)))
            ;
            FUN_004739d0((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_ac + *(int *)((int)local_4c + 4)))
            ;
            FUN_004739d0((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_a8 + *(int *)((int)local_4c + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_b0 + *(int *)((int)local_40 + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_ac + *(int *)((int)local_40 + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_a8 + *(int *)((int)local_40 + 4)))
            ;
            local_104[0] = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,local_104);
            local_108 = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,&local_108);
            local_10c = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,&local_10c);
            local_44 = local_44 + 3;
          }
        }
        else {
          local_b8 = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_80 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          local_b4 = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_84 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          local_bc = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_88 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          for (local_c0 = 0; local_c0 < local_98; local_c0 = local_c0 + 1) {
            local_e8 = FUN_00467980(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_e0 = FUN_00467980(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_f0 = FUN_00467980(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_cc = FUN_00467980(local_b8,local_e8);
            local_d0 = FUN_00467980(local_b8,local_e0);
            local_ec = FUN_00467980(local_b8,local_f0);
            local_c8 = FUN_00467980(local_b4,local_e8);
            local_d8 = FUN_00467980(local_b4,local_e0);
            local_e4 = FUN_00467980(local_b4,local_f0);
            local_c4 = FUN_00467980(local_bc,local_e8);
            local_dc = FUN_00467980(local_bc,local_e0);
            local_d4 = FUN_00467980(local_bc,local_f0);
            FUN_004739d0((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_cc + *(int *)((int)local_3c + 4)))
            ;
            puVar6 = (undefined4 *)FUN_00472640(local_3c,local_d0);
            FUN_004739d0((void *)((int)this + 0x14),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_3c,local_ec);
            FUN_004739d0((void *)((int)this + 0x14),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_4c,local_c8);
            FUN_004739d0((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_4c,local_d8);
            FUN_004739d0((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_4c,local_e4);
            FUN_004739d0((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_40,local_c4);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_40,local_dc);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            puVar6 = (undefined4 *)FUN_00472640(local_40,local_d4);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            local_110 = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,&local_110);
            local_114 = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,&local_114);
            local_118 = local_8;
            local_8 = local_8 + 1;
            push_back_0173a0(this,&local_118);
            local_44 = local_44 + 3;
          }
        }
      }
      FUN_004e1bf0(&local_7c);
    }
    local_c = local_c + local_44;
  }
  local_f8 = 0;
  local_f4 = FUN_00474050((int *)((int)this + 0x3c));
  for (; local_f8 < local_f4; local_f8 = local_f8 + 1) {
    local_fc = *(int *)((int)this + 0x3c) + local_f8 * 8;
    if (*(float *)(local_fc + 4) <= 0.0) {
      *(float *)(local_fc + 4) = *(float *)(local_fc + 4) + 1.0;
    }
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)((int)this + 0x3c);
  iVar3 = *(int *)((int)this + 0x28);
  iVar4 = *(int *)((int)this + 0x14);
  iVar11 = 8;
  iVar10 = 0xc;
  iVar9 = 0xc;
  uVar7 = size(this);
  uVar7 = uVar7 / 3;
  uVar8 = FUN_004737f0((int *)((int)this + 0x14));
  FUN_00500ef0(param_1,0,-1,iVar4,iVar3,iVar2,iVar1,uVar8,uVar7,iVar9,iVar10,iVar11);
  return;
}
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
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

// FUN_004680c0 @ 0x004680c0 (SporeApp(V2).c:50208) [ci_lift, frame, unnamed_call, vcall_this]
#undef DAT_015d3c30
#define DAT_015d3c30 (*(char *)GIMG(0x15d3c30))
uint FUN_004680c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x540);
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
#define local_53c GHIDRA_FVAR(undefined4 *, 0x53c)
#define local_4c8 GHIDRA_FVAR(undefined2, 0x4c8)
#define local_4b4 GHIDRA_FVAR(undefined2, 0x4b4)
#define local_498 GHIDRA_FVAR(undefined2, 0x498)
#define local_474 GHIDRA_FVAR(undefined2, 0x474)
#define local_450 GHIDRA_FVAR(undefined2, 0x450)
#define local_42c GHIDRA_FVAR(undefined2, 0x42c)
#define local_408 GHIDRA_FVAR(undefined2, 0x408)
#define local_3e4 GHIDRA_FVAR(undefined2, 0x3e4)
#define local_348 GHIDRA_FVAR(undefined4 *, 0x348)
#define local_2c4 GHIDRA_FARR(undefined1, [20], 0x2c4)
#define local_2b0 GHIDRA_FARR(undefined1, [12], 0x2b0)
#define local_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define local_2a0 GHIDRA_FARR(undefined1, [28], 0x2a0)
#define local_284 GHIDRA_FVAR(int *, 0x284)
#define local_280 GHIDRA_FARR(undefined1, [12], 0x280)
#define local_274 GHIDRA_FVAR(int *, 0x274)
#define local_270 GHIDRA_FARR(int, [3], 0x270)
#define local_264 GHIDRA_FVAR(int *, 0x264)
#define local_260 GHIDRA_FARR(undefined1, [28], 0x260)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FVAR(undefined2, 0x240)
#define local_23e GHIDRA_FVAR(undefined2, 0x23e)
#define local_23c GHIDRA_FVAR(undefined4 *, 0x23c)
#define local_238 GHIDRA_FARR(undefined1, [12], 0x238)
#define local_22c GHIDRA_FVAR(int *, 0x22c)
#define local_228 GHIDRA_FARR(undefined1, [28], 0x228)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define local_208 GHIDRA_FVAR(undefined2, 0x208)
#define local_206 GHIDRA_FVAR(undefined2, 0x206)
#define local_204 GHIDRA_FVAR(int, 0x204)
#define local_200 GHIDRA_FVAR(int, 0x200)
#define local_1fc GHIDRA_FVAR(undefined2, 0x1fc)
#define local_1fa GHIDRA_FVAR(undefined2, 0x1fa)
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FARR(undefined1, [12], 0x1e4)
#define local_1d8 GHIDRA_FVAR(int *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined2, 0x1d4)
#define local_1d2 GHIDRA_FVAR(undefined2, 0x1d2)
#define local_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1cc GHIDRA_FVAR(int, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined2, 0x1c8)
#define local_1c6 GHIDRA_FVAR(undefined2, 0x1c6)
#define local_1c4 GHIDRA_FVAR(int *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define local_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define local_1b0 GHIDRA_FARR(undefined1, [12], 0x1b0)
#define local_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined2, 0x1a0)
#define local_19e GHIDRA_FVAR(undefined2, 0x19e)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(undefined2, 0x194)
#define local_192 GHIDRA_FVAR(undefined2, 0x192)
#define local_190 GHIDRA_FVAR(int *, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(undefined1, [12], 0x17c)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define local_16c GHIDRA_FVAR(undefined2, 0x16c)
#define local_16a GHIDRA_FVAR(undefined2, 0x16a)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_164 GHIDRA_FVAR(int, 0x164)
#define local_160 GHIDRA_FVAR(undefined2, 0x160)
#define local_15e GHIDRA_FVAR(undefined2, 0x15e)
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FARR(undefined1, [12], 0x148)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(undefined2, 0x138)
#define local_136 GHIDRA_FVAR(undefined2, 0x136)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(undefined2, 0x12c)
#define local_12a GHIDRA_FVAR(undefined2, 0x12a)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FARR(undefined1, [12], 0x114)
#define local_108 GHIDRA_FVAR(int *, 0x108)
#define local_104 GHIDRA_FVAR(undefined2, 0x104)
#define local_102 GHIDRA_FVAR(undefined2, 0x102)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined2, 0xf8)
#define local_f6 GHIDRA_FVAR(undefined2, 0xf6)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FARR(undefined1, [12], 0xe0)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined2, 0xd0)
#define local_ce GHIDRA_FVAR(undefined2, 0xce)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FARR(int, [14], 0xc4)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(void *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FARR(int, [7], 0x60)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_6c = *(int *)((int)this + 0xc);
  local_44 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x98);
  local_8 = (*(int *)(*(int *)((int)this + 0x10) + 0x9c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x98)) / 0x8c;
  local_8c = *(undefined4 *)((int)this + 0xe4);
  local_c4[0xd] = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4);
  FUN_005402c0((void *)((int)this + 0x15c),local_c4 + 0xd);
  FUN_004098a0(local_30,(undefined4 *)((int)this + 0xcc));
  local_1c = *(int *)(local_6c + 0x20);
  local_7c = 0;
  local_78 = (*(int *)(local_6c + 0x24) - *(int *)(local_6c + 0x20)) / 0xc;
  for (; local_7c < local_78; local_7c = local_7c + 1) {
    FUN_0041ddb0((float *)(local_7c * 0xc + local_1c),local_30);
  }
  bVar1 = FUN_00526430((int *)(local_6c + 0xc));
  if (bVar1) {
    local_c4[0xc] = 0;
    FUN_004746c0((void *)(local_6c + 0xc),3,local_c4 + 0xc);
    local_c4[9] = 0;
    local_c4[10] = 0;
    local_c4[0xb] = 0;
    FUN_004739d0((void *)(local_6c + 0x20),local_c4 + 9);
    local_c4[6] = 0;
    local_c4[7] = 0;
    local_c4[8] = 0x3f800000;
    FUN_004739d0((void *)(local_6c + 0x34),local_c4 + 6);
    local_c4[3] = 0;
    local_c4[4] = 0x3f800000;
    local_c4[5] = 0;
    FUN_004739d0((void *)(local_6c + 0x48),local_c4 + 3);
    local_c4[1] = 0;
    local_c4[2] = 0;
    FUN_00473f30((void *)(local_6c + 0x5c),local_c4 + 1);
    FUN_00530c80((undefined4 *)(local_6c + 0x70),*(undefined4 **)(local_6c + 0x70),
                 *(undefined4 **)(local_6c + 0x74));
    FUN_00548690((undefined4 *)(local_6c + 0x84),*(undefined4 **)(local_6c + 0x84),
                 *(undefined4 **)(local_6c + 0x88));
  }
  local_c4[0] = (*(int *)(local_6c + 0x24) - *(int *)(local_6c + 0x20)) / 0xc;
  push_back_0173a0((void *)((int)this + 0x124),local_c4);
  local_c8 = *(int *)(local_6c + 0x10) - *(int *)(local_6c + 0xc) >> 2;
  push_back_0173a0((void *)((int)this + 0xec),&local_c8);
  local_1d = 0;
  local_cc = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Editor",0);
  if (local_cc == (undefined4 *)0x0) {
    local_348 = (undefined4 *)0x0;
  }
  else {
    local_348 = FUN_0040d160(local_cc);
  }
  local_18 = local_348;
  if (local_348 != (undefined4 *)0x0) {
    LOCK();
    local_348[1] = local_348[1] + 1;
    UNLOCK();
  }
  FUN_00475430(local_348 + 7);
  local_64 = (void *)(local_18[8] + -0x8c);
  local_c = (void *)(local_18[8] + -0x78);
  local_14 = local_18 + 2;
  FUN_00475040(local_c,8);
  FUN_00475320(local_14,8);
  local_3e4 = (undefined2)(local_14[1] - *local_14 >> 5);
  local_d0 = local_3e4;
  local_ce = 0xffff;
  FUN_00475130(local_c,(undefined4 *)&local_d0);
  piVar10 = (int *)(local_6c + 0x20);
  local_100 = FUN_004737f0(piVar10);
  local_fc = *piVar10;
  local_f8 = 0xc;
  local_f6 = 0xc;
  FUN_0041cc20(&local_f4,local_6c);
  local_f0 = 1;
  local_ec = 0;
  local_e8 = 3;
  local_e4 = 0;
  FUN_00401b80(local_e0,&local_100);
  FUN_0041f7d0(local_14,&local_f0);
  if (local_d4 != (int *)0x0) {
    (**(code **)(*local_d4 + 4))((void *)(local_d4));
  }
  if (local_f4 != (int *)0x0) {
    (**(code **)(*local_f4 + 4))((void *)(local_f4));
  }
  local_408 = (undefined2)(local_14[1] - *local_14 >> 5);
  local_104 = local_408;
  local_102 = 0xffff;
  FUN_00475130(local_c,(undefined4 *)&local_104);
  piVar10 = (int *)(local_6c + 0x34);
  local_134 = FUN_004737f0(piVar10);
  local_130 = *piVar10;
  local_12c = 0xc;
  local_12a = 0xc;
  FUN_0041cc20(&local_128,local_6c);
  local_124 = 2;
  local_120 = 0;
  local_11c = 3;
  local_118 = 1;
  FUN_00401b80(local_114,&local_134);
  FUN_0041f7d0(local_14,&local_124);
  if (local_108 != (int *)0x0) {
    (**(code **)(*local_108 + 4))((void *)(local_108));
  }
  if (local_128 != (int *)0x0) {
    (**(code **)(*local_128 + 4))((void *)(local_128));
  }
  local_42c = (undefined2)(local_14[1] - *local_14 >> 5);
  local_138 = local_42c;
  local_136 = 0xffff;
  FUN_00475130(local_c,(undefined4 *)&local_138);
  piVar10 = (int *)(local_6c + 0x5c);
  local_168 = FUN_00474050(piVar10);
  local_164 = *piVar10;
  local_160 = 8;
  local_15e = 8;
  FUN_0041cc20(&local_15c,local_6c);
  local_158 = 8;
  local_154 = 0;
  local_150 = 2;
  local_14c = 2;
  FUN_00401b80(local_148,&local_168);
  FUN_0041f7d0(local_14,&local_158);
  if (local_13c != (int *)0x0) {
    (**(code **)(*local_13c + 4))((void *)(local_13c));
  }
  if (local_15c != (int *)0x0) {
    (**(code **)(*local_15c + 4))((void *)(local_15c));
  }
  local_450 = (undefined2)(local_14[1] - *local_14 >> 5);
  local_16c = local_450;
  local_16a = 0xffff;
  FUN_00475130(local_c,(undefined4 *)&local_16c);
  piVar10 = (int *)(local_6c + 0x48);
  local_19c = FUN_004737f0(piVar10);
  local_198 = *piVar10;
  local_194 = 0xc;
  local_192 = 0xc;
  FUN_0041cc20(&local_190,local_6c);
  local_18c = 3;
  local_188 = 0;
  local_184 = 3;
  local_180 = 2;
  FUN_00401b80(local_17c,&local_19c);
  FUN_0041f7d0(local_14,&local_18c);
  if (local_170 != (int *)0x0) {
    (**(code **)(*local_170 + 4))((void *)(local_170));
  }
  if (local_190 != (int *)0x0) {
    (**(code **)(*local_190 + 4))((void *)(local_190));
  }
  bVar1 = FUN_00526430((int *)(local_6c + 0x70));
  if (!bVar1) {
    local_474 = (undefined2)(local_14[1] - *local_14 >> 5);
    local_1a0 = local_474;
    local_19e = 0xffff;
    FUN_00475130(local_c,(undefined4 *)&local_1a0);
    piVar10 = (int *)(local_6c + 0x70);
    local_1d0 = FUN_00474050(piVar10);
    local_1cc = *piVar10;
    local_1c8 = 8;
    local_1c6 = 8;
    FUN_0041cc20(&local_1c4,local_6c);
    local_1c0 = 9;
    local_1bc = 0;
    local_1b8 = 9;
    local_1b4 = 0;
    FUN_00401b80(local_1b0,&local_1d0);
    FUN_0041f7d0(local_14,&local_1c0);
    if (local_1a4 != (int *)0x0) {
      (**(code **)(*local_1a4 + 4))((void *)(local_1a4));
    }
    if (local_1c4 != (int *)0x0) {
      (**(code **)(*local_1c4 + 4))((void *)(local_1c4));
    }
    local_498 = (undefined2)(local_14[1] - *local_14 >> 5);
    local_1d4 = local_498;
    local_1d2 = 0xffff;
    FUN_00475130(local_c,(undefined4 *)&local_1d4);
    piVar10 = (int *)(local_6c + 0x84);
    local_204 = FUN_004743b0(piVar10);
    local_200 = *piVar10;
    local_1fc = 0x10;
    local_1fa = 0x10;
    FUN_0041cc20(&local_1f8,local_6c);
    local_1f4 = 10;
    local_1f0 = 0;
    local_1ec = 4;
    local_1e8 = 0;
    FUN_00401b80(local_1e4,&local_204);
    FUN_0041f7d0(local_14,&local_1f4);
    if (local_1d8 != (int *)0x0) {
      (**(code **)(*local_1d8 + 4))((void *)(local_1d8));
    }
    if (local_1f8 != (int *)0x0) {
      (**(code **)(*local_1f8 + 4))((void *)(local_1f8));
    }
    bVar1 = FUN_00526430((int *)(local_6c + 0x98));
    if (!bVar1) {
      local_4b4 = (undefined2)(local_14[1] - *local_14 >> 5);
      local_208 = local_4b4;
      local_206 = 0xffff;
      FUN_00475130(local_c,(undefined4 *)&local_208);
      piVar10 = FUN_004755a0(local_238,(int *)(local_6c + 0x98),local_6c);
      puVar3 = FUN_00469500(local_228,0x18,0,6,5,piVar10);
      FUN_0041f7d0(local_14,puVar3);
      if (local_20c != (int *)0x0) {
        (**(code **)(*local_20c + 4))((void *)(local_20c));
      }
      if (local_22c != (int *)0x0) {
        (**(code **)(*local_22c + 4))((void *)(local_22c));
      }
    }
    local_23c = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Editor",0);
    if (local_23c == (undefined4 *)0x0) {
      local_53c = (undefined4 *)0x0;
    }
    else {
      local_53c = FUN_00472860(local_23c);
    }
    FUN_0041cc20(&local_80,(int)local_53c);
    FUN_00475620((void *)((int)local_80 + 0xc),*(void **)((int)this + 0x124),
                 *(int *)((int)this + 0x128));
    iVar4 = FUN_00475240(local_14);
    local_4c8 = (undefined2)iVar4;
    local_240 = local_4c8;
    local_23e = 0xffff;
    FUN_00475130(local_c,(undefined4 *)&local_240);
    piVar10 = FUN_004728e0(local_80,local_270);
    puVar3 = FUN_00469500(local_260,0x19,0,6,0xb,piVar10);
    FUN_0041f7d0(local_14,puVar3);
    if (local_244 != (int *)0x0) {
      (**(code **)(*local_244 + 4))((void *)(local_244));
    }
    if (local_264 != (int *)0x0) {
      (**(code **)(*local_264 + 4))((void *)(local_264));
    }
    FUN_004a9b10((int *)&local_80);
  }
  local_68 = size((int *)(local_6c + 0xc));
  iVar4 = FUN_004737f0((int *)(local_6c + 0x20));
  *(int *)((int)local_64 + 0x10) = iVar4;
  puVar3 = FUN_0046f140(local_280,local_68,*(undefined4 *)(local_6c + 0xc),local_6c);
  FUN_004694e0(local_64,puVar3);
  if (local_274 != (int *)0x0) {
    (**(code **)(*local_274 + 4))((void *)(local_274));
  }
  puVar3 = FUN_0046f140(local_2b0,1,local_6c + 0xac,local_6c);
  puVar3 = FUN_00469500(local_2a0,0x15,0,6,8,puVar3);
  FUN_0041f7d0(local_14,puVar3);
  if (local_284 != (int *)0x0) {
    (**(code **)(*local_284 + 4))((void *)(local_284));
  }
  if (local_2a4 != (int *)0x0) {
    (**(code **)(*local_2a4 + 4))((void *)(local_2a4));
  }
  local_88 = 1;
  local_84 = size((int *)((int)this + 0xec));
  for (; puVar3 = local_18, local_88 < local_84; local_88 = local_88 + 1) {
    puVar5 = ghidra_unnamed_call(local_2c4,4,0,*(undefined4 *)(*(int *)((int)this + 0xec) + -4 + local_88 * 4),
                *(undefined4 *)(*(int *)((int)this + 0xec) + local_88 * 4),0);
    FUN_004227f0(puVar3 + 0xc,puVar5);
  }
  FUN_00472990(local_60,1,(int *)&local_18);
  local_10 = (int *)FUN_0068f4d0();
  (**(code **)(*local_10 + 0x20))((void *)(local_10));
  if (param_1 == 0) {
    piVar10 = (int *)FUN_0068f4d0();
    piVar6 = FUN_0041d940((int *)((int)this + 0xe0));
    (**(code **)(*piVar10 + 0x10))((void *)(piVar10), piVar6);
  }
  local_70 = (int *)(*(uint *)((int)this + 0xdc) & 0xffff00ff | 0xe300);
  local_74 = 0;
  local_24 = (int *)0x0;
  piVar10 = (int *)PropertyManager();
  piVar6 = FUN_0041d870((int *)&local_24);
  cVar2 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x4529f96f,local_70,piVar6);
  piVar10 = local_24;
  if (cVar2 != '\0') {
    piVar6 = *(int **)((int)this + 200);
    piVar7 = FUN_0041d940(&local_74);
    FUN_00460d40(piVar7,piVar10,local_60,*(int **)((int)this + 0xd8),local_70,piVar6);
  }
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  if (((DAT_015d3c30 != '\0') && (*(uint *)((int)this + 0xdc) >> 0x1e == 1)) &&
     ((*(uint *)((int)this + 0xdc) >> 8 & 0xff) == 0x62)) {
    local_40[0] = *(int *)((int)this + 0xd8);
    local_40[2] = *(uint *)((int)this + 0xdc) & 0xffff00ff | 0x7100;
    local_40[1] = 0xffffffff;
  }
  local_34 = (void *)0x0;
  piVar10 = *(int **)((int)this + 200);
  piVar6 = FUN_0041d940((int *)&local_34);
  uVar8 = FUN_007573a0(piVar6,local_60,*(int **)((int)this + 0xd8),*(int **)((int)this + 0xdc),
                       piVar10,(int *)0x0,(int *)0x0,(uint *)((int)this + 0x1b4),
                       (int *)((int)this + 0x15c),(int *)0x0,
                       (int *)(-(uint)(local_40[0] != 0) & (uint)local_40));
  if ((uVar8 & 0xff) == 0) {
    if (local_34 != (void *)0x0) {
      FUN_00690120((int)local_34);
    }
    FUN_004a9b10((int *)&local_24);
    if (local_74 != 0) {
      FUN_00690120(local_74);
    }
    (**(code **)(*local_10 + 0x24))((void *)(local_10));
    FUN_0041eb80(local_60);
    uVar8 = FUN_00472520((int *)&local_18);
    uVar8 = uVar8 & 0xffffff00;
  }
  else {
    if (local_74 != 0) {
      FUN_006909b0(local_74);
    }
    if (param_1 == 0) {
      FUN_006909b0((int)local_34);
      FUN_006909b0(*(int *)((int)this + 0xe0));
      FUN_006926b0(*(int *)((int)this + 0xe0));
      FUN_0041cd10((void *)((int)this + 0xe0),0);
    }
    else {
      FUN_00691380(local_34,param_1);
      FUN_006909b0((int)local_34);
    }
    if (local_34 != (void *)0x0) {
      FUN_00690120((int)local_34);
    }
    FUN_004a9b10((int *)&local_24);
    if (local_74 != 0) {
      FUN_00690120(local_74);
    }
    (**(code **)(*local_10 + 0x24))((void *)(local_10));
    FUN_0041eb80(local_60);
    uVar9 = FUN_00472520((int *)&local_18);
    uVar8 = CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  return uVar8;
}
#undef local_53c
#undef local_4c8
#undef local_4b4
#undef local_498
#undef local_474
#undef local_450
#undef local_42c
#undef local_408
#undef local_3e4
#undef local_348
#undef local_2c4
#undef local_2b0
#undef local_2a4
#undef local_2a0
#undef local_284
#undef local_280
#undef local_274
#undef local_270
#undef local_264
#undef local_260
#undef local_244
#undef local_240
#undef local_23e
#undef local_23c
#undef local_238
#undef local_22c
#undef local_228
#undef local_20c
#undef local_208
#undef local_206
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1fa
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1d8
#undef local_1d4
#undef local_1d2
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c6
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1a4
#undef local_1a0
#undef local_19e
#undef local_19c
#undef local_198
#undef local_194
#undef local_192
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_170
#undef local_16c
#undef local_16a
#undef local_168
#undef local_164
#undef local_160
#undef local_15e
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_13c
#undef local_138
#undef local_136
#undef local_134
#undef local_130
#undef local_12c
#undef local_12a
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_108
#undef local_104
#undef local_102
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f6
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_ce
#undef local_cc
#undef local_c8
#undef local_c4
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
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d3c30
#define DAT_015d3c30 (*(undefined1 *)GIMG(0x15d3c30))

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

// FUN_00469920 @ 0x00469920 (SporeApp(V2).c:50857) [frame, vcall_this]
undefined1 FUN_00469920(undefined4 param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  local_9 = 0;
  piVar3 = (int *)PropertyManager();
  piVar4 = FUN_0041d870((int *)&local_8);
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,piVar4);
  if (cVar2 == '\0') {
    local_10 = 0x4529f96f;
    local_14 = param_2;
    local_18 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar3 = local_18;
    if (local_18 != (int *)0x0) {
      local_18 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_10,local_14,&local_18);
    if (local_18 == (int *)0x0) {
      local_14 = local_14 & 0xe0ffffff;
      piVar4 = (int *)PropertyManager();
      piVar3 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_10,local_14,&local_18);
    }
    if (local_18 == (int *)0x0) {
      local_14 = local_14 & 0xffff0000 | 0x6200;
      piVar4 = (int *)PropertyManager();
      piVar3 = local_18;
      if (local_18 != (int *)0x0) {
        local_18 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_10,local_14,&local_18);
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      local_40 = (int *)0x0;
    }
    else {
      local_40 = (int *)FUN_006a1c40(puVar5);
    }
    piVar3 = local_8;
    if (local_40 != local_8) {
      if (local_40 != (int *)0x0) {
        (**(code **)*local_40)((void *)(local_40));
      }
      local_8 = local_40;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    local_9 = 1;
    if (local_18 != (int *)0x0) {
      FUN_006a1710(local_8,local_18);
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_8,param_1,param_2);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  piVar3 = local_8;
  uVar1 = local_9;
  if (param_3 != (undefined4 *)0x0) {
    local_8 = (int *)0x0;
    *param_3 = piVar3;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return uVar1;
}
#undef local_40
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_00469bb0 @ 0x00469bb0 (SporeApp(V2).c:50949) [frame, regvars, vcall_this]
uint FUN_00469bb0(int param_1, int *param_2, int *param_3, int param_4, uint param_5, void *param_6)
{
  GHIDRA_FRAME(0xf18);
  float *pfVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
#define local_f14 GHIDRA_FVAR(int *, 0xf14)
#define local_f04 GHIDRA_FVAR(int *, 0xf04)
#define local_ee4 GHIDRA_FVAR(undefined4 *, 0xee4)
#define local_edc GHIDRA_FVAR(int *, 0xedc)
#define local_ec4 GHIDRA_FVAR(int *, 0xec4)
#define local_e90 GHIDRA_FVAR(ushort, 0xe90)
#define local_e8e GHIDRA_FVAR(short, 0xe8e)
#define local_e8c GHIDRA_FVAR(float, 0xe8c)
#define local_e88 GHIDRA_FVAR(float, 0xe88)
#define local_e84 GHIDRA_FVAR(float, 0xe84)
#define local_e80 GHIDRA_FVAR(undefined4, 0xe80)
#define local_e7c GHIDRA_FARR(undefined4, [9], 0xe7c)
#define local_e58 GHIDRA_FVAR(int, 0xe58)
#define local_e54 GHIDRA_FVAR(int *, 0xe54)
#define local_e50 GHIDRA_FVAR(int *, 0xe50)
#define local_e4c GHIDRA_FARR(ushort *, [902], 0xe4c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_19 = '\0';
  if (((param_4 != 0) && (param_5 != 0)) && ((param_5 >> 0x10 & 0xff) == 0x62)) {
    local_19 = '\x01';
  }
  local_28 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_ec4 = (int *)0x0;
  }
  else {
    local_ec4 = FUN_004610c0(puVar3);
  }
  local_30 = local_ec4;
  if (local_ec4 != (int *)0x0) {
    (**(code **)*local_ec4)((void *)(local_ec4));
  }
  uVar4 = FUN_0046de70(param_1,(int)local_30);
  if ((uVar4 & 0xff) == 0) {
    if (local_30 != (int *)0x0) {
      uVar4 = (**(code **)(*local_30 + 4))((void *)(local_30));
    }
  }
  else {
    local_30[0x2b] = -0x2841ca07;
    local_10 = (int *)0x0;
    if (param_4 != 0) {
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_edc = (int *)0x0;
      }
      else {
        local_edc = FUN_0046a510(pvVar5,(int)local_30);
      }
      piVar6 = local_10;
      if (local_edc != local_10) {
        if (local_edc != (int *)0x0) {
          (**(code **)*local_edc)((void *)(local_edc));
        }
        local_10 = local_edc;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_ee4 = (undefined4 *)0x0;
    }
    else {
      local_ee4 = (undefined4 *)FUN_0077d1d0(puVar3);
    }
    local_18 = local_ee4;
    if (local_ee4 != (undefined4 *)0x0) {
      LOCK();
      local_ee4[1] = local_ee4[1] + 1;
      UNLOCK();
    }
    local_2c = 0;
    local_24 = 0;
    iVar7 = *(int *)(param_1 + 8);
    uVar9 = FUN_00472b00(&local_24,param_1);
    uVar10 = FUN_00472b00(&local_2c,(int)((ulonglong)uVar9 >> 0x20));
    FUN_004615e0(*param_2,param_2[2],(int *)uVar10,(int *)uVar9,(float *)(iVar7 + 0x38));
    FUN_004604f0(local_18,param_2[1],local_2c,local_24,0x41000000,'\0');
    FUN_0041d8b0((void *)(param_1 + 0xb8),(int)local_18);
    local_14 = 0;
    local_c = (void *)0x0;
    local_20 = (void *)0x0;
    if (local_19 != '\0') {
      local_34 = param_5 & 0xe0ffffff | 0x1000000;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_f04 = (int *)0x0;
      }
      else {
        local_f04 = FUN_0046a630(pvVar5,*(int *)(param_1 + 8));
      }
      local_e50 = local_f04;
      if (local_f04 != (int *)0x0) {
        (**(code **)*local_f04)((void *)(local_f04));
      }
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_f14 = (int *)0x0;
      }
      else {
        local_f14 = FUN_0046a510(pvVar5,(int)local_30);
      }
      local_e54 = local_f14;
      if (local_f14 != (int *)0x0) {
        (**(code **)*local_f14)((void *)(local_f14));
      }
      local_e50[2] = *param_2;
      local_e50[3] = 0x2b978c46;
      local_e50[4] = local_34;
      FUN_0046a8a0((int)local_e50);
      FUN_00540470(local_e4c);
      FUN_00472b40((int *)local_e4c);
      FUN_0041e3b0(local_e4c,local_8);
      for (local_e58 = 0; local_e58 < (int)local_8; local_e58 = local_e58 + 1) {
        FUN_00409930(&local_e90);
        local_e80 = *(undefined4 *)(local_28 + 0x2c + local_e58 * 0x8c);
        puVar3 = (undefined4 *)(local_28 + 0x30 + local_e58 * 0x8c);
        puVar8 = local_e7c;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar8 = puVar8 + 1;
        }
        pfVar1 = (float *)(local_28 + 0x54 + local_e58 * 0x8c);
        local_e8c = *pfVar1;
        local_e88 = pfVar1[1];
        local_e84 = pfVar1[2];
        local_e90 = local_e90 | 6;
        local_e8e = local_e8e + 3;
        FUN_0040efa0((int)&local_e90);
        FUN_00409b30(&local_e90,*(float *)(local_e50[0x26] + 0x2c + local_e58 * 0x8c));
        FUN_006ba870(&local_e90,(float *)(local_e50[0x26] + 0x30 + local_e58 * 0x8c));
        FUN_0041ddb0(&local_e8c,(float *)(local_e50[0x26] + 0x54 + local_e58 * 0x8c));
        local_e90 = local_e90 | 4;
        local_e8e = local_e8e + 1;
        FUN_00537dc0(local_e4c[0] + local_e58 * 0x1c,&local_e90);
      }
      piVar6 = FUN_0041d940((int *)&local_20);
      FUN_00467a20(*param_2,local_34,local_e50,local_e54,param_3,(int)local_18,&DAT_015d4034,'\x01',
                   local_e4c[0],piVar6,param_6);
      param_6 = local_20;
      FUN_0041e090((uint *)local_e4c);
      if (local_e54 != (int *)0x0) {
        (**(code **)(*local_e54 + 4))((void *)(local_e54));
      }
      if (local_e50 != (int *)0x0) {
        (**(code **)(*local_e50 + 4))((void *)(local_e50));
      }
    }
    if (param_4 != 0) {
      piVar6 = FUN_0041d940((int *)&local_c);
      FUN_00467a20(*param_2,param_4,*(undefined4 **)(param_1 + 8),local_10,param_3,(int)local_18,
                   &DAT_015d4034,'\0',(ushort *)0x0,piVar6,param_6);
    }
    pvVar5 = local_c;
    piVar6 = FUN_0041d940(&local_14);
    uVar2 = FUN_00467a20(*param_2,param_5,*(undefined4 **)(param_1 + 8),local_30,param_3,
                         (int)local_18,&DAT_015d4034,'\x01',(ushort *)0x0,piVar6,pvVar5);
    uVar4 = CONCAT31(extraout_var,uVar2);
    if (local_20 != (void *)0x0) {
      uVar4 = FUN_006909b0((int)local_20);
    }
    if (local_c != (void *)0x0) {
      uVar4 = FUN_006909b0((int)local_c);
    }
    if (local_14 != 0) {
      uVar4 = FUN_006909b0(local_14);
    }
    if (local_20 != (void *)0x0) {
      uVar4 = FUN_00690120((int)local_20);
    }
    if (local_c != (void *)0x0) {
      uVar4 = FUN_00690120((int)local_c);
    }
    if (local_14 != 0) {
      uVar4 = FUN_00690120(local_14);
    }
    if (local_24 != 0) {
      uVar9 = FUN_00402420(local_24);
      uVar4 = (uint)uVar9;
    }
    if (local_2c != 0) {
      uVar9 = FUN_00402420(local_2c);
      uVar4 = (uint)uVar9;
    }
    if (local_18 != (undefined4 *)0x0) {
      uVar4 = FUN_00404f90(local_18);
    }
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    if (local_30 != (int *)0x0) {
      uVar4 = (**(code **)(*local_30 + 4))((void *)(local_30));
    }
  }
  return uVar4;
}
#undef local_f14
#undef local_f04
#undef local_ee4
#undef local_edc
#undef local_ec4
#undef local_e90
#undef local_e8e
#undef local_e8c
#undef local_e88
#undef local_e84
#undef local_e80
#undef local_e7c
#undef local_e58
#undef local_e54
#undef local_e50
#undef local_e4c
#undef local_34
#undef local_30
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

// FUN_0046a8a0 @ 0x0046a8a0 (SporeApp(V2).c:51295) [frame]
void FUN_0046a8a0(int param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_3c[0] = FUN_004615b0((undefined *)0xb00f0fe9);
  local_3c[1] = 0x40000000;
  local_3c[2] = FUN_004615b0((undefined *)0xb00f0fe5);
  local_30 = 0x3f99999a;
  local_2c = FUN_004615b0((undefined *)0xb00f0fec);
  local_28 = 0x3fb33333;
  local_24 = FUN_004615b0((undefined *)0xb00f0fe2);
  local_20 = 0x3fcccccd;
  local_1c = FUN_004615b0((undefined *)0xb00f0fef);
  local_18 = 0x3fc00000;
  local_14 = 0;
  local_10 = 0;
  local_c = *(int *)(param_1 + 0x98);
  local_8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
  iVar3 = *(int *)(param_1 + 0xac);
  local_44 = 0;
  do {
    if (local_8 <= local_44) {
      return;
    }
    piVar1 = (int *)(iVar3 + (uint)*(ushort *)(local_c + 0xc + local_44 * 0x8c) * 4);
    piVar2 = piVar1 + *(byte *)(local_c + 0x10 + local_44 * 0x8c);
    for (local_50 = local_3c; local_88 = piVar1, *local_50 != 0; local_50 = local_50 + 2) {
      for (; (local_88 != piVar2 && (*local_88 != *local_50)); local_88 = local_88 + 1) {
      }
      if (local_88 != piVar2) {
        FUN_00460bf0(local_c,local_8,local_44,(float)local_50[1]);
        break;
      }
    }
    local_44 = local_44 + 1;
  } while( true );
}
#undef local_88
#undef local_50
#undef local_44
#undef local_3c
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

// FUN_0046aac0 @ 0x0046aac0 (SporeApp(V2).c:51355) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0046aac0_ghidra(int param_1, int *param_2, int param_3_, undefined4 *param_4)
{
  GHIDRA_FRAME(0x7b0);
  char param_3 = (char)param_3_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_7ac GHIDRA_FVAR(int *, 0x7ac)
#define local_7a8 GHIDRA_FVAR(undefined4 *, 0x7a8)
#define local_6e8 GHIDRA_FVAR(undefined4 *, 0x6e8)
#define local_6d9 GHIDRA_FVAR(undefined1, 0x6d9)
#define local_6d8 GHIDRA_FARR(undefined1, [16], 0x6d8)
#define local_6c8 GHIDRA_FVAR(ushort, 0x6c8)
#define local_6c6 GHIDRA_FVAR(undefined2, 0x6c6)
#define local_6c4 GHIDRA_FVAR(undefined4 *, 0x6c4)
#define local_6c0 GHIDRA_FVAR(undefined4 *, 0x6c0)
#define local_6bc GHIDRA_FVAR(undefined4, 0x6bc)
#define local_6b8 GHIDRA_FVAR(undefined4, 0x6b8)
#define local_6b4 GHIDRA_FVAR(undefined4, 0x6b4)
#define local_6b0 GHIDRA_FVAR(void *, 0x6b0)
#define local_6ac GHIDRA_FVAR(int, 0x6ac)
#define local_6a8 GHIDRA_FVAR(int, 0x6a8)
#define local_6a4 GHIDRA_FVAR(int, 0x6a4)
#define local_6a0 GHIDRA_FARR(undefined4, [6], 0x6a0)
#define local_688 GHIDRA_FVAR(ushort, 0x688)
#define local_686 GHIDRA_FVAR(short, 0x686)
#define local_684 GHIDRA_FVAR(undefined4, 0x684)
#define local_680 GHIDRA_FVAR(undefined4, 0x680)
#define local_67c GHIDRA_FVAR(undefined4, 0x67c)
#define local_678 GHIDRA_FVAR(undefined4, 0x678)
#define local_674 GHIDRA_FARR(undefined4, [9], 0x674)
#define local_650 GHIDRA_FVAR(int, 0x650)
#define local_649 GHIDRA_FVAR(undefined1, 0x649)
#define local_648 GHIDRA_FVAR(int, 0x648)
#define local_644 GHIDRA_FARR(float, [3], 0x644)
#define local_638 GHIDRA_FVAR(int *, 0x638)
#define local_634 GHIDRA_FARR(uint, [390], 0x634)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  local_6b0 = (void *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
  if (local_6b0 == (void *)0x0) {
    local_6e8 = (undefined4 *)0x0;
  }
  else {
    local_6e8 = FUN_0046a630(local_6b0,*(int *)(param_1 + 8));
  }
  if (local_6e8 != (undefined4 *)*param_2) {
    piVar1 = (int *)*param_2;
    if (local_6e8 != (undefined4 *)0x0) {
      (**(code **)*local_6e8)((void *)(local_6e8));
    }
    *param_2 = (int)local_6e8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  local_6bc = 0;
  local_6b8 = 0;
  local_6b4 = 0;
  iVar4 = *param_2;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  if (param_3 != '\0') {
    FUN_0046a8a0(*param_2);
  }
  local_648 = *(int *)(*param_2 + 0x98);
  local_14[3] = (*(int *)(*param_2 + 0x9c) - *(int *)(*param_2 + 0x98)) / 0x8c;
  FUN_00540470(local_634);
  FUN_0041da70((int *)local_634);
  FUN_0041e770(local_634,local_14[3]);
  for (local_650 = 0; local_650 < local_14[3]; local_650 = local_650 + 1) {
    FUN_0044ae00(*(void **)(*(int *)(param_1 + 0xc0) + local_650 * 4),local_6a0,2,'\x01','\0');
    FUN_00409930(&local_688);
    local_678 = *(undefined4 *)(local_648 + 0x2c + local_650 * 0x8c);
    puVar5 = (undefined4 *)(local_648 + 0x30 + local_650 * 0x8c);
    puVar6 = local_674;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(local_648 + 0x54 + local_650 * 0x8c);
    local_684 = *puVar5;
    local_680 = puVar5[1];
    local_67c = puVar5[2];
    local_688 = local_688 | 6;
    local_686 = local_686 + 3;
    FUN_00409dd0(local_6a0,&local_688);
    FUN_0041e8b0(local_634,local_6a0);
  }
  FUN_0046c000(local_644,(int *)local_634,0,*param_2);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  piVar1 = (int *)FUN_0067de60();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), local_14,&DAT_00b1b104,0x62,0,0x72,0);
  local_18 = (undefined4 *)0x0;
  if (param_4 != (undefined4 *)0x0) {
    local_6c0 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
    if (local_6c0 == (undefined4 *)0x0) {
      local_7a8 = (undefined4 *)0x0;
    }
    else {
      local_7a8 = (undefined4 *)FUN_0077d1d0(local_6c0);
    }
    puVar5 = local_18;
    if (local_7a8 != local_18) {
      if (local_7a8 != (undefined4 *)0x0) {
        LOCK();
        local_7a8[1] = local_7a8[1] + 1;
        UNLOCK();
      }
      local_18 = local_7a8;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00404f90(puVar5);
      }
    }
  }
  local_6c4 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
  if (local_6c4 == (undefined4 *)0x0) {
    local_7ac = (int *)0x0;
  }
  else {
    local_7ac = FUN_004610c0(local_6c4);
  }
  local_1c = local_7ac;
  if (local_7ac != (int *)0x0) {
    (**(code **)*local_7ac)((void *)(local_7ac));
  }
  uVar2 = FUN_0046de70(param_1,(int)local_1c);
  if ((uVar2 & 0xff) == 0) {
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
    if (local_18 != (undefined4 *)0x0) {
      FUN_00404f90(local_18);
    }
    FUN_0041e730(local_634);
  }
  else {
    local_1c[0x2b] = -0x2841ca07;
    local_638 = (int *)0x0;
    FUN_00469920(local_14[0],local_14[2],(undefined4 *)0x0);
    piVar1 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_638);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_14[0],local_14[2],piVar3);
    FUN_00467a20(local_14[0],local_14[2],*(undefined4 **)(param_1 + 8),local_1c,(int *)0x0,
                 (int)local_18,(int *)local_644,'\0',(ushort *)0x0,(undefined4 *)0x0,(void *)0x0);
    piVar1 = local_638;
    local_6d9 = 1;
    local_6c6 = 1;
    local_6c8 = 2;
    FUN_00422e20(local_6d8,&local_6d9);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x3704e55,local_6d8);
    if ((local_6c8 & 4) != 0) {
      FUN_0093db80(local_6d8,'\0');
    }
    piVar1 = (int *)FUN_00401010();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x60))((void *)(piVar1));
    iVar4 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), local_14[0],local_14[2],0);
    piVar1 = param_2 + 1;
    if (iVar4 != *piVar1) {
      puVar5 = (undefined4 *)*piVar1;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      }
      *piVar1 = iVar4;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0040f360(puVar5);
      }
    }
    (**(code **)(**(int **)param_2[1] + 0x16c))((undefined4 *)param_2[1],0);
    FUN_0041d8b0(param_2 + 2,(int)local_18);
    local_6a4 = 0;
    local_6a8 = (*(int *)(*param_2 + 0x9c) - *(int *)(*param_2 + 0x98)) / 0x8c;
    for (; puVar5 = local_18, local_6a4 < local_6a8; local_6a4 = local_6a4 + 1) {
      FUN_0041ddb0((float *)(*(int *)(*param_2 + 0x98) + 0x54 + local_6a4 * 0x8c),local_644);
    }
    if (param_4 != (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
      *param_4 = puVar5;
    }
    FUN_00473270(param_2 + 3,local_14[3]);
    FUN_0041ee90(param_2 + 8,local_14[3]);
    for (local_6ac = 0; local_6ac < local_14[3]; local_6ac = local_6ac + 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xc0) + local_6ac * 4) + 0xdc8) & 0x400) == 0) {
        iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0xc0) + local_6ac * 4) + 0x10);
        piVar1 = (int *)(param_2[3] + local_6ac * 4);
        if (iVar4 != *piVar1) {
          puVar5 = (undefined4 *)*piVar1;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
          }
          *piVar1 = iVar4;
          if (puVar5 != (undefined4 *)0x0) {
            FUN_0040f360(puVar5);
          }
        }
      }
    }
    iVar4 = FUN_004bb860(*(uint *)(*(int *)(param_1 + 8) + 0x18));
    local_649 = iVar4 == 0x3d97a8e4;
    *(undefined1 *)(param_2 + 0xd) = local_649;
    if (local_638 != (int *)0x0) {
      (**(code **)(*local_638 + 4))((void *)(local_638));
    }
    FUN_004a9b10((int *)&local_1c);
    FUN_00472520((int *)&local_18);
    FUN_0041e730(local_634);
  }
  return;
}
#undef local_7ac
#undef local_7a8
#undef local_6e8
#undef local_6d9
#undef local_6d8
#undef local_6c8
#undef local_6c6
#undef local_6c4
#undef local_6c0
#undef local_6bc
#undef local_6b8
#undef local_6b4
#undef local_6b0
#undef local_6ac
#undef local_6a8
#undef local_6a4
#undef local_6a0
#undef local_688
#undef local_686
#undef local_684
#undef local_680
#undef local_67c
#undef local_678
#undef local_674
#undef local_650
#undef local_649
#undef local_648
#undef local_644
#undef local_638
#undef local_634
#undef local_1c
#undef local_18
#undef local_14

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

// FUN_0046bfd0 @ 0x0046bfd0 (SporeApp(V2).c:51862)
float * FUN_0046bfd0(float *param_1, void *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_004abab0((int)param_2);
  FUN_0046b8e0(param_1,param_2,uVar1);
  return param_1;
}

// FUN_0046c000 @ 0x0046c000 (SporeApp(V2).c:51877) [frame, vcall_this]
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(undefined4 *)GIMG(0x15d4038))
#define DAT_015d403c (*(undefined4 *)GIMG(0x15d403c))
float * FUN_0046c000(float *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x198);
  char cVar1;
  int *piVar2;
  uint *puVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_188 GHIDRA_FVAR(char, 0x188)
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(int *, 0x104)
#define local_fc GHIDRA_FARR(uint, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_8d GHIDRA_FVAR(char, 0x8d)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_85 GHIDRA_FVAR(char, 0x85)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_7d GHIDRA_FVAR(char, 0x7d)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_75 GHIDRA_FVAR(char, 0x75)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_49 GHIDRA_FVAR(char, 0x49)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_c = 0.0;
  FUN_004098a0(&local_28,&DAT_015d4034);
  local_14 = 3.4028235e+38;
  local_1c = 3.4028235e+38;
  local_2d = '\0';
  local_40 = 3.4028235e+38;
  if (param_3 == 0) {
    local_174 = *(int *)(param_4 + 0x18);
  }
  else {
    local_174 = *(int *)(param_3 + 0x18);
  }
  local_44 = local_174;
  local_18 = FUN_00432f10(local_174);
  if (local_18 == -1) {
    FUN_004098a0(param_1,&DAT_015d4034);
  }
  else {
    local_10 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    local_104 = FUN_0041d870((int *)&local_10);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_18,DAT_015d3eb4,local_104);
    local_8 = 0;
    local_10c = local_10;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x51ce36a,&local_108), cVar1 != '\0')) &&
       (*(short *)((int)local_108 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(local_108);
      local_8 = *puVar3;
    }
    if (param_3 == 0) {
      local_114 = (int *)(param_4 + 0x98);
      local_17c = (*(int *)(param_4 + 0x9c) - *local_114) / 0x8c;
    }
    else {
      local_110 = (int *)(param_3 + 0x98);
      local_17c = (*(int *)(param_3 + 0x9c) - *local_110) / 0x1d8;
    }
    local_2c = local_17c;
    for (local_48 = 0; local_48 < local_2c; local_48 = local_48 + 1) {
      FUN_004098a0(&local_74,&DAT_015d4034);
      if (param_3 == 0) {
        local_84 = *(undefined4 *)(*(int *)(param_4 + 0x98) + 0x88 + local_48 * 0x8c);
        local_7c = *(undefined4 *)(*(int *)(param_4 + 0x98) + 0x84 + local_48 * 0x8c);
        pfVar6 = (float *)(*(int *)(param_4 + 0x98) + 0x54 + local_48 * 0x8c);
        local_74 = *pfVar6;
        local_70 = pfVar6[1];
        local_6c = pfVar6[2];
      }
      else {
        local_84 = *(undefined4 *)(*(int *)(param_3 + 0x98) + 4 + local_48 * 0x1d8);
        local_7c = *(undefined4 *)(local_48 * 0x1d8 + *(int *)(param_3 + 0x98));
        pfVar6 = (float *)(*(int *)(param_3 + 0x98) + 0x14 + local_48 * 0x1d8);
        local_74 = *pfVar6;
        local_70 = pfVar6[1];
        local_6c = pfVar6[2];
      }
      local_118 = (undefined4 *)(local_48 * 0x18 + *param_2);
      FUN_004098a0(&local_64,local_118);
      FUN_004098a0(&local_58,local_118 + 3);
      local_98 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      local_11c = FUN_0041d870((int *)&local_98);
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_84,local_7c,local_11c);
      local_68 = 0xafff3a14;
      local_9c = 0xd8800eb;
      local_94 = 0x8e31d974;
      local_8c = 0x4a33896;
      local_7d = (**(code **)(*local_98 + 0x1c))((void *)(local_98), 0xafff3a14);
      local_85 = '\0';
      if (((local_98 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_98 + 0x24))((void *)(local_98), 0xd8800eb,&local_120), cVar1 != '\0')) &&
         (*(short *)((int)local_120 + 0x12) == 1)) {
        pcVar4 = (char *)FUN_0041e920(local_120);
        local_85 = *pcVar4;
      }
      local_75 = '\0';
      FUN_00407190(local_98,0x8e31d974,&local_75);
      local_49 = '\0';
      FUN_00407190(local_98,0x4a33896,&local_49);
      if ((local_2d == '\0') && (local_49 == '\0')) {
        local_188 = '\0';
      }
      else {
        local_188 = '\x01';
      }
      local_2d = local_188;
      local_8d = '\0';
      if ((local_8 & 0x10) == 0) {
        if ((local_8 & 0x20) == 0) {
          local_8d = '\x01';
        }
        else if (((local_7d != '\0') || (local_85 != '\0')) || (local_75 != '\0')) {
          local_8d = '\x01';
        }
      }
      else if ((local_7d != '\0') && (local_a0 = local_70, local_70 < local_14)) {
        local_14 = local_70;
        local_28 = local_74;
        local_24 = local_70;
        local_20 = local_6c;
        local_c = 1.0;
      }
      if (local_8d != '\0') {
        local_ac = ABS(local_58 - local_64);
        local_a4 = ABS(fStack_54 - fStack_60);
        local_b0 = ABS(fStack_50 - fStack_5c);
        local_a8 = local_ac * local_a4 * local_b0;
        local_c = local_c + local_a8;
        pfVar6 = &local_a8;
        pfVar5 = FUN_00409b90(&local_64,local_d8);
        pfVar6 = FUN_0041dca0(local_e4,pfVar5,pfVar6);
        FUN_0041ddb0(&local_28,pfVar6);
      }
      if (fStack_5c < local_1c) {
        local_1c = fStack_5c;
      }
      if ((local_49 != '\0') && (fStack_5c < local_40)) {
        local_40 = fStack_5c;
      }
      if (local_98 != (int *)0x0) {
        (**(code **)(*local_98 + 4))((void *)(local_98));
      }
    }
    local_3c = DAT_015d4034;
    local_38 = DAT_015d4038;
    local_34 = DAT_015d403c;
    if (0.0 < local_c) {
      pfVar6 = FUN_00453880(local_f0,&local_28,&local_c);
      local_bc = *pfVar6;
      local_b8 = pfVar6[1];
      local_b4 = pfVar6[2];
      pfVar6 = (float *)FUN_00422020(local_fc,(uint *)&local_bc);
      local_cc = *pfVar6;
      local_c8 = pfVar6[1];
      local_c4 = pfVar6[2];
      local_198 = local_1c;
      if (local_2d != '\0') {
        local_198 = local_40;
      }
      local_198 = -local_198;
      local_c0 = local_198;
      if (((local_8 & 1) != 0) && (local_198 <= 0.0)) {
        local_34 = local_34 + local_198;
      }
      if ((local_8 & 2) != 0) {
        local_3c = local_3c + local_cc;
      }
      if ((local_8 & 4) != 0) {
        local_38 = local_38 + local_c8;
      }
      if ((local_8 & 8) != 0) {
        local_34 = local_34 + local_c4;
      }
      if ((local_8 & 0x10) != 0) {
        local_3c = local_cc;
        local_38 = local_c8;
        local_34 = local_c4;
      }
    }
    *param_1 = local_3c;
    param_1[1] = local_38;
    param_1[2] = local_34;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return param_1;
}
#undef local_198
#undef local_188
#undef local_17c
#undef local_174
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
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
#undef local_8d
#undef local_8c
#undef local_85
#undef local_84
#undef local_7d
#undef local_7c
#undef local_75
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef local_49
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
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(float *)GIMG(0x15d4038))
#define DAT_015d403c (*(float *)GIMG(0x15d403c))

// FUN_0046c900 @ 0x0046c900 (SporeApp(V2).c:52128) [ci_lift, frame, vcall_this]
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(undefined4 *)GIMG(0x15d4038))
#define DAT_015d403c (*(undefined4 *)GIMG(0x15d403c))
void FUN_0046c900_ghidra(int param_1, short *param_2, undefined4 *param_3, int param_4, int param_5_)
{
  GHIDRA_FRAME(0x480);
  char param_5 = (char)param_5_;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
#define local_480 GHIDRA_FVAR(uint, 0x480)
#define local_118 GHIDRA_FVAR(short *, 0x118)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [4], 0xf0)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FARR(float, [3], 0xd4)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FARR(float, [4], 0xc4)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(short *, 0x78)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(short *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  FUN_0042e610(&local_20,0x100);
  local_10 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  local_24 = *(int *)(param_1 + 0xc0);
  local_c = param_3;
  *param_3 = 5;
  for (local_118 = param_2; *local_118 != 0; local_118 = local_118 + 1) {
  }
  FUN_00423650(param_3 + 1,param_2,param_2 + ((int)local_118 - (int)param_2 >> 1));
  FUN_00475da0(local_c + 10,(void *)local_c[10],(undefined4 *)local_c[0xb]);
  if (local_c[0x10] == 0) {
    piVar2 = (int *)FUN_00401010();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    piVar2 = local_c + 0x10;
    if (puVar3 != (undefined4 *)*piVar2) {
      piVar1 = (int *)*piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
      *piVar2 = (int)puVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined1 *)(local_c + 8) = 0;
  local_c[9] = 0;
  local_28 = 0xffffffff;
  if ((0 < (int)local_8) && (*(short *)(local_10 + 4) != -1)) {
    local_28 = (uint)*(short *)(local_10 + 4);
    if ((local_28 < local_8) && (*(char *)(local_10 + 0xb + local_28 * 0x8c) == '\x04')) {
      local_c[9] = local_28;
    }
    else {
      local_28 = 0xffffffff;
    }
  }
  if (param_4 != 0) {
    local_2c = *(int *)(param_4 + 0x38);
    local_c[9] = **(undefined4 **)(local_2c * 0x48 + *(int *)(param_4 + 0x10) + 0xc);
    local_30 = 0;
    iVar7 = local_2c * 0x48 + *(int *)(param_4 + 0x10);
    local_34 = *(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0xc) >> 2;
    for (; local_30 < local_34; local_30 = local_30 + 1) {
      local_38 = *(int *)(*(int *)(local_2c * 0x48 + *(int *)(param_4 + 0x10) + 0xc) + local_30 * 4)
      ;
      if ((local_38 < (int)local_8) &&
         ((*(uint *)(*(int *)(local_24 + local_38 * 4) + 0xdc8) & 0x80) != 0)) {
        local_c[9] = local_38;
        break;
      }
    }
  }
  FUN_00473370(local_c + 10,local_8);
  for (local_3c = 0; (int)local_3c < (int)local_8; local_3c = local_3c + 1) {
    local_7c = (undefined4 *)(local_3c * 0x29c + local_c[10]);
    *local_7c = 5;
    local_5c = local_3c;
    if (local_28 != 0xffffffff) {
      if (local_3c == 0) {
        local_5c = local_28;
        *(undefined1 *)(local_c + 8) = 1;
      }
      else if ((int)local_3c <= (int)local_28) {
        local_5c = local_3c - 1;
      }
    }
    local_90 = *(void **)(local_24 + local_5c * 4);
    local_4c = (short *)(local_5c * 0x8c + *(int *)(*(int *)(param_1 + 8) + 0x98));
    local_78 = (short *)&_Src_01667bac;
    local_74 = &_Src_01667bac;
    local_70 = &DAT_01667bae;
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *(int *)((int)local_90 + 0xc) + 8,&local_78);
    FUN_0092cb90(local_7c + 1,local_78,0x50);
    local_7c[0x34] = *(undefined4 *)((int)local_90 + 0x1c);
    local_7c[0x33] = *(undefined4 *)((int)local_90 + 0x20);
    local_7c[0x35] = (int)*local_4c;
    local_7c[0x36] = (int)local_4c[2];
    if ((local_4c[4] & 0x1000U) == 0) {
      local_7c[0x37] = (int)local_4c[3];
    }
    else {
      local_7c[0x37] = 0xffffffff;
    }
    if ((char)local_4c[5] == '\0') {
      local_480 = 0xffffffff;
    }
    else {
      local_480 = (uint)*(byte *)(local_4c + 5);
    }
    local_7c[0x3b] = local_480;
    if (((*(uint *)((int)local_90 + 0xdc8) & 0x80) == 0) || (*(int *)((int)local_90 + 0x33c) == 0))
    {
      local_7c[0x38] = *(undefined4 *)((int)local_90 + 0x48);
      local_7c[0x39] = *(undefined4 *)((int)local_90 + 0x4c);
      local_7c[0x3a] = *(undefined4 *)((int)local_90 + 0x50);
    }
    else {
      local_c8 = 0.5;
      pfVar4 = FUN_0041dc10(local_c4,(float *)((int)local_90 + 0x48),
                            (float *)(*(int *)((int)local_90 + 0x33c) + 0x48));
      pfVar4 = FUN_0041de40(local_d4,&local_c8,pfVar4);
      local_7c[0x38] = *pfVar4;
      local_7c[0x39] = pfVar4[1];
      local_7c[0x3a] = pfVar4[2];
    }
    FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_b%d_n%d");
    local_7c[0x3c] = DAT_015d4034;
    local_7c[0x3d] = DAT_015d4038;
    local_7c[0x3e] = DAT_015d403c;
    local_7c[0x3f] = *(undefined4 *)(local_4c + 0x30);
    local_7c[0x40] = *(undefined4 *)(local_4c + 0x32);
    local_7c[0x41] = *(undefined4 *)(local_4c + 0x34);
    if (param_4 != 0) {
      if (local_7c[0x3b] == -1) {
        FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_bone_%d");
        puVar3 = (undefined4 *)(*(int *)(param_4 + 0x24) + 0x38 + local_5c * 0x54);
        local_7c[0x3c] = *puVar3;
        local_7c[0x3d] = puVar3[1];
        local_7c[0x3e] = puVar3[2];
      }
      else {
        local_94 = (int)local_4c[1];
        local_9c = *(int *)(*(int *)(param_4 + 0x10) + 0x44 + local_94 * 0x48);
        local_98 = local_9c * 0xd8 + *(int *)(param_4 + 0x54);
        switch(*(undefined4 *)(local_98 + 0xc)) {
        case 0: ;
          FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_rootnode_%d");
          break;
        case 1: ;
          if (*(char *)(*(int *)(param_4 + 0x24) + 0x44 + *(int *)(local_98 + 8) * 0x54) == '\0') {
            FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_bone_%d");
          }
          else {
            FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_connbone_%d");
          }
          break;
        case 2: ;
          FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_fakenode_%d");
          break;
        case 3: ;
          FUN_009384e0((int)(local_7c + 0x29),0x28,"joint_eenode_%d");
        }
        pfVar4 = FUN_0041db10(local_e0,(float *)(local_94 * 0x48 + *(int *)(param_4 + 0x10)),
                              (float *)((int)local_90 + 0x48));
        local_a8 = *pfVar4;
        local_a4 = pfVar4[1];
        local_a0 = pfVar4[2];
        local_7c[0x3c] = local_a8;
        local_7c[0x3d] = local_a4;
        local_7c[0x3e] = local_a0;
      }
    }
    local_48 = *(undefined4 *)((int)local_90 + 0x48);
    local_44 = *(undefined4 *)((int)local_90 + 0x4c);
    local_40 = *(undefined4 *)((int)local_90 + 0x50);
    local_7c[0x42] = local_48;
    local_7c[0x43] = local_44;
    local_7c[0x44] = local_40;
    pfVar4 = FUN_0046d660(local_f0,(float *)((int)local_90 + 0x60));
    local_8c = *pfVar4;
    local_88 = pfVar4[1];
    local_84 = pfVar4[2];
    local_80 = pfVar4[3];
    local_7c[0x45] = local_8c;
    local_7c[0x46] = local_88;
    local_7c[0x47] = local_84;
    local_7c[0x48] = local_80;
    pfVar4 = FUN_0041dca0(local_fc,(float *)(local_4c + 10),(float *)(local_4c + 0x16));
    local_58 = *pfVar4;
    local_54 = pfVar4[1];
    local_50 = pfVar4[2];
    pfVar4 = FUN_0041dca0(local_108,(float *)(local_4c + 0x10),(float *)(local_4c + 0x16));
    local_68 = *pfVar4;
    local_64 = pfVar4[1];
    local_60 = pfVar4[2];
    local_7c[0x49] = local_58;
    local_7c[0x4a] = local_54;
    local_7c[0x4b] = local_50;
    local_7c[0x4c] = local_68;
    local_7c[0x4d] = local_64;
    local_7c[0x4e] = local_60;
    local_7c[0x4f] = *(undefined4 *)(local_4c + 0x16);
    local_7c[0x50] = *(undefined4 *)(local_4c + 0x36);
    local_7c[0x54] = (*(int *)((int)local_90 + 0xc10) - *(int *)((int)local_90 + 0xc0c)) / 0x14;
    for (local_ac = 0; local_ac < (int)local_7c[0x54]; local_ac = local_ac + 1) {
      puVar5 = FUN_00461520(*(undefined **)(local_ac * 0x14 + *(int *)((int)local_90 + 0xc0c)));
      local_7c[local_ac * 2 + 0x56] = puVar5;
      local_7c[local_ac * 2 + 0x57] =
           *(undefined4 *)(*(int *)((int)local_90 + 0xc0c) + 0xc + local_ac * 0x14);
    }
    local_7c[0x55] = 0;
    if ((param_5 == '\0') && (local_7c[0x3b] != -1)) {
      iVar7 = FUN_0043c040((int)local_90);
      local_7c[0x55] = iVar7;
      for (local_b0 = 0; local_b0 < (int)local_7c[0x55]; local_b0 = local_b0 + 1) {
        local_b4 = FUN_0043c270(local_90,local_b0);
        if (local_b4 != 0) {
          local_7c[local_b0 * 2 + 0x96] = *(undefined4 *)(local_b4 + 0x8c);
          local_7c[local_b0 * 2 + 0x97] = *(undefined4 *)(local_b4 + 0x180);
        }
      }
      iVar7 = *(int *)((int)local_90 + 0x10);
      piVar2 = local_7c + 0xa6;
      if (iVar7 != *piVar2) {
        puVar3 = (undefined4 *)*piVar2;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0x40) = *(int *)(iVar7 + 0x40) + 1;
        }
        *piVar2 = iVar7;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_0040f360(puVar3);
        }
      }
    }
    uVar6 = Summ_GetResource(local_90,-0x226b049b);
    local_7c[0x51] = uVar6;
    uVar6 = Summ_GetResource(local_90,0xe40c402);
    local_7c[0x52] = uVar6;
    uVar6 = Summ_GetResource(local_90,0x2dc2a89d);
    local_7c[0x53] = uVar6;
    FUN_004237d0((int *)&local_78);
  }
  FUN_004237d0((int *)&local_20);
  return;
}
#undef local_480
#undef local_118
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e0
#undef local_d4
#undef local_c8
#undef local_c4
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
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d4038
#undef DAT_015d403c
#define DAT_015d4038 (*(float *)GIMG(0x15d4038))
#define DAT_015d403c (*(float *)GIMG(0x15d403c))

// FUN_0046d660 @ 0x0046d660 (SporeApp(V2).c:52424) [frame]
float * FUN_0046d660(float *param_1, float *param_2)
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
      FUN_0046bfd0(local_14,local_18);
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

// FUN_0046de70 @ 0x0046de70 (SporeApp(V2).c:52680) [frame]
uint FUN_0046de70(int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  uint uVar1;
  int iVar2;
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(byte *, 0x5c)
#define local_58 GHIDRA_FVAR(short, 0x58)
#define local_56 GHIDRA_FVAR(short, 0x56)
#define local_54 GHIDRA_FVAR(short, 0x54)
#define local_52 GHIDRA_FVAR(short, 0x52)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  uVar1 = param_1;
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (uVar1 = (*(int *)(*(int *)(param_1 + 0x34) + 0xc) - *(int *)(*(int *)(param_1 + 0x34) + 8)) /
              0xc, (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0x14 == uVar1)) {
    local_20 = 0;
    local_24 = 0;
    local_30 = 0;
    local_2c = *(int *)(*(int *)(param_1 + 0x34) + 0xe8) - *(int *)(*(int *)(param_1 + 0x34) + 0xe4)
               >> 2;
    for (; local_30 < local_2c; local_30 = local_30 + 1) {
      local_34 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xe4) + local_30 * 4);
      local_20 = (*(int *)(local_34 + 0x84) - *(int *)(local_34 + 0x80)) / 0xc + local_20;
      local_24 = (*(int *)(local_34 + 0x70) - *(int *)(local_34 + 0x6c) >> 2) + local_24;
    }
    FUN_004e0880((void *)(param_2 + 0xc),local_24);
    FUN_00473890((void *)(param_2 + 0x20),local_20);
    FUN_00473890((void *)(param_2 + 0x34),local_20);
    FUN_00473e40((void *)(param_2 + 0x5c),local_20);
    FUN_00473890((void *)(param_2 + 0x48),local_20);
    FUN_00474170((void *)(param_2 + 0x70),local_20);
    FUN_004744d0((void *)(param_2 + 0x84),local_20);
    local_14 = *(int *)(*(int *)(param_1 + 0x34) + 8);
    local_1c = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    local_c = *(int *)(*(int *)(param_1 + 0x34) + 0x30);
    local_18 = *(int *)(*(int *)(param_1 + 0x34) + 0x44);
    local_10 = *(int *)(param_1 + 0x7c);
    local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) /
              0x8c;
    local_28 = *(int *)(*(int *)(param_1 + 8) + 0x98);
    local_3c = 0;
    local_38 = *(int *)(*(int *)(param_1 + 0x34) + 0xe8) - *(int *)(*(int *)(param_1 + 0x34) + 0xe4)
               >> 2;
    for (; local_3c < local_38; local_3c = local_3c + 1) {
      local_40 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xe4) + local_3c * 4);
      local_44 = *(int **)(local_40 + 0x80);
      local_48 = *(int **)(local_40 + 0x6c);
      local_4c = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x20)) / 0xc;
      for (local_50 = (*(int *)(local_40 + 0x84) - *(int *)(local_40 + 0x80)) / 0xc; 0 < local_50;
          local_50 = local_50 + -1) {
        FUN_004739d0((void *)(param_2 + 0x20),(undefined4 *)(*local_44 * 0xc + local_14));
        FUN_004739d0((void *)(param_2 + 0x34),(undefined4 *)(local_44[1] * 0xc + local_1c));
        FUN_00473f30((void *)(param_2 + 0x5c),(undefined4 *)(local_c + local_44[2] * 8));
        FUN_004739d0((void *)(param_2 + 0x48),(undefined4 *)(local_44[2] * 0x18 + local_18));
        local_5c = (byte *)(*local_44 * 0x14 + local_10);
        local_58 = (ushort)*local_5c * 3;
        local_56 = (ushort)local_5c[1] * 3;
        local_54 = (ushort)local_5c[2] * 3;
        local_52 = (ushort)local_5c[3] * 3;
        FUN_00474260((void *)(param_2 + 0x70),(undefined4 *)&local_58);
        FUN_00474600((void *)(param_2 + 0x84),(undefined4 *)(local_5c + 4));
        local_44 = local_44 + 3;
      }
      for (local_60 = *(int *)(local_40 + 0x70) - *(int *)(local_40 + 0x6c) >> 2; 0 < local_60;
          local_60 = local_60 + -1) {
        local_68 = *local_48 + local_4c;
        push_back_0173a0((void *)(param_2 + 0xc),&local_68);
        local_48 = local_48 + 1;
      }
    }
    iVar2 = FUN_004cd3c0((void *)(param_2 + 0x98),local_8);
    local_64 = 0;
    while (local_64 < (int)local_8) {
      if (*(char *)(local_28 + 0xb + local_64 * 0x8c) == '\x05') {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 1;
      }
      else if ((*(char *)(local_28 + 0xb + local_64 * 0x8c) == '\x03') &&
              ((*(ushort *)(local_28 + 8 + local_64 * 0x8c) & 1) != 0)) {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 2;
      }
      else if ((*(char *)(local_28 + 0xb + local_64 * 0x8c) == '\x03') &&
              ((*(ushort *)(local_28 + 8 + local_64 * 0x8c) & 1) == 0)) {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 3;
      }
      else if (*(char *)(local_28 + 0xb + local_64 * 0x8c) == '\x04') {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 3;
      }
      else if ((*(ushort *)(local_28 + 8 + local_64 * 0x8c) & 8) == 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 4;
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 0x98) + local_64 * 4) = 5;
      }
      iVar2 = local_64 + 1;
      local_64 = iVar2;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_56
#undef local_54
#undef local_52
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

// FUN_0046e450 @ 0x0046e450 (SporeApp(V2).c:52805) [ci_lift, frame, regvars, vcall_this]
void FUN_0046e450_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_stack_ffffff94;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  FUN_00472f50(local_18,0,"%ls.blocks");
  local_8 = fopen(local_18[0],"w");
  fprintf(local_8,"version %d\n");
  fprintf(local_8,"name \"%S\"\n");
  fprintf(local_8,"isPlant %d\n");
  fprintf(local_8,"cal3DRootBlockIndex %d\n");
  fprintf(local_8,"numBlocks %d\n\n");
  local_1c = 0;
  local_20 = (*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)) / 0x29c;
  for (; local_1c < local_20; local_1c = local_1c + 1) {
    local_24 = local_1c * 0x29c + *(int *)(param_2 + 0x28);
    fprintf(local_8,"block %d\n");
    fprintf(local_8,"\tversion %d\n");
    fprintf(local_8,"\tname %S\n");
    fprintf(local_8,"\tinstanceId %d\n");
    fprintf(local_8,"\tparentIndex %d\n");
    fprintf(local_8,"\tsymmetricIndex %d\n");
    fprintf(local_8,"\tjointPosition %f %f %f\n",(double)*(float *)(local_24 + 0xe0),
            (double)*(float *)(local_24 + 0xe4),(double)*(float *)(local_24 + 0xe8));
    fprintf(local_8,"\tsubmeshIndex %d\n");
    local_25 = 0;
    local_2c = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar2 = local_2c;
    if (local_2c != (int *)0x0) {
      local_2c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if (cVar3 != '\0') {
      local_30 = 0;
      uVar5 = FUN_006a12a0(local_2c,0xf48eb09,&local_30,piVar4,in_stack_ffffff94);
      if (((uVar5 & 0xff) != 0) && (local_30 == *(int *)(local_24 + 0xd0))) {
        local_25 = 1;
      }
    }
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))((void *)(local_2c));
    }
    fprintf(local_8,"\tleftHanded %d\n");
    fprintf(local_8,"\tcal3DBoneName %s\n");
    fprintf(local_8,"\tcal3DOrigin %f %f %f\n",(double)*(float *)(local_24 + 0xf0),
            (double)*(float *)(local_24 + 0xf4),(double)*(float *)(local_24 + 0xf8));
    fprintf(local_8,"\teffectsOrigin %f %f %f\n",(double)*(float *)(local_24 + 0xfc),
            (double)*(float *)(local_24 + 0x100),(double)*(float *)(local_24 + 0x104));
    fprintf(local_8,"\tposition %f %f %f\n",(double)*(float *)(local_24 + 0x108),
            (double)*(float *)(local_24 + 0x10c),(double)*(float *)(local_24 + 0x110));
    fprintf(local_8,"\torientation %f %f %f %f\n",(double)*(float *)(local_24 + 0x114),
            (double)*(float *)(local_24 + 0x118),(double)*(float *)(local_24 + 0x11c),
            (double)*(float *)(local_24 + 0x120));
    fprintf(local_8,"\tbBoxMin %f %f %f\n",(double)*(float *)(local_24 + 0x124),
            (double)*(float *)(local_24 + 0x128),(double)*(float *)(local_24 + 300));
    fprintf(local_8,"\tbBoxMax %f %f %f\n",(double)*(float *)(local_24 + 0x130),
            (double)*(float *)(local_24 + 0x134),(double)*(float *)(local_24 + 0x138));
    fprintf(local_8,"\tscale %f\n",(double)*(float *)(local_24 + 0x13c));
    fprintf(local_8,"\tsoundIDFoot 0x%8.8x\n");
    fprintf(local_8,"\tsoundIDMouth 0x%8.8x\n");
    fprintf(local_8,"\tsoundIDWeapon 0x%8.8x\n");
    local_38 = 0;
    iVar1 = *(int *)(local_24 + 0x150);
    for (; local_38 < iVar1; local_38 = local_38 + 1) {
      fprintf(local_8,"\tcap %s %d\n",*(undefined4 *)(local_24 + 0x158 + local_38 * 8));
    }
    local_44 = 0;
    iVar1 = *(int *)(local_24 + 0x154);
    for (; local_44 < iVar1; local_44 = local_44 + 1) {
      fprintf(local_8,"\tdeformChannel 0x%8.8x %f\n");
    }
    fprintf(local_8,"end\n\n");
  }
  fclose(local_8);
  FUN_00530670((int *)local_18);
  return;
}
#undef local_44
#undef local_38
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_0046eae0 @ 0x0046eae0 (SporeApp(V2).c:52902) [ci_lift, frame, unnamed_call, vcall_this]
void FUN_0046eae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x268);
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
  int iVar4;
#define local_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define local_154 GHIDRA_FARR(undefined1, [20], 0x154)
#define local_140 GHIDRA_FVAR(undefined2, 0x140)
#define local_13e GHIDRA_FVAR(undefined2, 0x13e)
#define local_13c GHIDRA_FVAR(undefined2, 0x13c)
#define local_13a GHIDRA_FVAR(undefined2, 0x13a)
#define local_138 GHIDRA_FARR(undefined1, [12], 0x138)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FARR(undefined1, [12], 0x128)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined2, 0x110)
#define local_10e GHIDRA_FVAR(undefined2, 0x10e)
#define local_10c GHIDRA_FVAR(int *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FARR(undefined1, [12], 0xf8)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined2, 0xe0)
#define local_de GHIDRA_FVAR(undefined2, 0xde)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FARR(undefined1, [12], 0xc8)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FARR(int, [5], 0xa8)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FARR(undefined4, [35], 0x90)
  
  local_94 = 0;
  piVar1 = FUN_0041d900(&local_94);
  iVar4 = param_1;
  FUN_00401080();
  FUN_00525360(iVar4,piVar1);
  uStack_268 = 0x46eb2f;
  local_b8 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,&DAT_013ebc58,0);
  if (local_b8 == (undefined4 *)0x0) {
    local_170 = (undefined4 *)0x0;
  }
  else {
    local_170 = FUN_0040d160(local_b8);
  }
  local_b4 = local_170;
  if (local_170 != (undefined4 *)0x0) {
    LOCK();
    local_170[1] = local_170[1] + 1;
    UNLOCK();
  }
  puVar2 = FUN_0046f1b0(local_90);
  FUN_004754e0(local_170 + 7,puVar2);
  FUN_0041f940((int)local_90);
  local_ac = local_b4[8] + -0x8c;
  FUN_00475260(local_b4 + 2,2);
  local_e4 = *(undefined4 *)(local_94 + 8);
  local_e8 = (*(int *)(local_94 + 0xc) - *(int *)(local_94 + 8)) / 0xc;
  local_e0 = 0xc;
  local_de = 0xc;
  FUN_0041cc20(&local_dc,0);
  local_d8 = 1;
  local_d4 = 0;
  local_d0 = 3;
  local_cc = 0;
  FUN_00401b80(local_c8,&local_e8);
  FUN_00424f10((void *)local_b4[2],&local_d8);
  if (local_bc != (int *)0x0) {
    (**(code **)(*local_bc + 4))((void *)(local_bc));
  }
  if (local_dc != (int *)0x0) {
    (**(code **)(*local_dc + 4))((void *)(local_dc));
  }
  local_114 = *(undefined4 *)(local_94 + 0x30);
  local_118 = *(int *)(local_94 + 0x34) - *(int *)(local_94 + 0x30) >> 3;
  local_110 = 8;
  local_10e = 8;
  FUN_0041cc20(&local_10c,0);
  local_108 = 8;
  local_104 = 0;
  local_100 = 2;
  local_fc = 2;
  FUN_00401b80(local_f8,&local_118);
  FUN_00424f10((void *)(local_b4[2] + 0x20),&local_108);
  if (local_ec != (int *)0x0) {
    (**(code **)(*local_ec + 4))((void *)(local_ec));
  }
  if (local_10c != (int *)0x0) {
    (**(code **)(*local_10c + 4))((void *)(local_10c));
  }
  local_b0 = *(int *)(local_94 + 0x5c) - *(int *)(local_94 + 0x58) >> 2;
  *(int *)(local_ac + 0x10) = (*(int *)(local_94 + 0xc) - *(int *)(local_94 + 8)) / 0xc;
  FUN_004751a0((void *)(local_ac + 0x44),2);
  this = *(void **)(local_ac + 0x44);
  puVar2 = FUN_0046f140(local_128,local_b0,*(undefined4 *)(local_94 + 0x58),0);
  FUN_004694e0(this,puVar2);
  if (local_11c != (int *)0x0) {
    (**(code **)(*local_11c + 4))((void *)(local_11c));
  }
  iVar4 = *(int *)(local_ac + 0x44);
  puVar2 = FUN_0046f140(local_138,local_b0,*(undefined4 *)(local_94 + 0x80),0);
  FUN_004694e0((void *)(iVar4 + 0x10),puVar2);
  if (local_12c != (int *)0x0) {
    (**(code **)(*local_12c + 4))((void *)(local_12c));
  }
  local_13c = 0;
  local_13a = 0;
  FUN_00475130((void *)(local_ac + 0x14),(undefined4 *)&local_13c);
  local_140 = 1;
  local_13e = 1;
  FUN_00475130((void *)(local_ac + 0x14),(undefined4 *)&local_140);
  puVar2 = local_b4;
  puVar3 = ghidra_unnamed_call(local_154,4,0,0,local_b0,0);
  FUN_004227f0(puVar2 + 0xc,puVar3);
  FUN_00540470(local_a8);
  FUN_0041ef20(local_a8,(int *)&local_b4);
  FUN_0046f260(*(undefined4 **)(param_1 + 0xfc));
  FUN_0041eae0(&uStack_268,local_a8);
  FUN_0046f2a0();
  FUN_0041eb80(local_a8);
  FUN_00472520((int *)&local_b4);
  FUN_00472540(&local_94);
  return;
}
#undef uStack_268
#undef local_170
#undef local_154
#undef local_140
#undef local_13e
#undef local_13c
#undef local_13a
#undef local_138
#undef local_12c
#undef local_128
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10e
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_de
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_94
#undef local_90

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

// FUN_0046f1b0 @ 0x0046f1b0 (SporeApp(V2).c:53065)
undefined4 * FUN_0046f1b0(undefined4 *param_1)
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

// FUN_0046f2a0 @ 0x0046f2a0 (SporeApp(V2).c:53112) [ci_lift, frame, regvars, reloc_const, stackref]
undefined4 FUN_0046f2a0_ghidra(void)
{
  GHIDRA_FRAME(0x1c0);
  undefined4 stack0x00000004;
  undefined4 stack0xfffffe10;
  undefined4 stack0xfffffe14;
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  void *in_stack_00000018;
  FILE *pFVar5;
  int in_stack_fffffe14;
  int in_stack_fffffe18;
#define local_1c0 GHIDRA_FVAR(char *, 0x1c0)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define local_180 GHIDRA_FVAR(uint, 0x180)
#define local_117 GHIDRA_FVAR(undefined1, 0x117)
#define local_116 GHIDRA_FVAR(undefined1, 0x116)
#define local_115 GHIDRA_FVAR(undefined1, 0x115)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_107 GHIDRA_FVAR(undefined1, 0x107)
#define local_106 GHIDRA_FVAR(undefined1, 0x106)
#define local_105 GHIDRA_FVAR(undefined1, 0x105)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(FILE *, 0xf8)
#define local_f1 GHIDRA_FVAR(undefined1, 0xf1)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FARR(uint, [3], 0xe8)
#define local_dc GHIDRA_FVAR(char *, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_80 GHIDRA_FVAR(char *, 0x80)
#define local_7c GHIDRA_FVAR(char *, 0x7c)
#define local_75 GHIDRA_FVAR(undefined1, 0x75)
#define local_74 GHIDRA_FVAR(FILE *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(char *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
  
  local_7c = "Spore Baked Texture";
  local_1c0 = "Spore Baked Texture";
  pcVar1 = local_1c0;
  do {
    local_1c0 = pcVar1;
    pcVar1 = local_1c0 + 1;
  } while (*local_1c0 != '\0');
  local_80 = local_1c0 + -((int)GIMG(0x13ef068));
  local_75 = 0x1e;
  local_70 = 0;
  FUN_0041cfe0((int *)&local_5c);
  FUN_0041cfe0((int *)&local_d8);
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bad;
  FUN_00472fe0(&local_6c,&DAT_013ef064);
  local_74 = fopen(local_6c,(char *)&_Mode_013ef060);
  if (local_74 != (FILE *)0x0) {
    FUN_0041eae0(&stack0xfffffe14,(int *)&stack0x00000004);
    pFVar5 = local_74;
    FUN_0046f8a0(local_74,in_stack_fffffe14,in_stack_fffffe18);
    if (in_stack_00000018 != (void *)0x0) {
      local_ec = (uint)*(ushort *)((int)in_stack_00000018 + 0xe);
      local_e8[0] = (uint)*(ushort *)((int)in_stack_00000018 + 0xc);
      local_f1 = 1;
      local_e8[1] = 1;
      local_dc = local_80 + local_e8[0] * 3 * local_ec + 0x17;
      fwrite(&local_75,1,1,local_74);
      fwrite(&local_dc,1,4,local_74);
      fwrite(local_e8 + 1,1,4,local_74);
      fwrite(&local_80,1,4,local_74);
      fwrite(local_7c,(size_t)local_80,1,local_74);
      fwrite(local_e8,1,4,local_74);
      fwrite(&local_ec,1,4,local_74);
      fwrite(&local_f1,1,1,local_74);
      fwrite(&local_f1,1,1,local_74);
      iVar3 = local_e8[0] * local_ec * (uint)*(byte *)((int)in_stack_00000018 + 0x10);
      local_e8[2] = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
      local_f0 = (undefined4 *)DoAllocateBuckets_e68c90(local_e8[2],"Editor",0);
      if (local_f0 != (undefined4 *)0x0) {
        bVar2 = FUN_011f0440(in_stack_00000018,local_f0,local_e8[2],0);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          local_f8 = fopen("sporelicious.raw",(char *)&_Mode_013ef060);
          if (local_f8 != (FILE *)0x0) {
            for (local_fc = 0; local_fc < (int)local_ec; local_fc = local_fc + 1) {
              for (local_100 = 0; local_100 < (int)local_e8[0]; local_100 = local_100 + 1) {
                local_104 = local_f0 + local_fc * local_e8[0] + local_100;
                local_106 = *(undefined1 *)local_104;
                local_105 = *(undefined1 *)((int)local_104 + 1);
                local_107 = *(undefined1 *)((int)local_104 + 2);
                fwrite(&local_107,1,1,local_f8);
                fwrite(&local_105,1,1,local_f8);
                fwrite(&local_106,1,1,local_f8);
              }
            }
            fclose(local_f8);
          }
          for (local_10c = 0; local_10c < (int)local_ec; local_10c = local_10c + 1) {
            for (local_110 = 0; local_110 < (int)local_e8[0]; local_110 = local_110 + 1) {
              local_114 = local_f0 + local_10c * local_e8[0] + local_110;
              local_116 = *(undefined1 *)local_114;
              local_115 = *(undefined1 *)((int)local_114 + 1);
              local_117 = *(undefined1 *)((int)local_114 + 2);
              fwrite(&local_117,1,1,local_74);
              fwrite(&local_115,1,1,local_74);
              fwrite(&local_116,1,1,local_74);
            }
          }
        }
      }
      if (local_f0 != (undefined4 *)0x0) {
        FUN_00f47380((int)local_f0);
      }
    }
    FUN_0041eae0(&stack0xfffffe10,(int *)&stack0x00000004);
    FUN_0046ff00(local_74,(int)pFVar5,in_stack_fffffe14);
  }
  FUN_00530670((int *)&local_6c);
  for (local_180 = local_d8; local_180 < local_d4; local_180 = local_180 + 4) {
  }
  FUN_004c0b80((int *)&local_d8);
  for (local_190 = local_5c; local_190 < local_58; local_190 = local_190 + 4) {
  }
  FUN_004c0b80((int *)&local_5c);
  uVar4 = FUN_0041eb80((int *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_1c0
#undef local_190
#undef local_180
#undef local_117
#undef local_116
#undef local_115
#undef local_114
#undef local_110
#undef local_10c
#undef local_107
#undef local_106
#undef local_105
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f1
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_80
#undef local_7c
#undef local_75
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58

// FUN_0046f8a0 @ 0x0046f8a0 (SporeApp(V2).c:53250) [ci_lift, frame, regvars, reloc_const]
void FUN_0046f8a0_ghidra(FILE *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x128);
  short sVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int *in_stack_0000001c;
  void *in_stack_00000020;
  void *in_stack_00000024;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define local_10c GHIDRA_FVAR(char *, 0x10c)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_64 GHIDRA_FARR(int, [2], 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [3], 0x38)
#define local_2b GHIDRA_FVAR(undefined1, 0x2b)
#define local_2a GHIDRA_FVAR(undefined1, 0x2a)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_38[1] = 1;
  local_38[2] = 8;
  local_48[1] = 3;
  local_48[2] = 2;
  local_18 = 0;
  local_14 = 0;
  local_39 = 0xaa;
  local_2a = 1;
  local_28 = "Created by Spore Editor";
  local_d = 2;
  local_1d = 2;
  local_5 = 0x3c;
  local_2b = 10;
  local_24 = 0x3f800000;
  local_29 = 0;
  local_3a = 0xff;
  local_1c = 0xffffffff;
  local_10c = "Created by Spore Editor";
  pcVar3 = local_10c;
  do {
    local_10c = pcVar3;
    pcVar3 = local_10c + 1;
  } while (*local_10c != '\0');
  local_c = local_10c + -((int)GIMG(0x13ef07c));
  fwrite(&local_39,1,1,param_1);
  fwrite(&local_2a,1,1,param_1);
  fwrite(&local_c,1,4,param_1);
  fwrite(local_28,(size_t)local_c,1,param_1);
  fwrite(&local_d,1,1,param_1);
  fwrite(&local_1d,1,1,param_1);
  fwrite(&local_5,1,1,param_1);
  local_48[0] = 9;
  fwrite(local_48,1,4,param_1);
  fwrite(&local_24,1,4,param_1);
  local_38[0] = 0;
  local_50 = param_3 - param_2 >> 2;
  for (local_4c = 0; local_4c < local_50; local_4c = local_4c + 1) {
    local_54 = *(int *)(param_2 + local_4c * 4);
    FUN_00733ed0(local_54);
    FUN_00735470(local_54,'\x01');
    FUN_00422380(in_stack_00000020,local_38);
    piVar5 = (int *)FUN_0071de40(local_54,1,0,3,0xe);
    local_38[0] = local_38[0] + *piVar5;
    FUN_00422380(in_stack_00000024,in_stack_0000001c);
    local_5c = 0;
    local_58 = (*(int *)(local_54 + 0x20) - *(int *)(local_54 + 0x1c)) / 0x8c;
    for (; local_5c < local_58; local_5c = local_5c + 1) {
      bVar4 = FUN_0071e110(local_54,local_5c,2,(int)(local_38 + 1),(int)&local_18,
                           (int)(local_48 + 1),(int)local_64);
      if (bVar4) {
        sVar1 = *(short *)(*(int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x14) +
                          local_64[0] * 4);
        iVar6 = *(int *)(local_54 + 8);
        FUN_00526430((int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x44));
        FUN_00526430((int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 0x44));
        if (*(int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c) + 4) == 0) {
          local_124 = (int *)0x0;
        }
        else {
          local_124 = (int *)(local_5c * 0x8c + *(int *)(local_54 + 0x1c));
        }
        if (local_124 == (int *)0x0) {
          local_128 = *(int *)(iVar6 + 0x10 + sVar1 * 0x20);
        }
        else {
          local_128 = *local_124;
        }
        *in_stack_0000001c = local_128 / 3 + *in_stack_0000001c;
      }
    }
  }
  local_48[0] = local_38[0] * 0x13 + 5;
  fwrite(&local_2b,1,1,param_1);
  fwrite(local_48,1,4,param_1);
  iVar6 = param_3 - param_2;
  for (local_7c = 0; local_7c < iVar6 >> 2; local_7c = local_7c + 1) {
    piVar5 = (int *)FUN_0071de40(*(int *)(param_2 + local_7c * 4),1,0,3,0xe);
    local_90 = 0;
    iVar2 = *piVar5;
    for (; local_90 < iVar2; local_90 = local_90 + 1) {
      fwrite((void *)((uint)*(ushort *)((int)piVar5 + 10) * local_90 + piVar5[1]),1,0xc,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_29,1,1,param_1);
      fwrite(&local_1c,1,4,param_1);
    }
  }
  FUN_0041eb80(&param_2);
  return;
}
#undef local_128
#undef local_124
#undef local_10c
#undef local_90
#undef local_7c
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_3a
#undef local_39
#undef local_38
#undef local_2b
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_5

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
        fVar1 = FUN_00470f20(&local_34);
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
        fVar1 = FUN_00470f20(&local_58);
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

// FUN_00470f20 @ 0x00470f20 (SporeApp(V2).c:53744)
float10 FUN_00470f20(float *param_1)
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

// FUN_00471000 @ 0x00471000 (SporeApp(V2).c:53774) [ci_lift, frame, vcall_this]
void FUN_00471000_ghidra(int param_1, int param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x800);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  float10 fVar5;
  ulonglong uVar6;
  undefined4 uVar7;
#define local_7fc GHIDRA_FVAR(int *, 0x7fc)
#define local_7f8 GHIDRA_FVAR(int, 0x7f8)
#define local_7f0 GHIDRA_FVAR(uint, 0x7f0)
#define local_7ec GHIDRA_FVAR(float *, 0x7ec)
#define local_7d4 GHIDRA_FARR(undefined4 *, [3], 0x7d4)
#define local_7c8 GHIDRA_FVAR(int, 0x7c8)
#define local_7b4 GHIDRA_FVAR(int *, 0x7b4)
#define local_7b0 GHIDRA_FVAR(undefined4 *, 0x7b0)
#define local_7ac GHIDRA_FVAR(int *, 0x7ac)
#define local_77c GHIDRA_FVAR(float *, 0x77c)
#define local_778 GHIDRA_FARR(undefined1, [16], 0x778)
#define local_768 GHIDRA_FVAR(ushort, 0x768)
#define local_766 GHIDRA_FVAR(undefined2, 0x766)
#define local_764 GHIDRA_FARR(undefined1, [16], 0x764)
#define local_754 GHIDRA_FVAR(ushort, 0x754)
#define local_752 GHIDRA_FVAR(undefined2, 0x752)
#define local_750 GHIDRA_FARR(int, [2], 0x750)
#define local_748 GHIDRA_FARR(undefined1, [16], 0x748)
#define local_738 GHIDRA_FVAR(ushort, 0x738)
#define local_736 GHIDRA_FVAR(undefined2, 0x736)
#define local_734 GHIDRA_FARR(undefined1, [16], 0x734)
#define local_724 GHIDRA_FVAR(ushort, 0x724)
#define local_722 GHIDRA_FVAR(undefined2, 0x722)
#define local_720 GHIDRA_FARR(float, [3], 0x720)
#define local_714 GHIDRA_FARR(uint, [3], 0x714)
#define local_708 GHIDRA_FVAR(float, 0x708)
#define local_704 GHIDRA_FVAR(float, 0x704)
#define local_700 GHIDRA_FVAR(float, 0x700)
#define local_6fc GHIDRA_FARR(undefined1, [16], 0x6fc)
#define local_6ec GHIDRA_FVAR(ushort, 0x6ec)
#define local_6ea GHIDRA_FVAR(undefined2, 0x6ea)
#define local_6e8 GHIDRA_FVAR(int, 0x6e8)
#define local_6e4 GHIDRA_FVAR(int, 0x6e4)
#define local_6e0 GHIDRA_FVAR(int, 0x6e0)
#define local_6dc GHIDRA_FVAR(int, 0x6dc)
#define local_6d8 GHIDRA_FVAR(int, 0x6d8)
#define local_6d4 GHIDRA_FVAR(float, 0x6d4)
#define local_6d0 GHIDRA_FVAR(float, 0x6d0)
#define fStack_6cc GHIDRA_FVAR(float, 0x6cc)
#define local_6c8 GHIDRA_FVAR(int, 0x6c8)
#define local_6c1 GHIDRA_FVAR(char, 0x6c1)
#define local_6c0 GHIDRA_FVAR(undefined4, 0x6c0)
#define local_6bc GHIDRA_FVAR(undefined4, 0x6bc)
#define local_6b8 GHIDRA_FVAR(undefined4, 0x6b8)
#define local_6b4 GHIDRA_FVAR(int *, 0x6b4)
#define local_6b0 GHIDRA_FVAR(int, 0x6b0)
#define local_6ac GHIDRA_FVAR(int, 0x6ac)
#define local_6a8 GHIDRA_FVAR(int, 0x6a8)
#define local_6a4 GHIDRA_FVAR(int, 0x6a4)
#define local_6a0 GHIDRA_FVAR(int, 0x6a0)
#define local_69c GHIDRA_FVAR(float, 0x69c)
#define local_698 GHIDRA_FARR(uint, [3], 0x698)
#define local_68c GHIDRA_FARR(float, [2], 0x68c)
#define local_684 GHIDRA_FVAR(float, 0x684)
#define local_680 GHIDRA_FVAR(float *, 0x680)
#define local_67c GHIDRA_FVAR(float *, 0x67c)
#define local_628 GHIDRA_FVAR(float, 0x628)
#define local_624 GHIDRA_FVAR(int, 0x624)
#define local_620 GHIDRA_FVAR(uint, 0x620)
#define local_61c GHIDRA_FVAR(uint, 0x61c)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if ((param_2 != 0) && (param_5 != (int *)0x0)) {
    FUN_00409c00(local_698);
    for (local_6a4 = 0; local_6a4 < param_3; local_6a4 = local_6a4 + 1) {
      FUN_0043f050(local_698,(float *)(local_6a4 * 0x18 + param_2));
    }
    local_6ec = 0;
    local_6ea = 0;
    FUN_00478300(local_6fc,local_698);
    (**(code **)(*param_5 + 0x14))((void *)(param_5), 0xf9efba,local_6fc);
    if ((local_6ec & 4) != 0) {
      FUN_0093db80(local_6fc,'\0');
    }
    local_77c = (float *)FUN_00422020(local_714,local_698);
    local_708 = *local_77c;
    local_704 = local_77c[1];
    local_700 = local_77c[2];
    FUN_0041bfb0(local_720,&local_708,local_68c);
    fVar5 = FUN_0040ae50();
    local_69c = (float)fVar5;
    local_724 = 0;
    local_722 = 0;
    FUN_00428060(local_734,&local_69c);
    (**(code **)(*param_5 + 0x14))((void *)(param_5), 0xf9efb9,local_734);
    if ((local_724 & 4) != 0) {
      FUN_0093db80(local_734,'\0');
    }
    local_738 = 0;
    local_736 = 0;
    FUN_00428060(local_748,&local_684);
    uVar7 = 0x254cf97;
    (**(code **)(*param_5 + 0x14))((void *)(param_5), 0x254cf97,local_748);
    if ((local_738 & 4) != 0) {
      FUN_0093db80(local_748,'\0');
    }
    FUN_00540470(&local_620);
    FUN_0041da70((int *)&local_620);
    local_6a8 = 0;
    while ((local_6a8 < param_3 && (param_1 != 0))) {
      local_6ac = *(int *)(param_1 + local_6a8 * 8);
      uVar6 = __aullshr(0x20,*(uint *)(param_1 + 4 + local_6a8 * 8));
      local_6b0 = (int)uVar6;
      local_6b4 = (int *)0x0;
      if ((local_6ac != 0) && (local_6b0 != 0)) {
        piVar2 = (int *)PropertyManager();
        local_7ac = FUN_0041d870((int *)&local_6b4);
        cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_6ac,local_6b0,local_7ac);
        if (cVar1 != '\0') {
          local_6c1 = '\x01';
          local_6c0 = 0;
          local_6bc = 0;
          local_6b8 = 0;
          local_7b4 = local_6b4;
          if (((local_6b4 != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_6b4 + 0x24))((void *)(local_6b4), 0x4bf2278,&local_7b0), cVar1 != '\0')) &&
             (*(short *)((int)local_7b0 + 0x12) == 1)) {
            pcVar3 = (char *)FUN_0041e920(local_7b0);
            local_6c1 = *pcVar3;
          }
          if (local_6c1 != '\0') {
            FUN_0041e8b0(&local_620,(undefined4 *)(local_6a8 * 0x18 + param_2));
          }
        }
      }
      if (local_6b4 != (int *)0x0) {
        (**(code **)(*local_6b4 + 4))((void *)(local_6b4));
      }
      local_6a8 = local_6a8 + 1;
    }
    local_628 = 0.0;
    local_8 = 0.0;
    local_6a0 = 0;
    local_624 = 0;
    uVar4 = FUN_006a08b0(param_5,(int *)0x4c6df19,(int)&local_6a0,&local_624,uVar7);
    if ((uVar4 & 0xff) == 0) {
      local_628 = local_69c;
      local_8 = local_69c;
    }
    FUN_0041cfe0((int *)&local_680);
    for (local_6c8 = 0; local_6c8 < local_6a0; local_6c8 = local_6c8 + 1) {
      local_6d4 = *(float *)(local_624 + local_6c8 * 4) * local_684;
      local_7c8 = (int)(local_61c - local_620) / 0x18;
      FUN_00470bd0(&local_6d0,local_620,local_7c8,param_2,param_3,local_6d4);
      if (0.0 < local_6d0) {
        FUN_00475670(&local_680,&local_6d0);
      }
      local_8 = fStack_6cc;
    }
    if ((int)local_67c - (int)local_680 >> 3 != 0) {
      local_6d8 = 1;
      if (((param_5 != (int *)0x0) &&
          (cVar1 = (**(code **)(*param_5 + 0x24))((void *)(param_5), 0x52d8d4a,local_7d4), cVar1 != '\0')) &&
         (*(short *)((int)local_7d4[0] + 0x12) == 9)) {
        piVar2 = FUN_0041e990(local_7d4[0]);
        local_6d8 = *piVar2;
      }
      FUN_00478620(local_680,local_67c);
      local_628 = 0.0;
      local_6dc = 0;
      local_6e0 = (int)local_67c - (int)local_680 >> 3;
      local_6e4 = 0;
      local_7f8 = local_6e0;
      if (local_6d8 <= local_6e0) {
        local_7f8 = local_6d8;
      }
      local_6e8 = local_7f8;
      for (; local_6e4 < local_7f8; local_6e4 = local_6e4 + 1) {
        local_628 = local_628 + local_680[local_6e4 * 2];
        local_6dc = local_6dc + 1;
      }
      local_750[0] = 1;
      if (local_6dc < 1) {
        local_7fc = local_750;
      }
      else {
        local_7fc = &local_6dc;
      }
      local_628 = local_628 / (float)*local_7fc;
    }
    if (local_628 == 0.0) {
      local_628 = 0.3;
    }
    local_754 = 0;
    local_752 = 0;
    FUN_00428060(local_764,&local_628);
    (**(code **)(*param_5 + 0x14))((void *)(param_5), 0x254cf89,local_764);
    if ((local_754 & 4) != 0) {
      FUN_0093db80(local_764,'\0');
    }
    local_768 = 0;
    local_766 = 0;
    FUN_00428060(local_778,&local_8);
    (**(code **)(*param_5 + 0x14))((void *)(param_5), 0x254cf8f,local_778);
    if ((local_768 & 4) != 0) {
      FUN_0093db80(local_778,'\0');
    }
    for (local_7ec = local_680; local_7ec < local_67c; local_7ec = local_7ec + 2) {
    }
    FUN_00526a40((int *)&local_680);
    for (local_7f0 = local_620; local_7f0 < local_61c; local_7f0 = local_7f0 + 0x18) {
    }
    FUN_004fd940((int *)&local_620);
  }
  return;
}
#undef local_7fc
#undef local_7f8
#undef local_7f0
#undef local_7ec
#undef local_7d4
#undef local_7c8
#undef local_7b4
#undef local_7b0
#undef local_7ac
#undef local_77c
#undef local_778
#undef local_768
#undef local_766
#undef local_764
#undef local_754
#undef local_752
#undef local_750
#undef local_748
#undef local_738
#undef local_736
#undef local_734
#undef local_724
#undef local_722
#undef local_720
#undef local_714
#undef local_708
#undef local_704
#undef local_700
#undef local_6fc
#undef local_6ec
#undef local_6ea
#undef local_6e8
#undef local_6e4
#undef local_6e0
#undef local_6dc
#undef local_6d8
#undef local_6d4
#undef local_6d0
#undef fStack_6cc
#undef local_6c8
#undef local_6c1
#undef local_6c0
#undef local_6bc
#undef local_6b8
#undef local_6b4
#undef local_6b0
#undef local_6ac
#undef local_6a8
#undef local_6a4
#undef local_6a0
#undef local_69c
#undef local_698
#undef local_68c
#undef local_684
#undef local_680
#undef local_67c
#undef local_628
#undef local_624
#undef local_620
#undef local_61c
#undef local_8

// FUN_00471830 @ 0x00471830 (SporeApp(V2).c:53993) [frame]
void FUN_00471830(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8c0);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
#define local_8c0 GHIDRA_FVAR(uint, 0x8c0)
#define local_8b8 GHIDRA_FVAR(uint, 0x8b8)
#define local_8b4 GHIDRA_FVAR(undefined4, 0x8b4)
#define local_8ac GHIDRA_FVAR(uint, 0x8ac)
#define local_8a8 GHIDRA_FARR(float, [3], 0x8a8)
#define local_89c GHIDRA_FARR(float, [3], 0x89c)
#define local_890 GHIDRA_FVAR(undefined4, 0x890)
#define local_88c GHIDRA_FVAR(ushort, 0x88c)
#define local_88a GHIDRA_FVAR(short, 0x88a)
#define local_888 GHIDRA_FVAR(undefined4, 0x888)
#define local_884 GHIDRA_FVAR(undefined4, 0x884)
#define local_880 GHIDRA_FVAR(undefined4, 0x880)
#define local_87c GHIDRA_FVAR(undefined4, 0x87c)
#define local_878 GHIDRA_FARR(undefined4, [9], 0x878)
#define local_854 GHIDRA_FVAR(int, 0x854)
#define local_850 GHIDRA_FARR(uint, [136], 0x850)
#define local_630 GHIDRA_FVAR(uint, 0x630)
#define local_62c GHIDRA_FVAR(uint, 0x62c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  if (param_1 != 0) {
    local_c = *(int *)(param_1 + 0x98);
    local_10 = (int *)(param_1 + 0x98);
    local_14 = (*(int *)(param_1 + 0x9c) - *local_10) / 0x8c;
    FUN_00540470(&local_630);
    FUN_0041da70((int *)&local_630);
    FUN_00540470(local_850);
    FUN_004c5e30((int *)local_850);
    FUN_0041e770(&local_630,local_14);
    FUN_004756f0(local_850,local_14);
    for (local_854 = 0; local_854 < (int)local_14; local_854 = local_854 + 1) {
      FUN_00409930(&local_88c);
      local_890 = *(undefined4 *)(local_c + 0x2c + local_854 * 0x8c);
      puVar2 = (undefined4 *)(local_c + 0x30 + local_854 * 0x8c);
      puVar3 = local_878;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = (undefined4 *)(local_c + 0x54 + local_854 * 0x8c);
      local_888 = *puVar2;
      local_884 = puVar2[1];
      local_880 = puVar2[2];
      local_88c = local_88c | 6;
      local_88a = local_88a + 3;
      local_87c = local_890;
      FUN_004098a0(local_8a8,(undefined4 *)(local_c + 0x14 + local_854 * 0x8c));
      FUN_004098a0(local_89c,(undefined4 *)(local_c + 0x20 + local_854 * 0x8c));
      local_8ac = (uint)(local_89c[0] < local_8a8[0]);
      if (local_8ac != 0) {
        FUN_00409ce0(local_8a8,(float *)&DAT_015d4034,0.1);
      }
      FUN_00409dd0(local_8a8,&local_88c);
      FUN_0041e8b0(&local_630,local_8a8);
      lVar4 = __allshl(0x20,0);
      local_8b4 = (undefined4)((ulonglong)lVar4 >> 0x20);
      local_8b8 = (uint)lVar4 | *(uint *)(local_c + 0x88 + local_854 * 0x8c);
      FUN_00475800(local_850,&local_8b8);
    }
    FUN_00471000(local_850[0],local_630,local_14,*(undefined4 *)(param_1 + 0x18),param_2);
    FUN_004cddd0(local_850);
    for (local_8c0 = local_630; local_8c0 < local_62c; local_8c0 = local_8c0 + 0x18) {
    }
    FUN_004fd940((int *)&local_630);
  }
  return;
}
#undef local_8c0
#undef local_8b8
#undef local_8b4
#undef local_8ac
#undef local_8a8
#undef local_89c
#undef local_890
#undef local_88c
#undef local_88a
#undef local_888
#undef local_884
#undef local_880
#undef local_87c
#undef local_878
#undef local_854
#undef local_850
#undef local_630
#undef local_62c
#undef local_14
#undef local_10
#undef local_c

// FUN_00471b50 @ 0x00471b50 (SporeApp(V2).c:54073) [dup_call_resolved, frame, vcall_this]
void FUN_00471b50(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x908);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
#define uStack_908 GHIDRA_FVAR(uint, 0x908)
#define uStack_904 GHIDRA_FVAR(undefined4, 0x904)
#define uStack_8fc GHIDRA_FVAR(uint, 0x8fc)
#define local_8f8 GHIDRA_FVAR(int *, 0x8f8)
#define local_8f4 GHIDRA_FARR(float, [3], 0x8f4)
#define local_8e8 GHIDRA_FARR(float, [3], 0x8e8)
#define local_8dc GHIDRA_FARR(undefined4, [9], 0x8dc)
#define local_8b8 GHIDRA_FVAR(undefined4 *, 0x8b8)
#define local_8b4 GHIDRA_FARR(undefined1, [36], 0x8b4)
#define local_890 GHIDRA_FVAR(undefined4, 0x890)
#define local_88c GHIDRA_FVAR(ushort, 0x88c)
#define local_88a GHIDRA_FVAR(short, 0x88a)
#define local_888 GHIDRA_FVAR(undefined4, 0x888)
#define local_884 GHIDRA_FVAR(undefined4, 0x884)
#define local_880 GHIDRA_FVAR(undefined4, 0x880)
#define local_87c GHIDRA_FVAR(undefined4, 0x87c)
#define local_878 GHIDRA_FARR(undefined4, [9], 0x878)
#define local_854 GHIDRA_FVAR(undefined4 *, 0x854)
#define local_850 GHIDRA_FVAR(int, 0x850)
#define local_84c GHIDRA_FVAR(uint, 0x84c)
#define local_848 GHIDRA_FVAR(int *, 0x848)
#define local_844 GHIDRA_FARR(uint, [391], 0x844)
#define local_228 GHIDRA_FARR(uint, [137], 0x228)
  
  if (param_1 != 0) {
    FUN_00540470(local_228);
    FUN_004c5e30((int *)local_228);
    FUN_00540470(local_844);
    FUN_0041da70((int *)local_844);
    local_848 = (int *)(param_1 + 0x98);
    local_84c = (*(int *)(param_1 + 0x9c) - *local_848) / 0x1d8;
    FUN_004756f0(local_228,local_84c);
    FUN_0041e770(local_844,local_84c);
    for (local_850 = 0; local_850 < (int)local_84c; local_850 = local_850 + 1) {
      local_854 = (undefined4 *)(local_850 * 0x1d8 + *(int *)(param_1 + 0x98));
      FUN_00409930(&local_88c);
      local_888 = local_854[5];
      local_884 = local_854[6];
      local_880 = local_854[7];
      local_88c = local_88c | 4;
      local_890 = local_854[4];
      local_88a = local_88a + 2;
      local_87c = local_890;
      local_8b8 = _Unchecked_idl0_T_dup2(local_8b4,(int)(local_854 + 0x17),(float *)(local_854 + 0xe));
      puVar2 = local_8b8;
      puVar3 = local_8dc;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = local_8dc;
      puVar3 = local_878;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      local_88c = local_88c | 2;
      local_88a = local_88a + 1;
      FUN_00409c00(local_8f4);
      local_8f8 = (int *)FUN_00401010();
      (**(code **)(*local_8f8 + 0x54))
                ((void *)(local_8f8), local_854[1],*local_854,local_854 + 0x25,local_854[0x24],local_8f4,local_8e8);
      uStack_8fc = (uint)(local_8e8[0] < local_8f4[0]);
      if (local_8e8[0] < local_8f4[0]) {
        FUN_00409ce0(local_8f4,(float *)&DAT_015d4034,0.1);
      }
      FUN_00409dd0(local_8f4,&local_88c);
      FUN_0041e8b0(local_844,local_8f4);
      lVar4 = __allshl(0x20,0);
      uStack_904 = (undefined4)((ulonglong)lVar4 >> 0x20);
      uStack_908 = (uint)lVar4 | local_854[1];
      FUN_00475800(local_228,&uStack_908);
    }
    FUN_00471000(local_228[0],local_844[0],local_84c,*(undefined4 *)(param_1 + 0x18),param_2);
    FUN_0041e730(local_844);
    FUN_004cddd0(local_228);
  }
  return;
}
#undef uStack_908
#undef uStack_904
#undef uStack_8fc
#undef local_8f8
#undef local_8f4
#undef local_8e8
#undef local_8dc
#undef local_8b8
#undef local_8b4
#undef local_890
#undef local_88c
#undef local_88a
#undef local_888
#undef local_884
#undef local_880
#undef local_87c
#undef local_878
#undef local_854
#undef local_850
#undef local_84c
#undef local_848
#undef local_844
#undef local_228

// FUN_00471ec0 @ 0x00471ec0 (SporeApp(V2).c:54164) [dup_call_resolved, frame, vcall_this]
void * FUN_00471ec0(void *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x2b0);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_2ac GHIDRA_FARR(undefined1, [36], 0x2ac)
#define local_288 GHIDRA_FARR(undefined4, [9], 0x288)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(ushort, 0x258)
#define local_256 GHIDRA_FVAR(short, 0x256)
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define local_250 GHIDRA_FVAR(undefined4, 0x250)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FARR(undefined4, [9], 0x244)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define local_205 GHIDRA_FVAR(char, 0x205)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined4, 0x200)
#define local_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1cc GHIDRA_FARR(float, [9], 0x1cc)
#define local_1a8 GHIDRA_FARR(undefined1, [52], 0x1a8)
#define local_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FARR(undefined1, [328], 0x170)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
  
  local_20 = (int *)(param_2 + 0x98);
  FUN_00409c00(local_1c);
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  local_28 = 0;
  local_24 = (local_20[1] - *local_20) / 0x1d8;
  for (; local_28 < local_24; local_28 = local_28 + 1) {
    FUN_004721e0(&local_204,(undefined4 *)(local_28 * 0x1d8 + *local_20));
    FUN_00409c00(&local_220);
    piVar1 = (int *)FUN_00401010();
    local_205 = (**(code **)(*piVar1 + 0x54))
                          ((void *)(piVar1), local_200,local_204,local_170,local_174,&local_220,&local_214);
    if (local_205 != '\0') {
      FUN_00409930(&local_258);
      local_254 = local_1f0;
      local_250 = local_1ec;
      local_24c = local_1e8;
      local_258 = local_258 | 4;
      local_256 = local_256 + 1;
      puVar2 = _Unchecked_idl0_T_dup2(local_2ac,(int)local_1a8,local_1cc);
      FUN_00402ab0(local_288);
      puVar4 = local_288;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = local_288;
      puVar4 = local_244;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_258 = local_258 | 2;
      local_248 = local_1f4;
      local_256 = local_256 + 2;
      FUN_00409dd0(&local_220,&local_258);
      FUN_0043f050(local_1c,&local_220);
      if (param_3 != (float *)0x0) {
        local_260 = ABS(local_214 - local_220);
        local_264 = ABS(fStack_210 - fStack_21c);
        local_25c = ABS(fStack_20c - fStack_218);
        *param_3 = local_260 * local_264 * local_25c + *param_3;
      }
    }
  }
  FUN_00511140(param_1,local_1c);
  return param_1;
}
#undef local_2ac
#undef local_288
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_256
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_220
#undef fStack_21c
#undef fStack_218
#undef local_214
#undef fStack_210
#undef fStack_20c
#undef local_205
#undef local_204
#undef local_200
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1cc
#undef local_1a8
#undef local_174
#undef local_170
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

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
  pvVar2 = FUN_00475c60((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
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
