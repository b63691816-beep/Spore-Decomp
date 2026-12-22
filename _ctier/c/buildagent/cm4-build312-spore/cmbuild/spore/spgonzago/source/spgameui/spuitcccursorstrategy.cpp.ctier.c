/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cce610 @ 0x00cce610 (SporeApp(V2).c:1414984)
void FUN_00cce610(void)
{
  void *this;
  
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x3febe37,L"cursor-trg-tool-pickup-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe38,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x63fe8d4,L"cursor_pickup-maracas",'\x01',0,0);
  FUN_00802050(this,0x63fe8d5,L"cursor_pickup-horn",'\x01',0,0);
  FUN_00802050(this,0x63fe8d6,L"cursor_pickup-didgeridoo",'\x01',0,0);
  FUN_00802050(this,0x63fe8d7,L"cursor_pickup-axe",'\x01',0,0);
  FUN_00802050(this,0x63fe8d8,L"cursor_pickup-spears",'\x01',0,0);
  FUN_00802050(this,0x63fe8d9,L"cursor_pickup-torch",'\x01',0,0);
  FUN_00802050(this,0x3febe3b,L"cursor_pickup-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe3d,L"cursor-dance",'\x01',0,0);
  FUN_00802050(this,0x3febe33,L"cursor-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe50,L"cursor-eat-carcass",'\x01',0,0);
  FUN_00802050(this,0x3febe51,L"cursor-eat-fruit",'\x01',0,0);
  FUN_00802050(this,0x3febe52,L"cursor-eat-omni",'\x01',0,0);
  FUN_00802050(this,0x3febe3f,L"cursor-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe40,L"cursor-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe42,L"cursor-steal",'\x01',0,0);
  FUN_00802050(this,0x3febe43,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x525ff0f,L"cursor_repair",'\x01',0,0);
  FUN_00802050(this,0x5498863,L"cursor-mate",'\x01',0,0);
  FUN_00802050(this,0x8b875bdc,L"cursor-crg-give-grn",'\x01',0,0);
  FUN_00802050(this,0xf59ce677,L"cursor-crg-give-grn-no",'\x01',0,0);
  FUN_00802050(this,0x57801b0,L"cur-planner",'\x01',0,0);
  FUN_00802050(this,0x3570021,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x3a204b0,L"cursor-no-opt",'\x01',0,0);
  FUN_00802050(this,0x3febe36,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe41,L"cursor-more",'\x01',0,0);
  FUN_00802050(this,0x525ff7d,L"cursor_social",'\x01',0,0);
  FUN_00802050(this,0xe382f00e,L"cursor-trg-domesticate",'\x01',0,0);
  FUN_00802050(this,0x600cd69,L"cursor-camera-translate",'\x01',0,0);
  return;
}

// FUN_00ccff40 @ 0x00ccff40 (SporeApp(V2).c:1416064) [vcall_this]
#undef DAT_01686af0
#define DAT_01686af0 (*(undefined1 *)GIMG(0x1686af0))
void FUN_00ccff40(void)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *this;
  uint uVar5;
  
  if (DAT_01686af0 == '\0') {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    if (piVar1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x17f243b);
    }
    uVar5 = 0x1002;
    uVar3 = FUN_00ccefb0(piVar1,(float *)0x0);
    switch(uVar3) {
    case 2: ;
      iVar4 = FUN_0067cab0();
      uVar5 = cSPUICursorManager_GetLocalCursor(iVar4);
      break;
    case 3: ;
    case 5: ;
      uVar5 = 0x5ecbdffd;
      break;
    case 4: ;
      uVar5 = 0xf212a38b;
      break;
    case 6: ;
      uVar5 = 0xf6879190;
      break;
    case 7: ;
      uVar5 = 0x3a204b0;
      break;
    case 8: ;
      uVar5 = 0x600cd69;
      break;
    case 9: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x525ff0f;
      break;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3570021;
      break;
    case 0xd: ;
      FUN_00b69990(piVar2);
      uVar5 = 0xf59ce677;
      break;
    case 0xe: ;
      piVar1 = FUN_00ac80d0(piVar2,0x1e4daae);
      FUN_00b69990(piVar1);
      uVar5 = 0x8b875bdc;
      break;
    case 0xf: ;
      piVar1 = FUN_00ac80d0(piVar2,0x1e4daae);
      FUN_00b69990(piVar1);
      break;
    case 0x10: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x8b875bdc;
      break;
    case 0x11: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe37;
      break;
    case 0x12: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe38;
      break;
    case 0x13: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d9;
      break;
    case 0x14: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d7;
      break;
    case 0x15: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d8;
      break;
    case 0x16: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d5;
      break;
    case 0x17: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d4;
      break;
    case 0x18: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d6;
      break;
    case 0x19: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe3b;
      break;
    case 0x1a: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe3d;
      break;
    case 0x1b: ;
    case 0x1c: ;
    case 0x1d: ;
    case 0x23: ;
    case 0x24: ;
    case 0x25: ;
      uVar5 = 0x3febe40;
      break;
    case 0x1e: ;
      uVar5 = 0x3febe51;
      break;
    case 0x1f: ;
      uVar5 = 0x3febe50;
      break;
    case 0x20: ;
      uVar5 = 0x3febe52;
      break;
    case 0x21: ;
      uVar5 = 0x3febe42;
      break;
    case 0x22: ;
      uVar5 = 0x3febe3f;
      break;
    case 0x26: ;
      iVar4 = FUN_00b3d300();
      piVar1 = (int *)FUN_00bfc5f0(iVar4);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      FUN_00b69990(piVar1);
      break;
    case 0x27: ;
    case 0x2b: ;
    case 0x2d: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x525ff7d;
      break;
    case 0x28: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe33;
      break;
    case 0x29: ;
      FUN_00b69990(piVar2);
      uVar5 = 0xe382f00e;
      break;
    case 0x2a: ;
    case 0x2c: ;
    case 0x2e: ;
      FUN_00b69990(piVar2);
      break;
    case 0x2f: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x648fbf1;
    }
    iVar4 = FUN_0067cab0();
    uVar3 = cSPUICursorManager_GetLocalCursor(iVar4);
    if (uVar3 != uVar5) {
      this = (void *)FUN_0067cab0();
      FUN_00801bb0(this,uVar5);
    }
  }
  return;
}
#undef DAT_01686af0
#define DAT_01686af0 (*(char *)GIMG(0x1686af0))

// FUN_00e35350 @ 0x00e35350 (SporeApp(V2).c:1622599)
void FUN_00e35350(int param_1)
{
  FUN_00e352c0(param_1);
  FUN_00e2a6c0(*(int **)(param_1 + 0x18));
  return;
}

// FUN_00e35370 @ 0x00e35370 (SporeApp(V2).c:1622611) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_016ac66c
#undef _DAT_016ac678
#define _DAT_016ac66c (*(undefined4 *)GIMG(0x16ac66c))
#define _DAT_016ac678 (*(undefined4 *)GIMG(0x16ac678))
undefined4 FUN_00e35370_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  extern uint LAB_00e356f9();
  extern uint LAB_00e35af3();
  extern uint LAB_00e35cdd();
  extern uint LAB_00e36043();
  extern uint LAB_0137e8e0();
  extern uint LAB_013c7910();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar10;
  uint uVar11;
  undefined *puVar12;
  undefined3 extraout_var_02;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  void *pvVar16;
  float *pfVar17;
  int iVar18;
  uint3 extraout_var_03;
  float *pfVar19;
  int iVar20;
  uint3 extraout_var_04;
  uint3 extraout_var_05;
  uint uVar21;
  void *unaff_ESI;
  float fVar22;
  float *pfVar23;
  float *pfVar24;
  int **ppiVar25;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_4c = param_1;
  if ((*(undefined1 **)((int)param_1 + 0x10))[0x44] != '\0') {
    FUN_00e2b9d0(*(undefined1 **)((int)param_1 + 0x10));
  }
  iVar7 = FUN_00b3d4d0();
  if ((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (*(char *)((int)param_1 + 0x21) == '\0') {
    iVar7 = FUN_00b3d230();
    bVar4 = FUN_00b5ca60(iVar7);
    if ((!bVar4) && (!bVar6)) {
      piVar8 = (int *)FUN_00b3d240();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
      piStack_40 = piVar8;
      pvVar9 = (void *)FUN_0067cab0();
      cVar5 = FUN_00e09540();
      if (cVar5 == '\0') {
        cVar5 = SP_cUIBanningContent_DoMessage();
        if (cVar5 == '\0') {
          if ((*(char *)((int)param_1 + 0x21) != '\0') ||
             (cVar5 = FUN_00801400((int)pvVar9), cVar5 == '\0')) {
            FUN_00e35350((int)param_1);
            (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x20))((void *)(*(int *)((int)param_1 + 0x1c)));
            uVar11 = FUN_00e077d0(*(void **)((int)param_1 + 0x1c),(int *)0x0);
            return uVar11 & 0xffffff00;
          }
          FUN_00801bb0(pvVar9,0x1002);
          fVar22 = 0.0;
          fStack_48 = 0.0;
          piVar10 = (int *)FUN_00b30d70();
          piStack_2c = piVar10;
          if (piVar10 != (int *)0x0) {
            iVar7 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
            if (iVar7 != 0) {
              iVar7 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10), &LAB_0137e8e0);
              fVar22 = (float)(2 - (uint)(iVar7 != 0));
              fStack_48 = fVar22;
            }
            uVar11 = (**(code **)(*piVar10 + 0xa8))((void *)(piVar10));
            if ((char)uVar11 != '\0') goto LAB_00e3612e;
          }
          iVar7 = FUN_00c9f060(piVar8);
          if (iVar7 != 0) {
            FUN_00e34e00();
            param_1 = local_4c;
          }
          puVar12 = (undefined *)FUN_00b5b800();
          bVar6 = puVar12 == &DAT_01654c04;
          uVar11 = CONCAT31((int3)((uint)puVar12 >> 8),bVar6);
          if (bVar6) {
            iVar7 = FUN_00cf74c0();
            iVar7 = GetThreadPriority_4c08ac(iVar7);
            uVar11 = FUN_00cf0fe0(iVar7);
            if ((char)uVar11 != '\0') {
              FUN_00801bb0(pvVar9,0x600cd69);
              return CONCAT31(extraout_var_02,1);
            }
          }
          if (((pvVar9 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) == 0)) ||
             (*(int *)((int)param_1 + 0x14) == 0)) goto LAB_00e3612e;
          FUN_00ae6740(piVar8);
          bVar4 = false;
          uStack_58 = (void *)(uint)(uint3)uStack_58;
          bVar2 = false;
          bVar1 = bVar4;
          bVar3 = bVar2;
          if (fVar22 == 1.4013e-45) {
            piStack_28 = (int *)0x0;
            piStack_24 = (int *)0x0;
            uStack_20 = 0;
            (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &piStack_28,&LAB_0137e8e0);
            piStack_44 = piStack_28;
            if (piStack_28 != piStack_24) {
              do {
                if ((bVar4) && (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) {
                  bVar1 = true;
                  bVar3 = true;
                  if (bVar2) break;
                }
                iVar7 = FUN_00bd8440(piStack_44);
                if ((bVar4) || (bVar4 = false, *(int *)(iVar7 + 0xb20) == 0)) {
                  bVar4 = true;
                }
                if ((GHIDRA_PART(uchar, uStack_58, 3) != '\0') ||
                   (uStack_58 = (void *)((uint)uStack_58 & 0xffffff), *(int *)(iVar7 + 0xb20) == 1))
                {
                  uStack_58 = (void *)CONCAT13(1,(uint3)uStack_58);
                }
                if ((bVar2) || (bVar2 = false, *(int *)(iVar7 + 0xb1c) != 1)) {
                  bVar2 = true;
                }
                piStack_44 = piStack_44 + 1;
                bVar1 = bVar4;
                bVar3 = bVar2;
              } while (piStack_44 != piStack_24);
            }
            FUN_00ad92d0((int *)&piStack_28);
          }
          if (bVar6) {
            iVar7 = FUN_00cf74c0();
            GetThreadPriority_4c08ac(iVar7);
            bVar4 = SP_cInteractableObject_LoadModel();
            if (bVar4) {
              FUN_00801bb0(pvVar9,0x3febe41);
              FUN_008017f0(pvVar9,(int *)0x0);
              uVar13 = FUN_00e352c0((int)param_1);
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
          }
          fStack_30 = (float)FUN_00ac8960(piVar8);
          piStack_34 = (int *)FUN_00b676e0(piVar8);
          iStack_38 = FUN_00ae6760(piVar8);
          piVar14 = (int *)FUN_00b67720(piVar8);
          piStack_44 = piVar14;
          iStack_3c = FUN_00bd8460(piVar8);
          FUN_01021260();
          piVar15 = (int *)FUN_00e34ef0(piVar8);
          if (piVar15 != (int *)0x0) {
            if (piVar15[0x76] == 2) {
              uVar13 = FUN_00bd8630((int)piVar15);
              bVar4 = true;
              if ((char)uVar13 != '\0') goto LAB_00e356f9;
            }
            else {
LAB_00e356f9: ;
              bVar4 = false;
            }
            FUN_00bd84e0(piVar15);
            if (((fStack_48 == 1.4013e-45) && (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) &&
               (cVar5 = (**(code **)(piVar15[0x40] + 0x58))((void *)(piVar15 + 0x40)), cVar5 == '\0')) {
              if (bVar4) {
                uVar11 = 0x3a204b0;
              }
              else {
                uVar11 = 0x3570021;
              }
              FUN_00801bb0(pvVar9,uVar11);
            }
          }
          piVar8 = (int *)FUN_00cf7d20(piVar8);
          if (piVar8 != (int *)0x0) {
            if ((!bVar6) || (iVar7 = FUN_00cf74c0(), *(char *)(iVar7 + 0x148) == '\0')) {
              pvVar9 = (void *)(**(code **)(*piVar8 + 0x84))((void *)(piVar8));
              fVar22 = local_4c;
              uVar13 = 0;
              if (pvVar9 != (void *)0x0) {
                if (*(char *)(*(int *)((int)local_4c + 0x10) + 0x44) == '\0') {
                  pvVar16 = (void *)FUN_00b3d300();
                  pvVar16 = (void *)FUN_00b25c30(pvVar16);
                  if (pvVar16 != (void *)0x0) {
                    bVar6 = FUN_00bdc4a0(pvVar16,'\0');
                    *(bool *)((int)fVar22 + 0x20) = bVar6;
                  }
                }
                fStack_48 = 0.0;
                piStack_44 = (int *)0x0;
                (**(code **)(**(int **)((int)fVar22 + 0x10) + 0x28))((void *)(*(int *)((int)fVar22 + 0x10)), 0xe9f70df9);
                cVar5 = (**(code **)(*(int *)((int)pvVar9 + 0x120) + 0x58))((void *)((int)pvVar9 + 0x120));
                if (cVar5 != '\0') {
                  *(void **)(*(int *)((int)fVar22 + 0x10) + 0xa8) = pvVar9;
                }
                FUN_00bdde70(pvVar9,*(void **)((int)fVar22 + 0x10));
                piVar10 = (int *)FUN_00828100(*(int *)((int)fVar22 + 0x10));
                fVar22 = 0.0;
                pfVar19 = &fStack_30;
                pfVar24 = &fStack_48;
                pfVar23 = &local_4c;
                pfVar17 = (float *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
                FUN_00e2eab0(piVar8 + 0xd,pfVar17,pfVar23,pfVar24,pfVar19,fVar22);
                (**(code **)(*piVar10 + 100))((void *)(piVar10), local_4c,fStack_48);
                (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,1);
                uVar13 = (**(code **)(*(int *)((int)pvVar9 + 0x120) + 0x58))((void *)((int)pvVar9 + 0x120));
                if ((char)uVar13 == '\0') {
                  FUN_00801bb0(unaff_ESI,0x3febe41);
                  uVar13 = FUN_008017f0(unaff_ESI,(int *)0x0);
                }
              }
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
            goto LAB_00e3543a;
          }
          if ((((piVar14 == (int *)0x0) ||
               (cVar5 = (**(code **)(piVar14[0xd] + 0x58))((void *)(piVar14 + 0xd)), cVar5 == '\0')) ||
              (iVar7 = *(int *)(*(int *)((int)local_4c + 0x10) + 0xa8),
              iVar18 = (**(code **)(*piVar14 + 0x84))((void *)(piVar14)), iVar18 != iVar7)) &&
             ((iStack_3c == 0 ||
              (iVar18 = (**(code **)(*(int *)(iStack_3c + 0x70) + 0x58))((void *)(iStack_3c + 0x70)), (char)iVar18 == '\0'))))
          {
            iVar18 = FUN_00e352c0((int)local_4c);
          }
          if (iStack_38 != 0) {
            if (((fStack_48 == 1.4013e-45) &&
                (iVar18 = (**(code **)(*(int *)(iStack_38 + 0x34) + 0x58))((void *)(iStack_38 + 0x34)), (char)iVar18 == '\0'))
               && ((bVar1 || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')))) {
              FUN_00801bb0(pvVar9,0x3570021);
              iVar18 = (uint)extraout_var_03 << 8;
            }
            return CONCAT31((int3)((uint)iVar18 >> 8),1);
          }
          piVar8 = (int *)FUN_00e34f10(piStack_40);
          fVar22 = local_4c;
          if (piVar8 == (int *)0x0) {
            (**(code **)(**(int **)((int)local_4c + 0x1c) + 0x20))((void *)(*(int *)((int)local_4c + 0x1c)));
            FUN_00e077d0(*(void **)((int)fVar22 + 0x1c),(int *)0x0);
          }
          else {
            FUN_00e077d0(*(int **)((int)local_4c + 0x1c),piVar8);
            (**(code **)(**(int **)((int)fVar22 + 0x1c) + 0x1c))((void *)(*(int *)((int)fVar22 + 0x1c)));
            if (fStack_48 == 1.4013e-45) {
              uStack_14 = 0;
              uStack_10 = 0;
              uStack_c = 0;
              (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &uStack_14,&LAB_0137e8e0);
              pfVar19 = (float *)(**(code **)(piVar8[0xd] + 0x2c))((void *)(piVar8 + 0xd));
              fStack_30 = *pfVar19;
              piStack_2c = (int *)ghidra_f2p(pfVar19[1]);
              piStack_28 = (int *)ghidra_f2p(pfVar19[2]);
              iVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
              iVar18 = -1;
              piVar8 = (int *)FUN_00b3d300();
              piVar8 = FUN_00b25fb0(piVar8);
              if (piVar8 != (int *)0x0) {
                iVar18 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
              }
              bVar6 = false;
              bVar1 = false;
              bVar4 = false;
              piVar8 = piStack_1c;
              if (piStack_1c != piStack_18) {
                do {
                  pvVar9 = (void *)FUN_00bd8440(piVar8);
                  if (*(int *)((int)pvVar9 + 0xb1c) != 2) {
                    uVar11 = FUN_00c9e960(pvVar9,&fStack_30);
                    iVar20 = *(int *)((int)pvVar9 + 0xb20);
                    cVar5 = (char)uVar11;
                    if ((bVar6) || (cVar5 != '\0')) {
                      bVar6 = true;
                    }
                    if ((iVar20 == 1) || (iVar20 == 0)) {
                      if ((bVar1) || (bVar1 = false, cVar5 != '\0')) {
                        bVar1 = true;
                      }
                    }
                    else if (iVar20 == 2) {
                      if ((bVar4) || (cVar5 != '\0')) {
                        bVar4 = true;
                      }
                      else {
                        bVar4 = false;
                      }
                    }
                  }
                  piVar8 = piVar8 + 1;
                } while (piVar8 != piStack_18);
              }
              if (iVar7 == -1) {
                if (bVar6) {
                  FUN_00801bb0(uStack_58,0x5d53800);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
              }
              else {
                if (iVar18 == iVar7) goto LAB_00e35af3;
                if (bVar4) {
                  FUN_00801bb0(uStack_58,0x3febe41);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
                if (bVar1) {
                  FUN_00801bb0(uStack_58,0x3570021);
                  uVar13 = FUN_00ad92d0((int *)&piStack_1c);
                  return CONCAT31((int3)((uint)uVar13 >> 8),1);
                }
              }
              FUN_00801bb0(uStack_58,0x3a204b0);
LAB_00e35af3: ;
              uVar13 = FUN_00ad92d0((int *)&piStack_1c);
              return CONCAT31((int3)((uint)uVar13 >> 8),1);
            }
          }
          piVar14 = piStack_34;
          if (((piStack_34 != (int *)0x0) &&
              (puVar12 = (undefined *)FUN_00b5b800(), puVar12 == &DAT_01654c04)) &&
             (fStack_48 == 1.4013e-45)) {
            uStack_14 = 0;
            uStack_10 = 0;
            uStack_c = 0;
            (**(code **)(*piVar10 + 0x60))((void *)(piVar10), &uStack_14,&LAB_0137e8e0);
            pfVar19 = (float *)(**(code **)(piVar14[0xd] + 0x2c))((void *)(piVar14 + 0xd));
            fStack_30 = *pfVar19;
            piStack_2c = (int *)ghidra_f2p(pfVar19[1]);
            piStack_28 = (int *)ghidra_f2p(pfVar19[2]);
            if (piStack_1c != piStack_18) {
              do {
                pvVar9 = (void *)FUN_00bd8440(piStack_1c);
                uVar11 = FUN_00c9e960(pvVar9,&fStack_30);
                piStack_1c = piStack_1c + 1;
              } while (piStack_1c != piStack_18);
              if (((char)uVar11 != '\0') &&
                 (iVar7 = (**(code **)(*piVar14 + 0x58))((void *)(piVar14)), *(char *)(iVar7 + 0x557) == '\0')) {
                uVar11 = 0x56e3a22;
                goto LAB_00e35bd6;
              }
            }
            uVar11 = 0x3a204b0;
LAB_00e35bd6: ;
            FUN_00801bb0(uStack_58,uVar11);
            uVar13 = FUN_00ad92d0((int *)&piStack_1c);
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          piVar10 = (int *)FUN_00b30d70();
          (**(code **)(*piVar10 + 0x74))((void *)(piVar10));
          piVar10 = (int *)FUN_00b30d70();
          iVar7 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
          piVar14 = piStack_40;
          iVar18 = FUN_00b18720(piStack_40);
          piVar10 = piStack_44;
          if (iVar7 < 1) {
            uVar11 = png_get_error_ptr_240dc0((int)pvVar9);
            if (*(int *)((int)local_4c + 0x14) == 0) {
              uVar21 = 0;
            }
            else {
              uVar21 = *(int *)((int)local_4c + 0x14) + 0x78;
            }
            if (uVar11 == uVar21) {
              uVar11 = FUN_008017f0(pvVar9,(int *)0x0);
              return uVar11 & 0xffffff00;
            }
            goto LAB_00e3612e;
          }
          if ((fStack_48 == 1.4013e-45) && ((bVar1 || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')))) {
            if ((piStack_44 == (int *)0x0) ||
               ((cVar5 = (**(code **)(piStack_44[0xd] + 0x58))((void *)(piStack_44 + 0xd)), cVar5 != '\0' ||
                (iVar7 = FUN_008e7f80((int)(piVar10 + 0x48)), iVar7 == 2)))) {
              if ((iVar18 == 0) ||
                 ((cVar5 = (**(code **)(*(int *)(iVar18 + 0x34) + 0x58))((void *)(iVar18 + 0x34)), cVar5 != '\0' ||
                  (iVar7 = FUN_008e7f80(iVar18 + 0x588), iVar7 == 2)))) goto LAB_00e35cdd;
              iVar7 = FUN_00bce5c0(iVar18);
            }
            else {
              iVar7 = (**(code **)(*piVar10 + 0x84))((void *)(piVar10));
            }
            if (iVar7 != 0) {
              pfVar24 = (float *)&DAT_016ac67c;
              pfVar19 = (float *)FUN_00fa0e00(iVar7);
              uVar13 = FUN_0041dd30(pfVar19,pfVar24);
              if ((bVar3) || ((char)uVar13 != '\0')) {
                FUN_00801bb0(pvVar9,0x3570021);
              }
            }
          }
LAB_00e35cdd: ;
          FUN_00cce8f0(piVar14);
          if ((piVar10 == (int *)0x0) ||
             (cVar5 = (**(code **)(piVar10[0xd] + 0x58))((void *)(piVar10 + 0xd)), cVar5 == '\0')) {
            if (fStack_30 != 0.0) {
              if (((bVar1) || (GHIDRA_PART(uchar, uStack_58, 3) != '\0')) &&
                 (*(char *)((int)fStack_30 + 0xb5e) == '\0')) {
                FUN_00801bb0(pvVar9,0x3570021);
              }
              if (*(char *)((int)local_4c + 0xc) == '\0') {
                *(undefined1 *)((int)local_4c + 0xc) = 1;
                piVar8 = (int *)FUN_00b3d240();
                (**(code **)(*piVar8 + 0x38))((void *)(piVar8), &piStack_28,1,DAT_016ac67c,DAT_016ac680,DAT_016ac684);
                uVar13 = FUN_00435e90();
                FUN_00435ed0(0xab355c8f,uVar13);
                piVar8 = (int *)FUN_00b3d240();
                uVar13 = (**(code **)(*piVar8 + 0x60))((void *)(piVar8), 0x37ac469,&iStack_3c,&DAT_016acc38);
                return CONCAT31((int3)((uint)uVar13 >> 8),1);
              }
              goto LAB_00e35f0c;
            }
            piVar14 = (int *)FUN_00b3d240();
            (**(code **)(*piVar14 + 0x38))((void *)(piVar14), &piStack_28,0,DAT_016ac67c,DAT_016ac680,DAT_016ac684);
            uVar13 = FUN_004232c0((float *)&piStack_28,(float *)&DAT_016ac67c);
            if ((((char)uVar13 == '\0') && (piVar10 == (int *)0x0)) &&
               ((iVar18 == 0 && (piVar8 == (int *)0x0)))) {
              ppiVar25 = &piStack_28;
              pvVar16 = (void *)FUN_00b3d350();
              FUN_00b88590(pvVar16,(float *)ppiVar25);
              bVar6 = false;
              if ((_DAT_016ac678 & 1) == 0) {
                _DAT_016ac678 = _DAT_016ac678 | 1;
                DAT_016ac664 = (int *)0x0;
                DAT_016ac668 = (int *)0x0;
                _DAT_016ac66c = 0;
                _atexit((_func_4879 *)&LAB_013c7910);
              }
              (**(code **)(*piStack_2c + 0x5c))((void *)(piStack_2c), &DAT_016ac664);
              iVar7 = 0;
              if (0 < (int)((int)DAT_016ac668 - (int)DAT_016ac664 & 0xfffffffcU)) {
                do {
                  if (bVar6) break;
                  pvVar16 = (void *)FUN_00bd8440(DAT_016ac664 + iVar7);
                  if ((pvVar16 != (void *)0x0) &&
                     (uVar11 = FUN_00c9e960(pvVar16,(float *)&piStack_28), (char)uVar11 != '\0')) {
                    bVar6 = true;
                  }
                  iVar7 = iVar7 + 1;
                } while (iVar7 < (int)DAT_016ac668 - (int)DAT_016ac664 >> 2);
              }
              FUN_00b48e40(&DAT_016ac664,DAT_016ac664,DAT_016ac668);
              FUN_00801bb0(pvVar9,(-(uint)bVar6 & 0xfc5e0b52) + 0x3a204b0);
            }
          }
          *(undefined1 *)((int)local_4c + 0xc) = 0;
LAB_00e35f0c: ;
          return CONCAT31((int3)((uint)local_4c >> 8),1);
        }
        piVar8 = (int *)FUN_00c9f060(piVar8);
        if ((piVar8 != (int *)0x0) && (bVar6 = FUN_00dd18b0(piVar8), bVar6)) {
          FUN_00801bb0(pvVar9,0xf212a38b);
          return CONCAT31(extraout_var_01,1);
        }
      }
      else if (((piVar8 != (int *)0x0) &&
               (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x17f243b), piVar8 != (int *)0x0)) &&
              (bVar6 = FUN_00e09ad0(piVar8), bVar6)) {
        FUN_00801bb0(pvVar9,0xf6879190);
        return CONCAT31(extraout_var,1);
      }
      FUN_00801bb0(pvVar9,0x5ecbdffd);
      iVar7 = (uint)extraout_var_00 << 8;
LAB_00e3543a: ;
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  if (*(char *)((int)param_1 + 0x22) == '\0') {
    if ((*(char *)(*(int *)((int)param_1 + 0x10) + 0x44) != '\0') ||
       (cVar5 = FUN_00b7c780(), cVar5 != '\0')) {
      piVar8 = (int *)WindowManager();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x48))((void *)(piVar8), 1);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      param_1 = local_4c;
      piVar10 = (int *)FUN_00828100(*(int *)((int)local_4c + 0x10));
      if ((piVar10 != (int *)0x0) && (cVar5 = (**(code **)(*piVar10 + 0xf8))((void *)(piVar10), piVar8), cVar5 == '\0')
         ) {
        FUN_00e352c0((int)param_1);
      }
      cVar5 = FUN_00b7c870(piVar8);
      if (cVar5 == '\0') {
        FUN_00b7c810('\x01');
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    pvVar9 = (void *)FUN_0067cab0();
    if (pvVar9 != (void *)0x0) {
      FUN_00801bb0(pvVar9,0x1002);
    }
    (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x20))((void *)(*(int *)((int)param_1 + 0x1c)));
    uVar11 = FUN_00e077d0(*(void **)((int)param_1 + 0x1c),(int *)0x0);
    goto LAB_00e3612e;
  }
  bVar6 = false;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    piVar8 = (int *)FUN_00b3d240();
    piVar8 = (int *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
    if (piVar8 != (int *)0x0) {
      piVar10 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xe89adf71);
      iVar7 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xe9cb8ba);
      iVar18 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), &LAB_0137e8e0);
      iStack_3c = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x436f315);
      iVar20 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x175cdc9);
      if ((piVar10 == (int *)0x0) || (cVar5 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10)), cVar5 != '\0')) {
        if (iVar7 == 0) {
          if (iVar18 == 0) {
            if (piStack_2c == (int *)0x0) {
              if (iVar20 == 0) goto LAB_00e36043;
              piStack_2c = (int *)(iVar20 + 0x70);
            }
            else {
              piStack_2c = (int *)((int)piStack_2c + 0x34);
            }
          }
          else {
            piStack_2c = (int *)(iVar18 + 0x34);
          }
        }
        else {
          piStack_2c = (int *)(iVar7 + 0x34);
        }
        cVar5 = (**(code **)(*piStack_2c + 0x58))((void *)(piStack_2c));
        if (cVar5 != '\0') {
          bVar6 = true;
        }
      }
    }
  }
LAB_00e36043: ;
  pvVar9 = (void *)FUN_0067cab0();
  uVar11 = 0;
  if (pvVar9 != (void *)0x0) {
    if (!bVar6) {
      FUN_00801bb0(pvVar9,0x1002);
      return (uint)extraout_var_05 << 8;
    }
    FUN_00801bb0(pvVar9,0x648fbf1);
    return (uint)extraout_var_04 << 8;
  }
LAB_00e3612e: ;
  return uVar11 & 0xffffff00;
}
#undef uStack_58
#undef local_4c
#undef fStack_48
#undef piStack_44
#undef piStack_40
#undef iStack_3c
#undef iStack_38
#undef piStack_34
#undef fStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef piStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef _DAT_016ac66c
#undef _DAT_016ac678
