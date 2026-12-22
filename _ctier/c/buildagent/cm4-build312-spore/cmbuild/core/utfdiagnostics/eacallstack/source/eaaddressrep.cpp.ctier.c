/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Callstack_GetSymbolInfoTypeFromDatabase @ 0x0091a200 (SporeApp(V2).c:814795) [frame]
undefined4 EA_Callstack_GetSymbolInfoTypeFromDatabase(wchar_t *param_1)
{
  GHIDRA_FRAME(0x338);
  wchar_t *_Str1;
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
#define local_338 GHIDRA_FVAR(wchar_t *, 0x338)
#define local_334 GHIDRA_FVAR(undefined4, 0x334)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FARR(char, [256], 0x32c)
#define local_22c GHIDRA_FARR(undefined4, [139], 0x22c)
  
  sym_0FileStream(local_22c,param_1);
  bVar1 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
  if (bVar1) {
    memset(local_32c,0,0x100);
    DVar2 = Read_03fa70(local_22c,local_32c,0xff);
    if (DVar2 != 0xffffffff) {
      local_338 = (wchar_t *)0x0;
      SplitPathPtrs(param_1,&local_334,&local_330,(int *)&local_338);
      _Str1 = local_338;
      iVar3 = _wcsicmp(local_338,L".map");
      if (iVar3 == 0) {
        pcVar4 = strstr(local_32c,"Timestamp is");
        if (pcVar4 != (char *)0x0) {
          EA_IO_FileStream_FileStream(local_22c);
          return 1;
        }
        EA_IO_FileStream_FileStream(local_22c);
        return 2;
      }
      iVar3 = _wcsicmp(_Str1,L".pdb");
      if (iVar3 == 0) {
        pcVar4 = strstr(local_32c,"Microsoft C/C++ MSF 7.00");
        if (pcVar4 == local_32c) {
          EA_IO_FileStream_FileStream(local_22c);
          return 3;
        }
        pcVar4 = strstr(local_32c,"Microsoft C/C++ MSF 8.00");
        if (pcVar4 == local_32c) {
          EA_IO_FileStream_FileStream(local_22c);
          return 4;
        }
      }
    }
  }
  EA_IO_FileStream_FileStream(local_22c);
  return 0;
}
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_22c

// FUN_0091a430 @ 0x0091a430 (SporeApp(V2).c:814886) [regvars, vcall_this]
undefined4 FUN_0091a430(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_EAX;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    in_EAX = (**(code **)*piVar3)((void *)(piVar3), 1);
  }
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    in_EAX = FUN_00f47380((int)puVar2);
    puVar2 = puVar4;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0091a490 @ 0x0091a490 (SporeApp(V2).c:814915) [ci_lift, vcall_unknown_this]
uint FUN_0091a490_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = param_1 & 0xfffffff3;
  for (puVar1 = *(undefined4 **)((int)this + 4);
      (uVar3 != 0 && (puVar1 != (undefined4 *)((int)this + 4))); puVar1 = (undefined4 *)*puVar1) {
    uVar2 = (**(code **)(*(int *)puVar1[2] + 0x10))(uVar3,param_2,param_3,param_4);
    uVar4 = uVar4 | uVar2;
    uVar3 = uVar3 & ~uVar4;
  }
  return uVar4;
}

// FUN_0091a7a0 @ 0x0091a7a0 (SporeApp(V2).c:815094) [code_label, vcall_this]
uint FUN_0091a7a0(void *this, wchar_t *param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_0091a82d();
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = EA_Callstack_GetSymbolInfoTypeFromDatabase(param_1);
  if (uVar2 == 0) goto switchD_0091a7c4_default;
  uVar2 = uVar2 - 1;
  switch(uVar2) {
  case 0: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x90);
    if (puVar3 == (undefined4 *)0x0) {
LAB_0091a82d: ;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0091d480(puVar3);
    }
    break;
  case 1: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x58);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_0091c210(puVar3);
    break;
  case 2: ;
  case 3: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x10);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_0091d7a0(puVar3);
    break;
  case 4: ;
    puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0x2e8);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0091a82d;
    piVar4 = FUN_00919510(puVar3);
    break;
  default: ;
    goto switchD_0091a7c4_default;
  }
  uVar2 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_2,param_3);
    cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4), param_1,param_2);
    if (cVar1 != '\0') {
      uVar5 = FUN_0091a680(this,(int)piVar4);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar2 = (**(code **)*piVar4)((void *)(piVar4), 1);
  }
switchD_0091a7c4_default: ;
  return uVar2 & 0xffffff00;
}

// FUN_0091a8a0 @ 0x0091a8a0 (SporeApp(V2).c:815152) [frame, reloc_const_scaled]
void FUN_0091a8a0(void *param_1)
{
  GHIDRA_FRAME(0x218);
  short sVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
#define local_214 GHIDRA_FVAR(short *, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  if (*(char *)((int)param_1 + 1) == '\0') {
    *(undefined1 *)((int)param_1 + 1) = 1;
    FUN_00935d30(local_208);
    local_214 = (short *)0x0;
    FUN_00930dd0(local_208,&local_20c,&local_210,(int *)&local_214);
    psVar2 = local_214;
    psVar5 = (short *)&_Str2_0143cb78;
    psVar4 = local_214;
    do {
      sVar1 = *psVar5;
      *psVar4 = sVar1;
      psVar5 = psVar5 + 1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar3 = FUN_00931fa0(local_208);
    if ((char)uVar3 != '\0') {
      FUN_0091a7a0(param_1,local_208,0,0);
    }
    psVar4 = (short *)&_Str2_0143cb5c;
    do {
      sVar1 = *psVar4;
      *(short *)((int)(psVar2 + -(int)((uint)GIMG(0x143cb5c) / 2u)) + (int)psVar4) = sVar1;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    uVar3 = FUN_00931fa0(local_208);
    if ((char)uVar3 != '\0') {
      FUN_0091a7a0(param_1,local_208,0,0);
    }
  }
  return;
}
#undef local_214
#undef local_210
#undef local_20c
#undef local_208

// FUN_0091a970 @ 0x0091a970 (SporeApp(V2).c:815199) [code_label, frame]
int FUN_0091a970(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x538);
  extern uint LAB_0091ad16();
  byte *pbVar1;
  WCHAR WVar2;
  short sVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  uint uVar8;
  WCHAR *pWVar9;
  int *piVar10;
  WCHAR *pWVar11;
  DWORD _Size;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  undefined4 *this_00;
  undefined1 *puVar17;
#define local_534 GHIDRA_FVAR(int, 0x534)
#define local_530 GHIDRA_FVAR(int, 0x530)
#define local_52c GHIDRA_FVAR(byte *, 0x52c)
#define local_528 GHIDRA_FVAR(void *, 0x528)
#define local_524 GHIDRA_FVAR(int, 0x524)
#define local_520 GHIDRA_FVAR(int, 0x520)
#define local_51c GHIDRA_FVAR(int, 0x51c)
#define local_510 GHIDRA_FVAR(byte *, 0x510)
#define local_508 GHIDRA_FVAR(WCHAR *, 0x508)
#define local_504 GHIDRA_FVAR(WCHAR *, 0x504)
#define local_500 GHIDRA_FVAR(WCHAR *, 0x500)
#define local_4f8 GHIDRA_FVAR(WCHAR *, 0x4f8)
#define local_4f4 GHIDRA_FARR(WCHAR, [96], 0x4f4)
#define local_434 GHIDRA_FVAR(WCHAR, 0x434)
#define local_432 GHIDRA_FARR(undefined1, [516], 0x432)
#define local_22e GHIDRA_FVAR(undefined2, 0x22e)
#define local_22c GHIDRA_FARR(undefined4, [139], 0x22c)
  
  local_530 = 0;
  if (*(int *)((int)this + 0x1c) < 0x40) {
    local_528 = this;
    StrncpyUTF8ToUTF16(&local_434,0x104,(LPCWSTR)*param_1,0xffffffff);
    local_22e = 0;
    uVar8 = FUN_00931fa0(&local_434);
    uVar15 = uVar8 & 0xff;
    if ((char)uVar8 == '\0') {
      pWVar9 = &local_434;
      do {
        WVar2 = *pWVar9;
        pWVar9 = pWVar9 + 1;
      } while (WVar2 != L'\0');
      pbVar12 = *(byte **)((int)this + 0x10);
      local_52c = (byte *)((int)this + 0x10);
      do {
        if (pbVar12 == local_52c) {
          this = local_528;
          if ((char)uVar15 == '\0') goto LAB_0091ad16;
          break;
        }
        for (pWVar11 = &local_434;
            pWVar11 != (WCHAR *)(local_432 + ((int)pWVar9 - (int)local_432 >> 1) * 2 + -2);
            pWVar11 = EA_IO_Path_FindComponentFwd(pWVar11,(short *)DAT_01667b34)) {
          piVar4 = *(int **)(pbVar12 + 8);
          local_508 = local_4f4;
          local_500 = &local_434;
          local_4f4[0] = L'\0';
          sVar3 = (short)*piVar4;
          piVar10 = piVar4;
          while (sVar3 != 0) {
            piVar10 = (int *)((int)piVar10 + 2);
            sVar3 = *(short *)piVar10;
          }
          local_504 = local_508;
          local_4f8 = local_508;
          FUN_00672750(&local_508,piVar4,
                       (int *)((int)piVar4 + ((int)piVar10 - (int)piVar4 >> 1) * 2));
          FUN_00921150((int *)&local_508,(ushort *)pWVar11,DAT_01667b34);
          EA_IO_Path_Canonicalize(&local_508);
          uVar8 = FUN_00931fa0(local_508);
          if ((char)uVar8 != '\0') {
            uVar15 = 1;
            wcsncpy(&local_434,local_508,0x104);
            local_22e = 0;
            if (((2 < (int)((int)local_500 - (int)local_508 & 0xfffffffeU)) &&
                (local_508 != (WCHAR *)0x0)) && (local_508 != local_4f8)) {
              FUN_00f47380((int)local_508);
            }
            break;
          }
          if (((2 < (int)((int)local_500 - (int)local_508 & 0xfffffffeU)) &&
              (local_508 != (wchar_t *)0x0)) && (local_508 != local_4f8)) {
            FUN_00f47380((int)local_508);
          }
        }
        pbVar12 = *(byte **)pbVar12;
      } while ((char)uVar15 == '\0');
    }
    sym_0FileStream(local_22c,&local_434);
    bVar7 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
    if (bVar7) {
      _Size = FUN_00931b70((int)local_22c);
      uVar8 = _Size + 1;
      if (uVar8 < 2) {
        pbVar12 = &_Src_01667bac;
        local_510 = &DAT_01667bad;
      }
      else {
        pbVar12 = (byte *)DoAllocateBuckets_e68c90(uVar8,"EASTL",0);
        local_510 = pbVar12 + uVar8;
      }
      memset(pbVar12,0,_Size);
      pbVar1 = pbVar12 + _Size;
      *pbVar1 = 0;
      Read_03fa70(local_22c,pbVar12,_Size);
      FUN_00931a70((int)local_22c);
      local_524 = *param_2;
      uVar8 = *(uint *)((int)local_528 + 0x20) >> 1;
      iVar16 = local_524 - uVar8;
      local_520 = uVar8 + local_524;
      local_51c = iVar16;
      pbVar5 = pbVar12;
      for (local_534 = 1; (local_52c = pbVar5, pbVar5 < pbVar1 && (local_534 <= local_520));
          local_534 = local_534 + 1) {
        puVar13 = (undefined1 *)EA_Text_GetTextLine(pbVar5,pbVar1,(uint *)&local_52c);
        if (iVar16 <= local_534) {
          this_00 = param_1 + 0x8a;
          *puVar13 = 0;
          if (local_534 == local_524) {
            puVar17 = &DAT_0143cb91;
            puVar13 = &DAT_0143cb8c;
          }
          else {
            puVar17 = &DAT_0143cb89;
            puVar13 = &DAT_0143cb84;
          }
          sym_1_append_0ca1c0(this_00,puVar13,puVar17);
          pbVar6 = pbVar5;
          do {
            pbVar14 = pbVar6;
            pbVar6 = pbVar14 + 1;
          } while (*pbVar14 != 0);
          sym_1_append_0ca1c0(this_00,pbVar5,pbVar14);
          sym_1_append_0ca1c0(this_00,(undefined1 *)&_SubStr_013fb750,
                       (undefined1 *)((int)&_SubStr_013fb750 + 2));
          local_530 = 4;
          iVar16 = local_51c;
        }
        pbVar5 = local_52c;
      }
      if ((1 < (int)local_510 - (int)pbVar12) && (pbVar12 != (byte *)0x0)) {
        FUN_00f47380((int)pbVar12);
      }
    }
    EA_IO_FileStream_FileStream(local_22c);
    if (local_530 == 0) {
      *(int *)((int)local_528 + 0x1c) = *(int *)((int)local_528 + 0x1c) + 1;
      return 0;
    }
  }
  else {
LAB_0091ad16: ;
    local_530 = 0;
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  }
  return local_530;
}
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_520
#undef local_51c
#undef local_510
#undef local_508
#undef local_504
#undef local_500
#undef local_4f8
#undef local_4f4
#undef local_434
#undef local_432
#undef local_22e
#undef local_22c

// FUN_0091ae20 @ 0x0091ae20 (SporeApp(V2).c:815421) [ci_lift]
uint FUN_0091ae20_ghidra(void *this, uint param_1, undefined4 param_2, int *param_3, int *param_4)
{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 2) != 0) {
    param_1 = param_1 | 1;
  }
  if (((*(int **)((int)this + 4) == (int *)((int)this + 4)) && (*(char *)this != '\0')) &&
     (*(char *)((int)this + 1) == '\0')) {
    FUN_0091a8a0(this);
  }
  uVar1 = FUN_0091a490(this,param_1,param_2,param_3,param_4);
  if ((param_1 & 8) != 0) {
    FUN_0091a730(param_3 + 0xcf,"0x%08x");
    uVar1 = uVar1 | 8;
  }
  if (((param_1 & 4) != 0) && (*param_3 != param_3[1])) {
    uVar2 = FUN_0091a970(this,param_3,param_4);
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}

// FUN_0091b000 @ 0x0091b000 (SporeApp(V2).c:815535)
void FUN_0091b000(void *this, int param_1, undefined4 param_2, char *param_3, int param_4, int param_5)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  iVar2 = FUN_0091af40(this,&param_2);
  uVar3 = *(uint *)(iVar2 + 0x40);
  uVar3 = (((int)(uVar3 << 0x1c) >> 0x1c | 1 << ((byte)param_1 & 0x1f)) ^ uVar3) & 0xf ^ uVar3;
  *(uint *)(iVar2 + 0x40) = uVar3;
  if (param_1 == 1) {
    *(uint *)(iVar2 + 0x40) = (param_5 << 4 ^ uVar3) & 0xfff0 ^ uVar3;
  }
  else if (param_1 == 0) {
    *(undefined2 *)(iVar2 + 0x42) = (undefined2)param_5;
  }
  iVar5 = param_4;
  if (param_4 < 0) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = (int)pcVar4 - (int)(param_3 + 1);
  }
  FUN_00454cb0((void *)(param_1 * 0x10 + iVar2),param_3,param_3 + iVar5);
  return;
}

// FUN_0091b090 @ 0x0091b090 (SporeApp(V2).c:815570) [ci_lift, unknown_ret]
undefined4 FUN_0091b090_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0091a430(param_1 + 0x20);
  FUN_0091a750((undefined4 *)(param_1 + 0x30));
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  while (puVar2 != (undefined4 *)(param_1 + 0x24)) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  FUN_0091aeb0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0091b0f0 @ 0x0091b0f0 (SporeApp(V2).c:815594) [code_label, frame, regvars]
uint FUN_0091b0f0(void *this, uint param_1, uint param_2, int *param_3, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x460);
  char param_5 = (char)param_5_;
  extern uint LAB_00919a60();
  BADSPACEBASE *register0x00000010 = 0;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
#define local_460 GHIDRA_FARR(int, [280], 0x460)
  
  piVar3 = (int *)FUN_0091af40(this,&param_2);
  if ((param_5 != '\0') && (((piVar3[0x10] << 0x1c) >> 0x1c & param_1) != param_1)) {
    _vector_constructor_iterator_(local_460 + 4,0x114,4,(_func_void_ptr_void_ptr *)&LAB_00919a60);
    local_460[1] = 0;
    local_460[2] = 0;
    local_460[3] = 0;
    local_460[0] = 0;
    FUN_0091ae20((void *)((int)this + 0x20),param_1,param_2,local_460 + 4,local_460);
    uVar5 = 0;
    uVar4 = 1;
    piVar7 = local_460 + 4;
    do {
      if ((param_1 & uVar4) != 0) {
        pcVar1 = (char *)*piVar7;
        if (pcVar1 != (char *)piVar7[1]) {
          FUN_0091b000(this,uVar5,param_2,pcVar1,piVar7[1] - (int)pcVar1,local_460[uVar5]);
        }
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 0x45;
      uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    } while (uVar5 < 4);
    iVar8 = 3;
    puVar6 = (undefined1 *)register0x00000010;
    do {
      iVar2 = *(int *)(puVar6 + -0x114);
      if (((1 < *(int *)(puVar6 + -0x10c) - iVar2) && (iVar2 != 0)) &&
         (iVar2 != *(int *)(puVar6 + -0x104))) {
        FUN_00f47380(iVar2);
      }
      iVar8 = iVar8 + -1;
      puVar6 = puVar6 + -0x114;
    } while (-1 < iVar8);
  }
  uVar4 = 0;
  uVar5 = (piVar3[0x10] << 0x1c) >> 0x1c & param_1;
  if (((uVar5 & 1) == 0) || (*piVar3 == piVar3[1])) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_3 = *piVar3;
    uVar4 = 1;
    *param_4 = (int)*(short *)((int)piVar3 + 0x42);
  }
  if (((uVar5 & 2) == 0) || (piVar3[4] == piVar3[5])) {
    param_3[1] = 0;
    param_4[1] = 0;
  }
  else {
    param_3[1] = piVar3[4];
    param_4[1] = (piVar3[0x10] << 0x10) >> 0x14;
    uVar4 = uVar4 | 2;
  }
  if (((uVar5 & 4) == 0) || (piVar3[8] == piVar3[9])) {
    param_3[2] = 0;
  }
  else {
    param_3[2] = piVar3[8];
    uVar4 = uVar4 | 4;
  }
  param_4[2] = 0;
  if (((uVar5 & 8) != 0) && (piVar3[0xc] != piVar3[0xd])) {
    param_3[3] = piVar3[0xc];
    param_4[3] = 0;
    return uVar4 | 8;
  }
  param_3[3] = 0;
  param_4[3] = 0;
  return uVar4;
}
#undef local_460
