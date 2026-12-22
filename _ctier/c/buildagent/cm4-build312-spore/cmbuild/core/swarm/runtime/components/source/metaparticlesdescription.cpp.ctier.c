/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aa6a60 @ 0x00aa6a60 (SporeApp(V2).c:1067775) [frame, vcall_this]
void FUN_00aa6a60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Src;
  void *_Dst;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar6 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar6 + 0x1a4);
  _Dst = *(void **)(iVar6 + 0x1a0);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar6 + 0x1a4) = *(int *)(iVar6 + 0x1a4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar6 = 0;
  if (0 < local_8) {
    do {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar6 * 4));
      fStack_c = (float)fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar4 + 0x1a4);
      if (pfVar2 < *(float **)(iVar4 + 0x1a8)) {
        *(float **)(iVar4 + 0x1a4) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar4 + 0x1a0),pfVar2,&fStack_c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8);
  }
  pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar3 = strstr(pcVar3,(char *)&_SubStr_01414598);
  if (pcVar3 != (char *)0x0) {
    iVar6 = *(int *)((int)this + 0xc);
    iVar4 = *(int *)(iVar6 + 0x1a0);
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x1a4) - iVar4 >> 2 != 0) {
      do {
        *(float *)(iVar4 + uVar5 * 4) = *(float *)(iVar4 + uVar5 * 4) * 0.003921569;
        iVar4 = *(int *)(iVar6 + 0x1a0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1a4) - iVar4 >> 2));
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00ade1d0 @ 0x00ade1d0 (SporeApp(V2).c:1098015) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ade1d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar9 = (int *)0x0;
  FUN_00838320(param_1,0);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar4 = puVar1 + 2;
    *puVar4 = &PTR_purecall_013eb938;
    *puVar1 = &PTR_FUN_0145b37c;
    *puVar4 = &PTR_FUN_0145b370;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    (**(code **)*puVar4)((void *)(puVar4));
  }
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x22] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  local_18 = 0;
  puVar1[0x18] = 0x3f000000;
  local_14 = 0;
  puVar1[7] = 0;
  local_10 = 0;
  puVar1[8] = 0;
  puVar1[0x19] = 0x459c4000;
  puVar1[9] = 0;
  puVar1[0x10] = 3;
  *(undefined1 *)(puVar1 + 0xf) = 1;
  *(undefined1 *)((int)puVar1 + 0x3e) = 0;
  puVar1[4] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0x3f800000;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  *(undefined1 *)((int)puVar1 + 0x3d) = 0;
  puVar1[3] = 0;
  *(undefined1 *)((int)puVar1 + 0x5d) = 0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    local_20 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar9 = piVar2;
  }
  piVar2 = puVar1 + 2;
  piVar9[0xc] = 0x4448b81;
  local_1c = piVar2;
  if (((*(byte *)(piVar9 + 0xe) & 1) != 0) && ((int *)piVar9[2] != (int *)0x0)) {
    (**(code **)(*(int *)piVar9[2] + 4))();
  }
  piVar9[2] = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar9[0xe] = piVar9[0xe] | 1;
  uVar3 = HasFlag(param_1,"noWait");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)(puVar1 + 0xf) = 0;
  }
  uVar3 = HasFlag(param_1,"ease");
  if ((char)uVar3 != '\0') {
    *(undefined1 *)((int)puVar1 + 0x3e) = 1;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"target",1);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
    puVar1[4] = uVar5;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"pos",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_18,*puVar4);
    puVar1[0x20] = *puVar4;
    puVar1[0x21] = puVar4[1];
    puVar1[0x22] = puVar4[2];
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"targetOffset",1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_18,*puVar4);
    puVar1[5] = *puVar4;
    puVar1[6] = puVar4[1];
    puVar1[7] = puVar4[2];
  }
  puVar4 = puVar1 + 0x1b;
  FUN_0050f740(puVar4,(undefined4 *)puVar1[0x1b],(undefined4 *)puVar1[0x1c]);
  iVar6 = OptionArguments(param_1,"path",&iStack_24,1,1000);
  if (iVar6 == 0) {
    iVar6 = OptionArguments(param_1,"pathEndStart",&iStack_24,1,1000);
    if (iVar6 != 0) {
      iVar8 = 0;
      if (0 < iStack_24) {
        do {
          puVar7 = (undefined4 *)
                   (**(code **)(**(int **)((int)this + 4) + 0xa8))
                             ((void *)(*(int *)((int)this + 4)), auStack_c,*(undefined4 *)(iVar6 + iVar8 * 4));
          local_18 = *puVar7;
          local_14 = puVar7[1];
          local_10 = puVar7[2];
          puVar7 = (undefined4 *)puVar1[0x1c];
          if (puVar7 < (undefined4 *)puVar1[0x1d]) {
            puVar1[0x1c] = puVar7 + 3;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = local_18;
              puVar7[1] = local_14;
              puVar7[2] = local_10;
            }
          }
          else {
            FUN_004b5ad0(puVar4,puVar7,&local_18);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iStack_24);
      }
      *(undefined1 *)(puVar1 + 0x11) = 1;
    }
  }
  else {
    iVar8 = 0;
    if (0 < iStack_24) {
      do {
        puVar7 = (undefined4 *)
                 (**(code **)(**(int **)((int)this + 4) + 0xa8))
                           ((void *)(*(int *)((int)this + 4)), auStack_c,*(undefined4 *)(iVar6 + iVar8 * 4));
        local_18 = *puVar7;
        local_14 = puVar7[1];
        local_10 = puVar7[2];
        puVar7 = (undefined4 *)puVar1[0x1c];
        if (puVar7 < (undefined4 *)puVar1[0x1d]) {
          puVar1[0x1c] = puVar7 + 3;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = local_18;
            puVar7[1] = local_14;
            puVar7[2] = local_10;
          }
        }
        else {
          FUN_004b5ad0(puVar4,puVar7,&local_18);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_24);
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"fov",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x15] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"nearClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x18] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"farClip",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x19] = (float)fVar10;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"duration",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    puVar1[0x16] = (float)fVar10;
  }
  piVar9 = local_20;
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,local_20,'\0');
  (**(code **)(*piVar9 + 8))((void *)(piVar9));
  (**(code **)(*local_1c + 4))((void *)(local_1c));
  return;
}
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c
