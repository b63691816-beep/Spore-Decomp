/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0094a6a0 @ 0x0094a6a0 (SporeApp(V2).c:853071)
void FUN_0094a6a0(void *this, char *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  char *pcVar2;
  
  if (param_2 != '\0') {
    *(undefined1 *)((int)this + 8) = 0;
  }
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x10) != *(undefined1 **)((int)this + 0x14)) {
      **(undefined1 **)((int)this + 0x10) = 0;
      *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  return;
}

// FUN_0094a750 @ 0x0094a750 (SporeApp(V2).c:853128) [ci_lift, frame]
void FUN_0094a750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  FUN_00938470((int)local_14);
  pcVar1 = local_14;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)(param_1 + 0x60),local_14,pcVar2);
  return;
}
#undef local_14

// FUN_0094a7a0 @ 0x0094a7a0 (SporeApp(V2).c:853147) [ci_lift, frame]
undefined4 FUN_0094a7a0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *this_00;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int **ppiVar10;
  int *piVar11;
  uint uVar12;
  void *_Src;
  void *_Dst;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = param_2;
  local_4 = this;
  piVar11 = param_1;
  if ((int *)*param_2 != param_1) {
    do {
      piVar9 = piVar11;
      piVar11 = (int *)((int)piVar9 + 1);
    } while ((char)*piVar9 != '\0');
    FUN_00454cb0(param_2,param_1,(undefined1 *)piVar9);
  }
  if (this_00[1] != *this_00) {
    param_1 = (int *)0x0;
    while( true ) {
      pcVar1 = (char *)this_00[1];
      iVar2 = *this_00;
      uVar12 = (int)pcVar1 - iVar2;
      if ((uVar12 < (int)param_1 + 2U) ||
         (pcVar5 = FUN_00609d90((char *)(iVar2 + (int)param_1),pcVar1,"./",""), pcVar5 == pcVar1)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pcVar5 - iVar2;
      }
      if (uVar12 <= uVar6) break;
      param_1 = (int *)(uVar6 + 1);
      if ((uVar6 == 0) || (*(char *)(iVar2 + -1 + uVar6) != '.')) {
        local_4 = (int *)0x2;
        param_2 = (int *)(uVar12 - uVar6);
        ppiVar10 = &param_2;
        if (&DAT_00000001 < (int *)(uVar12 - uVar6)) {
          ppiVar10 = &local_4;
        }
        _Src = (void *)((int)*ppiVar10 + uVar6 + iVar2);
        _Dst = (void *)(iVar2 + uVar6);
        if (_Dst != _Src) {
          memmove(_Dst,_Src,(size_t)(pcVar1 + (1 - (int)_Src)));
          this_00[1] = (int)_Dst + (this_00[1] - (int)_Src);
        }
      }
    }
  }
  iVar2 = this_00[1];
  iVar7 = iVar2 - *this_00;
  if (((iVar7 != 0) && (*(char *)(iVar2 + -1) == '.')) &&
     ((iVar7 == 1 || (*(char *)(iVar2 + -2) == '/')))) {
    FUN_0061e200(this_00,iVar7 - 1,1);
  }
  uVar12 = this_00[1] - *this_00;
  if (3 < uVar12) {
    if (1 < uVar12) {
      iswctype((short)*(char *)*this_00,0x103);
    }
    while( true ) {
      pcVar1 = (char *)this_00[1];
      pcVar5 = (char *)*this_00;
      piVar11 = (int *)(pcVar1 + -(int)pcVar5);
      if ((piVar11 < &DAT_00000004) ||
         (pcVar8 = FUN_00609d90(pcVar5,pcVar1,"/../",""), pcVar8 == pcVar1)) {
        piVar9 = (int *)0xffffffff;
      }
      else {
        piVar9 = (int *)(pcVar8 + -(int)pcVar5);
      }
      if (piVar11 <= piVar9) break;
      piVar3 = piVar9;
      if (piVar9 == (int *)0x0) {
        param_2 = (int *)0x3;
        param_1 = piVar11;
        ppiVar10 = &param_1;
        if ((int *)0x2 < piVar11) {
          ppiVar10 = &param_2;
        }
        pcVar8 = (char *)((int)*ppiVar10 + (int)pcVar5);
        if (pcVar5 != pcVar8) {
          memmove(pcVar5,pcVar8,(size_t)(pcVar1 + (1 - (int)pcVar8)));
          this_00[1] = (int)(pcVar5 + (this_00[1] - (int)pcVar8));
        }
      }
      else {
        do {
          piVar4 = piVar3;
          piVar3 = (int *)((int)piVar4 + -1);
          if (piVar3 == (int *)0xffffffff) break;
        } while (pcVar5[(int)piVar3] != '/');
        param_2 = (int *)((int)piVar9 + (4 - (int)piVar4));
        param_1 = (int *)((int)piVar11 - (int)piVar4);
        ppiVar10 = &param_1;
        if (param_2 <= (int *)((int)piVar11 - (int)piVar4)) {
          ppiVar10 = &param_2;
        }
        pcVar8 = (char *)((int)*ppiVar10 + (int)pcVar5) + (int)piVar4;
        pcVar5 = pcVar5 + (int)piVar4;
        if (pcVar5 != pcVar8) {
          memmove(pcVar5,pcVar8,(size_t)(pcVar1 + (1 - (int)pcVar8)));
          this_00[1] = (int)(pcVar5 + (this_00[1] - (int)pcVar8));
        }
      }
    }
  }
  iVar2 = *this_00;
  piVar11 = (int *)(this_00[1] - iVar2);
  piVar9 = piVar11;
  if ((int *)0x3 < piVar11) {
    piVar3 = (int *)((int)piVar11 - 3);
    piVar9 = (int *)rfind_da7500(this_00,'/',0xffffffff);
    if (((piVar9 == piVar3) && (*(char *)(iVar2 + 1 + (int)piVar3) == '.')) &&
       (*(char *)(iVar2 + 2 + (int)piVar3) == '.')) {
      for (piVar11 = piVar11 + -1;
          (piVar11 != (int *)0xffffffff && (*(char *)(iVar2 + (int)piVar11) != '/'));
          piVar11 = (int *)((int)piVar11 + -1)) {
      }
      piVar9 = FUN_0061e200(this_00,(int)piVar11 + 1U,(int)piVar3 + (3 - ((int)piVar11 + 1U)));
    }
  }
  return CONCAT31((int3)((uint)piVar9 >> 8),1);
}
#undef local_4

// FUN_0094a9f0 @ 0x0094a9f0 (SporeApp(V2).c:853286)
undefined4 FUN_0094a9f0(void *this, undefined4 *param_1)
{
  int *this_00;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  this_00 = (int *)((int)this + 0x30);
  if (*(undefined1 **)((int)this + 0x30) != *(undefined1 **)((int)this + 0x34)) {
    **(undefined1 **)((int)this + 0x30) = 0;
    *(int *)((int)this + 0x34) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  iVar3 = FUN_00841d00(param_1,"//",0);
  if (iVar3 != 0) {
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  piVar5 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  piVar4 = (int *)0x0;
  if ((piVar5 != piVar2) && (piVar4 = piVar2, piVar2 != piVar5)) {
    do {
      if ((char)*piVar4 == '@') break;
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      piVar4 = (int *)((int)piVar4 - (int)piVar2);
      piVar6 = piVar4;
      goto LAB_0094aa67;
    }
  }
  piVar6 = (int *)0xffffffff;
LAB_0094aa67: ;
  if (piVar6 < (int *)((int)piVar5 - (int)piVar2)) {
    FUN_00454cb0(this_00,piVar2,(char *)((int)piVar2 + (int)piVar6));
    FUN_0061e200(param_1,0,(uint)((int)piVar6 + 1));
    piVar5 = (int *)FUN_00607580(this_00,':',0);
    piVar4 = (int *)(*(int *)((int)this + 0x34) - *this_00);
    if (piVar5 < piVar4) {
      pcVar1 = (char *)((int)piVar5 + *this_00 + 1);
      FUN_00454cb0((undefined4 *)((int)this + 0x40),pcVar1,
                   pcVar1 + ((*(int *)((int)this + 0x34) - *this_00) - (int)piVar5) + -1);
      piVar4 = FUN_0061e200(this_00,(uint)piVar5,
                            (*(int *)((int)this + 0x34) - *this_00) - (int)piVar5);
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_0094aae0 @ 0x0094aae0 (SporeApp(V2).c:853344) [code_label]
undefined4 FUN_0094aae0(void *this, int *param_1)
{
  extern uint LAB_0094ab40();
  extern uint LAB_0094ab59();
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  
  piVar1 = (int *)((int)this + 0x50);
  cVar4 = FUN_00555020(piVar1,"localhost");
  if ((cVar4 != '\0') && ((undefined1 *)*piVar1 != *(undefined1 **)((int)this + 0x54))) {
    *(undefined1 *)*piVar1 = 0;
    *(int *)((int)this + 0x54) = *piVar1;
  }
  pcVar2 = (char *)*param_1;
  if (((uint)(param_1[1] - (int)pcVar2) < 3) || (*pcVar2 != '/')) {
LAB_0094ab40: ;
    if ((*(char *)(*param_1 + 1) != '\\') || (*(char *)(*param_1 + 2) != '\\')) goto LAB_0094ab59;
  }
  else {
    iVar5 = iswctype((short)pcVar2[1],0x103);
    if ((iVar5 == 0) || (*(char *)(*param_1 + 2) != ':')) goto LAB_0094ab40;
  }
  FUN_0061e200(param_1,0,1);
LAB_0094ab59: ;
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (param_1 != (int *)((int)this + 0x70)) {
    FUN_00454cb0((int *)((int)this + 0x70),(void *)*param_1,(undefined1 *)param_1[1]);
  }
  puVar3 = (undefined1 *)*param_1;
  if (puVar3 != (undefined1 *)param_1[1]) {
    *puVar3 = 0;
    param_1[1] = *param_1;
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_0094abe0 @ 0x0094abe0 (SporeApp(V2).c:853395)
bool FUN_0094abe0(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (param_1 != this_00) {
    FUN_00454cb0(this_00,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return *(int *)((int)this + 0x74) != *this_00;
}

// FUN_0094ac90 @ 0x0094ac90 (SporeApp(V2).c:853429)
undefined4 FUN_0094ac90(void *this, undefined4 *param_1)
{
  undefined1 *puVar1;
  
  if (param_1 != (undefined4 *)((int)this + 0x70)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x70),(void *)*param_1,(undefined1 *)param_1[1]);
  }
  puVar1 = (undefined1 *)*param_1;
  if (puVar1 != (undefined1 *)param_1[1]) {
    *puVar1 = 0;
    puVar1 = (undefined1 *)*param_1;
    param_1[1] = puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_0094ad40 @ 0x0094ad40 (SporeApp(V2).c:853474) [ci_lift, code_label, frame, regvars, reloc_const]
undefined4 FUN_0094ad40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0094afb4();
  extern uint LAB_0094b00a();
  extern uint LAB_0094b013();
  extern uint LAB_0094b035();
  int *this_00;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int *this_01;
  char cVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined4 uVar6;
  int *piVar7;
  int **ppiVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_01 = param_1;
  this_00 = (int *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x24)) {
    *(undefined1 *)*this_00 = 0;
    *(int *)((int)this + 0x24) = *this_00;
  }
  iVar5 = FUN_00841d00(param_1,"URL:",0);
  if ((iVar5 == 0) || (iVar5 = FUN_00841d00(this_01,"url:",0), iVar5 == 0)) {
    pvVar1 = (void *)*this_01;
    param_1 = (int *)(this_01[1] - (int)pvVar1);
    local_4 = (int *)&DAT_00000004;
    ppiVar8 = &param_1;
    if ((int *)0x3 < param_1) {
      ppiVar8 = &local_4;
    }
    pvVar9 = (void *)((int)*ppiVar8 + (int)pvVar1);
    if (pvVar1 != pvVar9) {
      memmove(pvVar1,pvVar9,(this_01[1] - (int)pvVar9) + 1);
      this_01[1] = (int)pvVar1 + (this_01[1] - (int)pvVar9);
    }
  }
  iVar5 = FUN_00841d00(this_01,"mailto:",0);
  if (iVar5 == 0) {
    FUN_00454cb0(this_00,(void *)*this_01,(undefined1 *)(*this_01 + 6));
    uVar12 = 7;
  }
  else {
    uVar12 = FUN_00841d00(this_01,"://",0);
    if (uVar12 < (uint)(this_01[1] - *this_01)) {
      uVar11 = 0;
      if (uVar12 != 0) {
        do {
          iVar5 = tolower((uint)*(byte *)(*this_01 + uVar11));
          param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)iVar5);
          FUN_005306c0(this_00,(char)iVar5);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
      }
      pvVar1 = (void *)*this_01;
      param_1 = (int *)(this_01[1] - (int)pvVar1);
      local_4 = (int *)(uVar12 + 1);
      ppiVar8 = &param_1;
      if ((int *)(uVar12 + 1) <= param_1) {
        ppiVar8 = &local_4;
      }
      pvVar9 = (void *)((int)*ppiVar8 + (int)pvVar1);
      if (pvVar1 != pvVar9) {
        memmove(pvVar1,pvVar9,(this_01[1] - (int)pvVar9) + 1);
        this_01[1] = (int)pvVar1 + (this_01[1] - (int)pvVar9);
      }
    }
    piVar7 = this_00;
    if (*(int *)((int)this + 0x24) != *this_00) {
      cVar4 = FUN_00555020(this_00,"http");
      piVar7 = (int *)CONCAT31(extraout_var,cVar4);
      if (cVar4 == '\0') {
        cVar4 = FUN_00555020(this_00,"https");
        piVar7 = (int *)CONCAT31(extraout_var_00,cVar4);
        if (cVar4 == '\0') {
          cVar4 = FUN_00555020(this_00,"file");
          piVar7 = (int *)CONCAT31(extraout_var_01,cVar4);
          if (cVar4 == '\0') {
            cVar4 = FUN_00555020(this_00,"ftp");
            piVar7 = (int *)CONCAT31(extraout_var_02,cVar4);
            if (cVar4 == '\0') {
              cVar4 = FUN_00555020(this_00,"mailto");
              piVar7 = (int *)CONCAT31(extraout_var_03,cVar4);
              if (cVar4 != '\0') {
                *(undefined4 *)((int)this + 0xc) = 6;
              }
            }
            else {
              *(undefined4 *)((int)this + 0xc) = 5;
            }
          }
          else {
            *(undefined4 *)((int)this + 0xc) = 4;
          }
        }
        else {
          *(undefined4 *)((int)this + 0xc) = 3;
        }
      }
      else {
        *(undefined4 *)((int)this + 0xc) = 2;
      }
    }
    if (*(int *)((int)this + 0xc) != 0) goto LAB_0094b035;
    if (*(char *)this == '\0') {
      iVar5 = FUN_00841d00(this_01,"www.",0);
      if (iVar5 == 0) {
        *(undefined4 *)((int)this + 0xc) = 2;
      }
      else {
        iVar5 = FUN_00841d00(this_01,"ftp.",0);
        if (iVar5 == 0) {
          *(undefined4 *)((int)this + 0xc) = 5;
        }
      }
      uVar6 = FUN_0068c9e0(this_01,(void *)*this_01,&DAT_0142ef10,((int)GIMG(0x142ef12)));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    *(undefined4 *)((int)this + 0xc) = 7;
    piVar2 = (int *)this_01[1];
    piVar3 = (int *)*this_01;
    if ((piVar2 == piVar3) || (piVar7 = piVar3, piVar3 == piVar2)) {
LAB_0094afb4: ;
      piVar10 = (int *)0xffffffff;
    }
    else {
      do {
        if ((char)*piVar7 == ':') break;
        piVar7 = (int *)((int)piVar7 + 1);
      } while (piVar7 != piVar2);
      if (piVar7 == piVar2) goto LAB_0094afb4;
      piVar7 = (int *)((int)piVar7 - (int)piVar3);
      piVar10 = piVar7;
    }
    if (((int *)((int)piVar2 - (int)piVar3) <= piVar10) || (piVar2 = piVar10, piVar10 == (int *)0x0)
       ) goto LAB_0094b035;
    do {
      do {
        piVar2 = (int *)((int)piVar2 + -1);
        if (piVar2 == (int *)0xffffffff) goto LAB_0094b013;
        piVar7 = (int *)(*this_01 + (int)piVar2);
        if (0x7f < *(byte *)(*this_01 + (int)piVar2)) goto LAB_0094b00a;
        iVar5 = iswctype((short)(char)*piVar7,0x107);
      } while (iVar5 != 0);
      cVar4 = *(char *)((int)piVar2 + *this_01);
      piVar7 = (int *)0x0;
    } while (((cVar4 == '+') || (cVar4 == '.')) || (cVar4 == '-'));
LAB_0094b00a: ;
    if (piVar2 != (int *)0xffffffff) goto LAB_0094b035;
LAB_0094b013: ;
    *(undefined4 *)((int)this + 0xc) = 1;
    FUN_00454cb0(this_00,(void *)*this_01,(undefined1 *)(*this_01 + (int)piVar10));
    uVar12 = (int)piVar10 + 1;
  }
  piVar7 = FUN_0061e200(this_01,0,uVar12);
LAB_0094b035: ;
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef local_4

// FUN_0094b050 @ 0x0094b050 (SporeApp(V2).c:853644) [ci_lift, frame]
undefined4 FUN_0094b050_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  int *this_00;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  void *_Src;
  int iVar9;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int **, 0x4)
  
  this_00 = param_1;
  piVar5 = (int *)((int)this + 0x50);
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(int *)((int)this + 0x54) = *piVar5;
  }
  local_8 = (int *)((int)this + 0x60);
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(int *)((int)this + 100) = *local_8;
  }
  ppiVar2 = (int **)FUN_00841d00(param_1,"//",0);
  if (ppiVar2 == (int **)0x0) {
    ppiVar2 = (int **)FUN_0061e200(this_00,0,2);
    pvVar1 = (void *)*this_00;
    local_4 = *(int ***)((int)this + 0xc);
    piVar8 = (int *)(this_00[1] - (int)pvVar1);
    if (local_4 != (int **)&DAT_00000004) {
      param_1 = (int *)FUN_00607580(this_00,':',0);
      piVar3 = (int *)FUN_00607580(this_00,'/',0);
      if ((piVar3 < param_1) || (piVar8 <= param_1)) {
        if (piVar3 < piVar8) {
          FUN_00454cb0(piVar5,pvVar1,(undefined1 *)((int)pvVar1 + (int)piVar3));
          piVar5 = FUN_0061e200(this_00,0,(uint)piVar3);
          return CONCAT31((int3)((uint)piVar5 >> 8),1);
        }
        if ((local_4 == (int **)0x2) || (ppiVar2 = local_4, local_4 == (int **)0x3)) {
          piVar3 = (int *)FUN_00607580(this_00,';',0);
          if (piVar3 < piVar8) {
            FUN_0060bcd0(piVar5,pvVar1,(int)piVar3);
            FUN_0061e200(this_00,0,(uint)piVar3);
          }
          if (*(int *)((int)this + 0x54) == *piVar5) {
            uVar7 = FUN_00607580(this_00,'?',0);
            if (uVar7 < (uint)(this_00[1] - *this_00)) {
              FUN_0060bcd0(piVar5,(void *)*this_00,uVar7);
              FUN_0061e200(this_00,0,uVar7);
            }
          }
          ppiVar2 = (int **)(*(int *)((int)this + 0x54) - *piVar5);
          if (ppiVar2 == (int **)0x0) {
            uVar7 = FUN_00607580(this_00,'#',0);
            ppiVar2 = (int **)*this_00;
            if (uVar7 < (uint)(this_00[1] - (int)ppiVar2)) {
              FUN_0060bcd0(piVar5,ppiVar2,uVar7);
              ppiVar2 = (int **)FUN_0061e200(this_00,0,uVar7);
            }
          }
        }
        if (*(int *)((int)this + 0x54) == *piVar5) {
          FUN_00579c60(piVar5,this_00);
          ppiVar2 = (int **)*this_00;
          if (ppiVar2 != (int **)this_00[1]) {
            *(undefined1 *)ppiVar2 = 0;
            ppiVar2 = (int **)*this_00;
            this_00[1] = (int)ppiVar2;
          }
        }
      }
      else {
        iVar9 = 0;
        piVar3 = param_1;
        while (((piVar3 = (int *)((int)piVar3 + 1), piVar3 < piVar8 &&
                (*(byte *)(*this_00 + (int)piVar3) < 0x80)) &&
               (iVar4 = iswctype((short)(char)*(byte *)(*this_00 + (int)piVar3),4), iVar4 != 0))) {
          FUN_005306c0(local_8,*(undefined1 *)((int)piVar3 + *this_00));
          iVar9 = iVar9 + 1;
        }
        FUN_00454cb0(piVar5,(void *)*this_00,(undefined1 *)(*this_00 + (int)param_1));
        pvVar1 = (void *)*this_00;
        piVar5 = (int *)(this_00[1] - (int)pvVar1);
        local_8 = (int *)((int)param_1 + iVar9 + 1);
        ppiVar2 = &param_1;
        if (local_8 <= piVar5) {
          ppiVar2 = &local_8;
        }
        _Src = (void *)((int)*ppiVar2 + (int)pvVar1);
        if (pvVar1 != _Src) {
          param_1 = piVar5;
          pvVar6 = memmove(pvVar1,_Src,(this_00[1] - (int)_Src) + 1);
          this_00[1] = (int)pvVar1 + (this_00[1] - (int)_Src);
          return CONCAT31((int3)((uint)pvVar6 >> 8),1);
        }
      }
    }
  }
  return CONCAT31((int3)((uint)ppiVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_0094b2a0 @ 0x0094b2a0 (SporeApp(V2).c:853752) [code_label]
undefined4 FUN_0094b2a0(void *this, int *param_1)
{
  extern uint LAB_0094b346();
  extern uint LAB_0094b367();
  extern uint LAB_0094b386();
  extern uint LAB_0094b3f9();
  extern uint LAB_0094b418();
  extern uint LAB_0094b484();
  int *this_00;
  void *pvVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  uVar9 = (int)pcVar2 - (int)pcVar7;
  if (uVar9 == 0) {
    if (*(int *)((int)this + 0xc) != 7) {
      FUN_0094acc0(this_00,1,0x2f);
    }
    goto LAB_0094b4f4;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b346: ;
    uVar4 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == ';') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b346;
    uVar4 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b367: ;
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '?') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b367;
    uVar5 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b386: ;
    uVar6 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b386;
    uVar6 = (int)pcVar3 - (int)pcVar7;
  }
  if (((uVar4 < uVar9) && (uVar4 < uVar5)) && (uVar4 < uVar6)) {
    if ((uVar9 <= uVar5) && (uVar5 = uVar9, uVar6 < uVar9)) {
      uVar5 = uVar6;
    }
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_0060bcd0(this_00,pcVar7,uVar4);
    }
    FUN_00454cb0((undefined4 *)((int)this + 0x80),(void *)(*param_1 + uVar4),
                 (undefined1 *)((int)(*param_1 + uVar4) + (uVar5 - uVar4)));
    FUN_0061e200(param_1,0,uVar5);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  uVar9 = (int)pcVar2 - (int)pcVar7;
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b3f9: ;
    uVar4 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '?') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b3f9;
    uVar4 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar9 == 0) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b418: ;
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b418;
    uVar5 = (int)pcVar3 - (int)pcVar7;
  }
  if ((uVar4 < uVar9) && (uVar4 < uVar5)) {
    if (uVar5 < uVar9) {
      uVar9 = uVar5;
    }
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_00454cb0(this_00,pcVar7,pcVar7 + uVar4);
    }
    FUN_00454cb0((undefined4 *)((int)this + 0x90),(void *)(*param_1 + uVar4),
                 (undefined1 *)((int)(*param_1 + uVar4) + (uVar9 - uVar4)));
    FUN_0061e200(param_1,0,uVar9);
  }
  pcVar2 = (char *)param_1[1];
  pcVar7 = (char *)*param_1;
  if ((pcVar2 == pcVar7) || (pcVar3 = pcVar7, pcVar7 == pcVar2)) {
LAB_0094b484: ;
    uVar9 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar3 == '#') break;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcVar2);
    if (pcVar3 == pcVar2) goto LAB_0094b484;
    uVar9 = (int)pcVar3 - (int)pcVar7;
  }
  if (uVar9 < (uint)((int)pcVar2 - (int)pcVar7)) {
    if (*(int *)((int)this + 0x74) == *this_00) {
      FUN_00454cb0(this_00,pcVar7,pcVar7 + uVar9);
    }
    pvVar1 = (void *)(*param_1 + uVar9);
    FUN_00454cb0((undefined4 *)((int)this + 0xa0),pvVar1,
                 (undefined1 *)((int)pvVar1 + param_1[1] + (-uVar9 - *param_1)));
    pcVar7 = (char *)*param_1;
    if (pcVar7 != (char *)param_1[1]) {
      *pcVar7 = '\0';
      pcVar7 = (char *)*param_1;
      param_1[1] = (int)pcVar7;
    }
  }
  if ((*(int *)((int)this + 0x74) == *this_00) && (param_1 != this_00)) {
    FUN_00454cb0(this_00,pcVar7,(undefined1 *)param_1[1]);
  }
LAB_0094b4f4: ;
  puVar8 = (undefined1 *)*param_1;
  if (puVar8 != (undefined1 *)param_1[1]) {
    *puVar8 = 0;
    puVar8 = (undefined1 *)*param_1;
    param_1[1] = (int)puVar8;
  }
  return CONCAT31((int3)((uint)puVar8 >> 8),1);
}

// FUN_0094b510 @ 0x0094b510 (SporeApp(V2).c:853920) [code_label]
undefined4 FUN_0094b510(void *this, int *param_1)
{
  extern uint LAB_0094b5bb();
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *this_00;
  char *pcVar4;
  char *pcVar5;
  
  this_00 = (int *)((int)this + 0x70);
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(int *)((int)this + 0x74) = *this_00;
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(int *)((int)this + 0x84) = *(int *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  pcVar5 = (char *)*param_1;
  pcVar4 = (char *)param_1[1];
  if (pcVar4 == pcVar5) {
    FUN_0094acc0(param_1,1,0x2f);
    goto LAB_0094b5ee;
  }
  if ((pcVar4 == pcVar5) || (pcVar1 = pcVar5, pcVar5 == pcVar4)) {
LAB_0094b5bb: ;
    uVar2 = 0xffffffff;
  }
  else {
    do {
      if (*pcVar1 == ';') break;
      pcVar1 = pcVar1 + 1;
    } while (pcVar1 != pcVar4);
    if (pcVar1 == pcVar4) goto LAB_0094b5bb;
    uVar2 = (int)pcVar1 - (int)pcVar5;
  }
  if (uVar2 < (uint)((int)pcVar4 - (int)pcVar5)) {
    FUN_00454cb0(this_00,pcVar5,pcVar5 + uVar2);
    pcVar5 = (char *)(*param_1 + uVar2);
    pcVar4 = pcVar5 + param_1[1] + (-uVar2 - *param_1);
    this_00 = (int *)((int)this + 0x80);
  }
  else if (param_1 == this_00) goto LAB_0094b5ee;
  FUN_00454cb0(this_00,pcVar5,pcVar4);
LAB_0094b5ee: ;
  puVar3 = (undefined1 *)*param_1;
  if (puVar3 != (undefined1 *)param_1[1]) {
    *puVar3 = 0;
    puVar3 = (undefined1 *)*param_1;
    param_1[1] = (int)puVar3;
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_0094b610 @ 0x0094b610 (SporeApp(V2).c:853985) [frame]
undefined4 FUN_0094b610(char *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint _Val;
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  if (((char *)*param_2 <= param_1) && (pcVar3 = param_1, param_1 <= (char *)param_2[1])) {
    do {
      pcVar5 = pcVar3;
      pcVar3 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    FUN_00454cb0(&local_10,param_1,pcVar5);
    param_1 = local_10;
  }
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  uVar8 = 0;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != param_1 + 1) {
    do {
      bVar1 = param_1[uVar8];
      if ((bVar1 < 0x80) && (iVar4 = iswctype((short)(char)bVar1,0x107), iVar4 != 0)) {
LAB_0094b71a: ;
        cVar2 = param_1[uVar8];
      }
      else {
        _Val = (uint)(char)bVar1;
        pcVar5 = strchr("$-_.+!*(),",_Val);
        if ((pcVar5 != (char *)0x0) ||
           ((param_3 != (char *)0x0 && (pcVar5 = strchr(param_3,_Val), pcVar5 != (char *)0x0))))
        goto LAB_0094b71a;
        FUN_005306c0(param_2,0x25);
        uVar6 = (int)_Val >> 4 & 0xf;
        uVar7 = uVar6 + 0x30;
        cVar2 = (char)uVar7;
        if (0x39 < uVar7) {
          cVar2 = (char)uVar6 + '7';
        }
        FUN_005306c0(param_2,cVar2);
        uVar6 = (_Val & 0xf) + 0x30;
        cVar2 = (char)uVar6;
        if (0x39 < uVar6) {
          cVar2 = (char)(_Val & 0xf) + '7';
        }
      }
      FUN_005306c0(param_2,cVar2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((int)pcVar3 - (int)(param_1 + 1)));
  }
  iVar4 = (int)local_8 - (int)local_10;
  if ((1 < iVar4) && (local_10 != (char *)0x0)) {
    iVar4 = FUN_00f47380((int)local_10);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0094b760 @ 0x0094b760 (SporeApp(V2).c:854062) [regvars]
uint FUN_0094b760(void *this, int *param_1)
{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if (*(undefined1 **)((int)this + 0x20) != *(undefined1 **)((int)this + 0x24)) {
    **(undefined1 **)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  }
  if (*(undefined1 **)((int)this + 0x30) != *(undefined1 **)((int)this + 0x34)) {
    **(undefined1 **)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x30);
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x50);
  }
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x70);
  }
  if (*(undefined1 **)((int)this + 0x80) != *(undefined1 **)((int)this + 0x84)) {
    **(undefined1 **)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
  }
  if (*(undefined1 **)((int)this + 0x90) != *(undefined1 **)((int)this + 0x94)) {
    **(undefined1 **)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(undefined1 **)((int)this + 0xa0) != *(undefined1 **)((int)this + 0xa4)) {
    **(undefined1 **)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xa0);
  }
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  }
  FUN_0094ad40(this,param_1);
  iVar3 = *(int *)((int)this + 0xc);
  if ((iVar3 == 2) || (iVar3 == 3)) {
    FUN_0094a9f0(this,param_1);
  }
  else {
    if (iVar3 == 4) {
      FUN_0094b050(this,param_1);
      uVar2 = FUN_0094aae0(this,param_1);
      *(char *)((int)this + 8) = (char)uVar2;
      return uVar2;
    }
    if (iVar3 == 5) {
      FUN_0094a9f0(this,param_1);
      FUN_0094b050(this,param_1);
      uVar2 = FUN_0094b510(this,param_1);
      *(char *)((int)this + 8) = (char)uVar2;
      return uVar2;
    }
    if (iVar3 == 6) {
      bVar1 = FUN_0094abe0(this,param_1);
      *(bool *)((int)this + 8) = bVar1;
      return CONCAT31(extraout_var,bVar1);
    }
    if (iVar3 != 7) {
      if (iVar3 == 1) {
        uVar2 = FUN_0094ac90(this,param_1);
        *(char *)((int)this + 8) = (char)uVar2;
        return uVar2;
      }
      goto LAB_0094b8d2;
    }
  }
  FUN_0094b050(this,param_1);
  iVar3 = FUN_0094b2a0(this,param_1);
  uVar4 = (undefined1)iVar3;
LAB_0094b8d2: ;
  *(undefined1 *)((int)this + 8) = uVar4;
  return CONCAT31((int3)((uint)iVar3 >> 8),uVar4);
}
