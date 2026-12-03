/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0098cb20 @ 0x0098cb20 (SporeApp(V2).c:890224)
void FUN_0098cb20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    FUN_0098bfc0(this,puVar1,param_1);
  }
  return;
}

// FUN_0098cbb0 @ 0x0098cbb0 (SporeApp(V2).c:890250) [vcall_this]
void FUN_0098cbb0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_thunk_FUN_0095f990_014459b0;
  param_1[1] = &PTR_LAB_01445890;
  param_1[0x83] = &PTR_LAB_01445798;
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_0098c520(param_1);
  }
  piVar3 = param_1 + 0x16a;
  iVar2 = 1;
  do {
    piVar1 = piVar3 + -4;
    piVar3 = piVar3 + -5;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_0098b5e0(param_1 + 0x155);
  FUN_0098b5e0(param_1 + 0x14a);
  iVar2 = param_1[0x143];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x9f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_0098cc70 @ 0x0098cc70 (SporeApp(V2).c:890293) [frame, vcall_this]
undefined1 FUN_0098cc70(void *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (*(char *)((int)param_1 + 0x210) == '\0') {
    cVar1 = FUN_00b1fbf0();
    if (cVar1 != '\0') {
      FUN_0098bab0((void *)((int)param_1 + 0x27c),0x10);
      local_18 = 0;
      local_14 = 0;
      FUN_0098cb20((void *)((int)param_1 + 0x27c),&local_18);
      (**(code **)(*(int *)((int)param_1 + 4) + 0x84))((void *)((int)param_1 + 4), *(undefined4 *)((int)param_1 + 0xc0));
      *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) | 5;
      FUN_00989660(param_1,'\x01');
      FUN_00571e80((DWORD *)((int)param_1 + 0x5d8));
      *(undefined1 *)((int)param_1 + 0x210) = 1;
    }
  }
  return *(undefined1 *)((int)param_1 + 0x210);
}
#undef local_18
#undef local_14

// FUN_0098cd00 @ 0x0098cd00 (SporeApp(V2).c:890319) [frame]
void FUN_0098cd00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = param_1;
  pvVar4 = *(void **)((int)this + 0x510);
  _Dst = *(void **)((int)this + 0x50c);
  memcpy(_Dst,pvVar4,0);
  *(int *)((int)this + 0x510) = *(int *)((int)this + 0x510) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
  param_1[3] = 0;
  param_1[4] = 0;
  pvVar4 = (void *)FUN_0095fba0((int)this);
  FUN_0089cdf0(pvVar4,'\x01');
  FUN_008981f0(pvVar4,(undefined4 *)((int)this + 0x290));
  FUN_0089b1e0(pvVar4,*(int *)((int)this + 0xb0) + *param_1 * 2,param_1[1]);
  FUN_00897640(pvVar4,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                      (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
               *(undefined4 *)((int)this + 0x230),0);
  param_1 = (int *)0x0;
  iVar5 = GetLineState((int)pvVar4);
  while (iVar5 != 2) {
    FUN_0089d9a0(pvVar4);
    iVar5 = GetLineLayout((int)pvVar4);
    iVar6 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 1;
    fVar1 = (float)iVar6;
    if (iVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iStack_4 = (int)fVar1;
    piVar3[4] = (int)((float)*(int *)((int)this + 0x508) + (float)piVar3[4]);
    fVar1 = *(float *)(iVar5 + 0x9c);
    pfVar7 = (float *)(iVar5 + 0x9c);
    if (fVar1 < (float)piVar3[3] || fVar1 == (float)piVar3[3]) {
      pfVar7 = (float *)(piVar3 + 3);
    }
    piVar3[3] = (int)*pfVar7;
    piVar2 = *(int **)((int)this + 0x510);
    piStack_8 = param_1;
    if (piVar2 < *(int **)((int)this + 0x514)) {
      *(int **)((int)this + 0x510) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)param_1;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((int *)((int)this + 0x50c),piVar2,&piStack_8);
    }
    param_1 = (int *)((int)param_1 + iStack_4);
    FUN_0089c5d0(pvVar4,'\0');
    iVar5 = GetLineState((int)pvVar4);
  }
  *(int **)((int)this + 0x520) = param_1;
  piVar3[2] = *(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2;
  return;
}
#undef piStack_8
#undef iStack_4

// FUN_0098ceb0 @ 0x0098ceb0 (SporeApp(V2).c:890387) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0098ceb0_ghidra(void *this, int *param_1, int param_2, int *param_3, int *param_4)
{
  void *_Dst;
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(void **)((int)this + 0x510);
  _Dst = *(void **)((int)this + 0x50c);
  memcpy(_Dst,pvVar1,0);
  *(int *)((int)this + 0x510) = *(int *)((int)this + 0x510) + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  pvVar1 = (void *)FUN_0095fba0((int)this);
  FUN_0089cdf0(pvVar1,'\x01');
  FUN_008981f0(pvVar1,(undefined4 *)((int)this + 0x290));
  FUN_0089b1e0(pvVar1,*(int *)((int)this + 0xb0) + *param_1 * 2,param_1[1]);
  FUN_00897640(pvVar1,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                      (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
               *(undefined4 *)((int)this + 0x230),0);
  *param_3 = 0;
  iVar2 = GetLineLayout((int)pvVar1);
  iVar3 = GetLineState((int)pvVar1);
  while (iVar3 != 2) {
    FUN_0089d9a0(pvVar1);
    iVar3 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 1;
    *param_4 = iVar3;
    if (param_2 < 1) break;
    *param_3 = *param_3 + iVar3;
    FUN_0089c5d0(pvVar1,'\0');
    param_2 = param_2 + -1;
    iVar3 = GetLineState((int)pvVar1);
  }
  return (undefined4)GetLineLayout((int)pvVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098cfd0 @ 0x0098cfd0 (SporeApp(V2).c:890425) [ci_lift, regvars, vcall_this]
int FUN_0098cfd0_ghidra(void *this, int *param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float fVar1;
  void *this_00;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined2 in_FPUControlWord;
  double dVar5;
  float **ppfVar6;
  int **ppiVar7;
  
  pfVar3 = param_2;
  ppiVar7 = &param_1;
  ppfVar6 = &param_2;
  dVar5 = floor((double)(param_2[1] / (float)*(int *)((int)this + 0x508)));
  param_2 = (float *)CONCAT22(GHIDRA_PART(ushort, param_2, 2),in_FPUControlWord);
  this_00 = (void *)FUN_0098ceb0(this,param_1,(int)(longlong)ROUND(dVar5),(int *)ppfVar6,
                                 (int *)ppiVar7);
  pfVar4 = param_2;
  fVar1 = *pfVar3;
  if (0.0 <= fVar1) {
    if (param_1 != (int *)0x0) {
      iVar2 = FUN_00897e00(this_00,fVar1,pfVar3[1],'\0',0,(int *)&param_3,0);
      pfVar4 = (float *)(iVar2 + (int)pfVar4);
    }
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
    if (pfVar4 != pfVar3) {
      pfVar4 = (float *)FUN_0098a430(this,(int)pfVar4,(int *)0x0);
    }
    if (((&DAT_00000001 < param_1) && (pfVar4 != (float *)0x0)) &&
       (*(short *)(*(int *)((int)this + 0xb0) + -2 + (int)pfVar4 * 2) == 10)) {
      pfVar4 = (float *)((int)pfVar4 + -1);
    }
    return (int)pfVar4;
  }
  if (param_3 != '\0') {
    iVar2 = FUN_0098a430(this,(int)param_2,(int *)0x0);
    return iVar2;
  }
  return -1;
}

// FUN_0098d0f0 @ 0x0098d0f0 (SporeApp(V2).c:890471)
undefined4 * FUN_0098d0f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0098cbb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0098d110 @ 0x0098d110 (SporeApp(V2).c:890483) [frame]
void FUN_0098d110(void *param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [20], 0x20)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffb;
  iVar9 = *(int *)((int)param_1 + 0x21c);
  uVar6 = *(int *)((int)param_1 + 0xb4) - *(int *)((int)param_1 + 0xb0) >> 1;
  if (-1 < iVar9) {
    if (iVar9 < 2) {
      *(undefined4 *)((int)param_1 + 0x4e0) = 0;
    }
    else if (iVar9 == 2) {
      *(undefined4 *)((int)param_1 + 0x4e0) = 4;
    }
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x27c);
  puVar3 = *(undefined4 **)((int)param_1 + 0x280);
  local_40 = *(undefined4 *)((int)param_1 + 0xb0);
  piVar11 = (int *)((int)param_1 + 0x27c);
  local_3c = uVar6;
  FUN_00989790(puVar3,puVar3,puVar2);
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x280) =
       *(int *)((int)param_1 + 0x280) + ((iVar9 >> 2) - (iVar9 >> 0x1f)) * 0x18;
  FUN_0088f790(local_20,(uint)&local_40,1,0,0,0xffffffff);
  local_4 = 0;
  if (local_8 != local_c) {
    uVar10 = 0;
    do {
      uVar7 = FUN_008883a0((int)local_20);
      puVar4 = *(uint **)((int)param_1 + 0x280);
      local_34 = uVar7 - uVar10;
      local_38 = uVar10;
      if (puVar4 < *(uint **)((int)param_1 + 0x284)) {
        *(uint **)((int)param_1 + 0x280) = puVar4 + 6;
        if (puVar4 != (uint *)0x0) {
          puVar4[1] = local_34;
          *puVar4 = uVar10;
          puVar4[2] = local_30;
          puVar4[3] = local_2c;
          puVar4[4] = local_28;
          puVar4[5] = local_24;
        }
      }
      else {
        FUN_0098bfc0(piVar11,puVar4,&local_38);
      }
      uVar10 = uVar7;
    } while (local_8 != local_c);
  }
  if (*piVar11 != *(int *)((int)param_1 + 0x280)) {
    iVar9 = *(int *)(*(int *)((int)param_1 + 0x280) + -0x14);
    if ((iVar9 == 0) ||
       (*(short *)(*(int *)((int)param_1 + 0xb0) + -2 +
                  (*(int *)(*(int *)((int)param_1 + 0x280) + -0x18) + iVar9) * 2) != 10))
    goto LAB_0098d293;
  }
  local_34 = 0;
  local_38 = uVar6;
  FUN_0098cb20(piVar11,&local_38);
LAB_0098d293: ;
  this = (void *)FUN_0095fba0((int)param_1);
  FUN_0089cdf0(this,'\x01');
  FUN_008981f0(this,(undefined4 *)((int)param_1 + 0x290));
  piVar5 = *(int **)((int)param_1 + 0x280);
  piVar11 = (int *)*piVar11;
  pfVar1 = (float *)((int)param_1 + 0x5b0);
  *(undefined4 *)((int)param_1 + 0x5b4) = 0;
  *pfVar1 = 0.0;
  for (; piVar11 != piVar5; piVar11 = piVar11 + 6) {
    piVar11[5] = *(int *)((int)param_1 + 0x5b4);
    FUN_0098cd00(param_1,piVar11);
    pfVar8 = (float *)(piVar11 + 3);
    if ((float)piVar11[3] < *pfVar1 || (float)piVar11[3] == *pfVar1) {
      pfVar8 = pfVar1;
    }
    *pfVar1 = *pfVar8;
    *(float *)((int)param_1 + 0x5b4) = (float)piVar11[4] + *(float *)((int)param_1 + 0x5b4);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_c
#undef local_8
#undef local_4

// FUN_0098d320 @ 0x0098d320 (SporeApp(V2).c:890591) [frame, regvars]
int FUN_0098d320(void *this, double param_1_, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 extraout_ST0;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(byte *)((int)this + 0x218) & 4) != 0) {
    FUN_0098d110(this);
  }
  fVar1 = *(float *)((int)this + 0x5a8);
  FUN_0098b940((int)this);
  fVar4 = ((float10)*(float *)((int)this + 0x5ac) - extraout_ST0) + (float10)param_2;
  local_4 = (float)fVar4;
  if (fVar4 < (float10)0) {
    return (param_3 != '\0') - 1;
  }
  if (local_4 < *(float *)((int)this + 0x5b4)) {
    local_8 = local_4;
    iVar2 = FUN_0098b650(*(int *)((int)this + 0x27c),*(int *)((int)this + 0x280),&local_8);
    piVar3 = (int *)(iVar2 + -0x18);
    FUN_0098cd00(this,piVar3);
    local_8 = fVar1 + param_1;
    iVar2 = FUN_0098cfd0(this,piVar3,&local_8,param_3);
    return iVar2 + *piVar3;
  }
  if (param_3 != '\0') {
    return *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  }
  return -1;
}
#undef local_8
#undef local_4

// FUN_0098d420 @ 0x0098d420 (SporeApp(V2).c:890629) [code_label, vcall_this]
undefined4 FUN_0098d420(void *this, double param_1_, double param_2_, undefined4 param_3, uint param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  byte param_4 = (byte)param_4_;
  extern uint LAB_0098d4c0();
  extern uint LAB_0098d526();
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  ulonglong uVar6;
  
  if (((*(uint *)((int)this + 0x214) >> 6 & 1) == 0) && ((*(byte *)((int)this + 0x214) & 1) != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar2 = FUN_0098d320(this,param_1,param_2,'\x01');
  uVar3 = uVar2;
  if (!bVar1) goto LAB_0098d526;
  if (*(int *)((int)this + 0x608) == 0 && *(int *)((int)this + 0x60c) == 0) {
LAB_0098d4c0: ;
    bVar1 = false;
  }
  else {
    uVar6 = FUN_0093a5e0((uint *)((int)this + 0x608));
    if ((float10)*(float *)((int)this + 0x620) <=
        -(float10)(longlong)((uVar6 >> 0x20 & 0x80000000) << 0x20) +
        (float10)(uVar6 & 0x7fffffffffffffff)) goto LAB_0098d4c0;
    bVar1 = true;
  }
  uVar3 = FUN_00571e80((uint *)((int)this + 0x608));
  if (uVar2 != 0xffffffff) {
    if ((bVar1) && (uVar2 == *(uint *)((int)this + 0x268))) {
      uVar4 = FUN_0098ab40(this,uVar2);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), uVar2,param_4 & 1);
    piVar5 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    uVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5), 1,(int)this + 4);
  }
LAB_0098d526: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0098d540 @ 0x0098d540 (SporeApp(V2).c:890676) [ci_lift, regvars, vcall_this]
undefined4 FUN_0098d540_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  int iVar2;
  float unaff_retaddr;
  
  uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x100))((void *)((int)this + 4), 1);
  if (((char)uVar1 != '\0') &&
     ((uVar1 = *(uint *)((int)this + 0x214) >> 6, (uVar1 & 1) != 0 ||
      ((*(byte *)((int)this + 0x214) & 1) == 0)))) {
    iVar2 = FUN_0098d320(this,unaff_retaddr,param_1,'\x01');
    uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), iVar2,1);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_0098dff0 @ 0x0098dff0 (SporeApp(V2).c:890695) [frame, vcall_this]
void FUN_0098dff0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)((int)param_1 + 0x230);
  local_c = *(float *)((int)param_1 + 0x234);
  local_8 = *(float *)((int)param_1 + 0x238);
  local_4 = *(float *)((int)param_1 + 0x23c);
  if ((*(int *)((int)param_1 + 0x59c) == 2) ||
     ((*(int *)((int)param_1 + 0x59c) == 1 &&
      (local_4 - *(float *)((int)param_1 + 0x234) < *(float *)((int)param_1 + 0x5b4))))) {
    local_18 = 1.4013e-45;
  }
  else {
    local_18 = 0.0;
  }
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_18);
  }
  FUN_00989870((int)param_1);
  if ((((*(float *)((int)param_1 + 0x230) != local_10) ||
       (*(float *)((int)param_1 + 0x234) != local_c)) ||
      (*(float *)((int)param_1 + 0x238) != local_8)) ||
     (*(float *)((int)param_1 + 0x23c) != local_4)) {
    FUN_0098d110(param_1);
  }
  if ((*(int *)((int)param_1 + 0x588) == 2) ||
     ((*(int *)((int)param_1 + 0x588) == 1 &&
      (*(float *)((int)param_1 + 0x238) - *(float *)((int)param_1 + 0x230) <
       *(float *)((int)param_1 + 0x5b0))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)((int)param_1 + 0x580) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar1);
  }
  FUN_00989870((int)param_1);
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    local_10 = (*(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88)) -
               *(float *)((int)param_1 + 0x5a0);
    local_c = 0.0;
    local_8 = *(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88);
    local_4 = *(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c);
    if (cVar1 != '\0') {
      local_4 = local_4 - *(float *)((int)param_1 + 0x590);
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_10);
    local_18 = *(float *)((int)param_1 + 0x5b4);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x34))((void *)(*(int *)((int)param_1 + 0x594)), (int)local_18,1);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x3c))
              ((void *)(*(int *)((int)param_1 + 0x594)), (int)(*(float *)((int)param_1 + 0x23c) - *(float *)((int)param_1 + 0x234)),1);
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0x4c))((void *)(*(int *)((int)param_1 + 0x594)), *(undefined4 *)((int)param_1 + 0x508));
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x594) + 0x10))((void *)(*(int *)((int)param_1 + 0x594)));
    cVar1 = (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x594) + 0x24))
                ((void *)(*(int *)((int)param_1 + 0x594)), (int)*(float *)((int)param_1 + 0x5ac),0);
    }
  }
  if (*(int **)((int)param_1 + 0x580) != (int *)0x0) {
    local_4 = *(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c);
    local_10 = 0.0;
    local_c = (*(float *)((int)param_1 + 0x94) - *(float *)((int)param_1 + 0x8c)) -
              *(float *)((int)param_1 + 0x590);
    local_8 = *(float *)((int)param_1 + 0x90) - *(float *)((int)param_1 + 0x88);
    if (GHIDRA_PART(uchar, local_18, 0) != '\0') {
      local_8 = local_8 - *(float *)((int)param_1 + 0x5a0);
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_10);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x34))((void *)(*(int *)((int)param_1 + 0x580)), (int)*(float *)((int)param_1 + 0x5b0),1);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x3c))
              ((void *)(*(int *)((int)param_1 + 0x580)), (int)(*(float *)((int)param_1 + 0x238) - *(float *)((int)param_1 + 0x230)),1);
    (**(code **)(**(int **)((int)param_1 + 0x580) + 0x4c))((void *)(*(int *)((int)param_1 + 0x580)), 0x10);
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x580) + 0x10))((void *)(*(int *)((int)param_1 + 0x580)));
    cVar1 = (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)param_1 + 0x580) + 0x24))
                ((void *)(*(int *)((int)param_1 + 0x580)), (int)*(float *)((int)param_1 + 0x5a8),0);
    }
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0098e3a0 @ 0x0098e3a0 (SporeApp(V2).c:890793) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_0098e3a0_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  void *this_00;
  void *this_01;
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = (void *)FUN_0095fba0((int)this);
  this_01 = (void *)FUN_00885bd0('\x01');
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  if (this_01 != (void *)0x0) {
    puVar1 = FUN_00894670(this_01,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      if ((*(byte *)((int)this + 0x218) & 4) != 0) {
        FUN_0098d110(this);
      }
      iVar2 = *(int *)((int)this + 0x280);
      pvStack_10 = *(void **)((int)this + 0x5ac);
      iVar5 = *(int *)((int)this + 0x27c);
      piStack_14 = (int *)((uint)piStack_14 & 0xffffff00);
      fStack_18 = (*(float *)((int)this + 0x23c) - *(float *)((int)this + 0x234)) +
                  ghidra_p2f((void *)(pvStack_10));
      piStack_14 = (int *)FUN_0098b650(iVar5,iVar2,&fStack_18);
      iVar2 = FUN_0098b650(iVar5,iVar2,(float *)&pvStack_10);
      piVar4 = (int *)(iVar2 + -0x18);
      if (piVar4 != piStack_14) {
        do {
          FUN_0089cdf0(this_00,'\x01');
          FUN_008981f0(this_00,(undefined4 *)((int)this + 0x290));
          FUN_0089b1e0(this_00,*(int *)((int)this + 0xb0) + *piVar4 * 2,piVar4[1]);
          pvStack_10 = (void *)GetLineLayout((int)this_00);
          FUN_0098b940((int)this);
          fStack_18 = *(float *)((int)this + 0x230) - *(float *)((int)this + 0x5a8);
          iVar5 = 0;
          fVar6 = (((float10)(float)piVar4[5] + (float10)*(float *)((int)this + 0x234)) -
                  (float10)*(float *)((int)this + 0x5ac)) + extraout_ST0;
          fStack_1c = (float)fVar6;
          fStack_4 = (float)fVar6;
          fStack_8 = fStack_18;
          iVar2 = GetLineState((int)this_00);
          if (iVar2 != 2) {
            fStack_8 = fStack_18;
            do {
              fStack_4 = fStack_1c;
              FUN_00897640(this_00,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                                   (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
                           fStack_18,fStack_1c);
              FUN_0089d9a0(this_00);
              iVar2 = *(int *)((int)pvStack_10 + 8) - *(int *)((int)pvStack_10 + 4) >> 1;
              fStack_c = (float)iVar2;
              if (iVar2 < 0) {
                fStack_c = fStack_c + 4.2949673e+09;
              }
              iVar2 = (int)fStack_c;
              if ((iVar5 <= (int)param_2) && ((int)param_2 <= iVar2 + iVar5)) {
                if (0 < iVar2) {
                  fVar6 = FUN_00898090(pvStack_10,(int)param_2 - iVar5,0);
                  fStack_c = 0.0;
                  pfVar3 = &param_2;
                  if (fVar6 <= (float10)0) {
                    pfVar3 = &fStack_c;
                  }
                  fStack_18 = *pfVar3;
                }
                *param_1 = fStack_18;
                param_1[1] = fStack_1c;
                return GHIDRA_UNKNOWN_RET;
              }
              fStack_1c = (float)*(int *)((int)this + 0x508) + fStack_1c;
              iVar5 = iVar5 + iVar2;
              FUN_00897640(this_00,(*(float *)((int)this + 0x238) - *(float *)((int)this + 0x230)) -
                                   (*(float *)((int)this + 0x5f8) - *(float *)((int)this + 0x5f0)),
                           *(undefined4 *)((int)this + 0x230),fStack_1c);
              FUN_0089c5d0(this_00,'\0');
              iVar2 = GetLineState((int)this_00);
            } while (iVar2 != 2);
          }
          piVar4 = piVar4 + 6;
        } while (piVar4 != piStack_14);
      }
    }
  }
  *param_1 = fStack_8;
  param_1[1] = fStack_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_1c
#undef fStack_18
#undef piStack_14
#undef pvStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0098e690 @ 0x0098e690 (SporeApp(V2).c:890896) [frame, vcall_this]
void FUN_0098e690(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x368);
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define fStack_360 GHIDRA_FVAR(float, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define local_358 GHIDRA_FARR(undefined1, [12], 0x358)
#define puStack_34c GHIDRA_FVAR(undefined4 *, 0x34c)
#define local_278 GHIDRA_FARR(undefined2, [316], 0x278)
  
  SetInputMan(this,param_1);
  *(uint *)((int)this + 0x214) = *(uint *)((int)this + 0x214) | 5;
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xbc),(undefined4 *)0x0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)sym_0TextStyle(local_278);
    }
    sym_4TextStyle((void *)((int)this + 0x28c),puVar1);
    piVar2 = GetFontServer('\x01');
    if (piVar2 != (int *)0x0) {
      FUN_0089a570(local_358);
      iVar3 = (**(code **)(*piVar2 + 0x18))
                        ((void *)(piVar2), (void *)((int)this + 0x28c),local_358,0xffffffff,0xffff,0xffffffff,1);
      if (iVar3 != 0) {
        fStack_360 = 0.0;
        fStack_364 = 0.0;
        FUN_008985b0((int)local_358,&fStack_360,&fStack_364);
        fStack_35c = fStack_360 - fStack_364;
        *(int *)((int)this + 0x504) = (int)fStack_35c;
      }
      FUN_0088fda0(local_358,puStack_34c);
    }
  }
  if (*(char *)((int)this + 0x20c) != '\0') {
    (**(code **)(*(int *)this + 0x90))((void *)(this));
  }
  if ((*(uint *)((int)this + 0x210) >> 7 & 1) != 0) {
    *(undefined4 *)((int)this + 0x4f0) = 1;
  }
  return;
}
#undef fStack_364
#undef fStack_360
#undef fStack_35c
#undef local_358
#undef puStack_34c
#undef local_278

// FUN_0098e7b0 @ 0x0098e7b0 (SporeApp(V2).c:890945)
int FUN_0098e7b0(int param_1)
{
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_0098d110((void *)(param_1 + -0x20c));
  }
  return (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x18;
}

// FUN_0098e7e0 @ 0x0098e7e0 (SporeApp(V2).c:890956)
undefined4 FUN_0098e7e0(void *this, uint param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  if ((uint)((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x18) <= param_1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x70) + param_1 * 0x18);
}

// FUN_0098e830 @ 0x0098e830 (SporeApp(V2).c:890970)
float10 FUN_0098e830(int param_1, uint param_2)
{
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_0098d110((void *)(param_1 + -0x20c));
  }
  if ((uint)((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x18) <= param_2) {
    return (float10)0;
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x70) + 0x14 + param_2 * 0x18);
}

// FUN_0098e880 @ 0x0098e880 (SporeApp(V2).c:890984)
undefined4 FUN_0098e880(void *this, uint param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  if ((uint)((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x18) <= param_1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x70) + 4 + param_1 * 0x18);
}

// FUN_0098e9a0 @ 0x0098e9a0 (SporeApp(V2).c:890998) [ci_lift, unknown_ret]
undefined4 FUN_0098e9a0_ghidra(void *this, undefined4 *param_1)
{
  if ((*(byte *)((int)this + 0xc) & 4) != 0) {
    FUN_0098d110((void *)((int)this + -0x20c));
  }
  *param_1 = *(undefined4 *)((int)this + 0x3a4);
  param_1[1] = *(undefined4 *)((int)this + 0x3a8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098e9d0 @ 0x0098e9d0 (SporeApp(V2).c:891013) [ci_lift, frame]
void FUN_0098e9d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if ((*(byte *)((int)param_1 + 0x218) & 4) != 0) {
    FUN_0098d110(param_1);
  }
  local_8.s.LowPart = *(uint *)((int)param_1 + 0x268);
  *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffe;
  local_c = local_c & 0xffffff00;
  iVar3 = EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator(*(int *)((int)param_1 + 0x27c),*(int *)((int)param_1 + 0x280),
                       (uint *)&local_8);
  piVar9 = (int *)(iVar3 + -0x18);
  FUN_0098cd00(param_1,piVar9);
  local_8.s.LowPart = *(int *)((int)param_1 + 0x268) - *piVar9;
  iVar5 = *(int *)((int)param_1 + 0x50c);
  iVar4 = int_01db40(iVar5,*(int *)((int)param_1 + 0x510),(uint *)&local_8);
  iVar5 = (iVar4 + -4) - iVar5 >> 2;
  *(int *)((int)param_1 + 0x274) = iVar5;
  pvVar6 = (void *)FUN_0098ceb0(param_1,piVar9,iVar5,(int *)&local_8,(int *)&local_c);
  uVar8 = (*(int *)((int)param_1 + 0x268) - *piVar9) - GHIDRA_PART(uint, local_8, 0);
  *(uint *)((int)param_1 + 0x270) = uVar8;
  if (local_c == 0) {
    *(undefined4 *)((int)param_1 + 0x5f0) = 0;
  }
  else {
    fVar10 = FUN_00898090(pvVar6,uVar8,0);
    local_8.s.LowPart = (DWORD)((float)fVar10 - *(float *)((int)param_1 + 0x220));
    local_c = 0;
    puVar7 = (undefined1 *)&local_8;
    if ((float)local_8.s.LowPart <= 0.0) {
      puVar7 = (undefined1 *)&local_c;
    }
    *(undefined4 *)((int)param_1 + 0x5f0) = *(undefined4 *)puVar7;
  }
  fVar11 = *(float *)((int)param_1 + 0x490);
  if (20.0 <= fVar11) {
    if (40.0 <= fVar11) {
      fVar11 = fVar11 * 0.05;
    }
    else {
      fVar11 = 2.0;
    }
  }
  else {
    fVar11 = 1.0;
  }
  local_8.s.LowPart = *(uint *)((int)param_1 + 0x508);
  local_c = *(int *)((int)param_1 + 0x274) * local_8.s.LowPart;
  fVar2 = (float)(int)local_c;
  if ((int)local_c < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 + *(float *)(iVar3 + -4);
  *(float *)((int)param_1 + 0x5f4) = fVar2;
  *(float *)((int)param_1 + 0x5f8) = *(float *)((int)param_1 + 0x5f0) + fVar11;
  *(float *)((int)param_1 + 0x5fc) = fVar2 + (float)(int)local_8.s.LowPart;
  if ((*(uint *)((int)param_1 + 0x218) & 2) != 0) {
    *(float *)((int)param_1 + 0x278) = *(float *)((int)param_1 + 0x5f0);
    *(uint *)((int)param_1 + 0x218) = *(uint *)((int)param_1 + 0x218) & 0xfffffffd;
  }
  FUN_00989660(param_1,'\x01');
  if (*(int *)((int)param_1 + 0x5e8) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)((int)param_1 + 0x5d8) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)((int)param_1 + 0x5d8) = local_8.s.LowPart;
  }
  *(undefined4 *)((int)param_1 + 0x5e4) = 0;
  *(undefined4 *)((int)param_1 + 0x5e0) = 0;
  *(undefined4 *)((int)param_1 + 0x5dc) = local_8.s.HighPart;
  return;
}
#undef local_c
#undef local_8

// FUN_0098f120 @ 0x0098f120 (SporeApp(V2).c:891105) [frame, vcall_this]
void FUN_0098f120(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(byte *)(param_1 + 3) & 5) != 0) {
    FUN_0098e9d0(param_1 + -0x83);
  }
  local_c = (float)param_1[0xe9] - ((float)param_1[0xb] - (float)param_1[9]);
  local_8 = (float)param_1[0xe7];
  local_4 = (float)param_1[0xe8];
  pfVar2 = &local_c;
  if ((float)param_1[0xe7] <= local_c) {
    pfVar2 = &local_8;
  }
  local_c = (float)param_1[0xfb] - ((float)param_1[0xb] - (float)param_1[9]);
  local_8 = *pfVar2;
  pfVar1 = &local_c;
  if (local_c <= *pfVar2) {
    pfVar1 = &local_8;
  }
  local_8 = *pfVar1;
  pfVar2 = (float *)(param_1 + 0xf9);
  if (local_8 < (float)param_1[0xf9] || local_8 == (float)param_1[0xf9]) {
    pfVar2 = &local_8;
  }
  local_8 = *pfVar2;
  local_c = 0.0;
  pfVar1 = &local_c;
  if (0.0 <= *pfVar2) {
    pfVar1 = &local_8;
  }
  local_c = (float)param_1[0xea] - ((float)param_1[0xc] - (float)param_1[10]);
  local_8 = *pfVar1;
  pfVar2 = &local_c;
  if ((float)param_1[0xe8] <= local_c) {
    pfVar2 = &local_4;
  }
  local_c = (float)param_1[0xfc] - ((float)param_1[0xc] - (float)param_1[10]);
  local_4 = *pfVar2;
  pfVar3 = &local_c;
  if (local_c <= *pfVar2) {
    pfVar3 = &local_4;
  }
  local_4 = *pfVar3;
  pfVar2 = (float *)(param_1 + 0xfa);
  if (local_4 < (float)param_1[0xfa] || local_4 == (float)param_1[0xfa]) {
    pfVar2 = &local_4;
  }
  local_4 = *pfVar2;
  local_c = 0.0;
  pfVar3 = &local_c;
  if (0.0 <= *pfVar2) {
    pfVar3 = &local_4;
  }
  local_4 = *pfVar3;
  if ((*pfVar1 != (float)param_1[0xe7]) || (local_4 != (float)param_1[0xe8])) {
    (**(code **)(*param_1 + 0xd8))((void *)(param_1), &local_8);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0098f330 @ 0x0098f330 (SporeApp(V2).c:891174) [vcall_this]
void FUN_0098f330(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe5c,0);
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe60,0);
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fe64,0);
  return;
}

// FUN_0098f370 @ 0x0098f370 (SporeApp(V2).c:891190)
int FUN_0098f370(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x4fd51314) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_0098f3b0 @ 0x0098f3b0 (SporeApp(V2).c:891207)
int FUN_0098f3b0(int param_1)
{
  if (param_1 != 0x20c) {
    return param_1 + -0x208;
  }
  return 0;
}

// FUN_0098f3d0 @ 0x0098f3d0 (SporeApp(V2).c:891218)
undefined1 FUN_0098f3d0(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0x210) == '\0') {
    cVar1 = FUN_00b1fbf0();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x210) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x210);
}

// FUN_0098f5a0 @ 0x0098f5a0 (SporeApp(V2).c:891234)
int FUN_0098f5a0(int param_1)
{
  return param_1 + 8;
}

// FUN_0098f620 @ 0x0098f620 (SporeApp(V2).c:891242) [frame]
void FUN_0098f620(int param_1)
{
  GHIDRA_FRAME(0x380);
  int iVar1;
  float fVar2;
  void *this;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  double dVar6;
#define local_37c GHIDRA_FARR(undefined4, [223], 0x37c)
  
  FUN_00890f50(local_37c);
  this = (void *)FUN_00885bd0('\x01');
  puVar3 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    puVar3 = FUN_00894670(this,*(undefined4 *)(param_1 + 0xc0),(undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0088ffa0(local_37c,(int)puVar3,0,(int *)0x0);
    }
  }
  iVar1 = *(int *)(param_1 + 0x2ac);
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x2d0) = fVar2;
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 == 0)) {
    fVar4 = EA_Text_Layout_GetNominalBaseline(local_37c,0);
    fVar5 = FUN_00890e20(local_37c,0);
    dVar6 = ceil((double)((float10)(float)fVar4 - fVar5));
    *(float *)(param_1 + 0x2d0) = (float)dVar6;
  }
  FUN_00890560((int)local_37c);
  return;
}
#undef local_37c

// FUN_0098f7a0 @ 0x0098f7a0 (SporeApp(V2).c:891281) [vcall_this]
void FUN_0098f7a0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01445afc;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0098f7d0 @ 0x0098f7d0 (SporeApp(V2).c:891296) [vcall_this]
void FUN_0098f7d0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x308);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2f4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x210) = 0;
  FUN_00961e80(param_1);
  return;
}

// FUN_0098f8b0 @ 0x0098f8b0 (SporeApp(V2).c:891328) [vcall_this]
void FUN_0098f8b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xa8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xa8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0xbc) = 0x41100000;
  *(undefined4 *)((int)this + 0xc0) = 0x41100000;
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 0x18))((void *)(*(int *)((int)this + 0xa8)), (undefined4 *)((int)this + 0xbc),0,0);
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return;
}

// GetIdx @ 0x0098f940 (SporeApp(V2).c:891355)
undefined4 GetIdx(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa8);
}

// FUN_0098fbe0 @ 0x0098fbe0 (SporeApp(V2).c:891363) [vcall_this, vcall_this_var]
void FUN_0098fbe0(int param_1)
{
  code *pcVar1;
  char cVar2;
  
  *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0x80);
  *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x264) + 0.0;
  *(float *)(param_1 + 0x278) = *(float *)(param_1 + 0x268) + *(float *)(param_1 + 0x278);
  *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x26c);
  *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x270);
  cVar2 = (*pcVar1)((void *)(param_1 + 0x20c), 1);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x27c) = *(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x314);
  }
  cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x80))((void *)(param_1 + 0x20c), 0);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x304);
  }
  if ((*(float *)(param_1 + 0x27c) < *(float *)(param_1 + 0x274)) ||
     (*(float *)(param_1 + 0x280) < *(float *)(param_1 + 0x278))) {
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x274);
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x278);
  }
  return;
}

// FUN_0098fd20 @ 0x0098fd20 (SporeApp(V2).c:891396) [frame, vcall_this]
void FUN_0098fd20(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char cVar2;
  int *piVar3;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x310) == 2) ||
     ((*(int *)(param_1 + 0x310) == 1 &&
      (*(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x278) < *(float *)(param_1 + 0x328))))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (*(int **)(param_1 + 0x308) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar2);
  }
  FUN_0098fbe0(param_1);
  if ((*(int *)(param_1 + 0x2fc) == 2) ||
     ((*(int *)(param_1 + 0x2fc) == 1 &&
      (*(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x274) < *(float *)(param_1 + 0x324))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)(param_1 + 0x2f4) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar1);
  }
  FUN_0098fbe0(param_1);
  if (*(int **)(param_1 + 0x308) != (int *)0x0) {
    fStack_10 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98)) -
                *(float *)(param_1 + 0x314);
    fStack_c = 0.0;
    fStack_8 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98);
    fStack_4 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c);
    if (cVar1 != '\0') {
      fStack_4 = fStack_4 - *(float *)(param_1 + 0x304);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x34))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 0x328),1);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x3c))
              ((void *)(*(int *)(param_1 + 0x308)), (int)(*(float *)(param_1 + 0x280) - *(float *)(param_1 + 0x278)),1);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x4c))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 0x2d0));
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x308) + 0x10))((void *)(*(int *)(param_1 + 0x308)));
    cVar1 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), (int)*(float *)(param_1 + 800),0);
    }
  }
  if (*(int **)(param_1 + 0x2f4) != (int *)0x0) {
    fStack_4 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c);
    fStack_10 = 0.0;
    fStack_c = (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x9c)) -
               *(float *)(param_1 + 0x304);
    fStack_8 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x98);
    if (cVar2 != '\0') {
      fStack_8 = fStack_8 - *(float *)(param_1 + 0x314);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_10);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x34))((void *)(*(int *)(param_1 + 0x2f4)), (int)*(float *)(param_1 + 0x324),1);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x3c))
              ((void *)(*(int *)(param_1 + 0x2f4)), (int)(*(float *)(param_1 + 0x27c) - *(float *)(param_1 + 0x274)),1);
    (**(code **)(**(int **)(param_1 + 0x2f4) + 0x4c))((void *)(*(int *)(param_1 + 0x2f4)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x2f4) + 0x10))((void *)(*(int *)(param_1 + 0x2f4)));
    cVar2 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x2f4) + 0x24))((void *)(*(int *)(param_1 + 0x2f4)), (int)*(float *)(param_1 + 0x31c),0);
    }
  }
  return;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00990010 @ 0x00990010 (SporeApp(V2).c:891480) [vcall_this]
void FUN_00990010(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01445b1c;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00990040 @ 0x00990040 (SporeApp(V2).c:891495) [ci_lift, vcall_unknown_this]
void FUN_00990040_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar2 = *(int **)(param_1 + 0x20);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar2 + -3;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    if ((iVar3 != 0) && (*(int **)(iVar3 + 0x2ec) == piVar5)) {
      *(undefined4 *)(iVar3 + 0x2ec) = 0;
    }
    FUN_00990040((int)piVar5);
    pcVar4 = *(code **)(*piVar5 + 4);
    piVar5[5] = 0;
    piVar5[6] = 0;
    (*pcVar4)();
    piVar2 = *(int **)(param_1 + 0x20);
  }
  return;
}

// FUN_00990450 @ 0x00990450 (SporeApp(V2).c:891536) [code_label]
int FUN_00990450(void *this, float *param_1)
{
  extern uint LAB_0099051a();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(float *)((int)this + 0x2d0) == 0.0) {
    return 0;
  }
  iVar6 = (int)this + 0x214;
  if (*(int *)((int)this + 0x230) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)this + 0x230) + -0xc;
  }
  do {
    while( true ) {
      iVar7 = iVar5;
      if (iVar6 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar6 + 0x10;
      }
      if (iVar7 == iVar5) {
        return 0;
      }
      fVar3 = *(float *)((int)this + 0x2d0);
      fVar4 = (float)*(int *)(iVar7 + 0x24);
      if (*(int *)(iVar7 + 0x24) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar2 = *param_1;
      if (fVar2 < fVar4 * fVar3) break;
      *param_1 = fVar2 - fVar4 * fVar3;
      piVar1 = (int *)(iVar7 + 0xc);
      iVar7 = iVar6;
      if (*piVar1 == 0) {
LAB_0099051a: ;
        iVar5 = 0;
        iVar6 = iVar7;
      }
      else {
        iVar5 = *piVar1 + -0xc;
      }
    }
    if (fVar2 < fVar3) {
      return iVar7;
    }
    if (*(int **)(iVar7 + 0x20) == (int *)(iVar7 + 0x1c)) {
      return iVar7;
    }
    if ((*(uint *)(iVar7 + 0x28) >> 1 & 1) == 0) {
      return iVar7;
    }
    iVar6 = *(int *)(iVar7 + 0x1c);
    *param_1 = fVar2 - fVar3;
    if (iVar6 == 0) goto LAB_0099051a;
    iVar5 = iVar6 + -0xc;
    iVar6 = iVar7;
  } while( true );
}

// FUN_00990530 @ 0x00990530 (SporeApp(V2).c:891607) [vcall_this_var]
uint FUN_00990530(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  code *pcVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  param_2 = (*(float *)((int)this + 800) - *(float *)((int)this + 0x278)) + param_2;
  uVar4 = FUN_00990450(this,&param_2);
  iVar7 = 0;
  if (uVar4 != 0) {
    iVar5 = 0;
    for (iVar6 = *(int *)(uVar4 + 0x18); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
      iVar5 = iVar5 + 1;
    }
    iVar6 = iVar5 + -1;
    if ((*(byte *)((int)this + 0x284) & 2) != 0) {
      iVar6 = iVar5;
    }
    iVar5 = *(int *)((int)this + 0x2b8);
    fVar2 = (float)(iVar5 * iVar6);
    if (iVar5 * iVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = param_1 - (fVar2 + *(float *)((int)this + 0x274));
    if (*(int *)((int)this + 0x2b4) != 0) {
      fVar3 = (float)*(int *)((int)this + 0x2c0);
      if (*(int *)((int)this + 0x2c0) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar8 = (float)iVar5;
      if (iVar5 < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar3 = (fVar3 - fVar8) - *(float *)((int)this + 0x2c8) * 0.5;
      fVar8 = (*(float *)((int)this + 0x2d0) - *(float *)((int)this + 0x2cc)) * 0.5;
      if ((((fVar3 - 1.0 <= fVar2) && (fVar8 - 1.0 <= param_2)) &&
          (fVar2 < *(float *)((int)this + 0x2c8) + fVar3 + 1.0)) &&
         (param_2 < *(float *)((int)this + 0x2cc) + fVar8 + 1.0)) {
        iVar7 = 1;
      }
    }
    if (0.0 < fVar2) {
      iVar7 = 2;
    }
  }
  if ((uVar4 != *(uint *)((int)this + 0x2ec)) || (iVar7 != *(int *)((int)this + 0x2f0))) {
    *(uint *)((int)this + 0x2ec) = uVar4;
    pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
    *(int *)((int)this + 0x2f0) = iVar7;
    uVar4 = (*pcVar1)((void *)((int)this + 4));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00990a90 @ 0x00990a90 (SporeApp(V2).c:891669) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00990a90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined2 extraout_var_00;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 unaff_retaddr;
  float fVar12;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_0095bc10(param_1,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  local_34 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
  if (this == (void *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)this + 4;
  }
  piVar1 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  iVar2 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
  uVar3 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  if (*(int **)((int)this + 0x1e0) == (int *)0x0) {
    if (*(int *)((int)this + 0x28c) != 0) {
      (**(code **)(*piStack_50 + 4))((void *)(piStack_50), *(int *)((int)this + 0x28c));
      (**(code **)(*piStack_50 + 0x38))((void *)(piStack_50), uStack_48,uStack_44,local_40,local_3c);
    }
  }
  else {
    local_34 = 0.0;
    fStack_30 = 0.0;
    fStack_2c = *(float *)((int)this + 0x1dc);
    fStack_28 = *(float *)((int)this + 0x1d8);
    if ((uVar3 >> 1 & 1) == 0) {
      local_34 = 1.4013e-45;
    }
    else if (iVar2 == iVar8) {
      local_34 = 4.2039e-45;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))((void *)(*(int *)((int)this + 0x1e0)), unaff_retaddr,&uStack_44,&local_34);
  }
  FUN_0098f620((int)this);
  fVar9 = *(float *)((int)this + 0x2d0);
  uVar6 = CONCAT21(extraout_var_00,(fVar9 == 0.0) << 6 | NAN(fVar9) << 2 | 2U | fVar9 < 0.0);
  if (fVar9 != 0.0) {
    (**(code **)(*piStack_50 + 0x14))((void *)(piStack_50), (float *)((int)this + 0x274));
    fVar9 = *(float *)((int)this + 0x278) - *(float *)((int)this + 800);
    fStack_54 = *(float *)((int)this + 0x274) - *(float *)((int)this + 0x31c);
    iVar8 = 0;
    fVar11 = *(float *)((int)this + 0x27c) - *(float *)((int)this + 0x31c);
    fStack_24 = fVar9 - *(float *)((int)this + 0x2d0);
    iVar2 = 0;
    fStack_28 = fStack_54;
    fStack_20 = fVar11;
    fStack_1c = fVar9;
    if ((*(byte *)((int)this + 0x284) & 2) != 0) {
      if (*(int *)((int)this + 0x234) != (int)this + 0x230) {
        (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,(int)this + 0x214,&fStack_28);
      }
      fVar12 = (float)*(int *)((int)this + 0x2b8);
      if (*(int *)((int)this + 0x2b8) < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      fStack_54 = fVar12 + fStack_54;
    }
    iVar7 = (int)this + 0x214;
    if (*(int *)((int)this + 0x230) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)this + 0x230) + -0xc;
    }
    while( true ) {
      if (iVar7 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar7 + 0x10;
      }
      fVar12 = fVar9;
      if (iVar4 == iVar5) break;
      fVar10 = (float)*(int *)(iVar4 + 0x24);
      if (*(int *)(iVar4 + 0x24) < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      fVar10 = fVar10 * *(float *)((int)this + 0x2d0) + fVar9;
      if (0.0 < fVar10) {
        fVar10 = *(float *)((int)this + 0x2d0) + fVar9;
        if (((0.0 < fVar10) || (iVar8 = iVar2, *(int **)(iVar4 + 0x20) == (int *)(iVar4 + 0x1c))) ||
           ((*(uint *)(iVar4 + 0x28) >> 1 & 1) == 0)) break;
        iVar8 = *(int *)((int)this + 0x2b8) * iVar2;
        fStack_18 = (float)iVar8;
        if (iVar8 < 0) {
          fStack_18 = fStack_18 + 4.2949673e+09;
        }
        fStack_18 = fStack_18 + fStack_54;
        fStack_14 = fVar9;
        fStack_10 = fVar11;
        fStack_c = fVar10;
        if ((fStack_18 != fVar11) && (fVar9 != fVar10)) {
          (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,iVar4,&fStack_18);
        }
        iVar5 = *(int *)(iVar4 + 0x1c);
        fVar9 = *(float *)((int)this + 0x2d0) + fVar9;
        iVar7 = iVar4;
        if (iVar5 == 0) {
          iVar8 = iVar2 + 1;
          iVar4 = 0;
          iVar2 = iVar8;
        }
        else {
          iVar8 = iVar2 + 1;
          iVar4 = iVar5 + -0xc;
          iVar2 = iVar8;
        }
      }
      else {
        fVar9 = fVar10;
        if (*(int *)(iVar4 + 0xc) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc) + -0xc;
        }
      }
    }
    while( true ) {
      if (this == (void *)0xfffffdd0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)this + 0x224;
      }
      if ((iVar4 == iVar2) || (*(float *)((int)this + 0x280) <= fVar9)) break;
      if (iVar7 == -0x1c) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar7 + 0x10;
      }
      if (iVar4 == iVar2) {
        piVar1 = (int *)(iVar7 + 0xc);
        if (*piVar1 == 0) {
          iVar7 = *(int *)(iVar7 + 0x18);
          iVar8 = iVar8 + -1;
          iVar4 = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x18);
          iVar8 = iVar8 + -1;
          iVar4 = *piVar1 + -0xc;
        }
      }
      else {
        iVar2 = *(int *)((int)this + 0x2b8) * iVar8;
        local_38 = (float)iVar2;
        if (iVar2 < 0) {
          local_38 = local_38 + 4.2949673e+09;
        }
        local_38 = local_38 + fStack_54;
        fStack_2c = *(float *)((int)this + 0x2d0) + fVar9;
        local_34 = fVar9;
        fStack_30 = fVar11;
        if ((local_38 != fVar11) && (fVar9 != fStack_2c)) {
          if ((*(int *)(iVar4 + 0x20) != iVar4 + 0x1c) && ((*(uint *)(iVar4 + 0x28) >> 1 & 1) != 0))
          {
            (**(code **)(*(int *)this + 0x88))((void *)(this), iStack_4,iVar4,&local_38);
          }
          (**(code **)(*(int *)this + 0x8c))((void *)(this), iStack_4,iVar4,&local_38);
          fVar9 = fVar12;
        }
        fVar9 = *(float *)((int)this + 0x2d0) + fVar9;
        fVar12 = fVar9;
        if ((*(int **)(iVar4 + 0x20) == (int *)(iVar4 + 0x1c)) ||
           ((*(uint *)(iVar4 + 0x28) >> 1 & 1) == 0)) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0xc) + -0xc;
          }
        }
        else {
          iVar2 = *(int *)(iVar4 + 0x1c);
          iVar7 = iVar4;
          if (iVar2 == 0) {
            iVar8 = iVar8 + 1;
            iVar4 = 0;
          }
          else {
            iVar8 = iVar8 + 1;
            iVar4 = iVar2 + -0xc;
          }
        }
      }
    }
    FUN_0095bb20(iStack_4);
    uVar6 = extraout_var;
  }
  return CONCAT31(uVar6,1);
}
#undef fStack_54
#undef piStack_50
#undef uStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef iStack_4

// FUN_00990f80 @ 0x00990f80 (SporeApp(V2).c:891903) [vcall_this]
void FUN_00990f80(int param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4));
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x7c))((void *)(param_1 + 4), 8,0);
    FUN_0098f620(param_1);
    iVar3 = *(int *)(param_1 + 0x238) + -1;
    fVar1 = (float)iVar3;
    *(undefined4 *)(param_1 + 0x324) = 0;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x328) = fVar1 * *(float *)(param_1 + 0x2d0);
    FUN_0098fd20(param_1);
    return;
  }
  return;
}

// FUN_00990ff0 @ 0x00990ff0 (SporeApp(V2).c:891929) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00990ff0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00991162();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int unaff_ESI;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0x2f4);
  if (*(int *)((int)this + param_1 * 0x14 + 0x2fc) == 0) {
    if ((int *)*piVar1 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinTextEdit/Scrollbar",piVar4);
    if ((puVar5 == (uint *)0x0) || (piVar4 = FUN_00983790((int *)puVar5), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar4 + 0x83;
    }
    piVar2 = (int *)*piVar1;
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar1 = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200,1);
    if (param_1 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)(unaff_ESI + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_00991162;
  }
  if (piVar1[1] == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinTextEdit/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009838a0(puVar5);
    }
    iVar6 = *(int *)*piVar1;
  }
  else if ((int *)piVar1[1] == (int *)0x0) {
    iVar6 = *piVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(int *)piVar1[1] + 0xc))(0x6ec581fd);
    iVar6 = *piVar4;
  }
  (**(code **)(iVar6 + 0x5c))(uVar3);
LAB_00991162: ;
  piStack_4 = piVar1 + 3;
  *piStack_4 = 0x41a00000;
  piVar1[4] = 0x41a00000;
  uStack_14 = 0x16;
  uStack_10 = 0;
  iVar6 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  if (iVar6 != 0) {
    piVar1 = (int *)*piVar1;
    piVar4 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    iVar6 = *piVar4;
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), auStack_1c,0);
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3);
    (**(code **)(iVar6 + 0x10))(uVar3);
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef piStack_4

// FUN_009911e0 @ 0x009911e0 (SporeApp(V2).c:892035)
void FUN_009911e0(void *this, undefined4 param_1)
{
  int iVar1;
  void *this_00;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 0x14) = param_1;
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(iVar1 + -0xc);
  }
  while (this_00 != pvVar2) {
    FUN_009911e0(this_00,param_1);
    if (*(int *)((int)this_00 + 0xc) == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(*(int *)((int)this_00 + 0xc) + -0xc);
    }
  }
  return;
}

// FUN_00991230 @ 0x00991230 (SporeApp(V2).c:892070)
void FUN_00991230(int param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((int *)(param_1 + 0x1c) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x10;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0xc;
  }
  while (iVar1 != iVar2) {
    FUN_00991230(iVar1);
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc) + -0xc;
    }
  }
  return;
}

// EA_UTFWinControls_TreeNode_CalcVisibleLines @ 0x00991280 (SporeApp(V2).c:892104)
void EA_UTFWinControls_TreeNode_CalcVisibleLines(int param_1)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x18)) {
    if ((int *)(param_1 + 0x1c) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x10;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = iVar1 + -0xc;
      }
      while (iVar1 != iVar2) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(iVar1 + 0x24);
        if (*(int *)(iVar1 + 0xc) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc) + -0xc;
        }
      }
    }
  }
  return;
}

// EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance @ 0x009912e0 (SporeApp(V2).c:892142) [frame]
int EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance(void *this, uint *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  void **ppvVar3;
  void *pvVar4;
  int iVar5;
  uint *this_00;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar2 = param_1;
  this_00 = (uint *)0x0;
  iVar5 = 0;
  if ((*(int *)((int)this + 0x18) != 0) && ((*(byte *)((int)this + 0x28) & 1) != 0)) {
    iVar5 = 1;
    if (param_2 != 0) {
      param_2 = param_2 - 1;
      *param_1 = (uint)this;
      iVar5 = 1;
    }
  }
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    param_1 = (uint *)0x0;
  }
  else {
    param_1 = (uint *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  local_4 = this;
  pvVar4 = (void *)param_2;
  if (iVar1 != 0) {
    this_00 = (uint *)(iVar1 + -0xc);
  }
  while (this_00 != param_1) {
    param_2 = (uint)pvVar4;
    local_4 = (void *)EA_UTFWinControls_BasicFactory_TreeExpanderDrawable_CreateInstance(this_00,puVar2,(uint)pvVar4);
    ppvVar3 = (void **)&param_2;
    if (local_4 <= pvVar4) {
      ppvVar3 = &local_4;
    }
    iVar5 = iVar5 + (int)local_4;
    pvVar4 = (void *)((int)pvVar4 - (int)*ppvVar3);
    puVar2 = puVar2 + (int)*ppvVar3;
    if (this_00[3] == 0) {
      this_00 = (uint *)0x0;
    }
    else {
      this_00 = (uint *)(this_00[3] - 0xc);
    }
  }
  return iVar5;
}
#undef local_4

// FUN_00991410 @ 0x00991410 (SporeApp(V2).c:892198) [ci_lift, vcall_unknown_this]
void FUN_00991410_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01445c48;
  param_1[1] = &PTR_LAB_01445c44;
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230(param_1 + 7);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00991490 @ 0x00991490 (SporeApp(V2).c:892223) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00991490_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x28);
  if (param_2 == '\0') {
    *(uint *)((int)this + 0x28) = ~param_1 & uVar2;
  }
  else {
    *(uint *)((int)this + 0x28) = uVar2 | param_1;
  }
  uVar1 = *(uint *)((int)this + 0x28);
  if (uVar2 != uVar1) {
    (**(code **)(*(int *)this + 0x18))((void *)(this), uVar2,uVar1);
    uVar2 = (uVar1 ^ uVar2) & 2;
    if (uVar2 != 0) {
      EA_UTFWinControls_TreeNode_CalcVisibleLines((int)this);
    }
    if ((*(int *)((int)this + 0x14) != 0) &&
       ((**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x90))((void *)(*(int *)((int)this + 0x14) + 4)), uVar2 != 0)) {
                    // WARNING: Could not recover jumptable at 0x0099150d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x14) + 4), 8);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00991520 @ 0x00991520 (SporeApp(V2).c:892256)
void FUN_00991520(void *this, uint param_1, undefined4 param_2)
{
  int iVar1;
  void *pvVar2;
  void *this_00;
  
  FUN_00991490(this,param_1,(char)param_2);
  if ((int *)((int)this + 0x1c) == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)((int)this + 0x10);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  if (iVar1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(iVar1 + -0xc);
  }
  while (this_00 != pvVar2) {
    FUN_00991520(this_00,param_1,param_2);
    if (*(int *)((int)this_00 + 0xc) == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(*(int *)((int)this_00 + 0xc) + -0xc);
    }
  }
  return;
}

// FUN_00991580 @ 0x00991580 (SporeApp(V2).c:892291) [vcall_this, vcall_this_var]
void FUN_00991580(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  pcVar2 = *(code **)*param_2;
  param_2[6] = this;
  (*pcVar2)((void *)(param_2));
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) + -0xc;
  }
  piVar1 = param_2 + 3;
  *(int **)(param_1 + 0x10) = piVar1;
  *(int *)(iVar3 + 0xc) = (int)piVar1;
  *piVar1 = param_1 + 0xc;
  param_2[4] = (int *)(iVar3 + 0xc);
  FUN_009911e0(param_2,*(undefined4 *)((int)this + 0x14));
  EA_UTFWinControls_TreeNode_CalcVisibleLines((int)param_2);
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x14) + 4), 8,1);
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x90))((void *)(*(int *)((int)this + 0x14) + 4));
  }
  return;
}

// FUN_00991600 @ 0x00991600 (SporeApp(V2).c:892323) [ci_lift, regvars, vcall_this]
void FUN_00991600_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int extraout_EDX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x1c);
  piVar4 = *(int **)(param_1 + 0x20);
  while (piVar4 != piVar1) {
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar4 + -3;
    }
    *(int **)(*piVar4 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar4 != piVar1) {
      piVar4[1] = 0;
      *piVar4 = 0;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if ((iVar2 != 0) && (*(int **)(iVar2 + 0x2ec) == piVar5)) {
      *(undefined4 *)(iVar2 + 0x2ec) = 0;
    }
    piVar5[6] = 0;
    piVar5[5] = 0;
    if (piVar5 + 7 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar5 + 4;
    }
    iVar2 = piVar5[7];
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(iVar2 + -0xc);
    }
    while (piVar3 != piVar4) {
      FUN_00991230((int)piVar3);
      if (*(int *)(extraout_EDX + 0xc) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(extraout_EDX + 0xc) + -0xc);
      }
    }
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    piVar4 = *(int **)(param_1 + 0x20);
  }
  EA_UTFWinControls_TreeNode_CalcVisibleLines(param_1);
  return;
}

// FUN_009916b0 @ 0x009916b0 (SporeApp(V2).c:892386) [vcall_this]
void FUN_009916b0(int param_1)
{
  EA_UTFWinControls_TreeNode_CalcVisibleLines(param_1);
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x14) + 4), 8,1);
                    // WARNING: Could not recover jumptable at 0x009916e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 4) + 0x90))((void *)(*(int *)(param_1 + 0x14) + 4));
    return;
  }
  return;
}

// FUN_009917b0 @ 0x009917b0 (SporeApp(V2).c:892402) [ci_lift, vcall_this]
void FUN_009917b0_ghidra(int *param_1)
{
  int *this;
  
  FUN_009609b0((int)param_1);
  this = param_1 + -1;
  FUN_00990ff0(this,1);
  FUN_00990ff0(this,0);
  FUN_0098fbe0((int)this);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 8,1);
  return;
}

// FUN_009918b0 @ 0x009918b0 (SporeApp(V2).c:892418) [regvars, vcall_this]
uint FUN_009918b0(int param_1)
{
  void *this;
  uint in_EAX;
  uint uVar1;
  
  this = *(void **)(param_1 + 0x2ec);
  if (this == (void *)0x0) {
    in_EAX = (**(code **)(*(int *)(param_1 + 0x20c) + 0x54))((void *)(param_1 + 0x20c));
  }
  else {
    if (*(int *)(param_1 + 0x2f0) == 1) {
      uVar1 = FUN_00991490(this,2,~(byte)(*(uint *)((int)this + 0x28) >> 1) & 1);
      return uVar1 & 0xffffff00;
    }
    if ((*(byte *)((int)this + 0x28) & 1) == 0) {
      (**(code **)(*(int *)(param_1 + 0x20c) + 0x54))((void *)(param_1 + 0x20c));
      uVar1 = FUN_00991490(*(void **)(param_1 + 0x2ec),1,'\x01');
      return uVar1 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_009919c0 @ 0x009919c0 (SporeApp(V2).c:892445)
undefined4 * FUN_009919c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00991410(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00991a70 @ 0x00991a70 (SporeApp(V2).c:892457) [vcall_this]
undefined4 * FUN_00991a70(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  UINT UVar4;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01445b58;
  *param_1 = &PTR_thunk_FUN_0095f990_01445e50;
  param_1[1] = &PTR_LAB_01445d30;
  param_1[0x83] = &PTR_LAB_01445ca8;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x86] = &PTR_FUN_013ef094;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x85] = &PTR_FUN_01445c48;
  param_1[0x86] = &PTR_LAB_01445c44;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  puVar1 = param_1 + 0x8c;
  param_1[0x8d] = puVar1;
  *puVar1 = puVar1;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x8f] = 2;
  param_1[0x94] = &DAT_01667bae;
  param_1[0x92] = &_Src_01667bac;
  param_1[0x93] = &_Src_01667bac;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0x40800000;
  param_1[0x9a] = 0x40800000;
  param_1[0x9b] = 0x40800000;
  param_1[0x9c] = 0x40800000;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0xb;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xaf] = 2;
  param_1[0xae] = 0x18;
  param_1[0xb0] = 8;
  param_1[0xb1] = 4;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  FUN_0093a560(param_1 + 0xcc,5,'\0');
  FUN_0093a560(param_1 + 0xd2,5,'\0');
  param_1[0xd8] = 0x3f000000;
  param_1[0x8b] = 0;
  param_1[0x8a] = param_1;
  param_1[0xa2] = 0xff000000;
  param_1[0xa3] = 0xffffffff;
  param_1[0xa4] = 0xff808080;
  param_1[0xa5] = 0xffffffff;
  param_1[0xa6] = 0xff000000;
  param_1[0xa7] = 0xffc0c0ff;
  param_1[0xa8] = 0xff0000ff;
  param_1[0xa9] = 0xffffffff;
  param_1[0xaa] = 0x30000000;
  piVar2 = (int *)param_1[0xc3];
  if (piVar2 != (int *)0x0) {
    param_1[0xc3] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xc2];
  if (piVar2 != (int *)0x0) {
    param_1[0xc2] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0xc4] = 0;
  piVar2 = (int *)param_1[0xbe];
  if (piVar2 != (int *)0x0) {
    param_1[0xbe] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0xbd];
  if (piVar2 != (int *)0x0) {
    param_1[0xbd] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0xbf] = 0;
  FUN_00960020(param_1 + 1,0x1002);
  FUN_00961760(param_1 + 1,8,'\x01');
  UVar4 = GetDoubleClickTime();
  fVar3 = (float)(int)UVar4;
  if ((int)UVar4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  param_1[0xd8] = fVar3 * 0.001;
  return param_1;
}

// FUN_00991df0 @ 0x00991df0 (SporeApp(V2).c:892574) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00991df0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int *piVar4;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01445e50;
  param_1[1] = &PTR_LAB_01445d30;
  param_1[0x83] = &PTR_LAB_01445ca8;
  _Src = (void *)param_1[0xb6];
  _Dst = (void *)param_1[0xb5];
  memcpy(_Dst,_Src,0);
  puVar2 = param_1 + 0x85;
  param_1[0xb6] = param_1[0xb6] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00990040((int)puVar2);
  EA_UTFWinControls_TreeNode_CalcVisibleLines((int)puVar2);
  if (param_1[0x8a] != 0) {
    (**(code **)(*(int *)(param_1[0x8a] + 4) + 0x7c))((void *)(param_1[0x8a] + 4), 8,1);
    (**(code **)(*(int *)(param_1[0x8a] + 4) + 0x90))((void *)(param_1[0x8a] + 4));
  }
  piVar4 = param_1 + 199;
  iVar3 = 1;
  do {
    piVar1 = piVar4 + -4;
    piVar4 = piVar4 + -5;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0xb5];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0xad] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xad] + 4))();
  }
  if ((int *)param_1[0xac] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xac] + 4))();
  }
  FUN_00991410(puVar2);
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00991f00 @ 0x00991f00 (SporeApp(V2).c:892629)
undefined4 * FUN_00991f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00991df0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00991f20 @ 0x00991f20 (SporeApp(V2).c:892641) [vcall_this]
void FUN_00991f20(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_015500a0,0);
  return;
}

// FUN_00991f90 @ 0x00991f90 (SporeApp(V2).c:892653) [vcall_this]
void FUN_00991f90(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(param_1 + 0x20c);
  piVar2 = *(int **)(param_1 + 0x210);
  while (piVar2 != piVar1) {
    if (*piVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(*piVar1 + -4);
    }
    FUN_00f47380(puVar3[5]);
    piVar2 = (int *)*piVar1;
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    (**(code **)*puVar3)((void *)(puVar3), 1);
    piVar2 = *(int **)(param_1 + 0x210);
  }
  return;
}

// FUN_00991ff0 @ 0x00991ff0 (SporeApp(V2).c:892685)
undefined4 * FUN_00991ff0(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  
  FUN_00962a10(param_1);
  this = param_1 + 1;
  puVar1 = param_1 + 0x83;
  *param_1 = &PTR_FUN_01446068;
  *this = &PTR_FUN_01445f48;
  param_1[0x84] = puVar1;
  *puVar1 = puVar1;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  *(undefined1 *)((int)param_1 + 0x21d) = 1;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  FUN_00961760(this,0x10,'\x01');
  FUN_00961760(this,8,'\x01');
  return param_1;
}

// FUN_00992080 @ 0x00992080 (SporeApp(V2).c:892711) [code_label]
void FUN_00992080(void *this, uint param_1)
{
  extern uint LAB_009920af();
  int iVar1;
  void *_Dst;
  int iVar2;
  
  if (param_1 != *(uint *)((int)this + 0x220)) {
    *(uint *)((int)this + 0x220) = param_1;
    iVar2 = *(int *)((int)this + 0x20c);
    if (iVar2 == 0) goto LAB_009920af;
    iVar2 = iVar2 + -4;
    while( true ) {
      if ((int *)((int)this + 0x20c) == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)this + 0x208;
      }
      if (iVar2 == iVar1) break;
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_00f47380(*(int *)(iVar2 + 0x14));
      }
      if (param_1 == 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      else {
        _Dst = (void *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)param_1 * 4),"WatchGraph/ChannelHistory",0);
        *(void **)(iVar2 + 0x14) = _Dst;
        memset(_Dst,0,param_1 * 4);
      }
      if (*(int *)(iVar2 + 4) == 0) {
LAB_009920af: ;
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4) + -4;
      }
    }
    *(undefined4 *)((int)this + 0x224) = 0;
  }
  return;
}

// FUN_00992140 @ 0x00992140 (SporeApp(V2).c:892758)
void FUN_00992140(void *this, float *param_1)
{
  uint local_8;
  
  local_8 = (uint)(longlong)ROUND(param_1[2] - *param_1);
  FUN_00992080(this,local_8);
  return;
}

// FUN_00992180 @ 0x00992180 (SporeApp(V2).c:892770) [code_label, vcall_this]
undefined4 FUN_00992180(void *this, void *param_1)
{
  extern uint LAB_009922ff();
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x563d517f);
  (**(code **)(*piVar2 + 0x38))
            ((void *)(piVar2), 0,0,*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),
             *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c));
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0x6e8a9dc4);
  (**(code **)(*piVar2 + 0x1c))
            ((void *)(piVar2), 0,0,*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),
             *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c),0x40000000);
  fVar7 = (*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x9c)) - 2.0;
  if (1e-07 <= ABS(*(float *)((int)this + 0x218))) {
    fVar14 = (fVar7 - 2.0) / *(float *)((int)this + 0x218);
  }
  else {
    fVar14 = 1.0;
  }
  iVar6 = *(int *)((int)this + 0x220);
  iVar13 = 0;
  fVar9 = fVar7;
  if (iVar6 != 4 && -1 < iVar6 + -4) {
    do {
      iVar5 = (*(int *)((int)this + 0x224) - iVar13) + -1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + iVar6;
      }
      fVar11 = fVar7;
      fVar12 = fVar7;
      if (*(int *)((int)this + 0x20c) == 0) goto LAB_009922ff;
      iVar6 = *(int *)((int)this + 0x20c) + -4;
      while( true ) {
        if (this == (void *)0xfffffdf4) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)this + 0x208;
        }
        if (iVar6 == iVar3) break;
        dVar8 = floor((double)(*(float *)(*(int *)(iVar6 + 0x14) + iVar5 * 4) * fVar14 + 0.5));
        fVar1 = (float)dVar8;
        if (fVar1 <= 0.0) {
          fVar7 = fVar9;
          if (fVar1 < 0.0) {
            fVar7 = fVar11 - fVar1;
            fVar10 = fVar11;
            fVar11 = fVar7;
            goto LAB_00992382;
          }
        }
        else {
          fVar7 = fVar12;
          fVar10 = fVar12 - fVar1;
          fVar12 = fVar12 - fVar1;
LAB_00992382: ;
          if (*(char *)((int)this + 0x21c) != '\0') {
            if (fVar10 < 2.0) {
              fVar10 = 2.0;
            }
            if (fVar9 < fVar7) {
              fVar7 = fVar9;
            }
          }
          if (fVar10 < fVar7) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2), fVar1,fVar7,fVar1 + 1.0,fVar9);
          }
          fVar7 = fVar9;
          if (*(char *)((int)this + 0x21d) == '\0') {
            fVar11 = fVar9;
            fVar12 = fVar9;
          }
        }
        fVar9 = fVar7;
        if (*(int *)(iVar6 + 4) == 0) {
LAB_009922ff: ;
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4) + -4;
        }
      }
      iVar6 = *(int *)((int)this + 0x220);
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6 + -4);
  }
  uVar4 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00992480 @ 0x00992480 (SporeApp(V2).c:892878) [code_label, vcall_this]
undefined4 FUN_00992480(int param_1)
{
  extern uint LAB_0099249a();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x20c) == 0) goto LAB_0099249a;
  piVar3 = (int *)(*(int *)(param_1 + 0x20c) + -4);
  while( true ) {
    if (param_1 == -0x20c) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x208);
    }
    if (piVar3 == piVar1) break;
    if (piVar3[5] != 0) {
      fVar4 = (float10)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      *(float *)(piVar3[5] + *(int *)(param_1 + 0x224) * 4) = (float)fVar4;
    }
    if (piVar3[1] == 0) {
LAB_0099249a: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
  if (*(uint *)(param_1 + 0x220) <= *(uint *)(param_1 + 0x224)) {
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00992550 @ 0x00992550 (SporeApp(V2).c:892918)
undefined4 * FUN_00992550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446068;
  *(undefined ***)((int)this + 4) = &PTR_FUN_01445f48;
  FUN_00991f90((int)this);
  FUN_00620230((undefined4 *)((int)this + 0x20c));
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00992590 @ 0x00992590 (SporeApp(V2).c:892934) [vcall_this]
void FUN_00992590(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_015500d0,0);
  return;
}

// FUN_009925b0 @ 0x009925b0 (SporeApp(V2).c:892946)
void * FUN_009925b0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == -0x704cc633) {
    return this;
  }
  pvVar1 = (void *)EA_UTFWin_Window_AsInterface(this,param_1);
  return pvVar1;
}

// FUN_00992600 @ 0x00992600 (SporeApp(V2).c:892960) [vcall_this]
void FUN_00992600(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0x20c);
  piVar2 = *(int **)(param_1 + 0x210);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + -1;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3), 1);
    }
    piVar2 = *(int **)(param_1 + 0x210);
  }
  return;
}

// FUN_00992650 @ 0x00992650 (SporeApp(V2).c:892993) [frame]
undefined4 * FUN_00992650(undefined4 *param_1)
{
  GHIDRA_FRAME(0x278);
  short sVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
#define local_278 GHIDRA_FARR(short, [256], 0x278)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00962a10(param_1);
  puVar3 = param_1 + 0x83;
  *param_1 = &PTR_FUN_014462a0;
  param_1[1] = &PTR_FUN_01446180;
  param_1[0x84] = puVar3;
  *puVar3 = puVar3;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0x42b40000;
  *(undefined1 *)(param_1 + 0x88) = 1;
  FUN_00890f50(param_1 + 0x89);
  FUN_00890f50(param_1 + 0x168);
  param_1[0x247] = 0x863d517f;
  param_1[0x248] = 0x6e8a9dc4;
  FUN_00961760(param_1 + 1,0x10,'\x01');
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    sym_0TextStyle(local_278);
    iVar2 = 0;
    do {
      sVar1 = *(short *)((int)L"Trebuchet MS" + iVar2);
      *(short *)((int)local_278 + iVar2) = sVar1;
      iVar2 = iVar2 + 2;
    } while (sVar1 != 0);
    local_78 = 0x41100000;
    local_34 = 2;
    local_70 = 0x442f0000;
    local_64 = 1;
    local_28 = 0;
    local_54 = 0xffa7b8ff;
    puVar3 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      AddStyle(this,(undefined4 *)0x6fb342b7,(undefined4 *)local_278);
    }
    local_34 = 0;
    local_54 = 0xffffffff;
    puVar3 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) {
      AddStyle(this,(undefined4 *)0x6fb342b8,(undefined4 *)local_278);
    }
    puVar3 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    FUN_0088ffa0(param_1 + 0x89,(int)puVar3,0,(int *)0x0);
    puVar3 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    FUN_0088ffa0(param_1 + 0x168,(int)puVar3,0,(int *)0x0);
  }
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}
#undef local_278
#undef local_78
#undef local_70
#undef local_64
#undef local_54
#undef local_34
#undef local_28

// FUN_00992830 @ 0x00992830 (SporeApp(V2).c:893059)
void FUN_00992830(undefined4 *param_1)
{
  void *this;
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_014462a0;
  param_1[1] = &PTR_FUN_01446180;
  FUN_00992600((int)param_1);
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    puVar1 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00894700(this,(LPCRITICAL_SECTION)0x6fb342b7);
    }
    puVar1 = FUN_00894670(this,0x6fb342b8,(undefined4 *)0x0);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00894700(this,(LPCRITICAL_SECTION)0x6fb342b8);
    }
  }
  FUN_00890560((int)(param_1 + 0x168));
  FUN_00890560((int)(param_1 + 0x89));
  FUN_00620230(param_1 + 0x83);
  FUN_00962740(param_1);
  return;
}

// FUN_009928c0 @ 0x009928c0 (SporeApp(V2).c:893088) [frame, reloc_const, vcall_this]
void FUN_009928c0(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  short sVar2;
  short *psVar3;
  float fVar4;
  void *this;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  short *psVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  double dVar12;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [4], 0x1c)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  this = (void *)FUN_00885bd0('\x01');
  if (this != (void *)0x0) {
    local_30 = (int *)(param_1 + 4);
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
    fStack_2c = *pfVar5;
    fStack_28 = pfVar5[1];
    fStack_24 = pfVar5[2];
    fStack_20 = pfVar5[3];
    puVar6 = FUN_00894670(this,0x6fb342b7,(undefined4 *)0x0);
    FUN_00890cc0((void *)(param_1 + 0x224),((int)GIMG(0x13fa1d4)),1,(int)puVar6,aiStack_1c);
    piVar1 = (int *)(param_1 + 0x20c);
    *(float *)(param_1 + 0x214) = fStack_c - fStack_8;
    fStack_34 = -ghidra_nanf;
    piVar7 = piVar1;
    do {
      piVar7 = (int *)*piVar7;
      fStack_34 = (float)((int)fStack_34 + 1);
    } while (piVar7 != piVar1);
    fVar4 = (float)(int)fStack_34;
    if ((int)fStack_34 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    dVar12 = ceil((double)(fVar4 * (fStack_c - fStack_8) + fStack_8 + 10.0));
    fStack_34 = (float)dVar12;
    pfVar5 = (float *)(param_1 + 0x218);
    *pfVar5 = 0.0;
    if (*piVar1 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *piVar1 + -4;
    }
    if (piVar1 == (int *)0x0) {
      iStack_40 = 0;
    }
    else {
      iStack_40 = param_1 + 0x208;
    }
    while (iVar10 != iStack_40) {
      psVar3 = *(short **)(iVar10 + 0xc);
      psVar8 = psVar3;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      fVar11 = FUN_00890cc0((void *)(param_1 + 0x224),(int)psVar3,
                            (int)psVar8 - (int)(psVar3 + 1) >> 1,(int)puVar6,aiStack_1c);
      fStack_38 = (float)fVar11;
      pfVar9 = &fStack_38;
      if (fVar11 <= (float10)*pfVar5) {
        pfVar9 = pfVar5;
      }
      *pfVar5 = *pfVar9;
      if (*(int *)(iVar10 + 4) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(iVar10 + 4) + -4;
      }
    }
    dVar12 = ceil((double)*pfVar5);
    fStack_38 = (float)dVar12;
    dVar12 = ceil((double)*(float *)(param_1 + 0x21c));
    fStack_20 = fStack_28 + fStack_34;
    fStack_24 = (float)dVar12 + fStack_38 + fStack_2c + 15.0;
    (**(code **)(*local_30 + 0x60))((void *)(local_30));
  }
  return;
}
#undef iStack_40
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef aiStack_1c
#undef fStack_c
#undef fStack_8

// FUN_00992aa0 @ 0x00992aa0 (SporeApp(V2).c:893188) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00992aa0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffff9c;
  short sVar1;
  short *psVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  short *psVar6;
  undefined4 uVar7;
  int *piVar8;
  int unaff_EDI;
  float fVar9;
  int iVar10;
  float fStack_50;
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  this_00 = (void *)FUN_00885bd0('\x01');
  if (this_00 != (void *)0x0) {
    puVar4 = FUN_00894670(this_00,0x6fb342b7,(undefined4 *)0x0);
    FUN_00894670(this_00,0x6fb342b8,(undefined4 *)0x0);
    fStack_50 = 5.0;
    if (*(int *)((int)this + 0x20c) == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(*(int *)((int)this + 0x20c) + -4);
    }
    if (this == (void *)0xfffffdf4) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)((int)this + 0x208);
    }
    if (piVar8 != piVar5) {
      fVar9 = *(float *)((int)this + 0x214);
      do {
        psVar2 = (short *)piVar8[3];
        psVar6 = psVar2;
        do {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar1 != 0);
        iVar10 = (int)this + 0x224;
        (**(code **)(*piVar3 + 0x28))
                  ((void *)(piVar3), 0x40a00000,fStack_50,*(float *)((int)this + 0x218) + 5.0,fVar9 + fStack_50,psVar2
                   ,(int)psVar6 - (int)(psVar2 + 1) >> 1,puVar4,iVar10);
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piVar3,iVar10,(int)this + 0x5a0,&stack0xffffff9c);
        fVar9 = *(float *)((int)this + 0x214);
        fStack_50 = fVar9 + fStack_50;
        if (piVar8[1] == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(piVar8[1] + -4);
        }
      } while (piVar8 != piVar5);
    }
  }
  uVar7 = FUN_0095bb20(unaff_EDI);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00992d10 @ 0x00992d10 (SporeApp(V2).c:893259) [vcall_this]
undefined4 FUN_00992d10(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x220) != '\0') {
    FUN_009928c0(param_1);
    *(undefined1 *)(param_1 + 0x220) = 0;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00992d80 @ 0x00992d80 (SporeApp(V2).c:893274)
undefined4 * FUN_00992d80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00992830(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00992da0 @ 0x00992da0 (SporeApp(V2).c:893286)
void * FUN_00992da0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x4d044f3) {
    pvVar1 = (void *)EA_UTFWin_Window_AsInterface(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00992dc0 @ 0x00992dc0 (SporeApp(V2).c:893300)
void FUN_00992dc0(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(uint *)((int)this + 0xa84c) = *(uint *)((int)this + 0xa84c) | param_1;
    return;
  }
  *(uint *)((int)this + 0xa84c) = *(uint *)((int)this + 0xa84c) & ~param_1;
  return;
}

// FUN_00992e00 @ 0x00992e00 (SporeApp(V2).c:893313) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00992e00_ghidra(void *this, uint param_1, uint param_2)
{
  if ((param_1 != *(uint *)((int)this + 0xa858)) || (param_2 != *(uint *)((int)this + 0xa85c))) {
    *(uint *)((int)this + 0xa85c) = param_2;
    *(uint *)((int)this + 0xa858) = param_1;
    FUN_008eba20((void *)((int)this + 0x218),param_1,param_2);
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00992e60 @ 0x00992e60 (SporeApp(V2).c:893327) [vcall_this]
void FUN_00992e60(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)((int)this + 0xa8dc)) {
    iVar1 = (**(code **)(*(int *)((int)this + 4) + 0x24))((void *)((int)this + 4));
    if (iVar1 == *(int *)((int)this + 0xa8dc)) {
      (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), param_1);
    }
    *(int *)((int)this + 0xa8dc) = param_1;
  }
  return;
}

// FUN_00992ea0 @ 0x00992ea0 (SporeApp(V2).c:893344) [vcall_this]
void FUN_00992ea0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)((int)this + 0xa8e0)) {
    iVar1 = (**(code **)(*(int *)((int)this + 4) + 0x24))((void *)((int)this + 4));
    if (iVar1 == *(int *)((int)this + 0xa8e0)) {
      (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), param_1);
    }
    *(int *)((int)this + 0xa8e0) = param_1;
  }
  return;
}

// FUN_00992ee0 @ 0x00992ee0 (SporeApp(V2).c:893361) [frame, vcall_this]
void FUN_00992ee0(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != 0) || (*(char *)((int)this + 0xa8e4) != '\0')) {
    local_14 = 0x51a1a2e;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = param_1;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
    *(bool *)((int)this + 0xa8e4) = param_1 != 0;
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00992fb0 @ 0x00992fb0 (SporeApp(V2).c:893385) [vcall_this]
void FUN_00992fb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014463a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00993000 @ 0x00993000 (SporeApp(V2).c:893400) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00993000_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = param_1[0x8f];
  *param_1 = &PTR_thunk_FUN_0095f990_01446580;
  param_1[1] = &PTR_LAB_01446460;
  param_1[0x83] = &PTR_LAB_01446430;
  param_1[0x84] = &PTR_LAB_0144641c;
  if (iVar2 != 0) {
    FUN_008e2890(iVar2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  piVar3 = param_1 + 0x2a2d;
  iVar2 = 1;
  do {
    piVar1 = piVar3 + -4;
    piVar3 = piVar3 + -5;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x2a22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a22] + 4))();
  }
  puVar4 = param_1 + 0x2a1e;
  iVar2 = 4;
  do {
    piVar3 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_008ec810(param_1 + 0x86);
  param_1[0x84] = &PTR_purecall_013eb938;
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00993130 @ 0x00993130 (SporeApp(V2).c:893453) [code_label, regvars, vcall_this, vcall_this_var]
uint FUN_00993130(void *this, undefined4 *param_1)
{
  extern uint LAB_009931f1();
  float *pfVar1;
  code *pcVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 uVar4;
  float fVar5;
  float fVar6;
  
  if (param_1[2] != -0x710f3723) {
    uVar3 = FUN_00950bb0(this,param_1);
    return uVar3;
  }
  if (*(int **)((int)this + 0xa88c) == (int *)0x0) {
    fVar6 = 0.0;
  }
  else {
    param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa88c) + 0x28))((void *)(*(int *)((int)this + 0xa88c)));
    fVar6 = (float)(int)param_1;
  }
  if (*(int **)((int)this + 0xa8a0) == (int *)0x0) {
    fVar5 = 0.0;
  }
  else {
    param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xa8a0) + 0x28))((void *)(*(int *)((int)this + 0xa8a0)));
    fVar5 = (float)(int)param_1;
  }
  if (fVar6 == *(float *)((int)this + 0xa8b4)) {
    pfVar1 = (float *)((int)this + 0xa8b8);
    uVar4 = CONCAT21((short)((uint)param_1 >> 0x10),
                     (fVar5 == *pfVar1) << 6 | (NAN(fVar5) || NAN(*pfVar1)) << 2 | 2U |
                     fVar5 < *pfVar1);
    if (fVar5 == *pfVar1) goto LAB_009931f1;
  }
  pcVar2 = *(code **)(**(int **)((int)this + 0xa888) + 100);
  *(float *)((int)this + 0xa8b4) = fVar6;
  *(float *)((int)this + 0xa8b8) = fVar5;
  (*pcVar2)((void *)(*(int *)((int)this + 0xa888)), -fVar6,-fVar5);
  (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  uVar4 = extraout_var;
LAB_009931f1: ;
  return CONCAT31(uVar4,1);
}

// FUN_009932c0 @ 0x009932c0 (SporeApp(V2).c:893501) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_009932c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int unaff_retaddr;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  piStack_10 = (int *)0x344a0b7;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1));
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x344a654), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((unaff_retaddr == 0x344a710 || (iVar2 = unaff_retaddr, unaff_retaddr == 0x344a711)))) {
      piStack_10 = piVar1;
      if (((*(byte *)((int)this + 0xa84c) & 2) == 0) ||
         ((*(int **)((int)this + 0xa8d8) != piVar1 ||
          (fVar3 = FUN_005ff1a0((uint *)((int)this + 0xa8c0)), (float10)0.75 < fVar3)))) {
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), &piStack_10,1);
      }
      *(int **)((int)this + 0xa8d8) = piVar1;
      iVar2 = FUN_00571e80((DWORD *)((int)this + 0xa8c0));
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}
#undef piStack_10

// FUN_00993390 @ 0x00993390 (SporeApp(V2).c:893532)
void FUN_00993390(int param_1)
{
  if (*(int *)(param_1 + 0x23c) != 0) {
    FUN_008e2930(*(int *)(param_1 + 0x23c));
  }
  FUN_008eb7a0(param_1 + 0x218);
  return;
}

// FUN_009933b0 @ 0x009933b0 (SporeApp(V2).c:893544) [frame]
undefined4 FUN_009933b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  local_20 = 0;
  local_1c = 0;
  local_18 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  local_14 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
  local_10 = -*(float *)((int)this + 0xa8b4);
  local_c = -*(float *)((int)this + 0xa8b8);
  local_8 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) + local_10;
  local_4 = (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) + local_c;
  FUN_008eb870((void *)((int)this + 0x218),piVar1,&local_10,&local_20);
  uVar2 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00993490 @ 0x00993490 (SporeApp(V2).c:893574) [vcall_this]
void FUN_00993490(void *this, float *param_1)
{
  if ((*(float *)((int)this + 0xa8b4) != *param_1) || (*(float *)((int)this + 0xa8b8) != param_1[1])
     ) {
    *(float *)((int)this + 0xa8b4) = *param_1;
    *(float *)((int)this + 0xa8b8) = param_1[1];
    if (*(int **)((int)this + 0xa8a0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa8a0) + 0x24))((void *)(*(int *)((int)this + 0xa8a0)), (int)param_1[1],0);
    }
    if (*(int **)((int)this + 0xa88c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa88c) + 0x24))((void *)(*(int *)((int)this + 0xa88c)), (int)*param_1,0);
    }
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  return;
}

// EA_UTFWinExtras_WinXHTML_CreateScrollbar @ 0x00993520 (SporeApp(V2).c:893594) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void EA_UTFWinExtras_WinXHTML_CreateScrollbar_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009936a8();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0xa88c);
  if (*(int *)((int)this + param_1 * 0x14 + 0xa894) == 0) {
    if ((int *)*piVar1 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinXHTML/Scrollbar",piVar4);
    if ((puVar5 == (uint *)0x0) || (piVar4 = FUN_00983790((int *)puVar5), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar4 + 0x83;
    }
    piVar2 = (int *)*piVar1;
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar1 = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    iVar6 = 1;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200);
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x40,1);
    if (param_1 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)(iVar6 + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_009936a8;
  }
  if (piVar1[1] == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinXHTML/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_009838a0(puVar5);
    }
    iVar6 = *(int *)*piVar1;
  }
  else if ((int *)piVar1[1] == (int *)0x0) {
    iVar6 = *piVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*(int *)piVar1[1] + 0xc))(0x6ec581fd);
    iVar6 = *piVar4;
  }
  (**(code **)(iVar6 + 0x5c))(uVar3);
LAB_009936a8: ;
  piStack_4 = piVar1 + 3;
  *piStack_4 = 0x41a00000;
  piVar1[4] = 0x41a00000;
  uStack_14 = 0x16;
  uStack_10 = 0;
  iVar6 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  if (iVar6 != 0) {
    piVar1 = (int *)*piVar1;
    piVar4 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    iVar6 = *piVar4;
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), auStack_1c,0);
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3);
    (**(code **)(iVar6 + 0x10))(uVar3);
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef piStack_4

// FUN_00993ba0 @ 0x00993ba0 (SporeApp(V2).c:893702) [vcall_this]
void FUN_00993ba0(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  
  if ((param_1 < 5) && (piVar1 = *(int **)((int)this + param_1 * 4 + 0xa864), param_2 != piVar1)) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 4 + 0xa864) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// sym_0WinXHTML @ 0x00993c10 (SporeApp(V2).c:893721) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * sym_0WinXHTML_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014463dc;
  param_1[0x84] = &PTR_purecall_01446408;
  *param_1 = &PTR_thunk_FUN_0095f990_01446580;
  param_1[1] = &PTR_LAB_01446460;
  param_1[0x83] = &PTR_LAB_01446430;
  param_1[0x84] = &PTR_LAB_0144641c;
  *(undefined1 *)(param_1 + 0x85) = 0;
  FUN_008ec790(param_1 + 0x86);
  param_1[0x2a13] = 3;
  param_1[0x2a14] = 0;
  param_1[0x2a15] = 0;
  param_1[0x2a18] = 0;
  param_1[0x2a19] = 0;
  param_1[0x2a1a] = 0;
  param_1[0x2a1b] = 0;
  param_1[0x2a1c] = 0;
  param_1[0x2a1d] = 0;
  param_1[0x2a22] = 0;
  param_1[0x2a23] = 0;
  param_1[0x2a1e] = 0;
  param_1[0x2a1f] = 0;
  param_1[0x2a20] = 0;
  param_1[0x2a21] = 0;
  param_1[0x2a24] = 0;
  param_1[0x2a28] = 0;
  param_1[0x2a29] = 0;
  param_1[0x2a2d] = 0;
  param_1[0x2a2e] = 0;
  FUN_0093a560(param_1 + 0x2a30,5,'\x01');
  param_1[0x2a36] = 0;
  param_1[0x2a37] = 0x1002;
  param_1[0x2a38] = 0x1006;
  *(undefined1 *)(param_1 + 0x2a39) = 0;
  piVar2 = FUN_008fa050();
  FUN_008eb830(param_1 + 0x86,piVar2);
  (**(code **)(*(int *)param_1[0x90] + 4))();
  piVar2 = (int *)param_1[0x2a29];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a29] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x2a28];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a28] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0x2a2a] = 1;
  piVar2 = (int *)param_1[0x2a24];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a24] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)param_1[0x2a23];
  if (piVar2 != (int *)0x0) {
    param_1[0x2a23] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  param_1[0x2a25] = 1;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x20c,4,"UTFWin/WinXHTML/ContentWindow",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      goto LAB_00993dd5;
    }
  }
  piVar2 = (int *)0x0;
LAB_00993dd5: ;
  piVar1 = (int *)param_1[0x2a22];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a22] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x60,4,"UTFWin/WinXHTML/FrameDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0096fe30(puVar3);
  }
  piVar2[3] = 5;
  piVar2[0x16] = 0x40000000;
  piVar2[0x14] = 0x40000000;
  piVar2[0x15] = 0x40000000;
  piVar2[0x13] = 0x40000000;
  piVar2[4] = -0x333312;
  piVar1 = (int *)param_1[0x2a1a];
  if (piVar2 != piVar1) {
    (**(code **)*piVar2)((void *)(piVar2));
    param_1[0x2a1a] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UTFWin/WinXHTML/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  piVar1 = (int *)param_1[0x2a19];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a19] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2a1b];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1b] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[0x2a1c];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1c] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x1c,4,"UTFWin/WinXHTML/ComboBoxDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00969000(puVar3);
  }
  piVar1 = (int *)param_1[0x2a1d];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x2a1d] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00993f80 @ 0x00993f80 (SporeApp(V2).c:893892)
undefined4 * FUN_00993f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00993000(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00993fa0 @ 0x00993fa0 (SporeApp(V2).c:893904) [vcall_this]
void FUN_00993fa0(void *param_1)
{
  (**(code **)(*(int *)((int)param_1 + 4) + 0x7c))((void *)((int)param_1 + 4), 0x400,1);
  if (*(int *)((int)param_1 + 0xa888) != 0) {
    (**(code **)(*(int *)((int)param_1 + 4) + 0xd8))((void *)((int)param_1 + 4), *(int *)((int)param_1 + 0xa888));
  }
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(param_1,1);
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(param_1,0);
  FUN_00b1fbf0();
  return;
}

// FUN_00993ff0 @ 0x00993ff0 (SporeApp(V2).c:893919) [frame, vcall_this]
void FUN_00993ff0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x23c) != 0) {
    FUN_008e2930(*(int *)(param_1 + 0x23c));
  }
  FUN_008eb7a0(param_1 + 0x218);
  piVar1 = *(int **)(param_1 + 0xa8a0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8a0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa8a4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8a4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa88c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa88c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa890);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa890) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0xa888) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0xdc))((void *)(param_1 + 4), *(int *)(param_1 + 0xa888));
  }
  piVar1 = *(int **)(param_1 + 0xa888);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa888) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(char *)(param_1 + 0xa8e4) != '\0') {
    uStack_14 = 0x51a1a2e;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    (**(code **)(*(int *)(param_1 + 4) + 0x114))((void *)(param_1 + 4), auStack_1c);
    *(undefined1 *)(param_1 + 0xa8e4) = 0;
  }
  FUN_00961e80(param_1);
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_009940f0 @ 0x009940f0 (SporeApp(V2).c:893977) [vcall_this]
void FUN_009940f0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0xa878) = 0;
  *(undefined4 *)(param_1 + 0xa87c) = 0;
  *(float *)(param_1 + 0xa880) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0xa884) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0xa880) = *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa8ac);
    }
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 1) != 0) {
      *(float *)(param_1 + 0xa884) = *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa89c);
    }
  }
  if ((*(float *)(param_1 + 0xa880) < *(float *)(param_1 + 0xa878)) ||
     (*(float *)(param_1 + 0xa884) < *(float *)(param_1 + 0xa87c))) {
    *(undefined4 *)(param_1 + 0xa880) = *(undefined4 *)(param_1 + 0xa878);
    *(undefined4 *)(param_1 + 0xa884) = *(undefined4 *)(param_1 + 0xa87c);
  }
  return;
}

// FUN_009941e0 @ 0x009941e0 (SporeApp(V2).c:894011) [vcall_this]
void FUN_009941e0(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 0x14 + 0xa890);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 0x14 + 0xa890) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(this,1);
  EA_UTFWinExtras_WinXHTML_CreateScrollbar(this,0);
  return;
}

// FUN_00994240 @ 0x00994240 (SporeApp(V2).c:894033) [frame, vcall_this]
void FUN_00994240(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  char cVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)(param_1 + 0xa878);
  local_c = *(float *)(param_1 + 0xa87c);
  local_8 = *(float *)(param_1 + 0xa880);
  local_4 = *(float *)(param_1 + 0xa884);
  FUN_009940f0(param_1);
  if ((((*(float *)(param_1 + 0xa878) != local_10) || (*(float *)(param_1 + 0xa87c) != local_c)) ||
      (*(float *)(param_1 + 0xa880) != local_8)) || (*(float *)(param_1 + 0xa884) != local_4)) {
    FUN_008ec8c0((void *)(param_1 + 0x218),
                 *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878),
                 *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  }
  local_10 = *(float *)(param_1 + 0xa878);
  local_c = *(float *)(param_1 + 0xa87c);
  local_8 = *(float *)(param_1 + 0xa880);
  local_4 = *(float *)(param_1 + 0xa884);
  if ((*(int *)(param_1 + 0xa8a8) == 2) ||
     ((*(int *)(param_1 + 0xa8a8) == 1 &&
      (*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c) <
       (float)*(int *)(param_1 + 0x250))))) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar2);
  }
  FUN_009940f0(param_1);
  if (((*(float *)(param_1 + 0xa878) != local_10) || (*(float *)(param_1 + 0xa87c) != local_c)) ||
     ((*(float *)(param_1 + 0xa880) != local_8 || (*(float *)(param_1 + 0xa884) != local_4)))) {
    FUN_008ec8c0((void *)(param_1 + 0x218),
                 *(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878),
                 *(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  }
  if ((*(int *)(param_1 + 0xa894) == 2) ||
     ((*(int *)(param_1 + 0xa894) == 1 &&
      (*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878) <
       (float)*(int *)(param_1 + 0x24c))))) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,cVar1);
  }
  FUN_009940f0(param_1);
  if (*(int **)(param_1 + 0xa8a0) != (int *)0x0) {
    local_10 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) -
               *(float *)(param_1 + 0xa8ac);
    local_c = 0.0;
    local_8 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    local_4 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    if (cVar1 != '\0') {
      local_4 = local_4 - *(float *)(param_1 + 0xa89c);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &local_10);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x34))((void *)(*(int *)(param_1 + 0xa8a0)), (int)(float)*(int *)(param_1 + 0x250),1);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x3c))
              ((void *)(*(int *)(param_1 + 0xa8a0)), (int)(*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c)),1);
    (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x4c))((void *)(*(int *)(param_1 + 0xa8a0)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8a0) + 0x10))((void *)(*(int *)(param_1 + 0xa8a0)));
    cVar1 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xa8a0) + 0x24))((void *)(*(int *)(param_1 + 0xa8a0)), (int)*(float *)(param_1 + 0xa8b8),0);
    }
  }
  if (*(int **)(param_1 + 0xa88c) != (int *)0x0) {
    local_4 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    local_10 = 0.0;
    local_c = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) -
              *(float *)(param_1 + 0xa89c);
    local_8 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    if (cVar2 != '\0') {
      local_8 = local_8 - *(float *)(param_1 + 0xa8ac);
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &local_10);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x34))((void *)(*(int *)(param_1 + 0xa88c)), (int)(float)*(int *)(param_1 + 0x24c),1);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x3c))
              ((void *)(*(int *)(param_1 + 0xa88c)), (int)(*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878)),1);
    (**(code **)(**(int **)(param_1 + 0xa88c) + 0x4c))((void *)(*(int *)(param_1 + 0xa88c)), 0x10);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa88c) + 0x10))((void *)(*(int *)(param_1 + 0xa88c)));
    cVar2 = (**(code **)(*piVar3 + 0x100))((void *)(piVar3), 1);
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0xa88c) + 0x24))((void *)(*(int *)(param_1 + 0xa88c)), (int)*(float *)(param_1 + 0xa8b4),0);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009946b0 @ 0x009946b0 (SporeApp(V2).c:894140) [frame, vcall_this]
void FUN_009946b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  uint uVar1;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_1[1] == 4) {
    local_14 = 0x3326e8b;
    uStack_10 = (**(code **)(*(int *)((int)this + -0x20c) + 0x20))((void *)((int)this + -0x20c));
    pvStack_4 = (void *)*param_1;
    uStack_c = 0;
    uStack_8 = 0;
    (**(code **)(*(int *)((int)this + -0x20c) + 0x114))((void *)((int)this + -0x20c), auStack_1c);
    return;
  }
  if ((param_1[1] == 6) && (this_00 = *(void **)((int)this + 0x2c), this_00 != (void *)0x0)) {
    uVar1 = FUN_008e29e0(this_00,'\x01');
    if ((char)uVar1 == '\0') {
      if (*(int *)((int)this + 0x44) == 0) {
        FUN_008edc30((void *)((int)this + 8));
      }
      FUN_008ec360((int)this + 8);
      FUN_00994240((int)this + -0x210);
      (**(code **)(*(int *)((int)this + -0x20c) + 0x90))((void *)((int)this + -0x20c));
    }
    uVar1 = FUN_008e29e0(this_00,'\0');
    if ((char)uVar1 == '\0') {
      local_14 = 0x51a1a2d;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      pvStack_4 = this_00;
      (**(code **)(*(int *)((int)this + -0x20c) + 0x114))((void *)((int)this + -0x20c), auStack_1c);
    }
  }
  return;
}
#undef auStack_1c
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pvStack_4

// FUN_009947f0 @ 0x009947f0 (SporeApp(V2).c:894186) [frame, regvars, vcall_this]
undefined4 FUN_009947f0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int in_EAX;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == 1) {
    if (this == (void *)0x0) {
      in_EAX = 0;
    }
    else {
      in_EAX = (int)this + 4;
    }
    if (param_2 != in_EAX) {
      if (*(char *)((int)this + 0xa8e4) != '\0') {
        local_14 = 0x51a1a2e;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
        *(undefined1 *)((int)this + 0xa8e4) = 0;
      }
      if (*(int *)((int)this + 0x478) != 0) {
        this_00 = (void *)((int)this + 0x218);
        FUN_008eb7e0(this_00,0,0);
        FUN_008ecc90(this_00,0);
        FUN_008ec360((int)this_00);
        FUN_00994240((int)this);
      }
      in_EAX = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009948a0 @ 0x009948a0 (SporeApp(V2).c:894230) [code_label, frame, vcall_this]
undefined4 FUN_009948a0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00994a11();
  extern uint LAB_00994a34();
  uint *puVar1;
  char cVar2;
  void *this_00;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_40 = *(float *)((int)this + 0xa8b4) + param_1;
  iVar3 = *(int *)((int)this + 0xa8dc);
  local_3c = *(float *)((int)this + 0xa8b8) + param_2;
  cVar2 = FUN_008ec4f0((void *)((int)this + 0x218),&local_40,&local_38);
  iVar6 = iVar3;
  if (((cVar2 != '\0') && (iVar6 = local_28, local_28 == 0)) && (iVar6 = iVar3, local_34 != 0)) {
    iVar6 = *(int *)((int)this + 0xa8e0);
  }
  (**(code **)(*(int *)((int)this + 4) + 0x78))((void *)((int)this + 4), iVar6);
  puVar1 = (uint *)((int)this + 0xa850);
  *puVar1 = uStack_24;
  if ((local_3c != 0.0) && (local_3c != *(float *)((int)this + 0x47c))) {
    this_00 = (void *)FUN_008e52f0((uint)local_3c);
    if (this_00 == (void *)0x0) {
      if (*(char *)((int)this + 0xa8e4) != '\0') {
        uStack_18 = 0x51a1a2e;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), auStack_20);
        *(undefined1 *)((int)this + 0xa8e4) = 0;
      }
    }
    else {
      iVar3 = GetAttrValue(this_00,(ushort *)PTR_u_title_01550104);
      FUN_00992ee0(this,iVar3);
    }
  }
  cVar2 = FUN_008ecc90((void *)((int)this + 0x218),(uint)local_3c);
  if (*(int *)((int)this + 0xa860) == 2) {
    if (local_38 == *(int *)((int)this + 0x478)) goto LAB_00994a11;
    FUN_008eb7e0((void *)((int)this + 0x218),local_38,2);
  }
  else {
    if (*(int *)((int)this + 0xa860) == 0) {
      if (local_38 != *(int *)((int)this + 0x478)) {
        FUN_008eb7e0((void *)((int)this + 0x218),local_38,4);
        goto LAB_00994a15;
      }
    }
    else {
      puVar4 = (uint *)((int)this + 0xa854);
      puVar5 = puVar4;
      if (*puVar1 <= *(uint *)((int)this + 0xa854)) {
        puVar5 = puVar1;
      }
      if (*puVar4 <= *puVar1) {
        puVar4 = puVar1;
      }
      local_38 = FUN_00992e00(this,*puVar5,*puVar4);
    }
LAB_00994a11: ;
    if (cVar2 == '\0') goto LAB_00994a34;
  }
LAB_00994a15: ;
  FUN_008ec360((int)this + 0x218);
  FUN_00994240((int)this);
  local_38 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
LAB_00994a34: ;
  return CONCAT31((int3)((uint)local_38 >> 8),1);
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef uStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00994b00 @ 0x00994b00 (SporeApp(V2).c:894318) [frame, vcall_this]
void FUN_00994b00(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int iVar1;
  uint uVar2;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = *(int *)((int)this + 0x23c);
  if (iVar1 != 0) {
    FUN_008e2890(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  if (*(char *)((int)this + 0xa8e4) != '\0') {
    local_14 = 0x51a1a2e;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = (int *)0x0;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
    *(undefined1 *)((int)this + 0xa8e4) = 0;
  }
  this_00 = (void *)((int)this + 0x218);
  FUN_008edc90(this_00,param_1);
  if (param_1 != (int *)0x0) {
    param_1[0xe] = (int)this + 0x20c;
    param_1[0xf] = (int)this + 0x210;
    FUN_008e2870((int)param_1);
  }
  FUN_008ec8c0(this_00,*(float *)((int)this + 0xa880) - *(float *)((int)this + 0xa878),
               *(float *)((int)this + 0xa884) - *(float *)((int)this + 0xa87c));
  uVar2 = FUN_008e29e0(param_1,'\x01');
  if ((char)uVar2 == '\0') {
    FUN_008ec360((int)this_00);
    FUN_00994240((int)this);
    (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  }
  uVar2 = FUN_008e29e0(param_1,'\0');
  if ((char)uVar2 == '\0') {
    local_14 = 0x51a1a2d;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = param_1;
    (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00994c30 @ 0x00994c30 (SporeApp(V2).c:894375)
void FUN_00994c30(int param_1)
{
  FUN_00994240(param_1);
  FUN_008ec8c0((void *)(param_1 + 0x218),*(float *)(param_1 + 0xa880) - *(float *)(param_1 + 0xa878)
               ,*(float *)(param_1 + 0xa884) - *(float *)(param_1 + 0xa87c));
  return;
}

// CreateFormControl_0b1240 @ 0x00994c80 (SporeApp(V2).c:894386) [ci_lift, code_label, frame, ramvar, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 CreateFormControl_0b1240_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00995325();
  extern uint LAB_009954d8();
  extern uint LAB_00995592();
  extern uint LAB_0099565e();
  extern int iRam0000a684;
  extern int iRam0000a698;
  undefined4 stack0xffffff94;
  extern undefined4 uRam0000a65c;
  void *pvVar1;
  wchar_t *pwVar2;
  ushort *puVar3;
  wchar_t *_Str;
  code *pcVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int **ppiVar11;
  int *piVar12;
  int iVar13;
  undefined *puVar14;
  int *piVar15;
  int unaff_EBX;
  int *piVar16;
  int unaff_EBP;
  undefined2 *unaff_ESI;
  int *piVar17;
  bool bVar18;
  undefined4 uVar19;
  int iVar20;
  undefined *puVar21;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define pvStack_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  switch(*(undefined4 *)((int)param_1 + 0x28)) {
  case 0x17: ;
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    pwVar2 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
    puVar3 = (ushort *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550110);
    local_48 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    local_4c = (int *)GetAttrValue(param_1,(ushort *)PTR_u_readonly_01550124);
    _Str = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_01550128);
    if (pwVar6 != (wchar_t *)0x0) {
      if (_Str != (wchar_t *)0x0) {
        wcstol(_Str,(wchar_t **)0x0,0);
      }
      iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_button_01550138);
      if (iVar7 == 0) {
        piVar8 = (int *)FUN_009512c0();
        puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
        if ((puVar9 == (uint *)0x0) ||
           (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = puVar10 + 0x83;
        }
        puVar10 = (undefined4 *)0x40800000;
        iVar20 = 0x41400000;
        (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
        piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
        if (pwVar2 != (wchar_t *)0x0) {
          (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
        }
        uVar19 = *(undefined4 *)(unaff_ESI + 0x532c);
LAB_00994f1d: ;
        (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), uVar19);
        (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
      }
      else {
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_text_0155013c);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          iVar20 = 0x658;
          puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          uStack_30 = 0x40800000;
          uStack_2c = 0x40800000;
          pvStack_28 = (void *)0x40800000;
          uStack_24 = 0x40800000;
          puVar10 = &uStack_30;
          (**(code **)(*piVar15 + 0x28))((void *)(piVar15));
LAB_00994edd: ;
          if (pwVar2 != (wchar_t *)0x0) {
            (**(code **)(*piVar15 + 0x60))((void *)(piVar15), pwVar2,0);
          }
          if (unaff_EBX != 0) {
            (**(code **)(*piVar15 + 0x44))((void *)(piVar15), 1,1);
          }
          if (unaff_EBP != 0) {
            (**(code **)(*piVar15 + 0x68))((void *)(piVar15), unaff_EBP);
          }
          uVar19 = *(undefined4 *)((int)&uRam0000a65c + (int)unaff_ESI);
          goto LAB_00994f1d;
        }
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_password_01550140);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          uStack_20 = 0x40800000;
          iStack_1c = 0x40800000;
          uStack_18 = 0x40800000;
          pvStack_14 = (void *)0x40800000;
          puVar10 = &uStack_20;
          (**(code **)(*piVar15 + 0x28))((void *)(piVar15));
          iVar20 = 0x994edd;
          (**(code **)(*piVar15 + 0x44))((void *)(piVar15), 0x80);
          goto LAB_00994edd;
        }
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_checkbox_01550144);
        if (iVar7 == 0) {
          piVar8 = (int *)FUN_009512c0();
          puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
          if ((puVar9 == (uint *)0x0) ||
             (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = puVar10 + 0x83;
          }
          puVar10 = (undefined4 *)0x2;
          (**(code **)(*piVar15 + 0x1c))((void *)(piVar15));
          piVar8 = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
          (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
          iVar20 = 0x994fc5;
          (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), *(undefined4 *)(unaff_EBX + 0xa660));
          iVar7 = GetAttrValue(pvStack_14,(ushort *)PTR_u_checked_01550118);
          if (iVar7 != 0) {
            (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 4,1);
          }
        }
        else {
          iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_radio_01550148);
          if (iVar7 == 0) {
            piVar8 = (int *)FUN_009512c0();
            puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
            if ((puVar9 == (uint *)0x0) ||
               (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = puVar10 + 0x83;
            }
            puVar10 = (undefined4 *)0x3;
            (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            iVar7 = *piVar8;
            EA_Hash_FNV1_String16(puVar3,0x811c9dc5,0);
            (**(code **)(iVar7 + 0x44))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
            iVar20 = *(int *)(unaff_EBP + 0xa664);
            (**(code **)(*piVar8 + 0xb0))((void *)(piVar8));
            pcVar4 = *(code **)(*piVar8 + 0x54);
            pwVar2 = (wchar_t *)0x344a712;
LAB_00995321: ;
            (*pcVar4)(pwVar2);
          }
          else {
            iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_submit_0155014c);
            if (iVar7 == 0) {
              piVar8 = (int *)FUN_009512c0();
              puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
              if ((puVar9 == (uint *)0x0) ||
                 (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = puVar10 + 0x83;
              }
              puVar10 = (undefined4 *)0x40800000;
              iVar20 = 0x41400000;
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
              piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
              if (pwVar2 == (wchar_t *)0x0) {
                pwVar2 = L"Submit";
              }
              (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
              (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), puVar10[0x2996]);
              (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x344a710);
            }
            else {
              iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_reset_01550150);
              if (iVar7 != 0) {
                iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_image_01550154);
                if (iVar7 == 0) {
                  piVar8 = (int *)FUN_009512c0();
                  iVar20 = 0x888;
                  puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
                  if ((puVar9 == (uint *)0x0) ||
                     (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                    piVar8 = (int *)0x0;
                  }
                  else {
                    piVar8 = puVar10 + 0x83;
                  }
                  puVar10 = (undefined4 *)0x995286;
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  piVar15 = (int *)FUN_009512c0();
                  puVar9 = FUN_009512d0(0x7c,4,"UTFWin/WinXHTML/StdDrawable",piVar15);
                  if (puVar9 == (uint *)0x0) {
                    pwVar2 = (wchar_t *)0x0;
                    pcVar4 = *(code **)(*piVar8 + 0xb0);
                  }
                  else {
                    pwVar2 = (wchar_t *)FUN_00988420(puVar9);
                    pcVar4 = *(code **)(*piVar8 + 0xb0);
                  }
                }
                else {
                  iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_hidden_01550158);
                  if (iVar7 != 0) break;
                  piVar8 = (int *)FUN_009512c0();
                  iVar20 = 0x20c;
                  puVar9 = FUN_009512d0(0x20c,4,"UTFWin/WinXHTML/Window",piVar8);
                  if ((puVar9 == (uint *)0x0) ||
                     (puVar10 = FUN_00962a10(puVar9), puVar10 == (undefined4 *)0x0)) {
                    piVar8 = (int *)0x0;
                  }
                  else {
                    piVar8 = puVar10 + 1;
                  }
                  puVar10 = (undefined4 *)0x0;
                  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
                  if (pwVar2 == (wchar_t *)0x0) goto LAB_00995325;
                  pcVar4 = *(code **)(*piVar8 + 0x80);
                }
                goto LAB_00995321;
              }
              piVar8 = (int *)FUN_009512c0();
              puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
              if ((puVar9 == (uint *)0x0) ||
                 (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = puVar10 + 0x83;
              }
              puVar10 = (undefined4 *)0x40800000;
              iVar20 = 0x41400000;
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
              piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
              if (pwVar2 == (wchar_t *)0x0) {
                pwVar2 = L"Reset";
              }
              (**(code **)(*piVar8 + 0x80))((void *)(piVar8), pwVar2);
              (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), puVar10[0x2996]);
              (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
              (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x344a711);
            }
          }
        }
      }
LAB_00995325: ;
      pvVar1 = pvStack_14;
      SetControl(pvStack_14,piVar8);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_013fdac0;
        puVar5[2] = pvVar1;
      }
      (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar5);
      bVar18 = puVar10 == (undefined4 *)0x0;
      goto LAB_00995377;
    }
    break;
  case 0x18: ;
    piVar17 = (int *)0x0;
    piVar15 = (int *)0x0;
    local_44 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_01550128);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_multiple_0155012c);
    if (pwVar6 == (wchar_t *)0x0) {
LAB_00995592: ;
      if (iVar7 != 0) goto LAB_0099565e;
      piVar8 = (int *)FUN_009512c0();
      puVar9 = FUN_009512d0(0x2b8,4,"WinXHTML/ComboBox",piVar8);
      if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_00969450(puVar9), puVar10 == (undefined4 *)0x0))
      {
        piVar15 = (int *)0x0;
      }
      else {
        piVar15 = puVar10 + 0x83;
      }
      local_4c = (int *)(**(code **)(*piVar15 + 0x10))((void *)(piVar15));
      (**(code **)(*local_4c + 0xb0))((void *)(local_4c));
      if (*(int *)((int)this + 0xa698) != 0) {
        (**(code **)(*piVar15 + 0x60))((void *)(piVar15));
      }
      (**(code **)(*piVar15 + 0x1c))((void *)(piVar15), 1);
      iVar20 = -0x1000000;
      piVar8 = (int *)0x2;
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15));
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 3,0xffd7e0f2);
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 4,0xff000000);
      (**(code **)(*piVar15 + 0x48))((void *)(piVar15), 5,0xffaeaeae);
    }
    else {
      local_48 = (int *)wcstol(pwVar6,(wchar_t **)0x0,0);
      local_4c = (int *)&DAT_00000001;
      ppiVar11 = &local_48;
      if ((int)local_48 < 2) {
        ppiVar11 = &local_4c;
      }
      if ((int)*ppiVar11 < 2) goto LAB_00995592;
LAB_0099565e: ;
      piVar8 = (int *)FUN_009512c0();
      puVar9 = FUN_009512d0(0xa90,8,"WinXHTML/WinGrid",piVar8);
      if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_009770e0(puVar9), puVar10 == (undefined4 *)0x0))
      {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = puVar10 + 0x83;
      }
      piVar16 = (int *)(**(code **)(*piVar17 + 0x10))((void *)(piVar17));
      local_4c = piVar16;
      (**(code **)(*piVar17 + 0x74))((void *)(piVar17), 1);
      iVar20 = 0;
      piVar8 = (int *)&DAT_00000001;
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 2,0);
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 0x200,0);
      (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), 0x400,0);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff939393,2);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffaeaeae,3);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff000000,4);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffd7e0f2,5);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xff000000,6);
      (**(code **)(*piVar17 + 0x3c))((void *)(piVar17), 0xffaeaeae,7);
      (**(code **)(*piVar17 + 0x58))((void *)(piVar17), 0x40000000,0x40000000,0x40000000,0x40000000);
      (**(code **)(*piVar17 + 0x60))((void *)(piVar17), 0x40000000,0x3f800000,0x40000000,0x3f800000);
      (**(code **)(*piVar17 + 0xbc))((void *)(piVar17), 1);
      (**(code **)(*piVar17 + 0x98))((void *)(piVar17), 1,1);
      (**(code **)(*piVar17 + 0xe4))((void *)(piVar17), 0);
      (**(code **)(*piVar16 + 0xb0))((void *)(piVar16), uRam0000a65c);
      if (iRam0000a698 != 0) {
        (**(code **)(*piVar17 + 0x208))((void *)(piVar17), iRam0000a698);
      }
      if (iRam0000a684 != 0) {
        (**(code **)(*piVar17 + 0x20c))((void *)(piVar17), iRam0000a684);
      }
    }
    piVar16 = (int *)0x0;
    iVar7 = 0;
    if (*(int *)((int)pvStack_28 + 0x18) != 0) {
      piVar16 = (int *)(*(int *)((int)pvStack_28 + 0x18) + -4);
    }
    while( true ) {
      pvVar1 = pvStack_28;
      if (pvStack_28 == (void *)0xffffffe8) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)((int)pvStack_28 + 0x14);
      }
      if (piVar16 == piVar12) break;
      iVar13 = Type_0b52a0((int)piVar16);
      if ((iVar13 == 1) && (piVar16[10] == 0x19)) {
        puVar21 = &_Src_01667bac;
        unaff_ESI = &DAT_01667bae;
        puVar14 = (undefined *)GetAttrValue(piVar16,(ushort *)PTR_u_label_01550114);
        iVar13 = GetAttrValue(piVar16,(ushort *)PTR_u_value_0155010c);
        if (((puVar14 == (undefined *)0x0) || (iVar13 == 0)) &&
           ((**(code **)(*piVar16 + 8))((void *)(piVar16), &stack0xffffff94), puVar14 == (undefined *)0x0)) {
          puVar14 = puVar21;
        }
        if (piVar17 == (int *)0x0) {
          if (piVar15 != (int *)0x0) {
            (**(code **)(*piVar15 + 0x20))((void *)(piVar15), puVar14);
          }
        }
        else {
          (**(code **)(*piVar17 + 0x1a4))((void *)(piVar17), 0,iVar7,puVar14,0,1,0);
          iVar7 = iVar7 + 1;
        }
        if ((2 < (int)((int)&DAT_01667bae - (int)puVar21 & 0xfffffffeU)) &&
           (puVar21 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar21);
        }
      }
      if (piVar16[1] == 0) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)(piVar16[1] + -4);
      }
    }
    SetControl(pvStack_28,piVar8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = pvVar1;
    }
    (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar10);
    bVar18 = unaff_ESI == (undefined2 *)0x0;
LAB_00995377: ;
    if (!bVar18) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 2,0);
    }
    (**(code **)(**(int **)(iVar20 + 0xa67c) + 0xd8))((void *)(*(int *)(iVar20 + 0xa67c)), piVar8);
    return GHIDRA_UNKNOWN_RET;
  case 0x19: ;
    break;
  case 0x1a: ;
    local_44 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_readonly_01550124);
    piVar8 = (int *)FUN_009512c0();
    puVar9 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar8);
    if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_0098c110(puVar9), puVar10 == (undefined4 *)0x0)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = puVar10 + 0x83;
    }
    piVar15 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
    uStack_10 = 0x40800000;
    pvStack_c = (void *)0x40800000;
    uStack_8 = 0x40800000;
    uStack_4 = 0x40800000;
    (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
    if (iVar7 != 0) {
      (**(code **)(*piVar8 + 0x44))((void *)(piVar8), 1,1);
    }
    (**(code **)(*piVar15 + 0xb0))((void *)(piVar15), *(undefined4 *)((int)&uRam0000a65c + unaff_EBX));
    (**(code **)(*piVar15 + 0xac))((void *)(piVar15), 0xffffffff);
    if (*(int **)((int)&iRam0000a698 + unaff_EBX) != (int *)0x0) {
      iVar7 = *piVar8;
      uVar19 = (**(code **)(**(int **)((int)&iRam0000a698 + unaff_EBX) + 0x10))((void *)(*(int *)((int)&iRam0000a698 + unaff_EBX)));
      (**(code **)(iVar7 + 0xe8))(1,uVar19);
    }
    if (*(int **)((int)&iRam0000a684 + unaff_EBX) != (int *)0x0) {
      iVar7 = *piVar8;
      uVar19 = (**(code **)(**(int **)((int)&iRam0000a684 + unaff_EBX) + 0x10))((void *)(*(int *)((int)&iRam0000a684 + unaff_EBX)));
      (**(code **)(iVar7 + 0xe8))(0,uVar19);
    }
    pvVar1 = pvStack_c;
    SetControl(pvStack_c,piVar15);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = pvVar1;
    }
    (**(code **)(*piVar15 + 0xb8))((void *)(piVar15), 0x344a0b7,puVar10);
    if (unaff_EBX != 0) {
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 2,0);
    }
    (**(code **)(**(int **)(unaff_EBX + 0xa67c) + 0xd8))((void *)(*(int *)(unaff_EBX + 0xa67c)), piVar15);
    break;
  case 0x1b: ;
    pwVar6 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    iVar7 = GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
    GetAttrValue(param_1,(ushort *)PTR_u_disabled_0155011c);
    piVar8 = (int *)FUN_009512c0();
    puVar9 = FUN_009512d0(0x888,4,"UTFWin/WinXHTML/Button",piVar8);
    if ((puVar9 == (uint *)0x0) || (puVar10 = FUN_00966f90(puVar9), puVar10 == (undefined4 *)0x0)) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = puVar10 + 0x83;
    }
    iVar20 = 0x41400000;
    (**(code **)(*piVar8 + 0x54))((void *)(piVar8), 0x41400000,0x40800000);
    piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
    (**(code **)(*piVar8 + 0xb0))((void *)(piVar8), *(undefined4 *)(unaff_ESI + 0x532c));
    (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0xffccccee);
    if (iVar7 == 0) {
      iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_submit_0155014c);
      if (iVar7 == 0) {
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), L"Submit");
        uVar19 = 0x344a710;
      }
      else {
        iVar7 = _wcsicmp(pwVar6,(wchar_t *)PTR_u_reset_01550150);
        if (iVar7 != 0) goto LAB_009954d8;
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), L"Reset");
        uVar19 = 0x344a711;
      }
      (**(code **)(*piVar8 + 0x54))((void *)(piVar8), uVar19);
    }
    else {
      (**(code **)(*piVar8 + 0x80))((void *)(piVar8), iVar7);
    }
LAB_009954d8: ;
    SetControl(param_1,piVar8);
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10[1] = 0;
      *puVar10 = &PTR_FUN_013fdac0;
      puVar10[2] = param_1;
    }
    (**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x344a0b7,puVar10);
    bVar18 = iStack_1c == 0;
    goto LAB_00995377;
  default: ;
    goto switchD_00994c9e_default;
  }
switchD_00994c9e_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_30
#undef uStack_2c
#undef pvStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef uStack_8
#undef uStack_4

// SetFormControlValue_0b1fd0 @ 0x00995b20 (SporeApp(V2).c:894930) [code_label, frame, vcall_this]
void SetFormControlValue_0b1fd0(wchar_t *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00995b6c();
  wchar_t wVar1;
  int iVar2;
  int *piVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int *piVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
#define pwStack_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
  
  iVar9 = 0;
  if ((*(int **)(param_1 + 0x22) != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x22) + 0xc))((void *)(*(int *)(param_1 + 0x22)), 0xeeee8218),
     piVar3 != (int *)0x0)) {
    iVar11 = *(int *)(param_1 + 0x14);
    if (iVar11 == 0x17) {
      pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
      iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_text_0155013c);
      if (iVar9 == 0) {
LAB_00995b6c: ;
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1);
        return;
      }
      iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_password_01550140);
      if (iVar9 != 0) {
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_checkbox_01550144);
        if (iVar9 == 0) {
          piVar3 = (int *)FUN_005ca960(piVar3);
          if (piVar3 == (int *)0x0) {
            return;
          }
                    // WARNING: Could not recover jumptable at 0x00995de3. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
          return;
        }
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_radio_01550148);
        if (iVar9 == 0) {
          piVar3 = (int *)FUN_005ca960(piVar3);
          pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
          if (piVar3 == (int *)0x0) {
            return;
          }
          bVar10 = false;
          if (param_1 == (wchar_t *)0x0) {
            (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,pwVar4 == (wchar_t *)0x0);
            return;
          }
          if (pwVar4 != (wchar_t *)0x0) {
            iVar9 = _wcsicmp(param_1,pwVar4);
            bVar10 = iVar9 == 0;
          }
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,bVar10);
          return;
        }
        iVar9 = _wcsicmp(pwVar4,(wchar_t *)PTR_u_hidden_01550158);
        if (iVar9 != 0) {
          return;
        }
      }
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1);
    }
    else if (iVar11 == 0x18) {
      iVar11 = 0;
      pwVar4 = param_1;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      pwVar7 = param_1 + 0xc;
      iVar2 = *(int *)pwVar7;
      if ((int)pwVar4 - (int)(param_1 + 1) >> 1 != 0) {
        if (iVar2 == 0) {
          pwVar4 = (wchar_t *)0x0;
        }
        else {
          pwVar4 = (wchar_t *)(iVar2 + -4);
        }
while (true) {
          if (pwVar7 == (wchar_t *)0x0) {
            pwVar5 = (wchar_t *)0x0;
          }
          else {
            pwVar5 = param_1 + 10;
          }
          iVar8 = 0;
          if (pwVar4 == pwVar5) goto LAB_00995cf2;
          iVar9 = Type_0b52a0((int)pwVar4);
          if ((iVar9 == 1) && (*(int *)(pwVar4 + 0x14) == 0x19)) {
            pwVar5 = (wchar_t *)GetAttrValue(pwVar4,(ushort *)PTR_u_value_0155010c);
            iVar8 = iVar11;
            if (pwVar5 == (wchar_t *)0x0) {
              pwStack_14 = (wchar_t *)&_Src_01667bac;
              puStack_10 = &_Src_01667bac;
              puStack_c = &DAT_01667bae;
              (**(code **)(*(int *)pwVar4 + 8))((void *)(pwVar4), &pwStack_14);
              iVar9 = _wcsicmp(pwStack_14,param_1);
              if (iVar9 == 0) {
                FUN_00933960((int *)&pwStack_14);
                goto LAB_00995cf2;
              }
              FUN_00933960((int *)&pwStack_14);
            }
            else {
              iVar9 = _wcsicmp(pwVar5,param_1);
              if (iVar9 == 0) goto LAB_00995cf2;
            }
            iVar11 = iVar11 + 1;
          }
          if (*(int *)(pwVar4 + 2) == 0) {
            pwVar4 = (wchar_t *)0x0;
          }
          else {
            pwVar4 = (wchar_t *)(*(int *)(pwVar4 + 2) + -4);
          }
}
      }
      iVar8 = -1;
      if (iVar2 == 0) {
        pwVar4 = (wchar_t *)0x0;
      }
      else {
        pwVar4 = (wchar_t *)(iVar2 + -4);
      }
      while( true ) {
        if (pwVar7 == (wchar_t *)0x0) {
          pwVar5 = (wchar_t *)0x0;
        }
        else {
          pwVar5 = param_1 + 10;
        }
        if (pwVar4 == pwVar5) break;
        if (iVar8 != -1) goto LAB_00995cf2;
        iVar11 = Type_0b52a0((int)pwVar4);
        if (iVar11 == 1) {
          iVar11 = GetAttrValue(pwVar4,(ushort *)PTR_u_selected_01550120);
          if (iVar11 != 0) {
            iVar8 = iVar9;
          }
          iVar9 = iVar9 + 1;
        }
        if (*(int *)(pwVar4 + 2) == 0) {
          pwVar4 = (wchar_t *)0x0;
        }
        else {
          pwVar4 = (wchar_t *)(*(int *)(pwVar4 + 2) + -4);
        }
      }
      if (iVar8 == -1) {
        iVar8 = 0;
      }
LAB_00995cf2: ;
      piVar6 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x44))((void *)(piVar6), iVar8,0);
        return;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf1ee902);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xa8))((void *)(piVar3), 0,iVar8);
        (**(code **)(*piVar3 + 0x188))((void *)(piVar3), 0,iVar8);
        return;
      }
    }
    else if (iVar11 == 0x1a) goto LAB_00995b6c;
  }
  return;
}
#undef pwStack_14
#undef puStack_10
#undef puStack_c

// FUN_00995ea0 @ 0x00995ea0 (SporeApp(V2).c:895109) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00995ea0_ghidra(undefined4 *param_1)
{
  extern uint LAB_00995ff2();
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff8;
  short sVar1;
  char cVar2;
  int *piVar3;
  wchar_t *_Str1;
  int iVar4;
  short *psVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  short *psVar9;
  void *pvVar10;
  void *unaff_retaddr;
  
  if ((int *)param_1[0x11] == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1[0x11] + 0xc))(0xeeee8218);
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if (param_1[10] == 0x17) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01550108);
    iVar4 = _wcsicmp(_Str1,(wchar_t *)PTR_u_checkbox_01550144);
    if ((iVar4 == 0) || (iVar4 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_01550148), iVar4 == 0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      psVar5 = (short *)GetAttrValue(param_1,(ushort *)PTR_u_value_0155010c);
      uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      if ((uVar6 >> 2 & 1) == 0) {
        return;
      }
      if (psVar5 == (short *)0x0) {
        return;
      }
      FUN_005c3d90(unaff_retaddr,psVar5);
      return;
    }
  }
  else if (param_1[10] == 0x18) {
    piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xaf1ee902);
      if ((piVar7 == (int *)0x0) ||
         (cVar2 = (**(code **)(*piVar7 + 0xa4))((void *)(piVar7), &stack0xfffffff8,&stack0x00000000), cVar2 == '\0'))
      goto LAB_00996066;
    }
    else {
      unaff_retaddr = (void *)(**(code **)(*piVar7 + 0x40))((void *)(piVar7));
    }
    if (unaff_retaddr != (void *)0xffffffff) {
      pvVar10 = (void *)0x0;
      if (param_1[6] == 0) goto LAB_00995ff2;
      piVar7 = (int *)(param_1[6] + -4);
      while( true ) {
        if (param_1 == (undefined4 *)0xffffffe8) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = param_1 + 5;
        }
        if (piVar7 == piVar8) break;
        iVar4 = Type_0b52a0((int)piVar7);
        if ((iVar4 == 1) && (piVar7[10] == 0x19)) {
          if (pvVar10 == unaff_retaddr) {
            psVar5 = (short *)GetAttrValue(piVar7,(ushort *)PTR_u_value_0155010c);
            if (psVar5 == (short *)0x0) {
              (**(code **)(*piVar7 + 8))((void *)(piVar7), param_1);
              return;
            }
            FUN_005c3d90(param_1,psVar5);
            return;
          }
          pvVar10 = (void *)((int)pvVar10 + 1);
        }
        if (piVar7[1] == 0) {
LAB_00995ff2: ;
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar7[1] + -4);
        }
      }
    }
  }
LAB_00996066: ;
  psVar9 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
  sVar1 = *psVar9;
  psVar5 = psVar9;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(param_1,psVar9,psVar9 + ((int)psVar5 - (int)psVar9 >> 1));
  return;
}

// FUN_00996280 @ 0x00996280 (SporeApp(V2).c:895213)
void FUN_00996280(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(undefined4 *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  *(undefined4 *)((int)this + 0x60) = param_4;
  return;
}

// FUN_00996360 @ 0x00996360 (SporeApp(V2).c:895263) [ci_lift, regvars]
void FUN_00996360_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x30;
    }
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x30;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028[-3] = in_stack_00000018[-3];
    in_stack_00000028[-2] = in_stack_00000018[-2];
    in_stack_00000028[-1] = in_stack_00000018[-1];
    in_stack_00000018 = in_stack_00000018 + -3;
    in_stack_00000028 = in_stack_00000028 + -3;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_00996460 @ 0x00996460 (SporeApp(V2).c:895301)
void FUN_00996460(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x24)) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_00f47380(*(int *)(param_1 + 0x1c));
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar1 < *(int **)(param_1 + 0x24)) {
    do {
      if (*piVar1 != 0) {
        FUN_00f47380(*piVar1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_009964c0 @ 0x009964c0 (SporeApp(V2).c:895327)
int * FUN_009964c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0xc + param_1;
  if (uVar4 < 0x10) {
    *(int *)this = *(int *)this + param_1 * 0xc;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 0xfU)) >> 4) + -0x100000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0xc0;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -0x10) * 0xc;
  return this;
}

// FUN_009965c0 @ 0x009965c0 (SporeApp(V2).c:895363) [ci_lift]
undefined4 * FUN_009965c0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00996360(param_1,param_2);
  return param_1;
}

// FUN_00996640 @ 0x00996640 (SporeApp(V2).c:895372)
void FUN_00996640(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0xc;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xc0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_009966b0 @ 0x009966b0 (SporeApp(V2).c:895407) [frame]
void FUN_009966b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 4) + 1;
  local_8 = (param_1 >> 4) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"EASTL",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0xf) * 0xc;
  return;
}
#undef local_8
#undef local_4

// FUN_00996820 @ 0x00996820 (SporeApp(V2).c:895463) [ci_lift]
undefined4 * FUN_00996820_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_009965c0(param_1,param_2);
  return param_1;
}

// FUN_009968a0 @ 0x009968a0 (SporeApp(V2).c:895472)
void FUN_009968a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014467ac;
  param_1[1] = &PTR_LAB_0144679c;
  FUN_00996640(param_1 + 9);
  if (param_1[3] != 0) {
    FUN_00f47380(param_1[3]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_009968f0 @ 0x009968f0 (SporeApp(V2).c:895488)
void FUN_009968f0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    sym_8_DoReallocPtrArray_02c340(this,1,1);
  }
  uVar6 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar6;
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar3;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
  }
  piVar7 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar7;
  iVar5 = *piVar7;
  *(int *)((int)this + 0x1c) = iVar5;
  *(int *)((int)this + 0x20) = iVar5 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00996a00 @ 0x00996a00 (SporeApp(V2).c:895535) [ci_lift]
undefined4 * FUN_00996a00_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00996820(param_1,param_2);
  return param_1;
}

// FUN_00996a80 @ 0x00996a80 (SporeApp(V2).c:895544)
undefined4 * FUN_00996a80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014467ac;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0144679c;
  FUN_00996640((int *)((int)this + 0x24));
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00996ad0 @ 0x00996ad0 (SporeApp(V2).c:895563)
undefined4 * FUN_00996ad0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00996980(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_00996b40 @ 0x00996b40 (SporeApp(V2).c:895573) [ci_lift, frame]
void FUN_00996b40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_00996a00(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_00996bb0 @ 0x00996bb0 (SporeApp(V2).c:895584)
void FUN_00996bb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = puVar2;
    while (puVar2 = puVar2 + -2, puVar2 != param_1) {
      puVar3[-2] = puVar2[-2];
      puVar3[-1] = puVar2[-1];
      puVar3 = puVar3 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar1 = (int)puVar2 - *(int *)this >> 3;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iVar1 * 2;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00996c5a;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 8,"EASTL",0);
LAB_00996c5a: ;
  puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
  }
  uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + 2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar1 * 2;
  return;
}

// FUN_00996cc0 @ 0x00996cc0 (SporeApp(V2).c:895643)
undefined4 * FUN_00996cc0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_014467ac;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0144679c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  FUN_009966b0((undefined4 *)((int)this + 0x24),0);
  *(undefined4 *)((int)this + 0x50) = param_1;
  *(undefined4 *)((int)this + 0x5c) = 0x1003;
  *(undefined4 *)((int)this + 0x60) = 0x1003;
  *(undefined4 *)((int)this + 0x54) = 0x1002;
  *(undefined4 *)((int)this + 0x58) = 0x1006;
  return this;
}

// FUN_00996d40 @ 0x00996d40 (SporeApp(V2).c:895674)
uint FUN_00996d40(void *this, ushort *param_1)
{
  uint *puVar1;
  ushort *puVar2;
  uint *puVar3;
  
  puVar2 = (ushort *)EA_Hash_FNV1_String16(param_1,0x811c9dc5,0);
  puVar1 = *(uint **)((int)this + 0x10);
  param_1 = puVar2;
  puVar3 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,(uint *)&param_1);
  if (((puVar3 == puVar1) || (puVar2 < (ushort *)*puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    return puVar3[1];
  }
  return 0;
}

// FUN_00996da0 @ 0x00996da0 (SporeApp(V2).c:895696) [ci_lift, frame, reloc_const_scaled]
void FUN_00996da0_ghidra(LPCWSTR param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  WCHAR WVar1;
  short *psVar2;
  LPCWSTR pWVar4;
  char **ppcVar5;
#define local_20 GHIDRA_FARR(char *, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  short *psVar3;
  
  if (param_1 != (LPCWSTR)0x0) {
    pWVar4 = param_1;
    do {
      WVar1 = *pWVar4;
      pWVar4 = pWVar4 + 1;
    } while (WVar1 != L'\0');
    if ((int)pWVar4 - (int)(param_1 + 1) >> 1 != 0) {
      if (*(short *)(*param_3 + -2 + (param_3[1] - *param_3 >> 1) * 2) != 0x3f) {
        FUN_00599bb0(param_3,&DAT_014467cc);
      }
      pWVar4 = param_1;
      do {
        WVar1 = *pWVar4;
        pWVar4 = pWVar4 + 1;
      } while (WVar1 != L'\0');
      EA_ConvertToString8(local_20,param_1,(int)pWVar4 - (int)(param_1 + 1) >> 1);
      FUN_0094b610(local_20[0],local_20,(char *)0x0);
      FUN_004e0850(param_3,&DAT_013f3da0);
      psVar2 = (short *)&DAT_014467c8;
      do {
        psVar3 = psVar2;
        psVar2 = psVar3 + 1;
      } while (*psVar2 != 0);
      FUN_00429580(param_3,(undefined2 *)&DAT_014467c8,
                   (undefined2 *)(&DAT_014467c8 + ((int)(psVar3 + -(int)(((uint)GIMG(0x14467c8) - 0x2u) / 2u)) >> 1) * 2));
      if (param_2 != (LPCWSTR)0x0) {
        pWVar4 = param_2;
        do {
          WVar1 = *pWVar4;
          pWVar4 = pWVar4 + 1;
        } while (WVar1 != L'\0');
        ppcVar5 = (char **)EA_ConvertToString8(local_10,param_2,(int)pWVar4 - (int)(param_2 + 1) >> 1);
        if (ppcVar5 != local_20) {
          FUN_00454cb0(local_20,*ppcVar5,ppcVar5[1]);
        }
        if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
          FUN_00f47380(local_10[0]);
        }
        FUN_0094b610(local_20[0],local_20,(char *)0x0);
        FUN_004e0850(param_3,&DAT_013f3da0);
      }
      if ((1 < local_18 - (int)local_20[0]) && (local_20[0] != (char *)0x0)) {
        FUN_00f47380((int)local_20[0]);
      }
    }
  }
  return;
}
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00996f10 @ 0x00996f10 (SporeApp(V2).c:895760) [ci_lift, frame]
int * FUN_00996f10_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_20 = param_2 + 0xc;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0xc0;
    local_1c = local_20;
  }
  piVar5 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x10 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8)) / 0xc + (param_2 - param_3) / 0xc +
          -0x10;
  piVar3 = (int *)((int)this + 0x18);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x10 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) / 0xc +
                          (*(int *)((int)this + 0x10) - *piVar5) / 0xc) >> 1)) {
    FUN_00996b40(piVar5);
    if (*piVar5 + 0xc == *(int *)((int)this + 0x10)) {
      if (*(int *)((int)this + 0xc) != 0) {
        FUN_00f47380(*(int *)((int)this + 0xc));
      }
      piVar3 = (int *)(*(int *)((int)this + 0x14) + 4);
      *(int **)((int)this + 0x14) = piVar3;
      iVar2 = *piVar3;
      *(int *)((int)this + 0xc) = iVar2;
      *(int *)((int)this + 0x10) = iVar2 + 0xc0;
      *piVar5 = *(int *)((int)this + 0xc);
    }
    else {
      *piVar5 = *piVar5 + 0xc;
    }
  }
  else {
    FUN_00996ad0(local_10,&local_20,piVar3);
    iVar2 = *(int *)((int)this + 0x1c);
    if (*piVar3 == iVar2) {
      if (iVar2 != 0) {
        FUN_00f47380(iVar2);
      }
      piVar4 = (int *)(*(int *)((int)this + 0x24) + -4);
      *(int **)((int)this + 0x24) = piVar4;
      iVar2 = *piVar4;
      *(int *)((int)this + 0x1c) = iVar2;
      *(int *)((int)this + 0x20) = iVar2 + 0xc0;
      *piVar3 = *(int *)((int)this + 0x20) + -0xc;
    }
    else {
      *piVar3 = *piVar3 + -0xc;
    }
  }
  local_20 = *piVar5;
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_14 = *(int **)((int)this + 0x14);
  piVar5 = FUN_009964c0(&local_20,iVar1);
  *param_1 = *piVar5;
  param_1[1] = piVar5[1];
  iVar1 = piVar5[2];
  param_1[3] = piVar5[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_009970e0 @ 0x009970e0 (SporeApp(V2).c:895842)
int FUN_009970e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00996bb0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00997140 @ 0x00997140 (SporeApp(V2).c:895869) [vcall_this]
undefined4 FUN_00997140(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar4 = (int *)FUN_008fe480();
  if (piVar4 != (int *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    puVar6 = *(undefined4 **)(param_1 + 0x2c);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    iVar5 = *(int *)(param_1 + 0x38);
    while (puVar6 != puVar1) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4), *puVar6);
      puVar6 = puVar6 + 3;
      if (puVar6 == puVar2) {
        puVar6 = *(undefined4 **)(iVar5 + 4);
        iVar5 = iVar5 + 4;
        puVar2 = puVar6 + 0x30;
      }
    }
  }
  FUN_00996460(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x10);
  for (iVar5 = *(int *)(param_1 + 0xc); iVar5 != iVar3; iVar5 = iVar5 + 8) {
    FUN_00993390(*(int *)(iVar5 + 4));
    (**(code **)(*(int *)(*(int *)(iVar5 + 4) + 4) + 0x108))((void *)(*(int *)(iVar5 + 4) + 4), param_1);
  }
  iVar5 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3) * -8;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar5;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_00997210 @ 0x00997210 (SporeApp(V2).c:895908) [frame]
int FUN_00997210(void *this, int param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar4 = *(int **)((int)this + 0x2c);
  piVar1 = *(int **)((int)this + 0x34);
  piVar5 = *(int **)((int)this + 0x38);
  piVar3 = *(int **)((int)this + 0x30);
  while( true ) {
    if (piVar4 == *(int **)((int)this + 0x3c)) {
      return 0;
    }
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 3;
    if (piVar4 == piVar1) {
      piVar4 = (int *)piVar5[1];
      piVar5 = piVar5 + 1;
      piVar1 = piVar4 + 0x30;
      piVar3 = piVar4;
    }
  }
  iVar2 = piVar4[1];
  *param_2 = (char)piVar4[2];
  FUN_00996f10((void *)((int)this + 0x24),local_10,(int)piVar4,(int)piVar3,(int)piVar1,piVar5);
  return iVar2;
}
#undef local_10

// FUN_009972a0 @ 0x009972a0 (SporeApp(V2).c:895943) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_009972a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int *piVar1;
  undefined4 unaff_retaddr;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  if (*param_1 != 4) {
    this_00 = (void *)FUN_00997210(this,param_1[1],(undefined1 *)&param_1);
    if (*piVar1 == 3) {
      local_4 = piVar1[3];
      local_10 = piVar1[1];
      local_14 = 0x43b0aee;
      (**(code **)(*(int *)((int)this_00 + 4) + 0x114))((void *)((int)this_00 + 4), local_1c);
      return;
    }
    if (((*piVar1 == 2) && ((int *)piVar1[4] != (int *)0x0)) &&
       (piVar1 = (int *)(**(code **)(*(int *)piVar1[4] + 0xc))(0x2b29464), piVar1 != (int *)0x0)) {
      (**(code **)*piVar1)((void *)(piVar1));
      if (this_00 != (void *)0x0) {
        FUN_008e3600(piVar1,unaff_retaddr);
        FUN_00994b00(this_00,piVar1);
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_00997350 @ 0x00997350 (SporeApp(V2).c:895979) [frame, vcall_this]
undefined4 FUN_00997350(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  puVar1 = *(uint **)((int)this + 0x10);
  local_4 = param_1;
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,&local_8);
  if ((puVar2 != puVar1) && (*puVar2 <= local_8)) {
    return (uint)puVar2 & 0xffffff00;
  }
  FUN_009970e0((int *)((int)this + 0xc),puVar2,&local_8);
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x104))((void *)(param_1 + 4), this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_009973e0 @ 0x009973e0 (SporeApp(V2).c:896002) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_009973e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x88);
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
  
  if (*(code **)((int)this + 0x50) == (code *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    uStack_2c = 0x997409;
    puVar3 = FUN_009512d0(0xa8e8,8,"XHTML/FrameSet/WinXHTML",piVar2);
    if (puVar3 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = sym_0WinXHTML(puVar3);
    }
  }
  else {
    piVar2 = (int *)(**(code **)((int)this + 0x50))();
  }
  iVar7 = piVar2[1];
  piVar9 = piVar2 + 1;
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  (**(code **)(iVar7 + 0x60))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0xa4))((void *)(param_1));
  (**(code **)(iVar7 + 0xac))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  (**(code **)(iVar7 + 0x50))();
  iVar7 = *piVar9;
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_2c = 0x997483;
  (**(code **)(iVar7 + 0x54))();
  iVar7 = *piVar9;
  uStack_2c = 0x997491;
  bVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_2c = (uint)(bVar1 & 1);
  uStack_30 = 1;
  uStack_34 = 0x99749f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_34 = 0x9974ad;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_34 = (uint)((byte)(uVar4 >> 1) & 1);
  uStack_38 = 2;
  uStack_3c = 0x9974bd;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_3c = 0x9974cb;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_3c = (uint)((byte)(uVar4 >> 3) & 1);
  uStack_40 = 8;
  uStack_44 = 0x9974dc;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_44 = 0x9974ea;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_44 = (uint)((byte)(uVar4 >> 4) & 1);
  uStack_48 = 0x10;
  uStack_4c = 0x9974fb;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_4c = 0x997509;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_4c = (uint)((byte)(uVar4 >> 0xb) & 1);
  uStack_50 = 0x800;
  uStack_54 = 0x99751d;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_54 = 0x99752b;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_54 = (uint)((byte)(uVar4 >> 10) & 1);
  uStack_58 = 0x400;
  uStack_5c = 0x99753f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_5c = 0x99754d;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_5c = (uint)((byte)(uVar4 >> 6) & 1);
  uStack_60 = 0x40;
  uStack_64 = 0x99755e;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_64 = 0x99756c;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_64 = (uint)((byte)(uVar4 >> 2) & 1);
  puStack_68 = &DAT_00000004;
  uStack_6c = 0x99757d;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_6c = 0x99758b;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_6c = (uint)((byte)(uVar4 >> 7) & 1);
  iStack_70 = 0x80;
  uStack_74 = 0x99759f;
  (**(code **)(iVar7 + 0x7c))();
  iVar7 = *piVar9;
  uStack_74 = 0x9975ad;
  uVar4 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  uStack_74 = (uint)((byte)(uVar4 >> 9) & 1);
  (**(code **)(iVar7 + 0x7c))();
  puVar5 = (ushort *)(**(code **)(*param_1 + 0x3c))((void *)(param_1));
  piStack_84 = (int *)0x9975d5;
  FUN_00997350(puStack_68,(int)piVar2,puVar5);
  piVar6 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1));
  do {
    if (piVar6 == (int *)0x0) {
LAB_00997623: ;
      piStack_84 = (int *)0x997634;
      piVar6 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1));
      piStack_84 = &iStack_70;
      piVar8 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1));
      if (*piVar8 != *piVar6) {
        do {
          piVar6 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), &iStack_70);
          piVar6 = (int *)(*piVar6 + -4);
          (**(code **)*piVar6)((void *)(piVar6));
          (**(code **)(*param_1 + 0xdc))((void *)(param_1), piVar6);
          (**(code **)(*piVar9 + 0xd8))((void *)(piVar9), piVar6);
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), &uStack_74);
          piVar8 = (int *)(**(code **)(*param_1 + 0xcc))((void *)(param_1), &piStack_84);
        } while (*piVar8 != *piVar6);
      }
      piVar6 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), param_1);
      (**(code **)(*piVar6 + 0xd8))((void *)(piVar6), piVar9);
      piVar9 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
      (**(code **)(*piVar9 + 0x94))((void *)(piVar9));
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218);
      return GHIDRA_UNKNOWN_RET;
    }
    piStack_84 = (int *)0x9975fe;
    iVar7 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    piStack_84 = piVar6;
    if (iVar7 != 0) {
      (**(code **)(*piVar9 + 0x104))((void *)(piVar9));
      goto LAB_00997623;
    }
    piVar6 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1));
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_84
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef puStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00997730 @ 0x00997730 (SporeApp(V2).c:896175) [code_label, frame, vcall_this]
undefined4 FUN_00997730(void *this, int *param_1, undefined4 param_2, ushort *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00997720();
  uint *puVar1;
  void *this_00;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  if (param_1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4d044f3);
  }
  if (param_3 != (ushort *)0x0) {
    piVar2 = (int *)EA_Hash_FNV1_String16(param_3,0x811c9dc5,0);
    puVar1 = *(uint **)((int)this + 0x10);
    param_1 = piVar2;
    puVar3 = (uint *)FUN_00d01260(*(int *)((int)this + 0xc),(int)puVar1,(uint *)&param_1);
    if (((puVar3 == puVar1) || (piVar2 < (int *)*puVar3)) || (puVar3 == puVar3 + 2)) {
      puVar3 = puVar1;
    }
    if (puVar3 != puVar1) {
      this_00 = (void *)puVar3[1];
    }
  }
  param_1 = (int *)FUN_008fe480();
  if ((this_00 != (void *)0x0) && (param_1 != (int *)0x0)) {
    FUN_00992e60(this_00,*(int *)((int)this + 0x5c));
    FUN_00992ea0(this_00,*(int *)((int)this + 0x60));
    FUN_00993390((int)this_00);
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    puVar7 = *(undefined4 **)((int)this + 0x2c);
    puStack_18 = *(undefined4 **)((int)this + 0x34);
    iVar6 = *(int *)((int)this + 0x38);
    puStack_10 = puVar4;
    if (puVar7 != puVar4) {
      do {
        if ((void *)puVar7[1] == this_00) {
          (**(code **)(*param_1 + 8))((void *)(param_1), *puVar7);
          puVar4 = puStack_10;
        }
        puVar7 = puVar7 + 3;
        if (puVar7 == puStack_18) {
          puVar7 = *(undefined4 **)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          puStack_18 = puVar7 + 0x30;
        }
      } while (puVar7 != puVar4);
    }
    uVar5 = param_4;
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    puStack_18 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_18, 1),(char)param_4);
    pvStack_1c = this_00;
    if (puVar4 + 3 == *(undefined4 **)((int)this + 0x44)) {
      FUN_009968f0((void *)((int)this + 0x24),&uStack_20);
    }
    else {
      *(undefined4 **)((int)this + 0x3c) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uStack_20;
        puVar4[1] = this_00;
        puVar4[2] = puStack_18;
      }
    }
    iVar6 = *(int *)((int)this + 0x3c);
    if (iVar6 == *(int *)((int)this + 0x40)) {
      iVar6 = *(int *)(*(int *)((int)this + 0x48) + -4) + 0xc0;
    }
    uVar5 = (**(code **)(*param_1 + 4))((void *)(param_1), iVar6 + -0xc,param_2,&LAB_00997720,this,0,uVar5);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}
#undef uStack_20
#undef pvStack_1c
#undef puStack_18
#undef puStack_10

// FUN_009978b0 @ 0x009978b0 (SporeApp(V2).c:896261) [ci_lift, frame, regvars, stackref]
undefined4 FUN_009978b0_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xe8);
  undefined4 stack0x00000000;
  undefined4 uVar1;
#define local_e4 GHIDRA_FARR(int, [4], 0xe4)
#define local_d4 GHIDRA_FVAR(short *, 0xd4)
#define local_d0 GHIDRA_FVAR(short *, 0xd0)
#define local_c0 GHIDRA_FARR(short, [96], 0xc0)
  
  local_c0[0] = 0;
  local_d4 = local_c0;
  local_d0 = local_c0;
  if (((param_2 != (void *)0x0) &&
      (uVar1 = FUN_008e4b10(param_2,(int *)&local_d4), (char)uVar1 != '\0')) &&
     ((int)local_d0 - (int)local_d4 >> 1 != 0)) {
    local_e4[0] = 0;
    local_e4[1] = 0;
    local_e4[2] = 0;
    FUN_00579a90(local_e4,local_d4);
    FUN_00599bb0(local_e4,(short *)&DAT_01459c30);
    FUN_008e4f00(param_2,FUN_00996da0,local_e4);
    FUN_00997730(this,param_1,local_e4[0],(ushort *)0x0,0);
    if ((2 < (int)(local_e4[2] - local_e4[0] & 0xfffffffeU)) && (local_e4[0] != 0)) {
      FUN_00f47380(local_e4[0]);
    }
    if (((2 < (int)((int)&stack0x00000000 - (int)local_d4 & 0xfffffffeU)) &&
        (local_d4 != (short *)0x0)) && (local_d4 != local_c0)) {
      local_d4 = (short *)FUN_00f47380((int)local_d4);
    }
    return CONCAT31((int3)((uint)local_d4 >> 8),1);
  }
  if (((2 < (int)((int)&stack0x00000000 - (int)local_d4 & 0xfffffffeU)) &&
      (local_d4 != (short *)0x0)) && (local_d4 != local_c0)) {
    local_d4 = (short *)FUN_00f47380((int)local_d4);
  }
  return (uint)local_d4 & 0xffffff00;
}
#undef local_e4
#undef local_d4
#undef local_d0
#undef local_c0

// FUN_009979f0 @ 0x009979f0 (SporeApp(V2).c:896301) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_009979f0_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (param_1 != (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    FUN_00630b30(&local_14,(undefined4 *)0x0,&param_1);
    piVar3 = local_14;
    piVar2 = local_10;
    if (local_14 != local_10) {
      do {
        piVar2 = (int *)local_10[-1];
        piVar4 = local_10 + -1;
        local_10 = piVar4;
        iVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        if (iVar1 == param_2) {
          piVar2 = (int *)FUN_009973e0(this,piVar2);
        }
        (**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &param_1);
        (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffdc);
        piVar2 = local_10;
        for (; local_10 = piVar4, param_1 != puStack_20; param_1 = (undefined4 *)*param_1) {
          puStack_18 = param_1 + -1;
          if (local_10 < local_c) {
            piVar3 = local_10 + 1;
            if (local_10 != (int *)0x0) {
              *local_10 = (int)puStack_18;
            }
          }
          else {
            piVar3 = local_10;
            local_10 = piVar2;
            FUN_00630b30(&local_14,piVar3,&puStack_18);
            piVar3 = local_10;
          }
          local_10 = piVar3;
          piVar4 = local_10;
          piVar3 = local_14;
          piVar2 = local_10;
        }
      } while (piVar3 != local_10);
    }
    local_10 = piVar2;
    if ((piVar3 != (int *)0x0) && (piVar3[-1] != 0)) {
      FUN_00f47380((int)piVar3);
    }
  }
  return *(int *)((int)this + 0xc) != *(int *)((int)this + 0x10);
}
#undef puStack_20
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00997b10 @ 0x00997b10 (SporeApp(V2).c:896364) [ci_lift, unknown_ret]
undefined4 FUN_00997b10_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997b60 @ 0x00997b60 (SporeApp(V2).c:896385) [ci_lift, unknown_ret]
undefined4 FUN_00997b60_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01446828;
  param_1[1] = &PTR_LAB_01446824;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997ba0 @ 0x00997ba0 (SporeApp(V2).c:896400) [vcall_this]
void FUN_00997ba0(int param_1)
{
  void *_Src;
  void *_Dst;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != *(int **)(param_1 + 0x10)) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x10));
  }
  _Src = *(void **)(param_1 + 0x10);
  _Dst = *(void **)(param_1 + 0xc);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00997bf0 @ 0x00997bf0 (SporeApp(V2).c:896425) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00997bf0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  short *in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  
  if (param_2 == 0x3ff) {
    in_EAX = (short *)*param_1;
    if ((*in_EAX == 0x13) && (*(int *)(in_EAX + 2) == -0xf8b1e38)) {
      piVar1 = (int *)FUN_008de1a0();
      iVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *(undefined4 *)(param_3 + 4),0x19aef76);
      in_EAX = (short *)0x0;
      if (iVar2 != 0) {
        in_EAX = (short *)(**(code **)(*piVar1 + 0xc))
                                    ((void *)(piVar1), param_3,&stack0x00000000,0,0,iVar2,&stack0xffffffec);
        if ((char)in_EAX != '\0') {
          *(undefined4 *)param_1[1] = unaff_ESI;
          uVar3 = FUN_00997b10((void *)((int)this + 0xc),(undefined4 *)&stack0xffffffe4);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00997cc0 @ 0x00997cc0 (SporeApp(V2).c:896456)
undefined4 * FUN_00997cc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01446828;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01446824;
  FUN_00997ba0((int)this);
  iVar1 = *(int *)((int)this + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00997d10 @ 0x00997d10 (SporeApp(V2).c:896478)
int FUN_00997d10(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x2c);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00997d20 @ 0x00997d20 (SporeApp(V2).c:896494)
uint FUN_00997d20(void *this, int param_1)
{
  if (param_1 != -0x11c0ae92) {
    this = (void *)((uint)this & (param_1 != -0xf8b1e38) - 1);
  }
  return (uint)this;
}

// FUN_00997d40 @ 0x00997d40 (SporeApp(V2).c:896505)
undefined4 FUN_00997d40(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = (int)&DAT_01446858 - (int)param_1;
    do {
      if (5 < uVar1) {
        return 6;
      }
      *param_1 = *(undefined4 *)(iVar2 + (int)param_1);
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return 6;
}

// EA_UTFWinTools_HitMaskResource_Release @ 0x00997d90 (SporeApp(V2).c:896528) [vcall_this]
int EA_UTFWinTools_HitMaskResource_Release(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x2c);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if ((int *)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(*(int *)(param_1 + 0x28) + 8))((void *)(param_1 + 0x28), 1);
    }
  }
  return iVar2 + -1;
}

// FUN_00997dc0 @ 0x00997dc0 (SporeApp(V2).c:896552) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00997dc0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  void *this;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  uVar4 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar6 = *(int *)(uVar4 + 4);
  if (param_2 != (int *)0x0) {
    this = (void *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xf074e1c8);
    uVar4 = 0;
    if (this != (void *)0x0) {
      piVar5 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      iVar1 = piVar5[2];
      param_2[2] = *piVar5;
      param_2[3] = param_3;
      param_2[4] = iVar1;
      FUN_0087cde0(auStack_18);
      piVar5 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
      bVar2 = FUN_0087ce00(auStack_18,piVar5);
      if (bVar2 != 0) {
        bVar3 = FUN_0087d0b0(auStack_18,iVar6 + -0x2f7d0000);
        if (bVar3) {
          iVar6 = GetFrameInfo(auStack_18,0);
          if (iVar6 != 0) {
            iVar1 = *(int *)(iVar6 + 0x10);
            iVar9 = ((int)(*(int *)(iVar6 + 0x18) + (*(int *)(iVar6 + 0x18) >> 0x1f & 7U)) >> 3) *
                    iVar1;
            iVar7 = DoAllocateBuckets_e68c90(*(int *)(iVar6 + 0x14) * iVar9,"UTFWin/HitMaskImage",0);
            uVar4 = FUN_0087cf00(auStack_18,iVar6,iVar7,iVar9);
            if ((char)uVar4 != '\0') {
              if (*(int *)(iVar6 + 0x18) == 0x20) {
                FUN_00957300(this,(int *)&stack0xffffffdc,iVar1,iVar7);
              }
              else if (*(int *)(iVar6 + 0x18) == 8) {
                FUN_00957230(this,(int *)&stack0xffffffdc,iVar1,iVar7);
              }
            }
            FUN_00f47380(iVar7);
            thunk_FUN_0087d4c0(iVar6);
          }
          uVar8 = FUN_0087d070(auStack_18);
          return CONCAT31((int3)((uint)uVar8 >> 8),1);
        }
      }
      uVar4 = FUN_0087d070(auStack_18);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef auStack_18

// FUN_00997f30 @ 0x00997f30 (SporeApp(V2).c:896614) [ci_lift, unknown_ret]
undefined4 FUN_00997f30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01446884;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00997f50 @ 0x00997f50 (SporeApp(V2).c:896627) [ci_lift, unknown_ret]
undefined4 FUN_00997f50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a380;
  param_1[1] = &PTR_LAB_0141a37c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[0xb] = 0;
  UNLOCK();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_014468d0;
  param_1[1] = &PTR_LAB_014468cc;
  param_1[10] = &PTR_LAB_014468b8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00998000 @ 0x00998000 (SporeApp(V2).c:896652)
undefined4 * FUN_00998000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)((int)this + 0x28) = &PTR_purecall_013eb938;
  iVar1 = *(int *)((int)this + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00998050 @ 0x00998050 (SporeApp(V2).c:896672) [vcall_this]
uint FUN_00998050(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"UTFWin/HitMaskResource",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00997f50(puVar1);
  }
  uVar3 = (**(code **)*piVar2)((void *)(piVar2));
  if (param_1 != 0) {
    uVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2 + 10,param_3,param_4);
    if ((char)uVar3 == '\0') {
      uVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return uVar4 & 0xffffff00;
    }
  }
  *param_2 = piVar2 + 10;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// IsolateHighestBit @ 0x009980d0 (SporeApp(V2).c:896702)
uint IsolateHighestBit(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 | param_1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar1 = uVar1 | uVar1 >> 0x10;
  return uVar1 >> 1 ^ uVar1;
}

// FUN_00998100 @ 0x00998100 (SporeApp(V2).c:896717)
uint FUN_00998100(void *this, int param_1)
{
  if (param_1 != 0x1be8ca6) {
    if (param_1 != -0x11c0ae92) {
      return (uint)this & (param_1 != -0x1082e91f) - 1;
    }
    if (this != (void *)0x0) {
      return (int)this + 8;
    }
    this = (void *)0x0;
  }
  return (uint)this;
}

// FUN_00998140 @ 0x00998140 (SporeApp(V2).c:896734)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00998140(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_011eff60(iVar1);
    FUN_009276c0(DAT_016c8b44,iVar1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00998170 @ 0x00998170 (SporeApp(V2).c:896750)
undefined4 FUN_00998170(undefined4 *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    iVar2 = (int)&DAT_014469b4 - (int)param_1;
    do {
      if (5 < uVar1) {
        return 6;
      }
      *param_1 = *(undefined4 *)(iVar2 + (int)param_1);
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return 6;
}

// FUN_00998200 @ 0x00998200 (SporeApp(V2).c:896773) [vcall_this]
int FUN_00998200(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 3;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if ((iVar2 == 1) && (param_1[1] != 0)) {
    FUN_00957c20(param_1,0);
  }
  piVar1 = param_1 + 3;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 + 2 != (int *)0x0) {
      (**(code **)(param_1[2] + 8))((void *)(param_1 + 2), 1);
    }
  }
  return iVar2 + -1;
}
