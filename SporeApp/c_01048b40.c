/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01048b40 @ 0x01048b40 (SporeApp(V2).c:1956360)
void FUN_01048b40(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  char local_4;
  
  bVar2 = false;
  local_4 = '\0';
  if (param_2 == 0) {
    if (*(int *)((int)this + param_1 * 4 + 4) == 3) {
      bVar2 = true;
      local_4 = '\x01';
      param_2 = 1;
    }
  }
  else if (param_2 == 1) {
    bVar2 = true;
    local_4 = '\x01';
    if (*(int *)((int)this + param_1 * 4 + 4) == 3) {
      param_2 = 3;
    }
  }
  else if (param_2 == 2) {
    iVar1 = *(int *)((int)this + param_1 * 4 + 4);
    bVar2 = true;
    local_4 = '\x01';
    if (iVar1 == 0) {
      param_2 = 4;
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      param_2 = 3;
    }
  }
  iVar1 = *(int *)((int)this + param_1 * 4 + 4);
  *(int *)((int)this + param_1 * 4 + 4) = param_2;
  if (-1 < param_1) {
    if (param_1 < 2) {
      FUN_01044a10(this,param_1,local_4);
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,local_4);
    }
  }
  if (bVar2) {
    if (iVar1 == 0) {
      FUN_01048aa0(this,param_1);
      return;
    }
  }
  else {
    FUN_01045c30(this,param_1);
  }
  return;
}

// FUN_01048c10 @ 0x01048c10 (SporeApp(V2).c:1956425)
void FUN_01048c10(void *this, uint param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((-1 < (int)param_1) && (param_1 < 8)) && (*(int *)((int)this + param_1 * 4 + 4) == 1)) {
    *(undefined4 *)((int)this + param_1 * 4 + 4) = 0;
    if ((int)param_1 < 2) {
      FUN_01044a10(this,param_1,'\0');
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,'\0');
    }
    FUN_01045c30(this,param_1);
    iVar1 = *(int *)((int)this + param_1 * 4 + 4);
    uVar2 = 1;
    if (iVar1 == 3) {
      uVar2 = 3;
    }
    *(undefined4 *)((int)this + param_1 * 4 + 4) = uVar2;
    if ((int)param_1 < 2) {
      FUN_01044a10(this,param_1,'\x01');
    }
    else if (param_1 == 5) {
      FUN_01044df0(this,'\x01');
    }
    if (iVar1 == 0) {
      FUN_01048aa0(this,param_1);
    }
  }
  return;
}

// FUN_01048ce0 @ 0x01048ce0 (SporeApp(V2).c:1956461)
void FUN_01048ce0(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_01021080();
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      FUN_01048c10(param_1,uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 7);
    FUN_01047000(param_1);
    return;
  }
  return;
}

// FUN_01048d10 @ 0x01048d10 (SporeApp(V2).c:1956484) [ci_lift]
void FUN_01048d10_ghidra(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 2) {
    bVar4 = false;
    iVar1 = FUN_00b3d2a0();
    iVar1 = FUN_00ba6430(iVar1);
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != (int *)(iVar1 + 4)) {
      do {
        uVar2 = FUN_00c349e0(piVar3[5]);
        if ((char)uVar2 != '\0') {
          bVar4 = true;
        }
        piVar3 = eastl_RBTreeIncrement(piVar3);
      } while (piVar3 != (int *)(iVar1 + 4));
      if ((bVar4) && (*(int *)((int)param_1 + 8) != 0)) {
        bVar4 = *(int *)((int)param_1 + 8) != 3;
        *(uint *)((int)param_1 + 8) = (uint)!bVar4;
        FUN_01044a10(param_1,1,!bVar4);
        if (bVar4) {
          FUN_01045b90(param_1,1,'\0');
        }
        iVar1 = *(int *)((int)param_1 + 8);
        uVar2 = 1;
        if (iVar1 == 3) {
          uVar2 = 3;
        }
        *(undefined4 *)((int)param_1 + 8) = uVar2;
        FUN_01044a10(param_1,1,'\x01');
        if (iVar1 == 0) {
          *(undefined1 *)((int)param_1 + 1) = 1;
          FUN_01047850(param_1,1);
        }
      }
    }
  }
  return;
}

// FUN_01048e00 @ 0x01048e00 (SporeApp(V2).c:1956534)
void FUN_01048e00(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  
  puVar1 = *(undefined4 **)((int)this + 0x38);
  if (puVar1 + 1 == *(undefined4 **)((int)this + 0x40)) {
    FUN_01045370((void *)((int)this + 0x20),&param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x38) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
  }
  if (*(int *)((int)this + 0x50) + 1 <
      (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x34) >> 2) * 0x40 +
      (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x3c) >> 2) + -0x40 +
      (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x28) >> 2)) {
    iVar2 = *(int *)((int)this + 0x28) + 4;
    if (iVar2 == *(int *)((int)this + 0x30)) {
      if (*(int *)((int)this + 0x2c) != 0) {
        FUN_00f47380(*(int *)((int)this + 0x2c));
      }
      piVar3 = (int *)(*(int *)((int)this + 0x34) + 4);
      *(int **)((int)this + 0x34) = piVar3;
      iVar2 = *piVar3;
      *(int *)((int)this + 0x2c) = iVar2;
      *(int *)((int)this + 0x30) = iVar2 + 0x100;
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x2c);
    }
    else {
      *(int *)((int)this + 0x28) = iVar2;
    }
  }
  if (*(int *)((int)this + 0x14) != 0) {
    bVar5 = *(int *)((int)this + 0x14) != 3;
    *(uint *)((int)this + 0x14) = (uint)!bVar5;
    if (bVar5) {
      FUN_01045b90(this,4,'\0');
    }
    iVar2 = *(int *)((int)this + 0x14);
    uVar4 = 1;
    if (iVar2 == 3) {
      uVar4 = 3;
    }
    *(undefined4 *)((int)this + 0x14) = uVar4;
    if (iVar2 == 0) {
      *(undefined1 *)((int)this + 1) = 1;
      FUN_01045c80(this,4);
    }
  }
  return;
}

// FUN_01048f00 @ 0x01048f00 (SporeApp(V2).c:1956595) [code_label, frame, vcall_this]
void FUN_01048f00(void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01048f8e();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  void *this;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar5 = FUN_01002bd0();
  if (iVar5 != 0) {
    FUN_01044b70((int)param_1);
    FUN_01048d10(param_1);
    iVar5 = FUN_01021080();
    piVar9 = *(int **)((int)param_1 + 0x60);
    if (piVar9 != (int *)((int)param_1 + 0x5c)) {
      do {
        bVar2 = *(byte *)(piVar9 + 9);
        piVar3 = (int *)piVar9[4];
        piVar1 = piVar9 + 5;
        if ((bVar2 & 0xc) == 0) {
          if (((bVar2 & 2) == 0) || (iVar5 != 2)) {
            if ((bVar2 & 1) != 0) {
              piVar10 = piVar3;
              this = (void *)FUN_00b3d2a0();
              iVar6 = FUN_00ba6dc0(this,(uint)piVar10);
              if ((iVar5 != 1) || (bVar4 = FUN_00fe3b30(iVar6), bVar4)) goto LAB_01048f8e;
            }
            goto LAB_01048f7d;
          }
LAB_01048f8e: ;
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0);
          }
          if (piVar9[7] != 0x166521a5) {
            FUN_01045200(piVar1,piVar3);
          }
          if ((piVar9[7] == -0x502ab7c8) &&
             (uVar7 = FUN_01044b00(piVar1,ghidra_p2f((void *)(piVar3))), (char)uVar7 != '\0')) {
            (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
            puVar8 = (undefined4 *)FUN_01045590((void *)((int)param_1 + 0x58),&uStack_4,piVar9);
            piVar9 = (int *)*puVar8;
          }
        }
        else {
LAB_01048f7d: ;
          if ((int *)*piVar1 != (int *)0x0) {
            (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 1);
          }
        }
        piVar9 = eastl_RBTreeIncrement(piVar9);
      } while (piVar9 != (int *)((int)param_1 + 0x5c));
    }
  }
  return;
}
#undef uStack_4

// FUN_01049040 @ 0x01049040 (SporeApp(V2).c:1956663) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_016e06d0
#undef _DAT_016e06d4
#undef _DAT_016e06d8
#define _DAT_016e06d0 (*(undefined4 *)GIMG(0x16e06d0))
#define _DAT_016e06d4 (*(undefined4 *)GIMG(0x16e06d4))
#define _DAT_016e06d8 (*(undefined4 *)GIMG(0x16e06d8))
void FUN_01049040_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0104968b();
  extern uint LAB_010499a8();
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  int **ppiVar14;
  char cVar15;
  float fVar16;
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(uint, [3], 0x24)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_5c = this;
  FUN_00838320(param_1,0);
  uVar1 = HasFlag(param_1,"abduct");
  if (((char)uVar1 != '\0') && (iVar2 = FUN_01021260(), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 0x13c);
    iVar3 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar3);
    iVar3 = (**(code **)(*piVar4 + 0x88))((void *)(piVar4));
    if (iVar3 < 0x1b) {
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4), 0x1b - iVar3);
    }
    iVar3 = (**(code **)(*piVar4 + 0x8c))((void *)(piVar4));
    fVar16 = (float)((*(int *)(iVar2 + 0xc0) - *(int *)(iVar2 + 0xbc)) / 0xc);
    if (0 < (int)fVar16) {
      iVar10 = 0;
      iVar11 = iVar3;
      fStack_58 = fVar16;
      do {
        puVar5 = (uint *)(*(int *)(iVar2 + 0xbc) + iVar10);
        pvVar6 = (void *)FUN_00b3d420();
        piVar7 = (int *)FUN_00b90410(pvVar6,puVar5);
        iVar3 = iVar11;
        if (piVar7 != (int *)0x0) {
          piStack_60 = (int *)0x0;
          (**(code **)(*piVar7 + 0x24))((void *)(piVar7), &piStack_60);
          iVar3 = iVar11 + -1;
          piStack_60[4] = 0x32;
          if (0 < iVar11) {
            (**(code **)(*piVar4 + 0x80))((void *)(piVar4), piStack_60,0,1);
          }
          if (piStack_60 != (int *)0x0) {
            (**(code **)(*piStack_60 + 8))((void *)(piStack_60));
          }
        }
        iVar10 = iVar10 + 0xc;
        fStack_58 = (float)((int)fStack_58 + -1);
        iVar11 = iVar3;
      } while (fStack_58 != 0.0);
      fStack_58 = 0.0;
      this = local_5c;
    }
    fVar16 = (float)((*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0)) / 0xc);
    if (0 < (int)fVar16) {
      iVar11 = 0;
      fStack_58 = fVar16;
      do {
        fStack_48 = *(float *)(*(int *)(iVar2 + 0xd0) + iVar11);
        iVar10 = *(int *)(iVar2 + 0xd0) + iVar11;
        fStack_44 = *(float *)(iVar10 + 4);
        fStack_40 = *(float *)(iVar10 + 8);
        iVar10 = 0x32;
        pfVar9 = &fStack_48;
        ppiVar14 = &piStack_60;
        piStack_60 = (int *)0x0;
        FUN_00b3d450();
        FUN_00ac0cb0(ppiVar14,(uint *)pfVar9,iVar10);
        iVar10 = iVar3;
        if (piStack_60 != (int *)0x0) {
          iVar10 = iVar3 + -1;
          if (0 < iVar3) {
            (**(code **)(*piVar4 + 0x80))((void *)(piVar4), piStack_60,0,1);
          }
          if (piStack_60 != (int *)0x0) {
            (**(code **)(*piStack_60 + 8))((void *)(piStack_60));
          }
        }
        iVar11 = iVar11 + 0xc;
        fStack_58 = (float)((int)fStack_58 + -1);
        iVar3 = iVar10;
      } while (fStack_58 != 0.0);
      fStack_58 = 0.0;
      this = local_5c;
    }
  }
  uVar1 = HasFlag(param_1,"biomecolors");
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00b3d350();
    pvVar6 = (void *)(**(code **)(**(int **)(iVar2 + 0x24) + 0x10))((void *)(*(int *)(iVar2 + 0x24)));
    if (DAT_016e06cc == '\0') {
      fVar13 = FUN_0097ef00((int)pvVar6);
      _DAT_016e06d0 = (float)fVar13;
      fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType((int)pvVar6);
      FUN_00fbd880(pvVar6,0x3f7c0000,(int)(float)fVar13);
      DAT_016e06cc = '\x01';
    }
    else {
      fVar13 = SP_cTerrainStateMgr_GetDeadTerrainType((int)pvVar6);
      FUN_00fbd880(pvVar6,(int)_DAT_016e06d0,(int)(float)fVar13);
      DAT_016e06cc = '\0';
    }
  }
  puVar8 = (undefined4 *)OptionArguments(param_1,"atmosphere",&iStack_64,1,2);
  if ((puVar8 != (undefined4 *)0x0) ||
     (puVar8 = (undefined4 *)OptionArguments(param_1,"a",&iStack_64,1,2), puVar8 != (undefined4 *)0x0))
  {
    uVar1 = EA_ArgScript_ParseEnum_039b80((char *)*puVar8,&PTR_DAT_015b8618,&fStack_58);
    if ((char)uVar1 == '\0') {
      fVar13 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar8);
      piStack_60 = (int *)ghidra_f2p((float)fVar13);
      pvVar6 = (void *)FUN_01021260();
      if ((pvVar6 != (void *)0x0) && (FUN_00c70a00(pvVar6,piStack_60), 1 < iStack_64)) {
        fVar13 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar8[1]);
        piStack_60 = (int *)ghidra_f2p((float)fVar13);
        iVar2 = FUN_008414c0((int)pvVar6);
        if (iVar2 != 0) {
          *(int **)(iVar2 + 0x1fd4) = piStack_60;
        }
      }
    }
    else {
      _DAT_016e06d4 = (float)(int)fStack_58 * 0.1;
    }
  }
  puVar8 = (undefined4 *)OptionArguments(param_1,"temperature",&iStack_64,1,2);
  if ((puVar8 != (undefined4 *)0x0) ||
     (puVar8 = (undefined4 *)OptionArguments(param_1,"t",&iStack_64,1,2), puVar8 != (undefined4 *)0x0))
  {
    uVar1 = EA_ArgScript_ParseEnum_039b80((char *)*puVar8,&PTR_DAT_015b8618,&fStack_58);
    if ((char)uVar1 == '\0') {
      fVar13 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar8);
      piStack_60 = (int *)ghidra_f2p((float)fVar13);
      pvVar6 = (void *)FUN_01021260();
      if ((pvVar6 != (void *)0x0) && (FUN_00c70a50(pvVar6,piStack_60), 1 < iStack_64)) {
        fVar13 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar8[1]);
        piStack_60 = (int *)ghidra_f2p((float)fVar13);
        iVar2 = FUN_008414c0((int)pvVar6);
        if (iVar2 != 0) {
          *(int **)(iVar2 + 0x1fd8) = piStack_60;
        }
      }
    }
    else {
      _DAT_016e06d8 = (float)(int)fStack_58 * 0.1;
    }
  }
  puVar8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"water",1);
  if (puVar8 != (undefined4 *)0x0) {
    fVar13 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar8);
    fStack_58 = (float)fVar13;
    pvVar6 = (void *)FUN_01021260();
    if (pvVar6 != (void *)0x0) {
      FUN_00c71da0(pvVar6,fStack_58);
    }
  }
  uVar1 = HasFlag(param_1,"stopcheats");
  if ((char)uVar1 != '\0') {
    _DAT_016e06d4 = 0.0;
    _DAT_016e06d8 = 0.0;
    DAT_016e06dc = '\0';
  }
  uVar1 = HasFlag(param_1,"plantsFlood");
  if ((char)uVar1 != '\0') {
    cVar15 = '\0';
    pvVar6 = (void *)FUN_00b3d3b0();
    FUN_00b2bf10(pvVar6,cVar15);
  }
  uVar1 = HasFlag(param_1,"plantsKill");
  if ((char)uVar1 != '\0') {
    pfVar9 = &fStack_48;
    fVar16 = 1000.0;
    fStack_48 = 0.0;
    fStack_44 = 0.0;
    fStack_40 = 0.0;
    FUN_00b3d430();
    FUN_00bbdbf0(pfVar9,fVar16);
  }
  uVar1 = HasFlag(param_1,"pause");
  if (((char)uVar1 != '\0') && (DAT_016e06dc = DAT_016e06dc == '\0', (bool)DAT_016e06dc)) {
    _DAT_016e06d4 = 0.0;
    _DAT_016e06d8 = 0.0;
  }
  uVar1 = HasFlag(param_1,"ariwip");
  if ((char)uVar1 != '\0') {
    DAT_016e06dd = DAT_016e06dd == '\0';
  }
  puVar8 = (undefined4 *)OptionArguments(param_1,"cubemap",&iStack_64,1,3);
  if (puVar8 != (undefined4 *)0x0) {
    uVar1 = EA_ArgScript_ParseEnum((char *)*puVar8,&PTR_DAT_015b8658);
    switch(uVar1) {
    case 1: ;
      bVar12 = DAT_016e06df == '\0';
      DAT_016e06df = bVar12;
      iVar2 = FUN_00f48a60();
      *(bool *)(iVar2 + 5) = bVar12;
      break;
    case 2: ;
      DAT_016e06de = DAT_016e06de == '\0';
      break;
    case 3: ;
      DAT_016e06e0 = DAT_016e06e0 == '\0';
      break;
    case 4: ;
      DAT_016e06e1 = DAT_016e06e1 == '\0';
      break;
    case 5: ;
      DAT_016e06e2 = DAT_016e06e2 == '\0';
      DAT_016e06e3 = false;
      if (iStack_64 < 2) {
LAB_0104968b: ;
        DAT_016e06e8 = 0xffffffff;
        DAT_016e06e4 = 0xffffffff;
      }
      else {
        DAT_016e06e4 = FUN_00840dc0(*(int **)((int)this + 4),puVar8[1],-1);
        DAT_016e06e8 = FUN_00840dc0(*(int **)((int)this + 4),puVar8[2],-1);
      }
      break;
    case 6: ;
      DAT_016e06e3 = DAT_016e06e3 == '\0';
      DAT_016e06e2 = false;
      if (iStack_64 < 2) goto LAB_0104968b;
      DAT_016e06e4 = FUN_00840dc0(*(int **)((int)this + 4),puVar8[1],-1);
      DAT_016e06e8 = FUN_00840dc0(*(int **)((int)this + 4),puVar8[2],-1);
    }
  }
  uVar1 = HasFlag(param_1,"ufo");
  if (((char)uVar1 != '\0') && (iVar2 = FUN_01021080(), iVar2 == 0)) {
    pvVar6 = (void *)FUN_00b3d300();
    iVar2 = FUN_00b25c30(pvVar6);
    if ((iVar2 != 0) &&
       ((iVar2 = FUN_00bd9b40(iVar2), iVar2 != 0 && (iVar3 = FUN_01002bd0(), iVar3 != 0)))) {
      pfVar9 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      fStack_58 = 1.0 / SQRT(*pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                             1e-08);
      fStack_48 = *pfVar9 * fStack_58 * 35.0;
      fStack_44 = pfVar9[1] * fStack_58 * 35.0;
      fStack_40 = pfVar9[2] * fStack_58 * 35.0;
      pfVar9 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      fStack_54 = *pfVar9 + fStack_48;
      fStack_50 = pfVar9[1] + fStack_44;
      fStack_4c = pfVar9[2] + fStack_40;
      iVar3 = FUN_00ffbe50();
      pvVar6 = (void *)FUN_00a1ad60(iVar3);
      if (pvVar6 != (void *)0x0) {
        pfVar9 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
        FUN_00c3aa40(pvVar6,&fStack_54,pfVar9);
        FUN_00c3daa0(pvVar6,SQRT(fStack_54 * fStack_54 +
                                 fStack_50 * fStack_50 + fStack_4c * fStack_4c));
        FUN_00c37130(pvVar6,'\0');
      }
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00b1fdb0(iVar2);
      if (iVar2 != 0) {
        iVar2 = FUN_01002bd0();
        pvVar6 = (void *)FUN_00b1fdb0(iVar2);
        FUN_00ff74f0(pvVar6);
      }
    }
  }
  uVar1 = HasFlag(param_1,"bullseye");
  if ((char)uVar1 != '\0') {
    DAT_016e06ec = DAT_016e06ec == '\0';
  }
  uVar1 = HasFlag(param_1,"waterLava");
  if ((char)uVar1 != '\0') {
    DAT_016e06ed = DAT_016e06ed == '\0';
  }
  uVar1 = HasFlag(param_1,"biosphere");
  if ((char)uVar1 != '\0') {
    DAT_016e06ee = DAT_016e06ee == '\0';
  }
  piVar4 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"eradicate",2);
  pvVar6 = local_5c;
  if (piVar4 == (int *)0x0) goto LAB_010499a8;
  iVar2 = FUN_00840dc0(*(int **)((int)local_5c + 4),*piVar4,1);
  uVar1 = FUN_00840dc0(*(int **)((int)pvVar6 + 4),piVar4[1],1);
  fStack_54 = 0.0;
  fStack_50 = 0.0;
  fStack_4c = 0.0;
  iVar3 = FUN_00b3d430();
  if (iVar3 == 0) goto LAB_010499a8;
  switch(uVar1) {
  case 1: ;
    iVar3 = 0x6d60a1cc;
    pfVar9 = &fStack_48;
    break;
  case 2: ;
    iVar3 = 0x29c388a;
    pfVar9 = afStack_3c;
    break;
  case 3: ;
    iVar3 = 0x3a8be428;
    pfVar9 = afStack_30;
    break;
  case 4: ;
    pfVar9 = (float *)FUN_00bbc950(auStack_24,iVar2,0,0);
    goto LAB_01049973;
  case 5: ;
    pfVar9 = (float *)FUN_00bbc950(auStack_18,iVar2,1,0);
    goto LAB_01049973;
  case 6: ;
    pfVar9 = (float *)FUN_00bbca30(auStack_c,iVar2,0);
LAB_01049973: ;
    fStack_54 = *pfVar9;
    fStack_50 = pfVar9[1];
    fStack_4c = pfVar9[2];
    FUN_00bbcb10((uint *)&fStack_54,(void *)0x0);
  default: ;
    goto switchD_010498e9_default;
  }
  pfVar9 = (float *)FUN_00bbc870((uint *)pfVar9,iVar2,iVar3,0);
  fStack_54 = *pfVar9;
  fStack_50 = pfVar9[1];
  fStack_4c = pfVar9[2];
  FUN_00bbc540((uint *)&fStack_54,(void *)0x0);
switchD_010498e9_default: ;
  FUN_00bbf2b0((void *)0x0);
  FUN_00bbe740((undefined4 *)0x0);
LAB_010499a8: ;
  uVar1 = HasFlag(param_1,"freeze");
  if ((((char)uVar1 != '\0') && (iVar2 = FUN_01021260(), iVar2 != 0)) &&
     (pvVar6 = (void *)FUN_008414c0(iVar2), pvVar6 != (void *)0x0)) {
    FUN_00c7e2f0(pvVar6,'\0');
  }
  return;
}
#undef iStack_64
#undef piStack_60
#undef local_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef afStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c
#undef _DAT_016e06d0
#undef _DAT_016e06d4
#undef _DAT_016e06d8

// FUN_01049a10 @ 0x01049a10 (SporeApp(V2).c:1957017)
undefined4 * FUN_01049a10(void)
{
  return &DAT_016e0d04;
}

// FUN_01049a20 @ 0x01049a20 (SporeApp(V2).c:1957025) [vcall_this]
void FUN_01049a20(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xa6d1bc70,0x2ae0c7e,param_1);
  return;
}

// FUN_01049a60 @ 0x01049a60 (SporeApp(V2).c:1957043) [frame, vcall_this]
float10 FUN_01049a60(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x2b8fc0b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049ab0 @ 0x01049ab0 (SporeApp(V2).c:1957064) [frame, vcall_this]
float10 FUN_01049ab0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x2b8fc48,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049b00 @ 0x01049b00 (SporeApp(V2).c:1957085) [frame, vcall_this]
float10 FUN_01049b00(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a20e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049b50 @ 0x01049b50 (SporeApp(V2).c:1957106) [frame, vcall_this]
float10 FUN_01049b50(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a20f,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049ba0 @ 0x01049ba0 (SporeApp(V2).c:1957127) [frame, vcall_this]
float10 FUN_01049ba0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a210,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049bf0 @ 0x01049bf0 (SporeApp(V2).c:1957148) [frame, vcall_this]
float10 FUN_01049bf0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x32a52a3,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049c40 @ 0x01049c40 (SporeApp(V2).c:1957169) [frame, vcall_this]
float10 FUN_01049c40(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x4c6ee01,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049c90 @ 0x01049c90 (SporeApp(V2).c:1957190) [frame, vcall_this]
float10 FUN_01049c90(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a211,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049ce0 @ 0x01049ce0 (SporeApp(V2).c:1957211) [frame, vcall_this]
float10 FUN_01049ce0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a212,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049d30 @ 0x01049d30 (SporeApp(V2).c:1957232) [frame, vcall_this]
float10 FUN_01049d30(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a213,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049d80 @ 0x01049d80 (SporeApp(V2).c:1957253) [frame, vcall_this]
float10 FUN_01049d80(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a215,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049dd0 @ 0x01049dd0 (SporeApp(V2).c:1957274) [frame, vcall_this]
float10 FUN_01049dd0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a214,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049e20 @ 0x01049e20 (SporeApp(V2).c:1957295) [frame, vcall_this]
float10 FUN_01049e20(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xbf26a216,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_01049e70 @ 0x01049e70 (SporeApp(V2).c:1957318) [ci_lift, frame, vcall_this]
undefined4 FUN_01049e70_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)this != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0x4a5d473);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01049eb0 @ 0x01049eb0 (SporeApp(V2).c:1957341) [ci_lift, frame, vcall_this]
undefined4 FUN_01049eb0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)this != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0x4a5d46d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_01049ef0 @ 0x01049ef0 (SporeApp(V2).c:1957362) [frame, vcall_this]
undefined4 * FUN_01049ef0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar4 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x52f046e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_4);
      puVar4 = (undefined4 *)*piVar2;
      local_8 = puVar4;
    }
  }
  local_4 = (undefined4 *)0x14;
  ppuVar3 = &local_4;
  if ((int)puVar4 < 0x15) {
    ppuVar3 = &local_8;
  }
  return *ppuVar3;
}
#undef local_8
#undef local_4

// FUN_01049f50 @ 0x01049f50 (SporeApp(V2).c:1957392)
undefined2 * FUN_01049f50(void *this, int param_1)
{
  undefined2 *puVar1;
  
  if (param_1 < (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0x14) {
    puVar1 = (undefined2 *)SP_cString_c_str(*(int *)((int)this + 0x60) + param_1 * 0x14);
    return puVar1;
  }
  return &DAT_013ec468;
}

// FUN_01049f90 @ 0x01049f90 (SporeApp(V2).c:1957406)
void FUN_01049f90(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  FUN_00423650(param_1,&DAT_013ec468,&DAT_013ec468);
  if (*(int *)((int)this + 0xc) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)((int)this + 0xc));
    if (1 < iVar1) {
      iVar1 = FUN_00b8dab0(*(int *)((int)this + 0xc));
      if (iVar1 == 5) {
        iVar1 = FUN_00b8de30(*(int *)((int)this + 0xc));
        uVar2 = FUN_00b1fdb0(iVar1);
        pvVar3 = (void *)FUN_00b3d2a0();
        iVar1 = FUN_00ba9370(pvVar3,uVar2);
        if (iVar1 != 0) {
          puVar4 = (undefined4 *)FUN_005c65e0(iVar1);
          FUN_0057cb60(param_1,puVar4);
          return;
        }
      }
      else {
        puVar5 = (uint *)FUN_00b8e090(*(int *)((int)this + 0xc));
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar5);
        if (pvVar3 != (void *)0x0) {
          FUN_004da330(pvVar3,param_1);
        }
      }
    }
  }
  return;
}

// FUN_0104a020 @ 0x0104a020 (SporeApp(V2).c:1957446) [reloc_const]
undefined4 * FUN_0104a020(undefined4 *param_1)
{
  int *this;
  int iVar1;
  uint uVar2;
  int *local_8;
  int local_4;
  
  FUN_00b32470(param_1);
  *param_1 = &PTR_FUN_0149a714;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  this = param_1 + 0x18;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_006b5060(param_1 + 0x27);
  FUN_006b5060(param_1 + 0x2c);
  FUN_00e2ca70(param_1 + 0x13,7);
  local_4 = 0;
  local_8 = &DAT_015b86d4;
  do {
    FUN_006b54b0((void *)(param_1[0x13] + local_4),0x2db6dad3,*local_8);
    local_4 = local_4 + 0x14;
    local_8 = local_8 + 1;
  } while ((int)local_8 < ((int)GIMG(0x15b86f0)));
  FUN_00e2ca70(this,4);
  iVar1 = 0;
  if (0 < (param_1[0x19] - *this) / 0x14) {
    local_4 = 0;
    do {
      FUN_006b54b0((void *)(*this + local_4),0x2db6dad3,(&DAT_015b86f0)[iVar1]);
      local_4 = local_4 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (param_1[0x19] - *this) / 0x14);
  }
  FUN_00e2ca70(param_1 + 0x1d,4);
  iVar1 = 0;
  uVar2 = 0;
  do {
    FUN_006b54b0((void *)(param_1[0x1d] + iVar1),0x2db6dad3,*(int *)((int)&DAT_015b8700 + uVar2));
    uVar2 = uVar2 + 4;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0x10);
  FUN_00e2ca70(param_1 + 0x22,3);
  iVar1 = 0;
  uVar2 = 0;
  do {
    FUN_006b54b0((void *)(param_1[0x22] + iVar1),0x2db6dad3,*(int *)((int)&DAT_015b8710 + uVar2));
    uVar2 = uVar2 + 4;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0xc);
  uVar2 = EA_Hash_FNV1_String8((byte *)"ui_space",0x811c9dc5,1);
  FUN_006b54b0(param_1 + 0x27,uVar2,DAT_015b871c);
  FUN_006b54b0(param_1 + 0x2c,0x2db6dad3,DAT_015b8720);
  return param_1;
}

// FUN_0104a210 @ 0x0104a210 (SporeApp(V2).c:1957527)
void FUN_0104a210(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0149a714;
  SP_cString_cString(param_1 + 0x2c);
  SP_cString_cString(param_1 + 0x27);
  piVar1 = (int *)param_1[0x23];
  for (piVar3 = (int *)param_1[0x22]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x22];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x1e];
  for (piVar3 = (int *)param_1[0x1d]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x1d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x19];
  for (piVar3 = (int *)param_1[0x18]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x18];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x14];
  for (piVar3 = (int *)param_1[0x13]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x13];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b32490(param_1);
  return;
}

// FUN_0104a300 @ 0x0104a300 (SporeApp(V2).c:1957575)
undefined4 * FUN_0104a300(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104a210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0104bd50 @ 0x0104bd50 (SporeApp(V2).c:1957587)
undefined4 FUN_0104bd50(int param_1)
{
  char cVar1;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    cVar1 = FUN_00feba90(param_1 + 200);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_0104bd80 @ 0x0104bd80 (SporeApp(V2).c:1957603)
undefined4 FUN_0104bd80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x17c);
}

// FUN_0104bd90 @ 0x0104bd90 (SporeApp(V2).c:1957611)
undefined4 FUN_0104bd90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x188);
}

// FUN_0104bda0 @ 0x0104bda0 (SporeApp(V2).c:1957619)
float10 FUN_0104bda0(int param_1)
{
  return (float10)*(float *)(param_1 + 500);
}

// SP_FIGHT_memory_block_GetAttackAngle @ 0x0104bdb0 (SporeApp(V2).c:1957627)
float10 SP_FIGHT_memory_block_GetAttackAngle(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1ac);
}

// FUN_0104bdc0 @ 0x0104bdc0 (SporeApp(V2).c:1957635)
float10 FUN_0104bdc0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1b8);
}

// SP_LOUNGE_memory_block_GetLocationAreaRadius @ 0x0104bdd0 (SporeApp(V2).c:1957643)
float10 SP_LOUNGE_memory_block_GetLocationAreaRadius(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1bc);
}

// FUN_0104bde0 @ 0x0104bde0 (SporeApp(V2).c:1957651)
int FUN_0104bde0(int param_1)
{
  int iVar1;
  
  iVar1 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// FUN_0104be00 @ 0x0104be00 (SporeApp(V2).c:1957665)
int FUN_0104be00(int param_1)
{
  int iVar1;
  
  iVar1 = (int)(*(float *)(param_1 + 0x1c4) * 1000.0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// FUN_0104be20 @ 0x0104be20 (SporeApp(V2).c:1957679)
float10 FUN_0104be20(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1c8);
}

// FUN_0104be30 @ 0x0104be30 (SporeApp(V2).c:1957687)
float10 FUN_0104be30(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1cc) * (float10)*(float *)(param_1 + 0x148);
}

// FUN_0104be40 @ 0x0104be40 (SporeApp(V2).c:1957695)
float10 FUN_0104be40(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d0);
}

// FUN_0104be50 @ 0x0104be50 (SporeApp(V2).c:1957703)
float10 FUN_0104be50(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d8);
}

// FUN_0104be60 @ 0x0104be60 (SporeApp(V2).c:1957711)
float10 FUN_0104be60(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1dc);
}

// FUN_0104be70 @ 0x0104be70 (SporeApp(V2).c:1957719)
float10 FUN_0104be70(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1ec);
}

// FUN_0104be80 @ 0x0104be80 (SporeApp(V2).c:1957727) [ci_lift, unknown_ret]
undefined4 FUN_0104be80_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 400);
  uVar1 = *(undefined4 *)((int)this + 0x198);
  param_1[1] = *(undefined4 *)((int)this + 0x194);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104beb0 @ 0x0104beb0 (SporeApp(V2).c:1957741)
float10 FUN_0104beb0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1f8);
}

// FUN_0104bec0 @ 0x0104bec0 (SporeApp(V2).c:1957749)
float10 FUN_0104bec0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1fc);
}

// FUN_0104bed0 @ 0x0104bed0 (SporeApp(V2).c:1957757)
float10 FUN_0104bed0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x200);
}

// FUN_0104bee0 @ 0x0104bee0 (SporeApp(V2).c:1957765)
float10 FUN_0104bee0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x214);
}

// FUN_0104bef0 @ 0x0104bef0 (SporeApp(V2).c:1957773)
undefined4 FUN_0104bef0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x218);
}

// FUN_0104bf00 @ 0x0104bf00 (SporeApp(V2).c:1957781)
undefined4 FUN_0104bf00(int param_1)
{
  return *(undefined4 *)(param_1 + 0x21c);
}

// FUN_0104bf10 @ 0x0104bf10 (SporeApp(V2).c:1957789)
undefined4 FUN_0104bf10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x220);
}

// FUN_0104bf20 @ 0x0104bf20 (SporeApp(V2).c:1957797)
undefined4 FUN_0104bf20(int param_1)
{
  return *(undefined4 *)(param_1 + 0x224);
}

// EA_UTFWinExtras_WinXHTML_GetDocument @ 0x0104bf30 (SporeApp(V2).c:1957805)
undefined4 EA_UTFWinExtras_WinXHTML_GetDocument(int param_1)
{
  return *(undefined4 *)(param_1 + 0x228);
}

// FUN_0104bf40 @ 0x0104bf40 (SporeApp(V2).c:1957813)
undefined4 FUN_0104bf40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x22c);
}

// FUN_0104bf50 @ 0x0104bf50 (SporeApp(V2).c:1957821)
undefined4 FUN_0104bf50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x234);
}

// FUN_0104bf60 @ 0x0104bf60 (SporeApp(V2).c:1957829)
float10 FUN_0104bf60(int param_1)
{
  return (float10)*(float *)(param_1 + 0x238);
}

// FUN_0104bf70 @ 0x0104bf70 (SporeApp(V2).c:1957837)
undefined4 FUN_0104bf70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x248);
}

// cSPUIMainWin_SerializationService @ 0x0104bf80 (SporeApp(V2).c:1957845)
undefined4 cSPUIMainWin_SerializationService(int param_1)
{
  return *(undefined4 *)(param_1 + 0x24c);
}

// FUN_0104bf90 @ 0x0104bf90 (SporeApp(V2).c:1957853)
undefined4 FUN_0104bf90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x250);
}

// FUN_0104bfa0 @ 0x0104bfa0 (SporeApp(V2).c:1957861)
undefined4 FUN_0104bfa0(int param_1)
{
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND(*(float *)(param_1 + 0x1f0) * 1000.0);
  return local_8;
}

// FUN_0104bfe0 @ 0x0104bfe0 (SporeApp(V2).c:1957872)
undefined4 FUN_0104bfe0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x240);
}

// FUN_0104bff0 @ 0x0104bff0 (SporeApp(V2).c:1957880)
uint FUN_0104bff0(int param_1)
{
  if (*(uint *)(param_1 + 0x254) == 0) {
    return 1;
  }
  return *(uint *)(param_1 + 0x254) >> 8 & 1;
}

// FUN_0104c010 @ 0x0104c010 (SporeApp(V2).c:1957891)
uint FUN_0104c010(int param_1)
{
  if (*(uint *)(param_1 + 0x254) == 0) {
    return 1;
  }
  return *(uint *)(param_1 + 0x254) >> 7 & 1;
}

// FUN_0104c030 @ 0x0104c030 (SporeApp(V2).c:1957902) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104c030_ghidra(int param_1)
{
  return (undefined4)SP_cString_c_str(param_1 + 600);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104c040 @ 0x0104c040 (SporeApp(V2).c:1957911)
float10 FUN_0104c040(int param_1)
{
  return (float10)*(float *)(param_1 + 0x26c);
}

// FUN_0104c050 @ 0x0104c050 (SporeApp(V2).c:1957919)
float10 FUN_0104c050(int param_1)
{
  return (float10)*(float *)(param_1 + 0x270);
}

// FUN_0104c060 @ 0x0104c060 (SporeApp(V2).c:1957927)
float10 FUN_0104c060(int param_1)
{
  return (float10)*(float *)(param_1 + 0x274);
}

// FUN_0104c070 @ 0x0104c070 (SporeApp(V2).c:1957935)
float10 FUN_0104c070(int param_1)
{
  return (float10)*(float *)(param_1 + 0x278);
}

// FUN_0104c080 @ 0x0104c080 (SporeApp(V2).c:1957943)
float10 FUN_0104c080(int param_1)
{
  return (float10)*(float *)(param_1 + 0x27c);
}

// FUN_0104c090 @ 0x0104c090 (SporeApp(V2).c:1957951)
float10 FUN_0104c090(int param_1)
{
  return (float10)*(float *)(param_1 + 0x280);
}

// FUN_0104c0a0 @ 0x0104c0a0 (SporeApp(V2).c:1957959)
float10 FUN_0104c0a0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x284);
}

// FUN_0104c0b0 @ 0x0104c0b0 (SporeApp(V2).c:1957967)
float10 FUN_0104c0b0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x288);
}

// FUN_0104c0c0 @ 0x0104c0c0 (SporeApp(V2).c:1957975)
float10 FUN_0104c0c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x28c);
}

// FUN_0104c0d0 @ 0x0104c0d0 (SporeApp(V2).c:1957983)
float10 FUN_0104c0d0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x290);
}

// FUN_0104c0e0 @ 0x0104c0e0 (SporeApp(V2).c:1957991)
float10 FUN_0104c0e0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x294);
}

// FUN_0104c0f0 @ 0x0104c0f0 (SporeApp(V2).c:1957999)
float10 FUN_0104c0f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x298);
}

// FUN_0104c100 @ 0x0104c100 (SporeApp(V2).c:1958007)
undefined4 FUN_0104c100(int param_1)
{
  return *(undefined4 *)(param_1 + 0x178);
}

// FUN_0104c110 @ 0x0104c110 (SporeApp(V2).c:1958015)
undefined4 FUN_0104c110(int param_1)
{
  return *(undefined4 *)(param_1 + 0x210);
}

// FUN_0104c120 @ 0x0104c120 (SporeApp(V2).c:1958023) [ci_lift, frame, regvars]
void FUN_0104c120_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar2 = param_2;
  *param_2 = 0;
  local_4 = 0;
  param_2 = (uint *)0x0;
  FUN_006a07d0(param_1,(int *)0x5e51b17,(int)&param_2,&local_4,unaff_ESI);
  iVar3 = 0;
  if (0 < (int)param_2) {
    do {
      iVar1 = *(int *)(local_4 + iVar3 * 4);
      if (iVar1 < -0x1835d26f) {
        if (iVar1 == -0x1835d270) {
          *puVar2 = *puVar2 | 0x20;
        }
        else if (iVar1 < -0x5ec54360) {
          if (iVar1 == -0x5ec54361) {
            *puVar2 = *puVar2 | 2;
          }
          else if (iVar1 == -0x647179d1) {
            *puVar2 = *puVar2 | 0x80;
          }
          else if (iVar1 == -0x60924ced) {
            *puVar2 = *puVar2 | 0x10;
          }
        }
        else if (iVar1 == -0x5999ccab) {
          *puVar2 = *puVar2 | 0x200;
        }
        else if (iVar1 == -0x38ef4917) {
          *puVar2 = *puVar2 | 0x40;
        }
      }
      else if (iVar1 < 0x476a98c8) {
        if (iVar1 == 0x476a98c7) {
          *puVar2 = *puVar2 | 4;
        }
        else if (iVar1 == 0x2dc69129) {
          *puVar2 = *puVar2 | 1;
        }
        else if (iVar1 == 0x3e9c273b) {
          *puVar2 = *puVar2 | 0x100;
        }
      }
      else if (iVar1 == 0x4bf0fa5a) {
        *puVar2 = *puVar2 | 0x400;
      }
      else if (iVar1 == 0x78bddf27) {
        *puVar2 = *puVar2 | 8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2);
  }
  return;
}
#undef local_4

// FUN_0104c220 @ 0x0104c220 (SporeApp(V2).c:1958088) [vcall_this]
void FUN_0104c220(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_01055890();
  uVar3 = 0;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)GetServer();
  *(int **)(param_1 + 0x27c) = piVar1;
  *(int *)(param_1 + 0x280) = iVar2;
  *(undefined4 **)(param_1 + 0x284) = &DAT_0149acc4;
  *(undefined4 *)(param_1 + 0x288) = 0xe;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,*(undefined4 *)((int)&DAT_0149acc4 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x38);
  }
  FUN_006b54b0((void *)(param_1 + 0x74),0x2db6dad3,0x68b22cd);
  FUN_006b54b0((void *)(param_1 + 0x88),0x2db6dad3,0x653e593);
  FUN_006b54b0((void *)(param_1 + 0x9c),0x2db6dad3,0x653e594);
  FUN_006b54b0((void *)(param_1 + 0xb0),0x2db6dad3,0x653e595);
  FUN_006b54b0((void *)(param_1 + 0xc4),0x2db6dad3,0x653e596);
  FUN_006b54b0((void *)(param_1 + 0xd8),0x2db6dad3,0x653e597);
  FUN_006b54b0((void *)(param_1 + 0xec),0x2db6dad3,0x66f7a1a);
  FUN_006b54b0((void *)(param_1 + 0x100),0x2db6dad3,0x66f7a1b);
  FUN_006b54b0((void *)(param_1 + 0x114),0x2db6dad3,0x653e598);
  FUN_006b54b0((void *)(param_1 + 0x128),0x2db6dad3,0x653e599);
  FUN_006b54b0((void *)(param_1 + 0x13c),0x2db6dad3,0x653e59a);
  FUN_006b54b0((void *)(param_1 + 0x150),0x2db6dad3,0x653e59b);
  FUN_006b54b0((void *)(param_1 + 0x164),0x2db6dad3,0x671ce05);
  FUN_006b54b0((void *)(param_1 + 0x178),0x2db6dad3,0x671fb24);
  FUN_006b54b0((void *)(param_1 + 0x18c),0x2db6dad3,0x653e59c);
  FUN_006b54b0((void *)(param_1 + 0x1a0),0x2db6dad3,0x653e59d);
  FUN_006b54b0((void *)(param_1 + 0x1b4),0x2db6dad3,0x653e59e);
  FUN_006b54b0((void *)(param_1 + 0x1c8),0x2db6dad3,0x653e59f);
  FUN_006b54b0((void *)(param_1 + 0x1dc),0x2db6dad3,0x653e5a0);
  FUN_006b54b0((void *)(param_1 + 0x1f0),0x2db6dad3,0x66f7a1d);
  FUN_006b54b0((void *)(param_1 + 0x204),0x2db6dad3,0x66f7a1c);
  FUN_006b54b0((void *)(param_1 + 0x218),0x2db6dad3,0x66f7a1f);
  FUN_006b54b0((void *)(param_1 + 0x22c),0x2db6dad3,0x66f7a1e);
  FUN_006b54b0((void *)(param_1 + 0x240),0x2db6dad3,0x66f7a20);
  FUN_006b54b0((void *)(param_1 + 0x254),0x2db6dad3,0x66f7a21);
  FUN_006b54b0((void *)(param_1 + 0x268),0x2db6dad3,0x66f7a22);
  return;
}

// FUN_0104c4f0 @ 0x0104c4f0 (SporeApp(V2).c:1958146) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104c4f0_ghidra(void *this, int param_1)
{
  return (undefined4)SP_cString_c_str((int)this + param_1 * 0x14 + 0x74);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104c510 @ 0x0104c510 (SporeApp(V2).c:1958155) [ci_lift, regvars, vcall_this]
int * FUN_0104c510_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x24a4ac5,param_3,param_4);
  piVar1 = (int *)*unaff_ESI;
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *unaff_ESI = (int)piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return (int *)*unaff_ESI;
  }
  return piVar2;
}

// FUN_0104c570 @ 0x0104c570 (SporeApp(V2).c:1958181) [vcall_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
undefined4 * FUN_0104c570(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00c87660(param_1);
  *param_1 = &PTR_FUN_0149ad30;
  param_1[2] = &PTR_LAB_0149ad28;
  param_1[3] = &PTR_LAB_0149ad04;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_00b63890(param_1 + 0x22);
  FUN_00b63890(param_1 + 0x2a);
  FUN_00b63890(param_1 + 0x32);
  FUN_00b63890(param_1 + 0x3a);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  piVar3 = param_1 + 0x42;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0x8da5ffb9;
  param_1[0x60] = 0xffffffff;
  param_1[0x61] = 0xffffffff;
  param_1[0x62] = 0x82ce6992;
  param_1[99] = 0;
  param_1[100] = DAT_016e12d8;
  param_1[0x65] = DAT_016e12dc;
  param_1[0x66] = DAT_016e12e0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x3f800000;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0xffffffff;
  param_1[0x94] = 0xffffffff;
  param_1[0x95] = 0;
  FUN_006b5060(param_1 + 0x96);
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  iVar2 = 3;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x1f] = 0;
  return param_1;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104c910 @ 0x0104c910 (SporeApp(V2).c:1958306) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0104c910_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0149ad30;
  param_1[2] = &PTR_LAB_0149ad28;
  param_1[3] = &PTR_LAB_0149ad04;
  SP_cString_cString(param_1 + 0x96);
  if ((int *)param_1[0x5b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5b] + 4))();
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 4))();
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 0xc0))();
  }
  puVar3 = param_1 + 0x45;
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 0xc0))();
  }
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00b638b0(param_1 + 0x3a);
  FUN_00b638b0(param_1 + 0x32);
  FUN_00b638b0(param_1 + 0x2a);
  FUN_00b638b0(param_1 + 0x22);
  FUN_00c87770(param_1);
  return;
}

// FUN_0104ca20 @ 0x0104ca20 (SporeApp(V2).c:1958363) [vcall_this]
// upstream: Simulator::cSpaceInventoryItem::func48h (vtable_names.txt)
undefined1 Simulator_cSpaceInventoryItem_func48h(int param_1)
{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this;
  ulonglong uVar5;
  
  if (((DAT_016e14d0 == *(int *)(param_1 + 0x5c)) && (DAT_016e14d4 == *(int *)(param_1 + 0x60))) &&
     (DAT_016e14d8 == *(int *)(param_1 + 100))) {
    if (*(int **)(param_1 + 0x114) != (int *)0x0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
      uVar1 = FUN_00bfc480(iVar4);
      return uVar1;
    }
    uVar1 = FUN_00bfc480(0);
    return uVar1;
  }
  if (((DAT_016e15e4 == *(int *)(param_1 + 0x5c)) && (DAT_016e15e8 == *(int *)(param_1 + 0x60))) &&
     (DAT_016e15ec == *(int *)(param_1 + 100))) {
    if (*(int **)(param_1 + 0x114) != (int *)0x0) {
      this = (void *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), 0xb033b403);
      bVar2 = FUN_00c38990(this,1);
      return bVar2;
    }
    bVar2 = FUN_00c38990((void *)0x0,1);
    return bVar2;
  }
  if (((DAT_016e17a0 != *(int *)(param_1 + 0x5c)) || (DAT_016e17a4 != *(int *)(param_1 + 0x60))) ||
     (DAT_016e17a8 != *(int *)(param_1 + 100))) {
    if (((DAT_016e174c == *(int *)(param_1 + 0x5c)) && (DAT_016e1750 == *(int *)(param_1 + 0x60)))
       && (DAT_016e1754 == *(int *)(param_1 + 100))) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      uVar1 = FUN_00c75650(iVar4);
      return uVar1;
    }
    return 0;
  }
  cVar3 = FUN_00feba90(param_1 + 0x88);
  if (cVar3 != '\0') {
    iVar4 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
    if (iVar4 < 0) {
      iVar4 = -1;
    }
    uVar5 = FUN_00bc3190(param_1 + 0x88);
    if (uVar5 < (ulonglong)(longlong)iVar4) {
      return 1;
    }
  }
  return 0;
}

// FUN_0104cb70 @ 0x0104cb70 (SporeApp(V2).c:1958420) [code_label]
undefined4 FUN_0104cb70(int param_1)
{
  extern uint LAB_0104cbad();
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  puVar3 = *(undefined **)(param_1 + 0x18c);
  uVar2 = 0;
  if (puVar3 != (undefined *)0x0) {
    if (puVar3 != (undefined *)0x5f848353) goto LAB_0104cbad;
    iVar1 = FUN_00b3d350();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00b3d350();
      if (*(int *)(uVar2 + 0x24) != 0) {
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c05) {
          uVar2 = FUN_01021080();
          puVar3 = (undefined *)0x0;
          if (uVar2 != 0) return uVar2 & 0xffffff00;
        }
LAB_0104cbad: ;
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0104cbc0 @ 0x0104cbc0 (SporeApp(V2).c:1958453)
uint FUN_0104cbc0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 5 & 0xffffff01;
}

// FUN_0104cbd0 @ 0x0104cbd0 (SporeApp(V2).c:1958461) [ci_lift, unknown_ret]
undefined4 FUN_0104cbd0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x1a0);
  if (*(int *)((int)this + 0x7c) < iVar1) {
    iVar2 = *(int *)((int)this + 0x7c) + param_1;
    *(int *)((int)this + 0x7c) = iVar2;
    if (iVar1 < iVar2) {
      *(int *)((int)this + 0x7c) = iVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104cc00 @ 0x0104cc00 (SporeApp(V2).c:1958480) [ci_lift, unknown_ret]
undefined4 FUN_0104cc00_ghidra(void *this, int param_1)
{
  if (param_1 == -1) {
    param_1 = *(int *)((int)this + 0x19c);
  }
  *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) - param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104cc20 @ 0x0104cc20 (SporeApp(V2).c:1958492)
uint FUN_0104cc20(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xd & 0xffffff01;
}

// FUN_0104cc30 @ 0x0104cc30 (SporeApp(V2).c:1958500)
uint FUN_0104cc30(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xe & 0xffffff01;
}

// FUN_0104cc40 @ 0x0104cc40 (SporeApp(V2).c:1958510) [ci_lift, frame, vcall_this]
undefined4 FUN_0104cc40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((((*(int **)((int)this + 0x30) != (int *)0x0) &&
       (local_4 = this, cVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))((void *)(*(int *)((int)this + 0x30)), 0x3348701),
       cVar1 != '\0')) && (GHIDRA_PART(ushort, param_3, 2) == 1)) &&
     (pcVar2 = (char *)FUN_0041e920(&local_4), *pcVar2 != '\0')) {
    return 1;
  }
  if ((*(uint *)((int)this + 0x174) >> 0xf & 1) != 0) {
    return 1;
  }
  return 0;
}
#undef local_4

// FUN_0104cc90 @ 0x0104cc90 (SporeApp(V2).c:1958534) [ci_lift, frame, vcall_this]
undefined1 FUN_0104cc90_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))((void *)(*(int *)((int)this + 0x30)), 0x6df688d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_0104ccd0 @ 0x0104ccd0 (SporeApp(V2).c:1958555)
uint FUN_0104ccd0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xf & 0xffffff01;
}

// FUN_0104cce0 @ 0x0104cce0 (SporeApp(V2).c:1958563)
byte FUN_0104cce0(int param_1)
{
  return *(byte *)(param_1 + 0x176) & 1;
}

// FUN_0104ccf0 @ 0x0104ccf0 (SporeApp(V2).c:1958571)
uint FUN_0104ccf0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0x13 & 0xffffff01;
}

// FUN_0104cd00 @ 0x0104cd00 (SporeApp(V2).c:1958579)
byte FUN_0104cd00(int param_1)
{
  return *(byte *)(param_1 + 0x174) & 1;
}

// FUN_0104cd10 @ 0x0104cd10 (SporeApp(V2).c:1958587)
uint FUN_0104cd10(int param_1)
{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x174) >> 9),(char)(*(uint *)(param_1 + 0x174) >> 1))
         & 0xffffff01;
}

// FUN_0104cd20 @ 0x0104cd20 (SporeApp(V2).c:1958596)
uint FUN_0104cd20(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0x12 & 0xffffff01;
}

// FUN_0104cd30 @ 0x0104cd30 (SporeApp(V2).c:1958604)
uint FUN_0104cd30(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 2 & 0xffffff01;
}

// FUN_0104cd40 @ 0x0104cd40 (SporeApp(V2).c:1958612)
uint FUN_0104cd40(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 3 & 0xffffff01;
}

// FUN_0104cd50 @ 0x0104cd50 (SporeApp(V2).c:1958620)
uint FUN_0104cd50(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 4 & 0xffffff01;
}

// FUN_0104cd60 @ 0x0104cd60 (SporeApp(V2).c:1958628)
uint FUN_0104cd60(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 8 & 0xffffff01;
}

// FUN_0104cd70 @ 0x0104cd70 (SporeApp(V2).c:1958636)
uint FUN_0104cd70(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 9 & 0xffffff01;
}

// FUN_0104cd80 @ 0x0104cd80 (SporeApp(V2).c:1958644)
uint FUN_0104cd80(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 10 & 0xffffff01;
}

// FUN_0104cd90 @ 0x0104cd90 (SporeApp(V2).c:1958652)
uint FUN_0104cd90(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xb & 0xffffff01;
}

// FUN_0104cda0 @ 0x0104cda0 (SporeApp(V2).c:1958660)
uint FUN_0104cda0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xc & 0xffffff01;
}

// FUN_0104cdb0 @ 0x0104cdb0 (SporeApp(V2).c:1958668) [code_label, vcall_this]
byte FUN_0104cdb0(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  
  if ((*(byte *)((int)this + 0x176) & 1) != 0) {
    iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar3 = FUN_01021090();
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  if (*(int *)((int)this + 0x254) == 0) {
    return 1;
  }
  if (param_1 != (int *)0x0) {
    bVar1 = true;
    puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    if ((int)puVar4 < 0x137e8e1) {
      if (puVar4 == &LAB_0137e8e0) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 3);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xb033b403) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 2);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xd0036e08) {
        bVar8 = *(byte *)((int)this + 0x254);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xee9b2232) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 5);
        goto LAB_0104ceb9;
      }
    }
    else {
      if (puVar4 == (undefined1 *)0x436f315) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 4);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0x4e3faaf) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 10);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0x4f176642) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 1);
        goto LAB_0104ceb9;
      }
    }
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (iVar2 != 0) {
      bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 6);
      bVar1 = true;
      goto LAB_0104ceb9;
    }
  }
  bVar1 = false;
  bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 7);
LAB_0104ceb9: ;
  bVar8 = bVar8 & 1;
  iVar2 = FUN_01021080();
  if ((((iVar2 == 0) && (bVar1)) && (bVar8 != 0)) && ((*(uint *)((int)this + 0x254) & 0x200) != 0))
  {
    iVar2 = FUN_01021260();
    bVar8 = FUN_0102c600(iVar2);
    piVar5 = (int *)FUN_00b67740(param_1);
    if (piVar5 != (int *)0x0) {
      iVar2 = FUN_00ffbe50();
      piVar6 = (int *)FUN_00a1ad60(iVar2);
      uVar7 = FUN_0102aa50(piVar5,piVar6,bVar8);
      bVar8 = (byte)uVar7;
    }
  }
  return bVar8;
}

// FUN_0104cf20 @ 0x0104cf20 (SporeApp(V2).c:1958754) [ci_lift, frame, regvars, vcall_this]
void FUN_0104cf20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  sys_gui();
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x174) = 0;
    piVar6 = *(int **)(param_1 + 0x30);
    uVar9 = 0x51191d92;
    FUN_006a12a0(piVar6,0x51191d92,param_1 + 0x17c,unaff_EDI,unaff_EBX);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar8 = 0x23fbb0e;
    FUN_006a12a0(piVar7,0x23fbb0e,param_1 + 0x180,piVar6,uVar9);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar9 = 0x23fbe00;
    FUN_006a12a0(piVar6,0x23fbe00,param_1 + 0x184,piVar7,uVar8);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar8 = 0x317c936;
    FUN_006a12a0(piVar7,0x317c936,param_1 + 0x188,piVar6,uVar9);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x10609ee4,param_1 + 0x18c,piVar7,uVar8);
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0xf0609ed3,&local_4),
        cVar2 != '\0')) && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffdf;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x20;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a04,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffbf;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x40;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a05,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffff7f;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x80;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4163a06,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffdffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x20000;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x2afc090,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x19c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x2b24d49,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x1a0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x10609edf,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x1a4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x57b4eec,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1a8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x909ac99e,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1ac) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3712dc0,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d87,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d8b,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1b8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x39fb03d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1bc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d8f,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51191d96,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x31192468,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1c8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3119246d,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1cc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3119246e,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x51375b2d,&local_4),
        cVar3 != '\0')) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x23fbe01,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1d8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5a5df68,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1dc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4c6efb4,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 500) = *puVar5;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x3138c9b1,&local_4),
        cVar2 != '\0')) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffe;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 1;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x281899e,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffd;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 2;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x685f767,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffbffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x40000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x46e82d7,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffeff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x100;
    }
    cVar3 = '\x01';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4d4190d,&local_4), cVar2 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffdff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x200;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5e778e7,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffbff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x400;
    }
    uStack_8 = 0;
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x711d1aee,&uStack_8,unaff_EBP,unaff_EDI);
    *(undefined4 *)(param_1 + 400) = uStack_8;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x198) = 0;
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x314f32a,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffffb;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 4;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x331dd2a,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffffff7;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 8;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x339d3cb,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffffef;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x10;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x39a4caf,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1f8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x686ef4e,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1fc) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x686f4b2,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x200) = *puVar5;
    }
    FUN_006a12a0(*(int **)(param_1 + 0x30),0xa70d87ac,param_1 + 0x178,unaff_EBP,unaff_EDI);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb2c,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x204) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb52,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x208) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x488bb57,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x20c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4ed2f4f,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x210) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) == (int *)0x0) ||
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x47f7383,&local_4), cVar3 == '\0'
        )) || (*(short *)((int)local_4 + 0x12) != 0xd)) {
      bVar1 = false;
    }
    else {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x214) = *puVar5;
      bVar1 = true;
    }
    if (bVar1) {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x800;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffff7ff;
    }
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x47f7359;
    FUN_006a12a0(piVar6,0x47f7359,param_1 + 0x218,unaff_EBP,unaff_EDI);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar9 = 0x1138c0b9;
    FUN_006a12a0(piVar7,0x1138c0b9,param_1 + 0x21c,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3138c0bf;
    FUN_006a12a0(piVar6,0x3138c0bf,param_1 + 0x220,piVar7,uVar9);
    piVar7 = *(int **)(param_1 + 0x30);
    uVar9 = 0x3138c0c2;
    FUN_006a12a0(piVar7,0x3138c0c2,param_1 + 0x224,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3138c0c6;
    FUN_006a12a0(piVar6,0x3138c0c6,param_1 + 0x228,piVar7,uVar9);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x3025b14,param_1 + 0x22c,piVar6,uVar8);
    piVar6 = *(int **)(param_1 + 0x30);
    uVar8 = 0x3025b0b;
    FUN_006a12a0(piVar6,0x3025b0b,param_1 + 0x230,unaff_EBP,unaff_EDI);
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x317b2cc,param_1 + 0x234,piVar6,uVar8);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30c073a,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x238) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4d164aa,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_4);
      *(undefined4 *)(param_1 + 0x240) = *puVar5;
    }
    FUN_006a12a0(*(int **)(param_1 + 0x30),0x4e3eca1,param_1 + 0x23c,unaff_EBP,unaff_EDI);
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x4f4c626,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffefff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x1000;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x521abf7,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_4);
      *(undefined4 *)(param_1 + 0x244) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x535a500,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x248) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x535a50b,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x24c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x53d4c67,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar5 = FUN_0041e990(local_4);
      *(undefined4 *)(param_1 + 0x250) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30d28c1,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1f0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x579017f,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e0) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5790183,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e4) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5a82cb4,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1e8) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5790187,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x1ec) = *puVar5;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x580bc29,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffdfff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x2000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x580bc3d,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffffbfff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x4000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x5931133,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xffff7fff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x8000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x6157363,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfffeffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x10000;
    }
    cVar3 = '\0';
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x69423b2,&local_4), cVar2 != '\0'
        )) && (cVar3 = '\0', *(short *)((int)local_4 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar4;
    }
    if (cVar3 == '\0') {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) & 0xfff7ffff;
    }
    else {
      *(uint *)(param_1 + 0x174) = *(uint *)(param_1 + 0x174) | 0x80000;
    }
    piVar6 = *(int **)(param_1 + 0x30);
    puVar10 = (uint *)(param_1 + 0x254);
    FUN_0104c120(piVar6,puVar10);
    FUN_006a1360(*(int **)(param_1 + 0x30),0x5e62e33,param_1 + 600,piVar6,puVar10);
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd84d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x26c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd85a,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x270) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd85d,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x274) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd861,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x278) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd864,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x27c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd868,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x280) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd86b,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x284) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd86e,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x288) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fd872,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x28c) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe481,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x290) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe485,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x294) = *puVar5;
    }
    if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x24))((void *)(*(int *)(param_1 + 0x30)), 0x30fe488,&local_4), cVar3 != '\0'
        )) && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x298) = *puVar5;
    }
  }
  return;
}
#undef uStack_8
#undef local_4

// FUN_0104e060 @ 0x0104e060 (SporeApp(V2).c:1959378) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0104e060_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  void *this;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (param_5 == -1.0) {
    param_5 = 5000.0;
  }
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4900(this,&fStack_24,&fStack_18);
  fVar2 = fStack_10 * (param_4 - fStack_1c) + fStack_14 * (param_3 - fStack_20) +
          (param_2 - fStack_24) * fStack_18;
  fVar6 = fStack_18 * fVar2 + fStack_24;
  fVar7 = fStack_14 * fVar2 + fStack_20;
  fVar8 = fStack_10 * fVar2 + fStack_1c;
  fVar3 = param_2 - fVar6;
  fVar4 = param_3 - fVar7;
  fVar5 = param_4 - fVar8;
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (fVar3 < param_5) {
    fVar2 = SQRT(param_5 * param_5 - fVar3 * fVar3) + fVar2;
    param_1[1] = fStack_14 * fVar2 + fStack_20;
    param_1[2] = fStack_10 * fVar2 + fStack_1c;
    *param_1 = fStack_18 * fVar2 + fStack_24;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar8 = fVar8 - param_4;
  fVar7 = fVar7 - param_3;
  fVar6 = fVar6 - param_2;
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  param_1[1] = fVar7 * fVar3 * param_5 + param_3;
  param_1[2] = fVar8 * fVar3 * param_5 + param_4;
  *param_1 = fVar3 * fVar6 * param_5 + param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_0104e260 @ 0x0104e260 (SporeApp(V2).c:1959432) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0104e260_ghidra(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  uVar1 = FUN_0104cc40(param_1,unaff_ESI,unaff_retaddr,param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_01002bd0();
    this = (void *)FUN_00a1ad60(iVar2);
    if (this != (void *)0x0) {
      FUN_00ff4540(this,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104e290 @ 0x0104e290 (SporeApp(V2).c:1959454)
void FUN_0104e290(void *this, uint param_1_, undefined4 *param_2)
{
  byte param_1 = (byte)param_1_;
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(char *)((int)this + 0x28) = '\x01' << (param_1 & 0x1f);
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  uVar1 = param_2[2];
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return;
}

// FUN_0104e2d0 @ 0x0104e2d0 (SporeApp(V2).c:1959473)
undefined4 * FUN_0104e2d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104c910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0104e320 @ 0x0104e320 (SporeApp(V2).c:1959485)
undefined4 FUN_0104e320(int param_1)
{
  if (((*(uint *)(param_1 + 0x174) >> 5 & 1) != 0) && (*(int *)(param_1 + 0x7c) < 1)) {
    return 1;
  }
  return 0;
}

// FUN_0104e340 @ 0x0104e340 (SporeApp(V2).c:1959498) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0104e340_ghidra(undefined4 *param_1)
{
  extern int iRam30608f0b;
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  piVar2 = (int *)PropertyManager();
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1);
  if (&stack0x00000000 != &DAT_00000004) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2a0,"Simulator/cSpaceToolData",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0104c570(puVar4);
    }
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
    *(undefined1 *)(piVar2 + 7) = 1;
    piVar2[4] = 1;
    FUN_00c877f0(piVar2,(int *)0x30608f0b);
    cVar1 = (**(code **)(iRam30608f0b + 0x24))(0xf0609ece,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar5 = FUN_0041ea00(unaff_EDI);
      piVar2[6] = *piVar5;
    }
    cVar1 = (**(code **)(iRam30608f0b + 0x24))(0xf0609ed9,&stack0xfffffff4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar5 = FUN_0041e990(unaff_EDI);
      piVar2[0x1f] = *piVar5;
    }
    *unaff_ESI = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    uVar6 = (**(code **)(iRam30608f0b + 4))();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_0104e470 @ 0x0104e470 (SporeApp(V2).c:1959544) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_0104e470_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff8;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = 0;
  iVar4 = 0;
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)0x30608f0b;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,0x30608f0b,&local_4);
  if (unaff_EDI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x2e06e31,&stack0xfffffff8);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_EDI);
      iVar3 = *piVar2;
    }
    if (((piVar5 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x2e06e36,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_EDI);
      iVar4 = *piVar2;
    }
    if ((iVar3 != 0) && (iVar4 != 0)) {
      iVar4 = FUN_00a68fb0(&DAT_01601760,iVar4 - iVar3);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return iVar4 + iVar3;
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  return 1;
}
#undef local_4

// FUN_0104e570 @ 0x0104e570 (SporeApp(V2).c:1959594) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
void FUN_0104e570_ghidra(int *param_1, uint *param_2, undefined4 param_3, int param_4)
{
  char cVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  uint **ppuVar3;
  uint *puVar4;
  int iVar5;
  
  puVar4 = param_2;
  if (((*param_2 != DAT_016e12d8) || (param_2[1] != DAT_016e12dc)) || (param_2[2] != DAT_016e12e0))
  {
    ppuVar3 = &param_2;
    param_2 = (uint *)0x0;
    iVar5 = param_4;
    FUN_00b3d450();
    FUN_00ac0cb0(ppuVar3,puVar4,iVar5);
    puVar4 = param_2;
    if (param_2 != (uint *)0x0) {
      iVar5 = *param_1;
      uVar2 = (**(code **)(*param_2 + 0x18))((void *)(param_2));
      cVar1 = (**(code **)(iVar5 + 0x70))(puVar4[5],uVar2);
      if ((0 < *param_1) || (cVar1 != '\0')) {
        (**(code **)(*param_1 + 0x80))((void *)(param_1), unaff_retaddr,0,1);
        if (cVar1 == '\0') {
          *param_1 = *param_1 + -1;
        }
      }
      if (unaff_retaddr != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0104e619. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
        return;
      }
    }
  }
  return;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104e620 @ 0x0104e620 (SporeApp(V2).c:1959636) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
void FUN_0104e620_ghidra(int *param_1, uint *param_2)
{
  undefined4 stack0x00000000;
  int iVar1;
  char cVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  if (((*param_2 != DAT_016e12d8) || (param_2[1] != DAT_016e12dc)) || (param_2[2] != DAT_016e12e0))
  {
    this = (void *)FUN_00b3d420();
    piVar3 = (int *)FUN_00b90410(this,param_2);
    if (piVar3 != (int *)0x0) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      cVar2 = (**(code **)(iVar1 + 0x70))(piVar3[5],uVar4);
      if ((0 < *param_1) || (cVar2 != '\0')) {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &stack0x00000000);
        *(int **)(unaff_ESI + 0x10) = param_1;
        (**(code **)(*param_1 + 0x80))((void *)(param_1), unaff_ESI,0,1);
        if (cVar2 == '\0') {
          *param_1 = *param_1 + -1;
        }
        if (unaff_EDI != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0104e6dc. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104e6f0 @ 0x0104e6f0 (SporeApp(V2).c:1959676)
void FUN_0104e6f0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0104e750 @ 0x0104e750 (SporeApp(V2).c:1959702) [vcall_this]
undefined4 FUN_0104e750(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x4167194,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0104e780 @ 0x0104e780 (SporeApp(V2).c:1959719) [vcall_this]
undefined4 FUN_0104e780(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x24630ce,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0104e7b0 @ 0x0104e7b0 (SporeApp(V2).c:1959736) [vcall_this]
int FUN_0104e7b0(int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((int *)(iVar3 + 0x10) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar3 + 0x10) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar2 = (int *)param_1[1];
    *(int **)(iVar3 + 0x14) = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
  }
  return iVar3;
}

// FUN_0104e810 @ 0x0104e810 (SporeApp(V2).c:1959761) [vcall_this]
int * FUN_0104e810(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00c870b0(this,(int)param_1);
  if (this != param_1) {
    *(int *)((int)this + 0x90) = param_1[0x24];
    *(int *)((int)this + 0x94) = param_1[0x25];
    *(int *)((int)this + 0x98) = param_1[0x26];
    *(int *)((int)this + 0x9c) = param_1[0x27];
    *(char *)((int)this + 0xa0) = (char)param_1[0x28];
    *(int *)((int)this + 0xa4) = param_1[0x29];
    *(int *)((int)this + 0xb0) = param_1[0x2c];
    *(int *)((int)this + 0xb4) = param_1[0x2d];
    *(int *)((int)this + 0xb8) = param_1[0x2e];
    *(int *)((int)this + 0xbc) = param_1[0x2f];
    *(char *)((int)this + 0xc0) = (char)param_1[0x30];
    *(int *)((int)this + 0xc4) = param_1[0x31];
    *(int *)((int)this + 0xd0) = param_1[0x34];
    *(int *)((int)this + 0xd4) = param_1[0x35];
    *(int *)((int)this + 0xd8) = param_1[0x36];
    *(int *)((int)this + 0xdc) = param_1[0x37];
    *(char *)((int)this + 0xe0) = (char)param_1[0x38];
    *(int *)((int)this + 0xe4) = param_1[0x39];
    piVar1 = (int *)param_1[0x45];
    piVar2 = *(int **)((int)this + 0x114);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *(int **)((int)this + 0x114) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0xc];
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x30) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(char *)((int)this + 0x80) = (char)param_1[0x20];
    piVar1 = (int *)param_1[0x48];
    piVar2 = *(int **)((int)this + 0x120);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x120) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x49];
    piVar2 = *(int **)((int)this + 0x124);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x124) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x4a];
    piVar2 = *(int **)((int)this + 0x128);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x128) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar1 = (int *)param_1[0x4b];
    piVar2 = *(int **)((int)this + 300);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 300) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return this;
}

// FUN_0104ea80 @ 0x0104ea80 (SporeApp(V2).c:1959865) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e188c
#define DAT_016e188c (*(float *)GIMG(0x16e188c))
void FUN_0104ea80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  void *this;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  float fVar14;
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(ushort, 0x94)
#define local_92 GHIDRA_FVAR(short, 0x92)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define local_5c GHIDRA_FVAR(undefined2, 0x5c)
#define local_5a GHIDRA_FVAR(undefined2, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_98 = (int)(*(float *)(param_1 + 0x1d4) * 1000.0);
  cVar3 = FUN_00feba90(param_1 + 200);
  if (cVar3 != '\0') {
    local_58 = DAT_016e18b0;
    local_54 = DAT_016e18b4;
    local_5c = 0;
    local_50 = DAT_016e18b8;
    local_5a = 0;
    local_4c = 0x3f800000;
    FUN_0041cb40(local_48,&DAT_016e188c);
    uVar1 = DAT_016e18b0;
    puVar5 = &DAT_016e188c;
    puVar11 = local_48;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_50 = DAT_016e18b8;
    local_90 = DAT_016e18b0;
    local_54 = DAT_016e18b4;
    local_94 = 0;
    local_8c = DAT_016e18b4;
    local_4c = 0x3f800000;
    local_58 = DAT_016e18b0;
    local_5c = 0;
    local_5a = 0;
    local_92 = 0;
    local_88 = DAT_016e18b8;
    local_84 = 0x3f800000;
    FUN_0041cb40(local_80,&DAT_016e188c);
    puVar5 = &DAT_016e188c;
    puVar11 = local_80;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_8c = DAT_016e18b4;
    local_88 = DAT_016e18b8;
    local_92 = 0;
    local_84 = 0x3f800000;
    local_90 = uVar1;
    local_94 = 0;
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x114) + 0x30))((void *)(*(int *)(param_1 + 0x114)));
    puVar5 = FUN_0059c190(auStack_24,pfVar4);
    puVar11 = local_80;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar11 = puVar11 + 1;
    }
    local_94 = local_94 | 2;
    local_92 = local_92 + 1;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x114) + 0x2c))((void *)(*(int *)(param_1 + 0x114)));
    local_90 = *puVar5;
    local_8c = puVar5[1];
    local_88 = puVar5[2];
    local_94 = local_94 | 4;
    local_92 = local_92 + 1;
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c05) {
      uVar12 = FUN_00bc3190(param_1 + 200);
      fVar14 = (float)((-(float10)(longlong)((uVar12 >> 0x20 & 0x80000000) << 0x20) +
                       (float10)(uVar12 & 0x7fffffffffffffff)) / (float10)local_98);
      this = (void *)FUN_010666a0();
      FUN_01067aa0(this,fVar14);
    }
    iVar9 = param_1 + 200;
    uVar13 = FUN_00bc3190(iVar9);
    iVar2 = local_98;
    uVar12 = (ulonglong)local_98;
    if (uVar13 < (ulonglong)(longlong)(local_98 / 3)) {
      piVar10 = (int *)(param_1 + 0x108);
      if (*(int *)(param_1 + 0x108) == 0) {
        piVar7 = (int *)FUN_0067ddd0();
        piVar8 = (int *)*piVar10;
        if (piVar8 != (int *)0x0) {
          *piVar10 = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x38505f02,0,piVar10);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
          (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
          (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
        }
      }
    }
    else {
      uVar13 = FUN_00bc3190(iVar9);
      if (uVar13 < (ulonglong)(longlong)((iVar2 * 2) / 3)) {
        piVar10 = (int *)(param_1 + 0x10c);
        if (*(int *)(param_1 + 0x10c) == 0) {
          piVar7 = (int *)FUN_0067ddd0();
          piVar8 = (int *)*piVar10;
          if (piVar8 != (int *)0x0) {
            *piVar10 = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x38505f01,0,piVar10);
          if (cVar3 != '\0') {
            (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
            (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
            (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
          }
          if (*(int **)(param_1 + 0x108) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x108) + 0xc))((void *)(*(int *)(param_1 + 0x108)), 0);
            piVar10 = *(int **)(param_1 + 0x108);
            if (piVar10 != (int *)0x0) {
              *(undefined4 *)(param_1 + 0x108) = 0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
          }
        }
      }
      else {
        uVar13 = FUN_00bc3190(iVar9);
        if ((uVar13 < uVar12) &&
           (piVar10 = (int *)(param_1 + 0x110), *(int *)(param_1 + 0x110) == 0)) {
          piVar8 = (int *)FUN_0067ddd0();
          iVar9 = *piVar8;
          piVar8 = FUN_00a16f40(piVar10);
          cVar3 = (**(code **)(iVar9 + 0x2c))(0x38505f00,0,piVar8);
          if (cVar3 != '\0') {
            (**(code **)(*(int *)*piVar10 + 0x14))((void *)(*piVar10), &local_5c);
            (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_98);
            (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10), 0);
          }
          if (*(int **)(param_1 + 0x10c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x10c) + 0xc))((void *)(*(int *)(param_1 + 0x10c)), 0);
            piVar10 = *(int **)(param_1 + 0x10c);
            if (piVar10 != (int *)0x0) {
              *(undefined4 *)(param_1 + 0x10c) = 0;
              (**(code **)(*piVar10 + 4))((void *)(piVar10));
            }
          }
        }
      }
    }
    piVar10 = (int *)(param_1 + 0x108);
    iVar9 = 3;
    do {
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &local_94);
      }
      piVar10 = piVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}
#undef local_98
#undef local_94
#undef local_92
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_5c
#undef local_5a
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef auStack_24
#undef DAT_016e188c
#define DAT_016e188c (*(undefined4 *)GIMG(0x16e188c))

// FUN_0104ef00 @ 0x0104ef00 (SporeApp(V2).c:1960055)
void FUN_0104ef00(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// FUN_0104ef30 @ 0x0104ef30 (SporeApp(V2).c:1960075) [ci_lift, vcall_unknown_this]
void FUN_0104ef30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0104ef30((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 0xc0))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_0104ef90 @ 0x0104ef90 (SporeApp(V2).c:1960097)
void FUN_0104ef90(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_0104e7b0((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0104eff0 @ 0x0104eff0 (SporeApp(V2).c:1960120) [ci_lift, unknown_ret]
undefined4 FUN_0104eff0_ghidra(void *this, undefined4 *param_1, uint *param_2)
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
      piVar2 = (int *)FUN_0104e7b0((int *)param_2);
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
    piVar2 = (int *)FUN_0104e7b0((int *)param_2);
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

// FUN_0104f100 @ 0x0104f100 (SporeApp(V2).c:1960182)
int * FUN_0104f100(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006606a0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_0104f140 @ 0x0104f140 (SporeApp(V2).c:1960197)
void FUN_0104f140(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_006606a0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

// FUN_0104f170 @ 0x0104f170 (SporeApp(V2).c:1960211)
void * FUN_0104f170(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006609a0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0104f1b0 @ 0x0104f1b0 (SporeApp(V2).c:1960227)
void * FUN_0104f1b0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_006609a0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0104f1f0 @ 0x0104f1f0 (SporeApp(V2).c:1960243)
void FUN_0104f1f0(int param_1)
{
  int *piVar1;
  
  FUN_00961d60(*(int *)(param_1 + 0x3c),*(uint *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x44) = 0;
  piVar1 = *(int **)(param_1 + 0x27c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x27c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x280),*(int *)(param_1 + 0x284),
                 *(uint *)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x28c));
  }
  return;
}

// FUN_0104f250 @ 0x0104f250 (SporeApp(V2).c:1960261) [ci_lift, vcall_unknown_this]
void FUN_0104f250_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x60); piVar2 != (int *)(param_1 + 0x5c);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[4] + 0xc))(1);
  }
  FUN_0104ef30(*(undefined4 **)(param_1 + 100));
  iVar1 = param_1 + 0x5c;
  *(int *)(param_1 + 0x60) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_0104f2a0 @ 0x0104f2a0 (SporeApp(V2).c:1960283) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_016e188c
#define DAT_016e188c (*(float *)GIMG(0x16e188c))
void FUN_0104f2a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  code *pcVar6;
  char cVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar14 = (int *)(param_1 + 0x5c);
  piVar11 = *(int **)(param_1 + 0x60);
  local_28 = piVar14;
  while (piVar11 != piVar14) {
    if (((int *)piVar11[4] == (int *)0x0) ||
       (cVar7 = (**(code **)(*(int *)piVar11[4] + 0x10))(), cVar7 != '\0')) {
      piVar11 = eastl_RBTreeIncrement(piVar11);
    }
    else {
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
      piVar8 = eastl_RBTreeIncrement(piVar11);
      RBTreeErase(piVar11,(int *)(param_1 + 0x5c));
      if ((int *)piVar11[5] != (int *)0x0) {
        (**(code **)(*(int *)piVar11[5] + 0xc0))();
      }
      if ((int *)piVar11[4] != (int *)0x0) {
        (**(code **)(*(int *)piVar11[4] + 4))();
      }
      FUN_00f47380((int)piVar11);
      piVar11 = piVar8;
    }
  }
  piVar11 = *(int **)(param_1 + 0x60);
  if (piVar11 != piVar14) {
    do {
      piVar8 = (int *)piVar11[4];
      piVar5 = (int *)piVar11[5];
      if ((piVar8 != (int *)0x0) && (piVar5 != (int *)0x0)) {
        uStack_5c = DAT_016e18b0;
        uStack_58 = DAT_016e18b4;
        uStack_54 = DAT_016e18b8;
        uStack_50 = 0x3f800000;
        uStack_60 = 0;
        sStack_5e = 0;
        afStack_4c[0] = DAT_016e188c;
        afStack_4c[1] = (float)DAT_016e1890;
        afStack_4c[2] = (float)DAT_016e1894;
        afStack_4c[3] = (float)DAT_016e1898;
        uStack_3c = DAT_016e189c;
        uStack_38 = DAT_016e18a0;
        uStack_34 = DAT_016e18a4;
        uStack_30 = DAT_016e18a8;
        uStack_2c = DAT_016e18ac;
        pfVar9 = (float *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pcVar6 = *(code **)(*piVar5 + 0x2c);
        afStack_24[0] = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
        afStack_24[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
        afStack_24[2] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
        afStack_24[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
        fStack_14 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
        fStack_10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
        fStack_c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
        fStack_8 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
        fStack_4 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
        pfVar9 = afStack_24;
        pfVar13 = afStack_4c;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar13 = pfVar13 + 1;
        }
        uStack_60 = uStack_60 | 2;
        sStack_5e = sStack_5e + 1;
        puVar10 = (undefined4 *)(*pcVar6)((void *)(piVar5));
        uStack_5c = *puVar10;
        uStack_58 = puVar10[1];
        uStack_54 = puVar10[2];
        uStack_60 = uStack_60 | 4;
        sStack_5e = sStack_5e + 1;
        (**(code **)(*piVar8 + 0x18))((void *)(piVar8), &uStack_60);
        piVar14 = local_28;
      }
      piVar11 = eastl_RBTreeIncrement(piVar11);
    } while (piVar11 != piVar14);
  }
  return;
}
#undef uStack_60
#undef sStack_5e
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef afStack_4c
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016e188c
#define DAT_016e188c (*(undefined4 *)GIMG(0x16e188c))

// FUN_0104f650 @ 0x0104f650 (SporeApp(V2).c:1960404) [ci_lift, frame]
undefined4 * FUN_0104f650_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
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
    goto LAB_0104f714;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0104e7b0((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0104f714: ;
      FUN_0104eff0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0104ef90(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0104e7b0((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0104f740 @ 0x0104f740 (SporeApp(V2).c:1960448)
void FUN_0104f740(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0149add0;
  param_1[1] = &PTR_LAB_0149adc8;
  param_1[7] = &PTR_LAB_0149adc0;
  piVar2 = (int *)param_1[0x9f];
  if (piVar2 != (int *)0x0) {
    param_1[0x9f] = 0;
    FUN_00571db0(piVar2,param_1[0xa0],param_1[0xa1],param_1[0xa2],param_1[0xa3]);
  }
  piVar2 = param_1 + 0x9f;
  iVar1 = 0x19;
  do {
    piVar2 = piVar2 + -5;
    SP_cString_cString(piVar2);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_0104ef30((undefined4 *)param_1[0x19]);
  FUN_00961d60(param_1[0xf],param_1[0x10]);
  param_1[0x11] = 0;
  if (1 < (uint)param_1[0x10]) {
    FUN_00f47380(param_1[0xf]);
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_0104f850 @ 0x0104f850 (SporeApp(V2).c:1960482) [ci_lift, frame, vcall_this]
int * FUN_0104f850_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = param_1;
  sym_1_find_082850((void *)((int)this + 0x38),local_8,(uint *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x3c) + *(int *)((int)this + 0x40) * 4)) {
    return *(int **)(local_8[0] + 4);
  }
  uVar6 = 0;
  uVar5 = 0;
  ppiVar4 = &param_1;
  param_1 = (int *)0x0;
  piVar3 = piVar1;
  this_00 = (void *)EA_COM_GetFactoryRegistry();
  FUN_0104c510(this_00,piVar3,ppiVar4,uVar5,uVar6);
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = piVar1;
    piVar2 = (int *)FUN_00b6ff20((void *)((int)this + 0x38),(uint *)&param_1);
    piVar1 = (int *)*piVar2;
    if (piVar3 != piVar1) {
      (**(code **)*piVar3)((void *)(piVar3));
      *piVar2 = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return piVar3;
  }
  return (int *)0x0;
}
#undef local_8

// FUN_0104f900 @ 0x0104f900 (SporeApp(V2).c:1960526)
void FUN_0104f900(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_006609a0(param_1,param_3);
  }
  return;
}

// FUN_0104f930 @ 0x0104f930 (SporeApp(V2).c:1960537) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104f930_ghidra(int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  return (undefined4)FUN_0104f850(pvVar1,piVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104f960 @ 0x0104f960 (SporeApp(V2).c:1960559)
undefined4 * FUN_0104f960(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0149add0;
  param_1[1] = &PTR_LAB_0149adc8;
  param_1[7] = &PTR_LAB_0149adc0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = DAT_016e12cc;
  param_1[0xc] = DAT_016e12d0;
  param_1[0xd] = DAT_016e12d4;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x40000000;
  param_1[0x10] = 1;
  param_1[0xf] = &DAT_0154df28;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  puVar2 = param_1 + 0x17;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *puVar2 = puVar2;
  param_1[0x18] = puVar2;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  puVar2 = param_1 + 0x1d;
  iVar1 = 0x19;
  do {
    FUN_006b5060(puVar2);
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = DAT_016e12cc;
  param_1[0xa5] = DAT_016e12d0;
  param_1[0xa6] = DAT_016e12d4;
  return param_1;
}

// FUN_0104fa70 @ 0x0104fa70 (SporeApp(V2).c:1960611)
undefined4 * FUN_0104fa70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104f740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0104fa90 @ 0x0104fa90 (SporeApp(V2).c:1960623) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0104fa90_ghidra(int *param_1)
{
  extern uint LAB_0104fabc();
  extern uint LAB_0104fadb();
  int *piVar1;
  uint in_EAX;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 unaff_EBX;
  int *piVar7;
  undefined4 unaff_EDI;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)param_1[0x5e];
  if (piVar3 == (int *)0x0) {
LAB_0104fabc: ;
    piVar3 = (int *)0xb0da49d9;
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fadb;
  }
  else {
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fabc;
  }
  (**(code **)*piVar3)((void *)(piVar3));
LAB_0104fadb: ;
  piVar7 = param_1;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  uVar4 = FUN_0104cc40(param_1,piVar7,unaff_EDI,unaff_EBX);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_01002bd0();
    pvVar2 = (void *)FUN_00a1ad60(iVar5);
    if (pvVar2 != (void *)0x0) {
      FUN_00ff4540(pvVar2,param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_00bc3170((int)(param_1 + 0x32));
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    iVar5 = FUN_00ffbe50();
    iVar5 = FUN_00a1ad60(iVar5);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar5 + 0x34;
    }
    if (param_1[0x45] == iVar5) {
      iVar5 = FUN_010666a0();
      FUN_01065ed0(iVar5);
    }
  }
  piVar7 = param_1 + 0x42;
  iVar5 = 3;
  do {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), 0);
      piVar1 = (int *)*piVar7;
      if (piVar1 != (int *)0x0) {
        *piVar7 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar7 = piVar7 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_0104fbb0 @ 0x0104fbb0 (SporeApp(V2).c:1960702) [code_label, vcall_this]
undefined1 FUN_0104fbb0(int param_1)
{
  extern uint LAB_0104fbd4();
  extern uint LAB_0104fbf3();
  undefined1 uVar1;
  void *pvVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x178);
  if (piVar3 == (int *)0x0) {
LAB_0104fbd4: ;
    piVar3 = (int *)0xb0da49d9;
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fbf3;
  }
  else {
    pvVar2 = (void *)FUN_00b3d390();
    piVar3 = FUN_0104f850(pvVar2,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_0104fbd4;
  }
  (**(code **)*piVar3)((void *)(piVar3));
LAB_0104fbf3: ;
  uVar1 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), param_1);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return uVar1;
}

// FUN_0104fc10 @ 0x0104fc10 (SporeApp(V2).c:1960731) [ci_lift, code_label, vcall_this]
undefined1 FUN_0104fc10_ghidra(int param_1)
{
  extern uint LAB_0104fc39();
  extern uint LAB_0104fc50();
  extern uint LAB_0104fc77();
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x178);
  if (piVar5 == (int *)0x0) {
LAB_0104fc39: ;
    piVar5 = (int *)0xb0da49d9;
    pvVar4 = (void *)FUN_00b3d390();
    piVar5 = FUN_0104f850(pvVar4,piVar5);
    if (piVar5 != (int *)0x0) goto LAB_0104fc50;
  }
  else {
    pvVar4 = (void *)FUN_00b3d390();
    piVar5 = FUN_0104f850(pvVar4,piVar5);
    if (piVar5 == (int *)0x0) goto LAB_0104fc39;
LAB_0104fc50: ;
    (**(code **)*piVar5)((void *)(piVar5));
  }
  if (*(char *)(param_1 + 0x80) == '\0') {
    cVar2 = FUN_00feba90(param_1 + 200);
    if (cVar2 == '\0') goto LAB_0104fc77;
  }
  FUN_0104fa90((int *)param_1);
LAB_0104fc77: ;
  piVar1 = *(int **)(param_1 + 0x118);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), param_1);
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return uVar3;
}

// FUN_0104fcd0 @ 0x0104fcd0 (SporeApp(V2).c:1960778) [ci_lift, frame, vcall_this]
int * FUN_0104fcd0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_0104f650(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_0104fe10 @ 0x0104fe10 (SporeApp(V2).c:1960823) [code_label, vcall_this]
// upstream: Simulator::cSpaceInventoryItem::func40h (vtable_names.txt)
void Simulator_cSpaceInventoryItem_func40h_c4fe10(int param_1)
{
  extern uint LAB_0104fe3f();
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0104fe3f;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
LAB_0104fe3f: ;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0,0);
  return;
}

// FUN_0104fe50 @ 0x0104fe50 (SporeApp(V2).c:1960845) [code_label, vcall_this]
bool FUN_0104fe50(int param_1)
{
  extern uint LAB_0104fe80();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0104fe80;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
  if (piVar2 == (int *)0x0) {
    return false;
  }
LAB_0104fe80: ;
  iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x60079de);
  return iVar3 != 0;
}
