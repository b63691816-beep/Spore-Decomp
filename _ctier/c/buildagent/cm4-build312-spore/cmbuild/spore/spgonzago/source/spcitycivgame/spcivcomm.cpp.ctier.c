/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cfe820 @ 0x00cfe820 (SporeApp(V2).c:1444339) [vcall_this]
int FUN_00cfe820(int *param_1, int param_2)
{
  char cVar1;
  int *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *this_00;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  this = (int *)FUN_00bd9bf0(param_2);
  iVar2 = FUN_00bf01e0((int)this);
  uVar7 = 1;
  iVar2 = (iVar2 + 2) * 800;
  uVar3 = (**(code **)(*this + 0x4c))((void *)(this));
  uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  this_00 = (void *)FUN_00b3d2c0();
  uVar3 = FUN_00d00a70(this_00,uVar4,uVar3,uVar7);
  switch(uVar3) {
  case 1: ;
    iVar2 = iVar2 + 400;
    break;
  case 2: ;
    iVar2 = iVar2 + 800;
    break;
  case 3: ;
    iVar2 = iVar2 + 0x4b0;
    break;
  case 4: ;
    iVar2 = iVar2 + 0x640;
  }
  puVar5 = (undefined4 *)FUN_00bef6c0((int)param_1);
  if ((*(int **)*puVar5 != (int *)0x0) &&
     (cVar1 = FUN_00bf0110(this,*(int **)*puVar5,-1), cVar1 == '\0')) {
    iVar2 = iVar2 + 0x640;
  }
  iVar6 = FUN_00bf0f40((int)param_1);
  if (iVar6 == 0) {
    iVar6 = FUN_00bf0f40((int)this);
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        return iVar2;
      }
      if (iVar6 != 2) {
        return iVar2;
      }
      return iVar2 + 0x640;
    }
  }
  else {
    if (iVar6 == 1) {
      iVar6 = FUN_00bf0f40((int)this);
    }
    else {
      if (iVar6 != 2) {
        return iVar2;
      }
      iVar6 = FUN_00bf0f40((int)this);
      if (iVar6 == 0) {
        return iVar2;
      }
      iVar6 = iVar6 + -1;
    }
    if (iVar6 == 0) {
      return iVar2 + 0x640;
    }
    if (iVar6 != 1) {
      return iVar2;
    }
  }
  return iVar2 + 800;
}

// FUN_00cfe930 @ 0x00cfe930 (SporeApp(V2).c:1444418) [vcall_this]
uint FUN_00cfe930(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  pvVar2 = (void *)FUN_00b3d300();
  piVar3 = (int *)FUN_00b25ca0(pvVar2);
  iVar8 = 0;
  iVar7 = piVar3[1] - *piVar3 >> 2;
  piVar4 = piVar3;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*piVar3 + iVar8 * 4);
      piVar4 = (int *)FUN_00b3d300();
      piVar4 = FUN_00b25fb0(piVar4);
      if ((piVar1 != piVar4) && (piVar1 != param_1)) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        uVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
        uVar6 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar2 = (void *)FUN_00b3d2c0();
        piVar4 = (int *)FUN_00d00a70(pvVar2,uVar6,uVar5,1);
        if (3 < (int)piVar4) {
          return CONCAT31((int3)((uint)piVar4 >> 8),1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_00cfee00 @ 0x00cfee00 (SporeApp(V2).c:1444607) [code_label]
int FUN_00cfee00(int param_1, int param_2)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_c;
  
  iVar6 = 0;
  local_c = 0;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar7 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(pcVar2 + 4) + iVar6 * 4);
      iVar3 = FUN_00bd9bf0(iVar1);
      if (iVar3 != param_2) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        piVar5 = (int *)FUN_00bd9bf0(iVar1);
        if (piVar5 != piVar4) {
          if (param_1 == local_c) {
            return iVar1;
          }
          local_c = local_c + 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  return 0;
}

// FUN_00cfeeb0 @ 0x00cfeeb0 (SporeApp(V2).c:1444648) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
undefined4 FUN_00cfeeb0_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cff907();
  extern uint LAB_00cffb1f();
  extern uint LAB_00cffc3a();
  extern uint LAB_00cffd01();
  int *this;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  undefined4 uVar20;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *param_1;
  iVar12 = -1;
  if (iVar2 < 0x18646f37) {
    if (iVar2 != 0x18646f36) {
      if (-0x40c47fc6 < iVar2) {
        if (iVar2 < -0x186886f8) {
          if (iVar2 == -0x186886f9) {
            pvVar7 = (void *)FUN_00ae9310(param_2);
            piVar1 = (int *)FUN_00bd9bf0((int)param_3);
            pvVar8 = (void *)FUN_00b3d300();
            piVar3 = (int *)FUN_00ace2c0(pvVar8);
            iVar2 = piVar3[1] - *piVar3 >> 2;
            param_1 = (int *)0x0;
            if (0 < iVar2) {
              do {
                piVar4 = *(int **)(*piVar3 + (int)param_1 * 4);
                iVar12 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                iVar17 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
                if (iVar17 == iVar12) {
                  FUN_00b3d300();
                  iVar12 = FUN_00b1f9d0();
                  FUN_00bdf9e0(piVar4,iVar12);
                }
                param_1 = (int *)((int)param_1 + 1);
              } while ((int)param_1 < iVar2);
            }
            FUN_00bef710(pvVar7,4000.0);
            cVar18 = '\x01';
            fVar13 = 4000.0;
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            FUN_00befd80(piVar3,fVar13,cVar18);
            fVar13 = 1.0;
            uVar16 = 0x5adb0aa;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = -0x63dd4c52;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 != -0x35253760) {
            if (iVar2 == -0x2af5e593) {
              piVar1 = (int *)FUN_00ae9310(param_2);
              piVar3 = (int *)FUN_00bd9bf0((int)param_3);
              pvVar7 = (void *)FUN_00b3d300();
              piVar4 = (int *)FUN_00ace2c0(pvVar7);
              iVar2 = piVar4[1] - *piVar4 >> 2;
              param_1 = (int *)0x0;
              if (0 < iVar2) {
                do {
                  this = *(int **)(*piVar4 + (int)param_1 * 4);
                  iVar12 = (**(code **)(*this + 0x4c))((void *)(this));
                  iVar17 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
                  if (iVar12 == iVar17) {
                    FUN_00b3d300();
                    iVar12 = FUN_00b1f9d0();
                    FUN_00bdf9e0(this,iVar12);
                  }
                  param_1 = (int *)((int)param_1 + 1);
                } while ((int)param_1 < iVar2);
              }
              fVar13 = 2.0;
              uVar16 = 0x526e4f8;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              fVar13 = 1.0;
              uVar16 = 0x5adb0aa;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              iVar2 = FUN_01021260();
              iVar19 = 0;
              iVar17 = 0x16952a08;
              iVar12 = -0x240c7a41;
              iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
              pvVar7 = (void *)FUN_00b3d4a0();
              return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
            }
            if (iVar2 != -0x29b712b3) {
              return GHIDRA_UNKNOWN_RET;
            }
            goto LAB_00cff19a;
          }
          pvVar7 = (void *)FUN_00ae9310(param_2);
          iVar2 = 1;
        }
        else {
          if (iVar2 == 0x764c336) {
            piVar1 = (int *)FUN_00ae9310(param_2);
            fVar13 = 1.0;
            uVar16 = 0x526e50e;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = 0x1c18780b;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 != 0x1125d6a9) {
            return GHIDRA_UNKNOWN_RET;
          }
          pvVar7 = (void *)FUN_00ae9310(param_2);
          iVar2 = 2;
        }
        FUN_00bef800(pvVar7,(int)param_3,iVar2);
LAB_00cff305: ;
        iVar2 = FUN_00b3d4a0();
        return (undefined4)FUN_00aea210(iVar2);
      }
      if (iVar2 != -0x40c47fc6) {
        if (-0x60f00b35 < iVar2) {
          if (iVar2 == -0x5c3e2aff) goto LAB_00cffb1f;
          if (iVar2 != -0x5ae4dfe3) {
            return GHIDRA_UNKNOWN_RET;
          }
          iVar2 = 9;
          goto LAB_00cff10c;
        }
        if (iVar2 == -0x60f00b35) {
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00bd9bf0((int)param_3);
          FUN_00bef710(piVar1,2000.0);
          cVar18 = '\x01';
          fVar13 = 2000.0;
          piVar4 = (int *)FUN_00b3d300();
          piVar4 = FUN_00b25fb0(piVar4);
          FUN_00befd80(piVar4,fVar13,cVar18);
          fVar13 = 1.0;
          uVar16 = 0x526e4f8;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          fVar13 = 1.0;
          uVar16 = 0x526e512;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar2 = *(int *)(iVar2 + 0x13c);
          iVar12 = -0x6d3a1444;
LAB_00cff0d0: ;
          iVar19 = 0;
          iVar17 = -0x240c7a41;
          iVar2 = XML_GetIdAttributeIndex_08d0e0(iVar2);
          goto LAB_00cff0de;
        }
        if (iVar2 == -0x79af42a5) goto LAB_00cff907;
        if (iVar2 == -0x6ec79294) {
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00bd9bf0((int)param_3);
          fVar13 = (float)*(int *)(DAT_0169d3c8 + 0x14);
          piVar4 = (int *)FUN_00b3d300();
          piVar4 = FUN_00b25fb0(piVar4);
          if (fVar13 <= (float)piVar4[0x26]) {
            fVar14 = fVar13;
            piVar4 = (int *)FUN_00b3d300();
            piVar4 = FUN_00b25fb0(piVar4);
            FUN_00bef710(piVar4,fVar14);
            FUN_00befd80(piVar1,fVar13,'\x01');
            FUN_00bf0d70(piVar1,param_3);
            fVar13 = 1.0;
            uVar16 = 0x526e512;
            pfVar5 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = 0x1583d650;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          goto LAB_00cfef21;
        }
        if (iVar2 != -0x69af7568) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      piVar1 = (int *)FUN_00b3d300();
      piVar1 = FUN_00b25fb0(piVar1);
      cVar18 = '\0';
LAB_00cfef1a: ;
      SP_cCivilization_FinishBuyCity(piVar1,cVar18);
LAB_00cfef21: ;
      iVar2 = FUN_00b3d4a0();
      return (undefined4)FUN_00aea210(iVar2);
    }
    param_3 = (int *)FUN_00cfee00(7,(int)param_2);
    if (param_3 == (int *)0x0) goto LAB_00cfef21;
    if (param_2 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
    }
    iVar2 = DAT_0169d3c8;
    iVar12 = FUN_00cfe820(piVar1,(int)param_3);
  }
  else {
    if (0x23a2d684 < iVar2) {
      if (iVar2 < 0x70c14c35) {
        if (iVar2 == 0x70c14c34) {
          if (param_2 == (int *)0x0) {
            piVar1 = (int *)0x0;
          }
          else {
            piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
          }
          fVar13 = 1.0;
          uVar16 = 0x526e4e5;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar12 = -0x347496f2;
        }
        else {
          if (0x410c4a65 < iVar2) {
            if (iVar2 == 0x5ea6d3ed) goto LAB_00cff19a;
            if (iVar2 != 0x6668560e) {
              if (iVar2 != 0x6ba64250) {
                return GHIDRA_UNKNOWN_RET;
              }
              iVar2 = FUN_00b3d4a0();
              FUN_00aea210(iVar2);
              if (param_2 == (int *)0x0) {
                iVar2 = 0;
              }
              else {
                iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
                if (iVar2 != 0) goto LAB_00cffd01;
                iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xee9b2232);
              }
              iVar2 = FUN_00bd9bf0(iVar2);
LAB_00cffd01: ;
              return (undefined4)FUN_00bf07c0(iVar2);
            }
LAB_00cff907: ;
            piVar1 = (int *)FUN_00b3d300();
            piVar1 = FUN_00b25fb0(piVar1);
            cVar18 = '\x01';
            goto LAB_00cfef1a;
          }
          if (iVar2 == 0x410c4a65) {
LAB_00cff19a: ;
            piVar1 = (int *)FUN_00ae9310(param_2);
            if (*param_1 == -0x29b712b3) {
              iVar2 = 4000;
            }
            else {
              iVar2 = (-(uint)(*param_1 != 0x5ea6d3ed) & 0xfffffc18) + 2000;
            }
            piVar3 = (int *)FUN_00b3d300();
            piVar3 = FUN_00b25fb0(piVar3);
            fVar13 = (float)iVar2;
            if (fVar13 <= (float)piVar3[0x26]) {
              fVar14 = fVar13;
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              FUN_00bef710(piVar3,fVar14);
              FUN_00befd80(piVar1,fVar13,'\x01');
              uVar10 = FUN_00cfe930(piVar1);
              if ((char)uVar10 != '\0') {
                iVar2 = iVar2 / 3;
              }
              fVar13 = (float)(iVar2 / 100);
              uVar16 = 0x526e4f2;
              FUN_00b3d300();
              pfVar5 = (float *)FUN_00b1f9d0();
              pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
              pvVar7 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
              iVar12 = piVar1[0x10];
              piVar3 = (int *)FUN_00b3d300();
              piVar3 = FUN_00b25fb0(piVar3);
              iVar17 = piVar3[0x10];
              puVar15 = &uStack_c;
              uStack_c = 0;
              uStack_8 = 0;
              uStack_4 = 0;
              iVar19 = FUN_00bef950((int)piVar1);
              puVar11 = (uint *)(iVar19 + 0x504);
              piVar1 = (int *)FUN_00b3d300();
              piVar1 = FUN_00b25fb0(piVar1);
              iVar19 = FUN_00bef950((int)piVar1);
              FUN_00e3c7c0(-0x6ebf5d19,(uint *)(iVar19 + 0x504),puVar11,puVar15,iVar17,iVar12,iVar2)
              ;
            }
            iVar2 = FUN_01021260();
            iVar19 = 0;
            iVar17 = -0x2d687b83;
            iVar12 = -0x240c7a41;
            iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
            pvVar7 = (void *)FUN_00b3d4a0();
            return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar12,iVar17,iVar19);
          }
          if (iVar2 == 0x24e1525d) {
            piVar1 = (int *)FUN_00ae9310(param_2);
            piVar3 = (int *)FUN_00bd9bf0((int)param_3);
            fVar13 = 5.0;
            uVar16 = 0x526e4f8;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            fVar13 = 1.0;
            uVar16 = 0x526e512;
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
            iVar2 = FUN_01021260();
            iVar2 = *(int *)(iVar2 + 0x13c);
            iVar12 = 0x1c89b8da;
            goto LAB_00cff0d0;
          }
          if (iVar2 != 0x26b14441) {
            if (iVar2 != 0x3ef09234) {
              return GHIDRA_UNKNOWN_RET;
            }
            iVar12 = FUN_00ae9310(param_2);
            piVar1 = (int *)FUN_00b3d300();
            piVar1 = FUN_00b25fb0(piVar1);
            iVar17 = FUN_00bf01f0(piVar1,0,'\0');
            iVar19 = FUN_00bf01f0(piVar1,1,'\0');
            iVar9 = FUN_00bf01f0(piVar1,2,'\0');
            iVar2 = iVar17;
            if (iVar17 < iVar19) {
              iVar2 = iVar19;
            }
            param_1 = (int *)(uint)(iVar17 < iVar19);
            if (iVar2 < iVar9) {
              param_1 = (int *)0x2;
            }
            pvVar7 = (void *)FUN_00b3d300();
            piVar1 = (int *)FUN_00ace2c0(pvVar7);
            iVar2 = 0;
            iVar17 = piVar1[1] - *piVar1 >> 2;
            if (0 < iVar17) {
              do {
                pvVar7 = *(void **)(*piVar1 + iVar2 * 4);
                iVar19 = FUN_00bd9bf0((int)pvVar7);
                if (iVar19 == iVar12) {
                  uVar20 = 1;
                  uVar10 = 1;
                  piVar3 = param_1;
                  FUN_00b3d300();
                  uVar16 = FUN_00b1f9d0();
                  FUN_00be9cb0(pvVar7,uVar16,(int)piVar3,uVar10,uVar20);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar17);
              iVar2 = FUN_00b3d4a0();
              return (undefined4)FUN_00aea210(iVar2);
            }
            goto LAB_00cff305;
          }
          piVar1 = (int *)FUN_00ae9310(param_2);
          fVar13 = 1.0;
          uVar16 = 0x526e4fe;
          FUN_00b3d300();
          pfVar5 = (float *)FUN_00b1f9d0();
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          pvVar7 = (void *)FUN_00b3d2c0();
          FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          iVar2 = FUN_01021260();
          iVar12 = -0x30e95ed9;
        }
      }
      else if (iVar2 < 0x764ea37d) {
        if (iVar2 != 0x764ea37c) {
          switch(iVar2) {
          case 0x758330b8: ;
            iVar12 = 0;
            break;
          default: ;
            goto switchD_00cff536_caseD_18646f3e;
          case 0x758330ba: ;
            iVar12 = 2;
            break;
          case 0x758330bb: ;
            iVar12 = 1;
            break;
          case 0x758330bc: ;
            iVar12 = 4;
            break;
          case 0x758330bd: ;
            iVar12 = 3;
          }
LAB_00cffb1f: ;
          piVar1 = (int *)FUN_00ae9310(param_2);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          if (iVar12 == -1) {
LAB_00cffc3a: ;
            FUN_00bef5f0((int)piVar3);
            iVar2 = FUN_00b3d4a0();
            return (undefined4)FUN_00aea210(iVar2);
          }
          iVar2 = *(int *)(DAT_0169d3c8 + 0x14 + iVar12 * 4);
          fVar13 = (float)piVar3[0x112];
          fVar14 = (float)iVar2;
          if ((float)piVar3[0x26] <= fVar14 && fVar14 != (float)piVar3[0x26]) goto LAB_00cffc3a;
          piVar3[0x111] = iVar2;
          if ((fVar14 < fVar13 - 120.0) || (fVar13 + 1200.0 <= fVar14)) {
            if ((fVar13 <= fVar14) || (fVar14 < fVar13 - 1200.0)) {
              if (fVar13 - 1200.0 <= fVar14) {
                iVar12 = 0x647f97ad;
                fVar13 = 2.0;
                uVar16 = 0x526e4f5;
              }
              else {
                iVar12 = 0x28a66e39;
                fVar13 = -3.0;
                uVar16 = 0x526e50a;
              }
            }
            else {
              fVar13 = -1.0;
              iVar12 = -0x3326f2d6;
              uVar16 = 0x526e50a;
            }
            FUN_00b3d300();
            pfVar5 = (float *)FUN_00b1f9d0();
            pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
            pvVar7 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
          }
          else {
            iVar12 = -0x1f6a8aa1;
          }
          iVar2 = FUN_01021260();
          iVar19 = 0;
          iVar17 = -0x240c7a41;
          iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
          goto LAB_00cff0de;
        }
        piVar1 = (int *)FUN_00ae9310(param_2);
        fVar13 = 1.0;
        uVar16 = 0x526e50e;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
        iVar2 = FUN_01021260();
        iVar12 = -0x177ca8eb;
      }
      else {
        if (iVar2 != 0x789418dc) {
          return GHIDRA_UNKNOWN_RET;
        }
        piVar1 = (int *)FUN_00ae9310(param_2);
        fVar13 = 1.0;
        uVar16 = 0x526e50e;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
        iVar2 = FUN_01021260();
        iVar12 = 0x4db1ba15;
      }
      iVar19 = 0;
      iVar17 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
      goto LAB_00cff157;
    }
    if (iVar2 == 0x23a2d684) {
      iVar2 = *(int *)(DAT_0169d3c8 + 0x14);
      if (param_2 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x901f1362);
      }
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      fVar13 = (float)iVar2;
      if (fVar13 <= (float)piVar3[0x26]) {
        fVar14 = fVar13;
        piVar3 = (int *)FUN_00b3d300();
        piVar3 = FUN_00b25fb0(piVar3);
        FUN_00bef710(piVar3,fVar14);
        FUN_00befd80(piVar1,fVar13,'\x01');
        uVar10 = FUN_00cfe930(piVar1);
        if ((char)uVar10 != '\0') {
          iVar2 = iVar2 / 2;
        }
        fVar13 = (float)(iVar2 / 400);
        uVar16 = 0x526e4f2;
        FUN_00b3d300();
        pfVar5 = (float *)FUN_00b1f9d0();
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar7 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar16,fVar13);
      }
      iVar2 = FUN_01021260();
      iVar19 = 0;
      iVar12 = -0x2fd12e5;
      iVar17 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
LAB_00cff0de: ;
      pvVar7 = (void *)FUN_00b3d4a0();
      FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar17,iVar12,iVar19);
switchD_00cff536_caseD_18646f3e: ;
      return GHIDRA_UNKNOWN_RET;
    }
    switch(iVar2) {
    case 0x18646f37: ;
      iVar2 = 8;
      break;
    case 0x18646f38: ;
      iVar2 = 5;
      break;
    case 0x18646f39: ;
      iVar2 = 6;
      break;
    case 0x18646f3a: ;
      iVar2 = 3;
      break;
    case 0x18646f3b: ;
      iVar2 = 4;
      break;
    case 0x18646f3c: ;
      iVar2 = 1;
      break;
    case 0x18646f3d: ;
      iVar2 = 2;
      break;
    default: ;
      goto switchD_00cff536_caseD_18646f3e;
    case 0x18646f3f: ;
      iVar2 = 0;
    }
LAB_00cff10c: ;
    param_3 = (int *)FUN_00cfee00(iVar2,(int)param_2);
    if (param_3 == (int *)0x0) goto LAB_00cfef21;
    piVar1 = (int *)FUN_00ae9310(param_2);
    iVar2 = DAT_0169d3c8;
    iVar12 = FUN_00cfe820(piVar1,(int)param_3);
  }
  *(int *)(iVar2 + 0x14) = iVar12;
  iVar2 = FUN_01021260();
  iVar19 = 0;
  iVar12 = 0x2fc95198;
  iVar17 = -0x240c7a41;
  iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
LAB_00cff157: ;
  pvVar7 = (void *)FUN_00b3d4a0();
  return (undefined4)FUN_00aeb760(pvVar7,param_2,param_3,iVar2,iVar17,iVar12,iVar19);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_01361e60 @ 0x01361e60 (SporeApp(V2).c:2465030) [code_label, frame]
void FUN_01361e60(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00b6f860();
  extern uint LAB_00cfed20();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mEventLogCommItems";
  local_3c[1] = (char *)0x4474bd5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00cfed20;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01581cc8;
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
