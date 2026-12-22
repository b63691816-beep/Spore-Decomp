/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a6e600 @ 0x00a6e600 (SporeApp(V2).c:1035645) [code_label, vcall_this]
longlong FUN_00a6e600(void *this, byte *param_1)
{
  extern uint LAB_00a6e660();
  extern uint LAB_00a6e697();
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  longlong lVar7;
  
  pbVar5 = param_1;
  do {
    pbVar2 = pbVar5;
    pbVar5 = pbVar2 + 1;
  } while (*pbVar2 != 0);
  FUN_00454cb0((int *)((int)this + 0x3c4),param_1,pbVar2);
  EA_ArgScript_MakeCaseInsensitive((int *)((int)this + 0x3c4));
  pcVar3 = "terrain";
  pbVar5 = param_1;
  do {
    bVar1 = *pcVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00a6e660: ;
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00a6e665;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00a6e660;
    pcVar3 = pcVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a6e665: ;
  if (iVar4 == 0) {
    return 0;
  }
  pcVar3 = "@Kwater";
  pbVar5 = param_1;
  do {
    pcVar3 = pcVar3 + 2;
    bVar1 = *pcVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00a6e697: ;
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00a6e69c;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00a6e697;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a6e69c: ;
  if (iVar4 == 0) {
    return 1;
  }
  if ((*(int **)((int)this + 0x8c) != (int *)0x0) &&
     (lVar7 = (**(code **)(**(int **)((int)this + 0x8c) + 0x1c))((void *)(*(int *)((int)this + 0x8c)), param_1), lVar7 != -1)) {
    return lVar7;
  }
  return -1;
}

// EA_Swarm_cEffectsParser_ParseDrawInfoOptions @ 0x00a6ed80 (SporeApp(V2).c:1036077) [ci_lift, frame, vcall_this]
void EA_Swarm_cEffectsParser_ParseDrawInfoOptions_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined8 uVar10;
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_3 + 9) == '\x0f') {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"texture",1);
    if (puVar6 != (undefined4 *)0x0) {
      pcVar1 = (char *)*puVar6;
      pcVar2 = pcVar1;
      do {
        pcVar7 = pcVar2;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      this_00 = (int *)((int)this + 0x3c4);
      FUN_00454cb0(this_00,pcVar1,pcVar7);
      EA_ArgScript_MakeCaseInsensitive(this_00);
      FUN_00a6e9e0((void *)((int)this + 0xb8),&local_8,this_00);
      if (local_8 == *(int *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)) {
        if (*(int **)((int)this + 0x8c) != (int *)0x0) {
          cVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 8))((void *)(*(int *)((int)this + 0x8c)), 0,pcVar1,&local_8);
          if (cVar3 != '\0') {
            *(int *)(param_3 + 0x18) = local_8;
            *(undefined4 *)(param_3 + 0x1c) = uStack_4;
            goto LAB_00a6eee2;
          }
          if ((*(uint *)((int)this + 0x10) >> 1 & 1) == 0) {
            FUN_00b20930((void *)((int)this + 0x3d4),aiStack_14,this_00);
            if (aiStack_14[0] == (int)this + 0x3d8) {
              FUN_00a6ea80((void *)((int)this + 0x3d4),aiStack_14,this_00);
            }
          }
        }
        *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(local_8 + 0x14);
        *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(local_8 + 0x10);
        *(undefined4 *)(param_3 + 0x1c) = uVar8;
      }
    }
  }
  else {
    puVar6 = (undefined4 *)OptionArguments(param_1,"draw",&local_c,1,2);
    if (puVar6 != (undefined4 *)0x0) {
      uVar8 = EA_ArgScript_ParseEnum((char *)*puVar6,&PTR_s_decal_015546e8);
      *(char *)(param_3 + 9) = (char)uVar8;
      if (1 < local_c) {
        uVar10 = FUN_00a6ec40(this,0,(char *)puVar6[1]);
        *(undefined8 *)(param_3 + 0x18) = uVar10;
      }
    }
  }
LAB_00a6eee2: ;
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"buffer",1);
  if (puVar6 != (undefined4 *)0x0) {
    uVar4 = (**(code **)(*param_2 + 0xa0))((void *)(param_2), *puVar6);
    *(undefined1 *)(param_3 + 0xb) = uVar4;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"layer",1);
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = (**(code **)(*param_2 + 0x9c))((void *)(param_2), *puVar6);
    *(undefined2 *)(param_3 + 0xc) = uVar5;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sortOffset",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *puVar6);
    *(float *)(param_3 + 0x10) = (float)fVar9;
  }
  uVar8 = HasFlag(param_1,"light");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 1;
  }
  uVar8 = HasFlag(param_1,"noFog");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 2;
  }
  uVar8 = HasFlag(param_1,"shadow");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 8;
  }
  uVar8 = HasFlag(param_1,"noShadow");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xf7;
  }
  uVar8 = HasFlag(param_1,"noCull");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x10;
  }
  uVar8 = HasFlag(param_1,PTR_s_user1_01554778);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x20;
  }
  uVar8 = HasFlag(param_1,PTR_s_user2_0155477c);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x40;
  }
  uVar8 = HasFlag(param_1,PTR_s_user3_01554780);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x80;
  }
  return;
}
#undef aiStack_14
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00a6f090 @ 0x00a6f090 (SporeApp(V2).c:1036222) [vcall_this]
undefined4 FUN_00a6f090(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_2) {
    iVar1 = FUN_00a6eb60(this,*(char **)(param_1 + 8),param_3);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)), iVar1,param_3);
      return uVar2;
    }
  }
  return 0;
}

// FUN_00a6f0d0 @ 0x00a6f0d0 (SporeApp(V2).c:1036240) [vcall_this]
undefined4 FUN_00a6f0d0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_2) {
    iVar1 = FUN_00a6ebd0(this,*(char **)(param_1 + 8),param_3);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x28))((void *)(*(int *)((int)this + 0x20)), iVar1,param_3);
      return uVar2;
    }
  }
  return 0;
}

// FUN_00a6f110 @ 0x00a6f110 (SporeApp(V2).c:1036260) [ci_lift, frame, vcall_this]
#undef _DAT_01676aa4
#define _DAT_01676aa4 (*(undefined4 *)GIMG(0x1676aa4))
void FUN_00a6f110_ghidra(void *this, void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_2 = (float)param_2_;
  void *pvVar1;
  float fVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define pfStack_38 GHIDRA_FVAR(float *, 0x38)
#define pfStack_34 GHIDRA_FVAR(float *, 0x34)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
  
  local_50 = this;
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  fVar2 = param_2;
  if (puVar6 != (undefined4 *)0x0) {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x14) + 0xa8))((void *)(*(int *)((int)this + 0x14)), &local_3c,*puVar6);
    fVar17 = pfVar7[1];
    fVar16 = pfVar7[2];
    *(float *)((int)fVar2 + 0xc) = *pfVar7 + *(float *)((int)fVar2 + 0xc);
    *(float *)((int)fVar2 + 0x10) = fVar17 + *(float *)((int)fVar2 + 0x10);
    *(float *)((int)fVar2 + 0x14) = fVar16 + *(float *)((int)fVar2 + 0x14);
    *(ushort *)((int)fVar2 + 8) = *(ushort *)((int)fVar2 + 8) | 4;
    *(short *)((int)fVar2 + 10) = *(short *)((int)fVar2 + 10) + 1;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZ",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_007d1ac0((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateY",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_006b9050((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateX",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_005a2d90((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateXYZ",3);
  if (puVar6 != (undefined4 *)0x0) {
    pvVar1 = (void *)((int)fVar2 + 8);
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[2]);
    FUN_007d1ac0(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    FUN_006b9050(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_005a2d90(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZXY",3);
  if (puVar6 != (undefined4 *)0x0) {
    pvVar1 = (void *)((int)fVar2 + 8);
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[2]);
    FUN_006b9050(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    FUN_005a2d90(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_007d1ac0(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    *(ushort *)((int)fVar2 + 8) = *(ushort *)((int)fVar2 + 8) | 1;
    *(short *)((int)fVar2 + 10) = *(short *)((int)fVar2 + 10) + 1;
    *(float *)((int)fVar2 + 0x18) = (float)(fVar15 * (float10)*(float *)((int)fVar2 + 0x18));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"lodRange",2);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"lod",1);
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined1 *)((int)fVar2 + 0x40) = 1;
      *(undefined1 *)((int)fVar2 + 0x41) = 0xff;
      fStack_44 = 1.4013e-45;
    }
    else {
      cVar5 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), *puVar6);
      *(char *)((int)fVar2 + 0x40) = cVar5;
      *(char *)((int)fVar2 + 0x41) = cVar5 + '\x01';
      fStack_44 = 2.8026e-45;
    }
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    *(undefined1 *)((int)fVar2 + 0x40) = uVar3;
    bVar4 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    *(byte *)((int)fVar2 + 0x41) = bVar4;
    fStack_44 = (float)(((uint)bVar4 - (uint)*(byte *)((int)fVar2 + 0x40)) + 1);
  }
  pfVar14 = (float *)0x0;
  pfVar7 = (float *)0x0;
  pfVar13 = (float *)0x0;
  pfStack_28 = (float *)0x0;
  pfStack_24 = (float *)0x0;
  pfStack_20 = (float *)0x0;
  pfStack_14 = (float *)0x0;
  pfStack_10 = (float *)0x0;
  pfStack_c = (float *)0x0;
  local_3c = (float *)0x0;
  pfStack_38 = (float *)0x0;
  pfStack_34 = (float *)0x0;
  param_2 = 0.0;
  iStack_4c = OptionArguments(param_1,"emitScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 < 1) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar7 < pfStack_20) {
          pfStack_24 = pfVar7 + 1;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&pfStack_28,pfVar7,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar7 = pfStack_24;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  iStack_4c = OptionArguments(param_1,"sizeScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 <= (int)param_2) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar13 < pfStack_c) {
          pfStack_10 = pfVar13 + 1;
          if (pfVar13 != (float *)0x0) {
            *pfVar13 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&pfStack_14,pfVar13,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar13 = pfStack_10;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  iStack_4c = OptionArguments(param_1,"alphaScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 <= (int)param_2) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar14 < pfStack_34) {
          pfStack_38 = pfVar14 + 1;
          if (pfVar14 != (float *)0x0) {
            *pfVar14 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_3c,pfVar14,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar14 = pfStack_38;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  if (param_2 != 0.0) {
    if (param_2 != 1.4013e-45) {
      param_2 = fStack_44;
    }
    FUN_00a6f010((void *)((int)fVar2 + 0x44),(uint)param_2);
    fVar17 = 0.0;
    fStack_40 = (float)((int)pfVar7 - (int)pfStack_28 >> 2);
    fStack_44 = (float)((int)pfVar13 - (int)pfStack_14 >> 2);
    iStack_48 = (int)pfVar14 - (int)local_3c >> 2;
    if (1 < (int)param_2) {
      fVar17 = 1.0 / (float)((int)param_2 + -1);
    }
    iVar11 = 0;
    if (0 < (int)param_2) {
      iStack_4c = (int)local_3c - (int)pfStack_14;
      iVar10 = 0;
      pfVar7 = pfStack_14;
      do {
        if (fStack_40 == 0.0) {
          fVar16 = 1.0;
        }
        else if (fStack_40 == 1.4013e-45) {
          fVar16 = *pfStack_28;
        }
        else if (fStack_40 == 2.8026e-45) {
          fVar16 = (pfStack_28[1] - *pfStack_28) * (float)iVar11 * fVar17 + *pfStack_28;
        }
        else {
          fVar16 = *(float *)(((int)pfStack_28 - (int)pfStack_14) + (int)pfVar7);
        }
        *(float *)(iVar10 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        if (fStack_44 == 0.0) {
          fVar16 = 1.0;
        }
        else if (fStack_44 == 1.4013e-45) {
          fVar16 = *pfStack_14;
        }
        else if (fStack_44 == 2.8026e-45) {
          fVar16 = (pfStack_14[1] - *pfStack_14) * (float)iVar11 * fVar17 + *pfStack_14;
        }
        else {
          fVar16 = *pfVar7;
        }
        *(float *)(iVar10 + 4 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        if (iStack_48 == 0) {
          fVar16 = 1.0;
        }
        else if (iStack_48 == 1) {
          fVar16 = *local_3c;
        }
        else if (iStack_48 == 2) {
          fVar16 = (local_3c[1] - *local_3c) * (float)iVar11 * fVar17 + *local_3c;
        }
        else {
          fVar16 = *(float *)(iStack_4c + (int)pfVar7);
        }
        *(float *)(iVar10 + 8 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        iVar11 = iVar11 + 1;
        pfVar7 = pfVar7 + 1;
        iVar10 = iVar10 + 0xc;
      } while (iVar11 < (int)param_2);
    }
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"prob",1);
  pvVar1 = local_50;
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))((void *)(*(int *)((int)local_50 + 0x14)), *puVar6);
    param_2 = (float)(fVar15 * (float10)65535.0);
    *(short *)((int)fVar2 + 0x7a) = (short)(int)ROUND(param_2);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"timeScale",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x98))((void *)(*(int *)((int)pvVar1 + 0x14)), *puVar6);
    *(float *)((int)fVar2 + 0x7c) = (float)fVar15;
  }
  uVar9 = HasFlag(param_1,"ignoreLength");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 1;
  }
  uVar9 = HasFlag(param_1,"respectLength");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) & 0xfffffffe;
  }
  uVar9 = HasFlag(param_1,"ignoreParams");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 0x20;
  }
  uVar9 = HasFlag(param_1,"rigid");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 0x40;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"flag",2);
  while (puVar6 != (undefined4 *)0x0) {
    bVar4 = (**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x9c))((void *)(*(int *)((int)pvVar1 + 0x14)), *puVar6);
    cVar5 = (**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x94))((void *)(*(int *)((int)pvVar1 + 0x14)), puVar6[1]);
    uVar12 = 1 << (bVar4 & 0x1f);
    *(uint *)((int)fVar2 + 0x74) = *(uint *)((int)fVar2 + 0x74) | uVar12;
    if (cVar5 != '\0') {
      *(uint *)((int)fVar2 + 0x70) = *(uint *)((int)fVar2 + 0x70) | uVar12;
    }
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"flag",2);
  }
  if ((local_3c != (float *)0x0) && (local_3c[-1] != 0.0)) {
    FUN_00f47380((int)local_3c);
  }
  if ((pfStack_14 != (float *)0x0) && (pfStack_14[-1] != 0.0)) {
    FUN_00f47380((int)pfStack_14);
  }
  if ((pfStack_28 != (float *)0x0) && (pfStack_28[-1] != 0.0)) {
    FUN_00f47380((int)pfStack_28);
  }
  return;
}
#undef fStack_54
#undef local_50
#undef iStack_4c
#undef iStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef pfStack_38
#undef pfStack_34
#undef pfStack_28
#undef pfStack_24
#undef pfStack_20
#undef pfStack_14
#undef pfStack_10
#undef pfStack_c
#undef _DAT_01676aa4

// FUN_00a6f9c0 @ 0x00a6f9c0 (SporeApp(V2).c:1036608) [frame, vcall_this]
void FUN_00a6f9c0(void *this, char *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_01;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(param_2 * 0x20 + *(int *)((int)this + 0x44));
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] == *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
    puVar4 = (undefined4 *)FUN_00a6f930(this_01,this_00);
    *puVar4 = uVar3;
  }
  return;
}
#undef local_8

// FUN_00a6fa50 @ 0x00a6fa50 (SporeApp(V2).c:1036639) [frame, vcall_this]
void FUN_00a6fa50(void *this, char *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_01;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(param_2 * 0x20 + *(int *)((int)this + 0x78));
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] == *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x20) + 0x24))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
    puVar4 = (undefined4 *)FUN_00a6f930(this_01,this_00);
    *puVar4 = uVar3;
  }
  return;
}
#undef local_8

// FUN_00a6fc30 @ 0x00a6fc30 (SporeApp(V2).c:1036728) [frame]
void FUN_00a6fc30(void *this, void *param_1, char *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x88);
  char param_4 = (char)param_4_;
  undefined4 *this_00;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined2, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a6e4b0(&local_84);
  local_4 = FUN_00a6eb60(this,param_2,param_3);
  if (-1 < local_4) {
    local_c = *(undefined2 *)((int)this + 0x390);
    local_84 = param_3;
    if (*(char *)((int)this + 0x39c) == '\0') {
      local_80 = local_80 & 0xfffffffd;
    }
    else {
      local_80 = local_80 | 2;
    }
    if (*(char *)((int)this + 0x39d) == '\0') {
      local_80 = local_80 & 0xfffffff7;
    }
    else {
      local_80 = local_80 | 8;
    }
    if (param_4 == '\0') {
      local_80 = local_80 & 0xfffffffe;
    }
    else {
      local_80 = local_80 | 1;
    }
    FUN_00a6f110(this,param_1,ghidra_p2f((void *)(&local_84)));
    this_00 = *(undefined4 **)((int)this + 0x370);
    if (this_00 < *(undefined4 **)((int)this + 0x374)) {
      *(undefined4 **)((int)this + 0x370) = this_00 + 0x21;
      if (this_00 != (undefined4 *)0x0) {
        FUN_00a6a2f0(this_00,&local_84);
      }
    }
    else {
      FUN_00a6fae0((void *)((int)this + 0x36c),this_00,&local_84);
    }
    *(uint *)((int)this + 0x32c) = *(uint *)((int)this + 0x32c) | local_10;
  }
  if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
    FUN_00f47380(local_40);
  }
  return;
}
#undef local_84
#undef local_80
#undef local_40
#undef local_10
#undef local_c
#undef local_4

// FUN_00a6fd40 @ 0x00a6fd40 (SporeApp(V2).c:1036783) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a6fd40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff74;
  undefined4 *this_00;
#define local_84 GHIDRA_FARR(undefined4, [15], 0x84)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_00a6e4b0(local_84);
  uStack_c = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
  uStack_14 = *(undefined2 *)((int)this + 0x390);
  FUN_00a6f110(this,pvStack_4,ghidra_p2f((void *)(&stack0xffffff74)));
  this_00 = *(undefined4 **)((int)this + 0x370);
  if (this_00 < *(undefined4 **)((int)this + 0x374)) {
    *(undefined4 **)((int)this + 0x370) = this_00 + 0x21;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00a6a2f0(this_00,(undefined4 *)&stack0xffffff74);
    }
  }
  else {
    FUN_00a6fae0((void *)((int)this + 0x36c),this_00,(undefined4 *)&stack0xffffff74);
  }
  *(uint *)((int)this + 0x32c) = *(uint *)((int)this + 0x32c) | uStack_18;
  if ((iStack_48 != 0) && (*(int *)(iStack_48 + -4) != 0)) {
    FUN_00f47380(iStack_48);
  }
  return;
}
#undef local_84
#undef iStack_48
#undef uStack_18
#undef uStack_14
#undef uStack_c
#undef pvStack_4
