/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_00ed7a10 @ 0x00ed7a10 (SporeApp(V2).c:1722835) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015ac220 (*(uint *)GIMG(0x15ac220))
#define DAT_015ac22c (*(uint *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(uint *)GIMG(0x15ac238))
#define DAT_015ac250 (*(uint *)GIMG(0x15ac250))
#define DAT_015ac25c (*(uint *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(uint *)GIMG(0x15ac268))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ed7a10_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ed7a30();
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  undefined4 uVar8;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (DAT_016065f8 == '\0') {
LAB_00ed7a30: ;
    return in_EAX & 0xffffff00;
  }
  in_EAX = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
  if ((char)in_EAX != '\0') goto LAB_00ed7a30;
  puVar2 = param_2;
  if (param_2[2] != 0x287259f6) goto LAB_00ed8118;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
  if (puVar2 < (undefined4 *)0x6fcb639) {
    if (puVar2 != (undefined4 *)0x6fcb638) {
      if (puVar2 < (undefined4 *)0x447060b) {
        if (puVar2 == (undefined4 *)0x447060a) {
          FUN_00e02200();
          uVar4 = FUN_00ef72c0(DAT_016c7aa4[0x35]);
          return uVar4 & 0xffffff00;
        }
        if ((undefined4 *)0x2268ba4 < puVar2) {
          if (puVar2 == (undefined4 *)0x43b72d0) {
            uVar5 = FUN_00b5b800();
            uVar4 = FUN_006035d0(uVar5);
            return uVar4 & 0xffffff00;
          }
          goto LAB_00ed8118;
        }
        if (puVar2 == (undefined4 *)0x2268ba4) {
          pvVar7 = (void *)DAT_016c7aa4[0x1d];
          puVar2 = DAT_016c7aa4;
          if (pvVar7 == (void *)0x0) goto LAB_00ed8118;
          *(undefined4 *)((int)this + 0x50) = 6;
          uVar5 = FUN_00f41270(pvVar7,&param_2);
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00f3b950((int)pvVar7);
            if ((char)uVar5 != '\0') {
              uStack_c = DAT_015ac268;
              uStack_8 = DAT_015ac26c;
              uStack_4 = DAT_015ac270;
              FUN_00809db0((int)this + 4,&uStack_c);
              *(uint *)((int)this + 0x4c) = uStack_c;
              return uStack_c & 0xffffff00;
            }
            uStack_c = DAT_015ac250;
            uStack_8 = DAT_015ac254;
            uStack_4 = DAT_015ac258;
            goto LAB_00ed7bf8;
          }
        }
        else {
          if (puVar2 != (undefined4 *)0x10f366d) {
            puVar2 = (undefined4 *)((int)puVar2 + 0xfef0c992);
            if (puVar2 == (undefined4 *)0x0) {
              FUN_00e02e80(*(void **)((int)this + 0x3c));
              piVar3 = (int *)SP_MessageServer();
              (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x101,0,0);
              uVar4 = FUN_00ef8860((void *)DAT_016c7aa4[0x35]);
              return uVar4 & 0xffffff00;
            }
            goto LAB_00ed8118;
          }
          pvVar7 = (void *)DAT_016c7aa4[0x1d];
          puVar2 = (undefined4 *)0x0;
          if (pvVar7 == (void *)0x0) goto LAB_00ed8118;
          *(undefined4 *)((int)this + 0x50) = 7;
          uVar5 = FUN_00f41270(pvVar7,&param_2);
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_00f3b950((int)pvVar7);
            if ((char)uVar5 == '\0') {
              uStack_c = DAT_015ac250;
              uStack_8 = DAT_015ac254;
              uStack_4 = DAT_015ac258;
            }
            else {
              uStack_c = DAT_015ac268;
              uStack_8 = DAT_015ac26c;
              uStack_4 = DAT_015ac270;
            }
            goto LAB_00ed7bf8;
          }
        }
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        iVar6 = FUN_00f3b2c0((int)param_2);
        uStack_c = DAT_015ac25c;
        uStack_8 = DAT_015ac260;
        uStack_4 = DAT_015ac264;
        puVar2 = (undefined4 *)FUN_00f3b920((int)pvVar7);
        if ((char)puVar2 == '\0') {
          uVar4 = FUN_00ed5910((int)this + -8);
          return uVar4 & 0xffffff00;
        }
        if (uStack_c != 0) {
          pvVar7 = (void *)FUN_0067cac0();
          iVar6 = FUN_0067aee0(pvVar7,iVar6);
          piVar3 = (int *)FUN_0067de40();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          if (iVar6 == 0) {
            (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &DAT_013ec468,0);
          }
          else {
            iVar1 = *piVar3;
            uVar8 = 0;
            uVar5 = SP_cString_c_str(iVar6 + 0x78);
            (**(code **)(iVar1 + 0x34))(uVar5,uVar8);
          }
LAB_00ed7bf8: ;
          FUN_00809db0((int)this + 4,&uStack_c);
          *(uint *)((int)this + 0x4c) = uStack_c;
          return (uint)extraout_var << 8;
        }
      }
      else {
        if (puVar2 < (undefined4 *)0x62025fa) {
          if (puVar2 == (undefined4 *)0x62025f9) {
            piVar3 = (int *)SP_MessageServer();
            uVar5 = 0x620222b;
          }
          else {
            if (puVar2 != (undefined4 *)0x44ea79e) {
              if (puVar2 == (undefined4 *)0x4766ff0) {
                uVar5 = FUN_00435e90();
                puVar2 = (undefined4 *)FUN_00435ed0(0xe76c9b4f,uVar5);
                pvVar7 = (void *)DAT_016c7aa4[0x1d];
                if (pvVar7 != (void *)0x0) {
                  *(undefined4 *)((int)this + 0x50) = 5;
                  uVar5 = FUN_00f41270(pvVar7,&param_2);
                  if ((char)uVar5 == '\0') {
                    uStack_c = 0;
                    uStack_8 = 0;
                    uStack_4 = 0;
                    iVar6 = FUN_00f3b2c0((int)param_2);
                    uStack_c = DAT_015ac22c;
                    uStack_8 = DAT_015ac230;
                    uStack_4 = DAT_015ac234;
                    puVar2 = (undefined4 *)FUN_00f3b920((int)pvVar7);
                    if ((char)puVar2 == '\0') {
                      uVar4 = FUN_00ed5910((int)this + -8);
                      return uVar4 & 0xffffff00;
                    }
                    if (uStack_c == 0) goto LAB_00ed8118;
                    pvVar7 = (void *)FUN_0067cac0();
                    iVar6 = FUN_0067aee0(pvVar7,iVar6);
                    piVar3 = (int *)FUN_0067de40();
                    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
                    if (iVar6 == 0) {
                      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &DAT_013ec468,0);
                    }
                    else {
                      iVar1 = *piVar3;
                      uVar8 = 0;
                      uVar5 = SP_cString_c_str(iVar6 + 0x78);
                      (**(code **)(iVar1 + 0x34))(uVar5,uVar8);
                    }
                  }
                  else {
                    uVar5 = FUN_00f3b950((int)pvVar7);
                    if ((char)uVar5 == '\0') {
                      uStack_c = DAT_015ac220;
                      uStack_8 = DAT_015ac224;
                      uStack_4 = DAT_015ac228;
                    }
                    else {
                      uStack_c = DAT_015ac238;
                      uStack_8 = DAT_015ac23c;
                      uStack_4 = DAT_015ac240;
                    }
                  }
                  FUN_00809db0((int)this + 4,&uStack_c);
                  *(uint *)((int)this + 0x4c) = uStack_c;
                  return (uint)extraout_var_00 << 8;
                }
              }
              goto LAB_00ed8118;
            }
            piVar3 = (int *)SP_MessageServer();
            uVar5 = 0x44eaa93;
          }
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,0,0);
          uVar5 = FUN_00e018c0(*(void **)((int)this + 0x3c),0);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        if (puVar2 == (undefined4 *)0x6fcb630) {
          uVar4 = FUN_00ed4930();
          return uVar4 & 0xffffff00;
        }
      }
      goto LAB_00ed8118;
    }
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xcc089e57,uVar5);
    piVar3 = (int *)SP_MessageServer();
    uVar5 = 0x101;
  }
  else {
    if (puVar2 < (undefined4 *)0x78d57d9) {
      if (puVar2 == (undefined4 *)0x78d57d8) {
        uVar4 = FUN_00f069a0((void *)DAT_016c7aa4[0x36],0);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 < (undefined4 *)0x7104133) {
        if (puVar2 == (undefined4 *)0x7104132) {
          if (*(int *)((int)this + 0x14) != 2) {
            uVar4 = FUN_00ed6720((void *)((int)this + -8));
            return uVar4 & 0xffffff00;
          }
        }
        else if (puVar2 == (undefined4 *)0x7104130) {
          puVar2 = (undefined4 *)0x0;
          if (*(int *)((int)this + 0x14) != 0) {
            uVar4 = FUN_00ed6720((void *)((int)this + -8));
            return uVar4 & 0xffffff00;
          }
        }
        else {
          puVar2 = (undefined4 *)((int)puVar2 + 0xf8efbecf);
          if ((puVar2 == (undefined4 *)0x0) && (*(int *)((int)this + 0x14) != 1)) {
            pvVar7 = (void *)DAT_016c7aa4[0x1d];
            piVar3 = (int *)FUN_00ff3f00((int)pvVar7);
            if (piVar3 != (int *)0x0) {
              uVar4 = FUN_00f41420(pvVar7,piVar3,(int *)0x0,'\0','\0');
              if ((char)uVar4 != '\0') {
                uVar4 = FUN_00ed6720((void *)((int)this + -8));
                return uVar4 & 0xffffff00;
              }
            }
            iVar6 = -0x4e6d09db;
            pvVar7 = (void *)FUN_0067cac0();
            uVar4 = FUN_0067c830(pvVar7,iVar6);
            return uVar4 & 0xffffff00;
          }
        }
      }
      else if (puVar2 == (undefined4 *)0x774b060) {
        Scenario9_f45970(DAT_016c7aa4[0x1d]);
        pvVar7 = (void *)DAT_016c7aa4[0x1d];
        iVar6 = FUN_00f3bf60((int)pvVar7);
        FUN_00f3bcc0(pvVar7,iVar6 + 1);
        Scenario9_f45a80(DAT_016c7aa4[0x1d]);
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xcec93ef5,uVar5);
        FUN_00ed5640((int)this + -8);
        FUN_00f427c0((void *)DAT_016c7aa4[0x1d]);
        return (uint)extraout_var_01 << 8;
      }
      goto LAB_00ed8118;
    }
    if (puVar2 < (undefined4 *)0xbbbb1002) {
      if (puVar2 == (undefined4 *)0xbbbb1001) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xe76c9b4f,uVar5);
        uVar4 = FUN_00ed76e0((void *)((int)this + -8),3);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 == (undefined4 *)0x90439d7c) {
        uVar5 = FUN_00435e90();
        FUN_00435ed0(0xe76c9b4f,uVar5);
        uVar4 = FUN_00ed76e0((void *)((int)this + -8),1);
        return uVar4 & 0xffffff00;
      }
      if (puVar2 != (undefined4 *)0xb006ef6e) goto LAB_00ed8118;
      piVar3 = (int *)SP_MessageServer();
      uVar5 = 0xc9d86390;
    }
    else {
      if (puVar2 != (undefined4 *)0xf006efa5) goto LAB_00ed8118;
      piVar3 = (int *)SP_MessageServer();
      uVar5 = 0xc9d86391;
    }
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,0,0);
LAB_00ed8118: ;
  return (uint)puVar2 & 0xffffff00;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015ac220
#undef DAT_015ac22c
#undef DAT_015ac238
#undef DAT_015ac250
#undef DAT_015ac25c
#undef DAT_015ac268
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015ac220 (*(int *)GIMG(0x15ac220))
#define DAT_015ac22c (*(int *)GIMG(0x15ac22c))
#define DAT_015ac238 (*(int *)GIMG(0x15ac238))
#define DAT_015ac250 (*(int *)GIMG(0x15ac250))
#define DAT_015ac25c (*(int *)GIMG(0x15ac25c))
#define DAT_015ac268 (*(int *)GIMG(0x15ac268))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ff4310 @ 0x00ff4310 (SporeApp(V2).c:1901645) [ci_lift, frame, regvars, vcall_this]
void FUN_00ff4310_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_18 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x59252ee9,0x30608f0b,&local_18);
  piVar3 = (int *)FUN_00b3d390();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  if ((unaff_EDI != (int *)0x0) &&
     (cVar1 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), 0x6553d45), cVar1 != '\0')) {
    puVar4 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x6553d45);
    if ((*(ushort *)(puVar4 + 4) & 0x30) == 0) {
      puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
      uVar6 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      puVar5 = (undefined4 *)*puVar4;
      uVar6 = puVar4[2];
    }
    if (0 < (int)uVar6) {
      do {
        local_18 = (int *)*puVar5;
        uStack_10 = 0;
        uStack_14 = 0;
        FUN_0104e340(&local_18);
        puVar5 = puVar5 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18
#undef uStack_14
#undef uStack_10

// FUN_0107b120 @ 0x0107b120 (SporeApp(V2).c:1985398) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0107b120_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  char cVar2;
  int iVar3;
  int *this;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 *unaff_EBX;
  void *unaff_EBP;
  int *unaff_retaddr;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_01002bd0();
  this = (int *)FUN_00a1ad60(iVar3);
  local_10 = FUN_00b3d3d0();
  if (((param_1 != (int *)0x0) && (this != (int *)0x0)) && (local_10 != 0)) {
    *param_3 = 0xffffffff;
    local_c[0] = param_1[2];
    local_c[1] = 0;
    local_4 = 0;
    iVar3 = (**(code **)(*this + 0x68))((void *)(this), local_c);
    if (iVar3 == 0) {
      bVar1 = FUN_00ff3d10(this,(int *)&local_10);
      if (bVar1) {
        *param_1 = 3;
        return CONCAT31(extraout_var,1);
      }
      cVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x588ba0e);
      if (cVar2 == '\0') {
        uVar4 = FUN_0103bef0(unaff_EBP,unaff_EBX,local_10,local_c[0]);
        *unaff_retaddr = ((char)uVar4 != '\0') + 1;
      }
      else {
        uVar4 = FUN_00407190(param_1,0x588ba0e,(undefined1 *)&local_4);
        if ((char)local_4 != '\0') {
          *unaff_retaddr = 0;
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
    }
    else {
      *param_1 = 3;
      uVar4 = FUN_0104cbc0(iVar3);
      if ((char)uVar4 != '\0') {
        uVar5 = FUN_00a02d30(iVar3);
        *param_3 = uVar5;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  return local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_4

// FUN_0107b260 @ 0x0107b260 (SporeApp(V2).c:1985492) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0107b260_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_ESI;
#define local_54 GHIDRA_FARR(int *, [2], 0x54)
#define auStack_4c GHIDRA_FARR(undefined4, [19], 0x4c)
  
  local_54[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_54[0];
  if (local_54[0] != (int *)0x0) {
    local_54[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *piVar3;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0x30608f0b,local_54);
  (**(code **)(iVar1 + 0x2c))();
  FUN_0107b120(unaff_ESI,&stack0xffffffa4,auStack_4c);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_54
#undef auStack_4c

// FUN_0107b760 @ 0x0107b760 (SporeApp(V2).c:1985533) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0107b760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa0;
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined *unaff_EBX;
  int iVar5;
  int *piVar6;
  void *this;
  int *unaff_ESI;
  int iVar7;
  int unaff_EDI;
  int iVar8;
  int **ppiVar9;
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(float, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define awStack_24 GHIDRA_FARR(wchar_t, [8], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  if (*(void **)(param_1 + 0x148) != (void *)0x0) {
    local_58 = 0;
    local_3c = param_1;
    FUN_00666630(*(void **)(param_1 + 0x148),(int)&local_58,&local_54);
    piVar1 = (int *)0x0;
    piVar6 = (int *)0x0;
    local_38 = 0;
    iVar7 = 0;
    local_14 = (void *)0x0;
    local_10 = (int *)0x0;
    local_c = (int *)0x0;
    iVar8 = local_58;
    if (0 < local_58) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar5 + local_54) == 0x140b116f) {
          local_38 = iVar7 - local_38;
          if (piVar1 < piVar6) {
            local_10 = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = local_38;
              iVar8 = local_58;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar1,&local_38);
            piVar6 = local_c;
            iVar8 = local_58;
          }
          local_38 = iVar7 + 1;
          piVar1 = local_10;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar7 < iVar8);
    }
    local_38 = iVar8 - local_38;
    if (piVar1 < piVar6) {
      piVar6 = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_38;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar1,&local_38);
      piVar6 = local_10;
    }
    pvVar3 = local_14;
    this = (void *)(local_3c + 0x44);
    local_34 = this;
    uVar2 = FUN_00e0a870(this,(undefined4 *)&DAT_015b9774,(int)piVar6 - (int)local_14 >> 2,local_14)
    ;
    if ((char)uVar2 != '\0') {
      local_38 = 0;
      local_44[0] = 0.0;
      if (0 < local_58) {
        local_48 = 0;
        do {
          iVar8 = local_48;
          if (*(int *)(local_48 + local_54) != 0x140b116f) {
            local_5c = (int *)0x0;
            piVar6 = (int *)PropertyManager();
            piVar1 = local_5c;
            if (local_5c != (int *)0x0) {
              local_5c = (int *)0x0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            ppiVar9 = &local_5c;
            (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *(undefined4 *)(iVar8 + local_54),0x30608f0b);
            uStack_4c = 0;
            local_48 = -1;
            FUN_0107b120(unaff_ESI,&uStack_4c,&local_48);
            iVar7 = iStack_50;
            pvVar3 = (void *)FUN_00e09c90(this,iStack_50);
            iStack_50 = iVar7 + 1;
            piVar1 = cSPUILayout_FindWindowByID(pvVar3,0x5f0be78,'\x01');
            uVar4 = *(undefined4 *)(unaff_EBX + iVar8);
            (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
            iVar7 = 0x51aff90;
            (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
            iVar8 = local_54;
            unaff_EBX = &DAT_015b9630;
            if (local_54 == 0) {
              SetWindowIconFromResource(piVar1,(float *)&DAT_015b975c,0);
              (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
            }
            else {
              local_44[0] = 0.0;
              local_44[1] = 0.0;
              local_3c = 0;
              FUN_006a1250((int *)ppiVar9,0x3068d95c,local_44,iVar7,uVar4);
              local_44[1] = 2.3010222e-10;
              piVar6 = piVar1;
              SetWindowIconFromResource(piVar1,local_44,0);
              FUN_006a0840((int *)ppiVar9,(int *)0xadc0291e,(int)&stack0xffffff9c,&stack0xffffffa0,
                           piVar6);
              (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
              if (iVar8 == 1) {
                unaff_EDI = 1;
                unaff_ESI = (int *)&DAT_015b962c;
              }
            }
            SetWindowIconStyles(piVar1,(int)unaff_ESI,unaff_EDI);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x6565a88,0);
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar8 == 1);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x6565a90,0);
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iVar8 == 2);
            piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x67388a8,0);
            if ((iVar8 == 3) && (iVar7 < 0)) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar4);
            piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x678aec0,0);
            if ((iVar8 == 3) && (-1 < iVar7)) {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
            (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar4);
            if (-1 < iVar7) {
              FUN_00881ae0(iVar7,iVar7 >> 0x1f,awStack_24,8);
              (**(code **)(*piVar1 + 0x80))((void *)(piVar1), awStack_24);
            }
            if (local_5c != (int *)0x0) {
              (**(code **)(*local_5c + 4))((void *)(local_5c));
            }
          }
          local_38 = local_38 + 1;
          local_48 = local_48 + 0xc;
          this = local_34;
          pvVar3 = local_14;
        } while (local_38 < local_58);
      }
    }
    if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + -4) != 0)) {
      FUN_00f47380((int)pvVar3);
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef iStack_50
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef awStack_24
#undef local_14
#undef local_10
#undef local_c
