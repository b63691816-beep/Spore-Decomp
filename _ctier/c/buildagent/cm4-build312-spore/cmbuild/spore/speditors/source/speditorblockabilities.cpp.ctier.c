/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059f7c0 @ 0x0059f7c0 (SporeApp(V2).c:202110) [frame, vcall_this]
void FUN_0059f7c0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xd0);
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined **, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined **, 0xc0)
#define aiStack_70 GHIDRA_FARR(int, [5], 0x70)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_cc = (param_1[1] - *param_1) / 0xc4 + -1;
  if (-1 < local_cc) {
    while (bVar2 = false, 0 < local_cc) {
      iVar4 = 0;
      local_c8 = local_cc;
      do {
        piVar3 = (int *)FUN_004e88a0(param_2,(int *)(*param_1 + iVar4 + 0x24));
        iVar1 = *piVar3;
        piVar3 = (int *)FUN_004e88a0(param_2,(int *)(iVar4 + *param_1 + 0xe8));
        if (*piVar3 < iVar1) {
          FUN_0059f2a0(&local_c4,*param_1 + iVar4);
          FUN_0059f0e0((void *)(iVar4 + *param_1),iVar4 + *param_1 + 0xc4);
          FUN_0059f0e0((void *)(iVar4 + 0xc4 + *param_1),(int)&local_c4);
          bVar2 = true;
          local_c4 = &PTR_FUN_013f68e8;
          local_c0 = &PTR_LAB_013f68d8;
          if (local_4 != (int *)0x0) {
            (**(code **)(*local_4 + 4))((void *)(local_4));
          }
          if ((2 < (int)(local_54 - local_5c & 0xfffffffeU)) && (local_5c != 0)) {
            FUN_00f47380(local_5c);
          }
          SP_cString_cString(aiStack_70);
        }
        iVar4 = iVar4 + 0xc4;
        local_c8 = local_c8 + -1;
      } while (local_c8 != 0);
      if (!bVar2) {
        return;
      }
      local_cc = local_cc + -1;
      if (local_cc < 0) {
        return;
      }
    }
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef aiStack_70
#undef local_5c
#undef local_54
#undef local_4

// FUN_0059f900 @ 0x0059f900 (SporeApp(V2).c:202167)
void FUN_0059f900(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x24);
  iVar1 = (*(int *)(param_1 + 0x28) - *this) / 0x18;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_00811ad0((void *)(*this + iVar2),'\x01');
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0059f4a0(this,*this,*(int *)(param_1 + 0x28));
  return;
}

// FUN_0059fc60 @ 0x0059fc60 (SporeApp(V2).c:202379) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_0059fc60_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_005a01f0();
  undefined4 stack0xffffff00;
  undefined4 stack0xffffff08;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *this;
  int iVar9;
  int *unaff_retaddr;
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FARR(int *, [5], 0xe4)
#define ppuStack_d0 GHIDRA_FVAR(undefined **, 0xd0)
#define ppuStack_cc GHIDRA_FVAR(undefined **, 0xcc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define aiStack_7c GHIDRA_FARR(int, [5], 0x7c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_e4[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_e4[0];
  if (local_e4[0] != (int *)0x0) {
    local_e4[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar5 = *param_2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar5,param_2[2],local_e4);
  FUN_0059faa0(puStack_8,(void *)*puStack_8,puStack_8[1]);
  puVar6 = &DAT_013f6748;
  do {
    cVar1 = (**(code **)(*piStack_f0 + 0x1c))((void *)(piStack_f0), *puVar6);
    if (cVar1 != '\0') {
      iVar7 = 0;
      if (((piStack_f0 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), *puVar6,&stack0xffffff08), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBX + 0x12) == 9)) {
        piVar4 = unaff_EBX;
        if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
          piVar4 = (int *)*unaff_EBX;
        }
        iVar7 = *piVar4;
      }
      uVar3 = FUN_00459370(*puVar6,iVar7);
      if (uVar3 != 0) {
        piVar4 = (int *)PropertyManager();
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar3,0xdd91ac58,&stack0xffffff00);
        piVar4 = (int *)PropertyManager();
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar3,0x1b68db4,&stack0xffffff00);
      }
    }
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < ((int)GIMG(0x13f68c4)));
  if (unaff_retaddr == (int *)0x0) {
    unaff_retaddr = (int *)0x4ecf38a;
  }
  iStack_e8 = 0;
  uVar5 = FUN_006a0ae0(piStack_f0,unaff_retaddr,(int)&iStack_e8,&iStack_ec,uVar5);
  if ((char)uVar5 != '\0') {
    iVar7 = 0;
    if (0 < iStack_e8) {
      iVar9 = 0;
      do {
        piVar4 = (int *)PropertyManager();
        cVar1 = (**(code **)(*piVar4 + 0x2c))
                          ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),*(undefined4 *)(iVar9 + 8 + iStack_ec)
                           ,&stack0xffffff00);
        if (cVar1 == '\0') {
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0x1b68db4,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0xdd91ac58,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
          piVar4 = (int *)PropertyManager();
          cVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(iVar9 + iStack_ec),0xc85c1f8b,&stack0xffffff00);
          if (cVar1 != '\0') goto LAB_005a01f0;
        }
        else {
LAB_005a01f0: ;
          FUN_005e5a70(&ppuStack_d0);
          FUN_005e5470(&ppuStack_d0,(int *)0x0);
          piVar4 = (int *)puStack_8[1];
          if (piVar4 < (int *)puStack_8[2]) {
            puStack_8[1] = piVar4 + 0x31;
            if (piVar4 != (int *)0x0) {
              FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
            }
          }
          else {
            FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
          }
          ppuStack_d0 = &PTR_FUN_013f68e8;
          ppuStack_cc = &PTR_LAB_013f68d8;
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
          }
          if ((2 < (int)(iStack_60 - iStack_68 & 0xfffffffeU)) && (iStack_68 != 0)) {
            FUN_00f47380(iStack_68);
          }
          SP_cString_cString(aiStack_7c);
        }
        iVar7 = iVar7 + 1;
        iVar9 = iVar9 + 0xc;
      } while (iVar7 < iStack_e8);
    }
    goto LAB_005a04ea;
  }
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  if (piStack_f0 == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a70,&stack0xffffff08);
  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
    piVar4 = unaff_EBX;
    if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
      piVar4 = (int *)*unaff_EBX;
    }
    iVar7 = *piVar4;
  }
  if (piStack_f0 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a71,&stack0xffffff08);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      piVar4 = unaff_EBX;
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        piVar4 = (int *)*unaff_EBX;
      }
      iVar9 = *piVar4;
    }
    if (((piStack_f0 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piStack_f0 + 0x24))((void *)(piStack_f0), 0x11b78a72,&stack0xffffff08), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EBX + 0x12) == 9)) {
      if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
        unaff_EBX = (int *)*unaff_EBX;
      }
      iVar8 = *unaff_EBX;
    }
  }
  this = puStack_8;
  if (0 < iVar7) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d41);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    this = puStack_8;
    fStack_b8 = (float)iVar7;
    piVar4 = (int *)puStack_8[1];
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
        FUN_0059efa0(&ppuStack_d0);
        goto LAB_005a03eb;
      }
    }
    else {
      FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
LAB_005a03eb: ;
  if (0 < iVar9) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d42);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    piVar4 = (int *)this[1];
    fStack_b8 = (float)iVar9;
    if (piVar4 < (int *)this[2]) {
      this[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      FUN_0059fb10(this,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
  if (0 < iVar8) {
    FUN_005e5a70(&ppuStack_d0);
    piVar4 = SP_cString_cString_df0910(local_e4,0xd1726890,0x4bf5d43);
    FUN_006b5430(aiStack_7c,piVar4);
    SP_cString_cString((int *)local_e4);
    piVar4 = (int *)puStack_8[1];
    fStack_b8 = (float)iVar8;
    if (piVar4 < (int *)puStack_8[2]) {
      puStack_8[1] = piVar4 + 0x31;
      if (piVar4 != (int *)0x0) {
        FUN_0059f2a0(piVar4,(int)&ppuStack_d0);
      }
    }
    else {
      FUN_0059fb10(puStack_8,piVar4,(int *)&ppuStack_d0);
    }
    FUN_0059efa0(&ppuStack_d0);
  }
LAB_005a04ea: ;
  if (piStack_f0 != (int *)0x0) {
    (**(code **)(*piStack_f0 + 4))((void *)(piStack_f0));
  }
  return;
}
#undef piStack_f0
#undef iStack_ec
#undef iStack_e8
#undef local_e4
#undef ppuStack_d0
#undef ppuStack_cc
#undef fStack_b8
#undef aiStack_7c
#undef iStack_68
#undef iStack_60
#undef piStack_10
#undef puStack_8

// FUN_005a0510 @ 0x005a0510 (SporeApp(V2).c:202602) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_005a0510_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x1a10);
  char param_2 = (char)param_2_;
  extern uint LAB_005a0657();
  extern uint LAB_005a08d7();
  extern uint LAB_005a0a85();
  extern uint LAB_005a0ad9();
  extern uint LAB_005a1653();
  void *this_00;
  char cVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint unaff_EBX;
  int *unaff_EBP;
  int iVar11;
  int *piVar12;
  int *unaff_ESI;
  int iVar13;
  undefined4 unaff_EDI;
  bool bVar14;
  float fVar15;
  float fVar16;
#define pvStack_1a10 GHIDRA_FVAR(void *, 0x1a10)
#define piStack_1a0c GHIDRA_FVAR(int *, 0x1a0c)
#define uStack_1a04 GHIDRA_FVAR(undefined4, 0x1a04)
#define fStack_19fc GHIDRA_FVAR(float, 0x19fc)
#define fStack_19f8 GHIDRA_FVAR(float, 0x19f8)
#define fStack_19f4 GHIDRA_FVAR(float, 0x19f4)
#define fStack_19f0 GHIDRA_FVAR(float, 0x19f0)
#define fStack_19ec GHIDRA_FVAR(float, 0x19ec)
#define local_19e8 GHIDRA_FVAR(float, 0x19e8)
#define fStack_19e0 GHIDRA_FVAR(float, 0x19e0)
#define fStack_19dc GHIDRA_FVAR(float, 0x19dc)
#define piStack_19d8 GHIDRA_FVAR(int *, 0x19d8)
#define fStack_19d4 GHIDRA_FVAR(float, 0x19d4)
#define fStack_19d0 GHIDRA_FVAR(float, 0x19d0)
#define fStack_19cc GHIDRA_FVAR(float, 0x19cc)
#define uStack_19c8 GHIDRA_FVAR(uint, 0x19c8)
#define fStack_19c4 GHIDRA_FVAR(float, 0x19c4)
#define fStack_19c0 GHIDRA_FVAR(float, 0x19c0)
#define fStack_19bc GHIDRA_FVAR(float, 0x19bc)
#define fStack_19b8 GHIDRA_FVAR(float, 0x19b8)
#define fStack_19b4 GHIDRA_FVAR(float, 0x19b4)
#define fStack_19b0 GHIDRA_FVAR(float, 0x19b0)
#define fStack_19ac GHIDRA_FVAR(float, 0x19ac)
#define fStack_19a8 GHIDRA_FVAR(float, 0x19a8)
#define fStack_19a4 GHIDRA_FVAR(float, 0x19a4)
#define fStack_19a0 GHIDRA_FVAR(float, 0x19a0)
#define fStack_199c GHIDRA_FVAR(float, 0x199c)
#define puStack_1998 GHIDRA_FVAR(undefined *, 0x1998)
#define puStack_1994 GHIDRA_FVAR(undefined *, 0x1994)
#define puStack_1990 GHIDRA_FVAR(undefined2 *, 0x1990)
#define fStack_198c GHIDRA_FVAR(float, 0x198c)
#define iStack_1988 GHIDRA_FVAR(int, 0x1988)
#define fStack_1984 GHIDRA_FVAR(float, 0x1984)
#define fStack_1980 GHIDRA_FVAR(float, 0x1980)
#define fStack_197c GHIDRA_FVAR(float, 0x197c)
#define fStack_1978 GHIDRA_FVAR(float, 0x1978)
#define fStack_1974 GHIDRA_FVAR(float, 0x1974)
#define fStack_1970 GHIDRA_FVAR(float, 0x1970)
#define auStack_196c GHIDRA_FARR(undefined4, [3], 0x196c)
#define uStack_1960 GHIDRA_FVAR(undefined4, 0x1960)
#define fStack_1958 GHIDRA_FVAR(float, 0x1958)
#define fStack_1954 GHIDRA_FVAR(float, 0x1954)
#define fStack_1950 GHIDRA_FVAR(float, 0x1950)
#define fStack_194c GHIDRA_FVAR(float, 0x194c)
#define fStack_1948 GHIDRA_FVAR(float, 0x1948)
#define fStack_1944 GHIDRA_FVAR(float, 0x1944)
#define fStack_1940 GHIDRA_FVAR(float, 0x1940)
#define piStack_193c GHIDRA_FVAR(int *, 0x193c)
#define iStack_1938 GHIDRA_FVAR(int, 0x1938)
#define uStack_1934 GHIDRA_FVAR(undefined4, 0x1934)
#define uStack_1930 GHIDRA_FVAR(undefined4, 0x1930)
#define piStack_192c GHIDRA_FVAR(int *, 0x192c)
#define uStack_1928 GHIDRA_FVAR(undefined4, 0x1928)
#define uStack_1924 GHIDRA_FVAR(undefined4, 0x1924)
#define uStack_1920 GHIDRA_FVAR(undefined4, 0x1920)
#define fStack_191c GHIDRA_FVAR(float, 0x191c)
#define fStack_1918 GHIDRA_FVAR(float, 0x1918)
#define fStack_1914 GHIDRA_FVAR(float, 0x1914)
#define fStack_1910 GHIDRA_FVAR(float, 0x1910)
#define fStack_190c GHIDRA_FVAR(float, 0x190c)
#define fStack_1908 GHIDRA_FVAR(float, 0x1908)
#define fStack_1904 GHIDRA_FVAR(float, 0x1904)
#define fStack_1900 GHIDRA_FVAR(float, 0x1900)
#define fStack_18fc GHIDRA_FVAR(float, 0x18fc)
#define auStack_18f8 GHIDRA_FARR(undefined4, [4], 0x18f8)
#define auStack_18e8 GHIDRA_FARR(undefined1, [8], 0x18e8)
#define fStack_18e0 GHIDRA_FVAR(float, 0x18e0)
#define fStack_18d8 GHIDRA_FVAR(float, 0x18d8)
#define iStack_18d4 GHIDRA_FVAR(int, 0x18d4)
#define auStack_18d0 GHIDRA_FARR(undefined1, [4], 0x18d0)
#define iStack_18cc GHIDRA_FVAR(int, 0x18cc)
#define iStack_18c4 GHIDRA_FVAR(int, 0x18c4)
#define auStack_18c0 GHIDRA_FARR(undefined1, [4], 0x18c0)
#define iStack_18bc GHIDRA_FVAR(int, 0x18bc)
#define auStack_18b8 GHIDRA_FARR(undefined4, [5], 0x18b8)
#define iStack_18a4 GHIDRA_FVAR(int, 0x18a4)
#define iStack_18a0 GHIDRA_FVAR(int, 0x18a0)
#define piStack_189c GHIDRA_FVAR(int *, 0x189c)
#define piStack_1898 GHIDRA_FVAR(int *, 0x1898)
#define piStack_1894 GHIDRA_FVAR(int *, 0x1894)
#define aiStack_1880 GHIDRA_FARR(int, [1567], 0x1880)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x5a051a;
  local_19e8 = 0.0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_1984 = pfVar2[2] - *pfVar2;
  piStack_1898 = aiStack_1880;
  piStack_1894 = piStack_1898;
  FUN_0059fc60(&piStack_1898,(undefined4 *)((int)this + 0xc));
  if ((*(char *)((int)this + 0x60) != '\0') && (*(char *)((int)this + 0x58) != '\0')) {
    fStack_19f4 = (float)(((int)piStack_1894 - (int)piStack_1898) / 0xc4 + -1);
    if (-1 < (int)fStack_19f4) {
      iVar11 = (int)fStack_19f4 * 0xc4;
      do {
        this_00 = (void *)((int)piStack_1898 + iVar11);
        piVar12 = (int *)((int)this_00 + 0x24);
        piVar3 = (int *)FUN_00e39fb0((void *)((int)this + 0x38),(int *)&piStack_19d8,piVar12);
        if (*piVar3 == (int)this + 0x3c) {
          iVar13 = *piVar12;
          if (iVar13 < -0x1d9abfb7) {
            if ((iVar13 == -0x1d9abfb8) || (iVar13 == -0x6c573038)) goto LAB_005a0657;
            bVar14 = iVar13 == -0x5f61d798;
          }
          else {
            bVar14 = iVar13 == 0x28ebaf02;
          }
          if (!bVar14) {
            FUN_0059f0e0(this_00,(int)(piStack_1894 + -0x31));
            piStack_1894 = piStack_1894 + -0x31;
            (**(code **)(*piStack_1894 + 8))((void *)(piStack_1894), 0);
          }
        }
LAB_005a0657: ;
        fStack_19f4 = (float)((int)fStack_19f4 + -1);
        iVar11 = iVar11 + -0xc4;
      } while (-1 < (int)fStack_19f4);
    }
    FUN_0059f7c0((int *)&piStack_1898,(void *)((int)this + 0x38));
  }
  piVar12 = (int *)((int)this + 0x24);
  uVar10 = ((int)piStack_1894 - (int)piStack_1898) / 0xc4;
  fStack_19f4 = 0.0;
  uStack_19c8 = uVar10;
  piStack_193c = piVar12;
  FUN_0059f4a0(piVar12,*(int *)((int)this + 0x24),*(int *)((int)this + 0x28));
  FUN_0059f950(piVar12,uVar10);
  fStack_19fc = 0.0;
  fStack_19f0 = 0.0;
  fStack_19bc = 0.0;
  fStack_19dc = 0.0;
  fStack_19d0 = 0.0;
  if (0 < (int)uVar10) {
    do {
      fVar15 = fStack_19d0;
      iVar11 = (int)fStack_19d0 * 0x18;
      cSPUILayout_Init((void *)(*piVar12 + iVar11),(int *)((int)this + 0x18),'\0',0x5b598fa);
      piStack_192c = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      pfVar2 = (float *)(**(code **)(*piStack_192c + 0x38))((void *)(piStack_192c));
      fStack_19b8 = *pfVar2;
      fStack_19b4 = pfVar2[1];
      fStack_19b0 = pfVar2[2];
      fStack_19ac = pfVar2[3];
      fStack_19e0 = fStack_19ac - fStack_19b4;
      fStack_19f8 = fStack_19b0 - fStack_19b8;
      fStack_1948 = fStack_19e0;
      FUN_008121b0((void *)(*piVar12 + iVar11),param_1,'\x01',0x5b598fa);
      iVar13 = (int)fVar15 * 0xc4;
      piStack_1a0c = (int *)0x0;
      bVar14 = false;
      if ((char)piStack_1898[(int)fVar15 * 0x31 + 0x13] != '\0') {
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c51)
           , cVar1 == '\0')) {
          cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x668b0a0);
          if (cVar1 == '\0') {
            if (piStack_1898[(int)fVar15 * 0x31 + 0x24] == 0) goto LAB_005a08d7;
            iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
          }
          else {
            iStack_1988 = 0;
            FUN_006a12a0((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x668b0a0,&iStack_1988,
                         unaff_EDI,unaff_ESI);
            iVar8 = iStack_1988;
            if (iStack_1988 == 0) {
              iVar8 = piStack_1898[(int)fVar15 * 0x31 + 0x24];
            }
          }
          piStack_1a0c = (int *)FUN_00458de0(iVar8);
        }
        else {
          iStack_1938 = 0;
          uStack_1934 = 0;
          uStack_1930 = 0;
          FUN_006a1250((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c51,&iStack_1938,
                       unaff_EDI,unaff_ESI);
          piStack_1a0c = FUN_008060d0(iStack_1938,uStack_1930);
          bVar14 = true;
        }
      }
LAB_005a08d7: ;
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piStack_19d8 = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      if (piStack_1a0c == (int *)0x0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
LAB_005a0ad9: ;
        piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar7 != (int *)0x0) {
          iVar8 = *piVar7;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(0,*(undefined4 *)(iVar5 + 4));
        }
      }
      else {
        if (piVar3 == (int *)0x0) goto LAB_005a0ad9;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        if (*(int *)(iStack_18a0 + 0xb4 + iVar13) == 0) {
LAB_005a0a85: ;
          FUN_008068d0(piVar3,unaff_EBX,0);
        }
        else {
          cSPUILayout_cSPUILayout(auStack_18b8);
          cSPUILayout_Init(auStack_18b8,(int *)(iStack_18a0 + 0xb4 + iVar13),'\x01',0x5b598fa);
          piStack_1a0c = cSPUILayout_FindWindowByID(auStack_18b8,-0x6fd2ce9d,'\x01');
          if (piStack_1a0c != (int *)0x0) {
            (**(code **)*piStack_1a0c)((void *)(piStack_1a0c));
            unaff_EBP = piStack_1a0c;
          }
          FUN_00811fe0(auStack_18b8);
          if (unaff_EBP == (int *)0x0) goto LAB_005a0a85;
          (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), unaff_EBP);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19ac = pfVar2[2] - *pfVar2;
          fStack_19a8 = pfVar2[3] - pfVar2[1];
          fStack_19b4 = 0.0;
          fStack_19b0 = 0.0;
          FUN_00806d10(unaff_ESI,&fStack_19b4);
          piStack_1a0c = (int *)(**(code **)(*unaff_ESI + 0xf0))((void *)(unaff_ESI), 0x6283c92,0);
          if ((piStack_1a0c != (int *)0x0) ||
             (piStack_1a0c = (int *)(**(code **)(*unaff_EBP + 0xf0))((void *)(unaff_EBP), 0x4976e19,0),
             piStack_1a0c != (int *)0x0)) {
            (**(code **)(*piStack_1a0c + 0x7c))((void *)(piStack_1a0c), 0x10,1);
            SetWindowIconImage(piStack_1a0c,unaff_EBX);
          }
        }
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
      }
      fStack_19c4 = 0.0;
      if (((piVar3 != (int *)0x0) && (bVar14)) && (piStack_1a0c != (int *)0x0)) {
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_1980 = *pfVar2;
        fStack_1958 = pfVar2[3] - pfVar2[1];
        fStack_197c = (pfVar2[3] + pfVar2[1]) * 0.5 - (float)piStack_1a0c[8] * DAT_0150f17c * 0.5;
        fStack_1974 = fStack_197c + (float)piStack_1a0c[8] * DAT_0150f17c;
        fStack_1978 = (float)piStack_1a0c[7] * DAT_0150f17c + fStack_1980;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_1980);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19f0 < pfVar2[2] - *pfVar2) {
          fStack_19f0 = pfVar2[2] - *pfVar2;
        }
        piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
        if (piVar3 != (int *)0x0) {
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          uStack_1928 = *puVar4;
          uStack_1924 = puVar4[1];
          uStack_1920 = puVar4[2];
          fStack_191c = (float)puVar4[3];
          if (fStack_191c < fStack_1974) {
            fStack_191c = fStack_1974;
            (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_1928);
          }
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19c4 = fStack_1978 - *pfVar2;
          iVar8 = *piVar3;
          fStack_19f8 = fStack_19c4 + fStack_19f8;
          iVar5 = (**(code **)(iVar8 + 0x38))();
          (**(code **)(iVar8 + 0x70))(fStack_1978,*(undefined4 *)(iVar5 + 4));
        }
        fVar16 = DAT_0150f178 + ((fStack_1974 - fStack_197c) - fStack_1958) * 0.5 + fStack_1948;
        if (fStack_1948 < fVar16) {
          fStack_19e0 = fVar16;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_1954 = pfVar2[2] - *pfVar2;
        if ((param_2 == '\0') ||
           (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))(0x6669c7c)
           , cVar1 == '\0')) {
          if ((*(char *)((int)this + 0x62) == '\0') ||
             (cVar1 = (**(code **)(*(int *)piStack_1898[(int)fVar15 * 0x31 + 0x30] + 0x1c))
                                (0x6492b61), cVar1 == '\0')) {
            if ((char)piStack_1898[(int)fVar15 * 0x31 + 3] == '\0') {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x20))(auStack_18c0,0);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
              iVar8 = iStack_18c4;
              iVar5 = iStack_18bc;
            }
            else {
              puVar4 = (undefined4 *)
                       (**(code **)(piStack_1898[(int)fVar15 * 0x31] + 0x24))(auStack_18d0);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
              iVar8 = iStack_18d4;
              iVar5 = iStack_18cc;
            }
            if ((2 < (int)(iVar5 - iVar8 & 0xfffffffeU)) && (iVar8 != 0)) {
              FUN_00f47380(iVar8);
            }
          }
          else {
            FUN_006b5060(auStack_196c);
            FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6492b61,auStack_196c,
                         unaff_EDI,unaff_ESI);
            iVar8 = *piVar3;
            uVar6 = SP_cString_c_str((int)auStack_196c);
            (**(code **)(iVar8 + 0x80))(uVar6);
            SP_cString_cString((int *)&fStack_1970);
          }
        }
        else {
          FUN_006b5060(auStack_196c);
          FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x6669c7c,auStack_196c,
                       unaff_EDI,unaff_ESI);
          iVar8 = *piVar3;
          uVar6 = SP_cString_c_str((int)auStack_196c);
          (**(code **)(iVar8 + 0x80))(uVar6);
          SP_cString_cString((int *)&fStack_1970);
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0);
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_19e0 = pfVar2[2] - *pfVar2;
        if (ghidra_p2f((void *)(puStack_1990)) <= fStack_19e0 + fStack_19d0) {
          fStack_19e0 = ghidra_p2f((void *)(puStack_1990)) - fStack_19d0;
          iVar8 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x74))((void *)(piVar3), fStack_19e0,*(float *)(iVar8 + 0xc) - *(float *)(iVar8 + 4))
          ;
        }
        piVar7 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 1);
        iVar8 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        uStack_1960 = *(undefined4 *)(iVar8 + 0xc);
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        if (fStack_19bc < fStack_19d4) {
          fStack_19bc = fStack_19d4;
        }
        if (fStack_19e0 < fStack_194c + DAT_0150f178) {
          fStack_19e0 = fStack_194c + DAT_0150f178;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x64d2eee,'\x01');
      if (piVar3 != (int *)0x0) {
        if ((*(char *)((int)this + 99) == '\0') || (1 < (int)uStack_19c8)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar6);
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      if (piVar3 != (int *)0x0) {
        if (((float)piStack_1898[(int)fVar15 * 0x31 + 6] <= 0.0) ||
           (*(char *)((int)piStack_1898 + iVar13 + 0xe) == '\0')) {
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &_Src_01667bac);
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19f8 = fStack_19f8 - (pfVar2[2] - *pfVar2);
        }
        else {
          pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_19cc = pfVar2[2] - *pfVar2;
          fStack_1950 = fStack_19cc;
          if (piStack_1898[(int)fVar15 * 0x31 + 0xf] == 0) {
            if (*(char *)((int)this + 0x61) == '\0') {
              FUN_006b5060(auStack_196c);
              uStack_1a04 = (undefined4)(longlong)ROUND((float)piStack_1898[(int)fVar15 * 0x31 + 6])
              ;
              *(undefined4 *)(DAT_015ee298 + 0x58) = uStack_1a04;
              piVar7 = (int *)piStack_1898[(int)fVar15 * 0x31 + 0x30];
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              FUN_006a1360((int *)piStack_1898[(int)fVar15 * 0x31 + 0x30],0x62d00e7,auStack_196c,
                           unaff_EDI,unaff_ESI);
              iVar11 = *piVar3;
              uVar6 = SP_cString_c_str((int)auStack_196c);
              (**(code **)(iVar11 + 0x80))(uVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)(*piVar7 + 4))((void *)(piVar7));
              }
              SP_cString_cString((int *)&fStack_1970);
            }
            else {
              puStack_1998 = &_Src_01667bac;
              puStack_1994 = &_Src_01667bac;
              puStack_1990 = &DAT_01667bae;
              FUN_0041e050(&puStack_1998,&_Format_013f01bc);
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_1998);
              if ((2 < (int)((int)puStack_1994 - (int)fStack_199c & 0xfffffffeU)) &&
                 (fStack_199c != 0.0)) {
                FUN_00f47380((int)fStack_199c);
              }
            }
            piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
            cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), auStack_18e8,0,1);
            fVar15 = fStack_19cc;
            if (cVar1 != '\0') {
              fVar15 = fStack_18d8 - fStack_18e0;
            }
          }
          else {
            pvStack_1a10 = (void *)FUN_00458de0(piStack_1898[(int)fVar15 * 0x31 + 0xf]);
            iVar11 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            fStack_1944 = (*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4)) * 0.5;
            fStack_19ec = (float)*(int *)((int)pvStack_1a10 + 0x20);
            fStack_1970 = (float)*(int *)((int)pvStack_1a10 + 0x1c);
            fStack_19c0 = 0.0;
            piStack_1a0c = (int *)0x0;
            if (0.0 < (float)piStack_1898[(int)fVar15 * 0x31 + 6]) {
              do {
                piVar12 = (int *)0x0;
                if (piStack_1898[(int)fVar15 * 0x31 + 0x10] == 0) {
                  piVar7 = FUN_00806370();
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)((void *)(piVar7));
                    piVar12 = piVar7;
                  }
                  FUN_008068d0(piVar12,(int)pvStack_1a10,0xffffffff);
                }
                else {
                  cSPUILayout_cSPUILayout(auStack_18f8);
                  cSPUILayout_Init(auStack_18f8,piStack_1898 + (int)fVar15 * 0x31 + 0x10,'\0',0x5b598fa)
                  ;
                  piVar7 = cSPUILayout_FindWindowByID(auStack_18f8,-0x6fd2ce9d,'\x01');
                  if (piVar7 != (int *)0x0) {
                    (**(code **)*piVar7)((void *)(piVar7));
                    piVar12 = piVar7;
                  }
                  FUN_00811ad0(auStack_18f8,'\x01');
                  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar12);
                  piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12), 0x6283c92,0);
                  if ((piVar7 != (int *)0x0) ||
                     (piVar7 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12), 0x4976e19,0),
                     piVar7 != (int *)0x0)) {
                    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
                    piVar9 = (int *)(**(code **)(*piVar7 + 0xa8))((void *)(piVar7));
                    if ((piVar9 != (int *)0x0) &&
                       (((pvStack_1a10 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526),
                         pvStack_1a10 != (void *)0x0 &&
                         (iVar11 = (**(code **)(*(int *)((int)pvStack_1a10 + 0xc) + 0x10))((void *)((int)pvStack_1a10 + 0xc), 0),
                         iVar11 != 0)) &&
                        (cVar1 = (**(code **)(**(int **)(iStack_18a4 + 0xc0 + iVar13) + 0x1c))
                                           ((void *)(*(int *)(iStack_18a4 + 0xc0 + iVar13)), 0x631704a), cVar1 != '\0')))) {
                      uVar10 = FUN_004580c0((float *)(iStack_18a4 + 0x2c + iVar13));
                      FUN_00831170(pvStack_1a10,0,uVar10);
                    }
                    SetWindowIconImage(piVar7,(uint)unaff_ESI);
                  }
                  pfVar2 = (float *)(**(code **)(*piVar12 + 0x38))((void *)(piVar12));
                  fStack_1970 = pfVar2[2] - *pfVar2;
                  fStack_19ec = pfVar2[3] - pfVar2[1];
                  FUN_00811fe0(auStack_18f8);
                }
                fStack_1918 = fStack_19c0;
                fStack_1910 = fStack_19c0 + fStack_1970;
                fStack_1914 = fStack_1944 - fStack_19ec * 0.5;
                fStack_190c = fStack_1914 + fStack_19ec;
                (**(code **)(*piVar12 + 0x6c))((void *)(piVar12), &fStack_1918);
                fStack_19c4 = fStack_1914;
                (**(code **)(*piVar12 + 4))((void *)(piVar12));
                piStack_1a0c = (int *)((int)piStack_1a0c + 1);
              } while ((float)(int)piStack_1a0c < (float)piStack_1898[(int)fVar15 * 0x31 + 6]);
            }
            fStack_19cc = fStack_19c0;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &DAT_013ec468);
            piVar12 = piStack_193c;
            fVar15 = fStack_19cc;
          }
          if (fStack_19dc < fVar15) {
            fStack_19dc = fVar15;
          }
          if (fStack_1950 < fVar15) {
            fStack_19f8 = (fVar15 - fStack_1950) + fStack_19f8;
          }
        }
      }
      if (fStack_19fc < fStack_19f8) {
        fStack_19fc = fStack_19f8;
      }
      fStack_19f4 = fStack_19e0 + fStack_19f4;
      fStack_19ac = fStack_19e0 + local_19e8;
      fStack_19b8 = 0.0;
      fStack_19b4 = local_19e8;
      fStack_19b0 = fStack_19fc;
      fStack_1940 = fStack_19ac;
      (**(code **)(*piStack_192c + 0x6c))((void *)(piStack_192c), &fStack_19b8);
      local_19e8 = fStack_1940;
      if (piStack_19d8 != (int *)0x0) {
        (**(code **)(*piStack_19d8 + 4))((void *)(piStack_19d8));
      }
      fStack_19d0 = (float)((int)fStack_19d0 + 1);
    } while ((int)fStack_19d0 < (int)uStack_19c8);
    fVar15 = DAT_0150f174;
    if (0.0 < fStack_19f0) goto LAB_005a1653;
  }
  fVar15 = 0.0;
LAB_005a1653: ;
  fVar16 = DAT_0150f170;
  if (fStack_19dc <= 0.0) {
    fVar16 = 0.0;
  }
  fStack_19fc = DAT_0150f16c * 2.0 + fVar16 + fVar15 + fStack_19dc + fStack_19bc + fStack_19f0;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (fStack_19fc < pfVar2[2] - *pfVar2) {
    fStack_19fc = pfVar2[2] - *pfVar2;
  }
  if (0 < (int)uStack_19c8) {
    iVar11 = 0;
    fStack_19ec = (float)uStack_19c8;
    do {
      piVar3 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bd5,'\x01');
      cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bbe,'\x01');
      piVar7 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bc4,'\x01');
      piStack_19d8 = cSPUILayout_FindWindowByID((void *)(*piVar12 + iVar11),0x4c01bca,'\x01');
      pfVar2 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_19a8 = *pfVar2;
      fStack_19a4 = pfVar2[1];
      fStack_19a0 = fStack_19a8 + fStack_19fc;
      fStack_199c = pfVar2[3];
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_19a8);
      if (piVar7 != (int *)0x0) {
        pfVar2 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
        puStack_1994 = (undefined *)ghidra_f2p(pfVar2[1]);
        fStack_198c = pfVar2[3];
        puStack_1998 = (undefined *)ghidra_f2p((fVar15 + fStack_19f0));
        puStack_1990 = (undefined2 *)ghidra_f2p((ghidra_p2f((void *)(puStack_1998)) + (pfVar2[2] - *pfVar2)));
        (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &puStack_1998);
      }
      piVar3 = piStack_19d8;
      if (piStack_19d8 != (int *)0x0) {
        iVar13 = (**(code **)(*piStack_19d8 + 0x38))((void *)(piStack_19d8));
        fStack_19b4 = *(float *)(iVar13 + 4);
        fStack_19ac = *(float *)(iVar13 + 0xc);
        fStack_19b0 = fStack_19a0 - DAT_0150f16c;
        fStack_19b8 = fStack_19b0 - fStack_19dc;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_19b8);
      }
      iVar11 = iVar11 + 0x18;
      fStack_19ec = (float)((int)fStack_19ec - 1);
    } while (fStack_19ec != 0.0);
  }
  pfVar2 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  fStack_1908 = *pfVar2;
  fStack_1904 = pfVar2[1];
  fStack_1900 = fStack_1908 + fStack_19fc;
  fStack_18fc = fStack_1904 + fStack_19f4;
  (**(code **)(*param_1 + 0x6c))((void *)(param_1), &fStack_1908);
  piVar3 = piStack_1898;
  for (piVar12 = piStack_189c; piVar12 < piVar3; piVar12 = piVar12 + 0x31) {
    (**(code **)(*piVar12 + 8))((void *)(piVar12), 0);
  }
  if ((piStack_189c != (int *)0x0) && (piStack_189c[-1] != 0)) {
    FUN_00f47380((int)piStack_189c);
  }
  return;
}
#undef pvStack_1a10
#undef piStack_1a0c
#undef uStack_1a04
#undef fStack_19fc
#undef fStack_19f8
#undef fStack_19f4
#undef fStack_19f0
#undef fStack_19ec
#undef local_19e8
#undef fStack_19e0
#undef fStack_19dc
#undef piStack_19d8
#undef fStack_19d4
#undef fStack_19d0
#undef fStack_19cc
#undef uStack_19c8
#undef fStack_19c4
#undef fStack_19c0
#undef fStack_19bc
#undef fStack_19b8
#undef fStack_19b4
#undef fStack_19b0
#undef fStack_19ac
#undef fStack_19a8
#undef fStack_19a4
#undef fStack_19a0
#undef fStack_199c
#undef puStack_1998
#undef puStack_1994
#undef puStack_1990
#undef fStack_198c
#undef iStack_1988
#undef fStack_1984
#undef fStack_1980
#undef fStack_197c
#undef fStack_1978
#undef fStack_1974
#undef fStack_1970
#undef auStack_196c
#undef uStack_1960
#undef fStack_1958
#undef fStack_1954
#undef fStack_1950
#undef fStack_194c
#undef fStack_1948
#undef fStack_1944
#undef fStack_1940
#undef piStack_193c
#undef iStack_1938
#undef uStack_1934
#undef uStack_1930
#undef piStack_192c
#undef uStack_1928
#undef uStack_1924
#undef uStack_1920
#undef fStack_191c
#undef fStack_1918
#undef fStack_1914
#undef fStack_1910
#undef fStack_190c
#undef fStack_1908
#undef fStack_1904
#undef fStack_1900
#undef fStack_18fc
#undef auStack_18f8
#undef auStack_18e8
#undef fStack_18e0
#undef fStack_18d8
#undef iStack_18d4
#undef auStack_18d0
#undef iStack_18cc
#undef iStack_18c4
#undef auStack_18c0
#undef iStack_18bc
#undef auStack_18b8
#undef iStack_18a4
#undef iStack_18a0
#undef piStack_189c
#undef piStack_1898
#undef piStack_1894
#undef aiStack_1880
#undef uStack_4
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))
