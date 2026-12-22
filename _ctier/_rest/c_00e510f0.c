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
