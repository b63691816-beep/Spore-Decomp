/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e510f0 @ 0x00e510f0 (SporeApp(V2).c:1641688)
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
char FUN_00e510f0(void)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  uint uVar4;
  
  if (*(char *)(DAT_016b3c0c + 0x937) == '\0') {
    uVar2 = FUN_00e00b00();
    if ((char)uVar2 != '\0') {
      return '\x03';
    }
    iVar3 = FUN_00b3d4d0();
    if (((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) ||
       (*(char *)(DAT_016b3c0c + 0x936) != '\0')) {
      return '\x01';
    }
    iVar3 = FUN_00b3d410();
    uVar2 = FUN_00e393b0(iVar3);
    if ((char)uVar2 == '\0') {
      cVar1 = FUN_00e82cd0();
      if (cVar1 == '\0') {
        cVar1 = FUN_00e82cc0();
        if (cVar1 == '\0') {
          uVar2 = thunk_FUN_00809970();
          if ((char)uVar2 == '\0') {
            uVar4 = FUN_00e00ac0();
            return ((char)uVar4 == '\0') * '\x02' + '\x02';
          }
          iVar3 = 0;
          this = (void *)FUN_00b3d3f0();
          uVar4 = FUN_00e18c70(this,iVar3);
          if ((char)uVar4 != '\0') {
            return '\x05';
          }
          return (-(*(char *)(DAT_016b3c0c + 0x938) != '\0') & 3U) + 2;
        }
      }
    }
  }
  return '\0';
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e511b0 @ 0x00e511b0 (SporeApp(V2).c:1641735) [reloc_const, vcall_this]
void FUN_00e511b0(void)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_01483f6c;
  do {
    uVar1 = *puVar3;
    piVar2 = (int *)FUN_0067cb20();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1,0);
    puVar3 = puVar3 + 9;
  } while ((int)puVar3 < ((int)GIMG(0x14851d8)));
  return;
}

// FUN_00e511e0 @ 0x00e511e0 (SporeApp(V2).c:1641754)
float10 FUN_00e511e0(int param_1, int param_2)
{
  float fVar1;
  
  fVar1 = ((1000.0 - (float)(param_1 + param_2)) * 0.0 + (float)(param_2 - param_1)) * 0.001;
  if (fVar1 <= -1.0) {
    fVar1 = -1.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  return (float10)fVar1;
}

// FUN_00e513d0 @ 0x00e513d0 (SporeApp(V2).c:1641771)
float10 FUN_00e513d0(double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float10 fVar1;
  float fVar2;
  
  fVar1 = SP_ilerp(param_1,param_2,param_3);
  fVar2 = 0.0;
  if (0.0 <= (float)fVar1) {
    fVar2 = (float)fVar1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  return ((float10)param_5 - (float10)param_4) * (float10)fVar2 + (float10)param_4;
}

// FUN_00e51430 @ 0x00e51430 (SporeApp(V2).c:1641790)
int FUN_00e51430(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_1 == 1000) {
    puVar1 = &DAT_01483e58;
  }
  else {
    iVar3 = 0;
    if (-1 < param_1) {
      piVar2 = &DAT_01483c2c;
      do {
        piVar2 = piVar2 + 7;
        iVar3 = iVar3 + 1;
      } while (*piVar2 <= param_1);
    }
    puVar1 = &DAT_01483c0c + iVar3 * 7;
  }
  if (param_1 == puVar1[1]) {
    return puVar1[2];
  }
  fVar4 = FUN_00e513d0((float)(int)puVar1[1],(float)(int)puVar1[8],(float)param_1,
                       (float)(int)puVar1[2],(float)(int)puVar1[9]);
  return (int)ROUND((float)fVar4);
}

// FUN_00e514c0 @ 0x00e514c0 (SporeApp(V2).c:1641822) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e514c0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int unaff_EDI;
  uint uVar2;
  undefined4 *puVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(DAT_016b3c04 + 0x5168) == '\0') {
    puVar3 = (undefined4 *)0x2;
    uVar2 = 0;
    pvVar1 = (void *)FUN_0067de90();
    pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
    FUN_007eb820(pvVar1,4);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
         *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0xc) = **(undefined4 **)(unaff_EDI + 0x108);
    if (*(uint *)(unaff_EDI + 0xfc) != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_00e394f0(0x28b55137,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),
                   (uint *)(unaff_EDI + 0xfc),&local_c,&local_18);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51580 @ 0x00e51580 (SporeApp(V2).c:1641862) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e51580_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  int iVar2;
  int unaff_EDI;
  uint uVar3;
  undefined4 *puVar4;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  puVar4 = (undefined4 *)0x3;
  uVar3 = 0;
  pvVar1 = (void *)FUN_0067de90();
  pvVar1 = (void *)FUN_007ec160(pvVar1,uVar3,puVar4);
  FUN_007eb820(pvVar1,4);
  **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
  *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 4) =
       *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  *(int *)(*(int *)((int)pvVar1 + 0xc) + 0xc) = unaff_EDI;
  iVar2 = 0;
  do {
    if ((&DAT_01483e90)[iVar2 * 2] == unaff_EDI) {
      local_24 = (&DAT_01483e94)[iVar2 * 2];
      goto LAB_00e515e2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  local_24 = 0;
LAB_00e515e2: ;
  local_1c = DAT_0150d6d8;
  local_20 = &DAT_00b1b104;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_00e394f0(0x4ba824f0,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),local_c,&local_18,
               &local_24);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51650 @ 0x00e51650 (SporeApp(V2).c:1641912)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e51650(void)
{
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(char *)(DAT_016b3c04 + 0x5168) == '\0') {
    puVar3 = (undefined4 *)&DAT_00000004;
    uVar2 = 0;
    pvVar1 = (void *)FUN_0067de90();
    pvVar1 = (void *)FUN_007ec160(pvVar1,uVar2,puVar3);
    FUN_007eb820(pvVar1,1);
    **(undefined4 **)((int)pvVar1 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51690 @ 0x00e51690 (SporeApp(V2).c:1641932) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e51690_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x358) == -1) {
    return (undefined4)FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e516c0 @ 0x00e516c0 (SporeApp(V2).c:1641944)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e516c0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_016b3c04 + 0x5190);
  iVar1 = *(int *)(iVar5 + 0x1c);
  if (iVar1 == 1000) {
    piVar3 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar1) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar3 <= iVar1);
    }
    piVar3 = &DAT_01483c0c + iVar5 * 7;
  }
  iVar2 = *piVar3;
  iVar4 = *(int *)(param_1 + 0x358);
  if (iVar4 == -1) {
    iVar4 = FUN_00e4ee60(iVar5,iVar1);
  }
  return (iVar4 - iVar2) + 2;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51720 @ 0x00e51720 (SporeApp(V2).c:1641979)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e51720(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    puVar2 = &DAT_01483e58;
  }
  else {
    iVar4 = 0;
    if (-1 < iVar1) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar4 = iVar4 + 1;
      } while (*piVar3 <= iVar1);
    }
    puVar2 = &DAT_01483c0c + iVar4 * 7;
  }
  fVar5 = (float)puVar2[6] * *(float *)(&DAT_01483e74 + param_1 * 4);
  if ((float)puVar2[6] * *(float *)(&DAT_01483e74 + param_1 * 4) <= 0.0) {
    fVar5 = 0.0;
  }
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  return (float10)fVar5;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51820 @ 0x00e51820 (SporeApp(V2).c:1642015) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e51820(float *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00e4e590(*(int *)(DAT_016b3c04 + 0x4108),&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51870 @ 0x00e51870 (SporeApp(V2).c:1642031) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 * FUN_00e51870(undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  puVar1 = (undefined4 *)FUN_00e4e3c0(local_c,*(int *)(DAT_016b3c04 + 0x4108),&local_18);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e51900 @ 0x00e51900 (SporeApp(V2).c:1642052)
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e51900(int param_1)
{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
    return *(undefined4 *)(iVar1 + 0x24);
  }
  return 0;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e51930 @ 0x00e51930 (SporeApp(V2).c:1642066) [ci_lift, regvars, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e51930_ghidra(void)
{
  int iVar1;
  undefined4 *unaff_ESI;
  
  if ((unaff_ESI[0x92] != 0) && (unaff_ESI[0x3f] != 0)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),unaff_ESI[0x92]);
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 400) + 0x40))((void *)(*(int *)(iVar1 + 400)), iVar1,2,1);
    }
  }
  *(undefined4 *)(DAT_016b3c08 + 0x16214 + *(int *)(DAT_016b3c08 + 0x16254) * 4) = *unaff_ESI;
  *(int *)(DAT_016b3c08 + 0x16254) = *(int *)(DAT_016b3c08 + 0x16254) + 1;
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e51990 @ 0x00e51990 (SporeApp(V2).c:1642086) [vcall_this]
void FUN_00e51990(int param_1, int param_2)
{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (int)(*(int *)(param_2 + 0xb4) - *(int *)(param_2 + 0xb0) & 0xfffffffcU)) {
    do {
      cVar2 = (**(code **)(**(int **)(*(int *)(param_2 + 0xb0) + iVar3 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_2 + 0xb0) + iVar3 * 4)));
      if (cVar2 == '\0') {
        (**(code **)(**(int **)(*(int *)(param_2 + 0xb0) + iVar3 * 4) + 4))((void *)(*(int *)(*(int *)(param_2 + 0xb0) + iVar3 * 4)));
        *(undefined4 *)(*(int *)(param_2 + 0xb0) + iVar3 * 4) = 0;
        iVar1 = *(int *)(param_2 + 0xb0);
        *(undefined4 *)(iVar1 + iVar3 * 4) =
             *(undefined4 *)(iVar1 + -4 + (*(int *)(param_2 + 0xb4) - iVar1 >> 2) * 4);
        *(int *)(param_2 + 0xb4) = *(int *)(param_2 + 0xb4) + -4;
        iVar3 = iVar3 + -1;
      }
      else {
        (**(code **)(**(int **)(*(int *)(param_2 + 0xb0) + iVar3 * 4) + 0x18))((void *)(*(int *)(*(int *)(param_2 + 0xb0) + iVar3 * 4)), param_1 + 0x48);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0xb4) - *(int *)(param_2 + 0xb0) >> 2);
  }
  return;
}

// FUN_00e51a40 @ 0x00e51a40 (SporeApp(V2).c:1642117) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e51a40_ghidra(int *param_1, uint param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x350);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *unaff_EDI;
  float fVar11;
#define local_350 GHIDRA_FVAR(int *, 0x350)
#define local_34c GHIDRA_FVAR(int *, 0x34c)
#define local_348 GHIDRA_FVAR(int *, 0x348)
#define local_344 GHIDRA_FVAR(int, 0x344)
#define local_340 GHIDRA_FARR(float, [48], 0x340)
#define local_280 GHIDRA_FARR(float, [48], 0x280)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1bc GHIDRA_FVAR(int, 0x1bc)
  
  if (param_4 != in_EAX) {
    local_34c = &local_1c0;
    local_344 = 0;
    local_348 = (int *)0x0;
    local_34c = (int *)FUN_00e4f750(param_1,param_4,in_EAX,(int *)0x0,(int *)&local_34c,&local_344,
                                    (int *)&local_348);
    if (param_4 < in_EAX) {
      piVar9 = (int *)0x0;
      local_348 = (int *)0x0;
      if (*param_3 == 1) {
        iVar4 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_2);
        if (0 < local_1bc) {
          do {
            iVar5 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),(undefined4 *)(iVar4 + 0x4c),
                                 (undefined4 *)(iVar4 + 0x90),0x3f800000,param_2);
            unaff_EDI[(int)piVar9] = iVar5;
            piVar9 = (int *)((int)piVar9 + 1);
          } while ((int)piVar9 < local_1bc);
          *param_3 = (int)piVar9;
          return;
        }
      }
      else {
        iVar4 = 0;
        local_350 = local_34c;
        if (0 < *param_3) {
          local_350 = (int *)0x0;
          piVar9 = local_350;
          do {
            local_350 = piVar9;
            iVar6 = unaff_EDI[iVar4];
            iVar3 = iVar6 * 0xc;
            iVar5 = *(int *)(DAT_016b3c04 + 0x4108) + 4 + iVar3;
            *(undefined4 *)((int)local_280 + (int)local_350) =
                 *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + iVar3);
            *(undefined4 *)((int)local_280 + (int)local_350 + 4) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)((int)local_280 + (int)local_350 + 8) = *(undefined4 *)(iVar5 + 8);
            puVar1 = (undefined4 *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x4654 + iVar3);
            *(undefined4 *)((int)local_340 + (int)local_350) = *puVar1;
            *(undefined4 *)((int)local_340 + (int)local_350 + 4) = puVar1[1];
            *(undefined4 *)((int)local_340 + (int)local_350 + 8) = puVar1[2];
            FUN_00e4ec30(*(int *)(DAT_016b3c04 + 0x4108),iVar6);
            unaff_EDI[iVar4] = 0xffffffff;
            iVar4 = iVar4 + 1;
            piVar9 = (int *)((int)local_350 + 0xc);
            local_350 = local_34c;
          } while (iVar4 < *param_3);
        }
        piVar10 = &local_1c0;
        piVar9 = local_348;
        if (0 < (int)local_350) {
          local_34c = (int *)0x0;
          do {
            iVar4 = 0;
            if (0 < piVar10[1]) {
              do {
                iVar5 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),
                                     (undefined4 *)((int)local_280 + (int)local_34c),
                                     (undefined4 *)((int)local_340 + (int)local_34c),0x3f800000,
                                     param_2);
                unaff_EDI[(int)piVar9] = iVar5;
                iVar4 = iVar4 + 1;
                piVar9 = (int *)((int)piVar9 + 1);
              } while (iVar4 < piVar10[1]);
            }
            local_34c = local_34c + 3;
            local_350 = (int *)((int)local_350 + -1);
            piVar10 = piVar10 + piVar10[1] + 3;
          } while (local_350 != (int *)0x0);
        }
      }
      *param_3 = (int)piVar9;
      return;
    }
    iVar4 = 0;
    piVar9 = &local_1c0;
    if (0 < (int)local_34c) {
      local_350 = (int *)0x0;
      uVar7 = DAT_016b3c30;
      uVar8 = DAT_016b3c2c;
      local_348 = local_34c;
      do {
        *(undefined4 *)((int)local_340 + (int)local_350) = DAT_016b3c28;
        *(undefined4 *)((int)local_280 + (int)local_350) = DAT_016b3c28;
        *(undefined4 *)((int)local_340 + (int)local_350 + 4) = uVar8;
        *(undefined4 *)((int)local_280 + (int)local_350 + 4) = uVar8;
        *(undefined4 *)((int)local_340 + (int)local_350 + 8) = uVar7;
        *(undefined4 *)((int)local_280 + (int)local_350 + 8) = uVar7;
        local_344 = 0;
        if (0 < *piVar9) {
          do {
            iVar6 = unaff_EDI[iVar4];
            iVar3 = *(int *)(DAT_016b3c04 + 0x4108);
            fVar11 = *(float *)(iVar3 + 8 + iVar6 * 0xc);
            fVar2 = *(float *)(iVar3 + 0xc + iVar6 * 0xc);
            iVar5 = iVar3 + iVar6 * 0xc;
            *(float *)((int)local_280 + (int)local_350) =
                 *(float *)((int)local_280 + (int)local_350) + *(float *)(iVar3 + 4 + iVar6 * 0xc);
            *(float *)((int)local_280 + (int)local_350 + 4) =
                 fVar11 + *(float *)((int)local_280 + (int)local_350 + 4);
            *(float *)((int)local_280 + (int)local_350 + 8) =
                 fVar2 + *(float *)((int)local_280 + (int)local_350 + 8);
            fVar11 = *(float *)(iVar5 + 0x4658);
            fVar2 = *(float *)(iVar5 + 0x465c);
            *(float *)((int)local_340 + (int)local_350) =
                 *(float *)(iVar5 + 0x4654) + *(float *)((int)local_340 + (int)local_350);
            *(float *)((int)local_340 + (int)local_350 + 4) =
                 fVar11 + *(float *)((int)local_340 + (int)local_350 + 4);
            *(float *)((int)local_340 + (int)local_350 + 8) =
                 fVar2 + *(float *)((int)local_340 + (int)local_350 + 8);
            FUN_00e4ec30(iVar3,iVar6);
            unaff_EDI[iVar4] = 0xffffffff;
            local_344 = local_344 + 1;
            iVar4 = iVar4 + 1;
            uVar7 = DAT_016b3c30;
            uVar8 = DAT_016b3c2c;
          } while (local_344 < *piVar9);
        }
        fVar11 = 1.0 / (float)*piVar9;
        *(float *)((int)local_280 + (int)local_350) =
             *(float *)((int)local_280 + (int)local_350) * fVar11;
        *(float *)((int)local_280 + (int)local_350 + 4) =
             fVar11 * *(float *)((int)local_280 + (int)local_350 + 4);
        *(float *)((int)local_280 + (int)local_350 + 8) =
             *(float *)((int)local_280 + (int)local_350 + 8) * fVar11;
        fVar11 = 1.0 / (float)*piVar9;
        *(float *)((int)local_340 + (int)local_350) =
             *(float *)((int)local_340 + (int)local_350) * fVar11;
        *(float *)((int)local_340 + (int)local_350 + 4) =
             *(float *)((int)local_340 + (int)local_350 + 4) * fVar11;
        *(float *)((int)local_340 + (int)local_350 + 8) =
             *(float *)((int)local_340 + (int)local_350 + 8) * fVar11;
        local_350 = (int *)((int)local_350 + 0xc);
        local_348 = (int *)((int)local_348 + -1);
        piVar9 = piVar9 + *piVar9 + 3;
      } while (local_348 != (int *)0x0);
      local_348 = (int *)0x0;
    }
    if ((int)local_34c < 2) {
      *unaff_EDI = 0xffffffff;
    }
    else {
      iVar4 = 0;
      if (0 < (int)local_34c) {
        iVar5 = 0;
        do {
          iVar6 = FUN_00e4dbc0(*(int *)(DAT_016b3c04 + 0x4108),
                               (undefined4 *)((int)local_280 + iVar5),
                               (undefined4 *)((int)local_340 + iVar5),0x3f800000,param_2);
          unaff_EDI[iVar4] = iVar6;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < (int)local_34c);
        *param_3 = (int)local_34c;
        return;
      }
    }
    *param_3 = (int)local_34c;
  }
  return;
}
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_340
#undef local_280
#undef local_1c0
#undef local_1bc
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e51ff0 @ 0x00e51ff0 (SporeApp(V2).c:1642358)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e51ff0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                       *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  iVar1 = param_1 - iVar1;
  if (iVar1 < -1) {
switchD_00e52022_caseD_ffffffff: ;
    return (float10)1;
  }
  if (4 < iVar1) {
switchD_00e52022_caseD_4: ;
    return (float10)0.03125;
  }
  switch(iVar1) {
  default: ;
    return (float10)0.5;
  case 1: ;
    return (float10)0.25;
  case 2: ;
    return (float10)0.125;
  case 3: ;
    return (float10)0.0625;
  case 4: ;
    goto switchD_00e52022_caseD_4;
  case -1: ;
    goto switchD_00e52022_caseD_ffffffff;
  }
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52060 @ 0x00e52060 (SporeApp(V2).c:1642392) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e52060_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  extern uint LAB_00e52546();
  extern uint LAB_00e5258e();
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  int in_EAX;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int unaff_ESI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FVAR(int, 0x30)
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
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  memset((void *)(unaff_ESI + 0x1204),0,0x34);
  fVar13 = 10000.0;
  *(undefined4 *)(unaff_ESI + 0x1238) = DAT_016b3c28;
  *(undefined4 *)(unaff_ESI + 0x123c) = DAT_016b3c2c;
  *(undefined4 *)(unaff_ESI + 0x1240) = DAT_016b3c30;
  *(undefined4 *)(unaff_ESI + 0x1244) = 0;
  fVar11 = *(float *)(unaff_ESI + 0x123c);
  pfVar5 = (float *)(unaff_ESI + 0x1244);
  local_c = *(float *)(unaff_ESI + 0x1238);
  iVar7 = 0;
  local_4 = *(float *)(unaff_ESI + 0x1240);
  local_20 = -ghidra_nanf;
  local_28 = -ghidra_nanf;
  local_2c = -ghidra_nanf;
  local_24 = -ghidra_nanf;
  local_18 = *(float *)(unaff_ESI + 0x1238);
  local_10 = *(float *)(unaff_ESI + 0x1240);
  *(undefined4 *)(unaff_ESI + 0x128c) = 0xffffffff;
  fVar12 = fVar11;
  if (3 < in_EAX) {
    pfVar4 = (float *)(param_1 + 0x38);
    do {
      if (*(char *)(pfVar4 + -0xe) == '\x01') {
        fVar2 = *pfVar4;
        if (pfVar4[-0xb] + fVar2 <= fVar12) {
          if (pfVar4[-0xb] - fVar2 < fVar11) {
            local_18 = pfVar4[-0xc];
            local_14 = pfVar4[-0xb];
            local_10 = pfVar4[-10];
            fVar11 = pfVar4[-0xb] - fVar2;
          }
        }
        else {
          local_c = pfVar4[-0xc];
          local_8 = pfVar4[-0xb];
          fVar12 = fVar2 + pfVar4[-0xb];
          local_4 = pfVar4[-10];
        }
      }
      if ((pfVar4[-0xd] == 1.68156e-44) && (fVar2 = pfVar4[-0xb], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 4) == '\x01') {
        fVar2 = pfVar4[0x12];
        if (pfVar4[7] + fVar2 <= fVar12) {
          if (pfVar4[7] - fVar2 < fVar11) {
            local_18 = pfVar4[6];
            local_14 = pfVar4[7];
            local_10 = pfVar4[8];
            fVar11 = pfVar4[7] - fVar2;
          }
        }
        else {
          local_c = pfVar4[6];
          local_8 = pfVar4[7];
          fVar12 = fVar2 + pfVar4[7];
          local_4 = pfVar4[8];
        }
      }
      if ((pfVar4[5] == 1.68156e-44) && (fVar2 = pfVar4[7], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 1;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 0x16) == '\x01') {
        fVar2 = pfVar4[0x24];
        if (pfVar4[0x19] + fVar2 <= fVar12) {
          if (pfVar4[0x19] - fVar2 < fVar11) {
            local_18 = pfVar4[0x18];
            local_14 = pfVar4[0x19];
            local_10 = pfVar4[0x1a];
            fVar11 = pfVar4[0x19] - fVar2;
          }
        }
        else {
          local_c = pfVar4[0x18];
          local_8 = pfVar4[0x19];
          fVar12 = fVar2 + pfVar4[0x19];
          local_4 = pfVar4[0x1a];
        }
      }
      if ((pfVar4[0x17] == 1.68156e-44) && (fVar2 = pfVar4[0x19], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 2;
        fVar13 = fVar2;
      }
      if (*(char *)(pfVar4 + 0x28) == '\x01') {
        fVar2 = pfVar4[0x36];
        if (pfVar4[0x2b] + fVar2 <= fVar12) {
          if (pfVar4[0x2b] - fVar2 < fVar11) {
            local_18 = pfVar4[0x2a];
            local_14 = pfVar4[0x2b];
            local_10 = pfVar4[0x2c];
            fVar11 = pfVar4[0x2b] - fVar2;
          }
        }
        else {
          local_c = pfVar4[0x2a];
          local_8 = pfVar4[0x2b];
          fVar12 = fVar2 + pfVar4[0x2b];
          local_4 = pfVar4[0x2c];
        }
      }
      if ((pfVar4[0x29] == 1.68156e-44) && (fVar2 = pfVar4[0x2b], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7 + 3;
        fVar13 = fVar2;
      }
      iVar7 = iVar7 + 4;
      pfVar4 = pfVar4 + 0x48;
    } while (iVar7 < in_EAX + -3);
  }
  if (iVar7 < in_EAX) {
    pfVar4 = (float *)(param_1 + 0x38 + iVar7 * 0x48);
    do {
      if (*(char *)(pfVar4 + -0xe) == '\x01') {
        fVar2 = *pfVar4;
        if (pfVar4[-0xb] + fVar2 <= fVar12) {
          if (pfVar4[-0xb] - fVar2 < fVar11) {
            local_18 = pfVar4[-0xc];
            local_14 = pfVar4[-0xb];
            local_10 = pfVar4[-10];
            fVar11 = pfVar4[-0xb] - fVar2;
          }
        }
        else {
          local_c = pfVar4[-0xc];
          local_8 = pfVar4[-0xb];
          fVar12 = fVar2 + pfVar4[-0xb];
          local_4 = pfVar4[-10];
        }
      }
      if ((pfVar4[-0xd] == 1.68156e-44) && (fVar2 = pfVar4[-0xb], fVar2 < fVar13)) {
        *(int *)(unaff_ESI + 0x128c) = iVar7;
        fVar13 = fVar2;
      }
      iVar7 = iVar7 + 1;
      pfVar4 = pfVar4 + 0x12;
    } while (iVar7 < in_EAX);
  }
  iVar7 = 0;
  fVar13 = 0.0;
  *(float *)(unaff_ESI + 0x1238) = (local_18 + local_c) * 0.5;
  *(float *)(unaff_ESI + 0x123c) = (fVar11 + fVar12) * 0.5;
  *(float *)(unaff_ESI + 0x1240) = (local_10 + local_4) * 0.5;
  if (0 < in_EAX) {
    piVar8 = (int *)(param_1 + 4);
    do {
      piVar1 = (int *)(unaff_ESI + 0x1204 + *piVar8 * 4);
      fVar11 = local_28;
      fVar12 = local_24;
      if ((char)piVar8[-1] == '\x01') {
        *piVar1 = *piVar1 + 2;
        if ((float)piVar8[2] < 0.0) {
          iVar7 = *piVar8;
        }
        if ((*piVar8 == 5) && (fVar11 = fVar13, (float)piVar8[2] <= 0.0)) {
          local_20 = fVar13;
          fVar11 = local_28;
        }
      }
      else {
        *piVar1 = *piVar1 + 1;
        if ((((float)piVar8[2] <= 1000.0) && (*piVar8 == 5)) &&
           (fVar12 = fVar13, 0.0 < (float)piVar8[1])) {
          local_2c = fVar13;
          fVar12 = local_24;
        }
      }
      local_24 = fVar12;
      local_28 = fVar11;
      fVar11 = *(float *)(unaff_ESI + 0x1238) - (float)piVar8[1];
      fVar12 = *(float *)(unaff_ESI + 0x123c) - (float)piVar8[2];
      fVar2 = *(float *)(unaff_ESI + 0x1240) - (float)piVar8[3];
      local_1c = SQRT(fVar12 * fVar12 + fVar2 * fVar2 + fVar11 * fVar11) + (float)piVar8[0xd];
      pfVar4 = &local_1c;
      if (local_1c <= *pfVar5) {
        pfVar4 = pfVar5;
      }
      fVar13 = (float)((int)fVar13 + 1);
      piVar8 = piVar8 + 0x12;
      *pfVar5 = *pfVar4;
    } while ((int)fVar13 < in_EAX);
  }
  *(undefined4 *)(unaff_ESI + 0x1274) = 0;
  if ((local_24 == -ghidra_nanf) && (local_2c == -ghidra_nanf)) {
    if (local_28 != -ghidra_nanf) {
LAB_00e52546: ;
      *(float *)(unaff_ESI + 0x1278) = local_28;
      *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
      goto LAB_00e5255e;
    }
    if (local_20 == -ghidra_nanf) goto LAB_00e5258e;
    *(float *)(unaff_ESI + 0x1278) = local_20;
  }
  else {
    if (local_28 != -ghidra_nanf) goto LAB_00e52546;
LAB_00e5255e: ;
    if (local_2c != -ghidra_nanf) {
      *(float *)(unaff_ESI + 0x1278 + *(int *)(unaff_ESI + 0x1274) * 4) = local_2c;
      *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
    }
    if (local_24 == -ghidra_nanf) goto LAB_00e5258e;
    *(float *)(unaff_ESI + 0x1278 + *(int *)(unaff_ESI + 0x1274) * 4) = local_24;
  }
  *(int *)(unaff_ESI + 0x1274) = *(int *)(unaff_ESI + 0x1274) + 1;
LAB_00e5258e: ;
  uVar9 = 1;
  local_20 = (float)(*(int *)(unaff_ESI + 0x1228) / 4 + (*(int *)(unaff_ESI + 0x122c) / 2) * 2 +
                    *(int *)(unaff_ESI + 0x1224) / 2);
  local_1c = 1.4013e-44;
  pfVar5 = &local_1c;
  if ((int)local_20 < 0xb) {
    pfVar5 = &local_20;
  }
  fVar11 = *pfVar5;
  *(float *)(unaff_ESI + 0x1284) = fVar11;
  if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 7)) {
    fVar12 = 0.0;
    if (fVar11 != 0.0) {
      local_20 = (float)(*(int *)(unaff_ESI + 0x1220) / 2 + (*(int *)(unaff_ESI + 0x121c) / 2) * 2 +
                         1 + *(int *)(unaff_ESI + 0x1218) / 2);
      local_1c = 1.4013e-44;
      pfVar5 = &local_1c;
      if ((int)local_20 < 0xb) {
        pfVar5 = &local_20;
      }
      fVar12 = *pfVar5;
    }
  }
  else {
    fVar12 = 0.0;
  }
  local_1c = 1.4013e-44;
  *(float *)(unaff_ESI + 0x1288) = fVar12;
  if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
    uVar3 = uVar9;
    if ((*(int *)(unaff_ESI + 0x120c) < 1) && (*(int *)(unaff_ESI + 0x1214) < 1)) {
      uVar3 = 0;
    }
    *(undefined1 *)(unaff_ESI + 0x1250) = uVar3;
    if ((*(int *)(unaff_ESI + 0x1210) < 1) && (*(int *)(unaff_ESI + 0x1214) < 1)) {
      uVar9 = 0;
    }
    *(undefined1 *)(unaff_ESI + 0x1251) = uVar9;
    *(bool *)(unaff_ESI + 0x1248) = 0 < *(int *)(unaff_ESI + 0x1220);
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x124c) = (float)fVar10;
    FUN_00743b50(&local_30);
    FUN_00e4ce40(&local_30);
    if (*(int *)(unaff_ESI + 0x122c) == 0) {
      if (*(int *)(unaff_ESI + 0x1228) == 0) {
        if (*(int *)(unaff_ESI + 0x1224) == 0) {
          *(undefined4 *)(unaff_ESI + 0x1258) = 0;
        }
        else {
          fVar10 = FUN_00e837c0();
          *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
        }
      }
      else {
        fVar10 = FUN_00e837c0();
        *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
      }
    }
    else {
      fVar10 = FUN_00e837c0();
      *(float *)(unaff_ESI + 0x1258) = (float)fVar10;
    }
    uVar6 = (*(int *)(unaff_ESI + 0x122c) < 1) - 1 & 4 | (*(int *)(unaff_ESI + 0x1224) < 1) - 1 & 2
            | (uint)(0 < *(int *)(unaff_ESI + 0x1228));
    *(uint *)(unaff_ESI + 0x1254) = uVar6;
    if (uVar6 == 0) {
      *(undefined4 *)(unaff_ESI + 0x1254) = 1;
      FUN_00743b50(&param_2);
      iVar7 = FUN_00e4ce40(&param_2);
      *(undefined4 *)(unaff_ESI + 0x1258) = *(undefined4 *)(iVar7 + 0x90);
      FUN_00e82130((int *)&param_2);
    }
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1260) = (float)fVar10;
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x125c) = (float)fVar10;
    *(undefined4 *)(unaff_ESI + 0x1264) = 0;
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1268) = (float)fVar10;
    fVar10 = FUN_00e837c0();
    param_2 = (float)fVar10;
    *(int *)(unaff_ESI + 0x126c) = (int)ROUND(param_2);
    fVar10 = FUN_00e837c0();
    *(float *)(unaff_ESI + 0x1270) = (float)fVar10;
    FUN_00e82130(&local_30);
  }
  return;
}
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
#undef local_4
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e528d0 @ 0x00e528d0 (SporeApp(V2).c:1642719) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e528d0_ghidra(undefined4 param_1)
{
  uint in_EAX;
  int iVar1;
  
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),in_EAX);
  *(undefined4 *)(iVar1 + 4) = param_1;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e528f0 @ 0x00e528f0 (SporeApp(V2).c:1642732) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e528f0_ghidra(int param_1, undefined4 param_2)
{
  uint in_EAX;
  int iVar1;
  
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),in_EAX);
  *(undefined4 *)(iVar1 + 0xc + param_1 * 4) = param_2;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52910 @ 0x00e52910 (SporeApp(V2).c:1642745)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e52910(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x248);
  }
  else {
    if ((iVar1 == 1) || (iVar1 != 2)) {
      return (int *)(param_1 + 0xe0);
    }
    piVar2 = (int *)(param_1 + 0x194);
  }
  if (*piVar2 == -1) {
    piVar2 = (int *)(param_1 + 0xe0);
  }
  return piVar2;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52960 @ 0x00e52960 (SporeApp(V2).c:1642769) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e52960_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e529b3();
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar5 = (int *)(iVar2 + 0x248);
LAB_00e529a8: ;
    if (*piVar5 != -1) goto LAB_00e529b3;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar5 = (int *)(iVar2 + 0x194);
    goto LAB_00e529a8;
  }
  piVar5 = (int *)(iVar2 + 0xe0);
LAB_00e529b3: ;
  if ((((*piVar5 != 0) || (*unaff_ESI == *(int *)(DAT_016b3c04 + 0x411c))) && (unaff_ESI[0x91] != 0)
      ) && ((*(char *)((int)unaff_ESI + 0x112) != '\x01' && (*(int *)(iVar2 + 0xb4) == 2)))) {
    uVar4 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar3 = FUN_00e82130(&local_4);
  return uVar3 & 0xffffff00;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52a00 @ 0x00e52a00 (SporeApp(V2).c:1642805) [ci_lift, regvars]
void FUN_00e52a00_ghidra(void)
{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  
  if (1 < in_EAX) {
    puVar4 = (undefined4 *)(unaff_EDI + -4 + in_EAX * 4);
    uVar3 = in_EAX - 1U;
    do {
      iVar2 = FUN_00a68fb0(&DAT_01601760,in_EAX - 1U);
      uVar1 = *(undefined4 *)(unaff_EDI + iVar2 * 4);
      *(undefined4 *)(unaff_EDI + iVar2 * 4) = *puVar4;
      *puVar4 = uVar1;
      puVar4 = puVar4 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

// sLevelAdd @ 0x00e52a40 (SporeApp(V2).c:1642832) [ci_lift, frame]
int sLevelAdd_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  param_1 = param_2 + param_1;
  local_4 = 0x13;
  param_2 = 0;
  piVar1 = &param_2;
  if (-1 < param_1) {
    piVar1 = &param_1;
  }
  if (0x13 < *piVar1) {
    piVar1 = &local_4;
  }
  return *piVar1;
}
#undef local_4

// FUN_00e52a80 @ 0x00e52a80 (SporeApp(V2).c:1642853)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e52a80(uint *param_1)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  if (0 < (int)param_1[1]) {
    puVar3 = param_1 + 2;
    do {
      uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*puVar3);
      if (uVar1 == 0) {
        param_1[1] = param_1[1] - 1;
        *puVar3 = param_1[param_1[1] + 2];
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)param_1[1]);
  }
  if (param_1[1] == 0) {
    FUN_00b72260((void *)(DAT_016b3c04 + 0xa8),*param_1);
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52ae0 @ 0x00e52ae0 (SporeApp(V2).c:1642883) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e52ae0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0xa8),&local_4);
  while (puVar1 != (uint *)0x0) {
    FUN_00e52a80(puVar1);
    puVar1 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0xa8),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52b40 @ 0x00e52b40 (SporeApp(V2).c:1642900)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e52b40(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34 + param_1 * 4);
  if ((iVar1 != 1) && (iVar1 != 2)) {
    return 0;
  }
  return 1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52b70 @ 0x00e52b70 (SporeApp(V2).c:1642914) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e52b70(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 1) {
    FUN_00743b50(&local_8);
    iVar1 = FUN_00e4ce40(&local_8);
    local_4 = *(float *)(iVar1 + 0xfc);
    FUN_00e82130(&local_8);
    return (float10)local_4;
  }
  if (iVar1 == 2) {
    FUN_00743b50(&local_8);
    iVar1 = FUN_00e4ce40(&local_8);
    local_4 = *(float *)(iVar1 + 0x100);
    FUN_00e82130(&local_8);
    return (float10)local_4;
  }
  return (float10)20.0;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52c00 @ 0x00e52c00 (SporeApp(V2).c:1642941) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e52c00(void)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_00e3c760();
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_00e394f0(0x3e2a3040,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),local_c,&local_18,
               &local_24);
  FUN_00e82cf0(0xd082675a,1,'\x01');
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e52c70 @ 0x00e52c70 (SporeApp(V2).c:1642970) [vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e52c70(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = DAT_016b3c04;
  if ((((*(float *)(DAT_016b3c04 + 0x51cc) <= 0.0) &&
       (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) != '\0')) &&
      (0.0 < *(float *)(DAT_016b3c04 + 0x51d0))) && (*(char *)(DAT_016b3c0c + 0x938) == '\0')) {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
    uVar3 = 0;
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e52cd0 @ 0x00e52cd0 (SporeApp(V2).c:1642993) [vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e52cd0(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = DAT_016b3c04;
  if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c) != 1000) {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
    uVar3 = 0;
    if (((iVar2 != 0) && (uVar3 = DAT_016b3c04, *(float *)(DAT_016b3c04 + 0x51cc) <= 0.0)) &&
       (uVar3 = *(uint *)(DAT_016b3c04 + 0x5190), *(char *)(uVar3 + 0x69) != '\0')) {
      iVar2 = FUN_00e51430(*(int *)(uVar3 + 0x1c));
      uVar3 = iVar2 - *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x30);
      if (0xe < (int)uVar3) {
        uVar3 = FUN_00e52c70();
        if (((char)uVar3 == '\0') && (uVar3 = DAT_016b3c0c, *(char *)(DAT_016b3c0c + 0x938) == '\0')
           ) {
          uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
          if (uVar3 == 0) {
            return 1;
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e52d80 @ 0x00e52d80 (SporeApp(V2).c:1643026) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e52d80_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00e52fb8();
  undefined4 stack0xffffffd0;
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float local_8;
  
  if (0.0 < *(float *)(DAT_016b3c04 + 0x51d0)) {
    *(float *)(DAT_016b3c04 + 0x51d0) = *(float *)(DAT_016b3c04 + 0x51d0) - param_1;
  }
  pfVar6 = (float *)(DAT_016b3c04 + 0x51cc);
  if (0.0 < *(float *)(DAT_016b3c04 + 0x51cc)) {
    *pfVar6 = *(float *)(DAT_016b3c04 + 0x51cc) - param_1;
  }
  if (*pfVar6 <= 0.0) {
    local_8 = (float)CONCAT31(GHIDRA_PART(uint3, local_8, 1),
                              *(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) != '\0');
  }
  else {
    local_8 = (float)((uint)GHIDRA_PART(uint3, local_8, 1) << 8);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x44837c0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x6455c5e,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x652a628,'\x01');
  uVar5 = 0;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x44827b8,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x4001120,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_8);
  FUN_00743b50((undefined4 *)&stack0xffffffd0);
  iVar3 = FUN_00e4ce40((undefined4 *)&stack0xffffffd0);
  iVar3 = *(int *)(iVar3 + 0xdc);
  FUN_00e82130((int *)&stack0xffffffd0);
  if (iVar3 != 0) {
    FUN_00743b50((undefined4 *)&stack0xffffffd0);
    iVar3 = FUN_00e4ce40((undefined4 *)&stack0xffffffd0);
    iVar3 = *(int *)(iVar3 + 0xdc);
    FUN_00e82130((int *)&stack0xffffffd0);
    if (iVar3 != 2) {
      return;
    }
  }
  uVar4 = FUN_00e52c70();
  fVar7 = (float)CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar4);
  uVar5 = FUN_00e52cd0();
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,fVar7);
  if ((char)uVar5 != '\0') {
    fVar7 = fVar7 + *(float *)(DAT_016b3c0c + 0x940);
    pfVar6 = (float *)(DAT_016b3c0c + 0x940);
    *pfVar6 = fVar7;
    while (30.0 < fVar7) {
      fVar7 = *pfVar6 - 30.0;
      *pfVar6 = fVar7;
    }
    local_8 = (float)CONCAT31((int3)((uint)local_8 >> 8),1);
    if (*pfVar6 <= 10.0 && *pfVar6 != 10.0) goto LAB_00e52fb8;
  }
  local_8 = (float)((uint)local_8 & 0xffffff00);
LAB_00e52fb8: ;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae1,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_8);
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  if (iVar3 == 0) {
    bVar1 = false;
  }
  else if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c) == 1000) {
    if (*(char *)(DAT_016b3c04 + 0x51dc) == '\0') {
      bVar1 = true;
      if (*(char *)(DAT_016b3c0c + 0x938) == '\0') {
        *(float *)(DAT_016b3c0c + 0x93c) = *(float *)(DAT_016b3c0c + 0x93c) + local_8;
      }
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  fVar7 = *(float *)(DAT_016b3c0c + 0x93c);
  pfVar6 = (float *)(DAT_016b3c0c + 0x93c);
  while (30.0 < fVar7) {
    fVar7 = *pfVar6 - 30.0;
    *pfVar6 = fVar7;
  }
  if (((!bVar1) || (*(char *)(DAT_016b3c0c + 0x938) != '\0')) ||
     (uVar5 = 1, 10.0 < *pfVar6 || *pfVar6 == 10.0)) {
    uVar5 = 0;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae2,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar5);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e530e0 @ 0x00e530e0 (SporeApp(V2).c:1643132) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e530e0(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  iVar2 = FUN_00e4fd30(local_10);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar5 = 0x34;
    do {
      if (((local_10[iVar4] != '\0') &&
          (iVar1 = *(int *)(iVar5 + *(int *)(DAT_016b3c04 + 0x5190)), iVar1 != 1)) && (iVar1 != 2))
      {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < iVar2);
  }
  return iVar3;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53130 @ 0x00e53130 (SporeApp(V2).c:1643162) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e53130_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00e82d10(0xde776d90);
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  puVar2 = FUN_00e84490(0xd0d8ca6,0x5bef305);
  if (*(int *)(iVar1 + 0x74) < (int)puVar2) {
    FUN_00e82d10(0xd0d8ca6);
  }
  if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x6c) == 0) {
    FUN_00e82d10(0x662732af);
  }
  if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c) == 2) {
    FUN_00e82d10(0x20b852b8);
  }
  FUN_00e848c0();
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53250 @ 0x00e53250 (SporeApp(V2).c:1643186) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e53250_ghidra(void)
{
  int in_EAX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((in_EAX + 8) * 0x10 + *(int *)(DAT_016b3c04 + 0x5190));
  *puVar1 = 1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53280 @ 0x00e53280 (SporeApp(V2).c:1643202)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e53280(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_016b3c04;
  uVar3 = *(uint *)(DAT_016b3c04 + 0x5190);
  iVar1 = *(int *)(uVar3 + 0x7c);
  if ((iVar1 != 0) && (*(char *)(DAT_016b3c04 + 0x51dc) == '\0')) {
    uVar3 = FUN_00e4ee60(param_1,*(int *)(uVar3 + 0x1c));
    if ((2 < (int)uVar3) &&
       (((*(char *)(iVar2 + 0x51c0) == '\0' || (iVar1 != 1)) && (*(float *)(iVar2 + 0x51bc) <= 0.0))
       )) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e532e0 @ 0x00e532e0 (SporeApp(V2).c:1643225)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e532e0(char *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 != 0) {
    *(undefined1 *)(uVar1 + 0x17c) = 1;
    *(undefined1 *)(uVar1 + 0x17b) = 1;
  }
  if ((*param_1 == '\0') && (1.0 < param_2)) {
    uVar1 = FUN_00e7ce10(7.00649e-44,'\x01');
    *param_1 = '\x01';
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53460 @ 0x00e53460 (SporeApp(V2).c:1643244) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e53460_ghidra(void)
{
  undefined4 stack0xfffffffc;
  uint uVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  
  if (in_EAX == 3) {
    fVar4 = FUN_00e52b70();
    *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar4;
  }
  else {
    FUN_00e82690();
    FUN_00e82620((byte *)GIMG(0x14853b8),0);
  }
  *(undefined4 *)((in_EAX + 8) * 0x10 + *(int *)(DAT_016b3c04 + 0x5190)) = 3;
  *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x8c + in_EAX * 0x10) = 0x40a00000;
  if (in_EAX == 0) {
    FUN_00743b50((undefined4 *)&stack0xfffffffc);
    iVar3 = FUN_00e4ce40((undefined4 *)&stack0xfffffffc);
    iVar3 = *(int *)(iVar3 + 0xdc);
    FUN_00e82130((int *)&stack0xfffffffc);
    if (iVar3 == 0) {
      uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
      iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
      *(undefined4 *)(iVar3 + 0x1c) = 0x40a00000;
      *(undefined4 *)(iVar3 + 0x20) = 0x40a00000;
      *(undefined4 *)(iVar3 + 0x24) = 0x2b;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
      *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
      *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
      *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
      *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
      *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
      *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
      *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
      *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
      *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
      *(undefined4 *)(iVar3 + 0x70) = 0;
      *(undefined1 *)(iVar3 + 0x74) = 0;
      *(undefined4 *)(iVar3 + 0x78) = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined1 *)(iVar3 + 8) = 0;
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae3,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
      if (uVar1 != 0) {
        *(undefined1 *)(uVar1 + 0x17c) = 1;
        *(undefined1 *)(uVar1 + 0x17b) = 1;
      }
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00743b50((undefined4 *)&stack0xfffffffc);
    iVar3 = FUN_00e4ce40((undefined4 *)&stack0xfffffffc);
    iVar3 = *(int *)(iVar3 + 0xdc);
    FUN_00e82130((int *)&stack0xfffffffc);
    if ((iVar3 != 1) && (iVar3 = FUN_00e4fca0(), iVar3 != 2)) {
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00e7ce10(7.00649e-44,'\x01');
  }
  else if (in_EAX == 3) {
    *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
    *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// SP_cGameTimeManager_UpdatePauseState @ 0x00e53580 (SporeApp(V2).c:1643327) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e53580_ghidra(void)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),-0x2cfa357c,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 0);
  piVar1 = (int *)GetServer();
  if ((*(byte *)(DAT_016b3c04 + 0x515c) & 2) != 0) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x3867294,0,0);
  }
  if ((*(byte *)(DAT_016b3c04 + 0x515c) & 1) != 0) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x546bbb8,0,0);
    *(undefined4 *)(DAT_016b3c04 + 0x515c) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)(DAT_016b3c04 + 0x515c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53660 @ 0x00e53660 (SporeApp(V2).c:1643358) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e53660_ghidra(uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00e537cc();
  extern uint LAB_00e53842();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  if (param_2 == '\0') {
    uVar1 = ~param_1 & *(uint *)(DAT_016b3c04 + 0x515c);
  }
  else {
    uVar1 = *(uint *)(DAT_016b3c04 + 0x515c) | param_1;
  }
  FUN_006b5060(local_14);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),-0x2cfa357c,'\x01');
  if ((uVar1 & 1) == 0) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    iVar6 = -0x7e3d875;
  }
  else {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    iVar6 = 0x655200d;
  }
  FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar6);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),-0x2cfa357c,'\x01');
  uVar3 = SP_cString_c_str((int)&stack0xffffffe4);
  FUN_00806de0(piVar2,(char)uVar3);
  if (uVar1 == 0) {
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 0);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 0);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 0);
LAB_00e537cc: ;
    bVar5 = 0;
  }
  else {
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 1);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 1);
    (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 1);
    if (uVar1 != 1) goto LAB_00e537cc;
    bVar5 = 1;
  }
  FUN_006a17e0(DAT_015fd918,0x387d0a8,bVar5);
  piVar2 = (int *)GetServer();
  if (param_1 == 2) {
    pcVar4 = *(code **)(*piVar2 + 0x14);
    if (cStack_c == '\0') {
LAB_00e53839: ;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    if (param_1 != 1) goto LAB_00e53842;
    if (cStack_c == '\0') {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x546bbb8,0,0);
      pcVar4 = *(code **)(*piVar2 + 0x14);
      goto LAB_00e53839;
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x546bbb8,1,0);
    pcVar4 = *(code **)(*piVar2 + 0x14);
    uVar3 = 1;
  }
  (*pcVar4)(0x3867294,uVar3,0);
LAB_00e53842: ;
  *(uint *)(DAT_016b3c04 + 0x515c) = uVar1;
  SP_cString_cString((int *)&stack0xffffffd8);
  return;
}
#undef local_14
#undef cStack_c
#undef DAT_015fd918
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53860 @ 0x00e53860 (SporeApp(V2).c:1643448) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e53860_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  void *this;
  uint uVar2;
  
  if (param_1 != '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x6244208,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    }
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
  }
  uVar2 = 0;
  this = (void *)FUN_00b3d3f0();
  return (undefined4)FUN_00e190c0(this,uVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e538b0 @ 0x00e538b0 (SporeApp(V2).c:1643473) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e538b0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  if (param_1 != '\0') {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5120264,0,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x447060c,'\x01');
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    }
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
    FUN_00e53660(2,'\x01');
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x574f0a6,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53920 @ 0x00e53920 (SporeApp(V2).c:1643498) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e53920_ghidra(void)
{
  if ((*(byte *)(DAT_016b3c04 + 0x515c) & 1) != 0) {
    FUN_00e53660(1,'\0');
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00e53660(1,'\x01');
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53950 @ 0x00e53950 (SporeApp(V2).c:1643511) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e53950_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  if (param_1 != '\0') {
    FUN_00e28a00(*(int *)(DAT_016b3c0c + 0x94));
    FUN_00e3c6f0(*(int *)(DAT_016b3c04 + 0x5158) == 5,0);
    FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),0);
    iVar1 = FUN_00b3d3f0();
    FUN_00e19010(iVar1);
    FUN_00e53660(2,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e539c0 @ 0x00e539c0 (SporeApp(V2).c:1643529)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e539c0(void)
{
  int iVar1;
  
  FUN_00e28a00(*(int *)(DAT_016b3c0c + 0x94));
  FUN_00e3c6f0(*(int *)(DAT_016b3c04 + 0x5158) == 5,0);
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),0);
  iVar1 = FUN_00b3d3f0();
  FUN_00e19010(iVar1);
  FUN_00e53660(2,'\x01');
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53a20 @ 0x00e53a20 (SporeApp(V2).c:1643547) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e53a20_ghidra(void)
{
  extern undefined4 _DAT_00000000;
  undefined4 uVar1;
  void *this;
  int *piVar2;
  
  uVar1 = FUN_00b5b800();
  FUN_006035d0(uVar1);
  this = (void *)FUN_007f54d0(*(int *)(DAT_016b3c0c + 0x98));
  piVar2 = cSPUILayout_FindWindowByID(this,0x43b72d0,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
    return;
  }
  (**(code **)(_DAT_00000000 + 0x28))(4,1);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53a80 @ 0x00e53a80 (SporeApp(V2).c:1643571) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e53a80_ghidra(void)
{
  extern undefined4 _DAT_00000000;
  void *this;
  int *piVar1;
  
  this = (void *)FUN_007f54d0(*(int *)(DAT_016b3c0c + 0x98));
  piVar1 = cSPUILayout_FindWindowByID(this,0x43b72d0,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
    return;
  }
  (**(code **)(_DAT_00000000 + 0x28))(4,0);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53ad0 @ 0x00e53ad0 (SporeApp(V2).c:1643590)
void FUN_00e53ad0(void)
{
  uint uVar1;
  
  uVar1 = FUN_00e00ac0();
  if ((char)uVar1 != '\0') {
    FUN_00e53660(2,'\x01');
    return;
  }
  FUN_00e53660(2,'\0');
  return;
}

// FUN_00e53b00 @ 0x00e53b00 (SporeApp(V2).c:1643606) [vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e53b00(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x24))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), param_1,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x24))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)), uVar1,0);
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e53b40 @ 0x00e53b40 (SporeApp(V2).c:1643619)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e53b40(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
  *(undefined4 *)(iVar2 + 0x1c) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0x20) = 0x3f000000;
  *(undefined4 *)(iVar2 + 0x24) = 0x30;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar2 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar2 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar2 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined1 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 1;
  FUN_00e569b0();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e53c20 @ 0x00e53c20 (SporeApp(V2).c:1643660) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e53c20_ghidra(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d4d0();
  FUN_00ad7dc0(iVar1);
  *(undefined1 *)(DAT_016b3c0c + 0xe4) = 0;
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  piVar2 = (int *)FUN_0067dd30();
  iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  if (iVar1 != 0) {
    FUN_00e53b40();
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53c70 @ 0x00e53c70 (SporeApp(V2).c:1643681)
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e53c70(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_00e82690();
  *(undefined1 *)(uVar2 + 0x17c) = 1;
  *(undefined1 *)(uVar2 + 0x17b) = 1;
  *(undefined1 *)(uVar2 + 0x17f) = 1;
  *(undefined1 *)(uVar2 + 0x178) = 1;
  *(undefined1 *)(uVar2 + 0x17a) = 1;
  *(undefined1 *)(uVar2 + 0x17e) = 1;
  *(undefined1 *)(uVar2 + 0x188) = 1;
  *(undefined1 *)(uVar2 + 0x16c) = 1;
  *(undefined1 *)(uVar2 + 0x189) = 1;
  if (0.0 < param_1) {
    *(undefined4 *)(uVar2 + 0x18c) = 0x44;
  }
  *(undefined1 *)(DAT_016b3c0c + 0xe4) = 1;
  iVar1 = DAT_016b3c0c;
  *(undefined4 *)(DAT_016b3c0c + 0xe8) = *(undefined4 *)(uVar2 + 0x4c);
  *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(uVar2 + 0x50);
  *(undefined4 *)(iVar1 + 0xf0) = *(undefined4 *)(uVar2 + 0x54);
  *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40400000;
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e53d50 @ 0x00e53d50 (SporeApp(V2).c:1643717)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e53d50(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint uVar1;
  uint uVar2;
  uint3 uVar3;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51d4));
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  uVar3 = (uint3)(uVar2 >> 8);
  if ((uVar1 != 0) && (uVar2 != 0)) {
    if (param_1 < 8.0) {
      *(undefined1 *)(uVar1 + 0x18b) = 1;
    }
    if (param_1 < 4.0) {
      *(undefined1 *)(uVar2 + 0x18b) = 1;
    }
    if (0.0 < param_2) {
      switch(*(undefined4 *)(uVar2 + 0x18c)) {
      case 0: ;
      case 1: ;
      case 2: ;
      case 3: ;
      case 0x15: ;
      case 0x16: ;
      case 0x28: ;
      case 0x31: ;
        *(undefined4 *)(uVar2 + 0x18c) = 0x43;
      }
    }
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53e30 @ 0x00e53e30 (SporeApp(V2).c:1643754) [ci_lift]
void FUN_00e53e30_ghidra(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float **ppfVar12;
  
  pfVar11 = param_3;
  fVar2 = *param_2;
  fVar9 = *param_3;
  fVar3 = param_2[1];
  pfVar1 = param_2 + 3;
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[2];
  ppfVar12 = &param_2;
  param_3 = (float *)ghidra_f2p((ABS((param_2[3] - fVar2) / fVar9) * 0.5));
  fVar10 = pfVar11[1];
  param_2 = (float *)ghidra_f2p((ABS((param_2[4] - fVar3) / fVar10) * 0.5));
  if (ghidra_p2f((void *)(param_3)) <= ghidra_p2f((void *)(param_2))) {
    ppfVar12 = &param_3;
  }
  pfVar7 = *ppfVar12;
  fVar8 = pfVar11[2];
  *param_1 = ghidra_p2f((void *)(pfVar7)) * fVar9 + (fVar2 + *pfVar1) * 0.5;
  param_1[1] = ghidra_p2f((void *)(pfVar7)) * fVar10 + (fVar4 + fVar3) * 0.5;
  param_1[2] = fVar8 * ghidra_p2f((void *)(pfVar7)) + (fVar5 + fVar6) * 0.5;
  return;
}

// FUN_00e53f20 @ 0x00e53f20 (SporeApp(V2).c:1643795) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e53f20(void)
{
  void *this;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  this = (void *)FUN_0067de90();
  FUN_007ebce0(this,uVar2);
  FUN_00e82620((byte *)"ui_global_save",0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x1cd20f0,0,0);
  *(undefined1 *)(DAT_016b3c04 + 0x51da) = 1;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e53f70 @ 0x00e53f70 (SporeApp(V2).c:1643814) [frame, vcall_this]
#undef DAT_015a7bac
#define DAT_015a7bac (*(undefined4 *)GIMG(0x15a7bac))
void FUN_00e53f70(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_10 = 0;
  if (0 < DAT_015a7bac) {
    piVar4 = &DAT_016b4178;
    do {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Cell/UI",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
      }
      piVar1 = (int *)*piVar4;
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        *piVar4 = (int)piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      local_c[0] = DAT_015a7bb0;
      local_c[1] = 0x510a95b;
      local_c[2] = 0x40464100;
      cSPUILayout_Init((void *)*piVar4,local_c,'\x01',0x2edd95ca);
      FUN_00810590((void *)*piVar4,0);
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 1;
    } while (local_10 < DAT_015a7bac);
  }
  memset(&_Dst_016b4278,0,0x40);
  return;
}
#undef local_10
#undef local_c
#undef DAT_015a7bac
#define DAT_015a7bac (*(int *)GIMG(0x15a7bac))

// FUN_00e54050 @ 0x00e54050 (SporeApp(V2).c:1643860) [reloc_const]
#undef DAT_015a7bac
#define DAT_015a7bac (*(undefined4 *)GIMG(0x15a7bac))
undefined4 FUN_00e54050(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_015a7bac;
  iVar2 = 0;
  do {
    if (piVar3[-1] == param_1) {
      iVar1 = 0;
      if (0 < *piVar3) {
        do {
          if ((&_Dst_016b4278)[iVar2] == '\0') {
            (&_Dst_016b4278)[iVar2] = 1;
            return (&DAT_016b4178)[iVar2];
          }
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar1 < *piVar3);
      }
    }
    else {
      iVar2 = iVar2 + *piVar3;
    }
    piVar3 = piVar3 + 3;
  } while ((int)piVar3 < ((int)GIMG(0x15a7bb8)));
  return 0;
}
#undef DAT_015a7bac
#define DAT_015a7bac (*(int *)GIMG(0x15a7bac))

// FUN_00e540b0 @ 0x00e540b0 (SporeApp(V2).c:1643893) [ci_lift, frame, regvars, vcall_this]
void FUN_00e540b0_ghidra(int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float unaff_retaddr;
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
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  (**(code **)(*param_2 + 0x38))((void *)(param_2));
  pfVar3 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fVar1 = pfVar3[2];
  fVar2 = *pfVar3;
  FUN_00806e40(param_2,0);
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  pfVar4 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fStack_30 = (pfVar4[2] - *pfVar4) - (fVar1 - fVar2);
  if (param_3 == 0) {
    fStack_10 = *pfVar3;
    fStack_c = pfVar3[1];
    fStack_8 = pfVar3[2] + fStack_30;
    fStack_4 = pfVar3[3];
    (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_10);
  }
  else {
    if (param_3 == 1) {
      fStack_20 = *pfVar3 - fStack_30 * 0.5;
      fStack_1c = pfVar3[1];
      fStack_18 = pfVar3[2] + fStack_30 * 0.5;
      fStack_14 = pfVar3[3];
      (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_20);
      (**(code **)(*param_2 + 0x70))((void *)(param_2), *pfVar4 - unaff_retaddr,pfVar4[1]);
      return;
    }
    if (param_3 == 2) {
      fStack_30 = *pfVar3 - fStack_30;
      fStack_2c = pfVar3[1];
      fStack_28 = pfVar3[2];
      fStack_24 = pfVar3[3];
      (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_30);
      (**(code **)(*param_2 + 0x70))((void *)(param_2), *pfVar4 - unaff_retaddr,pfVar4[1]);
      return;
    }
  }
  return;
}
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
#undef fStack_8
#undef fStack_4

// FUN_00e54270 @ 0x00e54270 (SporeApp(V2).c:1643955) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_015fd928
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(float *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(float *)GIMG(0x15a7d44))
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e54270_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  float unaff_EBX;
  uint uVar9;
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e53f70();
  uVar9 = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x24d) = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x935) = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x24e) = 0;
  DAT_016b3c0c[0x24f] = 0;
  DAT_016b3c0c[0x250] = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x936) = 0;
  *(undefined1 *)((int)DAT_016b3c0c + 0x937) = 0;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x33] = DAT_016b3c28;
  puVar4[0x34] = DAT_016b3c2c;
  puVar4[0x35] = DAT_016b3c30;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x12] = DAT_015a7d3c;
  puVar4[0x13] = DAT_015a7d40;
  puVar4[0x14] = DAT_015a7d44;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x15] = DAT_015a7d3c;
  puVar4[0x16] = DAT_015a7d40;
  puVar4[0x17] = DAT_015a7d44;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x18] = DAT_015a7d3c;
  puVar4[0x19] = DAT_015a7d40;
  puVar4[0x1a] = DAT_015a7d44;
  DAT_016b3c0c[0x2e] = 0;
  DAT_016b3c0c[0x38] = 0;
  *(undefined1 *)(DAT_016b3c0c + 0x39) = 0;
  puVar4 = DAT_016b3c0c;
  DAT_016b3c0c[0x3a] = DAT_016b3c28;
  puVar4[0x3b] = DAT_016b3c2c;
  puVar4[0x3c] = DAT_016b3c30;
  DAT_016b3c0c[0x2f] = 0x3f800000;
  puVar4 = DAT_016b3c0c;
  puVar3 = DAT_016b3c0c + 0x1e;
  *puVar3 = 0;
  puVar4[0x1f] = 0;
  puVar4[0x20] = 0x41a00000;
  puVar1 = DAT_016b3c0c;
  DAT_016b3c0c[0x1b] = *puVar3;
  puVar1[0x1c] = puVar4[0x1f];
  puVar1[0x1d] = puVar4[0x20];
  DAT_016b3c0c[0x21] = 0;
  Reset_e3af90(DAT_016b3c0c);
  DAT_016b3c0c[0x30] = 0;
  DAT_016b3c0c[0x31] = 0;
  DAT_016b3c0c[0x3f] = 0;
  DAT_016b3c0c[0x241] = 0;
  DAT_016b3c0c[0x240] = 0;
  DAT_016b3c0c[0x36] = 0;
  DAT_016b3c0c[0x37] = 0;
  local_1c[0] = EA_Hash_FNV1_String8((byte *)"GlobalUICell-3",0x811c9dc5,1);
  local_1c[1] = 0x510a95b;
  local_1c[2] = 0x40464100;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/Cell/UI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar6 = (int *)DAT_016b3c0c[0x24];
  puVar4 = DAT_016b3c0c + 0x24;
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *puVar4 = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  cSPUILayout_Init((void *)DAT_016b3c0c[0x24],(int *)local_1c,'\x01',0x2edd95ca);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf0,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af0,'\x01');
  FUN_00e540b0(piVar5,piVar6,1);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf1,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af1,'\x01');
  FUN_00e540b0(piVar5,piVar6,1);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4bf2,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],0x5af4af2,'\x01');
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfStack_24 = (float *)ghidra_f2p((pfVar7[2] - *pfVar7));
  FUN_00806e40(piVar6,0);
  pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  pfStack_20 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  pfStack_24 = (float *)ghidra_f2p(((pfStack_20[2] - *pfStack_20) - ghidra_p2f((void *)(pfStack_24))));
  fStack_10 = *pfVar7 - ghidra_p2f((void *)(pfStack_24));
  fStack_c = pfVar7[1];
  fStack_8 = pfVar7[2];
  fStack_4 = pfVar7[3];
  (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_10);
  (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *pfStack_24 - unaff_EBX,pfStack_24[1]);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/Cell/UI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e00ec0(puVar4);
  }
  piVar6 = (int *)DAT_016b3c0c[0x26];
  puVar4 = DAT_016b3c0c + 0x26;
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *puVar4 = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  FUN_00e02430(DAT_016b3c0c[0x26]);
  pvVar8 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Cell/UI",0);
  if (pvVar8 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00e28a10(pvVar8,(int *)DAT_016b3c0c[0x24],(undefined4 *)&DAT_0148541c);
  }
  puVar1 = (undefined4 *)DAT_016b3c0c[0x25];
  puVar3 = DAT_016b3c0c + 0x25;
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *puVar3 = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_00e29c80((void *)DAT_016b3c0c[0x25]);
  FUN_00b72080(DAT_016b3c0c + 0x27,0x38,0x20);
  piVar5 = cSPUILayout_FindWindowByID((void *)DAT_016b3c0c[0x24],-1,'\x01');
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), &PTR_PTR_015a8418);
  piVar5 = (int *)FUN_00ff0420(DAT_016b3c0c[0x26]);
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), &PTR_PTR_015a8418);
  if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
     (GHIDRA_PART(uchar, fStack_10, 0) == '\0')) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (pvVar8 == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_007b07e0(pvVar8,0xffffffff);
    }
    piVar6 = *(int **)(DAT_016b3c08 + 0x3c);
    puVar4 = (undefined4 *)(DAT_016b3c08 + 0x3c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *puVar4 = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    pfStack_20 = (float *)0xefbda3ff;
    local_1c[0] = 0x40464100;
    do {
      pfStack_24 = *(float **)((int)&DAT_015a8530 + uVar9);
      FUN_007b1e90((int *)&pfStack_24);
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0xc);
  }
  return;
}
#undef pfStack_24
#undef pfStack_20
#undef local_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015a7d3c
#undef DAT_015a7d40
#undef DAT_015a7d44
#undef DAT_015fd928
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_015a7d40 (*(undefined4 *)GIMG(0x15a7d40))
#define DAT_015a7d44 (*(undefined4 *)GIMG(0x15a7d44))
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e54880 @ 0x00e54880 (SporeApp(V2).c:1644149)
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e54880(uint *param_1)
{
  void *this;
  int iVar1;
  
  this = (void *)param_1[0xd];
  FUN_00810590(this,0);
  iVar1 = 0;
  do {
    if ((void *)(&DAT_016b4178)[iVar1] == this) {
      (&_Dst_016b4278)[iVar1] = 0;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  FUN_00b72260((void *)(DAT_016b3c0c + 0x9c),*param_1);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e548d0 @ 0x00e548d0 (SporeApp(V2).c:1644171) [reloc_const, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e548d0(void)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = &DAT_016b4178;
  do {
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < ((int)GIMG(0x16b4278)));
  FUN_00e02e10(*(void **)(DAT_016b3c0c + 0x98));
  piVar4 = *(int **)(DAT_016b3c0c + 0x98);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c0c + 0x98) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  FUN_00811ad0(*(void **)(DAT_016b3c0c + 0x90),'\x01');
  piVar4 = *(int **)(DAT_016b3c0c + 0x90);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(DAT_016b3c0c + 0x90) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_00e28a80(*(int *)(DAT_016b3c0c + 0x94));
  puVar2 = *(undefined4 **)(DAT_016b3c0c + 0x94);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(DAT_016b3c0c + 0x94) = 0;
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  FUN_00b720e0((int *)(DAT_016b3c0c + 0x9c));
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e549b0 @ 0x00e549b0 (SporeApp(V2).c:1644217) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c40
#undef DAT_016b3c0c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e549b0(void)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  FUN_00743b50(&local_54);
  iVar1 = FUN_00e4ce40(&local_54);
  local_50 = *(float *)(iVar1 + 0x68);
  FUN_00e82130(&local_54);
  local_4c = *(float *)(DAT_016b3c0c + 0x48) + *(float *)(DAT_016b3c0c + 0x6c) +
             DAT_015a7c40 * local_50;
  local_48 = *(float *)(DAT_016b3c0c + 0x4c) + *(float *)(DAT_016b3c0c + 0x70) +
             DAT_015a7c44 * local_50;
  local_44 = *(float *)(DAT_016b3c0c + 0x50) + *(float *)(DAT_016b3c0c + 0x74) +
             DAT_015a7c48 * local_50;
  FUN_01043580(&local_4c,(float *)(DAT_016b3c0c + 0x48),(float *)&DAT_015a7c34,local_40);
  FUN_007c5350(&DAT_016b42b8,50.0);
  FUN_007c4ba0(&DAT_016b42b8,0x3f800000);
  FUN_007c4bc0(&DAT_016b42b8,0x44fa0000);
  FUN_007c4c40(&DAT_016b42b8,local_40);
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_015a7c34
#undef DAT_015a7c40
#undef DAT_016b3c0c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e54ab0 @ 0x00e54ab0 (SporeApp(V2).c:1644248) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e54ab0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffe4;
  int *piVar1;
  int unaff_retaddr;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  uStack_24 = 0xe54ac5;
  piVar1 = (int *)FUN_0067dd40();
  uStack_24 = 0;
  puStack_28 = &local_18;
  uStack_2c = 0;
  (**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
  FUN_007c4be0(&DAT_016b42b8,&uStack_24);
  FUN_007c3c50(&DAT_016b42b8,7);
  local_18 = *(undefined4 *)(unaff_retaddr + 4);
  local_14 = *(undefined4 *)(unaff_retaddr + 8);
  uStack_10 = *(undefined4 *)(unaff_retaddr + 0xc);
  piVar1 = (int *)(**(code **)(**(int **)(DAT_016b3c08 + 0x161b0) + 0xa0))((void *)(*(int *)(DAT_016b3c08 + 0x161b0)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_8,3,&stack0xffffffe4,param_1);
  piVar1 = (int *)(**(code **)(**(int **)(DAT_016b3c08 + 0x161b0) + 0xa0))((void *)(*(int *)(DAT_016b3c08 + 0x161b0)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_8,0x12,&uStack_2c,param_1);
  return;
}
#undef uStack_2c
#undef puStack_28
#undef uStack_24
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_8
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e54b80 @ 0x00e54b80 (SporeApp(V2).c:1644283) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e54b80_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int unaff_retaddr;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  uStack_24 = 0xe54b95;
  piVar1 = (int *)FUN_0067dd40();
  uStack_24 = 0;
  puStack_28 = &local_18;
  uStack_2c = 0;
  (**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
  uStack_38 = 0xe54bbb;
  FUN_007c4be0(&DAT_016b42b8,&uStack_24);
  local_18 = *(undefined4 *)(unaff_retaddr + 4);
  local_14 = *(undefined4 *)(unaff_retaddr + 8);
  uStack_10 = *(undefined4 *)(unaff_retaddr + 0xc);
  piVar1 = (int *)(**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x13c))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)));
  uStack_38 = 0xd;
  uStack_3c = uStack_8;
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), uStack_8,0xd,&uStack_2c,param_1);
  piVar1 = (int *)(**(code **)(**(int **)(DAT_016b3c08 + 0x161b8) + 0xa0))((void *)(*(int *)(DAT_016b3c08 + 0x161b8)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_8,0x12,&uStack_3c,param_1);
  FUN_007c3c50(&DAT_016b42b8,6);
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_2c
#undef puStack_28
#undef uStack_24
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_8
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e54d30 @ 0x00e54d30 (SporeApp(V2).c:1644324) [frame]
float * FUN_00e54d30(float *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00743b50(&local_14);
  piVar8 = (int *)thunk_FUN_00e823a0(param_2,&local_14);
  iVar6 = *piVar8;
  iVar13 = -1;
  iVar12 = -1;
  local_24 = 0;
  if (3 < iVar6) {
    iVar7 = piVar8[1];
    local_c = -0x1c - iVar7;
    local_8 = 4 - iVar7;
    iVar11 = -0x10;
    local_10 = -0x2c - iVar7;
    local_20 = -0x10;
    iVar10 = 2;
    pfVar9 = (float *)(iVar7 + 0x2c);
    do {
      fVar2 = pfVar9[-8];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_10 + (int)pfVar9;
        iVar13 = local_24;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar11 = local_10 + (int)pfVar9;
        iVar12 = local_24;
      }
      fVar2 = pfVar9[-4];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_c + (int)pfVar9;
        iVar13 = iVar10 + -1;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar12 = iVar10 + -1;
        iVar11 = local_c + (int)pfVar9;
      }
      fVar2 = *pfVar9;
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = (-0xc - iVar7) + (int)pfVar9;
        iVar13 = iVar10;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar11 = (-0xc - iVar7) + (int)pfVar9;
        iVar12 = iVar10;
      }
      fVar2 = pfVar9[4];
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(local_20 + 0xc + iVar7), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        local_20 = local_8 + (int)pfVar9;
        iVar13 = iVar10 + 1;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar7 + 0xc + iVar11))))) {
        iVar12 = iVar10 + 1;
        iVar11 = local_8 + (int)pfVar9;
      }
      local_24 = local_24 + 4;
      pfVar9 = pfVar9 + 0x10;
      iVar10 = iVar10 + 4;
    } while (local_24 < iVar6 + -3);
  }
  if (local_24 < iVar6) {
    local_8 = piVar8[1];
    iVar11 = iVar12 << 4;
    iVar10 = iVar13 << 4;
    pfVar9 = (float *)(local_24 * 0x10 + 0xc + local_8);
    do {
      fVar2 = *pfVar9;
      if ((fVar2 < param_3) &&
         ((iVar13 == -1 ||
          (pfVar1 = (float *)(iVar10 + 0xc + local_8), *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
        iVar10 = (int)pfVar9 + (-0xc - local_8);
        iVar13 = local_24;
      }
      if ((param_3 <= fVar2) && ((iVar12 == -1 || (fVar2 < *(float *)(iVar11 + 0xc + local_8))))) {
        iVar11 = (int)pfVar9 + (-0xc - local_8);
        iVar12 = local_24;
      }
      local_24 = local_24 + 1;
      pfVar9 = pfVar9 + 4;
    } while (local_24 < iVar6);
  }
  local_4 = piVar8;
  if ((iVar13 != -1) && (iVar12 != -1)) {
    iVar12 = iVar12 * 0x10;
    iVar13 = iVar13 * 0x10;
    fVar14 = SP_ilerp(*(float *)(piVar8[1] + 0xc + iVar13),*(float *)(piVar8[1] + 0xc + iVar12),
                          param_3);
    iVar6 = piVar8[1];
    local_4 = (int *)ghidra_f2p((float)fVar14);
    fVar2 = *(float *)(iVar6 + 4 + iVar13);
    fVar3 = *(float *)(iVar6 + 8 + iVar13);
    fVar4 = *(float *)(iVar6 + 4 + iVar12);
    fVar5 = *(float *)(iVar6 + 8 + iVar12);
    *param_1 = (*(float *)(iVar6 + iVar12) - *(float *)(iVar6 + iVar13)) * ghidra_p2f((void *)(local_4)) +
               *(float *)(iVar6 + iVar13);
    param_1[1] = (fVar4 - fVar2) * ghidra_p2f((void *)(local_4)) + fVar2;
    param_1[2] = (fVar5 - fVar3) * ghidra_p2f((void *)(local_4)) + fVar3;
    FUN_00e82130(&local_14);
    return param_1;
  }
  *param_1 = DAT_015a7bec;
  param_1[1] = DAT_015a7bf0;
  param_1[2] = DAT_015a7bf4;
  FUN_00e82130(&local_14);
  return param_1;
}
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e55080 @ 0x00e55080 (SporeApp(V2).c:1644463) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e55080_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  undefined4 **ppuStackY_2c;
  undefined4 ***pppuVar3;
  undefined4 uVar4;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  FUN_00743b50(&local_1c);
  iVar1 = FUN_00e4ce40(&local_1c);
  ppuStackY_2c = (undefined4 **)0xe550b1;
  FUN_00e54d30((float *)&local_18,*(uint **)(iVar1 + 0x40),*(float *)(DAT_016b3c04 + 0x514c));
  uVar4 = 3;
  pppuVar3 = &local_18;
  ppuStackY_2c = (undefined4 **)0xe550d0;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 0x44))((void *)(*(int *)(DAT_016b3c08 + 0x15c)));
  uStack_10 = local_1c;
  ppuStackY_2c = (undefined4 **)0xe550f9;
  local_18 = pppuVar3;
  uStack_14 = uVar4;
  piVar2 = (int *)FUN_0067de00();
  ppuStackY_2c = &local_18;
  (**(code **)(*piVar2 + 0xc4))((void *)(piVar2));
  FUN_00e82130((int *)&ppuStackY_2c);
  return;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef uStack_10
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e55120 @ 0x00e55120 (SporeApp(V2).c:1644497) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e55120_ghidra(void)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a841c,2,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8420,5,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8424,0xd,0);
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), &PTR_PTR_015a8428,0x18,0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161a8)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161cc)), 1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 0);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), 0);
  piVar1 = (int *)SP_ModelManager();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)(DAT_016b3c08 + 0x161cc));
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), *(undefined4 *)(DAT_016b3c08 + 0x161c8));
  (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 8))((void *)(*(int *)(DAT_016b3c08 + 0x15c)), 1);
  FUN_00e82500(1);
  FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),1);
  uVar2 = FUN_00e82620((byte *)"cell_motion",0);
  *(undefined4 *)(DAT_016b3c08 + 0x16208) = uVar2;
  uVar2 = FUN_00e82620((byte *)"cellgame_seed_music",0);
  *(undefined4 *)(DAT_016b3c08 + 0x16210) = uVar2;
  uVar2 = FUN_00e82620((byte *)"cell_amb",0);
  *(undefined4 *)(DAT_016b3c08 + 0x1620c) = uVar2;
  *(undefined4 *)(DAT_016b3c08 + 0x16254) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e553a0 @ 0x00e553a0 (SporeApp(V2).c:1644538) [regvars]
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e553a0(void *this, int param_1, int param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  float *in_EAX;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  *(float *)this = DAT_016b3c28;
  *(float *)((int)this + 4) = DAT_016b3c2c;
  *(float *)((int)this + 8) = DAT_016b3c30;
  *in_EAX = DAT_016b3c28;
  in_EAX[1] = DAT_016b3c2c;
  iVar6 = 0;
  in_EAX[2] = DAT_016b3c30;
  if (3 < param_1) {
    piVar4 = (int *)(param_2 + 8);
    iVar5 = (param_1 - 4U >> 2) + 1;
    iVar6 = iVar5 * 4;
    do {
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[-2] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[-1] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = *piVar4 * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      iVar3 = piVar4[1] * 0xc;
      fVar7 = *(float *)(iVar2 + 8 + iVar3);
      fVar1 = *(float *)(iVar2 + 0xc + iVar3);
      *(float *)this = *(float *)this + *(float *)(iVar2 + 4 + iVar3);
      *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
      *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar7 = *(float *)(iVar2 + 0x4658 + iVar3);
      fVar1 = *(float *)(iVar2 + 0x465c + iVar3);
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
      *in_EAX = *in_EAX + *(float *)(iVar2 + 0x4654 + iVar3);
      in_EAX[1] = fVar7 + in_EAX[1];
      in_EAX[2] = fVar1 + in_EAX[2];
    } while (iVar5 != 0);
  }
  for (; iVar6 < param_1; iVar6 = iVar6 + 1) {
    iVar5 = *(int *)(DAT_016b3c04 + 0x4108);
    iVar2 = *(int *)(param_2 + iVar6 * 4) * 0xc;
    fVar7 = *(float *)(iVar5 + 8 + iVar2);
    fVar1 = *(float *)(iVar5 + 0xc + iVar2);
    *(float *)this = *(float *)this + *(float *)(iVar5 + 4 + iVar2);
    *(float *)((int)this + 4) = fVar7 + *(float *)((int)this + 4);
    *(float *)((int)this + 8) = fVar1 + *(float *)((int)this + 8);
    iVar5 = *(int *)(DAT_016b3c04 + 0x4108);
    fVar7 = *(float *)(iVar5 + 0x4658 + iVar2);
    fVar1 = *(float *)(iVar5 + 0x465c + iVar2);
    *in_EAX = *in_EAX + *(float *)(iVar5 + 0x4654 + iVar2);
    in_EAX[1] = fVar7 + in_EAX[1];
    in_EAX[2] = fVar1 + in_EAX[2];
  }
  fVar7 = 1.0 / (float)param_1;
  *(float *)this = *(float *)this * fVar7;
  *(float *)((int)this + 4) = fVar7 * *(float *)((int)this + 4);
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * fVar7;
  *in_EAX = *in_EAX * fVar7;
  in_EAX[1] = fVar7 * in_EAX[1];
  in_EAX[2] = in_EAX[2] * fVar7;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e55770 @ 0x00e55770 (SporeApp(V2).c:1644645) [ci_lift, regvars]
float10 FUN_00e55770_ghidra(float *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  float fVar1;
  float *in_EAX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar2 = (float10)*in_EAX;
  fVar3 = (float10)in_EAX[1];
  fVar4 = (float10)in_EAX[2];
  fVar5 = (float10)1;
  fVar6 = (float)(fVar5 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + (float10)1e-08));
  fVar2 = (float10)*param_1;
  fVar3 = (float10)param_1[1];
  fVar4 = (float10)param_1[2];
  fVar1 = (float)(fVar5 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + (float10)1e-08));
  fVar6 = param_1[2] * fVar1 * in_EAX[2] * fVar6 + param_1[1] * fVar1 * in_EAX[1] * fVar6 +
          *param_1 * fVar1 * *in_EAX * fVar6;
  if (param_2 == '\0') {
    fVar5 = FUN_00e513d0(-1.0,(float)fVar5,fVar6,-3.0,(float)fVar5);
    fVar6 = 0.0;
    if (0.0 <= (float)fVar5) {
      fVar6 = (float)fVar5;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    fVar5 = (float10)fVar6;
  }
  else if (fVar6 <= 0.9) {
    return (float10)0;
  }
  return fVar5;
}

// FUN_00e560d0 @ 0x00e560d0 (SporeApp(V2).c:1644893) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e560d0_ghidra(int param_1, float *param_2)
{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((*(int *)(param_1 + 0x248) == 0) || (*(int *)(param_1 + 0x250) < 2)) {
    fVar7 = *(float *)(param_1 + 0xbc);
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    fVar8 = fVar7 * *param_2;
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x250)) {
      iVar2 = *(int *)(DAT_016b3c04 + 0x4108);
      piVar3 = (int *)(param_1 + 0x254);
      do {
        fVar7 = *(float *)(param_1 + 0xbc);
        fVar5 = param_2[1];
        fVar6 = param_2[2];
        pfVar1 = (float *)(iVar2 + 0x4654 + *piVar3 * 0xc);
        *pfVar1 = *(float *)(iVar2 + 0x4654 + *piVar3 * 0xc) + fVar7 * *param_2;
        pfVar1[1] = pfVar1[1] + fVar5 * fVar7;
        iVar4 = iVar4 + 1;
        pfVar1[2] = pfVar1[2] + fVar6 * fVar7;
        piVar3 = piVar3 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x250));
    }
    fVar7 = *(float *)(param_1 + 0xbc);
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    fVar8 = fVar7 * *param_2;
  }
  *(float *)(param_1 + 0x98) = fVar6 * fVar7 + *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0x94) = fVar5 * fVar7 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) + fVar8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56200 @ 0x00e56200 (SporeApp(V2).c:1644941) [frame]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
float10 FUN_00e56200(int param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = param_1;
  iVar3 = *(int *)(param_1 + 0x1b0);
  if ((0x11 < iVar3) && ((iVar3 < 0x15 || (iVar3 == 0x30)))) {
    if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
      iVar3 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
      if (*(int *)(iVar3 + 0x24) != 0) {
        uVar4 = FUN_00e83380(*(int *)(iVar3 + 0x24),-0x6736bd4c,&local_4);
        if ((char)uVar4 == '\0') {
          FUN_00743b50(&param_1);
          iVar3 = FUN_00e4ce40(&param_1);
          fVar1 = *(float *)(iVar3 + 0x108);
          FUN_00e82130(&param_1);
          return (float10)fVar1;
        }
        *(float *)(iVar2 + 0x1c0) = local_4 * 100.0;
        return (float10)(local_4 * 100.0);
      }
    }
    FUN_00743b50(&param_1);
    iVar3 = FUN_00e4ce40(&param_1);
    fVar1 = *(float *)(iVar3 + 0x108);
    FUN_00e82130(&param_1);
    return (float10)fVar1;
  }
  return (float10)*(float *)(param_1 + 0x1c0);
}
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e56300 @ 0x00e56300 (SporeApp(V2).c:1644979) [frame]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
float10 FUN_00e56300(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0x1b0);
  if ((iVar2 < 0x12) || ((0x14 < iVar2 && (iVar2 != 0x30)))) {
    return (float10)*(float *)(param_1 + 0x1c0);
  }
  if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
    iVar2 = *(int *)(iVar2 + 0x24);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x54) != 0)) {
      uVar3 = FUN_00e83380(iVar2,-0x6736bd4c,&local_8);
      if ((char)uVar3 == '\0') {
        fVar4 = FUN_00e503a0(2);
        return fVar4;
      }
      *(float *)(iVar1 + 0x1c0) = local_8 * 20.0;
      return (float10)(local_8 * 20.0);
    }
  }
  FUN_00743b50(&param_1);
  iVar2 = FUN_00e4ce40(&param_1);
  local_4 = *(float *)(iVar2 + 0x104);
  FUN_00e82130(&param_1);
  return (float10)local_4;
}
#undef local_8
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e563e0 @ 0x00e563e0 (SporeApp(V2).c:1645016) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e563e0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x358) != -1) {
    FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  FUN_00e837c0();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56450 @ 0x00e56450 (SporeApp(V2).c:1645028)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e56450(int param_1)
{
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_1 + 0x358);
  if (iVar1 != -1) {
    iVar2 = FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    fVar3 = *(float *)(&DAT_01483bc8 + iVar1 * 4) / *(float *)(&DAT_01483bc8 + iVar2 * 4);
    if (fVar3 <= 0.5) {
      return (float10)4.0;
    }
    if (fVar3 <= 1.0) {
      return (float10)4.0 - ((float10)fVar3 - (float10)0.5) * (float10)4.0;
    }
    if (fVar3 <= 2.0) {
      return (float10)2.0;
    }
    if (fVar3 <= 4.0) {
      return (float10)2.0 - ((float10)fVar3 - (float10)2.0) * (float10)0.5;
    }
  }
  return (float10)1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56510 @ 0x00e56510 (SporeApp(V2).c:1645057)
float10 FUN_00e56510(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x18c);
  if ((((iVar1 != 0x30) && (iVar1 != 0x12)) && (iVar1 != 0x14)) && (iVar1 != 0x13)) {
    iVar1 = FUN_00e51900((int)param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_00e83380(iVar1,-0x6736bd4b,&param_1);
      if ((char)uVar2 != '\0') {
        return (float10)param_1;
      }
    }
  }
  return (float10)1;
}

// FUN_00e56560 @ 0x00e56560 (SporeApp(V2).c:1645078)
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e56560(float *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  piVar1 = param_2;
  if ((param_2[0x92] != 0) && (param_2[0x3f] != 0)) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_2[0x92]);
    if (*(int *)(iVar2 + 0x24) != 0) {
      FUN_00e83380(*(int *)(iVar2 + 0x24),-0x6736bd4a,(float *)&param_2);
      fVar6 = SQRT((float)piVar1[0x2f]);
      fVar4 = DAT_015a853c * ghidra_p2f((void *)(param_2)) * (float)piVar1[0x68] * fVar6;
      fVar5 = DAT_015a853c * (float)piVar1[0x69] * ghidra_p2f((void *)(param_2)) * fVar6;
      fVar6 = DAT_015a853c * (float)piVar1[0x6a] * ghidra_p2f((void *)(param_2)) * fVar6;
      if (*piVar1 == *(int *)(DAT_016b3c04 + 0x411c)) {
        uVar3 = FUN_00e4ee30(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
        if ((uVar3 & 1) != 0) {
          fVar4 = fVar4 * 2.2;
          fVar5 = fVar5 * 2.2;
          fVar6 = fVar6 * 2.2;
        }
      }
      *param_1 = fVar4;
      param_1[1] = fVar5;
      param_1[2] = fVar6;
      return;
    }
  }
  *param_1 = DAT_016b3c28;
  param_1[1] = DAT_016b3c2c;
  param_1[2] = DAT_016b3c30;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e56700 @ 0x00e56700 (SporeApp(V2).c:1645119)
float10 FUN_00e56700(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  iVar3 = 0;
  if (0 < param_2 + -1) {
    do {
      fVar5 = *(float *)(param_1 + 8 + iVar3 * 8);
      if (param_3 < fVar5) {
        fVar1 = *(float *)(param_1 + 4 + iVar3 * 8);
        fVar2 = *(float *)(param_1 + 0xc + iVar3 * 8);
        fVar4 = SP_ilerp(*(float *)(param_1 + iVar3 * 8),fVar5,param_3);
        fVar5 = 0.0;
        if (0.0 <= (float)fVar4) {
          fVar5 = (float)fVar4;
        }
        if (1.0 <= fVar5) {
          fVar5 = 1.0;
        }
        fVar4 = (float10)fVar1;
        return ((float10)fVar2 - fVar4) * (float10)fVar5 + fVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2 + -1);
  }
  return (float10)*(float *)(param_1 + -4 + param_2 * 8);
}

// FUN_00e567c0 @ 0x00e567c0 (SporeApp(V2).c:1645154) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(uint *)GIMG(0x16b3c10))
undefined4 FUN_00e567c0_ghidra(void)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae5,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  DAT_016b3c10 = 0;
  *(undefined4 *)(iVar1 + 0x80) = 1;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  *(undefined4 *)(iVar1 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c10
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c10 (*(undefined4 *)GIMG(0x16b3c10))

// FUN_00e56820 @ 0x00e56820 (SporeApp(V2).c:1645175) [reloc_const]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e56820(double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = FUN_00e56700(((int)GIMG(0x1483f00)),4,param_1);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5af4ae5,'\x01');
  uVar2 = FUN_00e504b0(piVar1,(float)fVar3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e56870 @ 0x00e56870 (SporeApp(V2).c:1645190) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c10
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c10 (*(uint *)GIMG(0x16b3c10))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
undefined4 FUN_00e56870_ghidra(void)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(undefined4 *)(iVar3 + 0x1c) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x20) = 0x40a00000;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0x2c;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  uVar1 = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = uVar1;
  DAT_016b3c10 = uVar2;
  return (undefined4)FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c10
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c10 (*(undefined4 *)GIMG(0x16b3c10))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e56950 @ 0x00e56950 (SporeApp(V2).c:1645233) [ci_lift, unknown_ret]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e56950_ghidra(void)
{
  undefined4 *puVar1;
  
  FUN_00e53660(2,'\x01');
  *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
  puVar1 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_Opening",0x811c9dc5,1);
  FUN_00e50450(puVar1);
  puVar1 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"CAllout_CLG_ProgressBar",0x811c9dc5,1);
  FUN_00e50450(puVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e569b0 @ 0x00e569b0 (SporeApp(V2).c:1645249)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e569b0(void)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17a) = 1;
  *(undefined1 *)(uVar1 + 0x17e) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x189) = 1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56a10 @ 0x00e56a10 (SporeApp(V2).c:1645272)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e56a10(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar1);
  *(undefined4 *)(iVar2 + 0x1c) = 0x3f400000;
  *(undefined4 *)(iVar2 + 0x20) = 0x3f400000;
  *(undefined4 *)(iVar2 + 0x24) = 0x31;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x34) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar2 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar2 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar2 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar2 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar2 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar2 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined1 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
  FUN_00e569b0();
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e56ae0 @ 0x00e56ae0 (SporeApp(V2).c:1645312)
undefined1 FUN_00e56ae0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x10);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  if (fVar1 < 1.0) {
    *(undefined4 *)(param_1 + 0x368) = 0;
  }
  if ((3.0 <= fVar1) && (*(float *)(param_1 + 0x368) <= 1.5)) {
    *(float *)(param_1 + 0x368) = *(float *)(param_1 + 0x368) + param_2;
    return 1;
  }
  return 0;
}

// FUN_00e56b50 @ 0x00e56b50 (SporeApp(V2).c:1645335) [frame]
void FUN_00e56b50(undefined4 param_1, uint param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  int iVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar1 = FUN_00e4ce40(&local_4);
  if ((param_2 & 2) != 0) {
    FUN_00e837c0();
    FUN_00e82130(&local_4);
    return;
  }
  if ((param_2 & 9) == 0) {
    FUN_00e82130(&local_4);
    return;
  }
  FUN_00e513d0(*(float *)(iVar1 + 0xa0),*(float *)(iVar1 + 0xa4),param_3,*(float *)(iVar1 + 0xa8),
               *(float *)(iVar1 + 0xac));
  FUN_00e82130(&local_4);
  return;
}
#undef local_4

// FUN_00e56c30 @ 0x00e56c30 (SporeApp(V2).c:1645360) [ci_lift]
void FUN_00e56c30_ghidra(double param_1_, float *param_2, int *param_3, int *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  double dVar7;
  
  pfVar5 = param_2;
  fVar6 = 1.0 / param_1;
  fVar2 = *param_2;
  fVar1 = param_2[1];
  param_2 = (float *)ghidra_f2p((fVar6 * 127.999985));
  dVar7 = floor((double)(fVar2 * fVar6));
  piVar3 = param_3;
  fVar2 = (fVar2 - (float)dVar7 * param_1) * ghidra_p2f((void *)(param_2));
  iVar4 = (int)ROUND(fVar2);
  if (fVar2 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  *param_3 = iVar4;
  dVar7 = floor((double)(fVar6 * fVar1));
  fVar1 = (pfVar5[1] - (float)dVar7 * param_1) * ghidra_p2f((void *)(param_2));
  iVar4 = (int)ROUND(fVar1);
  if (fVar1 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  *param_4 = iVar4;
  param_1 = 0.0;
  pfVar5 = (float *)piVar3;
  if (*piVar3 < 1) {
    pfVar5 = &param_1;
  }
  if (0x80 < (int)*pfVar5) {
    pfVar5 = (float *)&DAT_01483c1c;
  }
  *piVar3 = (int)*pfVar5;
  param_1 = 0.0;
  pfVar5 = (float *)param_4;
  if (*param_4 < 1) {
    pfVar5 = &param_1;
  }
  if (0x80 < (int)*pfVar5) {
    *param_4 = 0x80;
    return;
  }
  *param_4 = (int)*pfVar5;
  return;
}

// FUN_00e56d40 @ 0x00e56d40 (SporeApp(V2).c:1645415) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e56d40_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00e56c30((float)DAT_016b3c04[1],param_2,&local_4,&local_8);
  local_4 = local_8 * 0x80 + local_4;
  iVar2 = *(int *)(*DAT_016b3c04 + 0x18);
  fVar1 = (float)DAT_016b3c04[2];
  *param_1 = *(float *)(iVar2 + local_4 * 0xc) * fVar1;
  param_1[1] = *(float *)(iVar2 + local_4 * 0xc + 4) * fVar1;
  param_1[2] = fVar1 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56dc0 @ 0x00e56dc0 (SporeApp(V2).c:1645435) [frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e56dc0(void *this, int param_1, int param_2, uint param_3, int param_4_)
{
  GHIDRA_FRAME(0x8);
  char param_4 = (char)param_4_;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar3 = 0;
  local_4 = this;
  if (0 < param_2) {
    do {
      in_EAX = *(uint *)(param_1 + iVar3 * 4);
      if (in_EAX != param_3) {
        iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),in_EAX);
        FUN_00743b50(&local_4);
        iVar1 = thunk_FUN_00e823a0(*(uint **)(iVar1 + 0x108),&local_4);
        if ((*(int *)(iVar1 + 0xb4) != 5) || (param_4 != '\0')) {
          uVar2 = FUN_00e82130((int *)&local_4);
          return uVar2 & 0xffffff00;
        }
        in_EAX = FUN_00e82130((int *)&local_4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56e50 @ 0x00e56e50 (SporeApp(V2).c:1645467) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e56e50(int param_1, int param_2, int param_3, float *param_4, double param_5_)
{
  GHIDRA_FRAME(0x808);
  float param_5 = (float)param_5_;
  uint uVar1;
  int iVar2;
  int iVar3;
#define local_808 GHIDRA_FVAR(int, 0x808)
#define local_804 GHIDRA_FVAR(int, 0x804)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  local_804 = FUN_00e87260(param_3,param_4,param_5,(int)local_800,0x200,(undefined4 *)0x0);
  iVar3 = 0;
  if (0 < local_804) {
    do {
      uVar1 = local_800[iVar3];
      iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),uVar1);
      if (*(int *)(iVar2 + 0x358) == param_2) {
        FUN_00743b50(&local_808);
        iVar2 = thunk_FUN_00e823a0(*(uint **)(iVar2 + 0x108),&local_808);
        if (*(int *)(iVar2 + 0xb4) == param_1) {
          FUN_00e82130(&local_808);
          return uVar1;
        }
        FUN_00e82130(&local_808);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_804);
  }
  return 0;
}
#undef local_808
#undef local_804
#undef local_800
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56f20 @ 0x00e56f20 (SporeApp(V2).c:1645500)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e56f20(int param_1)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    puVar2 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar1) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar3 <= iVar1);
    }
    puVar2 = &DAT_01483c0c + iVar5 * 7;
  }
  uVar4 = *puVar2;
  if (((int)(uVar4 - 1) <= param_1) && (uVar4 = uVar4 + 3, param_1 <= (int)uVar4)) {
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e56f80 @ 0x00e56f80 (SporeApp(V2).c:1645533) [frame]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e56f80(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  float *pfVar2;
  float fVar3;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x170));
  if (uVar1 == 0) {
    local_14 = param_2[2] - *(float *)(param_1 + 0x54);
    local_18 = param_2[1] - *(float *)(param_1 + 0x50);
    local_c = *param_2 - *(float *)(param_1 + 0x4c);
    fVar3 = 1.0 / SQRT(local_c * local_c + local_18 * local_18 + local_14 * local_14 + 1e-08);
    local_c = fVar3 * local_c;
    local_18 = local_18 * fVar3;
    local_14 = local_14 * fVar3;
  }
  else {
    local_18 = *(float *)(uVar1 + 0x50) - *(float *)(param_1 + 0x50);
    fVar3 = *(float *)(uVar1 + 0x54) - *(float *)(param_1 + 0x54);
    local_c = *(float *)(uVar1 + 0x4c) - *(float *)(param_1 + 0x4c);
    local_14 = 1.0 / SQRT(local_c * local_c + fVar3 * fVar3 + local_18 * local_18 + 1e-08);
    local_c = local_14 * local_c;
    local_18 = local_18 * local_14;
    local_14 = local_14 * fVar3;
  }
  local_1c = local_c;
  if (local_18 * local_18 + local_14 * local_14 + local_c * local_c < 1.5258789e-05) {
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x174) == 0) {
    local_c = -local_c;
    local_8 = -local_18;
    local_4 = -local_14;
    pfVar2 = FUN_0069b600(&local_1c,&local_c,(float *)&DAT_015a7c40);
    *(float *)(param_1 + 0x14) = *pfVar2;
    *(float *)(param_1 + 0x18) = pfVar2[1];
    *(float *)(param_1 + 0x1c) = pfVar2[2];
    *(float *)(param_1 + 0x20) = pfVar2[3];
  }
  *(float *)(param_1 + 8) = *param_2;
  *(float *)(param_1 + 0xc) = param_2[1];
  *(float *)(param_1 + 0x10) = param_2[2];
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57170 @ 0x00e57170 (SporeApp(V2).c:1645589) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57170_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint in_EAX;
  int iVar1;
  float in_XMM0_Da;
  
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  *(float *)(iVar1 + 0xb4) =
       (1.7320508 / (*(float *)(DAT_016b3c04 + 0x514c) / *(float *)(DAT_016b3c04 + 0x5150))) *
       param_1;
  FUN_00e4f9d0(*(uint **)(iVar1 + 0x108));
  in_XMM0_Da = *(float *)(iVar1 + 0xb4) * *(float *)(iVar1 + 0xb4) * in_XMM0_Da;
  *(float *)(iVar1 + 0xb8) = in_XMM0_Da;
  *(float *)(iVar1 + 0xbc) = 1.0 / in_XMM0_Da;
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e571f0 @ 0x00e571f0 (SporeApp(V2).c:1645609)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e571f0(uint param_1, int param_2)
{
  uint uVar1;
  undefined3 uVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  uVar2 = (undefined3)(uVar1 >> 8);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  if (*(uint *)(uVar1 + 0x18c) < 4) {
    if (param_2 == 2) {
      *(undefined4 *)(uVar1 + 0x18c) = 2;
    }
    else {
      if (param_2 == 3) {
        *(undefined4 *)(uVar1 + 0x18c) = 1;
        return CONCAT31(uVar2,1);
      }
      if (param_2 == 4) {
        *(undefined4 *)(uVar1 + 0x18c) = 3;
        return CONCAT31(uVar2,1);
      }
    }
  }
  return CONCAT31(uVar2,1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57260 @ 0x00e57260 (SporeApp(V2).c:1645641)
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e57260(uint *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_00b72160((int *)(DAT_016b3c04 + 0x54));
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x54),uVar2);
  *(undefined4 *)(iVar3 + 0x1c) = param_3;
  *(undefined4 *)(iVar3 + 0x20) = param_3;
  *(undefined4 *)(iVar3 + 0x24) = 0x21;
  *(uint *)(iVar3 + 0x28) = uVar1;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
  *(int *)(iVar3 + 0x38) = param_2;
  *(undefined4 *)(iVar3 + 0x48) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x4c) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x50) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x54) = DAT_016b3c28;
  *(undefined4 *)(iVar3 + 0x58) = DAT_016b3c2c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_016b3c30;
  *(undefined4 *)(iVar3 + 0x60) = DAT_015a7c4c;
  *(undefined4 *)(iVar3 + 100) = DAT_015a7c50;
  *(undefined4 *)(iVar3 + 0x68) = DAT_015a7c54;
  *(undefined4 *)(iVar3 + 0x6c) = DAT_015a7c58;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  *(undefined1 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined1 *)(iVar3 + 8) = 0;
  FUN_00e571f0(*param_1,param_2);
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e57340 @ 0x00e57340 (SporeApp(V2).c:1645683) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e57340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = DAT_016b3c04;
  iVar2 = *(int *)(param_1 + 0x358);
  if (iVar2 == -1) {
    iVar2 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    piVar4 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar4 <= iVar1);
    }
    piVar4 = &DAT_01483c0c + iVar5 * 7;
  }
  local_8[1] = 4;
  local_8[0] = 0;
  piVar3 = &param_1;
  if ((iVar2 - *piVar4) + 2 < 1) {
    piVar3 = local_8;
  }
  if (4 < *piVar3) {
    piVar3 = local_8 + 1;
  }
  return *piVar3;
}
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e573e0 @ 0x00e573e0 (SporeApp(V2).c:1645728) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e573e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  void **ppvVar4;
  void *extraout_ECX;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar1 = DAT_016b3c04;
  iVar2 = *(int *)(param_1 + 0x358);
  local_4 = this;
  if (iVar2 == -1) {
    iVar2 = FUN_00e4ee60(*(int *)(DAT_016b3c04 + 0x5190),
                         *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    this = extraout_ECX;
  }
  iVar3 = *(int *)(param_2 + 0x358);
  if (iVar3 == -1) {
    iVar3 = FUN_00e4ee60(this,*(int *)(*(int *)(iVar1 + 0x5190) + 0x1c));
  }
  param_1 = (iVar3 - iVar2) + 2;
  local_4 = (void *)0x4;
  param_2 = 0;
  ppvVar4 = (void **)&param_1;
  if (param_1 < 1) {
    ppvVar4 = (void **)&param_2;
  }
  if (4 < (int)*ppvVar4) {
    ppvVar4 = &local_4;
  }
  return (int)*ppvVar4;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57460 @ 0x00e57460 (SporeApp(V2).c:1645765)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57460(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint3 uVar7;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  iVar4 = param_1;
  uVar7 = (uint3)((uint)*(int *)(param_1 + 0x108) >> 8);
  if (*(int *)(param_1 + 0x108) == param_2[0x42]) {
    return CONCAT31(uVar7,1);
  }
  if ((*(char *)(param_1 + 0x112) == '\x01') || (*(char *)((int)param_2 + 0x112) == '\x01')) {
    return (uint)uVar7 << 8;
  }
  FUN_00743b50(&param_1);
  iVar3 = thunk_FUN_00e823a0(*(uint **)(iVar4 + 0x108),&param_1);
  iVar1 = DAT_016b3c04;
  if ((*(char *)(iVar3 + 0x301) == '\x01') && (*piVar2 == *(int *)(DAT_016b3c04 + 0x411c))) {
    iVar4 = FUN_00e57340(iVar4);
    if (iVar4 == 1) goto LAB_00e57532;
  }
  if ((*(char *)(iVar3 + 0x300) == '\x01') && (*piVar2 == *(int *)(iVar1 + 0x411c))) {
LAB_00e57532: ;
    uVar5 = FUN_00e82130(&param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (*(int *)(iVar3 + 0x2fc) != 0) {
    FUN_00743b50(&param_2);
    iVar4 = thunk_FUN_00e823a0((uint *)piVar2[0x42],&param_2);
    if ((*(int *)(iVar4 + 0x2fc) != 0) && (*(int *)(iVar3 + 0x2fc) == *(int *)(iVar4 + 0x2fc))) {
      FUN_00e82130((int *)&param_2);
      goto LAB_00e57532;
    }
    FUN_00e82130((int *)&param_2);
  }
  uVar6 = FUN_00e82130(&param_1);
  return uVar6 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57560 @ 0x00e57560 (SporeApp(V2).c:1645812) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e57560(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0((uint *)param_1[0x42],&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e575b6: ;
    if (*piVar3 != -1) goto LAB_00e575c4;
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      piVar3 = (int *)(iVar2 + 0xe0);
      goto LAB_00e575c4;
    }
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e575b6;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e575c4: ;
  if ((*piVar3 == 0) && (*param_1 != *(int *)(DAT_016b3c04 + 0x411c))) {
    uVar4 = FUN_00e82130(&local_4);
    return uVar4 & 0xffffff00;
  }
  uVar5 = FUN_00e82130(&local_4);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e575f0 @ 0x00e575f0 (SporeApp(V2).c:1645850) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e575f0_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e57647();
  extern uint LAB_00e576d7();
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_EDX;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e57642: ;
    if (*piVar3 == -1) goto LAB_00e57647;
  }
  else {
    if ((iVar1 != 1) && (iVar1 == 2)) {
      piVar3 = (int *)(iVar2 + 0x194);
      goto LAB_00e57642;
    }
LAB_00e57647: ;
    piVar3 = (int *)(iVar2 + 0xe0);
  }
  if (*(char *)((int)piVar3 + 0x91) == '\x01') {
    piVar3 = FUN_00e52910(iVar2);
    *(int *)(param_1 + 0x21c) = piVar3[0x1f];
    *(undefined4 *)(param_1 + 0x220) = param_2;
    *(undefined4 *)(param_1 + 0x22c) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  else {
    piVar3 = FUN_00e52910(iVar2);
    if ((char)piVar3[0x23] != '\x01') goto LAB_00e576d7;
    piVar3 = FUN_00e52910(extraout_EDX);
    *(int *)(param_1 + 0x230) = piVar3[0x21];
    *(undefined4 *)(param_1 + 0x22c) = param_2;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
LAB_00e576d7: ;
  return (undefined4)FUN_00e82130(&local_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e576f0 @ 0x00e576f0 (SporeApp(V2).c:1645901) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e576f0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e57744();
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(unaff_ESI + 0x108),&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e57739: ;
    if (*piVar3 != -1) goto LAB_00e57744;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e57739;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e57744: ;
  switch(*piVar3) {
  case 0x1006: ;
    FUN_00e575f0(unaff_ESI,param_1);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e577a0 @ 0x00e577a0 (SporeApp(V2).c:1645934)
void FUN_00e577a0(undefined4 param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = DAT_015a7c28;
  fVar4 = DAT_015a7c2c;
  fVar5 = DAT_015a7c30;
  if (*param_2 <= 0.0) {
    fVar3 = -DAT_015a7c28;
    fVar4 = -DAT_015a7c2c;
    fVar5 = -DAT_015a7c30;
  }
  fVar1 = param_3[2];
  fVar2 = *param_3;
  param_4[1] = fVar4 * 15.0 + param_3[1];
  param_4[2] = fVar5 * 15.0 + fVar1;
  *param_4 = fVar2 + fVar3 * 15.0;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_5 = *param_3 + fVar3 * 25.0;
  param_5[1] = fVar4 * 25.0 + fVar1;
  param_5[2] = fVar5 * 25.0 + fVar2;
  return;
}

// FUN_00e57890 @ 0x00e57890 (SporeApp(V2).c:1645967) [ci_lift, code_label, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57890_ghidra(int param_1, int param_2)
{
  extern uint LAB_00e578ca();
  int iVar1;
  int *piVar2;
  int extraout_EDX;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_2 + 0x248);
LAB_00e578bf: ;
    if (*piVar2 != -1) goto LAB_00e578ca;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar2 = (int *)(param_2 + 0x194);
    goto LAB_00e578bf;
  }
  piVar2 = (int *)(param_2 + 0xe0);
LAB_00e578ca: ;
  uVar3 = 0;
  if (0.0 < (float)piVar2[0x22]) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    piVar2 = FUN_00e52910(param_2);
    *(int *)(extraout_EDX + 0x224) = piVar2[0x22];
    *(undefined4 *)(extraout_EDX + 0x238) = uVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57910 @ 0x00e57910 (SporeApp(V2).c:1645999) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57910_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e57963();
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(unaff_ESI + 0x108),&local_4);
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    piVar3 = (int *)(iVar2 + 0x248);
LAB_00e57958: ;
    if (*piVar3 != -1) goto LAB_00e57963;
  }
  else if ((iVar1 != 1) && (iVar1 == 2)) {
    piVar3 = (int *)(iVar2 + 0x194);
    goto LAB_00e57958;
  }
  piVar3 = (int *)(iVar2 + 0xe0);
LAB_00e57963: ;
  switch(*piVar3) {
  case 0x1006: ;
    FUN_00e57890(unaff_ESI,iVar2);
  }
  FUN_00e82130(&local_4);
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e579c0 @ 0x00e579c0 (SporeApp(V2).c:1646032)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e579c0(uint param_1, undefined4 param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(uVar1 + 0x170) = param_2;
  *(undefined1 *)(uVar1 + 0x17e) = 1;
  if ((*(int *)(uVar1 + 0x18c) == 0) || (*(int *)(uVar1 + 0x18c) - 0x15U < 2)) {
    *(undefined4 *)(uVar1 + 0x18c) = 0x15;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57a10 @ 0x00e57a10 (SporeApp(V2).c:1646051) [ci_lift, unknown_ret]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e57a10_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x174) = param_2;
  if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 != 0) {
      iVar2 = FUN_00e83470(iVar1,param_2);
      *(int *)(iVar1 + 0x174) = iVar2;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e57a60 @ 0x00e57a60 (SporeApp(V2).c:1646071)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57a60(uint param_1, uint param_2, int param_3, undefined4 param_4, uint *param_5)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar2 != 0) && (uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2), uVar3 != 0)) {
    *(undefined1 *)(uVar2 + 0x178) = 1;
    *(undefined1 *)(uVar2 + 0x17f) = 1;
    uVar4 = 0;
    switch(*(undefined4 *)(uVar2 + 0x18c)) {
    case 0: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x2f: ;
    case 0x30: ;
    case 0x32: ;
    case 0x33: ;
      *(undefined4 *)(uVar2 + 0x18c) = param_4;
      uVar3 = param_5[1];
      uVar1 = param_5[2];
      *(uint *)(uVar2 + 0x1a0) = *param_5 ^ 0x80000000;
      *(uint *)(uVar2 + 0x1a4) = uVar3 ^ 0x80000000;
      *(uint *)(uVar2 + 0x1a8) = uVar1 ^ 0x80000000;
      uVar4 = FUN_00e57a10(uVar2,param_3);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57b50 @ 0x00e57b50 (SporeApp(V2).c:1646111)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57b50(uint param_1, int param_2, undefined4 param_3, uint *param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar3 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar3 + 0x178) = 1;
  *(undefined1 *)(uVar3 + 0x17f) = 1;
  switch(*(undefined4 *)(uVar3 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x32: ;
  case 0x33: ;
    *(undefined4 *)(uVar3 + 0x18c) = param_3;
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    *(uint *)(uVar3 + 0x1a0) = *param_4 ^ 0x80000000;
    *(uint *)(uVar3 + 0x1a4) = uVar1 ^ 0x80000000;
    *(uint *)(uVar3 + 0x1a8) = uVar2 ^ 0x80000000;
    uVar3 = FUN_00e57a10(uVar3,param_2);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57c30 @ 0x00e57c30 (SporeApp(V2).c:1646146)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57c30(uint param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
    if (uVar2 != 0) {
      iVar3 = *(int *)(uVar1 + 0x18c);
      *(undefined1 *)(uVar1 + 0x17a) = 1;
      if (((iVar3 == 0) || (iVar3 == 0x12)) || (iVar3 == 0x30)) {
        *(int *)(uVar1 + 0x18c) = param_3;
        iVar3 = param_3;
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57c90 @ 0x00e57c90 (SporeApp(V2).c:1646171)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57c90(uint param_1, undefined4 param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(uVar1 + 0x170) = param_2;
  *(undefined1 *)(uVar1 + 0x17e) = 1;
  if ((*(int *)(uVar1 + 0x18c) == 0) || (*(int *)(uVar1 + 0x18c) == 0x16)) {
    *(undefined4 *)(uVar1 + 0x18c) = 0x16;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57ce0 @ 0x00e57ce0 (SporeApp(V2).c:1646190) [ci_lift]
bool FUN_00e57ce0_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00e57340(param_1);
  if ((iVar1 != 1) && (*(int *)(param_1 + 0xfc) != 0)) {
    uVar2 = FUN_00e52960();
    return (char)uVar2 != '\0';
  }
  return false;
}

// FUN_00e57d10 @ 0x00e57d10 (SporeApp(V2).c:1646206) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e57d10_ghidra(uint param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    fVar2 = FUN_009360d0((int *)&DAT_01601760);
    fVar3 = (float10)(param_2 * 0.1);
    fVar2 = fVar2 * fVar3;
    fVar4 = (float10)0;
    if ((fVar3 <= fVar2) || (fVar3 = fVar2, fVar4 <= fVar2)) {
      fVar4 = fVar3;
    }
    *(float *)(uVar1 + 0x234) = (float)(fVar4 + (float10)param_2);
    fVar3 = FUN_009360d0((int *)&DAT_01601760);
    fVar4 = (float10)(param_3 * 0.1);
    fVar3 = fVar3 * fVar4;
    if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < (float10)0)) {
      *(float *)(uVar1 + 0x224) = (float)((float10)0 + (float10)param_3);
      return GHIDRA_UNKNOWN_RET;
    }
    *(float *)(uVar1 + 0x224) = (float)(fVar4 + (float10)param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57e10 @ 0x00e57e10 (SporeApp(V2).c:1646238) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57e10(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_00e4ee60(DAT_016b3c04,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    local_10[2] = iVar2 + -1;
    local_10[3] = 0x13;
    local_10[1] = 0;
    piVar3 = local_10 + 1;
    if (-1 < iVar2 + -1) {
      piVar3 = local_10 + 2;
    }
    if (0x13 < *piVar3) {
      piVar3 = local_10 + 3;
    }
    if (*(int *)(uVar1 + 0x358) != *piVar3) {
      FUN_00743b50(local_10);
      iVar2 = thunk_FUN_00e823a0(*(uint **)(uVar1 + 0x108),local_10);
      if (*(uint **)(iVar2 + 0xd4) != (uint *)0x0) {
        FUN_00e50680(*(uint **)(iVar2 + 0xd4),param_2);
      }
      FUN_00e82130(local_10);
    }
  }
  return;
}
#undef local_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57ec0 @ 0x00e57ec0 (SporeApp(V2).c:1646273) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57ec0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x6ccefaf0;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define acStack_10 GHIDRA_FARR(char, [16], 0x10)
  
  iVar5 = 2;
  do {
    if (((iVar5 != 3) && (iVar5 != 9)) &&
       (piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar5 + -0x6ccefb00,'\x01'),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xb);
  acStack_10[0] = '\0';
  acStack_10[1] = '\0';
  acStack_10[2] = '\0';
  acStack_10[3] = '\0';
  acStack_10[4] = '\0';
  acStack_10[5] = '\0';
  acStack_10[6] = '\0';
  acStack_10[7] = '\0';
  acStack_10[8] = '\0';
  acStack_10[9] = '\0';
  acStack_10[10] = '\0';
  acStack_10[0xb] = '\0';
  acStack_10[0xc] = 0;
  FUN_00e57e10(*(uint *)(param_1 + 4),(int)acStack_10);
  iVar4 = 0;
  iStack_14 = 0x34;
  iVar5 = -0x6ccefb00;
  do {
    if (((&stack0x6ccefaf0)[iVar5] != '\0') &&
       (*(int *)(iStack_14 + *(int *)(DAT_016b3c04 + 0x5190)) == 0)) {
      if (1 < iVar4) {
        return;
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar5,'\x01');
      piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar4 + -0x6ccefc00,'\x01');
      iVar1 = *piVar2;
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
      (**(code **)(iVar1 + 0x60))();
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      iVar4 = iVar4 + 1;
    }
    iStack_14 = iStack_14 + 4;
    iVar1 = iVar5 + 0x6ccefb01;
    iVar5 = iVar5 + 1;
  } while (iVar1 < 0xd);
  return;
}
#undef iStack_14
#undef acStack_10
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e57fd0 @ 0x00e57fd0 (SporeApp(V2).c:1646333) [code_label, frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e57fd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e5805e();
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(float *)(param_1 + 0x2c) <= 0.0) || (*(char *)(param_1 + 0x30) == '\0')) {
LAB_00e5805e: ;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccefc16,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
  }
  else {
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x679b833);
    if (iVar3 != 0) goto LAB_00e5805e;
    FUN_00e57ec0(param_1);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccefc16,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      fStack_4 = *(float *)(param_1 + 0x2c) * 255.0;
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), (int)ROUND(fStack_4) << 0x18 | 0xffffff);
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),-0x6ccef1b6,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), (int)ROUND(*(float *)(param_1 + 0x20) * 255.0) << 0x18 | 0xffffff)
    ;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df3,'\x01');
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 4));
  if (uVar4 != 0) {
    iVar3 = FUN_00e57340(uVar4);
    if (iVar3 == 4) {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df4,'\x01');
      iVar3 = 0x26e0df0;
      goto LAB_00e5811f;
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df0,'\x01');
  iVar3 = 0x26e0df4;
LAB_00e5811f: ;
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),iVar3,'\x01');
  fVar1 = *(float *)(param_1 + 8);
  if (piVar5 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_10);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df2,'\x01');
  piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34),0x26e0df1,'\x01');
  fVar1 = *(float *)(param_1 + 0x14);
  if (piVar5 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_10);
  }
  fVar1 = *(float *)(param_1 + 0x1c);
  if (piVar6 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    fStack_8 = (pfVar7[2] - *pfVar7) * fVar1;
    fStack_4 = pfVar7[3] - pfVar7[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &uStack_10);
  }
  FUN_00e504b0(piVar5,*(float *)(param_1 + 0x10));
  FUN_00e504b0(piVar6,*(float *)(param_1 + 0x18));
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e582c0 @ 0x00e582c0 (SporeApp(V2).c:1646426) [frame, vcall_this]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e582c0(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(char *)(DAT_016b3c04 + 0x5169) == '\x01') {
    FUN_00e54880(param_1);
    return;
  }
  local_18 = param_2 * 4.0;
  pfVar6 = (float *)(param_1 + 0xb);
  fVar8 = (float)param_1[0xb] - local_18;
  *pfVar6 = fVar8;
  local_14 = 1.0;
  local_10 = 0.0;
  if (0.0 <= fVar8) {
    local_10 = fVar8;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  *pfVar6 = local_10;
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1[1]);
  if (uVar3 == 0) {
    pfVar1 = (float *)(param_1 + 8);
    *pfVar1 = (float)param_1[8] - local_18;
    if ((char)param_1[0xc] != '\0') {
      if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
        pfVar6 = pfVar1;
      }
      *pfVar1 = *pfVar6;
    }
    FUN_00e57fd0((int)param_1);
    if (0.0 < *pfVar1) {
      return;
    }
    FUN_00e54880(param_1);
    return;
  }
  fVar9 = (float)*(int *)(uVar3 + 0x244) * 0.16666667;
  fVar8 = (float)param_1[2];
  param_1[3] = (uint)fVar9;
  if (fVar8 < fVar9) {
    param_1[5] = (uint)fVar9;
    param_1[7] = (uint)fVar9;
  }
  if (0.0 < (float)param_1[10]) {
    param_1[10] = (uint)((float)param_1[10] - param_2);
    goto LAB_00e58561;
  }
  fVar2 = (float)param_1[8];
  pfVar1 = (float *)(param_1 + 8);
  if ((1.0 <= fVar2) || (fVar8 == fVar9)) {
    if (fVar8 < fVar9) {
      if (0.0 < (float)param_1[4]) {
        local_14 = (float)param_1[4] - local_18;
        param_1[4] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[4] = (uint)(float)fVar7;
      }
      if (1.0 <= (float)param_1[6]) {
        fVar8 = param_2 * 2.0 + (float)param_1[2];
        param_1[2] = (uint)fVar8;
        if ((float)param_1[3] <= fVar8) {
          param_1[2] = param_1[3];
        }
      }
      else {
        local_14 = (float)param_1[6] + local_18;
        param_1[6] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[6] = (uint)(float)fVar7;
      }
      goto LAB_00e58561;
    }
    if (fVar8 <= fVar9) {
      if (fVar8 != fVar9) goto LAB_00e58561;
      local_14 = (float)param_1[6];
      if ((local_14 <= 0.0) || ((float)param_1[7] <= fVar8)) {
        if ((float)param_1[9] <= 0.0) {
          *pfVar1 = fVar2 - local_18;
          if ((char)param_1[0xc] != '\0') {
            if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
              pfVar6 = pfVar1;
            }
            *pfVar1 = *pfVar6;
          }
          if (*pfVar1 <= 0.0) {
            FUN_00e54880(param_1);
            return;
          }
          goto LAB_00e58561;
        }
        if (1.0 <= fVar2) {
          param_1[9] = (uint)((float)param_1[9] - param_2);
          goto LAB_00e58561;
        }
        goto LAB_00e58419;
      }
      local_14 = (float)param_1[4] - param_2;
      param_1[4] = (uint)local_14;
    }
    else {
      fVar8 = (float)param_1[6];
      if (0.0 < fVar8) {
        local_14 = fVar8 - local_18;
        param_1[6] = (uint)local_14;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
        param_1[6] = (uint)(float)fVar7;
      }
      if ((1.0 <= (float)param_1[4]) ||
         ((float)param_1[5] < (float)param_1[2] || (float)param_1[5] == (float)param_1[2])) {
        param_1[4] = 0x3f800000;
        if (0.0 >= fVar8) {
          fVar8 = (float)param_1[2] - param_2 * 2.0;
          param_1[2] = (uint)fVar8;
          if (fVar8 <= (float)param_1[3]) {
            param_1[2] = param_1[3];
          }
        }
        goto LAB_00e58561;
      }
      local_14 = (float)param_1[4] + local_18;
      param_1[4] = (uint)local_14;
    }
    fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
    param_1[4] = (uint)(float)fVar7;
  }
  else {
    local_14 = fVar2 + local_18;
LAB_00e58419: ;
    *pfVar1 = fVar2 + local_18;
    fVar7 = SP_cSPEditorComplexityMeter_AsInterface(local_14);
    *pfVar1 = (float)fVar7;
    if ((char)param_1[0xc] != '\0') {
      if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
        pfVar6 = pfVar1;
      }
      *pfVar1 = *pfVar6;
    }
  }
LAB_00e58561: ;
  iVar4 = FUN_00e57340(uVar3);
  if (iVar4 == 4) {
    local_10 = *(float *)(uVar3 + 0x4c);
    local_c = *(float *)(uVar3 + 0x50);
    local_8 = *(float *)(uVar3 + 0x54);
  }
  else {
    fVar8 = *(float *)(uVar3 + 0x58);
    local_10 = *(float *)(uVar3 + 0x4c) + DAT_015a7c34 * fVar8 * 0.8;
    local_c = *(float *)(uVar3 + 0x50) + DAT_015a7c38 * fVar8 * 0.8;
    local_8 = *(float *)(uVar3 + 0x54) + DAT_015a7c3c * fVar8 * 0.8;
  }
  FUN_00e50750(&local_10,&local_18,&local_14);
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0xd],-0x6ccef1b6,'\x01');
  (**(code **)(*piVar5 + 100))((void *)(piVar5), local_18,local_14);
  FUN_00e57fd0((int)param_1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58730 @ 0x00e58730 (SporeApp(V2).c:1646602) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e58730(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  uint *puVar5;
  float fVar6;
  float fVar7;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x18ac46e,'\x01');
  if (uVar1 == 0) {
    if ((piVar2 == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x665fe90,0), piVar3 == (int *)0x0))
    goto LAB_00e58824;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar6 = pfVar4[3] - pfVar4[1];
    fVar7 = (pfVar4[2] - *pfVar4) * 0.0;
  }
  else {
    local_4 = (float)*(int *)(uVar1 + 0x244) * 0.16666667;
    if ((piVar2 == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x665fe90,0), piVar3 == (int *)0x0))
    goto LAB_00e58824;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar6 = pfVar4[3] - pfVar4[1];
    fVar7 = (pfVar4[2] - *pfVar4) * local_4;
  }
  (**(code **)(*piVar2 + 0x74))((void *)(piVar2), fVar7,fVar6);
LAB_00e58824: ;
  uStack_8 = FUN_00e31100();
  puVar5 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&uStack_8);
  while (puVar5 != (uint *)0x0) {
    FUN_00e582c0(puVar5,param_1);
    puVar5 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&uStack_8);
  }
  return;
}
#undef uStack_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e58890 @ 0x00e58890 (SporeApp(V2).c:1646647)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58890(uint param_1, uint param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar1 != 0) && (uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2), uVar2 != 0)) {
    *(undefined1 *)(uVar1 + 0x18a) = 1;
    *(undefined1 *)(uVar1 + 0x17f) = 1;
    *(undefined1 *)(uVar1 + 0x17c) = 1;
    *(undefined1 *)(uVar1 + 0x17b) = 1;
    *(undefined1 *)(uVar1 + 0x17e) = 1;
    *(uint *)(uVar2 + 400) = param_1;
    *(undefined1 *)(uVar2 + 0x17f) = 1;
    *(undefined1 *)(uVar2 + 0x178) = 1;
    *(undefined1 *)(uVar2 + 0x17c) = 1;
    FUN_00e57a10(uVar2,param_3);
    uVar3 = *(undefined4 *)(uVar1 + 0x18c);
    switch(uVar3) {
    case 0: ;
    case 1: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1d: ;
    case 0x30: ;
      *(undefined4 *)(uVar1 + 0x18c) = 0x1e;
      uVar3 = FUN_00e57a10(uVar1,param_3);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58980 @ 0x00e58980 (SporeApp(V2).c:1646687) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e58980(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
#define local_64 GHIDRA_FARR(int, [25], 0x64)
  
  iVar2 = DAT_016b3c04;
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    iVar1 = FUN_00e57340((int)param_2);
    switch(iVar1) {
    case 0: ;
    case 1: ;
      goto switchD_00e589ab_caseD_0;
    case 2: ;
      return (*(int *)(*(int *)(iVar2 + 0x5190) + 0x7c) != 2) + 2;
    case 3: ;
    case 4: ;
switchD_00e589ab_caseD_3: ;
      return 1;
    default: ;
switchD_00e589ab_default: ;
      return 0;
    }
  }
  if (*param_2 != *(int *)(DAT_016b3c04 + 0x411c)) {
    local_64[0] = 0;
    local_64[1] = 0;
    local_64[2] = 0;
    local_64[3] = 0;
    local_64[4] = 0;
    local_64[5] = 6;
    local_64[6] = 2;
    local_64[7] = 1;
    local_64[8] = 0;
    local_64[9] = 0;
    local_64[10] = 6;
    local_64[0xb] = 6;
    local_64[0xc] = 2;
    local_64[0xd] = 0;
    local_64[0xe] = 0;
    local_64[0xf] = 6;
    local_64[0x10] = 6;
    local_64[0x11] = 6;
    local_64[0x12] = 2;
    local_64[0x13] = 0;
    local_64[0x14] = 6;
    local_64[0x15] = 6;
    local_64[0x16] = 6;
    local_64[0x17] = 6;
    local_64[0x18] = 2;
    iVar2 = FUN_00e57340((int)param_1);
    iVar1 = FUN_00e57340((int)param_2);
    return local_64[iVar2 * 5 + iVar1];
  }
  iVar2 = FUN_00e57340((int)param_1);
  switch(iVar2) {
  case 0: ;
  case 1: ;
    goto switchD_00e589ab_caseD_3;
  case 2: ;
    return 2;
  case 3: ;
    return 3;
  case 4: ;
switchD_00e589ab_caseD_0: ;
    return 6;
  default: ;
    goto switchD_00e589ab_default;
  }
}
#undef local_64
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58b60 @ 0x00e58b60 (SporeApp(V2).c:1646761)
float10 FUN_00e58b60(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  
  if (param_1 < 0.5) {
    fVar1 = FUN_00e513d0(0.0,0.5,param_1,0.0,1.0);
    return fVar1;
  }
  if (param_2 - 0.5 < param_1) {
    fVar1 = FUN_00e513d0(param_2 - 0.5,param_2,param_1,1.0,0.0);
    return fVar1;
  }
  return (float10)1;
}

// FUN_00e58bf0 @ 0x00e58bf0 (SporeApp(V2).c:1646779) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58bf0_ghidra(uint param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  uint extraout_EAX;
  float10 fVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  if (*(int *)(uVar1 + 0x248) != 0) {
    fVar2 = FUN_00e58b60(param_2,param_3);
    *(float *)(uVar1 + 0xa0) = (float)fVar2;
    *(float *)(uVar1 + 0xa4) = (float)fVar2;
    uVar1 = extraout_EAX;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58c50 @ 0x00e58c50 (SporeApp(V2).c:1646801)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e58c50(uint param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x36c));
  while (uVar1 != 0) {
    uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(uVar1 + 0x36c));
    param_1 = uVar1;
    uVar1 = uVar2;
  }
  return param_1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58c90 @ 0x00e58c90 (SporeApp(V2).c:1646818) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58c90_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_1;
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)((int)param_1 + 4));
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)((int)fVar2 + 8));
  if ((uVar3 != 0) && (uVar4 != 0)) {
    uVar3 = FUN_00e58c50(uVar3);
    uVar4 = FUN_00e58c50(uVar4);
    fVar1 = *(float *)((int)fVar2 + 0x28);
    local_1c = (*(float *)((int)fVar2 + 0x38) -
               ((*(float *)(uVar4 + 0x98) - *(float *)(uVar3 + 0x98)) *
                *(float *)((int)fVar2 + 0x20) +
                (*(float *)(uVar4 + 0x94) - *(float *)(uVar3 + 0x94)) *
                *(float *)((int)fVar2 + 0x1c) +
               (*(float *)(uVar4 + 0x90) - *(float *)(uVar3 + 0x90)) * *(float *)((int)fVar2 + 0x18)
               )) * *(float *)((int)fVar2 + 0x30) + fVar1;
    param_1 = 0.0;
    pfVar5 = &param_1;
    if (0.0 <= local_1c) {
      pfVar5 = &local_1c;
    }
    local_c = *pfVar5;
    *(float *)((int)fVar2 + 0x28) = local_c;
    local_c = local_c - fVar1;
    local_4 = *(float *)((int)fVar2 + 0x20) * local_c;
    local_8 = *(float *)((int)fVar2 + 0x1c) * local_c;
    local_c = *(float *)((int)fVar2 + 0x18) * local_c;
    if (0.0 <= *(float *)((int)fVar2 + 0x20) * local_4 + *(float *)((int)fVar2 + 0x1c) * local_8 +
               *(float *)((int)fVar2 + 0x18) * local_c) {
      local_18 = -local_c;
      local_14 = -local_8;
      local_10 = -local_4;
      FUN_00e560d0(uVar3,&local_18);
      pfVar5 = (float *)FUN_00e560d0(uVar4,&local_c);
    }
    return CONCAT31((int3)((uint)pfVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58e30 @ 0x00e58e30 (SporeApp(V2).c:1646874) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58e30(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = 0;
  FUN_00743b50(&local_4);
  iVar1 = thunk_FUN_00e823a0(*(uint **)(DAT_016b3c04 + 0x4114),&local_4);
  iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar4 == 1000) {
    piVar3 = &DAT_01483e58;
  }
  else {
    iVar2 = 0;
    if (-1 < iVar4) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar2 = iVar2 + 1;
      } while (*piVar3 <= iVar4);
    }
    piVar3 = &DAT_01483c0c + iVar2 * 7;
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    iVar2 = *(int *)(iVar1 + 0xc);
    do {
      if (*(int *)(iVar2 + 4) == *piVar3 + 1) {
        uVar5 = *(undefined4 *)(iVar2 + 0x14);
        FUN_00e82130(&local_4);
        return uVar5;
      }
      if (*(int *)(iVar2 + 4) == -1) {
        uVar5 = *(undefined4 *)(iVar2 + 0x14);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar4 < *(int *)(iVar1 + 8));
  }
  FUN_00e82130(&local_4);
  return uVar5;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e58ef0 @ 0x00e58ef0 (SporeApp(V2).c:1646924) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e58ef0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar7 = 0;
  local_8 = 0;
  FUN_00743b50(&local_c);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(DAT_016b3c04 + 0x4114),&local_c);
  iVar6 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar6 == 1000) {
    piVar3 = &DAT_01483e58;
  }
  else {
    iVar5 = 0;
    if (-1 < iVar6) {
      piVar3 = &DAT_01483c2c;
      do {
        piVar3 = piVar3 + 7;
        iVar5 = iVar5 + 1;
      } while (*piVar3 <= iVar6);
    }
    piVar3 = &DAT_01483c0c + iVar5 * 7;
  }
  local_4 = *piVar3;
  if (0 < *(int *)(iVar2 + 8)) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(*(int *)(iVar2 + 0xc) + 4 + iVar6);
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar6);
      if (iVar5 == local_4) {
        *param_1 = *puVar4;
        *param_2 = puVar4[2];
        *param_3 = puVar4[3];
        *param_4 = puVar4[4];
        uVar1 = puVar4[5];
        FUN_00e82130(&local_c);
        return uVar1;
      }
      if (iVar5 == -1) {
        *param_1 = *puVar4;
        *param_2 = puVar4[2];
        *param_3 = puVar4[3];
        *param_4 = puVar4[4];
        local_8 = puVar4[5];
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x18;
    } while (iVar7 < *(int *)(iVar2 + 8));
  }
  FUN_00e82130(&local_c);
  return local_8;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59150 @ 0x00e59150 (SporeApp(V2).c:1647065) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59150_ghidra(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    *(undefined1 *)(uVar1 + 0x112) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59170 @ 0x00e59170 (SporeApp(V2).c:1647079)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59170(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 7;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e591c0 @ 0x00e591c0 (SporeApp(V2).c:1647098)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e591c0(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 7;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59200 @ 0x00e59200 (SporeApp(V2).c:1647116)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e59200(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x8c),param_1);
  if (uVar1 != 0) {
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(uVar1 + 0xc));
    if (uVar1 != 0) {
      *(undefined4 *)(uVar1 + 0x370) = 0;
      *(undefined4 *)(uVar1 + 0x36c) = 0;
    }
    FUN_00b72260((void *)(DAT_016b3c04 + 0x8c),param_1);
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59260 @ 0x00e59260 (SporeApp(V2).c:1647135)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59260(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(uVar1 + 0x18c)) {
  case 0: ;
  case 1: ;
  case 4: ;
  case 5: ;
  case 0xb: ;
  case 0xc: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x15: ;
  case 0x16: ;
  case 0x28: ;
  case 0x2f: ;
  case 0x30: ;
    *(undefined4 *)(uVar1 + 0x18c) = 8;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e592f0 @ 0x00e592f0 (SporeApp(V2).c:1647171)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e592f0(uint param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 *param_5)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  switch(*(undefined4 *)(uVar1 + 0x18c)) {
  case 0: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x21: ;
  case 0x28: ;
  case 0x30: ;
  case 0x32: ;
  case 0x33: ;
    *(undefined4 *)(uVar1 + 0x18c) = 4;
    *(undefined4 *)(uVar1 + 0x1a0) = *param_5;
    *(undefined4 *)(uVar1 + 0x1a4) = param_5[1];
    *(undefined4 *)(uVar1 + 0x1a8) = param_5[2];
    uVar1 = FUN_00e57a10(uVar1,param_3);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e593b0 @ 0x00e593b0 (SporeApp(V2).c:1647209)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e593b0(uint param_1, undefined4 param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  switch(*(undefined4 *)(uVar1 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x30: ;
    *(undefined4 *)(uVar1 + 0x18c) = 0x1c;
    *(undefined4 *)(uVar1 + 0x1a0) = *param_4;
    *(undefined4 *)(uVar1 + 0x1a4) = param_4[1];
    *(undefined4 *)(uVar1 + 0x1a8) = param_4[2];
    uVar1 = FUN_00e57a10(uVar1,param_3);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59470 @ 0x00e59470 (SporeApp(V2).c:1647239)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e59470(uint param_1)
{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar1 != 0) && (*(char *)(uVar1 + 0x112) == '\0')) {
    *(undefined1 *)(uVar1 + 0x178) = 1;
    switch(*(undefined4 *)(uVar1 + 0x18c)) {
    case 0: ;
    case 0x12: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1d: ;
    case 0x30: ;
      *(undefined4 *)(uVar1 + 0x18c) = 0x3d;
    }
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59500 @ 0x00e59500 (SporeApp(V2).c:1647265)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59500(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x179) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 9;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59560 @ 0x00e59560 (SporeApp(V2).c:1647287) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e59560_ghidra(uint param_1, int param_2)
{
  uint in_EAX;
  uint uVar1;
  undefined4 *unaff_EDI;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if ((uVar1 != 0) && (*(char *)(uVar1 + 0x112) == '\0')) {
    switch(*(undefined4 *)(uVar1 + 0x18c)) {
    case 0: ;
    case 4: ;
    case 5: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1c: ;
    case 0x30: ;
    case 0x32: ;
    case 0x33: ;
      *(undefined4 *)(uVar1 + 0x18c) = 5;
      *(undefined4 *)(uVar1 + 0x1a0) = *unaff_EDI;
      *(undefined4 *)(uVar1 + 0x1a4) = unaff_EDI[1];
      *(undefined4 *)(uVar1 + 0x1a8) = unaff_EDI[2];
      FUN_00e57a10(uVar1,param_2);
    }
    *(undefined1 *)(uVar1 + 0x17f) = 1;
    *(undefined1 *)(uVar1 + 0x178) = 1;
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
    if (uVar1 != 0) {
      *(undefined1 *)(uVar1 + 0x188) = 1;
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59640 @ 0x00e59640 (SporeApp(V2).c:1647328)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e59640(uint param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 *param_5)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar1 != 0) && (*(char *)(uVar1 + 0x112) == '\0')) {
    *(undefined4 *)(uVar1 + 0x184) = param_2;
    *(undefined1 *)(uVar1 + 0x178) = 1;
    switch(*(undefined4 *)(uVar1 + 0x18c)) {
    case 0: ;
    case 3: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0x12: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1a: ;
    case 0x1d: ;
    case 0x20: ;
    case 0x21: ;
    case 0x22: ;
    case 0x30: ;
      *(undefined4 *)(uVar1 + 0x18c) = param_4;
      *(undefined4 *)(uVar1 + 0x1a0) = *param_5;
      *(undefined4 *)(uVar1 + 0x1a4) = param_5[1];
      *(undefined4 *)(uVar1 + 0x1a8) = param_5[2];
      *(undefined1 *)(uVar1 + 4) = 1;
      uVar1 = FUN_00e57a10(uVar1,param_3);
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59710 @ 0x00e59710 (SporeApp(V2).c:1647367)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e59710(uint param_1, uint param_2, int param_3, undefined4 param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  puVar2 = puVar1;
  if ((((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x112) == '\0')) &&
      (puVar2 = (undefined4 *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2),
      puVar2 != (undefined4 *)0x0)) && (*(char *)((int)puVar2 + 0x112) == '\0')) {
    *(undefined1 *)(puVar1 + 0x5e) = 1;
    puVar1[0x61] = *puVar2;
    *(undefined1 *)(puVar1 + 0x62) = 1;
    puVar2[0x61] = *puVar1;
    uVar3 = 0;
    switch(puVar1[99]) {
    case 0: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0x12: ;
    case 0x13: ;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1d: ;
    case 0x30: ;
    case 0x32: ;
    case 0x33: ;
      if (0.0 < param_5) {
        puVar1[99] = 0xd;
        uVar3 = FUN_00e57a10((int)puVar1,param_3);
      }
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59800 @ 0x00e59800 (SporeApp(V2).c:1647410) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59800_ghidra(undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  
  iVar3 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c);
  fVar7 = FUN_00e51720(2);
  FUN_00e4fac0(*(int *)(DAT_016b3c04 + 0x5190) + 0x34);
  iVar2 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar2 == 1000) {
    puVar4 = &DAT_01483e58;
  }
  else {
    iVar6 = 0;
    if (-1 < iVar2) {
      piVar5 = &DAT_01483c2c;
      do {
        piVar5 = piVar5 + 7;
        iVar6 = iVar6 + 1;
      } while (*piVar5 <= iVar2);
    }
    puVar4 = &DAT_01483c0c + iVar6 * 7;
  }
  FUN_00e84600(param_1,puVar4[5],*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe2),
               (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),(int)(float)fVar7,
               *(char *)(DAT_016b3c04 + 0x410c),*(int **)(DAT_016b3c04 + 0x5164),iVar3 - iVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e598e0 @ 0x00e598e0 (SporeApp(V2).c:1647448) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e598e0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  uint in_EAX;
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  *(undefined1 *)(uVar1 + 0x180) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  if (0.0 < param_1 - 1.0) {
    switch(*(undefined4 *)(uVar1 + 0x18c)) {
    case 0: ;
    case 7: ;
    case 8: ;
    case 9: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xf: ;
    case 0x10: ;
    case 0x12: ;
    case 0x1d: ;
    case 0x29: ;
    case 0x2b: ;
    case 0x2c: ;
    case 0x2d: ;
    case 0x2e: ;
    case 0x30: ;
    case 0x31: ;
    case 0x41: ;
    case 0x42: ;
      *(undefined4 *)(uVar1 + 0x18c) = 0x29;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e599b0 @ 0x00e599b0 (SporeApp(V2).c:1647495) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e599b0_ghidra(void)
{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if (uVar1 != 0) {
    *(undefined1 *)(uVar1 + 0x178) = 1;
    switch(*(undefined4 *)(uVar1 + 0x18c)) {
    case 7: ;
    case 8: ;
    case 9: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0x21: ;
    case 0x22: ;
    case 0x29: ;
    case 0x2b: ;
    case 0x2c: ;
    case 0x2d: ;
    case 0x2e: ;
      break;
    default: ;
      *(undefined4 *)(uVar1 + 0x18c) = 0x1d;
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59a30 @ 0x00e59a30 (SporeApp(V2).c:1647529)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59a30(void)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(uVar1 + 0x18c) = 0x2e;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined1 *)(uVar1 + 0x188) = 1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59a70 @ 0x00e59a70 (SporeApp(V2).c:1647547) [ci_lift, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59a70_ghidra(void)
{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 0x31;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59ab0 @ 0x00e59ab0 (SporeApp(V2).c:1647565) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59ab0_ghidra(uint param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x220) = *(undefined4 *)(DAT_016b3c04 + 0x411c);
    *(undefined4 *)(uVar1 + 0x21c) = 0x43960000;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59af0 @ 0x00e59af0 (SporeApp(V2).c:1647580)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59af0(uint param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  if ((*(int *)(uVar1 + 0x18c) != 7) && (*(int *)(uVar1 + 0x18c) != 10)) {
    *(uint *)(uVar1 + 0x18c) = (param_2 != 6) + 0x3f;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59b50 @ 0x00e59b50 (SporeApp(V2).c:1647600)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e59b50(uint param_1, int param_2, undefined4 *param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(uVar1 + 0x16c) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17f) = 1;
  switch(*(undefined4 *)(uVar1 + 0x18c)) {
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x30: ;
    *(undefined4 *)(uVar1 + 0x18c) = 0x1c;
    *(undefined4 *)(uVar1 + 0x1a0) = *param_3;
    *(undefined4 *)(uVar1 + 0x1a4) = param_3[1];
    *(undefined4 *)(uVar1 + 0x1a8) = param_3[2];
    uVar1 = FUN_00e57a10(uVar1,param_2);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59c10 @ 0x00e59c10 (SporeApp(V2).c:1647631) [ci_lift, vcall_unknown_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e59c10_ghidra(int param_1, undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(param_1 + 0x28));
  pcVar4 = (code *)0x0;
  if (uVar1 != 0) {
    if ((*(uint *)(uVar1 + 0x248) != 0) && (*(int *)(uVar1 + 0xfc) != 0)) {
      iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(uVar1 + 0x248));
      if (*(int *)(iVar2 + 0x24) != 0) {
        pcVar4 = (code *)FUN_00e50620();
        if (((*(code **)(param_1 + 4) != (code *)0x0) && (*(char *)(param_1 + 8) != '\x01')) &&
           ((char)pcVar4 != '\0')) {
          uVar3 = (**(code **)(param_1 + 4))(param_1,param_2);
          *(undefined1 *)(param_1 + 8) = 1;
          return uVar3;
        }
        goto LAB_00e59cb1;
      }
    }
    pcVar4 = *(code **)(param_1 + 4);
    if ((pcVar4 != (code *)0x0) && (*(char *)(param_1 + 8) != '\x01')) {
      uVar3 = (*pcVar4)(param_1,param_2);
      *(undefined1 *)(param_1 + 8) = 1;
      return uVar3;
    }
  }
LAB_00e59cb1: ;
  return CONCAT31((int3)((uint)pcVar4 >> 8),1);
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e59d90 @ 0x00e59d90 (SporeApp(V2).c:1647707) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int FUN_00e59d90(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = 2;
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar2 != 0) {
    FUN_00743b50(&local_4);
    iVar3 = thunk_FUN_00e823a0(*(uint **)(uVar2 + 0x108),&local_4);
    iVar1 = *(int *)(iVar3 + 0xc0);
    if (iVar1 != 0) {
      FUN_00e82130(&local_4);
      return iVar1;
    }
    switch(*(undefined4 *)(iVar3 + 0xb4)) {
    case 1: ;
      FUN_00e82130(&local_4);
      return 3;
    case 2: ;
      FUN_00e82130(&local_4);
      return 1;
    case 4: ;
      iVar4 = 4;
    }
    FUN_00e82130(&local_4);
  }
  return iVar4;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59e50 @ 0x00e59e50 (SporeApp(V2).c:1647743)
bool FUN_00e59e50(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = SP_StaticResourceHandle(param_2);
  if (*(int *)(param_1 + 0x108) != iVar1) {
    return false;
  }
  iVar1 = FUN_00e57340(param_1);
  return iVar1 == 4;
}

// FUN_00e59e80 @ 0x00e59e80 (SporeApp(V2).c:1647758) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e59e80(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  *(undefined1 *)(DAT_016b3c04 + 0x4120) = 0;
  local_4 = FUN_00e31100();
  iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  while (iVar1 != 0) {
    memset((void *)(iVar1 + 0x16c),0,0x44);
    iVar1 = FUN_00b72230((void *)(DAT_016b3c04 + 0x1c),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e59ee0 @ 0x00e59ee0 (SporeApp(V2).c:1647776) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
void FUN_00e59ee0(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e4ebe0(DAT_016b3c04[0x1042]);
  iVar4 = 0;
  iVar5 = 0x18e74;
  do {
    iVar2 = DAT_016b3c04[0x1042] + iVar4;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x465c) = 0;
    *(undefined4 *)(iVar2 + 0xd2fc) = 0;
    *(undefined4 *)(iVar2 + 0x1194c) = 0;
    pfVar1 = (float *)(iVar2 + 4);
    fVar7 = *(float *)(iVar2 + 0xd2f8) * param_1 + *(float *)(iVar2 + 0x4658);
    fVar6 = *(float *)(iVar2 + 0x4654) + *(float *)(iVar2 + 0xd2f4) * param_1;
    *(float *)(iVar2 + 0x4654) = fVar6;
    *(float *)(iVar2 + 0x4658) = fVar7;
    fVar8 = *(float *)(iVar2 + 0x465c) + param_1 * *(float *)(iVar2 + 0xd2fc);
    *(float *)(iVar2 + 0x465c) = fVar8;
    fVar7 = fVar7 * param_1 + *(float *)(iVar2 + 0x11948) + *(float *)(iVar2 + 8);
    fVar6 = *pfVar1 + fVar6 * param_1 + *(float *)(iVar2 + 0x11944);
    *pfVar1 = fVar6;
    *(float *)(iVar2 + 8) = fVar7;
    *(float *)(iVar2 + 0xc) =
         fVar8 * param_1 + *(float *)(iVar2 + 0x1194c) + *(float *)(iVar2 + 0xc);
    if (((((fVar6 < DAT_016b3c88) || (DAT_016b3c94 < fVar6)) || (fVar7 < DAT_016b3c8c)) ||
        (DAT_016b3c98 < fVar7)) && (*(int *)(iVar5 + DAT_016b3c04[0x1042]) == 0)) {
      if (DAT_016b3c88 <= fVar6) {
        if (DAT_016b3c94 < fVar6) {
          *pfVar1 = fVar6 - (DAT_016b3c94 - DAT_016b3c88);
        }
      }
      else {
        *pfVar1 = (DAT_016b3c94 - DAT_016b3c88) + fVar6;
      }
      if (DAT_016b3c8c <= fVar7) {
        if (DAT_016b3c98 < fVar7) {
          *(float *)(iVar2 + 8) = fVar7 - (DAT_016b3c98 - DAT_016b3c8c);
        }
      }
      else {
        *(float *)(iVar2 + 8) = (DAT_016b3c98 - DAT_016b3c8c) + fVar7;
      }
      FUN_00e56c30((float)DAT_016b3c04[1],pfVar1,&local_10,&local_14);
      local_4 = (float)DAT_016b3c04[2];
      iVar3 = local_14 * 0x80 + local_10;
      local_c = local_4 * *(float *)(*(int *)(*DAT_016b3c04 + 0x18) + iVar3 * 0xc);
      local_8 = local_4 * *(float *)(*(int *)(*DAT_016b3c04 + 0x18) + 4 + iVar3 * 0xc);
      local_4 = local_4 * 0.0;
      *(float *)(iVar2 + 0x4654) = local_c;
      *(float *)(iVar2 + 0x4658) = local_8;
      *(float *)(iVar2 + 0x465c) = local_4;
    }
    iVar5 = iVar5 + 4;
    iVar4 = iVar4 + 0xc;
  } while (iVar5 < 0x1a5e4);
  memset((void *)(DAT_016b3c04[0x1042] + 0xd2f4),0,18000);
  memset((void *)(DAT_016b3c04[0x1042] + 0x11944),0,18000);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
