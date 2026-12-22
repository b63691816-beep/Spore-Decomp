/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067ad00 @ 0x0067ad00 (SporeApp(V2).c:346389) [ci_lift, regvars, vcall_this]
void FUN_0067ad00_ghidra(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  uint uVar2;
  int *unaff_EBX;
  float10 fVar3;
  float fVar4;
  undefined4 uStack_18;
  int *uStack_10;
  
  if ((*(int *)((int)this + 0x4c) != 0) && (*(int *)(*(int *)((int)this + 0x4c) + 0x6c) != 0)) {
    piVar1 = (int *)FUN_00957f30();
    piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))
                              ((void *)(piVar1), *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x6c),1);
    if (piVar1 != (int *)0x0) {
      fVar4 = *(float *)((int)this + 0x50) + param_2;
      *(float *)((int)this + 0x50) = fVar4;
      fVar3 = (float10)fsin((float10)fVar4 * (float10)10.0);
      (**(code **)(*piVar1 + 0x5c))
                ((void *)(piVar1), (int)ROUND((fVar3 + (float10)1.0) * (float10)0.5 * (float10)255.0) << 0x18 |
                 0xffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
  }
  fVar4 = 1.0;
  if (*(int *)(param_1 + 0x90) == 4) {
    fVar4 = *(float *)(param_1 + 0x94) / *(float *)(param_1 + 0x54);
  }
  else if (*(int *)(param_1 + 0x90) - 6U < 2) {
    fVar4 = 1.0 - *(float *)(param_1 + 0x94) / *(float *)(param_1 + 0x58);
  }
  uStack_18 = (int)(longlong)ROUND(fVar4 * 255.0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e0,'\x01');
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c68,'\x01');
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c08,'\x01');
  uVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  uVar2 = uVar2 & 0xffffff | uStack_18 << 0x18;
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
  (**(code **)(*uStack_10 + 0x5c))((void *)(uStack_10), uVar2);
  (**(code **)(*unaff_EBX + 0x5c))((void *)(unaff_EBX), uVar2);
  return;
}

// FUN_0067b4c0 @ 0x0067b4c0 (SporeApp(V2).c:346876) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0067b4c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern undefined4 _DAT_00000008;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffa8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar4 = *(int **)(param_1 + 0x24);
  puVar5 = (undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)*puVar5;
  local_1c = puVar5;
  piVar3 = EA_XHTML_Resource_Factory_0a8d00(piVar4,piVar4,piVar1);
  FUN_00a693f0(piVar3,*(int **)(param_1 + 0x24));
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)piVar4 - (int)piVar1 >> 2) * -4;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar4 = (int *)PropertyManager();
  uVar12 = 0x522de06;
  (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0x522de06,&local_14);
  uVar7 = iStack_18 - (int)local_1c >> 2;
  uStack_20 = uVar7;
  FUN_00646c00(puVar5,uVar7);
  iStack_4c = 0;
  if (0 < (int)uVar7) {
    do {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013f6b3c,0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_0067b150(puVar5);
      }
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + 1;
      }
      uStack_54 = 0;
      puStack_50 = puVar5;
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_1c[iStack_4c],0x522de06,&stack0xffffffa4);
      puVar5[2] = _DAT_00000008;
      FUN_006a0ae0((int *)0x0,(int *)0x522de07,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 3,0);
      FUN_006a0ae0((int *)0x0,(int *)0x522de08,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 8,0);
      FUN_006a0ae0((int *)0x0,(int *)0x522de09,(int)&stack0xffffffa8,&uStack_54,unaff_EBP);
      FUN_004e0880(puVar5 + 0xd,0);
      uVar11 = 0x522de0e;
      uVar10 = 0;
      uVar6 = FUN_006a1360((int *)0x0,0x522de0e,puVar5 + 0x1e,unaff_EBP,uVar12);
      *(char *)(puVar5 + 0x1d) = (char)uVar6;
      uVar9 = 0x522de11;
      uVar8 = 0;
      FUN_006a12a0((int *)0x0,0x522de11,puVar5 + 0x1b,uVar10,uVar11);
      uVar10 = 0x5234ce1;
      uVar6 = 0;
      FUN_006a12a0((int *)0x0,0x5234ce1,puVar5 + 0x1c,uVar8,uVar9);
      uVar7 = FUN_006a1250((int *)0x0,0x522de10,puVar5 + 0x18,uVar6,uVar10);
      if ((char)uVar7 != '\0') {
        puVar5[0x19] = 0x2f7d0004;
      }
      puVar5[0x24] = (uint)(puVar5[0x1c] != 0x1f9e21e8);
      piVar4 = *(int **)((int)pvStack_24 + 4);
      if (piVar4 < *(int **)((int)pvStack_24 + 8)) {
        *(int **)((int)pvStack_24 + 4) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)puVar5;
          puVar5[1] = puVar5[1] + 1;
        }
      }
      else {
        FUN_0067b370(pvStack_24,piVar4,(int *)&puStack_50);
        puVar5 = puStack_50;
      }
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar2 = puVar5[1], puVar5[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar5[1] = 1;
        (**(code **)*puVar5)((void *)(puVar5), 1);
      }
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < (int)uStack_20);
  }
  if ((local_1c != (undefined4 *)0x0) && (local_1c[-1] != 0)) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef uStack_54
#undef puStack_50
#undef iStack_4c
#undef pvStack_24
#undef uStack_20
#undef local_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0067ba10 @ 0x0067ba10 (SporeApp(V2).c:346986) [vcall_this]
void FUN_0067ba10(int param_1)
{
  void *_Dst;
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  
  pvVar2 = *(void **)(param_1 + 0x10);
  _Dst = *(void **)(param_1 + 0xc);
  memcpy(_Dst,pvVar2,0);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)pvVar2 - (int)_Dst >> 2) * -4;
  FUN_0067b4c0(param_1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)cSPUILayout_cSPUILayout(puVar1);
  }
  *(void **)(param_1 + 0x3c) = pvVar2;
  cSPUILayout_Init_fb5740(pvVar2,L"Hint",0x40464100,'\x01',0xcbdf6e1d);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),-1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1 + 8);
  }
  FUN_00810590(*(void **)(param_1 + 0x3c),0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5244c08,'\x01');
  puVar1 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  *(undefined4 *)(param_1 + 0x58) = *puVar1;
  *(undefined4 *)(param_1 + 0x5c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x60) = puVar1[2];
  *(undefined4 *)(param_1 + 100) = puVar1[3];
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x5246048,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)(param_1 + 0x40) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x3c),0x52432e0,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)(param_1 + 0x44) = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014014b4;
  }
  piVar3 = (int *)FUN_0067de20();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), "killallhints",puVar1,0);
  return;
}

// cUIHints_SetVisibility @ 0x0067bc30 (SporeApp(V2).c:347089) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void cUIHints_SetVisibility_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xa8);
  extern undefined4 _DAT_00000001;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffffa4;
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  code *pcVar15;
  int *unaff_EBX;
  bool bVar16;
  float in_stack_ffffff44;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
  int *piVar21;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define apuStack_44 GHIDRA_FARR(undefined2 *, [2], 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  FUN_00810590(*(void **)((int)this + 0x3c),param_1);
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((char)param_1 == '\0') {
    if (*(int *)((int)this + 0x4c) != 0) {
      piVar2 = (int *)FUN_0067acc0((int)this);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
    return;
  }
  if (param_2 != 0) {
    *(int *)((int)this + 0x4c) = param_2;
    if (*(int *)(param_2 + 0x6c) == 0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FUN_0067acc0((int)this);
      if (local_38 != (int *)0x0) {
        uVar3 = (**(code **)(*local_38 + 0x30))((void *)(local_38));
        *(undefined4 *)((int)this + 0x54) = uVar3;
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),-1,'\x01');
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e0,'\x01');
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c68,'\x01');
    cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e1,'\x01');
    piStack_4c = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x52432e2,'\x01');
    piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5244c08,'\x01');
    piStack_34 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x6525790,'\x01');
    bVar16 = *(char *)(param_2 + 0x76) == '\0';
    if (bVar16) {
      piVar21 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
      iVar8 = *piVar21;
    }
    else {
      piVar21 = (int *)0x0;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = piVar21;
      (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
      iVar8 = *piVar5;
      piVar2 = piStack_c;
    }
    fStack_7c = (float)(uint)!bVar16;
    (**(code **)(iVar8 + 0x7c))();
    bVar1 = *(byte *)(iStack_18 + 0x76);
    (**(code **)(*unaff_EBX + 0x7c))((void *)(unaff_EBX));
    piVar21 = (int *)(**(code **)(_DAT_00000001 + 0x10))();
    (**(code **)(*piVar21 + 0xe8))((void *)(piVar21));
    apuStack_44[0] = &DAT_01667bae;
    piVar21 = (int *)&_Src_01667bac;
    piStack_4c = (int *)&_Src_01667bac;
    puStack_48 = &_Src_01667bac;
    uStack_28 = uStack_28 & 0xffffff00;
    FUN_00423650(&piStack_4c,&DAT_013ec468,&DAT_013ec468);
    if (*(char *)(iStack_24 + 0x74) == '\0') {
      pcVar15 = *(code **)(*piVar2 + 0x80);
      piVar21 = (int *)&DAT_013ec468;
    }
    else {
      psVar7 = (short *)SP_cString_c_str(iStack_24 + 0x78);
      FUN_005c3d90(&stack0xffffffa4,psVar7);
      iVar8 = eastl_allocator_find_da5480(&stack0xffffffa4,L"<hinticon>",0);
      if (iVar8 != -1) {
        FUN_00423650(&piStack_4c,piVar21,(undefined2 *)&_Src_01667bac);
        uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),(short)*piStack_4c == -1);
        WString_Erase(&stack0xffffffa4,iVar8,(int)&_Src_01667bac - (int)piVar21 >> 1);
        WString_Erase(&piStack_4c,0,iVar8 + 10);
        if ((char)uStack_28 != '\0') {
          FUN_0067bbf0(&piStack_4c,piStack_4c,0xffff);
        }
        uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),1);
      }
      pcVar15 = *(code **)(*piVar2 + 0x80);
    }
    (*pcVar15)();
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    fStack_9c = 9.527574e-39;
    GetMainWindowArea(apuStack_44);
    fStack_9c = 9.527598e-39;
    piVar9 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    fStack_9c = 0.0;
    fStack_a0 = 9.527613e-39;
    (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
    fStack_a0 = 9.527638e-39;
    pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((pfVar10[2] - *pfVar10) + 20.0 <= ghidra_p2f((void *)(apuStack_44[0])) - ghidra_p2f((void *)(piStack_4c))) {
      fStack_a0 = 9.527773e-39;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fStack_a0 = *(float *)((int)this + 0x44);
      fStack_a4 = pfVar10[2] - *pfVar10;
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
    }
    else {
      fStack_a0 = *(float *)((int)this + 0x44) * 2.0;
      fStack_a4 = (ghidra_p2f((void *)(apuStack_44[0])) - ghidra_p2f((void *)(piStack_4c))) - 20.0;
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
    }
    iVar8 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar18 = *(float *)(iVar8 + 8);
    if (((*(int *)(iStack_3c + 0x60) == 0) && (*(int *)(iStack_3c + 100) == 0)) &&
       (*(int *)(iStack_3c + 0x68) == 0)) {
      iVar8 = 1;
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    else {
      fVar20 = 1.4013e-45;
      iVar8 = 1;
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
      piVar9 = (int *)0x0;
      iVar11 = (**(code **)(*piVar6 + 0xa8))((void *)(piVar6));
      if (iVar11 != 0) {
        piVar12 = (int *)(**(code **)(*piVar6 + 0xa8))((void *)(piVar6));
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xef3c47cf);
        }
        if (*(int *)(apuStack_44[0] + 0x30) != 0) {
          fVar19 = -ghidra_nanf;
          fVar18 = -ghidra_nanf;
          cVar17 = '\0';
          piVar13 = FUN_00a16f40((int *)&stack0xffffff68);
          FUN_00806230((float *)(apuStack_44[0] + 0x30),piVar13,cVar17,fVar18,fVar19);
          (**(code **)(*piVar12 + 0x14))((void *)(piVar12), piVar9);
        }
        (**(code **)(*piVar6 + 0x90))((void *)(piVar6));
        (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), (int)this + 0x58);
        fStack_a0 = fStack_a0 + 3.0;
        iVar11 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fVar18 = (*(float *)(iVar11 + 0xc) + *(float *)(iVar11 + 4)) * 0.5;
        iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        (**(code **)(*piVar6 + 0x70))
                  ((void *)(piVar6), fStack_a0,fVar18 - (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * 0.5);
        if (piVar21 != (int *)0x0) {
          pfVar10 = (float *)(**(code **)(*piVar21 + 0x38))((void *)(piVar21));
          fVar19 = ((pfVar10[3] - pfVar10[1]) *
                    (*(float *)((int)this + 0x60) - *(float *)((int)this + 0x58)) * 0.5) /
                   (pfVar10[2] - *pfVar10);
          fVar18 = (*(float *)((int)this + 100) + *(float *)((int)this + 0x5c)) * 0.5;
          fStack_9c = fVar18 - fVar19;
          piVar9 = (int *)ghidra_f2p(((*(float *)((int)this + 0x60) - *(float *)((int)this + 0x58)) + fVar20));
          fVar18 = fVar18 + fVar19;
          fStack_a0 = fVar20;
          (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), &fStack_a0);
        }
        in_stack_ffffff44 = 9.528502e-39;
        pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        fStack_9c = (pfVar10[2] - *pfVar10) + fStack_9c + 3.0;
      }
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    if ((char)puStack_48 == '\0') {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    else {
      uVar3 = 1;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      (**(code **)(*piVar5 + 0x80))((void *)(piVar5), !bVar16);
      in_stack_ffffff44 = (float)piVar4[0x23];
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), in_stack_ffffff44);
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xf15f4bd);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0);
      iVar11 = *piVar5;
      iVar14 = (**(code **)(iVar11 + 0x38))();
      (**(code **)(iVar11 + 0x70))(uVar3,*(undefined4 *)(iVar14 + 4));
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      in_stack_ffffff44 = (pfVar10[2] - *pfVar10) + in_stack_ffffff44;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x3c),0x5246048,'\x01');
    (**(code **)(*piVar2 + 0x74))((void *)(piVar2), in_stack_ffffff44 + 10.0,*(float *)((int)this + 0x40) + fStack_a0)
    ;
    pfVar10 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar11 = *piVar2;
    floor((double)(((fStack_7c - (float)(uint)bVar1) - (pfVar10[2] - *pfVar10)) * 0.5 +
                  (float)(uint)bVar1));
    (**(code **)(iVar11 + 100))();
    if ((2 < (int)((int)fVar18 - (int)fStack_9c & 0xfffffffeU)) && (fStack_9c != 0.0)) {
      FUN_00f47380((int)fStack_9c);
    }
    if ((2 < (int)((int)fStack_a4 - iVar8 & 0xfffffffeU)) && (iVar8 != 0)) {
      FUN_00f47380(iVar8);
    }
  }
  return;
}
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_7c
#undef piStack_4c
#undef puStack_48
#undef apuStack_44
#undef iStack_3c
#undef local_38
#undef piStack_34
#undef uStack_28
#undef iStack_24
#undef iStack_18
#undef piStack_c

// FUN_0067c350 @ 0x0067c350 (SporeApp(V2).c:347327) [ci_lift, unknown_ret]
undefined4 FUN_0067c350_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)this + 0x4c);
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (cVar2 = '\x01', *(int *)(iVar1 + 0x70) != 0x1f9e21e8)) {
      cVar2 = param_1;
    }
    *(uint *)(iVar1 + 0x90) = (uint)(cVar2 == '\0');
    *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
    cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c420 @ 0x0067c420 (SporeApp(V2).c:347384) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0067c420_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  if (*(uint *)((int)this + 0x48) < 3) {
    if (param_1 == '\0') {
      *(undefined4 *)((int)this + 0x48) = 2;
      return (undefined4)FUN_0067c350(this,'\0',param_2);
    }
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c450 @ 0x0067c450 (SporeApp(V2).c:347402) [ci_lift, code_label]
void FUN_0067c450_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_0067c6b2();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int local_c;
  
  piVar4 = *(int **)((int)this + 0x20);
  piVar1 = *(int **)((int)this + 0x24);
  iVar6 = 0;
  iVar7 = 0;
  local_c = -1;
  if (piVar4 != piVar1) {
    do {
      iVar2 = *piVar4;
      switch(*(undefined4 *)(iVar2 + 0x90)) {
      case 1: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x48) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x48)) {
          uVar5 = FUN_0067afd0(this,iVar2);
          if ((char)uVar5 != '\0') {
            *(undefined4 *)(iVar2 + 0x90) = 2;
          }
LAB_0067c4d3: ;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        goto switchD_0067c498_default;
      case 2: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x4c) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x4c)) {
          uVar5 = FUN_0067afd0(this,iVar2);
          *(uint *)(iVar2 + 0x90) = (uint)((char)uVar5 != '\0') * 2 + 1;
          goto LAB_0067c4d3;
        }
        goto switchD_0067c498_default;
      case 3: ;
        if (((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) & 0xfffffffcU) != 0) &&
           (uVar5 = FUN_0067af10(this,(int *)(iVar2 + 0x34)), (char)uVar5 != '\0')) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
          goto LAB_0067c4d3;
        }
        break;
      case 4: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x54) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x54)) {
          *(undefined4 *)(iVar2 + 0x90) = 5;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        break;
      case 5: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if ((fVar8 <= *(float *)(iVar2 + 0x50)) || (*(float *)(iVar2 + 0x50) == 0.0)) {
          if (((*(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) & 0xfffffffcU) != 0) &&
             (uVar5 = FUN_0067af10(this,(int *)(iVar2 + 0x34)), (char)uVar5 != '\0')) {
            *(undefined4 *)(iVar2 + 0x90) = 6;
            *(undefined4 *)(iVar2 + 0x94) = 0;
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x90) = 7;
          *(undefined4 *)(iVar2 + 0x94) = 0;
        }
        break;
      case 6: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x58) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x58)) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) == 0x4527c498);
          cUIHints_SetVisibility(this,0,iVar2);
          goto LAB_0067c4d3;
        }
        break;
      case 7: ;
        fVar8 = *(float *)(iVar2 + 0x94) + param_1;
        *(float *)(iVar2 + 0x94) = fVar8;
        if (*(float *)(iVar2 + 0x58) <= fVar8 && fVar8 != *(float *)(iVar2 + 0x58)) {
          *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
          cUIHints_SetVisibility(this,0,iVar2);
          goto LAB_0067c4d3;
        }
        break;
      default: ;
        goto switchD_0067c498_default;
      }
      if ((*(int *)((int)this + 0x48) == 0) || (*(char *)(iVar2 + 0x75) != '\0')) {
        if (*(int *)(iVar2 + 0x70) == 2) {
          if (iVar6 == 2) {
LAB_0067c6b2: ;
            iVar3 = *(int *)(iVar2 + 0x5c);
            if (*(int *)(iVar2 + 0x5c) <= local_c) goto switchD_0067c498_default;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x5c);
          }
          local_c = iVar3;
          iVar6 = *(int *)(iVar2 + 0x70);
          iVar7 = iVar2;
        }
        else if (iVar6 != 2) goto LAB_0067c6b2;
      }
switchD_0067c498_default: ;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (iVar7 != 0) {
      if ((*(int *)(iVar7 + 0x70) == 0x1f9e21e8) ||
         (fVar8 = *(float *)((int)this + 0x34) - 20.0,
         *(float *)((int)this + 0x38) <= fVar8 && fVar8 != *(float *)((int)this + 0x38))) {
        iVar6 = *(int *)((int)this + 0x4c);
        if ((iVar6 != 0) && (iVar6 != iVar7)) {
          *(undefined4 *)(iVar6 + 0x90) = 3;
          cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
        }
        if (*(int *)(iVar7 + 0x90) == 3) {
          *(undefined4 *)(iVar7 + 0x90) = 4;
          cUIHints_SetVisibility(this,1,iVar7);
          *(undefined4 *)(iVar7 + 0x94) = 0;
          *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x34);
        }
      }
      FUN_0067ad00(this,iVar7,param_1);
    }
  }
  return;
}

// FUN_0067c830 @ 0x0067c830 (SporeApp(V2).c:347539) [ci_lift, unknown_ret]
undefined4 FUN_0067c830_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while ((iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1 || (iVar1 == *(int *)((int)this + 0x4c))
           )) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x90) = (uint)(*(int *)(iVar2 + 0x70) != 0x1f9e21e8);
      *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
      cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 3;
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0067c8c0 @ 0x0067c8c0 (SporeApp(V2).c:347570) [ci_lift]
void FUN_0067c8c0_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != *(int **)((int)this + 0x24)) {
    while (iVar1 = *piVar3, *(int *)(iVar1 + 8) != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0x24)) {
        return;
      }
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 == iVar1) {
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x70) == 0x1f9e21e8) {
          param_2 = '\x01';
        }
        *(uint *)(iVar2 + 0x90) = (uint)(param_2 == '\0');
        *(undefined4 *)(*(int *)((int)this + 0x4c) + 0x94) = 0;
        cUIHints_SetVisibility(this,0,*(int *)((int)this + 0x4c));
      }
      *(undefined4 *)((int)this + 0x4c) = 0;
      return;
    }
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(uint *)(iVar1 + 0x90) = (uint)(param_2 == '\0');
  }
  return;
}

// FUN_0067c960 @ 0x0067c960 (SporeApp(V2).c:347606) [ci_lift, regvars, vcall_this]
void FUN_0067c960_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  float unaff_ESI;
  float10 fVar3;
  
  fVar3 = FUN_00805080();
  *(float *)((int)param_1 + 0x34) = (float)fVar3;
  if (*(uint *)((int)param_1 + 0x48) < 2) {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5b5bb5e);
    *(uint *)((int)param_1 + 0x48) = (uint)(iVar2 == 0);
    FUN_0067c450(param_1,unaff_ESI);
  }
  return;
}
