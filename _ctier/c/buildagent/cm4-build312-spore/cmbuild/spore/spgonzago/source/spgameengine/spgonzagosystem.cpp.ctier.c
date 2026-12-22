/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b5cc80 @ 0x00b5cc80 (SporeApp(V2).c:1175129)
void FUN_00b5cc80(void)
{
  void *this;
  
  this = (void *)FUN_00b3d380();
  sys_gui();
  FUN_00b32190(this,0x600c4ae,3);
  FUN_00b32190(this,0x4bf38a5,1);
  FUN_00b32190(this,0x64beb65,1);
  FUN_00b32190(this,0x4bf38a6,1);
  FUN_00b32190(this,0x4d02e35,3);
  FUN_00b32190(this,0x7e9e4b7,1);
  FUN_00b323f0(this);
  return;
}

// FUN_00b5d870 @ 0x00b5d870 (SporeApp(V2).c:1175624) [frame]
void FUN_00b5d870(short *param_1)
{
  GHIDRA_FRAME(0xc0);
  char *_Src;
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined *_Dst;
  undefined *puVar5;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(size_t, 0xb0)
#define local_ac GHIDRA_FVAR(undefined *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined *, 0xa4)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define local_8c GHIDRA_FARR(byte *, [2], 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FARR(undefined4, [14], 0x7c)
#define local_44 GHIDRA_FARR(int, [17], 0x44)
  
  FUN_0092c210(local_7c,param_1);
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  uVar3 = FUN_0092b300(local_7c,(ushort *)L"gonzago",'\0',&local_9c,(undefined *)0x0);
  if (uVar3 != 0xffffffff) {
    ConvertToString8(local_8c,&local_9c);
    FUN_008386d0(local_44,local_8c[0]);
    local_bc = 0;
    local_b4 = EA_ArgScript_cArguments_MainArguments(local_44,&local_bc,0,0x7fffffff);
    local_b8 = 0;
    if (0 < local_bc) {
      do {
        _Src = *(char **)(local_b4 + local_b8 * 4);
        pcVar1 = _Src;
        do {
          pcVar4 = pcVar1;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        local_b0 = (int)pcVar4 - (int)_Src;
        uVar3 = local_b0 + 1;
        if (uVar3 < 2) {
          _Dst = &_Src_01667bac;
          puVar5 = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar3,"Simulator",0);
          puVar5 = _Dst + uVar3;
        }
        local_ac = _Dst;
        local_a4 = puVar5;
        memcpy(_Dst,_Src,local_b0);
        local_a8 = _Dst + ((int)pcVar4 - (int)_Src);
        *local_a8 = 0;
        cVar2 = FUN_00555020((int *)&local_ac,"nouns");
        if (cVar2 != '\0') {
          FUN_00b1f960('\x01');
        }
        cVar2 = FUN_00555020((int *)&local_ac,"input");
        if (cVar2 != '\0') {
          sys_gui();
        }
        if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
          FUN_00f47380((int)_Dst);
        }
        local_b8 = local_b8 + 1;
      } while (local_b8 < local_bc);
    }
    FUN_00837fa0(local_44);
    if ((1 < local_84 - (int)local_8c[0]) && (local_8c[0] != (byte *)0x0)) {
      FUN_00f47380((int)local_8c[0]);
    }
  }
  if ((2 < (int)((int)local_94 - (int)local_9c & 0xfffffffeU)) && (local_9c != (undefined *)0x0)) {
    FUN_00f47380((int)local_9c);
  }
  FUN_005d7450(local_7c);
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_84
#undef local_7c
#undef local_44

// FUN_00b5dbb0 @ 0x00b5dbb0 (SporeApp(V2).c:1175760) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00b5dbb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00b5dc6e();
  undefined2 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  uint uVar7;
  int unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  undefined2 **ppuVar10;
#define puStack_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  iStack_44 = 0xb5dbbe;
  piVar2 = (int *)FUN_0067ddd0();
  iStack_44 = 0xb5dbc7;
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2));
  iStack_44 = 0xb5dbcc;
  piVar2 = (int *)SP_MessageServer();
  iStack_44 = 0;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  if (puStack_4 == (undefined *)0x2ccd1d2) {
    if (((puStack_8 != (undefined2 *)&DAT_00dbdba1) && (puStack_8 != (undefined2 *)&DAT_01654c00))
       && ((puStack_8 != (undefined2 *)&DAT_01654c01 &&
           ((puStack_8 != (undefined2 *)&DAT_01654c02 && (puStack_8 != (undefined2 *)&DAT_01654c04))
           )))) {
      puVar1 = (undefined2 *)&DAT_01654c05;
joined_r0x00b5dc5e: ;
      if (puStack_8 != puVar1) goto LAB_00b5dc6e;
    }
LAB_00b5dc60: ;
    uVar7 = 0xffffffff;
    puStack_54 = (undefined *)0xb5dc67;
    pvVar3 = (void *)FUN_0067de90();
    puStack_54 = (undefined *)0xb5dc6e;
    FUN_007ebce0(pvVar3,uVar7);
  }
  else if ((((puStack_4 == &DAT_01654c01) || (puStack_4 == &DAT_01654c02)) ||
           (puStack_4 == &DAT_01654c04)) || (puStack_4 == &DAT_01654c05)) {
    if (((puStack_8 != (undefined2 *)&DAT_01654c00) && (puStack_8 != (undefined2 *)&DAT_01654c01))
       && (puStack_8 != (undefined2 *)&DAT_01654c02)) {
      puVar1 = (undefined2 *)&DAT_01654c04;
      goto joined_r0x00b5dc5e;
    }
    goto LAB_00b5dc60;
  }
LAB_00b5dc6e: ;
  pvVar3 = (void *)FUN_0067cab0();
  puStack_54 = (undefined *)0xb5dc81;
  FUN_00801bb0(pvVar3,0x1002);
  puStack_54 = (undefined *)0xb5dc8a;
  FUN_008017f0(pvVar3,(int *)0x0);
  iVar4 = FUN_00d38840();
  uStack_58 = 0xb5dc9c;
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8));
  uStack_58 = 0xb5dca1;
  iVar4 = FUN_00cd40b0();
  puStack_5c = puStack_8;
  puStack_60 = (undefined *)0xb5dcae;
  (**(code **)(*(int *)(iVar4 + 0xc) + 0x18))((void *)(iVar4 + 0xc));
  puStack_60 = (undefined *)0xb5dcb3;
  iVar4 = FUN_00cf74c0();
  puStack_60 = puStack_4;
  puStack_64 = puStack_8;
  (**(code **)(*(int *)(iVar4 + 4) + 0x18))((void *)(iVar4 + 4));
  iVar4 = FUN_00fd9c60();
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8), puStack_8,puStack_4);
  iVar4 = FUN_00d1bf00();
  (**(code **)(*(int *)(iVar4 + 8) + 0x18))((void *)(iVar4 + 8), puStack_8,puStack_4);
  FUN_00b335d0((undefined *)puStack_8,puStack_4);
  uVar7 = 0;
  if (param_1[0x18] - param_1[0x17] >> 2 != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x17] + uVar7 * 4) + 0x18))((void *)(*(int *)(param_1[0x17] + uVar7 * 4)), puStack_8,puStack_4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(param_1[0x18] - param_1[0x17] >> 2));
  }
  puStack_54 = &_Src_01667bac;
  if ((puStack_8 == (undefined2 *)0x2ccd1d2) || (puStack_8 == (undefined2 *)&DAT_00dbdba1)) {
    switch((int)(puStack_4)) {
    case 0x1654c00: ;
      pcVar9 = "";
      pcVar8 = "CellGame";
      break;
    case 0x1654c01: ;
      pcVar9 = "";
      pcVar8 = "CreatureGame";
      break;
    case 0x1654c02: ;
      pcVar9 = "";
      pcVar8 = "TribeGame";
      break;
    default: ;
      goto switchD_00b5dd54_caseD_1654c03;
    case 0x1654c04: ;
      pcVar9 = "";
      pcVar8 = "CivilisationGame";
      break;
    case 0x1654c05: ;
      pcVar9 = "";
      pcVar8 = "SpaceGame";
      break;
    case 0x1654c10: ;
      pcVar9 = "";
      pcVar8 = "ScenarioMode";
    }
    FUN_00454cb0(&puStack_54,pcVar8,pcVar9);
  }
switchD_00b5dd54_caseD_1654c03: ;
  if (puStack_4 == (undefined *)0x2ccd1d2) {
    FUN_00454cb0(&puStack_54,"GalaxyGameEntry","");
    ppuVar10 = &puStack_64;
    puStack_64 = (undefined2 *)0x0;
    puStack_60 = (undefined *)0x0;
    puStack_5c = (undefined2 *)0x0;
    pvVar3 = (void *)FUN_00401090();
    FUN_004df310(pvVar3,(int *)ppuVar10);
  }
  else if (puStack_4 == &DAT_00dbdba1) {
    piVar2 = (int *)FUN_0067dd10();
    pvVar3 = (void *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (pvVar3 != (void *)0x0) {
      puStack_64 = (undefined2 *)&_Src_01667bac;
      puStack_60 = &_Src_01667bac;
      puStack_5c = &DAT_01667bae;
      uVar5 = FUN_005805e0(pvVar3,&puStack_64);
      if ((char)uVar5 != '\0') {
        ppuVar6 = (undefined **)ConvertToString8(&iStack_44,&puStack_64);
        if (ppuVar6 != &puStack_54) {
          FUN_00454cb0(&puStack_54,*ppuVar6,ppuVar6[1]);
        }
        if ((1 < unaff_ESI - iStack_44) && (iStack_44 != 0)) {
          FUN_00f47380(iStack_44);
        }
        ppuVar6 = (undefined **)FUN_0091ba90(&iStack_44,(int *)&puStack_54,"Editor");
        if (ppuVar6 != &puStack_54) {
          FUN_00454cb0(&puStack_54,*ppuVar6,ppuVar6[1]);
        }
        if ((1 < unaff_ESI - iStack_44) && (iStack_44 != 0)) {
          FUN_00f47380(iStack_44);
        }
      }
      if ((2 < (int)((int)puStack_5c - (int)puStack_64 & 0xfffffffeU)) &&
         (puStack_64 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puStack_64);
      }
    }
  }
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((1 < (int)&DAT_01667bad - (int)puStack_54) && (puStack_54 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_54);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef uStack_58
#undef puStack_54
#undef iStack_44
#undef puStack_8
#undef puStack_4

// FUN_00b5e3f0 @ 0x00b5e3f0 (SporeApp(V2).c:1176196) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
#undef _DAT_01687110
#undef _DAT_01687114
#undef _DAT_01687118
#define _DAT_01687110 (*(undefined4 *)GIMG(0x1687110))
#define _DAT_01687114 (*(undefined4 *)GIMG(0x1687114))
#define _DAT_01687118 (*(undefined4 *)GIMG(0x1687118))
undefined4 FUN_00b5e3f0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  void *_Dst;
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 unaff_EBP;
  int *unaff_EDI;
  float10 fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define apuStack_14 GHIDRA_FARR(undefined4 *, [2], 0x14)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  local_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar8 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar8 = (int *)0x39393837;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x39393837,&local_1c);
  if (cVar1 != '\0') {
    iVar9 = 0;
    if (puStack_4 == &DAT_01654c01) {
      piVar2 = (int *)0x34ee1cb;
    }
    else if (puStack_4 == &DAT_01654c02) {
      piVar2 = (int *)0x34ee1d3;
    }
    else if (puStack_4 == &DAT_01654c04) {
      piVar2 = (int *)0x34ee1d6;
    }
    else if (puStack_4 == &DAT_01654c05) {
      piVar2 = (int *)0x34ee1d9;
    }
    else {
      piVar2 = (int *)0x22cfea6;
    }
    FUN_006a08b0(unaff_EDI,piVar2,(int)&stack0xffffffe0,&puStack_4,unaff_EBP);
    iVar3 = FUN_00bc30b0();
    pvVar4 = *(void **)(iVar3 + 0x14);
    _Dst = *(void **)(iVar3 + 0x10);
    memcpy(_Dst,pvVar4,0);
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
    FUN_004e0880((void *)(iVar3 + 0x10),0);
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x33dda25,apuStack_14), cVar1 != '\0')) &&
       (*(short *)((int)apuStack_14[0] + 0x12) == 0xd)) {
      if ((*(byte *)(apuStack_14[0] + 4) & 0x30) != 0) {
        apuStack_14[0] = (undefined4 *)*apuStack_14[0];
      }
      apuStack_14[0] = (undefined4 *)*apuStack_14[0];
    }
    puVar6 = apuStack_14[0];
    pvVar4 = (void *)FUN_00bc30b0();
    FUN_00bc2830(pvVar4,ghidra_p2f((void *)(puVar6)));
    fVar5 = ModeValue((float *)&DAT_0167ea80);
    _DAT_01687110 = (float)fVar5;
    fVar5 = ModeValueAlt(((int)GIMG(0x167ea80)));
    _DAT_01687114 = (float)fVar5;
    fVar5 = FUN_00b3cf00(((int)GIMG(0x167ea80)));
    _DAT_01687118 = (float)fVar5;
    FUN_00777ae0(0x245,((int)GIMG(0x1687110)),'\x01');
    if (((puStack_4 == &DAT_01654c01) || (puStack_4 == &DAT_01654c02)) ||
       ((puStack_4 == &DAT_01654c04 || ((puStack_4 == &DAT_01654c05 || (puStack_4 == &DAT_01654c10))))
       )) {
      piVar2 = (int *)FUN_0067dd40();
      (**(code **)(*piVar2 + 0x100))((void *)(piVar2), 1);
      if (puStack_4 == &DAT_01654c05) {
        iVar3 = FUN_01021080();
        if (iVar3 == 0) {
          piVar2 = (int *)FUN_0067dd40();
          uVar7 = 0;
        }
        else {
          piVar2 = (int *)FUN_0067dd40();
          uVar7 = 1;
        }
      }
      else {
        piVar2 = (int *)FUN_0067dd40();
        uVar7 = 0;
      }
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), uVar7);
      if (piVar8 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x62efb36,&local_1c);
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = local_1c;
          if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
            piVar2 = (int *)*local_1c;
          }
          iStack_18 = *piVar2;
        }
        if (((piVar8 != (int *)0x0) &&
            (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x62efb3d,&local_1c), cVar1 != '\0')) &&
           (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = local_1c;
          if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
            piVar2 = (int *)*local_1c;
          }
          apuStack_14[0] = (undefined4 *)*piVar2;
        }
      }
      if (puStack_4 == &DAT_01654c01) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a32,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = local_1c;
            if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
              piVar2 = (int *)*local_1c;
            }
            unaff_EDI = (int *)*piVar2;
          }
          if (((piVar8 != (int *)0x0) &&
              (cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a37,&local_1c), cVar1 != '\0')) &&
             (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar8 = local_1c;
            if ((*(byte *)(local_1c + 4) & 0x30) != 0) {
              piVar8 = (int *)*local_1c;
            }
  LAB_00b5e836: ;
            iVar9 = *piVar8;
          }
        }
      }
      else if (puStack_4 == &DAT_01654c02) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a3b,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = FUN_0041ea70(local_1c);
            unaff_EDI = (int *)*piVar2;
          }
          if (piVar8 != (int *)0x0) {
            uVar7 = 0x6380a40;
            goto LAB_00b5e81c;
          }
        }
      }
      else if (puStack_4 == &DAT_01654c04) {
        if (piVar8 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a44,&local_1c);
          if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
            piVar2 = FUN_0041ea70(local_1c);
            unaff_EDI = (int *)*piVar2;
          }
          if (piVar8 != (int *)0x0) {
            uVar7 = 0x6380a54;
  LAB_00b5e81c: ;
            cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), uVar7,&local_1c);
            if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
              piVar8 = FUN_0041ea70(local_1c);
              goto LAB_00b5e836;
            }
          }
        }
      }
      else if (((puStack_4 == &DAT_01654c05) || (puStack_4 == &DAT_01654c10)) &&
              (piVar8 != (int *)0x0)) {
        cVar1 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x6380a5a,&local_1c);
        if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
          piVar2 = FUN_0041ea70(local_1c);
          unaff_EDI = (int *)*piVar2;
        }
        if (piVar8 != (int *)0x0) {
          uVar7 = 0x6380a61;
          goto LAB_00b5e81c;
        }
      }
      piVar8 = (int *)FUN_0067dd40();
      (**(code **)(*piVar8 + 0xf4))((void *)(piVar8), apuStack_14[0],iStack_18,iVar9,unaff_EDI);
    }
    else {
      piVar8 = (int *)FUN_0067dd40();
      (**(code **)(*piVar8 + 0x100))((void *)(piVar8), 0);
    }
    if (puStack_4 == &DAT_01654c05) {
      apuStack_14[0] = (undefined4 *)0x47435000;
      local_1c = (int *)0x48435000;
      iStack_18 = 0x42b40000;
      if (unaff_EDI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a058f,apiStack_c);
        if ((cVar1 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
          piVar8 = apiStack_c[0];
          if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
            piVar8 = (int *)*apiStack_c[0];
          }
          apuStack_14[0] = (undefined4 *)*piVar8;
        }
        if (unaff_EDI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a0598,apiStack_c);
          if ((cVar1 != '\0') && (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
            local_1c = apiStack_c[0];
            if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
              local_1c = (int *)*apiStack_c[0];
            }
            local_1c = (int *)*local_1c;
          }
          if (((unaff_EDI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x67a059f,apiStack_c), cVar1 != '\0')) &&
             (*(short *)((int)apiStack_c[0] + 0x12) == 0xd)) {
            if ((*(byte *)(apiStack_c[0] + 4) & 0x30) != 0) {
              apiStack_c[0] = (int *)*apiStack_c[0];
            }
            iStack_18 = *apiStack_c[0];
          }
        }
      }
      puVar6 = apuStack_14[0];
      piVar8 = local_1c;
      iVar9 = iStack_18;
      FUN_00b3d470();
      FUN_010346b0(puVar6,piVar8,iVar9);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef iStack_18
#undef apuStack_14
#undef apiStack_c
#undef puStack_4
#undef _DAT_01687110
#undef _DAT_01687114
#undef _DAT_01687118

// FUN_0131ea90 @ 0x0131ea90 (SporeApp(V2).c:2449655) [code_label, frame]
void FUN_0131ea90(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692fb0();
  extern uint LAB_00693150();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00b5cb60();
  extern uint LAB_00b5cb80();
  extern uint LAB_00b5cba0();
  extern uint LAB_00b5cbc0();
  extern uint LAB_00b5cbe0();
  extern uint LAB_00b5cc00();
  extern uint LAB_00b5f1b0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_3c[0] = "sPlanetKey";
  local_3c[1] = (char *)0x56e4a8b;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = 0;
  local_3c[2] = &DAT_016870e4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a118;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_3c[0] = "sAvatarSpecies";
  local_3c[1] = (char *)0x56e4a9b;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_4 = 0;
  local_3c[2] = &DAT_016870f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a154;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameViewManagerContainer";
  local_3c[1] = (char *)0x56e361d;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ae8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a190;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sPlanetModelContainer";
  local_3c[1] = (char *)0x56e361f;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ae4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a1cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sAnimalSpeciesManagerContainer";
  local_3c[1] = (char *)0x56e3621;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ae0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a208;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sFruitManagerContainer";
  local_3c[1] = (char *)0x56e3622;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686adc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a244;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sObstacleManagerContainer";
  local_3c[1] = (char *)0x56e3624;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ad8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a280;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sPlantSpeciesManagerContainer";
  local_3c[1] = (char *)0x56e3626;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ad4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a2bc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameInputManagerContainer";
  local_3c[1] = (char *)0x56e3628;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ad0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a2f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sAStarContainer";
  local_3c[1] = (char *)0x56e3629;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686acc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a334;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameBehaviorManagerContainer";
  local_3c[1] = (char *)0x56e362b;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ac8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a370;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameNounManagerContainer";
  local_3c[1] = (char *)0x56e362c;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ac4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a3ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sBundleManagerContainer";
  local_3c[1] = (char *)0x56e362d;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ac0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a3e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sStarManagerContainer";
  local_3c[1] = (char *)0x56e362f;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686abc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a424;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGonzagoPhysicsContainer";
  local_3c[1] = (char *)0x56e3630;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ab8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a460;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameModeManagerContainer";
  local_3c[1] = (char *)0x56e3631;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ab4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a49c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sSimTickerContainer";
  local_3c[1] = (char *)0x56e3633;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686ab0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a4d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGamePersistenceManagerContainer";
  local_3c[1] = (char *)0x56e3635;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686aac;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a514;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sToolManagerContainer";
  local_3c[1] = (char *)0x56e3636;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686aa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a550;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCheatObjectManagerContainer";
  local_3c[1] = (char *)0x56e3637;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686aa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a58c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sTerraformingManagerContainer";
  local_3c[1] = (char *)0x56e3639;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686aa0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a5c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGamePlantManagerContainer";
  local_3c[1] = (char *)0x56e363a;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a9c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a604;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sSpaceGfxContainer";
  local_3c[1] = (char *)0x56e363c;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a640;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCommGraphicsManagerContainer";
  local_3c[1] = (char *)0x56e363d;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a94;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a67c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCommManagerContainer";
  local_3c[1] = (char *)0x56e363f;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a6b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sLivingUniverseContainer";
  local_3c[1] = (char *)0x56e3641;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a6f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sSpaceTradingContainer";
  local_3c[1] = (char *)0x56e3642;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a730;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sUIEventLogContainer";
  local_3c[1] = (char *)0x56e3644;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a84;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a76c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sUITimelineContainer";
  local_3c[1] = (char *)0x56e3649;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a7a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCastingManagerContainer";
  local_3c[1] = (char *)0x56e364c;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a7e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sSpeciesRelationshipManagerContainer";
  local_3c[1] = (char *)0x56e364d;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a820;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sPlanetImpostorManagerContainer";
  local_3c[1] = (char *)0x56e3651;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a85c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sBlobShadowManagerContainer";
  local_3c[1] = (char *)0x56e3652;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a898;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCinematicManagerContainer";
  local_3c[1] = (char *)0x56e3654;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a8d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sEventLogCommManagerContainer";
  local_3c[1] = (char *)0x56e3655;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a64;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a910;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sVignetteManagerContainer";
  local_3c[1] = (char *)0x56e3656;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a94c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sNPCCityMusicManagerContainer";
  local_3c[1] = (char *)0x56e3658;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a988;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sUIMissionLogContainer";
  local_3c[1] = (char *)0x56e3659;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156a9c4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sAssetDiscoveryManagerContainer";
  local_3c[1] = (char *)0x74e1ab86;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a58;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aa00;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sMissionCardPanelContainer";
  local_3c[1] = (char *)0x34f5669b;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aa3c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sNanoDroneManagerContainer";
  local_3c[1] = (char *)0x6ef44f2;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a50;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aa78;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sScenarioVehicleTickerContainer";
  local_3c[1] = (char *)0x6fd969a;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aab4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sGameEditModeStrategyContainer";
  local_3c[1] = (char *)0x56e37ca;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aaf0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sCreatureModeStrategyContainer";
  local_3c[1] = (char *)0x56e37d4;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a44;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ab2c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "sTribeModeStrategyContainer";
  local_3c[1] = (char *)0x56e37dd;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ab68;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "sCivModeStrategyContainer";
  local_3c[1] = (char *)0x56e37e7;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a3c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156aba4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "sAppModeSpaceContainer";
  local_3c[1] = (char *)0x56e37ee;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cb60;
  local_14 = &LAB_00b5cb80;
  local_8 = (code *)&LAB_00b5f1b0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156abe0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "sTelemetryContainer";
  local_3c[1] = (char *)0x56e4605;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cba0;
  local_14 = &LAB_00b5cbc0;
  local_8 = FUN_00b1fbf0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ac1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_3c[0] = "sAppModeEditorBaseContainer";
  local_3c[1] = (char *)0x56e46cc;
  local_24 = 0;
  local_20 = 0;
  local_1c = FUN_011874d0;
  local_18 = &LAB_00b5cbe0;
  local_14 = &LAB_00b5cc00;
  local_8 = FUN_00b1fbf0;
  local_4 = 0;
  local_3c[2] = &DAT_01686a30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156ac58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
