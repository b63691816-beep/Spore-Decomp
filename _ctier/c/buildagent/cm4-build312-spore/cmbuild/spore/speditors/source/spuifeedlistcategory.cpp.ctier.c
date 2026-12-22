/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00663be0 @ 0x00663be0 (SporeApp(V2).c:330115) [code_label, vcall_this]
uint FUN_00663be0(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < 0x1d) {
    if (uVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xcc) != '\0')) {
        piVar4 = (int *)WindowManager();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 1);
        uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),*(int **)(param_2 + 0x18));
        if ((char)uVar1 != '\0') {
          uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),piVar4);
          if ((char)uVar1 == '\0') {
            *(undefined1 *)((int)this + 0xcc) = 0;
            return uVar1;
          }
        }
      }
    }
    else if (uVar1 == 9) {
      uVar1 = *(uint *)(param_2 + 4);
      if (((uVar1 == *(uint *)((int)this + 0x78)) || (uVar1 == *(uint *)((int)this + 0x7c))) ||
         (uVar1 == *(uint *)((int)this + 0x80))) {
        piVar4 = (int *)WindowManager();
        uVar1 = (**(code **)(*piVar4 + 0x10))
                          ((void *)(piVar4), *(undefined4 *)((int)this + 0x6c),*(undefined4 *)((int)this + 100),
                           param_2,0);
        return uVar1 & 0xffffff00;
      }
    }
    else if (((uVar1 == 0x1b) && (*(int *)(param_2 + 0xc) == 1)) &&
            (*(char *)((int)this + 0xcc) == '\0')) {
      uVar1 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x70),*(int **)(param_2 + 0x18));
      if ((char)uVar1 != '\0') {
        uVar2 = FUN_008d2fb0(1000);
        uVar3 = FUN_008d2fb0(0x3ea);
        uVar1 = FUN_008d2fb0(0x3e9);
        if ((((char)uVar2 == '\0') && ((char)uVar3 == '\0')) && ((char)uVar1 == '\0')) {
          *(undefined1 *)((int)this + 0xcc) = 1;
          return uVar1;
        }
      }
    }
  }
  else if (uVar1 == 0x287259f6) {
    if (*(int *)(param_2 + 0xc) == -0x4c39103e) {
      *(bool *)((int)this + 0x98) = *(char *)((int)this + 0x98) == '\0';
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      piVar4 = (int *)FUN_00435ed0((-(uint)(*(char *)((int)this + 0x98) != '\0') & 0x2dd00402) +
                                   0xea0588f8,uVar5);
    }
    else {
      if (*(int *)(param_2 + 0xc) != -0x4b71daa0) return uVar1 & 0xffffff00;
      *(bool *)((int)this + 0x98) = *(char *)((int)this + 0x98) == '\0';
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0((-(uint)(*(char *)((int)this + 0x98) != '\0') & 0x2dd00402) + 0xea0588f8,uVar5);
      piVar4 = (int *)((int)this + 0x7c);
      if (*piVar4 != 0) {
        piVar4 = (int *)FUN_005c2570(piVar4);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,*(undefined1 *)((int)this + 0x98));
      }
    }
    if (*(void **)((int)this + 0x5c) != (void *)0x0) {
      piVar4 = (int *)FUN_00662b00(*(void **)((int)this + 0x5c),(int *)((int)this + -4));
    }
    return CONCAT31((int3)((uint)piVar4 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00663e50 @ 0x00663e50 (SporeApp(V2).c:330206) [vcall_this]
void FUN_00663e50(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_00829d30(*(int *)(param_1 + 0xd4));
    piVar1 = *(int **)(param_1 + 0xd4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x108))((void *)(*(int *)(param_1 + 0x70)), param_1 + 4);
  }
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 100),'\x01');
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xc0),*(int *)(param_1 + 0xc4),
                 *(uint *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
  }
  return;
}

// FUN_00663ef0 @ 0x00663ef0 (SporeApp(V2).c:330241) [frame, vcall_this]
void FUN_00663ef0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  void *this_00;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x7c) + 0x38))((void *)(*(int *)((int)this + 0x7c)));
    fVar1 = pfVar4[2];
    fVar2 = *pfVar4;
    fStack_30 = *(float *)((int)this + 0x58) + 5.0;
    iVar6 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        this_00 = *(void **)(*(int *)((int)this + 0x88) + iVar5 * 4);
        FUN_00668550(this_00,param_1);
        fVar7 = FUN_00c37480((int)this_00);
        fStack_20 = 0.0;
        fStack_18 = fVar1 - fVar2;
        if (*(char *)((int)this + 0x9c) == '\0') {
          fStack_1c = 0.0;
          fStack_14 = *(float *)((int)this + 0x58);
        }
        else {
          fStack_1c = fStack_30;
          fStack_14 = (float)fVar7 + fStack_30;
          cVar3 = FUN_00666680(this_00,'\0');
          if (cVar3 != '\0') {
            fStack_30 = (float)fVar7 + fStack_30;
          }
        }
        FUN_00666590(this_00,&fStack_20);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    *(float *)((int)this + 0x5c) = fStack_30 + 5.0;
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,*(undefined1 *)((int)this + 0x9c));
  }
  if (*(int *)((int)this + 0x70) != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_10 = 0.0;
    if (0.0 <= fVar1 * 0.012) {
      local_10 = fVar1 * 0.012;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    ComputeWindowArea(&fStack_20,*(int **)((int)this + 0x70));
    if ((((fStack_20 != *(float *)((int)this + 0x28)) || (fStack_1c != *(float *)((int)this + 0x2c))
         ) || (fStack_18 != *(float *)((int)this + 0x30))) ||
       (fStack_14 != *(float *)((int)this + 0x34))) {
      fStack_14 = (*(float *)((int)this + 0x34) - fStack_14) * local_10 + fStack_14;
      fStack_1c = (*(float *)((int)this + 0x2c) - fStack_1c) * local_10 + fStack_1c;
      fStack_18 = (*(float *)((int)this + 0x30) - fStack_18) * local_10 + fStack_18;
      fStack_20 = (*(float *)((int)this + 0x28) - fStack_20) * local_10 + fStack_20;
      if (((ABS(fStack_14 - *(float *)((int)this + 0x34)) < 1.5) &&
          (ABS(fStack_1c - *(float *)((int)this + 0x2c)) < 1.5)) &&
         ((ABS(fStack_18 - *(float *)((int)this + 0x30)) < 1.5 &&
          (ABS(fStack_20 - *(float *)((int)this + 0x28)) < 1.5)))) {
        fStack_20 = *(float *)((int)this + 0x28);
        fStack_1c = *(float *)((int)this + 0x2c);
        fStack_18 = *(float *)((int)this + 0x30);
        fStack_14 = *(float *)((int)this + 0x34);
      }
      (**(code **)(**(int **)((int)this + 0x70) + 0x60))((void *)(*(int *)((int)this + 0x70)), &fStack_20);
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_10 = 0.0;
    if (0.0 <= fVar1 * 0.012) {
      local_10 = fVar1 * 0.012;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    ComputeWindowArea(&fStack_20,*(int **)((int)this + 0x74));
    if (((fStack_20 != *(float *)((int)this + 0x38)) || (fStack_1c != *(float *)((int)this + 0x3c)))
       || ((fStack_18 != *(float *)((int)this + 0x40) || (fStack_14 != *(float *)((int)this + 0x44))
           ))) {
      fStack_14 = (*(float *)((int)this + 0x44) - fStack_14) * local_10 + fStack_14;
      fStack_1c = (*(float *)((int)this + 0x3c) - fStack_1c) * local_10 + fStack_1c;
      fStack_18 = (*(float *)((int)this + 0x40) - fStack_18) * local_10 + fStack_18;
      fStack_20 = (*(float *)((int)this + 0x38) - fStack_20) * local_10 + fStack_20;
      if ((((ABS(fStack_14 - *(float *)((int)this + 0x44)) < 1.5) &&
           (ABS(fStack_1c - *(float *)((int)this + 0x3c)) < 1.5)) &&
          (ABS(fStack_18 - *(float *)((int)this + 0x40)) < 1.5)) &&
         (ABS(fStack_20 - *(float *)((int)this + 0x38)) < 1.5)) {
        fStack_20 = *(float *)((int)this + 0x38);
        fStack_1c = *(float *)((int)this + 0x3c);
        fStack_18 = *(float *)((int)this + 0x40);
        fStack_14 = *(float *)((int)this + 0x44);
      }
      (**(code **)(**(int **)((int)this + 0x74) + 0x6c))((void *)(*(int *)((int)this + 0x74)), &fStack_20);
    }
  }
  if (*(void **)((int)this + 0xd4) != (void *)0x0) {
    FUN_008297b0(*(void **)((int)this + 0xd4));
  }
  return;
}
#undef fStack_30
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_00664480 @ 0x00664480 (SporeApp(V2).c:330422) [vcall_this]
void FUN_00664480(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x9c)) {
    *(char *)((int)this + 0x9c) = param_1;
    if (*(int *)((int)this + 0x80) != 0) {
      if (*(int **)((int)this + 0x80) == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)), 0x8ed27e7a);
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,*(undefined1 *)((int)this + 0x9c));
    }
    if (*(void **)((int)this + 0x60) != (void *)0x0) {
      FUN_00662b00(*(void **)((int)this + 0x60),this);
    }
  }
  return;
}

// FUN_00665410 @ 0x00665410 (SporeApp(V2).c:331333) [ci_lift, frame, regvars, vcall_this]
int * FUN_00665410_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int *unaff_ESI;
  int *this_00;
  undefined8 uVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_2 == (int *)0xffffffff) {
    param_2 = (int *)(*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2);
  }
  this_00 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = param_2;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x4e5892eb,&local_18);
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x744717c7,&local_18), cVar1 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(local_18);
      piVar5 = (int *)*puVar3;
      local_18 = piVar5;
      if (0 < (int)piVar5) {
        uStack_10 = param_1;
        local_14 = piVar5;
        FUN_00665330((void *)((int)this + 0xa0),&local_14);
        iVar4 = FUN_0067cb30();
        local_14 = *(int **)(iVar4 + 0xcc);
        piVar2 = *(int **)(iVar4 + 200);
        if (piVar2 != local_14) {
          do {
            if ((int *)piVar2[0x1a] == piVar5) {
              puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar5 != this_00) {
                if (piVar5 != (int *)0x0) {
                  (**(code **)*piVar5)((void *)(piVar5));
                }
                piVar6 = piVar5;
                piStack_4 = piVar5;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))((void *)(this_00));
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar5 = *(int **)((int)this + 0x8c);
              if (piVar5 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar5 + 1;
                this_00 = piVar6;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = (int)piVar6;
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar2 = piVar2 + 0x1c;
            piVar5 = local_18;
          } while (piVar2 != local_14);
        }
        iVar4 = FUN_0067cb30();
        local_14 = *(int **)(iVar4 + 0xb8);
        piVar5 = *(int **)(iVar4 + 0xb4);
        if (piVar5 != local_14) {
          do {
            piVar2 = (int *)piVar5[0x1a];
            if (piVar2 == (int *)&DAT_00000001) {
              piVar6 = (int *)FUN_00607a60();
              uVar8 = (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
              if ((piVar5[4] == (int)uVar8) && (piVar5[5] == (int)((ulonglong)uVar8 >> 0x20))) {
                piVar2 = (int *)&DAT_00000008;
              }
            }
            if (piVar2 == local_18) {
              puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar3 == (undefined4 *)0x0) {
                piVar2 = (int *)0x0;
              }
              else {
                piVar2 = FUN_006676f0(puVar3);
              }
              piVar6 = this_00;
              if (piVar2 != this_00) {
                if (piVar2 != (int *)0x0) {
                  (**(code **)*piVar2)((void *)(piVar2));
                }
                piVar6 = piVar2;
                piStack_4 = piVar2;
                if (this_00 != (int *)0x0) {
                  (**(code **)(*this_00 + 4))((void *)(this_00));
                }
              }
              FUN_00669f50(piVar6,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),uStack_8,
                           this);
              piVar6[0x31] = unaff_EBP;
              piVar2 = *(int **)((int)this + 0x8c);
              if (piVar2 < *(int **)((int)this + 0x90)) {
                *(int **)((int)this + 0x8c) = piVar2 + 1;
                this_00 = piVar6;
                if (piVar2 != (int *)0x0) {
                  *piVar2 = (int)piVar6;
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0((void *)((int)this + 0x88),piVar2,(int *)&piStack_4);
                this_00 = piStack_4;
              }
            }
            piVar5 = piVar5 + 0x1c;
          } while (piVar5 != local_14);
        }
        goto LAB_00665774;
      }
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
    if ((puVar3 != (undefined4 *)0x0) && (piVar5 = FUN_006676f0(puVar3), piVar5 != (int *)0x0)) {
      (**(code **)*piVar5)((void *)(piVar5));
      this_00 = piVar5;
      piStack_4 = piVar5;
    }
    uVar7 = FUN_00669f50(this_00,*(int **)((int)this + 0x7c),*(int **)((int)this + 0x6c),param_1,
                         this);
    if ((char)uVar7 != '\0') {
      this_00[0x31] = unaff_EBP;
      piVar5 = *(int **)((int)this + 0x8c);
      if (piVar5 < *(int **)((int)this + 0x90)) {
        *(int **)((int)this + 0x8c) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)this_00;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_006650c0((void *)((int)this + 0x88),piVar5,(int *)&piStack_4);
        this_00 = piStack_4;
      }
    }
  }
LAB_00665774: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return this_00;
}
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_8
#undef piStack_4

// FUN_00665870 @ 0x00665870 (SporeApp(V2).c:331561) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00665870_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00665b7b();
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 unaff_EDI;
  int iVar13;
  undefined8 uVar14;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar6 = param_1 + 0x22;
  iVar12 = 0;
  iVar13 = param_1[0x23] - *piVar6 >> 2;
  local_34 = piVar6;
  local_24 = param_1;
  if (0 < iVar13) {
    do {
      pvVar2 = *(void **)(*piVar6 + iVar12 * 4);
      if (*(char *)((int)pvVar2 + 0xc0) != '\0') {
        FUN_00669410(pvVar2);
      }
      iVar5 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      *(undefined1 *)(*(int *)(*piVar6 + iVar5) + 0x15) = 0;
    } while (iVar12 < iVar13);
  }
  if (param_1[0x28] != param_1[0x29]) {
    iVar13 = FUN_0067cb30();
    iVar5 = FUN_0067cb30();
    iVar12 = *(int *)(iVar13 + 200);
    iVar13 = *(int *)(iVar13 + 0xcc);
    piVar9 = (int *)(iVar5 + 0xb4);
    if (iVar12 == iVar13) {
      iVar12 = *piVar9;
    }
    iVar5 = *(int *)(iVar5 + 0xb8);
    local_30 = iVar12;
    local_c = iVar5;
    local_8 = piVar9;
    local_4 = iVar13;
    if (iVar12 != iVar5) {
      do {
        local_28 = 0;
        iVar10 = param_1[0x29] - param_1[0x28] >> 3;
        local_30 = iVar12;
        local_14 = iVar10;
        if (0 < iVar10) {
          do {
            iVar13 = *(int *)(iVar12 + 0x68);
            if (iVar13 == 1) {
              piVar6 = (int *)FUN_00607a60();
              uVar14 = (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
              if ((*(int *)(iVar12 + 0x10) == (int)uVar14) &&
                 (*(int *)(iVar12 + 0x14) == (int)((ulonglong)uVar14 >> 0x20))) {
                iVar13 = 8;
              }
            }
            if (iVar13 == *(int *)(param_1[0x28] + local_28 * 8)) {
              bVar3 = false;
              iVar13 = local_34[1] - *local_34 >> 2;
              iVar12 = 0;
              if (0 < iVar13) {
                do {
                  iVar5 = *(int *)(*(int *)(*local_34 + iVar12 * 4) + 0x134);
                  iVar10 = FUN_005467e0(local_30);
                  if (iVar10 == iVar5) {
                    bVar3 = true;
                    *(undefined1 *)(*(int *)(*local_34 + iVar12 * 4) + 0x15) = 1;
                  }
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
                iVar10 = local_14;
                param_1 = local_24;
                iVar12 = local_30;
                if (bVar3) goto LAB_00665b7b;
              }
              puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013f6b3c,0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = FUN_006676f0(puVar7);
              }
              piStack_2c = piVar6;
              if (piVar6 != (int *)0x0) {
                (**(code **)*piVar6)((void *)(piVar6));
              }
              piVar9 = (int *)local_34[1];
              if (piVar9 < (int *)local_34[2]) {
                local_34[1] = (int)(piVar9 + 1);
                if ((piVar9 != (int *)0x0) && (*piVar9 = (int)piVar6, piVar6 != (int *)0x0)) {
                  (**(code **)*piVar6)((void *)(piVar6));
                }
              }
              else {
                FUN_006650c0(local_34,piVar9,(int *)&piStack_2c);
                piVar6 = piStack_2c;
              }
              FUN_00669f50(piVar6,(int *)param_1[0x1f],(int *)param_1[0x1b],
                           *(undefined4 *)(param_1[0x28] + 4 + local_28 * 8),param_1);
              *(undefined1 *)((int)piVar6 + 0x15) = 1;
              iStack_1c = 0;
              iStack_18 = 0;
              uVar8 = FUN_006a0ae0((int *)param_1[0x2e],(int *)0x744717c1,(int)&iStack_1c,&iStack_18
                                   ,unaff_EDI);
              if (((char)uVar8 != '\0') && (iVar12 = 0, piVar6 = piStack_2c, 0 < iStack_1c)) {
                iStack_20 = 0;
                do {
                  piStack_38 = (int *)0x0;
                  piVar9 = (int *)PropertyManager();
                  piVar6 = piStack_38;
                  if (piStack_38 != (int *)0x0) {
                    piStack_38 = (int *)0x0;
                    (**(code **)(*piVar6 + 4))((void *)(piVar6));
                  }
                  cVar4 = (**(code **)(*piVar9 + 0x2c))
                                    ((void *)(piVar9), *(undefined4 *)(iStack_20 + iStack_18),0x4e5892eb,&piStack_38);
                  if (cVar4 != '\0') {
                    iVar13 = 0;
                    if (((piStack_38 != (int *)0x0) &&
                        (cVar4 = (**(code **)(*piStack_38 + 0x24))((void *)(piStack_38), 0x744717c7,&piStack_10),
                        cVar4 != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 9)) {
                      piVar6 = piStack_10;
                      if ((*(byte *)(piStack_10 + 4) & 0x30) != 0) {
                        piVar6 = (int *)*piStack_10;
                      }
                      iVar13 = *piVar6;
                    }
                    if (*(int *)(param_1[0x28] + local_28 * 8) == iVar13) {
                      piStack_2c[0x31] = iVar12;
                    }
                  }
                  if (piStack_38 != (int *)0x0) {
                    (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
                  }
                  iStack_20 = iStack_20 + 0xc;
                  iVar12 = iVar12 + 1;
                  piVar6 = piStack_2c;
                } while (iVar12 < iStack_1c);
              }
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
              iVar10 = local_14;
              iVar12 = local_30;
            }
LAB_00665b7b: ;
            local_28 = local_28 + 1;
            piVar9 = local_8;
            iVar5 = local_c;
            iVar13 = local_4;
          } while (local_28 < iVar10);
        }
        iVar12 = iVar12 + 0x70;
        if (iVar12 == iVar13) {
          iVar12 = *piVar9;
        }
        piVar6 = local_34;
        local_30 = iVar12;
      } while (iVar12 != iVar5);
    }
  }
  piVar9 = (int *)*piVar6;
  if (piVar9 != (int *)param_1[0x23]) {
    piVar11 = piVar9 + 1;
    do {
      iVar12 = *piVar9;
      uVar8 = FUN_00666450(iVar12);
      if (((char)uVar8 == '\0') || (*(char *)(iVar12 + 0x15) != '\0')) {
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      else {
        FUN_006664f0(iVar12);
        piVar6 = local_34;
        if (piVar11 < (int *)local_34[1]) {
          FUN_006782c0(piVar11,(int *)local_34[1],piVar9);
        }
        piVar1 = piVar6 + 1;
        *piVar1 = *piVar1 + -4;
        piVar6 = *(int **)piVar6[1];
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = local_34;
      param_1 = local_24;
    } while (piVar9 != (int *)local_24[0x23]);
  }
  FUN_006657f0((int *)*piVar6,(int *)param_1[0x23],local_4);
  return;
}
#undef piStack_38
#undef local_34
#undef local_30
#undef piStack_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00665c50 @ 0x00665c50 (SporeApp(V2).c:331777) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00665c50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 unaff_EDI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar3 = 0;
  if ((*(int *)((int)param_1 + 0x7c) != 0) && (*(int *)((int)param_1 + 0xb8) != 0)) {
    FUN_006b5060(local_14);
    if (*(int *)((int)param_1 + 0x78) != 0) {
      uVar2 = FUN_006a1360(*(int **)((int)param_1 + 0xb8),0x744717c2,local_14,unaff_ESI,unaff_EDI);
      if ((char)uVar2 != '\0') {
        iVar1 = **(int **)((int)param_1 + 0x78);
        uVar2 = SP_cString_c_str((int)local_14);
        (**(code **)(iVar1 + 0x80))(uVar2);
      }
    }
    local_1c = 0;
    local_18 = 0;
    uVar2 = FUN_006a0ae0(*(int **)((int)param_1 + 0xb8),(int *)0x744717c1,(int)&local_1c,&local_18,
                         unaff_ESI);
    if (((char)uVar2 != '\0') && (piVar4 = (int *)0x0, 0 < local_1c)) {
      do {
        FUN_00665410(param_1,*(undefined4 *)(iVar3 + local_18),piVar4);
        piVar4 = (int *)((int)piVar4 + 1);
        iVar3 = iVar3 + 0xc;
      } while ((int)piVar4 < local_1c);
    }
    FUN_006657f0(*(int **)((int)param_1 + 0x88),*(int **)((int)param_1 + 0x8c),local_18);
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_00665d30 @ 0x00665d30 (SporeApp(V2).c:331820) [ci_lift, frame, vcall_this]
void FUN_00665d30_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 != '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0xc3923e7,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x70);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x70) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),0x684be28,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x74);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x74) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4c391036,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x78);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x78) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0xc37c61b,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x7c);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x7c) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4c39103e,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x80);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x80) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 100),-0x4b71daa0,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x84) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x80))((void *)(*(int *)((int)param_1 + 0x78)), *(undefined4 *)((int)param_1 + 0x18));
    }
    if (*(int *)((int)param_1 + 0x70) != 0) {
      pfVar2 = (float *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x38))((void *)(*(int *)((int)param_1 + 0x68)));
      fStack_8 = pfVar2[2] - *pfVar2;
      fStack_4 = pfVar2[3] - pfVar2[1];
      uStack_10 = 0;
      uStack_c = 0;
      iVar5 = (**(code **)(**(int **)((int)param_1 + 0x70) + 0x38))((void *)(*(int *)((int)param_1 + 0x70)));
      fStack_4 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      (**(code **)(**(int **)((int)param_1 + 0x70) + 0x60))((void *)(*(int *)((int)param_1 + 0x70)), &uStack_10);
      *(undefined4 *)((int)param_1 + 0x28) = uStack_10;
      *(undefined4 *)((int)param_1 + 0x2c) = uStack_c;
      *(float *)((int)param_1 + 0x30) = fStack_8;
      *(float *)((int)param_1 + 0x34) = fStack_4;
    }
    if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
      puVar3 = ComputeWindowArea(&uStack_10,*(int **)((int)param_1 + 0x74));
      *(undefined4 *)((int)param_1 + 0x38) = *puVar3;
      *(undefined4 *)((int)param_1 + 0x3c) = puVar3[1];
      *(undefined4 *)((int)param_1 + 0x40) = puVar3[2];
      *(undefined4 *)((int)param_1 + 0x44) = puVar3[3];
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x38);
      *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x3c);
      *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 *)((int)param_1 + 0x54) = *(undefined4 *)((int)param_1 + 0x44);
      (**(code **)(**(int **)((int)param_1 + 0x74) + 0x104))((void *)(*(int *)((int)param_1 + 0x74)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x104))((void *)(*(int *)((int)param_1 + 0x7c)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
      iVar5 = (**(code **)(**(int **)((int)param_1 + 0x80) + 0x34))((void *)(*(int *)((int)param_1 + 0x80)));
      *(float *)((int)param_1 + 0x58) = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x104))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
    }
    if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x84) + 0x104))((void *)(*(int *)((int)param_1 + 0x84)), (int)param_1 + 4);
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00829770(puVar3);
    }
    piVar1 = *(int **)((int)param_1 + 0xd4);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)param_1 + 0xd4) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_00829c50(*(void **)((int)param_1 + 0xd4),*(int **)((int)param_1 + 0x74),
                 *(int **)((int)param_1 + 0x78),*(int **)((int)param_1 + 0x6c),(int)param_1 + 8);
    FUN_00665c50(param_1);
    return;
  }
  piVar4 = (int *)((int)param_1 + 0x88);
  iVar6 = *(int *)((int)param_1 + 0x8c) - *(int *)((int)param_1 + 0x88) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      FUN_006664f0(*(int *)(*piVar4 + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  FUN_00e25bd0(piVar4,(int *)*piVar4,*(int **)((int)param_1 + 0x8c));
  if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 0x108))((void *)(*(int *)((int)param_1 + 0x7c)), (int)param_1 + 4);
  }
  if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x74) + 0x108))((void *)(*(int *)((int)param_1 + 0x74)), (int)param_1 + 4);
  }
  if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x108))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
  }
  if (*(int *)((int)param_1 + 0x84) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x108))((void *)(*(int *)((int)param_1 + 0x80)), (int)param_1 + 4);
  }
  if (*(int *)((int)param_1 + 0xd4) != 0) {
    FUN_00829d30(*(int *)((int)param_1 + 0xd4));
    piVar4 = *(int **)((int)param_1 + 0xd4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xd4) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  piVar4 = *(int **)((int)param_1 + 0x70);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x74);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x74) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x78);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x78) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x7c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x7c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x80);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x80) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x84);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x84) = 0;
                    // WARNING: Could not recover jumptable at 0x00665e81. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_006661d0 @ 0x006661d0 (SporeApp(V2).c:332031) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006661d0_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
#define apuStack_c GHIDRA_FARR(undefined4 *, [3], 0xc)
  
  piVar7 = *(int **)((int)this + 0x68);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x68) = param_1;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = *(int **)((int)this + 0x6c);
  if (param_2 != piVar7) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x6c) = param_2;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar2 = (int *)PropertyManager();
  piVar3 = *(int **)((int)this + 0xb8);
  piVar7 = (int *)((int)this + 0xb8);
  if (piVar3 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3,0x6b38241,piVar7);
  *(undefined4 *)((int)this + 0xb4) = param_3;
  piVar3 = *(int **)((int)this + 0x60);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x60) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined1 *)((int)this + 0x14) = 1;
  *(undefined1 *)((int)this + 0x15) = 1;
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5de7b4a);
  if ((iVar4 == 1) && ((int *)*piVar7 != (int *)0x0)) {
    cVar1 = (**(code **)(*(int *)*piVar7 + 0x24))((void *)(*piVar7), 0x6397993,apuStack_c);
    if ((cVar1 != '\0') && (*(short *)((int)apuStack_c[0] + 0x12) == 1)) {
      pcVar5 = (char *)FUN_0041e920(apuStack_c[0]);
      if (*pcVar5 == '\0') {
        return (uint)pcVar5 & 0xffffff00;
      }
    }
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)cSPUILayout_cSPUILayout(puVar6);
  }
  piVar3 = *(int **)((int)this + 100);
  if (piVar7 != piVar3) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)((int)this + 100) = piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 100),(int *)&stack0xffffffe4,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 100),*(int **)((int)this + 0x68),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 100),FUN_00665d30,this);
  FUN_00665d30(this,*(undefined4 *)((int)this + 100),'\x01');
  piVar7 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xbc) = piVar7;
  *(void **)((int)this + 0xc0) = this;
  *(undefined **)((int)this + 0xc4) = &DAT_01400244;
  *(undefined4 *)((int)this + 200) = 1;
  *(undefined4 *)((int)this + 0xcc) = 0;
  uVar8 = 0;
  if (piVar7 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar7 + 0x24))((void *)(piVar7), this,0xb3d53f95);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef apuStack_c
