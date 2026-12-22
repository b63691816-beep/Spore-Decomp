/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00538440 @ 0x00538440 (SporeApp(V2).c:143929) [vcall_this]
void FUN_00538440(void *this, undefined4 param_1, int param_2)
{
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  
  if (param_2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_44;
  OnRegister_021cf0(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = (int)this + 0x34;
  }
  FUN_00fd9450(this,local_48);
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlebrush",0);
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_4c);
    *local_4c = &PTR_purecall_013f2424;
    *local_4c = &PTR_FUN_013f32a0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "brush",local_4c);
  local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlecurve",0);
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f3264;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "curve",local_50);
  local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlechain",0);
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f3228;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "chain",local_54);
  local_58 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlealign",0);
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_FUN_013f31ec;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "align",local_58);
  local_5c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleinitDir",0);
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_5c);
    *local_5c = &PTR_purecall_013f2424;
    *local_5c = &PTR_FUN_013f31ac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "initDir",local_5c);
  local_60 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleattract",0);
  if (local_60 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_60);
    *local_60 = &PTR_purecall_013f2424;
    *local_60 = &PTR_FUN_013f316c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "attract",local_60);
  local_64 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlerestrict",0);
  if (local_64 == (undefined4 *)0x0) {
    local_64 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_64);
    *local_64 = &PTR_purecall_013f2424;
    *local_64 = &PTR_FUN_013f312c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "restrict",local_64);
  local_68 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticledelay",0);
  if (local_68 == (undefined4 *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_68);
    *local_68 = &PTR_purecall_013f2424;
    *local_68 = &PTR_FUN_013f30f0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "delay",local_68);
  local_6c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlelife",0);
  if (local_6c == (undefined4 *)0x0) {
    local_6c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_6c);
    *local_6c = &PTR_purecall_013f2424;
    *local_6c = &PTR_FUN_013f30b4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), &DAT_013f2dd4,local_6c);
  local_70 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlediffuseColor",0);
  if (local_70 == (undefined4 *)0x0) {
    local_70 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_70);
    *local_70 = &PTR_purecall_013f2424;
    *local_70 = &PTR_FUN_013f3070;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseColor",local_70);
  local_74 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlediffuseBlend",0);
  if (local_74 == (undefined4 *)0x0) {
    local_74 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_74);
    *local_74 = &PTR_purecall_013f2424;
    *local_74 = &PTR_FUN_013f302c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseBlend",local_74);
  local_78 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlespecularBlend",0);
  if (local_78 == (undefined4 *)0x0) {
    local_78 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_78);
    *local_78 = &PTR_purecall_013f2424;
    *local_78 = &PTR_FUN_013f2fe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "specularBlend",local_78);
  local_7c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlebumpBlend",0);
  if (local_7c == (undefined4 *)0x0) {
    local_7c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_7c);
    *local_7c = &PTR_purecall_013f2424;
    *local_7c = &PTR_FUN_013f2fa8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "bumpBlend",local_7c);
  local_80 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleinherit",0);
  if (local_80 == (undefined4 *)0x0) {
    local_80 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1c0(local_80);
    *local_80 = &PTR_FUN_013f2f68;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "inherit",local_80);
  FUN_0053b930(this);
  return;
}

// namespace_cSPSkinPaintParticlebrushCommand_Execute @ 0x00538a00 (SporeApp(V2).c:144109) [frame]
void namespace_cSPSkinPaintParticlebrushCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_30 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_30 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = local_30 + 8;
  }
  local_10 = local_30;
  local_8 = 0;
  local_c = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,100);
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    local_18 = EA_Hash_FNV1_String8(*(byte **)(local_c + local_14 * 4),0x811c9dc5,1);
    push_back_0173a0((void *)(local_10 + 4),&local_18);
  }
  uVar1 = HasFlag(param_1,"random");
  if ((uVar1 & 0xff) == 0) {
    uVar1 = HasFlag(param_1,"randomStart");
    if ((uVar1 & 0xff) != 0) {
      *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 2;
    }
  }
  else {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 1;
  }
  return;
}
#undef local_30
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00538b80 @ 0x00538b80 (SporeApp(V2).c:144173) [frame, vcall_this]
void FUN_00538b80(void *this, void *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  long lVar2;
  float *pfVar3;
  uint uVar4;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_3c GHIDRA_FARR(float, [7], 0x3c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_80 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_80 == 0) {
    local_80 = 0;
  }
  else {
    local_80 = local_80 + 8;
  }
  local_10 = local_80;
  local_8 = 0;
  local_c = (int *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _strnicmp((char *)*local_c,"color",5);
  if ((iVar1 == 0) && (iVar1 = isdigit((uint)*(byte *)(*local_c + 5)), iVar1 != 0)) {
    lVar2 = atol((char *)(*local_c + 5));
    local_14 = lVar2 - 1;
    if (2 < local_14) {
      return;
    }
    *(undefined1 *)(local_10 + 0x2c) = (undefined1)local_14;
    *(undefined4 *)(local_10 + 0x20) = 0;
    *(undefined4 *)(local_10 + 0x24) = 0;
    *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"identity");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2c) = 0xfe;
      *(undefined4 *)(local_10 + 0x20) = 0;
      *(undefined4 *)(local_10 + 0x24) = 0;
      *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
    }
    else {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xb0))((void *)(*(int *)((int)this + 4)));
      local_20 = 0.0;
      if (0.0 <= *pfVar3) {
        local_20 = *pfVar3;
      }
      if (1.0 <= local_20) {
        local_20 = 1.0;
      }
      local_1c = 0.0;
      if (0.0 <= pfVar3[1]) {
        local_1c = pfVar3[1];
      }
      if (1.0 <= local_1c) {
        local_1c = 1.0;
      }
      local_18 = 0.0;
      if (0.0 <= pfVar3[2]) {
        local_18 = pfVar3[2];
      }
      if (1.0 <= local_18) {
        local_18 = 1.0;
      }
      *(undefined1 *)(local_10 + 0x2c) = 0xff;
      pfVar3 = FUN_00529d30(local_3c,local_20,local_1c,local_18);
      *(float *)(local_10 + 0x20) = *pfVar3;
      *(float *)(local_10 + 0x24) = pfVar3[1];
      *(float *)(local_10 + 0x28) = pfVar3[2];
    }
  }
  uVar4 = HasFlag(param_1,"identity");
  if ((uVar4 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x80;
  }
  return;
}
#undef local_80
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00539130 @ 0x00539130 (SporeApp(V2).c:144341) [frame]
void FUN_00539130(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,500);
  uVar1 = HasFlag(param_1,"random");
  if ((uVar1 & 0xff) != 0) {
    *(uint *)(local_20 + 0x1c) = *(uint *)(local_20 + 0x1c) | 4;
  }
  return;
}
#undef local_20
#undef local_8

// FUN_005391c0 @ 0x005391c0 (SporeApp(V2).c:144366) [frame, vcall_this]
void FUN_005391c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2d) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"move");
    if (iVar1 != 0) {
      iVar1 = _stricmp((char *)*local_c,(char *)&_Str2_013f3320);
      if (iVar1 != 0) {
        iVar1 = _stricmp((char *)*local_c,"attract");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2d) = 2;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"aroundbone");
          if (iVar1 == 0) {
            *(undefined1 *)(local_10 + 0x2d) = 5;
          }
          else {
            iVar1 = _stricmp((char *)*local_c,"alongbone");
            if (iVar1 == 0) {
              *(undefined4 *)(local_10 + 0x30) = 0;
              *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
              *(undefined4 *)(local_10 + 0x38) = 0;
              *(undefined1 *)(local_10 + 0x2d) = 4;
            }
            else {
              iVar1 = _stricmp((char *)*local_c,"aroundspine");
              if (iVar1 == 0) {
                *(undefined1 *)(local_10 + 0x2d) = 7;
              }
              else {
                iVar1 = _stricmp((char *)*local_c,"alongspine");
                if (iVar1 == 0) {
                  *(undefined4 *)(local_10 + 0x30) = 0;
                  *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
                  *(undefined4 *)(local_10 + 0x38) = 0;
                  *(undefined1 *)(local_10 + 0x2d) = 6;
                }
                else {
                  pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))
                                              ((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
                  pfVar2 = FUN_00539440(local_28,pfVar2);
                  *(float *)(local_10 + 0x30) = *pfVar2;
                  *(float *)(local_10 + 0x34) = pfVar2[1];
                  *(float *)(local_10 + 0x38) = pfVar2[2];
                  uVar3 = HasFlag(param_1,"bone");
                  if ((uVar3 & 0xff) == 0) {
                    *(undefined1 *)(local_10 + 0x2d) = 3;
                  }
                  else {
                    *(undefined1 *)(local_10 + 0x2d) = 4;
                  }
                }
              }
            }
          }
        }
        goto LAB_00539413;
      }
    }
    *(undefined1 *)(local_10 + 0x2d) = 1;
  }
LAB_00539413: ;
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x40;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_005394e0 @ 0x005394e0 (SporeApp(V2).c:144478) [frame, vcall_this]
void FUN_005394e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2e) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"attract");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2e) = 2;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"aroundbone");
      if (iVar1 == 0) {
        *(undefined1 *)(local_10 + 0x2e) = 5;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"alongbone");
        if (iVar1 == 0) {
          *(undefined4 *)(local_10 + 0x3c) = 0;
          *(undefined4 *)(local_10 + 0x40) = 0x3f800000;
          *(undefined4 *)(local_10 + 0x44) = 0;
          *(undefined1 *)(local_10 + 0x2e) = 4;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"aroundspine");
          if (iVar1 == 0) {
            *(undefined1 *)(local_10 + 0x2e) = 7;
          }
          else {
            iVar1 = _stricmp((char *)*local_c,"alongspine");
            if (iVar1 == 0) {
              *(undefined4 *)(local_10 + 0x3c) = 0;
              *(undefined4 *)(local_10 + 0x40) = 0x3f800000;
              *(undefined4 *)(local_10 + 0x44) = 0;
              *(undefined1 *)(local_10 + 0x2e) = 6;
            }
            else {
              pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
              pfVar2 = FUN_00539440(local_28,pfVar2);
              *(float *)(local_10 + 0x3c) = *pfVar2;
              *(float *)(local_10 + 0x40) = pfVar2[1];
              *(float *)(local_10 + 0x44) = pfVar2[2];
              uVar3 = HasFlag(param_1,"bone");
              if ((uVar3 & 0xff) == 0) {
                *(undefined1 *)(local_10 + 0x2e) = 3;
              }
              else {
                *(undefined1 *)(local_10 + 0x2e) = 4;
              }
            }
          }
        }
      }
    }
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x20;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539720 @ 0x00539720 (SporeApp(V2).c:144564) [ci_lift, frame, vcall_this]
void FUN_00539720_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2f) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"aroundbone");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2f) = 5;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"alongbone");
      if (iVar1 == 0) {
        *(undefined4 *)(local_10 + 0x48) = 0;
        *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
        *(undefined4 *)(local_10 + 0x50) = 0;
        *(undefined1 *)(local_10 + 0x2f) = 4;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"aroundspine");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2f) = 7;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"alongspine");
          if (iVar1 == 0) {
            *(undefined4 *)(local_10 + 0x48) = 0;
            *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
            *(undefined4 *)(local_10 + 0x50) = 0;
            *(undefined1 *)(local_10 + 0x2f) = 6;
          }
          else {
            pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
            pfVar2 = FUN_00539440(local_28,pfVar2);
            *(float *)(local_10 + 0x48) = *pfVar2;
            *(float *)(local_10 + 0x4c) = pfVar2[1];
            *(float *)(local_10 + 0x50) = pfVar2[2];
            uVar3 = HasFlag(param_1,"bone");
            if ((uVar3 & 0xff) == 0) {
              *(undefined1 *)(local_10 + 0x2f) = 3;
            }
            else {
              *(undefined1 *)(local_10 + 0x2f) = 4;
            }
          }
        }
      }
    }
  }
  if (local_8 == 1) {
    *(undefined4 *)(local_10 + 0x54) = 0x3f800000;
  }
  else {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)local_c[1],0.0);
    *(float *)(local_10 + 0x54) = (float)fVar4;
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x10;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539980 @ 0x00539980 (SporeApp(V2).c:144652) [ci_lift, frame, vcall_this]
void FUN_00539980_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 8;
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2f) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"aroundbone");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2f) = 5;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"alongbone");
      if (iVar1 == 0) {
        *(undefined4 *)(local_10 + 0x48) = 0;
        *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
        *(undefined4 *)(local_10 + 0x50) = 0;
        *(undefined1 *)(local_10 + 0x2f) = 4;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"aroundspine");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2f) = 7;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"alongspine");
          if (iVar1 == 0) {
            *(undefined4 *)(local_10 + 0x48) = 0;
            *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
            *(undefined4 *)(local_10 + 0x50) = 0;
            *(undefined1 *)(local_10 + 0x2f) = 6;
          }
          else {
            pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
            pfVar2 = FUN_00539440(local_28,pfVar2);
            *(float *)(local_10 + 0x48) = *pfVar2;
            *(float *)(local_10 + 0x4c) = pfVar2[1];
            *(float *)(local_10 + 0x50) = pfVar2[2];
            uVar3 = HasFlag(param_1,"bone");
            if ((uVar3 & 0xff) == 0) {
              *(undefined1 *)(local_10 + 0x2f) = 3;
            }
            else {
              *(undefined1 *)(local_10 + 0x2f) = 4;
            }
          }
        }
      }
    }
  }
  if (local_8 == 1) {
    *(undefined4 *)(local_10 + 0x54) = 0x3f800000;
  }
  else {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)local_c[1],0.0);
    *(float *)(local_10 + 0x54) = (float)fVar4;
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x10;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539d70 @ 0x00539d70 (SporeApp(V2).c:144813) [frame]
void FUN_00539d70(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  iVar1 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x32);
  local_14 = 0;
  do {
    if (local_8 <= local_14) {
      return;
    }
    iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),"diffuseColor");
    if (iVar2 == 0) {
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x80;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x100;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x200;
    }
    else {
      for (local_18 = 0; local_18 < 0x13; local_18 = local_18 + 1) {
        iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),(&PTR_DAT_013f2e78)[local_18]);
        if (iVar2 == 0) {
          *(uint *)(local_28 + 0x68) = 1 << ((byte)local_18 & 0x1f) | *(uint *)(local_28 + 0x68);
          break;
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
#undef local_28
#undef local_18
#undef local_14
#undef local_8

// FUN_00539ed0 @ 0x00539ed0 (SporeApp(V2).c:144870) [vcall_this]
void FUN_00539ed0(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"ArgScript/SPSkinPaintParticleEffectBlock",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00539f90(puVar1);
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), "spSkinPaintParticle",local_20);
  local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleEffect",0);
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_FUN_013f332c;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintParticle",local_24);
  return;
}
