/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
        iVar2 = EA_ArgScript_cParser_LineLocationInfo((int)pvVar6);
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
        iVar2 = EA_ArgScript_cParser_LineLocationInfo((int)pvVar6);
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
     (pvVar6 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar2), pvVar6 != (void *)0x0)) {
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
