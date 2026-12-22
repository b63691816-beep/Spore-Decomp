/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00695e80 @ 0x00695e80 (SporeApp(V2).c:368897) [code_label, regvars]
void FUN_00695e80(undefined4 *param_1)
{
  extern uint LAB_0120d06e();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403d34;
  local_4 = 2;
  FUN_00695dc0(param_1 + 0x18);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00695dc0(param_1 + 0x14);
  iVar1 = param_1[6];
  if (((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[10])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_00695f00 @ 0x00695f00 (SporeApp(V2).c:368924) [vcall_this]
void FUN_00695f00(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x60);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    if (((*(int *)(*piVar1 + 8) != 0) &&
        (piVar3 = (int *)(**(code **)(*(int *)(*(int *)(*piVar1 + 8) + 4) + 0xc))((void *)(*(int *)(*piVar1 + 8) + 4), 0x226a25b),
        piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3)), iVar4 != 0)) {
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    piVar3 = (int *)*piVar1;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    if (piVar3[2] != 0) {
      (**(code **)(*(int *)(piVar3[2] + 4) + 4))((void *)(piVar3[2] + 4));
    }
    (**(code **)(**(int **)(param_1 + 0x68) + 0xc))((void *)(*(int *)(param_1 + 0x68)), piVar3,0xc);
    piVar3 = (int *)*piVar1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x50);
  FUN_00695dc0(puVar2);
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x54) = puVar2;
  return;
}

// FUN_00695fa0 @ 0x00695fa0 (SporeApp(V2).c:368959) [vcall_this]
void FUN_00695fa0(int param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
  }
  else {
    if (uVar3 < *(uint *)(param_1 + 0x10)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x10));
    }
    uVar3 = *(uint *)(param_1 + 0x1c);
    if (uVar3 < *(uint *)(param_1 + 0x18)) {
      do {
        iVar1 = *(int *)(uVar3 + 4);
        if ((2 < (int)(*(int *)(uVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar3 = uVar3 + 0x30;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), *(int *)(param_1 + 0x1c),0xc0);
    }
  }
  puVar2 = (uint *)(*(int *)(param_1 + 0x14) + 4);
  if (puVar2 < *(uint **)(param_1 + 0x24)) {
    do {
      uVar4 = *puVar2;
      uVar3 = uVar4 + 0xc0;
      for (; uVar4 < uVar3; uVar4 = uVar4 + 0x30) {
        iVar1 = *(int *)(uVar4 + 4);
        if ((2 < (int)(*(int *)(uVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      if (*puVar2 != 0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), *puVar2,0xc0);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(uint **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_006960d0 @ 0x006960d0 (SporeApp(V2).c:369029)
undefined4 * FUN_006960d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00695e80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006960f0 @ 0x006960f0 (SporeApp(V2).c:369041) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_006960f0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d090();
  undefined4 *puVar1;
  int *****pppppiVar2;
  undefined *******pppppppuVar3;
  int iVar4;
  int ******ppppppiVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *******pppppppuVar8;
#define local_24 GHIDRA_FVAR(undefined ******, 0x24)
#define local_20 GHIDRA_FVAR(int *****, 0x20)
#define local_1c GHIDRA_FVAR(int *****, 0x1c)
#define local_18 GHIDRA_FVAR(int *****, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d090;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = FUN_0067dcd0();
  if (iVar4 != 0) {
    local_14 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_1c = (int *****)&local_1c;
    local_10 = 0;
    puVar1 = (undefined4 *)*param_2;
    local_4 = 0;
    local_18 = local_1c;
    for (; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
      pppppiVar2 = (int *****)puVar1[2];
      ppppppiVar5 = (int ******)(**(code **)(*local_14 + 8))((void *)(local_14), 0xc,0,local_10);
      if (ppppppiVar5 + 2 != (int ******)0x0) {
        ppppppiVar5[2] = pppppiVar2;
      }
      *ppppppiVar5 = (int *****)&local_1c;
      ppppppiVar5[1] = local_18;
      *local_18 = (int ****)ppppppiVar5;
      local_18 = (int *****)ppppppiVar5;
    }
    piVar6 = (int *)FUN_0067dcd0();
    local_20 = (int *****)&local_1c;
    local_24 = (undefined ******)&PTR_LAB_01403d2c;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    uVar7 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), param_1,&local_24);
    local_c = (void *)0xffffffff;
    pppppppuVar8 = (undefined *******)local_24;
    if ((undefined *******)local_24 != &local_24) {
      do {
        pppppppuVar3 = (undefined *******)*pppppppuVar8;
        (*(code *)(*local_1c)[3])((void *)(local_1c), pppppppuVar8,0xc);
        pppppppuVar8 = pppppppuVar3;
      } while (pppppppuVar3 != &local_24);
    }
    ExceptionList = local_14;
    return uVar7;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00696230 @ 0x00696230 (SporeApp(V2).c:369108) [code_label, regvars]
undefined4 * FUN_00696230(void *this, undefined4 *param_1)
{
  extern uint LAB_0120d0a8();
  undefined2 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *puVar1 = 0;
  local_4 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_006962a0 @ 0x006962a0 (SporeApp(V2).c:369133) [code_label, regvars]
undefined4 * FUN_006962a0(void *this, int *param_1)
{
  extern uint LAB_0120d0a8();
  undefined2 *puVar1;
  short sVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0a8;
  local_c = ExceptionList;
  puVar1 = (undefined2 *)((int)this + 0x14);
  ExceptionList = &local_c;
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  local_4 = 0;
  sVar2 = (short)*param_1;
  piVar3 = param_1;
  while (sVar2 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar2 = *(short *)piVar3;
  }
  FUN_0068cc10(this,param_1,(int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  ExceptionList = local_c;
  return this;
}

// FUN_00696320 @ 0x00696320 (SporeApp(V2).c:369166)
undefined4 * FUN_00696320(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    if (*(undefined2 **)this != *(undefined2 **)((int)this + 4)) {
      **(undefined2 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  }
  return this;
}

// FUN_00696350 @ 0x00696350 (SporeApp(V2).c:369181) [code_label, regvars]
undefined4 * FUN_00696350(void *this, undefined4 *param_1)
{
  extern uint LAB_0120d0d3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d0d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_013eb918;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_01403d6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01403d5c;
  FUN_00696230((void *)((int)this + 0xc),param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_006963d0 @ 0x006963d0 (SporeApp(V2).c:369206)
undefined4 * FUN_006963d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (((2 < (int)(*(int *)((int)this + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)((int)this + 0x1c))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f65b4;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00696420 @ 0x00696420 (SporeApp(V2).c:369226) [code_label, regvars]
undefined4 * FUN_00696420(undefined4 *param_1)
{
  extern uint LAB_0120d06e();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d06e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_01403d34;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 2;
  param_1[5] = 2;
  FUN_006962a0(param_1 + 6,(int *)L"**-**");
  GHIDRA_PART(uchar, local_4, 0) = 1;
  param_1[0x13] = 0;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar1 = param_1 + 0x14;
  param_1[0x16] = uVar2;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar1 = param_1 + 0x18;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = 0;
  *puVar1 = puVar1;
  param_1[0x19] = puVar1;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006964c0 @ 0x006964c0 (SporeApp(V2).c:369269) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006964c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x158);
  extern uint LAB_0120d134();
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_154 GHIDRA_FVAR(int *, 0x154)
#define local_150 GHIDRA_FVAR(undefined *, 0x150)
#define local_14c GHIDRA_FVAR(undefined2 *, 0x14c)
#define local_144 GHIDRA_FARR(int, [2], 0x144)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define local_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define awStack_10c GHIDRA_FARR(wchar_t, [128], 0x10c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d134;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 9) = 1;
  }
  *(undefined1 *)((int)this + 10) = 0;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 10) = 1;
  }
  uVar3 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    *(undefined1 *)((int)this + 10) = 0;
  }
  local_110 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"App/cStringManager",0);
  local_4 = 0;
  if (local_110 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_006b6d10(local_110);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar4;
  FUN_0067e070(puVar4);
  FUN_00883730();
  FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
               ,
               L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^£^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"fr^French^Fran๺is^Lundi,Mardi,Mercredi,Jeudi,Vendredi,Samedi,Dimanche^Lun,Mar,Mer,Jeu,Ven,Sam,Dim^Janvier,Fvrier,Mars,Avril,Mai,Juin,Juillet,Aot,Septembre,Octobre,Novembre,Dcembre^Jan,Fv,Mar,Avr,Mai,Juin,Juil,Aot,Sept,Oct,Nov,Dc^0^%f %l^"
               ,
               L"fr^France^France^R^M^^%#02H:%<#02M:%<#02S^%#02d/%>#02m/%>#04y^%#d %>m+ %>#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FRA^250^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"de-de^German^Deutsch^Montag,Dienstag,Mittwoch,Donnerstag,Freitag,Samstag,Sonntag^Mo,Di,Mi,Do,Fr,Sa,So^Januar,Februar,März,April,Mag,Juni,Juli,August,September,Oktober,November,Dezember^Jan,Feb,Mrz,Apr,Mai,Jun,Jul,Aug,Sep,Okt,Nov,Dez^0^%f %l"
               ,
               L"de^Germany^Deutschland^R^M^^%02H:%02M:%<02S^%#02d.%#02m.%02y^%>#d. %+m %<y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^DEU^276^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"es-es^Spanish^Español^Lunes,Martes,Miércoles,Jueves,Viernes,Sábado,Domingo^L,M,M,J,V,S,D^Enero,Febrero,Marcha,Abril,Mayo,Junio,Julio,Agosto,Septiembre,Octubre,Noviembre,Diciembre^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l^"
               ,
               L"es^Spain^Espa༚^R^M^^%H:%<02M:%<02S^%#02d/%>#02m/%>#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^ESP^724^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"it^Italian^Italiano^Lunedì,Martedì,Mercoledì,Giovedì,Venerdì,Sabato,Domenica^Lun,Mar,Mer,Gio,Ven,Sab,Dom^Gennaio,Febbraio,Marzo,Aprile,Maggio, Giugno, Luglio, Agosto, Settembre, Ottobre, Novembre, Dicembre^Gen,Feb,Mar,Apr,Mag,Giu,Lug,Ago,Set,Ott,Nov,Dic^0^%f %l^"
               ,
               L"it^Italy^Italia^R^M^^%H.%<02M.%<02S^%#02d/%>#02m/%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^ITA^380^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"pt-pt^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"pt^Portugal^Portugal^R^M^^%H:%<02M:%<02S^%#02d-%<#02m-%<#04y^%dꃞ\xa0%>m+ꃞ\xa0%>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^PRT^620^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"el^Greek^Greek^Δευτέρα,Τρίτη,Τετάρτη,Πέμπτη,Παρασκευή,Σάββατο,Κυριακή^Δευ,Τρι,Τετ,Πεμ,Παρ,Σαβ,Κυρ^Ιανουάριος,Φεβρουάριος,Μάρτιος,Απρίλιος,Μάιος,Ιούνιος,Ιούλιος,Αύγουστος,Σεπτέμβριος,Οκτώβριος,Νοέμβριος,Δεκέμβριος^Ιαν,Φεβ,Μαρ,Απρ,Μαϊ,Ιουν,Ιουλ,Αυγ,Σεπ,Οκτ,Νοε,Δεκ^Ͱ^%f %l^"
               ,
               L"gr^Greece^Ελλάδα^R^M^πμ,μμ^%h:%>02M:%>02S %>A^%#d/%>#m/%>#04y^%#d %>m+ %>#04y^€^.^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^GRC^300^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"pt-br^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"br^Brazil^Brasil^R^M^^%02H:%<02M:%<02S^%#02d/%<#02m/%<#02y^%#02d/%<#02m/%<#04y^R$^.^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^BRA^076^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"nl^Dutch^Nederlands^Maandag,Dinsdag,Woensdag,Donderdag,Vrijdag,Zaterdag,Zondag^Ma,Di,Wo,Do,Vr,Za,Zo^Januari,Februari,Maart,April,Mei,Juni,Juli,Augustus,September,Oktober,November,December^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"nl^Netherlands^Nederland^R^M^^%H:%<02M:%<02S^%#d-%>#m-%>#02y^%#d %>m+ %>#04y^€^.^,^%$\xa0%W%?p%?02F^%$\xa0%W%?p%?02F-^NLD^528^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"da^Danish^Dansk^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^Man,Tir,Ons,Tor,Fre,Lør,Søn^januar,februar,marts,april,maj,juni,juli,august,september,oktober,november,december^jan,feb,mar,apr,maj,jun,jul,aug,sept,okt,nov,dec^0^%f %l^"
               ,
               L"dk^Denmark^Danmark^R^M^^%#02H:%<#02M:%<#02S^%#02d-%>#02m-%>#02y^########^kr^\xa0^,^%$\xa0%W%?p%?02F^-%$\xa0%W%?p%?02F^DNK^208^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"fi^Finnish^Suomi^Maanantai,Tiistai,Keskiviikko,Torstai,Perjantai,Lauantai,Sunnuntai^Ma,Ti,Ke,To,Pe,La,Su^tamikuu,helmikuu,maaliskuu,huhtikuu,toukokuu,keskuu,heinkuu,elokuu,syyskuu,lokakuu,marraskuu,joulukuu^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l"
               ,
               L"fi^Finland^Suomi^R^M^^%#H:%>#02M:%>#02S^%#d.%>#m.%>#04y^%#d.%>m+ta\xa0%#04y^€^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^FIN^246^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"no^Norwegian^Norwegian^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,Lørdag,Søndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0"
               ,
               L"no^Norway^Noreg^R^M^^%02H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%#d. %>m+ %>#04y^kr^\xa0^,^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^NOR^578^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"sv^Swedish^Svensk^måndag,tisdag,onsdag,torsdag,fredag,lördag,söndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^"
               ,
               L"se^Sweden^Sverige^R^M^^%02H:%<02M:%<02S^%04y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>04y^kr^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^SWE^752^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"pl^Polish^Polish^Poniedziałek,Wtorek,Środa,Czwartek,Piątek,Sobota,Niedziela^Pn,Wt,Śr,Cz,Pt,So,N^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"pl^Poland^Polska^R^M^^%02H:%<02M:%<02S^%02y-%<#02m-%<#02d^%d\xa0%>m+\xa0%>#04y^ł^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^POL^616^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"cs^Czech^čech^pondělí,úterý,středa,čtvrtek,pátek,sobota,neděle^Po,Út,St,Čt,Pá,So,Ne^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^"
               ,
               L"cz^Czech Republic^჎ská republika^R^M^^%#H:%<#02M:%<#02S^%#d.%>#m.%>#02y^%#d.\xa0%>+m%>\xa0#04y^¤^\xa0^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^CZE^203^%N%?p%?02F^%N%?p%?02F\xa0%%"
              );
  FUN_00881220(L"ru^Russian^Russian^Понедельник,Вторник^Среда,Четверг,Пятница^Суббота,Воскресенье^Ïí,Äò,Ñð,×ò,Ïò,Ñá,Äñ^0^%f %l"
               ,
               L"ru^Russia^Россия^R^M^^%H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%d\xa0%>m+\xa0%>04y^р.^\xa0^,^%W%?p%?02F%$^-%W%?p%?02F%$^RUS^643^%N%?p%?02F ^%N%?p%?02F%%"
              );
  FUN_00881220(L"hu^Hungarian^Magyarország^hétfő,kedd,szerda,csütörtök,péntek,szombat,vasárnap^H,K,Sze,Cs,P,Szo,V^január,február,március,április,május,június,július,augusztus,szeptember,okt\xf3ber,november,december^jan.,febr.,márc.,ápr.,máj.,jún.,júl.,aug.,szept.,okt.,nov.,dec.^0^%f %l^"
               ,
               L"hu^Hungary^Magyarorszag^L^M^^%#H:%>#02M:%>#02S^%#y.%<#02m.%<#02d.^%#y. %<m+ %<#d.^Ft^^,^%W%?p%?02F\xa0%$^-%W%?p%?02F\xa0%$^HUN^348^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"ja^Japanese^Japanese^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^月曜日,火曜日,水曜日,木曜日,金曜日,土曜日,日曜日^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"jp^Japan^日本^L^M^^%H:%<02M:%<02S^%#04y/%<#02m/%<#02d^%#04y年%<#m月%<#d日^¥^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^JPN^392^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"th^Thai^Thai^จันทร์,อังคาร,พุธ,พฤหัสบดี,ศุกร์,เสาร์,อาทิตย์^อา,จ,อ,พ,พฤ,ศ,ส^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^๐^%f %l^"
               ,
               L"th^Thailand^ไทย^L^M^^%H:%<02M:%<02S^%#d/%>#m/%>04y^%d\xa0%>m+\xa0%>04y^฿^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^THA^764^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"ko^Korean^Korean^월요일,화요일,수요일,목요일,금요일,토요일,일요일^월요일,화요일,수요일,목요일,금요일,토요일,일요일^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I"
               ,
               L"kr^South Korea^조선 민주주의 인민 공화국^R^M^오전,오후^%A <%h:%<02M:%<02S^%#04y-%<#02m-%<#02d^%#04y년 %<#m월 %<#d일^₩^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^KOR^410^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"zh-tw^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l%f^I"
               ,
               L"tw^China Taiwan^台灣^R^M^上午,下午^%A\xa0%<02h:%<02M:%<02S^%04y/%<#m/%<#d^%04y年%m月%d日^NT$^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^TWN^158^%N%?p%?02F^%N%?p%?02F%%"
              );
  FUN_00881220(L"zh-cn^Chinese^Chinese星期一,星期二,星期三,星期四,星期五,星期六,星期天^星期一,星期二,星期三,星期四,星期五,星期六,星期天^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%lx00b7%f^I"
               ,
               L"cn^China^中国^R^M^上午,下午^%#H:%<#02M:%<#02S^%04y-%<#m-%<#d^%04y年%<#m月%<#d日^¥^,^.^%$\xa0%W%?p%?02F^%$\xa0-%W%?p%?02F^CHN^156^%N%?p%?02F^%N%?p%?02F%%"
              );
  local_154 = (int *)&_Src_01667bac;
  local_150 = &_Src_01667bac;
  local_14c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  uVar3 = FUN_0092b300(param_1,(ushort *)L"locale",'\0',&local_154,(undefined *)0x0);
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_0092b300(param_1,(ushort *)&DAT_01403dec,'\0',&local_154,(undefined *)0x0);
    if (uVar3 != 0xffffffff) {
      uVar1 = (**(code **)(*(int *)this + 0x18))((void *)(this), &local_154);
      *(undefined1 *)((int)this + 8) = uVar1;
      goto LAB_006967cf;
    }
    uVar3 = FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\Locale",&local_154)
    ;
    if ((char)uVar3 == '\0') goto LAB_006967cf;
    puVar4 = FUN_006962a0(local_144,local_154);
    GHIDRA_PART(uchar, local_4, 0) = 3;
  }
  else {
    puVar4 = FUN_006962a0(local_144,local_154);
    GHIDRA_PART(uchar, local_4, 0) = 2;
  }
  uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), puVar4);
  *(undefined1 *)((int)this + 8) = uVar1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
     (local_144[0] != iStack_134)) {
    FUN_00f47380(local_144[0]);
  }
LAB_006967cf: ;
  if (*(char *)((int)this + 8) == '\0') {
    cVar2 = FUN_00882b30((undefined2 **)&PTR_DAT_0152d97c,0,0);
    if (cVar2 != '\0') {
      iVar5 = FUN_00880910(2,0,awStack_10c,0x80,(int *)&PTR_DAT_0152d97c);
      if (iVar5 != -1) {
        puVar4 = FUN_006962a0(local_144,(int *)awStack_10c);
        GHIDRA_PART(uchar, local_4, 0) = 4;
        uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), puVar4);
        *(undefined1 *)((int)this + 8) = uVar1;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
           (local_144[0] != iStack_134)) {
          FUN_00f47380(local_144[0]);
        }
      }
    }
    if (*(char *)((int)this + 8) == '\0') {
      FUN_006962a0(local_144,(int *)L"en-gb");
      GHIDRA_PART(uchar, local_4, 0) = 5;
      uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), local_144);
      *(undefined1 *)((int)this + 8) = uVar1;
      if (((2 < (int)(iStack_13c - local_144[0] & 0xfffffffeU)) && (local_144[0] != 0)) &&
         (local_144[0] != iStack_134)) {
        FUN_00f47380(local_144[0]);
      }
    }
  }
  uVar1 = *(undefined1 *)((int)this + 8);
  if ((2 < (int)((int)local_14c - (int)local_154 & 0xfffffffeU)) && (local_154 != (int *)0x0)) {
    FUN_00f47380((int)local_154);
  }
  ExceptionList = pvStack_c;
  return uVar1;
}
#undef local_154
#undef local_150
#undef local_14c
#undef local_144
#undef iStack_13c
#undef iStack_134
#undef local_110
#undef awStack_10c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006968f0 @ 0x006968f0 (SporeApp(V2).c:369478) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006968f0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120d148();
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d148;
  pvStack_c = ExceptionList;
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  ExceptionList = &pvStack_c;
  do {
    iVar2 = FUN_00695c70((short *)*param_1,(int)(&PTR_u_English_0152d6c8)[iVar4 * 2]);
    if (iVar5 < iVar2) {
      iVar3 = iVar4;
      iVar5 = iVar2;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18);
  FUN_006962a0(local_40,(int *)(&PTR__Source_013f5a88_0152d6cc)[iVar3 * 2]);
  local_4 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this), local_40);
  if (((2 < (int)(iStack_3c - (int)this & 0xfffffffeU)) && (this != (void *)0x0)) &&
     (this != pvStack_34)) {
    FUN_00f47380((int)this);
  }
  ExceptionList = pvStack_10;
  return uVar1;
}
#undef local_40
#undef iStack_3c
#undef pvStack_34
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00696a60 @ 0x00696a60 (SporeApp(V2).c:369522) [code_label, frame, regvars, reloc_const_scaled]
uint FUN_00696a60(int *param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_0120d181();
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  wchar_t *pwVar5;
  short *psVar6;
#define local_160 GHIDRA_FVAR(LPCWSTR, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined2 *, 0x158)
#define local_150 GHIDRA_FVAR(undefined2 *, 0x150)
#define local_14c GHIDRA_FVAR(undefined2 *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined2 *, 0x148)
#define local_140 GHIDRA_FARR(int, [2], 0x140)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_10c GHIDRA_FARR(wchar_t, [128], 0x10c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  short *psVar7;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d181;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006962a0(local_140,(int *)&_Source_013f5a88);
  local_4 = 0;
  uVar2 = FUN_0087fd10(param_1,local_140,'\x01');
  local_4 = 0xffffffff;
  if (((2 < (int)(local_138 - local_140[0] & 0xfffffffeU)) && (local_140[0] != 0)) &&
     (local_140[0] != local_130)) {
    local_140[0] = FUN_00f47380(local_140[0]);
  }
  if ((char)uVar2 == '\0') {
    local_160 = (LPCWSTR)&_Src_01667bac;
    local_15c = &_Src_01667bac;
    local_158 = &DAT_01667bae;
    local_4 = 1;
    uVar3 = FUN_00688830(0x6cbed3a,(undefined **)&local_160);
    if (((char)uVar3 != '\0') ||
       (uVar3 = FUN_00688830(0x45962cc,(undefined **)&local_160), (char)uVar3 != '\0')) {
      local_150 = (undefined2 *)&_Src_01667bac;
      local_14c = (undefined2 *)&_Src_01667bac;
      local_148 = &DAT_01667bae;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      iVar4 = FUN_00880910(2,0,local_10c,0x80,param_1);
      if (0 < iVar4) {
        pwVar5 = local_10c;
        while (local_10c[0] != L'\0') {
          pwVar5 = pwVar5 + 1;
          local_10c[0] = *pwVar5;
        }
        FUN_00423650(&local_150,local_10c,local_10c + ((int)pwVar5 - (int)local_10c >> 1));
        puVar1 = local_150;
        FUN_00429580(&local_160,local_150,local_14c);
        psVar6 = (short *)&lpSubBlock_013fa488;
        do {
          psVar7 = psVar6;
          psVar6 = psVar7 + 1;
        } while (*psVar6 != 0);
        FUN_00429580(&local_160,(undefined2 *)&lpSubBlock_013fa488,
                     (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar7 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
        uVar2 = FUN_009322b0(local_160);
        if ((2 < (int)((int)local_148 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined2 *)0x0)
           ) {
          FUN_00f47380((int)puVar1);
        }
        if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) &&
           (local_160 != (LPCWSTR)0x0)) {
          local_160 = (LPCWSTR)FUN_00f47380((int)local_160);
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)local_160 >> 8),(char)uVar2);
      }
    }
    if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) && (local_160 != (LPCWSTR)0x0)) {
      local_160 = (LPCWSTR)FUN_00f47380((int)local_160);
    }
    uVar2 = (uint)local_160 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)local_140[0] >> 8),1);
  }
  ExceptionList = local_c;
  return uVar2;
}
#undef local_160
#undef local_15c
#undef local_158
#undef local_150
#undef local_14c
#undef local_148
#undef local_140
#undef local_138
#undef local_130
#undef local_10c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00696c80 @ 0x00696c80 (SporeApp(V2).c:369614) [ci_lift, code_label, frame, regvars, reloc_const_scaled, vcall_this, vcall_this_arr]
uint FUN_00696c80_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x3e0);
  char param_2 = (char)param_2_;
  extern uint LAB_0120d27e();
  short sVar1;
  int ****ppppiVar2;
  int *****pppppiVar3;
  undefined2 *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  wchar_t *pwVar10;
  short *psVar11;
  short *psVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  int unaff_ESI;
  int *****pppppiVar16;
  undefined2 *puVar17;
#define local_3da GHIDRA_FVAR(undefined1, 0x3da)
#define local_3d8 GHIDRA_FVAR(int, 0x3d8)
#define piStack_3cc GHIDRA_FVAR(int *, 0x3cc)
#define ppppiStack_3c8 GHIDRA_FVAR(int ****, 0x3c8)
#define piStack_3c4 GHIDRA_FVAR(int *, 0x3c4)
#define piStack_3bc GHIDRA_FVAR(int *, 0x3bc)
#define piStack_3b8 GHIDRA_FVAR(int *, 0x3b8)
#define uStack_3b0 GHIDRA_FVAR(undefined4, 0x3b0)
#define local_3ac GHIDRA_FVAR(int ****, 0x3ac)
#define local_3a8 GHIDRA_FVAR(int ****, 0x3a8)
#define local_3a4 GHIDRA_FVAR(int *, 0x3a4)
#define local_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define iStack_39c GHIDRA_FVAR(int, 0x39c)
#define local_398 GHIDRA_FVAR(short *, 0x398)
#define local_394 GHIDRA_FVAR(undefined *, 0x394)
#define local_390 GHIDRA_FVAR(undefined2 *, 0x390)
#define local_388 GHIDRA_FVAR(int *, 0x388)
#define uStack_384 GHIDRA_FVAR(undefined4, 0x384)
#define piStack_380 GHIDRA_FVAR(int *, 0x380)
#define uStack_37c GHIDRA_FVAR(undefined4, 0x37c)
#define piStack_378 GHIDRA_FVAR(int *, 0x378)
#define piStack_374 GHIDRA_FVAR(int *, 0x374)
#define piStack_370 GHIDRA_FVAR(int *, 0x370)
#define uStack_36c GHIDRA_FVAR(undefined4, 0x36c)
#define uStack_368 GHIDRA_FVAR(undefined4, 0x368)
#define uStack_364 GHIDRA_FVAR(undefined4, 0x364)
#define uStack_360 GHIDRA_FVAR(undefined4, 0x360)
#define uStack_35c GHIDRA_FVAR(undefined4, 0x35c)
#define local_354 GHIDRA_FVAR(undefined2 *, 0x354)
#define local_350 GHIDRA_FVAR(undefined2 *, 0x350)
#define local_34c GHIDRA_FVAR(undefined2 *, 0x34c)
#define uStack_344 GHIDRA_FVAR(undefined4, 0x344)
#define uStack_340 GHIDRA_FVAR(undefined4, 0x340)
#define uStack_33c GHIDRA_FVAR(undefined4, 0x33c)
#define uStack_338 GHIDRA_FVAR(undefined4, 0x338)
#define local_334 GHIDRA_FVAR(undefined **, 0x334)
#define local_330 GHIDRA_FVAR(uint, 0x330)
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(undefined4, 0x324)
#define psStack_320 GHIDRA_FVAR(short *, 0x320)
#define psStack_31c GHIDRA_FVAR(short *, 0x31c)
#define pwStack_318 GHIDRA_FVAR(wchar_t *, 0x318)
#define psStack_310 GHIDRA_FVAR(short *, 0x310)
#define asStack_30c GHIDRA_FARR(short, [256], 0x30c)
#define local_10c GHIDRA_FVAR(wchar_t, 0x10c)
#define awStack_10a GHIDRA_FARR(wchar_t, [117], 0x10a)
#define uStack_20 GHIDRA_FVAR(undefined1, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120d27e;
  pvStack_c = ExceptionList;
  local_3da = 0;
  local_398 = (short *)&_Src_01667bac;
  local_394 = &_Src_01667bac;
  local_390 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00688830(0x45962cc,(undefined **)&local_398);
  local_354 = (undefined2 *)&_Src_01667bac;
  local_350 = (undefined2 *)&_Src_01667bac;
  local_34c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  piVar6 = (int *)FUN_0067dcd0();
  if (param_2 == '\0') {
    local_3d8 = (int)this + 0x50;
  }
  else {
    local_3d8 = (int)this + 0x60;
  }
  iVar7 = FUN_00880910(2,0,&local_10c,0x80,param_1);
  puVar17 = &DAT_01667bae;
  if (0 < iVar7) {
    local_334 = &PTR_FUN_013eb898;
    local_330 = 0xffffffff;
    local_32c = 0xffffffff;
    local_324 = 0xffffffff;
    GHIDRA_PART(uchar, local_4, 0) = 2;
    local_328 = 0x6efc6aa;
    local_330 = EA_Hash_FNV1_String16((ushort *)*param_1,0x811c9dc5,1);
    local_3a4 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_3ac = (int ****)&local_3ac;
    local_3a0 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    local_3a8 = local_3ac;
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), local_3ac,0);
    ppppiStack_3c8 = local_3ac;
    if ((int *****)local_3ac != &local_3ac) {
      do {
        uStack_3b0 = *(undefined4 *)((int)this + 0x14);
        ppppiVar2 = (int ****)ppppiStack_3c8[2];
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), ppppiVar2,&uStack_3b0);
        piStack_3cc = (int *)0x0;
        ppppiStack_3c8 = (int ****)0x0;
        piStack_3c4 = (int *)0x0;
        pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
        piVar8 = (int *)(*(code *)(*ppppiVar2)[0xc])((void *)(ppppiVar2), &piStack_3cc,&uStack_33c);
        if (piVar8 != (int *)0x0) {
          iVar7 = 0;
          piStack_3cc = piVar8;
          do {
            iStack_39c = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            uVar9 = FUN_00686d90(iVar7 + (int)piStack_3c4,(int *)ppppiVar2);
            if ((char)uVar9 != '\0') {
              piVar8 = (int *)FUN_00695e00(local_3d8);
              *piVar8 = local_3d8;
              piVar8[1] = *(int *)(local_3d8 + 4);
              **(int **)(local_3d8 + 4) = (int)piVar8;
              *(int **)(local_3d8 + 4) = piVar8;
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            if (iStack_39c != 0) {
              (**(code **)(*(int *)(iStack_39c + 4) + 4))((void *)(iStack_39c + 4));
            }
            iVar7 = iVar7 + 0xc;
            piStack_3cc = (int *)((int)piStack_3cc + -1);
          } while (piStack_3cc != (int *)0x0);
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        if ((piStack_3c4 != (int *)0x0) && (piStack_3c4[-1] != 0)) {
          FUN_00f47380((int)piStack_3c4);
        }
        ppppiStack_3c8 = (int ****)*ppppiStack_3c8;
      } while ((int *****)ppppiStack_3c8 != &local_3ac);
    }
    pwVar10 = &local_10c;
    while (local_10c != L'\0') {
      pwVar10 = pwVar10 + 1;
      local_10c = *pwVar10;
    }
    FUN_00423650(&local_354,&local_10c,awStack_10a + ((int)pwVar10 - (int)&local_10c >> 1) + -1);
    FUN_00429580(&local_398,local_354,local_350);
    psVar11 = (short *)&lpSubBlock_013fa488;
    do {
      psVar12 = psVar11;
      psVar11 = psVar12 + 1;
    } while (*psVar11 != 0);
    FUN_00429580(&local_398,(undefined2 *)&lpSubBlock_013fa488,
                 (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar12 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
    uStack_360 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_388 = (int *)0x0;
    uStack_384 = 0;
    piStack_380 = (int *)0x0;
    uStack_37c = 0;
    piStack_378 = (int *)0x0;
    piStack_374 = (int *)0x0;
    piStack_370 = (int *)0x0;
    uStack_36c = 0;
    uStack_368 = 0;
    uStack_364 = 0;
    uStack_35c = 0;
    FUN_005f8840(&local_388,0);
    psStack_320 = asStack_30c;
    pwStack_318 = &local_10c;
    uStack_344 = 0;
    uStack_340 = 0;
    uStack_33c = 0;
    uStack_338 = 0;
    asStack_30c[0] = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
    psStack_31c = psStack_320;
    psStack_310 = psStack_320;
    FUN_0092ef40(local_398,&local_388,L"*.package",2,0x100000,'\0');
    piStack_3bc = piStack_378;
    piStack_3b8 = piStack_374;
    piVar6 = piStack_380;
    if (piStack_380 != piStack_370) {
      do {
        if (psStack_320 != local_398) {
          if (psStack_320 != psStack_31c) {
            *psStack_320 = 0;
            psStack_31c = psStack_320;
          }
          sVar1 = *local_398;
          psVar11 = local_398;
          while (sVar1 != 0) {
            psVar11 = psVar11 + 1;
            sVar1 = *psVar11;
          }
          FUN_0042f9d0(&psStack_320,local_398,local_398 + ((int)psVar11 - (int)local_398 >> 1));
        }
        psVar11 = (short *)piVar6[1];
        sVar1 = *psVar11;
        psVar12 = psVar11;
        while (sVar1 != 0) {
          psVar12 = psVar12 + 1;
          sVar1 = *psVar12;
        }
        FUN_0042f9d0(&psStack_320,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
        puVar13 = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 8;
        if (puVar13 == (undefined4 *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = FUN_008d9f80(puVar13,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 7;
        piStack_3cc = piVar8;
        if (piVar8 != (int *)0x0) {
          (**(code **)piVar8[1])((void *)(piVar8 + 1));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), psStack_320);
        cVar5 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1,6,0);
        if (cVar5 != '\0') {
          if ((char)puStack_8 == '\0') {
            FUN_006866f0(piVar8);
          }
          (**(code **)piVar8[1])((void *)(piVar8 + 1));
          uStack_14 = 10;
          piVar14 = (int *)FUN_00695e00(unaff_ESI);
          *piVar14 = unaff_ESI;
          piVar14[1] = *(int *)(unaff_ESI + 4);
          **(int **)(unaff_ESI + 4) = (int)piVar14;
          *(int **)(unaff_ESI + 4) = piVar14;
          uStack_14 = 9;
          (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
        }
        uStack_14 = 7;
        (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
        piVar6 = piVar6 + 0xc;
        if (piVar6 == piStack_3bc) {
          piStack_3b8 = piStack_3b8 + 1;
          piVar6 = (int *)*piStack_3b8;
          piStack_3bc = piVar6 + 0x30;
        }
      } while (piVar6 != piStack_370);
    }
    uVar15 = FUN_00688830(0x6cbed3a,(undefined **)&local_398);
    if ((char)uVar15 != '\0') {
      FUN_00429580(&local_398,local_354,local_350);
      psVar11 = (short *)&lpSubBlock_013fa488;
      do {
        psVar12 = psVar11;
        psVar11 = psVar12 + 1;
      } while (*psVar11 != 0);
      FUN_00429580(&local_398,(undefined2 *)&lpSubBlock_013fa488,
                   (undefined2 *)(&lpSubBlock_013fa488 + ((int)(psVar12 + -(int)(((uint)GIMG(0x13fa488) - 0x2u) / 2u)) >> 1) * 2));
      FUN_00695fa0((int)&local_388);
      FUN_0092ef40(local_398,&local_388,L"*.package",2,0x100000,'\0');
      piStack_3c4 = piStack_380;
      piStack_3bc = piStack_378;
      piStack_3b8 = piStack_374;
      if (piStack_380 != piStack_370) {
        do {
          piVar6 = piStack_3c4;
          if (psStack_320 != local_398) {
            if (psStack_320 != psStack_31c) {
              *psStack_320 = 0;
              psStack_31c = psStack_320;
            }
            sVar1 = *local_398;
            psVar11 = local_398;
            while (sVar1 != 0) {
              psVar11 = psVar11 + 1;
              sVar1 = *psVar11;
            }
            FUN_0042f9d0(&psStack_320,local_398,local_398 + ((int)psVar11 - (int)local_398 >> 1));
          }
          psVar11 = (short *)piVar6[1];
          sVar1 = *psVar11;
          psVar12 = psVar11;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_0042f9d0(&psStack_320,psVar11,psVar11 + ((int)psVar12 - (int)psVar11 >> 1));
          puVar13 = FUN_00926020(0x388,"App/DatabasePackedFile",0);
          GHIDRA_PART(uchar, local_4, 0) = 0xb;
          if (puVar13 == (undefined4 *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = FUN_008d9f80(puVar13,(short *)0x0,0);
          }
          GHIDRA_PART(uchar, local_4, 0) = 7;
          if (piVar8 != (int *)0x0) {
            (**(code **)piVar8[1])((void *)(piVar8 + 1));
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
          (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), psStack_320);
          iVar7 = 0;
          cVar5 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 1,6);
          if (cVar5 != '\0') {
            if ((char)puStack_8 == '\0') {
              FUN_006866f0(piVar8);
            }
            (**(code **)piVar8[1])((void *)(piVar8 + 1));
            uStack_14 = 0xd;
            piVar6 = (int *)(**(code **)(**(int **)(unaff_ESI + 8) + 8))
                                      ((void *)(*(int *)(unaff_ESI + 8)), 0xc,0,*(undefined4 *)(unaff_ESI + 0xc));
            uStack_20 = 0xe;
            piStack_3cc = piVar6;
            if (piVar6 + 2 != (int *)0x0) {
              piVar6[2] = (int)piVar8;
              (**(code **)piVar8[1])((void *)(piVar8 + 1));
            }
            *piVar6 = iVar7;
            piVar6[1] = *(int *)(iVar7 + 4);
            **(int **)(iVar7 + 4) = (int)piVar6;
            *(int **)(iVar7 + 4) = piVar6;
            uStack_20 = 0xc;
            (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
            piVar6 = piVar8;
          }
          uStack_14 = 7;
          (**(code **)(piVar8[1] + 4))((void *)(piVar8 + 1));
          piStack_3c4 = piVar6 + 0xc;
          if (piStack_3c4 == piStack_3bc) {
            piStack_3b8 = piStack_3b8 + 1;
            piStack_3c4 = (int *)*piStack_3b8;
            piStack_3bc = piStack_3c4 + 0x30;
          }
        } while (piStack_3c4 != piStack_370);
      }
    }
    local_3da = 1;
    if (((2 < (int)((int)pwStack_318 - (int)psStack_320 & 0xfffffffeU)) &&
        (psStack_320 != (short *)0x0)) && (psStack_320 != psStack_310)) {
      FUN_00f47380((int)psStack_320);
    }
    GHIDRA_PART(uchar, local_4, 0) = 3;
    FUN_005f96c0((int *)&local_388);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    pppppiVar16 = (int *****)local_3ac;
    if ((int *****)local_3ac != &local_3ac) {
      do {
        pppppiVar3 = (int *****)*pppppiVar16;
        (**(code **)(*local_3a4 + 0xc))((void *)(local_3a4), pppppiVar16,0xc);
        pppppiVar16 = pppppiVar3;
      } while (pppppiVar3 != &local_3ac);
    }
    GHIDRA_PART(uchar, local_4, 0) = 1;
    puVar17 = local_34c;
  }
  puVar4 = local_354;
  FUN_006962a0(&local_388,(int *)&_Source_013f5a88);
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  uVar9 = FUN_0087fd10(param_1,(int *)&local_388,'\x01');
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((2 < (int)((int)piStack_380 - (int)local_388 & 0xfffffffeU)) && (local_388 != (int *)0x0)) &&
     (local_388 != piStack_378)) {
    FUN_00f47380((int)local_388);
  }
  if ((char)uVar9 == '\0') {
    FUN_006962a0(&local_388,(int *)&_Source_013f5a88);
    GHIDRA_PART(uchar, local_4, 0) = 0x10;
    FUN_00696c80(this,(int *)&local_388,'\x01');
    if (((2 < (int)((int)piStack_380 - (int)local_388 & 0xfffffffeU)) && (local_388 != (int *)0x0))
       && (local_388 != piStack_378)) {
      FUN_00f47380((int)local_388);
    }
  }
  if ((2 < (int)((int)puVar17 - (int)puVar4 & 0xfffffffeU)) && (puVar4 != (undefined2 *)0x0)) {
    FUN_00f47380((int)puVar4);
  }
  if ((2 < (int)((int)local_390 - (int)local_398 & 0xfffffffeU)) && (local_398 != (short *)0x0)) {
    local_398 = (short *)FUN_00f47380((int)local_398);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)local_398 >> 8),local_3da);
}
#undef local_3da
#undef local_3d8
#undef piStack_3cc
#undef ppppiStack_3c8
#undef piStack_3c4
#undef piStack_3bc
#undef piStack_3b8
#undef uStack_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef iStack_39c
#undef local_398
#undef local_394
#undef local_390
#undef local_388
#undef uStack_384
#undef piStack_380
#undef uStack_37c
#undef piStack_378
#undef piStack_374
#undef piStack_370
#undef uStack_36c
#undef uStack_368
#undef uStack_364
#undef uStack_360
#undef uStack_35c
#undef local_354
#undef local_350
#undef local_34c
#undef uStack_344
#undef uStack_340
#undef uStack_33c
#undef uStack_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef psStack_320
#undef psStack_31c
#undef pwStack_318
#undef psStack_310
#undef asStack_30c
#undef local_10c
#undef awStack_10a
#undef uStack_20
#undef uStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00697650 @ 0x00697650 (SporeApp(V2).c:370007) [code_label, regvars, vcall_this]
void FUN_00697650(void *this, undefined4 param_1)
{
  extern uint LAB_0120d2aa();
  int iVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d2aa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this));
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
  }
  if (*(int *)((int)this + 0x4c) != 0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)));
  }
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x40,"App/cLocaleChangeMessage",0);
    uStack_4 = 0;
    if (this_00 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00696350(this_00,(undefined4 *)((int)this + 0x18));
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x2800a7f,puVar3,0,0);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00697710 @ 0x00697710 (SporeApp(V2).c:370049) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00697710_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0120d2d8();
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined3 extraout_var;
  int *piVar9;
  void *this_00;
  int unaff_ESI;
  int *unaff_retaddr;
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_40 GHIDRA_FARR(uint, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar7 = FUN_0087f5e0(param_1);
  if ((char)uVar7 == '\0') {
    ExceptionList = local_c;
    return uVar7;
  }
  FUN_00696a60(piVar9);
  piVar1 = (int *)((int)this + 0x18);
  uVar8 = FUN_0087fd10(piVar9,piVar1,'\x01');
  if ((char)uVar8 == '\0') {
    cVar6 = FUN_00882b30((undefined2 **)piVar9,0,0);
    if (cVar6 == '\0') {
      ExceptionList = local_c;
      return CONCAT31(extraout_var,cVar6);
    }
    FUN_00696230(auStack_40,piVar1);
    uStack_4 = 0;
    FUN_00696320(piVar1,piVar9);
    piVar9 = (int *)FUN_0067dcd0();
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    puVar2 = (undefined4 *)((int)this + 0x50);
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    param_1 = piVar9;
    FUN_006960f0(&iStack_54,puVar2);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      piVar9 = *(int **)(*(int *)((int)this + 0x54) + 8);
      uVar8 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
      piVar1 = *(int **)((int)this + 0x54);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      if (piVar1[2] != 0) {
        (**(code **)(*(int *)(piVar1[2] + 4) + 4))((void *)(piVar1[2] + 4));
      }
      (**(code **)(**(int **)((int)this + 0x58) + 0xc))((void *)(*(int *)((int)this + 0x58)), piVar1,0xc);
      if (1 < uVar8) {
        uVar8 = (**(code **)(piVar9[1] + 0xc))((void *)(piVar9 + 1), 0x226a1de);
        if ((uVar8 != 0) && (this_00 = (void *)FUN_008d5f40(), this_00 != (void *)0x0)) {
          FUN_008d68c0(this_00,uVar8,0);
        }
        (**(code **)(*unaff_retaddr + 0x50))((void *)(unaff_retaddr), 0,piVar9,*(undefined4 *)(unaff_ESI + 0xc));
      }
      piVar9 = param_1;
      puVar3 = (undefined4 *)*puVar2;
    }
    uVar8 = FUN_00696c80(this,(int *)((int)this + 0x18),'\0');
    iVar5 = iStack_50;
    iVar4 = iStack_54;
    if ((char)uVar8 != '\0') {
      for (; iVar4 != iVar5; iVar4 = iVar4 + 0xc) {
        param_1 = (int *)0x0;
        GHIDRA_PART(uint3, uStack_4, 1) = (undefined3)((uint)uStack_4 >> 8);
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
        cVar6 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), iVar4,&param_1,0,0,0,0);
        if (cVar6 != '\0') {
          (**(code **)(*piVar9 + 0x18))((void *)(piVar9), iVar4,param_1,0,0,0);
        }
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
    }
    FUN_00697650(this,(int)this + 0x18);
    if ((iStack_54 != 0) && (*(int *)(iStack_54 + -4) != 0)) {
      FUN_00f47380(iStack_54);
    }
    uVar8 = auStack_40[0];
    if (((2 < (int)(iStack_38 - auStack_40[0] & 0xfffffffe)) && (auStack_40[0] != 0)) &&
       (auStack_40[0] != uStack_30)) {
      uVar8 = FUN_00f47380(auStack_40[0]);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
#undef iStack_54
#undef iStack_50
#undef uStack_4c
#undef auStack_40
#undef iStack_38
#undef uStack_30
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00697960 @ 0x00697960 (SporeApp(V2).c:370258)
void * FUN_00697960(void *param_1)
{
  memset(param_1,0,0x48);
  return param_1;
}

// Reset_e3af90 @ 0x00697980 (SporeApp(V2).c:370267)
void Reset_e3af90(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}

// SP_cLocalInputState_UpdateModifiers @ 0x006979c0 (SporeApp(V2).c:370290)
void SP_cLocalInputState_UpdateModifiers(uint *param_1)
{
  param_1[8] = 0;
  if ((*param_1 & 0x10000) != 0) {
    param_1[8] = 1;
  }
  if ((*param_1 >> 0x11 & 1) != 0) {
    param_1[8] = param_1[8] | 2;
  }
  if ((*param_1 >> 0x12 & 1) != 0) {
    param_1[8] = param_1[8] | 4;
  }
  if ((param_1[7] >> 1 & 1) != 0) {
    param_1[8] = param_1[8] | 8;
  }
  if (((byte)(param_1[2] >> 0x1b) & 1) != 0) {
    param_1[8] = param_1[8] | 0x10;
  }
  return;
}

// SP_cLocalInputState_OnFocusChange @ 0x00697a10 (SporeApp(V2).c:370314)
void SP_cLocalInputState_OnFocusChange(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined1 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  return;
}

// FUN_00697a50 @ 0x00697a50 (SporeApp(V2).c:370339)
void FUN_00697a50(void *this, uint param_1)
{
  uint *puVar1;
  
  if (param_1 < 0x100) {
    puVar1 = (uint *)((int)this + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
    SP_cLocalInputState_UpdateModifiers(this);
  }
  return;
}

// FUN_00697a80 @ 0x00697a80 (SporeApp(V2).c:370354)
void FUN_00697a80(void *this, uint param_1)
{
  uint *puVar1;
  
  if (param_1 < 0x100) {
    puVar1 = (uint *)((int)this + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0x1f));
    SP_cLocalInputState_UpdateModifiers(this);
  }
  return;
}

// FUN_00697ab0 @ 0x00697ab0 (SporeApp(V2).c:370369)
void FUN_00697ab0(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined1 *)(param_1 + -0x3c4 + (int)this) = 1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  if (*(int *)((int)this + 0x34) == 0) {
    *(int *)((int)this + 0x34) = param_1;
    *(undefined4 *)((int)this + 0x40) = param_4;
    *(undefined4 *)((int)this + 0x38) = param_2;
    *(undefined4 *)((int)this + 0x3c) = param_3;
  }
  return;
}

// OnMouseUp_e3b130 @ 0x00697af0 (SporeApp(V2).c:370387) [ci_lift, unknown_ret]
undefined4 OnMouseUp_e3b130_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined1 *)(param_1 + -0x3c4 + (int)this) = 0;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  if (*(int *)((int)this + 0x34) == param_1) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cLocalInputState_OnMouseMove @ 0x00697b20 (SporeApp(V2).c:370401) [ci_lift, unknown_ret]
undefined4 SP_cLocalInputState_OnMouseMove_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x30) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cLocalInputState_OnMouseWheel @ 0x00697b40 (SporeApp(V2).c:370411)
void SP_cLocalInputState_OnMouseWheel(void *this, int param_1)
{
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + param_1;
  return;
}

// FUN_00697b50 @ 0x00697b50 (SporeApp(V2).c:370420)
undefined4 * FUN_00697b50(void *this, void *param_1)
{
  *(void **)this = param_1;
  FUN_009221b0(param_1,(uint *)&DAT_01408228);
  return this;
}

// FUN_00697b70 @ 0x00697b70 (SporeApp(V2).c:370430)
void FUN_00697b70(undefined4 *param_1)
{
  FUN_00922270((LPCRITICAL_SECTION)*param_1);
  return;
}

// FUN_00697bb0 @ 0x00697bb0 (SporeApp(V2).c:370439) [code_label, regvars, vcall_this]
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
void FUN_00697bb0(int *param_1)
{
  extern uint LAB_0120cf58();
  uint uVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xe),(uint *)&DAT_01408228);
  local_4 = 0;
  if (DAT_015fd920 != (void *)0x0) {
    uVar1 = FUN_0092b300(DAT_015fd920,(ushort *)L"noAsserts",'\0',(undefined4 *)0x0,(undefined *)0x0
                        );
    if (uVar1 != 0xffffffff) {
      EA_Trace_SetTraceDialogEnabled('\0');
    }
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  ExceptionList = pvStack_c;
  return;
}
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00697e00 @ 0x00697e00 (SporeApp(V2).c:370469) [code_label, regvars]
undefined4 * FUN_00697e00(undefined4 *param_1)
{
  extern uint LAB_0120d36c();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d36c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00923d40(param_1);
  *param_1 = &PTR_LAB_01408310;
  param_1[1] = &PTR_LAB_014082f4;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  param_1[0x22] = &_Src_01667bac;
  param_1[0x23] = &_Src_01667bac;
  param_1[0x24] = &DAT_01667bae;
  local_4 = 3;
  *(undefined1 *)(param_1 + 0x26) = 1;
  FUN_009259d0(param_1 + 0x28);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00697ee0 @ 0x00697ee0 (SporeApp(V2).c:370501) [code_label, regvars]
void FUN_00697ee0(undefined4 *param_1)
{
  extern uint LAB_0120d36c();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d36c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_LAB_01408310;
  param_1[1] = &PTR_LAB_014082f4;
  local_4 = 3;
  FUN_009257a0((LPCRITICAL_SECTION)(param_1 + 0x28));
  iVar1 = param_1[0x22];
  if ((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0xffffffff;
  FUN_00924bd0(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00697fa0 @ 0x00697fa0 (SporeApp(V2).c:370536) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_00697fa0_ghidra(void)
{
  extern uint LAB_0120d39a();
  undefined4 *puVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d39a;
  pvStack_c = ExceptionList;
  piVar2 = (int *)0x0;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xf8,"Debug/EATrace/LogManager",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_00697e00(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00698010 @ 0x00698010 (SporeApp(V2).c:370564)
undefined4 * FUN_00698010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00697ee0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00698030 @ 0x00698030 (SporeApp(V2).c:370576)
void FUN_00698030(void *this, short *param_1, short *param_2, short *param_3)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x68),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x78),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  sVar1 = *param_3;
  psVar2 = param_3;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x88),param_3,param_3 + ((int)psVar2 - (int)param_3 >> 1));
  FUN_00697bb0(this);
  return;
}

// FUN_006980c0 @ 0x006980c0 (SporeApp(V2).c:370609)
int * FUN_006980c0(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,9,0);
  return param_1;
}

// FUN_006980e0 @ 0x006980e0 (SporeApp(V2).c:370618)
int * FUN_006980e0(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,3,0);
  return param_1;
}

// FUN_00698100 @ 0x00698100 (SporeApp(V2).c:370627)
int * FUN_00698100(int *param_1, uint *param_2)
{
  FUN_0093aa70(param_1,param_2,4,0);
  return param_1;
}

// FUN_00698120 @ 0x00698120 (SporeApp(V2).c:370636)
int * FUN_00698120(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,9,0);
  return param_1;
}

// FUN_00698140 @ 0x00698140 (SporeApp(V2).c:370645)
int * FUN_00698140(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,3,0);
  return param_1;
}

// FUN_00698160 @ 0x00698160 (SporeApp(V2).c:370654)
int * FUN_00698160(int *param_1, uint *param_2)
{
  FUN_0093a780(param_1,param_2,4,0);
  return param_1;
}

// FUN_00698180 @ 0x00698180 (SporeApp(V2).c:370663) [ci_lift, unknown_ret]
undefined4 FUN_00698180_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_2;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar2 = fVar1 * param_2[1];
  fVar7 = fVar7 * fVar1;
  fVar1 = fVar1 * param_2[2];
  fVar3 = *param_3;
  fVar6 = 1.0 / SQRT(fVar3 * fVar3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  fVar4 = fVar3 * fVar6 + fVar7;
  fVar5 = param_3[2] * fVar6 + fVar1;
  fVar3 = param_3[1] * fVar6 + fVar2;
  fVar6 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
  if (0.0001 < fVar6) {
    fVar6 = 1.0 / SQRT(fVar6);
    fVar3 = fVar3 * fVar6;
    fVar4 = fVar4 * fVar6;
    fVar5 = fVar5 * fVar6;
    *param_1 = fVar5 * fVar2 - fVar3 * fVar1;
    param_1[1] = fVar1 * fVar4 - fVar5 * fVar7;
    param_1[2] = fVar3 * fVar7 - fVar2 * fVar4;
    param_1[3] = fVar3 * fVar2 + fVar5 * fVar1 + fVar4 * fVar7;
    return GHIDRA_UNKNOWN_RET;
  }
  if (ABS(fVar2) < ABS(fVar7)) {
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar7 * fVar7);
    *param_1 = -(fVar1 * fVar3);
    param_1[3] = 0.0;
    param_1[2] = fVar3 * fVar7;
    param_1[1] = 0.0;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar7 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = fVar7 * fVar2;
  param_1[1] = -(fVar1 * fVar7);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006983a0 @ 0x006983a0 (SporeApp(V2).c:370714)
void FUN_006983a0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_18;
  float local_14;
  float local_10;
  
  fVar2 = *param_1;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar2 = fVar2 * fVar3;
  fVar5 = fVar3 * param_1[2];
  fVar3 = fVar3 * param_1[1];
  param_2[6] = fVar2;
  param_2[7] = fVar3;
  param_2[8] = fVar5;
  if (0.999 <= ABS(fVar5)) {
    fVar4 = -fVar2;
    fVar1 = --fVar5;
    fVar6 = 1.0 / SQRT(fVar1 * fVar1 + fVar4 * fVar4 + 1e-08);
    fVar1 = fVar6 * fVar1;
    local_14 = fVar6 * -0.0;
    fVar4 = fVar4 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  else {
    local_14 = --fVar2;
    fVar6 = -fVar3;
    fVar1 = 1.0 / SQRT(fVar6 * fVar6 + local_14 * local_14 + 1e-08);
    local_14 = local_14 * fVar1;
    fVar4 = fVar1 * -0.0;
    fVar1 = fVar1 * fVar6;
    local_18 = fVar4 * fVar3 - local_14 * fVar5;
    *param_2 = fVar1;
    local_10 = local_14 * fVar2 - fVar1 * fVar3;
  }
  param_2[1] = local_14;
  param_2[3] = local_18;
  param_2[2] = fVar4;
  param_2[4] = fVar1 * fVar5 - fVar4 * fVar2;
  param_2[5] = local_10;
  return;
}

// FUN_006985b0 @ 0x006985b0 (SporeApp(V2).c:370767) [ci_lift, unknown_ret]
undefined4 FUN_006985b0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = ABS(param_2[1]);
  if (fVar1 <= ABS(*param_2)) {
    if (fVar1 < ABS(param_2[2])) {
      *param_1 = -param_2[2];
      param_1[1] = 0.0;
      param_1[2] = *param_2;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (ABS(*param_2) < ABS(param_2[2])) {
    *param_1 = 0.0;
    param_1[1] = param_2[2];
    param_1[2] = -param_2[1];
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = param_2[1];
  param_1[1] = -*param_2;
  param_1[2] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00698650 @ 0x00698650 (SporeApp(V2).c:370795) [frame]
void FUN_00698650(float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  undefined8 uVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = param_1 + 3;
  fVar6 = 1.0 / (SQRT(*pfVar1 * *pfVar1 + param_1[4] * param_1[4] + param_1[5] * param_1[5]) + 1e-08
                );
  *pfVar1 = *pfVar1 * fVar6;
  param_1[4] = param_1[4] * fVar6;
  param_1[5] = param_1[5] * fVar6;
  fVar6 = param_1[5] * param_1[8] + param_1[4] * param_1[7] + *pfVar1 * param_1[6];
  param_1[6] = param_1[6] - *pfVar1 * fVar6;
  param_1[7] = param_1[7] - param_1[4] * fVar6;
  param_1[8] = param_1[8] - param_1[5] * fVar6;
  fVar6 = 1.0 / (SQRT(param_1[6] * param_1[6] + param_1[7] * param_1[7] + param_1[8] * param_1[8]) +
                1e-08);
  param_1[6] = param_1[6] * fVar6;
  param_1[7] = param_1[7] * fVar6;
  param_1[8] = fVar6 * param_1[8];
  local_c = param_1[8] * param_1[4] - param_1[7] * param_1[5];
  *param_1 = local_c;
  local_4 = *pfVar1 * param_1[7] - param_1[6] * param_1[4];
  local_8 = param_1[6] * param_1[5] - *pfVar1 * param_1[8];
  param_1[1] = local_8;
  param_1[2] = local_4;
  if (*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] < 0.95) {
    uVar7 = FUN_006985b0(&local_c,pfVar1);
    pfVar5 = (float *)((ulonglong)uVar7 >> 0x20);
    pfVar4 = (float *)uVar7;
    pfVar5[6] = *pfVar4;
    pfVar5[7] = pfVar4[1];
    pfVar5[8] = pfVar4[2];
    fVar6 = param_1[5];
    fVar2 = param_1[4];
    fVar3 = *pfVar1;
    *pfVar5 = pfVar5[8] * fVar2 - pfVar5[7] * fVar6;
    pfVar5[1] = pfVar5[6] * fVar6 - fVar3 * pfVar5[8];
    pfVar5[2] = fVar3 * pfVar5[7] - pfVar5[6] * fVar2;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00698880 @ 0x00698880 (SporeApp(V2).c:370849)
undefined4 FUN_00698880(float *param_1, float *param_2, int param_3, float *param_4)
{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / *param_2;
  fVar8 = 1.0 / param_2[1];
  uVar2 = (uint)(*param_2 < 0.0);
  uVar4 = (uint)(param_2[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    fVar8 = 1.0 / param_2[2];
    param_3 = param_3 + uVar2 * -0xc;
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if (0.0 <= fVar6) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// SP_LineIntersectsBox @ 0x006989d0 (SporeApp(V2).c:370907)
undefined4 SP_LineIntersectsBox(float *param_1, float *param_2, int param_3, float *param_4)
{
  float *pfVar1;
  uint uVar2;
  undefined3 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = 1.0 / (*param_2 - *param_1);
  fVar8 = 1.0 / (param_2[1] - param_1[1]);
  uVar2 = (uint)(*param_2 - *param_1 < 0.0);
  uVar4 = (uint)(param_2[1] - param_1[1] < 0.0);
  fVar5 = (*(float *)(uVar2 * 0xc + param_3) - *param_1) * fVar6;
  fVar6 = (*(float *)(param_3 + uVar2 * -0xc + 0xc) - *param_1) * fVar6;
  fVar7 = (*(float *)(param_3 + uVar4 * -0xc + 0x10) - param_1[1]) * fVar8;
  fVar8 = (*(float *)(uVar4 * 0xc + 4 + param_3) - param_1[1]) * fVar8;
  if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
    if (fVar5 < fVar8) {
      fVar5 = fVar8;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    uVar2 = (uint)(param_2[2] - param_1[2] < 0.0);
    pfVar1 = (float *)(uVar2 * 0xc + 8 + param_3);
    param_3 = param_3 + uVar2 * -0xc;
    fVar8 = 1.0 / (param_2[2] - param_1[2]);
    fVar7 = (*(float *)(param_3 + 0x14) - param_1[2]) * fVar8;
    fVar8 = (*pfVar1 - param_1[2]) * fVar8;
    if ((fVar5 <= fVar7) && (fVar8 <= fVar6)) {
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      if ((0.0 <= fVar6) && (fVar5 < 1.0)) {
        uVar3 = (undefined3)((uint)param_4 >> 8);
        if (param_4 != (float *)0x0) {
          if (0.0 <= fVar5) {
            *param_4 = fVar5;
            return CONCAT31(uVar3,1);
          }
          *param_4 = 0.0;
        }
        return CONCAT31(uVar3,1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

// FUN_00698b30 @ 0x00698b30 (SporeApp(V2).c:370965)
float10 FUN_00698b30(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = *param_2;
  local_8 = fVar1 - param_2[1];
  fVar11 = param_3[1] - param_2[1];
  fVar4 = param_1[2];
  local_4 = fVar4 - param_2[2];
  local_c = fVar2 - fVar3;
  fVar12 = param_3[2] - param_2[2];
  fVar10 = *param_3 - fVar3;
  fVar8 = local_4 * fVar12 + local_8 * fVar11 + local_c * fVar10;
  if (0.0 < fVar8) {
    fVar9 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    if (fVar9 <= fVar8) {
      fVar5 = (float10)fVar2 - (float10)*param_3;
      fVar6 = (float10)fVar1 - (float10)param_3[1];
      fVar7 = (float10)fVar4 - (float10)param_3[2];
      return SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    }
    fVar8 = fVar8 / fVar9;
    local_c = fVar2 - (fVar3 + fVar10 * fVar8);
    local_8 = fVar1 - (fVar11 * fVar8 + param_2[1]);
    local_4 = fVar4 - (param_2[2] + fVar12 * fVar8);
  }
  return SQRT((float10)local_c * (float10)local_c +
              (float10)local_8 * (float10)local_8 + (float10)local_4 * (float10)local_4);
}

// FUN_00698ca0 @ 0x00698ca0 (SporeApp(V2).c:371014)
float10 FUN_00698ca0(float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_1 - *param_2;
  fVar1 = *param_3 - *param_2;
  local_4 = param_1[2] - param_2[2];
  local_8 = param_1[1] - param_2[1];
  fVar2 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar4 = local_4 * fVar3 + local_8 * fVar2 + local_c * fVar1;
  if (0.0 < fVar4) {
    fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
    if (fVar5 <= fVar4) {
      *param_4 = 2;
      return SQRT(((float10)param_1[2] - (float10)param_3[2]) *
                  ((float10)param_1[2] - (float10)param_3[2]) +
                  ((float10)param_1[1] - (float10)param_3[1]) *
                  ((float10)param_1[1] - (float10)param_3[1]) +
                  ((float10)*param_1 - (float10)*param_3) * ((float10)*param_1 - (float10)*param_3))
      ;
    }
    *param_4 = 0;
    fVar4 = fVar4 / fVar5;
    local_c = *param_1 - (*param_2 + fVar1 * fVar4);
    local_8 = param_1[1] - (fVar2 * fVar4 + param_2[1]);
    local_4 = param_1[2] - (param_2[2] + fVar3 * fVar4);
  }
  else {
    *param_4 = 1;
  }
  return SQRT((float10)local_c * (float10)local_c +
              (float10)local_8 * (float10)local_8 + (float10)local_4 * (float10)local_4);
}

// FUN_00698e00 @ 0x00698e00 (SporeApp(V2).c:371059) [ci_lift, unknown_ret]
undefined4 FUN_00698e00_ghidra(float *param_1, float *param_2, float *param_3, float *param_4)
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
  
  fVar10 = *param_3;
  fVar1 = param_4[1];
  fVar11 = param_3[1];
  fVar2 = param_4[2];
  fVar5 = param_3[2];
  fVar6 = *param_4 - fVar10;
  fVar8 = fVar1 - fVar11;
  fVar9 = fVar2 - fVar5;
  fVar3 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
  if (1e-06 < fVar3) {
    fVar4 = 1.0 / fVar3;
    fVar7 = (param_2[2] - fVar5) * fVar4 * fVar9 + (param_2[1] - fVar11) * fVar4 * fVar8 +
            (*param_2 - fVar10) * fVar4 * fVar6;
    if (0.0 <= fVar7) {
      if (fVar3 < fVar7) {
        *param_1 = *param_4;
        param_1[1] = fVar1;
        param_1[2] = fVar2;
        return GHIDRA_UNKNOWN_RET;
      }
      fVar11 = fVar11 + fVar4 * fVar8 * fVar7;
      fVar10 = fVar10 + fVar4 * fVar6 * fVar7;
      fVar5 = fVar5 + fVar4 * fVar9 * fVar7;
    }
  }
  *param_1 = fVar10;
  param_1[1] = fVar11;
  param_1[2] = fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006994a0 @ 0x006994a0 (SporeApp(V2).c:371232) [ci_lift]
float10 FUN_006994a0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (((fVar1 == fVar2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return (float10)0;
  }
  if (0.0 < param_3[2] * (param_2[1] * fVar1 - param_1[1] * fVar2) +
            param_3[1] * (param_1[2] * fVar2 - param_2[2] * fVar1) +
            *param_3 * (param_2[2] * param_1[1] - param_1[2] * param_2[1])) {
    fVar3 = (float10)ghidra_CIacos();
    return fVar3;
  }
  fVar3 = (float10)ghidra_CIacos();
  return (float10)DAT_016017a8 - fVar3;
}

// FUN_00699600 @ 0x00699600 (SporeApp(V2).c:371256) [ci_lift, unknown_ret]
undefined4 FUN_00699600_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_3[2];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar6 = fVar1 - fVar3;
  fVar5 = *param_3 - *param_2;
  fVar7 = fVar2 - fVar4;
  if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <= param_4 * param_4) {
    *param_1 = *param_3;
    param_1[1] = fVar2;
    param_1[2] = fVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6);
  *param_1 = *param_2 + fVar1 * fVar5 * param_4;
  param_1[1] = fVar4 + fVar7 * fVar1 * param_4;
  param_1[2] = fVar3 + fVar6 * fVar1 * param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00699730 @ 0x00699730 (SporeApp(V2).c:371289) [ci_lift, frame]
float10 FUN_00699730_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = (float10)ghidra_CIfmod();
  param_1 = (float)fVar3;
  fVar4 = param_1;
  if ((float10)3.1415927 <= fVar3) {
    fVar4 = param_1 - DAT_0152de2c;
  }
  fStack_4 = fVar4;
  fVar3 = (float10)ghidra_CIfmod();
  param_1 = (float)fVar3;
  if ((float10)3.1415927 <= fVar3) {
    param_1 = param_1 - DAT_0152de2c;
  }
  pfVar2 = &param_1;
  if (fVar4 <= param_1) {
    pfVar2 = &fStack_4;
  }
  pfVar1 = &param_1;
  if (param_1 <= fVar4) {
    pfVar1 = &fStack_4;
  }
  param_1 = (DAT_016017a8 - *pfVar1) + *pfVar2;
  param_2 = *pfVar1 - *pfVar2;
  pfVar2 = &param_1;
  if (param_2 <= param_1) {
    pfVar2 = &param_2;
  }
  return (float10)*pfVar2;
}
#undef fStack_4

// FUN_00699800 @ 0x00699800 (SporeApp(V2).c:371329) [ci_lift, unknown_ret]
undefined4 FUN_00699800_ghidra(float *param_1, float *param_2, double param_3_, float *param_4, float *param_5)
{
  float param_3 = (float)param_3_;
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
  
  fVar5 = *param_4 - *param_2;
  fVar1 = param_2[1];
  fVar7 = param_4[1] - fVar1;
  fVar2 = param_2[2];
  fVar9 = param_4[2] - fVar2;
  fVar10 = param_3 * param_3;
  fVar3 = fVar5 * fVar5 + fVar7 * fVar7 + fVar9 * fVar9;
  if (fVar10 < fVar3) {
    fVar3 = 1.0 / fVar3;
    fVar4 = (*param_5 * fVar5 + param_5[1] * fVar7 + param_5[2] * fVar9) * fVar3;
    fVar3 = fVar3 * fVar10;
    fVar6 = fVar5 * fVar3;
    fVar8 = fVar7 * fVar3;
    fVar5 = *param_5 - fVar5 * fVar4;
    fVar11 = param_5[2] - fVar9 * fVar4;
    fVar9 = fVar9 * fVar3;
    fVar10 = fVar10 - (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6);
    fVar3 = param_5[1] - fVar7 * fVar4;
    if ((0.0 <= fVar10) && (fVar7 = fVar5 * fVar5 + fVar3 * fVar3 + fVar11 * fVar11, 1e-06 <= fVar7)
       ) {
      fVar7 = SQRT(fVar10 / fVar7);
      *param_1 = *param_2 + fVar5 * fVar7 + fVar6;
      param_1[1] = fVar1 + fVar3 * fVar7 + fVar8;
      param_1[2] = fVar2 + fVar11 * fVar7 + fVar9;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = DAT_01601620;
  param_1[1] = DAT_01601624;
  param_1[2] = DAT_01601628;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00699a10 @ 0x00699a10 (SporeApp(V2).c:371379)
int FUN_00699a10(float *param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  
  fVar4 = *param_1;
  iVar9 = 1;
  if (1 < param_2) {
    if (3 < param_2 + -1) {
      pfVar13 = param_1 + 9;
      do {
        if (pfVar13[-6] != fVar4) goto LAB_00699aa4;
        if (pfVar13[-3] != fVar4) {
          iVar9 = iVar9 + 1;
          goto LAB_00699aa4;
        }
        if (*pfVar13 != fVar4) {
          iVar9 = iVar9 + 2;
          goto LAB_00699aa4;
        }
        if (pfVar13[3] != fVar4) {
          iVar9 = iVar9 + 3;
          goto LAB_00699aa4;
        }
        iVar9 = iVar9 + 4;
        pfVar13 = pfVar13 + 0xc;
      } while (iVar9 < param_2 + -3);
    }
    if (iVar9 < param_2) {
      pfVar13 = param_1 + iVar9 * 3;
      do {
        if (*pfVar13 != fVar4) break;
        iVar9 = iVar9 + 1;
        pfVar13 = pfVar13 + 3;
      } while (iVar9 < param_2);
    }
  }
LAB_00699aa4: ;
  iVar1 = iVar9 + -1;
  iVar2 = param_2 + -1;
  if (iVar1 == iVar2) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    fVar4 = param_1[iVar1 * 3 + 1];
    pfVar13 = param_1 + iVar1 * 3;
    fVar5 = param_1[1];
    if (fVar4 != fVar5) {
      param_3[3] = *pfVar13;
      param_3[4] = pfVar13[1];
      param_3[5] = pfVar13[2];
    }
    uVar12 = (uint)(fVar4 != fVar5);
    pfVar13 = param_3 + (uVar12 + 1) * 3;
    *pfVar13 = *param_1;
    pfVar13[1] = param_1[1];
    pfVar13[2] = param_1[2];
    return uVar12 + 2;
  }
  iVar10 = param_2 + -2;
  fVar4 = param_1[param_2 * 3 + -3];
  if (-1 < iVar10) {
    if (3 < param_2 + -1) {
      pfVar13 = param_1 + iVar10 * 3 + -6;
      do {
        if (pfVar13[6] != fVar4) goto LAB_00699ba5;
        if (pfVar13[3] != fVar4) {
          iVar10 = iVar10 + -1;
          goto LAB_00699ba5;
        }
        if (*pfVar13 != fVar4) {
          iVar10 = iVar10 + -2;
          goto LAB_00699ba5;
        }
        if (pfVar13[-3] != fVar4) {
          iVar10 = iVar10 + -3;
          goto LAB_00699ba5;
        }
        iVar10 = iVar10 + -4;
        pfVar13 = pfVar13 + -0xc;
      } while (2 < iVar10);
    }
    if (-1 < iVar10) {
      pfVar13 = param_1 + iVar10 * 3;
      do {
        if (*pfVar13 != fVar4) break;
        iVar10 = iVar10 + -1;
        pfVar13 = pfVar13 + -3;
      } while (-1 < iVar10);
    }
  }
LAB_00699ba5: ;
  iVar3 = iVar10 + 1;
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  iVar8 = 0;
  param_3[2] = param_1[2];
  if (iVar9 <= iVar3) {
    pfVar13 = param_1 + iVar9 * 3;
    do {
      fVar4 = pfVar13[1];
      fVar5 = *pfVar13;
      if (((fVar4 - param_1[1]) * (param_1[iVar3 * 3] - *param_1) -
           ((param_1 + iVar3 * 3)[1] - param_1[1]) * (fVar5 - *param_1) < 0.0) || (iVar3 <= iVar9))
      {
        if (3 < iVar8) {
          pfVar11 = param_3 + iVar8 * 3 + -5;
          do {
            fVar6 = pfVar11[3];
            if (0.0 < (pfVar11[5] - pfVar11[2]) * (fVar4 - fVar6) -
                      (pfVar11[6] - fVar6) * (fVar5 - pfVar11[2])) goto LAB_00699d91;
            fVar7 = *pfVar11;
            if (0.0 < (pfVar11[2] - pfVar11[-1]) * (fVar4 - fVar7) -
                      (fVar5 - pfVar11[-1]) * (fVar6 - fVar7)) {
              iVar8 = iVar8 + -1;
              goto LAB_00699d91;
            }
            fVar6 = pfVar11[-3];
            if (0.0 < (fVar4 - fVar6) * (pfVar11[-1] - pfVar11[-4]) -
                      (fVar5 - pfVar11[-4]) * (fVar7 - fVar6)) {
              iVar8 = iVar8 + -2;
              goto LAB_00699d91;
            }
            if (0.0 < (fVar4 - pfVar11[-6]) * (pfVar11[-4] - pfVar11[-7]) -
                      (fVar5 - pfVar11[-7]) * (fVar6 - pfVar11[-6])) {
              iVar8 = iVar8 + -3;
              goto LAB_00699d91;
            }
            iVar8 = iVar8 + -4;
            pfVar11 = pfVar11 + -0xc;
          } while (3 < iVar8);
        }
        if (0 < iVar8) {
          pfVar11 = param_3 + iVar8 * 3 + -3;
          do {
            if (0.0 < (pfVar11[3] - *pfVar11) * (fVar4 - pfVar11[1]) -
                      (pfVar11[4] - pfVar11[1]) * (fVar5 - *pfVar11)) break;
            iVar8 = iVar8 + -1;
            pfVar11 = pfVar11 + -3;
          } while (0 < iVar8);
        }
LAB_00699d91: ;
        iVar8 = iVar8 + 1;
        pfVar11 = param_3 + iVar8 * 3;
        *pfVar11 = *pfVar13;
        pfVar11[1] = pfVar13[1];
        pfVar11[2] = pfVar13[2];
      }
      iVar9 = iVar9 + 1;
      pfVar13 = pfVar13 + 3;
    } while (iVar9 <= iVar3);
  }
  if (iVar2 != iVar3) {
    pfVar13 = param_1 + iVar2 * 3;
    iVar8 = iVar8 + 1;
    pfVar11 = param_3 + iVar8 * 3;
    *pfVar11 = *pfVar13;
    pfVar11[1] = pfVar13[1];
    pfVar11[2] = pfVar13[2];
  }
  iVar9 = iVar8;
  if (iVar1 <= iVar10) {
    pfVar13 = param_1 + iVar10 * 3;
    do {
      fVar4 = (param_1 + iVar2 * 3)[1];
      fVar5 = param_1[iVar2 * 3];
      fVar6 = pfVar13[1];
      fVar7 = *pfVar13;
      if (((param_1[iVar1 * 3] - fVar5) * (fVar6 - fVar4) -
           ((param_1 + iVar1 * 3)[1] - fVar4) * (fVar7 - fVar5) < 0.0) || (iVar10 <= iVar1)) {
        if (iVar8 < iVar9) {
          if (3 < iVar9 - iVar8) {
            pfVar11 = param_3 + iVar9 * 3 + -5;
            do {
              fVar4 = pfVar11[3];
              if (0.0 < (pfVar11[5] - pfVar11[2]) * (fVar6 - fVar4) -
                        (pfVar11[6] - fVar4) * (fVar7 - pfVar11[2])) goto LAB_00699fef;
              fVar5 = *pfVar11;
              if (0.0 < (pfVar11[2] - pfVar11[-1]) * (fVar6 - fVar5) -
                        (fVar4 - fVar5) * (fVar7 - pfVar11[-1])) {
                iVar9 = iVar9 + -1;
                goto LAB_00699fef;
              }
              fVar4 = pfVar11[-3];
              if (0.0 < (fVar6 - fVar4) * (pfVar11[-1] - pfVar11[-4]) -
                        (fVar7 - pfVar11[-4]) * (fVar5 - fVar4)) {
                iVar9 = iVar9 + -2;
                goto LAB_00699fef;
              }
              if (0.0 < (pfVar11[-4] - pfVar11[-7]) * (fVar6 - pfVar11[-6]) -
                        (fVar4 - pfVar11[-6]) * (fVar7 - pfVar11[-7])) {
                iVar9 = iVar9 + -3;
                goto LAB_00699fef;
              }
              iVar9 = iVar9 + -4;
              pfVar11 = pfVar11 + -0xc;
            } while (iVar8 + 3 < iVar9);
          }
          if (iVar8 < iVar9) {
            pfVar11 = param_3 + iVar9 * 3 + -3;
            do {
              if (0.0 < (pfVar11[3] - *pfVar11) * (fVar6 - pfVar11[1]) -
                        (pfVar11[4] - pfVar11[1]) * (fVar7 - *pfVar11)) break;
              iVar9 = iVar9 + -1;
              pfVar11 = pfVar11 + -3;
            } while (iVar8 < iVar9);
          }
        }
LAB_00699fef: ;
        iVar9 = iVar9 + 1;
        pfVar11 = param_3 + iVar9 * 3;
        *pfVar11 = *pfVar13;
        pfVar11[1] = pfVar13[1];
        pfVar11[2] = pfVar13[2];
      }
      iVar10 = iVar10 + -1;
      pfVar13 = pfVar13 + -3;
    } while (iVar1 <= iVar10);
  }
  if (iVar1 != 0) {
    iVar9 = iVar9 + 1;
    pfVar13 = param_3 + iVar9 * 3;
    *pfVar13 = *param_1;
    pfVar13[1] = param_1[1];
    pfVar13[2] = param_1[2];
  }
  return iVar9 + 1;
}

// FUN_0069a050 @ 0x0069a050 (SporeApp(V2).c:371622)
bool FUN_0069a050(int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  bVar7 = false;
  iVar8 = 0;
  iVar11 = param_2 + -1;
  if (3 < param_2) {
    iVar12 = iVar11 * 0xc;
    pfVar9 = (float *)(param_1 + 0x10);
    do {
      fVar3 = pfVar9[-3];
      fVar4 = pfVar9[-4];
      fVar5 = *(float *)(iVar12 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar12 + param_1) - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) +
                  fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = *pfVar9;
      fVar6 = pfVar9[-1];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - fVar6) * (fVar2 - fVar5)) / (fVar3 - fVar5) + fVar6)) {
        bVar7 = bVar7 == false;
      }
      fVar3 = pfVar9[3];
      fVar4 = pfVar9[2];
      if ((((fVar3 <= fVar2) && (fVar2 < fVar5)) || ((fVar5 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((fVar6 - fVar4) * (fVar2 - fVar3)) / (fVar5 - fVar3) + fVar4)) {
        bVar7 = bVar7 == false;
      }
      fVar5 = pfVar9[6];
      if ((((fVar5 <= fVar2) && (fVar2 < fVar3)) || ((fVar3 <= fVar2 && (fVar2 < fVar5)))) &&
         (fVar1 < ((fVar4 - pfVar9[5]) * (fVar2 - fVar5)) / (fVar3 - fVar5) + pfVar9[5])) {
        bVar7 = bVar7 == false;
      }
      iVar11 = iVar8 + 3;
      iVar12 = (0x14 - param_1) + (int)pfVar9;
      iVar8 = iVar8 + 4;
      pfVar9 = pfVar9 + 0xc;
    } while (iVar8 < param_2 + -3);
  }
  if (iVar8 < param_2) {
    iVar12 = param_2 - iVar8;
    iVar8 = iVar8 * 0xc;
    iVar11 = iVar11 * 0xc;
    do {
      iVar10 = iVar8;
      fVar3 = *(float *)(iVar10 + 4 + param_1);
      fVar4 = *(float *)(iVar11 + 4 + param_1);
      if ((((fVar3 <= fVar2) && (fVar2 < fVar4)) || ((fVar4 <= fVar2 && (fVar2 < fVar3)))) &&
         (fVar1 < ((*(float *)(iVar11 + param_1) - *(float *)(iVar10 + param_1)) * (fVar2 - fVar3))
                  / (fVar4 - fVar3) + *(float *)(iVar10 + param_1))) {
        bVar7 = bVar7 == false;
      }
      iVar12 = iVar12 + -1;
      iVar8 = iVar10 + 0xc;
      iVar11 = iVar10;
    } while (iVar12 != 0);
  }
  return bVar7;
}

// FUN_0069a240 @ 0x0069a240 (SporeApp(V2).c:371701) [code_label]
bool FUN_0069a240(float *param_1, float *param_2, int param_3, int param_4, float *param_5, float *param_6)
{
  extern uint LAB_0069a3fd();
  extern uint LAB_0069a406();
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  
  pfVar4 = param_1;
  fVar1 = *param_1;
  if (((fVar1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    *param_5 = *param_1;
    param_5[1] = param_1[1];
    param_5[2] = param_1[2];
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    bVar6 = FUN_0069a050(param_3,param_4,param_1);
    return bVar6;
  }
  fVar16 = param_2[1] - param_1[1];
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  iVar8 = param_4 + -1;
  fVar11 = *param_2 - fVar1;
  iVar9 = 0;
  param_1 = (float *)0x0;
  param_2 = (float *)0x3f800000;
  pfVar12 = (float *)0x0;
  if (0 < iVar8) {
    pfVar7 = (float *)(param_3 + 0x14);
    do {
      fVar13 = pfVar7[-1] - pfVar7[-4];
      fVar15 = pfVar7[-2] - pfVar7[-5];
      if ((*pfVar7 - pfVar7[-3]) * (*pfVar7 - pfVar7[-3]) + fVar13 * fVar13 + fVar15 * fVar15 <
          1.5258789e-05) goto LAB_0069a406;
      pfVar12 = (float *)ghidra_f2p(((pfVar4[1] - pfVar7[-4]) * fVar15 - fVar13 * (fVar1 - pfVar7[-5])));
      fVar13 = -(fVar16 * fVar15 - fVar13 * fVar11);
      if (1.5258789e-05 <= ABS(fVar13)) {
        pfVar12 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar12)) / fVar13));
        if (0.0 <= fVar13) {
          pfVar14 = param_1;
          pfVar5 = pfVar12;
          if (ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(param_2))) goto LAB_0069a3fd;
        }
        else if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(pfVar12))) {
          bVar6 = ghidra_p2f((void *)(pfVar12)) == ghidra_p2f((void *)(param_2));
          bVar10 = ghidra_p2f((void *)(pfVar12)) < ghidra_p2f((void *)(param_2));
          param_1 = pfVar12;
          goto LAB_0069a400;
        }
      }
      else {
        pfVar14 = (float *)0x0;
        pfVar5 = param_2;
LAB_0069a3fd: ;
        param_2 = pfVar5;
        bVar6 = ghidra_p2f((void *)(pfVar14)) == ghidra_p2f((void *)(pfVar12));
        bVar10 = ghidra_p2f((void *)(pfVar14)) < ghidra_p2f((void *)(pfVar12));
LAB_0069a400: ;
        if (!bVar10 && !bVar6) {
          return false;
        }
      }
LAB_0069a406: ;
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 3;
      pfVar12 = param_1;
    } while (iVar9 < iVar8);
  }
  fVar13 = pfVar4[1];
  param_5[2] = (fVar2 - fVar3) * ghidra_p2f((void *)(pfVar12)) + pfVar4[2];
  *param_5 = fVar1 + fVar11 * ghidra_p2f((void *)(pfVar12));
  param_5[1] = fVar13 + fVar16 * ghidra_p2f((void *)(pfVar12));
  fVar1 = pfVar4[1];
  fVar13 = pfVar4[2];
  *param_6 = *pfVar4 + fVar11 * ghidra_p2f((void *)(param_2));
  param_6[1] = fVar1 + fVar16 * ghidra_p2f((void *)(param_2));
  param_6[2] = (fVar2 - fVar3) * ghidra_p2f((void *)(param_2)) + fVar13;
  return 0 < iVar8;
}

// FUN_0069a4c0 @ 0x0069a4c0 (SporeApp(V2).c:371798)
void FUN_0069a4c0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  iVar2 = param_1[1] - *param_1 >> 2;
  if (1 < iVar2 + -1) {
    if (3 < iVar2 + -2) {
      do {
        *(float *)(param_1[10] + iVar1 * 4) =
             (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
        *(float *)(param_1[10] + 4 + iVar1 * 4) =
             (*(float *)(param_1[5] + 8 + iVar1 * 4) - *(float *)(param_1[5] + iVar1 * 4)) /
             (*(float *)(*param_1 + 8 + iVar1 * 4) - *(float *)(*param_1 + iVar1 * 4));
        *(float *)(param_1[10] + 8 + iVar1 * 4) =
             (*(float *)(param_1[5] + 0xc + iVar1 * 4) - *(float *)(param_1[5] + 4 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0xc + iVar1 * 4) - *(float *)(*param_1 + 4 + iVar1 * 4));
        *(float *)(param_1[10] + 0xc + iVar1 * 4) =
             (*(float *)(param_1[5] + 0x10 + iVar1 * 4) - *(float *)(param_1[5] + 8 + iVar1 * 4)) /
             (*(float *)(*param_1 + 0x10 + iVar1 * 4) - *(float *)(*param_1 + 8 + iVar1 * 4));
        iVar1 = iVar1 + 4;
      } while (iVar1 < iVar2 + -4);
    }
    for (; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
      *(float *)(param_1[10] + iVar1 * 4) =
           (*(float *)(param_1[5] + 4 + iVar1 * 4) - *(float *)(param_1[5] + -4 + iVar1 * 4)) /
           (*(float *)(*param_1 + 4 + iVar1 * 4) - *(float *)(*param_1 + -4 + iVar1 * 4));
    }
  }
  return;
}

// FUN_0069a5f0 @ 0x0069a5f0 (SporeApp(V2).c:371835) [code_label]
float10 FUN_0069a5f0(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_0069a691();
  float *pfVar1;
  float10 fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_1;
  if (param_2 <= *pfVar1) {
    return (float10)*(float *)param_1[5];
  }
  if (*(float *)(param_1[1] + -4) <= param_2) {
    return (float10)*(float *)(param_1[6] + -4);
  }
  iVar3 = param_1[1] - (int)pfVar1 >> 2;
  iVar6 = 0;
  iVar4 = 1;
  if (1 < iVar3) {
    if (3 < iVar3 + -1) {
      pfVar7 = pfVar1 + 3;
      do {
        if ((((param_2 < pfVar7[-2] || param_2 == pfVar7[-2]) ||
             (iVar6 = iVar4, param_2 < pfVar7[-1] || param_2 == pfVar7[-1])) ||
            (iVar6 = iVar4 + 1, param_2 < *pfVar7 || param_2 == *pfVar7)) ||
           (iVar6 = iVar4 + 2, param_2 < pfVar7[1] || param_2 == pfVar7[1])) goto LAB_0069a691;
        iVar6 = iVar4 + 3;
        iVar4 = iVar4 + 4;
        pfVar7 = pfVar7 + 4;
      } while (iVar4 < iVar3 + -3);
    }
    if (iVar4 < iVar3) {
      pfVar7 = pfVar1 + iVar4;
      do {
        iVar5 = iVar4;
        if (param_2 < *pfVar7 || param_2 == *pfVar7) break;
        pfVar7 = pfVar7 + 1;
        iVar4 = iVar5 + 1;
        iVar6 = iVar5;
      } while (iVar5 + 1 < iVar3);
    }
  }
LAB_0069a691: ;
  fVar11 = pfVar1[iVar6 + 1] - pfVar1[iVar6];
  fVar10 = (param_2 - pfVar1[iVar6]) / fVar11;
  fVar8 = (float10)(fVar10 * fVar10);
  fVar2 = (float10)1;
  fVar9 = (float10)fVar10;
  return (fVar9 - fVar2) * fVar8 * (float10)(*(float *)(param_1[10] + 4 + iVar6 * 4) * fVar11) +
         ((fVar9 - (float10)2.0) * fVar9 + fVar2) * fVar9 *
         (float10)(*(float *)(param_1[10] + iVar6 * 4) * fVar11) +
         ((float10)3.0 - (float10)(fVar10 * 2.0)) * fVar8 *
         (float10)*(float *)(param_1[5] + 4 + iVar6 * 4) +
         (((float10)(fVar10 * 2.0) - (float10)3.0) * fVar8 + fVar2) *
         (float10)*(float *)(param_1[5] + iVar6 * 4);
}

// FUN_0069a750 @ 0x0069a750 (SporeApp(V2).c:371901)
void FUN_0069a750(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  
  iVar10 = param_1[1] - *param_1 >> 2;
  iVar11 = iVar10 + -1;
  iVar12 = 1;
  if (1 < iVar11) {
    if (3 < iVar10 + -2) {
      iVar9 = 0xc;
      do {
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar6 + 0x10 + iVar9);
        fVar3 = *(float *)(iVar6 + -8 + iVar9);
        fVar4 = *(float *)(iVar6 + 0x14 + iVar9);
        fVar5 = *(float *)(iVar6 + -4 + iVar9);
        pfVar7 = (float *)(param_1[10] + iVar9);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar6 + 0xc + iVar9) - *(float *)(iVar6 + -0xc + iVar9)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar3 = *(float *)(iVar9 + 4 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar5 = *(float *)(iVar9 + 8 + iVar6);
        pfVar7 = (float *)(iVar9 + 0xc + param_1[10]);
        fVar13 = 1.0 / (*(float *)(*param_1 + 8 + iVar12 * 4) - *(float *)(*param_1 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x18 + iVar6) - *(float *)(iVar9 + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x28 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x10 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x2c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x14 + iVar6);
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x18);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0xc + iVar12 * 4) -
                       *(float *)(*param_1 + 4 + iVar12 * 4));
        *pfVar7 = (*(float *)(iVar9 + 0x24 + iVar6) - *(float *)(iVar9 + 0xc + iVar6)) * fVar13;
        pfVar7[1] = fVar13 * (fVar2 - fVar3);
        pfVar7[2] = fVar13 * (fVar4 - fVar5);
        iVar6 = param_1[5];
        fVar2 = *(float *)(iVar9 + 0x34 + iVar6);
        fVar3 = *(float *)(iVar9 + 0x38 + iVar6);
        fVar4 = *(float *)(iVar9 + 0x1c + iVar6);
        fVar5 = *(float *)(iVar9 + 0x20 + iVar6);
        fVar13 = 1.0 / (*(float *)(*param_1 + 0x10 + iVar12 * 4) -
                       *(float *)(*param_1 + 8 + iVar12 * 4));
        pfVar7 = (float *)(param_1[10] + iVar9 + 0x24);
        *pfVar7 = (*(float *)(iVar9 + 0x30 + iVar6) - *(float *)(iVar9 + 0x18 + iVar6)) * fVar13;
        iVar12 = iVar12 + 4;
        iVar9 = iVar9 + 0x30;
        pfVar7[1] = fVar13 * (fVar2 - fVar4);
        pfVar7[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar10 + -4);
    }
    if (iVar12 < iVar11) {
      iVar10 = iVar12 * 0xc;
      do {
        iVar9 = param_1[5];
        pfVar7 = (float *)(iVar9 + 0xc + iVar10);
        fVar2 = *(float *)(iVar9 + 0x10 + iVar10);
        fVar3 = *(float *)(iVar9 + 0x14 + iVar10);
        pfVar1 = (float *)(iVar9 + -0xc + iVar10);
        fVar4 = *(float *)(iVar9 + -8 + iVar10);
        fVar5 = *(float *)(iVar9 + -4 + iVar10);
        pfVar8 = (float *)(param_1[10] + iVar10);
        fVar13 = 1.0 / (*(float *)(*param_1 + 4 + iVar12 * 4) -
                       *(float *)(*param_1 + -4 + iVar12 * 4));
        iVar12 = iVar12 + 1;
        iVar10 = iVar10 + 0xc;
        *pfVar8 = (*pfVar7 - *pfVar1) * fVar13;
        pfVar8[1] = fVar13 * (fVar2 - fVar4);
        pfVar8[2] = fVar13 * (fVar3 - fVar5);
      } while (iVar12 < iVar11);
    }
  }
  return;
}

// FUN_0069a9a0 @ 0x0069a9a0 (SporeApp(V2).c:371998) [ci_lift, unknown_ret]
undefined4 FUN_0069a9a0_ghidra(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pfVar11 = *(float **)this;
  if (*pfVar11 < param_2) {
    if (param_2 < *(float *)(*(int *)((int)this + 4) + -4)) {
      iVar8 = *(int *)((int)this + 4) - (int)pfVar11 >> 2;
      iVar12 = 0;
      iVar9 = 1;
      if (1 < iVar8) {
        if (3 < iVar8 + -1) {
          pfVar13 = pfVar11 + 3;
          do {
            if ((((param_2 < pfVar13[-2] || param_2 == pfVar13[-2]) ||
                 (iVar12 = iVar9, param_2 < pfVar13[-1] || param_2 == pfVar13[-1])) ||
                (iVar12 = iVar9 + 1, param_2 < *pfVar13 || param_2 == *pfVar13)) ||
               (iVar12 = iVar9 + 2, param_2 < pfVar13[1] || param_2 == pfVar13[1]))
            goto LAB_0069aa48;
            iVar12 = iVar9 + 3;
            iVar9 = iVar9 + 4;
            pfVar13 = pfVar13 + 4;
          } while (iVar9 < iVar8 + -3);
        }
        if (iVar9 < iVar8) {
          pfVar13 = pfVar11 + iVar9;
          do {
            iVar10 = iVar9;
            if (param_2 < *pfVar13 || param_2 == *pfVar13) break;
            pfVar13 = pfVar13 + 1;
            iVar9 = iVar10 + 1;
            iVar12 = iVar10;
          } while (iVar10 + 1 < iVar8);
        }
      }
LAB_0069aa48: ;
      iVar9 = *(int *)((int)this + 0x14);
      iVar8 = *(int *)((int)this + 0x28);
      fVar16 = pfVar11[iVar12 + 1] - pfVar11[iVar12];
      fVar14 = (param_2 - pfVar11[iVar12]) / fVar16;
      iVar10 = iVar12 * 0xc;
      fVar1 = *(float *)(iVar8 + 8 + iVar10);
      fVar2 = *(float *)(iVar8 + 4 + iVar10);
      iVar12 = (iVar12 * 3 + 3) * 4;
      fVar3 = *(float *)(iVar8 + 4 + iVar12);
      fVar4 = *(float *)(iVar8 + 8 + iVar12);
      fVar19 = fVar14 * fVar14;
      fVar17 = ((fVar14 - 2.0) * fVar14 + 1.0) * fVar14;
      fVar15 = (fVar14 - 1.0) * fVar19;
      fVar18 = (fVar14 * 2.0 - 3.0) * fVar19 + 1.0;
      fVar19 = (3.0 - fVar14 * 2.0) * fVar19;
      fVar14 = *(float *)(iVar12 + 4 + iVar9);
      fVar5 = *(float *)(iVar12 + 8 + iVar9);
      fVar6 = *(float *)(iVar10 + 4 + iVar9);
      fVar7 = *(float *)(iVar10 + 8 + iVar9);
      *param_1 = *(float *)(iVar10 + iVar9) * fVar18 + *(float *)(iVar8 + iVar10) * fVar16 * fVar17
                 + *(float *)(iVar12 + iVar9) * fVar19 +
                 *(float *)(iVar8 + iVar12) * fVar16 * fVar15;
      param_1[1] = fVar6 * fVar18 + fVar2 * fVar16 * fVar17 + fVar14 * fVar19 +
                   fVar3 * fVar16 * fVar15;
      param_1[2] = fVar7 * fVar18 + fVar1 * fVar16 * fVar17 + fVar5 * fVar19 +
                   fVar4 * fVar16 * fVar15;
      return GHIDRA_UNKNOWN_RET;
    }
    pfVar11 = (float *)(*(int *)((int)this + 0x18) + -0xc);
  }
  else {
    pfVar11 = *(float **)((int)this + 0x14);
  }
  *param_1 = *pfVar11;
  param_1[1] = pfVar11[1];
  param_1[2] = pfVar11[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069ac00 @ 0x0069ac00 (SporeApp(V2).c:372094)
void FUN_0069ac00(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  
  iVar12 = param_1[1] - *param_1 >> 2;
  iVar13 = iVar12 + -1;
  iVar14 = 1;
  if (1 < iVar13) {
    if (3 < iVar12 + -2) {
      iVar11 = 0x10;
      do {
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar8 + 0x14 + iVar11);
        fVar3 = *(float *)(iVar8 + -0xc + iVar11);
        fVar4 = *(float *)(iVar8 + 0x18 + iVar11);
        fVar5 = *(float *)(iVar8 + -8 + iVar11);
        fVar6 = *(float *)(iVar8 + 0x1c + iVar11);
        fVar7 = *(float *)(iVar8 + -4 + iVar11);
        pfVar9 = (float *)(param_1[10] + iVar11);
        fVar15 = 1.0 / (*(float *)(*param_1 + 4 + iVar14 * 4) -
                       *(float *)(*param_1 + -4 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar8 + 0x10 + iVar11) - *(float *)(iVar8 + -0x10 + iVar11)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar5);
        pfVar9[3] = (fVar6 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x24 + iVar8);
        fVar3 = *(float *)(iVar11 + 4 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x28 + iVar8);
        fVar5 = *(float *)(iVar11 + 8 + iVar8);
        fVar6 = *(float *)(iVar11 + 0x2c + iVar8);
        fVar7 = *(float *)(iVar11 + 0xc + iVar8);
        pfVar9 = (float *)(iVar11 + 0x10 + param_1[10]);
        fVar15 = 1.0 / (*(float *)(*param_1 + 8 + iVar14 * 4) - *(float *)(*param_1 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar11 + 0x20 + iVar8) - *(float *)(iVar11 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar5);
        pfVar9[3] = (fVar6 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x34 + iVar8);
        fVar3 = *(float *)(iVar11 + 0x14 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x38 + iVar8);
        fVar5 = *(float *)(iVar11 + 0x3c + iVar8);
        fVar6 = *(float *)(iVar11 + 0x18 + iVar8);
        fVar7 = *(float *)(iVar11 + 0x1c + iVar8);
        fVar15 = 1.0 / (*(float *)(*param_1 + 0xc + iVar14 * 4) -
                       *(float *)(*param_1 + 4 + iVar14 * 4));
        pfVar9 = (float *)(param_1[10] + iVar11 + 0x20);
        *pfVar9 = (*(float *)(iVar11 + 0x30 + iVar8) - *(float *)(iVar11 + 0x10 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        pfVar9[2] = fVar15 * (fVar4 - fVar6);
        pfVar9[3] = (fVar5 - fVar7) * fVar15;
        iVar8 = param_1[5];
        fVar2 = *(float *)(iVar11 + 0x44 + iVar8);
        fVar3 = *(float *)(iVar11 + 0x24 + iVar8);
        fVar4 = *(float *)(iVar11 + 0x48 + iVar8);
        fVar5 = *(float *)(iVar11 + 0x4c + iVar8);
        fVar6 = *(float *)(iVar11 + 0x28 + iVar8);
        fVar7 = *(float *)(iVar11 + 0x2c + iVar8);
        pfVar9 = (float *)(param_1[10] + iVar11 + 0x30);
        fVar15 = 1.0 / (*(float *)(*param_1 + 0x10 + iVar14 * 4) -
                       *(float *)(*param_1 + 8 + iVar14 * 4));
        *pfVar9 = (*(float *)(iVar11 + 0x40 + iVar8) - *(float *)(iVar11 + 0x20 + iVar8)) * fVar15;
        pfVar9[1] = fVar15 * (fVar2 - fVar3);
        iVar14 = iVar14 + 4;
        iVar11 = iVar11 + 0x40;
        pfVar9[2] = fVar15 * (fVar4 - fVar6);
        pfVar9[3] = (fVar5 - fVar7) * fVar15;
      } while (iVar14 < iVar12 + -4);
    }
    if (iVar14 < iVar13) {
      iVar12 = iVar14 << 4;
      do {
        iVar11 = param_1[5];
        pfVar9 = (float *)(iVar11 + 0x10 + iVar12);
        fVar2 = *(float *)(iVar11 + 0x14 + iVar12);
        fVar3 = *(float *)(iVar11 + -0xc + iVar12);
        fVar4 = *(float *)(iVar11 + 0x18 + iVar12);
        fVar5 = *(float *)(iVar11 + 0x1c + iVar12);
        pfVar1 = (float *)(iVar11 + -0x10 + iVar12);
        fVar6 = *(float *)(iVar11 + -8 + iVar12);
        fVar7 = *(float *)(iVar11 + -4 + iVar12);
        pfVar10 = (float *)(param_1[10] + iVar12);
        fVar15 = 1.0 / (*(float *)(*param_1 + 4 + iVar14 * 4) -
                       *(float *)(*param_1 + -4 + iVar14 * 4));
        iVar14 = iVar14 + 1;
        iVar12 = iVar12 + 0x10;
        *pfVar10 = (*pfVar9 - *pfVar1) * fVar15;
        pfVar10[1] = fVar15 * (fVar2 - fVar3);
        pfVar10[2] = fVar15 * (fVar4 - fVar6);
        pfVar10[3] = (fVar5 - fVar7) * fVar15;
      } while (iVar14 < iVar13);
    }
  }
  return;
}

// FUN_0069aee0 @ 0x0069aee0 (SporeApp(V2).c:372208) [ci_lift, unknown_ret]
undefined4 FUN_0069aee0_ghidra(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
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
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  pfVar13 = *(float **)this;
  if (*pfVar13 < param_2) {
    if (param_2 < *(float *)(*(int *)((int)this + 4) + -4)) {
      iVar11 = *(int *)((int)this + 4) - (int)pfVar13 >> 2;
      iVar14 = 0;
      iVar12 = 1;
      if (1 < iVar11) {
        if (3 < iVar11 + -1) {
          pfVar16 = pfVar13 + 3;
          do {
            if ((((param_2 < pfVar16[-2] || param_2 == pfVar16[-2]) ||
                 (iVar14 = iVar12, param_2 < pfVar16[-1] || param_2 == pfVar16[-1])) ||
                (iVar14 = iVar12 + 1, param_2 < *pfVar16 || param_2 == *pfVar16)) ||
               (iVar14 = iVar12 + 2, param_2 < pfVar16[1] || param_2 == pfVar16[1]))
            goto LAB_0069af90;
            iVar14 = iVar12 + 3;
            iVar12 = iVar12 + 4;
            pfVar16 = pfVar16 + 4;
          } while (iVar12 < iVar11 + -3);
        }
        if (iVar12 < iVar11) {
          pfVar16 = pfVar13 + iVar12;
          do {
            iVar15 = iVar12;
            if (param_2 < *pfVar16 || param_2 == *pfVar16) break;
            pfVar16 = pfVar16 + 1;
            iVar12 = iVar15 + 1;
            iVar14 = iVar15;
          } while (iVar15 + 1 < iVar11);
        }
      }
LAB_0069af90: ;
      iVar12 = *(int *)((int)this + 0x14);
      iVar11 = *(int *)((int)this + 0x28);
      fVar18 = pfVar13[iVar14 + 1] - pfVar13[iVar14];
      iVar15 = iVar14 * 0x10;
      fVar1 = *(float *)(iVar11 + 8 + iVar15);
      fVar2 = *(float *)(iVar11 + 4 + iVar15);
      fVar3 = *(float *)(iVar11 + 0xc + iVar15);
      iVar17 = (iVar14 + 1) * 0x10;
      fVar20 = (param_2 - pfVar13[iVar14]) / fVar18;
      fVar4 = *(float *)(iVar11 + 4 + iVar17);
      fVar5 = *(float *)(iVar11 + 8 + iVar17);
      fVar6 = *(float *)(iVar11 + 0xc + iVar17);
      fVar23 = fVar20 * fVar20;
      fVar19 = ((fVar20 - 2.0) * fVar20 + 1.0) * fVar20;
      fVar21 = (fVar20 - 1.0) * fVar23;
      fVar24 = (3.0 - fVar20 * 2.0) * fVar23;
      fVar22 = (fVar20 * 2.0 - 3.0) * fVar23 + 1.0;
      fVar20 = *(float *)(iVar17 + 4 + iVar12);
      fVar23 = *(float *)(iVar17 + 8 + iVar12);
      fVar7 = *(float *)(iVar17 + 0xc + iVar12);
      fVar8 = *(float *)(iVar15 + 8 + iVar12);
      fVar9 = *(float *)(iVar15 + 0xc + iVar12);
      fVar10 = *(float *)(iVar15 + 4 + iVar12);
      *param_1 = *(float *)(iVar15 + iVar12) * fVar22 +
                 *(float *)(iVar11 + iVar15) * fVar18 * fVar19 +
                 *(float *)(iVar17 + iVar12) * fVar24 +
                 *(float *)(iVar11 + iVar17) * fVar18 * fVar21;
      param_1[1] = fVar10 * fVar22 + fVar2 * fVar18 * fVar19 + fVar20 * fVar24 +
                   fVar4 * fVar18 * fVar21;
      param_1[2] = fVar8 * fVar22 + fVar1 * fVar18 * fVar19 + fVar23 * fVar24 +
                   fVar5 * fVar18 * fVar21;
      param_1[3] = fVar9 * fVar22 + fVar3 * fVar18 * fVar19 + fVar7 * fVar24 +
                   fVar6 * fVar18 * fVar21;
      return GHIDRA_UNKNOWN_RET;
    }
    pfVar13 = (float *)(*(int *)((int)this + 0x18) + -0x10);
  }
  else {
    pfVar13 = *(float **)((int)this + 0x14);
  }
  *param_1 = *pfVar13;
  param_1[1] = pfVar13[1];
  param_1[2] = pfVar13[2];
  param_1[3] = pfVar13[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069b1c0 @ 0x0069b1c0 (SporeApp(V2).c:372317) [ci_lift, frame, unknown_ret]
undefined4 FUN_0069b1c0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar9 = param_3[1];
  fVar6 = param_2[1];
  fVar2 = *param_3;
  fVar5 = param_3[2] * fVar6 - fVar9 * param_2[2];
  fVar7 = *param_2;
  fVar3 = fVar2 * param_2[2] - fVar7 * param_3[2];
  fVar4 = fVar7 * fVar9 - fVar2 * fVar6;
  fVar8 = 1.0;
  fVar2 = fVar7 * fVar2 + fVar9 * fVar6 + param_2[2] * param_3[2];
  fVar9 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar6 = fVar2;
  if (1e-06 <= fVar9) {
    fVar7 = 1.0 / fVar9;
    fVar5 = fVar7 * fVar5;
    fVar3 = fVar3 * fVar7;
    fVar4 = fVar4 * fVar7;
  }
  else {
    pfVar1 = (float *)FUN_006985b0(local_c,param_2);
    fVar5 = *pfVar1;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
    fVar5 = fVar5 * fVar4;
    fVar3 = pfVar1[1] * fVar4;
    fVar4 = pfVar1[2] * fVar4;
  }
  fVar8 = fVar8 - fVar6;
  fVar6 = fVar5 * fVar8;
  fVar7 = fVar3 * fVar8;
  fVar8 = fVar4 * fVar8;
  *param_1 = fVar5 * fVar6 + fVar2;
  param_1[1] = fVar3 * fVar6 + fVar4 * fVar9;
  param_1[2] = fVar4 * fVar6 - fVar3 * fVar9;
  param_1[3] = fVar5 * fVar7 - fVar4 * fVar9;
  param_1[4] = fVar3 * fVar7 + fVar2;
  param_1[5] = fVar4 * fVar7 + fVar5 * fVar9;
  param_1[6] = fVar5 * fVar8 + fVar3 * fVar9;
  param_1[7] = fVar3 * fVar8 - fVar5 * fVar9;
  param_1[8] = fVar4 * fVar8 + fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_0069b440 @ 0x0069b440 (SporeApp(V2).c:372374) [ci_lift, unknown_ret]
undefined4 FUN_0069b440_ghidra(float *param_1, float *param_2, float *param_3)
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
  
  fVar6 = *param_2;
  fVar7 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar6 = fVar6 * fVar7;
  fVar3 = fVar7 * param_2[1];
  fVar7 = fVar7 * param_2[2];
  fVar8 = param_3[2] * fVar3 - param_3[1] * fVar7;
  fVar1 = param_3[1] * fVar6 - *param_3 * fVar3;
  fVar4 = *param_3 * fVar7 - param_3[2] * fVar6;
  fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar4 = fVar4 * fVar2;
  fVar1 = fVar1 * fVar2;
  fVar2 = fVar2 * fVar8;
  fVar9 = fVar4 * fVar7 - fVar1 * fVar3;
  fVar5 = fVar1 * fVar6 - fVar2 * fVar7;
  fVar8 = fVar2 * fVar3 - fVar4 * fVar6;
  *param_1 = fVar2;
  param_1[1] = fVar4;
  param_1[2] = fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar3;
  param_1[5] = fVar7;
  fVar6 = 1.0 / SQRT(fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8);
  param_1[6] = fVar6 * fVar9;
  param_1[7] = fVar5 * fVar6;
  param_1[8] = fVar8 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069b600 @ 0x0069b600 (SporeApp(V2).c:372417) [frame]
float * FUN_0069b600(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar1 = (float *)FUN_0069b440(local_24,param_2,param_3);
  pfVar1 = FUN_00472b80(local_34,pfVar1,0.0);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef local_34
#undef local_24

// FUN_0069b650 @ 0x0069b650 (SporeApp(V2).c:372435)
void FUN_0069b650(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_3;
  fVar1 = param_4[1];
  fVar7 = param_3[1];
  fVar3 = *param_4 - fVar6;
  fVar5 = fVar1 - fVar7;
  fVar2 = SQRT(fVar5 * fVar5 + fVar3 * fVar3);
  if (1e-06 < fVar2) {
    fVar3 = (1.0 / fVar2) * fVar3;
    fVar5 = (1.0 / fVar2) * fVar5;
    fVar4 = (param_2[1] - fVar7) * fVar5 + (*param_2 - fVar6) * fVar3;
    if (0.0 <= fVar4) {
      if (fVar2 < fVar4) {
        *param_1 = *param_4;
        param_1[1] = fVar1;
        return;
      }
      fVar6 = fVar6 + fVar3 * fVar4;
      fVar7 = fVar7 + fVar5 * fVar4;
    }
  }
  *param_1 = fVar6;
  param_1[1] = fVar7;
  return;
}

// FUN_0069b760 @ 0x0069b760 (SporeApp(V2).c:372473) [ci_lift, frame, unknown_ret]
undefined4 FUN_0069b760_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_2;
  local_10 = 1.0 / SQRT(local_18 * local_18 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_18 = local_18 * local_10;
  local_14 = local_10 * param_2[1];
  local_10 = local_10 * param_2[2];
  local_c = *param_1;
  local_4 = 1.0 / SQRT(local_c * local_c + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_c = local_c * local_4;
  local_8 = param_1[1] * local_4;
  local_4 = param_1[2] * local_4;
  FUN_006994a0(&local_c,&local_18,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0069b840 @ 0x0069b840 (SporeApp(V2).c:372499)
float10 FUN_0069b840(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = FUN_00699730(param_1,param_2);
  fVar2 = (float10)param_3;
  if (fVar1 <= fVar2) {
    return (float10)param_2;
  }
  fVar1 = (float10)param_1 + fVar2;
  fVar3 = (float)fVar1;
  fVar1 = FUN_00699730((float)fVar1,param_2);
  fVar4 = (float)fVar1;
  FUN_00699730((float)((float10)param_1 - fVar2),param_2);
  fVar1 = (float10)_CIfmod(fVar4,fVar3);
  fVar3 = (float)fVar1;
  if ((float10)3.1415927 <= fVar1) {
    fVar3 = fVar3 - DAT_0152de2c;
  }
  return (float10)fVar3;
}

// FUN_0069b910 @ 0x0069b910 (SporeApp(V2).c:372527) [frame]
int FUN_0069b910(float *param_1, ushort *param_2, float *param_3, ushort *param_4)
{
  GHIDRA_FRAME(0x128);
  float *pfVar1;
  uint3 uVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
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
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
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
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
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
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar8 = *param_1;
  fVar15 = param_1[1];
  fVar11 = param_1[2];
  fVar13 = param_1[3];
  fVar16 = param_1[4];
  fVar12 = param_1[5];
  uVar3 = *param_2 & 2;
  fVar10 = fVar11;
  fVar9 = fVar15;
  fVar7 = fVar8;
  if (uVar3 != 0) {
    fVar7 = *(float *)(param_2 + 0x10) * fVar15 + *(float *)(param_2 + 0x16) * fVar11 +
            *(float *)(param_2 + 10) * fVar8;
    fVar9 = *(float *)(param_2 + 0xc) * fVar8 + *(float *)(param_2 + 0x12) * fVar15 +
            *(float *)(param_2 + 0x18) * fVar11;
    fVar10 = *(float *)(param_2 + 0xe) * fVar8 + *(float *)(param_2 + 0x14) * fVar15 +
             *(float *)(param_2 + 0x1a) * fVar11;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_a8 = *(float *)(param_2 + 2) + fVar14 * fVar7;
  local_a4 = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_a0 = *(float *)(param_2 + 6) + fVar10 * fVar14;
  fVar10 = fVar13;
  fVar9 = fVar15;
  fVar7 = fVar11;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar13;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11 + *(float *)(param_2 + 0x12) * fVar15 +
            *(float *)(param_2 + 0xc) * fVar13;
    fVar7 = *(float *)(param_2 + 0x1a) * fVar11 + *(float *)(param_2 + 0x14) * fVar15 +
            *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_9c = fVar10 * fVar14 + *(float *)(param_2 + 2);
  local_98 = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_94 = *(float *)(param_2 + 6) + fVar7 * fVar14;
  fVar10 = fVar8;
  fVar9 = fVar16;
  fVar7 = fVar11;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11 + *(float *)(param_2 + 0x10) * fVar16 +
             *(float *)(param_2 + 10) * fVar8;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11 + *(float *)(param_2 + 0x12) * fVar16 +
            *(float *)(param_2 + 0xc) * fVar8;
    fVar7 = *(float *)(param_2 + 0x1a) * fVar11 + *(float *)(param_2 + 0x14) * fVar16 +
            *(float *)(param_2 + 0xe) * fVar8;
  }
  fVar14 = *(float *)(param_2 + 8);
  local_90 = fVar10 * fVar14 + *(float *)(param_2 + 2);
  local_8c = *(float *)(param_2 + 4) + fVar9 * fVar14;
  local_88 = *(float *)(param_2 + 6) + fVar7 * fVar14;
  fVar10 = fVar13;
  fVar9 = fVar16;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x16) * fVar11;
    fVar9 = *(float *)(param_2 + 0x18) * fVar11;
    fVar11 = *(float *)(param_2 + 0x14) * fVar16 + *(float *)(param_2 + 0xe) * fVar13 +
             *(float *)(param_2 + 0x1a) * fVar11;
    fVar10 = *(float *)(param_2 + 0x10) * fVar16 + fVar10 + *(float *)(param_2 + 10) * fVar13;
    fVar9 = *(float *)(param_2 + 0x12) * fVar16 + *(float *)(param_2 + 0xc) * fVar13 + fVar9;
  }
  fVar7 = *(float *)(param_2 + 8);
  local_84 = fVar10 * fVar7 + *(float *)(param_2 + 2);
  local_80 = *(float *)(param_2 + 4) + fVar9 * fVar7;
  local_7c = *(float *)(param_2 + 6) + fVar11 * fVar7;
  fVar11 = fVar8;
  fVar10 = fVar15;
  fVar9 = fVar12;
  if (uVar3 != 0) {
    fVar11 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar8;
    fVar10 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar8;
    fVar9 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar15 +
            *(float *)(param_2 + 0xe) * fVar8;
  }
  fVar7 = *(float *)(param_2 + 8);
  local_78 = fVar11 * fVar7 + *(float *)(param_2 + 2);
  local_74 = *(float *)(param_2 + 4) + fVar10 * fVar7;
  local_70 = *(float *)(param_2 + 6) + fVar9 * fVar7;
  fVar11 = fVar13;
  fVar10 = fVar12;
  if (uVar3 != 0) {
    fVar10 = *(float *)(param_2 + 0x14) * fVar15;
    fVar11 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar15 +
             *(float *)(param_2 + 10) * fVar13;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar13;
    fVar10 = *(float *)(param_2 + 0x1a) * fVar12 + fVar10 + *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar9 = *(float *)(param_2 + 8);
  local_6c = fVar11 * fVar9 + *(float *)(param_2 + 2);
  local_68 = *(float *)(param_2 + 4) + fVar15 * fVar9;
  local_64 = *(float *)(param_2 + 6) + fVar10 * fVar9;
  fVar15 = fVar16;
  fVar11 = fVar12;
  if (uVar3 != 0) {
    fVar15 = *(float *)(param_2 + 0xc) * fVar8;
    fVar11 = *(float *)(param_2 + 0xe) * fVar8;
    fVar8 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar16 +
            *(float *)(param_2 + 10) * fVar8;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar16 + fVar15;
    fVar11 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar16 + fVar11;
  }
  fVar10 = *(float *)(param_2 + 8);
  local_60 = fVar8 * fVar10 + *(float *)(param_2 + 2);
  local_5c = *(float *)(param_2 + 4) + fVar15 * fVar10;
  local_58 = *(float *)(param_2 + 6) + fVar11 * fVar10;
  fVar8 = fVar13;
  fVar15 = fVar16;
  if (uVar3 != 0) {
    fVar8 = *(float *)(param_2 + 0x16) * fVar12 + *(float *)(param_2 + 0x10) * fVar16 +
            *(float *)(param_2 + 10) * fVar13;
    fVar15 = *(float *)(param_2 + 0x18) * fVar12 + *(float *)(param_2 + 0x12) * fVar16 +
             *(float *)(param_2 + 0xc) * fVar13;
    fVar12 = *(float *)(param_2 + 0x1a) * fVar12 + *(float *)(param_2 + 0x14) * fVar16 +
             *(float *)(param_2 + 0xe) * fVar13;
  }
  fVar11 = *(float *)(param_2 + 8);
  local_50 = *(float *)(param_2 + 4) + fVar15 * fVar11;
  local_dc = param_3[2];
  fVar15 = param_3[3];
  fVar13 = param_3[4];
  fVar16 = param_3[5];
  local_54 = fVar8 * fVar11 + *(float *)(param_2 + 2);
  fVar8 = param_3[1];
  local_4c = *(float *)(param_2 + 6) + fVar12 * fVar11;
  fVar11 = *param_3;
  uVar3 = *param_4 & 2;
  fVar12 = fVar11;
  fVar10 = fVar8;
  fVar9 = local_dc;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc + *(float *)(param_4 + 0x10) * fVar8 +
             fVar11 * *(float *)(param_4 + 10);
    fVar10 = *(float *)(param_4 + 0x18) * local_dc + *(float *)(param_4 + 0x12) * fVar8 +
             *(float *)(param_4 + 0xc) * fVar11;
    fVar9 = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar8 +
            *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar7 = *(float *)(param_4 + 8);
  fVar14 = *(float *)(param_4 + 2) + fVar7 * fVar12;
  local_104 = *(float *)(param_4 + 4) + fVar10 * fVar7;
  local_100 = *(float *)(param_4 + 6) + fVar9 * fVar7;
  fVar12 = fVar15;
  local_f8 = fVar8;
  local_f4 = local_dc;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc + *(float *)(param_4 + 0x10) * fVar8 +
             fVar15 * *(float *)(param_4 + 10);
    local_f8 = *(float *)(param_4 + 0x18) * local_dc + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar15;
    local_f4 = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar15;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_fc = fVar10 * fVar12 + *(float *)(param_4 + 2);
  local_f8 = *(float *)(param_4 + 4) + fVar10 * local_f8;
  local_f4 = *(float *)(param_4 + 6) + fVar10 * local_f4;
  local_f0 = fVar11;
  local_ec = fVar13;
  local_e8 = local_dc;
  if (uVar3 != 0) {
    local_f0 = *(float *)(param_4 + 0x10) * fVar13 + *(float *)(param_4 + 0x16) * local_dc +
               fVar11 * *(float *)(param_4 + 10);
    local_ec = *(float *)(param_4 + 0x12) * fVar13 + *(float *)(param_4 + 0xc) * fVar11 +
               *(float *)(param_4 + 0x18) * local_dc;
    local_e8 = *(float *)(param_4 + 0x14) * fVar13 + *(float *)(param_4 + 0xe) * fVar11 +
               *(float *)(param_4 + 0x1a) * local_dc;
  }
  local_f0 = *(float *)(param_4 + 8) * local_f0 + *(float *)(param_4 + 2);
  local_ec = *(float *)(param_4 + 4) + *(float *)(param_4 + 8) * local_ec;
  local_e8 = *(float *)(param_4 + 6) + local_e8 * *(float *)(param_4 + 8);
  fVar12 = fVar15;
  local_e0 = fVar13;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * local_dc;
    fVar10 = *(float *)(param_4 + 0x18) * local_dc;
    local_dc = *(float *)(param_4 + 0x1a) * local_dc + *(float *)(param_4 + 0x14) * fVar13 +
               *(float *)(param_4 + 0xe) * fVar15;
    fVar12 = fVar12 + *(float *)(param_4 + 0x10) * fVar13 + fVar15 * *(float *)(param_4 + 10);
    local_e0 = fVar10 + *(float *)(param_4 + 0x12) * fVar13 + *(float *)(param_4 + 0xc) * fVar15;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_e4 = fVar12 * fVar10 + *(float *)(param_4 + 2);
  local_e0 = *(float *)(param_4 + 4) + local_e0 * fVar10;
  local_dc = *(float *)(param_4 + 6) + local_dc * fVar10;
  fVar12 = fVar11;
  local_d4 = fVar8;
  local_d0 = fVar16;
  if (uVar3 != 0) {
    fVar12 = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar8 +
             fVar11 * *(float *)(param_4 + 10);
    local_d4 = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar11;
    local_d0 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar10 = *(float *)(param_4 + 8);
  local_d8 = fVar12 * fVar10 + *(float *)(param_4 + 2);
  local_d4 = *(float *)(param_4 + 4) + local_d4 * fVar10;
  local_d0 = *(float *)(param_4 + 6) + local_d0 * fVar10;
  local_cc = fVar15;
  local_c8 = fVar8;
  local_c4 = fVar16;
  if (uVar3 != 0) {
    local_cc = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar8 +
               fVar15 * *(float *)(param_4 + 10);
    local_c8 = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar8 +
               *(float *)(param_4 + 0xc) * fVar15;
    local_c4 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar8 +
               *(float *)(param_4 + 0xe) * fVar15;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_cc = local_cc * fVar8 + *(float *)(param_4 + 2);
  local_c8 = *(float *)(param_4 + 4) + local_c8 * fVar8;
  local_c4 = *(float *)(param_4 + 6) + local_c4 * fVar8;
  local_c0 = fVar11;
  local_bc = fVar13;
  local_b8 = fVar16;
  if (uVar3 != 0) {
    local_c0 = *(float *)(param_4 + 0x16) * fVar16 + *(float *)(param_4 + 0x10) * fVar13 +
               fVar11 * *(float *)(param_4 + 10);
    local_bc = *(float *)(param_4 + 0x18) * fVar16 + *(float *)(param_4 + 0x12) * fVar13 +
               *(float *)(param_4 + 0xc) * fVar11;
    local_b8 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar13 +
               *(float *)(param_4 + 0xe) * fVar11;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_c0 = local_c0 * fVar8 + *(float *)(param_4 + 2);
  local_bc = *(float *)(param_4 + 4) + local_bc * fVar8;
  local_b8 = *(float *)(param_4 + 6) + local_b8 * fVar8;
  if (uVar3 != 0) {
    fVar8 = *(float *)(param_4 + 0x16) * fVar16;
    fVar11 = *(float *)(param_4 + 0x18) * fVar16;
    fVar12 = *(float *)(param_4 + 0xc) * fVar15;
    fVar16 = *(float *)(param_4 + 0x1a) * fVar16 + *(float *)(param_4 + 0x14) * fVar13 +
             *(float *)(param_4 + 0xe) * fVar15;
    fVar15 = fVar8 + *(float *)(param_4 + 0x10) * fVar13 + fVar15 * *(float *)(param_4 + 10);
    fVar13 = fVar11 + *(float *)(param_4 + 0x12) * fVar13 + fVar12;
  }
  fVar8 = *(float *)(param_4 + 8);
  local_b0 = *(float *)(param_4 + 4) + fVar13 * fVar8;
  local_ac = *(float *)(param_4 + 6) + fVar16 * fVar8;
  local_b4 = fVar15 * fVar8 + *(float *)(param_4 + 2);
  local_48 = local_a8 - local_9c;
  local_44 = local_a4 - local_98;
  local_3c = local_9c - local_84;
  local_40 = local_a0 - local_94;
  local_38 = local_98 - local_80;
  local_30 = local_a8 - local_78;
  local_34 = local_94 - local_7c;
  local_2c = local_a4 - local_74;
  local_28 = local_a0 - local_70;
  local_24 = fVar14 - local_fc;
  local_20 = local_104 - local_f8;
  local_1c = local_100 - local_f4;
  local_18 = local_fc - local_e4;
  local_14 = local_f8 - local_e0;
  local_10 = local_f4 - local_dc;
  local_c = fVar14 - local_d8;
  local_8 = local_104 - local_d4;
  local_4 = local_100 - local_d0;
  iVar6 = 0;
  pfVar4 = &local_48;
  while( true ) {
    fVar8 = pfVar4[2];
    fVar15 = *pfVar4;
    local_114 = 100000.0;
    local_10c = -100000.0;
    fVar11 = pfVar4[1];
    pfVar1 = &local_a4;
    iVar5 = 2;
    do {
      fVar13 = pfVar4[2];
      fVar12 = fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13;
      fVar16 = (pfVar1[-1] * fVar15 + pfVar1[1] * fVar13 + fVar11 * *pfVar1) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar16 = (pfVar1[2] * fVar15 + pfVar1[3] * fVar11 + pfVar1[4] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar16 = (pfVar1[5] * fVar15 + pfVar1[6] * fVar11 + pfVar1[7] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar15 * fVar15 + fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11;
      if (local_10c < fVar16) {
        local_10c = fVar16;
      }
      if (fVar16 < local_114) {
        local_114 = fVar16;
      }
      fVar12 = (pfVar1[8] * fVar15 + pfVar1[9] * fVar11 + pfVar1[10] * fVar13) / fVar12;
      fVar13 = fVar12 * fVar15 * fVar15 + fVar12 * fVar13 * fVar8 + fVar12 * fVar11 * fVar11;
      if (local_10c < fVar13) {
        local_10c = fVar13;
      }
      if (fVar13 < local_114) {
        local_114 = fVar13;
      }
      pfVar1 = pfVar1 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_110 = 100000.0;
    local_124 = -100000.0;
    pfVar1 = &local_104;
    iVar5 = 2;
    do {
      fVar13 = pfVar4[2];
      fVar12 = fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13;
      fVar16 = (pfVar1[-1] * fVar15 + pfVar1[1] * fVar13 + *pfVar1 * fVar11) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar16 = (pfVar1[2] * fVar15 + pfVar1[3] * fVar11 + pfVar1[4] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar16 = (pfVar1[5] * fVar15 + pfVar1[6] * fVar11 + pfVar1[7] * fVar13) / fVar12;
      fVar16 = fVar16 * fVar13 * fVar8 + fVar16 * fVar11 * fVar11 + fVar16 * fVar15 * fVar15;
      if (local_124 < fVar16) {
        local_124 = fVar16;
      }
      if (fVar16 < local_110) {
        local_110 = fVar16;
      }
      fVar12 = (pfVar1[8] * fVar15 + pfVar1[9] * fVar11 + pfVar1[10] * fVar13) / fVar12;
      fVar13 = fVar12 * fVar13 * fVar8 + fVar12 * fVar11 * fVar11 + fVar12 * fVar15 * fVar15;
      if (local_124 < fVar13) {
        local_124 = fVar13;
      }
      if (fVar13 < local_110) {
        local_110 = fVar13;
      }
      pfVar1 = pfVar1 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar2 = (uint3)((uint)pfVar1 >> 8);
    if ((local_10c < local_110) || (local_124 < local_114)) break;
    iVar6 = iVar6 + 1;
    pfVar4 = pfVar4 + 3;
    if (5 < iVar6) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)uVar2 << 8;
}
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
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

// FUN_0069d090 @ 0x0069d090 (SporeApp(V2).c:372983)
void FUN_0069d090(undefined4 *param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[1];
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,pvVar1,0);
  param_1[1] = param_1[1] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[6];
  pvVar2 = (void *)param_1[5];
  memcpy(pvVar2,pvVar1,0);
  param_1[6] = param_1[6] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = (void *)param_1[0xb];
  pvVar2 = (void *)param_1[10];
  memcpy(pvVar2,pvVar1,0);
  param_1[0xb] = param_1[0xb] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  return;
}

// FUN_0069d100 @ 0x0069d100 (SporeApp(V2).c:373006)
void FUN_0069d100(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_0050f740(param_1 + 5,(undefined4 *)param_1[5],(undefined4 *)param_1[6]);
  FUN_0050f740(param_1 + 10,(undefined4 *)param_1[10],(undefined4 *)param_1[0xb]);
  return;
}

// FUN_0069d150 @ 0x0069d150 (SporeApp(V2).c:373023)
void FUN_0069d150(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar1 = (undefined4 *)param_1[5];
  puVar2 = (undefined4 *)param_1[6];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[6] = param_1[6] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  puVar1 = (undefined4 *)param_1[10];
  puVar2 = (undefined4 *)param_1[0xb];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[0xb] = param_1[0xb] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  return;
}

// FUN_0069d1c0 @ 0x0069d1c0 (SporeApp(V2).c:373048)
void FUN_0069d1c0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_0069d350 @ 0x0069d350 (SporeApp(V2).c:373058) [vcall_this]
void FUN_0069d350(int *param_1)
{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0069d35b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_0069d400 @ 0x0069d400 (SporeApp(V2).c:373072) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0069d400_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d3ce();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3ce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014085dc;
  param_1[2] = &PTR_FUN_01408598;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// Close_e49e10 @ 0x0069d480 (SporeApp(V2).c:373100) [vcall_this]
void Close_e49e10(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int **)(param_1 + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

// FUN_0069d4f0 @ 0x0069d4f0 (SporeApp(V2).c:373124) [vcall_this]
void FUN_0069d4f0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
  if (*(char *)((int)this + 4) != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x24))
                      ((void *)(piVar2), -(uint)(this != &DAT_00000008) & (uint)this,param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 4) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 4) = 0;
  return;
}

// ReadRawData @ 0x0069d830 (SporeApp(V2).c:373145) [vcall_this]
void ReadRawData(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1,param_2);
  *(bool *)((int)this + 4) = iVar2 == param_2;
  return;
}

// FUN_0069d860 @ 0x0069d860 (SporeApp(V2).c:373159) [ci_lift, code_label, regvars, unknown_ret, vcall_unknown_this]
undefined4 FUN_0069d860_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d3fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d3fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01408668;
  param_1[2] = &PTR_FUN_0140862c;
  local_4 = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Close_e49fe0 @ 0x0069d8e0 (SporeApp(V2).c:373187) [vcall_this]
void Close_e49fe0(int param_1)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x24))((void *)(*(int *)(param_1 + 4)));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}

// FUN_0069d950 @ 0x0069d950 (SporeApp(V2).c:373211) [vcall_this]
void FUN_0069d950(void *this, int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x179c807);
  }
  (**(code **)(*(int *)this + 0x2c))((void *)(this), uVar1);
  return;
}

// FUN_0069d9d0 @ 0x0069d9d0 (SporeApp(V2).c:373226) [code_label, vcall_this]
undefined1 FUN_0069d9d0(void *this, uint *param_1)
{
  extern uint LAB_0069da15();
  extern uint LAB_0069da85();
  extern uint LAB_0069dac9();
  extern uint LAB_0069db62();
  extern uint LAB_0069dbaf();
  extern uint LAB_0069dbe6();
  extern uint LAB_0069dbfc();
  extern uint LAB_0069dc10();
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  puVar7 = param_1;
  bVar8 = *(short *)((int)param_1 + 0x12) != 0x11;
  if (*(char *)((int)this + 0xc) == '\0') {
LAB_0069da15: ;
    cVar1 = '\0';
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    param_1 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
    uVar4 = FUN_0093a9a0(piVar3,&param_1,1);
    if ((char)uVar4 == '\0') goto LAB_0069da15;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if (bVar8) {
    if (cVar1 != '\0') {
      uVar4 = 0;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_00693390(piVar3,(ushort *)puVar7,uVar4);
      if (cVar1 != '\0') {
        *(undefined1 *)((int)this + 0xc) = 1;
        return 1;
      }
    }
    goto LAB_0069dc34;
  }
  if (cVar1 == '\0') {
LAB_0069da85: ;
    cVar1 = '\0';
  }
  else {
    param_1 = (uint *)(uint)(ushort)puVar7[4];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093a9d0(piVar3,(undefined2 *)&param_1,1,0);
    if (cVar1 == '\0') goto LAB_0069da85;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if ((puVar7[4] & 0x50) == 0) {
    if ((puVar7[4] & 0x20) == 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      return *(undefined1 *)((int)this + 0xc);
    }
    if (cVar1 == '\0') {
LAB_0069dbaf: ;
      cVar1 = '\0';
    }
    else {
      param_1 = (uint *)puVar7[2];
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
      if (cVar1 == '\0') goto LAB_0069dbaf;
      cVar1 = '\x01';
    }
    *(char *)((int)this + 0xc) = cVar1;
    if (cVar1 == '\0') {
LAB_0069dbe6: ;
      uVar2 = 0;
    }
    else {
      param_1 = (uint *)puVar7[1];
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
      cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
      if (cVar1 == '\0') goto LAB_0069dbe6;
      uVar2 = 1;
    }
    *(undefined1 *)((int)this + 0xc) = uVar2;
    if ((puVar7[4] & 0x30) == 0) {
      if (*(short *)((int)puVar7 + 0x12) != 0) goto LAB_0069dbfc;
LAB_0069dc10: ;
      uVar5 = 0;
    }
    else {
      puVar7 = (uint *)*puVar7;
LAB_0069dbfc: ;
      if (puVar7 == (uint *)0x0) goto LAB_0069dc10;
      uVar5 = (**(code **)(*puVar7 + 0xc))((void *)(puVar7), 0xee3f516e);
    }
    if (*(char *)((int)this + 0xc) != '\0') {
      cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar5);
      if (cVar1 != '\0') {
        *(undefined1 *)((int)this + 0xc) = 1;
        return 1;
      }
    }
LAB_0069dc34: ;
    *(undefined1 *)((int)this + 0xc) = 0;
    return 0;
  }
  if (cVar1 == '\0') {
LAB_0069dac9: ;
    cVar1 = '\0';
  }
  else {
    param_1 = (uint *)puVar7[2];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
    if (cVar1 == '\0') goto LAB_0069dac9;
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0xc) = cVar1;
  if (cVar1 != '\0') {
    param_1 = (uint *)puVar7[1];
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_0069db02;
    }
  }
  uVar2 = 0;
LAB_0069db02: ;
  *(undefined1 *)((int)this + 0xc) = uVar2;
  if ((puVar7[4] & 0x30) == 0) {
    uVar4 = -(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7;
  }
  else {
    uVar4 = *puVar7;
  }
  uVar6 = 0;
  if (puVar7[2] != 0) {
    while (*(char *)((int)this + 0xc) != '\0') {
      piVar3 = *(int **)(uVar4 + uVar6 * 4);
      if (piVar3 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xee3f516e);
      }
      if (*(char *)((int)this + 0xc) == '\0') {
LAB_0069db62: ;
        uVar2 = 0;
      }
      else {
        cVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this), uVar5);
        if (cVar1 == '\0') goto LAB_0069db62;
        uVar2 = 1;
      }
      uVar6 = uVar6 + 1;
      *(undefined1 *)((int)this + 0xc) = uVar2;
      if (puVar7[2] <= uVar6) {
        return uVar2;
      }
    }
    uVar2 = *(undefined1 *)((int)this + 0xc);
  }
  return uVar2;
}

// WriteRawData @ 0x0069dc60 (SporeApp(V2).c:373389) [vcall_this]
void WriteRawData(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)));
    cVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), param_1,param_2);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 0xc) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return;
}

// FUN_0069dca0 @ 0x0069dca0 (SporeApp(V2).c:373409) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_0069dca0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d444();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d444;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014086e8;
  param_1[1] = &PTR_LAB_01408698;
  param_1[2] = &PTR_LAB_01408688;
  param_1[4] = &PTR_LAB_01408678;
  piVar1 = (int *)param_1[7];
  local_4 = 4;
  if (piVar1 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 4) + 4))((void *)(param_1[6] + 4));
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013effb8;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// Shutdown_e4a440 @ 0x0069ded0 (SporeApp(V2).c:373448) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Shutdown_e4a440_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*(int *)param_1[5] + 8))();
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    param_1[5] = 0;
    (**(code **)(*(int *)(iVar2 + 4) + 4))((void *)(iVar2 + 4));
  }
  return uVar3;
}

// FUN_0069df90 @ 0x0069df90 (SporeApp(V2).c:373472) [vcall_this]
bool FUN_0069df90(int param_1)
{
  char cVar1;
  char cVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)));
  cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))((void *)(*(int *)(param_1 + 0x14)));
  if (cVar2 == '\0') {
    return false;
  }
  return cVar1 != '\0';
}

// FUN_0069e040 @ 0x0069e040 (SporeApp(V2).c:373488)
void FUN_0069e040(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01408550;
  *param_1 = &PTR_FUN_014085dc;
  param_1[2] = &PTR_FUN_01408598;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// FUN_0069e070 @ 0x0069e070 (SporeApp(V2).c:373504)
undefined4 * FUN_0069e070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069d400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069e090 @ 0x0069e090 (SporeApp(V2).c:373516) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_0069e090_ghidra(void *this, int *param_1, undefined4 param_2)
{
  extern uint LAB_0120d458();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)));
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_2,&param_1,1,6,1,0);
    if (cVar2 != '\0') {
      FUN_005766e0((void *)((int)this + 0xc),(int *)&param_1);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  *(bool *)((int)this + 4) = *(int *)((int)this + 0xc) != 0;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e210 @ 0x0069e210 (SporeApp(V2).c:373564)
void FUN_0069e210(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_014085f0;
  *param_1 = &PTR_FUN_01408668;
  param_1[2] = &PTR_FUN_0140862c;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}

// FUN_0069e240 @ 0x0069e240 (SporeApp(V2).c:373579)
undefined4 * FUN_0069e240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069d860(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069e260 @ 0x0069e260 (SporeApp(V2).c:373591) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_0069e260_ghidra(void *this, int *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_0120d458();
  undefined4 *this_00;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  piVar3 = param_1;
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 8);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 8) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)));
    param_1 = (int *)0x0;
    uStack_4 = 0;
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), param_2,&param_1,2,4,1,0);
    if (cVar2 != '\0') {
      this_00 = (undefined4 *)((int)this + 4);
      FUN_005766e0(this_00,(int *)&param_1);
      if (param_3 == '\0') {
        piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))((void *)(*this_00));
        uVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      }
      else {
        uVar4 = 0;
      }
      piVar3 = (int *)(**(code **)(*(int *)*this_00 + 0x18))((void *)(*this_00));
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), uVar4,0);
    }
    uStack_4 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
  }
  *(bool *)((int)this + 0xc) = *(int *)((int)this + 4) != 0;
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e380 @ 0x0069e380 (SporeApp(V2).c:373651)
undefined4 * FUN_0069e380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069dca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_0069e3a0 @ 0x0069e3a0 (SporeApp(V2).c:373663) [ci_lift, code_label, regvars, vcall_this]
bool FUN_0069e3a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  extern uint LAB_0120e688();
  int iVar1;
  char cVar2;
  int *piVar3;
  void *unaff_EBX;
  int *unaff_retaddr;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&PTR_purecall_01408550;
    *piVar3 = (int)&PTR_FUN_014085dc;
    piVar3[2] = (int)&PTR_FUN_01408598;
    *(undefined1 *)(piVar3 + 3) = 1;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = 0;
  cVar2 = (**(code **)(piVar3[2] + 0x10))((void *)(piVar3 + 2), this,param_1);
  if (cVar2 != '\0') {
    *unaff_retaddr = (int)(piVar3 + 2);
    (**(code **)piVar3[2])((void *)(piVar3 + 2));
  }
  iVar1 = *unaff_retaddr;
  local_c = (void *)0xffffffff;
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  ExceptionList = unaff_EBX;
  return iVar1 != 0;
}

// FUN_0069e470 @ 0x0069e470 (SporeApp(V2).c:373712) [ci_lift, code_label, regvars, vcall_this]
bool FUN_0069e470_ghidra(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  extern uint LAB_0120e688();
  int iVar1;
  char cVar2;
  int *piVar3;
  void *unaff_EBP;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_0120e688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&PTR_purecall_014085f0;
    *piVar3 = (int)&PTR_FUN_01408668;
    piVar3[2] = (int)&PTR_FUN_0140862c;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = (int *)0x0;
  cVar2 = (**(code **)(piVar3[2] + 0x10))((void *)(piVar3 + 2), this,param_1,param_3);
  if (cVar2 != '\0') {
    *local_4 = (int)(piVar3 + 2);
    (**(code **)piVar3[2])((void *)(piVar3 + 2));
  }
  iVar1 = *local_4;
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  ExceptionList = unaff_EBP;
  return iVar1 != 0;
}

// FUN_0069e550 @ 0x0069e550 (SporeApp(V2).c:373758) [code_label, regvars, vcall_this]
int FUN_0069e550(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// FUN_0069e5d0 @ 0x0069e5d0 (SporeApp(V2).c:373787) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0069e5d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d478();
  int *piVar1;
  int *unaff_EBX;
  int *unaff_EBP;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puStack_8 = &LAB_0120d478;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = (int *)0x0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x30))((void *)(*(int *)(param_1 + 0x18)), &local_20,0);
  piVar1 = (int *)FUN_00ac0d80(unaff_EBP,unaff_EBX,local_4);
  if ((unaff_EBP != (int *)0x0) && (unaff_EBP[-1] != 0)) {
    FUN_00f47380((int)unaff_EBP);
  }
  ExceptionList = pvStack_14;
  return piVar1 != unaff_EBX;
}
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0069e660 @ 0x0069e660 (SporeApp(V2).c:373819)
void FUN_0069e660(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_0069e550(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0069e6c0 @ 0x0069e6c0 (SporeApp(V2).c:373842)
undefined4 * FUN_0069e6c0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0069e550(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_0069e6c0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)FUN_0069e550(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_0069e6c0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_0069e770 @ 0x0069e770 (SporeApp(V2).c:373879) [ci_lift, unknown_ret]
undefined4 FUN_0069e770_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0069e550(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0069e550(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069e880 @ 0x0069e880 (SporeApp(V2).c:373941)
int FUN_0069e880(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069e6c0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_0069e8f0 @ 0x0069e8f0 (SporeApp(V2).c:373982) [ci_lift, frame]
undefined4 * FUN_0069e8f0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0069e9b4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0069e550(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0069e9b4: ;
      FUN_0069e770(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0069e660(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0069e550(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0069e9e0 @ 0x0069e9e0 (SporeApp(V2).c:374026) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_0069e9e0_ghidra(void *this, int *param_1, undefined4 param_2, uint param_3)
{
  extern uint LAB_0120d4a0();
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  int *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_ESI;
  void *pvStack_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d4a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)&param_1,&param_3);
  piVar1 = param_1;
  if (param_1 == (int *)((int)this + 0x30U)) {
    ExceptionList = local_c;
    return (int)this + 0x30U & 0xffffff00;
  }
  this_00 = param_1 + 7;
  sym_1_find_5c3d00(this_00,(int *)&param_1,&param_2);
  if (param_1 == piVar1 + 8) {
    piVar4 = (int *)EA_COM_GetFactoryRegistry();
    iVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_3,0x179c807,0,0);
    *piVar3 = iVar5;
    if (iVar5 == 0) {
      ExceptionList = pvStack_1c;
      return 0;
    }
    local_c = (void *)0x0;
    uStack_4 = uStack_4 & 0xffffff00;
    FUN_0069e770(this_00,(undefined4 *)&stack0xffffffdc,(uint *)&stack0xffffffd4);
    piVar1 = piVar1 + 6;
    *piVar1 = *piVar1 + 1;
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
    FUN_00b5f950((void *)(unaff_ESI + 0x14),(int *)*piVar3);
    uVar6 = (*(code *)**(undefined4 **)*piVar3)((void *)(*piVar3));
    ExceptionList = pvStack_1c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  puVar2 = (undefined4 *)param_1[5];
  *piVar3 = (int)puVar2;
  uVar6 = (**(code **)*puVar2)((void *)(puVar2));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// FUN_0069eb40 @ 0x0069eb40 (SporeApp(V2).c:374084)
void FUN_0069eb40(int param_1)
{
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x14));
  return;
}

// FUN_0069eb50 @ 0x0069eb50 (SporeApp(V2).c:374093)
void FUN_0069eb50(int param_1)
{
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x18));
  return;
}

// FUN_0069eb60 @ 0x0069eb60 (SporeApp(V2).c:374102) [ci_lift, code_label, frame, regvars]
int * FUN_0069eb60_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211ee0();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211ee0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0069e8f0(this,&param_1,piVar4,local_14);
  ExceptionList = local_c;
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0069ec20 @ 0x0069ec20 (SporeApp(V2).c:374146) [ci_lift, regvars, vcall_this]
bool FUN_0069ec20_ghidra(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int *this_00;
  bool bVar4;
  uint *unaff_retaddr;
  
  bVar4 = false;
  if (param_2 < 0xf4241) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
    this_00 = (int *)((int)this + 0x54);
    FUN_004c0410(this_00,param_2 + 1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *this_00,param_2);
    bVar4 = iVar2 != 0;
    if (bVar4) {
      *(undefined1 *)(*this_00 + param_2) = 0;
      uVar3 = FUN_00932da0((byte *)*this_00,param_2,0xffffffff,'\x01');
      *unaff_retaddr = uVar3;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), unaff_EBX,0);
  }
  return bVar4;
}

// FUN_0069ecc0 @ 0x0069ecc0 (SporeApp(V2).c:374179) [code_label, regvars]
int FUN_0069ecc0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
    FUN_0069e880((void *)(iVar1 + 0x1c),(int)(param_1 + 3));
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_0069ed50 @ 0x0069ed50 (SporeApp(V2).c:374205)
void FUN_0069ed50(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_0069ecc0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0069edb0 @ 0x0069edb0 (SporeApp(V2).c:374228)
undefined4 * FUN_0069edb0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0069ecc0(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_0069edb0((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)FUN_0069ecc0(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_0069edb0((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_0069ee60 @ 0x0069ee60 (SporeApp(V2).c:374265)
void FUN_0069ee60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0069ee60((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00d0c930((undefined4 *)param_1[10]);
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_0069eea0 @ 0x0069eea0 (SporeApp(V2).c:374282) [ci_lift, unknown_ret]
undefined4 FUN_0069eea0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0069ecc0(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0069ecc0(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0069efb0 @ 0x0069efb0 (SporeApp(V2).c:374344) [ci_lift, frame]
undefined4 * FUN_0069efb0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0069f074;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0069ecc0(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0069f074: ;
      FUN_0069eea0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0069ed50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0069ecc0(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0069f0a0 @ 0x0069f0a0 (SporeApp(V2).c:374388)
void FUN_0069f0a0(int param_1)
{
  FUN_0069ee60(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_0069f0b0 @ 0x0069f0b0 (SporeApp(V2).c:374397) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0069f0b0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120d4d9();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d4d9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01408750;
  param_1[2] = &PTR_FUN_01408728;
  iVar1 = param_1[0x15];
  local_4 = 3;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0069ee60((undefined4 *)param_1[0xe]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0069ee60((undefined4 *)param_1[7]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0069f160 @ 0x0069f160 (SporeApp(V2).c:374430) [vcall_this]
void FUN_0069f160(int param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_0069ee60(*(undefined4 **)(param_1 + 0x1c));
  iVar1 = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)iVar1 = iVar1;
  FUN_0069ee60(*(undefined4 **)(param_1 + 0x38));
  iVar1 = param_1 + 0x30;
  *(int *)(param_1 + 0x34) = iVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x0069f1c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_0069f1d0 @ 0x0069f1d0
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0x2054' in something not a structure or union @@ piStack_88 = (int *)&Rsrc_Icon_15_400.field_0x2054; */
undefined1 FUN_0069f1d0_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("FUN_0069f1d0_ghidra");
  return (undefined1)0;
}
#if 0
  float fVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint3 unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *piVar14;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *local_ac [2];
  float fStack_a4;
  int *piStack_a0;
  void *pvStack_9c;
  uint uStack_98;
  float fStack_94;
  void *local_90;
  uint uStack_8c;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 ****ppppuStack_68;
  undefined4 ****ppppuStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 *puStack_2c;
  int *piStack_18;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120d521;
  local_c = ExceptionList;
  uStack_b4 = (int *)(uint)(uint3)uStack_b4;
  uVar7 = 0;
  if (*(char *)((int)this + 0x44) == '\0') {
    local_ac[0] = (int *)0x0;
    local_4c = 0x179d304;
    local_48 = 0x179d310;
    local_44 = (void *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_90 = this;
    cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x18))(&local_4c,local_ac);
    if (cVar5 != '\0') {
      (**(code **)(*local_ac[0] + 0x40))(param_1);
      piVar14 = (int *)CONCAT13(1,unaff_EBX);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,(uint *)&piStack_a0,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_b4,1,0);
      piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      FUN_0093a780(piVar8,&uStack_98,1,0);
      if (piStack_a0 == (int *)&DAT_00000001) {
        if (uStack_b4 != (int *)0x0) {
          do {
            uStack_b4 = (int *)((int)uStack_b4 + -1);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,(uint *)&pvStack_9c,1,0);
            ppppuStack_68 = &ppppuStack_68;
            puStack_60 = (undefined4 *)0x0;
            uStack_5c = 0;
            uStack_58 = 0;
            local_44 = pvStack_9c;
            puStack_8._0_1_ = 1;
            uStack_40 = uStack_74;
            uStack_3c = uStack_70;
            ppppuStack_64 = ppppuStack_68;
            FUN_0069e880(auStack_38,(int)auStack_6c);
            local_ac[0] = (int *)((uint)local_ac[0] & 0xffffff00);
            puStack_8._0_1_ = 2;
            FUN_0069eea0((void *)((int)this + 0x24),auStack_7c,(uint *)&local_44);
            puStack_8._0_1_ = 1;
            FUN_00d0c930(puStack_2c);
            puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
            FUN_00d0c930(puStack_60);
            uVar4 = auStack_7c[0];
            puVar12 = (uint *)(auStack_7c[0] + 0x14);
            piVar8 = (int *)(**(code **)(*piStack_b0 + 0x20))();
            piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
            FUN_0093a780(piVar8,puVar12,1,0);
            *(undefined4 *)(uVar4 + 0x18) = 0;
          } while (uStack_b4 != (int *)0x0);
        }
        uStack_b4 = (int *)((int)uStack_b4 + -1);
      }
      else {
        piVar14 = (int *)(uint)unaff_EBX;
      }
      cVar5 = (**(code **)(*piStack_b0 + 0x1c))();
      if (cVar5 == '\0') {
        piVar14 = (int *)((uint)piVar14 & 0xffffff);
      }
      cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(piStack_b0);
      if (cVar5 == '\0') {
        uStack_b4 = (int *)((uint)uStack_b4 & 0xffffff);
      }
      else if (uStack_b4._3_1_ != '\0') {
        piStack_b0 = (int *)0x0;
        piVar8 = *(int **)((int)this + 0x2c);
        local_4 = CONCAT31(local_4._1_3_,3);
        piStack_88 = (int *)&Rsrc_Icon_15_400.field_0x2054;
        uStack_84 = 0x179d310;
        uStack_80 = 0;
        pvStack_9c = (void *)0x0;
        piStack_a0 = piVar8;
        if (piVar8 != (int *)((int)this + 0x28)) {
          fStack_94 = (float)*(int *)((int)this + 0x38);
          piStack_18 = (int *)&Rsrc_Icon_15_400.field_0x2054;
          if (*(int *)((int)this + 0x38) < 0) {
            fStack_94 = fStack_94 + 4.2949673e+09;
          }
          do {
            piVar2 = piStack_b0;
            uStack_8c = piVar8[4];
            piVar9 = *(int **)((int)this + 0x48);
            piStack_88 = piStack_18;
            uStack_80 = 0;
            piStack_a0 = piVar8;
            uStack_84 = uStack_8c;
            if (piStack_b0 != (int *)0x0) {
              piStack_b0 = (int *)0x0;
              (**(code **)(*piVar2 + 4))();
            }
            cVar5 = (**(code **)(*piVar9 + 0x18))(&piStack_88,&piStack_b0);
            if (cVar5 != '\0') {
              (**(code **)(*piVar14 + 0x40))(local_4);
              piVar9 = (int *)(**(code **)(*unaff_EBP + 0x20))();
              fVar1 = (float)piVar8[5];
              if ((uint)piVar8[5] < 1000000) {
                while (fVar1 != 0.0) {
                  fStack_a4 = (float)((int)fVar1 - 1);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar10 = (**(code **)(*piVar8 + 0x24))(0);
                  piVar8 = (int *)(**(code **)(*unaff_ESI + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_b4,1,0);
                  piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                  iVar11 = (**(code **)(*piVar8 + 0x1c))();
                  piVar8 = local_ac[0];
                  if ((int *)(iVar11 + iVar10) < piStack_b0) goto LAB_0069f6e8;
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,(uint *)&piStack_88,1,0);
                  uStack_b4 = piStack_b0 + -2;
                  puVar12 = &DAT_014084ec;
                  if (piStack_b0 + -2 < (int *)0xf4241) {
                    puVar12 = &uStack_b4;
                  }
                  uStack_b4 = (int *)0x0;
                  bVar6 = FUN_0069ec20((void *)((int)this + -8),piVar9,*puVar12);
                  if ((!bVar6) ||
                     (unaff_ESI = (int *)CONCAT13(piStack_88 == uStack_b4,(int3)unaff_ESI),
                     piStack_88 != uStack_b4)) {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                    goto LAB_0069f6e8;
                  }
                  piVar8 = (int *)(**(code **)(*unaff_EBP + 0x20))();
                  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
                  FUN_0093a780(piVar8,&uStack_84,1,0);
                  uStack_b4 = (int *)0x0;
                  uStack_10 = 4;
                  uVar13 = FUN_0069e9e0((void *)((int)this + -8),&uStack_b4,uStack_84,uStack_98);
                  piVar2 = uStack_b4;
                  if ((char)uVar13 == '\0') {
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
LAB_0069f68b:
                    (**(code **)(*piVar8 + 0x28))((int)piStack_b0 + iVar10,0);
                  }
                  else {
                    (**(code **)(*uStack_b4 + 0x14))(unaff_EBP);
                    piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                    iVar11 = (**(code **)(*piVar8 + 0x24))(0);
                    if (iVar11 != (int)piStack_b0 + iVar10) {
                      piVar8 = (int *)(**(code **)(*piVar9 + 0x18))();
                      goto LAB_0069f68b;
                    }
                  }
                  uStack_10 = 3;
                  fVar1 = fStack_a4;
                  this = pvStack_9c;
                  piVar8 = local_ac[0];
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 4))();
                    fVar1 = fStack_a4;
                    this = pvStack_9c;
                    piVar8 = local_ac[0];
                  }
                }
              }
              else {
LAB_0069f6e8:
                unaff_ESI = (int *)((uint)unaff_ESI & 0xffffff);
              }
              cVar5 = (**(code **)(**(int **)((int)this + 0x48) + 0x1c))(unaff_EBP);
              if (cVar5 == '\0') {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
              if (piVar8[6] != piVar8[5]) {
                unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
              }
            }
            fVar3 = fStack_a4;
            fStack_94 = fStack_a4;
            fVar1 = (float)(int)fStack_a4;
            if ((int)fStack_a4 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            (**(code **)(**(int **)((int)this + 0x48) + 0x38))((fVar1 * 100.0) / (float)pvStack_9c);
            piVar8 = eastl_RBTreeIncrement(piVar8);
            pvStack_9c = (void *)((int)fVar3 + 1);
            piStack_a0 = piVar8;
          } while (piVar8 != (int *)((int)this + 0x28));
        }
        local_4 = local_4 & 0xffffff00;
        if (piStack_b0 != (int *)0x0) {
          (**(code **)(*piStack_b0 + 4))();
        }
      }
    }
    *(undefined1 *)((int)this + 0x44) = 1;
    local_4 = 0xffffffff;
    if (local_ac[0] != (int *)0x0) {
      (**(code **)(*local_ac[0] + 4))();
    }
    uVar7 = uStack_b4._3_1_;
  }
  ExceptionList = local_c;
  return uVar7;
#endif

// FUN_0069f7b0 @ 0x0069f7b0 (SporeApp(V2).c:374731)
int FUN_0069f7b0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  FUN_0069ee60(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_0069edb0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_0069f840 @ 0x0069f840 (SporeApp(V2).c:374773) [code_label, regvars, vcall_this]
undefined4 * FUN_0069f840(void *this, int *param_1)
{
  extern uint LAB_0120d56f();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120d56f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_014095cc;
  *(undefined ***)this = &PTR_FUN_01408750;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01408728;
  *(undefined1 *)((int)this + 0xc) = 0;
  iVar1 = (int)this + 0x14;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x18) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x30;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x4d) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  local_4 = 5;
  FUN_0069f160((int)this);
  piVar2 = *(int **)((int)this + 0x50);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return this;
}

// FUN_0069f920 @ 0x0069f920 (SporeApp(V2).c:374833)
undefined4 * FUN_0069f920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0069f0b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0069f950 @ 0x0069f950 (SporeApp(V2).c:374845) [ci_lift, code_label, frame, regvars]
int * FUN_0069f950_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0120d590();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define local_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_34 GHIDRA_FARR(uint, [3], 0x34)
#define local_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120d590;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_4c = &local_4c;
    local_44 = (undefined4 *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_34[0] = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    local_48 = local_4c;
    FUN_0069e880(local_28,(int)local_50);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_0069efb0(this,&param_1,(int *)puVar4,local_34);
    puVar4 = param_1;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_00d0c930(local_1c);
    local_4 = 0xffffffff;
    FUN_00d0c930(local_44);
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_28
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0069fa60 @ 0x0069fa60 (SporeApp(V2).c:374907) [code_label, partial_var, regvars, vcall_this]
int * FUN_0069fa60(void *this, int param_1)
{
  extern uint LAB_0120d5ee();
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120d5ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_014085f0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 8) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 0xc) = 0;
  UNLOCK();
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_LAB_014086e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01408698;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01408688;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_01408678;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4 = 4;
  uStack_3 = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x68,&DAT_013ebc58,0);
  local_4 = 5;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0069f840(this_00,this);
  }
  local_4 = CONCAT31(uStack_3,4);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = puVar3 + 2;
  }
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)((int)this + 0x1c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)((int)this + 0x18);
  if (param_1 != iVar2) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
    }
    *(int *)((int)this + 0x18) = param_1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 4) + 4))((void *)(iVar2 + 4));
    }
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_0069fb90 @ 0x0069fb90 (SporeApp(V2).c:374982) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0069fb90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_006a00b9();
  extern uint LAB_0120d608();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int *in_stack_ffffff8c;
  int *piVar10;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120d608;
  local_c = ExceptionList;
  pvVar2 = ExceptionList;
  if ((*(char *)(param_1 + 0x45) == '\0') &&
     ((*(char *)(param_1 + 0x44) != '\0' || (*(int *)(param_1 + 0x38) != 0)))) {
    local_48 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 4) = 1;
    local_40 = param_1;
    FUN_0069f7b0((void *)(param_1 + 8),param_1 + 0x24);
    local_44 = 0;
    local_3c = 0;
    if (*(int *)(param_1 + 0x40) != 0) {
      piVar8 = (int *)(param_1 + 0xc);
      do {
        piVar6 = *(int **)(param_1 + 0x10);
        if (*(int **)(param_1 + 0x10) != piVar8) {
          do {
            local_28 = piVar6;
            local_30 = eastl_RBTreeIncrement(piVar6);
            piVar8 = local_48;
            if (piVar6[0xc] != 0) {
              local_20 = piVar6[4];
              piVar3 = *(int **)(param_1 + 0x48);
              local_24 = 0x179d304;
              local_1c = 0;
              if (local_48 != (int *)0x0) {
                local_48 = (int *)0x0;
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
              pvVar2 = (void *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), &local_24,&local_48);
              if ((char)pvVar2 == '\0') {
                local_4 = 0xffffffff;
                if (local_48 != (int *)0x0) {
                  uVar9 = (**(code **)(*local_48 + 4))((void *)(local_48));
                  ExceptionList = local_c;
                  return uVar9 & 0xffffff00;
                }
                goto LAB_006a00a4;
              }
              piVar3 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
              piVar8 = (int *)piVar6[9];
              if ((int *)piVar6[9] != piVar6 + 8) {
                do {
                  piVar4 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                  piVar10 = (int *)0x0;
                  piVar4 = (int *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
                  piStack_38 = eastl_RBTreeIncrement(piVar8);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = 0;
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = 0;
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  piVar5 = (int *)(**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
                  local_3c = piVar8[4];
                  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                  FUN_0093aa70(piVar5,&local_3c,1,0);
                  cVar1 = (**(code **)(*(int *)piVar8[5] + 0x10))(unaff_EBX);
                  if (cVar1 == '\0') {
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4,0);
                  }
                  else {
                    piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    piStack_38 = (int *)(**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0);
                    unaff_EBX = (int *)((int)piStack_38 - (int)piVar4);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    piVar6 = piVar4;
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4,0);
                    piVar5 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
                    FUN_0093aa70(piVar5,(uint *)&stack0xffffffb4,1,0);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    in_stack_ffffff8c = piVar4 + 2;
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), in_stack_ffffff8c,0);
                    puVar7 = &DAT_014084ec;
                    if (unaff_EBX + -2 < (int *)0xf4241) {
                      puVar7 = (uint *)&stack0xffffffac;
                    }
                    FUN_0069ec20(piVar10 + -2,piVar3,*puVar7);
                    piVar5 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), piVar4 + 1,0);
                    piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
                    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
                    FUN_0093aa70(piVar6,(uint *)&stack0xffffffa4,1,0);
                    piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
                    (**(code **)(*piVar6 + 0x28))((void *)(piVar6), unaff_EBP,0);
                    piVar6 = (int *)0x0;
                  }
                  piVar6[0xc] = piVar6[0xc] + -1;
                  eastl_RBTreeIncrement(piVar8);
                  RBTreeErase(piVar8,piVar6 + 8);
                  if ((int *)piVar8[5] != (int *)0x0) {
                    (**(code **)(*(int *)piVar8[5] + 4))();
                  }
                  FUN_00f47380((int)piVar8);
                  cVar1 = (**(code **)(*in_stack_ffffff8c + 0x1c))((void *)(in_stack_ffffff8c));
                  if (cVar1 == '\0') {
                    pvVar2 = (void *)(**(code **)(**(int **)(local_40 + 0x48) + 0x28))((void *)(*(int *)(local_40 + 0x48)));
                    local_4 = 0xffffffff;
                    if (local_48 != (int *)0x0) {
                      pvVar2 = (void *)(**(code **)(*local_48 + 4))((void *)(local_48));
                    }
                    goto LAB_006a00a4;
                  }
                  piVar8 = piStack_34;
                  param_1 = local_40;
                } while (piStack_34 != piVar6 + 8);
              }
              pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))((void *)(*(int *)(param_1 + 0x48)));
              if ((char)pvVar2 == '\0') goto LAB_006a00b9;
            }
            piVar8 = (int *)(param_1 + 0xc);
            piVar6 = local_30;
          } while (local_30 != piVar8);
        }
        (**(code **)(**(int **)(param_1 + 0x48) + 0x38))((void *)(*(int *)(param_1 + 0x48)));
      } while (local_44 != *(int *)(param_1 + 0x40));
    }
    piVar6 = local_48;
    piVar8 = *(int **)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 4) = 0;
    local_18 = 0x179d304;
    local_14 = 0x179d310;
    local_10 = 0;
    if (local_48 != (int *)0x0) {
      local_48 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    pvVar2 = (void *)(**(code **)(*piVar8 + 0x24))((void *)(piVar8), &local_18,&local_48);
    if ((char)pvVar2 != '\0') {
      local_28 = (int *)0x1;
      FUN_00571f40(local_48,(uint *)&local_28);
      local_28 = *(int **)(param_1 + 0x38);
      FUN_00571f40(local_48,(uint *)&local_28);
      FUN_00571f40(local_48,&local_3c);
      for (piVar8 = *(int **)(param_1 + 0x2c); piVar8 != (int *)(param_1 + 0x28);
          piVar8 = eastl_RBTreeIncrement(piVar8)) {
        piVar6 = (int *)piVar8[4];
        piVar3 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
        local_28 = piVar6;
        piVar6 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
        FUN_0093aa70(piVar6,(uint *)&local_28,1,0);
        piVar6 = (int *)(**(code **)(*local_48 + 0x20))((void *)(local_48));
        local_28 = (int *)piVar8[6];
        piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
        FUN_0093aa70(piVar6,(uint *)&local_28,1,0);
      }
      pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))((void *)(*(int *)(param_1 + 0x48)));
      if (((char)pvVar2 == '\0') ||
         (pvVar2 = (void *)(**(code **)(*local_48 + 0x1c))((void *)(local_48)), (char)pvVar2 == '\0')) {
LAB_006a00b9: ;
        local_4 = 0xffffffff;
        if (local_48 != (int *)0x0) {
          uVar9 = (**(code **)(*local_48 + 4))((void *)(local_48));
          ExceptionList = local_c;
          return uVar9 & 0xffffff00;
        }
LAB_006a00a4: ;
        ExceptionList = local_c;
        return (uint)pvVar2 & 0xffffff00;
      }
    }
    *(undefined1 *)(param_1 + 0x45) = 1;
    local_4 = 0xffffffff;
    if (local_48 != (int *)0x0) {
      pvVar2 = (void *)(**(code **)(*local_48 + 4))((void *)(local_48));
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef piStack_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006a0110 @ 0x006a0110 (SporeApp(V2).c:375195) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006a0110_ghidra(void *this, int *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120d640();
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
#define local_78 GHIDRA_FARR(int *, [2], 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define ppppuStack_4c GHIDRA_FVAR(undefined4 ****, 0x4c)
#define ppppuStack_48 GHIDRA_FVAR(undefined4 ****, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d640;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)local_78,&param_3);
  uVar2 = param_3;
  piVar4 = local_78[0];
  if (local_78[0] == (int *)((int)this + 0x30U)) {
    local_64 = (int *)0x179d304;
    local_60 = param_3;
    local_5c = 0;
    cVar3 = (**(code **)(**(int **)((int)this + 0x50) + 0x30))((void *)(*(int *)((int)this + 0x50)), &local_64);
    if (cVar3 != '\0') {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x50) + 0x10))((void *)(*(int *)((int)this + 0x50)));
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), &local_64);
    }
    ppppuStack_4c = &ppppuStack_4c;
    puStack_44 = (undefined4 *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uStack_34 = uVar2;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    ppppuStack_48 = ppppuStack_4c;
    FUN_0069e880(auStack_28,(int)auStack_50);
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    GHIDRA_PART(uchar, iStack_4, 0) = 1;
    FUN_0069eea0((void *)((int)this + 0x2c),&piStack_6c,&uStack_34);
    iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
    FUN_00d0c930(puStack_1c);
    iStack_4 = 0xffffffff;
    FUN_00d0c930(puStack_44);
    piStack_6c[5] = 0;
    piStack_6c[6] = 0;
    piVar4 = piStack_6c;
  }
  piVar5 = (int *)sym_1_find_5c3d00(piVar4 + 7,(int *)local_78,&param_2);
  if ((int *)*piVar5 == piVar4 + 8) {
    uStack_70 = 0;
    piStack_6c = (int *)param_2;
    uStack_68 = 0;
    local_78[0] = (int *)((uint)local_78[0] & 0xffffff00);
    iStack_4 = 3;
    FUN_0069e770(piVar4 + 7,local_78,(uint *)&piStack_6c);
    piVar5 = (int *)0x0;
    piVar4[6] = piVar4[6] + 1;
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
    piVar4 = (int *)local_78[0][5];
    iStack_4 = 0xffffffff;
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*param_1)((void *)(param_1));
      }
      local_78[0][5] = (int)param_1;
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(char *)((int)this + 0xc) != '\0') {
      puVar7 = &param_2;
      piVar4 = FUN_0069f950((void *)((int)this + 0x10),&param_3);
      piVar6 = FUN_0069eb60(piVar4 + 2,puVar7);
      piVar4 = (int *)local_78[0][5];
      piVar1 = (int *)*piVar6;
      piVar5 = local_78[0];
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          piVar5 = (int *)(**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar6 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_78
#undef uStack_70
#undef piStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef uStack_58
#undef uStack_54
#undef auStack_50
#undef ppppuStack_4c
#undef ppppuStack_48
#undef puStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef puStack_1c
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_006a0360 @ 0x006a0360 (SporeApp(V2).c:375312) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_006a0360_ghidra(void *this, uint param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01214d18();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffcc;
  char cVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int *unaff_EBP;
  uint uVar9;
  int *unaff_ESI;
  void *unaff_retaddr;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puStack_8 = &LAB_01214d18;
  pvStack_c = ExceptionList;
  cVar8 = '\0';
  local_30 = (int *)0x0;
  local_4 = (int *)0x0;
  local_18 = 0x179d304;
  local_14 = (void *)0x179d310;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  local_28 = this;
  puVar3 = (uint *)FUN_0069f950((void *)((int)this + 0x2c),(uint *)&param_3);
  piVar5 = local_30;
  piVar4 = *(int **)((int)this + 0x50);
  local_18 = 0x179d304;
  local_14 = param_3;
  local_10 = 0;
  local_1c = puVar3;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_18,&local_30);
  if (cVar1 == '\0') {
    cVar8 = '\0';
  }
  else {
    piVar4 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
    uVar9 = *puVar3;
    if (uVar9 < 1000000) {
      if (uVar9 != 0) {
        do {
          uVar9 = uVar9 - 1;
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          iVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0);
          piVar5 = (int *)(**(code **)(*unaff_ESI + 0x20))((void *)(unaff_ESI));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,(uint *)&stack0x00000000,1,0);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          iVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
          if ((uint)(iVar7 + iVar6) < param_1) goto LAB_006a058f;
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,&uStack_2c,1,0);
          puVar3 = &DAT_014084ec;
          if (param_1 - 8 < 0xf4241) {
            puVar3 = (uint *)&stack0xffffffcc;
          }
          bVar2 = FUN_0069ec20(local_30,piVar4,*puVar3);
          if ((!bVar2) || (uStack_2c != 0)) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_1 + iVar6,0);
            goto LAB_006a058f;
          }
          piVar5 = (int *)(**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
          piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          FUN_0093a780(piVar5,(uint *)&local_28,1,0);
          if (local_28 == unaff_retaddr) {
            cVar8 = (**(code **)(*local_4 + 0x14))((void *)(local_4), unaff_EBP);
            if (cVar8 != '\0') {
              piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
              (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0);
            }
            goto LAB_006a0591;
          }
          piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x28))((void *)(piVar5), param_1 + iVar6,0);
        } while (uVar9 != 0);
        cVar8 = '\x01';
      }
    }
    else {
LAB_006a058f: ;
      cVar8 = '\0';
    }
LAB_006a0591: ;
    cVar1 = (**(code **)(*(int *)local_30[0x14] + 0x1c))(unaff_EBP);
    if (cVar1 == '\0') {
      cVar8 = '\0';
    }
    if (piStack_24[1] != *piStack_24) {
      cVar8 = '\0';
    }
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  ExceptionList = local_14;
  return cVar8;
}
#undef local_30
#undef uStack_2c
#undef local_28
#undef piStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0760 @ 0x006a0760 (SporeApp(V2).c:375434) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0760_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 1)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a07d0 @ 0x006a07d0 (SporeApp(V2).c:375463) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a07d0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 9)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0840 @ 0x006a0840 (SporeApp(V2).c:375492) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0840_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 10)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a08b0 @ 0x006a08b0 (SporeApp(V2).c:375521) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a08b0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0xd)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0920 @ 0x006a0920 (SporeApp(V2).c:375550) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0920_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x30)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0990 @ 0x006a0990 (SporeApp(V2).c:375579) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0990_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x31)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0a00 @ 0x006a0a00 (SporeApp(V2).c:375608) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0a00_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x33)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0a70 @ 0x006a0a70 (SporeApp(V2).c:375637) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0a70_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x32)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0ae0 @ 0x006a0ae0 (SporeApp(V2).c:375666) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0ae0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x20)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0b50 @ 0x006a0b50 (SporeApp(V2).c:375695) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0b50_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x12)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0bc0 @ 0x006a0bc0 (SporeApp(V2).c:375724) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0bc0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x13)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0c30 @ 0x006a0c30 (SporeApp(V2).c:375753) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0c30_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x38)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0ca0 @ 0x006a0ca0 (SporeApp(V2).c:375780) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0ca0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,1,0x98,param_4,1,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0d30 @ 0x006a0d30 (SporeApp(V2).c:375811) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0d30_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,9,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0dc0 @ 0x006a0dc0 (SporeApp(V2).c:375842) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0dc0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0xd,0x98,param_4,4,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0e50 @ 0x006a0e50 (SporeApp(V2).c:375873) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0e50_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0x31,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0ee0 @ 0x006a0ee0 (SporeApp(V2).c:375904) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006a0ee0_ghidra(int *param_1, undefined4 param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_10 = 0;
  local_e = 0;
  ExceptionList = &pvStack_c;
  FUN_0093dd80(local_20,0x20,0x98,param_4,0xc,param_3);
  local_4 = 0;
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006a0f70 @ 0x006a0f70 (SporeApp(V2).c:375935)
undefined * FUN_006a0f70(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x30) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5d0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a0fa0 @ 0x006a0fa0 (SporeApp(V2).c:375954)
undefined * FUN_006a0fa0(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x33) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5f0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a0fd0 @ 0x006a0fd0 (SporeApp(V2).c:375973)
undefined * FUN_006a0fd0(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x32) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb600();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1000 @ 0x006a1000 (SporeApp(V2).c:375992)
undefined * FUN_006a1000(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x34) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb610();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1030 @ 0x006a1030 (SporeApp(V2).c:376011)
undefined * FUN_006a1030(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x20) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb640();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1060 @ 0x006a1060 (SporeApp(V2).c:376030)
undefined * FUN_006a1060(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x38) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb620();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_006a1090 @ 0x006a1090 (SporeApp(V2).c:376049)
undefined * FUN_006a1090(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x22) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb660();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}
