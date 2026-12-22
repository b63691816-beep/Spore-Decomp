/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c9010 @ 0x005c9010 (SporeApp(V2).c:224344) [ci_lift, unknown_ret]
undefined4 FUN_005c9010_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f830c;
  param_1[1] = &PTR_LAB_013f82fc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9230 @ 0x005c9230 (SporeApp(V2).c:224465) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
int * FUN_005c9230_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_005c94ec();
  extern uint LAB_005c9560();
  extern uint LAB_005c96f9();
  extern uint LAB_005c9796();
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  void *pvVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int **ppiVar15;
  undefined4 uVar16;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar7 = param_1;
  piVar5 = *(int **)((int)this + 0x14);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if ((param_3 == (int *)0x0) || ((float)param_3[10] == -1.0)) {
    piVar5 = (int *)WindowManager();
    piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
    pfVar9 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fVar1 = pfVar9[1];
    fVar2 = pfVar9[3];
    *(float *)((int)this + 0x18) = (pfVar9[2] - *pfVar9) * 0.00125;
    *(float *)((int)this + 0x1c) = (fVar2 - fVar1) * 0.0016666667;
  }
  else {
    *(int *)((int)this + 0x18) = param_3[9];
    *(int *)((int)this + 0x1c) = param_3[10];
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)((int)this + 0xc);
  if (piVar5 != piVar8) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0xc) = piVar5;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  piStack_20 = (int *)piVar7[3];
  puStack_1c = (undefined *)0x510a95b;
  puStack_18 = (undefined *)0x40464100;
  uVar6 = cSPUILayout_Init(*(void **)((int)this + 0xc),(int *)&piStack_20,'\x01',0x5b598fa);
  if ((char)uVar6 == '\0') {
    piStack_20 = (int *)&_Src_01667bac;
    puStack_1c = &_Src_01667bac;
    puStack_18 = &DAT_01667bad;
    FUN_00472fe0(&piStack_20,"Failed to initialize palette layout page %x\n");
    piVar5 = piStack_20;
    if ((1 < (int)puStack_18 - (int)piStack_20) && (piStack_20 != (int *)0x0)) {
      piVar5 = (int *)FUN_00f47380((int)piStack_20);
      return piVar5;
    }
  }
  else {
    FUN_008121b0(*(void **)((int)this + 0xc),param_2,'\x01',0x5b598fa);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-1,'\x01');
    if (piVar5 != (int *)0x0) {
      FUN_00806bf0(piVar5);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x12df7465,'\x01');
    *(int **)((int)this + 0x10) = piVar5;
    iVar13 = *(int *)((int)this + 0x14);
    piVar5 = (int *)(iVar13 + 0x70);
    iStack_24 = *(int *)(iVar13 + 0x74) - *(int *)(iVar13 + 0x70) >> 2;
    iStack_2c = 0;
    if (0 < iStack_24) {
      do {
        piVar7 = (int *)FUN_005c7f00(*(void **)((int)this + 0x14),iStack_2c);
        piVar5 = (int *)0x0;
        if (piVar7 != (int *)0x0) {
          param_2 = (int *)0x0;
          piVar8 = (int *)PropertyManager();
          piVar5 = param_2;
          if (param_2 != (int *)0x0) {
            param_2 = (int *)0x0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar7[3],piVar7[5],&param_2);
          iVar13 = *(int *)(*(int *)((int)this + 0x14) + 0x10);
          if ((((param_2 != (int *)0x0) && (iVar13 == 0)) &&
              (uVar6 = EA_Hash_FNV1_String8((byte *)"paletteItemUIClassId",0x811c9dc5,1),
              param_2 != (int *)0x0)) &&
             ((cVar3 = (**(code **)(*param_2 + 0x24))((void *)(param_2), uVar6,&puStack_28), cVar3 != '\0' &&
              (*(short *)((int)puStack_28 + 0x12) == 10)))) {
            piVar5 = FUN_0041ea00(puStack_28);
            iVar13 = *piVar5;
          }
          piVar5 = (int *)piVar7[9];
          uVar6 = 0xffffffff;
          uVar14 = 0xffffffff;
          if (piVar5 < (int *)0x81c74dbd) {
            if (piVar5 == (int *)0x81c74dbc) {
LAB_005c9560: ;
              uVar6 = 0x87e8a1af;
            }
            else {
              if (piVar5 < (int *)0x2b885df5) {
                if (piVar5 != (int *)0x2b885df4) {
                  if (piVar5 == (int *)&DAT_0142462a) goto LAB_005c9560;
                  if (piVar5 != (int *)0xfcafd26) {
                    if (piVar5 == (int *)0x17d37d90) goto LAB_005c94ec;
                    goto LAB_005c94f7;
                  }
                }
                goto LAB_005c957d;
              }
              if (piVar5 == (int *)0x42bf8c1d) {
                uVar6 = 0xb4e4f69b;
              }
              else if (piVar5 == (int *)0x4d863c8b) goto LAB_005c957d;
            }
          }
          else {
            if (piVar5 < (int *)0xc9db779c) {
              if (piVar5 != (int *)0xc9db779b) {
                if (piVar5 == (int *)0x8bfac054) goto LAB_005c9560;
                if (piVar5 != (int *)0xa2e50993) {
                  if (piVar5 != (int *)0xbd110a25) goto LAB_005c94f7;
                  goto LAB_005c94f2;
                }
              }
            }
            else {
              if (piVar5 == (int *)0xdee3d8a8) {
LAB_005c94ec: ;
                uVar14 = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x60);
LAB_005c94f2: ;
                uVar6 = 0xeccc3657;
                goto LAB_005c94f7;
              }
              if (piVar5 != (int *)0xe73759f3) goto LAB_005c94f7;
            }
LAB_005c957d: ;
            uVar6 = 0;
          }
LAB_005c94f7: ;
          if ((iVar13 == 0) && (uVar6 == 0)) {
            puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
            if (puVar4 == (undefined4 *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_005c7010(puVar4);
            }
            param_1 = piVar8;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
            piVar5 = param_3;
            pfVar9 = FUN_005c8d70(this,afStack_10,iStack_2c);
            FUN_005c7500(piVar8,piVar7,*(int **)((int)this + 0x10),pfVar9,piVar5);
            piVar5 = *(int **)((int)this + 0x24);
            if (piVar5 < *(int **)((int)this + 0x28)) {
              *(int **)((int)this + 0x24) = piVar5 + 1;
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piVar8;
                if (piVar8 == (int *)0x0) goto LAB_005c9796;
                piVar5 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
            }
            else {
              piVar5 = (int *)FUN_005c8480((void *)((int)this + 0x20),piVar5,(int *)&param_1);
              piVar8 = param_1;
            }
            if (piVar8 == (int *)0x0) goto LAB_005c9796;
            pcVar12 = *(code **)(*piVar8 + 8);
LAB_005c9794: ;
            piVar5 = (int *)(*pcVar12)();
          }
          else {
            param_1 = (int *)0x0;
            if (iVar13 == 0) {
              if (uVar6 != 0) {
                if (uVar6 < 0xb4e4f69c) {
                  if (uVar6 == 0xb4e4f69b) {
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) {
LAB_005c96f9: ;
                      puVar4 = (undefined4 *)0x0;
                    }
                    else {
                      puVar4 = FUN_005ef6b0(puVar4);
                    }
                  }
                  else if (uVar6 == 0x71fa7d3f) {
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) goto LAB_005c96f9;
                    puVar4 = FUN_005ee540(puVar4);
                  }
                  else {
                    if (uVar6 != 0x87e8a1af) goto LAB_005c9796;
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) goto LAB_005c96f9;
                    puVar4 = FUN_005f0d80(puVar4);
                  }
                }
                else {
                  if (uVar6 != 0xeccc3657) goto LAB_005c9796;
                  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
                  if (pvVar10 == (void *)0x0) goto LAB_005c96f9;
                  puVar4 = FUN_005ee7b0(pvVar10,uVar14);
                }
                piVar5 = FUN_005c8c10(&param_1,(int)puVar4);
                goto LAB_005c9705;
              }
            }
            else {
              uVar16 = 0;
              uVar14 = 0;
              ppiVar15 = &param_1;
              pvVar10 = (void *)EA_COM_GetFactoryRegistry();
              piVar5 = (int *)FUN_005c8c50(pvVar10,iVar13,ppiVar15,uVar14,uVar16);
LAB_005c9705: ;
              piVar8 = param_1;
              if (param_1 != (int *)0x0) {
                piVar11 = FUN_00806370();
                piVar5 = (int *)0x0;
                if (piVar11 != (int *)0x0) {
                  FUN_005c8d70(this,(float *)&piStack_20,iStack_2c);
                  (**(code **)(*piVar11 + 0x60))((void *)(piVar11), &piStack_20);
                  (**(code **)(*piVar8 + 4))
                            ((void *)(piVar8), piVar7,piVar11,*(undefined4 *)((int)this + 0x10),param_2);
                  piVar7 = *(int **)((int)this + 0x38);
                  if (piVar7 < *(int **)((int)this + 0x3c)) {
                    *(int **)((int)this + 0x38) = piVar7 + 1;
                    piVar5 = (int *)0x0;
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = (int)piVar8;
                      piVar5 = (int *)(**(code **)piVar8[3])((void *)(piVar8 + 3));
                    }
                  }
                  else {
                    piVar5 = (int *)FUN_005c90d0((void *)((int)this + 0x34),piVar7,(int *)&param_1);
                    piVar8 = param_1;
                  }
                }
                if (piVar8 != (int *)0x0) {
                  pcVar12 = *(code **)(piVar8[3] + 4);
                  goto LAB_005c9794;
                }
              }
            }
          }
LAB_005c9796: ;
          if (param_2 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*param_2 + 4))((void *)(param_2));
          }
        }
        iStack_2c = iStack_2c + 1;
      } while (iStack_2c < iStack_24);
    }
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,0);
    }
  }
  return piVar5;
}
#undef iStack_2c
#undef puStack_28
#undef iStack_24
#undef piStack_20
#undef puStack_1c
#undef puStack_18
#undef afStack_10
